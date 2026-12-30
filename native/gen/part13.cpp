#include "game.hpp"
// function 8589
Value w21(const Call& c) { (void)c;   const double a2_7149 = num(c.fn->held_()[0]); const double b_7150 = num(c.fn->held_()[1]);  Value o_7159 = c[0]; 
return Value((less(get(o_7159, NM(7), SITE(142)), Value(a2_7149), 2) || less(get(o_7159, NM(7), SITE(143)), Value(b_7150), 1)));
}
// there2 9991
Value f89(Value x_7616, Value y_7617, Box* y02_7606, Value leafy_7602) { 
return ({ const bool t921 = less(y_7617, y02_7606->v, 1); !t921 ? Value(t921) : ({ const Value t919 = leafy_7602; ({ const Value t920[] = {Value(function(w90, "", 1, {x_7616, y_7617}, 2))}; invoke(t919, NM(55), SITE(662), t920, uint32_t(1)); }); }); });
}
// h4 9991
Value f91(Value i_7619, double k_7620, double s2_7596) { Globals& G = *now_; 
return ({ const Value t923[] = {add(Value((s2_7596 * 131.0)), i_7619), Value(k_7620)}; call(G.hash_224, undefined, t923, uint32_t(2)); });
}
// function 10058
Value w95(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7673 = c.fn->held_()[0]; Box* nx_7680 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7674 = c.fn->held_()[2]; Box* ny_7681 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7684 = c[0]; 
return ({ const Value t951[] = {t2_7684, Value((num(x_7673) - (num(nx_7680->v) * 0.02))), Value((num(y_7674) - (num(ny_7681->v) * 0.02)))}; call(G.inside2_372, undefined, t951, uint32_t(3)); });
}
// ink 15045
Value f258(Value q2_9113, double up6_9114, Value K_9089, Value L3_9098, double on13_9100) { if (missing(up6_9114)) up6_9114 = 0.7; 
return ({ const Value t3675 = K_9089; ({ const Value t3676[] = {({ const Value t3677 = K_9089; ({ const Value t3678[] = {({ const Value t3679 = L3_9098; ({ const Value t3680[] = {({ const Value t3681 = q2_9113; ({ const Value t3682[] = {Value(function(w259, "", 2, {}, 2))}; invoke(t3681, NM(16), SITE(2323), t3682, uint32_t(1)); }); })}; invoke(t3679, NM(267), SITE(2324), t3680, uint32_t(1)); }); }), ({ const Value t3683 = q2_9113; ({ const Value t3684[] = {Value(function(w260, "", 2, {Value(up6_9114)}, 2))}; invoke(t3683, NM(16), SITE(2325), t3684, uint32_t(1)); }); }), Value(on13_9100)}; invoke(t3677, NM(234), SITE(2326), t3678, uint32_t(3)); }); })}; invoke(t3675, NM(233), SITE(2327), t3676, uint32_t(1)); }); });
}
// function 16968
Value w282(const Call& c) { (void)c;     Value v_9282 = c[0]; 
return Value(Jmin(240.0, num(add(v_9282, Value(26.0)))));
}
// vary 19081
Value f311(Value x2_9569, Box* seed2_9420, Value id_9487) { Globals& G = *now_; 
return ({ const Value t4772[] = {Value(0.35), Value(1.55), ({ const Value t4773[] = {({ const Value t4774[] = {seed2_9420->v, add(Value(51.0), id_9487), Value((num(x2_9569) / 6500.0))}; call(G.noise_225, undefined, t4774, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_223, undefined, t4773, uint32_t(3)); })}; call(G.mix3_221, undefined, t4772, uint32_t(3)); });
}
// bend3 19206
Value f320(Value q2_9646, Value arcs_9520, Value want_9521) { Globals& G = *now_; 
double a2_9647 = (-1.0); Value b_9648 = lengthOf(arcs_9520, SITE(3003));
while ((({ Value t4839 = b_9648; (num(t4839) - a2_9647); }) > 1.0)) {
{
double h4_9655 = double(i32(num(({ double t4840 = a2_9647; add(Value(t4840), b_9648); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_9520, h4_9655), NM(7), SITE(3004)), q2_9646, 2)) {
(void)(a2_9647 = h4_9655);
} else {
(void)(b_9648 = Value(h4_9655));
}
}
}
if ((a2_9647 < 0.0)) {
return listed({Value(0.0), element(want_9521, 0.0)});
}
Value o_9649 = element(arcs_9520, a2_9647); double u_9650 = (num(q2_9646) - num(get(o_9649, NM(7), SITE(3005))));
if (less(Value(u_9650), get(o_9649, NM(58), SITE(3006)), 3)) {
return listed({Value(0.0), ({ Value t4844 = ({ Value t4841 = element(want_9521, 0.0); add(t4841, get(o_9649, NM(434), SITE(3007))); }); add(t4844, Value(({ Value t4843 = get(o_9649, NM(135), SITE(3008)); (num(t4843) * ({ Value t4842 = get(o_9649, NM(58), SITE(3009)); (num(t4842) - num(get(o_9649, NM(433), SITE(3010)))); })); }))); })});
}
double end_9651 = (u_9650 - ({ Value t4845 = get(o_9649, NM(58), SITE(3011)); (num(t4845) - num(get(o_9649, NM(433), SITE(3012)))); })); double v_9652 = Jmin(u_9650, ({ Value t4846 = get(o_9649, NM(58), SITE(3013)); (num(t4846) - num(get(o_9649, NM(433), SITE(3014)))); })); double into2_9653 = (less(Value(v_9652), get(o_9649, NM(433), SITE(3018)), 0) ? ({ Value t4848 = get(o_9649, NM(433), SITE(3015)); (num(t4848) * num(({ const Value t4847[] = {Value((v_9652 / num(get(o_9649, NM(433), SITE(3016)))))}; call(G.area2_656, undefined, t4847, uint32_t(1)); }))); }) : (v_9652 - (num(get(o_9649, NM(433), SITE(3017))) / 2.0))); double away3_9654 = ((end_9651 > 0.0) ? (end_9651 - ({ Value t4850 = get(o_9649, NM(433), SITE(3019)); (num(t4850) * num(({ const Value t4849[] = {Value((end_9651 / num(get(o_9649, NM(433), SITE(3020)))))}; call(G.area2_656, undefined, t4849, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4853 = get(o_9649, NM(135), SITE(3021)); (num(t4853) * num((less(Value(u_9650), get(o_9649, NM(433), SITE(3024)), 0) ? ({ const Value t4851[] = {Value((u_9650 / num(get(o_9649, NM(433), SITE(3022)))))}; call(G.S2_222, undefined, t4851, uint32_t(1)); }) : Value(((end_9651 > 0.0) ? (1.0 - num(({ const Value t4852[] = {Value((end_9651 / num(get(o_9649, NM(433), SITE(3023)))))}; call(G.S2_222, undefined, t4852, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4855 = ({ Value t4854 = element(want_9521, 0.0); add(t4854, get(o_9649, NM(434), SITE(3025))); }); add(t4855, Value((num(get(o_9649, NM(135), SITE(3026))) * (into2_9653 + away3_9654)))); })});
}
Value w320(const Call& c) { (void)c; const Value arcs_9520 = c.fn->held_()[0]; const Value want_9521 = c.fn->held_()[1]; return Value(f320(c[0], arcs_9520, want_9521)); }
// function 19384
Value w354(const Call& c) { (void)c;     Value a2_9759 = c[0]; Value b_9760 = c[1]; 
return Value((num(a2_9759) - num(b_9760)));
}
// function 29948
Value w787(const Call& c) { (void)c;   const Value x_12259 = c.fn->held_()[0]; const double y02_12268 = num(c.fn->held_()[1]); const double h4_12269 = num(c.fn->held_()[2]); const bool till2_12267 = truthy(c.fn->held_()[3]); const Value w_12260 = c.fn->held_()[4];  Value e_12271 = c[0]; 
return listed({listed({x_12259, Value((y02_12268 + ((num(e_12271) * h4_12269) / (till2_12267 ? 4.0 : 5.0))))}), listed({add(x_12259, w_12260), Value((y02_12268 + ((num(e_12271) * h4_12269) / (till2_12267 ? 4.0 : 5.0))))})});
}
// function 32635
static Sleeper g1102(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13280 = c[0]; 
Value v_13281 = (co_await Each{({ const Value t16573 = S37_13280; ({ const Value t16574[] = {made(SHAPE(230), {TX(1108)})}; invoke(t16573, NM(930), SITE(10605), t16574, uint32_t(1)); }); })});
if (!truthy(v_13281)) {
co_return undefined;
}
Value s2_13282 = ({ const Value t16575 = S37_13280; ({ const Value t16576[] = {TX(763), Value((num(get(v_13281, NM(359), SITE(10606))) - 0.8)), Value((num(get(v_13281, NM(108), SITE(10607))) - 0.1)), made(SHAPE(231), {Value(0.9), Value(0.5)})}; invoke(t16575, NM(927), SITE(10608), t16576, uint32_t(4)); }); }); Value a2_13283 = ({ const Value t16577 = v_13281; ({ const Value t16578[] = {TX(684)}; invoke(t16577, NM(924), SITE(10609), t16578, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16579 = a2_13283; ({ const Value t16580[] = {Value((num(get(v_13281, NM(359), SITE(10610))) - 0.7)), get(v_13281, NM(84), SITE(10611)), made(SHAPE(191), {Value(true)})}; invoke(t16579, NM(918), SITE(10612), t16580, uint32_t(3)); }); })});
(void)({ const Value t16581 = S37_13280; ({ const Value t16582[] = {TX(1109), Value((-14.0)), a2_13283}; invoke(t16581, NM(902), SITE(10613), t16582, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16583 = a2_13283; ({ const Value t16584[] = {TX(926), Value(2.4)}; invoke(t16583, NM(922), SITE(10614), t16584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16585 = a2_13283; ({ const Value t16586[] = {TX(797), Value(4.0), made(SHAPE(104), {TX(748)})}; invoke(t16585, NM(922), SITE(10615), t16586, uint32_t(3)); }); })});
Value b_13284 = ({ const Value t16587 = S37_13280; ({ const Value t16588[] = {TX(987), TX(687)}; invoke(t16587, NM(920), SITE(10616), t16588, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16589 = b_13284; ({ const Value t16590[] = {add(get(v_13281, NM(359), SITE(10617)), Value(0.5)), get(v_13281, NM(84), SITE(10618))}; invoke(t16589, NM(918), SITE(10619), t16590, uint32_t(2)); }); })});
(void)({ const Value t16591 = TX(694); set(b_13284, NM(57), t16591, SITE(10620)); t16591; });
(void)(co_await Each{({ const Value t16592 = S37_13280; ({ const Value t16593[] = {({ const Value t16594 = b_13284; ({ const Value t16595[] = {TX(1110), Value(6.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16594, NM(922), SITE(10621), t16595, uint32_t(3)); }); }), ({ const Value t16596 = a2_13283; ({ const Value t16597[] = {TX(762), Value(6.0)}; invoke(t16596, NM(922), SITE(10622), t16597, uint32_t(2)); }); })}; invoke(t16592, NM(270), SITE(10623), t16593, uint32_t(2)); }); })});
(void)({ const Value t16598 = S37_13280; ({ const Value t16599[] = {TX(983), Value((-16.0)), b_13284}; invoke(t16598, NM(902), SITE(10624), t16599, uint32_t(3)); }); });
(void)({ const double t16600 = 0.9; set(s2_13282, NM(951), Value(t16600), SITE(10625)); t16600; });
(void)(co_await Each{({ const Value t16601 = S37_13280; ({ const Value t16602[] = {({ const Value t16603 = b_13284; ({ const Value t16604[] = {TX(346), Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(814)})}; invoke(t16603, NM(922), SITE(10626), t16604, uint32_t(3)); }); }), ({ const Value t16605 = a2_13283; ({ const Value t16606[] = {TX(780), Value(3.0)}; invoke(t16605, NM(922), SITE(10627), t16606, uint32_t(2)); }); })}; invoke(t16601, NM(270), SITE(10628), t16602, uint32_t(2)); }); })});
(void)({ const bool t16607 = true; set(s2_13282, NM(928), Value(t16607), SITE(10629)); t16607; });
(void)(co_await Each{({ const Value t16608 = S37_13280; ({ const Value t16609[] = {({ const Value t16610 = b_13284; ({ const Value t16611[] = {TX(816), Value(2.0)}; invoke(t16610, NM(922), SITE(10630), t16611, uint32_t(2)); }); }), ({ const Value t16612 = a2_13283; ({ const Value t16613[] = {TX(731), Value(2.0)}; invoke(t16612, NM(922), SITE(10631), t16613, uint32_t(2)); }); })}; invoke(t16608, NM(270), SITE(10632), t16609, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16614 = S37_13280; ({ const Value t16615[] = {({ const Value t16616 = a2_13283; ({ const Value t16617[] = {TX(1111), Value(1.6)}; invoke(t16616, NM(922), SITE(10633), t16617, uint32_t(2)); }); }), ({ const Value t16618 = b_13284; ({ const Value t16619[] = {TX(1111), Value(1.6)}; invoke(t16618, NM(922), SITE(10634), t16619, uint32_t(2)); }); })}; invoke(t16614, NM(270), SITE(10635), t16615, uint32_t(2)); }); })});
(void)({ const Value t16620 = S37_13280; ({ const Value t16621[] = {({ const Value t16622 = b_13284; invoke(t16622, NM(447), SITE(10636), nullptr, uint32_t(0)); })}; invoke(t16620, NM(317), SITE(10637), t16621, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = v_13281; ({ const Value t16624[] = {a2_13283}; invoke(t16623, NM(931), SITE(10638), t16624, uint32_t(1)); }); })});
(void)({ const Value t16625 = v_13281; invoke(t16625, NM(932), SITE(10639), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16626 = S37_13280; ({ const Value t16627[] = {Value(1.6)}; invoke(t16626, NM(856), SITE(10640), t16627, uint32_t(1)); }); })});
(void)({ const Value t16628 = v_13281; invoke(t16628, NM(933), SITE(10641), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1102(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1102(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32747
static Sleeper g1123(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13319 = c.fn->held_()[0]; const Value o_13320 = c.fn->held_()[1]; const Value x_13323 = c.fn->held_()[2]; Box* i_13322 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16923 = S37_13319; ({ const Value t16924[] = {Value(0.4)}; invoke(t16923, NM(856), SITE(10832), t16924, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16925 = o_13320; ({ const Value t16926[] = {add(x_13323, Value((truthy(double(i32(num(i_13322->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_13319, NM(108), SITE(10833)), made(SHAPE(191), {Value(true)})}; invoke(t16925, NM(918), SITE(10834), t16926, uint32_t(3)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34260
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_13730 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_13728 = c.fn->held_()[1]; const Value b_13729 = c.fn->held_()[2];  
while (truthy(on13_13730->v)) {
{
(void)({ const Value t20011 = l_13728; ({ const Value t20012[] = {Value(function(w1293, "", 2, {b_13729}, 2))}; invoke(t20011, NM(21), SITE(12922), t20012, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36405
static Sleeper g1396(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14108 = c[0]; 
Value l_14109 = ({ const Value t22349[] = {S37_14108, listed({TX(672), TX(886), TX(944), TX(39)}), Value(4.0)}; call(G.group4_1136, undefined, t22349, uint32_t(3)); }); Value c2_14110 = element(l_14109, 0.0);
(void)(co_await Each{({ const Value t22350 = S37_14108; ({ Arr* t22351 = array(1); spread(t22351, ({ const Value t22352 = l_14109; ({ const Value t22353[] = {Value(function(w1397, "", 2, {S37_14108}, 2))}; invoke(t22352, NM(16), SITE(14439), t22353, uint32_t(1)); }); })); const Value t22351r = invoke(t22350, NM(270), SITE(14440), t22351->a, uint32_t(t22351->n)); keep(t22351); t22351r; }); })});
(void)({ const double t22354 = 1.0; set(c2_14110, NM(114), Value(t22354), SITE(14441)); t22354; });
(void)({ const Value t22357 = ({ const Value t22355 = l_14109; ({ const Value t22356[] = {Value(1.0)}; invoke(t22355, NM(211), SITE(14442), t22356, uint32_t(1)); }); }); ({ const Value t22358[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22357, NM(21), SITE(14443), t22358, uint32_t(1)); }); });
{ double i_14114 = 0.0;
for (; (i_14114 < 3.0); (i_14114 = (i_14114 + 1.0))) {
(void)(co_await Each{({ const Value t22360 = S37_14108; ({ Arr* t22361 = array(2); t22361->push(({ const Value t22362 = c2_14110; ({ const Value t22363[] = {TX(620), Value(2.6), made(SHAPE(104), {TX(624)})}; invoke(t22362, NM(922), SITE(14444), t22363, uint32_t(3)); }); })); spread(t22361, ({ const Value t22366 = ({ const Value t22364 = l_14109; ({ const Value t22365[] = {Value(1.0)}; invoke(t22364, NM(211), SITE(14445), t22365, uint32_t(1)); }); }); ({ const Value t22367[] = {Value(function(w1399, "", 1, {S37_14108}, 2))}; invoke(t22366, NM(16), SITE(14446), t22367, uint32_t(1)); }); })); const Value t22361r = invoke(t22360, NM(270), SITE(14447), t22361->a, uint32_t(t22361->n)); keep(t22361); t22361r; }); })});
} }
(void)(co_await Each{({ const Value t22368 = S37_14108; ({ Arr* t22369 = array(2); t22369->push(({ const Value t22370 = c2_14110; ({ const Value t22371[] = {TX(470), Value(2.4)}; invoke(t22370, NM(922), SITE(14448), t22371, uint32_t(2)); }); })); spread(t22369, ({ const Value t22374 = ({ const Value t22372 = l_14109; ({ const Value t22373[] = {Value(1.0)}; invoke(t22372, NM(211), SITE(14449), t22373, uint32_t(1)); }); }); ({ const Value t22375[] = {Value(function(w1400, "", 1, {}, 2))}; invoke(t22374, NM(16), SITE(14450), t22375, uint32_t(1)); }); })); const Value t22369r = invoke(t22368, NM(270), SITE(14451), t22369->a, uint32_t(t22369->n)); keep(t22369); t22369r; }); })});
(void)(co_await Each{({ const Value t22376 = S37_14108; ({ Arr* t22377 = array(1); spread(t22377, ({ const Value t22378 = l_14109; ({ const Value t22379[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t22378, NM(16), SITE(14452), t22379, uint32_t(1)); }); })); const Value t22377r = invoke(t22376, NM(270), SITE(14453), t22377->a, uint32_t(t22377->n)); keep(t22377); t22377r; }); })});
co_return undefined;
}
Value w1396(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1396(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36540
Value w1426(const Call& c) { (void)c;     Value a2_14165 = c[0]; Value i_14166 = c[1]; 
return ({ const Value t22699 = a2_14165; ({ const Value t22700[] = {Value((truthy(double(i32(num(i_14166)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22699, NM(924), SITE(14664), t22700, uint32_t(1)); }); });
}
// function 36623
Value w1433(const Call& c) { (void)c;   const Value S37_14190 = c.fn->held_()[0];  Value a2_14194 = c[0]; Value i_14195 = c[1]; 
return ({ const Value t22918 = a2_14194; ({ const Value t22919[] = {add(Value((num(get(S37_14190, NM(7), SITE(14820))) - 2.2)), i_14195), get(S37_14190, NM(108), SITE(14821))}; invoke(t22918, NM(918), SITE(14822), t22919, uint32_t(2)); }); });
}
// function 36644
Value w1439(const Call& c) { (void)c;     Value a2_14205 = c[0]; 
(void)({ const Value t22964 = ({ 0.0; undefined; }); set(a2_14205, NM(57), t22964, SITE(14848)); t22964; });
(void)({ const Value t22965 = a2_14205; const Value t22967 = get(t22965, NM(7), SITE(14849)); const double t22968 = (num(t22967) - 1.4); set(t22965, NM(7), Value(t22968), SITE(14850)); t22968; });
return undefined;
}
// function 36678
static Sleeper g1446(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14224 = c[0]; 
Value l_14225 = ({ const Value t23020[] = {S37_14224, listed({TX(672), TX(886), TX(944), TX(912)}), Value(4.0), TX(12), Value(1.1)}; call(G.group4_1136, undefined, t23020, uint32_t(5)); }); Value w_14226 = ({ const Value t23021 = S37_14224; ({ const Value t23022[] = {TX(679), TX(9)}; invoke(t23021, NM(920), SITE(14885), t23022, uint32_t(2)); }); }); Value s2_14227 = ({ const Value t23023 = S37_14224; ({ const Value t23024[] = {TX(1129), add(get(S37_14224, NM(7), SITE(14886)), Value(3.0)), get(S37_14224, NM(108), SITE(14887))}; invoke(t23023, NM(927), SITE(14888), t23024, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23025 = S37_14224; ({ Arr* t23026 = array(2); t23026->push(({ const Value t23027 = w_14226; ({ const Value t23028[] = {add(get(S37_14224, NM(7), SITE(14889)), Value(2.6)), get(S37_14224, NM(108), SITE(14890))}; invoke(t23027, NM(918), SITE(14891), t23028, uint32_t(2)); }); })); spread(t23026, ({ const Value t23029 = l_14225; ({ const Value t23030[] = {Value(function(w1447, "", 2, {S37_14224}, 2))}; invoke(t23029, NM(16), SITE(14892), t23030, uint32_t(1)); }); })); const Value t23026r = invoke(t23025, NM(270), SITE(14893), t23026->a, uint32_t(t23026->n)); keep(t23026); t23026r; }); })});
(void)({ const double t23031 = (-1.0); set(w_14226, NM(114), Value(t23031), SITE(14894)); t23031; });
(void)({ const Value t23032 = S37_14224; ({ const Value t23033[] = {TX(1139), Value((-20.0)), s2_14227}; invoke(t23032, NM(902), SITE(14895), t23033, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23034 = w_14226; ({ const Value t23035[] = {TX(790), Value(2.4)}; invoke(t23034, NM(922), SITE(14896), t23035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23036 = S37_14224; ({ Arr* t23037 = array(2); t23037->push(({ const Value t23038 = w_14226; ({ const Value t23039[] = {TX(470), Value(3.0)}; invoke(t23038, NM(922), SITE(14897), t23039, uint32_t(2)); }); })); spread(t23037, ({ const Value t23040 = l_14225; ({ const Value t23041[] = {Value(function(w1448, "", 1, {}, 2))}; invoke(t23040, NM(16), SITE(14898), t23041, uint32_t(1)); }); })); const Value t23037r = invoke(t23036, NM(270), SITE(14899), t23037->a, uint32_t(t23037->n)); keep(t23037); t23037r; }); })});
(void)(co_await Each{({ const Value t23042 = S37_14224; ({ Arr* t23043 = array(2); t23043->push(({ const Value t23044 = w_14226; ({ const Value t23045[] = {TX(920), Value(7.0), made(SHAPE(104), {TX(693)})}; invoke(t23044, NM(922), SITE(14900), t23045, uint32_t(3)); }); })); spread(t23043, ({ const Value t23046 = l_14225; ({ const Value t23047[] = {Value(function(w1449, "", 1, {S37_14224}, 2))}; invoke(t23046, NM(16), SITE(14901), t23047, uint32_t(1)); }); })); const Value t23043r = invoke(t23042, NM(270), SITE(14902), t23043->a, uint32_t(t23043->n)); keep(t23043); t23043r; }); })});
(void)({ const bool t23048 = true; set(s2_14227, NM(928), Value(t23048), SITE(14903)); t23048; });
(void)(co_await Each{({ const Value t23049 = w_14226; ({ const Value t23050[] = {TX(816), Value(1.6)}; invoke(t23049, NM(922), SITE(14904), t23050, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23051 = S37_14224; ({ Arr* t23052 = array(1); spread(t23052, ({ const Value t23053 = l_14225; ({ const Value t23054[] = {Value(function(w1450, "", 1, {S37_14224}, 2))}; invoke(t23053, NM(16), SITE(14905), t23054, uint32_t(1)); }); })); const Value t23052r = invoke(t23051, NM(270), SITE(14906), t23052->a, uint32_t(t23052->n)); keep(t23052); t23052r; }); })});
(void)(co_await Each{({ const Value t23055 = S37_14224; ({ Arr* t23056 = array(2); t23056->push(({ const Value t23057 = w_14226; invoke(t23057, NM(447), SITE(14907), nullptr, uint32_t(0)); })); spread(t23056, ({ const Value t23058 = l_14225; ({ const Value t23059[] = {Value(function(w1451, "", 1, {}, 2))}; invoke(t23058, NM(16), SITE(14908), t23059, uint32_t(1)); }); })); const Value t23056r = invoke(t23055, NM(270), SITE(14909), t23056->a, uint32_t(t23056->n)); keep(t23056); t23056r; }); })});
co_return undefined;
}
Value w1446(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1446(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40785
Value w1530(const Call& c) { (void)c;     Value p_14718 = c[0]; 
return element(p_14718, 0.0);
}
// function 44649
Value w1622(const Call& c) { (void)c;     Value t_15530 = c[0]; 
return ({ const Value t25855 = t_15530; ({ const Value t25856[] = {TX(1387)}; invoke(t25855, NM(20), SITE(16932), t25856, uint32_t(1)); }); });
}
// function 51986
Value w1783(const Call& c) { (void)c;     Value p2_17083 = c[0]; 
return ({ const Value t29479 = p2_17083; ({ const Value t29480[] = {TX(1683), Value(0.0), TX(1684), Value(0.012)}; invoke(t29479, NM(217), SITE(19231), t29480, uint32_t(4)); }); });
}
// slabs 53055
Value f1858(Value K_17625, Value R3_17626, Value a2_17627, Value b_17628, Value calm2_17629, Value near13_17630, Value far7_17631) { Globals& G = *now_; 
const Value t30463 = K_17625; needObject(t30463); Value c2_17632 = get(t30463, NM(128), SITE(19824)); Value PX_17633 = get(t30463, NM(296), SITE(19825)); Value PY_17634 = get(t30463, NM(297), SITE(19826)); Value world_17635 = get(t30463, NM(119), SITE(19827)); Value css12_17636 = get(t30463, NM(233), SITE(19828)); Value BLACK22_17637 = get(t30463, NM(1024), SITE(19829)); Value H6_17638 = get(world_17635, NM(40), SITE(19830)); Value Q2_17639 = ({ const Value t30464 = world_17635; ({ const Value t30465[] = {Value((num(add(a2_17627, b_17628)) / 2.0))}; invoke(t30464, NM(116), SITE(19831), t30465, uint32_t(1)); }); });
(void)({ const Value t30466 = c2_17632; invoke(t30466, NM(159), SITE(19832), nullptr, uint32_t(0)); });
{ double l_17640 = 1.0;
for (; ({ double t30468 = l_17640; less(Value(t30468), add(get(Q2_17639, NM(115), SITE(19833)), Value(0.5)), 0); }); (l_17640 = (l_17640 + 1.0))) {
(void)({ const Value t30469[] = {K_17625, R3_17626, Value(({ double t30471 = G.OURS_228; (t30471 + ({ double t30470 = G.LANE_227; (t30470 * (l_17640 - 0.5)); })); })), Value(function(w1859, "", 1, {R3_17626, a2_17627, b_17628}, 2))}; call(G.path2_1607, undefined, t30469, uint32_t(4)); });
} }
(void)({ const Value t30473 = ({ const Value t30472[] = {BLACK22_17637, Value(0.28)}; call(css12_17636, undefined, t30472, uint32_t(2)); }); set(c2_17632, NM(158), t30473, SITE(19834)); t30473; });
(void)({ const double t30474 = 0.8; set(c2_17632, NM(162), Value(t30474), SITE(19835)); t30474; });
(void)({ const Value t30475 = c2_17632; invoke(t30475, NM(163), SITE(19836), nullptr, uint32_t(0)); });
if (less(calm2_17629, Value(0.03), 1)) {
{
(void)({ const Value t30476 = c2_17632; invoke(t30476, NM(159), SITE(19837), nullptr, uint32_t(0)); });
{ double X_17643 = (std::ceil((num(a2_17627) / 5.0)) * 5.0);
for (; less(Value(X_17643), b_17628, 2); (void)(X_17643 = (X_17643 + 5.0))) {
{
Value n3_17644 = ({ const Value t30478[] = {Value(X_17643)}; call(near13_17630, undefined, t30478, uint32_t(1)); }); Value e_17645 = ({ const Value t30479[] = {Value(X_17643)}; call(far7_17631, undefined, t30479, uint32_t(1)); }); Value y_17646 = ({ const Value t30480[] = {Value(X_17643)}; call(H6_17638, undefined, t30480, uint32_t(1)); });
(void)({ const Value t30481 = c2_17632; ({ const Value t30482[] = {({ const Value t30483[] = {Value(X_17643), n3_17644}; call(PX_17633, undefined, t30483, uint32_t(2)); }), ({ const Value t30484[] = {y_17646, n3_17644}; call(PY_17634, undefined, t30484, uint32_t(2)); })}; invoke(t30481, NM(166), SITE(19838), t30482, uint32_t(2)); }); });
(void)({ const Value t30485 = c2_17632; ({ const Value t30486[] = {({ const Value t30487[] = {Value(X_17643), e_17645}; call(PX_17633, undefined, t30487, uint32_t(2)); }), ({ const Value t30488[] = {y_17646, e_17645}; call(PY_17634, undefined, t30488, uint32_t(2)); })}; invoke(t30485, NM(165), SITE(19839), t30486, uint32_t(2)); }); });
}
} }
(void)({ const Value t30490 = ({ const Value t30489[] = {BLACK22_17637, Value((0.52 * num(calm2_17629)))}; call(css12_17636, undefined, t30489, uint32_t(2)); }); set(c2_17632, NM(158), t30490, SITE(19840)); t30490; });
(void)({ const double t30491 = 1.15; set(c2_17632, NM(162), Value(t30491), SITE(19841)); t30491; });
(void)({ const Value t30492 = c2_17632; invoke(t30492, NM(163), SITE(19842), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 54904
Value f1973(double q2_18566, Value world_18557, double n3_18562) { Globals& G = *now_; 
return ({ const Value t32082[] = {get(world_18557, NM(106), SITE(20646)), Value(q2_18566), Value(n3_18562)}; call(G.hash_224, undefined, t32082, uint32_t(3)); });
}
// littles13 57164
Value f2082(Box* s2_18590, Value world_18569, Box* RG_18581, Box* land_18585, Box* motor_18697, Box* PX_18603, Value box10_18568, Box* f3_18588, Box* dz_18580, Box* right_18602, Box* clearOf_18716, Box* L3_18624, Box* white2_18618, Box* here3_18595, Box* bare6_18615, Box* autumn2_18614, Box* sunEl_18607, Box* doy_18613, Value rested_18765, Box* carX_18598, Box* near13_18709, Value cuts2_18717, Value rill_18647, Box* seaNow_18691) { Globals& G = *now_; 
double G16_19737 = 210.0; Value out11_19738 = Value(array());
{ Box* i_19739 = box(Value(std::floor(((num(s2_18590->v) - 640.0) / G16_19737))));
for (bool t35910 = false;; t35910 = true) { if (t35910) { i_19739 = box(i_19739->v); (i_19739->v = Value((num(i_19739->v) + 1.0)));
 } if (!({ Value t35911 = i_19739->v; less(t35911, Value(std::floor((num(add(s2_18590->v, Value(960.0))) / G16_19737))), 2); })) break;
{
if ((({ Value t35914 = ({ const Value t35912[] = {get(world_18569, NM(106), SITE(23040)), Value(960.0), i_19739->v}; call(G.hash_224, undefined, t35912, uint32_t(3)); }); less(t35914, ({ const Value t35913 = get(get(world_18569, NM(78), SITE(23041)), NM(923), SITE(23042)); truthy(t35913) ? t35913 : Value(0.74); }), 1); }) && ({ double t35916 = Jmod(num(i_19739->v), 37.0); !(t35916 == double(i32((num(({ const Value t35915[] = {get(world_18569, NM(106), SITE(23043)), Value(965.0), Value(std::floor((num(i_19739->v) / 37.0)))}; call(G.hash_224, undefined, t35915, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_19740 = (num(({ Value t35918 = add(i_19739->v, Value(0.15)); add(t35918, Value((0.7 * num(({ const Value t35917[] = {get(world_18569, NM(106), SITE(23044)), Value(961.0), i_19739->v}; call(G.hash_224, undefined, t35917, uint32_t(3)); }))))); })) * G16_19737); Value RR_19741 = element(RG_18581->v, get(({ const Value t35919 = world_18569; ({ const Value t35920[] = {Value(X_19740), Value(12.0)}; invoke(t35919, NM(53), SITE(23045), t35920, uint32_t(2)); }); }), NM(376), SITE(23046))); Value l_19742 = get(RR_19741, NM(1133), SITE(23047)); Value rare4_19743 = ({ const Value t35923 = get(RR_19741, NM(1430), SITE(23048)); !truthy(t35923) ? t35923 : Value(({ double t35922 = Jmod(num(i_19739->v), 37.0); (t35922 == double(i32((num(({ const Value t35921[] = {get(world_18569, NM(106), SITE(23049)), Value(965.0), Value(std::floor((num(i_19739->v) / 37.0)))}; call(G.hash_224, undefined, t35921, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_19744 = (truthy(rare4_19743) ? get(RR_19741, NM(1430), SITE(23050)) : l_19742);
if (!truthy(lengthOf(li_19744, SITE(23051)))) {
continue;
}
double a2_19745 = ({ Value t35927 = ({ const Value t35924[] = {get(world_18569, NM(106), SITE(23052)), (truthy(rare4_19743) ? Value(std::floor((num(i_19739->v) / 37.0))) : i_19739->v), Value((truthy(rare4_19743) ? 3.0 : 2.0))}; call(G.spread_1744, undefined, t35924, uint32_t(3)); }); (num(t35927) * num(({ const Value t35925 = li_19744; ({ const Value t35926[] = {Value(function(w2083, "", 2, {}, 2)), Value(0.0)}; invoke(t35925, NM(498), SITE(23053), t35926, uint32_t(2)); }); }))); }); Value p_19746 = element(li_19744, 0.0);
for (Walk t35928(li_19744); t35928.next();) { Value r_19752 = t35928.now();
if (((a2_19745 = ({ double t35929 = a2_19745; (t35929 - num(element(r_19752, 1.0))); })) <= 0.0)) {
{
(void)(p_19746 = r_19752);
break;
}
}
}
if (truthy((truthy(({ const Value t35933 = get(land_18585->v, NM(84), SITE(23057)); ({ const Value t35934[] = {element(p_19746, 0.0)}; invoke(t35933, NM(1389), SITE(23058), t35934, uint32_t(1)); }); })) ? Value(!truthy(element(p_19746, 2.0))) : ({ const bool t35932 = !truthy(element(p_19746, 2.0)); !t35932 ? Value(t35932) : ({ const Value t35930 = get(get(land_18585->v, NM(84), SITE(23054)), NM(1431), SITE(23055)); ({ const Value t35931[] = {element(p_19746, 0.0)}; invoke(t35930, NM(57), SITE(23056), t35931, uint32_t(1)); }); }); })))) {
continue;
}
if (truthy(({ const Value t35936 = ({ const Value t35935 = get(RR_19741, NM(99), SITE(23059)); !truthy(t35935) ? t35935 : Value(!truthy(element(p_19746, 2.0))); }); !truthy(t35936) ? t35936 : Value(!truthy(get(get(world_18569, NM(78), SITE(23060)), NM(93), SITE(23061)))); }))) {
{
Value T5_19753 = ({ Value t35938; t35938 = ({ const Value t35941 = get(({ const Value t35939 = world_18569; ({ const Value t35940[] = {Value(X_19740)}; invoke(t35939, NM(87), SITE(23062), t35940, uint32_t(1)); }); }), NM(440), SITE(23063)); if (t35941.none()) goto L35937; ({ const Value t35942[] = {Value(function(w2084, "", 1, {}, 2))}; invoke(t35941, NM(355), SITE(23064), t35942, uint32_t(1)); }); }); L35937: t35938; });
if (truthy(({ const Value t35943 = T5_19753; !truthy(t35943) ? t35943 : Value(!truthy(get(T5_19753, NM(94), SITE(23065)))); }))) {
{
const Value t35944 = listOf(f29(world_18569, T5_19753)); Value e0_19755 = element(t35944, 0.0); Value e1_19756 = element(t35944, 1.0);
if ((less(Value(X_19740), add(e0_19755, Value(4.0)), 0) || (X_19740 > (num(e1_19756) - 4.0)))) {
continue;
}
}
}
}
}
Value z_19747 = (truthy(element(p_19746, 2.0)) ? ({ const Value t35945[] = {element(p_19746, 2.0), element(p_19746, 3.0), ({ const Value t35946[] = {get(world_18569, NM(106), SITE(23066)), Value(963.0), i_19739->v}; call(G.hash_224, undefined, t35946, uint32_t(3)); })}; call(G.mix3_221, undefined, t35945, uint32_t(3)); }) : ({ Value t35949 = f2259(Value(X_19740), world_18569); add(t35949, Value((truthy(({ const Value t35947 = get(land_18585->v, NM(84), SITE(23067)); ({ const Value t35948[] = {Value(X_19740), Value((-1.0))}; invoke(t35947, NM(505), SITE(23068), t35948, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t35952 = ({ const Value t35951 = ({ const Value t35950 = motor_18697->v; !truthy(t35950) ? t35950 : Value(less(z_19747, Value(45.0), 1)); }); !truthy(t35951) ? t35951 : Value(less(z_19747, Value(56.0), 0)); }); !truthy(t35952) ? t35952 : element(p_19746, 2.0); }))) {
continue;
}
double wander2_19748 = ((equal(element(p_19746, 0.0), TX(967)) || equal(element(p_19746, 0.0), TX(1794))) ? 700.0 : (equal(element(p_19746, 0.0), TX(1793)) ? 230.0 : (equal(element(p_19746, 0.0), TX(1792)) ? 340.0 : (equal(element(p_19746, 0.0), TX(1791)) ? 200.0 : 120.0))));
Value x_19749 = f2216(Value(X_19740), z_19747, carX_18598, s2_18590, f3_18588, dz_18580);
if (truthy(({ const bool t35961 = (((less(x_19749, Value(({ double t35954 = (num(get(box10_18568, NM(7), SITE(23069))) - 60.0); (t35954 - ({ double t35953 = (wander2_19748 * num(f3_18588->v)); (t35953 / num(add(z_19747, dz_18580->v))); })); })), 0) || less(x_19749, ({ Value t35956 = add(right_18602->v, Value(60.0)); add(t35956, Value(({ double t35955 = (wander2_19748 * num(f3_18588->v)); (t35955 / num(add(z_19747, dz_18580->v))); }))); }), 1)) || !f2268(Value(X_19740), Value((less(z_19747, Value(45.0), 1) ? 60.0 : 16.0)), near13_18709)) || ((!truthy(element(p_19746, 2.0)) || less(z_19747, Value(80.0), 0)) && f2269(X_19740, cuts2_18717))); t35961 ? Value(t35961) : ({ const bool t35960 = (!truthy(element(p_19746, 2.0)) && less(f2259(Value(X_19740), world_18569), Value(41.0), 1)); !t35960 ? Value(t35960) : ({ const Value t35959 = ({ const Value t35957 = G.ONFOOT_1743; ({ const Value t35958[] = {element(p_19746, 0.0)}; invoke(t35957, NM(57), SITE(23070), t35958, uint32_t(1)); }); }); truthy(t35959) ? t35959 : element(p_19746, 4.0); }); }); }))) {
continue;
}
if (!({ Value t35962 = z_19747; Value t35963 = element(p_19746, 0.0); f2080(X_19740, t35962, t35963, !!truthy(element(p_19746, 2.0)), RR_19741, world_18569, land_18585, rill_18647, seaNow_18691); })) {
{
Value z2_19757 = Value(0.0);
if (truthy(({ const Value t35968 = element(p_19746, 2.0); !truthy(t35968) ? t35968 : Value(!truthy(({ Value t35965; t35965 = ({ const Value t35966 = get(get(world_18569, NM(78), SITE(23071)), NM(1428), SITE(23072)); if (t35966.none()) goto L35964; ({ const Value t35967[] = {element(p_19746, 0.0)}; invoke(t35966, NM(57), SITE(23073), t35967, uint32_t(1)); }); }); L35964: t35965; }))); }))) {
{
for (Walk t35969(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t35969.next();) { Value u_19758 = t35969.now();
if (({ Value t35973 = ({ Value t35972 = element(p_19746, 2.0); add(t35972, Value((({ double t35971 = ({ Value t35970 = element(p_19746, 3.0); Jmax(num(t35970), num(add(element(p_19746, 2.0), Value(8.0)))); }); (t35971 - num(element(p_19746, 2.0))); }) * num(u_19758)))); }); f2080(X_19740, t35973, element(p_19746, 0.0), true, RR_19741, world_18569, land_18585, rill_18647, seaNow_18691); })) {
{
(void)(z2_19757 = ({ Value t35976 = element(p_19746, 2.0); add(t35976, Value((({ double t35975 = ({ Value t35974 = element(p_19746, 3.0); Jmax(num(t35974), num(add(element(p_19746, 2.0), Value(8.0)))); }); (t35975 - num(element(p_19746, 2.0))); }) * num(u_19758)))); }));
break;
}
}
}
}
}
if (!truthy(z2_19757)) {
continue;
}
(void)(z_19747 = z2_19757);
}
}
if (truthy(({ const Value t35988 = ({ const Value t35981 = ({ const Value t35977 = get(land_18585->v, NM(84), SITE(23074)); ({ const Value t35978[] = {element(p_19746, 0.0)}; invoke(t35977, NM(1389), SITE(23075), t35978, uint32_t(1)); }); }); !truthy(t35981) ? t35981 : Value(!truthy(({ const Value t35979 = get(land_18585->v, NM(84), SITE(23076)); ({ const Value t35980[] = {Value(X_19740), z_19747, Value((-1.0))}; invoke(t35979, NM(1432), SITE(23077), t35980, uint32_t(3)); }); }))); }); truthy(t35988) ? t35988 : ({ const Value t35987 = ({ const Value t35984 = ({ const Value t35982 = G.ASTRIDE_986; ({ const Value t35983[] = {element(p_19746, 0.0)}; invoke(t35982, NM(57), SITE(23078), t35983, uint32_t(1)); }); }); !truthy(t35984) ? t35984 : Value(!truthy(element(p_19746, 2.0))); }); !truthy(t35987) ? t35987 : Value(!truthy(({ const Value t35985 = get(land_18585->v, NM(84), SITE(23079)); ({ const Value t35986[] = {Value(X_19740), Value((-1.0))}; invoke(t35985, NM(371), SITE(23080), t35986, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t35992 = element(p_19746, 5.0); !truthy(t35992) ? t35992 : Value(!truthy(({ const Value t35989 = p_19746; const Value t35990 = element(t35989, Value(5.0)); ({ const Value t35991[] = {made(SHAPE(390), {get(L3_18624->v, NM(203), SITE(23081)), white2_18618->v, here3_18595->v, Value((1.0 - num(bare6_18615->v))), autumn2_18614->v, sunEl_18607->v, doy_18613->v})}; call(t35990, t35989, t35991, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t35993 = out11_19738; ({ const Value t35994[] = {made(SHAPE(391), {Value(X_19740), z_19747, element(p_19746, 0.0), (less(i_19739->v, Value(0.0), 0) ? Value((1000000.0 - num(i_19739->v))) : i_19739->v), Value(function(w2085, "r", 1, {world_18569, Value(reinterpret_cast<uint64_t>(i_19739), 0)}, 2))})}; invoke(t35993, NM(2), SITE(23082), t35994, uint32_t(1)); }); });
}
} }
for (Walk t35995(({ double t35996 = (num(s2_18590->v) - 330.0); f2081(Value(t35996), add(s2_18590->v, Value(720.0)), Value((-1.0)), land_18585, L3_18624, white2_18618, here3_18595, bare6_18615, autumn2_18614, sunEl_18607, doy_18613); })); t35995.next();) { Value q2_19760 = t35995.now();
{
Value x_19761 = ({ Value t35997 = get(q2_19760, NM(77), SITE(23083)); f2216(t35997, get(q2_19760, NM(108), SITE(23084)), carX_18598, s2_18590, f3_18588, dz_18580); }); double m3_19762 = ({ double t35998 = (40.0 * num(f3_18588->v)); (t35998 / num(add(get(q2_19760, NM(108), SITE(23085)), dz_18580->v))); });
if ((less(x_19761, Value((num(get(box10_18568, NM(7), SITE(23086))) - m3_19762)), 1) && less(x_19761, add(right_18602->v, Value(m3_19762)), 0))) {
(void)({ const Value t35999 = out11_19738; ({ const Value t36000[] = {q2_19760}; invoke(t35999, NM(2), SITE(23087), t36000, uint32_t(1)); }); });
}
}
}
return out11_19738;
}
// street9 58161
Value f2159(Value t_20248, Box* near13_18709, Box* X02_18701, Box* X12_18702, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* PX_18603, Box* PY_18604, Value world_18569, Box* L3_18624, Box* glare_18641, Box* c2_18567, Box* thick_18643, Box* line8_18662, Box* mo_18574, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* land_18585, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* lamps3_18637, Box* lampK_18634, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* RG_18581, Box* now4_18648, Box* own8_18575, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
{ Box* X_20249 = box(Value((std::ceil((({ Value t37280 = ({ const Value t37279[] = {t_20248, near13_18709->v, Value(20.0)}; call(G.begins_310, undefined, t37279, uint32_t(3)); }); Jmax(num(t37280), (num(X02_18701->v) - 14.0)); }) / 35.0)) * 35.0)));
for (bool t37278 = false;; t37278 = true) { if (t37278) { X_20249 = box(X_20249->v); (void)(X_20249->v = add(X_20249->v, Value(35.0)));
 } if (!({ Value t37282 = X_20249->v; less(t37282, Value(({ double t37281 = (num(get(t_20248, NM(75), SITE(23827))) - 20.0); Jmin(t37281, num(add(X12_18702->v, Value(14.0)))); })), 0); })) break;
{
Value z_20250 = add(f2259(X_20249->v, world_18569), Value(1.3)); double m3_20251 = (num(f3_18588->v) / num(add(z_20250, dz_18580->v))); double up6_20252 = 8.0; double soft9_20253 = ((num(smear_18667->v) * m3_20251) * 0.35); double q2_20254 = (1.0 / (1.0 + (soft9_20253 / 14.0)));
if (truthy(({ const Value t37283 = near13_18709->v; ({ const Value t37284[] = {Value(function(w2160, "", 1, {Value(reinterpret_cast<uint64_t>(X_20249), 0)}, 2))}; invoke(t37283, NM(55), SITE(23828), t37284, uint32_t(1)); }); }))) {
continue;
}
Value x_20255 = f2216(X_20249->v, z_20250, carX_18598, s2_18590, f3_18588, dz_18580); double y_20256 = f2217(({ const Value t37285 = world_18569; ({ const Value t37286[] = {X_20249->v}; invoke(t37285, NM(40), SITE(23829), t37286, uint32_t(1)); }); }), z_20250, yh_18600, H0_18597, f3_18588, dz_18580); double top2_20257 = (y_20256 - (up6_20252 * m3_20251));
Value on13_20258 = ({ const Value t37287[] = {L3_18624->v, ({ const Value t37288[] = {get(world_18569, NM(106), SITE(23830)), Value(1400.0), Value(Jround((num(X_20249->v) / 35.0)))}; call(G.hash_224, undefined, t37288, uint32_t(3)); })}; call(G.street_1664, undefined, t37287, uint32_t(2)); }); double fall3_20259 = (num(on13_20258) * (0.12 + (0.88 * num(glare_18641->v))));
if (less(on13_20258, Value(0.01), 1)) {
{
double R3_20261 = (13.0 * m3_20251); Value g_20262 = ({ const Value t37289 = c2_18567->v; ({ const Value t37290[] = {x_20255, Value(y_20256), Value(0.0), x_20255, Value(y_20256), Value(R3_20261)}; invoke(t37289, NM(42), SITE(23831), t37290, uint32_t(6)); }); });
(void)({ const Value t37291 = g_20262; ({ const Value t37292[] = {Value(0.0), ({ const Value t37293[] = {G.WARM8_1698, Value((0.24 * fall3_20259))}; call(G.css2_1625, undefined, t37293, uint32_t(2)); })}; invoke(t37291, NM(43), SITE(23832), t37292, uint32_t(2)); }); });
(void)({ const Value t37294 = g_20262; ({ const Value t37295[] = {Value(0.5), ({ const Value t37296[] = {G.WARM8_1698, Value((0.08 * fall3_20259))}; call(G.css2_1625, undefined, t37296, uint32_t(2)); })}; invoke(t37294, NM(43), SITE(23833), t37295, uint32_t(2)); }); });
(void)({ const Value t37297 = g_20262; ({ const Value t37298[] = {Value(1.0), ({ const Value t37299[] = {G.WARM8_1698, Value(0.0)}; call(G.css2_1625, undefined, t37299, uint32_t(2)); })}; invoke(t37297, NM(43), SITE(23834), t37298, uint32_t(2)); }); });
(void)({ const Value t37300 = c2_18567->v; invoke(t37300, NM(31), SITE(23835), nullptr, uint32_t(0)); });
(void)({ const Value t37301 = c2_18567->v; ({ const Value t37302[] = {Value(0.0), Value(y_20256)}; invoke(t37301, NM(180), SITE(23836), t37302, uint32_t(2)); }); });
(void)({ const Value t37303 = c2_18567->v; ({ const Value t37304[] = {Value(1.0), Value(0.22)}; invoke(t37303, NM(155), SITE(23837), t37304, uint32_t(2)); }); });
(void)({ const Value t37305 = c2_18567->v; ({ const Value t37306[] = {Value(0.0), Value((-y_20256))}; invoke(t37305, NM(180), SITE(23838), t37306, uint32_t(2)); }); });
(void)({ const Value t37307 = g_20262; set(c2_18567->v, NM(25), t37307, SITE(23839)); t37307; });
(void)({ const Value t37308 = c2_18567->v; ({ const Value t37309[] = {Value((num(x_20255) - R3_20261)), Value((y_20256 - R3_20261)), Value((R3_20261 * 2.0)), Value((R3_20261 * 2.0))}; invoke(t37308, NM(44), SITE(23840), t37309, uint32_t(4)); }); });
(void)({ const Value t37310 = c2_18567->v; invoke(t37310, NM(38), SITE(23841), nullptr, uint32_t(0)); });
(void)({ Value t37311 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); Value t37312 = G.WARM8_1698; f1965(t37311, x_20255, (top2_20257 + 2.0), y_20256, (0.5 * m3_20251), ((6.0 * m3_20251) + soft9_20253), t37312, (((0.02 + (0.42 * num(thick_18643->v))) * fall3_20259) * q2_20254)); });
}
}
(void)({ Value t37316 = c2_18567->v; ({ const Value t37315 = ({ const Value t37313[] = {({ const Value t37314[] = {line8_18662->v, G.WHITE8_1699, Value(0.15)}; call(G.mixc2_1626, undefined, t37314, uint32_t(3)); }), Value((0.8 * q2_20254))}; call(G.css2_1625, undefined, t37313, uint32_t(2)); }); set(t37316, NM(158), t37315, SITE(23842)); t37315; }); });
(void)({ const double t37317 = (1.5 + (soft9_20253 * 0.3)); set(c2_18567->v, NM(162), Value(t37317), SITE(23843)); t37317; });
(void)({ const Value t37318 = c2_18567->v; invoke(t37318, NM(159), SITE(23844), nullptr, uint32_t(0)); });
(void)({ const Value t37319 = c2_18567->v; ({ const Value t37320[] = {x_20255, Value(y_20256)}; invoke(t37319, NM(166), SITE(23845), t37320, uint32_t(2)); }); });
(void)({ const Value t37321 = c2_18567->v; ({ const Value t37322[] = {x_20255, Value((top2_20257 + 1.0))}; invoke(t37321, NM(165), SITE(23846), t37322, uint32_t(2)); }); });
(void)({ const Value t37323 = c2_18567->v; invoke(t37323, NM(163), SITE(23847), nullptr, uint32_t(0)); });
(void)({ Value t37329 = c2_18567->v; ({ const Value t37328 = ({ const Value t37324[] = {({ const Value t37325[] = {line8_18662->v, ({ const Value t37326[] = {G.WARM8_1698, G.WHITE8_1699, Value(0.35)}; call(G.mixc2_1626, undefined, t37326, uint32_t(3)); }), on13_20258}; call(G.mixc2_1626, undefined, t37325, uint32_t(3)); }), ({ const Value t37327[] = {Value(q2_20254), Value((0.45 + (0.55 * q2_20254))), on13_20258}; call(G.mix3_221, undefined, t37327, uint32_t(3)); })}; call(G.css2_1625, undefined, t37324, uint32_t(2)); }); set(t37329, NM(25), t37328, SITE(23848)); t37328; }); });
(void)({ const Value t37330 = c2_18567->v; ({ const Value t37331[] = {Value(((num(x_20255) - (0.7 * m3_20251)) - (soft9_20253 / 2.0))), Value(top2_20257), Value(((1.4 * m3_20251) + soft9_20253)), Value(2.4)}; invoke(t37330, NM(44), SITE(23849), t37331, uint32_t(4)); }); });
if (less(on13_20258, Value(0.01), 1)) {
(void)({ Value t37332 = f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673); f1964(t37332, x_20255, top2_20257, (7.0 * m3_20251), G.WARM8_1698, ((0.75 * fall3_20259) * q2_20254)); });
}
if (less(on13_20258, Value(0.05), 1)) {
(void)({ Value t37334; t37334 = ({ const Value t37335 = mo_18574->v; if (t37335.none()) goto L37333; ({ const Value t37336[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_20255, Value((top2_20257 + 1.2)), Value(m3_20251), G.WARM8_1698, on13_20258}; invoke(t37335, NM(257), SITE(23850), t37336, uint32_t(6)); }); }); L37333: t37334; });
}
}
} }
return undefined;
}
// far_ 58471
Value f2182(Value q2_20428, Box* L3_18624, Value z_20407, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ const Value t37869[] = {({ const Value t37870[] = {q2_20428, get(L3_18624->v, NM(231), SITE(24240)), Value((0.3 * num(get(L3_18624->v, NM(206), SITE(24241)))))}; call(G.mixc2_1626, undefined, t37870, uint32_t(3)); }), get(L3_18624->v, NM(274), SITE(24242)), Value((less(z_20407, Value(52.0), 1) ? f2234(z_20407, st4_18570, here3_18595) : 0.0))}; call(G.mixc2_1626, undefined, t37869, uint32_t(3)); });
}
// low9 58877
Value f2209(Value X_20663, Value A4_20648, Value B13_20649, Value world_18569) { Globals& G = *now_; 
return ({ const Value t38480[] = {Value(({ double t38483 = ({ double t38481 = (num(X_20663) - num(A4_20648)); Jmin(t38481, (num(B13_20649) - num(X_20663))); }); (t38483 + (1.6 * num(({ const Value t38482[] = {get(world_18569, NM(106), SITE(24563)), Value(745.0), Value((num(X_20663) * 0.9))}; call(G.noise_225, undefined, t38482, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_223, undefined, t38480, uint32_t(3)); });
}
// orb 55137
Value f2258(Value o_20833, double r_20834, Value moon3_20835, Value turn6_20808, Value box10_18568, Box* k_18587, Box* here3_18595, Box* L3_18624, Value world_18569, Box* sunEl_18607, Box* c2_18567, Box* view10_18605, Value st4_18570, Box* w_18572, Box* f3_18588, Value cx_20807, Box* yh_18600, Box* RG_18581, Box* ra_18619, Box* rt_18621, Box* rb_18620) { Globals& G = *now_; 
Value p_20836 = ({ Value t38635 = get(o_20833, NM(327), SITE(24628)); f2256(t38635, ({ Value t38634 = get(o_20833, NM(324), SITE(24629)); add(t38634, Value(({ double t38633 = (1.7 * G.RAD7_1689); (t38633 * (1.0 - num(({ const Value t38631[] = {Value(({ Value t38632 = get(o_20833, NM(324), SITE(24630)); (num(t38632) / G.RAD7_1689); })), Value(3.0), Value(20.0)}; call(G.ease_223, undefined, t38631, uint32_t(3)); })))); }))); }), view10_18605, st4_18570, w_18572, f3_18588, cx_20807, yh_18600); });
if (((!truthy(p_20836) || less(get(o_20833, NM(324), SITE(24631)), Value((-0.06)), 0)) || ({ Value t38637 = element(p_20836, 1.0); less(t38637, Value(({ Value t38636 = get(box10_18568, NM(8), SITE(24632)); (num(t38636) - Jmax((9.0 * r_20834), ((118.0 * num(k_18587->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t38638 = listOf(p_20836); Value X_20837 = element(t38638, 0.0); Value Y2_20838 = element(t38638, 1.0); double a2_20839 = ({ double t38646 = ({ double t38643 = ({ double t38641 = (truthy(moon3_20835) ? (1.0 - num(({ const Value t38639[] = {get(here3_18595->v, NM(186), SITE(24633)), Value(0.3), Value(0.85)}; call(G.ease_223, undefined, t38639, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_18595->v, NM(186), SITE(24634)))))); (t38641 * num((truthy(moon3_20835) ? ({ const Value t38640[] = {Value(0.4), Value(1.0), get(L3_18624->v, NM(326), SITE(24635))}; call(G.mix3_221, undefined, t38640, uint32_t(3)); }) : Value(1.0)))); }); (t38643 * (1.0 - num(({ const Value t38642[] = {get(L3_18624->v, NM(1147), SITE(24636)), Value((truthy(moon3_20835) ? 0.1 : 0.35)), Value((truthy(moon3_20835) ? 0.6 : 0.95))}; call(G.ease_223, undefined, t38642, uint32_t(3)); })))); }); (t38646 * (truthy(get(get(world_18569, NM(78), SITE(24638)), NM(127), SITE(24639))) ? (1.0 - ({ Value t38645 = f2221(TX(1766), RG_18581, ra_18619, rt_18621, rb_18620); (num(t38645) * num(({ const Value t38644[] = {Value((-num(get(o_20833, NM(324), SITE(24637))))), Value(0.005), Value(0.055)}; call(G.ease_223, undefined, t38644, uint32_t(3)); }))); })) : 1.0)); }); double low9_20840 = (1.0 - num(({ const Value t38647[] = {get(o_20833, NM(324), SITE(24640)), Value(0.0), Value(0.25)}; call(G.ease_223, undefined, t38647, uint32_t(3)); })));
if (!truthy(moon3_20835)) {
{
double R3_20843 = ({ double t38649 = ((118.0 * num(k_18587->v)) / 11.0); (t38649 * num(({ const Value t38648[] = {Value(0.75), Value(1.0), get(L3_18624->v, NM(619), SITE(24641))}; call(G.mix3_221, undefined, t38648, uint32_t(3)); }))); }); double A4_20844 = ({ double t38652 = (a2_20839 * num(({ const Value t38650[] = {Value(0.3), Value(0.62), get(L3_18624->v, NM(619), SITE(24642))}; call(G.mix3_221, undefined, t38650, uint32_t(3)); }))); (t38652 * num(({ const Value t38651[] = {sunEl_18607->v, Value((-3.4)), Value((-0.4))}; call(G.ease_223, undefined, t38651, uint32_t(3)); }))); }); Value h5_20845 = ({ const Value t38653 = c2_18567->v; ({ const Value t38654[] = {X_20837, Y2_20838, Value(0.0), X_20837, Y2_20838, Value(R3_20843)}; invoke(t38653, NM(42), SITE(24643), t38654, uint32_t(6)); }); }); Value q2_20846 = ({ const Value t38655[] = {get(L3_18624->v, NM(231), SITE(24644)), G.WHITE8_1699, Value((0.35 * num(({ const Value t38656[] = {sunEl_18607->v, Value(0.0), Value(8.0)}; call(G.ease_223, undefined, t38656, uint32_t(3)); }))))}; call(G.mixc2_1626, undefined, t38655, uint32_t(3)); });
(void)({ const Value t38657 = h5_20845; ({ const Value t38658[] = {Value(0.0), ({ const Value t38659[] = {q2_20846, Value(A4_20844)}; call(G.css2_1625, undefined, t38659, uint32_t(2)); })}; invoke(t38657, NM(43), SITE(24645), t38658, uint32_t(2)); }); });
(void)({ const Value t38660 = h5_20845; ({ const Value t38661[] = {Value(0.1), ({ const Value t38662[] = {q2_20846, Value((A4_20844 * 0.62))}; call(G.css2_1625, undefined, t38662, uint32_t(2)); })}; invoke(t38660, NM(43), SITE(24646), t38661, uint32_t(2)); }); });
(void)({ const Value t38663 = h5_20845; ({ const Value t38664[] = {Value(0.3), ({ const Value t38665[] = {get(L3_18624->v, NM(231), SITE(24647)), Value((A4_20844 * 0.25))}; call(G.css2_1625, undefined, t38665, uint32_t(2)); })}; invoke(t38663, NM(43), SITE(24648), t38664, uint32_t(2)); }); });
(void)({ const Value t38666 = h5_20845; ({ const Value t38667[] = {Value(0.62), ({ const Value t38668[] = {get(L3_18624->v, NM(231), SITE(24649)), Value((A4_20844 * 0.06))}; call(G.css2_1625, undefined, t38668, uint32_t(2)); })}; invoke(t38666, NM(43), SITE(24650), t38667, uint32_t(2)); }); });
(void)({ const Value t38669 = h5_20845; ({ const Value t38670[] = {Value(1.0), ({ const Value t38671[] = {get(L3_18624->v, NM(231), SITE(24651)), Value(0.0)}; call(G.css2_1625, undefined, t38671, uint32_t(2)); })}; invoke(t38669, NM(43), SITE(24652), t38670, uint32_t(2)); }); });
(void)({ const Value t38672 = h5_20845; set(c2_18567->v, NM(25), t38672, SITE(24653)); t38672; });
(void)({ const Value t38673 = c2_18567->v; ({ const Value t38674[] = {Value((num(X_20837) - R3_20843)), Value((num(Y2_20838) - R3_20843)), Value((2.0 * R3_20843)), Value((2.0 * R3_20843))}; invoke(t38673, NM(44), SITE(24654), t38674, uint32_t(4)); }); });
}
}
Value gl_20841 = ({ const Value t38675 = c2_18567->v; ({ const Value t38676[] = {X_20837, Y2_20838, Value((r_20834 * 0.6)), X_20837, Y2_20838, Value((r_20834 * 9.0))}; invoke(t38675, NM(42), SITE(24655), t38676, uint32_t(6)); }); }); Value col_20842 = (truthy(moon3_20835) ? ({ const Value t38677[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_20840)}; call(G.mixc2_1626, undefined, t38677, uint32_t(3)); }) : get(L3_18624->v, NM(231), SITE(24656)));
{
double g0_20847 = ((truthy(moon3_20835) ? ({ double t38678 = (0.26 * num(get(L3_18624->v, NM(326), SITE(24657)))); (t38678 * num(get(o_20833, NM(204), SITE(24658)))); }) : 0.2) * a2_20839);
(void)({ const Value t38679 = gl_20841; ({ const Value t38680[] = {Value(0.0), ({ const Value t38681[] = {col_20842, Value(g0_20847)}; call(G.css2_1625, undefined, t38681, uint32_t(2)); })}; invoke(t38679, NM(43), SITE(24659), t38680, uint32_t(2)); }); });
if (truthy(moon3_20835)) {
{
(void)({ const Value t38682 = gl_20841; ({ const Value t38683[] = {Value(0.12), ({ const Value t38684[] = {col_20842, Value((g0_20847 * 0.52))}; call(G.css2_1625, undefined, t38684, uint32_t(2)); })}; invoke(t38682, NM(43), SITE(24660), t38683, uint32_t(2)); }); });
(void)({ const Value t38685 = gl_20841; ({ const Value t38686[] = {Value(0.3), ({ const Value t38687[] = {col_20842, Value((g0_20847 * 0.22))}; call(G.css2_1625, undefined, t38687, uint32_t(2)); })}; invoke(t38685, NM(43), SITE(24661), t38686, uint32_t(2)); }); });
(void)({ const Value t38688 = gl_20841; ({ const Value t38689[] = {Value(0.6), ({ const Value t38690[] = {col_20842, Value((g0_20847 * 0.06))}; call(G.css2_1625, undefined, t38690, uint32_t(2)); })}; invoke(t38688, NM(43), SITE(24662), t38689, uint32_t(2)); }); });
}
}
(void)({ const Value t38691 = gl_20841; ({ const Value t38692[] = {Value(1.0), ({ const Value t38693[] = {col_20842, Value(0.0)}; call(G.css2_1625, undefined, t38693, uint32_t(2)); })}; invoke(t38691, NM(43), SITE(24663), t38692, uint32_t(2)); }); });
}
(void)({ const Value t38694 = gl_20841; set(c2_18567->v, NM(25), t38694, SITE(24664)); t38694; });
(void)({ const Value t38695 = c2_18567->v; ({ const Value t38696[] = {Value((num(X_20837) - (r_20834 * 9.0))), Value((num(Y2_20838) - (r_20834 * 9.0))), Value((r_20834 * 18.0)), Value((r_20834 * 18.0))}; invoke(t38695, NM(44), SITE(24665), t38696, uint32_t(4)); }); });
(void)({ Value t38699 = c2_18567->v; ({ const Value t38698 = ({ const Value t38697[] = {col_20842, Value((0.95 * a2_20839))}; call(G.css2_1625, undefined, t38697, uint32_t(2)); }); set(t38699, NM(25), t38698, SITE(24666)); t38698; }); });
if (!truthy(moon3_20835)) {
{
double seen2_20848 = (a2_20839 * (1.0 - num(({ const Value t38700[] = {get(here3_18595->v, NM(186), SITE(24667)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t38700, uint32_t(3)); }))));
if ((seen2_20848 < 0.01)) {
return undefined;
}
double R3_20849 = (r_20834 * 1.5); Value q2_20850 = ({ const Value t38701 = c2_18567->v; ({ const Value t38702[] = {X_20837, Y2_20838, Value(0.0), X_20837, Y2_20838, Value(R3_20849)}; invoke(t38701, NM(42), SITE(24668), t38702, uint32_t(6)); }); }); Value core2_20851 = ({ const Value t38703[] = {get(L3_18624->v, NM(231), SITE(24669)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t38704[] = {Value(0.45), Value(0.95), ({ const Value t38705[] = {sunEl_18607->v, Value((-2.2)), Value(2.2)}; call(G.ease_223, undefined, t38705, uint32_t(3)); })}; call(G.mix3_221, undefined, t38704, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t38703, uint32_t(3)); });
(void)({ const Value t38706 = q2_20850; ({ const Value t38707[] = {Value(0.0), ({ const Value t38708[] = {core2_20851, Value(seen2_20848)}; call(G.css2_1625, undefined, t38708, uint32_t(2)); })}; invoke(t38706, NM(43), SITE(24670), t38707, uint32_t(2)); }); });
(void)({ const Value t38709 = q2_20850; ({ const Value t38710[] = {Value(0.46), ({ const Value t38711[] = {core2_20851, Value(seen2_20848)}; call(G.css2_1625, undefined, t38711, uint32_t(2)); })}; invoke(t38709, NM(43), SITE(24671), t38710, uint32_t(2)); }); });
(void)({ const Value t38712 = q2_20850; ({ const Value t38713[] = {Value(0.64), ({ const Value t38714[] = {({ const Value t38715[] = {core2_20851, get(L3_18624->v, NM(231), SITE(24672)), Value(0.35)}; call(G.mixc2_1626, undefined, t38715, uint32_t(3)); }), Value((0.82 * seen2_20848))}; call(G.css2_1625, undefined, t38714, uint32_t(2)); })}; invoke(t38712, NM(43), SITE(24673), t38713, uint32_t(2)); }); });
(void)({ const Value t38716 = q2_20850; ({ const Value t38717[] = {Value(0.8), ({ const Value t38718[] = {get(L3_18624->v, NM(231), SITE(24674)), Value((0.3 * seen2_20848))}; call(G.css2_1625, undefined, t38718, uint32_t(2)); })}; invoke(t38716, NM(43), SITE(24675), t38717, uint32_t(2)); }); });
(void)({ const Value t38719 = q2_20850; ({ const Value t38720[] = {Value(1.0), ({ const Value t38721[] = {get(L3_18624->v, NM(231), SITE(24676)), Value(0.0)}; call(G.css2_1625, undefined, t38721, uint32_t(2)); })}; invoke(t38719, NM(43), SITE(24677), t38720, uint32_t(2)); }); });
(void)({ const Value t38722 = q2_20850; set(c2_18567->v, NM(25), t38722, SITE(24678)); t38722; });
(void)({ const Value t38723 = c2_18567->v; invoke(t38723, NM(159), SITE(24679), nullptr, uint32_t(0)); });
(void)({ const Value t38724 = c2_18567->v; ({ const Value t38725[] = {X_20837, Y2_20838, Value(R3_20849), Value(0.0), Value(G.TAU33_1688)}; invoke(t38724, NM(175), SITE(24680), t38725, uint32_t(5)); }); });
(void)({ const Value t38726 = c2_18567->v; invoke(t38726, NM(161), SITE(24681), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t38733 = c2_18567->v; ({ const Value t38732 = ({ const Value t38727[] = {({ const Value t38728[] = {col_20842, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1626, undefined, t38728, uint32_t(3)); }), Value(({ double t38731 = ((0.05 + (0.045 * (1.0 - num(({ const Value t38729[] = {get(o_20833, NM(204), SITE(24682)), Value(0.02), Value(0.35)}; call(G.ease_223, undefined, t38729, uint32_t(3)); }))))) * a2_20839); (t38731 * num(({ const Value t38730[] = {get(L3_18624->v, NM(326), SITE(24683)), Value(0.3), Value(1.0)}; call(G.ease_223, undefined, t38730, uint32_t(3)); }))); }))}; call(G.css2_1625, undefined, t38727, uint32_t(2)); }); set(t38733, NM(25), t38732, SITE(24684)); t38732; }); });
(void)({ const Value t38734 = c2_18567->v; invoke(t38734, NM(159), SITE(24685), nullptr, uint32_t(0)); });
(void)({ const Value t38735 = c2_18567->v; ({ const Value t38736[] = {X_20837, Y2_20838, Value(r_20834), Value(0.0), Value(G.TAU33_1688)}; invoke(t38735, NM(175), SITE(24686), t38736, uint32_t(5)); }); });
(void)({ const Value t38737 = c2_18567->v; invoke(t38737, NM(161), SITE(24687), nullptr, uint32_t(0)); });
(void)({ const Value t38738 = c2_18567->v; invoke(t38738, NM(31), SITE(24688), nullptr, uint32_t(0)); });
(void)({ const Value t38739 = c2_18567->v; ({ const Value t38740[] = {X_20837, Y2_20838}; invoke(t38739, NM(180), SITE(24689), t38740, uint32_t(2)); }); });
(void)({ const Value t38741 = c2_18567->v; ({ const Value t38742[] = {Value(({ double t38744 = ((truthy(get(o_20833, NM(515), SITE(24690))) ? 1.0 : (-1.0)) * 0.55); (t38744 * (1.0 - num(({ const Value t38743[] = {get(o_20833, NM(324), SITE(24691)), Value(0.0), Value(1.0)}; call(G.ease_223, undefined, t38743, uint32_t(3)); })))); }))}; invoke(t38741, NM(556), SITE(24692), t38742, uint32_t(1)); }); });
if (!truthy(get(o_20833, NM(515), SITE(24693)))) {
(void)({ const Value t38745 = c2_18567->v; ({ const Value t38746[] = {Value((-1.0)), Value(1.0)}; invoke(t38745, NM(155), SITE(24694), t38746, uint32_t(2)); }); });
}
(void)({ Value t38750 = c2_18567->v; ({ const Value t38749 = ({ const Value t38747[] = {(less(get(o_20833, NM(204), SITE(24695)), Value(0.4), 0) ? ({ const Value t38748[] = {col_20842, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1626, undefined, t38748, uint32_t(3)); }) : col_20842), Value(Jmin(1.0, ((less(get(o_20833, NM(204), SITE(24696)), Value(0.4), 0) ? 1.3 : 0.95) * a2_20839)))}; call(G.css2_1625, undefined, t38747, uint32_t(2)); }); set(t38750, NM(25), t38749, SITE(24697)); t38749; }); });
(void)({ const Value t38751 = c2_18567->v; invoke(t38751, NM(159), SITE(24698), nullptr, uint32_t(0)); });
(void)({ const Value t38752 = c2_18567->v; ({ const Value t38753[] = {Value(0.0), Value(0.0), Value(r_20834), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t38752, NM(175), SITE(24699), t38753, uint32_t(5)); }); });
(void)({ const Value t38754 = c2_18567->v; ({ const Value t38755[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_20833, NM(204), SITE(24700))))))) * r_20834)), Value(r_20834), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_20833, NM(204), SITE(24701)), Value(0.5), 0))}; invoke(t38754, NM(160), SITE(24702), t38755, uint32_t(8)); }); });
(void)({ const Value t38756 = c2_18567->v; invoke(t38756, NM(161), SITE(24703), nullptr, uint32_t(0)); });
(void)({ const Value t38757 = c2_18567->v; invoke(t38757, NM(38), SITE(24704), nullptr, uint32_t(0)); });
return undefined;
}
// farAt 55490
Value f2259(Value X_20863, Value world_18569) { Globals& G = *now_; 
return ({ const Value t38758[] = {({ const Value t38759 = world_18569; ({ const Value t38760[] = {X_20863}; invoke(t38759, NM(116), SITE(24705), t38760, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t38758, uint32_t(1)); });
}
// blocked 55509
bool f2267(Value X_20877, Box* tunnels_18711, Box* stations_18712) { 
for (Walk t38775(tunnels_18711->v); t38775.next();) { Value i_20878 = t38775.now();
if ((less(X_20877, Value((num(get(i_20878, NM(77), SITE(24724))) - 6.0)), 1) && less(X_20877, add(get(i_20878, NM(75), SITE(24725)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t38776(stations_18712->v); t38776.next();) { Value i_20879 = t38776.now();
if ((std::fabs((num(X_20877) - num(get(i_20879, NM(77), SITE(24726))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2267(const Call& c) { (void)c; Box* tunnels_18711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_18712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2267(c[0], tunnels_18711, stations_18712)); }
// function 55542
Value w2276(const Call& c) { (void)c;   const Value st4_18570 = c.fn->held_()[0]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18568 = c.fn->held_()[9]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18569 = c.fn->held_()[11]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_20899 = c[0]; 
return made(SHAPE(360), {Value((num(get(b_20899, NM(197), SITE(24764))) * 0.985)), Value(function(w2277, "draw", 0, {b_20899, st4_18570, Value(reinterpret_cast<uint64_t>(keep4_18677), 0), Value(reinterpret_cast<uint64_t>(big3_18670), 0), Value(reinterpret_cast<uint64_t>(turn5_18584), 0), Value(reinterpret_cast<uint64_t>(sunX_18609), 0), Value(reinterpret_cast<uint64_t>(view10_18605), 0), Value(reinterpret_cast<uint64_t>(along3_18778), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18683), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0), box10_18568, Value(reinterpret_cast<uint64_t>(right_18602), 0), world_18569, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(s2_18590), 0), Value(reinterpret_cast<uint64_t>(v_18577), 0), Value(reinterpret_cast<uint64_t>(vel_18576), 0), Value(reinterpret_cast<uint64_t>(f3_18588), 0), Value(reinterpret_cast<uint64_t>(k_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18580), 0), Value(reinterpret_cast<uint64_t>(PX_18603), 0), Value(reinterpret_cast<uint64_t>(PY_18604), 0), Value(reinterpret_cast<uint64_t>(H0_18597), 0), Value(reinterpret_cast<uint64_t>(yh_18600), 0), Value(reinterpret_cast<uint64_t>(bot_18601), 0), Value(reinterpret_cast<uint64_t>(X02_18701), 0), Value(reinterpret_cast<uint64_t>(X12_18702), 0), Value(reinterpret_cast<uint64_t>(L3_18624), 0), Value(reinterpret_cast<uint64_t>(line8_18662), 0), Value(reinterpret_cast<uint64_t>(pale2_18661), 0), Value(reinterpret_cast<uint64_t>(white2_18618), 0), Value(reinterpret_cast<uint64_t>(here3_18595), 0), Value(reinterpret_cast<uint64_t>(here__18622), 0), Value(reinterpret_cast<uint64_t>(time_18582), 0), Value(reinterpret_cast<uint64_t>(sky2_18606), 0), Value(reinterpret_cast<uint64_t>(lamps3_18637), 0), Value(reinterpret_cast<uint64_t>(lampK_18634), 0), Value(reinterpret_cast<uint64_t>(glare_18641), 0), Value(reinterpret_cast<uint64_t>(thick_18643), 0), Value(reinterpret_cast<uint64_t>(win3_18646), 0), Value(reinterpret_cast<uint64_t>(hour_18642), 0), Value(reinterpret_cast<uint64_t>(dew_18669), 0), Value(reinterpret_cast<uint64_t>(doy_18613), 0), Value(reinterpret_cast<uint64_t>(sunEl_18607), 0), Value(reinterpret_cast<uint64_t>(bare6_18615), 0), Value(reinterpret_cast<uint64_t>(autumn2_18614), 0), Value(reinterpret_cast<uint64_t>(snow2_18616), 0), Value(reinterpret_cast<uint64_t>(ra_18619), 0), Value(reinterpret_cast<uint64_t>(rb_18620), 0), Value(reinterpret_cast<uint64_t>(rt_18621), 0), Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(reinterpret_cast<uint64_t>(now4_18648), 0), Value(reinterpret_cast<uint64_t>(own8_18575), 0), Value(reinterpret_cast<uint64_t>(len2_18586), 0), Value(reinterpret_cast<uint64_t>(water5_18682), 0), Value(reinterpret_cast<uint64_t>(seaNow_18691), 0), Value(reinterpret_cast<uint64_t>(FARS2_18696), 0), Value(reinterpret_cast<uint64_t>(motor_18697), 0), Value(reinterpret_cast<uint64_t>(tone3_18666), 0), Value(reinterpret_cast<uint64_t>(across2_18737), 0), Value(reinterpret_cast<uint64_t>(airy2_18664), 0), Value(reinterpret_cast<uint64_t>(frost_18656), 0), Value(reinterpret_cast<uint64_t>(dry6_18657), 0), Value(reinterpret_cast<uint64_t>(ground5_18659), 0), Value(reinterpret_cast<uint64_t>(rock3_18660), 0), Value(reinterpret_cast<uint64_t>(smear_18667), 0), Value(reinterpret_cast<uint64_t>(ride5_18815), 0), Value(reinterpret_cast<uint64_t>(veh_18817), 0), Value(reinterpret_cast<uint64_t>(folk3_18771), 0), Value(reinterpret_cast<uint64_t>(lives_18767), 0), Value(reinterpret_cast<uint64_t>(herd_18775), 0), Value(reinterpret_cast<uint64_t>(animal_18773), 0), Value(reinterpret_cast<uint64_t>(stroll2_18772), 0), Value(reinterpret_cast<uint64_t>(looks_18770), 0), Value(reinterpret_cast<uint64_t>(dust2_18776), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18777), 0), Value(reinterpret_cast<uint64_t>(headlamp_18819), 0), Value(reinterpret_cast<uint64_t>(near13_18709), 0), Value(reinterpret_cast<uint64_t>(clearOf_18716), 0), Value(reinterpret_cast<uint64_t>(kit__18673), 0)}, 2))});
}
// function 58126
Value w2316(const Call& c) { (void)c;   const Value X_21118 = c.fn->held_()[0];  Value i_21119 = c[0]; 
return Value(((equal(get(i_21119, NM(56), SITE(24820)), TX(52)) && less(X_21118, get(i_21119, NM(77), SITE(24821)), 1)) && less(X_21118, get(i_21119, NM(75), SITE(24822)), 0)));
}
// function 62402
Value w2407(const Call& c) { (void)c;     Value q2_21639 = c[0]; 
return ({ const Value t40030 = get(q2_21639, NM(1514), SITE(25651)); truthy(t40030) ? t40030 : Value(0.0); });
}
// bottom 65400
Value f2548(Value K_22619, Value z_22620, Value i0_22621, Value N8_22622, Value x02_22623, Value dx_22624) { Globals& G = *now_; 
if ((!equal(z_22620, Value(15000.0)) || !(equal(get(({ Value t42053 = get(K_22619, NM(372), SITE(26824)); element(t42053, get(K_22619, NM(373), SITE(26825))); }), NM(1535), SITE(26826)), TX(1941)) || equal(get(({ Value t42054 = get(K_22619, NM(372), SITE(26827)); element(t42054, get(K_22619, NM(375), SITE(26828))); }), NM(1535), SITE(26829)), TX(1941))))) {
return undefined;
}
const Value t42055 = K_22619; needObject(t42055); Value c2_22625 = get(t42055, NM(128), SITE(26830)); Value css12_22626 = get(t42055, NM(233), SITE(26831)); Value L3_22627 = get(t42055, NM(171), SITE(26832)); Value on13_22628 = ({ const Value t42056[] = {K_22619, TX(1940)}; call(G.share2_2020, undefined, t42056, uint32_t(2)); }); Value al_22629 = ({ const Value t42057[] = {get(K_22619, NM(77), SITE(26833))}; call(on13_22628, undefined, t42057, uint32_t(1)); });
if (less(al_22629, Value(0.02), 0)) {
return undefined;
}
Value y02_22630 = ({ const Value t42058 = K_22619; ({ const Value t42059[] = {Value(1700.0), z_22620}; invoke(t42058, NM(297), SITE(26834), t42059, uint32_t(2)); }); }); Value y12_22631 = ({ const Value t42060 = K_22619; ({ const Value t42061[] = {Value(G.RIVER_2011), z_22620}; invoke(t42060, NM(297), SITE(26835), t42061, uint32_t(2)); }); }); Value g_22632 = ({ const Value t42062 = c2_22625; ({ const Value t42063[] = {Value(0.0), y02_22630, Value(0.0), y12_22631}; invoke(t42062, NM(265), SITE(26836), t42063, uint32_t(4)); }); });
(void)({ const Value t42064 = g_22632; ({ const Value t42065[] = {Value(0.0), ({ const Value t42066[] = {get(L3_22627, NM(274), SITE(26837)), Value(0.0)}; call(css12_22626, undefined, t42066, uint32_t(2)); })}; invoke(t42064, NM(43), SITE(26838), t42065, uint32_t(2)); }); });
(void)({ const Value t42067 = g_22632; ({ const Value t42068[] = {Value(1.0), ({ const Value t42069[] = {({ const Value t42070 = K_22619; ({ const Value t42071[] = {get(L3_22627, NM(274), SITE(26839)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L3_22627, NM(263), SITE(26840)))))}; invoke(t42070, NM(234), SITE(26841), t42071, uint32_t(3)); }); }), Value((0.34 * num(al_22629)))}; call(css12_22626, undefined, t42069, uint32_t(2)); })}; invoke(t42067, NM(43), SITE(26842), t42068, uint32_t(2)); }); });
(void)({ const Value t42072 = g_22632; set(c2_22625, NM(25), t42072, SITE(26843)); t42072; });
(void)({ const Value t42073 = c2_22625; ({ const Value t42074[] = {get(get(K_22619, NM(82), SITE(26844)), NM(7), SITE(26845)), y02_22630, Value(({ Value t42075 = get(K_22619, NM(300), SITE(26846)); (num(t42075) - num(get(get(K_22619, NM(82), SITE(26847)), NM(7), SITE(26848)))); })), Value((num(get(K_22619, NM(294), SITE(26849))) - num(y02_22630)))}; invoke(t42073, NM(44), SITE(26850), t42074, uint32_t(4)); }); });
double m3_22633 = ({ Value t42076 = get(K_22619, NM(181), SITE(26851)); (num(t42076) / num(add(z_22620, get(K_22619, NM(285), SITE(26852))))); }); Value sd_22634 = get(get(K_22619, NM(119), SITE(26853)), NM(106), SITE(26854)); double G16_22635 = 900.0;
(void)({ const Value t42077 = c2_22625; invoke(t42077, NM(159), SITE(26855), nullptr, uint32_t(0)); });
{ Box* j_22636 = box(Value((std::floor(((num(i0_22621) * num(dx_22624)) / G16_22635)) - 1.0)));
for (bool t42078 = false;; t42078 = true) { if (t42078) { j_22636 = box(j_22636->v); (j_22636->v = Value((num(j_22636->v) + 1.0)));
 } if (!({ Value t42079 = j_22636->v; less(t42079, Value((((num(add(i0_22621, N8_22622)) * num(dx_22624)) / G16_22635) + 1.0)), 2); })) break;
{

if (less(f2549(0.0, sd_22634, j_22636), Value(0.42), 1)) {
continue;
}
double X_22638 = (num(({ Value t42080 = j_22636->v; add(t42080, f2549(1.0, sd_22634, j_22636)); })) * G16_22635); Value x_22639 = ({ const Value t42081 = K_22619; ({ const Value t42082[] = {Value(X_22638), z_22620}; invoke(t42081, NM(296), SITE(26856), t42082, uint32_t(2)); }); }); double w_22640 = ((200.0 + (500.0 * num(f2549(2.0, sd_22634, j_22636)))) * m3_22633); Value y_22641 = ({ const Value t42083 = K_22619; ({ const Value t42084[] = {Value(({ double t42085 = (G.RIVER_2011 - 40.0); (t42085 + (90.0 * num(f2549(3.0, sd_22634, j_22636)))); })), z_22620}; invoke(t42083, NM(297), SITE(26857), t42084, uint32_t(2)); }); });
(void)({ const Value t42086 = c2_22625; ({ const Value t42087[] = {Value((num(x_22639) - (w_22640 / 2.0))), y_22641}; invoke(t42086, NM(166), SITE(26858), t42087, uint32_t(2)); }); });
(void)({ const Value t42088 = c2_22625; ({ const Value t42089[] = {x_22639, Value((num(y_22641) - 1.3)), add(x_22639, Value((w_22640 / 2.0))), add(y_22641, Value(0.4))}; invoke(t42088, NM(212), SITE(26859), t42089, uint32_t(4)); }); });
(void)({ const Value t42090 = c2_22625; ({ const Value t42091[] = {x_22639, add(y_22641, Value(1.0)), Value((num(x_22639) - (w_22640 / 2.0))), y_22641}; invoke(t42090, NM(212), SITE(26860), t42091, uint32_t(4)); }); });
}
} }
(void)({ const Value t42095 = ({ const Value t42092[] = {({ const Value t42093 = K_22619; ({ const Value t42094[] = {get(L3_22627, NM(274), SITE(26861)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L3_22627, NM(263), SITE(26862)))))}; invoke(t42093, NM(234), SITE(26863), t42094, uint32_t(3)); }); }), Value((0.6 * num(al_22629)))}; call(css12_22626, undefined, t42092, uint32_t(2)); }); set(c2_22625, NM(25), t42095, SITE(26864)); t42095; });
(void)({ const Value t42096 = c2_22625; invoke(t42096, NM(161), SITE(26865), nullptr, uint32_t(0)); });
return undefined;
}
// at14 73123
Value f2706(double a2_23762, double v_23763, Value l1_23747, Value r12_23748, Value l2_23749, Value r22_23750, Value ya_23751, Value yb_23752, Value yc_23753, Value yd_23754) { Globals& G = *now_; 
return listed({({ const Value t44493[] = {({ const Value t44494[] = {l1_23747, r12_23748, Value(a2_23762)}; call(G.mix3_221, undefined, t44494, uint32_t(3)); }), ({ const Value t44495[] = {l2_23749, r22_23750, Value(a2_23762)}; call(G.mix3_221, undefined, t44495, uint32_t(3)); }), Value(v_23763)}; call(G.mix3_221, undefined, t44493, uint32_t(3)); }), ({ const Value t44496[] = {({ const Value t44497[] = {ya_23751, yb_23752, Value(a2_23762)}; call(G.mix3_221, undefined, t44497, uint32_t(3)); }), ({ const Value t44498[] = {yc_23753, yd_23754, Value(a2_23762)}; call(G.mix3_221, undefined, t44498, uint32_t(3)); }), Value(v_23763)}; call(G.mix3_221, undefined, t44496, uint32_t(3)); })});
}
// karst 73263
Value f2717(Value K_23823, Value n3_23824, Value z_23825, Value i0_23826, Value N8_23827, Value x02_23828, Value dx_23829, Value SP_23830, Value Y_23831, bool isles2_23832, Value stacks2_23833) { Globals& G = *now_; 
const Value t44628 = listOf((truthy(stacks2_23833) ? element(G.STACKS_2271, z_23825) : element(G.KARST_2269, z_23825))); Value G16_23834 = element(t44628, 0.0); Value p_23835 = element(t44628, 1.0); Value lo_23836 = element(t44628, 2.0); Value hi_23837 = element(t44628, 3.0); Value sd_23838 = get(get(K_23823, NM(119), SITE(28465)), NM(106), SITE(28466)); double m3_23839 = ({ Value t44629 = get(K_23823, NM(181), SITE(28467)); (num(t44629) / num(add(z_23825, get(K_23823, NM(285), SITE(28468))))); }); Value sun_23840 = ({ const Value t44630[] = {K_23823}; call(G.sunSide2_2242, undefined, t44630, uint32_t(1)); }); Value l_23841 = Value(array());
{ Box* i_23842 = box(Value((std::floor(((num(i0_23826) * num(dx_23829)) / num(G16_23834))) - 1.0)));
for (bool t44631 = false;; t44631 = true) { if (t44631) { i_23842 = box(i_23842->v); (i_23842->v = Value((num(i_23842->v) + 1.0)));
 } if (!({ Value t44632 = i_23842->v; less(t44632, Value((std::ceil(((num(add(i0_23826, N8_23827)) * num(dx_23829)) / num(G16_23834))) + 1.0)), 2); })) break;
{
Value r_23843 = Value(function(w2718, "r", 1, {sd_23838, n3_23824, Value(reinterpret_cast<uint64_t>(i_23842), 0)}, 2)); double X_23844 = (num(({ Value t44633 = add(i_23842->v, Value(0.1)); add(t44633, Value((0.8 * num(f2718(Value(1.0), sd_23838, n3_23824, i_23842))))); })) * num(G16_23834)); Value a2_23845 = ({ const Value t44634 = get(K_23823, NM(119), SITE(28469)); ({ const Value t44635[] = {Value(X_23844), Value(function(w2719, "", 1, {stacks2_23833, Value(isles2_23832)}, 2))}; invoke(t44634, NM(302), SITE(28470), t44635, uint32_t(2)); }); });
if (((less(f2718(Value(0.0), sd_23838, n3_23824, i_23842), p_23835, 1) || less(a2_23845, Value((truthy(stacks2_23833) ? 0.5 : 0.2)), 0)) || (truthy(stacks2_23833) ? less(({ const Value t44636[] = {sd_23838, Value(1911.0), add(Value((X_23844 / 2100.0)), z_23825)}; call(G.noise_225, undefined, t44636, uint32_t(3)); }), Value((-0.34)), 0) : !truthy(({ const Value t44637[] = {sd_23838, Value(X_23844), (isles2_23832 ? Value(0.62) : a2_23845)}; call(G.towering_2270, undefined, t44637, uint32_t(3)); }))))) {
continue;
}
double h4_23846 = ((num(({ const Value t44638[] = {lo_23836, hi_23837, Value(Jpow(num(f2718(Value(3.0), sd_23838, n3_23824, i_23842)), 1.5))}; call(G.mix3_221, undefined, t44638, uint32_t(3)); })) * m3_23839) * (isles2_23832 ? 0.8 : 1.0)); Value x_23847 = ({ const Value t44639 = K_23823; ({ const Value t44640[] = {Value(X_23844), z_23825}; invoke(t44639, NM(296), SITE(28471), t44640, uint32_t(2)); }); }); Value y_23848 = (isles2_23832 ? add(({ const Value t44641 = K_23823; ({ const Value t44642[] = {Value(0.0), z_23825}; invoke(t44641, NM(297), SITE(28472), t44642, uint32_t(2)); }); }), Value(0.5)) : add(element(Y_23831, ({ const Value t44643[] = {Value(Jround(((num(x_23847) - num(x02_23828)) / num(SP_23830)))), Value(0.0), Value((num(N8_23827) - 1.0))}; call(G.clamp4_220, undefined, t44643, uint32_t(3)); })), Value(1.6)));
if ((less(x_23847, Value((num(get(get(K_23823, NM(82), SITE(28473)), NM(7), SITE(28474))) - (h4_23846 * 1.5))), 0) || less(x_23847, add(get(K_23823, NM(300), SITE(28475)), Value((h4_23846 * 1.5))), 1))) {
continue;
}
(void)({ const Value t44644 = l_23841; ({ const Value t44645[] = {listed({x_23847, y_23848, Value(h4_23846), i_23842->v, r_23843})}; invoke(t44644, NM(2), SITE(28476), t44645, uint32_t(1)); }); });
if (less(f2718(Value(6.0), sd_23838, n3_23824, i_23842), Value(0.5), 0)) {
(void)({ const Value t44646 = l_23841; ({ const Value t44647[] = {listed({add(x_23847, Value(({ double t44648 = (h4_23846 * (less(f2718(Value(7.0), sd_23838, n3_23824, i_23842), Value(0.5), 0) ? (-1.0) : 1.0)); (t44648 * (0.5 + (0.3 * num(f2718(Value(8.0), sd_23838, n3_23824, i_23842))))); }))), y_23848, Value((h4_23846 * (0.42 + (0.3 * num(f2718(Value(9.0), sd_23838, n3_23824, i_23842)))))), add(i_23842->v, Value(5000.0)), r_23843})}; invoke(t44646, NM(2), SITE(28477), t44647, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t44649 = l_23841; ({ const Value t44650[] = {Value(function(w2720, "", 2, {}, 2))}; invoke(t44649, NM(67), SITE(28478), t44650, uint32_t(1)); }); });
for (Walk t44651(l_23841); t44651.next();) { const Value t44652 = listOf(t44651.now()); Value x_23853 = element(t44652, 0.0); Value y_23854 = element(t44652, 1.0); Value h4_23855 = element(t44652, 2.0); Value i_23856 = element(t44652, 3.0); Value r_23857 = element(t44652, 4.0);
{
(void)({ double t44655 = (num(h4_23855) * num(({ const Value t44653[] = {Value(0.55), Value(1.25), ({ const Value t44654[] = {i_23856, Value(4.0)}; call(G.hash_224, undefined, t44654, uint32_t(2)); })}; call(G.mix3_221, undefined, t44653, uint32_t(3)); }))); f2711(K_23823, x_23853, y_23854, t44655, h4_23855, made(SHAPE(443), {add(Value((num(i_23856) * 31.0)), n3_23824), z_23825, sun_23840, Value(isles2_23832)})); });
if (isles2_23832) {
{
(void)({ Value t44661 = get(K_23823, NM(128), SITE(28485)); ({ const Value t44660 = ({ const Value t44656 = K_23823; ({ const Value t44657[] = {({ const Value t44658 = K_23823; ({ const Value t44659[] = {get(get(K_23823, NM(171), SITE(28479)), NM(48), SITE(28480)), G.WHITE12_2228, Value((0.5 * num(get(get(K_23823, NM(171), SITE(28481)), NM(263), SITE(28482)))))}; invoke(t44658, NM(234), SITE(28483), t44659, uint32_t(3)); }); }), Value(0.35)}; invoke(t44656, NM(233), SITE(28484), t44657, uint32_t(2)); }); }); set(t44661, NM(25), t44660, SITE(28486)); t44660; }); });
(void)({ const Value t44662 = get(K_23823, NM(128), SITE(28487)); ({ const Value t44663[] = {Value((num(x_23853) - (num(h4_23855) * 0.5))), y_23854, h4_23855, Value(0.9)}; invoke(t44662, NM(44), SITE(28488), t44663, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// wall 73429
Value f2734(Value K_23977, Value z_23978, Value i0_23979, Value N8_23980, Value x02_23981, Value dx_23982, Value SP_23983, Value Y_23984) { Globals& G = *now_; 
const Value t44925 = K_23977; needObject(t44925); Value c2_23985 = get(t44925, NM(128), SITE(28640)); Value L3_23986 = get(t44925, NM(171), SITE(28641)); Value css12_23987 = get(t44925, NM(233), SITE(28642)); Value mixc16_23988 = get(t44925, NM(234), SITE(28643)); Value tone3_23989 = get(t44925, NM(284), SITE(28644)); Value world_23990 = get(t44925, NM(119), SITE(28645)); Value sd_23991 = add(get(world_23990, NM(106), SITE(28646)), z_23978); double m3_23992 = ({ Value t44926 = get(K_23977, NM(181), SITE(28647)); (num(t44926) / num(add(z_23978, get(K_23977, NM(285), SITE(28648))))); }); bool deepRow_23993 = less(z_23978, Value(100.0), 1); double G16_23994 = (deepRow_23993 ? 7.5 : (less(z_23978, Value(80.0), 1) ? 4.6 : 2.3)); Value tall2_23995 = (deepRow_23993 ? listed({Value(9.0), Value(8.5)}) : (less(z_23978, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_23996 = Value(array()); Value share6_23997 = ({ const Value t44928 = get(K_23977, NM(78), SITE(28651)); Value t44927 = get(t44928, NM(1556), SITE(28649)); if (!truthy(t44927)) { t44927 = construct(global(NM(396), SITE(28652)), nullptr, uint32_t(0)); set(t44928, NM(1556), t44927, SITE(28650)); } t44927; }); Value block7_23998 = ({ const Value t44931 = ({ const Value t44929 = get(K_23977, NM(197), SITE(28653)); ({ const Value t44930[] = {Value(function(w2735, "", 1, {z_23978}, 2))}; invoke(t44929, NM(52), SITE(28654), t44930, uint32_t(1)); }); }); ({ const Value t44932[] = {Value(function(w2736, "", 1, {}, 2))}; invoke(t44931, NM(16), SITE(28655), t44932, uint32_t(1)); }); });
{ double k_24007 = (std::floor(((num(i0_23979) * num(dx_23982)) / G16_23994)) - 1.0);
for (; ({ double t44934 = k_24007; (t44934 <= (std::ceil(((num(add(i0_23979, N8_23980)) * num(dx_23982)) / G16_23994)) + 1.0)); }); (k_24007 = (k_24007 + 1.0))) {
{
double X_24008 = (k_24007 * G16_23994); Value key7_24009 = add(add(Value(k_24007), TX(115)), z_23978);
Value h4_24010 = ({ const Value t44935 = share6_23997; ({ const Value t44936[] = {key7_24009}; invoke(t44935, NM(176), SITE(28656), t44936, uint32_t(1)); }); });
if (({ Value t44937 = h4_24010; equal(t44937, ({ 0.0; undefined; })); })) {
{
Value a2_24011 = ({ const Value t44938 = world_23990; ({ const Value t44939[] = {Value(X_24008), Value(function(w2737, "", 1, {}, 2))}; invoke(t44938, NM(302), SITE(28657), t44939, uint32_t(2)); }); }); double g2_24012 = ({ double t44942 = (num(({ const Value t44940[] = {sd_23991, Value(1940.0), Value((X_24008 / 150.0))}; call(G.noise_225, undefined, t44940, uint32_t(3)); })) * 0.9); (t44942 + (num(({ const Value t44941[] = {sd_23991, Value(1941.0), Value((X_24008 / 47.0))}; call(G.noise_225, undefined, t44941, uint32_t(3)); })) * 0.4)); });
(void)(h4_24010 = Value((less(a2_24011, Value(0.05), 0) ? 0.0 : ({ double t44956 = ({ double t44952 = ({ Value t44947 = ({ const Value t44943[] = {Value(g2_24012), Value((0.62 - (1.25 * num(a2_24011)))), Value((0.95 - (1.25 * num(a2_24011))))}; call(G.ease_223, undefined, t44943, uint32_t(3)); }); (num(t44947) * num(({ const Value t44944[] = {({ const Value t44945 = get(K_23977, NM(78), SITE(28658)); ({ const Value t44946[] = {Value(X_24008), z_23978}; invoke(t44945, NM(371), SITE(28659), t44946, uint32_t(2)); }); })}; call(G.clamp4_220, undefined, t44944, uint32_t(1)); }))); }); (t44952 * ((less(({ const Value t44948 = get(K_23977, NM(78), SITE(28660)); ({ const Value t44949[] = {Value(X_24008), z_23978}; invoke(t44948, NM(306), SITE(28661), t44949, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t44950 = get(K_23977, NM(78), SITE(28662)); ({ const Value t44951[] = {Value(X_24008), z_23978}; invoke(t44950, NM(53), SITE(28663), t44951, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t44956 * num(({ Value t44955 = element(tall2_23995, 0.0); add(t44955, Value(({ Value t44954 = element(tall2_23995, 1.0); (num(t44954) * num(({ const Value t44953[] = {sd_23991, Value(1942.0), Value(k_24007)}; call(G.hash_224, undefined, t44953, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_23997, NM(177), SITE(28664)), Value(4000.0), 1)) {
(void)({ const Value t44957 = share6_23997; invoke(t44957, NM(178), SITE(28665), nullptr, uint32_t(0)); });
}
(void)({ const Value t44958 = share6_23997; ({ const Value t44959[] = {key7_24009, h4_24010}; invoke(t44958, NM(179), SITE(28666), t44959, uint32_t(2)); }); });
}
}
for (Walk t44960(block7_23998); t44960.next();) { const Value t44961 = listOf(t44960.now()); Value p_24014 = element(t44961, 0.0); Value q2_24015 = element(t44961, 1.0);
{
double e_24016 = ({ double t44962 = (num(p_24014) - X_24008); Jmax(t44962, (X_24008 - num(q2_24015))); });
if ((e_24016 < 26.0)) {
(void)(h4_24010 = Value(({ Value t44964 = h4_24010; (num(t44964) * num(({ const Value t44963[] = {Value((e_24016 / 26.0))}; call(G.clamp4_220, undefined, t44963, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t44965 = l_23996; ({ const Value t44966[] = {listed({({ const Value t44967 = K_23977; ({ const Value t44968[] = {Value(X_24008), z_23978}; invoke(t44967, NM(296), SITE(28667), t44968, uint32_t(2)); }); }), element(Y_23984, ({ const Value t44969[] = {Value((Jround((X_24008 / num(dx_23982))) - num(i0_23979))), Value(0.0), Value((num(N8_23980) - 1.0))}; call(G.clamp4_220, undefined, t44969, uint32_t(3)); })), h4_24010, Value(k_24007)})}; invoke(t44965, NM(2), SITE(28668), t44966, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t44970 = l_23996; ({ const Value t44971[] = {Value(function(w2738, "", 1, {tall2_23995}, 2))}; invoke(t44970, NM(55), SITE(28669), t44971, uint32_t(1)); }); }))) {
return undefined;
}
double W8_23999 = (G16_23994 * m3_23992); Value leaf4_24000 = ({ const Value t44972[] = {({ const Value t44973[] = {z_23978, ({ const Value t44974 = L3_23986; ({ const Value t44975[] = {(deepRow_23993 ? listed({Value(69.0), Value(85.0), Value(53.0)}) : (less(z_23978, Value(80.0), 1) ? listed({Value(81.0), Value(98.0), Value(59.0)}) : listed({Value(98.0), Value(118.0), Value(70.0)})))}; invoke(t44974, NM(267), SITE(28670), t44975, uint32_t(1)); }); })}; call(tone3_23989, undefined, t44973, uint32_t(2)); }), get(L3_23986, NM(78), SITE(28671)), Value((0.12 + (0.4 * (1.0 - num(get(L3_23986, NM(263), SITE(28672)))))))}; call(mixc16_23988, undefined, t44972, uint32_t(3)); }); Value deep4_24001 = ({ const Value t44976[] = {leaf4_24000, ({ const Value t44977[] = {get(L3_23986, NM(78), SITE(28673)), G.BLACK11_2230, Value(0.3)}; call(mixc16_23988, undefined, t44977, uint32_t(3)); }), Value(0.48)}; call(mixc16_23988, undefined, t44976, uint32_t(3)); }); double ys_24002 = num(({ const Value t44978 = global(NM(14), SITE(28674)); ({ Arr* t44979 = array(1); spread(t44979, ({ const Value t44980 = l_23996; ({ const Value t44981[] = {Value(function(w2739, "", 1, {Value(m3_23992)}, 2))}; invoke(t44980, NM(16), SITE(28675), t44981, uint32_t(1)); }); })); const Value t44979r = invoke(t44978, NM(287), SITE(28676), t44979->a, uint32_t(t44979->n)); keep(t44979); t44979r; }); })); Value g_24003 = ({ const Value t44982 = c2_23985; ({ const Value t44983[] = {Value(0.0), Value(ys_24002), Value(0.0), ({ const Value t44984 = global(NM(14), SITE(28677)); ({ Arr* t44985 = array(1); spread(t44985, ({ const Value t44986 = l_23996; ({ const Value t44987[] = {Value(function(w2740, "", 1, {}, 2))}; invoke(t44986, NM(16), SITE(28678), t44987, uint32_t(1)); }); })); const Value t44985r = invoke(t44984, NM(288), SITE(28679), t44985->a, uint32_t(t44985->n)); keep(t44985); t44985r; }); })}; invoke(t44982, NM(265), SITE(28680), t44983, uint32_t(4)); }); });
(void)({ const Value t44988 = g_24003; ({ const Value t44989[] = {Value(0.0), ({ const Value t44990[] = {leaf4_24000}; call(css12_23987, undefined, t44990, uint32_t(1)); })}; invoke(t44988, NM(43), SITE(28681), t44989, uint32_t(2)); }); });
(void)({ const Value t44991 = g_24003; ({ const Value t44992[] = {Value(0.45), ({ const Value t44993[] = {({ const Value t44994[] = {leaf4_24000, deep4_24001, Value(0.4)}; call(mixc16_23988, undefined, t44994, uint32_t(3)); })}; call(css12_23987, undefined, t44993, uint32_t(1)); })}; invoke(t44991, NM(43), SITE(28682), t44992, uint32_t(2)); }); });
(void)({ const Value t44995 = g_24003; ({ const Value t44996[] = {Value(1.0), ({ const Value t44997[] = {deep4_24001}; call(css12_23987, undefined, t44997, uint32_t(1)); })}; invoke(t44995, NM(43), SITE(28683), t44996, uint32_t(2)); }); });

(void)({ const Value t44998 = c2_23985; invoke(t44998, NM(159), SITE(28684), nullptr, uint32_t(0)); });
for (Walk t44999(l_23996); t44999.next();) { const Value t45000 = listOf(t44999.now()); Value x_24021 = element(t45000, 0.0); Value y_24022 = element(t45000, 1.0); Value h4_24023 = element(t45000, 2.0); Value k_24024 = element(t45000, 3.0);
{
if (((less(h4_24023, Value((num(element(tall2_23995, 0.0)) * 0.5)), 0) || less(x_24021, Value((num(get(get(K_23977, NM(82), SITE(28685)), NM(7), SITE(28686))) - (W8_23999 * 2.0))), 0)) || less(x_24021, add(get(K_23977, NM(300), SITE(28687)), Value((W8_23999 * 2.0))), 1))) {
continue;
}
double b_24026 = (num(h4_24023) * m3_23992);
(void)({ const Value t45001 = c2_23985; ({ const Value t45002[] = {Value((num(x_24021) - (W8_23999 * 0.75))), add(y_24022, Value(2.0))}; invoke(t45001, NM(166), SITE(28688), t45002, uint32_t(2)); }); });
(void)({ const Value t45003 = c2_23985; ({ const Value t45004[] = {Value((num(x_24021) - (W8_23999 * 0.5))), Value((num(y_24022) - (b_24026 * 0.6)))}; invoke(t45003, NM(165), SITE(28689), t45004, uint32_t(2)); }); });
(void)({ const Value t45005 = c2_23985; ({ const Value t45006[] = {add(x_24021, Value((W8_23999 * 0.5))), Value((num(y_24022) - (b_24026 * 0.6)))}; invoke(t45005, NM(165), SITE(28690), t45006, uint32_t(2)); }); });
(void)({ const Value t45007 = c2_23985; ({ const Value t45008[] = {add(x_24021, Value((W8_23999 * 0.75))), add(y_24022, Value(2.0))}; invoke(t45007, NM(165), SITE(28691), t45008, uint32_t(2)); }); });
(void)({ const Value t45009 = c2_23985; invoke(t45009, NM(164), SITE(28692), nullptr, uint32_t(0)); });
{ double e_24028 = 0.0;
for (; (e_24028 < 3.0); (e_24028 = (e_24028 + 1.0))) {
{
double w_24029 = (W8_23999 * (0.42 + (0.4 * num(f2742(e_24028, sd_23991, k_24024))))); double v_24030 = (b_24026 * (0.16 + (0.12 * num(f2742((e_24028 + 3.0), sd_23991, k_24024))))); Value X_24031 = ({ Value t45011 = add(x_24021, Value((((e_24028 - 1.0) * W8_23999) * 0.42))); add(t45011, Value((((num(f2742((e_24028 + 6.0), sd_23991, k_24024)) - 0.5) * W8_23999) * 0.3))); }); double T4_24032 = (num(y_24022) - (b_24026 * ((e_24028 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2742((e_24028 + 9.0), sd_23991, k_24024)))))));
(void)({ const Value t45012 = c2_23985; ({ const Value t45013[] = {add(X_24031, Value(w_24029)), Value(T4_24032)}; invoke(t45012, NM(166), SITE(28693), t45013, uint32_t(2)); }); });
(void)({ const Value t45014 = c2_23985; ({ const Value t45015[] = {X_24031, Value(T4_24032), Value(w_24029), Value(v_24030), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t45014, NM(160), SITE(28694), t45015, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t45016 = g_24003; set(c2_23985, NM(25), t45016, SITE(28695)); t45016; });
(void)({ const Value t45017 = c2_23985; invoke(t45017, NM(161), SITE(28696), nullptr, uint32_t(0)); });
(void)({ const Value t45018 = c2_23985; invoke(t45018, NM(159), SITE(28697), nullptr, uint32_t(0)); });
for (Walk t45019(l_23996); t45019.next();) { Value q2_24033 = t45019.now();
{
if (((less(z_23978, Value(80.0), 0) || less(element(q2_24033, 2.0), Value(2.4), 0)) || !f2741(q2_24033, K_23977, W8_23999))) {
continue;
}
{ Box* e_24034 = box(Value(0.0));
for (bool t45020 = false;; t45020 = true) { if (t45020) { e_24034 = box(e_24034->v); (e_24034->v = Value((num(e_24034->v) + 1.0)));
 } if (!less(e_24034->v, Value(2.0), 0)) break;
{

if (less(f2743(0.0, sd_23991, q2_24033, e_24034), Value(0.72), 1)) {
continue;
}
double w_24036 = (W8_23999 * (0.3 + (0.28 * num(f2743(1.0, sd_23991, q2_24033, e_24034))))); Value x_24037 = ({ Value t45021 = element(q2_24033, 0.0); add(t45021, Value(((num(f2743(2.0, sd_23991, q2_24033, e_24034)) - 0.5) * W8_23999))); }); double y_24038 = ({ Value t45023 = element(q2_24033, 1.0); (num(t45023) - ({ double t45022 = (num(element(q2_24033, 2.0)) * m3_23992); (t45022 * (0.24 + (0.42 * num(f2743(3.0, sd_23991, q2_24033, e_24034))))); })); });
(void)({ const Value t45024 = c2_23985; ({ const Value t45025[] = {Value((num(x_24037) - w_24036)), Value((y_24038 + (w_24036 * 0.4)))}; invoke(t45024, NM(166), SITE(28698), t45025, uint32_t(2)); }); });
(void)({ const Value t45026 = c2_23985; ({ const Value t45027[] = {Value((num(x_24037) - (w_24036 * 0.9))), Value((y_24038 - (w_24036 * 0.3))), Value((num(x_24037) - (w_24036 * 0.3))), Value((y_24038 - (w_24036 * 0.5))), add(x_24037, Value((w_24036 * 0.1))), Value((y_24038 - (w_24036 * 0.44)))}; invoke(t45026, NM(213), SITE(28699), t45027, uint32_t(6)); }); });
(void)({ const Value t45028 = c2_23985; ({ const Value t45029[] = {add(x_24037, Value((w_24036 * 0.6))), Value((y_24038 - (w_24036 * 0.4))), add(x_24037, Value(w_24036)), Value(y_24038), add(x_24037, Value(w_24036)), Value((y_24038 + (w_24036 * 0.3)))}; invoke(t45028, NM(213), SITE(28700), t45029, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t45034 = ({ const Value t45030[] = {({ const Value t45031[] = {leaf4_24000, ({ const Value t45032 = L3_23986; ({ const Value t45033[] = {listed({Value(158.0), Value(182.0), Value(115.0)})}; invoke(t45032, NM(267), SITE(28701), t45033, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_23988, undefined, t45031, uint32_t(3)); }), Value(((0.5 * num(get(L3_23986, NM(263), SITE(28702)))) + 0.08))}; call(css12_23987, undefined, t45030, uint32_t(2)); }); set(c2_23985, NM(158), t45034, SITE(28703)); t45034; });
(void)({ const double t45035 = 0.9; set(c2_23985, NM(162), Value(t45035), SITE(28704)); t45035; });
(void)({ const Value t45036 = c2_23985; invoke(t45036, NM(163), SITE(28705), nullptr, uint32_t(0)); });
if (!deepRow_23993) {
return undefined;
}
(void)({ const Value t45037 = c2_23985; invoke(t45037, NM(159), SITE(28706), nullptr, uint32_t(0)); });
for (Walk t45038(l_23996); t45038.next();) { Value q2_24040 = t45038.now();
{
if (((less(element(q2_24040, 2.0), Value(6.0), 0) || !f2741(q2_24040, K_23977, W8_23999)) || less(({ const Value t45039[] = {sd_23991, Value(1947.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45039, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_24041 = ({ Value t45041 = element(q2_24040, 0.0); add(t45041, Value(((num(({ const Value t45040[] = {sd_23991, Value(1948.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45040, uint32_t(3)); })) - 0.5) * W8_23999))); }); double w_24042 = ((0.14 + (0.2 * num(({ const Value t45042[] = {sd_23991, Value(1949.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45042, uint32_t(3)); })))) * m3_23992); double h4_24043 = ({ double t45044 = (num(element(q2_24040, 2.0)) * m3_23992); (t45044 * (0.42 + (0.2 * num(({ const Value t45043[] = {sd_23991, Value(1938.0), element(q2_24040, 3.0)}; call(G.hash_224, undefined, t45043, uint32_t(3)); }))))); });
(void)({ const Value t45045 = c2_23985; ({ const Value t45046[] = {Value((num(x_24041) - (w_24042 * 1.8))), add(element(q2_24040, 1.0), Value(2.0))}; invoke(t45045, NM(166), SITE(28707), t45046, uint32_t(2)); }); });
(void)({ const Value t45047 = c2_23985; ({ const Value t45048[] = {Value((num(x_24041) - (w_24042 * 0.7))), Value((num(element(q2_24040, 1.0)) - (h4_24043 * 0.3)))}; invoke(t45047, NM(165), SITE(28708), t45048, uint32_t(2)); }); });
(void)({ const Value t45049 = c2_23985; ({ const Value t45050[] = {Value((num(x_24041) - (w_24042 * 0.5))), Value((num(element(q2_24040, 1.0)) - h4_24043))}; invoke(t45049, NM(165), SITE(28709), t45050, uint32_t(2)); }); });
(void)({ const Value t45051 = c2_23985; ({ const Value t45052[] = {add(x_24041, Value((w_24042 * 0.5))), Value((num(element(q2_24040, 1.0)) - h4_24043))}; invoke(t45051, NM(165), SITE(28710), t45052, uint32_t(2)); }); });
(void)({ const Value t45053 = c2_23985; ({ const Value t45054[] = {add(x_24041, Value((w_24042 * 0.7))), Value((num(element(q2_24040, 1.0)) - (h4_24043 * 0.3)))}; invoke(t45053, NM(165), SITE(28711), t45054, uint32_t(2)); }); });
(void)({ const Value t45055 = c2_23985; ({ const Value t45056[] = {add(x_24041, Value((w_24042 * 1.8))), add(element(q2_24040, 1.0), Value(2.0))}; invoke(t45055, NM(165), SITE(28712), t45056, uint32_t(2)); }); });
}
}
(void)({ const Value t45062 = ({ const Value t45057[] = {({ const Value t45058[] = {({ const Value t45059[] = {z_23978, ({ const Value t45060 = L3_23986; ({ const Value t45061[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t45060, NM(267), SITE(28713), t45061, uint32_t(1)); }); })}; call(tone3_23989, undefined, t45059, uint32_t(2)); }), get(L3_23986, NM(78), SITE(28714)), Value((0.34 + (0.4 * (1.0 - num(get(L3_23986, NM(263), SITE(28715)))))))}; call(mixc16_23988, undefined, t45058, uint32_t(3)); }), Value(0.75)}; call(css12_23987, undefined, t45057, uint32_t(2)); }); set(c2_23985, NM(25), t45062, SITE(28716)); t45062; });
(void)({ const Value t45063 = c2_23985; invoke(t45063, NM(161), SITE(28717), nullptr, uint32_t(0)); });
(void)({ const Value t45064 = c2_23985; invoke(t45064, NM(159), SITE(28718), nullptr, uint32_t(0)); });
for (Walk t45065(l_23996); t45065.next();) { Value q2_24044 = t45065.now();
{
if ((less(element(q2_24044, 2.0), Value(5.0), 0) || !f2741(q2_24044, K_23977, W8_23999))) {
continue;
}
{ Box* e_24045 = box(Value(0.0));
for (bool t45066 = false;; t45066 = true) { if (t45066) { e_24045 = box(e_24045->v); (e_24045->v = Value((num(e_24045->v) + 1.0)));
 } if (!less(e_24045->v, Value(2.0), 0)) break;
{

if (less(f2744(0.0, sd_23991, q2_24044, e_24045), Value(0.4), 1)) {
continue;
}
Value x_24047 = ({ Value t45067 = element(q2_24044, 0.0); add(t45067, Value(((num(f2744(1.0, sd_23991, q2_24044, e_24045)) - 0.5) * W8_23999))); }); double y_24048 = ({ Value t45069 = element(q2_24044, 1.0); (num(t45069) - ({ double t45068 = (num(element(q2_24044, 2.0)) * m3_23992); (t45068 * (0.55 + (0.2 * num(f2744(2.0, sd_23991, q2_24044, e_24045))))); })); }); double h4_24049 = ({ double t45070 = (num(element(q2_24044, 2.0)) * m3_23992); (t45070 * (0.2 + (0.3 * num(f2744(3.0, sd_23991, q2_24044, e_24045))))); });
(void)({ const Value t45071 = c2_23985; ({ const Value t45072[] = {x_24047, Value(y_24048)}; invoke(t45071, NM(166), SITE(28719), t45072, uint32_t(2)); }); });
(void)({ const Value t45073 = c2_23985; ({ const Value t45074[] = {add(x_24047, Value(1.5)), Value((y_24048 + (h4_24049 * 0.5))), add(x_24047, Value((0.8 * std::sin(num(({ double t45075 = (num(get(K_23977, NM(123), SITE(28720))) * 0.7); add(Value(t45075), element(q2_24044, 3.0)); })))))), Value((y_24048 + h4_24049))}; invoke(t45073, NM(212), SITE(28721), t45074, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t45078 = ({ const Value t45076[] = {({ const Value t45077[] = {leaf4_24000, G.BLACK11_2230, Value(0.45)}; call(mixc16_23988, undefined, t45077, uint32_t(3)); }), Value(0.7)}; call(css12_23987, undefined, t45076, uint32_t(2)); }); set(c2_23985, NM(158), t45078, SITE(28722)); t45078; });
(void)({ const double t45079 = 0.8; set(c2_23985, NM(162), Value(t45079), SITE(28723)); t45079; });
(void)({ const Value t45080 = c2_23985; invoke(t45080, NM(163), SITE(28724), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 75236
Value f2779(double X_24394, Value K_24378) { Globals& G = *now_; 
return ({ const Value t45939 = ({ const Value t45936[] = {K_24378, Value(X_24394)}; call(G.homeAt_308, undefined, t45936, uint32_t(2)); }); !truthy(t45939) ? t45939 : ({ const Value t45937 = K_24378; ({ const Value t45938[] = {Value(X_24394), Value(14.0)}; invoke(t45937, NM(305), SITE(29214), t45938, uint32_t(2)); }); }); });
}
// spread2 83416
double f2929(double n3_25815, Box* i_25808, Value world_25796) { Globals& G = *now_; 
Value v_25816 = ({ double t48772 = ((num(i_25808->v) * 0.6180339887) * ((n3_25815 == 1.0) ? 1.0 : 2.0)); add(Value(t48772), ({ const Value t48771[] = {get(world_25796, NM(106), SITE(30848)), Value(2370.0), Value(n3_25815)}; call(G.hash_224, undefined, t48771, uint32_t(3)); })); });
return (num(v_25816) - std::floor(num(v_25816)));
}
// function 87321
Value w3013(const Call& c) { (void)c;   Box* S37_26496 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_26580 = c[0]; Value __26581 = c[1]; Value k_26582 = c[2]; 
return add(a2_26580, Value((f3011(k_26582, S37_26496) ? 1.0 : 0.0)));
}
// put 88925
Value f3041(Value K_26779, Value Q2_26780, Value D9_26781, Value X_26782, Value z_26783, Value g_26784, Value o_26785) { Globals& G = *now_; if (missing(o_26785)) o_26785 = Value(object()); 
double pad3_26786 = ({ Value t51129 = get(D9_26781, NM(4), SITE(32166)); (num(t51129) * num(({ const Value t51128 = ({ Value t51127 = G.PAD2_2749; element(t51127, get(D9_26781, NM(56), SITE(32167))); }); truthy(t51128) ? t51128 : Value(1.06); }))); }); double m3_26787 = ({ Value t51130 = get(K_26779, NM(181), SITE(32168)); (num(t51130) / num(add(z_26783, get(K_26779, NM(285), SITE(32169))))); }); double hi_26788 = ({ Value t51132 = add(get(D9_26781, NM(182), SITE(32170)), Value(18.0)); Jmin(num(t51132), num(({ const Value t51131[] = {K_26779, z_26783}; call(G.up2_2750, undefined, t51131, uint32_t(2)); }))); });
(void)({ const Value t51133[] = {K_26779, glue({get(D9_26781, NM(56), SITE(32171)), TX(488), get(D9_26781, NM(4), SITE(32172)), TX(488), get(D9_26781, NM(182), SITE(32173)), TX(488), get(D9_26781, NM(1598), SITE(32174)), TX(488), Value(hi_26788)}), Value(pad3_26786), Value((-2.0)), Value(hi_26788), ({ const Value t51134 = K_26779; ({ const Value t51135[] = {X_26782, z_26783}; invoke(t51134, NM(296), SITE(32175), t51135, uint32_t(2)); }); }), ({ const Value t51136 = K_26779; ({ const Value t51137[] = {g_26784, z_26783}; invoke(t51136, NM(297), SITE(32176), t51137, uint32_t(2)); }); }), Value(m3_26787), Value(function(w3042, "", 1, {D9_26781}, 2)), ({ const Value t51138 = get(o_26785, NM(115), SITE(32177)); !t51138.none() ? t51138 : get(get(K_26779, NM(171), SITE(32178)), NM(203), SITE(32179)); }), o_26785}; call(G.lay_6355, undefined, t51133, uint32_t(11)); });
return undefined;
}
// function 89458
Value w3096(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27104 = c.fn->held_()[0]; const Value Q2_27105 = c.fn->held_()[1]; const Value U2_27119 = c.fn->held_()[2]; const Value st4_27106 = c.fn->held_()[3]; const double C5_27197 = num(c.fn->held_()[4]); const Value r_27191 = c.fn->held_()[5]; const Value i_27190 = c.fn->held_()[6];   
return ({ Value t52076 = get(st4_27106, NM(30), SITE(32794)); f3025(K_27104, Q2_27105, U2_27119, t52076, C5_27197, 54.0, r_27191, i_27190, G.KIOSK_2761); });
}
// isles 89975
Value f3163(Value K_27521, Value Q2_27522, Value z_27523, Value fog_27524) { Globals& G = *now_; 
const Value t52908 = K_27521; needObject(t52908); Value c2_27525 = get(t52908, NM(128), SITE(33220)); double G16_27526 = 210.0;
const Value t52910 = listOf(({ const Value t52909[] = {K_27521, z_27523, Value(90.0)}; call(G.span3_2737, undefined, t52909, uint32_t(3)); })); Value x02_27527 = element(t52910, 0.0); Value x12_27528 = element(t52910, 1.0);
{ Box* i_27529 = box(Value(std::floor((num(x02_27527) / G16_27526))));
for (bool t52911 = false;; t52911 = true) { if (t52911) { i_27529 = box(i_27529->v); (i_27529->v = Value((num(i_27529->v) + 1.0)));
 } if (!({ Value t52912 = i_27529->v; less(t52912, Value(std::ceil((num(x12_27528) / G16_27526))), 2); })) break;
{

if (less(f3164(0.0, Q2_27522, z_27523, i_27529), Value(0.72), 1)) {
continue;
}
double X_27531 = (num(({ Value t52913 = add(i_27529->v, Value(0.3)); add(t52913, Value((0.4 * num(f3164(1.0, Q2_27522, z_27523, i_27529))))); })) * G16_27526); double w_27532 = (34.0 + (30.0 * num(f3164(2.0, Q2_27522, z_27523, i_27529)))); double g_27533 = ({ Value t52916 = ({ const Value t52914 = Q2_27522; ({ const Value t52915[] = {Value(X_27531)}; invoke(t52914, NM(364), SITE(33221), t52915, uint32_t(1)); }); }); (num(t52916) - G.DEEP_2773); });
if ((less(Value((X_27531 - w_27532)), add(({ const Value t52917 = Q2_27522; ({ const Value t52918[] = {z_27523}; invoke(t52917, NM(95), SITE(33222), t52918, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_27531 + w_27532) > (num(({ const Value t52919 = Q2_27522; ({ const Value t52920[] = {z_27523}; invoke(t52919, NM(96), SITE(33223), t52920, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_27534 = ({ Value t52921 = get(K_27521, NM(181), SITE(33224)); (num(t52921) / num(add(z_27523, get(K_27521, NM(285), SITE(33225))))); }); Value P14_27535 = ({ const Value t52922[] = {K_27521, ({ const Value t52923 = K_27521; ({ const Value t52924[] = {Value(X_27531), z_27523}; invoke(t52923, NM(296), SITE(33226), t52924, uint32_t(2)); }); }), ({ const Value t52925 = K_27521; ({ const Value t52926[] = {Value(g_27533), z_27523}; invoke(t52925, NM(297), SITE(33227), t52926, uint32_t(2)); }); }), Value(m3_27534), ({ const Value t52927 = K_27521; ({ const Value t52928[] = {get(K_27521, NM(48), SITE(33228)), Value(0.5)}; invoke(t52927, NM(233), SITE(33229), t52928, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t52922, uint32_t(5)); }); Value D9_27537 = Value(array());
{ double e_27540 = (-1.0);
for (; (e_27540 <= 1.0); (e_27540 = (e_27540 + 1.0))) {
{
Value kind3_27541 = ({ Value t52930 = listed({TX(2149), TX(809), TX(2150), TX(2151)}); element(t52930, double(i32((num(f3164((4.0 + e_27540), Q2_27522, z_27523, i_27529)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t52931 = e_27540; !truthy(t52931) ? Value(t52931) : Value(less(f3164((7.0 + e_27540), Q2_27522, z_27523, i_27529), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t52932 = D9_27537; ({ const Value t52933[] = {listed({Value((X_27531 + ((e_27540 * w_27532) * 0.56))), made(SHAPE(463), {kind3_27541, Value(Jround((equal(kind3_27541, TX(2149)) ? 30.0 : 15.0))), Value(Jround(({ double t52934 = (truthy(e_27540) ? 16.0 : 26.0); (t52934 + (34.0 * num(f3164((9.0 + e_27540), Q2_27522, z_27523, i_27529)))); }))), Value(double(i32((num(f3164((12.0 + e_27540), Q2_27522, z_27523, i_27529)) * 99.0)) | i32(0.0)))})})}; invoke(t52932, NM(2), SITE(33230), t52933, uint32_t(1)); }); });
}
} }
if (truthy(get(K_27521, NM(1594), SITE(33231)))) {
(void)({ const Value t52935 = K_27521; ({ const Value t52936[] = {TX(2152), made(SHAPE(491), {Value(X_27531), z_27523, Value(w_27532)})}; invoke(t52935, NM(1594), SITE(33232), t52936, uint32_t(2)); }); });
}
(void)({ const Value t52937 = c2_27525; invoke(t52937, NM(31), SITE(33233), nullptr, uint32_t(0)); });
(void)({ const Value t52938 = c2_27525; invoke(t52938, NM(159), SITE(33234), nullptr, uint32_t(0)); });
(void)({ const Value t52939 = c2_27525; ({ const Value t52940[] = {get(get(K_27521, NM(82), SITE(33235)), NM(7), SITE(33236)), ({ const Value t52941 = P14_27535; ({ const Value t52942[] = {Value(0.0)}; invoke(t52941, NM(241), SITE(33237), t52942, uint32_t(1)); }); }), Value(({ Value t52943 = get(K_27521, NM(300), SITE(33238)); (num(t52943) - num(get(get(K_27521, NM(82), SITE(33239)), NM(7), SITE(33240)))); })), Value(900.0)}; invoke(t52939, NM(214), SITE(33241), t52940, uint32_t(4)); }); });
(void)({ const Value t52944 = c2_27525; invoke(t52944, NM(290), SITE(33242), nullptr, uint32_t(0)); });
for (Walk t52945(D9_27537); t52945.next();) { const Value t52946 = listOf(t52945.now()); Value x_27542 = element(t52946, 0.0); Value d_27543 = element(t52946, 1.0);
(void)f3041(K_27521, Q2_27522, d_27543, x_27542, z_27523, Value((g_27533 - 3.0)), made(SHAPE(465), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t52947 = c2_27525; invoke(t52947, NM(38), SITE(33243), nullptr, uint32_t(0)); });
(void)({ const Value t52948 = P14_27535; ({ const Value t52949[] = {listed({listed({Value(((-w_27532) * 1.15)), Value(0.0)}), listed({Value((-w_27532)), Value(3.4), Value(((-w_27532) * 0.6)), Value(3.2)}), listed({Value((w_27532 * 0.6)), Value(3.4)}), listed({Value(w_27532), Value(3.2), Value((w_27532 * 1.15)), Value(0.0)})}), f3165(listed({Value(104.0), Value(100.0), Value(96.0)}), K_27521, fog_27524, z_27523)}; invoke(t52948, NM(481), SITE(33244), t52949, uint32_t(2)); }); });
(void)({ const Value t52950 = P14_27535; ({ const Value t52951[] = {Value((-w_27532)), Value(2.6), Value((2.0 * w_27532)), Value(0.9), f3165(listed({Value(150.0), Value(146.0), Value(136.0)}), K_27521, fog_27524, z_27523), Value(false)}; invoke(t52950, NM(82), SITE(33245), t52951, uint32_t(6)); }); });
for (Walk t52952(D9_27537); t52952.next();) { const Value t52953 = listOf(t52952.now()); Value x_27544 = element(t52953, 0.0); Value d_27545 = element(t52953, 1.0);
(void)f3041(K_27521, Q2_27522, d_27545, x_27544, z_27523, Value((g_27533 + 3.0)), undefined);
}
{ double e_27546 = 0.0;
for (; (e_27546 < 7.0); (e_27546 = (e_27546 + 1.0))) {
{
double x_27547 = (X_27531 + (((num(f3164((20.0 + e_27546), Q2_27522, z_27523, i_27529)) - 0.5) * 2.0) * w_27532)); double sd_27548 = double(i32((num(f3164((30.0 + e_27546), Q2_27522, z_27523, i_27529)) * 9.0)) | i32(0.0));
(void)({ const Value t52955[] = {K_27521, glue({TX(2153), Value(sd_27548)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t52956 = K_27521; ({ const Value t52957[] = {Value(x_27547), z_27523}; invoke(t52956, NM(296), SITE(33246), t52957, uint32_t(2)); }); }), ({ const Value t52958 = K_27521; ({ const Value t52959[] = {Value((g_27533 + 3.0)), z_27523}; invoke(t52958, NM(297), SITE(33247), t52959, uint32_t(2)); }); }), Value(m3_27534), Value(function(w3166, "", 1, {Value(sd_27548)}, 2))}; call(G.lay_6355, undefined, t52955, uint32_t(9)); });
}
} }
(void)({ const Value t52962 = ({ const Value t52960 = K_27521; ({ const Value t52961[] = {G.WARM18_2680, Value(0.9)}; invoke(t52960, NM(233), SITE(33248), t52961, uint32_t(2)); }); }); set(c2_27525, NM(25), t52962, SITE(33249)); t52962; });
{ double e_27550 = (-5.0);
for (; (e_27550 <= 5.0); (e_27550 = (e_27550 + 1.0))) {
(void)({ const Value t52964 = c2_27525; ({ const Value t52965[] = {({ const Value t52966 = P14_27535; ({ const Value t52967[] = {Value(((e_27550 * w_27532) * 0.19))}; invoke(t52966, NM(83), SITE(33250), t52967, uint32_t(1)); }); }), ({ const Value t52968 = P14_27535; ({ const Value t52969[] = {Value(2.2)}; invoke(t52968, NM(241), SITE(33251), t52969, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t52964, NM(44), SITE(33252), t52965, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// pools2 90103
Value f3174(Value K_27612, Value Q2_27613, double z_27614) { Globals& G = *now_; 
if (truthy(get(K_27612, NM(1594), SITE(33386)))) {
{
(void)({ const Value t53188 = K_27612; ({ const Value t53189[] = {TX(2154), made(SHAPE(474), {Value(z_27614)})}; invoke(t53188, NM(1594), SITE(33387), t53189, uint32_t(2)); }); });
return undefined;
}
}
double G16_27615 = 90.0; const Value t53191 = listOf(({ const Value t53190[] = {K_27612, Value(z_27614), Value(30.0)}; call(G.span3_2737, undefined, t53190, uint32_t(3)); })); Value x02_27616 = element(t53191, 0.0); Value x12_27617 = element(t53191, 1.0);
{ double i_27618 = std::floor((num(x02_27616) / G16_27615));
for (; ({ double t53193 = i_27618; (t53193 <= std::ceil((num(x12_27617) / G16_27615))); }); (i_27618 = (i_27618 + 1.0))) {
{
if (less(({ const Value t53194[] = {get(Q2_27613, NM(106), SITE(33388)), Value(7660.0), Value(i_27618)}; call(G.hash_224, undefined, t53194, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_27619 = ((i_27618 + 0.5) * G16_27615); double m3_27620 = ({ Value t53195 = get(K_27612, NM(181), SITE(33389)); (num(t53195) / num(add(Value(z_27614), get(K_27612, NM(285), SITE(33390))))); }); Value x_27621 = ({ const Value t53196 = K_27612; ({ const Value t53197[] = {Value(X_27619), Value(z_27614)}; invoke(t53196, NM(296), SITE(33391), t53197, uint32_t(2)); }); }); Value y_27622 = ({ const Value t53198 = K_27612; ({ const Value t53199[] = {({ const Value t53200 = Q2_27613; ({ const Value t53201[] = {Value(X_27619)}; invoke(t53200, NM(364), SITE(33392), t53201, uint32_t(1)); }); }), Value(z_27614)}; invoke(t53198, NM(297), SITE(33393), t53199, uint32_t(2)); }); }); double w_27623 = (16.0 + (12.0 * num(({ const Value t53202[] = {get(Q2_27613, NM(106), SITE(33394)), Value(7661.0), Value(i_27618)}; call(G.hash_224, undefined, t53202, uint32_t(3)); }))));
if ((less(Value((X_27619 - w_27623)), ({ const Value t53203 = Q2_27613; ({ const Value t53204[] = {Value(z_27614)}; invoke(t53203, NM(95), SITE(33395), t53204, uint32_t(1)); }); }), 0) || less(Value((X_27619 + w_27623)), ({ const Value t53205 = Q2_27613; ({ const Value t53206[] = {Value(z_27614)}; invoke(t53205, NM(96), SITE(33396), t53206, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_27624 = ({ const Value t53208 = ({ Value t53207 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t53207, double(i32(Jmod(i_27618, 3.0)) & i32(3.0))); }); truthy(t53208) ? t53208 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_27625 = (0.5 + (0.12 * std::sin(({ double t53209 = (num(get(K_27612, NM(123), SITE(33397))) * 0.4); (t53209 + i_27618); }))));
(void)({ Value t53215 = get(K_27612, NM(128), SITE(33400)); ({ const Value t53214 = ({ const Value t53210 = K_27612; ({ const Value t53211[] = {({ const Value t53212 = K_27612; ({ const Value t53213[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_27624, Value((a2_27625 * 0.6))}; invoke(t53212, NM(234), SITE(33398), t53213, uint32_t(3)); }); })}; invoke(t53210, NM(233), SITE(33399), t53211, uint32_t(1)); }); }); set(t53215, NM(25), t53214, SITE(33401)); t53214; }); });
(void)({ const Value t53216 = get(K_27612, NM(128), SITE(33402)); invoke(t53216, NM(159), SITE(33403), nullptr, uint32_t(0)); });
(void)({ const Value t53217 = get(K_27612, NM(128), SITE(33404)); ({ const Value t53218[] = {x_27621, y_27622, Value((w_27623 * m3_27620)), Value(Jmax(1.5, (2.2 * m3_27620))), Value(0.0), Value(0.0), Value(G.TAU47_2733)}; invoke(t53217, NM(160), SITE(33405), t53218, uint32_t(7)); }); });
(void)({ const Value t53219 = get(K_27612, NM(128), SITE(33406)); invoke(t53219, NM(161), SITE(33407), nullptr, uint32_t(0)); });
(void)({ Value t53225 = get(K_27612, NM(128), SITE(33410)); ({ const Value t53224 = ({ const Value t53220 = K_27612; ({ const Value t53221[] = {({ const Value t53222 = K_27612; ({ const Value t53223[] = {col_27624, G.WHITE18_2734, Value(0.4)}; invoke(t53222, NM(234), SITE(33408), t53223, uint32_t(3)); }); }), Value(0.7)}; invoke(t53220, NM(233), SITE(33409), t53221, uint32_t(2)); }); }); set(t53225, NM(158), t53224, SITE(33411)); t53224; }); });
(void)({ const double t53226 = 0.8; set(get(K_27612, NM(128), SITE(33412)), NM(162), Value(t53226), SITE(33413)); t53226; });
(void)({ const Value t53227 = get(K_27612, NM(128), SITE(33414)); invoke(t53227, NM(163), SITE(33415), nullptr, uint32_t(0)); });
(void)({ const Value t53228[] = {K_27612, x_27621, y_27622, Value(((w_27623 * m3_27620) * 1.6)), col_27624, Value((0.3 * a2_27625))}; call(G.glow2_2239, undefined, t53228, uint32_t(6)); });
}
} }
return undefined;
}
// function 90537
Value w3230(const Call& c) { (void)c;     Value q2_27947 = c[0]; 
return q2_27947;
}
// r 90609
Value f3242(Value i_27997, Value seed2_27988, Value k_27992, double n3_27993) { Globals& G = *now_; 
return ({ const Value t54023[] = {seed2_27988, add(Value((7900.0 + (num(k_27992) * 20.0))), i_27997), Value(n3_27993)}; call(G.hash_224, undefined, t54023, uint32_t(3)); });
}
Value w3242(const Call& c) { (void)c; const Value seed2_27988 = c.fn->held_()[0]; const Value k_27992 = c.fn->held_()[1]; const double n3_27993 = num(c.fn->held_()[2]); return Value(f3242(c[0], seed2_27988, k_27992, n3_27993)); }
// function 91258
Value w3265(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28295 = c.fn->held_()[0]; const double sd_28296 = num(c.fn->held_()[1]);  Value B12_28299 = c[0]; 
return ({ const Value t54593 = G.PANEL_2824; const Value t54594 = element(t54593, k_28295); ({ const Value t54595[] = {B12_28299, Value(12.0), Value(G.H3_2805), Value(sd_28296)}; call(t54594, t54593, t54595, uint32_t(4)); }); });
}
// function 95332
Value w3459(const Call& c) { (void)c;   const Value a2_29776 = c.fn->held_()[0]; const Value w_29777 = c.fn->held_()[1]; const double top2_29788 = num(c.fn->held_()[2]);  Value v_29829 = c[0]; 
return listed({listed({add(a2_29776, Value((num(w_29777) * num(v_29829)))), Value(top2_29788)}), listed({add(a2_29776, Value((num(w_29777) * num(v_29829)))), Value((top2_29788 + 1.3))})});
}
// function 95604
Value w3499(const Call& c) { (void)c;   const Value c2_29989 = c.fn->held_()[0]; const Value PX_29994 = c.fn->held_()[1]; const Value za_30035 = c.fn->held_()[2]; const Value ha_30036 = c.fn->held_()[3]; const Value PY_29995 = c.fn->held_()[4]; const Value world_29993 = c.fn->held_()[5];  Value X_30040 = c[0]; Value i_30041 = c[1]; 
return ({ const Value t58606 = c2_29989; const Value t58607 = element(t58606, (truthy(i_30041) ? TX(102) : TX(103))); ({ const Value t58608[] = {({ const Value t58609[] = {X_30040, ({ const Value t58610[] = {X_30040}; call(za_30035, undefined, t58610, uint32_t(1)); })}; call(PX_29994, undefined, t58609, uint32_t(2)); }), ({ Value t58613 = ({ const Value t58611[] = {X_30040}; call(za_30035, undefined, t58611, uint32_t(1)); }); f3495(X_30040, t58613, ({ const Value t58612[] = {X_30040}; call(ha_30036, undefined, t58612, uint32_t(1)); }), PY_29995, world_29993); })}; call(t58607, t58606, t58608, uint32_t(2)); }); });
}
// behindCity 95960
Value f3531(Value K_30301, Value flat10_30302) { Globals& G = *now_; if (missing(flat10_30302)) flat10_30302 = Value(false); 
Value l_30303 = ({ const Value t59184 = listed({Value((num(get(K_30301, NM(117), SITE(36873))) - 40.0)), get(K_30301, NM(77), SITE(36874)), add(get(K_30301, NM(118), SITE(36875)), Value(40.0))}); ({ const Value t59185[] = {Value(function(w3532, "", 1, {K_30301}, 2))}; invoke(t59184, NM(16), SITE(36876), t59185, uint32_t(1)); }); }); Value has9_30304 = Value(function(w3533, "has9", 0, {l_30303}, 2));
if (truthy(({ const Value t59186[] = {TX(1911)}; call(has9_30304, undefined, t59186, uint32_t(1)); }))) {
(void)({ double t59187 = G.FZ_3015; Value t59188 = listed({TX(1911)}); f3414(K_30301, t59187, 15.0, t59188, get(G.cellOf_3045, NM(577), SITE(36877)), undefined); });
}
if (truthy(({ const Value t59189[] = {TX(314)}; call(has9_30304, undefined, t59189, uint32_t(1)); }))) {
{
(void)({ double t59190 = G.FZ_3015; Value t59191 = listed({TX(314)}); f3414(K_30301, t59190, 38.0, t59191, G.plazaCell_6497, made(SHAPE(541), {Value(function(w3535, "skip", 2, {}, 2))})); });
if (truthy(flat10_30302)) {
return undefined;
}
(void)f3539(K_30301);
(void)f3492(K_30301, Value(function(w3536, "", 1, {K_30301}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t59192[] = {TX(2208)}; call(has9_30304, undefined, t59192, uint32_t(1)); }))) {
(void)({ double t59193 = G.FZ_3015; Value t59194 = listed({TX(2208)}); f3414(K_30301, t59193, 14.0, t59194, get(G.cellOf_3045, NM(1646), SITE(36878)), undefined); });
}
if (truthy(({ const Value t59195[] = {TX(2209)}; call(has9_30304, undefined, t59195, uint32_t(1)); }))) {
(void)({ double t59196 = G.FZ_3015; Value t59197 = listed({TX(2209)}); f3414(K_30301, t59196, 12.0, t59197, get(G.cellOf_3045, NM(1647), SITE(36879)), undefined); });
}
if (truthy(({ const Value t59198[] = {TX(1906)}; call(has9_30304, undefined, t59198, uint32_t(1)); }))) {
(void)({ double t59199 = G.FZ_3015; Value t59200 = listed({TX(1906)}); f3414(K_30301, t59199, 15.0, t59200, get(G.cellOf_3045, NM(1648), SITE(36880)), undefined); });
}
if (truthy(flat10_30302)) {
return undefined;
}
if (truthy(({ const Value t59201[] = {TX(2207)}; call(has9_30304, undefined, t59201, uint32_t(1)); }))) {
(void)f3506(K_30301, undefined);
}
if (truthy(({ const Value t59202[] = {TX(2209), TX(1906), TX(2208)}; call(has9_30304, undefined, t59202, uint32_t(3)); }))) {
(void)f3516(K_30301);
}
return undefined;
}
// gamehall 96688
Value f3591(Value K_30712, Value i_30713, Value T4_30714) { Globals& G = *now_; 
Value P14_30715 = ({ const Value t60393[] = {K_30712, T4_30714}; call(G.at6_3069, undefined, t60393, uint32_t(2)); }); const Value t60394 = K_30712; needObject(t60394); Value L3_30716 = get(t60394, NM(171), SITE(37401)); Value f3_30717 = ({ const Value t60395[] = {K_30712}; call(G.near6_2235, undefined, t60395, uint32_t(1)); }); Value s2_30718 = get(i_30713, NM(106), SITE(37402)); Value q2_30719 = ({ Value t60397 = G.BAND_2949; element(t60397, ({ const Value t60396[] = {s2_30718, Value(7.0)}; call(G.mod2_3016, undefined, t60396, uint32_t(2)); })); }); Value q22_30720 = ({ Value t60399 = G.BAND_2949; element(t60399, ({ const Value t60398[] = {add(s2_30718, Value(3.0)), Value(7.0)}; call(G.mod2_3016, undefined, t60398, uint32_t(2)); })); });
(void)({ const Value t60400 = P14_30715; ({ const Value t60401[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t60402[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_30717, undefined, t60402, uint32_t(1)); })}; invoke(t60400, NM(82), SITE(37403), t60401, uint32_t(5)); }); });
(void)({ const Value t60403 = P14_30715; ({ const Value t60404[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t60405[] = {K_30712, q2_30719, Value(0.9)}; call(G.lit5_2964, undefined, t60405, uint32_t(3)); })}; invoke(t60403, NM(82), SITE(37404), t60404, uint32_t(5)); }); });
(void)({ const Value t60406 = P14_30715; ({ const Value t60407[] = {TX(2341), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t60408 = K_30712; ({ const Value t60409[] = {G.WHITE23_2942, Value(0.97)}; invoke(t60408, NM(233), SITE(37405), t60409, uint32_t(2)); }); })}; invoke(t60406, NM(37), SITE(37406), t60407, uint32_t(5)); }); });
(void)({ const Value t60410 = P14_30715; ({ const Value t60411[] = {({ Value t60413 = listed({TX(2298), TX(2342), TX(2343)}); element(t60413, ({ const Value t60412[] = {s2_30718, Value(3.0)}; call(G.mod2_3016, undefined, t60412, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t60414 = K_30712; ({ const Value t60415[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t60414, NM(233), SITE(37407), t60415, uint32_t(2)); }); })}; invoke(t60410, NM(37), SITE(37408), t60411, uint32_t(5)); }); });
(void)({ const Value t60416 = P14_30715; ({ const Value t60417[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t60418 = K_30712; ({ const Value t60419[] = {({ const Value t60420 = K_30712; ({ const Value t60421[] = {({ const Value t60422 = L3_30716; ({ const Value t60423[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t60422, NM(267), SITE(37409), t60423, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t60424[] = {K_30712}; call(G.eve3_2962, undefined, t60424, uint32_t(1)); })))))}; invoke(t60420, NM(234), SITE(37410), t60421, uint32_t(3)); }); })}; invoke(t60418, NM(233), SITE(37411), t60419, uint32_t(1)); }); })}; invoke(t60416, NM(82), SITE(37412), t60417, uint32_t(5)); }); });
(void)({ const Value t60425 = P14_30715; ({ const Value t60426[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t60427[] = {K_30712, q22_30720, Value(0.7)}; call(G.lit5_2964, undefined, t60427, uint32_t(3)); })}; invoke(t60425, NM(82), SITE(37413), t60426, uint32_t(5)); }); });
Value l_30721 = Value(array());
{ double e_30723 = 0.0;
for (; (e_30723 <= 26.0); (e_30723 = (e_30723 + 1.0))) {
(void)({ const Value t60429 = l_30721; ({ const Value t60430[] = {listed({Value(((-19.0) + ((e_30723 * 38.0) / 26.0))), Value(11.2)})}; invoke(t60429, NM(2), SITE(37414), t60430, uint32_t(1)); }); });
} }
(void)({ const Value t60431[] = {K_30712, P14_30715, l_30721, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t60432[] = {K_30712}; call(G.eve3_2962, undefined, t60432, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2289, undefined, t60431, uint32_t(6)); });
Value l2_30722 = Value(array());
{ double e_30724 = 0.0;
for (; (e_30724 <= 14.0); (e_30724 = (e_30724 + 1.0))) {
(void)({ const Value t60434 = l2_30722; ({ const Value t60435[] = {listed({Value(((-8.0) + ((e_30724 * 16.0) / 14.0))), Value(7.0)})}; invoke(t60434, NM(2), SITE(37415), t60435, uint32_t(1)); }); });
} }
(void)({ const Value t60436[] = {K_30712, P14_30715, l2_30722, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t60437[] = {K_30712}; call(G.eve3_2962, undefined, t60437, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2289, undefined, t60436, uint32_t(6)); });
(void)({ const Value t60438[] = {K_30712, P14_30715, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_30719}; call(G.pole_3075, undefined, t60438, uint32_t(8)); });
(void)({ const Value t60439[] = {K_30712, P14_30715, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1440), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(562), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2968, undefined, t60439, uint32_t(9)); });
(void)({ const Value t60440[] = {K_30712, P14_30715, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2344), q22_30720}; call(G.plate3_2968, undefined, t60440, uint32_t(8)); });
{ double e_30725 = 0.0;
for (; (e_30725 < 5.0); (e_30725 = (e_30725 + 1.0))) {
if (less(({ const Value t60442 = T4_30714; ({ const Value t60443[] = {Value((10.0 + e_30725))}; invoke(t60442, NM(126), SITE(37416), t60443, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t60444[] = {K_30712, Value(({ double t60445 = (num(get(i_30713, NM(77), SITE(37417))) - 15.0); (t60445 + (e_30725 * 6.4)); })), Value((num(get(i_30713, NM(108), SITE(37418))) - 4.0)), ({ Value t60447 = listed({TX(2252), TX(2253), TX(1959), TX(2256), TX(2255)}); element(t60447, ({ const Value t60446[] = {add(s2_30718, Value((e_30725 * 3.0))), Value(5.0)}; call(G.mod2_3016, undefined, t60446, uint32_t(2)); })); }), Value((truthy(double(i32(e_30725) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_30718, Value(e_30725))}; call(G.park3_3072, undefined, t60444, uint32_t(6)); });
}
} }
return undefined;
}
Value w3591(const Call& c) { (void)c;  return Value(f3591(c[0], c[1], c[2])); }
// drop 102293
double f3767(Value w_32235, Value land_32236, Value X_32237, Value z_32238, Value side7_32239) { Globals& G = *now_; 
Value b_32240 = ({ const Value t63333[] = {w_32235, X_32237}; call(G.at8_3282, undefined, t63333, uint32_t(2)); });
if (!truthy(b_32240)) {
return 0.0;
}
double e_32241 = ({ double t63334 = (num(X_32237) - num(get(b_32240, NM(77), SITE(38877)))); Jmin(t63334, (num(get(b_32240, NM(75), SITE(38878))) - num(X_32237))); });
return ({ Value t63340 = ({ const Value t63335 = land_32236; ({ const Value t63336[] = {X_32237, z_32238, side7_32239}; invoke(t63335, NM(306), SITE(38879), t63336, uint32_t(3)); }); }); Jmax(num(t63340), ((e_32241 < 2.0) ? 0.0 : ({ double t63339 = ({ Value t63337 = get(b_32240, NM(451), SITE(38880)); Jmin(num(t63337), (G.HEAD2_3280 + ((e_32241 - 2.0) * 0.62))); }); (t63339 * (1.0 - num(({ const Value t63338[] = {Value(std::fabs((num(z_32238) - 30.0))), Value(12.0), Value(34.0)}; call(G.ease_223, undefined, t63338, uint32_t(3)); })))); }))); });
}
// function 102401
Value w3791(const Call& c) { (void)c;     Value t_32409 = c[0]; 
return get(t_32409, NM(182), SITE(39011));
}
// on13 104967
Value f3870(Value s2_32944, Value o_32945, Value P14_32927, double S03_32929, double step4_32934, Value at14_32928) { Globals& G = *now_; 
Value i_32946 = ({ const Value t64376[] = {Value(0.0), ({ const Value t64377[] = {Value((num(lengthOf(P14_32927, SITE(39351))) - 2.0)), ({ const Value t64378[] = {Value(((num(s2_32944) - S03_32929) / step4_32934))}; call(G.floor7_3333, undefined, t64378, uint32_t(1)); })}; call(G.min10_3331, undefined, t64377, uint32_t(2)); })}; call(G.max10_3332, undefined, t64376, uint32_t(2)); }); double u_32947 = ((num(s2_32944) - num(get(element(P14_32927, i_32946), NM(77), SITE(39352)))) / step4_32934); Value a2_32948 = ({ const Value t64379[] = {element(P14_32927, i_32946), Value((-num(o_32945))), get(element(P14_32927, i_32946), NM(200), SITE(39353))}; call(at14_32928, undefined, t64379, uint32_t(3)); }); Value b_32949 = ({ const Value t64380[] = {element(P14_32927, add(i_32946, Value(1.0))), Value((-num(o_32945))), get(element(P14_32927, add(i_32946, Value(1.0))), NM(200), SITE(39354))}; call(at14_32928, undefined, t64380, uint32_t(3)); });
return listed({({ Value t64382 = element(a2_32948, 0.0); add(t64382, Value((({ Value t64381 = element(b_32949, 0.0); (num(t64381) - num(element(a2_32948, 0.0))); }) * u_32947))); }), ({ Value t64384 = element(a2_32948, 1.0); add(t64384, Value((({ Value t64383 = element(b_32949, 1.0); (num(t64383) - num(element(a2_32948, 1.0))); }) * u_32947))); }), ({ Value t64386 = element(a2_32948, 2.0); add(t64386, Value((({ Value t64385 = element(b_32949, 2.0); (num(t64385) - num(element(a2_32948, 2.0))); }) * u_32947))); })});
}
// function 107129
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s3_33439 = c[0]; 
return Value(((((((!truthy(get(s3_33439, NM(573), SITE(40053))) && !truthy(get(s3_33439, NM(249), SITE(40054)))) && less(get(s3_33439, NM(182), SITE(40055)), Value(14.0), 1)) && ({ Value t65375 = get(q2_33421, NM(4), SITE(40056)); less(t65375, Value((0.85 * num(get(s3_33439, NM(4), SITE(40057))))), 0); })) && ({ Value t65377 = ({ const Value t65376[] = {get(q2_33421, NM(222), SITE(40058)), get(q2_33421, NM(223), SITE(40059)), get(s3_33439, NM(222), SITE(40060)), get(s3_33439, NM(223), SITE(40061))}; call(G.cross3_3410, undefined, t65376, uint32_t(4)); }); less(t65377, Value((0.95 * num(get(q2_33421, NM(4), SITE(40062))))), 1); })) && ({ Value t65378 = get(q2_33421, NM(224), SITE(40063)); less(t65378, get(s3_33439, NM(225), SITE(40064)), 1); })) && ({ Value t65379 = get(q2_33421, NM(224), SITE(40065)); less(t65379, add(get(s3_33439, NM(225), SITE(40066)), Value(6.5)), 0); })));
}
// function 107562
Value w3972(const Call& c) { (void)c;   const Value s2_33579 = c.fn->held_()[0]; const double N8_33652 = num(c.fn->held_()[1]);  Value __33659 = c[0]; Value i_33660 = c[1]; 
return ({ Value t66015 = get(s2_33579, NM(222), SITE(40691)); add(t66015, Value(({ Value t66014 = get(s2_33579, NM(4), SITE(40692)); (num(t66014) * (0.5 - (0.5 * std::cos(((M_PI * num(i_33660)) / N8_33652))))); }))); });
}
// from3 107828
Value f4040(Value q2_33993, double y_33994, Value o_33995) { Globals& G = *now_; 
return (truthy(get(q2_33993, NM(235), SITE(40966))) ? get(get(q2_33993, NM(235), SITE(40954)), NM(96), SITE(40955)) : Value(({ double t66356 = ({ Value t66355 = (equal(get(get(q2_33993, NM(77), SITE(40958)), NM(56), SITE(40959)), TX(631)) ? Value(1000000000.0) : get(get(q2_33993, NM(77), SITE(40956)), NM(96), SITE(40957))); Jmin(num(t66355), num(({ const Value t66353[] = {get(q2_33993, NM(77), SITE(40960)), ({ const Value t66354[] = {Value(y_33994), element(get(q2_33993, NM(7), SITE(40961)), 1.0), element(get(q2_33993, NM(7), SITE(40962)), 3.0)}; call(G.clamp4_220, undefined, t66354, uint32_t(3)); })}; call(G.lean2_3416, undefined, t66353, uint32_t(2)); }))); }); (t66356 - (truthy(get(o_33995, NM(77), SITE(40965))) ? 0.0 : (truthy(get(get(q2_33993, NM(77), SITE(40963)), NM(249), SITE(40964))) ? 1.5 : 0.2))); })));
}
// spread2 107842
Value f4046(Value free4_33973, Value T4_33974) { 
{ bool go4_34010 = true;
for (; go4_34010; ) {
{
(void)(go4_34010 = false);
for (Walk t66366(free4_33973); t66366.next();) { Value p_34011 = t66366.now();
if (truthy(({ const bool t66371 = !truthy(get(p_34011, NM(1215), SITE(40982))); !t66371 ? Value(t66371) : ({ const Value t66369 = ({ const Value t66367 = T4_33974; ({ const Value t66368[] = {p_34011}; invoke(t66367, NM(176), SITE(40983), t66368, uint32_t(1)); }); }); ({ const Value t66370[] = {Value(function(w4047, "", 1, {p_34011}, 2))}; invoke(t66369, NM(55), SITE(40984), t66370, uint32_t(1)); }); }); }))) {
(void)({ const bool t66372 = (go4_34010 = true); set(p_34011, NM(1215), Value(t66372), SITE(40985)); t66372; });
}
}
}
} }
return undefined;
}
// e 108324
Value f4112(Value x_34453, Value g_34436, Value P14_34412, Value mid5_34433) { 
return listed({({ Value t66930 = element(g_34436, 0.0); add(t66930, Value(({ Value t66929 = element(get(P14_34412, NM(1723), SITE(41457)), 0.0); (num(t66929) * (num(x_34453) - num(mid5_34433))); }))); }), ({ Value t66932 = element(g_34436, 2.0); add(t66932, Value(({ Value t66931 = element(get(P14_34412, NM(1723), SITE(41458)), 1.0); (num(t66931) * (num(x_34453) - num(mid5_34433))); }))); })});
}
// function 109459
Value w4171(const Call& c) { Globals& G = *now_; (void)c;     Value f3_34803 = c[0]; 
return Value(({ Value t67999 = element(element(get(f3_34803, NM(221), SITE(42066)), 0.0), 0.0); less(t67999, Value(G.STALL_3322), 0); }));
}
// function 113118
Value w4399(const Call& c) { (void)c;   const Value l_36182 = c.fn->held_()[0]; const Value o_36181 = c.fn->held_()[1];  Value a2_36183 = restArgs(c, 0); 
(void)({ const Value t70557 = l_36182; ({ const Value t70558[] = {a2_36183}; invoke(t70557, NM(2), SITE(43667), t70558, uint32_t(1)); }); });
(void)({ Arr* t70559 = array(1); spread(t70559, a2_36183); const Value t70559r = call(o_36181, undefined, t70559->a, uint32_t(t70559->n)); keep(t70559); t70559r; });
return undefined;
}
// function 113837
Value w4541(const Call& c) { (void)c;   const double dir_37041 = num(c.fn->held_()[0]); const Value V3_36141 = c.fn->held_()[1]; const Value len2_36103 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3];  Value q2_37042 = c[0]; 
double x02_37043 = (num(({ Value t71129 = element(get(q2_37042, NM(82), SITE(43908)), 0.0); add(t71129, element(get(q2_37042, NM(82), SITE(43909)), 2.0)); })) / 200.0); const Value t71132 = listOf(({ double t71131 = (num(({ Value t71130 = element(get(q2_37042, NM(82), SITE(43910)), 1.0); add(t71130, element(get(q2_37042, NM(82), SITE(43911)), 3.0)); })) / 200.0); f4539(x02_37043, t71131, dir_37041, get(q2_37042, NM(56), SITE(43912)), V3_36141, len2_36103, E2_36091); })); Value x_37044 = element(t71132, 0.0); Value y_37045 = element(t71132, 1.0); Value z_37046 = element(t71132, 2.0);
return made(SHAPE(660), {get(q2_37042, NM(56), SITE(43913)), ((x02_37043 < 0.0) ? Value((-num(x_37044))) : x_37044), y_37045, Value((({ double t71135 = ({ Value t71133 = element(get(q2_37042, NM(82), SITE(43914)), 2.0); (num(t71133) - num(element(get(q2_37042, NM(82), SITE(43915)), 0.0))); }); Jmax(t71135, ({ Value t71134 = element(get(q2_37042, NM(82), SITE(43916)), 3.0); (num(t71134) - num(element(get(q2_37042, NM(82), SITE(43917)), 1.0))); })); }) / 200.0)), z_37046});
}
// bump2 113982
Value w4564(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37124 = c[0]; Value y02_37125 = c[1]; Value y12_37126 = c[2]; Value kind3_37127 = c[3]; Value w_37128 = c[4]; Value t71251 = c[5]; if (t71251.undef()) t71251 = Value((num(w_37128) - 3.0)); Value w0_37129 = t71251; Value t71252 = c[6]; if (t71252.undef()) t71252 = Value(0.0); Value b_37130 = t71252; 
Value d_37131 = ({ const Value t71253[] = {y02_37125, w0_37129, y12_37126, w_37128, Value(Jmin(4.0, ((num(y12_37126) - num(y02_37125)) / 3.0))), Value(0.0), b_37130}; call(G.pan2_3627, undefined, t71253, uint32_t(7)); }); const Value t71254 = listOf(element(G.COLB_3638, kind3_37127)); Value lo_37132 = element(t71254, 0.0); Value hi_37133 = element(t71254, 1.0);
if (!equal(kind3_37127, TX(1446))) {
(void)({ const Value t71255 = P14_37124; ({ const Value t71256[] = {d_37131, lo_37132}; invoke(t71255, NM(181), SITE(43966), t71256, uint32_t(2)); }); });
}
(void)({ const Value t71257 = P14_37124; ({ const Value t71258[] = {d_37131, y02_37125, add(y12_37126, b_37130), (equal(kind3_37127, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37133, Value(0.9)}), listed({Value(0.8), hi_37133, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(0.6), hi_37133, Value(0.0)}), listed({Value(1.0), hi_37133, Value((equal(kind3_37127, TX(1446)) ? 0.3 : 0.75))})}))}; invoke(t71257, NM(236), SITE(43967), t71258, uint32_t(4)); }); });
if (!equal(kind3_37127, TX(1446))) {
(void)({ const Value t71259 = P14_37124; ({ const Value t71260[] = {d_37131, Value((-num(w_37128))), w_37128, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.1), TX(1424), Value(0.0)}), listed({Value(0.9), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t71259, NM(1803), SITE(43968), t71260, uint32_t(4)); }); });
}
(void)({ const Value t71261 = P14_37124; ({ const Value t71262[] = {d_37131, Value(0.45), TX(1424), Value(0.5)}; invoke(t71261, NM(183), SITE(43969), t71262, uint32_t(4)); }); });
return undefined;
}
// car2 114029
Value f4566(Value q2_37141) { Globals& G = *now_; 
Value s2_37142 = get(q2_37141, NM(77), SITE(43973)); Value h4_37143 = element(element(s2_37142, (num(lengthOf(s2_37142, SITE(43974))) - 1.0)), 1.0); double w_37144 = num(({ const Value t71274 = global(NM(14), SITE(43975)); ({ Arr* t71275 = array(1); spread(t71275, ({ const Value t71276 = s2_37142; ({ const Value t71277[] = {Value(function(w4567, "", 1, {}, 2))}; invoke(t71276, NM(16), SITE(43976), t71277, uint32_t(1)); }); })); const Value t71275r = invoke(t71274, NM(288), SITE(43977), t71275->a, uint32_t(t71275->n)); keep(t71275); t71275r; }); })); Value low9_37145 = element(element(s2_37142, 0.0), 1.0); Value open11_37146 = get(q2_37141, NM(371), SITE(43978)); Value W8_37147 = ({ const Value t71278 = get(q2_37141, NM(4), SITE(43979)); truthy(t71278) ? t71278 : Value(Jround((2.0 * w_37144))); }); Value near13_37148 = ({ Value t71280 = get(q2_37141, NM(655), SITE(43980)); add(t71280, ({ const Value t71279 = get(q2_37141, NM(1806), SITE(43981)); !t71279.none() ? t71279 : Value(7.0); })); });
return ({ Obj* t71281 = object(11); t71281->put(NM(4), ({ const Value t71282[] = {W8_37147}; call(G.N4_3622, undefined, t71282, uint32_t(1)); })); t71281->put(NM(182), ({ const Value t71283 = get(q2_37141, NM(182), SITE(43982)); truthy(t71283) ? t71283 : h4_37143; })); t71281->put(NM(655), get(q2_37141, NM(655), SITE(43983))); t71281->put(NM(1790), s2_37142); t71281->put(NM(445), ({ const Value t71284 = get(q2_37141, NM(445), SITE(43984)); truthy(t71284) ? t71284 : G.CAR2_3645; })); t71281->put(NM(924), ({ const Value t71285[] = {({ const Value t71290 = get(q2_37141, NM(924), SITE(43985)); truthy(t71290) ? t71290 : add(Value(w_37144), ({ const Value t71289 = ({ Value t71287; t71287 = ({ const Value t71288 = get(q2_37141, NM(797), SITE(43986)); if (t71288.none()) goto L71286; element(t71288, 0.0); }); L71286: t71287; }); !t71289.none() ? t71289 : Value(14.0); })); })}; call(G.N4_3622, undefined, t71285, uint32_t(1)); })); copyInto(t71281, (truthy(get(q2_37141, NM(635), SITE(43987))) ? made(SHAPE(247), {Value(true)}) : Value(object()))); copyInto(t71281, (truthy(get(q2_37141, NM(576), SITE(43989))) ? made(SHAPE(662), {get(q2_37141, NM(576), SITE(43988))}) : Value(object()))); copyInto(t71281, ({ const Value t71291 = get(q2_37141, NM(1614), SITE(43990)); truthy(t71291) ? t71291 : Value(object()); })); t71281->put(NM(555), Value(function(w4568, "rear", 1, {q2_37141, low9_37145, Value(w_37144), near13_37148, s2_37142}, 0))); t71281->put(NM(359), Value(function(w4571, "front", 1, {q2_37141, low9_37145, s2_37142, open11_37146, Value(w_37144), near13_37148}, 0))); Value{t71281}; });
}
// function 114030
Value w4567(const Call& c) { (void)c;     Value p_37149 = c[0]; 
return element(p_37149, 0.0);
}
// front 114067
Value w4571(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value low9_37145 = c.fn->held_()[1]; const Value s2_37142 = c.fn->held_()[2]; const Value open11_37146 = c.fn->held_()[3]; const double w_37144 = num(c.fn->held_()[4]); const Value near13_37148 = c.fn->held_()[5];  Value P14_37157 = c[0]; 
(void)({ const Value t71361 = P14_37157; ({ const Value t71362[] = {({ Value t71364 = element(get(q2_37141, NM(126), SITE(44025)), 0.0); add(t71364, ({ const Value t71363 = get(q2_37141, NM(1809), SITE(44026)); truthy(t71363) ? t71363 : Value(0.0); })); }), element(get(q2_37141, NM(126), SITE(44027)), 1.0), Value(({ Value t71366 = element(get(q2_37141, NM(126), SITE(44028)), 2.0); (num(t71366) - num(({ const Value t71365 = get(q2_37141, NM(344), SITE(44029)); truthy(t71365) ? t71365 : Value(0.0); }))); }))}; invoke(t71361, NM(539), SITE(44030), t71362, uint32_t(3)); }); });
(void)({ const Value t71367[] = {P14_37157, Value(({ Value t71368 = element(get(q2_37141, NM(126), SITE(44031)), 0.0); (num(t71368) - (num(element(get(q2_37141, NM(126), SITE(44032)), 2.0)) * 0.3)); })), Value((num(low9_37145) - 5.0))}; call(G.below_3639, undefined, t71367, uint32_t(3)); });
(void)({ const Value t71369 = P14_37157; ({ const Value t71370[] = {({ const Value t71371[] = {s2_37142}; call(G.shell2_3630, undefined, t71371, uint32_t(1)); })}; invoke(t71369, NM(181), SITE(44033), t71370, uint32_t(1)); }); });
Value v_37158 = get(q2_37141, NM(1810), SITE(44034)); Value H6_37159 = get(q2_37141, NM(1279), SITE(44035));
if (truthy(H6_37159)) {
{
Value d2_37163 = ({ const Value t71372[] = {element(H6_37159, 0.0), element(H6_37159, 1.0), Value((num(element(v_37158, 0.0)) - 1.0)), element(H6_37159, 2.0), Value(6.0), ({ const Value t71373 = element(H6_37159, 3.0); truthy(t71373) ? t71373 : Value(0.0); }), Value(0.0)}; call(G.pan2_3627, undefined, t71372, uint32_t(7)); });
(void)({ const Value t71374 = P14_37157; ({ const Value t71375[] = {d2_37163, element(H6_37159, 0.0), element(v_37158, 0.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.25), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t71374, NM(236), SITE(44036), t71375, uint32_t(4)); }); });
(void)({ const Value t71376 = P14_37157; ({ const Value t71377[] = {glue({TX(1643), Value((num(element(H6_37159, 2.0)) - 1.0)), TX(1), Value((num(element(v_37158, 0.0)) - 2.0)), TX(2526), add(element(H6_37159, 2.0), Value(1.0)), TX(1), ({ const Value t71378[] = {({ const Value t71379[] = {element(H6_37159, 0.0), element(v_37158, 0.0), Value(0.6)}; call(G.I_3623, undefined, t71379, uint32_t(3)); })}; call(G.N4_3622, undefined, t71378, uint32_t(1)); }), TX(197), add(element(H6_37159, 1.0), Value(2.0)), TX(1), ({ const Value t71380[] = {({ const Value t71381[] = {element(H6_37159, 0.0), element(v_37158, 0.0), Value(0.4)}; call(G.I_3623, undefined, t71381, uint32_t(3)); })}; call(G.N4_3622, undefined, t71380, uint32_t(1)); }), TX(197), element(H6_37159, 1.0), TX(1), add(element(H6_37159, 0.0), Value(2.0))}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71376, NM(1804), SITE(44037), t71377, uint32_t(4)); }); });
if (!equal(element(H6_37159, 4.0), Value(0.0))) {
(void)({ const Value t71382 = P14_37157; ({ const Value t71383[] = {glue({TX(1643), Value((-num(element(H6_37159, 1.0)))), TX(1), element(H6_37159, 0.0), TX(2528), ({ Value t71385 = element(H6_37159, 0.0); add(t71385, Value((2.0 * num(({ const Value t71384 = element(H6_37159, 3.0); truthy(t71384) ? t71384 : Value(0.0); }))))); }), TX(197), element(H6_37159, 1.0), TX(1), element(H6_37159, 0.0)}), Value(0.5), TX(2505), Value(0.6)}; invoke(t71382, NM(183), SITE(44038), t71383, uint32_t(4)); }); });
}
}
}
bool own8_37160 = equal(({ Value t71387; t71387 = ({ const Value t71388 = get(q2_37141, NM(1811), SITE(44039)); if (t71388.none()) goto L71386; element(t71388, 2.0); }); L71386: t71387; }), TX(1446));
if (own8_37160) {
(void)({ Arr* t71389 = array(2); t71389->push(P14_37157); spread(t71389, get(q2_37141, NM(1811), SITE(44040))); const Value t71389r = call(G.bump2_6670, undefined, t71389->a, uint32_t(t71389->n)); keep(t71389); t71389r; });
}
(void)({ const Value t71390[] = {P14_37157, ({ const Value t71391[] = {s2_37142}; call(G.shell2_3630, undefined, t71391, uint32_t(1)); }), Value(function(w4572, "", 0, {q2_37141, P14_37157}, 2))}; call(G.inside9_3632, undefined, t71390, uint32_t(3)); });
(void)f4549(P14_37157, s2_37142, ({ const Value t71392 = get(q2_37141, NM(135), SITE(44041)); !t71392.none() ? t71392 : Value(1.0); }));
if (truthy(({ const Value t71393 = get(q2_37141, NM(1811), SITE(44042)); !truthy(t71393) ? t71393 : Value(!own8_37160); }))) {
(void)({ Arr* t71394 = array(2); t71394->push(P14_37157); spread(t71394, get(q2_37141, NM(1811), SITE(44043))); const Value t71394r = call(G.bump2_6670, undefined, t71394->a, uint32_t(t71394->n)); keep(t71394); t71394r; });
}
Value d_37161 = ({ Arr* t71395 = array(1); spread(t71395, v_37158); const Value t71395r = call(G.pan2_3627, undefined, t71395->a, uint32_t(t71395->n)); keep(t71395); t71395r; }); double at14_37162 = (({ double t71397 = (-num(({ const Value t71396[] = {P14_37157, q2_37141}; call(G.drv_3637, undefined, t71396, uint32_t(2)); }))); (t71397 * num(element(v_37158, 1.0))); }) * 0.47);
if (truthy(open11_37146)) {
{
(void)({ const Value t71398[] = {P14_37157, ({ const Value t71399[] = {Value((-w_37144)), Value((num(element(v_37158, 0.0)) - 1.0)), Value(w_37144), Value(200.0)}; call(G.bx_3625, undefined, t71399, uint32_t(4)); }), Value(function(w4573, "", 0, {P14_37157, v_37158, q2_37141, Value(at14_37162)}, 2))}; call(G.inside9_3632, undefined, t71398, uint32_t(3)); });
(void)({ const Value t71400 = P14_37157; ({ const Value t71401[] = {d_37161, element(v_37158, 0.0), element(v_37158, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3635, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t71400, NM(236), SITE(44044), t71401, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t71404 = element(v_37158, 0.0); Value t71405 = ({ Value t71403 = element(v_37158, 2.0); add(t71403, ({ const Value t71402 = element(v_37158, 6.0); truthy(t71402) ? t71402 : Value(0.0); })); }); f4551(P14_37157, d_37161, t71404, t71405, get(q2_37141, NM(1807), SITE(44045))); });
(void)({ const Value t71406[] = {P14_37157, d_37161, Value(function(w4574, "", 0, {P14_37157, v_37158, Value(at14_37162)}, 2))}; call(G.inside9_3632, undefined, t71406, uint32_t(3)); });
}
}
if (!truthy(open11_37146)) {
(void)({ const Value t71407 = P14_37157; ({ const Value t71408[] = {({ const Value t71409[] = {Value((-7.0)), Value((num(element(v_37158, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_37158, 2.0)) - 5.0)), Value(1.5)}; call(G.bx_3625, undefined, t71409, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t71407, NM(181), SITE(44046), t71408, uint32_t(3)); }); });
}
(void)({ const Value t71410[] = {P14_37157, add(element(v_37158, 0.0), Value(1.4)), element(v_37158, 1.0)}; call(G.wipe2_3642, undefined, t71410, uint32_t(3)); });
(void)({ const Value t71411 = q2_37141; ({ const Value t71412[] = {P14_37157}; invoke(t71411, NM(532), SITE(44047), t71412, uint32_t(1)); }); });
if (!equal(get(q2_37141, NM(1812), SITE(44048)), Value(0.0))) {
(void)({ Arr* t71413 = array(2); t71413->push(P14_37157); spread(t71413, ({ const Value t71421 = get(q2_37141, NM(1812), SITE(44049)); truthy(t71421) ? t71421 : listed({add(({ const Value t71417 = ({ Value t71415; t71415 = ({ const Value t71416 = get(q2_37141, NM(1811), SITE(44050)); if (t71416.none()) goto L71414; element(t71416, 0.0); }); L71414: t71415; }); !t71417.none() ? t71417 : low9_37145; }), Value(8.0)), (equal(({ Value t71419; t71419 = ({ const Value t71420 = get(q2_37141, NM(573), SITE(44051)); if (t71420.none()) goto L71418; element(t71420, 1.0); }); L71418: t71419; }), TX(2529)) ? TX(2529) : TX(1830))}); })); const Value t71413r = call(G.plate4_6671, undefined, t71413->a, uint32_t(t71413->n)); keep(t71413); t71413r; });
}
if (truthy(({ const bool t71422 = !equal(get(q2_37141, NM(1812), SITE(44052)), Value(0.0)); !t71422 ? Value(t71422) : get(q2_37141, NM(291), SITE(44053)); }))) {
(void)({ Arr* t71423 = array(4); t71423->push(P14_37157); spread(t71423, ({ const Value t71424 = get(q2_37141, NM(1812), SITE(44054)); truthy(t71424) ? t71424 : Value(array()); })); t71423->push(Value(0.0)); t71423->push(get(q2_37141, NM(291), SITE(44055))); const Value t71423r = call(G.plate4_6671, undefined, t71423->a, uint32_t(t71423->n)); keep(t71423); t71423r; });
}
if (!equal(get(q2_37141, NM(797), SITE(44056)), Value(0.0))) {
(void)({ Arr* t71425 = array(4); t71425->push(P14_37157); t71425->push(({ const Value t71429 = ({ Value t71427; t71427 = ({ const Value t71428 = get(q2_37141, NM(797), SITE(44057)); if (t71428.none()) goto L71426; element(t71428, 1.0); }); L71426: t71427; }); !t71429.none() ? t71429 : Value((w_37144 - 5.0)); })); t71425->push(near13_37148); spread(t71425, (truthy(get(q2_37141, NM(797), SITE(44061))) ? listed({add(element(get(q2_37141, NM(797), SITE(44058)), 0.0), Value(4.0)), element(get(q2_37141, NM(797), SITE(44059)), 2.0), ({ const Value t71430 = element(get(q2_37141, NM(797), SITE(44060)), 3.0); truthy(t71430) ? t71430 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); const Value t71425r = call(G.ears2_3641, undefined, t71425->a, uint32_t(t71425->n)); keep(t71425); t71425r; });
}
(void)({ const Value t71431 = P14_37157; ({ const Value t71432[] = {({ const Value t71433[] = {s2_37142}; call(G.shell2_3630, undefined, t71433, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71431, NM(183), SITE(44062), t71432, uint32_t(4)); }); });
(void)({ Value t71435; t71435 = ({ const Value t71436 = q2_37141; const Value t71437 = get(t71436, NM(479), SITE(44063)); if (t71437.none()) goto L71434; ({ const Value t71438[] = {P14_37157, Value(0.0)}; call(t71437, t71436, t71438, uint32_t(2)); }); }); L71434: t71435; });
return undefined;
}
// freight 116148
Value f4589(Value P14_37220, Value k_37221, double x_37222, double y_37223, double m3_37224, Value col_37225, bool front6_37226) { Globals& G = *now_; 
Value c2_37227 = get(P14_37220, NM(128), SITE(44183)); Value o_37228 = get(P14_37220, NM(112), SITE(44184)); Value b_37229 = get(P14_37220, NM(135), SITE(44185));
(void)({ const Value t71719 = c2_37227; invoke(t71719, NM(31), SITE(44186), nullptr, uint32_t(0)); });
(void)({ const Value t71720 = c2_37227; ({ const Value t71721[] = {Value(x_37222), Value(y_37223)}; invoke(t71720, NM(180), SITE(44187), t71721, uint32_t(2)); }); });
(void)({ const Value t71722 = c2_37227; ({ const Value t71723[] = {Value(m3_37224), Value(m3_37224)}; invoke(t71722, NM(155), SITE(44188), t71723, uint32_t(2)); }); });
(void)({ const Value t71724 = made(SHAPE(664), {Value(true)}); set(P14_37220, NM(112), t71724, SITE(44189)); t71724; });
(void)({ const Value t71734 = ({ Obj* t71725 = object(6); copyInto(t71725, b_37229); t71725->put(NM(6), col_37225); t71725->put(NM(127), ({ const Value t71726 = col_37225; ({ const Value t71727[] = {Value(function(w4590, "", 1, {}, 2))}; invoke(t71726, NM(16), SITE(44190), t71727, uint32_t(1)); }); })); t71725->put(NM(203), ({ const Value t71728 = col_37225; ({ const Value t71729[] = {Value(function(w4591, "", 1, {}, 2))}; invoke(t71728, NM(16), SITE(44191), t71729, uint32_t(1)); }); })); t71725->put(NM(271), ({ const Value t71730 = col_37225; ({ const Value t71731[] = {Value(function(w4592, "", 1, {}, 2))}; invoke(t71730, NM(16), SITE(44192), t71731, uint32_t(1)); }); })); t71725->put(NM(239), ({ const Value t71732 = col_37225; ({ const Value t71733[] = {Value(function(w4593, "", 1, {}, 2))}; invoke(t71732, NM(16), SITE(44193), t71733, uint32_t(1)); }); })); Value{t71725}; }); set(P14_37220, NM(135), t71734, SITE(44194)); t71734; });
(void)({ const Value t71735 = element(G.KINDS7_3651, k_37221); const Value t71736 = element(t71735, (front6_37226 ? TX(664) : TX(2535))); ({ const Value t71737[] = {P14_37220}; call(t71736, t71735, t71737, uint32_t(1)); }); });
(void)({ const Value t71738 = o_37228; set(P14_37220, NM(112), t71738, SITE(44195)); t71738; });
(void)({ const Value t71739 = b_37229; set(P14_37220, NM(135), t71739, SITE(44196)); t71739; });
(void)({ const Value t71740 = c2_37227; invoke(t71740, NM(38), SITE(44197), nullptr, uint32_t(0)); });
return undefined;
}
// function 132128
Value w4656(const Call& c) { (void)c;     Value d_37590 = c[0]; 
return listed({add(get(d_37590, NM(77), SITE(44610)), Value(40.0)), Value((num(get(d_37590, NM(75), SITE(44611))) - 40.0))});
}
// function 133602
Value w4664(const Call& c) { (void)c;   const Value L3_37642 = c.fn->held_()[0];  Value c2_37661 = c[0]; 
return ({ const Value t72759 = L3_37642; ({ const Value t72760[] = {c2_37661}; invoke(t72759, NM(267), SITE(44738), t72760, uint32_t(1)); }); });
}
// bore 133723
Value f4670(Value x_37675, Value R3_37676, Value X_37677, Value Y_37678, double F6_37679, Value G16_37680) { Globals& G = *now_; 
Value T4_37681 = get(R3_37676, NM(1825), SITE(44742)); double far7_37683 = Jmin(90.0, Jmax(2.5, num(get(T4_37681, NM(217), SITE(44743)))));
(void)({ const Value t72765 = ({ const Value t72764[] = {get(T4_37681, NM(249), SITE(44744))}; call(G.css6_4101, undefined, t72764, uint32_t(1)); }); set(x_37675, NM(25), t72765, SITE(44745)); t72765; });
(void)({ const Value t72766 = x_37675; ({ const Value t72767[] = {Value(({ Value t72768 = get(G16_37680, NM(7), SITE(44746)); (num(t72768) - (num(get(G16_37680, NM(4), SITE(44747))) * 3.0)); })), Value(({ Value t72769 = get(G16_37680, NM(8), SITE(44748)); (num(t72769) - (num(get(G16_37680, NM(4), SITE(44749))) * 3.0)); })), Value((num(get(G16_37680, NM(4), SITE(44750))) * 6.0)), Value((num(get(G16_37680, NM(4), SITE(44751))) * 6.0))}; invoke(t72766, NM(44), SITE(44752), t72767, uint32_t(4)); }); });
(void)f4672(get(T4_37681, NM(188), SITE(44753)), 0.0, 1.0, x_37675, T4_37681, far7_37683, X_37677, Y_37678, F6_37679);
(void)f4672(get(T4_37681, NM(341), SITE(44754)), 1.0, 2.7, x_37675, T4_37681, far7_37683, X_37677, Y_37678, F6_37679);
if (truthy(get(T4_37681, NM(48), SITE(44755)))) {
(void)f4672(get(T4_37681, NM(48), SITE(44756)), 0.95, 1.12, x_37675, T4_37681, far7_37683, X_37677, Y_37678, F6_37679);
}
double m3_37685 = (num(({ Value t72770 = get(T4_37681, NM(183), SITE(44757)); add(t72770, get(T4_37681, NM(126), SITE(44758))); })) / 2.0); double r_37686 = (std::fabs(({ Value t72771 = get(T4_37681, NM(126), SITE(44759)); (num(t72771) - num(get(T4_37681, NM(183), SITE(44760)))); })) / 2.0);
(void)f4673(far7_37683, (less(get(T4_37681, NM(217), SITE(44764)), Value(90.0), 0) ? get(T4_37681, NM(924), SITE(44761)) : ({ const Value t72772 = get(T4_37681, NM(249), SITE(44762)); ({ const Value t72773[] = {Value(function(w4674, "", 2, {T4_37681}, 2))}; invoke(t72772, NM(16), SITE(44763), t72773, uint32_t(1)); }); })), x_37675, X_37677, T4_37681, m3_37685, r_37686, Y_37678, F6_37679);
{ double d_37704 = ({ double t72778 = ({ double t72777 = ({ Value t72776 = get(T4_37681, NM(217), SITE(44765)); Jmod(num(t72776), G.LAMPS2_297); }); (t72777 + G.LAMPS2_297); }); Jmod(t72778, G.LAMPS2_297); });
for (; (d_37704 < far7_37683); (void)(d_37704 = ({ double t72774 = d_37704; (t72774 + G.LAMPS2_297); }))) {
{
if ((d_37704 < 3.0)) {
continue;
}
double w_37705 = 0.55; Value y02_37706 = f4671(d_37704, 5.3, Y_37678, F6_37679); Value y12_37707 = f4671((d_37704 + 1.1), 5.3, Y_37678, F6_37679);
(void)({ const Value t72780 = ({ const Value t72779[] = {get(T4_37681, NM(257), SITE(44766)), Value(0.95)}; call(G.css6_4101, undefined, t72779, uint32_t(2)); }); set(x_37675, NM(25), t72780, SITE(44767)); t72780; });
(void)({ const Value t72781 = x_37675; invoke(t72781, NM(159), SITE(44768), nullptr, uint32_t(0)); });
(void)({ const Value t72782 = x_37675; ({ const Value t72783[] = {({ const Value t72784[] = {Value((m3_37685 - w_37705)), Value(d_37704)}; call(X_37677, undefined, t72784, uint32_t(2)); }), y02_37706}; invoke(t72782, NM(166), SITE(44769), t72783, uint32_t(2)); }); });
(void)({ const Value t72785 = x_37675; ({ const Value t72786[] = {({ const Value t72787[] = {Value((m3_37685 + w_37705)), Value(d_37704)}; call(X_37677, undefined, t72787, uint32_t(2)); }), y02_37706}; invoke(t72785, NM(165), SITE(44770), t72786, uint32_t(2)); }); });
(void)({ const Value t72788 = x_37675; ({ const Value t72789[] = {({ const Value t72790[] = {Value((m3_37685 + w_37705)), Value((d_37704 + 1.1))}; call(X_37677, undefined, t72790, uint32_t(2)); }), y12_37707}; invoke(t72788, NM(165), SITE(44771), t72789, uint32_t(2)); }); });
(void)({ const Value t72791 = x_37675; ({ const Value t72792[] = {({ const Value t72793[] = {Value((m3_37685 - w_37705)), Value((d_37704 + 1.1))}; call(X_37677, undefined, t72793, uint32_t(2)); }), y12_37707}; invoke(t72791, NM(165), SITE(44772), t72792, uint32_t(2)); }); });
(void)({ const Value t72794 = x_37675; invoke(t72794, NM(164), SITE(44773), nullptr, uint32_t(0)); });
(void)({ const Value t72795 = x_37675; invoke(t72795, NM(161), SITE(44774), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// soft9 137216
Value f4702(Value l_37901, Value x_37828) { 
{ double n3_37902 = 1.0;
for (; ({ double t73276 = n3_37902; less(Value(t73276), lengthOf(l_37901, SITE(45103)), 0); }); (n3_37902 = (n3_37902 + 1.0))) {
(void)({ const Value t73277 = x_37828; ({ Arr* t73278 = array(3); spread(t73278, element(l_37901, (n3_37902 - 1.0))); t73278->push(Value((num(({ Value t73279 = element(element(l_37901, (n3_37902 - 1.0)), 0.0); add(t73279, element(element(l_37901, n3_37902), 0.0)); })) / 2.0))); t73278->push(Value((num(({ Value t73280 = element(element(l_37901, (n3_37902 - 1.0)), 1.0); add(t73280, element(element(l_37901, n3_37902), 1.0)); })) / 2.0))); const Value t73278r = invoke(t73277, NM(212), SITE(45104), t73278->a, uint32_t(t73278->n)); keep(t73278); t73278r; }); });
} }
(void)({ const Value t73281 = x_37828; ({ Arr* t73282 = array(1); spread(t73282, element(l_37901, (num(lengthOf(l_37901, SITE(45105))) - 1.0))); const Value t73282r = invoke(t73281, NM(165), SITE(45106), t73282->a, uint32_t(t73282->n)); keep(t73282); t73282r; }); });
return undefined;
}
// order2 141875
Value f4742(Value cars6_38254, Value by3_38255) { Globals& G = *now_; if (missing(by3_38255)) by3_38255 = TX(2708); 
Value fun_38256 = Value(function(w4743, "fun", 1, {}, 2)); Value l_38257 = ({ const Value t74001 = cars6_38254; ({ const Value t74002[] = {Value(function(w4744, "", 1, {fun_38256}, 2))}; invoke(t74001, NM(52), SITE(45554), t74002, uint32_t(1)); }); }); Value last4_38258 = made(SHAPE(679), {G.FUN_4322, ({ const Value t74005 = ({ const Value t74003 = cars6_38254; ({ const Value t74004[] = {fun_38256}; invoke(t74003, NM(52), SITE(45555), t74004, uint32_t(1)); }); }); ({ const Value t74006[] = {Value(function(w4745, "", 2, {}, 2))}; invoke(t74005, NM(67), SITE(45556), t74006, uint32_t(1)); }); })});
if (equal(by3_38255, TX(2709))) {
return ({ const Value t74009 = listed({made(SHAPE(679), {TX(2), ({ const Value t74007 = l_38257; ({ const Value t74008[] = {f4746(TX(2709))}; invoke(t74007, NM(67), SITE(45557), t74008, uint32_t(1)); }); })}), last4_38258}); ({ const Value t74010[] = {Value(function(w4748, "", 1, {}, 2))}; invoke(t74009, NM(52), SITE(45558), t74010, uint32_t(1)); }); });
}
if (equal(by3_38255, TX(2710))) {
{
Value g_38268 = Value(object());
for (Walk t74011(({ const Value t74012 = l_38257; ({ const Value t74013[] = {f4746(TX(2710))}; invoke(t74012, NM(67), SITE(45559), t74013, uint32_t(1)); }); })); t74011.next();) { Value c2_38269 = t74011.now();
(void)({ const Value t74017 = ({ const Value t74015 = g_38268; const Value t74016 = glue({Value((std::floor((num(get(c2_38269, NM(395), SITE(45560))) / 10.0)) * 10.0)), TX(494)}); Value t74014 = element(t74015, t74016); if (!truthy(t74014)) { t74014 = Value(array()); put(t74015, t74016, t74014); } t74014; }); ({ const Value t74018[] = {c2_38269}; invoke(t74017, NM(2), SITE(45561), t74018, uint32_t(1)); }); });
}
return ({ const Value t74024 = ({ Arr* t74019 = array(2); spread(t74019, ({ const Value t74022 = ({ const Value t74020 = global(NM(50), SITE(45562)); ({ const Value t74021[] = {g_38268}; invoke(t74020, NM(51), SITE(45563), t74021, uint32_t(1)); }); }); ({ const Value t74023[] = {Value(function(w4749, "", 1, {}, 2))}; invoke(t74022, NM(16), SITE(45564), t74023, uint32_t(1)); }); })); t74019->push(last4_38258); Value{t74019}; }); ({ const Value t74025[] = {Value(function(w4750, "", 1, {}, 2))}; invoke(t74024, NM(52), SITE(45565), t74025, uint32_t(1)); }); });
}
}
return ({ const Value t74031 = ({ Arr* t74026 = array(2); spread(t74026, ({ const Value t74029 = ({ const Value t74027 = G.NAMES8_4321; ({ const Value t74028[] = {Value(0.0), Value((-1.0))}; invoke(t74027, NM(211), SITE(45566), t74028, uint32_t(2)); }); }); ({ const Value t74030[] = {Value(function(w4751, "", 1, {l_38257}, 2))}; invoke(t74029, NM(16), SITE(45567), t74030, uint32_t(1)); }); })); t74026->push(last4_38258); Value{t74026}; }); ({ const Value t74032[] = {Value(function(w4753, "", 1, {}, 2))}; invoke(t74031, NM(52), SITE(45568), t74032, uint32_t(1)); }); });
}
// cost 150990
Value f4870(Value x_38834, Value who4_38835, Box* round53_38589, Box* HANDS2_38557) { Globals& G = *now_; 
return ({ const Value t75127 = ({ const Value t75123[] = {({ Value t75126 = get(x_38834, NM(477), SITE(46581)); add(t75126, Value((equal(who4_38835, TX(2880)) ? 0.0 : ({ double t75125 = ({ Value t75124 = get(x_38834, NM(1957), SITE(46582)); (num(t75124) * G.HOURS3_4567); }); (t75125 * num(get(element(HANDS2_38557->v, who4_38835), NM(1589), SITE(46583)))); })))); })}; call(round53_38589->v, undefined, t75123, uint32_t(1)); }); truthy(t75127) ? t75127 : Value(0.0); });
}
// function 152528
Value w4944(const Call& c) { (void)c;   const Value q2_39048 = c.fn->held_()[0];  Value k2_39057 = c[0]; 
return Value(!truthy(({ const Value t75705 = q2_39048; ({ const Value t75706[] = {k2_39057}; invoke(t75705, NM(277), SITE(47098), t75706, uint32_t(1)); }); })));
}
// pay 152837
Value f4979(Value s2_39157, Value v_39158, Value what_39159) { 
(void)(v_39158 = Value(Jround(num(v_39158))));
(void)({ const Value t75931 = s2_39157; const Value t75933 = get(t75931, NM(885), SITE(47328)); const Value t75934 = add(t75933, v_39158); set(t75931, NM(885), t75934, SITE(47329)); t75934; });
(void)({ Value t75938 = get(s2_39157, NM(1948), SITE(47331)); ({ const Value t75937 = ({ Value t75936 = ({ const Value t75935 = element(get(s2_39157, NM(1948), SITE(47330)), what_39159); truthy(t75935) ? t75935 : Value(0.0); }); add(t75936, v_39158); }); put(t75938, what_39159, t75937); t75937; }); });
if (truthy(v_39158)) {
{
(void)({ const Value t75941 = ({ const Value t75940 = s2_39157; Value t75939 = get(t75940, NM(2046), SITE(47332)); if (!truthy(t75939)) { t75939 = Value(array()); set(t75940, NM(2046), t75939, SITE(47333)); } t75939; }); ({ const Value t75942[] = {listed({what_39159, v_39158})}; invoke(t75941, NM(2), SITE(47334), t75942, uint32_t(1)); }); });
if (truthy(get(s2_39157, NM(2034), SITE(47335)))) {
(void)({ const Value t75945 = ({ const Value t75944 = get(s2_39157, NM(2034), SITE(47338)); Value t75943 = get(t75944, NM(2046), SITE(47336)); if (!truthy(t75943)) { t75943 = Value(array()); set(t75944, NM(2046), t75943, SITE(47337)); } t75943; }); ({ const Value t75946[] = {listed({what_39159, v_39158})}; invoke(t75945, NM(2), SITE(47339), t75946, uint32_t(1)); }); });
}
}
}
return v_39158;
}
Value w4979(const Call& c) { (void)c;  return Value(f4979(c[0], c[1], c[2])); }
// pace4 152925
double f4984(Value car3_39178, Value dist_39179, Value extra2_39180) { Globals& G = *now_; if (missing(dist_39179)) dist_39179 = Value(2.0); if (missing(extra2_39180)) extra2_39180 = Value(object()); 
Value t_39181 = ({ Value t76044 = G.T3_4615; element(t76044, get(car3_39178, NM(110), SITE(47420))); });
if (!truthy(t_39181)) {
return 0.0;
}
Value c2_39182 = ({ Value t76045 = G.CARS4_4610; element(t76045, get(car3_39178, NM(110), SITE(47421))); }); Value own8_39183 = ({ Value t76050 = G.TYRES2_4629; element(t76050, ({ const Value t76049 = ({ Value t76047; t76047 = ({ const Value t76048 = c2_39182; if (t76048.none()) goto L76046; get(t76048, NM(94), SITE(47422)); }); L76046: t76047; }); truthy(t76049) ? t76049 : TX(3027); })); }); Value ty_39184 = ({ Value t76059 = G.TYRES2_4629; element(t76059, ({ const Value t76058 = ({ const Value t76057 = ({ Value t76052; t76052 = ({ const Value t76053 = get(car3_39178, NM(1695), SITE(47423)); if (t76053.none()) goto L76051; get(t76053, NM(56), SITE(47424)); }); L76051: t76052; }); truthy(t76057) ? t76057 : ({ Value t76055; t76055 = ({ const Value t76056 = c2_39182; if (t76056.none()) goto L76054; get(t76056, NM(94), SITE(47425)); }); L76054: t76055; }); }); truthy(t76058) ? t76058 : TX(3027); })); }); Value left_39185 = ({ const Value t76063 = ({ Value t76061; t76061 = ({ const Value t76062 = get(car3_39178, NM(1695), SITE(47426)); if (t76062.none()) goto L76060; get(t76062, NM(12), SITE(47427)); }); L76060: t76061; }); !t76063.none() ? t76063 : Value(100.0); });
double k_39186 = ({ Value t76064 = get(ty_39184, NM(2051), SITE(47428)); (num(t76064) / num(get(own8_39183, NM(2051), SITE(47429)))); });
(void)(k_39186 = ({ double t76067 = k_39186; (t76067 * ({ double t76066 = (1.0 + (0.02 * (1.0 - (num(({ const Value t76065 = get(car3_39178, NM(1839), SITE(47430)); !t76065.none() ? t76065 : Value(100.0); })) / 100.0)))); (t76066 + (less(left_39185, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t76068(({ const Value t76069 = get(car3_39178, NM(1911), SITE(47431)); truthy(t76069) ? t76069 : Value(array()); })); t76068.next();) { Value x_39189 = t76068.now();
(void)(k_39186 = ({ double t76073 = k_39186; (t76073 * ({ Value t76072 = get(({ Value t76070 = G.FAULTS_4632; element(t76070, get(x_39189, NM(181), SITE(47432))); }), NM(480), SITE(47433)); Jpow(num(t76072), num(({ const Value t76071 = get(x_39189, NM(236), SITE(47434)); !t76071.none() ? t76071 : Value(1.0); }))); })); }));
}
(void)(k_39186 = ({ double t76076 = k_39186; (t76076 * (1.0 - ({ double t76075 = G.TRIM2_4734; (t76075 * num(({ const Value t76074 = get(car3_39178, NM(1056), SITE(47435)); truthy(t76074) ? t76074 : Value(0.0); }))); }))); }));
Value nos_39187 = ({ const Value t76081 = ({ const Value t76080 = get(extra2_39180, NM(2050), SITE(47436)); !t76080.none() ? t76080 : ({ Value t76078; t76078 = ({ const Value t76079 = get(car3_39178, NM(179), SITE(47437)); if (t76079.none()) goto L76077; get(t76079, NM(2050), SITE(47438)); }); L76077: t76078; }); }); !t76081.none() ? t76081 : Value(0.0); }); Value boost_39188 = ({ const Value t76086 = ({ const Value t76085 = get(extra2_39180, NM(1913), SITE(47439)); !t76085.none() ? t76085 : ({ Value t76083; t76083 = ({ const Value t76084 = get(car3_39178, NM(179), SITE(47440)); if (t76084.none()) goto L76082; get(t76084, NM(1913), SITE(47441)); }); L76082: t76083; }); }); !t76086.none() ? t76086 : Value(1.0); });
(void)(k_39186 = ({ double t76087 = k_39186; (t76087 * Jpow((1.0 + (0.62 * num(nos_39187))), ((-1.0) / 3.0))); }));
if (!equal(get(t_39181, NM(2020), SITE(47442)), TX(3028))) {
(void)(k_39186 = (k_39186 * Jpow(num(boost_39188), (-0.13))));
}
if (truthy(({ const Value t76089 = ({ const Value t76088 = get(car3_39178, NM(1921), SITE(47443)); !truthy(t76088) ? t76088 : Value(!equal(get(car3_39178, NM(1921), SITE(47444)), Value(1.0))); }); !truthy(t76089) ? t76089 : c2_39182; }))) {
(void)(k_39186 = ({ double t76092 = k_39186; (t76092 * (1.0 + ({ Value t76091 = (({ Value t76090 = get(car3_39178, NM(1921), SITE(47447)); equal(t76090, get(c2_39182, NM(1921), SITE(47448))); }) ? Value((-num(get(c2_39182, NM(627), SITE(47445))))) : add(get(c2_39182, NM(627), SITE(47446)), Value(0.06))); (num(t76091) / num(element(get(t_39181, NM(1860), SITE(47449)), 2.0))); }))); }));
}
(void)(k_39186 = ({ double t76098 = k_39186; (t76098 * ({ Value t76097 = ({ const Value t76093[] = {car3_39178}; call(G.mixPace_4694, undefined, t76093, uint32_t(1)); }); (num(t76097) * (truthy(({ Value t76095; t76095 = ({ const Value t76096 = get(car3_39178, NM(531), SITE(47450)); if (t76096.none()) goto L76094; get(t76096, NM(299), SITE(47451)); }); L76094: t76095; })) ? 0.994 : 1.0)); })); }));
return ({ Value t76099 = element(get(t_39181, NM(1860), SITE(47452)), dist_39179); (num(t76099) * k_39186); });
}
// function 153152
Value w5004(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39263 = c.fn->held_()[0];  Value i2_39272 = c[0]; 
return Value((((equal(get(element(G.CARS4_4610, i2_39272), NM(56), SITE(47575)), TX(2525)) && less(get(element(G.CARS4_4610, i2_39272), NM(2015), SITE(47576)), Value(15000.0), 1)) && ({ Value t76283 = get(element(G.CARS4_4610, i2_39272), NM(1947), SITE(47577)); less(t76283, add(({ const Value t76282[] = {s2_39263}; call(G.tier_4769, undefined, t76282, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t76284 = get(s2_39263, NM(1391), SITE(47578)); ({ const Value t76285[] = {Value(function(w5005, "", 1, {i2_39272}, 2))}; invoke(t76284, NM(55), SITE(47579), t76285, uint32_t(1)); }); }))));
}
// function 153357
Value w5037(const Call& c) { (void)c;   const Value here3_39367 = c.fn->held_()[0]; const Value had_39366 = c.fn->held_()[1];  Value t_39375 = c[0]; 
return Value((!truthy(({ const Value t76670 = here3_39367; ({ const Value t76671[] = {t_39375}; invoke(t76670, NM(277), SITE(47930), t76671, uint32_t(1)); }); })) && !truthy(({ const Value t76674 = ({ const Value t76672 = had_39366; ({ const Value t76673[] = {Value((-5.0))}; invoke(t76672, NM(211), SITE(47931), t76673, uint32_t(1)); }); }); ({ const Value t76675[] = {t_39375}; invoke(t76674, NM(277), SITE(47932), t76675, uint32_t(1)); }); }))));
}
// weekStart 153370
Value f5038(Value s2_39376) { Globals& G = *now_; 
(void)({ const Value t76676 = G.TALE_4866; ({ const Value t76677[] = {s2_39376}; invoke(t76676, NM(1900), SITE(47933), t76677, uint32_t(1)); }); });
(void)({ const double t76678 = G.EVENINGS_4594; set(s2_39376, NM(1957), Value(t76678), SITE(47934)); t76678; });
(void)({ const double t76679 = 0.0; set(s2_39376, NM(2023), Value(t76679), SITE(47935)); t76679; });
(void)({ const bool t76681 = ({ const bool t76680 = false; set(s2_39376, NM(2025), Value(t76680), SITE(47936)); t76680; }); set(s2_39376, NM(2024), Value(t76681), SITE(47937)); t76681; });
Value now4_39377 = ({ const Value t76682[] = {s2_39376}; call(G.stamp2_4713, undefined, t76682, uint32_t(1)); }); Value t_39378 = ({ const Value t76683[] = {s2_39376}; call(G.tier_4769, undefined, t76683, uint32_t(1)); });
for (Walk t76684(get(s2_39376, NM(1391), SITE(47938))); t76684.next();) { Value c2_39382 = t76684.now();
if (truthy(({ const Value t76685 = get(c2_39382, NM(924), SITE(47939)); !truthy(t76685) ? t76685 : Value(less(get(c2_39382, NM(924), SITE(47940)), now4_39377, 2)); }))) {
{
(void)({ const double t76686 = 0.0; set(c2_39382, NM(924), Value(t76686), SITE(47941)); t76686; });
(void)eraseName(c2_39382, NM(2083));
if (truthy(get(c2_39382, NM(1878), SITE(47942)))) {
{
(void)({ const Value t76687[] = {s2_39376, get(c2_39382, NM(1878), SITE(47943))}; call(G.note_4676, undefined, t76687, uint32_t(2)); });
(void)({ const Value t76688 = null; set(c2_39382, NM(1878), t76688, SITE(47944)); t76688; });
}
}
}
}
}
(void)({ const Value t76691 = ({ const Value t76689 = get(s2_39376, NM(1729), SITE(47945)); ({ const Value t76690[] = {Value(function(w5039, "", 1, {now4_39377}, 2))}; invoke(t76689, NM(52), SITE(47946), t76690, uint32_t(1)); }); }); set(s2_39376, NM(1729), t76691, SITE(47947)); t76691; });
Value can5_39379 = ({ const Value t76696 = ({ const Value t76694 = ({ const Value t76692 = global(NM(50), SITE(47948)); ({ const Value t76693[] = {G.CARS4_4610}; invoke(t76692, NM(442), SITE(47949), t76693, uint32_t(1)); }); }); ({ const Value t76695[] = {Value(function(w5040, "", 1, {t_39378}, 2))}; invoke(t76694, NM(52), SITE(47950), t76695, uint32_t(1)); }); }); ({ const Value t76697[] = {global(NM(1043), SITE(47951))}; invoke(t76696, NM(16), SITE(47952), t76697, uint32_t(1)); }); });
double guard2_39380 = 0.0;
while ((less(lengthOf(get(s2_39376, NM(1729), SITE(47953)), SITE(47954)), Value(5.0), 0) && (({ const double t76698 = guard2_39380; guard2_39380 = (t76698 + 1.0); t76698; }) < 20.0))) {
{
Box* i_39385 = box(({ const Value t76699[] = {s2_39376, can5_39379}; call(G.pick4_4604, undefined, t76699, uint32_t(2)); }));
if (truthy(({ const Value t76700[] = {s2_39376, Value(0.45)}; call(G.hit_4606, undefined, t76700, uint32_t(2)); }))) {
(void)(i_39385->v = ({ const Value t76701[] = {s2_39376, ({ const Value t76702 = can5_39379; ({ const Value t76703[] = {Value(function(w5041, "", 1, {t_39378}, 2))}; invoke(t76702, NM(52), SITE(47955), t76703, uint32_t(1)); }); })}; call(G.pick4_4604, undefined, t76701, uint32_t(2)); }));
}
if (({ Value t76706 = lengthOf(({ const Value t76704 = get(s2_39376, NM(1729), SITE(47956)); ({ const Value t76705[] = {Value(function(w5042, "", 1, {Value(reinterpret_cast<uint64_t>(i_39385), 0)}, 2))}; invoke(t76704, NM(52), SITE(47957), t76705, uint32_t(1)); }); }), SITE(47958)); less(t76706, Value((1.0 + double((guard2_39380 > 12.0)))), 0); })) {
(void)({ const Value t76707 = get(s2_39376, NM(1729), SITE(47959)); ({ const Value t76708[] = {f5029(s2_39376, i_39385->v, undefined)}; invoke(t76707, NM(2), SITE(47960), t76708, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t76709 = get(s2_39376, NM(1729), SITE(47961)); ({ const Value t76710[] = {Value(function(w5043, "", 1, {s2_39376}, 2))}; invoke(t76709, NM(55), SITE(47962), t76710, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_39376, NM(1391), SITE(47963)), SITE(47964))))) {
(void)({ Value t76713 = get(s2_39376, NM(1729), SITE(47965)); ({ const Value t76712 = f5029(s2_39376, ({ const Value t76711[] = {s2_39376, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_4604, undefined, t76711, uint32_t(2)); }), Value(0.7)); put(t76713, Value(0.0), t76712); t76712; }); });
}
(void)({ const Value t76727 = ({ const Value t76725 = ({ const Value t76723 = ({ const Value t76721 = ({ const Value t76714[] = {s2_39376, ({ const Value t76719 = ({ const Value t76717 = ({ const Value t76715 = global(NM(50), SITE(47966)); ({ const Value t76716[] = {G.CARS4_4610}; invoke(t76715, NM(442), SITE(47967), t76716, uint32_t(1)); }); }); ({ const Value t76718[] = {global(NM(1043), SITE(47968))}; invoke(t76717, NM(16), SITE(47969), t76718, uint32_t(1)); }); }); ({ const Value t76720[] = {Value(function(w5044, "", 1, {t_39378, s2_39376}, 2))}; invoke(t76719, NM(52), SITE(47970), t76720, uint32_t(1)); }); })}; call(G.shuffle_4607, undefined, t76714, uint32_t(2)); }); ({ const Value t76722[] = {Value(0.0), Value(3.0)}; invoke(t76721, NM(211), SITE(47971), t76722, uint32_t(2)); }); }); ({ const Value t76724[] = {Value(function(w5045, "", 2, {}, 2))}; invoke(t76723, NM(67), SITE(47972), t76724, uint32_t(1)); }); }); ({ const Value t76726[] = {Value(function(w5046, "", 1, {}, 2))}; invoke(t76725, NM(16), SITE(47973), t76726, uint32_t(1)); }); }); set(s2_39376, NM(2031), t76727, SITE(47974)); t76727; });
if ((!truthy(lengthOf(get(s2_39376, NM(1391), SITE(47975)), SITE(47976))) && !truthy(({ const Value t76728 = get(s2_39376, NM(2031), SITE(47977)); ({ const Value t76729[] = {Value(function(w5047, "", 1, {}, 2))}; invoke(t76728, NM(55), SITE(47978), t76729, uint32_t(1)); }); })))) {
(void)({ const Value t76730 = get(s2_39376, NM(2031), SITE(47979)); ({ const Value t76731[] = {made(SHAPE(778), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t76730, NM(974), SITE(47980), t76731, uint32_t(1)); }); });
}
{
Value l_39394 = ({ const Value t76732 = G.lands2_4770; ({ const Value t76733[] = {Value(function(w5048, "", 1, {}, 2))}; invoke(t76732, NM(52), SITE(47981), t76733, uint32_t(1)); }); });
Value to_39395 = ({ const Value t76734 = G.TALE_4866; ({ const Value t76735[] = {s2_39376, Value((less(get(s2_39376, NM(1900), SITE(47982)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t76734, NM(1447), SITE(47983), t76735, uint32_t(2)); }); });
(void)({ const Value t76742 = (truthy(({ const Value t76741 = to_39395; !truthy(t76741) ? t76741 : ({ const Value t76739 = G.lands2_4770; ({ const Value t76740[] = {(equal(to_39395, TX(182)) ? TX(70) : to_39395)}; invoke(t76739, NM(277), SITE(47987), t76740, uint32_t(1)); }); }); })) ? to_39395 : ({ const Value t76738 = element(l_39394, ({ double t76737 = ({ double t76736 = (num(get(s2_39376, NM(395), SITE(47984))) * 2.0); (t76736 + (less(get(s2_39376, NM(1900), SITE(47985)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t76737, num(lengthOf(l_39394, SITE(47986)))); })); truthy(t76738) ? t76738 : TX(35); })); set(s2_39376, NM(1447), t76742, SITE(47988)); t76742; });
}
if (!(equal(get(s2_39376, NM(395), SITE(47989)), Value(1.0)) && equal(get(s2_39376, NM(1900), SITE(47990)), Value(1.0)))) {
(void)({ const Value t76744 = ({ const Value t76743[] = {s2_39376}; call(G.jobsNow_4758, undefined, t76743, uint32_t(1)); }); set(s2_39376, NM(412), t76744, SITE(47991)); t76744; });
}
(void)({ const Value t76745 = f5050(s2_39376); set(s2_39376, NM(1934), t76745, SITE(47992)); t76745; });
(void)({ const Value t76746 = f5053(s2_39376); set(s2_39376, NM(2032), t76746, SITE(47993)); t76746; });
if (truthy(({ const bool t76749 = (((!truthy(lengthOf(get(s2_39376, NM(1926), SITE(47994)), SITE(47995))) && less(lengthOf(get(s2_39376, NM(1927), SITE(47996)), SITE(47997)), Value(2.0), 0)) && less(get(s2_39376, NM(2033), SITE(47998)), now4_39377, 2)) && ({ Value t76747 = get(s2_39376, NM(1900), SITE(47999)); less(t76747, Value((G.LAST_RACE_4656 - 3.0)), 0); })); !t76749 ? Value(t76749) : ({ const Value t76748[] = {s2_39376, Value((0.1 + (num(get(s2_39376, NM(64), SITE(48000))) / 250.0)))}; call(G.hit_4606, undefined, t76748, uint32_t(2)); }); }))) {
(void)({ const Value t76750 = f5054(s2_39376); set(s2_39376, NM(1926), t76750, SITE(48001)); t76750; });
} else {
if (truthy(({ const Value t76752 = lengthOf(get(s2_39376, NM(1926), SITE(48002)), SITE(48003)); !truthy(t76752) ? t76752 : ({ const Value t76751[] = {s2_39376, Value(0.4)}; call(G.hit_4606, undefined, t76751, uint32_t(2)); }); }))) {
(void)({ const Value t76753 = Value(array()); set(s2_39376, NM(1926), t76753, SITE(48004)); t76753; });
}
}
if (truthy(({ const bool t76755 = (!truthy(get(s2_39376, NM(769), SITE(48005))) && less(get(s2_39376, NM(1900), SITE(48006)), Value(1.0), 1)); !t76755 ? Value(t76755) : ({ const Value t76754[] = {s2_39376, Value(0.33)}; call(G.hit_4606, undefined, t76754, uint32_t(2)); }); }))) {
(void)({ const Value t76756 = f5061(s2_39376); set(s2_39376, NM(769), t76756, SITE(48007)); t76756; });
}
Value cz_39381 = get(get(s2_39376, NM(1925), SITE(48008)), NM(2084), SITE(48009));
if (truthy(({ const Value t76757 = cz_39381; !truthy(t76757) ? t76757 : Value(less(cz_39381, now4_39377, 2)); }))) {
{
(void)eraseName(get(s2_39376, NM(1925), SITE(48010)), NM(2084));
if (truthy(({ const Value t76758[] = {s2_39376, Value(0.67)}; call(G.hit_4606, undefined, t76758, uint32_t(2)); }))) {
{
(void)f4979(s2_39376, Value(550.0), TX(2775));
(void)({ const Value t76759[] = {s2_39376, TX(3163)}; call(G.note_4676, undefined, t76759, uint32_t(2)); });
}
} else {
(void)({ const Value t76760[] = {s2_39376, TX(3164), TX(2754)}; call(G.note_4676, undefined, t76760, uint32_t(3)); });
}
}
}
if (truthy(element(G.T3_4615, (-11.0)))) {
(void)({ const Value t76761 = G.W7_4865; ({ const Value t76762[] = {s2_39376}; invoke(t76761, NM(1900), SITE(48011), t76762, uint32_t(1)); }); });
}
return undefined;
}
// settle2 154841
Value f5122(Value s0_39660, Value result_39661) { 
Value s2_39662 = ({ const Value t77713[] = {s0_39660}; call(global(NM(1974), SITE(48975)), undefined, t77713, uint32_t(1)); });
(void)f5123(s2_39662, result_39661);
return s2_39662;
}
// function 155045
Value w5128(const Call& c) { (void)c;   const Value car3_39707 = c.fn->held_()[0];  Value x_39720 = c[0]; 
return Value(!equal(x_39720, car3_39707));
}
// function 155547
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39875 = c.fn->held_()[0];  Value d_39927 = c[0]; 
return glue({TX(3662), ({ const Value t79000[] = {({ const Value t79001 = global(NM(14), SITE(50282)); ({ Arr* t79002 = array(1); spread(t79002, ({ const Value t79003[] = {car3_39875, d_39927}; call(G.lastRuns_4706, undefined, t79003, uint32_t(2)); })); const Value t79002r = invoke(t79001, NM(287), SITE(50283), t79002->a, uint32_t(t79002->n)); keep(t79002); t79002r; }); })}; call(G.sec5_4601, undefined, t79000, uint32_t(1)); }), TX(3663), element(G.OVER3_4708, d_39927), TX(2801)});
}
// rick 156433
Value f5235(Value p_40079, double g_40080, bool out10_40081, Value dim12_40082) { Globals& G = *now_; 
double k_40083 = 0.13; double x_40084 = ((out10_40081 ? 0.17 : 0.05) - (num(get(element(G.ART_1313, 22.0), NM(534), SITE(50565))) * k_40083)); double y_40085 = (g_40080 * 0.55); double tail3_40086 = (x_40084 + (num(get(element(G.ART_1313, 22.0), NM(534), SITE(50566))) * k_40083));
(void)({ const Value t79417 = p_40079; ({ const Value t79418[] = {Value(22.0), Value(x_40084), Value(y_40085), Value(k_40083), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t79417, NM(930), SITE(50567), t79418, uint32_t(5)); }); });
if (!out10_40081) {
return undefined;
}
(void)({ const Value t79419 = p_40079; ({ const Value t79420[] = {listed({listed({Value((tail3_40086 - 0.002)), Value((y_40085 + 0.034))}), listed({Value((tail3_40086 + 0.012)), Value((y_40085 + 0.034))}), listed({Value((tail3_40086 + 0.01)), Value((y_40085 + 0.088))}), listed({Value((tail3_40086 + 0.002)), Value((y_40085 + 0.092))})}), TX(1534), Value(0.0)}; invoke(t79419, NM(221), SITE(50568), t79420, uint32_t(3)); }); });
(void)({ const Value t79421 = p_40079; ({ const Value t79422[] = {listed({listed({Value((tail3_40086 + 0.003)), Value((y_40085 + 0.092))}), listed({Value((tail3_40086 - 0.05)), Value((y_40085 + 0.112))})}), ({ const Value t79423[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim12_40082, undefined, t79423, uint32_t(1)); }), Value(0.008)}; invoke(t79421, NM(183), SITE(50569), t79422, uint32_t(3)); }); });
(void)({ const Value t79424 = p_40079; ({ const Value t79425[] = {listed({listed({Value((tail3_40086 + 0.012)), Value((y_40085 + 0.088))}), listed({Value((tail3_40086 - 0.03)), Value((y_40085 + 0.105))})}), TX(1549), Value(0.003)}; invoke(t79424, NM(183), SITE(50570), t79425, uint32_t(3)); }); });
(void)({ const Value t79426 = p_40079; ({ const Value t79427[] = {Value((tail3_40086 - 0.115)), Value((y_40085 - 0.004)), Value(0.085), Value(0.012), ({ const Value t79428[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim12_40082, undefined, t79428, uint32_t(1)); }), Value(0.0)}; invoke(t79426, NM(126), SITE(50571), t79427, uint32_t(6)); }); });
(void)({ const Value t79429 = p_40079; ({ const Value t79430[] = {Value((tail3_40086 - 0.073)), Value((y_40085 + 0.008)), Value(function(w5236, "", 1, {}, 2)), Value(0.0), Value(k_40083)}; invoke(t79429, NM(431), SITE(50572), t79430, uint32_t(5)); }); });
return undefined;
}
// function 156596
Value w5261(const Call& c) { (void)c;     Value p2_40182 = c[0]; 
return ({ const Value t79609 = p2_40182; ({ const Value t79610[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3835)}; invoke(t79609, NM(126), SITE(50690), t79610, uint32_t(5)); }); });
}
// function 156626
Value w5273(const Call& c) { (void)c;     Value p2_40194 = c[0]; 
(void)({ const Value t79649 = p2_40194; ({ const Value t79650[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t79649, NM(315), SITE(50710), t79650, uint32_t(3)); }); });
(void)({ const Value t79651 = p2_40194; ({ const Value t79652[] = {Value(0.32), Value(0.0), Value(function(w5274, "", 1, {}, 2))}; invoke(t79651, NM(431), SITE(50711), t79652, uint32_t(3)); }); });
return undefined;
}
// cat 157302
Value f5319(Value p_40355, Value t_40356, Value s2_40357) { if (missing(s2_40357)) s2_40357 = Value(object()); 
Value f3_40358 = TX(3918); double tail3_40359 = (std::sin((num(t_40356) * 1.3)) * 0.05); bool blink2_40360 = (Jmod(num(t_40356), 5.3) < 0.15); Value up6_40361 = get(s2_40357, NM(2186), SITE(50969));
(void)({ const Value t80015 = p_40355; ({ const Value t80016[] = {glue({TX(3919), Value((0.37 + tail3_40359)), TX(3920), Value((0.36 + tail3_40359)), TX(3921), Value((0.33 + tail3_40359)), TX(3922)}), Value(0.0), f3_40358, Value(0.035)}; invoke(t80015, NM(217), SITE(50970), t80016, uint32_t(4)); }); });
(void)({ const Value t80017 = p_40355; ({ const Value t80018[] = {TX(3923), f3_40358}; invoke(t80017, NM(217), SITE(50971), t80018, uint32_t(2)); }); });
(void)({ const Value t80019 = p_40355; ({ const Value t80020[] = {TX(3924), f3_40358}; invoke(t80019, NM(217), SITE(50972), t80020, uint32_t(2)); }); });
(void)({ const Value t80021 = p_40355; ({ const Value t80022[] = {TX(3925), f3_40358, f3_40358, Value(0.008)}; invoke(t80021, NM(217), SITE(50973), t80022, uint32_t(4)); }); });
(void)({ const Value t80023 = p_40355; ({ const Value t80024[] = {TX(3926), TX(3927), Value(0.0)}; invoke(t80023, NM(217), SITE(50974), t80024, uint32_t(3)); }); });
for (Walk t80025(listed({Value(0.065), Value(0.13)})); t80025.next();) { Value a2_40362 = t80025.now();
if (blink2_40360) { (void)({ const Value t80026 = p_40355; ({ const Value t80027[] = {listed({listed({Value((num(a2_40362) - 0.014)), Value(0.2)}), listed({add(a2_40362, Value(0.014)), Value(0.2)})}), TX(1661), Value(0.006)}; invoke(t80026, NM(183), SITE(50975), t80027, uint32_t(3)); }); });
 } else { (void)({ const Value t80028 = p_40355; ({ const Value t80029[] = {a2_40362, Value(0.2), Value(0.015), Value((truthy(up6_40361) ? 0.018 : 0.012)), TX(3928), Value(0.0)}; invoke(t80028, NM(216), SITE(50976), t80029, uint32_t(6)); }); });
 }
}
(void)({ const Value t80030 = p_40355; ({ const Value t80031[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3929), Value(0.0)}; invoke(t80030, NM(221), SITE(50977), t80031, uint32_t(3)); }); });
return undefined;
}
Value w5319(const Call& c) { (void)c;  return Value(f5319(c[0], c[1], c[2])); }
// function 157524
Value w5337(const Call& c) { (void)c;   const Value c2_40426 = c.fn->held_()[0];  const Value t80135 = listOf(c[0]); Value t_40437 = element(t80135, 0.0); Value q2_40438 = element(t80135, 2.0); 
return listed({t_40437, ({ const Value t80136 = get(c2_40426, NM(1357), SITE(51048)); truthy(t80136) ? t80136 : get(c2_40426, NM(909), SITE(51049)); }), q2_40438});
}
// function 158379
Value w5413(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40686 = c.fn->held_()[0]; const Value s2_40685 = c.fn->held_()[1];  Value p3_40696 = c[0]; 
return ({ const Value t80766[] = {p3_40696, t_40686, made(SHAPE(864), {get(s2_40685, NM(2186), SITE(51377)), get(s2_40685, NM(2186), SITE(51378))})}; call(G.cat2_4972, undefined, t80766, uint32_t(3)); });
}
// put6 158699
Value f5435(Value id_40790, double x_40791, double y_40792, Value on13_40793, Value more7_40794, Value W8_40787) { if (missing(more7_40794)) more7_40794 = Value(object()); 
return ({ const Value t80934 = W8_40787; ({ const Value t80935[] = {({ Obj* t80936 = object(7); t80936->put(NM(49), id_40790); t80936->put(NM(7), Value(x_40791)); t80936->put(NM(8), Value(y_40792)); t80936->put(NM(4), element(get(more7_40794, NM(177), SITE(51460)), 0.0)); t80936->put(NM(182), element(get(more7_40794, NM(177), SITE(51461)), 1.0)); t80936->put(NM(101), on13_40793); copyInto(t80936, more7_40794); Value{t80936}; })}; invoke(t80934, NM(2), SITE(51462), t80935, uint32_t(1)); }); });
}
// at 160746
Value w5575(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41206 = c.fn->held_()[0]; const Value y_41207 = c.fn->held_()[1]; const Value X_41205 = c.fn->held_()[2];  Value t_41209 = c[0]; 
Value u_41210 = ({ const Value t82409[] = {t_41209, Value(3.0), Value(4.2)}; call(G.S19_5083, undefined, t82409, uint32_t(3)); }); Value M7_41211 = listed({({ const Value t82410 = r_41206; ({ const Value t82411[] = {t_41209}; invoke(t82410, NM(53), SITE(52222), t82411, uint32_t(1)); }); }), ({ const Value t82412 = y_41207; ({ const Value t82413[] = {t_41209}; invoke(t82412, NM(53), SITE(52223), t82413, uint32_t(1)); }); })});
if (truthy(({ const Value t82414[] = {t_41209, Value(3.0), Value(4.2)}; call(G.on6_5084, undefined, t82414, uint32_t(3)); }))) {
(void)({ Value t82417 = element(M7_41211, 0.0); Value t82418 = ({ const Value t82415[] = {add(X_41205, Value(0.75)), add(X_41205, Value(1.0)), u_41210}; call(G.mix25_5078, undefined, t82415, uint32_t(3)); }); Value t82419 = ({ const Value t82416[] = {Value(1.0), Value(0.95), u_41210}; call(G.mix25_5078, undefined, t82416, uint32_t(3)); }); f5321(t82417, t82418, t82419, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82420[] = {t_41209, Value(4.2), Value(10.6)}; call(G.on6_5084, undefined, t82420, uint32_t(3)); }))) {
(void)({ Value t82421 = element(M7_41211, 0.0); Value t82422 = add(X_41205, Value(1.02)); f5321(t82421, t82422, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82423[] = {t_41209, Value(10.7), Value(12.4)}; call(G.on6_5084, undefined, t82423, uint32_t(3)); }))) {
{
(void)({ const Value t82424 = TX(1016); set(element(M7_41211, 1.0), NM(113), t82424, SITE(52224)); t82424; });
(void)({ Value t82426 = element(M7_41211, 1.0); ({ const double t82425 = (num(t_41209) - 10.7); set(t82426, NM(122), Value(t82425), SITE(52225)); t82425; }); });
}
} else {
if (less(t_41209, Value(12.4), 1)) {
(void)({ const Value t82427 = TX(988); set(element(M7_41211, 1.0), NM(113), t82427, SITE(52226)); t82427; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41211, listed({Value(function(w5576, "", 1, {X_41205}, 2))}), listed({Value(function(w5578, "", 1, {t_41209, X_41205, u_41210}, 2))})});
}
// function 160772
Value w5584(const Call& c) { (void)c;   const Value X_41218 = c.fn->held_()[0]; const double y02_41219 = num(c.fn->held_()[1]);  Value p_41227 = c[0]; 
return ({ const Value t82496 = p_41227; ({ const Value t82497[] = {X_41218, Value(y02_41219), Value(function(w5585, "", 1, {}, 2))}; invoke(t82496, NM(431), SITE(52254), t82497, uint32_t(3)); }); });
}
// function 160772
Value w5585(const Call& c) { (void)c;     Value p2_41228 = c[0]; 
return f1769(p2_41228, undefined);
}
// shedBlown 160780
Value w5589(const Call& c) { Globals& G = *now_; (void)c;     const Value t82504 = c[0]; needObject(t82504); Value P14_41232 = get(t82504, NM(633), SITE(52258)); 
Value X_41233 = add(get(P14_41232, NM(128), SITE(52259)), Value(0.05)); Value r_41234 = ({ const Value t82505[] = {TX(2776), add(X_41233, Value(1.15))}; construct(G.Way2_4924, t82505, uint32_t(2)); }); Value y_41235 = ({ const Value t82506[] = {TX(2880), Value((num(X_41233) - 2.3))}; construct(G.Way2_4924, t82506, uint32_t(2)); });
(void)({ const Value t82517 = ({ const Value t82515 = ({ const Value t82513 = ({ const Value t82511 = ({ const Value t82509 = ({ const Value t82507 = r_41234; ({ const Value t82508[] = {Value((-1.0))}; invoke(t82507, NM(644), SITE(52260), t82508, uint32_t(1)); }); }); ({ const Value t82510[] = {TX(762), Value(3.0)}; invoke(t82509, NM(922), SITE(52261), t82510, uint32_t(2)); }); }); ({ const Value t82512[] = {TX(3934), Value(1.3), made(SHAPE(883), {made(SHAPE(884), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t82511, NM(922), SITE(52262), t82512, uint32_t(3)); }); }); ({ const Value t82514[] = {TX(919), Value(9.0)}; invoke(t82513, NM(922), SITE(52263), t82514, uint32_t(2)); }); }); ({ const Value t82516[] = {TX(792), Value(40.0)}; invoke(t82515, NM(922), SITE(52264), t82516, uint32_t(2)); }); }); invoke(t82517, NM(75), SITE(52265), nullptr, uint32_t(0)); });
(void)({ const Value t82528 = ({ const Value t82526 = ({ const Value t82524 = ({ const Value t82522 = ({ const Value t82520 = ({ const Value t82518 = y_41235; ({ const Value t82519[] = {Value((num(X_41233) - 1.2)), Value(0.9)}; invoke(t82518, NM(918), SITE(52266), t82519, uint32_t(2)); }); }); ({ const Value t82521[] = {Value(1.0)}; invoke(t82520, NM(644), SITE(52267), t82521, uint32_t(1)); }); }); ({ const Value t82523[] = {TX(61), Value(4.0)}; invoke(t82522, NM(922), SITE(52268), t82523, uint32_t(2)); }); }); ({ const Value t82525[] = {TX(788), Value(1.4)}; invoke(t82524, NM(922), SITE(52269), t82525, uint32_t(2)); }); }); ({ const Value t82527[] = {TX(4364), Value(40.0)}; invoke(t82526, NM(922), SITE(52270), t82527, uint32_t(2)); }); }); invoke(t82528, NM(75), SITE(52271), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(15.6), listed({Value(7.2), Value(12.2)}), Value(function(w5590, "view", 1, {X_41233}, 2)), listed({listed({Value(0.3), TX(2776), TX(4370)}), listed({Value(7.7), TX(2776), TX(4367)})}), listed({listed({Value(3.02), TX(626), Value(5.0)}), listed({Value(10.9), TX(986)})}), Value(function(w5591, "at", 1, {r_41234, y_41235, X_41233}, 0))});
}
// view 160859
Value w5606(const Call& c) { (void)c;   const Value c1_41280 = c.fn->held_()[0]; const Value c3_41282 = c.fn->held_()[1]; const Value P14_41273 = c.fn->held_()[2]; const Value c22_41281 = c.fn->held_()[3]; const double hx7_41285 = num(c.fn->held_()[4]); const double hy2_41286 = num(c.fn->held_()[5]); const Value d_41272 = c.fn->held_()[6]; const Value G16_41274 = c.fn->held_()[7];  Value t_41287 = c[0]; 
return ((less(t_41287, c1_41280, 0) || less(t_41287, c3_41282, 1)) ? listed({add(get(P14_41273, NM(128), SITE(52354)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_41287, c22_41281, 0) ? listed({Value(hx7_41285), Value((hy2_41286 + 0.12)), Value(9.0)}) : (equal(get(d_41272, NM(135), SITE(52357)), TX(2585)) ? listed({add(get(G16_41274, NM(128), SITE(52355)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G16_41274, NM(128), SITE(52356)), Value(1.3), Value(5.0)}))));
}
// at 161091
Value w5671(const Call& c) { Globals& G = *now_; (void)c;   const double hit2_41490 = num(c.fn->held_()[0]); const Value d_41494 = c.fn->held_()[1]; const Value P14_41488 = c.fn->held_()[2]; const Value G16_41489 = c.fn->held_()[3];  Value t_41498 = c[0]; 
Value dx_41499 = f5669(t_41498, hit2_41490); double push_41500 = ({ Value t82944 = ({ const Value t82942[] = {t_41498, Value(hit2_41490), Value((hit2_41490 + 0.3))}; call(G.S19_5083, undefined, t82942, uint32_t(3)); }); (num(t82944) * (1.0 - (0.25 * num(({ const Value t82943[] = {t_41498, Value((hit2_41490 + 0.3)), Value((hit2_41490 + 0.8))}; call(G.S19_5083, undefined, t82943, uint32_t(3)); }))))); }); Value M7_41501 = ({ const Value t82947 = listed({({ const Value t82945 = d_41494; ({ const Value t82946[] = {t_41498}; invoke(t82945, NM(53), SITE(52573), t82946, uint32_t(1)); }); })}); ({ const Value t82948[] = {global(NM(501), SITE(52574))}; invoke(t82947, NM(52), SITE(52575), t82948, uint32_t(1)); }); });
if (truthy(element(M7_41501, 0.0))) {
{
if ((({ Value t82949 = get(element(M7_41501, 0.0), NM(111), SITE(52576)); equal(t82949, ({ 0.0; undefined; })); }) && less(t_41498, Value(8.0), 0))) {
(void)({ const Value t82950 = TX(945); set(element(M7_41501, 0.0), NM(57), t82950, SITE(52577)); t82950; });
(void)({ const Value t82951 = TX(4418); set(element(M7_41501, 0.0), NM(149), t82951, SITE(52578)); t82951; });
}
}
}
Value a2_41502 = ({ Value t82952 = listed({listed({Value(0.0), add(get(P14_41488, NM(300), SITE(52579)), Value(0.5)), TX(61)}), listed({Value(4.4), add(get(P14_41488, NM(300), SITE(52580)), Value(0.5)), TX(61)}), listed({Value(6.6), add(get(P14_41488, NM(128), SITE(52581)), Value(0.9)), TX(788)}), listed({Value(9.0), add(get(P14_41488, NM(128), SITE(52582)), Value(0.9)), TX(789)}), listed({Value(10.4), add(get(P14_41488, NM(128), SITE(52583)), Value(0.4)), TX(788)})}); f5320(t_41498, TX(2621), t82952, made(SHAPE(183), {Value((-1.0))})); }); Value b_41503 = ({ Value t82953 = listed({listed({Value(0.0), add(get(P14_41488, NM(300), SITE(52584)), Value(1.2)), TX(61)}), listed({Value(5.0), add(get(P14_41488, NM(300), SITE(52585)), Value(1.2)), TX(61)}), listed({Value(7.4), add(get(P14_41488, NM(128), SITE(52586)), Value(2.0)), TX(1115)}), listed({Value(10.0), add(get(P14_41488, NM(128), SITE(52587)), Value(2.0)), TX(789)})}); f5320(t_41498, TX(4419), t82953, made(SHAPE(183), {Value((-1.0))})); }); Value r_41504 = ({ Value t82954 = listed({listed({Value(0.0), Value((num(get(P14_41488, NM(12), SITE(52588))) - 0.6)), TX(61)}), listed({Value(6.2), Value((num(get(P14_41488, NM(12), SITE(52589))) - 0.6)), TX(61)}), listed({Value(7.4), add(get(P14_41488, NM(183), SITE(52590)), Value(0.35)), TX(762)}), listed({Value(8.9), add(get(P14_41488, NM(183), SITE(52591)), Value(0.35)), TX(788)}), listed({Value(9.8), add(get(P14_41488, NM(183), SITE(52592)), Value(0.35)), TX(988)}), listed({Value(10.6), add(get(P14_41488, NM(183), SITE(52593)), Value(0.35)), TX(762)})}); f5320(t_41498, TX(2776), t82954, made(SHAPE(183), {Value(1.0)})); });
if (less(t_41498, Value(10.2), 1)) {
(void)({ const double t82955 = 1.0; set(r_41504, NM(667), Value(t82955), SITE(52594)); t82955; });
}
if ((({ Value t82956 = get(r_41504, NM(111), SITE(52595)); equal(t82956, ({ 0.0; undefined; })); }) || less(t_41498, Value(6.3), 1))) {
(void)({ const Value t82957 = TX(2776); set(r_41504, NM(91), t82957, SITE(52596)); t82957; });
}
return made(SHAPE(923), {made(SHAPE(924), {dx_41499, Value((num(dx_41499) / 0.33)), Value((num(dx_41499) / 0.33)), Value(0.0), Value(false)}), ({ const Value t82959 = ({ Arr* t82958 = array(4); spread(t82958, M7_41501); t82958->push(a2_41502); t82958->push(b_41503); t82958->push(r_41504); Value{t82958}; }); ({ const Value t82960[] = {Value(function(w5672, "", 1, {P14_41488}, 2))}; invoke(t82959, NM(52), SITE(52597), t82960, uint32_t(1)); }); }), listed({Value(function(w5673, "", 1, {P14_41488, Value(push_41500)}, 2))}), listed({Value(function(w5674, "", 1, {P14_41488, Value(push_41500), t_41498}, 2))}), Value(function(w5677, "fx", 2, {Value(hit2_41490), t_41498, G16_41489, P14_41488}, 2))});
}
// function 161101
Value w5675(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41508 = c[0]; 
return ({ const Value t82973[] = {p2_41508, Value(1.0)}; call(G.shadesOn_5090, undefined, t82973, uint32_t(2)); });
}
// roll4 161174
Value f5704(Value n3_41584, Value a2_41585, Value t_41586, Value X_41581, Value P14_41579) { Globals& G = *now_; 
Value u_41587 = ({ const Value t83099[] = {Value(((num(t_41586) - num(a2_41585)) / 5.6))}; call(G.clamp38_5079, undefined, t83099, uint32_t(1)); });
return listed({({ const Value t83100[] = {add(X_41581, Value(4.6)), Value((num(get(P14_41579, NM(12), SITE(52697))) - 0.8)), u_41587}; call(G.mix25_5078, undefined, t83100, uint32_t(3)); }), u_41587});
}
// function 162638
Value w5871(const Call& c) { (void)c;   const Value R3_42239 = c.fn->held_()[0];  Value v_42264 = c[0]; Value i_42265 = c[1]; 
return Value((num(v_42264) - num(element(get(R3_42239, NM(797), SITE(53424)), i_42265))));
}
// function 164504
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const double h4_42549 = num(c.fn->held_()[0]); const bool open11_42574 = truthy(c.fn->held_()[1]); const bool first3_42547 = truthy(c.fn->held_()[2]);  Value p2_42577 = c[0]; 
return ({ const Value t84883[] = {p2_42577, Value(h4_42549), made(SHAPE(1023), {Value(open11_42574), (first3_42547 ? TX(4599) : TX(4600))})}; call(G.trophy_5257, undefined, t84883, uint32_t(3)); });
}
// y 164564
double f5958(double u_42633) { 
return (2.5 - (0.34 * std::sin((u_42633 * M_PI))));
}
// far7 168930
Value f5985(Value q2_42789, Value p2_42785, Value f3_42775) { Globals& G = *now_; 
(void)({ const Value t85371[] = {p2_42785, q2_42789, get(f3_42775, NM(203), SITE(54286)), Value(0.1)}; call(G.sleeve_5452, undefined, t85371, uint32_t(4)); });
return undefined;
}
// begin3 175686
static Sleeper g6095(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t87355 = c[0]; if (t87355.undef()) t87355 = Value(true); Value sound_43170 = t87355; 
if (truthy(get(G.S36_5579, NM(2337), SITE(56461)))) {
co_return undefined;
}
(void)({ const bool t87356 = true; set(G.S36_5579, NM(2337), Value(t87356), SITE(56462)); t87356; });
(void)({ const bool t87358 = true; set(({ const Value t87357[] = {TX(5024)}; call(G.__5552, undefined, t87357, uint32_t(1)); }), NM(952), Value(t87358), SITE(56463)); t87358; });
(void)({ const Value t87359 = get(G.body2_5553, NM(18), SITE(56464)); ({ const Value t87360[] = {TX(3235)}; invoke(t87359, NM(2376), SITE(56465), t87360, uint32_t(1)); }); });
(void)({ const Value t87361 = G.host3_5560; ({ const Value t87362[] = {TX(5025), made(SHAPE(61), {Value(false)})}; invoke(t87361, NM(2317), SITE(56466), t87362, uint32_t(2)); }); });
if (truthy(sound_43170)) {
{
(void)(co_await Wait{({ const Value t87363 = G.host3_5560; invoke(t87363, NM(2423), SITE(56467), nullptr, uint32_t(0)); })});
(void)({ const bool t87364 = true; set(G.pa_5561, NM(1597), Value(t87364), SITE(56468)); t87364; });
(void)({ const Value t87366 = ({ const Value t87365 = G.stand7_5562; invoke(t87365, NM(570), SITE(56469), nullptr, uint32_t(0)); }); ({ const Value t87367[] = {G.sets_6962}; invoke(t87366, NM(1219), SITE(56470), t87367, uint32_t(1)); }); });
}
}
{ bool t87370 = false; Value t87369; try {
(void)({ Value t87376 = G.S36_5579; ({ const Value t87375 = (co_await Wait{({ Value t87372; t87372 = ({ const Value t87373 = get(global(NM(2424), SITE(56471)), NM(2425), SITE(56472)); if (t87373.none()) goto L87371; ({ const Value t87374[] = {TX(1527)}; invoke(t87373, NM(2426), SITE(56473), t87374, uint32_t(1)); }); }); L87371: t87372; })}); set(t87376, NM(977), t87375, SITE(56474)); t87375; }); });
}
 catch (Thrown& t87368) { t87370 = true; t87369 = t87368.v; } if (t87370) { 
} }
co_return undefined;
}
Value w6095(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6095(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// querySelector 11
Value w6102(const Call& c) { (void)c;      
return null;
}
// stoop 634
Value w6180(const Call& c) { Globals& G = *now_; (void)c;     Value race_43388 = c[0]; 
Value B12_43389 = get(get(global(NM(5), SITE(57066)), NM(6), SITE(57067)), NM(18), SITE(57068));
return (((!truthy(get(G.upright_59, NM(2366), SITE(57074))) || !truthy(({ const Value t87964 = B12_43389; ({ const Value t87965[] = {TX(1743)}; invoke(t87964, NM(2346), SITE(57075), t87965, uint32_t(1)); }); }))) || !truthy(({ const Value t87966 = B12_43389; ({ const Value t87967[] = {TX(4824)}; invoke(t87966, NM(2346), SITE(57076), t87967, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(218), SITE(57073)), Value(2.0), 1) ? Value((truthy(({ const Value t87961 = B12_43389; ({ const Value t87962[] = {TX(4818)}; invoke(t87961, NM(2346), SITE(57070), t87962, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(57069)), Value(680.0), 2) ? 140.0 : 0.0))) : (truthy(race_43388) ? Value((truthy(get(G.HUD_63, NM(218), SITE(57071))) ? 190.0 : 82.0)) : ({ Value t87963 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t87963, get(G.HUD_63, NM(218), SITE(57072))); }))));
}
// function 718
Value w6206(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_43427 = num(c.fn->held_()[0]); const double fs_43430 = num(c.fn->held_()[1]); const Value cw_43426 = c.fn->held_()[2]; const Value row7_43425 = c.fn->held_()[3]; const Value h4_43423 = c.fn->held_()[4]; const double L3_43424 = num(c.fn->held_()[5]); const Value w_43422 = c.fn->held_()[6]; const double y02_43428 = num(c.fn->held_()[7]);  Value b_43444 = c[0]; 
return ({ const Value t88094 = get(self, NM(128), SITE(57207)); ({ const Value t88095[] = {Value(function(w6207, "", 2, {Value(ch2_43427), b_43444, Value(fs_43430), cw_43426, row7_43425, h4_43423, Value(L3_43424), w_43422, Value(y02_43428)}, 2))}; invoke(t88094, NM(21), SITE(57208), t88095, uint32_t(1)); }); });
}
// function 805
Value w6214(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at14_43492 = c.fn->held_()[0]; const double ch2_43488 = num(c.fn->held_()[1]); const Value t_43472 = c.fn->held_()[2]; const Value cw_43482 = c.fn->held_()[3]; const Value x_43471 = c.fn->held_()[4]; const Value B12_43473 = c.fn->held_()[5]; const Value fz_43489 = c.fn->held_()[6]; const Value desk_43479 = c.fn->held_()[7]; const Value grey_43493 = c.fn->held_()[8];  const Value t88227 = listOf(c[0]); Value k_43509 = element(t88227, 0.0); Value name_43510 = element(t88227, 1.0); Value unit3_43511 = element(t88227, 2.0); Value dec_43512 = element(t88227, 3.0); Value top2_43513 = element(t88227, 4.0); Value warn_43514 = element(t88227, 5.0); Value alarm_43515 = element(t88227, 6.0); Value t88228 = element(t88227, 7.0); if (t88228.undef()) t88228 = Value(0.0); Value lowest_43516 = t88228; Value t88229 = element(t88227, 8.0); if (t88229.undef()) t88229 = Value(1.0); Value mul_43517 = t88229; Value t88230 = element(t88227, 9.0); if (t88230.undef()) t88230 = Value(0.0); Value plus2_43518 = t88230; Value i_43519 = c[1]; 
const Value t88232 = listOf(({ const Value t88231[] = {i_43519}; call(at14_43492, undefined, t88231, uint32_t(1)); })); Value px3_43520 = element(t88232, 0.0); Value py2_43521 = element(t88232, 1.0); double y_43522 = (num(add(py2_43521, Value(ch2_43488))) - 6.0); Value v_43523 = add(Value((num(({ const Value t88233 = element(t_43472, k_43509); !t88233.none() ? t88233 : Value(0.0); })) * num(mul_43517))), plus2_43518); double p_43525 = f6215(v_43523, lowest_43516, top2_43513, cw_43482); double z_43526 = f6215((less(lowest_43516, Value(0.0), 0) ? Value(0.0) : lowest_43516), lowest_43516, top2_43513, cw_43482); Value c2_43527 = ({ const Value t88234[] = {k_43509, v_43523, warn_43514, alarm_43515}; call(G.worry_79, undefined, t88234, uint32_t(4)); });
if (less(({ const Value t88236 = ({ const Value t88235[] = {c2_43527}; call(G.still_75, undefined, t88235, uint32_t(1)); }); set(x_43471, NM(45), t88236, SITE(57326)); t88236; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t88237[] = {x_43471, name_43510, px3_43520, Value(((y_43522 - 5.0) - (truthy(B12_43473) ? (num(fz_43489) * 1.02) : (truthy(desk_43479) ? ((num(fz_43489) * 0.72) + 6.0) : (num(fz_43489) * 0.85))))), Value((truthy(desk_43479) ? 12.5 : 11.5)), grey_43493}; call(G.label_52, undefined, t88237, uint32_t(6)); });
(void)({ const Value t88239 = ({ const Value t88238[] = {Value(10.5)}; call(G.F_31, undefined, t88238, uint32_t(1)); }); set(x_43471, NM(24), t88239, SITE(57327)); t88239; });
(void)({ const Value t88240[] = {x_43471, unit3_43511, add(px3_43520, cw_43482), Value((y_43522 - 4.5)), Value((truthy(desk_43479) ? 11.5 : 10.5)), grey_43493, TX(9)}; call(G.label_52, undefined, t88240, uint32_t(7)); });
(void)({ Value t88245 = ({ const Value t88241[] = {({ const Value t88242 = get(self, NM(760), SITE(57328)); ({ const Value t88243[] = {k_43509, v_43523, Value((num(top2_43513) - num(lowest_43516))), dec_43512}; invoke(t88242, NM(53), SITE(57329), t88243, uint32_t(4)); }); }), dec_43512}; call(G.fix_32, undefined, t88241, uint32_t(2)); }); Value t88246 = ({ const Value t88244[] = {fz_43489, Value(600.0)}; call(G.F_31, undefined, t88244, uint32_t(2)); }); f4(x_43471, t88245, px3_43520, Value((y_43522 - 4.5)), t88246, (equal(c2_43527, get(G.C_30, NM(857), SITE(57331))) ? get(G.C_30, NM(37), SITE(57330)) : c2_43527), TX(12)); });
(void)({ const Value t88247 = TX(5098); set(x_43471, NM(25), t88247, SITE(57332)); t88247; });
(void)({ const Value t88248 = x_43471; ({ const Value t88249[] = {px3_43520, Value(y_43522), cw_43482, Value(2.0)}; invoke(t88248, NM(44), SITE(57333), t88249, uint32_t(4)); }); });
(void)({ const Value t88250 = c2_43527; set(x_43471, NM(25), t88250, SITE(57334)); t88250; });
(void)({ const Value t88251 = x_43471; ({ const Value t88252[] = {add(px3_43520, Value(Jmin(p_43525, z_43526))), Value(y_43522), Value(std::fabs((p_43525 - z_43526))), Value(2.0)}; invoke(t88251, NM(44), SITE(57335), t88252, uint32_t(4)); }); });
(void)({ const Value t88253 = get(G.C_30, NM(37), SITE(57336)); set(x_43471, NM(25), t88253, SITE(57337)); t88253; });
(void)({ const Value t88254 = x_43471; ({ const Value t88255[] = {Value((num(add(px3_43520, Value(p_43525))) - 1.0)), Value((y_43522 - 1.5)), Value(2.0), Value(5.0)}; invoke(t88254, NM(44), SITE(57338), t88255, uint32_t(4)); }); });
return undefined;
}
// back 1626
Value w6303(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_43698 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4]; const Value figured_43714 = c.fn->held_()[5]; const Value LEAN0_43704 = c.fn->held_()[6];  Value p_44008 = c[0]; Value S37_44009 = c[1]; Value D9_44010 = c[2]; 
Value I2_44011 = get(self, NM(2506), SITE(58108)); Value dim12_44012 = TX(5378);
(void)({ const Value t89396 = p_44008; ({ const Value t89397[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5184), TX(5379), Value(1.4)}; invoke(t89396, NM(278), SITE(58109), t89397, uint32_t(5)); }); });
for (Walk t89398(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t89398.next();) { const Value t89399 = listOf(t89398.now()); Value x_44013 = element(t89399, 0.0); Value y_44014 = element(t89399, 1.0); Value r_44015 = element(t89399, 2.0);
{
(void)({ const Value t89400 = p_44008; ({ const Value t89401[] = {x_44013, y_44014, r_44015, ({ const Value t89402 = p_44008; ({ const Value t89403[] = {x_44013, Value((num(y_44014) - num(r_44015))), x_44013, add(y_44014, r_44015), TX(5380), TX(5381), TX(5382)}; invoke(t89402, NM(1062), SITE(58110), t89403, uint32_t(7)); }); })}; invoke(t89400, NM(231), SITE(58111), t89401, uint32_t(4)); }); });
(void)({ const Value t89404 = p_44008; ({ const Value t89405[] = {x_44013, y_44014, Value((num(r_44015) - 3.0)), TX(5339)}; invoke(t89404, NM(231), SITE(58112), t89405, uint32_t(4)); }); });
(void)({ const Value t89406 = p_44008; ({ const Value t89407[] = {x_44013, y_44014, Value((num(r_44015) - 4.0)), TX(5383), TX(5384)}; invoke(t89406, NM(683), SITE(58113), t89407, uint32_t(5)); }); });
}
}
(void)({ const Value t89408 = p_44008; ({ const Value t89409[] = {S37_44009, Value(57.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44011, I2_44011, I2_44011}), TX(5385)})}; invoke(t89408, NM(2508), SITE(58114), t89409, uint32_t(3)); }); });
(void)({ const Value t89410 = p_44008; ({ const Value t89411[] = {S37_44009, get(S37_44009, NM(1097), SITE(58115)), get(S37_44009, NM(288), SITE(58116)), Value(54.5), Value(5.6), TX(5223)}; invoke(t89410, NM(901), SITE(58117), t89411, uint32_t(6)); }); });
(void)({ const Value t89412 = p_44008; ({ const Value t89413[] = {S37_44009, Value(39.0), Value(13.0), I2_44011, made(SHAPE(1112), {SANS3_43698, TX(5386)})}; invoke(t89412, NM(2509), SITE(58118), t89413, uint32_t(5)); }); });
(void)({ const Value t89414 = p_44008; ({ const Value t89415[] = {add(add(TX(5175), get(S37_44009, NM(2510), SITE(58119))), TX(2674)), Value(0.0), Value((-52.0)), Value(6.8), dim12_44012, made(SHAPE(1115), {Value(34.0)})}; invoke(t89414, NM(596), SITE(58120), t89415, uint32_t(6)); }); });
(void)({ Value t89416 = f6255(D9_44010, TOP13_43706, bodyOf3_43696); f6266(p_44008, 105.0, (-36.0), 42.0, t89416, made(SHAPE(1132), {I2_44011, Value((-128.0)), Value(128.0)}), figured_43714, LEAN0_43704, U2_43695); });
(void)({ const Value t89417 = p_44008; ({ const Value t89418[] = {get(U2_43695, NM(115), SITE(58121)), Value(105.0), Value((-21.0)), Value(7.0), dim12_44012, made(SHAPE(108), {Value(5.6)})}; invoke(t89417, NM(596), SITE(58122), t89418, uint32_t(6)); }); });
for (Walk t89419(listed({Value((-1.0)), Value(1.0)})); t89419.next();) { Value m3_44016 = t89419.now();
{ double i_44017 = 0.0;
for (; (i_44017 <= 4.0); (i_44017 = (i_44017 + 1.0))) {
{
Value a2_44018 = ({ const Value t89421[] = {Value((less(m3_44016, Value(0.0), 1) ? (40.0 + (i_44017 * 25.0)) : (320.0 - (i_44017 * 25.0))))}; call(clk2_43684, undefined, t89421, uint32_t(1)); }); double c2_44019 = std::cos(num(a2_44018)); double s2_44020 = std::sin(num(a2_44018));
(void)({ const Value t89422 = p_44008; ({ const Value t89423[] = {((less(m3_44016, Value(0.0), 1) ? (i_44017 == 0.0) : (i_44017 == 4.0)) ? TX(5385) : I2_44011), Value((truthy(Jmod(i_44017, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_44019 * 39.0))), Value(((-36.0) + (s2_44020 * 39.0))), Value(((-105.0) + (c2_44019 * 32.0))), Value(((-36.0) + (s2_44020 * 32.0)))}; invoke(t89422, NM(48), SITE(58123), t89423, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t89424 = p_44008; ({ const Value t89425[] = {TX(5131), Value((-117.0)), Value((-12.0)), Value(6.4), dim12_44012, made(SHAPE(1123), {Value(5.4), Value(22.0)})}; invoke(t89424, NM(596), SITE(58124), t89425, uint32_t(6)); }); });
(void)({ const Value t89426 = p_44008; ({ const Value t89427[] = {TX(5134), Value((-92.0)), Value((-12.0)), Value(6.4), dim12_44012, made(SHAPE(108), {Value(5.4)})}; invoke(t89426, NM(596), SITE(58125), t89427, uint32_t(6)); }); });
(void)({ const Value t89428 = p_44008; ({ const Value t89429[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5285), TX(5387), Value(1.2)}; invoke(t89428, NM(278), SITE(58126), t89429, uint32_t(5)); }); });
for (Walk t89430(listed({listed({Value((-70.0)), TX(3837)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5129)})})); t89430.next();) { const Value t89431 = listOf(t89430.now()); Value x_44021 = element(t89431, 0.0); Value n3_44022 = element(t89431, 1.0);
{
(void)({ const Value t89432 = p_44008; ({ const Value t89433[] = {x_44021, Value(67.0), Value(28.5), TX(5185)}; invoke(t89432, NM(231), SITE(58127), t89433, uint32_t(4)); }); });
(void)({ const Value t89434 = p_44008; ({ const Value t89435[] = {x_44021, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1133), {Value((truthy(n3_44022) ? 4.0 : 0.0)), TX(2), TX(5278), Value(1.7), listed({TX(5383), TX(5384)}), (truthy(n3_44022) ? I2_44011 : TX(1443))})}; invoke(t89434, NM(1133), SITE(58128), t89435, uint32_t(6)); }); });
if (truthy(n3_44022)) {
(void)({ const Value t89436 = p_44008; ({ const Value t89437[] = {n3_44022, x_44021, Value(80.0), Value(6.8), dim12_44012, made(SHAPE(108), {Value(5.4)})}; invoke(t89436, NM(596), SITE(58129), t89437, uint32_t(6)); }); });
}
}
}
(void)({ const Value t89438 = p_44008; ({ const Value t89439[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5388), TX(5389), Value(0.8)}; invoke(t89438, NM(82), SITE(58130), t89439, uint32_t(8)); }); });
return undefined;
}
// live 1894
Value w6320(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value TAU87_43694 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value clamp52_43686 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_44142 = c[0]; Value S37_44143 = c[1]; Value D9_44144 = c[2]; Value v_44145 = c[3]; 
Value t_44146 = get(v_44145, NM(122), SITE(58325)); Value N8_44147 = TX(5459); Value d_44148 = construct(global(NM(511), SITE(58326)), nullptr, uint32_t(0));
(void)({ const Value t89775 = listed({({ const Value t89772[] = {t_44146}; call(water5_43689, undefined, t89772, uint32_t(1)); }), ({ const Value t89773[] = {t_44146}; call(oilP2_43687, undefined, t89773, uint32_t(1)); }), ({ const Value t89774[] = {t_44146, D9_44144}; call(fuel2_43690, undefined, t89774, uint32_t(2)); }), Value((truthy(get(t_44146, NM(2321), SITE(58328))) ? 0.56 : (truthy(get(v_44145, NM(101), SITE(58327))) ? 0.36 : 0.5)))}); ({ const Value t89776[] = {Value(function(w6321, "", 2, {p_44142, N8_44147, self}, 2))}; invoke(t89775, NM(21), SITE(58329), t89776, uint32_t(1)); }); });
double h4_44149 = ({ double t89779 = Jmod(num(({ const Value t89777 = d_44148; invoke(t89777, NM(1267), SITE(58330), nullptr, uint32_t(0)); })), 12.0); (t89779 + (num(({ const Value t89778 = d_44148; invoke(t89778, NM(1268), SITE(58331), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_44150 = ({ const Value t89780 = d_44148; invoke(t89780, NM(1268), SITE(58332), nullptr, uint32_t(0)); });
(void)({ const Value t89781 = p_44142; ({ const Value t89782[] = {Value(70.0), Value(6.0), Value((((h4_44149 / 12.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(8.4), Value(2.0), N8_44147, Value(0.0)}; invoke(t89781, NM(552), SITE(58333), t89782, uint32_t(8)); }); });
(void)({ const Value t89783 = p_44142; ({ const Value t89784[] = {Value(70.0), Value(6.0), Value((((num(m3_44150) / 60.0) * num(TAU87_43694)) - (M_PI / 2.0))), TX(5178), Value(12.6), Value(1.6), N8_44147, Value(0.0)}; invoke(t89783, NM(552), SITE(58334), t89784, uint32_t(8)); }); });
(void)f6254(p_44142, get(v_44145, NM(899), SITE(58335)), Value((-70.0)), Value(9.0), 10.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t89787 = get(v_44145, NM(35), SITE(58336)); f6254(p_44142, t89787, Value((-70.0)), Value((-11.6)), 9.0, 1.0, ({ const Value t89785 = v_44145; ({ const Value t89786[] = {TX(5156), TX(5177)}; invoke(t89785, NM(239), SITE(58337), t89786, uint32_t(2)); }); }), undefined, SOFT8_43702); });
for (Walk t89788(listed({listed({Value((-70.0)), ({ const Value t89790[] = {Value(((-130.0) + (260.0 * num(f6259(v_44145, f6255(D9_44144, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89790, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t89791 = p_44142; ({ const Value t89792[] = {S37_44143, get(v_44145, NM(0), SITE(58338))}; invoke(t89791, NM(1385), SITE(58339), t89792, uint32_t(2)); }); })})})); t89788.next();) { const Value t89789 = listOf(t89788.now()); Value X_44153 = element(t89789, 0.0); Value w_44154 = element(t89789, 1.0);
{
(void)({ const Value t89793 = p_44142; ({ const Value t89794[] = {X_44153, Value((-30.0)), w_44154, TX(5253), Value(54.0), Value(3.4), N8_44147, Value(10.0)}; invoke(t89793, NM(552), SITE(58340), t89794, uint32_t(8)); }); });
(void)({ const Value t89795 = p_44142; ({ const Value t89796[] = {X_44153, Value((-30.0)), Value(7.4), TX(5460)}; invoke(t89795, NM(231), SITE(58341), t89796, uint32_t(4)); }); });
(void)({ const Value t89797 = p_44142; ({ const Value t89798[] = {X_44153, Value((-30.0)), Value(3.0), TX(5461)}; invoke(t89797, NM(231), SITE(58342), t89798, uint32_t(4)); }); });
}
}
return undefined;
}
// max 2336
Value w6358(const Call& c) { (void)c;      
return Value(7000.0);
}
// live 2496
Value w6370(const Call& c) { (void)c; Value self = c.self;  const Value water5_43689 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2];  Value p_44528 = c[0]; Value S37_44529 = c[1]; Value D9_44530 = c[2]; Value v_44531 = c[3]; 
Value t_44532 = get(v_44531, NM(122), SITE(58860)); Value N8_44533 = TX(5619); Value R02_44534 = TX(5620); Value off3_44535 = TX(5621); Value on13_44536 = listed({Value(!!truthy(get(t_44532, NM(2521), SITE(58861)))), ({ const Value t90691 = get(v_44531, NM(101), SITE(58862)); !truthy(t90691) ? t90691 : Value(less(({ const Value t90690 = get(t_44532, NM(2514), SITE(58863)); !t90690.none() ? t90690 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t90693 = get(v_44531, NM(101), SITE(58864)); !truthy(t90693) ? t90693 : Value(less(({ const Value t90692 = get(t_44532, NM(2480), SITE(58865)); truthy(t90692) ? t90692 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t90694 = get(self, NM(171), SITE(58866)); ({ const Value t90695[] = {Value(function(w6371, "", 2, {p_44528, v_44531, on13_44536}, 2))}; invoke(t90694, NM(21), SITE(58867), t90695, uint32_t(1)); }); });
(void)({ const Value t90696 = p_44528; ({ const Value t90697[] = {get(v_44531, NM(899), SITE(58868)), Value(110.0), Value(39.0), Value(21.0), R02_44534, off3_44535, made(SHAPE(1145), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t90696, NM(2515), SITE(58869), t90697, uint32_t(7)); }); });
(void)({ const Value t90698 = p_44528; ({ const Value t90699[] = {(truthy(get(v_44531, NM(101), SITE(58871))) ? Value(Jround(num(({ const Value t90700 = get(t_44532, NM(2379), SITE(58870)); !t90700.none() ? t90700 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_44534, off3_44535, made(SHAPE(1145), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t90698, NM(2515), SITE(58872), t90699, uint32_t(7)); }); });
(void)({ const Value t90701 = p_44528; ({ const Value t90702[] = {get(v_44531, NM(35), SITE(58873)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t90703 = v_44531; ({ const Value t90704[] = {R02_44534, TX(5622)}; invoke(t90703, NM(239), SITE(58874), t90704, uint32_t(2)); }); }), off3_44535, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90701, NM(2515), SITE(58875), t90702, uint32_t(7)); }); });
(void)({ const Value t90705 = p_44528; ({ const Value t90706[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90707[] = {t_44532}; call(water5_43689, undefined, t90707, uint32_t(1)); }), TX(5623)}; invoke(t90705, NM(2513), SITE(58876), t90706, uint32_t(7)); }); });
(void)({ const Value t90708 = p_44528; ({ const Value t90709[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90710[] = {Value((num(({ const Value t90711 = get(t_44532, NM(2480), SITE(58877)); truthy(t90711) ? t90711 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp52_43686, undefined, t90710, uint32_t(3)); }), TX(5623)}; invoke(t90708, NM(2513), SITE(58878), t90709, uint32_t(7)); }); });
(void)({ const Value t90712 = p_44528; ({ const Value t90713[] = {Value((-120.0)), Value((-30.0)), ({ const Value t90714[] = {Value(((-60.0) + (240.0 * num(({ const Value t90715[] = {Value((num((truthy(get(v_44531, NM(101), SITE(58880))) ? ({ const Value t90716 = get(t_44532, NM(1913), SITE(58879)); truthy(t90716) ? t90716 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp52_43686, undefined, t90715, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90714, uint32_t(1)); }), TX(5178), Value(44.0), Value(4.0), N8_44533, Value(9.0)}; invoke(t90712, NM(552), SITE(58881), t90713, uint32_t(8)); }); });
(void)({ const Value t90717 = p_44528; ({ const Value t90718[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5624)}; invoke(t90717, NM(231), SITE(58882), t90718, uint32_t(4)); }); });
(void)({ const Value t90719 = p_44528; ({ const Value t90720[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5235)}; invoke(t90719, NM(47), SITE(58883), t90720, uint32_t(5)); }); });
(void)({ const Value t90721 = p_44528; ({ const Value t90722[] = {Value(76.0), Value(2.0), ({ const Value t90723 = p_44528; ({ const Value t90724[] = {S37_44529, get(v_44531, NM(0), SITE(58884))}; invoke(t90723, NM(1385), SITE(58885), t90724, uint32_t(2)); }); }), TX(5178), Value(76.0), Value(6.0), N8_44533, Value(15.0)}; invoke(t90721, NM(552), SITE(58886), t90722, uint32_t(8)); }); });
(void)({ const Value t90725 = p_44528; ({ const Value t90726[] = {Value(76.0), Value(2.0), Value(14.0), TX(5624)}; invoke(t90725, NM(231), SITE(58887), t90726, uint32_t(4)); }); });
(void)({ const Value t90727 = p_44528; ({ const Value t90728[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5235)}; invoke(t90727, NM(47), SITE(58888), t90728, uint32_t(5)); }); });
return undefined;
}
// tape2 2525
Value f6374(Value s2_44547, double x_44548, double y_44549, double w_44550, Value p_44542) { 
(void)({ const Value t90792 = p_44542; ({ const Value t90793[] = {Value((x_44548 - (w_44550 / 2.0))), Value((y_44549 - 6.0)), Value(w_44550), Value(12.0), Value(1.0), TX(5640), TX(5255), Value(0.5)}; invoke(t90792, NM(82), SITE(58922), t90793, uint32_t(8)); }); });
(void)({ const Value t90794 = p_44542; ({ const Value t90795[] = {s2_44547, Value(x_44548), Value(y_44549), Value(8.4), TX(5624), made(SHAPE(1144), {TX(5618), Value(700.0), Value((w_44550 - 4.0)), Value(4.5)})}; invoke(t90794, NM(596), SITE(58923), t90795, uint32_t(6)); }); });
return undefined;
}
// oilP 4483
Value w6531(const Call& c) { (void)c;     Value t_45531 = c[0]; 
return Value((num(({ const Value t92690 = get(t_45531, NM(2480), SITE(60100)); truthy(t92690) ? t92690 : Value(0.0); })) / 8.0));
}
// front 5307
Value w6597(const Call& c) { (void)c;     Value p_45857 = c[0]; Value S37_45858 = c[1]; 
Value a2_45859 = ({ const Value t93966 = p_45857; ({ const Value t93967[] = {S37_45858, get(S37_45858, NM(1097), SITE(60893))}; invoke(t93966, NM(1385), SITE(60894), t93967, uint32_t(2)); }); }); double c2_45860 = std::cos(num(a2_45859)); double s2_45861 = std::sin(num(a2_45859));
(void)({ const Value t93968 = p_45857; ({ const Value t93969[] = {TX(6034), Value(3.4), Value((c2_45860 * 75.0)), Value(((-11.0) + (s2_45861 * 75.0))), Value((c2_45860 * 86.0)), Value(((-11.0) + (s2_45861 * 86.0)))}; invoke(t93968, NM(48), SITE(60895), t93969, uint32_t(6)); }); });
return undefined;
}
// lamp8 6819
Value f6748(Value px3_46613, double r_46614, Value c2_46615, Value lit7_46616, Value x_46595, Value y_46606) { Globals& G = *now_; 
if (truthy(lit7_46616)) {
{
(void)({ const double t96126 = 0.22; set(x_46595, NM(45), Value(t96126), SITE(62593)); t96126; });
(void)({ const Value t96127 = c2_46615; set(x_46595, NM(25), t96127, SITE(62594)); t96127; });
(void)({ const Value t96128 = x_46595; invoke(t96128, NM(159), SITE(62595), nullptr, uint32_t(0)); });
(void)({ const Value t96129 = x_46595; ({ const Value t96130[] = {px3_46613, y_46606, Value((r_46614 * 1.5)), Value(0.0), Value(G.TAU2_95)}; invoke(t96129, NM(175), SITE(62596), t96130, uint32_t(5)); }); });
(void)({ const Value t96131 = x_46595; invoke(t96131, NM(161), SITE(62597), nullptr, uint32_t(0)); });
(void)({ const double t96132 = 1.0; set(x_46595, NM(45), Value(t96132), SITE(62598)); t96132; });
}
}
(void)({ const Value t96133 = (truthy(lit7_46616) ? c2_46615 : TX(235)); set(x_46595, NM(25), t96133, SITE(62599)); t96133; });
(void)({ const Value t96134 = x_46595; invoke(t96134, NM(159), SITE(62600), nullptr, uint32_t(0)); });
(void)({ const Value t96135 = x_46595; ({ const Value t96136[] = {px3_46613, y_46606, Value(r_46614), Value(0.0), Value(G.TAU2_95)}; invoke(t96135, NM(175), SITE(62601), t96136, uint32_t(5)); }); });
(void)({ const Value t96137 = x_46595; invoke(t96137, NM(161), SITE(62602), nullptr, uint32_t(0)); });
(void)({ const Value t96138 = (truthy(lit7_46616) ? c2_46615 : TX(5277)); set(x_46595, NM(158), t96138, SITE(62603)); t96138; });
(void)({ const double t96139 = 1.0; set(x_46595, NM(162), Value(t96139), SITE(62604)); t96139; });
(void)({ const Value t96140 = x_46595; invoke(t96140, NM(163), SITE(62605), nullptr, uint32_t(0)); });
return undefined;
}
// v 6915
Value w6763(const Call& c) { (void)c;     Value t_46653 = c[0]; 
return ({ const Value t96197 = get(t_46653, NM(2480), SITE(62638)); truthy(t96197) ? t96197 : Value(0.0); });
}
// function 7483
Value w6835(const Call& c) { (void)c;   const Value n3_46925 = c.fn->held_()[0]; const Value D9_46924 = c.fn->held_()[1];  Value c2_46933 = c[0]; Value j_46934 = c[1]; 
return ({ const bool t96691 = !equal(j_46934, n3_46925); !t96691 ? Value(t96691) : ({ const Value t96690 = ({ const Value t96685 = ({ const Value t96684 = get(c2_46933, NM(1961), SITE(63090)); truthy(t96684) ? t96684 : Value(equal(get(c2_46933, NM(135), SITE(63091)), TX(6388))); }); truthy(t96685) ? t96685 : get(c2_46933, NM(539), SITE(63092)); }); truthy(t96690) ? t96690 : Value(({ double t96689 = ({ double t96688 = ({ Value t96686 = get(c2_46933, NM(7), SITE(63093)); (num(t96686) - num(get(D9_46924, NM(7), SITE(63094)))); }); Jhypot(t96688, ({ Value t96687 = get(c2_46933, NM(8), SITE(63095)); (num(t96687) - num(get(D9_46924, NM(8), SITE(63096)))); })); }); (t96689 > (num(get(D9_46924, NM(126), SITE(63097))) * 0.95)); })); }); });
}
// function 7485
Value w6836(const Call& c) { (void)c;     Value c2_46935 = c[0]; 
return ({ const bool t96692 = (equal(get(c2_46935, NM(135), SITE(63098)), TX(6388)) || equal(get(c2_46935, NM(135), SITE(63099)), TX(6389))); t96692 ? Value(t96692) : get(c2_46935, NM(2536), SITE(63100)); });
}
// function 8063
Value w6905(const Call& c) { (void)c;      
return undefined;
}
// turn 8066
Value w6906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_47278 = c[0]; 
(void)({ const bool t97607 = (!!truthy(on13_47278) && !!truthy(get(self, NM(80), SITE(63982)))); set(self, NM(101), Value(t97607), SITE(63983)); t97607; });
{ try {
(void)({ Value t97610; t97610 = ({ const Value t97611 = get(self, NM(1960), SITE(63984)); if (t97611.none()) goto L97609; ({ const Value t97612[] = {made(SHAPE(528), {Value(!!truthy(on13_47278))})}; invoke(t97611, NM(2585), SITE(63985), t97612, uint32_t(1)); }); }); L97609: t97610; });
}
 catch (Thrown& t97608) { (void)t97608; 
} }
if (!truthy(get(self, NM(101), SITE(63986)))) {
{
(void)({ const double t97613 = 0.0; set(get(self, NM(611), SITE(63987)), NM(54), Value(t97613), SITE(63988)); t97613; });
(void)({ const Value t97614 = self; invoke(t97614, NM(178), SITE(63989), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 8178
Value w6916(const Call& c) { (void)c;     Value q2_47314 = c[0]; 
return Value(!equal(q2_47314, TX(2)));
}
// function 8211
Value w6924(const Call& c) { (void)c;     Value q2_47340 = c[0]; 
return ({ const Value t97851 = global(NM(2598), SITE(64228)); ({ const Value t97852[] = {q2_47340}; invoke(t97851, NM(2599), SITE(64229), t97852, uint32_t(1)); }); });
}
// fillRect 11053
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48209 = c[0]; Value y_48210 = c[1]; Value w_48211 = c[2]; Value h4_48212 = c[3]; 
(void)({ const Value t99385 = get(G.P2_404, NM(44), SITE(65420)); ({ const Value t99386[] = {self, x_48209, y_48210, w_48211, h4_48212}; invoke(t99385, NM(226), SITE(65421), t99386, uint32_t(5)); }); });
if (truthy(({ const double t99387 = G.off_412; truthy(t99387) ? Value(t99387) : Value((((num(h4_48212) * num(G.ky_415)) < 6.0) && ((num(h4_48212) * num(G.ky_415)) > (-6.0)))); }))) {
return undefined;
}
Value a2_48213 = G.x0_407; Value b_48214 = G.y0_408; Value d_48215 = G.x1_409; Value e_48216 = G.y1_410;
(void)(G.x0_407 = Value(Jmin(num(x_48209), num(add(x_48209, w_48211)))));
(void)(G.y0_408 = Value(Jmin(num(y_48210), num(add(y_48210, h4_48212)))));
(void)(G.x1_409 = add(G.x0_407, Value(std::fabs(num(w_48211)))));
(void)(G.y1_410 = add(G.y0_408, Value(std::fabs(num(h4_48212)))));
(void)f166(true);
(void)(G.x0_407 = a2_48213);
(void)(G.y0_408 = b_48214);
(void)(G.x1_409 = d_48215);
(void)(G.y1_410 = e_48216);
return undefined;
}
// sight 11256
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_48280 = c[0]; 
double k_48281 = (-Jround(num(get(i_48280, NM(77), SITE(65528)))));
Value b_48282 = ({ const Value t99490 = get(self, NM(1610), SITE(65529)); ({ const Value t99491[] = {Value((k_48281 + 0.5))}; invoke(t99490, NM(176), SITE(65530), t99491, uint32_t(1)); }); });
if (({ Value t99492 = b_48282; equal(t99492, ({ 0.0; undefined; })); })) {
{
(void)(b_48282 = ({ const Value t99493 = self; ({ const Value t99494[] = {made(SHAPE(1229), {get(i_48280, NM(77), SITE(65531)), TX(172), ({ Obj* t99495 = object(2); copyInto(t99495, ({ Value t99496 = G.KIND3_442; element(t99496, (equal(get(get(get(self, NM(4), SITE(65532)), NM(78), SITE(65533)), NM(49), SITE(65534)), TX(42)) ? TX(6459) : TX(6460))); })); t99495->put(NM(346), Value(1.0)); Value{t99495}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(65535)), NM(78), SITE(65536)), NM(49), SITE(65537)), TX(42)) ? 172.0 : 136.0)), Value(620.0), Value(k_48281), TX(2)}), Value(0.85)}; invoke(t99493, NM(422), SITE(65538), t99494, uint32_t(2)); }); }));
(void)({ const Value t99497 = get(self, NM(1610), SITE(65539)); ({ const Value t99498[] = {Value((k_48281 + 0.5)), b_48282}; invoke(t99497, NM(179), SITE(65540), t99498, uint32_t(2)); }); });
}
}
return b_48282;
}
// box 11624
Value w7150(const Call& c) { (void)c; Value self = c.self;    Value a2_48385 = c[0]; Value b_48386 = c[1]; Value w_48387 = c[2]; Value h4_48388 = c[3]; Value f3_48389 = c[4]; Value s2_48390 = c[5]; 
(void)({ const Value t99698 = self; ({ const Value t99699[] = {listed({listed({a2_48385, b_48386}), listed({add(a2_48385, w_48387), b_48386}), listed({add(a2_48385, w_48387), add(b_48386, h4_48388)}), listed({a2_48385, add(b_48386, h4_48388)})}), f3_48389, s2_48390}; invoke(t99698, NM(245), SITE(65709), t99699, uint32_t(3)); }); });
return undefined;
}
// waterfall 13770
Value w7329(const Call& c) { Globals& G = *now_; (void)c;     Value K_49524 = c[0]; Value i_49525 = c[1]; Value T4_49526 = c[2]; 
const Value t102627 = K_49524; needObject(t102627); Value c2_49527 = get(t102627, NM(128), SITE(67614)); Value css12_49528 = get(t102627, NM(233), SITE(67615)); Value L3_49529 = get(t102627, NM(171), SITE(67616)); const Value t102628 = T4_49526; needObject(t102628); Value m3_49530 = get(t102628, NM(235), SITE(67617)); Value X_49531 = get(t102628, NM(83), SITE(67618)); Value y_49532 = get(t102628, NM(8), SITE(67619)); Value r_49533 = get(t102628, NM(126), SITE(67620)); double h4_49534 = (44.0 + (40.0 * num(({ const Value t102629[] = {Value(1.0)}; call(r_49533, undefined, t102629, uint32_t(1)); })))); double w_49535 = (85.0 + (55.0 * num(({ const Value t102630[] = {Value(2.0)}; call(r_49533, undefined, t102630, uint32_t(1)); })))); Value foot8_49538 = Value(function(w7332, "foot8", 1, {i_49525, K_49524, Value(w_49535)}, 2)); double n3_49539 = 16.0;
Value wood4_49541 = ({ const Value t102631 = T4_49526; ({ const Value t102632[] = {(less(get(K_49524, NM(332), SITE(67621)), Value(0.5), 1) ? listed({Value(150.0), Value(162.0), Value(164.0)}) : listed({Value(60.0), Value(74.0), Value(50.0)}))}; invoke(t102631, NM(240), SITE(67622), t102632, uint32_t(1)); }); });
(void)({ const Value t102633 = c2_49527; invoke(t102633, NM(159), SITE(67623), nullptr, uint32_t(0)); });
(void)f7333(Value(function(w7334, "", 1, {i_49525, K_49524, Value(w_49535), Value(h4_49534)}, 2)), 1.0, n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)f7333(Value(function(w7335, "", 1, {K_49524, i_49525, Value(w_49535)}, 2)), (-1.0), n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)({ const Value t102634 = c2_49527; invoke(t102634, NM(164), SITE(67624), nullptr, uint32_t(0)); });
(void)({ const Value t102635 = wood4_49541; set(c2_49527, NM(25), t102635, SITE(67625)); t102635; });
(void)({ const Value t102636 = c2_49527; invoke(t102636, NM(161), SITE(67626), nullptr, uint32_t(0)); });
(void)({ const Value t102637 = get(T4_49526, NM(48), SITE(67627)); set(c2_49527, NM(158), t102637, SITE(67628)); t102637; });
(void)({ const double t102638 = 0.7; set(c2_49527, NM(162), Value(t102638), SITE(67629)); t102638; });
(void)({ const Value t102639 = c2_49527; invoke(t102639, NM(31), SITE(67630), nullptr, uint32_t(0)); });
(void)({ const Value t102640 = c2_49527; const Value t102642 = get(t102640, NM(45), SITE(67631)); const double t102643 = (num(t102642) * 0.5); set(t102640, NM(45), Value(t102643), SITE(67632)); t102643; });
(void)({ const Value t102644 = c2_49527; invoke(t102644, NM(163), SITE(67633), nullptr, uint32_t(0)); });
(void)({ const Value t102645 = c2_49527; invoke(t102645, NM(38), SITE(67634), nullptr, uint32_t(0)); });
(void)({ const Value t102646 = c2_49527; invoke(t102646, NM(159), SITE(67635), nullptr, uint32_t(0)); });
(void)f7333(Value(function(w7336, "", 1, {foot8_49538, Value(h4_49534), i_49525, K_49524, Value(w_49535)}, 2)), 1.0, n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)f7333(foot8_49538, (-1.0), n3_49539, c2_49527, X_49531, w_49535, m3_49530, y_49532);
(void)({ const Value t102647 = c2_49527; invoke(t102647, NM(164), SITE(67636), nullptr, uint32_t(0)); });
(void)({ const Value t102650 = ({ const Value t102648 = T4_49526; ({ const Value t102649[] = {listed({Value(124.0), Value(122.0), Value(118.0)})}; invoke(t102648, NM(240), SITE(67637), t102649, uint32_t(1)); }); }); set(c2_49527, NM(25), t102650, SITE(67638)); t102650; });
(void)({ const Value t102651 = c2_49527; invoke(t102651, NM(161), SITE(67639), nullptr, uint32_t(0)); });
(void)({ const Value t102652 = c2_49527; invoke(t102652, NM(31), SITE(67640), nullptr, uint32_t(0)); });
(void)({ const Value t102653 = c2_49527; invoke(t102653, NM(290), SITE(67641), nullptr, uint32_t(0)); });
(void)({ const Value t102659 = ({ const Value t102654[] = {({ const Value t102655 = K_49524; ({ const Value t102656[] = {({ const Value t102657 = L3_49529; ({ const Value t102658[] = {listed({Value(84.0), Value(86.0), Value(86.0)})}; invoke(t102657, NM(267), SITE(67642), t102658, uint32_t(1)); }); }), listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.3)}; invoke(t102655, NM(234), SITE(67643), t102656, uint32_t(3)); }); }), Value(0.55)}; call(css12_49528, undefined, t102654, uint32_t(2)); }); set(c2_49527, NM(158), t102659, SITE(67644)); t102659; });
(void)({ const double t102660 = Jmax(0.6, (0.5 * num(m3_49530))); set(c2_49527, NM(162), Value(t102660), SITE(67645)); t102660; });
(void)({ const Value t102661 = TX(82); set(c2_49527, NM(156), t102661, SITE(67646)); t102661; });
(void)({ const Value t102662 = c2_49527; invoke(t102662, NM(159), SITE(67647), nullptr, uint32_t(0)); });
{ double e_49559 = 0.0;
for (; (e_49559 < 26.0); (e_49559 = (e_49559 + 1.0))) {
{
double a2_49560 = ((num(({ const Value t102664[] = {Value(3.0), Value(e_49559)}; call(r_49533, undefined, t102664, uint32_t(2)); })) - 0.5) * 2.0); double b_49561 = ({ double t102666 = f7330(Value(a2_49560), h4_49534, i_49525); (t102666 * (0.3 + (0.7 * num(({ const Value t102665[] = {Value(4.0), Value(e_49559)}; call(r_49533, undefined, t102665, uint32_t(2)); }))))); }); double d_49562 = (6.0 + (12.0 * num(({ const Value t102667[] = {Value(5.0), Value(e_49559)}; call(r_49533, undefined, t102667, uint32_t(2)); }))));
double x_49563 = (a2_49560 * w_49535);
(void)({ const Value t102668 = c2_49527; ({ const Value t102669[] = {add(X_49531, Value((x_49563 * num(m3_49530)))), Value((num(y_49532) - (b_49561 * num(m3_49530))))}; invoke(t102668, NM(166), SITE(67648), t102669, uint32_t(2)); }); });
{ double k_49564 = 1.0;
for (; (k_49564 < 4.0); (k_49564 = (k_49564 + 1.0))) {
{
(void)(x_49563 = ({ double t102672 = x_49563; (t102672 + (2.2 * (num(({ const Value t102671[] = {Value((20.0 + k_49564)), Value(e_49559)}; call(r_49533, undefined, t102671, uint32_t(2)); })) - 0.3))); }));
(void)({ const Value t102673 = c2_49527; ({ const Value t102674[] = {add(X_49531, Value((x_49563 * num(m3_49530)))), Value((num(y_49532) - ((b_49561 - ((d_49562 * k_49564) / 3.0)) * num(m3_49530))))}; invoke(t102673, NM(165), SITE(67649), t102674, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t102675 = c2_49527; invoke(t102675, NM(163), SITE(67650), nullptr, uint32_t(0)); });
(void)({ const Value t102677 = ({ const Value t102676[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.1)}; call(css12_49528, undefined, t102676, uint32_t(2)); }); set(c2_49527, NM(25), t102677, SITE(67651)); t102677; });
{ double e_49565 = 0.0;
for (; (e_49565 < 6.0); (e_49565 = (e_49565 + 1.0))) {
{
double a2_49566 = ({ double t102680 = ((-1.0) + (e_49565 / 3.0)); (t102680 + (0.1 * num(({ const Value t102679[] = {Value(30.0), Value(e_49565)}; call(r_49533, undefined, t102679, uint32_t(2)); })))); }); double b_49567 = f7330(Value(a2_49566), h4_49534, i_49525);
(void)({ const Value t102681 = c2_49527; invoke(t102681, NM(159), SITE(67652), nullptr, uint32_t(0)); });
(void)({ const Value t102682 = c2_49527; ({ const Value t102683[] = {add(X_49531, Value(((a2_49566 * w_49535) * num(m3_49530)))), Value((num(y_49532) - (b_49567 * num(m3_49530))))}; invoke(t102682, NM(166), SITE(67653), t102683, uint32_t(2)); }); });
(void)({ const Value t102684 = c2_49527; ({ const Value t102685[] = {add(X_49531, Value((((a2_49566 * w_49535) + 9.0) * num(m3_49530)))), Value((num(y_49532) - ((b_49567 - 7.0) * num(m3_49530))))}; invoke(t102684, NM(165), SITE(67654), t102685, uint32_t(2)); }); });
(void)({ const Value t102686 = c2_49527; ({ const Value t102687[] = {add(X_49531, Value(((((a2_49566 * w_49535) + 6.0) + (8.0 * num(({ const Value t102688[] = {Value(31.0), Value(e_49565)}; call(r_49533, undefined, t102688, uint32_t(2)); })))) * num(m3_49530)))), add(y_49532, Value((2.0 * num(m3_49530))))}; invoke(t102686, NM(165), SITE(67655), t102687, uint32_t(2)); }); });
(void)({ const Value t102689 = c2_49527; ({ const Value t102690[] = {add(X_49531, Value((((a2_49566 * w_49535) - 4.0) * num(m3_49530)))), add(y_49532, Value((2.0 * num(m3_49530))))}; invoke(t102689, NM(165), SITE(67656), t102690, uint32_t(2)); }); });
(void)({ const Value t102691 = c2_49527; invoke(t102691, NM(164), SITE(67657), nullptr, uint32_t(0)); });
(void)({ const Value t102692 = c2_49527; invoke(t102692, NM(161), SITE(67658), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t102693 = c2_49527; invoke(t102693, NM(38), SITE(67659), nullptr, uint32_t(0)); });
if (less(get(K_49524, NM(332), SITE(67660)), Value(0.4), 1)) {
{
Value Q2_49568 = f126(K_49524, T4_49526, undefined); Value l_49569 = Value(array());
{ double e_49570 = 1.0;
for (; (e_49570 < 20.0); (e_49570 = (e_49570 + 1.0))) {
{
double a2_49571 = ((e_49570 / 10.0) - 1.0);
if (({ double t102695 = f7330(Value(a2_49571), h4_49534, i_49525); (t102695 > (f7331(Value(a2_49571), K_49524, i_49525, w_49535) + 9.0)); })) {
(void)({ const Value t102696 = l_49569; ({ const Value t102697[] = {listed({Value((a2_49571 * w_49535)), Value(({ double t102699 = f7330(Value(a2_49571), h4_49534, i_49525); (t102699 + ((11.0 + (7.0 * std::fabs(num(({ const Value t102698[] = {get(i_49525, NM(106), SITE(67661)), Value(9.0), Value((a2_49571 * 9.0))}; call(G.noise_225, undefined, t102698, uint32_t(3)); }))))) * (1.0 - (a2_49571 * a2_49571)))); }))})}; invoke(t102696, NM(2), SITE(67662), t102697, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102700[] = {K_49524, Q2_49568, l_49569, Value(function(w7337, "", 1, {r_49533}, 2))}; call(G.cap_552, undefined, t102700, uint32_t(4)); });
}
}
Value fir2_49542 = get(get(K_49524, NM(275), SITE(67663)), NM(367), SITE(67664));
(void)({ const Value t102701 = c2_49527; invoke(t102701, NM(159), SITE(67665), nullptr, uint32_t(0)); });
{ double e_49573 = 0.0;
for (; (e_49573 < 15.0); (e_49573 = (e_49573 + 1.0))) {
{
double a2_49574 = ({ double t102704 = ((-1.02) + (e_49573 / 7.0)); (t102704 + (0.08 * num(({ const Value t102703[] = {Value(40.0), Value(e_49573)}; call(r_49533, undefined, t102703, uint32_t(2)); })))); });
if ((std::fabs(((a2_49574 * w_49535) - 3.0)) > 11.0)) {
(void)({ const Value t102705 = K_49524; ({ const Value t102706[] = {c2_49527, element(fir2_49542, Jmod(e_49573, 5.0)), add(X_49531, Value(((a2_49574 * w_49535) * num(m3_49530)))), Value((num(y_49532) - ((f7331(Value(a2_49574), K_49524, i_49525, w_49535) - 0.5) * num(m3_49530)))), Value(((9.0 + (9.0 * num(({ const Value t102707[] = {Value(41.0), Value(e_49573)}; call(r_49533, undefined, t102707, uint32_t(2)); })))) * num(m3_49530)))}; invoke(t102705, NM(278), SITE(67666), t102706, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t102708 = wood4_49541; set(c2_49527, NM(25), t102708, SITE(67667)); t102708; });
(void)({ const Value t102709 = c2_49527; invoke(t102709, NM(161), SITE(67668), nullptr, uint32_t(0)); });
(void)({ const Value t102710 = get(T4_49526, NM(48), SITE(67669)); set(c2_49527, NM(158), t102710, SITE(67670)); t102710; });
(void)({ const double t102711 = 0.6; set(c2_49527, NM(162), Value(t102711), SITE(67671)); t102711; });
(void)({ const Value t102712 = c2_49527; invoke(t102712, NM(31), SITE(67672), nullptr, uint32_t(0)); });
(void)({ const Value t102713 = c2_49527; const Value t102715 = get(t102713, NM(45), SITE(67673)); const double t102716 = (num(t102715) * 0.5); set(t102713, NM(45), Value(t102716), SITE(67674)); t102716; });
(void)({ const Value t102717 = c2_49527; invoke(t102717, NM(163), SITE(67675), nullptr, uint32_t(0)); });
(void)({ const Value t102718 = c2_49527; invoke(t102718, NM(38), SITE(67676), nullptr, uint32_t(0)); });
bool ice_49543 = less(get(K_49524, NM(332), SITE(67677)), Value(0.6), 1); double W8_49544 = Jmax(1.6, (3.4 * num(m3_49530))); Value white2_49545 = ({ const Value t102719[] = {({ const Value t102720 = K_49524; ({ const Value t102721[] = {get(L3_49529, NM(274), SITE(67678)), G.WHITE5_538, Value((0.25 + (0.62 * num(get(L3_49529, NM(263), SITE(67679))))))}; invoke(t102720, NM(234), SITE(67680), t102721, uint32_t(3)); }); }), Value((ice_49543 ? 0.95 : 0.85))}; call(css12_49528, undefined, t102719, uint32_t(2)); }); double H6_49546 = f7330(Value(0.0), h4_49534, i_49525); double k__49547 = (W8_49544 / num(m3_49530));
(void)({ const Value t102722 = white2_49545; set(c2_49527, NM(25), t102722, SITE(67681)); t102722; });
(void)f7338((-1.0), (H6_49546 + 0.5), (H6_49546 * 0.5), (k__49547 * 0.4), (k__49547 * 0.9), c2_49527, X_49531, r_49533, m3_49530, y_49532);
(void)({ const Value t102723 = c2_49527; invoke(t102723, NM(159), SITE(67682), nullptr, uint32_t(0)); });
(void)({ const Value t102724 = c2_49527; ({ const Value t102725[] = {add(X_49531, Value((((-1.0) - (k__49547 * 0.5)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.51) * num(m3_49530))))}; invoke(t102724, NM(166), SITE(67683), t102725, uint32_t(2)); }); });
(void)({ const Value t102726 = c2_49527; ({ const Value t102727[] = {add(X_49531, Value((((-1.0) + (k__49547 * 0.5)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.52) * num(m3_49530))))}; invoke(t102726, NM(165), SITE(67684), t102727, uint32_t(2)); }); });
(void)({ const Value t102728 = c2_49527; ({ const Value t102729[] = {add(X_49531, Value(((3.0 + (k__49547 * 0.4)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.485) * num(m3_49530))))}; invoke(t102728, NM(165), SITE(67685), t102729, uint32_t(2)); }); });
(void)({ const Value t102730 = c2_49527; ({ const Value t102731[] = {add(X_49531, Value(((3.0 + (k__49547 * 0.4)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.44) * num(m3_49530))))}; invoke(t102730, NM(165), SITE(67686), t102731, uint32_t(2)); }); });
(void)({ const Value t102732 = c2_49527; ({ const Value t102733[] = {add(X_49531, Value(((3.0 - (k__49547 * 0.4)) * num(m3_49530)))), Value((num(y_49532) - ((H6_49546 * 0.45) * num(m3_49530))))}; invoke(t102732, NM(165), SITE(67687), t102733, uint32_t(2)); }); });
(void)({ const Value t102734 = c2_49527; invoke(t102734, NM(164), SITE(67688), nullptr, uint32_t(0)); });
(void)({ const Value t102735 = c2_49527; invoke(t102735, NM(161), SITE(67689), nullptr, uint32_t(0)); });
(void)f7338(3.0, (H6_49546 * 0.49), 0.0, (k__49547 * 0.7), (k__49547 * 1.7), c2_49527, X_49531, r_49533, m3_49530, y_49532);
if (!ice_49543) {
{
(void)({ const double t102736 = Jmax(0.6, (0.35 * num(m3_49530))); set(c2_49527, NM(162), Value(t102736), SITE(67690)); t102736; });
(void)({ const Value t102740 = ({ const Value t102737[] = {({ const Value t102738 = K_49524; ({ const Value t102739[] = {get(L3_49529, NM(274), SITE(67691)), listed({Value(130.0), Value(158.0), Value(172.0)}), Value(0.7)}; invoke(t102738, NM(234), SITE(67692), t102739, uint32_t(3)); }); }), Value(0.5)}; call(css12_49528, undefined, t102737, uint32_t(2)); }); set(c2_49527, NM(158), t102740, SITE(67693)); t102740; });
(void)({ const Value t102741 = c2_49527; invoke(t102741, NM(159), SITE(67694), nullptr, uint32_t(0)); });
{ double e_49585 = 0.0;
for (; (e_49585 < 9.0); (e_49585 = (e_49585 + 1.0))) {
{
Value q2_49586 = ({ Value t102743 = get(K_49524, NM(123), SITE(67695)); f58(t102743, 0.5, e_49585, Value(9.0), undefined); }); bool lo_49587 = (Jmod(e_49585, 3.0) == 0.0); double b_49588 = (lo_49587 ? (H6_49546 * (1.0 - (0.46 * num(q2_49586)))) : ((H6_49546 * 0.47) * (1.0 - num(q2_49586)))); double a2_49589 = (lo_49587 ? (-1.0) : (3.0 + ({ double t102745 = ((num(({ const Value t102744[] = {Value(52.0), Value(e_49585)}; call(r_49533, undefined, t102744, uint32_t(2)); })) - 0.5) * k__49547); (t102745 * num(add(Value(0.6), q2_49586))); })));
(void)({ const Value t102746 = c2_49527; ({ const Value t102747[] = {add(X_49531, Value((a2_49589 * num(m3_49530)))), Value((num(y_49532) - (b_49588 * num(m3_49530))))}; invoke(t102746, NM(166), SITE(67696), t102747, uint32_t(2)); }); });
(void)({ const Value t102748 = c2_49527; ({ const Value t102749[] = {add(X_49531, Value((a2_49589 * num(m3_49530)))), Value((num(y_49532) - (Jmax(0.0, (b_49588 - (H6_49546 * 0.06))) * num(m3_49530))))}; invoke(t102748, NM(165), SITE(67697), t102749, uint32_t(2)); }); });
}
} }
(void)({ const Value t102750 = c2_49527; invoke(t102750, NM(163), SITE(67698), nullptr, uint32_t(0)); });
Value mist5_49584 = ({ const Value t102751 = K_49524; ({ const Value t102752[] = {get(L3_49529, NM(274), SITE(67699)), G.WHITE5_538, Value(0.6)}; invoke(t102751, NM(234), SITE(67700), t102752, uint32_t(3)); }); });
{ double e_49590 = 0.0;
for (; (e_49590 < 7.0); (e_49590 = (e_49590 + 1.0))) {
{
Value q2_49591 = ({ Value t102754 = get(K_49524, NM(123), SITE(67701)); f58(t102754, 0.16, e_49590, Value(7.0), undefined); }); Value x_49592 = add(X_49531, Value(((3.0 + ((e_49590 - 3.0) * 2.4)) * num(m3_49530)))); double yy_49593 = (num(y_49532) - ((1.0 + (num(q2_49591) * 11.0)) * num(m3_49530))); double R3_49594 = ((3.0 + (num(q2_49591) * 7.0)) * num(m3_49530));
(void)({ double t102755 = (0.3 * std::sin((M_PI * num(q2_49591)))); f66(c2_49527, x_49592, Value(yy_49593), (R3_49594 * 1.4), mist5_49584, Value(t102755), Value(e_49590)); });
}
} }
}
}
return undefined;
}
// share 16825
Value w7537(const Call& c) { (void)c;   const Value C5_51128 = c.fn->held_()[0]; const Value sd_51093 = c.fn->held_()[1]; const Value K_51084 = c.fn->held_()[2]; const Value k_51127 = c.fn->held_()[3];  Value X_51129 = c[0]; Value zz_51130 = c[1]; 
return Value(({ Value t107417 = ({ const Value t107413 = C5_51128; ({ const Value t107414[] = {sd_51093, X_51129, zz_51130}; invoke(t107413, NM(60), SITE(70762), t107414, uint32_t(3)); }); }); (num(t107417) * num(({ const Value t107415 = get(K_51084, NM(119), SITE(70763)); ({ const Value t107416[] = {X_51129, Value(function(w7538, "", 1, {k_51127}, 2))}; invoke(t107415, NM(302), SITE(70764), t107416, uint32_t(2)); }); }))); }));
}
// town 17309
Value w7573(const Call& c) { (void)c;     Value more7_51262 = c[0]; 
return ({ Obj* t107669 = object(27); t107669->put(NM(422), Value(0.0)); t107669->put(NM(70), Value(3000.0)); t107669->put(NM(474), Value(6.0)); t107669->put(NM(397), listed({Value(380.0), Value(500.0)})); t107669->put(NM(475), Value(2.0)); t107669->put(NM(288), Value(3.5)); t107669->put(NM(415), Value(55.0)); t107669->put(NM(416), Value(26.0)); t107669->put(NM(126), listed({Value(460.0), Value(1700.0)})); t107669->put(NM(437), Value(0.55)); t107669->put(NM(441), Value(6.0)); t107669->put(NM(273), Value(2.6)); t107669->put(NM(412), listed({TX(52)})); t107669->put(NM(99), Value(true)); t107669->put(NM(423), Value(5.0)); t107669->put(NM(350), Value(0.0)); t107669->put(NM(449), Value(array())); t107669->put(NM(364), listed({Value(88.0), Value(96.0), Value(72.0)})); t107669->put(NM(850), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t107669->put(NM(1409), Value(0.3)); t107669->put(NM(339), listed({Value(118.0), Value(110.0), Value(94.0)})); t107669->put(NM(78), listed({Value(0.014), Value(90.0)})); t107669->put(NM(219), Value(0.28)); t107669->put(NM(86), Value(0.5)); t107669->put(NM(1356), Value(0.0)); t107669->put(NM(892), Value(function(w7574, "species", 1, {}, 2))); copyInto(t107669, more7_51262); Value{t107669}; });
}
// plough 18374
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value K_51654 = c[0]; Value q2_51655 = c[1]; Value T4_51656 = c[2]; 
Value doy_51657 = ({ const Value t108658[] = {K_51654}; call(G.doyOf_400, undefined, t108658, uint32_t(1)); }); bool on13_51658 = ((less(doy_51657, Value(250.0), 1) && less(doy_51657, Value(330.0), 0)) || (less(doy_51657, Value(66.0), 1) && less(doy_51657, Value(118.0), 0))); Value g_51659 = ({ const Value t108659[] = {K_51654, Value(80.0), Value(2.0), Value((num(({ const Value t108660 = T4_51656; ({ const Value t108661[] = {Value(1.0)}; invoke(t108660, NM(126), SITE(71576), t108661, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108659, uint32_t(4)); }); Value X_51660 = ((on13_51658 && less(get(get(K_51654, NM(120), SITE(71580)), NM(488), SITE(71581)), Value(0.4), 0)) ? ({ Value t108662 = get(q2_51655, NM(77), SITE(71577)); add(t108662, get(g_51659, NM(7), SITE(71578))); }) : get(q2_51655, NM(77), SITE(71579))); Value d_51661 = get(g_51659, NM(114), SITE(71582));
(void)({ const Value t108663 = K_51654; ({ const Value t108664[] = {made(SHAPE(1262), {TX(1798), X_51660, d_51661, Value((on13_51658 ? 2.0 : 0.0)), Value(4.6), ({ Value t108665 = listed({TX(961), TX(6621), TX(6622)}); element(t108665, Jmod(std::fabs(num(get(q2_51655, NM(110), SITE(71583)))), 3.0)); }), get(g_51659, NM(80), SITE(71584)), Value(less(get(get(K_51654, NM(171), SITE(71585)), NM(352), SITE(71586)), Value(1.0), 1))}), get(q2_51655, NM(108), SITE(71587)), get(T4_51656, NM(1434), SITE(71588))}; invoke(t108663, NM(1475), SITE(71589), t108664, uint32_t(3)); }); });
const Value t108668 = listOf(({ const Value t108666 = T4_51656; ({ const Value t108667[] = {Value((num(X_51660) - (num(d_51661) * 3.4)))}; invoke(t108666, NM(53), SITE(71590), t108667, uint32_t(1)); }); })); Value x_51662 = element(t108668, 0.0); Value y_51663 = element(t108668, 1.0); Value P14_51664 = ({ Value t108670 = ({ Obj* t108669 = object(3); copyInto(t108669, T4_51656); t108669->put(NM(7), x_51662); t108669->put(NM(8), y_51663); Value{t108669}; }); f126(K_51654, t108670, made(SHAPE(183), {d_51661})); });
(void)({ const Value t108671 = P14_51664; ({ const Value t108672[] = {({ Arr* t108673 = array(3); t108673->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t108673->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t108673, ({ const Value t108674 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t108675[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t108674, NM(16), SITE(71591), t108675, uint32_t(1)); }); })); Value{t108673}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t108671, NM(246), SITE(71592), t108672, uint32_t(3)); }); });
if ((on13_51658 && less(get(get(K_51654, NM(171), SITE(71593)), NM(352), SITE(71594)), Value((-2.0)), 1))) {
{
const Value t108676 = K_51654; needObject(t108676); Value c2_51666 = get(t108676, NM(128), SITE(71595));
(void)({ const Value t108677 = c2_51666; invoke(t108677, NM(159), SITE(71596), nullptr, uint32_t(0)); });
{ double e_51667 = 0.0;
for (; (e_51667 < 11.0); (e_51667 = (e_51667 + 1.0))) {
(void)({ const Value t108679 = K_51654; ({ const Value t108680[] = {c2_51666, ({ const Value t108681 = P14_51664; ({ const Value t108682[] = {Value(({ double t108684 = ((-4.0) - (1.5 * e_51667)); (t108684 + (1.4 * std::sin(({ double t108683 = (num(get(K_51654, NM(123), SITE(71597))) * 0.9); (t108683 + (e_51667 * 2.0)); })))); }))}; invoke(t108681, NM(83), SITE(71598), t108682, uint32_t(1)); }); }), ({ const Value t108685 = P14_51664; ({ const Value t108686[] = {Value(({ double t108689 = (1.4 + (1.6 * num(({ const Value t108687[] = {get(q2_51655, NM(110), SITE(71599)), Value(e_51667)}; call(G.hash_224, undefined, t108687, uint32_t(2)); })))); (t108689 + (0.8 * std::sin(({ double t108688 = (num(get(K_51654, NM(123), SITE(71600))) * 1.3); (t108688 + e_51667); })))); }))}; invoke(t108685, NM(241), SITE(71601), t108686, uint32_t(1)); }); }), Value((0.5 * num(get(T4_51656, NM(235), SITE(71602))))), Value(({ double t108690 = (num(get(K_51654, NM(123), SITE(71603))) * 19.0); (t108690 + (e_51667 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t108679, NM(1483), SITE(71604), t108680, uint32_t(8)); }); });
} }
(void)({ const Value t108695 = ({ const Value t108691 = K_51654; ({ const Value t108692[] = {({ const Value t108693 = K_51654; ({ const Value t108694[] = {get(get(K_51654, NM(171), SITE(71605)), NM(48), SITE(71606)), G.WHITE2_391, Value((0.5 * num(get(get(K_51654, NM(171), SITE(71607)), NM(263), SITE(71608)))))}; invoke(t108693, NM(234), SITE(71609), t108694, uint32_t(3)); }); })}; invoke(t108691, NM(233), SITE(71610), t108692, uint32_t(1)); }); }); set(c2_51666, NM(158), t108695, SITE(71611)); t108695; });
(void)({ const double t108696 = 1.1; set(c2_51666, NM(162), Value(t108696), SITE(71612)); t108696; });
(void)({ const Value t108697 = c2_51666; invoke(t108697, NM(163), SITE(71613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wolves 18503
Value w7655(const Call& c) { Globals& G = *now_; (void)c;     Value K_51727 = c[0]; Value q2_51728 = c[1]; Value T4_51729 = c[2]; 
Value up6_51730 = ({ const Value t108931 = get(K_51727, NM(171), SITE(71751)); ({ const Value t108932[] = {Value(0.5), Value(3.0), Value((-2.0)), Value(1.0)}; invoke(t108931, NM(101), SITE(71752), t108932, uint32_t(4)); }); });
if (less(up6_51730, Value(0.02), 0)) {
return undefined;
}
Value g_51731 = ({ const Value t108933[] = {K_51727, Value(90.0), Value(1.7), Value((num(({ const Value t108934 = T4_51729; ({ const Value t108935[] = {Value(1.0)}; invoke(t108934, NM(126), SITE(71753), t108935, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108933, uint32_t(4)); });
(void)({ const Value t108936 = g_51731; const Value t108938 = get(t108936, NM(7), SITE(71754)); const Value t108939 = add(t108938, Value(((1.0 - num(up6_51730)) * 260.0))); set(t108936, NM(7), t108939, SITE(71755)); t108939; });
{ double e_51732 = 0.0;
for (; (e_51732 < 3.0); (e_51732 = (e_51732 + 1.0))) {
(void)({ const Value t108941 = K_51727; ({ const Value t108942[] = {TX(513), Value(({ Value t108945 = ({ Value t108943 = get(q2_51728, NM(77), SITE(71756)); add(t108943, get(g_51731, NM(7), SITE(71757))); }); (num(t108945) - (({ Value t108944 = get(g_51731, NM(114), SITE(71758)); (num(t108944) * e_51732); }) * 3.4)); })), get(q2_51728, NM(108), SITE(71759)), made(SHAPE(1308), {get(g_51731, NM(114), SITE(71760)), Value(({ double t108946 = (num(get(g_51731, NM(80), SITE(71761))) * 3.0); (t108946 + e_51732); })), ({ Value t108947 = listed({TX(6634), TX(6635), TX(6636)}); element(t108947, e_51732); }), Value(1.35), Value(0.0)})}; invoke(t108941, NM(946), SITE(71762), t108942, uint32_t(4)); }); });
} }
return undefined;
}
// function 20942
Value w7750(const Call& c) { (void)c;   const Value s2_52024 = c.fn->held_()[0]; const Value T4_52023 = c.fn->held_()[1]; const Value me_52025 = c.fn->held_()[2];  Value o2_52028 = c[0]; 
return Value(((((((less(get(o2_52028, NM(114), SITE(72207)), Value(0.0), 1) && !truthy(get(o2_52028, NM(523), SITE(72208)))) && !truthy(get(o2_52028, NM(578), SITE(72209)))) && !truthy(get(o2_52028, NM(2699), SITE(72210)))) && ({ Value t109587 = get(o2_52028, NM(77), SITE(72211)); less(t109587, add(s2_52024, Value(3.0)), 1); })) && ({ double t109588 = (num(get(o2_52028, NM(77), SITE(72212))) - num(s2_52024)); (t109588 < (70.0 + (Jmax(0.0, num(get(T4_52023, NM(167), SITE(72213)))) * 1.6))); })) && (std::fabs((num(get(o2_52028, NM(53), SITE(72214))) - num(me_52025))) < 0.6)));
}
// function 21482
Value w7796(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52214 = c[0]; 
return Value(({ Value t110114 = get(o_52214, NM(77), SITE(72787)); less(t110114, add(s2_52191, Value(620.0)), 1); }));
}
// road 22660
Value w7923(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52836 = c[0]; Value v_52837 = c[1]; Value N8_52838 = c[2]; 
Value T4_52839 = get(self, NM(830), SITE(74286)); Value q2_52840 = get(T4_52839, NM(467), SITE(74287)); Value p_52841 = ((({ Value t111594 = get(T4_52839, NM(123), SITE(74289)); (num(t111594) - num(({ const Value t111593 = get(self, NM(53), SITE(74290)); !t111593.none() ? t111593 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(554), SITE(74288)) : null);
(void)({ const Value t111595 = get(T4_52839, NM(123), SITE(74291)); set(self, NM(53), t111595, SITE(74292)); t111595; });
(void)({ const Value t111596 = q2_52840; set(self, NM(554), t111596, SITE(74293)); t111596; });
if (truthy(({ const Value t111600 = ({ const Value t111598 = p_52841; !truthy(t111598) ? t111598 : Value((std::fabs(({ Value t111597 = get(q2_52840, NM(115), SITE(74294)); (num(t111597) - num(get(p_52841, NM(115), SITE(74295)))); })) > 0.000001)); }); !truthy(t111600) ? t111600 : Value((std::fabs(({ Value t111599 = get(q2_52840, NM(115), SITE(74296)); (num(t111599) - num(get(p_52841, NM(115), SITE(74297)))); })) < 0.9)); }))) {
{
double d2_52844 = ({ Value t111601 = get(q2_52840, NM(115), SITE(74298)); (num(t111601) - num(get(p_52841, NM(115), SITE(74299)))); });
if ((d2_52844 < 0.0)) {
{
Value f3_52845 = ({ const Value t111602[] = {Value((({ Value t111603 = get(T4_52839, NM(924), SITE(74300)); (num(t111603) - num(get(p_52841, NM(115), SITE(74301)))); }) + 1.0))}; call(G.clamp4_220, undefined, t111602, uint32_t(1)); });
(void)({ const Value t111604 = T4_52839; const Value t111606 = get(t111604, NM(924), SITE(74302)); const Value t111607 = add(t111606, Value((d2_52844 * num(f3_52845)))); set(t111604, NM(924), t111607, SITE(74303)); t111607; });
}
} else {
if ((equal(get(self, NM(135), SITE(74304)), Value(0.0)) && !truthy(get(self, NM(382), SITE(74305))))) {
{
(void)({ const Value t111608 = null; set(self, NM(135), t111608, SITE(74306)); t111608; });
(void)({ const double t111609 = Jround((num(get(p_52841, NM(115), SITE(74307))) - 0.01)); set(self, NM(183), Value(t111609), SITE(74308)); t111609; });
}
}
}
}
}
if (!equal(N8_52838, get(self, NM(115), SITE(74309)))) {
{
if (((equal(get(self, NM(135), SITE(74310)), null) && ({ Value t111610 = get(self, NM(183), SITE(74311)); less(t111610, Value((num(N8_52838) - 1.0)), 1); })) && less(N8_52838, get(self, NM(115), SITE(74312)), 0))) {
(void)({ const double t111611 = (num(N8_52838) - 1.0); set(self, NM(183), Value(t111611), SITE(74313)); t111611; });
}
(void)({ const Value t111612 = N8_52838; set(self, NM(115), t111612, SITE(74314)); t111612; });
}
}
if ((equal(get(self, NM(135), SITE(74315)), null) && ({ Value t111613 = get(self, NM(183), SITE(74316)); less(t111613, Value((num(get(q2_52840, NM(115), SITE(74317))) - 0.5)), 1); }))) {
(void)({ const double t111614 = Jmax(0.0, (std::floor(num(add(get(q2_52840, NM(115), SITE(74318)), Value(0.02)))) - 1.0)); set(self, NM(183), Value(t111614), SITE(74319)); t111614; });
}
if (!equal(get(self, NM(135), SITE(74320)), null)) {
{
(void)({ const double t111618 = ({ Value t111617 = get(self, NM(135), SITE(74321)); Jmin(num(t111617), (num(({ const Value t111615 = self; ({ const Value t111616[] = {s2_52836, v_52837}; invoke(t111615, NM(1735), SITE(74322), t111616, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(135), Value(t111618), SITE(74323)); t111618; });
}
}
Value over21_52842 = get(self, NM(2760), SITE(74324)); Value d_52843 = (truthy(over21_52842) ? ({ const Value t111619 = self; ({ const Value t111620[] = {s2_52836, ({ const Value t111621 = self; ({ const Value t111622[] = {v_52837, Value(1.8)}; invoke(t111621, NM(398), SITE(74325), t111622, uint32_t(2)); }); })}; invoke(t111619, NM(505), SITE(74326), t111620, uint32_t(2)); }); }) : null);
(void)({ const Value t111623 = d_52843; set(self, NM(576), t111623, SITE(74327)); t111623; });
if (truthy(get(self, NM(382), SITE(74328)))) {
{
if ((equal(d_52843, null) || less(d_52843, ({ const Value t111624 = self; ({ const Value t111625[] = {v_52837}; invoke(t111624, NM(398), SITE(74329), t111625, uint32_t(1)); }); }), 1))) {
(void)({ const bool t111626 = false; set(self, NM(382), Value(t111626), SITE(74330)); t111626; });
} else {
if (equal(get(self, NM(135), SITE(74331)), null)) {
(void)({ const double t111627 = 0.0; set(self, NM(135), Value(t111627), SITE(74332)); t111627; });
}
}
}
} else {
if ((!equal(d_52843, null) && less(d_52843, ({ const Value t111628 = self; ({ const Value t111629[] = {v_52837}; invoke(t111628, NM(398), SITE(74333), t111629, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t111630 = get(T4_52839, NM(924), SITE(74334)); less(t111630, Value((num(get(q2_52840, NM(115), SITE(74335))) - 0.5)), 1); }) && less(d_52843, Value(Jmax(3.0, (num(v_52837) * 0.3))), 0))) {
{
(void)({ const bool t111631 = true; set(self, NM(382), Value(t111631), SITE(74336)); t111631; });
(void)({ const double t111633 = Jround(Jmax(0.0, ({ Value t111632 = get(T4_52839, NM(924), SITE(74337)); (num(t111632) - num(get(q2_52840, NM(115), SITE(74338)))); }))); set(self, NM(135), Value(t111633), SITE(74339)); t111633; });
}
} else {
if (!equal(get(self, NM(135), SITE(74340)), null)) {
{
(void)({ const Value t111634 = null; set(self, NM(135), t111634, SITE(74341)); t111634; });
(void)({ const double t111636 = Jmax(0.0, (Jmin(num(N8_52838), num(({ const Value t111635[] = {q2_52840, Value(1.0)}; call(G.lanesOf_239, undefined, t111635, uint32_t(2)); }))) - 1.0)); set(self, NM(183), Value(t111636), SITE(74342)); t111636; });
}
}
}
}
}
}
return undefined;
}
// wish 23452
Value w7978(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53217 = c[0]; Value p_53218 = c[1]; 
Value v_53219 = (truthy(get(p_53218, NM(1071), SITE(75586))) ? get(o_53217, NM(470), SITE(75582)) : Value(({ double t112790 = ({ Value t112788 = ({ const Value t112786 = self; ({ const Value t112787[] = {p_53218}; invoke(t112786, NM(480), SITE(75583), t112787, uint32_t(1)); }); }); (num(t112788) * num(get(o_53217, NM(181), SITE(75584)))); }); (t112790 * num(({ const Value t112789 = get(o_53217, NM(1041), SITE(75585)); truthy(t112789) ? t112789 : Value(1.0); }))); })));
if (({ Value t112791 = v_53219; less(t112791, get(o_53217, NM(596), SITE(75587)), 1); })) {
(void)(v_53219 = get(o_53217, NM(596), SITE(75588)));
}
if (truthy(get(p_53218, NM(468), SITE(75589)))) {
(void)(v_53219 = Value(({ Value t112793 = v_53219; Jmin(num(t112793), ({ double t112792 = (num(get(p_53218, NM(468), SITE(75590))) / 3.6); (t112792 * num(get(o_53217, NM(479), SITE(75591)))); })); })));
}
if (less(get(p_53218, NM(481), SITE(75592)), Value(0.0001), 1)) {
(void)(v_53219 = Value(({ Value t112795 = v_53219; Jmin(num(t112795), std::sqrt(({ Value t112794 = get(o_53217, NM(84), SITE(75593)); (num(t112794) / num(get(p_53218, NM(481), SITE(75594)))); }))); })));
}
return Value(({ Value t112800 = v_53219; (num(t112800) * (1.0 - num(({ const Value t112799 = ({ Value t112797; t112797 = ({ const Value t112798 = get(get(self, NM(4), SITE(75595)), NM(410), SITE(75596)); if (t112798.none()) goto L112796; get(t112798, NM(480), SITE(75597)); }); L112796: t112797; }); truthy(t112799) ? t112799 : Value(0.0); })))); }));
}
// pee 24904
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value t_53753 = c[0]; 
return made(SHAPE(1364), {Value((-0.05)), listed({Value(0.15), Value((-0.44))}), listed({Value(0.14), Value((-0.46))}), Value((0.12 + (0.3 * num(({ const Value t114579[] = {t_53753, Value(7.0), Value(1.2)}; call(G.tog_855, undefined, t114579, uint32_t(3)); })))))});
}
// trumpet 24933
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value t_53770 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t114621[] = {Value((num(t_53770) * 12.0))}; call(G.sin2_844, undefined, t114621, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// binoc 24972
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value t_53798 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t114666[] = {Value((num(t_53798) * 0.8))}; call(G.sin2_844, undefined, t114666, uint32_t(1)); })))))});
}
// jump 25015
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value t_53831 = c[0]; 
Value u_53832 = ({ const Value t114726[] = {({ const Value t114727[] = {Value((num(t_53831) * 5.0))}; call(G.sin2_844, undefined, t114727, uint32_t(1)); })}; call(G.abs_846, undefined, t114726, uint32_t(1)); });
return made(SHAPE(1402), {Value((0.22 * num(u_53832))), Value((0.9 - (0.08 * (1.0 - num(u_53832))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_53832))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_53832))))})});
}
// back 25043
Value w8160(const Call& c) { (void)c;     Value t_53850 = c[0]; 
return made(SHAPE(1407), {Value((-0.12)), Value(0.88), listed({Value(0.26), Value((-0.06))}), listed({Value(0.24), Value((-0.12))}), listed({listed({Value(0.12), Value(0.0)}), listed({Value((-0.22)), Value(0.0)})}), Value((-0.04))});
}
// rgb3 25963
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53864 = c[0]; 
Value q2_53865 = ({ const Value t114767 = G.RGB_877; ({ const Value t114768[] = {s2_53864}; invoke(t114767, NM(176), SITE(77651), t114768, uint32_t(1)); }); });
if (truthy(q2_53865)) {
return q2_53865;
}
if (truthy(({ const Value t114769 = global(NM(154), SITE(77652)); ({ const Value t114770[] = {s2_53864}; invoke(t114769, NM(1466), SITE(77653), t114770, uint32_t(1)); }); }))) {
return s2_53864;
}
if (equal(element(s2_53864, 0.0), TX(1341))) {
(void)(q2_53865 = (less(lengthOf(s2_53864, SITE(77656)), Value(5.0), 0) ? ({ const Value t114771 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114772[] = {Value(function(w8165, "", 1, {s2_53864}, 2))}; invoke(t114771, NM(16), SITE(77654), t114772, uint32_t(1)); }); }) : ({ const Value t114773 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114774[] = {Value(function(w8166, "", 1, {s2_53864}, 2))}; invoke(t114773, NM(16), SITE(77655), t114774, uint32_t(1)); }); })));
} else {
(void)(q2_53865 = ({ const Value t114780 = ({ const Value t114778 = ({ const Value t114777 = ({ const Value t114775 = s2_53864; ({ const Value t114776[] = {regex(TX(6687), "g")}; invoke(t114775, NM(1045), SITE(77657), t114776, uint32_t(1)); }); }); truthy(t114777) ? t114777 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t114779[] = {Value(0.0), Value(3.0)}; invoke(t114778, NM(211), SITE(77658), t114779, uint32_t(2)); }); }); ({ const Value t114781[] = {global(NM(1043), SITE(77659))}; invoke(t114780, NM(16), SITE(77660), t114781, uint32_t(1)); }); }));
}
if (less(get(G.RGB_877, NM(177), SITE(77661)), Value(600.0), 1)) {
(void)({ const Value t114782 = G.RGB_877; invoke(t114782, NM(178), SITE(77662), nullptr, uint32_t(0)); });
}
(void)({ const Value t114783 = G.RGB_877; ({ const Value t114784[] = {s2_53864, q2_53865}; invoke(t114783, NM(179), SITE(77663), t114784, uint32_t(2)); }); });
return q2_53865;
}
// monkeyWalk 28637
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54065 = c[0]; Value x_54066 = c[1]; Value y_54067 = c[2]; Value m3_54068 = c[3]; Value o_54069 = c[4]; 
return f713(c2_54065, x_54066, y_54067, m3_54068, o_54069, get(G.KINDS3_936, NM(2811), SITE(77812)), 1.0);
}
// function 31377
Value w8444(const Call& c) { (void)c;   const Value S37_54920 = c.fn->held_()[0]; const Value o_54919 = c.fn->held_()[1];  Value a2_54934 = c[0]; 
const Value t117857 = listOf(({ const Value t117854 = S37_54920; ({ const Value t117855[] = {({ const Value t117856 = get(o_54919, NM(963), SITE(80095)); truthy(t117856) ? t117856 : listed({listed({TX(1166), TX(676)}), listed({TX(1009), TX(623)}), listed({TX(1010), ({ 0.0; undefined; })}), listed({TX(866), ({ 0.0; undefined; })}), listed({TX(1166), TX(676)})}); })}; invoke(t117854, NM(919), SITE(80096), t117855, uint32_t(1)); }); })); Value p_54935 = element(t117857, 0.0); Value h4_54936 = element(t117857, 1.0);
return ({ const Value t117858 = a2_54934; ({ const Value t117859[] = {p_54935, ({ const Value t117860 = S37_54920; ({ const Value t117861[] = {Value(4.0), Value(9.0)}; invoke(t117860, NM(115), SITE(80097), t117861, uint32_t(2)); }); }), made(SHAPE(107), {h4_54936, (equal(h4_54936, TX(676)) ? TX(1167) : ({ 0.0; undefined; }))})}; invoke(t117858, NM(922), SITE(80098), t117859, uint32_t(3)); }); });
}
// function 36029
Value w8539(const Call& c) { (void)c;   const Value S37_55186 = c.fn->held_()[0];  Value g_55203 = c[0]; 
return ({ const Value t119540 = S37_55186; ({ const Value t119541[] = {g_55203}; invoke(t119540, NM(317), SITE(81295), t119541, uint32_t(1)); }); });
}
// function 36030
Value w8541(const Call& c) { (void)c;     Value j_55204 = c[0]; 
return get(j_55204, NM(860), SITE(81301));
}
// clamp6 36993
Value w8579(const Call& c) { (void)c;     Value x_55319 = c[0]; Value t120168 = c[1]; if (t120168.undef()) t120168 = Value(0.0); Value a2_55320 = t120168; Value t120169 = c[2]; if (t120169.undef()) t120169 = Value(1.0); Value b_55321 = t120169; 
return (less(x_55319, a2_55320, 0) ? a2_55320 : (less(x_55319, b_55321, 1) ? b_55321 : x_55319));
}
// constructor 37003
Value w8582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_55324 = c[0]; Value o_55325 = c[1]; Value x_55326 = c[2]; Value z_55327 = c[3]; 
(void)({ const Value t120175 = global(NM(50), SITE(81753)); ({ const Value t120176[] = {self, made(SHAPE(1438), {S37_55324, x_55326, z_55327, Value(1.0), TX(61), Value(0.0), Value(({ const Value t120177 = get(S37_55324, NM(873), SITE(81754)); const Value t120179 = get(t120177, NM(2833), SITE(81755)); const double t120180 = (num(t120179) + 1.0); set(t120177, NM(2833), Value(t120180), SITE(81756)); t120180; }))}), o_55325}; invoke(t120175, NM(427), SITE(81757), t120176, uint32_t(3)); }); });
return self;
}
// dash 37480
Value w8639(const Call& c) { (void)c; Value self = c.self;  const Value g_55499 = c.fn->held_()[0]; const Value L3_55500 = c.fn->held_()[1];   
(void)({ const bool t120816 = false; set(g_55499, NM(499), Value(t120816), SITE(82296)); t120816; });
(void)({ const Value t120817 = get(g_55499, NM(122), SITE(82297)); set(g_55499, NM(75), t120817, SITE(82298)); t120817; });
(void)({ const bool t120818 = true; set(g_55499, NM(949), Value(t120818), SITE(82299)); t120818; });
(void)({ const Value t120819 = L3_55500; ({ const Value t120820[] = {TX(4726), Value((-10.0)), self}; invoke(t120819, NM(902), SITE(82300), t120820, uint32_t(3)); }); });
return undefined;
}
// quiet 37745
Value w8671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t121253 = ({ const Value t121252 = self; invoke(t121252, NM(2262), SITE(82744), nullptr, uint32_t(0)); }); less(t121253, get(self, NM(596), SITE(82745)), 0); }) && less(({ const Value t121254 = self; invoke(t121254, NM(1278), SITE(82746), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// fits 37834
Value w8685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_55658 = c[0]; 
Value N8_55659 = get(self, NM(939), SITE(82843)); Value P14_55660 = get(self, NM(929), SITE(82844));
return ({ const Value t121392 = ({ const Value t121389 = ({ const Value t121385 = ({ const Value t121384 = ({ const Value t121383 = ({ const Value t121381 = ({ const Value t121378 = ({ const Value t121375 = ({ const Value t121372 = ({ const Value t121370 = ({ const bool t121367 = !truthy(get(p_55658, NM(900), SITE(82845))); t121367 ? Value(t121367) : ({ const Value t121365 = get(p_55658, NM(900), SITE(82846)); ({ const Value t121366[] = {get(N8_55659, NM(78), SITE(82847))}; invoke(t121365, NM(277), SITE(82848), t121366, uint32_t(1)); }); }); }); !truthy(t121370) ? t121370 : Value(((!truthy(get(p_55658, NM(950), SITE(82849))) || !truthy(({ const Value t121368 = get(p_55658, NM(950), SITE(82850)); ({ const Value t121369[] = {get(N8_55659, NM(78), SITE(82851))}; invoke(t121368, NM(277), SITE(82852), t121369, uint32_t(1)); }); }))) || equal(get(N8_55659, NM(78), SITE(82853)), TX(55)))); }); !truthy(t121372) ? t121372 : Value((!truthy(get(p_55658, NM(53), SITE(82854))) || ({ Value t121371 = get(p_55658, NM(53), SITE(82855)); equal(t121371, get(P14_55660, NM(56), SITE(82856))); }))); }); !truthy(t121375) ? t121375 : Value((({ Value t121373 = get(p_55658, NM(104), SITE(82857)); equal(t121373, ({ 0.0; undefined; })); }) || ({ Value t121374 = get(N8_55659, NM(104), SITE(82858)); less(t121374, get(p_55658, NM(104), SITE(82859)), 3); }))); }); !truthy(t121378) ? t121378 : Value((({ Value t121376 = get(p_55658, NM(906), SITE(82860)); equal(t121376, ({ 0.0; undefined; })); }) || ({ Value t121377 = get(N8_55659, NM(104), SITE(82861)); less(t121377, get(p_55658, NM(906), SITE(82862)), 2); }))); }); !truthy(t121381) ? t121381 : Value((({ Value t121379 = get(p_55658, NM(203), SITE(82863)); equal(t121379, ({ 0.0; undefined; })); }) || ({ bool t121380 = less(get(N8_55659, NM(203), SITE(82864)), Value(0.5), 1); equal(Value(t121380), get(p_55658, NM(203), SITE(82865))); }))); }); !truthy(t121383) ? t121383 : ({ const bool t121382 = (less(get(N8_55659, NM(103), SITE(82866)), Value(0.12), 0) && !truthy(get(N8_55659, NM(243), SITE(82867)))); t121382 ? Value(t121382) : get(p_55658, NM(488), SITE(82868)); }); }); !truthy(t121384) ? t121384 : Value((!equal(get(p_55658, NM(488), SITE(82869)), TX(827)) || less(get(N8_55659, NM(103), SITE(82870)), Value(0.12), 3))); }); !truthy(t121385) ? t121385 : Value(!(less(get(N8_55659, NM(1181), SITE(82871)), Value(0.3), 1) && !equal(get(p_55658, NM(126), SITE(82872)), Value(0.0)))); }); !truthy(t121389) ? t121389 : ({ const bool t121388 = !truthy(get(p_55658, NM(907), SITE(82873))); t121388 ? Value(t121388) : ({ const Value t121386 = p_55658; ({ const Value t121387[] = {N8_55659, P14_55660}; invoke(t121386, NM(907), SITE(82874), t121387, uint32_t(2)); }); }); }); }); !truthy(t121392) ? t121392 : ({ const bool t121391 = !equal(get(N8_55659, NM(78), SITE(82875)), TX(55)); t121391 ? Value(t121391) : ({ const Value t121390[] = {p_55658, N8_55659}; call(G.moonFits_1134, undefined, t121390, uint32_t(2)); }); }); });
}
// function 37839
Value w8689(const Call& c) { (void)c;   const Value H6_55663 = c.fn->held_()[0];  Value p_55675 = c[0]; 
return element(H6_55663, get(p_55675, NM(49), SITE(82920)));
}
// mower 38511
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value K_56368 = c[0]; Value a2_56369 = c[1]; Value x_56370 = c[2]; Value y_56371 = c[3]; Value m3_56372 = c[4]; Value t_56373 = c[5]; Value line8_56374 = c[6]; 
Value P14_56375 = ({ const Value t122557[] = {K_56368, a2_56369, x_56370, y_56371, m3_56372, line8_56374}; call(G.pen2_1184, undefined, t122557, uint32_t(6)); });
(void)({ const Value t122558 = P14_56375; ({ const Value t122559[] = {Value((-0.3)), Value(0.12), Value(0.6), Value(0.2), ({ const Value t122560[] = {TX(829)}; call(t_56373, undefined, t122560, uint32_t(1)); })}; invoke(t122558, NM(82), SITE(83641), t122559, uint32_t(5)); }); });
(void)({ const Value t122561[] = {P14_56375, t_56373, Value((-0.26)), Value(0.11)}; call(G.wheel2_1185, undefined, t122561, uint32_t(4)); });
(void)({ const Value t122562[] = {P14_56375, t_56373, Value(0.26), Value(0.11)}; call(G.wheel2_1185, undefined, t122562, uint32_t(4)); });
(void)({ const Value t122563 = P14_56375; ({ const Value t122564[] = {listed({listed({Value((-0.3)), Value(0.3)}), listed({Value((-0.85)), Value(1.0)})}), ({ const Value t122565[] = {TX(81)}; call(t_56373, undefined, t122565, uint32_t(1)); }), Value(0.035)}; invoke(t122563, NM(48), SITE(83642), t122564, uint32_t(3)); }); });
return undefined;
}
// grill 38536
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value K_56410 = c[0]; Value a2_56411 = c[1]; Value x_56412 = c[2]; Value y_56413 = c[3]; Value m3_56414 = c[4]; Value t_56415 = c[5]; Value line8_56416 = c[6]; 
Value P14_56417 = ({ const Value t122605[] = {K_56410, a2_56411, x_56412, y_56413, m3_56414, line8_56416}; call(G.pen2_1184, undefined, t122605, uint32_t(6)); });
(void)({ const Value t122606 = P14_56417; ({ const Value t122607[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t122608[] = {TX(2134)}; call(t_56415, undefined, t122608, uint32_t(1)); })}; invoke(t122606, NM(48), SITE(83660), t122607, uint32_t(2)); }); });
(void)({ const Value t122609 = P14_56417; ({ const Value t122610[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t122611[] = {TX(2134)}; call(t_56415, undefined, t122611, uint32_t(1)); })}; invoke(t122609, NM(48), SITE(83661), t122610, uint32_t(2)); }); });
(void)({ const Value t122612 = P14_56417; ({ const Value t122613[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t122614[] = {TX(6744)}; call(t_56415, undefined, t122614, uint32_t(1)); })}; invoke(t122612, NM(278), SITE(83662), t122613, uint32_t(2)); }); });
{ double i_56418 = 0.0;
for (; (i_56418 < 4.0); (i_56418 = (i_56418 + 1.0))) {
(void)({ const Value t122616 = P14_56417; ({ const Value t122617[] = {Value(((-0.26) + (i_56418 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t122618[] = {TX(6820)}; call(t_56415, undefined, t122618, uint32_t(1)); }), Value(false)}; invoke(t122616, NM(82), SITE(83663), t122617, uint32_t(6)); }); });
} }
(void)({ const Value t122619 = G.THINGS_1187; ({ const Value t122620[] = {K_56410, made(SHAPE(1478), {Value(0.9), Value(0.25), Value(1.0)}), x_56412, y_56413, m3_56414, t_56415}; invoke(t122619, NM(260), SITE(83664), t122620, uint32_t(6)); }); });
return undefined;
}
// herds 39885
Value w8868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56698 = c[0]; Value b_56699 = c[1]; 
Value l_56700 = Value(array());
for (Walk t123553(({ const Value t123554 = get(self, NM(790), SITE(84457)); invoke(t123554, NM(1296), SITE(84458), nullptr, uint32_t(0)); })); t123553.next();) { Value g_56701 = t123553.now();
if (truthy(({ const Value t123559 = ({ const Value t123557 = ({ const Value t123555 = get(g_56701, NM(105), SITE(84459)); truthy(t123555) ? t123555 : get(g_56701, NM(1593), SITE(84460)); }); !truthy(t123557) ? t123557 : Value(less(({ Value t123556 = get(g_56701, NM(77), SITE(84461)); add(t123556, get(g_56701, NM(345), SITE(84462))); }), a2_56698, 1)); }); !truthy(t123559) ? t123559 : Value(less(Value(({ Value t123558 = get(g_56701, NM(77), SITE(84463)); (num(t123558) - num(get(g_56701, NM(345), SITE(84464)))); })), b_56699, 0)); }))) {
(void)({ const Value t123560 = l_56700; ({ const Value t123561[] = {made(SHAPE(1488), {get(g_56701, NM(77), SITE(84465)), get(g_56701, NM(345), SITE(84466)), get(g_56701, NM(105), SITE(84467)), get(g_56701, NM(1593), SITE(84468)), Value(true)})}; invoke(t123560, NM(2), SITE(84469), t123561, uint32_t(1)); }); });
}
}
return l_56700;
}
// function 47264
Value w9244(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58208 = num(c.fn->held_()[0]); const double sa_58209 = num(c.fn->held_()[1]); const Value s0_58210 = c.fn->held_()[2]; const Value s1_58211 = c.fn->held_()[3]; const Value ph_58204 = c.fn->held_()[4]; const Value torn_58212 = c.fn->held_()[5]; const Value p_58206 = c.fn->held_()[6]; const Value gap3_58213 = c.fn->held_()[7];  Value U2_58214 = c[0]; Value Z6_58215 = c[1]; Value lod_58216 = c[2]; 
double x_58217 = ({ double t126122 = (num(U2_58214) * ca_58208); (t126122 + (num(Z6_58215) * sa_58209)); }); double y_58218 = ({ double t126123 = ((-num(U2_58214)) * sa_58209); (t126123 + (num(Z6_58215) * ca_58208)); }); Value m3_58219 = ({ const Value t126124[] = {add(Value((x_58217 * 0.05)), s0_58210), ({ Value t126125 = add(Value((y_58218 * 0.05)), s1_58211); add(t126125, Value((num(ph_58204) * 0.005))); })}; call(G.fb_1376, undefined, t126124, uint32_t(2)); }); double w_58220 = (0.1 * num(m3_58219)); Value n3_58221 = ({ const Value t126126[] = {add(add(Value(((x_58217 * 0.125) * num(torn_58212))), s1_58211), Value(w_58220)), Value(((y_58218 * 0.135) + w_58220))}; call(G.fb_1376, undefined, t126126, uint32_t(2)); }); Value g_58222 = ({ const Value t126127[] = {({ Value t126128 = add(add(Value((x_58217 * 0.15)), s0_58210), Value((0.5 * w_58220))); add(t126128, Value((0.06 * num(n3_58221)))); }), ({ Value t126129 = add(Value((y_58218 * 0.17)), s1_58211); add(t126129, Value((0.06 * num(n3_58221)))); })}; call(G.wo_1377, undefined, t126127, uint32_t(2)); }); Value g2_58223 = ({ const Value t126130[] = {({ Value t126131 = add(Value((x_58217 * 0.36)), s1_58211); add(t126131, Value((0.05 * num(n3_58221)))); }), ({ Value t126132 = add(Value((y_58218 * 0.4)), s0_58210); add(t126132, Value((0.05 * num(n3_58221)))); })}; call(G.wo_1377, undefined, t126130, uint32_t(2)); }); Value f3_58224 = ({ const Value t126133[] = {Value(((x_58217 * 0.44) + (0.12 * num(n3_58221)))), add(Value((y_58218 * 0.52)), s0_58210)}; call(G.fb_1376, undefined, t126133, uint32_t(2)); }); Value e_58225 = ({ const Value t126134[] = {add(Value((x_58217 * 1.25)), s1_58211), Value((y_58218 * 1.5))}; call(G.fb_1376, undefined, t126134, uint32_t(2)); }); double d_58226 = ({ double t126143 = ({ double t126141 = ({ double t126135 = (truthy(get(p_58206, NM(568), SITE(85435))) ? 0.66 : 0.56); (t126135 + (1.15 * num(m3_58219))); }); (t126141 + ({ double t126140 = ({ double t126138 = ({ double t126136 = (0.66 * num(n3_58221)); (t126136 + (0.72 * (num(g_58222) - 0.52))); }); (t126138 + ({ double t126137 = (0.26 * num(lod_58216)); (t126137 * (num(g2_58223) - 0.5)); })); }); (t126140 * num(({ const Value t126139[] = {Value(0.45), Value(1.0), lod_58216}; call(G.mix3_221, undefined, t126139, uint32_t(3)); }))); })); }); (t126143 + ((({ double t126142 = (0.22 * num(f3_58224)); (t126142 + ((0.09 * num(e_58225)) * num(lod_58216))); }) * num(lod_58216)) * num(lod_58216))); });
Value k_58227 = Value(1.0);
if (truthy(get(p_58206, NM(568), SITE(85436)))) {
{
double t_58228 = (1.0 / num(Z6_58215));
(void)(k_58227 = ({ const Value t126144[] = {Value(({ double t126149 = ({ double t126147 = ({ double t126146 = (t_58228 - num(get(p_58206, NM(568), SITE(85437)))); (t126146 - (0.06 * num(({ const Value t126145[] = {Value((((num(U2_58214) * t_58228) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1376, undefined, t126145, uint32_t(2)); })))); }); (t126147 - (0.016 * num(n3_58221))); }); (t126149 - (({ double t126148 = (0.02 * num(f3_58224)); (t126148 + (0.012 * num(e_58225))); }) * num(lod_58216))); })), Value((-0.006)), Value(0.034)}; call(G.ease_223, undefined, t126144, uint32_t(3)); }));
}
}
(void)(G.A_1378 = Value(({ Value t126154 = ({ const Value t126150[] = {Value(({ Value t126153 = ({ const Value t126151[] = {Value(d_58226), Value((num(gap3_58213) - 0.16)), add(gap3_58213, Value(0.34))}; call(G.ease_223, undefined, t126151, uint32_t(3)); }); (num(t126153) * (0.6 + (0.4 * num(({ const Value t126152[] = {Value(d_58226), Value(0.15), Value(0.62)}; call(G.ease_223, undefined, t126152, uint32_t(3)); }))))); }))}; call(G.clamp4_220, undefined, t126150, uint32_t(1)); }); (num(t126154) * num(k_58227)); })));
(void)(G.H2_1379 = Value(((0.16 * d_58226) * num(lod_58216))));
(void)(G.O_1380 = ({ const Value t126155[] = {({ Value t126157 = ({ const Value t126156[] = {Value(d_58226), Value(0.1), Value(0.92)}; call(G.ease_223, undefined, t126156, uint32_t(3)); }); add(t126157, Value(((0.1 * num(f3_58224)) * num(lod_58216)))); })}; call(G.clamp4_220, undefined, t126155, uint32_t(1)); }));
return undefined;
}
// funnel 50029
Value w9405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59050 = c[0]; 
Value q2_59051 = get(get(get(self, NM(4), SITE(87912)), NM(410), SITE(87913)), NM(2892), SITE(87914));
if ((!truthy(q2_59051) || less(get(q2_59051, NM(853), SITE(87915)), Value(0.01), 0))) {
return undefined;
}
const Value t128975 = K_59050; needObject(t128975); Value c2_59052 = get(t128975, NM(128), SITE(87916)); Value css12_59053 = get(t128975, NM(233), SITE(87917)); Value mixc16_59054 = get(t128975, NM(234), SITE(87918)); Value L3_59055 = get(t128975, NM(171), SITE(87919)); Value box10_59056 = get(t128975, NM(82), SITE(87920)); Value time_59057 = get(t128975, NM(123), SITE(87921)); Value WHITE32_59058 = get(t128975, NM(1023), SITE(87922)); Value z_59059 = get(q2_59051, NM(108), SITE(87923)); double m3_59060 = ({ Value t128976 = get(K_59050, NM(181), SITE(87924)); (num(t128976) / num(add(z_59059, get(K_59050, NM(285), SITE(87925))))); }); Value G16_59061 = ({ const Value t128977 = self; ({ const Value t128978[] = {K_59050, get(q2_59051, NM(83), SITE(87926)), z_59059}; invoke(t128977, NM(364), SITE(87927), t128978, uint32_t(3)); }); }); double H6_59062 = Jmax(430.0, ((({ Value t128981 = ({ const Value t128979 = K_59050; ({ const Value t128980[] = {G16_59061, z_59059}; invoke(t128979, NM(297), SITE(87928), t128980, uint32_t(2)); }); }); (num(t128981) - num(get(box10_59056, NM(8), SITE(87929)))); }) + 30.0) / m3_59060)); double tip2_59065 = (H6_59062 * Jpow((1.0 - num(get(q2_59051, NM(853), SITE(87930)))), 1.4)); double slim4_59066 = (1.0 - (0.72 * num(get(q2_59051, NM(344), SITE(87931))))); Value x02_59068 = ({ const Value t128982 = K_59050; ({ const Value t128983[] = {get(q2_59051, NM(83), SITE(87932)), z_59059}; invoke(t128982, NM(296), SITE(87933), t128983, uint32_t(2)); }); });
if ((less(x02_59068, Value((num(get(box10_59056, NM(7), SITE(87934))) - (260.0 * m3_59060))), 0) || less(x02_59068, add(get(K_59050, NM(300), SITE(87935)), Value((260.0 * m3_59060))), 1))) {
return undefined;
}
Value air_59069 = ({ const Value t128984[] = {Value((num(({ const Value t128985 = K_59050; ({ const Value t128986[] = {z_59059}; invoke(t128985, NM(292), SITE(87936), t128986, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_220, undefined, t128984, uint32_t(1)); }); Value cloud2_59070 = ({ const Value t128987[] = {({ const Value t128988[] = {({ const Value t128989[] = {get(L3_59055, NM(13), SITE(87937)), get(L3_59055, NM(78), SITE(87938)), Value(0.34)}; call(mixc16_59054, undefined, t128989, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_59055, NM(263), SITE(87939)))))}; call(mixc16_59054, undefined, t128988, uint32_t(3)); }), get(L3_59055, NM(274), SITE(87940)), Value((num(air_59069) * 0.7))}; call(mixc16_59054, undefined, t128987, uint32_t(3)); }); Value soil_59071 = ({ const Value t128990[] = {({ const Value t128991[] = {get(K_59050, NM(364), SITE(87941)), ({ const Value t128992 = L3_59055; ({ const Value t128993[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t128992, NM(267), SITE(87942), t128993, uint32_t(1)); }); }), Value(0.6)}; call(mixc16_59054, undefined, t128991, uint32_t(3)); }), get(L3_59055, NM(274), SITE(87943)), air_59069}; call(mixc16_59054, undefined, t128990, uint32_t(3)); }); double N8_59072 = 44.0; Value hs_59073 = ({ const Value t128994 = global(NM(154), SITE(87944)); ({ const Value t128995[] = {made(SHAPE(11), {Value((N8_59072 + 1.0))}), Value(function(w9409, "", 2, {Value(tip2_59065), Value(H6_59062), Value(N8_59072)}, 2))}; invoke(t128994, NM(100), SITE(87945), t128995, uint32_t(2)); }); }); Value y12_59075 = f9407(Value(H6_59062), K_59050, G16_59061, z_59059); Value y02_59076 = f9407(Value(tip2_59065), K_59050, G16_59061, z_59059);
(void)({ const Value t128996 = c2_59052; invoke(t128996, NM(31), SITE(87946), nullptr, uint32_t(0)); });
(void)({ const Value t128997 = TX(82); set(c2_59052, NM(156), t128997, SITE(87947)); t128997; });
{
double R3_59090 = (420.0 * m3_59060);
(void)({ const Value t128998 = get(self, NM(167), SITE(87948)); ({ const Value t128999[] = {c2_59052, f9406(Value(H6_59062), K_59050, q2_59051, time_59057, z_59059), add(y12_59075, Value(4.0)), Value((R3_59090 * 1.5)), Value(((62.0 * m3_59060) + 12.0)), ({ const Value t129000[] = {cloud2_59070, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc16_59054, undefined, t129000, uint32_t(3)); }), Value(({ double t129002 = (0.9 * num(({ const Value t129001[] = {get(q2_59051, NM(122), SITE(87949)), Value(0.0), Value(5.0)}; call(G.ease_223, undefined, t129001, uint32_t(3)); }))); (t129002 * (1.0 - (0.6 * num(get(q2_59051, NM(344), SITE(87950)))))); }))}; invoke(t128998, NM(857), SITE(87951), t128999, uint32_t(7)); }); });
}
double dusty2_59077 = ({ Value t129004 = ({ const Value t129003[] = {get(q2_59051, NM(853), SITE(87952)), Value(0.72), Value(1.0)}; call(G.ease_223, undefined, t129003, uint32_t(3)); }); (num(t129004) * (1.0 - (0.5 * num(get(q2_59051, NM(344), SITE(87953)))))); }); Value swarm_59078 = Value(function(w9412, "swarm", 1, {Value(dusty2_59077), css12_59053, mixc16_59054, L3_59055, air_59069, c2_59052, time_59057, q2_59051, Value(slim4_59066), Value(m3_59060), K_59050, z_59059, G16_59061, self}, 2));
Value foot8_59079 = Value(function(w9413, "foot8", 2, {q2_59051, Value(slim4_59066), time_59057, c2_59052, K_59050, z_59059, Value(m3_59060), soil_59071, Value(dusty2_59077), G16_59061, self}, 2));
(void)({ const Value t129005[] = {Value(false), Value(0.8)}; call(foot8_59079, undefined, t129005, uint32_t(2)); });
(void)({ const Value t129006[] = {Value(false)}; call(swarm_59078, undefined, t129006, uint32_t(1)); });
Value g_59080 = ({ const Value t129007 = c2_59052; ({ const Value t129008[] = {Value(0.0), y12_59075, Value(0.0), add(y02_59076, Value(1.0))}; invoke(t129007, NM(265), SITE(87954), t129008, uint32_t(4)); }); });
(void)({ const Value t129009 = g_59080; ({ const Value t129010[] = {Value(0.0), ({ const Value t129011[] = {cloud2_59070, Value(0.0)}; call(css12_59053, undefined, t129011, uint32_t(2)); })}; invoke(t129009, NM(43), SITE(87955), t129010, uint32_t(2)); }); });
(void)({ const Value t129012 = g_59080; ({ const Value t129013[] = {Value(0.12), ({ const Value t129014[] = {cloud2_59070, Value(0.8)}; call(css12_59053, undefined, t129014, uint32_t(2)); })}; invoke(t129012, NM(43), SITE(87956), t129013, uint32_t(2)); }); });
(void)({ const Value t129015 = g_59080; ({ const Value t129016[] = {Value(0.4), ({ const Value t129017[] = {cloud2_59070, Value(0.97)}; call(css12_59053, undefined, t129017, uint32_t(2)); })}; invoke(t129015, NM(43), SITE(87957), t129016, uint32_t(2)); }); });
(void)({ const Value t129018 = g_59080; ({ const Value t129019[] = {Value(0.78), ({ const Value t129020[] = {({ const Value t129021[] = {cloud2_59070, soil_59071, Value(0.25)}; call(mixc16_59054, undefined, t129021, uint32_t(3)); }), Value(0.95)}; call(css12_59053, undefined, t129020, uint32_t(2)); })}; invoke(t129018, NM(43), SITE(87958), t129019, uint32_t(2)); }); });
(void)({ const Value t129022 = g_59080; ({ const Value t129023[] = {Value(1.0), ({ const Value t129024[] = {({ const Value t129025[] = {cloud2_59070, soil_59071, Value(0.6)}; call(mixc16_59054, undefined, t129025, uint32_t(3)); }), Value(0.9)}; call(css12_59053, undefined, t129024, uint32_t(2)); })}; invoke(t129022, NM(43), SITE(87959), t129023, uint32_t(2)); }); });
(void)f9414(1.2, 1.2, 0.14, g_59080, c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
(void)f9414(1.1, 1.1, 0.3, g_59080, c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
(void)f9414(1.0, 1.0, 1.0, g_59080, c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061);
{ double i_59127 = 0.0;
for (; (i_59127 < 6.0); (i_59127 = (i_59127 + 1.0))) {
(void)({ double t129028 = (0.45 - (0.24 * i_59127)); f9414(t129028, 0.985, 0.055, ({ const Value t129027[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_59053, undefined, t129027, uint32_t(1)); }), c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061); });
} }
{ double i_59128 = 0.0;
for (; (i_59128 < 5.0); (i_59128 = (i_59128 + 1.0))) {
(void)({ double t129032 = (0.97 - (0.015 * i_59128)); double t129033 = ((-0.1) - (0.17 * i_59128)); f9414(t129032, t129033, 0.05, ({ const Value t129030[] = {({ const Value t129031[] = {get(L3_59055, NM(274), SITE(87960)), WHITE32_59058, Value(0.4)}; call(mixc16_59054, undefined, t129031, uint32_t(3)); })}; call(css12_59053, undefined, t129030, uint32_t(1)); }), c2_59052, N8_59072, hs_59073, m3_59060, K_59050, q2_59051, time_59057, z_59059, slim4_59066, H6_59062, tip2_59065, G16_59061); });
} }
(void)({ const double t129034 = 1.0; set(c2_59052, NM(45), Value(t129034), SITE(87961)); t129034; });
{ double i_59129 = 0.0;
for (; (i_59129 < 11.0); (i_59129 = (i_59129 + 1.0))) {
{
const Value t129036 = listOf(f59(time_59057, Value(0.13), Value(i_59129), Value(87.0))); Value u_59130 = element(t129036, 0.0); Value r_59131 = element(t129036, 1.0); Value sh3_59132 = ({ const Value t129037[] = {Value(1.0)}; call(r_59131, undefined, t129037, uint32_t(1)); });
(void)({ const Value t129044 = ({ const Value t129038[] = {(less(sh3_59132, Value(0.5), 0) ? ({ const Value t129039[] = {cloud2_59070, get(L3_59055, NM(274), SITE(87962)), Value(0.5)}; call(mixc16_59054, undefined, t129039, uint32_t(3)); }) : ({ const Value t129040[] = {cloud2_59070, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc16_59054, undefined, t129040, uint32_t(3)); })), Value(({ double t129043 = (0.16 * num(({ const Value t129041[] = {u_59130, Value(0.0), Value(0.15)}; call(G.ease_223, undefined, t129041, uint32_t(3)); }))); (t129043 * (1.0 - num(({ const Value t129042[] = {u_59130, Value(0.75), Value(1.0)}; call(G.ease_223, undefined, t129042, uint32_t(3)); })))); }))}; call(css12_59053, undefined, t129038, uint32_t(2)); }); set(c2_59052, NM(158), t129044, SITE(87963)); t129044; });
(void)({ const double t129047 = Jmax(1.0, ({ double t129046 = ((2.5 + (5.0 * num(({ const Value t129045[] = {Value(2.0)}; call(r_59131, undefined, t129045, uint32_t(1)); })))) * m3_59060); (t129046 * (1.0 + (2.0 * num(u_59130)))); })); set(c2_59052, NM(162), Value(t129047), SITE(87964)); t129047; });
(void)({ const Value t129048 = c2_59052; invoke(t129048, NM(159), SITE(87965), nullptr, uint32_t(0)); });
double h4_59133 = (tip2_59065 + (((H6_59062 * 0.86) - tip2_59065) * num(u_59130)));
if ((h4_59133 < (tip2_59065 + 4.0))) {
continue;
}
double w_59134 = (f9408(Value(h4_59133), q2_59051, slim4_59066, H6_59062, time_59057, tip2_59065) * m3_59060);
{ double e_59135 = 0.0;
for (; (e_59135 <= 6.0); (e_59135 = (e_59135 + 1.0))) {
{
double a2_59136 = (M_PI * (0.06 + ((0.88 * e_59135) / 6.0))); double X_59137 = (num(f9406(Value((h4_59133 + ((34.0 * e_59135) / 6.0))), K_59050, q2_59051, time_59057, z_59059)) - ((std::cos(a2_59136) * w_59134) * 0.93)); Value Y_59138 = add(f9407(Value((h4_59133 + ((34.0 * e_59135) / 6.0))), K_59050, G16_59061, z_59059), Value(((std::sin(a2_59136) * w_59134) * 0.16)));
(void)({ const Value t129050 = c2_59052; const Value t129051 = element(t129050, (truthy(e_59135) ? TX(102) : TX(103))); ({ const Value t129052[] = {Value(X_59137), Y_59138}; call(t129051, t129050, t129052, uint32_t(2)); }); });
}
} }
(void)({ const Value t129053 = c2_59052; invoke(t129053, NM(163), SITE(87966), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t129054[] = {Value(true)}; call(swarm_59078, undefined, t129054, uint32_t(1)); });
(void)({ const Value t129055[] = {Value(true), Value(0.9)}; call(foot8_59079, undefined, t129055, uint32_t(2)); });
(void)({ const Value t129056 = get(self, NM(167), SITE(87967)); ({ const Value t129057[] = {c2_59052, ({ const Value t129058 = K_59050; ({ const Value t129059[] = {get(q2_59051, NM(83), SITE(87968)), z_59059}; invoke(t129058, NM(296), SITE(87969), t129059, uint32_t(2)); }); }), Value((num(y02_59076) - (3.0 * m3_59060))), Value(((((num(get(q2_59051, NM(126), SITE(87970))) * 2.4) * slim4_59066) + 34.0) * m3_59060)), Value((((num(get(q2_59051, NM(126), SITE(87971))) * 0.8) + 12.0) * m3_59060)), soil_59071, Value((0.8 * dusty2_59077))}; invoke(t129056, NM(857), SITE(87972), t129057, uint32_t(7)); }); });
(void)({ const Value t129060 = c2_59052; invoke(t129060, NM(38), SITE(87973), nullptr, uint32_t(0)); });
return undefined;
}
// herd 50303
Value w9431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59229 = c[0]; 
return ({ const Value t129325 = get(self, NM(1041), SITE(88206)); ({ const Value t129326[] = {o_59229}; invoke(t129325, NM(1446), SITE(88207), t129326, uint32_t(1)); }); });
}
// seen 50728
Value w9465(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_59629 = c[0]; 
return add(own8_59629, ({ const Value t130074 = get(self, NM(926), SITE(88847)); truthy(t130074) ? t130074 : Value(0.0); }));
}
// soilOf2 52310
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value land_60543 = c[0]; Value region2_60544 = c[1]; 
return ({ Value t132018; t132018 = ({ const Value t132019 = element(G.SOIL_1592, land_60543); if (t132019.none()) goto L132017; element(t132019, region2_60544); }); L132017: t132018; });
}
// constructor 52732
Value w9655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132032 = Value(array()); set(self, NM(183), t132032, SITE(90090)); t132032; });
(void)({ const Value t132033 = null; set(self, NM(122), t132033, SITE(90091)); t132033; });
(void)({ const Value t132034 = construct(global(NM(396), SITE(90092)), nullptr, uint32_t(0)); set(self, NM(2746), t132034, SITE(90093)); t132034; });
(void)({ const double t132035 = 0.0; set(self, NM(115), Value(t132035), SITE(90094)); t132035; });
(void)({ const Value t132037 = ({ const Value t132036[] = {Value(5370791.0)}; call(G.dice4_1597, undefined, t132036, uint32_t(1)); }); set(self, NM(1269), t132037, SITE(90095)); t132037; });
return self;
}
// tintOf 53512
Value w9690(const Call& c) { (void)c;     Value a2_60807 = c[0]; Value b_60808 = c[1]; Value k_60809 = c[2]; 
double l_60810 = Jpow(({ double t132449 = (0.75 + (0.3963377774 * num(a2_60807))); (t132449 + (0.2158037573 * num(b_60808))); }), 3.0); double m3_60811 = Jpow(({ double t132450 = (0.75 - (0.1055613458 * num(a2_60807))); (t132450 - (0.0638541728 * num(b_60808))); }), 3.0); double s2_60812 = Jpow(({ double t132451 = (0.75 - (0.0894841775 * num(a2_60807))); (t132451 - (1.291485548 * num(b_60808))); }), 3.0); double r_60813 = Jmax(0.02, (((4.0767416621 * l_60810) - (3.3077115913 * m3_60811)) + (0.2309699292 * s2_60812))); double g_60814 = Jmax(0.02, ((((-1.2684380046) * l_60810) + (2.6097574011 * m3_60811)) - (0.3413193965 * s2_60812))); double c2_60815 = Jmax(0.02, ((((-0.0041960863) * l_60810) - (0.7034186147 * m3_60811)) + (1.707614701 * s2_60812))); double y_60816 = (((0.2126 * r_60813) + (0.7152 * g_60814)) + (0.0722 * c2_60815));
return listed({Value(Jpow((r_60813 / y_60816), num(k_60809))), Value(Jpow((g_60814 / y_60816), num(k_60809))), Value(Jpow((c2_60815 / y_60816), num(k_60809)))});
}
// firBig 54696
Value w9759(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61167 = c[0]; 
Value l_61168 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_61169 = Value(array()); double n3_61170 = (8.0 + double(i32((num(({ const Value t133248[] = {s2_61167, Value(1.0)}; call(G.hash_224, undefined, t133248, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_61171 = (0.17 + (0.06 * num(({ const Value t133249[] = {s2_61167, Value(2.0)}; call(G.hash_224, undefined, t133249, uint32_t(2)); }))));
(void)({ const Value t133250 = Value(array()); set(l_61168, NM(243), t133250, SITE(90954)); t133250; });
{ double i_61177 = 0.0;
for (; (i_61177 < n3_61170); (i_61177 = (i_61177 + 1.0))) {
{
const Value t133252 = listOf(f9760(i_61177, 3.0, n3_61170, w_61171, s2_61167)); Value q2_61178 = element(t133252, 0.0); Value y_61179 = element(t133252, 1.0); double g_61180 = (0.93 / n3_61170);
(void)({ const Value t133253 = l_61168; ({ const Value t133254[] = {listed({Value(((-num(q2_61178)) * 0.9)), add(y_61179, Value(0.012))}), listed({Value((-num(q2_61178))), Value((num(y_61179) - 0.006))}), listed({Value(((-num(q2_61178)) * 0.62)), add(y_61179, Value((g_61180 * 0.34)))}), listed({Value(((-num(q2_61178)) * 0.44)), add(y_61179, Value((g_61180 * 0.62)))})}; invoke(t133253, NM(2), SITE(90955), t133254, uint32_t(4)); }); });
if (truthy(i_61177)) {
(void)({ const Value t133255 = get(l_61168, NM(243), SITE(90956)); ({ const Value t133256[] = {listed({listed({Value(((-num(q2_61178)) * 0.98)), add(y_61179, Value(0.002))}), listed({Value(((-num(q2_61178)) * 0.6)), add(y_61179, Value((g_61180 * 0.36)))}), listed({Value(((-num(q2_61178)) * 0.12)), add(y_61179, Value((g_61180 * 0.5)))}), listed({Value(((-num(q2_61178)) * 0.3)), add(y_61179, Value((g_61180 * 0.16)))})})}; invoke(t133255, NM(2), SITE(90957), t133256, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133257 = l_61168; ({ const Value t133258[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133257, NM(2), SITE(90958), t133258, uint32_t(1)); }); });
{ double i_61181 = (n3_61170 - 1.0);
for (; (i_61181 >= 0.0); (i_61181 = (i_61181 - 1.0))) {
{
const Value t133260 = listOf(f9760(i_61181, 4.0, n3_61170, w_61171, s2_61167)); Value q2_61182 = element(t133260, 0.0); Value y_61183 = element(t133260, 1.0); double g_61184 = (0.93 / n3_61170);
(void)({ const Value t133261 = l_61168; ({ const Value t133262[] = {listed({Value((num(q2_61182) * 0.44)), add(y_61183, Value((g_61184 * 0.62)))}), listed({Value((num(q2_61182) * 0.62)), add(y_61183, Value((g_61184 * 0.34)))}), listed({q2_61182, Value((num(y_61183) - 0.006))}), listed({Value((num(q2_61182) * 0.9)), add(y_61183, Value(0.012))})}; invoke(t133261, NM(2), SITE(90959), t133262, uint32_t(4)); }); });
if (truthy(i_61181)) {
(void)({ const Value t133263 = get(l_61168, NM(243), SITE(90960)); ({ const Value t133264[] = {listed({listed({Value((num(q2_61182) * 0.98)), add(y_61183, Value(0.002))}), listed({Value((num(q2_61182) * 0.6)), add(y_61183, Value((g_61184 * 0.36)))}), listed({Value((num(q2_61182) * 0.06)), add(y_61183, Value((g_61184 * 0.5)))}), listed({Value((num(q2_61182) * 0.34)), add(y_61183, Value((g_61184 * 0.16)))})})}; invoke(t133263, NM(2), SITE(90961), t133264, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133265 = l_61168; ({ const Value t133266[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t133265, NM(2), SITE(90962), t133266, uint32_t(2)); }); });
(void)({ const Value t133267 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_61168, NM(209), t133267, SITE(90963)); t133267; });
(void)({ R3_61169; undefined; });
return l_61168;
}
// function 54807
Value w9775(const Call& c) { (void)c;   const double top2_61254 = num(c.fn->held_()[0]);  Value q2_61265 = c[0]; 
return listed({Value((num(element(q2_61265, 0.0)) / top2_61254)), Value((num(element(q2_61265, 1.0)) / top2_61254)), Value((num(element(q2_61265, 2.0)) / top2_61254)), Value((num(element(q2_61265, 3.0)) / top2_61254)), element(q2_61265, 4.0)});
}
// set2 54844
Value w9780(const Call& c) { (void)c;     Value n3_61288 = c[0]; Value f3_61289 = c[1]; 
return ({ const Value t133412 = global(NM(154), SITE(91015)); ({ const Value t133413[] = {made(SHAPE(11), {n3_61288}), Value(function(w9781, "", 2, {f3_61289}, 2))}; invoke(t133412, NM(100), SITE(91016), t133413, uint32_t(2)); }); });
}
// ropeOf 60146
Value w9883(const Call& c) { Globals& G = *now_; (void)c;     Value K_61985 = c[0]; Value i_61986 = c[1]; 
double dir_61987 = (truthy(double(i32(num(get(i_61986, NM(106), SITE(92133)))) & i32(1.0))) ? 1.0 : (-1.0)); Value X_61988 = Value(function(w9884, "X", 1, {i_61986, Value(dir_61987)}, 2)); Value l_61989 = ({ Arr* t135245 = array(3); t135245->push(listed({Value(4.0), add(({ const Value t135246 = get(K_61985, NM(119), SITE(92134)); ({ const Value t135247[] = {f9884(Value(4.0), i_61986, dir_61987)}; invoke(t135246, NM(40), SITE(92135), t135247, uint32_t(1)); }); }), Value(15.5))})); spread(t135245, ({ const Value t135248 = G.TOWERS_1794; ({ const Value t135249[] = {Value(function(w9885, "", 1, {K_61985, X_61988, i_61986, Value(dir_61987)}, 2))}; invoke(t135248, NM(16), SITE(92136), t135249, uint32_t(1)); }); })); t135245->push(listed({Value(940.0), add(({ const Value t135250 = get(K_61985, NM(78), SITE(92137)); ({ const Value t135251[] = {f9884(Value(940.0), i_61986, dir_61987), Value(940.0)}; invoke(t135250, NM(53), SITE(92138), t135251, uint32_t(2)); }); }), Value(9.0))})); Value{t135245}; });
return made(SHAPE(1586), {X_61988, Value(dir_61987), l_61989, Value(function(w9886, "y", 1, {l_61989}, 0))});
}
// function 60197
Value w9890(const Call& c) { (void)c;     Value a2_62036 = c[0]; 
return listed({listed({a2_62036, Value((-2.9))}), listed({add(a2_62036, Value(0.04)), Value((-1.75))})});
}
// function 60240
Value w9896(const Call& c) { (void)c;   const Value s2_62051 = c.fn->held_()[0];  Value i_62052 = c[0]; 
return ({ const Value t135449[] = {({ const Value t135450 = s2_62051; ({ const Value t135451[] = {i_62052, add(i_62052, Value(2.0))}; invoke(t135450, NM(211), SITE(92254), t135451, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(92253)), undefined, t135449, uint32_t(2)); });
}
// apres 60420
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K_62122 = c[0]; Value i_62123 = c[1]; Value T4_62124 = c[2]; 
Value P14_62125 = f126(K_62122, T4_62124, undefined); Value sd_62126 = get(i_62123, NM(106), SITE(92396));
(void)({ Value t135696 = ({ const Value t135692 = P14_62125; ({ const Value t135693[] = {Value((-19.0))}; invoke(t135692, NM(83), SITE(92397), t135693, uint32_t(1)); }); }); Value t135697 = ({ const Value t135694 = P14_62125; ({ const Value t135695[] = {Value(0.0)}; invoke(t135694, NM(241), SITE(92398), t135695, uint32_t(1)); }); }); Value t135698 = get(P14_62125, NM(235), SITE(92399)); f231(K_62122, t135696, t135697, t135698, made(SHAPE(418), {Value(15.0), Value(1.0), sd_62126, Value(true)})); });
(void)({ const Value t135699 = P14_62125; ({ const Value t135700[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t135699, NM(82), SITE(92400), t135700, uint32_t(5)); }); });
(void)({ const Value t135701 = P14_62125; ({ const Value t135702[] = {(truthy(({ const Value t135703[] = {K_62122}; call(G.snowy_1785, undefined, t135703, uint32_t(1)); })) ? TX(7236) : TX(7237)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t135701, NM(37), SITE(92401), t135702, uint32_t(5)); }); });
(void)({ const Value t135704 = P14_62125; ({ const Value t135705[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t135704, NM(82), SITE(92402), t135705, uint32_t(5)); }); });
(void)({ const Value t135706 = P14_62125; ({ const Value t135707[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED8_1779}; invoke(t135706, NM(245), SITE(92403), t135707, uint32_t(2)); }); });
(void)({ const Value t135708 = P14_62125; ({ const Value t135709[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_62125, NM(239), SITE(92404)), Value(1.0)}; invoke(t135708, NM(246), SITE(92405), t135709, uint32_t(3)); }); });
(void)({ const Value t135710 = P14_62125; ({ const Value t135711[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t135710, NM(246), SITE(92406), t135711, uint32_t(3)); }); });
(void)({ const Value t135712 = P14_62125; ({ const Value t135713[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t135712, NM(82), SITE(92407), t135713, uint32_t(5)); }); });
(void)({ const Value t135714 = P14_62125; ({ const Value t135715[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t135714, NM(82), SITE(92408), t135715, uint32_t(5)); }); });
{ double e_62127 = 0.0;
for (; (e_62127 <= 12.0); (e_62127 = (e_62127 + 1.0))) {
(void)({ const Value t135717 = P14_62125; ({ const Value t135718[] = {Value((1.8 + (e_62127 * 1.2))), Value(2.45), Value(2.0), ({ Value t135719 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t135719, Jmod(e_62127, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t135717, NM(257), SITE(92409), t135718, uint32_t(6)); }); });
} }
(void)({ const Value t135720 = P14_62125; ({ const Value t135721[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_392, Value(0.42), Value(0.3)}; invoke(t135720, NM(259), SITE(92410), t135721, uint32_t(6)); }); });
(void)({ const Value t135722 = P14_62125; ({ const Value t135723[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_392, Value(0.3), Value(0.3)}; invoke(t135722, NM(259), SITE(92411), t135723, uint32_t(6)); }); });
if ((less(get(get(K_62122, NM(120), SITE(92412)), NM(103), SITE(92413)), Value(0.5), 0) && less(get(K_62122, NM(102), SITE(92414)), Value(9.5), 1))) {
{
double busy3_62128 = (truthy(({ const Value t135724[] = {K_62122}; call(G.snowy_1785, undefined, t135724, uint32_t(1)); })) ? ((less(get(K_62122, NM(102), SITE(92415)), Value(14.5), 1) && less(get(K_62122, NM(102), SITE(92416)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_62129 = 0.0;
for (; (e_62129 < busy3_62128); (e_62129 = (e_62129 + 1.0))) {
(void)({ const Value t135726 = K_62122; ({ const Value t135727[] = {Value(({ double t135730 = ({ double t135728 = (num(get(i_62123, NM(77), SITE(92417))) - 2.0); (t135728 + (e_62129 * 1.45)); }); (t135730 + (0.5 * num(({ const Value t135729[] = {sd_62126, Value(e_62129)}; call(G.hash_224, undefined, t135729, uint32_t(2)); })))); })), Value(({ double t135731 = (num(get(i_62123, NM(108), SITE(92418))) - 1.4); (t135731 - (Jmod(e_62129, 3.0) * 0.7)); })), ({ Obj* t135732 = object(7); copyInto(t135732, ({ const Value t135733 = K_62122; ({ const Value t135734[] = {Value(double(i32(num(add(sd_62126, Value((e_62129 * 5.0))))) & i32(4095.0)))}; invoke(t135733, NM(353), SITE(92419), t135734, uint32_t(1)); }); })); t135732->put(NM(114), Value((truthy(double(i32(e_62129) & i32(1.0))) ? 1.0 : (-1.0)))); t135732->put(NM(113), (truthy(({ const Value t135737 = ({ const Value t135735[] = {K_62122}; call(G.snowy_1785, undefined, t135735, uint32_t(1)); }); !truthy(t135737) ? t135737 : Value((std::sin(({ double t135736 = (num(get(K_62122, NM(123), SITE(92420))) * 3.4); (t135736 + (e_62129 * 1.7)); })) > 0.55)); })) ? TX(959) : ((Jmod(e_62129, 4.0) == 2.0) ? TX(866) : TX(61)))); t135732->put(NM(538), TX(1044)); t135732->put(NM(57), (truthy(double(i32(e_62129) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))); t135732->put(NM(143), Value((truthy(({ const Value t135738[] = {K_62122}; call(G.snowy_1785, undefined, t135738, uint32_t(1)); })) ? 3.0 : 0.0))); t135732->put(NM(144), ({ Value t135739 = G.CAPS_1781; element(t135739, Jmod(e_62129, 6.0)); })); Value{t135732}; })}; invoke(t135726, NM(125), SITE(92421), t135727, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t135740[] = {K_62122}; call(G.snowy_1785, undefined, t135740, uint32_t(1)); }))) {
(void)({ const Value t135741 = P14_62125; ({ const Value t135742[] = {({ const Value t135743 = global(NM(154), SITE(92422)); ({ const Value t135744[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w9911, "", 2, {}, 2))}; invoke(t135743, NM(100), SITE(92423), t135744, uint32_t(2)); }); }), ({ Value t135745 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t135745, double(i32(num(sd_62126)) & i32(1.0))); }), Value(1.1)}; invoke(t135741, NM(246), SITE(92424), t135742, uint32_t(3)); }); });
}
return undefined;
}
// open2 60477
Value w9917(const Call& c) { (void)c;     Value e_62155 = c[0]; 
return Value((less(get(e_62155, NM(332), SITE(92464)), Value(0.25), 0) && less(get(e_62155, NM(203), SITE(92465)), Value(0.6), 0)));
}
// has3 60535
Value w9930(const Call& c) { (void)c;     Value K_62215 = c[0]; Value k_62216 = c[1]; 
return ({ const Value t135858 = element(({ Value t135856 = get(K_62215, NM(372), SITE(92469)); element(t135856, get(K_62215, NM(373), SITE(92470))); }), k_62216); truthy(t135858) ? t135858 : element(({ Value t135857 = get(K_62215, NM(372), SITE(92471)); element(t135857, get(K_62215, NM(375), SITE(92472))); }), k_62216); });
}
// warm6 61134
Value w9999(const Call& c) { (void)c;     Value K_62447 = c[0]; 
return Value(less(get(get(K_62447, NM(120), SITE(92781)), NM(104), SITE(92782)), Value(11.0), 1));
}
// disc 61553
Value f10046(double a2_62711, Value P14_62708) { 
(void)({ const Value t136821 = P14_62708; ({ const Value t136822[] = {Value((a2_62711 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t136821, NM(82), SITE(93115), t136822, uint32_t(5)); }); });
(void)({ const Value t136823 = P14_62708; ({ const Value t136824[] = {listed({listed({listed({Value(a2_62711), Value(0.2)}), listed({Value((a2_62711 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t136823, NM(246), SITE(93116), t136824, uint32_t(3)); }); });
return undefined;
}
// loads 61911
Value w10074(const Call& c) { (void)c;     Value k_62797 = c[0]; Value e_62798 = c[1]; 
return element((less(get(e_62798, NM(332), SITE(93197)), Value(0.3), 1) ? made(SHAPE(1612), {listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(4.0)}), listed({TX(7393), Value(1.0)}), listed({TX(256), Value((truthy(get(e_62798, NM(1398), SITE(93195))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(51), Value(4.0)}), listed({TX(7393), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(1.0)}), listed({TX(7393), Value(0.6)}), listed({TX(256), Value((truthy(get(e_62798, NM(1398), SITE(93196))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7393), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7393), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(3.0)}), listed({TX(51), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(1.0)}), listed({TX(51), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1613), {listed({listed({listed({TX(2578), Value(4.0)}), listed({TX(51), Value(3.0)}), listed({TX(7394), Value(0.6)}), listed({TX(7395), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(3.0)}), listed({TX(7394), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7395), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7395), Value(1.0)}), listed({TX(2578), Value(1.0)}), listed({TX(7394), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7395), Value(1.0)}), listed({TX(7394), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(1.0)})}), Value(0.12)})})), k_62797);
}
// function 63033
Value w10158(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63240 = c.fn->held_()[0]; const Value i_63241 = c.fn->held_()[1];   
return ({ const Value t138292[] = {K_63240, i_63241, Value((-7.8)), Value((num(get(i_63241, NM(108), SITE(93934))) - 1.0)), Value((31.0 + Jmod(num(get(i_63241, NM(106), SITE(93935))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1923, undefined, t138292, uint32_t(6)); });
}
// howl 63332
Value w10199(const Call& c) { (void)c;     Value K_63481 = c[0]; Value q2_63482 = c[1]; Value T4_63483 = c[2]; 
{ double j_63484 = 0.0;
for (; ({ double t139021 = j_63484; (t139021 < (1.0 + double(i32((num(({ const Value t139019 = T4_63483; ({ const Value t139020[] = {Value(1.0)}; invoke(t139019, NM(126), SITE(94455), t139020, uint32_t(1)); }); })) * 2.4)) | i32(0.0)))); }); (j_63484 = (j_63484 + 1.0))) {
{
Value X_63485 = ({ Value t139022 = get(q2_63482, NM(77), SITE(94456)); add(t139022, Value((j_63484 * 5.0))); });
(void)({ const Value t139023 = K_63481; ({ const Value t139024[] = {TX(7475), X_63485, get(q2_63482, NM(108), SITE(94457)), made(SHAPE(1625), {Value((truthy(double(i32(j_63484) & i32(1.0))) ? (-1.0) : 1.0)), TX(7476)})}; invoke(t139023, NM(946), SITE(94458), t139024, uint32_t(4)); }); });
}
} }
return undefined;
}
// y 66198
double f10430(double a2_64563) { 
return ((22.0 + (13.0 * std::sin((a2_64563 * 0.09)))) + (6.0 * std::sin((a2_64563 * 0.21))));
}
// blimphall 66795
Value w10480(const Call& c) { Globals& G = *now_; (void)c;     Value K_64880 = c[0]; Value i_64881 = c[1]; Value T4_64882 = c[2]; 
Value P14_64883 = ({ const Value t142313[] = {K_64880, T4_64882, made(SHAPE(1274), {({ const Value t142314 = K_64880; ({ const Value t142315[] = {Value(0.5), get(T4_64882, NM(235), SITE(96448))}; invoke(t142314, NM(30), SITE(96449), t142315, uint32_t(2)); }); }), Value((less(({ const Value t142316 = T4_64882; ({ const Value t142317[] = {Value(1.0)}; invoke(t142316, NM(126), SITE(96450), t142317, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142313, uint32_t(3)); }); Value l_64884 = listed({listed({Value((-96.0)), Value((-8.0))})});
{ double e_64887 = 0.0;
for (; (e_64887 <= 16.0); (e_64887 = (e_64887 + 1.0))) {
{
double a2_64888 = (M_PI * (1.0 - (e_64887 / 16.0)));
(void)({ const Value t142319 = l_64884; ({ const Value t142320[] = {listed({Value(((-52.0) + (44.0 * std::cos(a2_64888)))), Value((56.0 * Jpow(std::sin(a2_64888), 0.8)))})}; invoke(t142319, NM(2), SITE(96451), t142320, uint32_t(1)); }); });
}
} }
(void)({ const Value t142321 = l_64884; ({ const Value t142322[] = {listed({Value((-8.0)), Value((-8.0))})}; invoke(t142321, NM(2), SITE(96452), t142322, uint32_t(1)); }); });
(void)({ const Value t142323 = P14_64883; ({ const Value t142324[] = {l_64884, listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t142323, NM(245), SITE(96453), t142324, uint32_t(2)); }); });
(void)({ const Value t142325 = P14_64883; ({ const Value t142326[] = {listed({listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-52.0)), Value(56.0)})}), listed({listed({Value((-72.0)), Value(0.0)}), listed({Value((-60.0)), Value(54.0)})}), listed({listed({Value((-32.0)), Value(0.0)}), listed({Value((-44.0)), Value(54.0)})}), listed({listed({Value((-88.0)), Value(0.0)}), listed({Value((-72.0)), Value(46.0)})}), listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-32.0)), Value(46.0)})})}), listed({Value(138.0), Value(130.0), Value(118.0)}), Value(0.9)}; invoke(t142325, NM(246), SITE(96454), t142326, uint32_t(3)); }); });
(void)({ const Value t142327 = P14_64883; ({ const Value t142328[] = {listed({listed({Value((-8.0)), Value((-8.0))}), listed({Value((-8.0)), Value(0.0)}), listed({Value((-14.0)), Value(30.0)}), listed({Value((-24.0)), Value(46.0)}), listed({Value((-38.0)), Value(54.0)}), listed({Value(0.0), Value(54.0)}), listed({Value(40.0), Value(44.0)}), listed({Value(60.0), Value(24.0)}), listed({Value(62.0), Value((-8.0))})}), listed({Value(158.0), Value(150.0), Value(138.0)})}; invoke(t142327, NM(245), SITE(96455), t142328, uint32_t(2)); }); });
(void)({ const Value t142329 = P14_64883; ({ const Value t142330[] = {({ const Value t142331 = listed({Value(10.0), Value(26.0), Value(42.0)}); ({ const Value t142332[] = {Value(function(w10481, "", 1, {}, 2))}; invoke(t142331, NM(16), SITE(96456), t142332, uint32_t(1)); }); }), listed({Value(130.0), Value(122.0), Value(112.0)}), Value(0.8)}; invoke(t142329, NM(246), SITE(96457), t142330, uint32_t(3)); }); });
double b_64885 = (20.0 + (1.2 * std::sin((num(get(K_64880, NM(123), SITE(96458))) * 0.3)))); double a0_64886 = 112.0;
(void)({ const Value t142333 = P14_64883; ({ const Value t142334[] = {Value(a0_64886), Value(b_64885), Value(30.0), Value(8.4), listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t142333, NM(248), SITE(96459), t142334, uint32_t(5)); }); });
(void)({ const Value t142335 = P14_64883; ({ const Value t142336[] = {listed({listed({Value((a0_64886 - 28.0)), Value((b_64885 - 2.0))}), listed({Value(a0_64886), Value((b_64885 - 8.2))}), listed({Value((a0_64886 + 28.0)), Value((b_64885 - 2.0))}), listed({Value((a0_64886 + 20.0)), Value((b_64885 - 5.6))}), listed({Value(a0_64886), Value((b_64885 - 8.4))}), listed({Value((a0_64886 - 20.0)), Value((b_64885 - 5.6))})}), Value(0.2)}; invoke(t142335, NM(250), SITE(96460), t142336, uint32_t(2)); }); });
(void)({ const Value t142337 = P14_64883; ({ const Value t142338[] = {Value((a0_64886 - 5.0)), Value((b_64885 - 11.0)), Value(10.0), Value(2.8), listed({Value(90.0), Value(100.0), Value(112.0)})}; invoke(t142337, NM(82), SITE(96461), t142338, uint32_t(5)); }); });
(void)({ const Value t142339 = P14_64883; ({ const Value t142340[] = {listed({listed({Value((a0_64886 + 22.0)), Value((b_64885 + 4.0))}), listed({Value((a0_64886 + 29.0)), Value((b_64885 + 10.0))}), listed({Value((a0_64886 + 34.0)), Value((b_64885 + 10.0))}), listed({Value((a0_64886 + 30.0)), Value((b_64885 + 1.0))})}), listed({Value(196.0), Value(76.0), Value(56.0)})}; invoke(t142339, NM(245), SITE(96462), t142340, uint32_t(2)); }); });
(void)({ const Value t142341 = P14_64883; ({ const Value t142342[] = {listed({listed({listed({Value((a0_64886 - 34.0)), Value((-6.0))}), listed({Value((a0_64886 - 34.0)), Value((b_64885 + 1.0))}), listed({Value((a0_64886 - 29.0)), Value(b_64885)})})}), get(P14_64883, NM(239), SITE(96463)), Value(1.2)}; invoke(t142341, NM(246), SITE(96464), t142342, uint32_t(3)); }); });
(void)({ const Value t142343 = P14_64883; ({ const Value t142344[] = {Value((a0_64886 - 34.0)), Value((b_64885 + 1.6)), Value(2.0), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142343, NM(257), SITE(96465), t142344, uint32_t(4)); }); });
return undefined;
}
// muletrain 67484
Value w10568(const Call& c) { Globals& G = *now_; (void)c;     Value K_65365 = c[0]; Value q2_65366 = c[1]; Value T4_65367 = c[2]; 
Value g_65368 = ({ const Value t143505[] = {K_65365, Value(130.0), Value(1.3), Value((num(({ const Value t143506 = T4_65367; ({ const Value t143507[] = {Value(1.0)}; invoke(t143506, NM(126), SITE(97204), t143507, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t143505, uint32_t(4)); }); Value P14_65369 = f126(K_65365, T4_65367, undefined);
{ double e_65370 = 0.0;
for (; (e_65370 < 5.0); (e_65370 = (e_65370 + 1.0))) {
{
double X_65371 = ({ Value t143511 = ({ Value t143509 = get(q2_65366, NM(77), SITE(97205)); add(t143509, get(g_65368, NM(7), SITE(97206))); }); (num(t143511) - (({ Value t143510 = get(g_65368, NM(114), SITE(97207)); (num(t143510) * e_65370); }) * 3.1)); }); const Value t143514 = listOf(({ const Value t143512 = T4_65367; ({ const Value t143513[] = {Value(X_65371)}; invoke(t143512, NM(53), SITE(97208), t143513, uint32_t(1)); }); })); Value x_65372 = element(t143514, 0.0); Value y_65373 = element(t143514, 1.0); Value Q2_65374 = ({ Value t143516 = ({ Obj* t143515 = object(3); copyInto(t143515, T4_65367); t143515->put(NM(7), x_65372); t143515->put(NM(8), y_65373); Value{t143515}; }); f126(K_65365, t143516, made(SHAPE(183), {get(g_65368, NM(114), SITE(97209))})); });
(void)({ const Value t143517 = K_65365; ({ const Value t143518[] = {TX(771), Value(X_65371), get(q2_65366, NM(108), SITE(97210)), made(SHAPE(1664), {get(g_65368, NM(114), SITE(97211)), Value(({ double t143519 = (num(get(K_65365, NM(123), SITE(97212))) * 3.0); (t143519 + e_65370); })), Value(1.05), ({ Value t143520 = listed({TX(7803), TX(7445), TX(7804), TX(7805), TX(7806)}); element(t143520, e_65370); })})}; invoke(t143517, NM(946), SITE(97213), t143518, uint32_t(4)); }); });
if (truthy(e_65370)) {
{
(void)({ const Value t143521 = Q2_65374; ({ const Value t143522[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t143523 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t143523, double(i32(e_65370) & i32(1.0))); })}; invoke(t143521, NM(82), SITE(97214), t143522, uint32_t(5)); }); });
(void)({ const Value t143524 = Q2_65374; ({ const Value t143525[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t143524, NM(246), SITE(97215), t143525, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t143526 = Q2_65374; ({ const Value t143527[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_65367, NM(235), SITE(97216))))))}; invoke(t143526, NM(246), SITE(97217), t143527, uint32_t(3)); }); });
(void)({ const Value t143528 = Q2_65374; ({ const Value t143529[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65367, NM(235), SITE(97218))))))}; invoke(t143528, NM(246), SITE(97219), t143529, uint32_t(3)); }); });
(void)({ const Value t143530 = Q2_65374; ({ const Value t143531[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t143530, NM(231), SITE(97220), t143531, uint32_t(5)); }); });
(void)({ const Value t143532 = Q2_65374; ({ const Value t143533[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t143532, NM(245), SITE(97221), t143533, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// parachutes 68047
Value w10630(const Call& c) { Globals& G = *now_; (void)c;     Value K_65697 = c[0]; Value q2_65698 = c[1]; Value T4_65699 = c[2]; 
Value P14_65700 = f126(K_65697, T4_65699, undefined);
{ double e_65701 = 0.0;
for (; (e_65701 < 5.0); (e_65701 = (e_65701 + 1.0))) {
{
const Value t144337 = listOf(({ Value t144336 = get(K_65697, NM(123), SITE(97704)); f59(t144336, Value(0.018), Value(e_65701), Value(43.0)); })); Value u_65702 = element(t144337, 0.0); Value r_65703 = element(t144337, 1.0); double al_65704 = ({ Value t144340 = ({ const Value t144338[] = {u_65702, Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t144338, uint32_t(3)); }); (num(t144340) * (1.0 - num(({ const Value t144339[] = {u_65702, Value(0.92), Value(1.0)}; call(G.ease_223, undefined, t144339, uint32_t(3)); })))); }); double a2_65705 = ({ double t144344 = ({ double t144342 = ((-44.0) + (82.0 * num(({ const Value t144341[] = {Value(1.0)}; call(r_65703, undefined, t144341, uint32_t(1)); })))); (t144342 + (14.0 * num(u_65702))); }); (t144344 + (2.0 * std::sin(({ double t144343 = (num(get(K_65697, NM(123), SITE(97705))) * 0.4); (t144343 + e_65701); })))); }); double b_65706 = (78.0 * (1.0 - num(u_65702)));
if ((al_65704 < 0.02)) {
continue;
}
(void)({ const Value t144345 = get(K_65697, NM(128), SITE(97706)); const Value t144347 = get(t144345, NM(45), SITE(97707)); const double t144348 = (num(t144347) * al_65704); set(t144345, NM(45), Value(t144348), SITE(97708)); t144348; });
(void)({ const Value t144349 = P14_65700; ({ const Value t144350[] = {listed({listed({Value((a2_65705 - 3.4)), Value((b_65706 + 5.0))}), listed({Value((a2_65705 - 2.6)), Value((b_65706 + 6.8))}), listed({Value(a2_65705), Value((b_65706 + 7.6))}), listed({Value((a2_65705 + 2.6)), Value((b_65706 + 6.8))}), listed({Value((a2_65705 + 3.4)), Value((b_65706 + 5.0))}), listed({Value((a2_65705 + 1.6)), Value((b_65706 + 5.5))}), listed({Value(a2_65705), Value((b_65706 + 5.1))}), listed({Value((a2_65705 - 1.6)), Value((b_65706 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t144349, NM(245), SITE(97709), t144350, uint32_t(2)); }); });
(void)({ const Value t144351 = P14_65700; ({ const Value t144352[] = {listed({listed({listed({Value((a2_65705 - 3.4)), Value((b_65706 + 5.0))}), listed({Value(a2_65705), Value((b_65706 + 1.5))})}), listed({listed({Value((a2_65705 + 3.4)), Value((b_65706 + 5.0))}), listed({Value(a2_65705), Value((b_65706 + 1.5))})}), listed({listed({Value(a2_65705), Value((b_65706 + 5.1))}), listed({Value(a2_65705), Value((b_65706 + 1.5))})})}), get(P14_65700, NM(239), SITE(97710)), Value(0.6)}; invoke(t144351, NM(246), SITE(97711), t144352, uint32_t(3)); }); });
(void)({ const Value t144353 = P14_65700; ({ const Value t144354[] = {listed({listed({listed({Value(a2_65705), Value(b_65706)}), listed({Value(a2_65705), Value((b_65706 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_65699, NM(235), SITE(97712))))))}; invoke(t144353, NM(246), SITE(97713), t144354, uint32_t(3)); }); });
(void)({ const Value t144355 = get(K_65697, NM(128), SITE(97714)); const Value t144357 = get(t144355, NM(45), SITE(97715)); const double t144358 = (num(t144357) / al_65704); set(t144355, NM(45), Value(t144358), SITE(97716)); t144358; });
}
} }
return undefined;
}
// c0 68681
Value f10690(Value P14_66098, Value q2_66100) { Globals& G = *now_; 
Value l_66105 = ({ const Value t145416[] = {Value(12.0), Value(function(w10691, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145416, uint32_t(2)); });
(void)({ const Value t145417 = P14_66098; ({ const Value t145418[] = {listed({l_66105}), q2_66100, Value(Jmax(1.4, (1.2 * num(get(P14_66098, NM(235), SITE(98379))))))}; invoke(t145417, NM(246), SITE(98380), t145418, uint32_t(3)); }); });
return undefined;
}
// rimlodge 68932
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value K_66277 = c[0]; Value i_66278 = c[1]; Value T4_66279 = c[2]; 
Value P14_66280 = ({ const Value t145908[] = {K_66277, ({ const Value t145909[] = {K_66277, i_66278, T4_66279}; call(G.atRoad_2083, undefined, t145909, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145908, uint32_t(2)); }); Value log_66281 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_66282 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_66283 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f10718((-24.0), 19.0, 2.0, P14_66280, st4_66282, log_66281, i_66278, rf_66283);
(void)f10718(6.0, 19.0, 2.0, P14_66280, st4_66282, log_66281, i_66278, rf_66283);
(void)f10718((-6.0), 13.0, 3.0, P14_66280, st4_66282, log_66281, i_66278, rf_66283);
(void)({ const Value t145910 = P14_66280; ({ const Value t145911[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_66281}; invoke(t145910, NM(245), SITE(98662), t145911, uint32_t(2)); }); });
(void)({ const Value t145912 = P14_66280; ({ const Value t145913[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t145914 = P14_66280; ({ const Value t145915[] = {rf_66283}; invoke(t145914, NM(249), SITE(98663), t145915, uint32_t(1)); }); })}; invoke(t145912, NM(245), SITE(98664), t145913, uint32_t(2)); }); });
(void)({ const Value t145916 = P14_66280; ({ const Value t145917[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_66282}; invoke(t145916, NM(82), SITE(98665), t145917, uint32_t(5)); }); });
(void)({ const Value t145918 = P14_66280; ({ const Value t145919[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_66282}; invoke(t145918, NM(82), SITE(98666), t145919, uint32_t(5)); }); });
(void)({ const Value t145920 = P14_66280; ({ const Value t145921[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t145922 = P14_66280; ({ const Value t145923[] = {rf_66283}; invoke(t145922, NM(249), SITE(98667), t145923, uint32_t(1)); }); })}; invoke(t145920, NM(245), SITE(98668), t145921, uint32_t(2)); }); });
for (Walk t145924(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t145924.next();) { Value a2_66292 = t145924.now();
(void)({ const Value t145925 = P14_66280; ({ const Value t145926[] = {Value((num(a2_66292) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_66281, Value(false)}; invoke(t145925, NM(82), SITE(98669), t145926, uint32_t(6)); }); });
}
(void)({ const Value t145927 = P14_66280; ({ const Value t145928[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t145927, NM(82), SITE(98670), t145928, uint32_t(5)); }); });
(void)({ const Value t145929 = P14_66280; ({ const Value t145930[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_392, Value(0.3)}; invoke(t145929, NM(259), SITE(98671), t145930, uint32_t(5)); }); });
(void)({ const Value t145931 = P14_66280; ({ const Value t145932[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t145931, NM(260), SITE(98672), t145932, uint32_t(7)); }); });
if (less(({ const Value t145933[] = {K_66277}; call(G.doyOf_400, undefined, t145933, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_66293 = 0.0;
for (; (e_66293 < 30.0); (e_66293 = (e_66293 + 1.0))) {
(void)({ const Value t145935 = P14_66280; ({ const Value t145936[] = {Value(((-24.0) + (e_66293 * 1.7))), Value(8.2), Value(1.8), ({ Value t145937 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t145937, Jmod(e_66293, 3.0)); }), Value(0.9)}; invoke(t145935, NM(257), SITE(98673), t145936, uint32_t(5)); }); });
} }
}
(void)({ const Value t145938 = P14_66280; ({ const Value t145939[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(109), Value(1.0)}; invoke(t145938, NM(261), SITE(98674), t145939, uint32_t(5)); }); });
(void)({ const Value t145940[] = {K_66277, i_66278, Value((num(get(i_66278, NM(108), SITE(98675))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(3.4), made(SHAPE(187), {Value((-1.0)), TX(623)})}), listed({Value(10.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2084, undefined, t145940, uint32_t(4)); });
(void)({ const Value t145941[] = {K_66277, i_66278, Value((num(get(i_66278, NM(108), SITE(98676))) - 0.6)), listed({listed({Value((-17.0)), TX(1853), TX(359), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2056), TX(7409)})})}; call(G.cars3_2085, undefined, t145941, uint32_t(4)); });
return undefined;
}
// wing3 68934
Value f10718(double a2_66285, double w_66286, double f3_66287, Value P14_66280, Value st4_66282, Value log_66281, Value i_66278, Value rf_66283) { 
(void)({ const Value t145942 = P14_66280; ({ const Value t145943[] = {Value(a2_66285), Value(0.0), Value(w_66286), Value(2.6), st4_66282}; invoke(t145942, NM(82), SITE(98677), t145943, uint32_t(5)); }); });
(void)({ const Value t145944 = P14_66280; ({ const Value t145945[] = {Value(a2_66285), Value(2.6), Value(w_66286), Value((3.0 * f3_66287)), log_66281}; invoke(t145944, NM(82), SITE(98678), t145945, uint32_t(5)); }); });
if (less(get(P14_66280, NM(235), SITE(98679)), Value(5.0), 1)) {
(void)({ const Value t145946 = P14_66280; ({ const Value t145947[] = {({ const Value t145948 = global(NM(154), SITE(98680)); ({ const Value t145949[] = {made(SHAPE(11), {Value((6.0 * f3_66287))}), Value(function(w10719, "", 2, {Value(a2_66285), Value(w_66286)}, 2))}; invoke(t145948, NM(100), SITE(98681), t145949, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t145946, NM(246), SITE(98682), t145947, uint32_t(3)); }); });
}
{ double e_66290 = 0.0;
for (; (e_66290 < f3_66287); (e_66290 = (e_66290 + 1.0))) {
(void)({ const Value t145951 = P14_66280; ({ const Value t145952[] = {Value((a2_66285 + 1.3)), Value((3.3 + (e_66290 * 3.0))), Value(std::floor(((w_66286 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t145953 = add(get(i_66278, NM(106), SITE(98683)), Value(a2_66285)); add(t145953, Value(e_66290)); }), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t145951, NM(254), SITE(98684), t145952, uint32_t(10)); }); });
} }
(void)({ const Value t145954 = P14_66280; ({ const Value t145955[] = {Value((a2_66285 + 1.3)), Value(0.6), Value(std::floor(((w_66286 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_66278, NM(106), SITE(98685)), Value(a2_66285)), Value(9.0)), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t145954, NM(254), SITE(98686), t145955, uint32_t(10)); }); });
(void)({ const Value t145956 = P14_66280; ({ const Value t145957[] = {listed({listed({Value((a2_66285 - 1.1)), Value(((2.6 + (3.0 * f3_66287)) - 0.4))}), listed({Value((a2_66285 + 1.6)), Value(((2.6 + (3.0 * f3_66287)) + 3.2))}), listed({Value(((a2_66285 + w_66286) - 1.6)), Value(((2.6 + (3.0 * f3_66287)) + 3.2))}), listed({Value(((a2_66285 + w_66286) + 1.1)), Value(((2.6 + (3.0 * f3_66287)) - 0.4))})}), ({ const Value t145958 = P14_66280; ({ const Value t145959[] = {rf_66283}; invoke(t145958, NM(249), SITE(98687), t145959, uint32_t(1)); }); })}; invoke(t145956, NM(245), SITE(98688), t145957, uint32_t(2)); }); });
for (Walk t145960(listed({Value(0.22), Value(0.78)})); t145960.next();) { Value e_66291 = t145960.now();
(void)({ const Value t145961 = P14_66280; ({ const Value t145962[] = {Value(((a2_66285 + (num(e_66291) * w_66286)) - 1.2)), Value(((2.6 + (3.0 * f3_66287)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_66281, rf_66283, Value(0.3)}; invoke(t145961, NM(253), SITE(98689), t145962, uint32_t(8)); }); });
}
return undefined;
}
// gum 69933
Value w10802(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146493[] = {Value(6.0), G.gum_2127}; call(G.set5_2114, undefined, t146493, uint32_t(2)); });
}
// kudus 70365
Value w10867(const Call& c) { Globals& G = *now_; (void)c;     Value K_66901 = c[0]; Value q2_66902 = c[1]; Value T4_66903 = c[2]; 
(void)({ Value t146857 = ({ const Value t146856[] = {T4_66903, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2159, undefined, t146856, uint32_t(4)); }); f2607(K_66901, q2_66902, T4_66903, TX(7948), t146857, 14.0, made(SHAPE(1728), {Value(function(w10868, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// function 72268
Value w11063(const Call& c) { (void)c;   const Value S37_67913 = c.fn->held_()[0]; const Value x_67914 = c.fn->held_()[1]; const Value e_67915 = c.fn->held_()[2];   
const Value t149929 = S37_67913; needObject(t149929); Value K_67916 = get(t149929, NM(988), SITE(101163)); Value r_67917 = get(t149929, NM(126), SITE(101164));
if (less(({ const Value t149930[] = {Value(70.0)}; call(r_67917, undefined, t149930, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t149933 = add(get(S37_67913, NM(83), SITE(101165)), x_67914); Value t149934 = add(get(S37_67913, NM(108), SITE(101166)), Value(0.4)); Value t149935 = add(get(S37_67913, NM(110), SITE(101167)), e_67915); f2610(K_67916, t149933, t149934, t149935, made(SHAPE(4), {(less(({ const Value t149931[] = {Value(71.0)}; call(r_67917, undefined, t149931, uint32_t(1)); }), Value(0.3), 0) ? TX(625) : TX(61)), Value((less(({ const Value t149932[] = {Value(72.0)}; call(r_67917, undefined, t149932, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t149936 = S37_67913; ({ const Value t149937[] = {x_67914, made(SHAPE(1761), {Value((-0.4)), Value((less(({ const Value t149938[] = {Value(72.0)}; call(r_67917, undefined, t149938, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t149939[] = {Value(71.0)}; call(r_67917, undefined, t149939, uint32_t(1)); }), Value(0.4), 0) ? TX(625) : TX(61))}), e_67915}; invoke(t149936, NM(125), SITE(101168), t149937, uint32_t(3)); }); });
}
return undefined;
}
// function 72747
Value w11131(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_68124 = c.fn->held_()[0]; const Value mat5_68123 = c.fn->held_()[1]; const Value K_68119 = c.fn->held_()[2]; const Value i_68120 = c.fn->held_()[3]; const Value z_68122 = c.fn->held_()[4];   
{ double e_68127 = 0.0;
for (; (e_68127 < 4.0); (e_68127 = (e_68127 + 1.0))) {
{
double x_68128 = ((-3.6) + (e_68127 * 1.1));
(void)({ const Value t150641 = P14_68124; ({ const Value t150642[] = {listed({listed({Value((x_68128 - 0.7)), Value(0.0)}), listed({Value((x_68128 - 0.5)), Value(0.8)}), listed({Value(x_68128), Value(1.1)}), listed({Value((x_68128 + 0.5)), Value(0.8)}), listed({Value((x_68128 + 0.7)), Value(0.0)})}), ({ const Value t150643[] = {listed({Value((112.0 + (8.0 * e_68127))), Value(146.0), Value(70.0)})}; call(mat5_68123, undefined, t150643, uint32_t(1)); })}; invoke(t150641, NM(245), SITE(101581), t150642, uint32_t(2)); }); });
}
} }
{ double e_68129 = 0.0;
for (; (e_68129 < 7.0); (e_68129 = (e_68129 + 1.0))) {
{
double u_68130 = Jmod(({ double t150647 = (num(get(K_68119, NM(123), SITE(101582))) * 0.05); (t150647 + (({ double t150646 = e_68129; (t150646 + (0.7 * num(({ const Value t150645[] = {get(i_68120, NM(106), SITE(101583)), Value(e_68129), Value(41.0)}; call(G.hash_224, undefined, t150645, uint32_t(3)); })))); }) / 7.0)); }), 1.0); bool back5_68131 = (u_68130 > 0.5); double x_68132 = ((-14.0) + (15.0 * (back5_68131 ? (2.0 - (2.0 * u_68130)) : (2.0 * u_68130))));
(void)({ const Value t150648 = K_68119; ({ const Value t150649[] = {add(get(i_68120, NM(77), SITE(101584)), Value(x_68132)), Value(({ double t150650 = (num(z_68122) - 1.8); (t150650 - (0.3 * double(i32(e_68129) & i32(1.0)))); })), ({ Obj* t150651 = object(3); copyInto(t150651, ({ const Value t150652 = K_68119; ({ const Value t150653[] = {Value(double(i32(num(({ Value t150654 = get(i_68120, NM(106), SITE(101585)); add(t150654, Value(e_68129)); }))) & i32(1023.0)))}; invoke(t150652, NM(353), SITE(101586), t150653, uint32_t(1)); }); })); t150651->put(NM(114), Value((back5_68131 ? (-1.0) : 1.0))); t150651->put(NM(111), Value(({ double t150655 = (num(get(K_68119, NM(123), SITE(101587))) * 5.0); (t150655 + e_68129); }))); Value{t150651}; })}; invoke(t150648, NM(125), SITE(101588), t150649, uint32_t(3)); }); });
if (!back5_68131) {
(void)({ const Value t150656 = P14_68124; ({ const Value t150657[] = {listed({listed({Value((x_68132 - 0.36)), Value(1.7)}), listed({Value((x_68132 - 0.3)), Value(2.1)}), listed({Value((x_68132 + 0.3)), Value(2.1)}), listed({Value((x_68132 + 0.36)), Value(1.7)})}), ({ const Value t150658[] = {(truthy(double(i32(e_68129) & i32(1.0))) ? listed({Value(126.0), Value(147.0), Value(90.0)}) : listed({Value(214.0), Value(202.0), Value(172.0)}))}; call(mat5_68123, undefined, t150658, uint32_t(1)); })}; invoke(t150656, NM(245), SITE(101589), t150657, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// text 72851
Value w11145(const Call& c) { (void)c;   const Value m3_68143 = c.fn->held_()[0]; const Value K_68140 = c.fn->held_()[1]; const Value c2_68146 = c.fn->held_()[2]; const Value X_68147 = c.fn->held_()[3]; const Value Y_68148 = c.fn->held_()[4]; const Value x_68141 = c.fn->held_()[5]; const Value dir_68145 = c.fn->held_()[6]; const Value y_68142 = c.fn->held_()[7];  Value t_68177 = c[0]; Value a2_68178 = c[1]; Value b_68179 = c[2]; Value h4_68180 = c[3]; Value col_68181 = c[4]; Value t150729 = c[5]; if (t150729.undef()) t150729 = TX(11); Value al_68182 = t150729; Value t150730 = c[6]; if (t150730.undef()) t150730 = Value(700.0); Value w_68183 = t150730; 
if (((num(h4_68180) * num(m3_68143)) < 3.4)) {
return undefined;
}
(void)({ const Value t150733 = ({ const Value t150731 = K_68140; ({ const Value t150732[] = {Value((num(h4_68180) * num(m3_68143))), w_68183}; invoke(t150731, NM(283), SITE(101643), t150732, uint32_t(2)); }); }); set(c2_68146, NM(24), t150733, SITE(101644)); t150733; });
(void)({ const Value t150734 = al_68182; set(c2_68146, NM(28), t150734, SITE(101645)); t150734; });
(void)({ const Value t150735 = col_68181; set(c2_68146, NM(25), t150735, SITE(101646)); t150735; });
(void)({ const Value t150736 = c2_68146; ({ const Value t150737[] = {t_68177, f11138(a2_68178, x_68141, m3_68143, dir_68145), Value(f11139(b_68179, y_68142, m3_68143))}; invoke(t150736, NM(29), SITE(101647), t150737, uint32_t(3)); }); });
(void)({ const Value t150738 = TX(12); set(c2_68146, NM(28), t150738, SITE(101648)); t150738; });
return undefined;
}
// reed 73074
Value w11181(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151051[] = {Value(5.0), G.reed2_2262}; call(G.set6_2246, undefined, t151051, uint32_t(2)); });
}
// dogs 74622
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_69048 = c[0]; Value q2_69049 = c[1]; Value T4_69050 = c[2]; 
const Value t153165 = T4_69050; needObject(t153165); Value r_69051 = get(t153165, NM(126), SITE(103154)); Value m3_69052 = get(t153165, NM(235), SITE(103155)); double n3_69053 = (1.0 + double(i32((num(({ const Value t153166[] = {Value(1.0)}; call(r_69051, undefined, t153166, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_69054 = ({ const Value t153167[] = {K_69048, get(T4_69050, NM(7), SITE(103156)), get(T4_69050, NM(8), SITE(103157)), m3_69052, get(T4_69050, NM(239), SITE(103158))}; call(G.pen5_2238, undefined, t153167, uint32_t(5)); }); Value f3_69055 = get(T4_69050, NM(161), SITE(103159));
{ double j_69056 = 0.0;
for (; (j_69056 < n3_69053); (j_69056 = (j_69056 + 1.0))) {
{
double u_69057 = Jmod(double(i32(({ double t153170 = (num(({ const Value t153169[] = {Value(8.0)}; call(r_69051, undefined, t153169, uint32_t(1)); })) * 3.0); (t153170 + j_69056); })) | i32(0.0)), 3.0); Value c0_69058 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_69057);
if (less(({ const Value t153171[] = {Value((3.0 + j_69056))}; call(r_69051, undefined, t153171, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_69059 = (j_69056 * 1.6);
(void)({ const Value t153172 = P14_69054; ({ const Value t153173[] = {listed({listed({Value((a2_69059 - 0.5)), Value(0.02)}), listed({Value((a2_69059 - 0.5)), Value(0.34), Value((a2_69059 - 0.1)), Value(0.34)}), listed({Value((a2_69059 + 0.3)), Value(0.32), Value((a2_69059 + 0.38)), Value(0.02)})}), ({ const Value t153174[] = {c0_69058}; call(f3_69055, undefined, t153174, uint32_t(1)); })}; invoke(t153172, NM(481), SITE(103160), t153173, uint32_t(2)); }); });
(void)({ const Value t153175 = P14_69054; ({ const Value t153176[] = {listed({listed({Value((a2_69059 + 0.3)), Value(0.04)}), listed({Value((a2_69059 + 0.4)), Value(0.26), Value((a2_69059 + 0.6)), Value(0.16)}), listed({Value((a2_69059 + 0.74)), Value(0.06)}), listed({Value((a2_69059 + 0.6)), Value(0.0)})}), ({ const Value t153177[] = {c0_69058}; call(f3_69055, undefined, t153177, uint32_t(1)); })}; invoke(t153175, NM(481), SITE(103161), t153176, uint32_t(2)); }); });
(void)({ const Value t153178 = P14_69054; ({ const Value t153179[] = {listed({listed({listed({Value((a2_69059 - 0.48)), Value(0.06)}), listed({Value((a2_69059 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t153180 = (num(get(K_69048, NM(123), SITE(103162))) * 2.0); (t153180 + j_69056); })))))})})}), ({ const Value t153181[] = {c0_69058}; call(f3_69055, undefined, t153181, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_69052))))}; invoke(t153178, NM(246), SITE(103163), t153179, uint32_t(3)); }); });
}
} else {
{
double w_69060 = ({ double t153183 = (num(get(K_69048, NM(123), SITE(103164))) * 0.2); (t153183 + (num(({ const Value t153182[] = {Value(5.0)}; call(r_69051, undefined, t153182, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t153184 = K_69048; ({ const Value t153185[] = {TX(513), ({ Value t153186 = add(get(q2_69049, NM(77), SITE(103165)), Value((std::sin(w_69060) * 3.0))); add(t153186, Value((j_69056 * 1.4))); }), get(q2_69049, NM(108), SITE(103166)), made(SHAPE(399), {Value(((std::cos(w_69060) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_69048, NM(123), SITE(103167))) * 5.0)), element(listed({TX(8047), TX(8048), TX(8049)}), u_69057), Value((num(get(K_69048, NM(123), SITE(103168))) * 5.0))})}; invoke(t153184, NM(946), SITE(103169), t153185, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// tapper 76982
Value w11402(const Call& c) { Globals& G = *now_; (void)c;     Value K_70215 = c[0]; Value q2_70216 = c[1]; Value T4_70217 = c[2]; 
Value f3_70218 = get(T4_70217, NM(161), SITE(105276)); const Value t156503 = K_70215; needObject(t156503); Value L3_70219 = get(t156503, NM(171), SITE(105277)); const Value t156505 = listOf(({ const Value t156504[] = {K_70215, get(q2_70216, NM(77), SITE(105278)), get(q2_70216, NM(108), SITE(105279))}; call(G.foot4_2280, undefined, t156504, uint32_t(3)); })); Value x_70220 = element(t156505, 0.0); Value y_70221 = element(t156505, 1.0); Value m3_70222 = element(t156505, 2.0); Value P14_70223 = ({ const Value t156506[] = {K_70215, x_70220, y_70221, m3_70222, get(T4_70217, NM(239), SITE(105280))}; call(G.pen5_2238, undefined, t156506, uint32_t(5)); });
(void)({ const Value t156507 = K_70215; ({ const Value t156508[] = {get(q2_70216, NM(77), SITE(105281)), get(q2_70216, NM(108), SITE(105282)), ({ Obj* t156509 = object(4); copyInto(t156509, ({ const Value t156510 = K_70215; ({ const Value t156511[] = {get(q2_70216, NM(110), SITE(105283))}; invoke(t156510, NM(353), SITE(105284), t156511, uint32_t(1)); }); })); t156509->put(NM(113), TX(625)); t156509->put(NM(114), Value(1.0)); t156509->put(NM(143), Value(1.0)); Value{t156509}; })}; invoke(t156507, NM(125), SITE(105285), t156508, uint32_t(3)); }); });
(void)({ const Value t156512 = P14_70223; ({ const Value t156513[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t156514[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70218, undefined, t156514, uint32_t(1)); })}; invoke(t156512, NM(245), SITE(105286), t156513, uint32_t(2)); }); });
(void)({ const Value t156515 = P14_70223; ({ const Value t156516[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t156517[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_70218, undefined, t156517, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_70222))))}; invoke(t156515, NM(246), SITE(105287), t156516, uint32_t(3)); }); });
{ double e_70224 = 0.0;
for (; (e_70224 < 6.0); (e_70224 = (e_70224 + 1.0))) {
(void)({ const Value t156519 = P14_70223; ({ const Value t156520[] = {Value(((-1.7) + (e_70224 * 1.0))), Value(({ double t156523 = (9.9 + (1.5 * std::sin((((e_70224 + 0.5) / 6.0) * M_PI)))); (t156523 + (0.4 * num(({ const Value t156521 = T4_70217; ({ const Value t156522[] = {Value((20.0 + e_70224))}; invoke(t156521, NM(126), SITE(105288), t156522, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t156524 = T4_70217; ({ const Value t156525[] = {Value((30.0 + e_70224))}; invoke(t156524, NM(126), SITE(105289), t156525, uint32_t(1)); }); }))))), ({ const Value t156526[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_70218, undefined, t156526, uint32_t(1)); }), Value(false)}; invoke(t156519, NM(231), SITE(105290), t156520, uint32_t(5)); }); });
} }
(void)({ const Value t156527 = P14_70223; ({ const Value t156528[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t156529[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_70218, undefined, t156529, uint32_t(1)); }), Value(1.4)}; invoke(t156527, NM(246), SITE(105291), t156528, uint32_t(3)); }); });
(void)({ const Value t156530 = P14_70223; ({ const Value t156531[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t156532[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_70218, undefined, t156532, uint32_t(1)); })}; invoke(t156530, NM(82), SITE(105292), t156531, uint32_t(5)); }); });
(void)({ const Value t156533 = P14_70223; ({ const Value t156534[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t156535[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_70218, undefined, t156535, uint32_t(1)); })}; invoke(t156533, NM(245), SITE(105293), t156534, uint32_t(2)); }); });
if (less(({ const Value t156536 = T4_70217; ({ const Value t156537[] = {Value(1.0)}; invoke(t156536, NM(126), SITE(105294), t156537, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t156538 = K_70215; ({ const Value t156539[] = {made(SHAPE(434), {TX(1160), Value((num(get(q2_70216, NM(77), SITE(105295))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t156541 = G.BIKES_2292; element(t156541, ({ double t156540 = Jmod(num(get(q2_70216, NM(110), SITE(105296))), 7.0); (t156540 + ((Jmod(num(get(q2_70216, NM(110), SITE(105297))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70216, NM(108), SITE(105298)), ({ const Value t156542[] = {K_70215, q2_70216}; call(G.verge3_2335, undefined, t156542, uint32_t(2)); })}; invoke(t156538, NM(1475), SITE(105299), t156539, uint32_t(3)); }); });
}
if (less(get(L3_70219, NM(203), SITE(105300)), Value(0.01), 1)) {
{
(void)({ const Value t156543[] = {K_70215, ({ const Value t156544 = P14_70223; ({ const Value t156545[] = {Value(0.55)}; invoke(t156544, NM(83), SITE(105301), t156545, uint32_t(1)); }); }), ({ const Value t156546 = P14_70223; ({ const Value t156547[] = {Value(1.3)}; invoke(t156546, NM(241), SITE(105302), t156547, uint32_t(1)); }); }), Value((1.9 * num(m3_70222))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_70219, NM(203), SITE(105303)))))}; call(G.glow2_2239, undefined, t156543, uint32_t(6)); });
(void)({ const Value t156548[] = {K_70215, P14_70223, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2289, undefined, t156548, uint32_t(6)); });
}
}
return undefined;
}
// function 77211
Value w11429(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_70381 = c.fn->held_()[0]; const Value high4_70380 = c.fn->held_()[1];  Value X_70382 = c[0]; Value z_70383 = c[1]; Value base10_70384 = c[2]; Value k_70385 = c[3]; Value sd_70386 = c[4]; 
Value shore5_70387 = ({ const Value t156899[] = {sd_70386, X_70382}; call(G.SHORE_2243, undefined, t156899, uint32_t(2)); }); Value n3_70388 = ({ const Value t156900[] = {sd_70386, k_70385, X_70382, z_70383}; call(G.roll_2354, undefined, t156900, uint32_t(4)); });
if (less(z_70383, shore5_70387, 0)) {
return ({ Value t156905 = ({ const Value t156901[] = {Value((num(base10_70384) - 0.6)), ({ const Value t156902[] = {Value(Jmax(2.2, (num(base10_70384) - 3.4))), Value(0.9), ({ const Value t156903[] = {z_70383, Value(58.0), shore5_70387}; call(G.ease_223, undefined, t156903, uint32_t(3)); })}; call(G.mix3_221, undefined, t156902, uint32_t(3)); }), ({ const Value t156904[] = {z_70383, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t156904, uint32_t(3)); })}; call(G.mix3_221, undefined, t156901, uint32_t(3)); }); add(t156905, Value((0.2 * num(n3_70388)))); });
}
double c2_70389 = (less(z_70383, far7_70381, 1) ? (num(({ const Value t156906[] = {sd_70386, add(k_70385, Value(200.0)), Value((num(X_70382) / ((num(z_70383) * 0.4) + 900.0)))}; call(G.noise_225, undefined, t156906, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_70389 > 0.0) ? ({ double t156909 = ((1.0 - std::exp(((-c2_70389) * 3.0))) * num(add(high4_70380, Value(((num(z_70383) * num(high4_70380)) * 0.0003))))); (t156909 * ({ double t156908 = (0.55 + (0.5 * num(({ const Value t156907[] = {sd_70386, add(k_70385, Value(60.0)), Value((num(X_70382) / ((num(z_70383) * 0.1) + 300.0)))}; call(G.ridge4_2355, undefined, t156907, uint32_t(3)); })))); (t156908 + (0.3 * num(n3_70388))); })); }) : (-8.0)));
}
// f3 78369
Value f11510(Value q2_70961, Value K_70956) { 
return ({ const Value t158677 = K_70956; ({ const Value t158678[] = {({ const Value t158679 = K_70956; ({ const Value t158680[] = {({ const Value t158681 = get(K_70956, NM(171), SITE(106530)); ({ const Value t158682[] = {q2_70961}; invoke(t158681, NM(267), SITE(106531), t158682, uint32_t(1)); }); }), get(get(K_70956, NM(171), SITE(106532)), NM(78), SITE(106533)), Value((0.3 * num(get(get(K_70956, NM(171), SITE(106534)), NM(203), SITE(106535)))))}; invoke(t158679, NM(234), SITE(106536), t158680, uint32_t(3)); }); })}; invoke(t158677, NM(233), SITE(106537), t158678, uint32_t(1)); }); });
}
// function 78417
Value w11517(const Call& c) { (void)c;   const double n3_71004 = num(c.fn->held_()[0]); const Value K_70998 = c.fn->held_()[1]; const Value q2_70999 = c.fn->held_()[2]; const double dir_71001 = num(c.fn->held_()[3]); const Value u_71002 = c.fn->held_()[4];   
{ double j_71005 = 0.0;
for (; (j_71005 < n3_71004); (j_71005 = (j_71005 + 1.0))) {
(void)({ const Value t158753 = K_70998; ({ const Value t158754[] = {((j_71005 == (n3_71004 - 1.0)) ? TX(1826) : TX(1156)), ({ Value t158755 = get(q2_70999, NM(77), SITE(106584)); add(t158755, Value((dir_71001 * (num(u_71002) - (j_71005 * 2.7))))); }), ({ Value t158756 = get(q2_70999, NM(108), SITE(106585)); add(t158756, Value((Jmod(j_71005, 3.0) * 0.9))); }), made(SHAPE(1796), {Value(dir_71001), Value(({ double t158757 = (num(u_71002) * 1.6); (t158757 + j_71005); })), ({ Value t158758 = get(K_70998, NM(123), SITE(106586)); add(t158758, Value(j_71005)); }), TX(7426), Value(double(i32(j_71005) & i32(3.0)))})}; invoke(t158753, NM(946), SITE(106587), t158754, uint32_t(4)); }); });
} }
(void)({ Value t158760 = ({ Value t158759 = get(q2_70999, NM(77), SITE(106588)); add(t158759, Value((dir_71001 * num(add(u_71002, Value(3.0)))))); }); Value t158761 = get(q2_70999, NM(108), SITE(106589)); Value t158762 = get(q2_70999, NM(110), SITE(106590)); f2880(K_70998, t158760, t158761, t158762, dir_71001, Value((num(u_71002) * 4.2))); });
(void)({ Value t158764 = ({ Value t158763 = get(q2_70999, NM(77), SITE(106591)); add(t158763, Value((dir_71001 * ((num(u_71002) - (n3_71004 * 2.7)) - 0.6)))); }); double t158765 = (num(get(q2_70999, NM(108), SITE(106592))) - 0.3); Value t158766 = add(get(q2_70999, NM(110), SITE(106593)), Value(1.0)); f2880(K_70998, t158764, Value(t158765), t158766, dir_71001, Value(((num(u_71002) * 4.2) + 1.0))); });
return undefined;
}
// woolmules 78594
Value w11536(const Call& c) { Globals& G = *now_; (void)c;     Value K_71135 = c[0]; Value q2_71136 = c[1]; Value T4_71137 = c[2]; 
double dir_71138 = (less(({ const Value t159124 = T4_71137; ({ const Value t159125[] = {Value(1.0)}; invoke(t159124, NM(126), SITE(106857), t159125, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159127 = listOf(({ const Value t159126[] = {K_71135, T4_71137, Value(0.9), Value(36.0)}; call(G.pace2_2375, undefined, t159126, uint32_t(4)); })); Value u_71139 = element(t159127, 0.0); Value a2_71140 = element(t159127, 1.0); Value f3_71141 = get(T4_71137, NM(161), SITE(106858));
(void)({ const Value t159128[] = {K_71135, a2_71140, Value(function(w11537, "", 0, {K_71135, q2_71136, Value(dir_71138), u_71139, T4_71137, f3_71141}, 2))}; call(G.faded_2376, undefined, t159128, uint32_t(3)); });
return undefined;
}
// dry 78698
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value d_71287 = c[0]; 
return Value((0.34 * (num(({ const Value t159325[] = {d_71287}; call(G.green2_2381, undefined, t159325, uint32_t(1)); })) - 0.72)));
}
// species 79060
Value w11580(const Call& c) { (void)c;     Value r_71300 = c[0]; 
return (less(r_71300, Value(0.26), 0) ? listed({TX(7987), Value(1.6), Value(3.4)}) : (less(r_71300, Value(0.5), 0) ? listed({TX(8128), Value(1.0), Value(2.4)}) : (less(r_71300, Value(0.74), 0) ? listed({TX(8122), Value(1.6), Value(3.4)}) : (less(r_71300, Value(0.86), 0) ? listed({TX(7986), Value(4.0), Value(8.0)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// lorry 80157
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71435 = c[0]; 
const Value t159718 = S37_71435; needObject(t159718); Value K_71436 = get(t159718, NM(988), SITE(107142)); Value P14_71437 = get(t159718, NM(633), SITE(107143));
(void)({ const Value t159719 = K_71436; ({ const Value t159720[] = {made(SHAPE(434), {TX(1284), get(S37_71435, NM(83), SITE(107144)), Value((less(({ const Value t159721 = S37_71435; ({ const Value t159722[] = {Value(4.0)}; invoke(t159721, NM(126), SITE(107145), t159722, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t159723 = listed({TX(8039), TX(8132), TX(8050)}); element(t159723, Jmod(num(get(S37_71435, NM(110), SITE(107146))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_71435, NM(108), SITE(107147)), get(get(K_71436, NM(119), SITE(107148)), NM(40), SITE(107149))}; invoke(t159719, NM(1475), SITE(107150), t159720, uint32_t(3)); }); });
double d_71438 = (less(({ const Value t159724 = S37_71435; ({ const Value t159725[] = {Value(4.0)}; invoke(t159724, NM(126), SITE(107151), t159725, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t159726 = S37_71435; ({ const Value t159727[] = {Value(function(w11643, "", 0, {S37_71435, Value(d_71438)}, 2))}; invoke(t159726, NM(1034), SITE(107152), t159727, uint32_t(1)); }); });
(void)({ const Value t159728[] = {S37_71435, listed({Value((d_71438 * 1.6))})}; call(G.buyers2_2416, undefined, t159728, uint32_t(2)); });
(void)({ P14_71437; undefined; });
return undefined;
}
// chickees 82330
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value K_72241 = c[0]; Value i_72242 = c[1]; Value T4_72243 = c[2]; 
const Value t161680 = T4_72243; needObject(t161680); Value r_72244 = get(t161680, NM(126), SITE(108240)); Value P14_72245 = ({ const Value t161681[] = {K_72241, i_72242, T4_72243}; call(G.begin_2476, undefined, t161681, uint32_t(3)); }); Value straw_72246 = ({ const Value t161682 = T4_72243; ({ const Value t161683[] = {listed({Value(158.0), Value(138.0), Value(100.0)})}; invoke(t161682, NM(240), SITE(108241), t161683, uint32_t(1)); }); }); Value dk_72247 = ({ const Value t161684 = T4_72243; ({ const Value t161685[] = {listed({Value(128.0), Value(110.0), Value(80.0)})}; invoke(t161684, NM(240), SITE(108242), t161685, uint32_t(1)); }); }); Value wood4_72248 = ({ const Value t161686 = T4_72243; ({ const Value t161687[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t161686, NM(240), SITE(108243), t161687, uint32_t(1)); }); });
for (Walk t161688(listed({listed({Value((-13.0)), Value(8.0), Value(1.0)}), listed({Value((-1.6)), Value(10.0), Value(1.15)}), listed({Value(11.0), Value(7.0), Value(0.9)})})); t161688.next();) { const Value t161689 = listOf(t161688.now()); Value a2_72249 = element(t161689, 0.0); Value w_72250 = element(t161689, 1.0); Value h4_72251 = element(t161689, 2.0);
{
(void)({ const Value t161690 = P14_72245; ({ const Value t161691[] = {listed({listed({listed({Value((num(a2_72249) - (num(w_72250) * 0.4))), Value(0.0)}), listed({Value((num(a2_72249) - (num(w_72250) * 0.4))), Value(3.0)})}), listed({listed({add(a2_72249, Value((num(w_72250) * 0.4))), Value(0.0)}), listed({add(a2_72249, Value((num(w_72250) * 0.4))), Value(3.0)})}), listed({listed({Value((num(a2_72249) - (num(w_72250) * 0.12))), Value(0.0)}), listed({Value((num(a2_72249) - (num(w_72250) * 0.12))), Value(3.0)})}), listed({listed({add(a2_72249, Value((num(w_72250) * 0.16))), Value(0.0)}), listed({add(a2_72249, Value((num(w_72250) * 0.16))), Value(3.0)})})}), wood4_72248, Value(Jmax(1.2, (0.2 * num(get(P14_72245, NM(235), SITE(108244))))))}; invoke(t161690, NM(246), SITE(108245), t161691, uint32_t(3)); }); });
(void)({ const Value t161692 = P14_72245; ({ const Value t161693[] = {Value((num(a2_72249) - (num(w_72250) * 0.42))), Value(0.7), Value((num(w_72250) * 0.84)), Value(0.2), wood4_72248}; invoke(t161692, NM(82), SITE(108246), t161693, uint32_t(5)); }); });
(void)({ const Value t161694 = P14_72245; ({ const Value t161695[] = {listed({listed({Value((num(a2_72249) - (num(w_72250) * 0.62))), Value((2.4 * num(h4_72251)))}), listed({Value((num(a2_72249) - (num(w_72250) * 0.3))), Value((4.6 * num(h4_72251)))}), listed({Value((num(a2_72249) - (num(w_72250) * 0.12))), Value((5.7 * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * 0.12))), Value((5.7 * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * 0.3))), Value((4.6 * num(h4_72251)))}), listed({add(a2_72249, Value((num(w_72250) * 0.62))), Value((2.4 * num(h4_72251)))})}), straw_72246}; invoke(t161694, NM(245), SITE(108247), t161695, uint32_t(2)); }); });
if (less(get(P14_72245, NM(235), SITE(108248)), Value(2.0), 1)) {
(void)({ const Value t161696 = P14_72245; ({ const Value t161697[] = {({ const Value t161700 = ({ const Value t161698 = listed({Value(0.2), Value(0.45), Value(0.7)}); ({ const Value t161699[] = {Value(function(w11809, "", 1, {a2_72249, w_72250, h4_72251}, 2))}; invoke(t161698, NM(16), SITE(108249), t161699, uint32_t(1)); }); }); ({ const Value t161701[] = {({ const Value t161702 = global(NM(154), SITE(108250)); ({ const Value t161703[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11810, "", 2, {a2_72249, w_72250, h4_72251}, 2))}; invoke(t161702, NM(100), SITE(108251), t161703, uint32_t(2)); }); })}; invoke(t161700, NM(386), SITE(108252), t161701, uint32_t(1)); }); }), dk_72247, Value(0.7)}; invoke(t161696, NM(246), SITE(108253), t161697, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t161704[] = {Value(1.0)}; call(r_72244, undefined, t161704, uint32_t(1)); }), Value(0.75), 0)) {
{
(void)({ const Value t161705 = K_72241; ({ const Value t161706[] = {Value((num(get(i_72242, NM(77), SITE(108254))) - 2.0)), Value((num(get(i_72242, NM(108), SITE(108255))) - 1.0)), ({ Obj* t161707 = object(2); copyInto(t161707, ({ const Value t161708 = K_72241; ({ const Value t161709[] = {get(i_72242, NM(106), SITE(108256))}; invoke(t161708, NM(353), SITE(108257), t161709, uint32_t(1)); }); })); t161707->put(NM(113), TX(866)); Value{t161707}; })}; invoke(t161705, NM(125), SITE(108258), t161706, uint32_t(3)); }); });
(void)({ const Value t161710 = K_72241; ({ const Value t161711[] = {add(get(i_72242, NM(77), SITE(108259)), Value(5.0)), Value((num(get(i_72242, NM(108), SITE(108260))) - 1.0)), ({ Obj* t161712 = object(2); copyInto(t161712, ({ const Value t161713 = K_72241; ({ const Value t161714[] = {add(get(i_72242, NM(106), SITE(108261)), Value(1.0))}; invoke(t161713, NM(353), SITE(108262), t161714, uint32_t(1)); }); })); t161712->put(NM(113), TX(625)); Value{t161712}; })}; invoke(t161710, NM(125), SITE(108263), t161711, uint32_t(3)); }); });
}
}
{ double e_72255 = 0.0;
for (; (e_72255 < 3.0); (e_72255 = (e_72255 + 1.0))) {
{
Value u_72256 = ({ Value t161716 = get(K_72241, NM(123), SITE(108264)); f58(t161716, 0.1, e_72255, Value(3.0), undefined); });
(void)({ Value t161724 = get(K_72241, NM(128), SITE(108265)); Value t161725 = ({ const Value t161717 = P14_72245; ({ const Value t161718[] = {Value((4.6 + (num(u_72256) * 3.0)))}; invoke(t161717, NM(83), SITE(108266), t161718, uint32_t(1)); }); }); Value t161726 = ({ const Value t161719 = P14_72245; ({ const Value t161720[] = {Value((0.8 + (num(u_72256) * 5.0)))}; invoke(t161719, NM(241), SITE(108267), t161720, uint32_t(1)); }); }); double t161727 = ({ double t161721 = (0.25 + (0.8 * num(u_72256))); (t161721 * num(get(P14_72245, NM(235), SITE(108268)))); }); Value t161728 = ({ const Value t161722 = K_72241; ({ const Value t161723[] = {get(get(K_72241, NM(171), SITE(108269)), NM(274), SITE(108270)), G.WHITE15_2465, Value(0.25)}; invoke(t161722, NM(234), SITE(108271), t161723, uint32_t(3)); }); }); double t161729 = (0.4 * (1.0 - num(u_72256))); f66(t161724, t161725, t161726, t161727, t161728, Value(t161729), Value(e_72255)); });
}
} }
if (less(get(get(K_72241, NM(171), SITE(108272)), NM(203), SITE(108273)), Value(0.02), 1)) {
(void)({ const Value t161730[] = {K_72241, ({ const Value t161731 = P14_72245; ({ const Value t161732[] = {Value(4.6)}; invoke(t161731, NM(83), SITE(108274), t161732, uint32_t(1)); }); }), ({ const Value t161733 = P14_72245; ({ const Value t161734[] = {Value(0.4)}; invoke(t161733, NM(241), SITE(108275), t161734, uint32_t(1)); }); }), Value((4.6 * num(get(P14_72245, NM(235), SITE(108276))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.6 * num(get(get(K_72241, NM(171), SITE(108277)), NM(203), SITE(108278)))))}; call(G.glow2_2239, undefined, t161730, uint32_t(6)); });
}
(void)({ const Value t161735[] = {K_72241, P14_72245, Value(19.0), Value(6.0), wood4_72248, made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t161735, uint32_t(6)); });
return undefined;
}
// citrustower 82443
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value K_72306 = c[0]; Value i_72307 = c[1]; Value T4_72308 = c[2]; 
Value P14_72309 = ({ const Value t161996[] = {K_72306, i_72307, T4_72308}; call(G.begin_2476, undefined, t161996, uint32_t(3)); }); Value q2_72310 = ({ const Value t161997 = T4_72308; ({ const Value t161998[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t161997, NM(240), SITE(108439), t161998, uint32_t(1)); }); });
(void)({ const Value t161999 = P14_72309; ({ const Value t162000[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t162001 = T4_72308; ({ const Value t162002[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t162001, NM(240), SITE(108440), t162002, uint32_t(1)); }); })}; invoke(t161999, NM(82), SITE(108441), t162000, uint32_t(5)); }); });
(void)({ const Value t162003 = P14_72309; ({ const Value t162004[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_72310}; invoke(t162003, NM(82), SITE(108442), t162004, uint32_t(5)); }); });
(void)({ const Value t162005 = P14_72309; ({ const Value t162006[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t162007 = T4_72308; ({ const Value t162008[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t162007, NM(240), SITE(108443), t162008, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P14_72309, NM(235), SITE(108444))))))}; invoke(t162005, NM(246), SITE(108445), t162006, uint32_t(3)); }); });
(void)({ const Value t162009 = P14_72309; ({ const Value t162010[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t162011 = T4_72308; ({ const Value t162012[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t162011, NM(240), SITE(108446), t162012, uint32_t(1)); }); })}; invoke(t162009, NM(82), SITE(108447), t162010, uint32_t(5)); }); });
(void)({ const Value t162013 = P14_72309; ({ const Value t162014[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_72310}; invoke(t162013, NM(82), SITE(108448), t162014, uint32_t(5)); }); });
(void)({ const Value t162015 = P14_72309; ({ const Value t162016[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t162015, NM(246), SITE(108449), t162016, uint32_t(1)); }); });
(void)({ const Value t162017[] = {K_72306, P14_72309, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_72306, NM(123), SITE(108450))) * 2.0)))))}; call(G.lampRow_2289, undefined, t162017, uint32_t(5)); });
(void)({ const Value t162018[] = {K_72306, P14_72309, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM15_2466}; call(G.lampRow_2289, undefined, t162018, uint32_t(4)); });
return undefined;
}
// jogger 82963
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value K_72687 = c[0]; Value q2_72688 = c[1]; Value T4_72689 = c[2]; 
const Value t163111 = listOf(({ const Value t163107[] = {({ Value t163110 = get(K_72687, NM(123), SITE(109114)); add(t163110, Value((num(({ const Value t163108 = T4_72689; ({ const Value t163109[] = {Value(2.0)}; invoke(t163108, NM(126), SITE(109115), t163109, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2509, undefined, t163107, uint32_t(3)); })); Value at14_72690 = element(t163111, 0.0); Value dir_72691 = element(t163111, 1.0);
(void)({ const Value t163112[] = {K_72687, add(get(q2_72688, NM(77), SITE(109116)), at14_72690), get(q2_72688, NM(108), SITE(109117)), get(q2_72688, NM(110), SITE(109118)), made(SHAPE(1815), {Value(0.0), Value(1.0), ({ Value t163113 = listed({TX(8293), TX(8294), TX(8295)}); element(t163113, Jmod(double(u32(num(get(q2_72688, NM(110), SITE(109119)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8290), TX(2097), dir_72691, Value((num(get(K_72687, NM(123), SITE(109120))) * 9.5)), Value(1.0)})}; call(G.swim_2483, undefined, t163112, uint32_t(5)); });
return undefined;
}
// panther 83179
Value w11889(const Call& c) { Globals& G = *now_; (void)c;     Value K_72856 = c[0]; Value q2_72857 = c[1]; Value T4_72858 = c[2]; 
const Value t163616 = listOf(({ const Value t163612[] = {({ Value t163615 = get(K_72856, NM(123), SITE(109470)); add(t163615, Value((60.0 * num(({ const Value t163613 = T4_72858; ({ const Value t163614[] = {Value(1.0)}; invoke(t163613, NM(126), SITE(109471), t163614, uint32_t(1)); }); }))))); }), Value(1.3), Value(40.0)}; call(G.turn_2509, undefined, t163612, uint32_t(3)); })); Value at14_72859 = element(t163616, 0.0); Value dir_72860 = element(t163616, 1.0);
(void)({ const Value t163617 = K_72856; ({ const Value t163618[] = {TX(8315), add(get(q2_72857, NM(77), SITE(109472)), at14_72859), get(q2_72857, NM(108), SITE(109473)), made(SHAPE(1821), {dir_72860, Value((num(get(K_72856, NM(123), SITE(109474))) * 5.0)), TX(8316), Value(0.2)})}; invoke(t163617, NM(946), SITE(109475), t163618, uint32_t(4)); }); });
return undefined;
}
// cabin 84351
Value w11952(const Call& c) { Globals& G = *now_; (void)c;     Value K_73180 = c[0]; Value P14_73181 = c[1]; Value a2_73182 = c[2]; Value y_73183 = c[3]; Value w_73184 = c[4]; Value h4_73185 = c[5]; Value wall4_73186 = c[6]; Value roof4_73187 = c[7]; Value i_73188 = c[8]; Value t164409 = c[9]; if (t164409.undef()) t164409 = Value(object()); Value o_73189 = t164409; 
(void)({ const Value t164410 = P14_73181; ({ const Value t164411[] = {a2_73182, y_73183, w_73184, h4_73185, wall4_73186}; invoke(t164410, NM(82), SITE(109975), t164411, uint32_t(5)); }); });
if (truthy(get(o_73189, NM(548), SITE(109976)))) {
(void)({ const Value t164412 = P14_73181; ({ const Value t164413[] = {listed({listed({Value((num(a2_73182) - 0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))}), listed({add(a2_73182, Value((num(w_73184) * 0.24))), ({ Value t164414 = add(y_73183, h4_73185); add(t164414, get(o_73189, NM(548), SITE(109977))); })}), listed({add(a2_73182, Value((num(w_73184) * 0.76))), ({ Value t164415 = add(y_73183, h4_73185); add(t164415, get(o_73189, NM(548), SITE(109978))); })}), listed({add(add(a2_73182, w_73184), Value(0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))})}), roof4_73187}; invoke(t164412, NM(245), SITE(109979), t164413, uint32_t(2)); }); });
} else {
(void)({ const Value t164416 = P14_73181; ({ const Value t164417[] = {listed({listed({Value((num(a2_73182) - 0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))}), listed({add(a2_73182, Value((num(w_73184) / 2.0))), ({ Value t164419 = add(y_73183, h4_73185); add(t164419, ({ const Value t164418 = get(o_73189, NM(635), SITE(109980)); truthy(t164418) ? t164418 : Value(2.4); })); })}), listed({add(add(a2_73182, w_73184), Value(0.6)), Value((num(add(y_73183, h4_73185)) - 0.1))})}), roof4_73187}; invoke(t164416, NM(245), SITE(109981), t164417, uint32_t(2)); }); });
}
{ double e_73190 = 0.0;
for (; ({ double t164422 = e_73190; less(Value(t164422), ({ const Value t164421 = get(o_73189, NM(115), SITE(109982)); truthy(t164421) ? t164421 : Value(2.0); }), 0); }); (e_73190 = (e_73190 + 1.0))) {
(void)({ const Value t164423 = P14_73181; ({ const Value t164424[] = {Value((num(add(a2_73182, Value(({ double t164426 = (num(w_73184) * (e_73190 + 0.5)); (t164426 / num(({ const Value t164425 = get(o_73189, NM(115), SITE(109983)); truthy(t164425) ? t164425 : Value(2.0); }))); })))) - 0.6)), add(y_73183, Value((num(h4_73185) * 0.32))), Value(1.2), Value((num(h4_73185) * 0.42)), ({ const Value t164427[] = {K_73180, ({ const Value t164428[] = {i_73188, Value(e_73190), Value(double(i32((num(a2_73182) * 3.0)) | i32(0.0)))}; call(G.hash_224, undefined, t164428, uint32_t(3)); })}; call(G.pane3_2237, undefined, t164427, uint32_t(2)); })}; invoke(t164423, NM(82), SITE(109984), t164424, uint32_t(5)); }); });
} }
return undefined;
}
// function 85048
Value w12021(const Call& c) { (void)c;     const Value t166081 = listOf(c[0]); Value x_73690 = element(t166081, 0.0); Value y_73691 = element(t166081, 1.0); 
return listed({x_73690, Value((num(y_73691) - 3.0))});
}
// field 86006
Value w12121(const Call& c) { (void)c;   const Value K_74305 = c.fn->held_()[0]; const Value z_74308 = c.fn->held_()[1];  Value Q2_74317 = c[0]; 
return ({ const Value t167978 = get(K_74305, NM(78), SITE(111904)); ({ const Value t167979[] = {Q2_74317, z_74308}; invoke(t167978, NM(53), SITE(111905), t167979, uint32_t(2)); }); });
}
// night6 86203
Value w12138(const Call& c) { (void)c;     Value e_74383 = c[0]; 
return Value(less(get(e_74383, NM(203), SITE(112025)), Value(0.7), 1));
}
// fresh 87095
Value w12201(const Call& c) { (void)c;     Value X_74498 = c[0]; Value t_74499 = c[1]; 
return made(SHAPE(1830), {X_74498, t_74499, Value(0.0), Value(array())});
}
// function 87433
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74565 = c[0]; Value k_74566 = c[1]; 
return add(q2_74565, get(element(G.HALL_2657, k_74566), NM(60), SITE(112200)));
}
// low 87894
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74865 = c[0]; Value w_74866 = c[1]; Value h4_74867 = c[2]; Value sd_74868 = c[3]; 
double x_74869 = ((-num(w_74866)) / 2.0); Box* i_74870 = box(Value(0.0));
while (({ double t168912 = x_74869; (t168912 < ((num(w_74866) / 2.0) - 5.0)); })) {
{
double W8_74872 = ({ double t168914 = (7.0 + (7.0 * num(f12285(1.0, sd_74868, i_74870)))); Jmin(t168914, ({ double t168913 = (num(w_74866) / 2.0); (t168913 - x_74869); })); }); double hh_74873 = (num(h4_74867) * (0.4 + (0.6 * num(f12285(2.0, sd_74868, i_74870))))); Value st4_74874 = ({ Value t168915 = listed({element(G.STONE3_2687, 0.0), element(G.STONE3_2687, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(140.0), Value(152.0), Value(152.0)})}); element(t168915, double(i32((num(f12285(3.0, sd_74868, i_74870)) * 4.0)) | i32(0.0))); });
if (less(f12285(4.0, sd_74868, i_74870), Value(0.22), 0)) {
{
(void)({ const Value t168916 = B12_74865; ({ const Value t168917[] = {listed({listed({Value(x_74869), Value(0.0)}), listed({Value(x_74869), Value((hh_74873 * 0.3))}), listed({Value(x_74869), Value((hh_74873 * 0.8)), Value((x_74869 + (W8_74872 / 2.0))), Value((hh_74873 * 0.8))}), listed({Value((x_74869 + W8_74872)), Value((hh_74873 * 0.8)), Value((x_74869 + W8_74872)), Value((hh_74873 * 0.3))}), listed({Value((x_74869 + W8_74872)), Value(0.0)})}), st4_74874}; invoke(t168916, NM(245), SITE(112509), t168917, uint32_t(2)); }); });
(void)({ const Value t168918 = B12_74865; ({ const Value t168919[] = {Value((x_74869 + 1.0)), Value(((x_74869 + W8_74872) - 1.0)), Value(1.0), Value((hh_74873 * 0.4)), Value(2.6), Value(3.2), Value(0.6), Value(0.5), add(sd_74868, i_74870->v), Value(0.7)}; invoke(t168918, NM(1605), SITE(112510), t168919, uint32_t(10)); }); });
}
} else {
{
(void)({ const Value t168920 = B12_74865; ({ const Value t168921[] = {Value(x_74869), Value(0.0), Value(W8_74872), Value(hh_74873), st4_74874}; invoke(t168920, NM(82), SITE(112511), t168921, uint32_t(5)); }); });
(void)({ const Value t168922 = B12_74865; ({ const Value t168923[] = {Value((x_74869 + 0.6)), Value(((x_74869 + W8_74872) - 0.6)), Value(0.6), Value((hh_74873 - 0.6)), Value(2.7), Value(3.4), Value(0.6), Value(0.54), add(sd_74868, i_74870->v), Value(0.68)}; invoke(t168922, NM(1605), SITE(112512), t168923, uint32_t(10)); }); });
(void)({ const Value t168924 = B12_74865; ({ const Value t168925[] = {Value(x_74869), Value(hh_74873), Value(W8_74872), Value(1.6), add(sd_74868, i_74870->v)}; invoke(t168924, NM(71), SITE(112513), t168925, uint32_t(5)); }); });
}
}
(void)(x_74869 = (x_74869 + (W8_74872 + 0.4)));
(i_74870->v = Value((num(i_74870->v) + 1.0)));
}
}
return undefined;
}
// garden 88266
Value w12321(const Call& c) { (void)c;     Value r_75135 = c[0]; 
return Value((less(r_75135, Value(0.45), 0) ? 8.0 : 5.2));
}
// guide 88727
Value w12384(const Call& c) { (void)c;     Value E2_75375 = c[0]; 
if (less(get(E2_75375, NM(923), SITE(113134)), Value(0.2), 0)) {
return undefined;
}
(void)({ const Value t170124 = E2_75375; ({ const Value t170125[] = {Value(1.0), Value((-2.0)), made(SHAPE(1864), {TX(470), Value(1.0), TX(1330), Value(4.0), TX(7807), Value(0.0)})}; invoke(t170124, NM(909), SITE(113135), t170125, uint32_t(3)); }); });
{ double k_75376 = 0.0;
for (; (k_75376 < 5.0); (k_75376 = (k_75376 + 1.0))) {
(void)({ const Value t170127 = E2_75375; ({ const Value t170128[] = {Value((2.0 + k_75376)), Value(((-0.4) + (k_75376 * 0.8))), ({ Obj* t170129 = object(3); t170129->put(NM(113), ({ Value t170131 = listed({TX(61), TX(620), TX(60), TX(58), TX(790)}); element(t170131, Jmod((({ double t170130 = k_75376; (t170130 + Jmod(num(get(E2_75375, NM(110), SITE(113136))), 5.0)); }) + 5.0), 5.0)); })); t170129->put(NM(114), Value((truthy(double(i32(k_75376) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t170129, ((k_75376 == 2.0) ? made(SHAPE(509), {Value(0.64), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t170129}; })}; invoke(t170127, NM(909), SITE(113137), t170128, uint32_t(3)); }); });
} }
return undefined;
}
// function 88914
Value w12417(const Call& c) { (void)c;     Value a2_75459 = c[0]; Value e_75460 = c[1]; 
return add(a2_75459, element(e_75460, 1.0));
}
// pickOf 92205
Value w12555(const Call& c) { Globals& G = *now_; (void)c;     Value i_76028 = c[0]; Value l_76029 = c[1]; Value t171645 = c[2]; if (t171645.undef()) t171645 = Value(0.0); Value n3_76030 = t171645; 
return element(l_76029, std::floor(({ Value t171648 = ({ const Value t171646[] = {({ const Value t171647 = get(i_76028, NM(106), SITE(114066)); truthy(t171647) ? t171647 : Value(1.0); }), add(Value(8800.0), n3_76030)}; call(G.hash_224, undefined, t171646, uint32_t(2)); }); (num(t171648) * num(lengthOf(l_76029, SITE(114067)))); })));
}
// function 93261
Value w12629(const Call& c) { (void)c;   const Value A3_76461 = c.fn->held_()[0]; const Value B12_76462 = c.fn->held_()[1];  Value __76467 = c[0]; Value e_76468 = c[1]; 
return f12628(Value((num(e_76468) / 16.0)), A3_76461, B12_76462);
}
// neon 95461
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K_77354 = c[0]; Value P14_77355 = c[1]; Value r_77356 = c[2]; Value i_77357 = c[3]; Value G16_77358 = c[4]; Value X_77359 = c[5]; 
Value u_77360 = ({ const Value t174543[] = {Value(1.0)}; call(r_77356, undefined, t174543, uint32_t(1)); }); double n3_77361 = (std::fabs(num(i_77357)) * 4.0);
if (less(u_77360, Value(0.1), 0)) {
{
(void)({ const Value t174544[] = {K_77354, P14_77355, r_77356, i_77357, G16_77358, X_77359}; call(G.cornershrineOr_3046, undefined, t174544, uint32_t(6)); });
return undefined;
}
}
if (less(u_77360, Value(0.24), 0)) {
{
(void)({ const Value t174545[] = {K_77354, P14_77355, Value(0.2), Value((num(G16_77358) - 0.4)), i_77357, X_77359, Value((5.0 + double(i32((num(({ const Value t174546[] = {Value(2.0)}; call(r_77356, undefined, t174546, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3042, undefined, t174545, uint32_t(7)); });
(void)f3478(K_77354, P14_77355, 2.0, 9.0, (num(G16_77358) - 4.0), 8.5, i_77357);
return undefined;
}
}

if (less(u_77360, Value(0.8), 0)) {
{
double w_77364 = (less(u_77360, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t174547[] = {K_77354, X_77359, G16_77358, Value(function(w12796, "", 0, {K_77354, P14_77355, G16_77358, Value(w_77364), Value(n3_77361), X_77359}, 2)), Value(function(w12797, "", 0, {K_77354, P14_77355, G16_77358, Value(w_77364), Value(n3_77361), X_77359}, 2))}; call(G.pair_3044, undefined, t174547, uint32_t(5)); });
}
} else {
(void)({ const Value t174548[] = {K_77354, P14_77355, Value(0.0), G16_77358, Value((n3_77361 + 1.0)), X_77359, made(SHAPE(1900), {Value((7.0 + double(i32((num(({ const Value t174549[] = {Value(3.0)}; call(r_77356, undefined, t174549, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3040, undefined, t174548, uint32_t(7)); });
}
return undefined;
}
// alley 95497
Value w12802(const Call& c) { Globals& G = *now_; (void)c;     Value K_77380 = c[0]; Value P14_77381 = c[1]; Value r_77382 = c[2]; Value i_77383 = c[3]; Value G16_77384 = c[4]; Value X_77385 = c[5]; 
Value u_77386 = ({ const Value t174571[] = {Value(1.0)}; call(r_77382, undefined, t174571, uint32_t(1)); }); double n3_77387 = ((std::fabs(num(i_77383)) * 4.0) + 5.0);
if (less(u_77386, Value(0.06), 0)) {
{
(void)({ const Value t174572[] = {K_77380, P14_77381, r_77382, i_77383, G16_77384, X_77385}; call(G.cornershrineOr_3046, undefined, t174572, uint32_t(6)); });
return undefined;
}
}
if (less(u_77386, Value(0.3), 0)) {
(void)({ const Value t174573[] = {K_77380, P14_77381, Value(0.3), Value((num(G16_77384) - 0.8)), Value(n3_77387), X_77385, Value((2.0 + double(i32((num(({ const Value t174574[] = {Value(2.0)}; call(r_77382, undefined, t174574, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3041, undefined, t174573, uint32_t(7)); });
} else {
if (less(u_77386, Value(0.6), 0)) {
(void)({ const Value t174575[] = {K_77380, X_77385, G16_77384, Value(function(w12803, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2)), Value(function(w12804, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2))}; call(G.pair_3044, undefined, t174575, uint32_t(5)); });
} else {
(void)({ const Value t174576[] = {K_77380, X_77385, G16_77384, Value(function(w12805, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2)), Value(function(w12806, "", 0, {K_77380, P14_77381, G16_77384, Value(n3_77387), X_77385}, 2))}; call(G.pair_3044, undefined, t174576, uint32_t(5)); });
}
}
return undefined;
}
// y 97763
double f12914(Value x_78163) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_78163) / 13.0), 2.0))));
}
// mat5 99333
Value f13075(Value q2_79192, Value K_79181, Value T4_79184) { 
return ({ const Value t179574 = K_79181; ({ const Value t179575[] = {({ const Value t179576 = T4_79184; ({ const Value t179577[] = {q2_79192}; invoke(t179576, NM(633), SITE(118337), t179577, uint32_t(1)); }); })}; invoke(t179574, NM(233), SITE(118338), t179575, uint32_t(1)); }); });
}
// yen 99382
Value f13081(Value q2_79227) { 
return Value(toStr(Value(Jround((num(q2_79227) * 100.0)))));
}
// ridge6 99610
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79268 = c[0]; Value k_79269 = c[1]; Value X_79270 = c[2]; Value a2_79271 = c[3]; 
return Value((1.2 - Jhypot(num(({ const Value t179700[] = {sd_79268, k_79269, Value((num(X_79270) / num(a2_79271)))}; call(G.noise_225, undefined, t179700, uint32_t(3)); })), 0.3)));
}
// lake3 99648
Value w13111(const Call& c) { Globals& G = *now_; (void)c;     Value X_79327 = c[0]; Value z_79328 = c[1]; Value base10_79329 = c[2]; Value k_79330 = c[3]; Value sd_79331 = c[4]; 
Value n3_79332 = ({ const Value t179750[] = {sd_79331, k_79330, X_79327, Value(((num(z_79328) * 0.42) + 230.0)), Value(((num(z_79328) * 0.15) + 70.0)), Value(((num(z_79328) * 0.05) + 22.0))}; call(G.N34_3156, undefined, t179750, uint32_t(6)); }); double S37_79333 = (84.0 + (16.0 * num(({ const Value t179751[] = {sd_79331, Value(620.0), Value((num(X_79327) / 700.0))}; call(G.noise_225, undefined, t179751, uint32_t(3)); }))));
if (less(z_79328, Value(S37_79333), 0)) {
return ({ Value t179754 = ({ const Value t179752[] = {Value((num(base10_79329) - 0.6)), Value(0.7), ({ const Value t179753[] = {z_79328, Value(66.0), Value((S37_79333 + 4.0))}; call(G.ease_223, undefined, t179753, uint32_t(3)); })}; call(G.mix3_221, undefined, t179752, uint32_t(3)); }); add(t179754, Value((0.2 * num(n3_79332)))); });
}
if (less(z_79328, Value(1500.0), 0)) {
{
double cape2_79334 = (less(z_79328, Value(400.0), 1) ? (num(({ const Value t179755[] = {sd_79331, add(k_79330, Value(200.0)), Value((num(X_79327) / ((num(z_79328) * 0.5) + 420.0)))}; call(G.noise_225, undefined, t179755, uint32_t(3)); })) - 0.34) : (-1.0));
return Value(((cape2_79334 > 0.0) ? (((1.0 - std::exp(((-cape2_79334) * 5.0))) * 70.0) * (0.7 + (0.5 * num(n3_79332)))) : (-8.0)));
}
}
return Value(({ double t179758 = (14.0 + ({ double t179757 = (less(z_79328, Value(3000.0), 1) ? 150.0 : 90.0); (t179757 * num(({ const Value t179756[] = {sd_79331, add(k_79330, Value(100.0)), X_79327, Value(((num(z_79328) * 0.3) + 300.0))}; call(G.ribs2_3158, undefined, t179756, uint32_t(4)); }))); })); (t179758 + (less(z_79328, Value(7000.0), 1) ? 130.0 : 0.0)); }));
}
// SHORE2 99657
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79335 = c[0]; Value X_79336 = c[1]; 
return Value(({ double t179761 = (92.0 + (14.0 * num(({ const Value t179759[] = {sd_79335, Value(620.0), Value((num(X_79336) / 420.0))}; call(G.noise_225, undefined, t179759, uint32_t(3)); })))); (t179761 + (5.0 * num(({ const Value t179760[] = {sd_79335, Value(621.0), Value((num(X_79336) / 120.0))}; call(G.noise_225, undefined, t179760, uint32_t(3)); })))); }));
}
// lettersWide 102758
Value w13283(const Call& c) { (void)c;     Value t_80116 = c[0]; Value h4_80117 = c[1]; 
return Value(((num(({ const Value t180925 = ({ Arr* t180924 = array(1); spread(t180924, t_80116); Value{t180924}; }); ({ const Value t180926[] = {Value(function(w13284, "", 2, {}, 2)), Value((-1.4))}; invoke(t180925, NM(498), SITE(119276), t180926, uint32_t(2)); }); })) * num(h4_80117)) / 6.0));
}
// turn 103066
Value w13325(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_80387 = c[0]; Value X_80388 = c[1]; Value d_80389 = c[2]; Value a2_80390 = c[3]; 
double u_80391 = std::cos(num(a2_80390)); double v_80392 = std::sin(num(a2_80390));
{ Value i_80393 = i0_80387;
for (; ({ Value t181403 = i_80393; less(t181403, lengthOf(get(self, NM(181), SITE(119531)), SITE(119532)), 0); }); (i_80393 = Value((num(i_80393) + 1.0)))) {
{
Value f3_80394 = ({ Value t181404 = get(self, NM(181), SITE(119533)); element(t181404, i_80393); });
(void)({ const Value t181407 = ({ const Value t181405 = get(f3_80394, NM(221), SITE(119534)); ({ const Value t181406[] = {Value(function(w13326, "", 1, {X_80388, Value(u_80391), d_80389, Value(v_80392)}, 2))}; invoke(t181405, NM(16), SITE(119535), t181406, uint32_t(1)); }); }); set(f3_80394, NM(221), t181407, SITE(119536)); t181407; });
(void)({ const Value t181412 = ({ const Value t181408 = global(NM(14), SITE(119537)); ({ Arr* t181409 = array(1); spread(t181409, ({ const Value t181410 = get(f3_80394, NM(221), SITE(119538)); ({ const Value t181411[] = {Value(function(w13327, "", 1, {}, 2))}; invoke(t181410, NM(16), SITE(119539), t181411, uint32_t(1)); }); })); const Value t181409r = invoke(t181408, NM(287), SITE(119540), t181409->a, uint32_t(t181409->n)); keep(t181409); t181409r; }); }); set(f3_80394, NM(217), t181412, SITE(119541)); t181412; });
}
} }
return undefined;
}
// container 103427
Value w13354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80648 = c[0]; Value d_80649 = c[1]; Value y_80650 = c[2]; Value c2_80651 = c[3]; Value t181979 = c[4]; if (t181979.undef()) t181979 = Value(12.2); Value long5_80652 = t181979; 
(void)({ const Value t181980 = self; ({ const Value t181981[] = {X_80648, add(X_80648, long5_80652), d_80649, add(d_80649, Value(2.44)), y_80650, add(y_80650, Value(2.59)), c2_80651}; invoke(t181980, NM(82), SITE(119784), t181981, uint32_t(7)); }); });
double m3_80653 = Jround((num(long5_80652) / 0.6));
{ double i_80654 = 0.0;
for (; (i_80654 < m3_80653); (i_80654 = (i_80654 + 1.0))) {
(void)({ const Value t181983 = self; ({ const Value t181984[] = {add(X_80648, Value((((i_80654 + 0.3) * num(long5_80652)) / m3_80653))), add(X_80648, Value((((i_80654 + 0.62) * num(long5_80652)) / m3_80653))), add(y_80650, Value(0.18)), add(y_80650, Value(2.42)), Value((num(d_80649) - 0.015)), ({ const Value t181985[] = {c2_80651, Value(0.8)}; call(G.dim6_3304, undefined, t181985, uint32_t(2)); })}; invoke(t181983, NM(341), SITE(119785), t181984, uint32_t(6)); }); });
} }
(void)({ const Value t181986 = self; ({ const Value t181987[] = {X_80648, add(X_80648, long5_80652), y_80650, add(y_80650, Value(0.13)), Value((num(d_80649) - 0.02)), ({ const Value t181988[] = {c2_80651, Value(0.7)}; call(G.dim6_3304, undefined, t181988, uint32_t(2)); })}; invoke(t181986, NM(341), SITE(119786), t181987, uint32_t(6)); }); });
(void)({ const Value t181989 = self; ({ const Value t181990[] = {X_80648, add(X_80648, long5_80652), add(y_80650, Value(2.46)), add(y_80650, Value(2.59)), Value((num(d_80649) - 0.02)), ({ const Value t181991[] = {c2_80651, Value(1.02)}; call(G.dim6_3304, undefined, t181991, uint32_t(2)); })}; invoke(t181989, NM(341), SITE(119787), t181990, uint32_t(6)); }); });
return undefined;
}
// line8 103573
Value f13374(Value X_80781, Value Y_80782, double d_80783, double y02_80784, double y12_80785, double sag_80786, double w_80787, Value c2_80788, Value K_80750) { 
double m3_80789 = (num(add(X_80781, Y_80782)) / 2.0); double y_80790 = (((y02_80784 + y12_80785) / 2.0) - sag_80786);
(void)({ const Value t182207 = K_80750; ({ const Value t182208[] = {X_80781, Value(y02_80784), Value(d_80783), Value(m3_80789), Value(y_80790), Value(d_80783), Value(w_80787), c2_80788}; invoke(t182207, NM(576), SITE(119885), t182208, uint32_t(8)); }); });
(void)({ const Value t182209 = K_80750; ({ const Value t182210[] = {Value(m3_80789), Value(y_80790), Value(d_80783), Y_80782, Value(y12_80785), Value(d_80783), Value(w_80787), c2_80788}; invoke(t182209, NM(576), SITE(119886), t182210, uint32_t(8)); }); });
return undefined;
}
// function 106411
Value w13669(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0];  Value f3_82333 = c[0]; 
return add(({ const Value t185465[] = {f3_82333}; call(o_82317, undefined, t185465, uint32_t(1)); }), Value(2.2));
}
// function 106451
Value w13691(const Call& c) { (void)c;   const Value h4_82410 = c.fn->held_()[0];  Value s2_82420 = c[0]; 
return Value((less(s2_82420, add(get(h4_82410, NM(95), SITE(121826)), Value(12.0)), 1) && less(s2_82420, Value((num(get(h4_82410, NM(96), SITE(121827))) - 12.0)), 0)));
}
// stale 106609
Value w13736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_82639 = c[0]; 
return Value((std::fabs(({ Value t185805 = ({ const Value t185801 = get(i_82639, NM(115), SITE(122009)); !t185801.none() ? t185801 : Value(0.0); }); (num(t185805) - num(({ const Value t185804 = ({ const Value t185802 = self; ({ const Value t185803[] = {get(i_82639, NM(83), SITE(122010))}; invoke(t185802, NM(3146), SITE(122011), t185803, uint32_t(1)); }); }); !t185804.none() ? t185804 : Value(0.0); }))); })) > 0.05));
}
// function 110702
Value w13983(const Call& c) { (void)c;     Value i_83660 = c[0]; 
return Value(equal(get(i_83660, NM(56), SITE(124013)), TX(56)));
}
// function 111483
Value w14147(const Call& c) { (void)c;     Value p_84483 = c[0]; Value q2_84484 = c[1]; 
return Value(({ Value t189479 = element(p_84483, 0.0); (num(t189479) - num(element(q2_84484, 0.0))); }));
}
// stamp 111498
Value w14149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84491 = c[0]; Value out10_84492 = c[1]; Value t189490 = c[2]; if (t189490.undef()) t189490 = Value(2.0); Value level2_84493 = t189490; 
Value slope2_84494 = (equal(get(i_84491, NM(56), SITE(125234)), TX(662)) ? Value(function(w14150, "", 1, {i_84491, self}, 2)) : (equal(get(i_84491, NM(56), SITE(125233)), TX(1966)) ? Value(function(w14151, "", 1, {i_84491, self}, 2)) : null)); Value f3_84495 = element(element(G.LEVELS2_3567, level2_84493), 1.0); Value old3_84497 = get(i_84491, NM(1728), SITE(125235)); Value opt_84498 = made(SHAPE(2024), {get(self, NM(332), SITE(125236)), (truthy(get(i_84491, NM(385), SITE(125238))) ? null : get(i_84491, NM(82), SITE(125237))), Value((!!truthy(get(i_84491, NM(381), SITE(125239))) && !truthy(get(i_84491, NM(385), SITE(125240))))), ({ const bool t189498 = !truthy(get(i_84491, NM(381), SITE(125241))); !t189498 ? Value(t189498) : ((equal(get(i_84491, NM(56), SITE(125255)), TX(662)) || equal(get(i_84491, NM(56), SITE(125256)), TX(1966))) ? ({ const Value t189491[] = {get(i_84491, NM(56), SITE(125242)), slope2_84494}; call(G.read3_3438, undefined, t189491, uint32_t(2)); }) : ((equal(get(i_84491, NM(56), SITE(125253)), TX(1136)) || equal(get(i_84491, NM(56), SITE(125254)), TX(1163))) ? ({ const Value t189492[] = {get(i_84491, NM(56), SITE(125243))}; call(G.read3_3438, undefined, t189492, uint32_t(1)); }) : (equal(get(i_84491, NM(56), SITE(125252)), TX(4192)) ? ({ const Value t189493[] = {get(get(i_84491, NM(554), SITE(125244)), NM(85), SITE(125245))}; call(G.read3_3438, undefined, t189493, uint32_t(1)); }) : (truthy(({ const bool t189497 = equal(get(i_84491, NM(56), SITE(125248)), TX(8808)); !t189497 ? Value(t189497) : ({ const Value t189495 = G.HUTS_3212; ({ const Value t189496[] = {get(get(i_84491, NM(554), SITE(125249)), NM(64), SITE(125250))}; invoke(t189495, NM(57), SITE(125251), t189496, uint32_t(1)); }); }); })) ? ({ const Value t189494[] = {get(get(i_84491, NM(554), SITE(125246)), NM(64), SITE(125247))}; call(G.read3_3438, undefined, t189494, uint32_t(1)); }) : null)))); })});
(void)({ const bool t189499 = true; set(i_84491, NM(860), Value(t189499), SITE(125257)); t189499; });
(void)({ const Value t189500 = level2_84493; set(i_84491, NM(422), t189500, SITE(125258)); t189500; });
(void)({ const bool t189501 = false; set(i_84491, NM(385), Value(t189501), SITE(125259)); t189501; });
Value w_84499 = get(self, NM(4), SITE(125260)); Value st4_84500 = get(self, NM(121), SITE(125261)); Value paint4_84501 = Value(function(w14153, "paint4", 2, {st4_84500, i_84491, opt_84498, f3_84495, old3_84497}, 2));
Value m0_84502 = get(i_84491, NM(235), SITE(125262)); Value g0_84503 = get(i_84491, NM(253), SITE(125263)); Value c0_84504 = get(i_84491, NM(1035), SITE(125264)); Value h0_84505 = get(i_84491, NM(444), SITE(125265));
(void)({ const Value t189505 = ({ const Value t189504 = ({ const Value t189503 = ({ const Value t189502 = null; set(i_84491, NM(444), t189502, SITE(125266)); t189502; }); set(i_84491, NM(1035), t189503, SITE(125267)); t189503; }); set(i_84491, NM(253), t189504, SITE(125268)); t189504; }); set(i_84491, NM(235), t189505, SITE(125269)); t189505; });
{ Finally fin_189506([&] {
(void)({ const Value t189507 = get(self, NM(312), SITE(125270)); ({ const Value t189508[] = {m0_84502}; invoke(t189507, NM(470), SITE(125271), t189508, uint32_t(1)); }); });
(void)({ const Value t189509 = get(self, NM(312), SITE(125272)); ({ const Value t189510[] = {g0_84503}; invoke(t189509, NM(470), SITE(125273), t189510, uint32_t(1)); }); });
(void)({ const Value t189511 = get(self, NM(312), SITE(125274)); ({ const Value t189512[] = {c0_84504}; invoke(t189511, NM(470), SITE(125275), t189512, uint32_t(1)); }); });
(void)({ const Value t189513 = get(self, NM(312), SITE(125276)); ({ const Value t189514[] = {h0_84505}; invoke(t189513, NM(470), SITE(125277), t189514, uint32_t(1)); }); });
});
try {
if (equal(get(i_84491, NM(56), SITE(125278)), TX(661))) {
{
Value c3_84524 = ({ Value t189516 = get(i_84491, NM(37), SITE(125279)); f4196(t189516, get(i_84491, NM(36), SITE(125280))); }); Value t_84525 = ({ const Value t189517 = get(self, NM(312), SITE(125281)); ({ const Value t189518[] = {Value(256.0), Value(128.0)}; invoke(t189517, NM(1321), SITE(125282), t189518, uint32_t(2)); }); });
(void)({ const Value t189519 = get(self, NM(312), SITE(125283)); ({ const Value t189520[] = {t_84525, c3_84524}; invoke(t189519, NM(161), SITE(125284), t189520, uint32_t(2)); }); });
(void)({ const Value t189521 = made(SHAPE(2025), {t_84525, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w14154, "free", 0, {t_84525, self}, 2))}); set(i_84491, NM(1728), t189521, SITE(125285)); t189521; });
Value p2_84526 = ({ const Value t189522 = self; ({ const Value t189523[] = {get(i_84491, NM(83), SITE(125286)), out10_84492}; invoke(t189522, NM(173), SITE(125287), t189523, uint32_t(2)); }); });
(void)({ const Value t189524 = self; ({ const Value t189525[] = {i_84491, out10_84492, p2_84526, (less(get(i_84491, NM(84), SITE(125290)), Value(0.0), 0) ? Value(((-num(get(p2_84526, NM(1664), SITE(125288)))) - 1.3)) : add(get(p2_84526, NM(1665), SITE(125289)), Value(1.3))), get(p2_84526, NM(200), SITE(125291))}; invoke(t189524, NM(632), SITE(125292), t189525, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125293)), TX(1229))) {
{
Value Q3_84527 = ({ const Value t189526 = w_84499; ({ const Value t189527[] = {get(i_84491, NM(83), SITE(125294))}; invoke(t189526, NM(116), SITE(125295), t189527, uint32_t(1)); }); }); Value z_84528 = ({ Value t189532 = ({ const Value t189528[] = {Q3_84527}; call(G.farOf_238, undefined, t189528, uint32_t(1)); }); add(t189532, ({ const Value t189529[] = {Q3_84527, Value((-1.0)), ({ const Value t189530 = get(self, NM(84), SITE(125296)); ({ const Value t189531[] = {get(i_84491, NM(83), SITE(125297)), Value((-1.0))}; invoke(t189530, NM(505), SITE(125298), t189531, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t189529, uint32_t(3)); })); }); Value H7_84529 = ({ const Value t189533 = w_84499; ({ const Value t189534[] = {get(i_84491, NM(83), SITE(125299))}; invoke(t189533, NM(40), SITE(125300), t189534, uint32_t(1)); }); });
(void)({ const Value t189536 = ({ Value t189535 = made(SHAPE(2026), {get(i_84491, NM(83), SITE(125301)), z_84528, H7_84529, Value(15.0), Value(5.0), Value(256.0)}); f14153(t189535, Value(function(w14155, "", 1, {i_84491}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189536, SITE(125302)); t189536; });
if (!truthy(get(i_84491, NM(1728), SITE(125303)))) {
return undefined;
}
Value p2_84530 = ({ const Value t189537 = self; ({ const Value t189538[] = {get(i_84491, NM(83), SITE(125304)), out10_84492}; invoke(t189537, NM(173), SITE(125305), t189538, uint32_t(2)); }); }); Value o_84531 = ({ const Value t189539 = self; ({ const Value t189540[] = {get(i_84491, NM(83), SITE(125306)), p2_84530, get(get(i_84491, NM(1728), SITE(125307)), NM(222), SITE(125308)), ({ const Value t189541[] = {Q3_84527, Value(1.0), ({ const Value t189542 = get(self, NM(84), SITE(125309)); ({ const Value t189543[] = {get(i_84491, NM(83), SITE(125310)), Value(1.0)}; invoke(t189542, NM(505), SITE(125311), t189543, uint32_t(2)); }); })}; call(G.signOff_983, undefined, t189541, uint32_t(3)); }), out10_84492}; invoke(t189539, NM(3196), SITE(125312), t189540, uint32_t(5)); }); });
if (truthy(({ const bool t189545 = !truthy(get(self, NM(325), SITE(125313))); !t189545 ? Value(t189545) : ({ const Value t189544[] = {w_84499, get(i_84491, NM(83), SITE(125314))}; call(G.at8_3282, undefined, t189544, uint32_t(2)); }); }))) {
{
(void)({ const Value t189546 = self; ({ const Value t189547[] = {i_84491, out10_84492, p2_84530, ({ Value t189548 = add(get(p2_84530, NM(1665), SITE(125315)), Value(0.25)); add(t189548, Value(Jmax(0.0, ((-num(get(get(i_84491, NM(1728), SITE(125316)), NM(222), SITE(125317)))) - 0.85)))); }), get(p2_84530, NM(200), SITE(125318)), Value(false), Value((-0.7))}; invoke(t189546, NM(632), SITE(125319), t189547, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t189549 = self; ({ const Value t189550[] = {i_84491, out10_84492, p2_84530, o_84531, get(p2_84530, NM(200), SITE(125320)), Value(false), Value(({ Value t189557 = ({ const Value t189551 = self; ({ const Value t189552[] = {p2_84530, add(o_84531, get(get(i_84491, NM(1728), SITE(125321)), NM(222), SITE(125322)))}; invoke(t189551, NM(2168), SITE(125323), t189552, uint32_t(2)); }); }); Value t189558 = ({ const Value t189553 = self; ({ const Value t189554[] = {p2_84530, o_84531}; invoke(t189553, NM(2168), SITE(125324), t189554, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t189557)), num(t189558)), num(({ const Value t189555 = self; ({ const Value t189556[] = {p2_84530, add(o_84531, get(get(i_84491, NM(1728), SITE(125325)), NM(223), SITE(125326)))}; invoke(t189555, NM(2168), SITE(125327), t189556, uint32_t(2)); }); }))); }))}; invoke(t189549, NM(632), SITE(125328), t189550, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125329)), TX(2412))) {
{
(void)({ const Value t189562 = ({ Value t189561 = made(SHAPE(2027), {Value((num(get(get(i_84491, NM(110), SITE(125330)), NM(77), SITE(125331))) - 58.0)), Value(26.3), ({ const Value t189559 = w_84499; ({ const Value t189560[] = {Value((num(get(get(i_84491, NM(110), SITE(125332)), NM(77), SITE(125333))) - 58.0))}; invoke(t189559, NM(40), SITE(125334), t189560, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f14153(t189561, Value(function(w14157, "", 1, {i_84491}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189562, SITE(125335)); t189562; });
if (!truthy(get(i_84491, NM(1728), SITE(125336)))) {
return undefined;
}
Value p2_84533 = ({ const Value t189563 = self; ({ const Value t189564[] = {get(i_84491, NM(83), SITE(125337)), out10_84492}; invoke(t189563, NM(173), SITE(125338), t189564, uint32_t(2)); }); });
(void)({ const Value t189565 = self; ({ const Value t189566[] = {i_84491, out10_84492, p2_84533, Value(({ Value t189567 = add(get(p2_84533, NM(1665), SITE(125339)), Value(1.4)); (num(t189567) - num(get(get(i_84491, NM(1728), SITE(125340)), NM(222), SITE(125341)))); })), ({ const Value t189568 = self; ({ const Value t189569[] = {p2_84533, Value(1.0), Value(({ Value t189570 = add(get(p2_84533, NM(1665), SITE(125342)), Value(1.4)); (num(t189570) - num(get(get(i_84491, NM(1728), SITE(125343)), NM(222), SITE(125344)))); })), get(i_84491, NM(83), SITE(125345))}; invoke(t189568, NM(1166), SITE(125346), t189569, uint32_t(4)); }); })}; invoke(t189565, NM(632), SITE(125347), t189566, uint32_t(5)); }); });
return undefined;
}
}
if ((equal(get(i_84491, NM(56), SITE(125348)), TX(1136)) || equal(get(i_84491, NM(56), SITE(125349)), TX(1163)))) {
{
bool shop2_84535 = equal(get(i_84491, NM(56), SITE(125350)), TX(1136)); Value H7_84536 = ({ const Value t189571 = w_84499; ({ const Value t189572[] = {get(i_84491, NM(553), SITE(125351))}; invoke(t189571, NM(40), SITE(125352), t189572, uint32_t(1)); }); });
(void)({ const Value t189574 = ({ Value t189573 = made(SHAPE(2028), {get(i_84491, NM(553), SITE(125353)), (shop2_84535 ? Value(25.0) : get(G.WC_1083, NM(108), SITE(125354))), H7_84536, Value(26.0), Value(3.0), Value((shop2_84535 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_84535)}); f14153(t189573, Value(function(w14158, "", 1, {Value(shop2_84535), i_84491, H7_84536}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189574, SITE(125355)); t189574; });
if ((!truthy(get(i_84491, NM(1728), SITE(125356))) || !truthy(f4063(i_84491, get(i_84491, NM(56), SITE(125357)), undefined)))) {
return undefined;
}
(void)({ const Value t189576 = i_84491; Value t189575 = get(t189576, NM(929), SITE(125358)); if (!truthy(t189575)) { t189575 = ({ Value t189579 = get(i_84491, NM(553), SITE(125360)); Value t189580 = (shop2_84535 ? Value(G.SHOP2_3356) : get(G.WC_1083, NM(108), SITE(125361))); Value t189581 = listed({(shop2_84535 ? ({ const Value t189577[] = {w_84499, get(i_84491, NM(110), SITE(125362))}; call(G.doorOf_1070, undefined, t189577, uint32_t(2)); }) : Value(({ Value t189578 = get(G.WC_1083, NM(861), SITE(125363)); (num(t189578) - num(get(G.WC_1083, NM(553), SITE(125364)))); })))}); f4093(self, i_84491, out10_84492, t189579, t189580, (shop2_84535 ? 1.0 : (-1.0)), t189581, get(i_84491, NM(111), SITE(125365))); }); set(t189576, NM(929), t189575, SITE(125359)); } t189575; });
(void)f4105(self, i_84491, out10_84492, get(i_84491, NM(929), SITE(125366)));
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125367)), TX(662))) {
{
Value H7_84538 = ({ const Value t189582 = get(self, NM(3095), SITE(125368)); ({ const Value t189583[] = {get(i_84491, NM(1776), SITE(125369)), get(i_84491, NM(108), SITE(125370))}; invoke(t189582, NM(53), SITE(125371), t189583, uint32_t(2)); }); });
(void)({ const Value t189585 = ({ Value t189584 = made(SHAPE(2029), {get(i_84491, NM(1776), SITE(125372)), get(i_84491, NM(108), SITE(125373)), H7_84538, Value(2.2), Value((less(get(i_84491, NM(108), SITE(125374)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_84491, NM(108), SITE(125376)), Value(240.0), 0) && less(get(i_84491, NM(428), SITE(125377)), Value(120.0), 0)) ? 512.0 : (less(get(i_84491, NM(108), SITE(125375)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_84491, NM(770), SITE(125378)), Value(0.5)), get(i_84491, NM(428), SITE(125379)), Value((less(get(i_84491, NM(108), SITE(125382)), Value(200.0), 0) ? 4.0 : (less(get(i_84491, NM(108), SITE(125381)), Value(300.0), 0) ? 2.4 : (less(get(i_84491, NM(108), SITE(125380)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_84491, NM(108), SITE(125383)), Value(600.0), 0))}); f14153(t189584, Value(function(w14159, "", 1, {i_84491}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189585, SITE(125384)); t189585; });
if (!truthy(get(i_84491, NM(1728), SITE(125385)))) {
return undefined;
}
Value solid3_84539 = ({ const bool t189586 = less(get(i_84491, NM(108), SITE(125386)), Value(600.0), 0); !t189586 ? Value(t189586) : f4063(i_84491, TX(662), slope2_84494); });
(void)({ const Value t189587 = self; ({ const Value t189588[] = {i_84491, out10_84492, H7_84538, solid3_84539}; invoke(t189587, NM(3197), SITE(125387), t189588, uint32_t(4)); }); });
if (truthy(solid3_84539)) {
(void)f4105(self, i_84491, out10_84492, ({ const Value t189590 = i_84491; Value t189589 = get(t189590, NM(929), SITE(125388)); if (!truthy(t189589)) { t189589 = ({ Value t189591 = get(i_84491, NM(770), SITE(125390)); Value t189592 = Value(function(w14160, "", 0, {i_84491}, 2)); Value t189593 = Value(function(w14161, "", 3, {i_84491, self}, 2)); f4083(self, i_84491, out10_84492, t189591, t189592, t189593, Value(function(w14162, "", 1, {i_84491, H7_84538, self}, 2))); }); set(t189590, NM(929), t189589, SITE(125389)); } t189589; }));
}
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125391)), TX(664))) {
{
(void)({ const Value t189594 = get(self, NM(325), SITE(125392)); ({ const Value t189595[] = {self, i_84491, out10_84492, paint4_84501}; invoke(t189594, NM(359), SITE(125393), t189595, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125394)), TX(1966))) {
{
Value X2_84545 = add(get(i_84491, NM(1776), SITE(125395)), Value(25.0)); Value face4_84546 = ({ const Value t189596 = get(i_84491, NM(644), SITE(125396)); truthy(t189596) ? t189596 : get(get(get(st4_84500, NM(4), SITE(125397)), NM(78), SITE(125398)), NM(3198), SITE(125399)); }); Value z_84547 = (truthy(get(i_84491, NM(644), SITE(125407))) ? get(get(i_84491, NM(644), SITE(125400)), NM(108), SITE(125401)) : (truthy(face4_84546) ? ({ const Value t189597 = face4_84546; ({ const Value t189598[] = {({ const Value t189599 = w_84499; ({ const Value t189600[] = {add(X2_84545, Value((truthy(get(i_84491, NM(97), SITE(125404))) ? (num(({ Value t189601 = element(get(i_84491, NM(97), SITE(125402)), 0.0); add(t189601, element(get(i_84491, NM(97), SITE(125403)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t189599, NM(87), SITE(125405), t189600, uint32_t(1)); }); })}; invoke(t189597, NM(108), SITE(125406), t189598, uint32_t(1)); }); }) : Value(60.0))); Value H7_84548 = ({ const Value t189602 = w_84499; ({ const Value t189603[] = {X2_84545}; invoke(t189602, NM(40), SITE(125408), t189603, uint32_t(1)); }); });
(void)({ const Value t189605 = ({ Value t189604 = made(SHAPE(2030), {X2_84545, z_84547, H7_84548, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_84491, NM(1823), SITE(125409)))), Value(25.2), Value(!truthy(get(i_84491, NM(644), SITE(125410)))), Value(!truthy(get(i_84491, NM(644), SITE(125411))))}); f14153(t189604, Value(function(w14163, "", 1, {face4_84546, st4_84500}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189605, SITE(125412)); t189605; });
if (!truthy(get(i_84491, NM(1728), SITE(125413)))) {
return undefined;
}
if (truthy(get(get(i_84491, NM(1728), SITE(125414)), NM(341), SITE(125415)))) {
(void)({ const Value t189606 = get(get(i_84491, NM(1728), SITE(125416)), NM(341), SITE(125417)); set(i_84491, NM(1823), t189606, SITE(125418)); t189606; });
}
(void)({ Value t189608 = get(i_84491, NM(1728), SITE(125420)); ({ const Value t189607 = get(i_84491, NM(1823), SITE(125419)); set(t189608, NM(341), t189607, SITE(125421)); t189607; }); });
Value solid3_84549 = ({ const bool t189609 = !truthy(get(i_84491, NM(644), SITE(125422))); !t189609 ? Value(t189609) : f4063(i_84491, TX(1966), slope2_84494); });
if ((!truthy(solid3_84549) && !truthy(get(i_84491, NM(644), SITE(125423))))) {
{
(void)({ const Value t189610 = get(i_84491, NM(1728), SITE(125424)); invoke(t189610, NM(470), SITE(125425), nullptr, uint32_t(0)); });
(void)({ const Value t189611 = null; set(i_84491, NM(1728), t189611, SITE(125426)); t189611; });
(void)({ const bool t189612 = true; set(i_84491, NM(1733), Value(t189612), SITE(125427)); t189612; });
return undefined;
}
}
(void)({ const Value t189613 = self; ({ const Value t189614[] = {i_84491, out10_84492, solid3_84549}; invoke(t189613, NM(1380), SITE(125428), t189614, uint32_t(3)); }); });
if (truthy(solid3_84549)) {
{
(void)({ const Value t189616 = i_84491; Value t189615 = get(t189616, NM(929), SITE(125429)); if (!truthy(t189615)) { t189615 = ({ Value t189617 = Value(function(w14164, "", 1, {i_84491}, 2)); Value t189618 = Value(function(w14165, "", 1, {}, 2)); f4083(self, i_84491, out10_84492, Value(50.0), t189617, t189618, Value(function(w14166, "", 1, {w_84499, X2_84545, H7_84548}, 2))); }); set(t189616, NM(929), t189615, SITE(125430)); } t189615; });
if (truthy(get(i_84491, NM(97), SITE(125431)))) {
(void)({ Value t189620 = get(i_84491, NM(929), SITE(125433)); ({ const Value t189619 = get(i_84491, NM(97), SITE(125432)); set(t189620, NM(97), t189619, SITE(125434)); t189619; }); });
}
(void)f4105(self, i_84491, out10_84492, get(i_84491, NM(929), SITE(125435)));
if (!truthy(get(i_84491, NM(444), SITE(125436)))) {
{
(void)({ const Value t189621 = get(self, NM(312), SITE(125437)); ({ const Value t189622[] = {get(i_84491, NM(235), SITE(125438))}; invoke(t189621, NM(470), SITE(125439), t189622, uint32_t(1)); }); });
(void)({ const Value t189623 = get(self, NM(312), SITE(125440)); ({ const Value t189624[] = {get(i_84491, NM(1035), SITE(125441))}; invoke(t189623, NM(470), SITE(125442), t189624, uint32_t(1)); }); });
(void)({ const Value t189625 = get(i_84491, NM(1728), SITE(125443)); invoke(t189625, NM(470), SITE(125444), nullptr, uint32_t(0)); });
(void)({ const Value t189628 = ({ const Value t189627 = ({ const Value t189626 = null; set(i_84491, NM(1728), t189626, SITE(125445)); t189626; }); set(i_84491, NM(1035), t189627, SITE(125446)); t189627; }); set(i_84491, NM(235), t189628, SITE(125447)); t189628; });
(void)({ const bool t189629 = true; set(i_84491, NM(1733), Value(t189629), SITE(125448)); t189629; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_84491, NM(56), SITE(125449)), TX(3634))) {
{
Value X2_84554 = add(get(i_84491, NM(1776), SITE(125450)), Value(25.0)); Value G16_84555 = get(i_84491, NM(425), SITE(125451));
(void)({ const Value t189633 = ({ Value t189632 = made(SHAPE(2031), {X2_84554, Value(47.0), ({ const Value t189630 = w_84499; ({ const Value t189631[] = {X2_84554}; invoke(t189630, NM(40), SITE(125452), t189631, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G16_84555) * 1.2))), Value(4.7), Value(17.0)})}); f14153(t189632, Value(function(w14167, "", 1, {st4_84500}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189633, SITE(125453)); t189633; });
if (truthy(get(i_84491, NM(1728), SITE(125454)))) {
(void)({ const Value t189634 = self; ({ const Value t189635[] = {i_84491, out10_84492}; invoke(t189634, NM(3199), SITE(125455), t189635, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t189639 = (equal(get(i_84491, NM(56), SITE(125456)), TX(8808)) && !truthy(get(i_84491, NM(3195), SITE(125457)))); !t189639 ? Value(t189639) : ({ const Value t189638 = get(get(i_84491, NM(554), SITE(125458)), NM(1384), SITE(125459)); truthy(t189638) ? t189638 : ({ const Value t189636 = G.LIVE3_3340; ({ const Value t189637[] = {get(get(i_84491, NM(554), SITE(125460)), NM(64), SITE(125461))}; invoke(t189636, NM(57), SITE(125462), t189637, uint32_t(1)); }); }); }); }))) {
{
Value q3_84557 = get(i_84491, NM(554), SITE(125463)); Value p2_84558 = ({ const Value t189640 = self; ({ const Value t189641[] = {get(i_84491, NM(83), SITE(125464)), out10_84492}; invoke(t189640, NM(173), SITE(125465), t189641, uint32_t(2)); }); }); Value edge5_84559 = (less(get(i_84491, NM(84), SITE(125468)), Value(0.0), 0) ? get(p2_84558, NM(1664), SITE(125466)) : get(p2_84558, NM(1665), SITE(125467))); Value z0_84560 = (less(get(i_84491, NM(84), SITE(125470)), Value(0.0), 0) ? add(Value(30.0), get(p2_84558, NM(1664), SITE(125469))) : Value(35.6)); double lat2_84561 = ({ Value t189645 = get(i_84491, NM(84), SITE(125471)); (num(t189645) * num(add(edge5_84559, (truthy(get(q3_84557, NM(1384), SITE(125478))) ? get(q3_84557, NM(854), SITE(125472)) : Value(({ double t189644 = (truthy(({ const Value t189642 = get(self, NM(84), SITE(125473)); ({ const Value t189643[] = {get(i_84491, NM(83), SITE(125474)), get(i_84491, NM(84), SITE(125475))}; invoke(t189642, NM(505), SITE(125476), t189643, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t189644, (num(get(q3_84557, NM(108), SITE(125477))) - num(z0_84560))); })))))); }); Value z_84562 = ({ const Value t189646 = self; ({ const Value t189647[] = {p2_84558, Value(lat2_84561)}; invoke(t189646, NM(3098), SITE(125479), t189647, uint32_t(2)); }); }); Value feet3_84563 = Value(array()); Value h4_84564 = ({ const Value t189648 = self; ({ const Value t189649[] = {p2_84558, get(i_84491, NM(84), SITE(125480)), Value(std::fabs(lat2_84561)), get(i_84491, NM(83), SITE(125481))}; invoke(t189648, NM(1166), SITE(125482), t189649, uint32_t(4)); }); });
if ((less(h4_84564, Value((num(get(p2_84558, NM(200), SITE(125483))) - 200.0)), 0) || (less(get(i_84491, NM(84), SITE(125484)), Value(0.0), 0) && !equal(({ const Value t189650 = self; ({ const Value t189651[] = {get(i_84491, NM(83), SITE(125485)), z_84562, h4_84564}; invoke(t189650, NM(1471), SITE(125486), t189651, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t189652 = true; set(i_84491, NM(1733), Value(t189652), SITE(125487)); t189652; });
return undefined;
}
}
{ double k_84565 = (-G.FEET_3341);
for (; ({ double t189654 = k_84565; (t189654 <= G.FEET_3341); }); (k_84565 = (k_84565 + 1.0))) {
{
Value X_84566 = ({ Value t189656 = get(i_84491, NM(83), SITE(125488)); add(t189656, Value(({ double t189655 = k_84565; (t189655 * G.STEP10_3342); }))); }); Value P14_84567 = ({ const Value t189657 = self; ({ const Value t189658[] = {X_84566, out10_84492}; invoke(t189657, NM(173), SITE(125489), t189658, uint32_t(2)); }); }); Value e_84568 = (less(get(i_84491, NM(84), SITE(125492)), Value(0.0), 0) ? get(P14_84567, NM(1664), SITE(125490)) : get(P14_84567, NM(1665), SITE(125491)));
{ double j_84569 = (-G.ROWS6_3343);
for (; ({ double t189660 = j_84569; (t189660 <= G.ROWS6_3343); }); (j_84569 = (j_84569 + 1.0))) {
{
double o_84570 = ({ Value t189662 = get(i_84491, NM(84), SITE(125493)); (num(t189662) * (lat2_84561 + ({ double t189661 = j_84569; (t189661 * G.APART2_3344); }))); });
(void)({ const Value t189663 = feet3_84563; ({ const Value t189664[] = {(less(Value(o_84570), add(e_84568, Value(0.3)), 0) ? get(P14_84567, NM(200), SITE(125494)) : ({ const Value t189665 = self; ({ const Value t189666[] = {P14_84567, get(i_84491, NM(84), SITE(125495)), Value(o_84570), X_84566}; invoke(t189665, NM(1166), SITE(125496), t189666, uint32_t(4)); }); }))}; invoke(t189663, NM(2), SITE(125497), t189664, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_84557, NM(1384), SITE(125498)))) {
{
double N8_84571 = ((2.0 * G.ROWS6_3343) + 1.0);
{ double k_84572 = (G.FEET_3341 - 7.0);
for (; ({ double t189668 = k_84572; (t189668 < (G.FEET_3341 + 7.0)); }); (k_84572 = (k_84572 + 1.0))) {
{ double j_84573 = 1.0;
for (; (j_84573 < (N8_84571 - 2.0)); (j_84573 = (j_84573 + 1.0))) {
{
double a2_84574 = ({ double t189670 = (k_84572 * N8_84571); (t189670 + j_84573); }); Value l_84575 = listed({Value(a2_84574), Value((a2_84574 + 1.0)), Value((a2_84574 + N8_84571)), Value(((a2_84574 + N8_84571) + 1.0))}); Value hs_84576 = ({ const Value t189671 = l_84575; ({ const Value t189672[] = {Value(function(w14168, "", 1, {feet3_84563}, 2))}; invoke(t189671, NM(16), SITE(125499), t189672, uint32_t(1)); }); });
if ((({ Value t189677 = ({ const Value t189673 = global(NM(14), SITE(125500)); ({ Arr* t189674 = array(1); spread(t189674, hs_84576); const Value t189674r = invoke(t189673, NM(288), SITE(125501), t189674->a, uint32_t(t189674->n)); keep(t189674); t189674r; }); }); (num(t189677) - num(({ const Value t189675 = global(NM(14), SITE(125502)); ({ Arr* t189676 = array(1); spread(t189676, hs_84576); const Value t189676r = invoke(t189675, NM(287), SITE(125503), t189676->a, uint32_t(t189676->n)); keep(t189676); t189676r; }); }))); }) > 4.0)) {
{
(void)({ const bool t189678 = true; set(i_84491, NM(1733), Value(t189678), SITE(125504)); t189678; });
return undefined;
}
}
Value X_84577 = ({ Value t189681 = get(i_84491, NM(83), SITE(125505)); add(t189681, Value(({ double t189680 = (({ double t189679 = k_84572; (t189679 - G.FEET_3341); }) + 0.5); (t189680 * G.STEP10_3342); }))); }); Value P14_84578 = ({ const Value t189682 = self; ({ const Value t189683[] = {X_84577, out10_84492}; invoke(t189682, NM(173), SITE(125506), t189683, uint32_t(2)); }); }); double o_84579 = ({ Value t189686 = get(i_84491, NM(84), SITE(125507)); (num(t189686) * (lat2_84561 + ({ double t189685 = (({ double t189684 = j_84573; (t189684 - G.ROWS6_3343); }) + 0.5); (t189685 * G.APART2_3344); }))); });
if (less(Value(o_84579), add((less(get(i_84491, NM(84), SITE(125510)), Value(0.0), 0) ? get(P14_84578, NM(1664), SITE(125508)) : get(P14_84578, NM(1665), SITE(125509))), Value(0.4)), 0)) {
continue;
}
double d_84580 = ({ double t189692 = (num(({ Value t189689 = ({ Value t189688 = ({ Value t189687 = element(hs_84576, 0.0); add(t189687, element(hs_84576, 1.0)); }); add(t189688, element(hs_84576, 2.0)); }); add(t189689, element(hs_84576, 3.0)); })) / 4.0); (t189692 - num(({ const Value t189690 = self; ({ const Value t189691[] = {P14_84578, get(i_84491, NM(84), SITE(125511)), Value(o_84579), X_84577}; invoke(t189690, NM(1166), SITE(125512), t189691, uint32_t(4)); }); }))); });
if ((d_84580 > 0.0)) {
for (Walk t189693(l_84575); t189693.next();) { Value m4_84582 = t189693.now();
(void)({ const Value t189694 = feet3_84563; const Value t189695 = m4_84582; const Value t189696 = element(t189694, t189695); const double t189697 = (num(t189696) - (d_84580 + 0.04)); put(t189694, t189695, Value(t189697)); t189697; });
}
}
}
} }
} }
}
}
(void)({ const Value t189698 = made(SHAPE(2032), {get(q3_84557, NM(77), SITE(125513)), get(q3_84557, NM(108), SITE(125514)), get(q3_84557, NM(110), SITE(125515)), get(q3_84557, NM(64), SITE(125516)), get(i_84491, NM(84), SITE(125517)), Value(lat2_84561), feet3_84563, get(q3_84557, NM(1384), SITE(125518))}); set(i_84491, NM(790), t189698, SITE(125519)); t189698; });
return undefined;
}
}
Value P05_84513 = ({ Value t189700; t189700 = ({ const Value t189701 = get(get(w_84499, NM(78), SITE(125520)), NM(3117), SITE(125521)); if (t189701.none()) goto L189699; element(t189701, get(get(i_84491, NM(554), SITE(125522)), NM(64), SITE(125523))); }); L189699: t189700; });
if (truthy(({ const Value t189703 = P05_84513; !truthy(t189703) ? t189703 : Value(({ Value t189702 = get(i_84491, NM(394), SITE(125524)); equal(t189702, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t189706 = ({ Obj* t189704 = object(2); copyInto(t189704, get(i_84491, NM(554), SITE(125525))); t189704->put(NM(108), ({ const Value t189705[] = {get(i_84491, NM(554), SITE(125526)), get(self, NM(3095), SITE(125527))}; call(P05_84513, undefined, t189705, uint32_t(2)); })); Value{t189704}; }); set(i_84491, NM(554), t189706, SITE(125528)); t189706; });
}
Value q2_84514 = get(i_84491, NM(554), SITE(125529)); Value hut8_84515 = ({ const Value t189713 = ({ const bool t189709 = (equal(get(i_84491, NM(56), SITE(125530)), TX(8808)) && !truthy(get(i_84491, NM(3195), SITE(125531)))); !t189709 ? Value(t189709) : ({ const Value t189707 = G.HUTS_3212; ({ const Value t189708[] = {get(q2_84514, NM(64), SITE(125532))}; invoke(t189707, NM(57), SITE(125533), t189708, uint32_t(1)); }); }); }); !truthy(t189713) ? t189713 : Value(!truthy(({ const bool t189712 = less(get(q2_84514, NM(108), SITE(125534)), Value(60.0), 0); !t189712 ? Value(t189712) : ({ const Value t189710 = get(out10_84492, NM(74), SITE(125535)); ({ const Value t189711[] = {Value(function(w14169, "", 1, {i_84491}, 2))}; invoke(t189710, NM(55), SITE(125536), t189711, uint32_t(1)); }); }); }))); }); Value H6_84516 = ({ const Value t189714 = get(self, NM(3095), SITE(125537)); ({ const Value t189715[] = {get(q2_84514, NM(77), SITE(125538)), get(q2_84514, NM(108), SITE(125539))}; invoke(t189714, NM(53), SITE(125540), t189715, uint32_t(2)); }); }); Value ground5_84517 = (less(get(q2_84514, NM(108), SITE(125543)), Value(53.0), 0) ? ({ const Value t189716 = w_84499; ({ const Value t189717[] = {get(q2_84514, NM(77), SITE(125541))}; invoke(t189716, NM(40), SITE(125542), t189717, uint32_t(1)); }); }) : H6_84516);
(void)({ const Value t189721 = ({ const bool t189720 = equal(get(i_84491, NM(56), SITE(125544)), TX(8808)); t189720 ? Value(t189720) : ({ const Value t189718 = G.LEVEL5_3584; ({ const Value t189719[] = {get(q2_84514, NM(85), SITE(125545))}; invoke(t189718, NM(57), SITE(125546), t189719, uint32_t(1)); }); }); }); set(i_84491, NM(637), t189721, SITE(125547)); t189721; });
Value Q2_84518 = (truthy(({ const Value t189723 = get(i_84491, NM(637), SITE(125548)); !truthy(t189723) ? t189723 : Value(less(get(q2_84514, NM(108), SITE(125549)), Value(53.0), 0)); })) ? ({ Obj* t189722 = object(2); copyInto(t189722, q2_84514); t189722->put(NM(108), Value(53.0)); Value{t189722}; }) : q2_84514); bool sight_84519 = equal(get(i_84491, NM(56), SITE(125550)), TX(4192)); double m3_84520 = Jmax((sight_84519 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_84514, NM(108), SITE(125551)))) * 1.25));
(void)({ const Value t189740 = ({ Value t189739 = made(SHAPE(2033), {get(q2_84514, NM(77), SITE(125552)), get(Q2_84518, NM(108), SITE(125553)), (truthy(({ Value t189727; t189727 = ({ const Value t189728 = get(get(get(get(self, NM(121), SITE(125556)), NM(4), SITE(125557)), NM(78), SITE(125558)), NM(1424), SITE(125559)); if (t189728.none()) goto L189726; ({ const Value t189729[] = {get(q2_84514, NM(85), SITE(125560))}; invoke(t189728, NM(57), SITE(125561), t189729, uint32_t(1)); }); }); L189726: t189727; })) ? ({ const Value t189724 = w_84499; ({ const Value t189725[] = {get(q2_84514, NM(77), SITE(125554))}; invoke(t189724, NM(40), SITE(125555), t189725, uint32_t(1)); }); }) : ground5_84517), Value(m3_84520), Value((sight_84519 ? ({ double t189730 = G.SHARP3_3566; (t189730 / Jmax(200.0, num(get(q2_84514, NM(108), SITE(125562))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t189731 = G.ALONG_3581; ({ const Value t189732[] = {get(q2_84514, NM(85), SITE(125563))}; invoke(t189731, NM(57), SITE(125564), t189732, uint32_t(1)); }); }))), Value((truthy(({ const Value t189733 = G.ALONG_3581; ({ const Value t189734[] = {get(q2_84514, NM(85), SITE(125565))}; invoke(t189733, NM(57), SITE(125566), t189734, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t189738 = hut8_84515; truthy(t189738) ? t189738 : Value(((sight_84519 && !truthy(({ const Value t189735 = G.ALONG_3581; ({ const Value t189736[] = {get(q2_84514, NM(85), SITE(125567))}; invoke(t189735, NM(57), SITE(125568), t189736, uint32_t(1)); }); }))) && !truthy(get(({ const Value t189737[] = {get(q2_84514, NM(85), SITE(125569))}; call(G.hintOf_3439, undefined, t189737, uint32_t(1)); }), NM(637), SITE(125570))))); })}); f14153(t189739, Value(function(w14170, "", 1, {i_84491, Value(sight_84519), q2_84514, ground5_84517, Q2_84518}, 2)), st4_84500, i_84491, opt_84498, f3_84495, old3_84497); }); set(i_84491, NM(1728), t189740, SITE(125571)); t189740; });
if (!truthy(get(i_84491, NM(1728), SITE(125572)))) {
return undefined;
}
if (truthy(({ const Value t189744 = ({ const Value t189743 = ({ const bool t189741 = sight_84519; t189741 ? Value(t189741) : hut8_84515; }); !truthy(t189743) ? t189743 : ({ const Value t189742 = get(get(i_84491, NM(1728), SITE(125573)), NM(1726), SITE(125574)); truthy(t189742) ? t189742 : get(i_84491, NM(381), SITE(125575)); }); }); !truthy(t189744) ? t189744 : f4063(i_84491, (truthy(hut8_84515) ? get(q2_84514, NM(64), SITE(125576)) : get(q2_84514, NM(85), SITE(125577))), undefined); }))) {
{
Value lake4_84585 = (less(get(q2_84514, NM(108), SITE(125581)), Value(53.0), 3) ? ({ const Value t189745 = self; ({ const Value t189746[] = {get(q2_84514, NM(77), SITE(125578)), get(q2_84514, NM(108), SITE(125579)), H6_84516}; invoke(t189745, NM(1471), SITE(125580), t189746, uint32_t(3)); }); }) : null); bool wet7_84586 = !equal(lake4_84585, null); Value isle_84587 = ({ const bool t189748 = (wet7_84586 && sight_84519); !t189748 ? Value(t189748) : get(({ const Value t189747[] = {get(q2_84514, NM(85), SITE(125582))}; call(G.hintOf_3439, undefined, t189747, uint32_t(1)); }), NM(1731), SITE(125583)); });
if ((wet7_84586 && less(get(i_84491, NM(84), SITE(125584)), Value(0.0), 1))) {
{
(void)({ const Value t189749 = get(i_84491, NM(1728), SITE(125585)); invoke(t189749, NM(470), SITE(125586), nullptr, uint32_t(0)); });
(void)({ const Value t189750 = null; set(i_84491, NM(1728), t189750, SITE(125587)); t189750; });
(void)({ const bool t189751 = true; set(i_84491, NM(1733), Value(t189751), SITE(125588)); t189751; });
return undefined;
}
}
(void)({ const Value t189753 = i_84491; Value t189752 = get(t189753, NM(929), SITE(125589)); if (!truthy(t189752)) { t189752 = ({ Value t189756 = ({ const Value t189754 = self; ({ const Value t189755[] = {get(i_84491, NM(83), SITE(125591)), out10_84492}; invoke(t189754, NM(173), SITE(125592), t189755, uint32_t(2)); }); }); Value t189757 = (truthy(hut8_84515) ? get(q2_84514, NM(64), SITE(125593)) : get(q2_84514, NM(85), SITE(125594))); f4068(self, i_84491, out10_84492, t189756, t189757, (truthy(isle_84587) ? add(lake4_84585, Value(0.7)) : (wet7_84586 ? H6_84516 : ({ 0.0; undefined; })))); }); set(t189753, NM(929), t189752, SITE(125590)); } t189752; });
(void)({ const Value t189758 = isle_84587; set(get(i_84491, NM(929), SITE(125595)), NM(1731), t189758, SITE(125596)); t189758; });
(void)f4105(self, i_84491, out10_84492, get(i_84491, NM(929), SITE(125597)));
return undefined;
}
}
Value c2_84521 = get(i_84491, NM(1728), SITE(125598)); Value p_84522 = ({ const Value t189759 = self; ({ const Value t189760[] = {get(i_84491, NM(83), SITE(125599)), out10_84492}; invoke(t189759, NM(173), SITE(125600), t189760, uint32_t(2)); }); }); double half5_84523 = ({ double t189761 = (-num(get(c2_84521, NM(222), SITE(125601)))); Jmax(t189761, num(get(c2_84521, NM(223), SITE(125602)))); });
if (({ Value t189762 = get(i_84491, NM(394), SITE(125603)); equal(t189762, ({ 0.0; undefined; })); })) {
{
Value street9_84588 = ({ const bool t189765 = less(get(q2_84514, NM(108), SITE(125604)), Value(60.0), 0); !t189765 ? Value(t189765) : ({ const Value t189763 = get(out10_84492, NM(74), SITE(125605)); ({ const Value t189764[] = {Value(function(w14171, "", 1, {i_84491}, 2))}; invoke(t189763, NM(55), SITE(125606), t189764, uint32_t(1)); }); }); }); Value z0_84589 = (less(get(i_84491, NM(84), SITE(125608)), Value(0.0), 0) ? add(Value(30.0), get(p_84522, NM(1664), SITE(125607))) : Value(35.6)); double off3_84590 = ({ double t189766 = Jmax(2.0, (num(get(q2_84514, NM(108), SITE(125609))) - num(z0_84589))); (t189766 * (truthy(street9_84588) ? 0.42 : 1.0)); });
Value lat2_84591 = (less(get(i_84491, NM(84), SITE(125612)), Value(0.0), 0) ? Value(((-num(get(p_84522, NM(1664), SITE(125610)))) - off3_84590)) : add(get(p_84522, NM(1665), SITE(125611)), Value(off3_84590)));
Value edge5_84592 = (less(get(i_84491, NM(84), SITE(125615)), Value(0.0), 0) ? get(p_84522, NM(1664), SITE(125613)) : get(p_84522, NM(1665), SITE(125614))); bool wet7_84593 = (!equal(({ const Value t189767 = self; ({ const Value t189768[] = {get(q2_84514, NM(77), SITE(125616)), get(q2_84514, NM(108), SITE(125617)), H6_84516}; invoke(t189767, NM(1471), SITE(125618), t189768, uint32_t(3)); }); }), null) && less(get(q2_84514, NM(108), SITE(125619)), Value(53.0), 3)); Value need3_84594 = ({ Value t189772 = add(edge5_84592, (truthy(get(i_84491, NM(3195), SITE(125625))) ? add(get(G.BAY_970, NM(299), SITE(125620)), Value(0.7)) : Value((truthy(({ const bool t189771 = !sight_84519; !t189771 ? Value(t189771) : ({ const Value t189769 = get(self, NM(84), SITE(125621)); ({ const Value t189770[] = {get(i_84491, NM(83), SITE(125622)), get(i_84491, NM(84), SITE(125623))}; invoke(t189769, NM(505), SITE(125624), t189770, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t189772, Value(Jmin(Jmax(num((less(get(i_84491, NM(84), SITE(125628)), Value(0.0), 0) ? get(c2_84521, NM(223), SITE(125626)) : Value((-num(get(c2_84521, NM(222), SITE(125627))))))), Jmin(half5_84523, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_84591))), need3_84594, 0)) {
(void)(lat2_84591 = Value((num(get(i_84491, NM(84), SITE(125629))) * num(need3_84594))));
}
if ((wet7_84593 && less(get(i_84491, NM(84), SITE(125630)), Value(0.0), 1))) {
{
(void)({ const Value t189773 = get(i_84491, NM(1728), SITE(125631)); invoke(t189773, NM(470), SITE(125632), nullptr, uint32_t(0)); });
(void)({ const Value t189774 = null; set(i_84491, NM(1728), t189774, SITE(125633)); t189774; });
(void)({ const bool t189775 = true; set(i_84491, NM(1733), Value(t189775), SITE(125634)); t189775; });
return undefined;
}
}
Value z_84595 = ({ const Value t189776 = self; ({ const Value t189777[] = {p_84522, lat2_84591}; invoke(t189776, NM(3098), SITE(125635), t189777, uint32_t(2)); }); }); Value h4_84596 = ({ const Value t189778 = self; ({ const Value t189779[] = {p_84522, get(i_84491, NM(84), SITE(125636)), Value(std::fabs(num(lat2_84591))), get(i_84491, NM(83), SITE(125637))}; invoke(t189778, NM(1166), SITE(125638), t189779, uint32_t(4)); }); });
if ((less(get(i_84491, NM(84), SITE(125639)), Value(0.0), 0) && less(h4_84596, Value((num(get(p_84522, NM(200), SITE(125640))) - 200.0)), 0))) {
{
(void)({ const Value t189780 = get(i_84491, NM(1728), SITE(125641)); invoke(t189780, NM(470), SITE(125642), nullptr, uint32_t(0)); });
(void)({ const Value t189781 = null; set(i_84491, NM(1728), t189781, SITE(125643)); t189781; });
(void)({ const bool t189782 = true; set(i_84491, NM(1733), Value(t189782), SITE(125644)); t189782; });
return undefined;
}
}
(void)({ const Value t189783 = lat2_84591; set(i_84491, NM(394), t189783, SITE(125645)); t189783; });
Value W8_84597 = (less(get(i_84491, NM(84), SITE(125648)), Value(0.0), 0) ? ({ const Value t189784 = self; ({ const Value t189785[] = {get(i_84491, NM(83), SITE(125646)), z_84595, h4_84596}; invoke(t189784, NM(1471), SITE(125647), t189785, uint32_t(3)); }); }) : null);
(void)({ const Value t189787 = (wet7_84593 ? H6_84516 : Value(Jmax(num(h4_84596), num(({ const Value t189786 = W8_84597; !t189786.none() ? t189786 : Value((-1000000000.0)); }))))); set(i_84491, NM(188), t189787, SITE(125649)); t189787; });
(void)({ const bool t189788 = (wet7_84593 || !equal(W8_84597, null)); set(i_84491, NM(1428), Value(t189788), SITE(125650)); t189788; });
if (equal(get(q2_84514, NM(64), SITE(125651)), TX(1807))) {
{
(void)({ const double t189789 = 0.0; set(i_84491, NM(131), Value(t189789), SITE(125652)); t189789; });
for (Walk t189790(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t189790.next();) { Value u_84599 = t189790.now();
(void)({ const double t189796 = ({ Value t189795 = get(i_84491, NM(131), SITE(125653)); Jmin(num(t189795), (({ Value t189794 = ({ const Value t189791 = self; ({ const Value t189792[] = {p_84522, get(i_84491, NM(84), SITE(125654)), Value(({ Value t189793 = add(edge5_84592, Value(0.1)); Jmax(num(t189793), std::fabs(num(add(lat2_84591, u_84599)))); })), get(i_84491, NM(83), SITE(125655))}; invoke(t189791, NM(1166), SITE(125656), t189792, uint32_t(4)); }); }); (num(t189794) - num(get(i_84491, NM(188), SITE(125657)))); }) - 0.2)); }); set(i_84491, NM(131), Value(t189796), SITE(125658)); t189796; });
}
}
} else {
if (((!wet7_84593 && equal(W8_84597, null)) && (({ Value t189797 = get(c2_84521, NM(223), SITE(125659)); (num(t189797) - num(get(c2_84521, NM(222), SITE(125660)))); }) > 6.0))) {
{
Value low9_84600 = get(i_84491, NM(188), SITE(125661)); Value high4_84601 = get(i_84491, NM(188), SITE(125662));
for (Walk t189798(listed({Value((num(get(c2_84521, NM(222), SITE(125663))) * 0.9)), Value((num(get(c2_84521, NM(222), SITE(125664))) * 0.5)), Value((num(get(c2_84521, NM(223), SITE(125665))) * 0.5)), Value((num(get(c2_84521, NM(223), SITE(125666))) * 0.9))})); t189798.next();) { Value u_84602 = t189798.now();
{
Value o_84603 = add(lat2_84591, u_84602);
if (({ double t189799 = (num(o_84603) * num(get(i_84491, NM(84), SITE(125667)))); less(Value(t189799), add(edge5_84592, Value(1.0)), 0); })) {
continue;
}
Value h5_84604 = ({ const Value t189800 = self; ({ const Value t189801[] = {p_84522, get(i_84491, NM(84), SITE(125668)), Value(std::fabs(num(o_84603))), get(i_84491, NM(83), SITE(125669))}; invoke(t189800, NM(1166), SITE(125670), t189801, uint32_t(4)); }); });
(void)(low9_84600 = Value(Jmin(num(low9_84600), num(h5_84604))));
(void)(high4_84601 = Value(Jmax(num(high4_84601), num(h5_84604))));
}
}
if ((((sight_84519 && (half5_84523 < 45.0)) && (({ Value t189802 = high4_84601; (num(t189802) - num(low9_84600)); }) > 0.7)) && (({ Value t189803 = high4_84601; (num(t189803) - num(low9_84600)); }) < 7.0))) {
{
(void)({ const double t189804 = (num(high4_84601) - 0.3); set(i_84491, NM(188), Value(t189804), SITE(125671)); t189804; });
(void)({ const Value t189805 = low9_84600; set(i_84491, NM(739), t189805, SITE(125672)); t189805; });
}
} else {
(void)({ const double t189806 = 1.0; set(i_84491, NM(3200), Value(t189806), SITE(125673)); t189806; });
}
}
} else {
if (((!wet7_84593 && equal(W8_84597, null)) && (({ Value t189807 = get(c2_84521, NM(223), SITE(125674)); (num(t189807) - num(get(c2_84521, NM(222), SITE(125675)))); }) > 1.6))) {
(void)({ const double t189808 = 1.0; set(i_84491, NM(3200), Value(t189808), SITE(125676)); t189808; });
}
}
}
if (truthy(({ const Value t189810 = ({ const Value t189809 = get(i_84491, NM(3200), SITE(125677)); !truthy(t189809) ? t189809 : Value(!sight_84519); }); !truthy(t189810) ? t189810 : Value(!equal(get(q2_84514, NM(64), SITE(125678)), TX(1807))); }))) {
{ Value u_84605 = get(c2_84521, NM(222), SITE(125679)); Value was_84606 = null;
for (; ({ Value t189812 = u_84605; less(t189812, get(c2_84521, NM(223), SITE(125680)), 2); }); (void)(u_84605 = add(u_84605, Value(2.0)))) {
{
Value o_84607 = ({ Value t189813 = lat2_84591; add(t189813, u_84605); });
if (({ double t189814 = (num(o_84607) * num(get(i_84491, NM(84), SITE(125681)))); less(Value(t189814), add(edge5_84592, Value(1.0)), 0); })) {
continue;
}
Value h5_84608 = ({ const Value t189815 = self; ({ const Value t189816[] = {p_84522, get(i_84491, NM(84), SITE(125682)), Value(std::fabs(num(o_84607))), get(i_84491, NM(83), SITE(125683))}; invoke(t189815, NM(1166), SITE(125684), t189816, uint32_t(4)); }); });
if ((!equal(was_84606, null) && (std::fabs((num(h5_84608) - num(was_84606))) > 2.0))) {
{
(void)({ const Value t189817 = get(i_84491, NM(1728), SITE(125685)); invoke(t189817, NM(470), SITE(125686), nullptr, uint32_t(0)); });
(void)({ const Value t189818 = null; set(i_84491, NM(1728), t189818, SITE(125687)); t189818; });
(void)({ const bool t189819 = true; set(i_84491, NM(1733), Value(t189819), SITE(125688)); t189819; });
return undefined;
}
}
(void)(was_84606 = h5_84608);
}
} }
}
}
}
if (truthy(({ const Value t189825 = ({ const Value t189820 = G.ALONG_3581; ({ const Value t189821[] = {get(q2_84514, NM(85), SITE(125689))}; invoke(t189820, NM(57), SITE(125690), t189821, uint32_t(1)); }); }); truthy(t189825) ? t189825 : Value((sight_84519 && ({ Value t189824 = (less(get(i_84491, NM(84), SITE(125694)), Value(0.0), 0) ? get(c2_84521, NM(223), SITE(125691)) : Value(({ double t189822 = (-num(get(c2_84521, NM(222), SITE(125692)))); Jmax(t189822, num(get(c2_84521, NM(223), SITE(125693)))); }))); less(t189824, Value((({ double t189823 = std::fabs(num(get(i_84491, NM(394), SITE(125695)))); (t189823 - num((less(get(i_84491, NM(84), SITE(125698)), Value(0.0), 0) ? get(p_84522, NM(1664), SITE(125696)) : get(p_84522, NM(1665), SITE(125697))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t189828 = ({ const Value t189826 = G.ALONG_3581; ({ const Value t189827[] = {get(q2_84514, NM(85), SITE(125699))}; invoke(t189826, NM(57), SITE(125700), t189827, uint32_t(1)); }); }); truthy(t189828) ? t189828 : get(i_84491, NM(1428), SITE(125701)); }))) {
(void)({ const Value t189829 = self; ({ const Value t189830[] = {i_84491, out10_84492}; invoke(t189829, NM(366), SITE(125702), t189830, uint32_t(2)); }); });
} else {
(void)({ const Value t189831 = self; ({ const Value t189832[] = {i_84491, out10_84492, ground5_84517}; invoke(t189831, NM(2315), SITE(125703), t189832, uint32_t(3)); }); });
}
(void)({ const bool t189833 = true; set(i_84491, NM(151), Value(t189833), SITE(125704)); t189833; });
(void)({ const Value t189834 = ({ 0.0; undefined; }); set(i_84491, NM(739), t189834, SITE(125705)); t189834; });
}
} else {
if (truthy(get(i_84491, NM(3200), SITE(125706)))) {
(void)({ const Value t189835 = self; ({ const Value t189836[] = {i_84491, out10_84492, p_84522, ground5_84517, Value((less(get(i_84491, NM(84), SITE(125707)), Value(0.0), 1) && !truthy(get(get(i_84491, NM(1728), SITE(125708)), NM(37), SITE(125709)))))}; invoke(t189835, NM(3200), SITE(125710), t189836, uint32_t(5)); }); });
} else {
(void)({ const Value t189837 = self; ({ const Value t189838[] = {i_84491, out10_84492, p_84522, get(i_84491, NM(394), SITE(125711)), Value(({ Value t189840 = get(i_84491, NM(188), SITE(125712)); (num(t189840) - (truthy(({ const bool t189839 = sight_84519; !t189839 ? Value(t189839) : get(i_84491, NM(637), SITE(125713)); })) ? 0.25 : 0.0)); })), Value((less(get(i_84491, NM(84), SITE(125714)), Value(0.0), 1) && !truthy(get(get(i_84491, NM(1728), SITE(125715)), NM(37), SITE(125716))))), get(i_84491, NM(131), SITE(125717))}; invoke(t189837, NM(632), SITE(125718), t189838, uint32_t(7)); }); });
}
}
if (({ Value t189841 = get(i_84491, NM(739), SITE(125719)); !equal(t189841, ({ 0.0; undefined; })); })) {
(void)({ const Value t189842 = self; ({ const Value t189843[] = {i_84491, out10_84492}; invoke(t189842, NM(3201), SITE(125720), t189843, uint32_t(2)); }); });
}
if (truthy(({ Value t189845; t189845 = ({ const Value t189847 = ({ const Value t189846 = get(i_84491, NM(1728), SITE(125721)); if (t189846.none()) goto L189844; get(t189846, NM(1668), SITE(125722)); }); if (t189847.none()) goto L189844; lengthOf(t189847, SITE(125723)); }); L189844: t189845; }))) {
{
Value c3_84609 = get(i_84491, NM(1728), SITE(125724)); bool flip4_84610 = (less(get(i_84491, NM(84), SITE(125725)), Value(0.0), 1) && !truthy(get(c3_84609, NM(37), SITE(125726)))); Value l0_84611 = ({ const Value t189848[] = {p_84522, get(i_84491, NM(394), SITE(125727))}; call(G.bow2_3190, undefined, t189848, uint32_t(2)); });
(void)({ const Value t189850 = ({ const Value t189849[] = {get(c3_84609, NM(1668), SITE(125728)), Value(function(w14172, "", 2, {i_84491, out10_84492, Value(flip4_84610), c3_84609, p_84522, l0_84611, self}, 2))}; call(G.vents_3217, undefined, t189849, uint32_t(2)); }); set(i_84491, NM(1668), t189850, SITE(125729)); t189850; });
}
}
if (!sight_84519) {
(void)({ const bool t189851 = true; set(i_84491, NM(2100), Value(t189851), SITE(125730)); t189851; });
}
}
 catch (Thrown& t189515) { (void)t189515; Value e_84616 = t189515.v;
(void)({ const bool t189852 = !truthy(get(i_84491, NM(235), SITE(125731))); set(i_84491, NM(1733), Value(t189852), SITE(125732)); t189852; });
if (!truthy(get(self, NM(2341), SITE(125733)))) {
(void)({ const Value t189853 = construct(global(NM(454), SITE(125734)), nullptr, uint32_t(0)); set(self, NM(2341), t189853, SITE(125735)); t189853; });
}
Value n3_84617 = ({ const Value t189861 = ({ const Value t189860 = ({ Value t189855; t189855 = ({ const Value t189856 = get(i_84491, NM(554), SITE(125736)); if (t189856.none()) goto L189854; get(t189856, NM(85), SITE(125737)); }); L189854: t189855; }); truthy(t189860) ? t189860 : ({ Value t189858; t189858 = ({ const Value t189859 = get(i_84491, NM(554), SITE(125738)); if (t189859.none()) goto L189857; get(t189859, NM(64), SITE(125739)); }); L189857: t189858; }); }); truthy(t189861) ? t189861 : get(i_84491, NM(56), SITE(125740)); });
if (!truthy(({ const Value t189862 = get(self, NM(2341), SITE(125741)); ({ const Value t189863[] = {n3_84617}; invoke(t189862, NM(57), SITE(125742), t189863, uint32_t(1)); }); }))) {
{
(void)({ const Value t189864 = get(self, NM(2341), SITE(125743)); ({ const Value t189865[] = {n3_84617}; invoke(t189864, NM(232), SITE(125744), t189865, uint32_t(1)); }); });
(void)({ const Value t189866 = global(NM(2280), SITE(125745)); ({ const Value t189867[] = {TX(8810), n3_84617, get(e_84616, NM(2597), SITE(125746))}; invoke(t189866, NM(36), SITE(125747), t189867, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// over 114546
Value w14362(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85581 = c[0]; 
(void)({ const Value t192148[] = {P14_85581, Value(52.0), Value(150.0), Value(159.0), G.BLU_3660}; call(G.beam_3659, undefined, t192148, uint32_t(5)); });
return undefined;
}
// back 117079
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86035 = c[0]; 
(void)({ const Value t194768 = P14_86035; ({ const Value t194769[] = {({ const Value t194770[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3624, undefined, t194770, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194768, NM(236), SITE(128374), t194769, uint32_t(4)); }); });
{ double x_86036 = 14.0;
for (; (x_86036 < 116.0); (void)(x_86036 = (x_86036 + 25.0))) {
(void)({ const Value t194772 = P14_86035; ({ const Value t194773[] = {glue({TX(1643), Value(x_86036), TX(9018), ({ const Value t194774[] = {Value((x_86036 * 1.07))}; call(G.N4_3622, undefined, t194774, uint32_t(1)); }), TX(9019)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194772, NM(1804), SITE(128375), t194773, uint32_t(4)); }); });
(void)({ const Value t194775 = P14_86035; ({ const Value t194776[] = {glue({TX(1643), Value((x_86036 + 1.8)), TX(9018), ({ const Value t194777[] = {Value(((x_86036 * 1.07) + 1.8))}; call(G.N4_3622, undefined, t194777, uint32_t(1)); }), TX(9019)}), Value(0.7), TX(1575), Value(0.35)}; invoke(t194775, NM(1804), SITE(128376), t194776, uint32_t(4)); }); });
} }
(void)({ const Value t194778 = P14_86035; ({ const Value t194779[] = {({ const Value t194780[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194780, uint32_t(5)); }), TX(1355)}; invoke(t194778, NM(181), SITE(128377), t194779, uint32_t(2)); }); });
(void)({ const Value t194781 = P14_86035; ({ const Value t194782[] = {({ const Value t194783[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3625, undefined, t194783, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t194781, NM(183), SITE(128378), t194782, uint32_t(4)); }); });
(void)({ const Value t194784 = P14_86035; ({ const Value t194785[] = {({ const Value t194786[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3625, undefined, t194786, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.8)}; invoke(t194784, NM(183), SITE(128379), t194785, uint32_t(4)); }); });
(void)f4603(P14_86035, Value(126.0), MISSING);
(void)({ const Value t194787[] = {P14_86035, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3714, undefined, t194787, uint32_t(4)); });
return undefined;
}
// first 117360
Value w14577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86085 = c[0]; 
for (Walk t195118(listed({Value(0.0)})); t195118.next();) { Value x_86086 = t195118.now();
{
Value d_86087 = ({ const Value t195119[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3627, undefined, t195119, uint32_t(5)); });
(void)({ const Value t195120 = P14_86085; ({ const Value t195121[] = {d_86087, TX(1355)}; invoke(t195120, NM(181), SITE(128482), t195121, uint32_t(2)); }); });
(void)({ const Value t195122 = P14_86085; ({ const Value t195123[] = {d_86087, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195122, NM(236), SITE(128483), t195123, uint32_t(4)); }); });
(void)({ const Value t195124 = P14_86085; ({ const Value t195125[] = {d_86087, Value(0.5), TX(2505), Value(0.6)}; invoke(t195124, NM(183), SITE(128484), t195125, uint32_t(4)); }); });
}
}
return undefined;
}
// crowd2 117861
Value w14606(const Call& c) { (void)c;     Value P14_86190 = c[0]; Value l_86191 = c[1]; Value t195827 = c[2]; if (t195827.undef()) t195827 = Value(0.9); Value s2_86192 = t195827; 
return ({ const Value t195828 = l_86191; ({ const Value t195829[] = {Value(function(w14607, "", 1, {P14_86190, s2_86192}, 2))}; invoke(t195828, NM(21), SITE(128732), t195829, uint32_t(1)); }); });
}
// draw 124666
Value w14938(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87793 = c[0]; 
(void)({ const Value t208226 = P14_87793; ({ const Value t208227[] = {({ const Value t208228[] = {Value(0.0), Value(0.0), Value(19.0)}; call(G.ell_3832, undefined, t208228, uint32_t(3)); }), Value(2.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t208226, NM(183), SITE(133017), t208227, uint32_t(4)); }); });
(void)({ const Value t208229 = P14_87793; ({ const Value t208230[] = {({ const Value t208231[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3832, undefined, t208231, uint32_t(3)); }), Value(0.5), listed({Value(104.0), Value(109.0), Value(116.0)}), Value(0.6)}; invoke(t208229, NM(183), SITE(133018), t208230, uint32_t(4)); }); });
for (Walk t208232(listed({Value(1.0), Value((-1.0))})); t208232.next();) { Value s2_87794 = t208232.now();
{
Value S37_87795 = glue({TX(1643), Value((num(s2_87794) * 3.0)), TX(11369), Value((num(s2_87794) * 7.0)), TX(11370), Value((num(s2_87794) * 12.0)), TX(11371), Value((num(s2_87794) * 18.4)), TX(11372), Value((num(s2_87794) * 18.8)), TX(11373), Value((num(s2_87794) * 12.0)), TX(11374), Value((num(s2_87794) * 7.0)), TX(11375), Value((num(s2_87794) * 3.0)), TX(11376)});
(void)({ const Value t208233 = P14_87793; ({ const Value t208234[] = {S37_87795, listed({Value(38.0), Value(40.0), Value(44.0)})}; invoke(t208233, NM(181), SITE(133019), t208234, uint32_t(2)); }); });
(void)({ const Value t208235 = P14_87793; ({ const Value t208236[] = {glue({TX(1643), Value((num(s2_87794) * 4.0)), TX(11377), Value((num(s2_87794) * 8.0)), TX(11378), Value((num(s2_87794) * 12.0)), TX(11379), Value((num(s2_87794) * 17.6)), TX(11380)}), Value(0.5), listed({Value(112.0), Value(118.0), Value(126.0)}), Value(0.6)}; invoke(t208235, NM(183), SITE(133020), t208236, uint32_t(4)); }); });
(void)({ const Value t208237 = P14_87793; ({ const Value t208238[] = {S37_87795, Value(0.3), TX(1424), Value(0.7)}; invoke(t208237, NM(183), SITE(133021), t208238, uint32_t(4)); }); });
}
}
(void)({ const Value t208239 = P14_87793; ({ const Value t208240[] = {({ const Value t208241[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3832, undefined, t208241, uint32_t(3)); }), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t208239, NM(181), SITE(133022), t208240, uint32_t(2)); }); });
(void)({ const Value t208242 = P14_87793; ({ const Value t208243[] = {({ const Value t208244[] = {Value(0.0), Value(0.0), Value(5.0)}; call(G.ell_3832, undefined, t208244, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t208242, NM(183), SITE(133023), t208243, uint32_t(4)); }); });
(void)({ const Value t208245 = P14_87793; ({ const Value t208246[] = {({ const Value t208247[] = {Value(0.0), Value(0.0), Value(4.2)}; call(G.ell_3832, undefined, t208247, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.7)}; invoke(t208245, NM(183), SITE(133024), t208246, uint32_t(4)); }); });
(void)({ const Value t208248 = P14_87793; ({ const Value t208249[] = {({ const Value t208250[] = {Value(0.0), Value(0.0), Value(4.0)}; call(G.ell_3832, undefined, t208250, uint32_t(3)); }), Value((-4.0)), Value(4.0), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(51.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(88.0)})})})}; invoke(t208248, NM(236), SITE(133025), t208249, uint32_t(4)); }); });
return undefined;
}
// dash 126028
Value w15007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88174 = c[0]; 
(void)({ const Value t210635[] = {P14_88174, TX(11850), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3876, undefined, t210635, uint32_t(6)); });
Value p_88175 = TX(11851);
(void)({ const Value t210636 = P14_88174; ({ const Value t210637[] = {p_88175, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t210636, NM(181), SITE(133956), t210637, uint32_t(2)); }); });
(void)({ const Value t210638 = P14_88174; ({ const Value t210639[] = {p_88175, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t210638, NM(236), SITE(133957), t210639, uint32_t(4)); }); });
(void)({ const Value t210640 = P14_88174; ({ const Value t210641[] = {p_88175, Value(0.7), TX(1424), Value(0.9)}; invoke(t210640, NM(183), SITE(133958), t210641, uint32_t(4)); }); });
(void)({ const Value t210642 = P14_88174; ({ const Value t210643[] = {({ const Value t210644[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3865, undefined, t210644, uint32_t(3)); }), TX(1424)}; invoke(t210642, NM(181), SITE(133959), t210643, uint32_t(2)); }); });
{ double i_88176 = 0.0;
for (; (i_88176 < 4.0); (i_88176 = (i_88176 + 1.0))) {
{
(void)({ const Value t210646 = P14_88174; ({ const Value t210647[] = {({ const Value t210648[] = {Value((18.6 + (i_88176 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3864, undefined, t210648, uint32_t(5)); }), TX(1424)}; invoke(t210646, NM(181), SITE(133960), t210647, uint32_t(2)); }); });
(void)({ const Value t210649 = P14_88174; ({ const Value t210650[] = {({ const Value t210651[] = {Value((19.2 + (i_88176 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3864, undefined, t210651, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t210649, NM(181), SITE(133961), t210650, uint32_t(2)); }); });
}
} }
(void)({ const Value t210652 = P14_88174; ({ const Value t210653[] = {TX(11852), Value(0.5), TX(1424), Value(0.8)}; invoke(t210652, NM(183), SITE(133962), t210653, uint32_t(4)); }); });
(void)({ const Value t210654 = P14_88174; ({ const Value t210655[] = {TX(11853), Value(0.5), TX(1424), Value(0.8)}; invoke(t210654, NM(183), SITE(133963), t210655, uint32_t(4)); }); });
(void)({ const Value t210656 = P14_88174; ({ const Value t210657[] = {TX(11854), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t210656, NM(236), SITE(133964), t210657, uint32_t(4)); }); });
(void)({ const Value t210658[] = {P14_88174, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3877, undefined, t210658, uint32_t(5)); });
return undefined;
}
// F6 126939
Value f15048(double d_88436) { Globals& G = *now_; 
return ({ const Value t212129[] = {glue({TX(2527), Value((67.4 - d_88436)), TX(12125), Value((67.4 - d_88436)), TX(12126), Value((67.2 - d_88436)), TX(12127), Value((65.4 - d_88436)), TX(12128), Value((65.2 - d_88436)), TX(12129), Value((65.4 - d_88436)), TX(2526), Value((86.0 + d_88436)), TX(1), Value((65.6 - d_88436)), TX(197), Value((88.6 + d_88436)), TX(12130), Value((89.0 + d_88436)), TX(8882), Value((89.2 + d_88436)), TX(12131), Value((89.0 + d_88436)), TX(1), Value((82.6 + d_88436)), TX(197), Value((87.4 + d_88436)), TX(1), Value((83.6 + d_88436)), TX(12132), Value((83.7 + d_88436)), TX(11181), Value((84.3 + d_88436)), TX(9003), Value((84.4 + d_88436)), TX(2557), Value((84.4 + d_88436))})}; call(G.sym_3830, undefined, t212129, uint32_t(1)); });
}
// draw 128672
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88896 = c[0]; 
Value c2_88897 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t215162[] = {P14_88896, Value(3.0), Value(24.0)}; call(G.stalks_3793, undefined, t215162, uint32_t(3)); });
for (Walk t215163(listed({Value((-1.0)), Value(1.0)})); t215163.next();) { Value k_88899 = t215163.now();
{
(void)({ const Value t215164[] = {P14_88896, listed({listed({Value((num(k_88899) * 3.0)), Value(0.0)}), listed({Value((num(k_88899) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_88897}; call(G.spoke2_3791, undefined, t215164, uint32_t(5)); });
(void)({ const Value t215165 = P14_88896; ({ const Value t215166[] = {glue({TX(1643), Value((num(k_88899) * 7.0)), TX(12743), Value((num(k_88899) * 15.0)), TX(12744)}), Value(0.5), TX(1575), Value(0.35)}; invoke(t215165, NM(183), SITE(135717), t215166, uint32_t(4)); }); });
}
}
(void)({ const Value t215167[] = {P14_88896, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_88897}; call(G.spoke2_3791, undefined, t215167, uint32_t(5)); });
(void)({ const Value t215168[] = {P14_88896, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3790, undefined, t215168, uint32_t(4)); });
Value h4_88898 = ({ const Value t215169[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3783, undefined, t215169, uint32_t(3)); });
(void)({ const Value t215170 = P14_88896; ({ const Value t215171[] = {h4_88898, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t215170, NM(236), SITE(135718), t215171, uint32_t(4)); }); });
(void)({ const Value t215172 = P14_88896; ({ const Value t215173[] = {({ const Value t215174[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3783, undefined, t215174, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215172, NM(236), SITE(135719), t215173, uint32_t(4)); }); });
(void)({ const Value t215175 = P14_88896; ({ const Value t215176[] = {h4_88898, Value(0.35), TX(1424), Value(0.7)}; invoke(t215175, NM(183), SITE(135720), t215176, uint32_t(4)); }); });
(void)({ const Value t215177 = P14_88896; ({ const Value t215178[] = {({ const Value t215179[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3783, undefined, t215179, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t215177, NM(183), SITE(135721), t215178, uint32_t(4)); }); });
return undefined;
}
// draw 130751
Value w15220(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89586 = c[0]; Value L3_89587 = c[1]; Value X_89588 = c[2]; 
const Value t219127 = listOf(({ const Value t219126[] = {P14_89586, L3_89587, X_89588, made(SHAPE(2086), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219126, uint32_t(4)); })); Value x_89589 = element(t219127, 0.0); Value y_89590 = element(t219127, 1.0);
(void)({ const Value t219128[] = {P14_89586, ({ const Value t219129[] = {Value((num(x_89589) * 0.72)), Value(0.0), Value((num(x_89589) * 0.4)), Value((num(y_89590) - 2.0))}; call(G.between4_3964, undefined, t219129, uint32_t(4)); }), Value(0.0), y_89590, Value(0.1)}; call(G.raise_3956, undefined, t219128, uint32_t(5)); });
(void)({ const Value t219130[] = {P14_89586, ({ const Value t219131[] = {Value((num(x_89589) * 0.72)), Value(0.0), Value((num(x_89589) * 0.4)), Value((num(y_89590) - 2.0))}; call(G.two5_3962, undefined, t219131, uint32_t(4)); }), Value(0.42)}; call(G.fold_3955, undefined, t219130, uint32_t(3)); });
(void)({ const Value t219132 = P14_89586; ({ const Value t219133[] = {({ const Value t219134[] = {Value(((-num(x_89589)) * 0.74)), Value(1.0), Value((num(x_89589) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3959, undefined, t219134, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219132, NM(181), SITE(137006), t219133, uint32_t(3)); }); });
return undefined;
}
// function 131247
Value w15309(const Call& c) { (void)c;   const Value q2_89971 = c.fn->held_()[0];  Value i_89972 = c[0]; 
return ({ const Value t219796[] = {({ const Value t219797 = element(q2_89971, 1.0); ({ const Value t219798[] = {i_89972, add(i_89972, Value(2.0))}; invoke(t219797, NM(211), SITE(137215), t219798, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137214)), undefined, t219796, uint32_t(2)); });
}
// ask 133195
Value w15488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90943 = c[0]; Value s2_90944 = c[1]; 
bool all6_90945 = true;
for (Walk t222357(({ const Value t222361 = ({ Value t222359; t222359 = ({ const Value t222360 = get(self, NM(830), SITE(139560)); if (t222360.none()) goto L222358; get(t222360, NM(183), SITE(139561)); }); L222358: t222359; }); truthy(t222361) ? t222361 : Value(array()); })); t222357.next();) { Value o_90946 = t222357.now();
{
double d_90947 = (num(get(o_90946, NM(77), SITE(139562))) - num(s2_90944));
if (((d_90947 < (-14.0)) || (d_90947 > 350.0))) {
continue;
}
const Value t222363 = listOf(({ const Value t222362[] = {o_90946, get(get(get(A3_90943, NM(4), SITE(139563)), NM(78), SITE(139564)), NM(49), SITE(139565))}; call(G.keyOf_4070, undefined, t222362, uint32_t(2)); })); Value key7_90948 = element(t222363, 0.0); Value spec_90949 = element(t222363, 1.0);
if (!truthy(({ const Value t222364 = get(A3_90943, NM(1667), SITE(139566)); ({ const Value t222365[] = {key7_90948, spec_90949}; invoke(t222364, NM(930), SITE(139567), t222365, uint32_t(2)); }); }))) {
(void)(all6_90945 = false);
}
}
}
return Value(all6_90945);
}
// end 134099
Value w15576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t223513 = get(self, NM(1667), SITE(140503)); invoke(t223513, NM(75), SITE(140504), nullptr, uint32_t(0)); });
(void)({ Value t223515; t223515 = ({ const Value t223518 = ({ const Value t223516 = get(get(self, NM(312), SITE(140505)), NM(236), SITE(140506)); ({ const Value t223517[] = {TX(6439)}; invoke(t223516, NM(2586), SITE(140507), t223517, uint32_t(1)); }); }); if (t223518.none()) goto L223514; invoke(t223518, NM(2589), SITE(140508), nullptr, uint32_t(0)); }); L223514: t223515; });
return undefined;
}
// now4 134321
Value f15591(Value i_91571, Value gl_91460, Value lit6_91499) { 
return ({ const Value t224215 = gl_91460; ({ const Value t224216[] = {TX(3002), (truthy(({ const Value t224222 = get(i_91571, NM(204), SITE(141210)); !truthy(t224222) ? t224222 : Value(less(element(get(i_91571, NM(204), SITE(141211)), 0.0), Value(0.0), 3)); })) ? ({ const Value t224220 = listed({Value(({ Value t224217 = element(lit6_91499, 0.0); (num(t224217) / Jmax(0.04, num(element(get(i_91571, NM(204), SITE(141206)), 0.0)))); })), Value(({ Value t224218 = element(lit6_91499, 1.0); (num(t224218) / Jmax(0.04, num(element(get(i_91571, NM(204), SITE(141207)), 1.0)))); })), Value(({ Value t224219 = element(lit6_91499, 2.0); (num(t224219) / Jmax(0.04, num(element(get(i_91571, NM(204), SITE(141208)), 2.0)))); }))}); ({ const Value t224221[] = {Value(function(w15592, "", 1, {}, 2))}; invoke(t224220, NM(16), SITE(141209), t224221, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t224215, NM(179), SITE(141212), t224216, uint32_t(2)); }); });
}
// lights 134588
Value w15621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91684 = c[0]; Value K_91685 = c[1]; Value L3_91686 = c[2]; Value s2_91687 = c[3]; Value time_91688 = c[4]; 
Value dark5_91689 = get(L3_91686, NM(203), SITE(141513)); Value T4_91690 = get(self, NM(1432), SITE(141514));
for (Walk t224539(near13_91684); t224539.next();) { Value q2_91691 = t224539.now();
{
Value O2_91692 = listed({get(q2_91691, NM(7), SITE(141515)), get(q2_91691, NM(8), SITE(141516)), get(q2_91691, NM(108), SITE(141517))});
Value Q0_91694 = null;
for (Walk t224540(get(q2_91691, NM(258), SITE(141518))); t224540.next();) { Value l_91696 = t224540.now();
{
Value on13_91697 = (truthy(get(l_91696, NM(1681), SITE(141519))) ? Value(1.0) : ({ const Value t224541[] = {dark5_91689, Value(0.25), Value(0.6)}; call(G.ease_223, undefined, t224541, uint32_t(3)); }));
if (less(on13_91697, Value(0.02), 0)) {
continue;
}
(void)({ const Value t224542 = self; ({ const Value t224543[] = {f15622(get(l_91696, NM(221), SITE(141520)), O2_91692), get(l_91696, NM(126), SITE(141521)), get(l_91696, NM(128), SITE(141522)), Value((num(get(l_91696, NM(95), SITE(141523))) * num(on13_91697)))}; invoke(t224542, NM(259), SITE(141524), t224543, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141525)))) {
(void)({ const Value t224544 = self; ({ const Value t224545[] = {f15622(get(l_91696, NM(221), SITE(141526)), O2_91692), Value(Jmin(0.34, (num(get(l_91696, NM(126), SITE(141527))) * 0.3))), get(l_91696, NM(128), SITE(141528)), Value(((num(get(l_91696, NM(95), SITE(141529))) * num(on13_91697)) * 0.75)), get(self, NM(824), SITE(141530))}; invoke(t224544, NM(1457), SITE(141531), t224545, uint32_t(5)); }); });
}
if (truthy(get(l_91696, NM(1676), SITE(141532)))) {
{
Value S37_91698 = ({ Value t224546 = Q0_91694; if (!truthy(t224546)) { t224546 = ({ const Value t224547 = T4_91690; ({ const Value t224548[] = {get(q2_91691, NM(77), SITE(141533)), Value(object())}; invoke(t224547, NM(53), SITE(141534), t224548, uint32_t(2)); }); }); Q0_91694 = t224546; } t224546; }); Value sl_91699 = ({ const Value t224550 = l_91696; Value t224549 = get(t224550, NM(639), SITE(141535)); if (!truthy(t224549)) { t224549 = ({ const Value t224551 = Value(function(w15623, "", 0, {l_91696, S37_91698, T4_91690, q2_91691}, 2)); call(t224551, undefined, nullptr, uint32_t(0)); }); set(t224550, NM(639), t224549, SITE(141536)); } t224549; }); Value y_91700 = f15622(get(l_91696, NM(1676), SITE(141537)), O2_91692);
(void)({ const Value t224552 = y_91700; const Value t224553 = Value(1.0); const Value t224554 = element(t224552, t224553); const Value t224555 = add(t224554, Value(0.05)); put(t224552, t224553, t224555); t224555; });
(void)({ const Value t224556 = self; ({ const Value t224557[] = {y_91700, Value((truthy(get(l_91696, NM(3123), SITE(141538))) ? 4.6 : 9.0)), get(l_91696, NM(128), SITE(141539)), Value((num(({ const Value t224558 = get(l_91696, NM(3123), SITE(141540)); !t224558.none() ? t224558 : Value(0.34); })) * num(on13_91697))), sl_91699}; invoke(t224556, NM(826), SITE(141541), t224557, uint32_t(5)); }); });
if (truthy(get(l_91696, NM(266), SITE(141542)))) {
(void)({ const Value t224559 = self; ({ const Value t224560[] = {f15622(get(l_91696, NM(221), SITE(141543)), O2_91692), y_91700, get(l_91696, NM(128), SITE(141544)), on13_91697}; invoke(t224559, NM(1026), SITE(141545), t224560, uint32_t(4)); }); });
}
}
}
}
}
for (Walk t224561(get(q2_91691, NM(881), SITE(141546))); t224561.next();) { Value p_91704 = t224561.now();
if ((less(get(K_91685, NM(1314), SITE(141547)), Value(0.1), 1) && less(dark5_91689, Value(0.2), 1))) {
{
Value e_91705 = f15622(get(p_91704, NM(221), SITE(141548)), O2_91692); double d_91706 = ({ double t224564 = ({ Value t224562 = element(e_91705, 0.0); (num(t224562) - num(element(get(self, NM(805), SITE(141549)), 0.0))); }); Jhypot(t224564, ({ Value t224563 = element(e_91705, 2.0); (num(t224563) - num(element(get(self, NM(805), SITE(141550)), 2.0))); })); });
if (((d_91706 > 8.0) && (d_91706 < 260.0))) {
{
double a2_91707 = ({ double t224567 = ({ double t224565 = (0.9 * num(dark5_91689)); (t224565 * num(get(K_91685, NM(1314), SITE(141551)))); }); (t224567 * (1.0 - num(({ const Value t224566[] = {Value(d_91706), Value(120.0), Value(260.0)}; call(G.ease_223, undefined, t224566, uint32_t(3)); })))); });
(void)({ const Value t224568 = self; ({ const Value t224569[] = {e_91705, Value((0.16 + (d_91706 * 0.0028))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value(a2_91707)}; invoke(t224568, NM(826), SITE(141552), t224569, uint32_t(4)); }); });
if (truthy(get(self, NM(824), SITE(141553)))) {
(void)({ const Value t224570 = self; ({ const Value t224571[] = {e_91705, Value((0.05 + (d_91706 * 0.0008))), listed({Value(1.0), Value(0.96), Value(0.88)}), Value((a2_91707 * 0.6)), get(self, NM(824), SITE(141554))}; invoke(t224570, NM(1457), SITE(141555), t224571, uint32_t(5)); }); });
}
}
}
}
}
}
for (Walk t224572(({ const Value t224573 = get(q2_91691, NM(3188), SITE(141556)); truthy(t224573) ? t224573 : Value(array()); })); t224572.next();) { Value m3_91708 = t224572.now();
{
Value n3_91709 = ({ const Value t224579 = ({ Value t224575; t224575 = ({ const Value t224576 = get(self, NM(4), SITE(141557)); const Value t224577 = get(t224576, NM(1654), SITE(141558)); if (t224577.none()) goto L224574; ({ const Value t224578[] = {get(m3_91708, NM(77), SITE(141559))}; call(t224577, t224576, t224578, uint32_t(1)); }); }); L224574: t224575; }); !t224579.none() ? t224579 : Value(0.0); });
(void)({ const Value t224580 = self; ({ const Value t224581[] = {f15622(element(get(m3_91708, NM(221), SITE(141560)), n3_91709), O2_91692), Value(0.55), ({ Value t224582 = listed({listed({Value(1.0), Value(0.22), Value(0.16)}), listed({Value(1.0), Value(0.7), Value(0.2)}), listed({Value(0.25), Value(1.0), Value(0.55)})}); element(t224582, (equal(n3_91709, Value(2.0)) ? 0.0 : (equal(n3_91709, Value(1.0)) ? 1.0 : 2.0))); }), Value(0.95)}; invoke(t224580, NM(259), SITE(141561), t224581, uint32_t(4)); }); });
}
}
}
}
(void)({ s2_91687; undefined; });
(void)({ time_91688; undefined; });
return undefined;
}
// sh3 135001
Value w15685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value a2_92091 = c[0]; Value b_92092 = c[1]; 
return ({ const Value t225336[] = {({ Arr* t225337 = array(2); spread(t225337, ({ const Value t225338 = a2_92091; ({ const Value t225339[] = {Value(function(w15686, "", 2, {a2_92091, self}, 2))}; invoke(t225338, NM(16), SITE(142062), t225339, uint32_t(1)); }); })); spread(t225337, ({ const Value t225342 = ({ const Value t225341 = ({ Arr* t225340 = array(1); spread(t225340, b_92092); Value{t225340}; }); invoke(t225341, NM(201), SITE(142063), nullptr, uint32_t(0)); }); ({ const Value t225343[] = {Value(function(w15687, "", 2, {b_92092, self}, 2))}; invoke(t225342, NM(16), SITE(142064), t225343, uint32_t(1)); }); })); Value{t225337}; }), Value(true)}; call(G.curve3_4124, undefined, t225336, uint32_t(2)); });
}
// door 136072
Value w15760(const Call& c) { (void)c;     Value D9_92361 = c[0]; 
Value I2_92362 = TX(13626);
(void)({ const Value t226696 = D9_92361; ({ const Value t226697[] = {I2_92362, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226696, NM(181), SITE(142744), t226697, uint32_t(2)); }); });
{ double i_92363 = 0.0;
for (; (i_92363 < 8.0); (i_92363 = (i_92363 + 1.0))) {
(void)({ const Value t226699 = D9_92361; ({ const Value t226700[] = {listed({listed({Value(((-8.0) + (i_92363 * 7.0))), Value(14.0)}), listed({Value(((-14.0) + (i_92363 * 7.0))), Value(58.0)})}), Value(0.5), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}; invoke(t226699, NM(183), SITE(142745), t226700, uint32_t(4)); }); });
} }
(void)({ const Value t226701 = D9_92361; ({ const Value t226702[] = {TX(13627), Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t226701, NM(183), SITE(142746), t226702, uint32_t(4)); }); });
(void)({ const Value t226703 = D9_92361; ({ const Value t226704[] = {TX(13628), TX(1424), Value(1.0), Value(1.0)}; invoke(t226703, NM(181), SITE(142747), t226704, uint32_t(4)); }); });
(void)({ const Value t226705 = D9_92361; ({ const Value t226706[] = {TX(13629), Value(0.8), TX(2549), Value(0.9), Value(2.0)}; invoke(t226705, NM(183), SITE(142748), t226706, uint32_t(5)); }); });
return undefined;
}
// upright2 136601
Value w15789(const Call& c) { (void)c;     Value box10_92454 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t227322 = get(box10_92454, NM(182), SITE(143057)); less(t227322, get(box10_92454, NM(4), SITE(143058)), 1); }) : ({ Value t227323 = global(NM(10), SITE(143059)); less(t227323, global(NM(9), SITE(143060)), 1); })));
}
// draw 137080
Value w15844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92720 = c[0]; Value box10_92721 = c[1]; Value q2_92722 = c[2]; 
if (({ Value t228040 = get(self, NM(84), SITE(143756)); !equal(t228040, get(q2_92722, NM(84), SITE(143757))); })) {
{
(void)({ const Value t228041 = get(q2_92722, NM(84), SITE(143758)); set(self, NM(84), t228041, SITE(143759)); t228041; });
(void)({ const Value t228042 = get(self, NM(862), SITE(143760)); ({ const Value t228043[] = {Value(0.0)}; invoke(t228042, NM(161), SITE(143761), t228043, uint32_t(1)); }); });
(void)({ const double t228046 = ({ const double t228045 = ({ const double t228044 = 0.0; set(self, NM(918), Value(t228044), SITE(143762)); t228044; }); set(self, NM(122), Value(t228045), SITE(143763)); t228045; }); set(self, NM(53), Value(t228046), SITE(143764)); t228046; });
}
}
(void)({ const Value t228047 = self; ({ const Value t228048[] = {q2_92722}; invoke(t228047, NM(397), SITE(143765), t228048, uint32_t(1)); }); });
Value D9_92723 = get(self, NM(862), SITE(143766)); Value k_92724 = get(q2_92722, NM(135), SITE(143767)); Value cx_92725 = ({ Value t228050 = get(box10_92721, NM(7), SITE(143768)); add(t228050, ({ const Value t228049 = get(q2_92722, NM(553), SITE(143769)); !t228049.none() ? t228049 : Value((num(get(box10_92721, NM(4), SITE(143770))) / 2.0)); })); }); Value cy_92726 = ({ Value t228051 = get(box10_92721, NM(8), SITE(143771)); add(t228051, get(q2_92722, NM(607), SITE(143772))); }); Value L3_92727 = get(q2_92722, NM(271), SITE(143773)); Value sky2_92728 = ({ const Value t228052[] = {get(L3_92727, NM(274), SITE(143774)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.25 * num(get(L3_92727, NM(263), SITE(143775)))))}; call(G.mix12_4179, undefined, t228052, uint32_t(3)); }); Value lamp8_92729 = listed({Value(92.0), Value(90.0), Value(84.0)}); Value hi_92730 = ({ const Value t228053 = sky2_92728; ({ const Value t228054[] = {Value(function(w15845, "", 2, {lamp8_92729, q2_92722}, 2))}; invoke(t228053, NM(16), SITE(143776), t228054, uint32_t(1)); }); }); Value low9_92731 = ({ const Value t228055 = L3_92727; ({ const Value t228056[] = {listed({Value(54.0), Value(60.0), Value(58.0)})}; invoke(t228055, NM(267), SITE(143777), t228056, uint32_t(1)); }); });
(void)({ const Value t228057 = x_92720; invoke(t228057, NM(31), SITE(143778), nullptr, uint32_t(0)); });
(void)({ const Value t228058 = x_92720; invoke(t228058, NM(159), SITE(143779), nullptr, uint32_t(0)); });
(void)({ const Value t228059 = x_92720; ({ const Value t228060[] = {get(box10_92721, NM(7), SITE(143780)), get(box10_92721, NM(8), SITE(143781)), get(box10_92721, NM(4), SITE(143782)), get(box10_92721, NM(182), SITE(143783))}; invoke(t228059, NM(214), SITE(143784), t228060, uint32_t(4)); }); });
(void)({ const Value t228061 = x_92720; invoke(t228061, NM(290), SITE(143785), nullptr, uint32_t(0)); });

(void)f15846(Value(function(w15847, "", 4, {x_92720}, 2)), x_92720, D9_92723, cx_92725, k_92724, cy_92726);
(void)({ const Value t228063 = ({ const Value t228062[] = {low9_92731, Value(0.26)}; call(G.css7_4180, undefined, t228062, uint32_t(2)); }); set(x_92720, NM(25), t228063, SITE(143786)); t228063; });
(void)({ const Value t228064 = x_92720; invoke(t228064, NM(161), SITE(143787), nullptr, uint32_t(0)); });
(void)f15846(Value(function(w15848, "", 4, {x_92720}, 2)), x_92720, D9_92723, cx_92725, k_92724, cy_92726);
(void)({ const Value t228066 = ({ const Value t228065[] = {hi_92730, Value(0.56)}; call(G.css7_4180, undefined, t228065, uint32_t(2)); }); set(x_92720, NM(25), t228066, SITE(143788)); t228066; });
(void)({ const Value t228067 = x_92720; invoke(t228067, NM(161), SITE(143789), nullptr, uint32_t(0)); });
(void)f15846(Value(function(w15849, "", 4, {x_92720}, 2)), x_92720, D9_92723, cx_92725, k_92724, cy_92726);
(void)({ const Value t228071 = ({ const Value t228068[] = {({ const Value t228069 = low9_92731; ({ const Value t228070[] = {Value(function(w15850, "", 1, {}, 2))}; invoke(t228069, NM(16), SITE(143790), t228070, uint32_t(1)); }); }), Value(0.42)}; call(G.css7_4180, undefined, t228068, uint32_t(2)); }); set(x_92720, NM(158), t228071, SITE(143791)); t228071; });
(void)({ const double t228072 = 0.7; set(x_92720, NM(162), Value(t228072), SITE(143792)); t228072; });
(void)({ const Value t228073 = x_92720; invoke(t228073, NM(163), SITE(143793), nullptr, uint32_t(0)); });
if (truthy(({ const Value t228074 = get(self, NM(918), SITE(143794)); truthy(t228074) ? t228074 : Value(less(get(self, NM(488), SITE(143795)), Value(0.02), 1)); }))) {
for (Walk t228075(({ const Value t228077 = self; ({ const Value t228078[] = {get(q2_92722, NM(84), SITE(143796))}; invoke(t228077, NM(1105), SITE(143797), t228078, uint32_t(1)); }); })); t228075.next();) { const Value t228076 = listOf(t228075.now()); Value fx2_92751 = element(t228076, 0.0); Value fy2_92752 = element(t228076, 1.0); Value r0_92753 = element(t228076, 2.0); Value r12_92754 = element(t228076, 3.0); Value dir_92755 = element(t228076, 4.0); Value u0_92756 = element(t228076, 5.0); Value u1_92757 = element(t228076, 6.0);
{
double w_92758 = ({ Value t228080 = add(u0_92756, Value(({ double t228079 = (num(u1_92757) - num(u0_92756)); (t228079 * num(get(self, NM(53), SITE(143798)))); }))); (num(t228080) * G.RAD9_4178); });
(void)({ const Value t228081 = TX(82); set(x_92720, NM(157), t228081, SITE(143799)); t228081; });
(void)({ const Value t228082 = TX(13715); set(x_92720, NM(158), t228082, SITE(143800)); t228082; });
(void)({ const double t228083 = Jmax(1.2, (0.95 * num(k_92724))); set(x_92720, NM(162), Value(t228083), SITE(143801)); t228083; });
(void)({ const Value t228084 = x_92720; invoke(t228084, NM(159), SITE(143802), nullptr, uint32_t(0)); });
(void)({ const Value t228085 = x_92720; ({ const Value t228086[] = {f15851(r0_92753, cx_92725, fx2_92751, w_92758, dir_92755, k_92724), Value(f15852(r0_92753, cy_92726, fy2_92752, w_92758, k_92724))}; invoke(t228085, NM(166), SITE(143803), t228086, uint32_t(2)); }); });
(void)({ const Value t228087 = x_92720; ({ const Value t228088[] = {f15851(r12_92754, cx_92725, fx2_92751, w_92758, dir_92755, k_92724), Value(f15852(r12_92754, cy_92726, fy2_92752, w_92758, k_92724))}; invoke(t228087, NM(165), SITE(143804), t228088, uint32_t(2)); }); });
(void)({ const Value t228089 = x_92720; invoke(t228089, NM(163), SITE(143805), nullptr, uint32_t(0)); });
(void)({ const double t228090 = Jmax(1.6, (1.5 * num(k_92724))); set(x_92720, NM(162), Value(t228090), SITE(143806)); t228090; });
(void)({ const Value t228091 = x_92720; invoke(t228091, NM(159), SITE(143807), nullptr, uint32_t(0)); });
(void)({ const Value t228092 = x_92720; ({ const Value t228093[] = {f15851(Value(0.0), cx_92725, fx2_92751, w_92758, dir_92755, k_92724), Value(f15852(Value(0.0), cy_92726, fy2_92752, w_92758, k_92724))}; invoke(t228092, NM(166), SITE(143808), t228093, uint32_t(2)); }); });
(void)({ const Value t228094 = x_92720; ({ const Value t228095[] = {f15851(Value((num(add(r0_92753, r12_92754)) / 2.0)), cx_92725, fx2_92751, w_92758, dir_92755, k_92724), Value(f15852(Value((num(add(r0_92753, r12_92754)) / 2.0)), cy_92726, fy2_92752, w_92758, k_92724))}; invoke(t228094, NM(165), SITE(143809), t228095, uint32_t(2)); }); });
(void)({ const Value t228096 = x_92720; invoke(t228096, NM(163), SITE(143810), nullptr, uint32_t(0)); });
(void)({ const Value t228098 = ({ const Value t228097[] = {hi_92730, Value(0.16)}; call(G.css7_4180, undefined, t228097, uint32_t(2)); }); set(x_92720, NM(158), t228098, SITE(143811)); t228098; });
(void)({ const double t228099 = 0.7; set(x_92720, NM(162), Value(t228099), SITE(143812)); t228099; });
(void)({ const Value t228100 = x_92720; invoke(t228100, NM(159), SITE(143813), nullptr, uint32_t(0)); });
(void)({ const Value t228101 = x_92720; ({ const Value t228102[] = {f15851(Value(2.0), cx_92725, fx2_92751, w_92758, dir_92755, k_92724), Value(({ double t228103 = f15852(Value(2.0), cy_92726, fy2_92752, w_92758, k_92724); (t228103 - (0.45 * num(k_92724))); }))}; invoke(t228101, NM(166), SITE(143814), t228102, uint32_t(2)); }); });
(void)({ const Value t228104 = x_92720; ({ const Value t228105[] = {f15851(Value((num(add(r0_92753, r12_92754)) / 2.0)), cx_92725, fx2_92751, w_92758, dir_92755, k_92724), Value(({ double t228106 = f15852(Value((num(add(r0_92753, r12_92754)) / 2.0)), cy_92726, fy2_92752, w_92758, k_92724); (t228106 - (0.45 * num(k_92724))); }))}; invoke(t228104, NM(165), SITE(143815), t228105, uint32_t(2)); }); });
(void)({ const Value t228107 = x_92720; invoke(t228107, NM(163), SITE(143816), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t228108 = x_92720; invoke(t228108, NM(38), SITE(143817), nullptr, uint32_t(0)); });
return undefined;
}
// can 137791
Value w15914(const Call& c) { Globals& G = *now_; (void)c;     Value o_92993 = c[0]; Value u_92994 = c[1]; 
(void)({ const Value t228534[] = {o_92993, Value(G.STAND2_4225), Value(3.0), Value(16.0), TX(2111), TX(919)}; call(G.pose2_4241, undefined, t228534, uint32_t(6)); });
(void)({ const Value t228535 = o_92993; const Value t228536 = Value(12.0); const Value t228537 = element(t228535, t228536); const Value t228538 = add(t228537, Value((0.04 * std::sin(((num(u_92994) * G.TAU62_4198) * 2.4))))); put(t228535, t228536, t228538); t228538; });
return undefined;
}
// climbs 139861
Value w16045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93864 = c[0]; 
return Value((!!truthy(get(a2_93864, NM(221), SITE(146433))) && equal(get(get(a2_93864, NM(221), SITE(146434)), NM(918), SITE(146435)), TX(13723))));
}
// mine3 141910
Value w16214(const Call& c) { Globals& G = *now_; (void)c;     Value id_94889 = c[0]; Value k_94890 = c[1]; 
return ({ const Value t234352 = ({ const Value t234348 = ({ const Value t234347 = ({ const Value t234344 = k_94890; ({ const Value t234345[] = {({ const Value t234346[] = {id_94889}; call(G.pre_4331, undefined, t234346, uint32_t(1)); })}; invoke(t234344, NM(354), SITE(149255), t234345, uint32_t(1)); }); }); !truthy(t234347) ? t234347 : Value(!equal(k_94890, G.G15_4326)); }); !truthy(t234348) ? t234348 : Value(!equal(k_94890, G.HI_4327)); }); !truthy(t234352) ? t234352 : ({ const Value t234351 = id_94889; truthy(t234351) ? t234351 : Value(!truthy(({ const Value t234349 = regex(TX(13822), ""); ({ const Value t234350[] = {k_94890}; invoke(t234349, NM(210), SITE(149256), t234350, uint32_t(1)); }); }))); }); });
}
// function 142219
Value w16265(const Call& c) { Globals& G = *now_; (void)c;   const Value i_94979 = c.fn->held_()[0];  Value p_95003 = c[0]; Value n3_95004 = c[1]; 
return glue({TX(13927), n3_95004, TX(13928), ({ const Value t234763[] = {get(p_95003, NM(115), SITE(149678))}; call(G.h_4344, undefined, t234763, uint32_t(1)); }), TX(13905), Value(equal(p_95003, ({ const Value t234764[] = {i_94979}; call(G.worn_1266, undefined, t234764, uint32_t(1)); }))), TX(4840), (equal(p_95003, ({ const Value t234765[] = {i_94979}; call(G.worn_1266, undefined, t234765, uint32_t(1)); })) ? TX(2415) : TX(2)), TX(4798), ({ const Value t234766[] = {p_95003}; call(G.chip2_4346, undefined, t234766, uint32_t(1)); }), TX(4841)});
}
// walking 143082
Value w16335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95184 = get(get(self, NM(2757), SITE(150444)), NM(3587), SITE(150445)); Value W8_95185 = get(self, NM(1041), SITE(150446));
if (less(get(self, NM(2137), SITE(150447)), Value(0.0), 1)) {
return ({ const Value t235559 = self; invoke(t235559, NM(3606), SITE(150448), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t235560 = get(get(self, NM(939), SITE(150449)), NM(858), SITE(150450)); !truthy(t235560) ? t235560 : get(get(self, NM(939), SITE(150451)), NM(2047), SITE(150452)); }))) {
return (truthy(({ const Value t235567 = ({ const Value t235563 = get(self, NM(445), SITE(150454)); ({ const Value t235564[] = {Value(function(w16336, "", 1, {}, 2))}; invoke(t235563, NM(55), SITE(150455), t235564, uint32_t(1)); }); }); truthy(t235567) ? t235567 : ({ const Value t235565 = get(self, NM(1358), SITE(150456)); ({ const Value t235566[] = {Value(function(w16337, "", 1, {}, 2))}; invoke(t235565, NM(55), SITE(150457), t235566, uint32_t(1)); }); }); })) ? null : ({ const Value t235561 = self; ({ const Value t235562[] = {Value(0.7), Value(2.0), TX(974), made(SHAPE(2270), {Value(0.35), Value(0.5)})}; invoke(t235561, NM(3596), SITE(150453), t235562, uint32_t(4)); }); }));
}
if (truthy(({ const Value t235568 = get(get(self, NM(939), SITE(150458)), NM(1206), SITE(150459)); truthy(t235568) ? t235568 : get(get(self, NM(939), SITE(150460)), NM(954), SITE(150461)); }))) {
return ({ const Value t235569 = self; invoke(t235569, NM(3606), SITE(150462), nullptr, uint32_t(0)); });
}
(void)({ const Value t235570 = self; ({ const Value t235571[] = {Value(0.8), Value(1.0), TX(731), made(SHAPE(2270), {Value(0.4), Value(0.6)})}; invoke(t235570, NM(3596), SITE(150463), t235571, uint32_t(4)); }); });
(void)({ const Value t235572 = self; ({ const Value t235573[] = {Value(0.7), Value(1.0), ((less(e_95184, Value(1.0), 1) && less(W8_95185, Value(0.4), 1)) ? listed({TX(13984), TX(974)}) : TX(974)), made(SHAPE(2270), {Value(0.4), Value(4.0)})}; invoke(t235572, NM(3596), SITE(150464), t235573, uint32_t(4)); }); });
(void)({ const Value t235574 = self; ({ const Value t235575[] = {Value((num(W8_95185) * 0.5)), Value(1.0), listed({TX(1220), TX(13973), TX(944)}), made(SHAPE(2267), {Value((7.0 + (2.0 * num(({ const Value t235576 = self; invoke(t235576, NM(1269), SITE(150465), nullptr, uint32_t(0)); })))))})}; invoke(t235574, NM(3596), SITE(150466), t235575, uint32_t(4)); }); });
return undefined;
}
// function 143323
Value w16368(const Call& c) { (void)c;   const Value many4_95301 = c.fn->held_()[0];  Value v2_95309 = c[0]; 
return Value(equal(get(v2_95309, NM(208), SITE(150958)), many4_95301));
}
// function 143748
Value w16483(const Call& c) { Globals& G = *now_; (void)c;     Value e_95521 = c[0]; 
return Value(({ double t237113 = ({ Value t237110 = ({ const Value t237108[] = {e_95521, TX(7712), TX(14015), TX(14018)}; call(G.at12_4388, undefined, t237108, uint32_t(4)); }); (num(t237110) * ({ double t237109 = (num(get(e_95521, NM(3663), SITE(151707))) * 1.3); (t237109 + (0.4 * num(get(e_95521, NM(263), SITE(151708))))); })); }); (t237113 * num(({ const Value t237111 = e_95521; ({ const Value t237112[] = {Value(58.0), Value(215.0)}; invoke(t237111, NM(395), SITE(151709), t237112, uint32_t(2)); }); }))); }));
}
// function 143789
Value w16521(const Call& c) { (void)c;     Value e_95559 = c[0]; 
return Value(({ Value t237333 = ({ const Value t237329 = e_95559; ({ const Value t237330[] = {TX(8153)}; invoke(t237329, NM(53), SITE(151814), t237330, uint32_t(1)); }); }); (num(t237333) * ({ double t237332 = ({ double t237331 = (num(get(e_95559, NM(3663), SITE(151815))) * 1.6); (t237331 + (0.2 * num(get(e_95559, NM(263), SITE(151816))))); }); (t237332 + (0.4 * num(get(e_95559, NM(3664), SITE(151817))))); })); }));
}
// function 143833
Value w16561(const Call& c) { Globals& G = *now_; (void)c;     Value e_95599 = c[0]; 
return Value((({ double t237687 = ({ Value t237685 = ({ const Value t237682 = e_95599; ({ const Value t237683[] = {Value(800.0)}; invoke(t237682, NM(197), SITE(151964), t237683, uint32_t(1)); }); }); (num(t237685) * num(({ Value t237684 = get(e_95599, NM(263), SITE(151965)); add(t237684, get(e_95599, NM(3664), SITE(151966))); }))); }); (t237687 * (truthy(({ const Value t237686[] = {e_95599, TX(38), TX(2055), TX(14019)}; call(G.at12_4388, undefined, t237686, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 143839
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value e_95605 = c[0]; 
return Value(({ double t237742 = ({ Value t237741 = (equal(get(e_95605, NM(78), SITE(151989)), TX(53)) ? ({ const Value t237733[] = {e_95605, TX(14025), TX(7992), TX(14029)}; call(G.at12_4388, undefined, t237733, uint32_t(4)); }) : (equal(get(e_95605, NM(78), SITE(151988)), TX(653)) ? Value(({ Value t237738 = ({ const Value t237734 = e_95605; ({ const Value t237735[] = {TX(3334)}; invoke(t237734, NM(53), SITE(151986), t237735, uint32_t(1)); }); }); (num(t237738) * num(({ const Value t237736 = e_95605; ({ const Value t237737[] = {Value(100.0), Value(300.0)}; invoke(t237736, NM(395), SITE(151987), t237737, uint32_t(2)); }); }))); })) : ({ const Value t237739[] = {e_95605, TX(1909), TX(8427), TX(6713)}; call(G.at12_4388, undefined, t237739, uint32_t(4)); }))); (num(t237741) * num(({ const Value t237740[] = {e_95605, Value(7.0), Value(17.5)}; call(G.hours_4389, undefined, t237740, uint32_t(3)); }))); }); (t237742 * (equal(get(e_95605, NM(1900), SITE(151990)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 143923
Value w16636(const Call& c) { Globals& G = *now_; (void)c;     Value e_95677 = c[0]; 
return ({ const Value t238028 = ({ const Value t238027[] = {Value(18.0), Value(22.5)}; call(G.run6_4405, undefined, t238027, uint32_t(2)); }); ({ const Value t238029[] = {e_95677}; call(t238028, undefined, t238029, uint32_t(1)); }); });
}
// function 143992
Value w16660(const Call& c) { (void)c;     Value e_95706 = c[0]; 
return Value((({ double t238205 = ({ double t238202 = ({ bool t238199 = less(get(e_95706, NM(182), SITE(152211)), Value(1500.0), 1); (double(t238199) * num(({ const Value t238197 = e_95706; ({ const Value t238198[] = {TX(14006)}; invoke(t238197, NM(53), SITE(152212), t238198, uint32_t(1)); }); }))); }); (t238202 * num(({ const Value t238200 = e_95706; ({ const Value t238201[] = {Value(4.0), Value(12.0)}; invoke(t238200, NM(377), SITE(152213), t238201, uint32_t(2)); }); }))); }); (t238205 * num(({ const Value t238203 = e_95706; ({ const Value t238204[] = {Value(118.0), Value(272.0)}; invoke(t238203, NM(395), SITE(152214), t238204, uint32_t(2)); }); }))); }) * 1.5));
}
// sun_ 144198
Value w16791(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_95847 = c.fn->held_()[0];  Value a3_95857 = c[0]; Value b_95858 = c[1]; 
return ({ const Value t239229[] = {sun_95847, a3_95857, b_95858}; call(G.up4_4408, undefined, t239229, uint32_t(3)); });
}
// function 144329
Value w16808(const Call& c) { (void)c;     Value r_95915 = c[0]; 
return get(element(get(r_95915, NM(2205), SITE(153059)), 7.0), NM(1914), SITE(153060));
}
// guests 145111
Value w16900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_96288 = c[0]; Value state4_96289 = c[1]; 
if (truthy(({ const Value t240815 = get(self, NM(917), SITE(154334)); truthy(t240815) ? t240815 : Value(less(get(self, NM(197), SITE(154335)), Value(0.1), 0)); }))) {
{
(void)({ const Value t240816 = get(self, NM(1391), SITE(154336)); invoke(t240816, NM(178), SITE(154337), nullptr, uint32_t(0)); });
(void)({ const Value t240817 = null; set(self, NM(94), t240817, SITE(154338)); t240817; });
return undefined;
}
}
if (truthy(list5_96288)) {
{
for (Walk t240818(list5_96288); t240818.next();) { Value g_96295 = t240818.now();
{
Box* q2_96296 = box(({ const Value t240819 = get(self, NM(1391), SITE(154339)); ({ const Value t240820[] = {g_96295}; invoke(t240819, NM(176), SITE(154340), t240820, uint32_t(1)); }); }));
if (!truthy(q2_96296->v)) {
(void)({ const Value t240821 = get(self, NM(1391), SITE(154341)); ({ const Value t240822[] = {g_96295, (q2_96296->v = made(SHAPE(2330), {Value((less(({ const Value t240823 = self; invoke(t240823, NM(1269), SITE(154342), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t240824 = self; invoke(t240824, NM(1269), SITE(154343), nullptr, uint32_t(0)); }))))}))}; invoke(t240821, NM(179), SITE(154344), t240822, uint32_t(2)); }); });
}
Value C6_96297 = Value(function(w16901, "C6", 3, {Value(reinterpret_cast<uint64_t>(q2_96296), 0), self}, 2));
if (((!truthy(get(q2_96296->v, NM(431), SITE(154345))) && less(get(g_96295, NM(167), SITE(154346)), Value(9.0), 0)) && less(get(g_96295, NM(122), SITE(154347)), Value(0.0), 0))) {
{
(void)({ const bool t240825 = true; set(q2_96296->v, NM(431), Value(t240825), SITE(154348)); t240825; });
(void)({ const Value t240826[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C6_96297, undefined, t240826, uint32_t(3)); });
}
}
if (truthy(get(g_96295, NM(1988), SITE(154349)))) {
(void)({ Value t240831 = q2_96296->v; ({ const bool t240830 = ({ Value t240829 = q2_96296->v; ({ const bool t240828 = ({ const bool t240827 = true; set(q2_96296->v, NM(854), Value(t240827), SITE(154350)); t240827; }); set(t240829, NM(360), Value(t240828), SITE(154351)); t240828; }); }); set(t240831, NM(924), Value(t240830), SITE(154352)); t240830; }); });
}
if (((!truthy(get(q2_96296->v, NM(924), SITE(154353))) && less(get(g_96295, NM(122), SITE(154354)), Value(0.6), 1)) && !truthy(get(g_96295, NM(928), SITE(154355))))) {
{
(void)({ const bool t240832 = true; set(q2_96296->v, NM(924), Value(t240832), SITE(154356)); t240832; });
(void)({ const Value t240833[] = {TX(1127), Value(0.0), Value((-14.0))}; call(C6_96297, undefined, t240833, uint32_t(3)); });
(void)({ const Value t240834[] = {(less(({ const Value t240835 = self; invoke(t240835, NM(1269), SITE(154357), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), add(Value(1.4), ({ const Value t240836 = self; invoke(t240836, NM(1269), SITE(154358), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C6_96297, undefined, t240834, uint32_t(3)); });
}
}
if (truthy(({ const Value t240840 = ({ const Value t240839 = ({ const Value t240837 = get(q2_96296->v, NM(924), SITE(154359)); !truthy(t240837) ? t240837 : Value(!truthy(get(q2_96296->v, NM(360), SITE(154360)))); }); !truthy(t240839) ? t240839 : Value(({ Value t240838 = get(g_96295, NM(122), SITE(154361)); less(t240838, add(Value(24.0), get(q2_96296->v, NM(217), SITE(154362))), 1); })); }); !truthy(t240840) ? t240840 : Value(!truthy(get(g_96295, NM(928), SITE(154363)))); }))) {
{
(void)({ const bool t240841 = true; set(q2_96296->v, NM(360), Value(t240841), SITE(154364)); t240841; });
if (less(({ const Value t240842 = self; invoke(t240842, NM(1269), SITE(154365), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t240843 = self; ({ const Value t240844[] = {TX(1136), Value(0.0), Value((-20.0)), made(SHAPE(2278), {Value(0.5), Value(0.3)})}; invoke(t240843, NM(3622), SITE(154366), t240844, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t240845 = !truthy(get(q2_96296->v, NM(854), SITE(154367))); !t240845 ? Value(t240845) : get(g_96295, NM(928), SITE(154368)); }))) {
{
(void)({ const bool t240846 = true; set(q2_96296->v, NM(854), Value(t240846), SITE(154369)); t240846; });
(void)({ const Value t240847[] = {(less(({ const Value t240848 = self; invoke(t240848, NM(1269), SITE(154370), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1066) : TX(1165)), Value(0.0), Value((-12.0))}; call(C6_96297, undefined, t240847, uint32_t(3)); });
(void)({ const Value t240849[] = {TX(1144), Value(0.9), Value((-14.0))}; call(C6_96297, undefined, t240849, uint32_t(3)); });
(void)({ const Value t240850[] = {TX(4726), Value(2.6), Value((-14.0))}; call(C6_96297, undefined, t240850, uint32_t(3)); });
}
}
}
}
for (Walk t240851(({ const Value t240852 = get(self, NM(1391), SITE(154371)); invoke(t240852, NM(442), SITE(154372), nullptr, uint32_t(0)); })); t240851.next();) { Value g_96301 = t240851.now();
if (!truthy(({ const Value t240853 = list5_96288; ({ const Value t240854[] = {g_96301}; invoke(t240853, NM(277), SITE(154373), t240854, uint32_t(1)); }); }))) {
(void)({ const Value t240855 = get(self, NM(1391), SITE(154374)); ({ const Value t240856[] = {g_96301}; invoke(t240855, NM(496), SITE(154375), t240856, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_96290 = (equal(state4_96289, TX(657)) || equal(state4_96289, TX(658)));
if ((busy3_96290 && !truthy(get(self, NM(94), SITE(154376))))) {
(void)({ const Value t240859 = made(SHAPE(2331), {({ Value t240858 = add(get(self, NM(122), SITE(154377)), Value(6.0)); add(t240858, Value((6.0 * num(({ const Value t240857 = self; invoke(t240857, NM(1269), SITE(154378), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(94), t240859, SITE(154379)); t240859; });
}
Value o_96291 = get(self, NM(94), SITE(154380));
if ((((!truthy(o_96291) || !busy3_96290) || ({ Value t240860 = get(self, NM(122), SITE(154381)); less(t240860, get(o_96291, NM(494), SITE(154382)), 0); })) || less(get(o_96291, NM(115), SITE(154383)), Value(3.0), 1))) {
return undefined;
}
({ const Value t240861 = o_96291; const Value t240863 = get(t240861, NM(115), SITE(154384)); const double t240864 = (num(t240863) + 1.0); set(t240861, NM(115), Value(t240864), SITE(154385)); t240864; });
(void)({ const Value t240867 = ({ Value t240866 = add(get(self, NM(122), SITE(154386)), Value(16.0)); add(t240866, Value((30.0 * num(({ const Value t240865 = self; invoke(t240865, NM(1269), SITE(154387), nullptr, uint32_t(0)); }))))); }); set(o_96291, NM(494), t240867, SITE(154388)); t240867; });
double side7_96292 = (less(({ const Value t240868 = self; invoke(t240868, NM(1269), SITE(154389), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C5_96293 = Value(function(w16902, "C5", 3, {Value(side7_96292), self}, 2)); double stay_96294 = (18.0 + (40.0 * num(({ const Value t240869 = self; invoke(t240869, NM(1269), SITE(154390), nullptr, uint32_t(0)); }))));
(void)({ const Value t240870[] = {TX(4749), Value(0.0), Value((-13.0))}; call(C5_96293, undefined, t240870, uint32_t(3)); });
(void)({ const Value t240871[] = {TX(1127), Value(6.6), Value((-14.0))}; call(C5_96293, undefined, t240871, uint32_t(3)); });
(void)({ const Value t240872[] = {TX(1066), Value(8.4), Value((-12.0))}; call(C5_96293, undefined, t240872, uint32_t(3)); });
if (less(({ const Value t240873 = self; invoke(t240873, NM(1269), SITE(154391), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t240874 = self; ({ const Value t240875[] = {TX(1136), Value(14.0), Value((-20.0)), made(SHAPE(2332), {Value(0.5), Value(0.3), TX(3315)})}; invoke(t240874, NM(3622), SITE(154392), t240875, uint32_t(4)); }); });
}
(void)({ const Value t240876[] = {TX(1165), Value(stay_96294), Value((-12.0))}; call(C5_96293, undefined, t240876, uint32_t(3)); });
(void)({ const Value t240877[] = {TX(1144), Value((stay_96294 + 0.9)), Value((-14.0))}; call(C5_96293, undefined, t240877, uint32_t(3)); });
(void)({ const Value t240878[] = {TX(4726), Value((stay_96294 + 2.6)), Value((-14.0))}; call(C5_96293, undefined, t240878, uint32_t(3)); });
return undefined;
}
// sing 145222
static Sleeper g16915(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_96336 = c[0]; 
if (!truthy(({ const Value t240990 = self; invoke(t240990, NM(790), SITE(154491), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t240991 = self; invoke(t240991, NM(3449), SITE(154492), nullptr, uint32_t(0)); });
Value c2_96337 = get(self, NM(1991), SITE(154493)); Value t0_96338 = get(self, NM(122), SITE(154494)); Value buf2_96339 = (co_await Wait{({ const Value t240992 = self; ({ const Value t240993[] = {add(TX(14114), get(m3_96336, NM(135), SITE(154495)))}; invoke(t240992, NM(3647), SITE(154496), t240993, uint32_t(1)); }); })});
if (truthy(({ const Value t240994 = get(m3_96336, NM(2131), SITE(154497)); truthy(t240994) ? t240994 : Value(!equal(get(self, NM(939), SITE(154498)), m3_96336)); }))) {
co_return undefined;
}
if ((!truthy(buf2_96339) || !equal(c2_96337, get(self, NM(1991), SITE(154499))))) {
{
(void)({ const Value t240995 = null; set(self, NM(939), t240995, SITE(154500)); t240995; });
(void)({ const Value t240996 = add(get(self, NM(122), SITE(154501)), Value(15.0)); set(self, NM(3722), t240996, SITE(154502)); t240996; });
co_return undefined;
}
}
Value s2_96340 = ({ const Value t240997 = c2_96337; invoke(t240997, NM(3648), SITE(154503), nullptr, uint32_t(0)); }); Value g_96341 = ({ const Value t240998 = c2_96337; invoke(t240998, NM(3643), SITE(154504), nullptr, uint32_t(0)); }); Value a2_96342 = add(get(c2_96337, NM(3625), SITE(154505)), Value(0.02));
(void)({ const double t241001 = ({ double t241000 = (num(({ Value t240999 = get(m3_96336, NM(53), SITE(154506)); add(t240999, get(self, NM(122), SITE(154507))); })) - num(t0_96338)); Jmin(t241000, (num(get(buf2_96339, NM(3652), SITE(154508))) - 5.0)); }); set(m3_96336, NM(53), Value(t241001), SITE(154509)); t241001; });
(void)({ const double t241004 = ({ Value t241003 = ({ Value t241002 = get(self, NM(122), SITE(154510)); add(t241002, get(buf2_96339, NM(3652), SITE(154511))); }); (num(t241003) - num(get(m3_96336, NM(53), SITE(154512)))); }); set(m3_96336, NM(504), Value(t241004), SITE(154513)); t241004; });
(void)({ const Value t241005 = buf2_96339; set(s2_96340, NM(1661), t241005, SITE(154514)); t241005; });
(void)({ const Value t241006 = get(g_96341, NM(627), SITE(154515)); ({ const Value t241007[] = {Value(0.0), a2_96342}; invoke(t241006, NM(3650), SITE(154516), t241007, uint32_t(2)); }); });
(void)({ const Value t241008 = get(g_96341, NM(627), SITE(154517)); ({ const Value t241009[] = {Value(1.0), add(a2_96342, Value(0.25))}; invoke(t241008, NM(3651), SITE(154518), t241009, uint32_t(2)); }); });
(void)({ const Value t241010 = get(get(self, NM(1056), SITE(154519)), NM(627), SITE(154520)); ({ const Value t241011[] = {({ const Value t241012[] = {({ const Value t241014 = get(({ Value t241013 = get(self, NM(3707), SITE(154521)); element(t241013, get(m3_96336, NM(135), SITE(154522))); }), NM(903), SITE(154523)); truthy(t241014) ? t241014 : Value(0.0); })}; call(G.db2_4421, undefined, t241012, uint32_t(1)); }), a2_96342}; invoke(t241010, NM(3650), SITE(154524), t241011, uint32_t(2)); }); });
(void)({ const Value t241015 = s2_96340; ({ const Value t241016[] = {g_96341}; invoke(t241015, NM(3635), SITE(154525), t241016, uint32_t(1)); }); });
(void)({ const Value t241017 = g_96341; ({ const Value t241018[] = {get(self, NM(787), SITE(154526))}; invoke(t241017, NM(3635), SITE(154527), t241018, uint32_t(1)); }); });
(void)({ const Value t241019 = Value(function(w16916, "", 0, {g_96341, s2_96340}, 2)); set(s2_96340, NM(3655), t241019, SITE(154528)); t241019; });
(void)({ const Value t241020 = s2_96340; ({ const Value t241021[] = {a2_96342, get(m3_96336, NM(53), SITE(154529))}; invoke(t241020, NM(932), SITE(154530), t241021, uint32_t(2)); }); });
(void)({ const Value t241022 = get(self, NM(122), SITE(154531)); set(m3_96336, NM(3724), t241022, SITE(154532)); t241022; });
(void)({ const Value t241023 = s2_96340; set(m3_96336, NM(845), t241023, SITE(154533)); t241023; });
(void)({ const Value t241024 = g_96341; set(m3_96336, NM(627), t241024, SITE(154534)); t241024; });
co_return undefined;
}
Value w16915(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16915(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// take3 146246
static Sleeper g17029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[2]; const Value on13_96777 = c.fn->held_()[0]; Box* first3_96779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Value who4_96784 = c[0]; Value file2_96785 = c[1]; Value clips2_96786 = c[2]; Value rate_96787 = c[3]; 
Value raw_96788 = (co_await Wait{({ const Value t242503 = ({ const Value t242502[] = {f17028(file2_96785)}; call(global(NM(1208), SITE(155960)), undefined, t242502, uint32_t(1)); }); ({ const Value t242504[] = {Value(function(w17030, "", 1, {file2_96785}, 2))}; invoke(t242503, NM(1219), SITE(155961), t242504, uint32_t(1)); }); })});
if (!truthy(call(on13_96777, undefined, nullptr, uint32_t(0)))) {
co_return undefined;
}
Value map_96789 = Value(object());
if (truthy(first3_96779->v)) {
(void)({ const Value t242505 = Value(object()); set(self, NM(167), t242505, SITE(155962)); t242505; });
}
Value g_96790 = ({ const Value t242507 = get(self, NM(167), SITE(155963)); const Value t242508 = who4_96784; Value t242506 = element(t242507, t242508); if (!truthy(t242506)) { t242506 = Value(object()); put(t242507, t242508, t242506); } t242506; });
for (Walk t242509(clips2_96786); t242509.next();) { const Value t242510 = listOf(t242509.now()); Value id_96792 = element(t242510, 0.0); const Value t242511 = listOf(element(t242510, 1.0)); Value s2_96793 = element(t242511, 0.0); Value len2_96794 = element(t242511, 1.0); Value t242512 = element(t242511, 2.0); if (t242512.undef()) t242512 = Value(1.0); Value rank_96795 = t242512; Value t242513 = element(t242511, 3.0); if (t242513.undef()) t242513 = TX(2382); Value mood_96796 = t242513; Value t242514 = element(t242511, 4.0); if (t242514.undef()) t242514 = Value(0.2); Value wild3_96797 = t242514; Value t242515 = element(t242511, 5.0); if (t242515.undef()) t242515 = Value(0.0); Value part_96798 = t242515;
{
Value dot3_96799 = ({ const Value t242516 = id_96792; ({ const Value t242517[] = {TX(2801)}; invoke(t242516, NM(1031), SITE(155964), t242517, uint32_t(1)); }); }); Value grp_96800 = (less(dot3_96799, Value(0.0), 1) ? ({ const Value t242518 = id_96792; ({ const Value t242519[] = {Value(0.0), dot3_96799}; invoke(t242518, NM(211), SITE(155965), t242519, uint32_t(2)); }); }) : id_96792);
(void)({ Value t242521 = add(add(who4_96784, TX(115)), id_96792); ({ const Value t242520 = listed({s2_96793, len2_96794}); put(map_96789, t242521, t242520); t242520; }); });
(void)({ const Value t242525 = ({ const Value t242523 = g_96790; const Value t242524 = grp_96800; Value t242522 = element(t242523, t242524); if (!truthy(t242522)) { t242522 = Value(array()); put(t242523, t242524, t242522); } t242522; }); ({ const Value t242526[] = {made(SHAPE(2356), {add(add(who4_96784, TX(115)), id_96792), id_96792, len2_96794, mood_96796, wild3_96797, rank_96795, Value(!truthy(part_96798))})}; invoke(t242525, NM(2), SITE(155966), t242526, uint32_t(1)); }); });
}
}
(void)({ const Value t242527 = get(self, NM(182), SITE(155967)); ({ const Value t242528[] = {TX(14126), made(SHAPE(2357), {get(raw_96788, NM(3755), SITE(155968)), map_96789, rate_96787, first3_96779->v})}; invoke(t242527, NM(2317), SITE(155969), t242528, uint32_t(2)); }); });
(void)(first3_96779->v = Value(false));
co_return undefined;
}
Value w17029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146385
Value w17071(const Call& c) { (void)c;     Value w_96915 = c[0]; 
return get(w_96915, NM(2687), SITE(156195));
}
// function 146404
Value w17075(const Call& c) { (void)c;   const Value N8_96910 = c.fn->held_()[0]; Box* who4_96908 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value c2_96921 = c[0]; 
return Value(!truthy(element(element(N8_96910, who4_96908->v), c2_96921)));
}
// function 146466
Value w17098(const Call& c) { (void)c;   const Value o_96963 = c.fn->held_()[0];  Value c2_96971 = c[0]; 
return listed({o_96963, c2_96971});
}
// sweeps 146816
Value w17134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_97099 = c[0]; 
Value B12_97100 = get(get(self, NM(1988), SITE(156749)), NM(799), SITE(156750));
{ double i_97101 = 0.0;
for (; ({ double t243401 = i_97101; less(Value(t243401), lengthOf(B12_97100, SITE(156751)), 0); }); (void)(i_97101 = (i_97101 + 11.0))) {
if (((less(element(B12_97100, (i_97101 + 9.0)), Value(0.0), 1) && less(element(B12_97100, (i_97101 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t243402 = element(B12_97100, i_97101); (num(t243402) - num(get(m3_97099, NM(7), SITE(156752)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t243405 = i_97101; ({ const double t243404 = ({ double t243403 = (num(get(m3_97099, NM(7), SITE(156753))) - 0.5); (t243403 - (chance() * 0.16)); }); put(B12_97100, Value(t243405), Value(t243404)); t243404; }); });
(void)({ double t243407 = (i_97101 + 1.0); ({ const double t243406 = (0.02 + (chance() * 0.1)); put(B12_97100, Value(t243407), Value(t243406)); t243406; }); });
(void)({ const double t243408 = 3.0; put(B12_97100, Value((i_97101 + 9.0)), Value(t243408)); t243408; });
}
}
} }
return undefined;
}
// PX 147963
Value f17226(Value X_97624, Value z_97625, Value b_97584, Value at14_97589, Value own8_97601, double f3_97598, double dz_97599) { 
return ({ Value t245128 = ({ Value t245126 = get(b_97584, NM(7), SITE(158150)); add(t245126, Value((num(get(b_97584, NM(4), SITE(158151))) * num(at14_97589)))); }); add(t245128, Value(({ double t245127 = ((num(X_97624) - num(own8_97601)) * f3_97598); (t245127 / num(add(z_97625, Value(dz_97599)))); }))); });
}
Value w17226(const Call& c) { (void)c; const Value b_97584 = c.fn->held_()[0]; const Value at14_97589 = c.fn->held_()[1]; const Value own8_97601 = c.fn->held_()[2]; const double f3_97598 = num(c.fn->held_()[3]); const double dz_97599 = num(c.fn->held_()[4]); return Value(f17226(c[0], c[1], b_97584, at14_97589, own8_97601, f3_97598, dz_97599)); }
// q_ 148252
double f17268(Value v_97883) { 
return (Jround((num(v_97883) / 10.0)) * 10.0);
}
Value w17268(const Call& c) { (void)c;  return Value(f17268(c[0])); }
// constructor 148656
Value w17316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_98191 = c[0]; 
(void)({ const Value t246204 = world_98191; set(self, NM(4), t246204, SITE(159046)); t246204; });
(void)({ const double t246205 = 0.0; set(self, NM(854), Value(t246205), SITE(159047)); t246205; });
(void)({ const double t246206 = 0.0; set(self, NM(88), Value(t246206), SITE(159048)); t246206; });
(void)({ const double t246207 = 0.0; set(self, NM(853), Value(t246207), SITE(159049)); t246207; });
(void)({ const double t246208 = 0.0; set(self, NM(606), Value(t246208), SITE(159050)); t246208; });
(void)({ const double t246209 = 0.0; set(self, NM(1288), Value(t246209), SITE(159051)); t246209; });
(void)({ const Value t246210 = construct(G.Aside_1026, nullptr, uint32_t(0)); set(self, NM(2232), t246210, SITE(159052)); t246210; });
(void)({ const bool t246211 = false; set(self, NM(431), Value(t246211), SITE(159053)); t246211; });
(void)({ const bool t246212 = false; set(self, NM(1186), Value(t246212), SITE(159054)); t246212; });
(void)({ const bool t246213 = false; set(self, NM(363), Value(t246213), SITE(159055)); t246213; });
(void)({ const bool t246214 = false; set(self, NM(1200), Value(t246214), SITE(159056)); t246214; });
(void)({ const bool t246215 = false; set(self, NM(2870), Value(t246215), SITE(159057)); t246215; });
(void)({ const Value t246216 = null; set(self, NM(494), t246216, SITE(159058)); t246216; });
(void)({ const double t246217 = 0.0; set(self, NM(122), Value(t246217), SITE(159059)); t246217; });
(void)({ const Value t246218 = null; set(self, NM(1271), t246218, SITE(159060)); t246218; });
(void)({ const Value t246219 = made(SHAPE(2398), {TX(203), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(441), t246219, SITE(159061)); t246219; });
return self;
}
// ask 151729
Value w17621(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2482), TX(14651), TX(14652)}), listed({TX(8483), TX(14653), TX(14654)}), listed({TX(38), TX(14655), TX(14656)})})});
}
// act 151731
Value w17623(const Call& c) { (void)c;     Value x_99115 = c[0]; Value k_99116 = c[1]; 
if (equal(k_99116, TX(38))) {
(void)({ Value t249229 = get(x_99115, NM(181), SITE(162370)); ({ const double t249228 = ({ const double t249227 = 1.0; set(get(x_99115, NM(181), SITE(162368)), NM(3864), Value(t249227), SITE(162369)); t249227; }); set(t249229, NM(2000), Value(t249228), SITE(162371)); t249228; }); });
}
return undefined;
}
// none 151986
Value w17708(const Call& c) { (void)c;     Value x_99193 = c[0]; 
(void)({ const Value t249282 = TX(2783); set(get(x_99193, NM(181), SITE(162437)), NM(445), t249282, SITE(162438)); t249282; });
return TX(14998);
}
// lines 152127
Value w17736(const Call& c) { (void)c;      
return listed({listed({TX(2451), TX(15113), TX(15114)}), listed({TX(2), TX(15115)}), listed({TX(2451), TX(15116), TX(1355)})});
}
// out7 152345
Value w17806(const Call& c) { (void)c;     Value x_99292 = c[0]; Value id_99293 = c[1]; 
return Value(({ Value t249363 = ({ const Value t249362 = ({ Value t249360; t249360 = ({ const Value t249361 = element(get(get(x_99292, NM(77), SITE(162645)), NM(1950), SITE(162646)), id_99293); if (t249361.none()) goto L249359; get(t249361, NM(924), SITE(162647)); }); L249359: t249360; }); truthy(t249362) ? t249362 : Value(0.0); }); less(t249363, get(x_99292, NM(1342), SITE(162648)), 1); }));
}
// night9 152347
Value w17808(const Call& c) { (void)c;     Value x_99295 = c[0]; 
return Value(equal(({ Value t249370; t249370 = ({ const Value t249371 = get(get(x_99295, NM(77), SITE(162653)), NM(1983), SITE(162654)); if (t249371.none()) goto L249369; get(t249371, NM(75), SITE(162655)); }); L249369: t249370; }), TX(2964)));
}
// kindOf6 152697
Value w17848(const Call& c) { Globals& G = *now_; (void)c;     Value i_99370 = c[0]; 
return ({ const Value t249453 = ({ Value t249451; t249451 = ({ const Value t249452 = element(G.CARS4_4610, i_99370); if (t249452.none()) goto L249450; get(t249452, NM(56), SITE(162694)); }); L249450: t249451; }); truthy(t249453) ? t249453 : TX(2525); });
}
// jobOf 152750
Value w17863(const Call& c) { Globals& G = *now_; (void)c;     Value j_99392 = c[0]; Value i_99393 = c[1]; 
return ({ const Value t249505 = ({ const Value t249503[] = {element(G.JOBS_4780, j_99392), i_99393}; call(G.worded_4641, undefined, t249503, uint32_t(2)); }); truthy(t249505) ? t249505 : ({ const Value t249504[] = {j_99392, i_99393}; call(G.faultOf_4642, undefined, t249504, uint32_t(2)); }); });
}
// him 152806
Value w17867(const Call& c) { (void)c;     Value r_99400 = c[0]; 
return (equal(get(r_99400, NM(3875), SITE(162724)), TX(1346)) ? TX(15339) : TX(15340));
}
// nameOf 153024
Value w17927(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99520 = c[0]; Value id_99521 = c[1]; 
return ({ const Value t249726 = ({ Value t249724; t249724 = ({ const Value t249725 = element(G.RIVALS_4663, id_99521); if (t249725.none()) goto L249723; get(t249725, NM(115), SITE(162886)); }); L249723: t249724; }); truthy(t249726) ? t249726 : id_99521; });
}
// function 153347
Value w17972(const Call& c) { (void)c;     Value q2_99595 = c[0]; 
return Value(equal(get(q2_99595, NM(135), SITE(162988)), TX(1226)));
}
// function 153537
Value w18065(const Call& c) { (void)c;     Value x_99682 = c[0]; 
return Value(!truthy(get(x_99682, NM(1876), SITE(163121))));
}
// function 153744
Value w18111(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99757 = c[0]; 
return Value(less(get(element(G.FAULTS_4632, f3_99757), NM(525), SITE(163282)), Value(0.1), 1));
}
// order 153760
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99765 = c[0]; Value i_99766 = c[1]; Value v_99767 = c[2]; 
(void)({ const Value t250260[] = {s2_99765}; call(G.free2_4787, undefined, t250260, uint32_t(1)); });
(void)(i_99766 = Value(num(i_99766)));
(void)({ const Value t250261[] = {({ const Value t250266 = ({ const Value t250262[] = {i_99766}; call(G.forNew_4692, undefined, t250262, uint32_t(1)); }); !truthy(t250266) ? t250266 : Value(({ Value t250265 = get(({ Value t250263 = G.CARS4_4610; element(t250263, i_99766); }), NM(1947), SITE(163299)); less(t250265, ({ const Value t250264[] = {s2_99765}; call(G.tier_4769, undefined, t250264, uint32_t(1)); }), 2); })); }), TX(15454)}; call(G.need2_4786, undefined, t250261, uint32_t(2)); });
(void)({ const Value t250267[] = {Value(less(lengthOf(get(s2_99765, NM(1391), SITE(163300)), SITE(163301)), Value(4.0), 0)), TX(15436)}; call(G.need2_4786, undefined, t250267, uint32_t(2)); });
(void)({ const Value t250268[] = {element(({ Value t250269 = G.PAINTS_1255; element(t250269, i_99766); }), v_99767), TX(15455)}; call(G.need2_4786, undefined, t250268, uint32_t(2)); });
Value p_99768 = ({ const Value t250270[] = {s2_99765, i_99766}; call(G.newPrice_4691, undefined, t250270, uint32_t(2)); });
(void)({ const Value t250271[] = {s2_99765, p_99768}; call(G.cash_4789, undefined, t250271, uint32_t(2)); });
(void)f4979(s2_99765, Value((-num(p_99768))), TX(3247));
Value car3_99769 = f4981(s2_99765, i_99766, Value(0.0));
(void)({ const Value t250272 = global(NM(50), SITE(163302)); ({ const Value t250273[] = {car3_99769, made(SHAPE(2474), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_99768, Value(num(v_99767)), add(({ const Value t250274[] = {s2_99765}; call(G.stamp2_4713, undefined, t250274, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(753), {get(({ Value t250275 = G.CARS4_4610; element(t250275, i_99766); }), NM(94), SITE(163303)), Value(98.0)}), glue({TX(15456), ({ const Value t250276[] = {i_99766}; call(G.carName_4616, undefined, t250276, uint32_t(1)); }), TX(2680), ({ const Value t250278 = get(element(({ Value t250277 = G.PAINTS_1255; element(t250277, i_99766); }), v_99767), NM(115), SITE(163304)); invoke(t250278, NM(1979), SITE(163305), nullptr, uint32_t(0)); }), TX(15457), ({ const Value t250279[] = {i_99766, TX(3208), TX(3209)}; call(G.by2_4627, undefined, t250279, uint32_t(3)); }), TX(15458)})})}; invoke(t250272, NM(427), SITE(163306), t250273, uint32_t(2)); }); });
(void)({ const Value t250280 = get(s2_99765, NM(1391), SITE(163307)); ({ const Value t250281[] = {car3_99769}; invoke(t250280, NM(2), SITE(163308), t250281, uint32_t(1)); }); });
(void)({ Value t250284 = get(s2_99765, NM(1925), SITE(163311)); ({ const Value t250283 = add(({ const Value t250282 = get(get(s2_99765, NM(1925), SITE(163309)), NM(2119), SITE(163310)); truthy(t250282) ? t250282 : Value(0.0); }), Value(1.0)); set(t250284, NM(2119), t250283, SITE(163312)); t250283; }); });
(void)({ const Value t250285[] = {s2_99765, glue({TX(15459), ({ const Value t250286[] = {i_99766}; call(G.carName_4616, undefined, t250286, uint32_t(1)); }), TX(3474), ({ const Value t250288 = get(element(({ Value t250287 = G.PAINTS_1255; element(t250287, i_99766); }), v_99767), NM(115), SITE(163313)); invoke(t250288, NM(1979), SITE(163314), nullptr, uint32_t(0)); }), TX(2762), ({ const Value t250289[] = {p_99768}; call(G.money_4599, undefined, t250289, uint32_t(1)); }), TX(15460)})}; call(G.note_4676, undefined, t250285, uint32_t(2)); });
return undefined;
}
// part 153972
Value w18133(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99845 = c[0]; Value id_99846 = c[1]; Value k_99847 = c[2]; 
(void)({ const Value t250600[] = {s2_99845}; call(G.free2_4787, undefined, t250600, uint32_t(1)); });
(void)({ const Value t250601[] = {Value(!truthy(({ Value t250603; t250603 = ({ const Value t250605 = ({ const Value t250604[] = {s2_99845, id_99846}; call(G.own7_4714, undefined, t250604, uint32_t(2)); }); if (t250605.none()) goto L250602; get(t250605, NM(1928), SITE(163543)); }); L250602: t250603; }))), TX(15507)}; call(G.need2_4786, undefined, t250601, uint32_t(2)); });
Value c2_99848 = ({ const Value t250606[] = {s2_99845, id_99846}; call(G.own7_4714, undefined, t250606, uint32_t(2)); }); Value p_99849 = ({ const Value t250607 = element(G.PARTS2_4791, k_99847); ({ const Value t250608[] = {({ Value t250610; t250610 = ({ const Value t250611 = c2_99848; if (t250611.none()) goto L250609; get(t250611, NM(110), SITE(163544)); }); L250609: t250610; })}; invoke(t250607, NM(477), SITE(163545), t250608, uint32_t(1)); }); });
(void)({ const Value t250612[] = {({ const Value t250616 = ({ const Value t250613 = c2_99848; !truthy(t250613) ? t250613 : Value(!truthy(element(get(c2_99848, NM(531), SITE(163546)), k_99847))); }); !truthy(t250616) ? t250616 : ({ const Value t250614 = element(G.PARTS2_4791, k_99847); ({ const Value t250615[] = {get(c2_99848, NM(110), SITE(163547))}; invoke(t250614, NM(2749), SITE(163548), t250615, uint32_t(1)); }); }); }), TX(15493)}; call(G.need2_4786, undefined, t250612, uint32_t(2)); });
(void)({ const Value t250617[] = {s2_99845, p_99849}; call(G.cash_4789, undefined, t250617, uint32_t(2)); });
(void)f4979(s2_99845, Value((-num(p_99849))), TX(2919));
(void)({ const double t250618 = 1.0; put(get(c2_99848, NM(531), SITE(163549)), k_99847, Value(t250618)); t250618; });
if (equal(k_99847, TX(4516))) {
(void)({ const double t250619 = 5.0; set(c2_99848, NM(676), Value(t250619), SITE(163550)); t250619; });
}
return undefined;
}
// repay 154060
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99882 = c[0]; Value v_99883 = c[1]; 
(void)({ const Value t250750[] = {s2_99882}; call(G.free2_4787, undefined, t250750, uint32_t(1)); });
(void)({ const Value t250751[] = {get(s2_99882, NM(1959), SITE(163611)), TX(15526)}; call(G.need2_4786, undefined, t250751, uint32_t(2)); });
(void)(v_99883 = Value(({ double t250752 = num(v_99883); Jmin(t250752, std::ceil(num(get(get(s2_99882, NM(1959), SITE(163612)), NM(12), SITE(163613))))); })));
(void)({ const Value t250753[] = {s2_99882, v_99883}; call(G.cash_4789, undefined, t250753, uint32_t(2)); });
(void)f4979(s2_99882, Value((-num(v_99883))), TX(3023));
(void)({ const Value t250754 = get(s2_99882, NM(1959), SITE(163614)); const Value t250756 = get(t250754, NM(12), SITE(163615)); const double t250757 = (num(t250756) - num(v_99883)); set(t250754, NM(12), Value(t250757), SITE(163616)); t250757; });
if (less(get(get(s2_99882, NM(1959), SITE(163617)), NM(12), SITE(163618)), Value(0.0), 2)) {
{
(void)({ const Value t250758 = null; set(s2_99882, NM(1959), t250758, SITE(163619)); t250758; });
(void)({ const Value t250759[] = {s2_99882, TX(15527), TX(2786)}; call(G.note_4676, undefined, t250759, uint32_t(3)); });
}
}
return undefined;
}
// function 154225
Value w18160(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99902 = c.fn->held_()[0];  Value c3_99925 = c[0]; 
return ({ const Value t251080 = ({ const Value t251079[] = {s2_99902, c3_99925}; call(G.fit_4778, undefined, t251079, uint32_t(2)); }); !truthy(t251080) ? t251080 : Value(!truthy(get(c3_99925, NM(1919), SITE(163878)))); });
}
// fits3 155606
Value f18271(Value x_100165, Value refs_100161, Value s2_100157) { 
return ({ const Value t251700 = get(get(x_100165, NM(554), SITE(164491)), NM(910), SITE(164492)); truthy(t251700) ? t251700 : ({ const Value t251698 = refs_100161; ({ const Value t251699[] = {Value(function(w18272, "", 1, {s2_100157, x_100165}, 2))}; invoke(t251698, NM(55), SITE(164493), t251699, uint32_t(1)); }); }); });
}
Value w18271(const Call& c) { (void)c; const Value refs_100161 = c.fn->held_()[0]; const Value s2_100157 = c.fn->held_()[1]; return Value(f18271(c[0], refs_100161, s2_100157)); }
// function 155617
Value w18283(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100157 = c.fn->held_()[0];  Value c2_100183 = c[0]; 
return ({ const bool t251734 = less(get(c2_100183, NM(1500), SITE(164543)), Value(800.0), 0); !t251734 ? Value(t251734) : ({ const Value t251733[] = {s2_100157, c2_100183}; call(G.ready6_4711, undefined, t251733, uint32_t(2)); }); });
}
// function 155686
Value w18304(const Call& c) { (void)c;     Value x_100251 = c[0]; 
return ({ const bool t252155 = !truthy(get(x_100251, NM(1876), SITE(164962))); !t252155 ? Value(t252155) : ({ const Value t252154 = get(x_100251, NM(1895), SITE(164963)); truthy(t252154) ? t252154 : get(x_100251, NM(2072), SITE(164964)); }); });
}
// known 155834
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100438 = c[0]; 
return ({ const Value t252940 = G.TALE_4866; ({ const Value t252941[] = {s2_100438}; invoke(t252940, NM(1876), SITE(165758), t252941, uint32_t(1)); }); });
}
// function 156762
Value w18508(const Call& c) { (void)c;     Value c2_100662 = c[0]; 
return ({ const Value t253597 = c2_100662; ({ const Value t253598[] = {TX(3793), Value(function(w18509, "", 1, {c2_100662}, 2))}; invoke(t253597, NM(2211), SITE(166585), t253598, uint32_t(2)); }); });
}
// function 156789
Value w18522(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100679 = c.fn->held_()[0];  Value p_100680 = c[0]; 
(void)({ const Value t253639[] = {p_100680, (truthy(get(get(c2_100679, NM(77), SITE(166628)), NM(379), SITE(166629))) ? made(SHAPE(1413), {Value(1.0)}) : made(SHAPE(1189), {listed({TX(16206), TX(16207)})}))}; call(G.basket_1542, undefined, t253639, uint32_t(2)); });
if (!truthy(get(get(c2_100679, NM(77), SITE(166630)), NM(3915), SITE(166631)))) {
(void)({ const Value t253640 = p_100680; ({ const Value t253641[] = {Value(0.02), Value(0.1), Value(function(w18523, "", 1, {c2_100679}, 2))}; invoke(t253640, NM(431), SITE(166632), t253641, uint32_t(3)); }); });
}
(void)({ const Value t253642 = p_100680; ({ const Value t253643[] = {TX(16208), TX(16209)}; invoke(t253642, NM(217), SITE(166633), t253643, uint32_t(2)); }); });
if (truthy(get(get(c2_100679, NM(77), SITE(166634)), NM(479), SITE(166635)))) {
{ Box* n3_100682 = box(Value(0.0));
for (bool t253644 = false;; t253644 = true) { if (t253644) { n3_100682 = box(n3_100682->v); (n3_100682->v = Value((num(n3_100682->v) + 1.0)));
 } if (!less(n3_100682->v, Value(34.0), 0)) break;
{
double q2_100683 = Jmod((num(n3_100682->v) * 0.618), 1.0); double u_100684 = Jmod(((num(n3_100682->v) * 0.377) + 0.1), 1.0); double e_100685 = (0.2 + ((0.5 * q2_100683) * q2_100683));
(void)({ const Value t253645 = p_100680; ({ const Value t253646[] = {Value((0.5 + (0.4 * u_100684))), Value(function(w18524, "", 1, {Value(e_100685), Value(u_100684), Value(q2_100683), Value(reinterpret_cast<uint64_t>(n3_100682), 0), c2_100679}, 2))}; invoke(t253645, NM(984), SITE(166636), t253646, uint32_t(2)); }); });
}
} }
}
if ((!truthy(get(get(c2_100679, NM(77), SITE(166637)), NM(3915), SITE(166638))) && !truthy(get(get(c2_100679, NM(77), SITE(166639)), NM(3916), SITE(166640))))) {
{
double f3_100687 = Jmod((num(get(c2_100679, NM(122), SITE(166641))) * 0.45), 1.0);
if ((Jmod(num(get(c2_100679, NM(122), SITE(166642))), 14.0) < 11.0)) {
(void)({ const Value t253647 = p_100680; ({ const Value t253648[] = {TX(1391), Value((0.74 + (f3_100687 * 0.1))), Value((0.24 + (f3_100687 * 0.25))), Value((0.09 + (f3_100687 * 0.05))), glue({TX(16210), Value((0.8 * (1.0 - f3_100687))), TX(21)})}; invoke(t253647, NM(122), SITE(166643), t253648, uint32_t(5)); }); });
}
}
}
return undefined;
}
// weeks 158316
Value w18737(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101225 = c[0]; Value s2_101226 = c[1]; Value L3_101227 = c[2]; 
return made(SHAPE(2576), {Value((1.0 + Jmod(num(s2_101226), 5.0))), Value(Jmod(num(s2_101226), num(lengthOf(G.SAID_4974, SITE(167742))))), Value(Jmod(((num(s2_101226) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_101226), 20.0))), Value((1.0 + Jmod(num(s2_101226), 14.0))), ({ Value t254993 = listed({TX(2), TX(16355), TX(4310), TX(16356), TX(16357), TX(2)}); element(t254993, Jmod(num(s2_101226), 6.0)); })});
}
// ALWAYS 158636
Value w18811(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5077;
}
// function 159114
Value w18874(const Call& c) { (void)c;     Value c2_101449 = c[0]; 
if (truthy(({ const bool t255596 = !equal(get(get(c2_101449, NM(77), SITE(168215)), NM(488), SITE(168216)), Value(1.0)); t255596 ? Value(t255596) : ({ const Value t255594 = listed({TX(1799), TX(1966), TX(3316)}); ({ const Value t255595[] = {get(get(c2_101449, NM(633), SITE(168217)), NM(929), SITE(168218))}; invoke(t255594, NM(277), SITE(168219), t255595, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_101450 = ({ const Value t255597 = c2_101449; ({ const Value t255598[] = {Value((num(element(get(get(c2_101449, NM(633), SITE(168220)), NM(444), SITE(168221)), 1.0)) - 0.1))}; invoke(t255597, NM(83), SITE(168222), t255598, uint32_t(1)); }); }); double y_101451 = ({ Value t255599 = get(get(c2_101449, NM(2205), SITE(168223)), NM(88), SITE(168224)); (num(t255599) - (0.03 * num(get(get(c2_101449, NM(2205), SITE(168225)), NM(135), SITE(168226))))); }); Value k_101452 = get(get(c2_101449, NM(2205), SITE(168227)), NM(135), SITE(168228));
{ double n3_101453 = 0.0;
for (; (n3_101453 < 5.0); (n3_101453 = (n3_101453 + 1.0))) {
{
Value u_101454 = ({ Value t255601 = get(c2_101449, NM(122), SITE(168229)); f58(t255601, 2.2, n3_101453, Value(5.0), undefined); });
(void)({ const Value t255602 = get(c2_101449, NM(221), SITE(168230)); ({ const Value t255603[] = {add(x_101450, Value(((num(u_101454) * 0.3) * num(k_101452)))), Value((y_101451 + ((num(u_101454) * 0.05) * num(k_101452)))), Value(function(w18875, "", 1, {}, 2))}; invoke(t255602, NM(53), SITE(168231), t255603, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159815
Value w18943(const Call& c) { (void)c;   const double o_101636 = num(c.fn->held_()[0]); const Value t_101634 = c.fn->held_()[1]; const Value s2_101633 = c.fn->held_()[2];  Value p_101639 = c[0]; 
return ({ const Value t256175 = p_101639; ({ const Value t256176[] = {Value(0.0), Value(0.0), Value(function(w18944, "", 1, {Value(o_101636)}, 2)), Value(({ double t256179 = (0.02 * std::sin((num(t_101634) * 0.8))); (t256179 + ({ double t256178 = (num(({ const Value t256177 = get(s2_101633, NM(2193), SITE(168605)); truthy(t256177) ? t256177 : Value(0.0); })) * 0.2); (t256178 * std::sin((num(t_101634) * 5.0))); })); }))}; invoke(t256175, NM(431), SITE(168606), t256176, uint32_t(4)); }); });
}
// function 160103
Value w19003(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101777 = c.fn->held_()[0]; const Value u_101782 = c.fn->held_()[1]; const double v_101783 = num(c.fn->held_()[2]);  Value p_101784 = c[0]; 
return ({ const Value t256587 = p_101784; ({ const Value t256588[] = {({ const Value t256589[] = {add(get(P14_101777, NM(183), SITE(168943)), Value(0.5)), add(get(P14_101777, NM(128), SITE(168944)), Value(0.2)), Value((1.0 - ({ double t256590 = (1.0 - num(u_101782)); (t256590 * (1.0 - num(u_101782))); })))}; call(G.mix24_5031, undefined, t256589, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_101783 * 9.0))) * 0.16) * std::exp(((-v_101783) * 2.4))))), Value(function(w19004, "", 1, {}, 2)), Value(((-v_101783) * 9.0))}; invoke(t256587, NM(431), SITE(168945), t256588, uint32_t(4)); }); });
}
// function 160687
Value w19104(const Call& c) { (void)c;     Value q2_102067 = c[0]; 
return element(q2_102067, 1.0);
}
// function 162267
Value w19218(const Call& c) { (void)c;   const double a2_102341 = num(c.fn->held_()[0]);  Value p_102355 = c[0]; 
return ({ const Value t257904 = p_102355; ({ const Value t257905[] = {Value((a2_102341 - 0.7)), Value(0.0), Value(function(w19219, "", 1, {}, 2))}; invoke(t257904, NM(431), SITE(169747), t257905, uint32_t(3)); }); });
}
// function 162434
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102509 = c[0]; 
return ({ const Value t258291[] = {p3_102509, Value(0.17), TX(3758)}; call(G.spanner_1527, undefined, t258291, uint32_t(3)); });
}
// function 162571
Value w19324(const Call& c) { (void)c;      
return Value(1.0);
}
// has 162736
Value w19344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102659 = c[0]; 
Value c2_102660 = ({ Value t258671; t258671 = element(({ const Value t258672 = get(self, NM(16), SITE(170393)); if (t258672.none()) goto L258670; get(t258672, NM(3577), SITE(170394)); }), id_102659); L258670: t258671; });
return Value((!!truthy(c2_102660) && !!truthy(({ Value t258674 = get(self, NM(3961), SITE(170395)); element(t258674, ({ const Value t258673 = element(c2_102660, 5.0); truthy(t258673) ? t258673 : Value(0.0); })); }))));
}
// smoke 163871
Value w19496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103140 = c[0]; Value V3_103141 = c[1]; Value q2_103142 = c[2]; 
Value k_103143 = get(V3_103141, NM(135), SITE(172173)); Value G16_103144 = get(self, NM(425), SITE(172174)); Value all6_103145 = ({ const Value t260476[] = {get(get(self, NM(554), SITE(172175)), NM(110), SITE(172176))}; call(G.pipesOf2_1586, undefined, t260476, uint32_t(1)); }); Value up6_103146 = ({ const Value t260477[] = {get(get(self, NM(554), SITE(172177)), NM(110), SITE(172178))}; call(G.stubs_1587, undefined, t260477, uint32_t(1)); });
{ double n3_103147 = 0.0;
for (; ({ double t260479 = n3_103147; (t260479 < (truthy(up6_103146) ? 18.0 : 9.0)); }); (n3_103147 = (n3_103147 + 1.0))) {
{
Value E2_103148 = (truthy(up6_103146) ? element(all6_103145, ({ double t260480 = n3_103147; Jmod(t260480, num(lengthOf(all6_103145, SITE(172179)))); })) : ({ Value t260482; t260482 = ({ const Value t260483 = all6_103145; if (t260483.none()) goto L260481; element(t260483, 0.0); }); L260481: t260482; })); Value ex_103149 = (truthy(E2_103148) ? get(E2_103148, NM(7), SITE(172180)) : get(G16_103144, NM(534), SITE(172181))); Value ey_103150 = (truthy(E2_103148) ? get(E2_103148, NM(8), SITE(172182)) : Value(0.3));
double f3_103151 = ({ double t260484 = (num(get(q2_103142, NM(122), SITE(172183))) * 0.55); (t260484 - ((truthy(up6_103146) ? double(i32(n3_103147) >> (u32(1.0) & 31)) : n3_103147) * 0.09)); });
if (((f3_103151 < 0.0) || (f3_103151 > 1.4))) {
continue;
}
(void)({ double t260489 = ({ Value t260487 = ({ const Value t260485 = V3_103141; ({ const Value t260486[] = {ex_103149}; invoke(t260485, NM(83), SITE(172184), t260486, uint32_t(1)); }); }); (num(t260487) - ((0.15 + (f3_103151 * 1.1)) * num(k_103143))); }); double t260490 = ({ Value t260488 = get(V3_103141, NM(8), SITE(172185)); (num(t260488) - (num(add(ey_103150, Value((f3_103151 * 0.55)))) * num(k_103143))); }); double t260491 = ((0.1 + (f3_103151 * 0.42)) * num(k_103143)); Value t260492 = listed({Value(190.0), Value(192.0), Value(190.0)}); f66(x_103140, Value(t260489), Value(t260490), t260491, t260492, Value((0.5 * (1.0 - (f3_103151 / 1.4)))), Value(n3_103147)); });
}
} }
return undefined;
}
// function 164232
Value w19573(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103331 = c[0]; 
(void)({ const Value t261005 = p2_103331; ({ const Value t261006[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t261005, NM(315), SITE(172670), t261006, uint32_t(3)); }); });
(void)({ const Value t261007 = p2_103331; ({ const Value t261008[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4140)}; invoke(t261007, NM(221), SITE(172671), t261008, uint32_t(2)); }); });
(void)({ const Value t261009 = p2_103331; ({ const Value t261010[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(210), Value(0.012)}; invoke(t261009, NM(175), SITE(172672), t261010, uint32_t(7)); }); });
(void)({ const Value t261011 = p2_103331; ({ const Value t261012[] = {TX(16792), TX(16793), G.INK14_5226, Value(0.008)}; invoke(t261011, NM(217), SITE(172673), t261012, uint32_t(4)); }); });
return undefined;
}
// function 164283
Value w19586(const Call& c) { (void)c;   const Value c2_103347 = c.fn->held_()[0]; const Value t_103348 = c.fn->held_()[1]; const Value kick_103349 = c.fn->held_()[2];  Value p_103367 = c[0]; 
return ({ const Value t261072 = p_103367; ({ const Value t261073[] = {Value((num(get(get(c2_103347, NM(633), SITE(172720)), NM(300), SITE(172721))) - 0.62)), Value(0.02), Value(function(w19587, "", 1, {t_103348, kick_103349}, 2))}; invoke(t261072, NM(431), SITE(172722), t261073, uint32_t(3)); }); });
}
// play 164638
Value w19640(const Call& c) { (void)c;   const Value d_103493 = c.fn->held_()[0];  Value c2_103494 = c[0]; 
return f5953(c2_103494, d_103493);
}
// end 165268
Value w19727(const Call& c) { (void)c;     Value l_103843 = c[0]; 
return ({ Value t262126 = get(({ const Value t262122 = l_103843; ({ const Value t262123[] = {Value((-1.0))}; invoke(t262122, NM(53), SITE(173371), t262123, uint32_t(1)); }); }), NM(235), SITE(173372)); add(t262126, Value((num(lengthOf(get(({ const Value t262124 = l_103843; ({ const Value t262125[] = {Value((-1.0))}; invoke(t262124, NM(53), SITE(173373), t262125, uint32_t(1)); }); }), NM(1385), SITE(173374)), SITE(173375))) / 2.0))); });
}
// function 165379
Value w19749(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_103896 = c.fn->held_()[0]; const Value p_103895 = c.fn->held_()[1];  Value q2_103926 = c[0]; Value n3_103927 = c[1]; 
Value o_103928 = ({ const Value t262348 = G.lot3_5320; ({ const Value t262349[] = {c2_103896, n3_103927}; invoke(t262348, NM(101), SITE(173504), t262349, uint32_t(2)); }); }); double g_103929 = (0.16 + (0.84 * num(o_103928)));
if (less(get(get(q2_103926, NM(1385), SITE(173505)), NM(40), SITE(173506)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t262350 = p_103895; ({ const Value t262351[] = {Value((num(({ Value t262356 = get(q2_103926, NM(7), SITE(173507)); add(t262356, ({ const Value t262355 = ({ Value t262353; t262353 = ({ const Value t262354 = get(get(q2_103926, NM(1385), SITE(173508)), NM(538), SITE(173509)); if (t262354.none()) goto L262352; get(t262354, NM(7), SITE(173510)); }); L262352: t262353; }); !t262355.none() ? t262355 : Value(1.0); })); })) - 0.1)), get(get(q2_103926, NM(1385), SITE(173511)), NM(40), SITE(173512)), Value(function(w19750, "", 1, {Value(g_103929), q2_103926}, 2))}; invoke(t262350, NM(431), SITE(173513), t262351, uint32_t(3)); }); });
return undefined;
}
// wall 165972
Value w19819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263158 = self; needObject(t263158); Value L3_104158 = get(t263158, NM(171), SITE(174204)); Value w_104159 = get(t263158, NM(4), SITE(174205)); Value pd_104160 = get(t263158, NM(3792), SITE(174206)); double s2_104161 = ({ double t263159 = (1700.0 / (num(w_104159) * num(pd_104160))); Jmin(t263159, num((truthy(get(self, NM(450), SITE(174208))) ? Value(1.0) : get(L3_104158, NM(2), SITE(174207))))); }); Value c2_104162 = ({ const Value t263160 = self; ({ const Value t263161[] = {Value(((num(w_104159) * num(pd_104160)) * s2_104161)), Value(((num(get(L3_104158, NM(830), SITE(174209))) * num(pd_104160)) * s2_104161))}; invoke(t263160, NM(1497), SITE(174210), t263161, uint32_t(2)); }); }); Value x_104163 = ({ const Value t263162 = c2_104162; ({ const Value t263163[] = {TX(19)}; invoke(t263162, NM(41), SITE(174211), t263163, uint32_t(1)); }); }); Value P14_104164 = get(L3_104158, NM(2679), SITE(174212)); Value R3_104165 = ({ const Value t263164[] = {Value(5.0)}; call(G.rng8_5343, undefined, t263164, uint32_t(1)); }); Value r_104166 = get(L3_104158, NM(419), SITE(174213));
(void)({ const Value t263165 = x_104163; ({ const Value t263166[] = {Value((num(pd_104160) * s2_104161)), Value((num(pd_104160) * s2_104161))}; invoke(t263165, NM(155), SITE(174214), t263166, uint32_t(2)); }); });
(void)({ const Value t263167 = TX(17048); set(x_104163, NM(25), t263167, SITE(174215)); t263167; });
(void)({ const Value t263168 = x_104163; ({ const Value t263169[] = {Value(0.0), Value(0.0), w_104159, get(L3_104158, NM(830), SITE(174216))}; invoke(t263168, NM(44), SITE(174217), t263169, uint32_t(4)); }); });
{ double a2_104176 = 0.0;
for (; less(Value(a2_104176), w_104159, 0); (void)(a2_104176 = ({ double t263170 = a2_104176; (t263170 + (num(r_104166) * 0.11)); }))) {
{
(void)({ const Value t263172 = TX(17049); set(x_104163, NM(25), t263172, SITE(174218)); t263172; });
(void)({ const Value t263173 = x_104163; ({ const Value t263174[] = {Value(a2_104176), Value(0.0), Value((num(r_104166) * 0.05)), get(L3_104158, NM(830), SITE(174219))}; invoke(t263173, NM(44), SITE(174220), t263174, uint32_t(4)); }); });
}
} }
{ double i_104177 = 0.0;
for (; ({ double t263176 = i_104177; (t263176 < ((num(w_104159) * num(get(L3_104158, NM(830), SITE(174221)))) / 900.0)); }); (i_104177 = (i_104177 + 1.0))) {
{
(void)({ const Value t263177 = (less(call(R3_104165, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17050) : TX(17051)); set(x_104163, NM(25), t263177, SITE(174222)); t263177; });
(void)({ const Value t263178 = x_104163; ({ const Value t263179[] = {Value((num(call(R3_104165, undefined, nullptr, uint32_t(0))) * num(w_104159))), Value(({ Value t263180 = call(R3_104165, undefined, nullptr, uint32_t(0)); (num(t263180) * num(get(L3_104158, NM(830), SITE(174223)))); })), Value((2.0 + (5.0 * num(call(R3_104165, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t263178, NM(44), SITE(174224), t263179, uint32_t(4)); }); });
}
} }
double q2_104167 = (num(r_104166) * 0.1); Value y02_104168 = ({ Value t263182 = ({ Value t263181 = get(P14_104164, NM(8), SITE(174225)); add(t263181, get(P14_104164, NM(182), SITE(174226))); }); add(t263182, Value((num(r_104166) * 0.07))); });
(void)({ const Value t263183 = TX(17052); set(x_104163, NM(25), t263183, SITE(174227)); t263183; });
(void)({ const Value t263184 = x_104163; ({ const Value t263185[] = {Value(0.0), y02_104168, w_104159, Value((num(get(L3_104158, NM(830), SITE(174228))) - num(y02_104168)))}; invoke(t263184, NM(44), SITE(174229), t263185, uint32_t(4)); }); });
{ Value y2_104178 = y02_104168; double n3_104179 = 0.0;
for (; ({ Value t263187 = y2_104178; less(t263187, get(L3_104158, NM(830), SITE(174230)), 0); }); (void)(y2_104178 = add(y2_104178, Value(q2_104167))), (n3_104179 = (n3_104179 + 1.0))) {
{ double a2_104180 = (-Jmod((num(w_104159) / 2.0), q2_104167));
for (; less(Value(a2_104180), w_104159, 0); (void)(a2_104180 = (a2_104180 + q2_104167))) {
{
(void)({ const Value t263191 = glue({TX(85), (less(call(R3_104165, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17053) : TX(17054)), TX(1), ({ const Value t263189 = Value((0.12 * num(call(R3_104165, undefined, nullptr, uint32_t(0))))); ({ const Value t263190[] = {Value(3.0)}; invoke(t263189, NM(174), SITE(174231), t263190, uint32_t(1)); }); }), TX(21)}); set(x_104163, NM(25), t263191, SITE(174232)); t263191; });
(void)({ const Value t263192 = x_104163; ({ const Value t263193[] = {Value(a2_104180), y2_104178, Value(q2_104167), Value(q2_104167)}; invoke(t263192, NM(44), SITE(174233), t263193, uint32_t(4)); }); });
(void)({ const Value t263194 = TX(17055); set(x_104163, NM(158), t263194, SITE(174234)); t263194; });
(void)({ const double t263195 = 1.0; set(x_104163, NM(162), Value(t263195), SITE(174235)); t263195; });
(void)({ const Value t263196 = x_104163; ({ const Value t263197[] = {Value(a2_104180), y2_104178, Value(q2_104167), Value(q2_104167)}; invoke(t263196, NM(361), SITE(174236), t263197, uint32_t(4)); }); });
if (!truthy(n3_104179)) {
{
(void)({ const Value t263198 = TX(4141); set(x_104163, NM(25), t263198, SITE(174237)); t263198; });
(void)({ const Value t263199 = x_104163; ({ const Value t263200[] = {Value((a2_104180 + 1.0)), y2_104178, Value((q2_104167 - 2.0)), Value((num(r_104166) * 0.022))}; invoke(t263199, NM(44), SITE(174238), t263200, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_104169 = (num(r_104166) * 0.062); double g_104170 = (num(r_104166) * 0.045);
(void)({ const Value t263201 = TX(16554); set(x_104163, NM(25), t263201, SITE(174239)); t263201; });
(void)({ const Value t263202 = x_104163; ({ const Value t263203[] = {Value((((num(get(P14_104164, NM(7), SITE(174240))) - f3_104169) - g_104170) + 3.0)), Value((((num(get(P14_104164, NM(8), SITE(174241))) - f3_104169) - g_104170) + 4.0)), add(get(P14_104164, NM(4), SITE(174242)), Value((2.0 * (f3_104169 + g_104170)))), add(get(P14_104164, NM(182), SITE(174243)), Value((2.0 * (f3_104169 + g_104170))))}; invoke(t263202, NM(44), SITE(174244), t263203, uint32_t(4)); }); });
(void)({ double t263204 = ((num(get(P14_104164, NM(7), SITE(174245))) - f3_104169) - g_104170); double t263205 = ((num(get(P14_104164, NM(8), SITE(174246))) - f3_104169) - g_104170); Value t263206 = add(get(P14_104164, NM(4), SITE(174247)), Value((2.0 * (f3_104169 + g_104170)))); f19820(Value(t263204), Value(t263205), t263206, add(add(add(get(P14_104164, NM(182), SITE(174248)), Value(f3_104169)), Value(g_104170)), Value(g_104170)), TX(17056), x_104163); });
(void)({ double t263207 = (num(get(P14_104164, NM(7), SITE(174249))) - g_104170); double t263208 = (num(get(P14_104164, NM(8), SITE(174250))) - g_104170); Value t263209 = add(get(P14_104164, NM(4), SITE(174251)), Value((2.0 * g_104170))); f19820(Value(t263207), Value(t263208), t263209, add(get(P14_104164, NM(182), SITE(174252)), Value((2.0 * g_104170))), TX(17057), x_104163); });
(void)({ const Value t263210 = TX(17058); set(x_104163, NM(25), t263210, SITE(174253)); t263210; });
(void)({ const Value t263211 = x_104163; ({ const Value t263212[] = {Value((num(get(P14_104164, NM(7), SITE(174254))) - g_104170)), Value((num(get(P14_104164, NM(8), SITE(174255))) - g_104170)), add(get(P14_104164, NM(4), SITE(174256)), Value((2.0 * g_104170))), Value((g_104170 * 0.35))}; invoke(t263211, NM(44), SITE(174257), t263212, uint32_t(4)); }); });
(void)({ Value t263215 = add(({ Value t263213 = get(P14_104164, NM(7), SITE(174258)); add(t263213, get(P14_104164, NM(4), SITE(174259))); }), Value((g_104170 * 0.22))); Value t263216 = ({ Value t263214 = get(P14_104164, NM(8), SITE(174260)); add(t263214, Value((num(get(P14_104164, NM(182), SITE(174261))) * 0.46))); }); f19820(t263215, t263216, Value((g_104170 * 0.5)), Value((num(r_104166) * 0.05)), TX(16994), x_104163); });
(void)({ const Value t263217 = x_104163; invoke(t263217, NM(159), SITE(174262), nullptr, uint32_t(0)); });
(void)({ const Value t263218 = x_104163; ({ const Value t263219[] = {add(({ Value t263220 = get(P14_104164, NM(7), SITE(174263)); add(t263220, get(P14_104164, NM(4), SITE(174264))); }), Value((g_104170 * 0.3))), ({ Value t263222 = ({ Value t263221 = get(P14_104164, NM(8), SITE(174265)); add(t263221, Value((num(get(P14_104164, NM(182), SITE(174266))) * 0.46))); }); add(t263222, Value((num(r_104166) * 0.01))); }), Value((g_104170 * 0.34)), Value((num(r_104166) * 0.13)), Value(2.0)}; invoke(t263218, NM(1507), SITE(174267), t263219, uint32_t(5)); }); });
(void)({ const Value t263223 = TX(1559); set(x_104163, NM(25), t263223, SITE(174268)); t263223; });
(void)({ const Value t263224 = x_104163; invoke(t263224, NM(161), SITE(174269), nullptr, uint32_t(0)); });
(void)({ const Value t263225 = x_104163; invoke(t263225, NM(163), SITE(174270), nullptr, uint32_t(0)); });
(void)({ double t263229 = ({ double t263226 = ((num(get(P14_104164, NM(7), SITE(174271))) - f3_104169) - g_104170); (t263226 - (num(r_104166) * 0.05)); }); Value t263230 = add(({ Value t263227 = get(P14_104164, NM(8), SITE(174272)); add(t263227, get(P14_104164, NM(182), SITE(174273))); }), Value(g_104170)); Value t263231 = ({ Value t263228 = add(get(P14_104164, NM(4), SITE(174274)), Value((2.0 * (f3_104169 + g_104170)))); add(t263228, Value((num(r_104166) * 0.1))); }); f19820(Value(t263229), t263230, t263231, Value((num(r_104166) * 0.05)), TX(17059), x_104163); });
(void)({ const Value t263232 = TX(17060); set(x_104163, NM(25), t263232, SITE(174275)); t263232; });
(void)({ const Value t263233 = x_104163; ({ const Value t263234[] = {Value(({ double t263235 = ((num(get(P14_104164, NM(7), SITE(174276))) - f3_104169) - g_104170); (t263235 - (num(r_104166) * 0.05)); })), ({ Value t263237 = add(({ Value t263236 = get(P14_104164, NM(8), SITE(174277)); add(t263236, get(P14_104164, NM(182), SITE(174278))); }), Value(g_104170)); add(t263237, Value((num(r_104166) * 0.05))); }), ({ Value t263238 = add(get(P14_104164, NM(4), SITE(174279)), Value((2.0 * (f3_104169 + g_104170)))); add(t263238, Value((num(r_104166) * 0.1))); }), Value((num(r_104166) * 0.02))}; invoke(t263233, NM(44), SITE(174280), t263234, uint32_t(4)); }); });
Value m3_104172 = ({ const Value t263239 = self; ({ const Value t263240[] = {Value((num(w_104159) / 4.0)), Value((num(get(L3_104158, NM(830), SITE(174281))) / 4.0))}; invoke(t263239, NM(1497), SITE(174282), t263240, uint32_t(2)); }); }); Value y_104173 = ({ const Value t263241 = m3_104172; ({ const Value t263242[] = {TX(19)}; invoke(t263241, NM(41), SITE(174283), t263242, uint32_t(1)); }); });
(void)({ const Value t263243 = y_104173; ({ const Value t263244[] = {Value(0.25), Value(0.25)}; invoke(t263243, NM(155), SITE(174284), t263244, uint32_t(2)); }); });
(void)({ const Value t263245 = TX(17061); set(y_104173, NM(25), t263245, SITE(174285)); t263245; });
(void)({ const Value t263246 = y_104173; ({ const Value t263247[] = {Value(0.0), Value(0.0), w_104159, get(L3_104158, NM(830), SITE(174286))}; invoke(t263246, NM(44), SITE(174287), t263247, uint32_t(4)); }); });
(void)({ const Value t263248 = TX(296); set(y_104173, NM(220), t263248, SITE(174288)); t263248; });
Value lx2_104174 = get(get(L3_104158, NM(257), SITE(174289)), NM(7), SITE(174290)); double D9_104175 = Jmax(num(w_104159), num(get(L3_104158, NM(830), SITE(174291))));
(void)({ Value t263249 = add(get(L3_104158, NM(830), SITE(174292)), Value((D9_104175 * 0.04))); f1760(y_104173, lx2_104174, t263249, Value((D9_104175 * 0.62)), Value((D9_104175 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t263251 = ({ Value t263250 = get(get(L3_104158, NM(257), SITE(174293)), NM(8), SITE(174294)); add(t263250, get(get(L3_104158, NM(257), SITE(174295)), NM(126), SITE(174296))); }); f1760(y_104173, lx2_104174, t263251, Value((D9_104175 * 0.3)), Value((D9_104175 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t263254 = ({ Value t263252 = get(get(L3_104158, NM(1120), SITE(174297)), NM(7), SITE(174298)); add(t263252, Value((num(get(get(L3_104158, NM(1120), SITE(174299)), NM(4), SITE(174300))) / 2.0))); }); Value t263255 = ({ Value t263253 = get(get(L3_104158, NM(1120), SITE(174301)), NM(8), SITE(174302)); add(t263253, Value((num(get(get(L3_104158, NM(1120), SITE(174303)), NM(4), SITE(174304))) * 0.7))); }); double t263256 = (num(get(get(L3_104158, NM(1120), SITE(174305)), NM(4), SITE(174306))) * 1.3); double t263257 = (num(get(get(L3_104158, NM(1120), SITE(174307)), NM(4), SITE(174308))) * 1.5); f1760(y_104173, t263254, t263255, Value(t263256), Value(t263257), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t263258 = TX(1868); set(x_104163, NM(220), t263258, SITE(174309)); t263258; });
(void)({ const Value t263259 = x_104163; ({ const Value t263260[] = {m3_104172, Value(1.0), Value(1.0), Value((num(get(m3_104172, NM(27), SITE(174310))) - 2.0)), Value((num(get(m3_104172, NM(40), SITE(174311))) - 2.0)), Value(0.0), Value(0.0), w_104159, get(L3_104158, NM(830), SITE(174312))}; invoke(t263259, NM(46), SITE(174313), t263260, uint32_t(9)); }); });
(void)({ const Value t263261 = TX(97); set(x_104163, NM(220), t263261, SITE(174314)); t263261; });
(void)({ const Value t263262 = x_104163; ({ const Value t263263[] = {get(P14_104164, NM(7), SITE(174315)), get(P14_104164, NM(8), SITE(174316)), get(P14_104164, NM(4), SITE(174317)), get(P14_104164, NM(182), SITE(174318))}; invoke(t263262, NM(1770), SITE(174319), t263263, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104162});
}
// lamp 166316
Value w19842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263729 = self; needObject(t263729); Value x_104371 = get(t263729, NM(7), SITE(174735)); Value L3_104372 = get(t263729, NM(171), SITE(174736)); Value T4_104373 = get(t263729, NM(830), SITE(174737)); Value q2_104374 = get(L3_104372, NM(257), SITE(174738)); double y_104375 = ({ Value t263732 = get(q2_104374, NM(8), SITE(174739)); (num(t263732) - ({ Value t263731 = get(get(self, NM(1343), SITE(174740)), NM(853), SITE(174741)); (num(t263731) * num(({ Value t263730 = get(q2_104374, NM(8), SITE(174742)); add(t263730, Value((num(get(q2_104374, NM(126), SITE(174743))) * 2.2))); }))); })); }); double a2_104376 = ({ double t263733 = (0.0042 * std::sin((num(T4_104373) * 0.71))); (t263733 + (0.0028 * std::sin(((num(T4_104373) * 0.43) + 1.3)))); }); Value p_104377 = ({ const Value t263734[] = {x_104371, get(q2_104374, NM(126), SITE(174744))}; construct(G.Pen5_5333, t263734, uint32_t(2)); });
if ((y_104375 < ((-num(get(q2_104374, NM(126), SITE(174745)))) * 1.9))) {
return undefined;
}
(void)({ const Value t263735 = x_104371; invoke(t263735, NM(31), SITE(174746), nullptr, uint32_t(0)); });
(void)({ const Value t263736 = x_104371; ({ const Value t263737[] = {get(q2_104374, NM(7), SITE(174747)), Value((-40.0))}; invoke(t263736, NM(180), SITE(174748), t263737, uint32_t(2)); }); });
(void)({ const Value t263738 = x_104371; ({ const Value t263739[] = {Value(a2_104376)}; invoke(t263738, NM(556), SITE(174749), t263739, uint32_t(1)); }); });
(void)({ const Value t263740 = p_104377; ({ const Value t263741[] = {Value(0.0), Value((y_104375 + 40.0)), Value(function(w19843, "", 1, {Value(y_104375), q2_104374}, 2))}; invoke(t263740, NM(53), SITE(174750), t263741, uint32_t(3)); }); });
(void)({ const Value t263742 = x_104371; invoke(t263742, NM(38), SITE(174751), nullptr, uint32_t(0)); });
return undefined;
}
// photo 166848
Value w19928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104669 = c[0]; 
Value q2_104670 = get(get(self, NM(217), SITE(175222)), NM(930), SITE(175223));
(void)({ const Value t264425 = p_104669; ({ const Value t264426[] = {Value(0.112), Value(0.0), Value(function(w19929, "", 1, {q2_104670}, 2))}; invoke(t264425, NM(431), SITE(175224), t264426, uint32_t(3)); }); });
return undefined;
}
// man2 167390
Value w19998(const Call& c) { Globals& G = *now_; (void)c;     Value p_104972 = c[0]; Value a2_104973 = c[1]; Value who4_104974 = c[2]; Value t265187 = c[3]; if (t265187.undef()) t265187 = Value(object()); Value o_104975 = t265187; Value t265188 = c[4]; if (t265188.undef()) t265188 = Value(0.0); Value y_104976 = t265188; 
Value q2_104977 = ({ Obj* t265189 = object(2); copyInto(t265189, ({ const Value t265191 = ({ const Value t265190 = element(G.WHO2_5417, who4_104974); truthy(t265190) ? t265190 : element(G.LOOKS4_5170, who4_104974); }); truthy(t265191) ? t265191 : get(G.LOOKS4_5170, NM(910), SITE(175736)); })); copyInto(t265189, o_104975); Value{t265189}; });
(void)({ const Value t265194 = ({ const Value t265193 = ({ const Value t265192 = get(o_104975, NM(122), SITE(175737)); truthy(t265192) ? t265192 : Value(0.0); }); set(q2_104977, NM(122), t265193, SITE(175738)); t265193; }); set(q2_104977, NM(123), t265194, SITE(175739)); t265194; });
if ((!truthy(y_104976) && !equal(get(o_104975, NM(315), SITE(175740)), Value(0.0)))) {
(void)({ const Value t265195 = p_104972; ({ const Value t265196[] = {a2_104973, Value(0.32), Value(0.42), Value(0.045)}; invoke(t265195, NM(315), SITE(175741), t265196, uint32_t(4)); }); });
}
(void)({ const Value t265197[] = {p_104972, a2_104973, y_104976, Value(function(w19999, "", 2, {q2_104977}, 2))}; call(G.px2_5290, undefined, t265197, uint32_t(4)); });
return undefined;
}
// function 168647
Value w20203(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105593 = num(c.fn->held_()[0]); const double H6_105594 = num(c.fn->held_()[1]);  Value p3_105603 = c[0]; 
(void)({ const Value t266863 = p3_105603; ({ const Value t266864[] = {TX(17491), Value((W8_105593 / 2.0)), Value((H6_105594 - 0.052)), Value(0.026), TX(17492)}; invoke(t266863, NM(122), SITE(176379), t266864, uint32_t(5)); }); });
for (Walk t266865(listed({Value(0.02), Value(0.19), Value(0.36)})); t266865.next();) { Value a2_105604 = t266865.now();
(void)({ const Value t266866[] = {p3_105603, a2_105604, Value((H6_105594 - 0.075)), Value(0.14), Value(27.0)}; call(G.lines3_5442, undefined, t266866, uint32_t(5)); });
}
return undefined;
}
// back 169607
Value w20335(const Call& c) { Globals& G = *now_; (void)c;     Value p_106048 = c[0]; Value w_106049 = c[1]; Value h4_106050 = c[2]; 
(void)({ const Value t267920[] = {p_106048, w_106049, h4_106050, TX(17676), TX(17677)}; call(G.night10_5427, undefined, t267920, uint32_t(5)); });
(void)({ const Value t267921[] = {p_106048, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_5474, undefined, t267921, uint32_t(5)); });
(void)({ const Value t267922[] = {p_106048, w_106049, Value(0.72)}; call(G.hills4_5472, undefined, t267922, uint32_t(3)); });
(void)({ const Value t267923[] = {p_106048, w_106049, Value(0.62)}; call(G.trees2_5473, undefined, t267923, uint32_t(3)); });
(void)({ const Value t267924 = p_106048; ({ const Value t267925[] = {Value((-0.1)), Value(0.2), add(w_106049, Value(0.2)), Value(0.46), TX(17279), Value(0.0)}; invoke(t267924, NM(126), SITE(176965), t267925, uint32_t(6)); }); });
(void)({ const Value t267926[] = {p_106048, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_5483, undefined, t267926, uint32_t(4)); });
(void)({ const Value t267927[] = {p_106048, w_106049, Value(0.2), TX(17678), TX(17679), Value(40.0)}; call(G.grass2_5471, undefined, t267927, uint32_t(6)); });
(void)({ const Value t267928 = p_106048; ({ const Value t267929[] = {Value(1.85), Value(0.0), Value(function(w20336, "", 1, {}, 2)), Value(0.022)}; invoke(t267928, NM(431), SITE(176966), t267929, uint32_t(4)); }); });
return undefined;
}
// back 169760
Value w20365(const Call& c) { Globals& G = *now_; (void)c;     Value p_106103 = c[0]; Value w_106104 = c[1]; Value h4_106105 = c[2]; 
(void)({ const Value t268117 = p_106103; ({ const Value t268118[] = {Value((-0.1)), Value(0.0), add(w_106104, Value(0.2)), add(h4_106105, Value(0.2)), ({ const Value t268119 = p_106103; ({ const Value t268120[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(17719)}), listed({Value(1.0), TX(17720)})}; invoke(t268119, NM(236), SITE(177045), t268120, uint32_t(6)); }); }), Value(0.0)}; invoke(t268117, NM(126), SITE(177046), t268118, uint32_t(6)); }); });
(void)({ const Value t268121 = p_106103; ({ const Value t268122[] = {Value((-0.1)), Value(0.0), add(w_106104, Value(0.2)), Value(0.82), TX(17721), Value(0.0)}; invoke(t268121, NM(126), SITE(177047), t268122, uint32_t(6)); }); });
(void)({ const Value t268123 = p_106103; ({ const Value t268124[] = {Value((-0.1)), Value(0.8), add(w_106104, Value(0.2)), Value(0.05), TX(17722)}; invoke(t268123, NM(126), SITE(177048), t268124, uint32_t(5)); }); });
(void)({ const Value t268125 = p_106103; ({ const Value t268126[] = {glue({TX(17723), Value((num(w_106104) / 2.0)), TX(17724), add(w_106104, Value(0.1)), TX(17725)}), TX(16697)}; invoke(t268125, NM(217), SITE(177049), t268126, uint32_t(2)); }); });
for (Walk t268127(listed({Value(0.18), Value(1.42), Value(2.66)})); t268127.next();) { Value a2_106106 = t268127.now();
{
(void)({ const Value t268128 = p_106103; ({ const Value t268129[] = {a2_106106, Value(1.12), Value(1.08), Value(0.78), ({ const Value t268130 = p_106103; ({ const Value t268131[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(17726)}), listed({Value(0.35), TX(17727)}), listed({Value(1.0), TX(17728)})}; invoke(t268130, NM(236), SITE(177050), t268131, uint32_t(7)); }); }), TX(17722), Value(0.08), Value(0.05)}; invoke(t268128, NM(126), SITE(177051), t268129, uint32_t(8)); }); });
(void)({ const Value t268132 = p_106103; ({ const Value t268133[] = {listed({listed({a2_106106, Value(1.9)}), listed({add(a2_106106, Value(0.22)), Value(1.9)}), listed({add(a2_106106, Value(0.1)), Value(1.12)}), listed({a2_106106, Value(1.12)})}), TX(17729)}; invoke(t268132, NM(221), SITE(177052), t268133, uint32_t(2)); }); });
}
}
(void)({ const Value t268134 = p_106103; ({ const Value t268135[] = {Value((-0.1)), Value((-2.0)), add(w_106104, Value(0.2)), Value(2.02), ({ const Value t268136 = p_106103; ({ const Value t268137[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(17730)}), listed({Value(1.0), TX(17731)})}; invoke(t268136, NM(236), SITE(177053), t268137, uint32_t(6)); }); }), Value(0.0)}; invoke(t268134, NM(126), SITE(177054), t268135, uint32_t(6)); }); });
(void)({ const Value t268138 = p_106103; ({ const Value t268139[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(16879), G.INK21_5463, Value(0.03)}; invoke(t268138, NM(126), SITE(177055), t268139, uint32_t(7)); }); });
(void)({ const Value t268140 = p_106103; ({ const Value t268141[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(17732), G.INK21_5463, Value(0.02)}; invoke(t268140, NM(126), SITE(177056), t268141, uint32_t(7)); }); });
(void)({ const Value t268142 = p_106103; ({ const Value t268143[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6205), Value(0.0)}; invoke(t268142, NM(126), SITE(177057), t268143, uint32_t(6)); }); });
(void)({ const Value t268144 = p_106103; ({ const Value t268145[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5572), Value(0.09)}; invoke(t268144, NM(255), SITE(177058), t268145, uint32_t(3)); }); });
(void)({ const Value t268146 = p_106103; ({ const Value t268147[] = {Value(3.82), Value(0.86), Value(function(w20366, "", 1, {}, 2))}; invoke(t268146, NM(431), SITE(177059), t268147, uint32_t(3)); }); });
(void)({ const Value t268148 = p_106103; ({ const Value t268149[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(17588)}; invoke(t268148, NM(126), SITE(177060), t268149, uint32_t(5)); }); });
(void)({ const Value t268150 = p_106103; ({ const Value t268151[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(17733), Value(0.0)}; invoke(t268150, NM(126), SITE(177061), t268151, uint32_t(6)); }); });
{ double r_106108 = 0.0;
for (; (r_106108 < 2.0); (r_106108 = (r_106108 + 1.0))) {
{ double i_106109 = 0.0;
for (; (i_106109 < 6.0); (i_106109 = (i_106109 + 1.0))) {
{
(void)({ const Value t268154 = p_106103; ({ const Value t268155[] = {Value((0.4 + (i_106109 * 0.068))), Value((2.13 + (r_106108 * 0.06))), Value((0.018 + (truthy(({ const double t268156 = r_106108; !truthy(t268156) ? Value(t268156) : Value((i_106109 == 3.0)); })) ? 0.006 : 0.0))), TX(16403), Value(0.0)}; invoke(t268154, NM(112), SITE(177062), t268155, uint32_t(5)); }); });
(void)({ const Value t268157 = p_106103; ({ const Value t268158[] = {Value((0.38 + (i_106109 * 0.068))), Value((2.05 + (r_106108 * 0.06))), Value(0.04), Value(0.065), ({ Value t268160 = listed({TX(17275), TX(17734), TX(17735), TX(17595)}); element(t268160, Jmod(({ double t268159 = i_106109; (t268159 + r_106108); }), 4.0)); }), Value(0.0)}; invoke(t268157, NM(126), SITE(177063), t268158, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t268161 = p_106103; ({ const Value t268162[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3722), Value(0.006)}; invoke(t268161, NM(183), SITE(177064), t268162, uint32_t(3)); }); });
(void)({ const Value t268163 = p_106103; ({ const Value t268164[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3722), Value(0.005)}; invoke(t268163, NM(112), SITE(177065), t268164, uint32_t(6)); }); });
(void)({ const Value t268165 = p_106103; ({ const Value t268166[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17300)}; invoke(t268165, NM(126), SITE(177066), t268166, uint32_t(5)); }); });
{ double i_106110 = 0.0;
for (; (i_106110 < 26.0); (i_106110 = (i_106110 + 1.0))) {
(void)({ const Value t268168 = p_106103; ({ const Value t268169[] = {Value((1.0 + (i_106110 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t268170[] = {Value(i_106110), Value(2.0)}; call(G.hash_224, undefined, t268170, uint32_t(2)); }))))), ({ Value t268172 = listed({TX(4162), TX(17275), TX(16814), TX(17711)}); element(t268172, double(i32((num(({ const Value t268171[] = {Value(i_106110), Value(5.0)}; call(G.hash_224, undefined, t268171, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK21_5463, Value(0.004)}; invoke(t268168, NM(126), SITE(177067), t268169, uint32_t(7)); }); });
} }
for (Walk t268173(listed({Value(0.75), Value(2.6)})); t268173.next();) { Value a2_106111 = t268173.now();
{
(void)({ const Value t268174 = p_106103; ({ const Value t268175[] = {Value((num(a2_106111) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17275), G.INK21_5463, Value(0.03)}; invoke(t268174, NM(126), SITE(177068), t268175, uint32_t(7)); }); });
(void)({ const Value t268176 = p_106103; ({ const Value t268177[] = {add(a2_106111, Value((less(a2_106111, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17275), G.INK21_5463, Value(0.04)}; invoke(t268176, NM(126), SITE(177069), t268177, uint32_t(7)); }); });
}
}
(void)({ const Value t268178[] = {p_106103, Value(1.22), Value(0.92), Value(0.72), TX(1636)}; call(G.table9_5489, undefined, t268178, uint32_t(5)); });
for (Walk t268179(listed({Value(1.42), Value(1.98)})); t268179.next();) { Value a2_106112 = t268179.now();
(void)({ const Value t268180 = p_106103; ({ const Value t268181[] = {a2_106112, Value(0.72), Value(function(w20367, "", 1, {a2_106112}, 2))}; invoke(t268180, NM(431), SITE(177070), t268181, uint32_t(3)); }); });
}
(void)({ const Value t268182 = p_106103; ({ const Value t268183[] = {Value(1.7), Value(0.72), Value(function(w20368, "", 1, {}, 2))}; invoke(t268182, NM(431), SITE(177071), t268183, uint32_t(3)); }); });
return undefined;
}
// live 170058
Value w20414(const Call& c) { Globals& G = *now_; (void)c;     Value p_106226 = c[0]; Value t_106227 = c[1]; Value q2_106228 = c[2]; 
(void)({ const Value t268525 = p_106226; ({ const Value t268526[] = {Value(4.1), Value((-0.05)), Value(function(w20415, "", 1, {}, 2))}; invoke(t268525, NM(431), SITE(177207), t268526, uint32_t(3)); }); });
(void)({ const Value t268527 = q2_106228; ({ const Value t268528[] = {p_106226, t_106227, TX(2451), Value(4.1), made(SHAPE(2811), {TX(925), TX(693), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t268527, NM(1976), SITE(177208), t268528, uint32_t(6)); }); });
(void)({ const Value t268529 = q2_106228; ({ const Value t268530[] = {p_106226, t_106227, TX(14382), Value(2.0), made(SHAPE(2812), {TX(941), Value((truthy(get(q2_106228, NM(919), SITE(177209))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t268529, NM(1976), SITE(177210), t268530, uint32_t(6)); }); });
(void)({ const Value t268531 = q2_106228; ({ const Value t268532[] = {p_106226, t_106227, TX(15040), Value(0.65), made(SHAPE(551), {TX(762)}), Value((-0.1))}; invoke(t268531, NM(1976), SITE(177211), t268532, uint32_t(6)); }); });
(void)({ const Value t268533 = q2_106228; ({ const Value t268534[] = {p_106226, t_106227, TX(3322), Value(1.3), made(SHAPE(551), {TX(941)}), Value((-0.14))}; invoke(t268533, NM(1976), SITE(177212), t268534, uint32_t(6)); }); });
(void)({ const Value t268535 = q2_106228; ({ const Value t268536[] = {p_106226, t_106227, TX(14548), Value(2.8), made(SHAPE(1038), {TX(941), Value(1.0)}), Value((-0.08))}; invoke(t268535, NM(1976), SITE(177213), t268536, uint32_t(6)); }); });
(void)({ const Value t268537 = q2_106228; ({ const Value t268538[] = {p_106226, t_106227, TX(14552), Value(3.35), (truthy(({ const Value t268539 = get(q2_106228, NM(120), SITE(177214)); ({ const Value t268540[] = {TX(2975)}; invoke(t268539, NM(57), SITE(177215), t268540, uint32_t(1)); }); })) ? made(SHAPE(1606), {Value((-1.0)), TX(925), TX(693)}) : made(SHAPE(1288), {Value(1.0), TX(60)})), Value((-0.14))}; invoke(t268537, NM(1976), SITE(177216), t268538, uint32_t(6)); }); });
Value held5_106229 = ({ const Value t268541 = get(q2_106228, NM(120), SITE(177217)); ({ const Value t268542[] = {TX(14597)}; invoke(t268541, NM(57), SITE(177218), t268542, uint32_t(1)); }); });
(void)({ const Value t268543 = q2_106228; ({ const Value t268544[] = {p_106226, t_106227, TX(2453), Value(6.25), made(SHAPE(1048), {Value((truthy(({ const bool t268549 = ({ Value t268548 = ({ Value t268546; t268546 = ({ const Value t268547 = get(q2_106228, NM(457), SITE(177219)); if (t268547.none()) goto L268545; get(t268547, NM(1985), SITE(177220)); }); L268545: t268546; }); !equal(t268548, ({ 0.0; undefined; })); }); t268549 ? Value(t268549) : held5_106229; })) ? 1.0 : (-1.0))), (truthy(held5_106229) ? TX(919) : TX(941)), Value(1.0)}), Value((-0.1))}; invoke(t268543, NM(1976), SITE(177221), t268544, uint32_t(6)); }); });
(void)({ const Value t268550 = q2_106228; ({ const Value t268551[] = {p_106226, t_106227, TX(2452), Value((truthy(held5_106229) ? 7.15 : 7.35)), made(SHAPE(2813), {Value((-1.0)), (truthy(held5_106229) ? TX(919) : TX(60)), Value(9.2)}), Value((-0.12))}; invoke(t268550, NM(1976), SITE(177222), t268551, uint32_t(6)); }); });
if (truthy(held5_106229)) {
{
(void)({ const Value t268552 = p_106226; ({ const Value t268553[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t268552, NM(126), SITE(177223), t268553, uint32_t(7)); }); });
(void)({ const Value t268554 = p_106226; ({ const Value t268555[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1661), G.INK21_5463, Value(0.01)}; invoke(t268554, NM(126), SITE(177224), t268555, uint32_t(7)); }); });
}
}
return undefined;
}
// function 170404
Value w20463(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_106372 = c.fn->held_()[0]; const Value t_106371 = c.fn->held_()[1];  Value p2_106373 = c[0]; 
(void)({ const Value t268940 = p2_106373; ({ const Value t268941[] = {TX(17842), TX(337), G.INK21_5463, Value(0.0042)}; invoke(t268940, NM(217), SITE(177406), t268941, uint32_t(4)); }); });
(void)({ const Value t268942 = p2_106373; ({ const Value t268943[] = {TX(17843), TX(234), G.INK21_5463, Value(0.003)}; invoke(t268942, NM(217), SITE(177407), t268943, uint32_t(4)); }); });
(void)({ const Value t268944 = p2_106373; ({ const Value t268945[] = {listed({listed({Value(0.075), Value(0.06)}), listed({Value(0.13), Value(0.066)})}), TX(17844), Value(0.012)}; invoke(t268944, NM(183), SITE(177408), t268945, uint32_t(3)); }); });
(void)({ const Value t268946 = p2_106373; ({ const Value t268947[] = {TX(17845), TX(17588), Value(0.0)}; invoke(t268946, NM(217), SITE(177409), t268947, uint32_t(3)); }); });
if (truthy(wet7_106372)) {
{ double i_106374 = 0.0;
for (; (i_106374 < 9.0); (i_106374 = (i_106374 + 1.0))) {
{
double u_106375 = Jmod(num(({ double t268950 = (num(t_106371) * 0.35); add(Value(t268950), ({ const Value t268949[] = {Value(i_106374), Value(3.0)}; call(G.hash_224, undefined, t268949, uint32_t(2)); })); })), 1.0);
(void)({ const Value t268951 = p2_106373; ({ const Value t268952[] = {Value(((-0.12) + (0.27 * num(({ const Value t268953[] = {Value(i_106374), Value(1.0)}; call(G.hash_224, undefined, t268953, uint32_t(2)); }))))), Value((0.15 - (0.28 * u_106375))), Value(0.004), Value(0.009), TX(17846), Value(0.0)}; invoke(t268951, NM(216), SITE(177410), t268952, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 170872
Value w20570(const Call& c) { Globals& G = *now_; (void)c;     Value p_106708 = c[0]; Value w_106709 = c[1]; Value h4_106710 = c[2]; 
(void)({ const Value t269738 = p_106708; ({ const Value t269739[] = {Value((-0.1)), Value((-0.1)), add(w_106709, Value(0.2)), add(h4_106710, Value(0.2)), TX(4618), Value(0.0)}; invoke(t269738, NM(126), SITE(177780), t269739, uint32_t(6)); }); });
{ double i_106711 = 0.0;
for (; (i_106711 < 7.0); (i_106711 = (i_106711 + 1.0))) {
(void)({ const Value t269741 = p_106708; ({ const Value t269742[] = {listed({listed({Value((0.12 * i_106711)), add(h4_106710, Value(0.1))}), listed({Value(({ double t269744 = ((0.12 * i_106711) - 0.1); (t269744 + (0.06 * num(({ const Value t269743[] = {Value(i_106711), Value(1.0)}; call(G.hash_224, undefined, t269743, uint32_t(2)); })))); })), Value((-0.1))})}), TX(17982), Value(0.006)}; invoke(t269741, NM(183), SITE(177781), t269742, uint32_t(3)); }); });
} }
return undefined;
}
// who 171438
Value w20668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_107013 = c[0]; Value t270560 = c[1]; if (t270560.undef()) t270560 = get(S37_107013, NM(179), SITE(178326)); Value name_107014 = t270560; Value t270561 = c[2]; if (t270561.undef()) t270561 = Value(array()); Value more7_107015 = t270561; Value t270562 = c[3]; if (t270562.undef()) t270562 = TX(2); Value set7_107016 = t270562; 
Value l_107017 = ({ const Value t270563[] = {({ const Value t270570 = ({ const Value t270568 = ({ const Value t270567 = ({ Value t270565; t270565 = ({ const Value t270566 = get(S37_107013, NM(2009), SITE(178327)); if (t270566.none()) goto L270564; element(t270566, name_107014); }); L270564: t270565; }); truthy(t270567) ? t270567 : TX(2); }); ({ const Value t270569[] = {TX(197)}; invoke(t270568, NM(20), SITE(178328), t270569, uint32_t(1)); }); }); ({ const Value t270571[] = {global(NM(501), SITE(178329))}; invoke(t270570, NM(52), SITE(178330), t270571, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178331)), t270563, uint32_t(1)); });
(void)({ Value t270572 = get(S37_107013, NM(246), SITE(178332)); f20669(t270572, get(S37_107013, NM(179), SITE(178333)), name_107014, l_107017); });
(void)f20669(more7_107015, set7_107016, name_107014, l_107017);
return l_107017;
}
// back 171573
Value w20689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(178581)))) {
return Value(false);
}
if (truthy(({ const Value t270773 = get(self, NM(2341), SITE(178582)); !truthy(t270773) ? t270773 : lengthOf(get(self, NM(246), SITE(178583)), SITE(178584)); }))) {
(void)({ const Value t270774 = self; invoke(t270774, NM(270), SITE(178585), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t270775 = self; invoke(t270775, NM(833), SITE(178586), nullptr, uint32_t(0)); });
}
return Value(true);
}
// h3 171606
Value w20702(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107071 = c[0]; 
return ({ const Value t270822 = ({ const Value t270819[] = {({ const Value t270820[] = {Value(toStr(({ const Value t270821 = s2_107071; !t270821.none() ? t270821 : TX(2); })))}; call(G.inUnits_5537, undefined, t270820, uint32_t(1)); })}; call(G.perGal_5538, undefined, t270819, uint32_t(1)); }); ({ const Value t270823[] = {regex(TX(13829), "g"), Value(function(w20703, "", 1, {}, 2))}; invoke(t270822, NM(1536), SITE(178632), t270823, uint32_t(2)); }); });
}
// done 171694
Value w20718(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_107090 = c[0]; Value k_107091 = c[1]; 
{ try {
(void)({ const Value t270918 = ({ const Value t270917[] = {get(self, NM(77), SITE(178713)), TX(6774), id_107090, k_107091}; call(G.act2_6789, undefined, t270917, uint32_t(4)); }); set(self, NM(77), t270918, SITE(178714)); t270918; });
(void)({ const Value t270919 = self; invoke(t270919, NM(31), SITE(178715), nullptr, uint32_t(0)); });
}
 catch (Thrown& t270916) { (void)t270916; Value e_107092 = t270916.v;
(void)({ const Value t270920 = get(e_107092, NM(2597), SITE(178716)); set(self, NM(1515), t270920, SITE(178717)); t270920; });
} }
return undefined;
}
// event_ 172061
Value w20761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107166 = c[0]; 
Value s2_107167 = get(self, NM(77), SITE(179306)); Value e_107168 = get(s2_107167, NM(769), SITE(179307));
if ((!truthy(e_107168) || !truthy(({ const Value t271412[] = {get(e_107168, NM(135), SITE(179308))}; call(G.shows2_5446, undefined, t271412, uint32_t(1)); })))) {
return TX(2);
}
Value mine5_107169 = ({ const Value t271413 = get(s2_107167, NM(1391), SITE(179309)); ({ const Value t271414[] = {Value(function(w20762, "", 1, {}, 2))}; invoke(t271413, NM(52), SITE(179310), t271414, uint32_t(1)); }); }); Value named_107170 = ({ const Value t271415 = mine5_107169; ({ const Value t271416[] = {Value(function(w20763, "", 1, {e_107168}, 2))}; invoke(t271415, NM(52), SITE(179311), t271416, uint32_t(1)); }); }); Value own8_107171 = ({ const Value t271429 = ({ const Value t271428 = ({ const Value t271427 = ({ const Value t271423 = ({ const Value t271419 = get(e_107168, NM(236), SITE(179312)); !truthy(t271419) ? t271419 : ({ const Value t271417 = mine5_107169; ({ const Value t271418[] = {Value(function(w20764, "", 1, {e_107168}, 2))}; invoke(t271417, NM(355), SITE(179313), t271418, uint32_t(1)); }); }); }); truthy(t271423) ? t271423 : ({ const Value t271422 = ({ const Value t271420 = listed({TX(3012), TX(15583)}); ({ const Value t271421[] = {get(e_107168, NM(135), SITE(179314))}; invoke(t271420, NM(277), SITE(179315), t271421, uint32_t(1)); }); }); !truthy(t271422) ? t271422 : element(named_107170, 0.0); }); }); truthy(t271427) ? t271427 : ({ const bool t271426 = equal(get(e_107168, NM(135), SITE(179316)), TX(15546)); !t271426 ? Value(t271426) : ({ const Value t271424 = mine5_107169; ({ const Value t271425[] = {Value(function(w20765, "", 1, {}, 2))}; invoke(t271424, NM(355), SITE(179317), t271425, uint32_t(1)); }); }); }); }); truthy(t271428) ? t271428 : get(f5175(s2_107167), NM(930), SITE(179318)); }); truthy(t271429) ? t271429 : element(mine5_107169, 0.0); });
Value way3_107173 = ({ const Value t271439 = get(e_107168, NM(1095), SITE(179319)); !truthy(t271439) ? t271439 : ({ const Value t271437 = ({ const Value t271430 = global(NM(50), SITE(179320)); ({ const Value t271431[] = {({ const Value t271436 = ({ Value t271433; t271433 = ({ const Value t271435 = ({ Value t271434 = G.KITS_90; element(t271434, get(e_107168, NM(1095), SITE(179321))); }); if (t271435.none()) goto L271432; get(t271435, NM(1895), SITE(179322)); }); L271432: t271433; }); truthy(t271436) ? t271436 : Value(object()); })}; invoke(t271430, NM(442), SITE(179323), t271431, uint32_t(1)); }); }); ({ const Value t271438[] = {Value(function(w20767, "", 1, {e_107168}, 2))}; invoke(t271437, NM(355), SITE(179324), t271438, uint32_t(1)); }); }); }); Value id_107174 = ({ const Value t271446 = ({ const Value t271445 = get(e_107168, NM(49), SITE(179325)); truthy(t271445) ? t271445 : ({ const bool t271444 = equal(way3_107173, TX(2802)); !t271444 ? Value(t271444) : ({ const Value t271442 = ({ const Value t271440 = global(NM(50), SITE(179326)); ({ const Value t271441[] = {G.RIVALS_4663}; invoke(t271440, NM(442), SITE(179327), t271441, uint32_t(1)); }); }); ({ const Value t271443[] = {Value(function(w20769, "", 1, {e_107168}, 2))}; invoke(t271442, NM(355), SITE(179328), t271443, uint32_t(1)); }); }); }); }); truthy(t271446) ? t271446 : null; }); Value r_107175 = element(G.RIVALS_4663, id_107174); Value job3_107176 = get(e_107168, NM(356), SITE(179329)); bool joke_107177 = (equal(get(e_107168, NM(135), SITE(179330)), TX(3048)) && !truthy(({ const Value t271447 = regex(TX(18148), ""); ({ const Value t271448[] = {get(e_107168, NM(37), SITE(179331))}; invoke(t271447, NM(210), SITE(179332), t271448, uint32_t(1)); }); })));
(void)({ const Value t271449 = get(self, NM(939), SITE(179333)); ({ const Value t271450[] = {made(SHAPE(2875), {({ const Value t271451 = listed({get(s2_107167, NM(106), SITE(179334)), get(s2_107167, NM(395), SITE(179335)), get(s2_107167, NM(1900), SITE(179336)), get(e_107168, NM(135), SITE(179337)), get(e_107168, NM(1095), SITE(179338)), get(e_107168, NM(1928), SITE(179339)), id_107174}); invoke(t271451, NM(17), SITE(179340), nullptr, uint32_t(0)); }), get(e_107168, NM(135), SITE(179341)), way3_107173, id_107174, get(e_107168, NM(1095), SITE(179342)), ({ Value t271453; t271453 = ({ const Value t271455 = ({ Value t271454 = G.KITS_90; element(t271454, get(e_107168, NM(1095), SITE(179343))); }); if (t271455.none()) goto L271452; get(t271455, NM(6), SITE(179344)); }); L271452: t271453; }), ({ const Value t271456 = regex(TX(18149), ""); ({ const Value t271457[] = {get(e_107168, NM(37), SITE(179345))}; invoke(t271456, NM(210), SITE(179346), t271457, uint32_t(1)); }); }), Value(Jmod(num(get(s2_107167, NM(106), SITE(179347))), 997.0)), get(s2_107167, NM(1900), SITE(179348)), Value(joke_107177), Value(!truthy(own8_107171)), (truthy(own8_107171) ? f20766(own8_107171) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), (truthy(get(e_107168, NM(183), SITE(179354))) ? f20766(get(get(e_107168, NM(183), SITE(179349)), NM(930), SITE(179350))) : (truthy(r_107175) ? made(SHAPE(2876), {get(r_107175, NM(110), SITE(179351)), ({ const Value t271458[] = {get(r_107175, NM(110), SITE(179352)), ({ const Value t271459[] = {get(r_107175, NM(115), SITE(179353))}; call(G.idOf_1267, undefined, t271459, uint32_t(1)); }), null}; call(G.other_1270, undefined, t271458, uint32_t(3)); })}) : made(SHAPE(1043), {Value(11.0), Value(0.0)}))), (truthy(({ const Value t271460 = regex(TX(2795), "i"); ({ const Value t271461[] = {get(e_107168, NM(1938), SITE(179355))}; invoke(t271460, NM(210), SITE(179356), t271461, uint32_t(1)); }); })) ? TX(2795) : TX(2776)), get(e_107168, NM(1928), SITE(179357)), ({ const Value t271463 = job3_107176; !truthy(t271463) ? t271463 : made(SHAPE(2877), {(equal(get(job3_107176, NM(135), SITE(179359)), TX(2525)) ? get(job3_107176, NM(110), SITE(179358)) : null), ({ const Value t271462[] = {get(job3_107176, NM(863), SITE(179360))}; call(G.___5540, undefined, t271462, uint32_t(1)); }), (equal(get(job3_107176, NM(135), SITE(179361)), TX(2525)) ? TX(18150) : TX(18151))}); }), ({ const Value t271464[] = {s2_107167}; call(G.homeOf_5044, undefined, t271464, uint32_t(1)); }), ({ const Value t271465[] = {get(s2_107167, NM(1900), SITE(179362))}; call(G.seasonOf_4563, undefined, t271465, uint32_t(1)); }), get(g_107166, NM(1938), SITE(179363))})}; invoke(t271449, NM(448), SITE(179364), t271450, uint32_t(1)); }); });
return TX(18152);
}
// steps 172218
Value w20839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107341 = c[0]; 
Value c2_107342 = ({ const Value t271998 = ({ Value t271995; t271995 = ({ const Value t271996 = get(self, NM(3526), SITE(179884)); const Value t271997 = get(t271996, NM(4003), SITE(179885)); if (t271997.none()) goto L271994; call(t271997, t271996, nullptr, uint32_t(0)); }); L271994: t271995; }); truthy(t271998) ? t271998 : Value(object()); }); Value it_107343 = ({ const Value t271999[] = {get(get(r_107341, NM(930), SITE(179886)), NM(110), SITE(179887))}; call(G.ride4_4625, undefined, t271999, uint32_t(1)); }); bool foot8_107344 = equal(get(c2_107342, NM(82), SITE(179888)), Value(2.0)); Value keys4_107345 = get(c2_107342, NM(442), SITE(179889)); Value k_107346 = (truthy(keys4_107345) ? Value(function(w20840, "", 1, {keys4_107345}, 2)) : Value(function(w20841, "", 0, {}, 2))); bool pro2_107347 = equal(get(r_107341, NM(261), SITE(179890)), TX(3336)); bool shift_107348 = less(get(c2_107342, NM(82), SITE(179891)), Value(0.0), 1); Value live3_107349 = ({ Value t272001; t272001 = get(({ const Value t272003 = ({ Value t272002 = G.LEVELS3_4006; element(t272002, get(r_107341, NM(422), SITE(179892))); }); if (t272003.none()) goto L272000; get(t272003, NM(179), SITE(179893)); }), NM(790), SITE(179894)); L272000: t272001; }); Value l_107350 = ({ Arr* t272004 = array(6); spread(t272004, (truthy(live3_107349) ? listed({listed({TX(4574), glue({TX(18260), (equal(get(c2_107342, NM(82), SITE(179895)), Value(2.0)) ? glue({TX(18261), ({ const Value t272005[] = {TX(790)}; call(k_107346, undefined, t272005, uint32_t(1)); }), TX(18262)}) : TX(2))})})}) : Value(array()))); t272004->push(listed({TX(13989), glue({TX(18263), ({ const Value t272006[] = {TX(13989)}; call(k_107346, undefined, t272006, uint32_t(1)); }), TX(18264)})})); spread(t272004, (truthy(get(c2_107342, NM(48), SITE(179897))) ? listed({listed({TX(1797), glue({TX(18265), (foot8_107344 ? glue({TX(18266), ({ const Value t272007[] = {TX(790)}; call(k_107346, undefined, t272007, uint32_t(1)); }), TX(18267)}) : glue({TX(18268), ({ const Value t272008[] = {TX(4817)}; call(k_107346, undefined, t272008, uint32_t(1)); }), TX(18269)})), (equal(get(c2_107342, NM(1451), SITE(179896)), Value(2.0)) ? glue({TX(18270), it_107343, TX(18271)}) : glue({TX(18272), (equal(it_107343, TX(1226)) ? TX(8789) : TX(6654)), TX(2801)}))})})}) : Value(array()))); t272004->push(listed({TX(46), glue({TX(18273), ({ const Value t272009[] = {TX(4892)}; call(k_107346, undefined, t272009, uint32_t(1)); }), TX(18274), ({ const Value t272010[] = {TX(4817)}; call(k_107346, undefined, t272010, uint32_t(1)); }), TX(18275), it_107343, TX(197), (truthy(get(c2_107342, NM(48), SITE(179898))) ? TX(18276) : TX(18277)), TX(18278), (foot8_107344 ? (truthy(get(c2_107342, NM(48), SITE(179899))) ? TX(18279) : glue({TX(18280), ({ const Value t272011[] = {TX(790)}; call(k_107346, undefined, t272011, uint32_t(1)); }), TX(18281)})) : TX(2))})})); t272004->push(listed({TX(13977), glue({TX(18282), (pro2_107347 ? TX(18283) : TX(18284)), TX(18285), (foot8_107344 ? glue({TX(18286)}) : TX(2))})})); t272004->push(listed({TX(2447), glue({(shift_107348 ? glue({TX(18287), ({ const Value t272012[] = {TX(790)}; call(k_107346, undefined, t272012, uint32_t(1)); }), TX(18288), (foot8_107344 ? TX(18289) : TX(2)), TX(2762)}) : TX(2)), TX(18290), (!truthy(({ const Value t272013[] = {get(r_107341, NM(422), SITE(179900))}; call(G.stopsFor_4009, undefined, t272013, uint32_t(1)); })) ? TX(2) : glue({TX(18291), it_107343, TX(18292)})), TX(2801)})})); Value{t272004}; });
return glue({TX(18293), ({ const Value t272016 = ({ const Value t272014 = l_107350; ({ const Value t272015[] = {Value(function(w20842, "", 1, {keys4_107345, c2_107342, Value(shift_107348), self}, 2))}; invoke(t272014, NM(16), SITE(179901), t272015, uint32_t(1)); }); }); ({ const Value t272017[] = {TX(2)}; invoke(t272016, NM(17), SITE(179902), t272017, uint32_t(1)); }); }), TX(2694)});
}
// welcome 172682
Value w20948(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5579, NM(322), SITE(180573)), TX(38)) && !less(get(get(G.host3_5560, NM(939), SITE(180574)), NM(1755), SITE(180575)), Value(1.0), 3))) {
(void)({ const Value t272670 = G.pa_5561; ({ const Value t272671[] = {Value(1.0), Value(0.8), TX(18401), Value(0.35), TX(26), add(TX(2525), ({ const Value t272672[] = {get(G.S36_5579, NM(110), SITE(180576))}; call(G.engineOf_88, undefined, t272672, uint32_t(1)); }))}; invoke(t272670, NM(967), SITE(180577), t272671, uint32_t(6)); }); });
}
return undefined;
}
// handTo 173272
Value w20985(const Call& c) { Globals& G = *now_; (void)c;     Value to_107616 = c[0]; Value e_107617 = c[1]; 
(void)(G.passing_5639 = true);
(void)({ const Value t273079 = to_107616; ({ const Value t273080[] = {({ const Value t273081[] = {TX(4810), made(SHAPE(2896), {get(e_107617, NM(2359), SITE(180914)), get(e_107617, NM(2353), SITE(180915)), get(e_107617, NM(2354), SITE(180916)), get(e_107617, NM(2451), SITE(180917)), Value(true)})}; construct(global(NM(2455), SITE(180918)), t273081, uint32_t(2)); })}; invoke(t273079, NM(2457), SITE(180919), t273080, uint32_t(1)); }); });
(void)(G.passing_5639 = false);
return undefined;
}
// function 173802
Value w21070(const Call& c) { Globals& G = *now_; (void)c;     Value b_107679 = c[0]; Value i_107680 = c[1]; 
return ({ const Value t273496[] = {b_107679, Value(function(w21071, "", 0, {i_107680}, 2)), Value(function(w21072, "", 0, {}, 2))}; call(G.press2_5638, undefined, t273496, uint32_t(3)); });
}
// controls 174160
Value w21154(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.pad2_5848, NM(101), SITE(181807))) ? add(({ Value t273926 = ({ const Value t273925[] = {TX(18546), TX(18547), (equal(get(G.S36_5579, NM(1019), SITE(181806)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5651, undefined, nullptr, uint32_t(0))}; call(G.ask_5786, undefined, t273925, uint32_t(4)); }); add(t273926, call(G.padPage_5805, undefined, nullptr, uint32_t(0))); }), TX(18719)) : TX(2)), ({ const Value t273927[] = {TX(18720), TX(18721), listed({listed({Value(1.0), TX(18722)}), listed({Value(0.0), TX(18723)})}), get(get(G.S36_5579, NM(2361), SITE(181808)), NM(1444), SITE(181809)), TX(18724)}; call(G.ask_5786, undefined, t273927, uint32_t(5)); }), ({ const Value t273928[] = {TX(18503), TX(18725), listed({TX(18627), TX(18673)}), get(get(G.S36_5579, NM(2361), SITE(181810)), NM(3010), SITE(181811)), ({ const Value t273930 = ({ Value t273929 = G.TILTED_5771; element(t273929, get(G.tilt_5772, NM(520), SITE(181812))); }); truthy(t273930) ? t273930 : TX(18726); })}; call(G.ask_5786, undefined, t273928, uint32_t(5)); }), ({ const Value t273931[] = {TX(18727), TX(18728), listed({listed({Value(1.0), TX(14341)}), listed({Value(0.0), TX(14342)})}), get(get(G.S36_5579, NM(2361), SITE(181813)), NM(12), SITE(181814))}; call(G.ask_5786, undefined, t273931, uint32_t(4)); }), ({ const Value t273932[] = {TX(18729), TX(18730), listed({TX(18731), TX(18551), TX(18732)}), get(get(G.S36_5579, NM(2361), SITE(181815)), NM(428), SITE(181816)), TX(18733)}; call(G.ask_5786, undefined, t273932, uint32_t(5)); }), ({ const Value t273933[] = {TX(18734), TX(18735), listed({TX(5108), TX(18736)}), get(get(G.S36_5579, NM(2361), SITE(181817)), NM(197), SITE(181818))}; call(G.ask_5786, undefined, t273933, uint32_t(4)); }), (truthy(get(G.pad2_5848, NM(101), SITE(181819))) ? TX(2) : call(G.rumbleAsk_5801, undefined, nullptr, uint32_t(0))), (truthy(get(G.pad2_5848, NM(101), SITE(181820))) ? TX(2) : call(G.padPage_5805, undefined, nullptr, uint32_t(0)))});
}
// function 174269
Value w21204(const Call& c) { Globals& G = *now_; (void)c;     Value k_107844 = c[0]; 
return Value(({ Value t274182 = element(get(G.S36_5579, NM(588), SITE(181999)), k_107844); equal(t274182, element(G.MIX3_5575, k_107844)); }));
}
// saved 174720
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value i_107895 = c[0]; 
return ({ const Value t274505 = G.store4_4336; ({ const Value t274506[] = {add(TX(13944), i_107895), Value(object())}; invoke(t274505, NM(176), SITE(182287), t274506, uint32_t(2)); }); });
}
// inMenu 174821
Value w21286(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274612 = ({ const Value t274611 = ({ const bool t274610 = !truthy(get(G.S36_5579, NM(2337), SITE(182386))); t274610 ? Value(t274610) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }); truthy(t274611) ? t274611 : Value(!!truthy(G.sheet9_5774)); }); truthy(t274612) ? t274612 : call(G.open9_5834, undefined, nullptr, uint32_t(0)); });
}
// spoken 174977
Value w21347(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107947 = c[0]; 
for (Walk t274762(G.KEYS3_5851); t274762.next();) { const Value t274763 = listOf(t274762.now()); Value q2_107948 = element(t274763, 0.0); Value a2_107949 = element(t274763, 1.0); Value w_107950 = element(t274763, 2.0); Value t274764 = element(t274763, 3.0); if (t274764.undef()) t274764 = TX(2); Value z_107951 = t274764;
if (truthy(({ const Value t274765 = q2_107948; ({ const Value t274766[] = {s2_107947}; invoke(t274765, NM(210), SITE(182494), t274766, uint32_t(1)); }); }))) {
{
Value n3_107952 = ({ const Value t274767 = G.pad2_5848; ({ const Value t274768[] = {element(({ const Value t274769[] = {element(get(G.pad2_5848, NM(16), SITE(182495)), a2_107949)}; call(G.codes_4546, undefined, t274769, uint32_t(1)); }), 0.0)}; invoke(t274767, NM(64), SITE(182496), t274768, uint32_t(1)); }); });
return (truthy(n3_107952) ? ({ const Value t274770 = s2_107947; ({ const Value t274771[] = {q2_107948, add(add(w_107950, n3_107952), z_107951)}; invoke(t274770, NM(1536), SITE(182497), t274771, uint32_t(2)); }); }) : s2_107947);
}
}
}
return s2_107947;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w21, "roadshape.js:74 function"},
{(const void*)f89, "leafwork.js:18 there2"},
{(const void*)f91, "leafwork.js:18 h4"},
{(const void*)w95, "leafwork.js:28 function"},
{(const void*)f258, "window.js:9 ink"},
{(const void*)w282, "germanyland.js:114 function"},
{(const void*)f311, "road.js:67 vary"},
{(const void*)f320, "road.js:114 bend3"}, {(const void*)w320, "road.js:114 bend3"},
{(const void*)w354, "road.js:155 function"},
{(const void*)w787, "stationroom.js:89 function"},
{(const void*)g1102, "stationwild.js:16 function"}, {(const void*)w1102, "stationwild.js:16 function"},
{(const void*)g1123, "stationwild.js:21 function"}, {(const void*)w1123, "stationwild.js:21 function"},
{(const void*)g1292, "stationrest.js:63 function"}, {(const void*)w1292, "stationrest.js:63 function"},
{(const void*)g1396, "stationmoon.js:16 function"}, {(const void*)w1396, "stationmoon.js:16 function"},
{(const void*)w1426, "stationmoon.js:25 function"},
{(const void*)w1433, "stationmoon.js:30 function"},
{(const void*)w1439, "stationmoon.js:31 function"},
{(const void*)g1446, "stationmoon.js:33 function"}, {(const void*)w1446, "stationmoon.js:33 function"},
{(const void*)w1530, "carforms.js:384 function"},
{(const void*)w1622, "carart.js:1300 function"},
{(const void*)w1783, "shopwrecks.js:42 function"},
{(const void*)f1858, "roadpaint.js:40 slabs"},
{(const void*)f1973, "roadview.js:139 h4"},
{(const void*)f2082, "roadview.js:481 littles13"},
{(const void*)f2159, "roadview.js:637 street9"},
{(const void*)f2182, "roadview.js:680 far_"},
{(const void*)f2209, "roadview.js:741 low9"},
{(const void*)f2258, "roadview.js:199 orb"},
{(const void*)f2259, "roadview.js:258 farAt"},
{(const void*)f2267, "roadview.js:264 blocked"}, {(const void*)w2267, "roadview.js:264 blocked"},
{(const void*)w2276, "roadview.js:272 function"},
{(const void*)w2316, "roadview.js:630 function"},
{(const void*)w2407, "nevadaview.js:94 function"},
{(const void*)f2548, "nevadacanyon.js:49 bottom"},
{(const void*)f2706, "asiaview.js:85 at14"},
{(const void*)f2717, "asiaview.js:108 karst"},
{(const void*)f2734, "asiaview.js:133 wall"},
{(const void*)f2779, "asiaview.js:412 ok2"},
{(const void*)f2929, "floridaview.js:323 spread2"},
{(const void*)w3013, "moonlock.js:61 function"},
{(const void*)f3041, "mooncity.js:28 put"},
{(const void*)w3096, "mooncity.js:107 function"},
{(const void*)f3163, "mooncity.js:177 isles"},
{(const void*)f3174, "mooncity.js:184 pools2"},
{(const void*)w3230, "mooncity.js:248 function"},
{(const void*)f3242, "moonsky.js:24 r"}, {(const void*)w3242, "moonsky.js:24 r"},
{(const void*)w3265, "moonlockview.js:42 function"},
{(const void*)w3459, "japantokyo.js:131 function"},
{(const void*)w3499, "japantokyo.js:176 function"},
{(const void*)f3531, "japantokyo.js:230 behindCity"},
{(const void*)f3591, "japansights.js:65 gamehall"}, {(const void*)w3591, "japansights.js:65 gamehall"},
{(const void*)f3767, "bridges.js:9 drop"},
{(const void*)w3791, "bridges.js:42 function"},
{(const void*)f3870, "mend.js:14 on13"},
{(const void*)w3929, "form3.js:35 function"},
{(const void*)w3972, "form3.js:145 function"},
{(const void*)f4040, "form3.js:170 from3"},
{(const void*)f4046, "form3.js:172 spread2"},
{(const void*)f4112, "houses.js:54 e"},
{(const void*)w4171, "meet.js:41 function"},
{(const void*)w4399, "solid.js:37 function"},
{(const void*)w4541, "solid.js:149 function"},
{(const void*)w4564, "traffic.js:35 bump2"},
{(const void*)f4566, "traffic.js:47 car2"},
{(const void*)w4567, "traffic.js:48 function"},
{(const void*)w4571, "traffic.js:54 front"},
{(const void*)f4589, "traffic.js:350 freight"},
{(const void*)w4656, "moonview.js:38 function"},
{(const void*)w4664, "rear.js:25 function"},
{(const void*)f4670, "rear.js:48 bore"},
{(const void*)f4702, "fork.js:24 soft9"},
{(const void*)f4742, "order.js:9 order2"},
{(const void*)f4870, "builder.js:18 cost"},
{(const void*)w4944, "story.js:573 function"},
{(const void*)f4979, "career.js:188 pay"}, {(const void*)w4979, "career.js:188 pay"},
{(const void*)f4984, "career.js:223 pace4"},
{(const void*)w5004, "career.js:351 function"},
{(const void*)w5037, "career.js:413 function"},
{(const void*)f5038, "career.js:417 weekStart"},
{(const void*)f5122, "career.js:767 settle2"},
{(const void*)w5128, "career.js:799 function"},
{(const void*)w5202, "career.js:931 function"},
{(const void*)f5235, "shopyard.js:23 rick"},
{(const void*)w5261, "shoprudy.js:35 function"},
{(const void*)w5273, "shoprudy.js:39 function"},
{(const void*)f5319, "shopmarta.js:47 cat"}, {(const void*)w5319, "shopmarta.js:47 cat"},
{(const void*)w5337, "shopunder.js:33 function"},
{(const void*)w5413, "shopollie.js:131 function"},
{(const void*)f5435, "shopdrive.js:18 put6"},
{(const void*)w5575, "shopshed.js:128 at"},
{(const void*)w5584, "shopshed.js:138 function"},
{(const void*)w5585, "shopshed.js:138 function"},
{(const void*)w5589, "shopshed.js:141 shedBlown"},
{(const void*)w5606, "shopshed.js:171 view"},
{(const void*)w5671, "shopshed.js:251 at"},
{(const void*)w5675, "shopshed.js:254 function"},
{(const void*)f5704, "shopshed.js:276 roll4"},
{(const void*)w5871, "shopvoice.js:22 function"},
{(const void*)w5942, "shopbig.js:34 function"},
{(const void*)f5958, "shopbig.js:54 y"},
{(const void*)f5985, "storynear.js:70 far7"},
{(const void*)g6095, "main.js:658 begin3"}, {(const void*)w6095, "main.js:658 begin3"},
{(const void*)w6102, "shim.js:2 querySelector"},
{(const void*)w6180, "draw.js:163 stoop"},
{(const void*)w6206, "draw.js:188 function"},
{(const void*)w6214, "draw.js:201 function"},
{(const void*)w6303, "dials2.js:116 back"},
{(const void*)w6320, "dials2.js:171 live"},
{(const void*)w6358, "dials2.js:268 max"},
{(const void*)w6370, "dials2.js:303 live"},
{(const void*)f6374, "dials2.js:310 tape2"},
{(const void*)w6531, "dials.js:151 oilP"},
{(const void*)w6597, "dials.js:312 front"},
{(const void*)f6748, "dials.js:584 lamp8"},
{(const void*)w6763, "clocks.js:19 v"},
{(const void*)w6835, "clocks.js:226 function"},
{(const void*)w6836, "clocks.js:226 function"},
{(const void*)w6905, "report.js:20 function"},
{(const void*)w6906, "report.js:22 turn"},
{(const void*)w6916, "report.js:37 function"},
{(const void*)w6924, "report.js:46 function"},
{(const void*)w7110, "form.js:46 fillRect"},
{(const void*)w7124, "water.js:59 sight"},
{(const void*)w7150, "germanyview.js:6 box"},
{(const void*)w7329, "alpsview.js:77 waterfall"},
{(const void*)w7537, "germanyland.js:71 share"},
{(const void*)w7573, "germanyregions.js:8 town"},
{(const void*)w7645, "germanylittles.js:101 plough"},
{(const void*)w7655, "germanylittles.js:113 wolves"},
{(const void*)w7750, "roadhorn.js:57 function"},
{(const void*)w7796, "roadfast.js:62 function"},
{(const void*)w7923, "roadhand.js:28 road"},
{(const void*)w7978, "traffic.js:23 wish"},
{(const void*)w8076, "figure.js:52 pee"},
{(const void*)w8087, "figure.js:63 trumpet"},
{(const void*)w8117, "figure.js:93 binoc"},
{(const void*)w8145, "figure.js:121 jump"},
{(const void*)w8160, "figure.js:137 back"},
{(const void*)w8164, "fauna.js:10 rgb3"},
{(const void*)w8203, "wildkin.js:137 monkeyWalk"},
{(const void*)w8444, "stationlocal.js:36 function"},
{(const void*)w8539, "stationplays.js:106 function"},
{(const void*)w8541, "stationplays.js:106 function"},
{(const void*)w8579, "stationlife.js:17 clamp6"},
{(const void*)w8582, "stationlife.js:25 constructor"},
{(const void*)w8639, "stationlife.js:105 dash"},
{(const void*)w8671, "stationlife.js:151 quiet"},
{(const void*)w8685, "stationlife.js:174 fits"},
{(const void*)w8689, "stationlife.js:176 function"},
{(const void*)w8811, "stationlife.js:266 mower"},
{(const void*)w8817, "stationlife.js:266 grill"},
{(const void*)w8868, "roadherd.js:56 herds"},
{(const void*)w9244, "cloudpaint.js:175 function"},
{(const void*)w9405, "wild.js:144 funnel"},
{(const void*)w9431, "weatherview.js:58 herd"},
{(const void*)w9465, "weatherview.js:128 seen"},
{(const void*)w9648, "roadcut.js:9 soilOf2"},
{(const void*)w9655, "roaddust.js:16 constructor"},
{(const void*)w9690, "light.js:21 tintOf"},
{(const void*)w9759, "roadview.js:104 firBig"},
{(const void*)w9775, "roadview.js:118 function"},
{(const void*)w9780, "roadview.js:125 set2"},
{(const void*)w9883, "alpsvillage.js:18 ropeOf"},
{(const void*)w9890, "alpsvillage.js:26 function"},
{(const void*)w9896, "alpsvillage.js:32 function"},
{(const void*)w9910, "alpsvillage.js:72 apres"},
{(const void*)w9917, "alpsvillage.js:83 open2"},
{(const void*)w9930, "alpsland.js:17 has3"},
{(const void*)w9999, "alpslittles.js:4 warm6"},
{(const void*)f10046, "alpslittles.js:77 disc"},
{(const void*)w10074, "alps.js:69 loads"},
{(const void*)w10158, "nevadaview.js:212 function"},
{(const void*)w10199, "nevadaview.js:269 howl"},
{(const void*)f10430, "nevadasights.js:68 y"},
{(const void*)w10480, "nevadasights.js:130 blimphall"},
{(const void*)w10568, "nevadalittles.js:68 muletrain"},
{(const void*)w10630, "nevadalittles.js:139 parachutes"},
{(const void*)f10690, "nevadacity.js:51 c0"},
{(const void*)w10717, "nevadacity.js:100 rimlodge"},
{(const void*)f10718, "nevadacity.js:101 wing3"},
{(const void*)w10802, "africaplants.js:32 gum"},
{(const void*)w10867, "africalittles.js:44 kudus"},
{(const void*)w11063, "africamarket.js:5 function"},
{(const void*)w11131, "africamarket.js:84 function"},
{(const void*)w11145, "asiaview.js:17 text"},
{(const void*)w11181, "asiaview.js:53 reed"},
{(const void*)w11255, "asiaview.js:318 dogs"},
{(const void*)w11402, "asiaplaces.js:239 tapper"},
{(const void*)w11429, "africaplaces.js:22 function"},
{(const void*)f11510, "africaplaces.js:198 f3"},
{(const void*)w11517, "africaplaces.js:207 function"},
{(const void*)w11536, "africaplaces.js:233 woolmules"},
{(const void*)w11568, "africa.js:33 dry"},
{(const void*)w11580, "africa.js:80 species"},
{(const void*)w11642, "asiabazaar.js:34 lorry"},
{(const void*)w11808, "floridaview.js:185 chickees"},
{(const void*)w11817, "floridaview.js:195 citrustower"},
{(const void*)w11861, "floridaview.js:246 jogger"},
{(const void*)w11889, "floridaview.js:275 panther"},
{(const void*)w11952, "floridaplaces.js:141 cabin"},
{(const void*)w12021, "floridaplaces.js:209 function"},
{(const void*)w12121, "floridacity.js:25 field"},
{(const void*)w12138, "florida.js:5 night6"},
{(const void*)w12201, "grains.js:4 fresh"},
{(const void*)w12222, "moonplace.js:12 function"},
{(const void*)w12284, "moonstamp.js:70 low"},
{(const void*)w12321, "moontown.js:45 garden"},
{(const void*)w12384, "moontown.js:116 guide"},
{(const void*)w12417, "mooncity.js:24 function"},
{(const void*)w12555, "moonstation.js:6 pickOf"},
{(const void*)w12629, "dreamview.js:122 function"},
{(const void*)w12794, "japantokyo.js:153 neon"},
{(const void*)w12802, "japantokyo.js:156 alley"},
{(const void*)f12914, "japanplaces.js:81 y"},
{(const void*)f13075, "japancars.js:35 mat5"},
{(const void*)f13081, "japancars.js:40 yen"},
{(const void*)w13101, "japan.js:6 ridge6"},
{(const void*)w13111, "japan.js:23 lake3"},
{(const void*)w13112, "japan.js:25 SHORE2"},
{(const void*)w13283, "sites.js:16 lettersWide"},
{(const void*)w13325, "sites.js:71 turn"},
{(const void*)w13354, "sites.js:115 container"},
{(const void*)f13374, "sites.js:138 line8"},
{(const void*)w13669, "moon.js:152 function"},
{(const void*)w13691, "moon.js:158 function"},
{(const void*)w13736, "moon.js:179 stale"},
{(const void*)w13983, "scene.js:99 function"},
{(const void*)w14147, "scene.js:237 function"},
{(const void*)w14149, "scene.js:242 stamp"},
{(const void*)w14362, "traffic.js:132 over"},
{(const void*)w14555, "traffic.js:471 back"},
{(const void*)w14577, "traffic.js:508 first"},
{(const void*)w14606, "traffic.js:567 crowd2"},
{(const void*)w14938, "street.js:422 draw"},
{(const void*)w15007, "icons.js:432 dash"},
{(const void*)f15048, "cars3.js:54 F6"},
{(const void*)w15102, "cars2.js:76 draw"},
{(const void*)w15220, "hoods.js:82 draw"},
{(const void*)w15309, "fleet.js:6 function"},
{(const void*)w15488, "others.js:34 ask"},
{(const void*)w15576, "view.js:32 end"},
{(const void*)f15591, "view.js:68 now4"},
{(const void*)w15621, "view.js:106 lights"},
{(const void*)w15685, "room.js:52 sh3"},
{(const void*)w15760, "icons.js:60 door"},
{(const void*)w15789, "cab.js:9 upright2"},
{(const void*)w15844, "glass.js:17 draw"},
{(const void*)w15914, "scene.js:148 can"},
{(const void*)w16045, "scene.js:627 climbs"},
{(const void*)w16214, "profile.js:4 mine3"},
{(const void*)w16265, "garage.js:51 function"},
{(const void*)w16335, "crowd.js:153 walking"},
{(const void*)w16368, "crowd.js:241 function"},
{(const void*)w16483, "surroundlife.js:80 function"},
{(const void*)w16521, "surroundlife.js:120 function"},
{(const void*)w16561, "surroundlife.js:163 function"},
{(const void*)w16567, "surroundlife.js:169 function"},
{(const void*)w16636, "surroundlife.js:212 function"},
{(const void*)w16660, "surround.js:56 function"},
{(const void*)w16791, "surround.js:186 sun_"},
{(const void*)w16808, "surround.js:218 function"},
{(const void*)w16900, "station.js:104 guests"},
{(const void*)g16915, "station.js:131 sing"}, {(const void*)w16915, "station.js:131 sing"},
{(const void*)g17029, "announcer.js:56 take3"}, {(const void*)w17029, "announcer.js:56 take3"},
{(const void*)w17071, "announcer.js:91 function"},
{(const void*)w17075, "announcer.js:95 function"},
{(const void*)w17098, "announcer.js:113 function"},
{(const void*)w17134, "stage.js:67 sweeps"},
{(const void*)f17226, "venue.js:76 PX"}, {(const void*)w17226, "venue.js:76 PX"},
{(const void*)f17268, "venue.js:128 q_"}, {(const void*)w17268, "venue.js:128 q_"},
{(const void*)w17316, "roaddock.js:19 constructor"},
{(const void*)w17621, "story.js:174 ask"},
{(const void*)w17623, "story.js:178 act"},
{(const void*)w17708, "story.js:322 none"},
{(const void*)w17736, "story.js:367 lines"},
{(const void*)w17806, "story.js:502 out7"},
{(const void*)w17808, "story.js:505 night9"},
{(const void*)w17848, "career.js:81 kindOf6"},
{(const void*)w17863, "career.js:119 jobOf"},
{(const void*)w17867, "career.js:170 him"},
{(const void*)w17927, "career.js:274 nameOf"},
{(const void*)w17972, "career.js:406 function"},
{(const void*)w18065, "career.js:501 function"},
{(const void*)w18111, "career.js:557 function"},
{(const void*)w18114, "career.js:560 order"},
{(const void*)w18133, "career.js:579 part"},
{(const void*)w18142, "career.js:590 repay"},
{(const void*)w18160, "career.js:609 function"},
{(const void*)f18271, "career.js:963 fits3"}, {(const void*)w18271, "career.js:963 fits3"},
{(const void*)w18283, "career.js:967 function"},
{(const void*)w18304, "career.js:1001 function"},
{(const void*)w18413, "career.js:1065 known"},
{(const void*)w18508, "shoprudy.js:66 function"},
{(const void*)w18522, "shoprudy.js:71 function"},
{(const void*)w18737, "shopollie.js:119 weeks"},
{(const void*)w18811, "shophome.js:1 ALWAYS"},
{(const void*)w18874, "shopdrive.js:63 function"},
{(const void*)w18943, "shophome.js:89 function"},
{(const void*)w19003, "shophome.js:136 function"},
{(const void*)w19104, "shopshed.js:101 function"},
{(const void*)w19218, "shoplife.js:23 function"},
{(const void*)w19274, "shoplife.js:38 function"},
{(const void*)w19324, "shoplife.js:57 function"},
{(const void*)w19344, "shopvoice.js:51 has"},
{(const void*)w19496, "shop.js:108 smoke"},
{(const void*)w19573, "shopdeal.js:43 function"},
{(const void*)w19586, "shopdeal.js:55 function"},
{(const void*)w19640, "shopbig.js:67 play"},
{(const void*)w19727, "firstplaces.js:103 end"},
{(const void*)w19749, "firstplaces.js:126 function"},
{(const void*)w19819, "firstevening.js:99 wall"},
{(const void*)w19842, "firstevening.js:155 lamp"},
{(const void*)w19928, "tin.js:85 photo"},
{(const void*)w19998, "weekcard.js:24 man2"},
{(const void*)w20203, "weekcard.js:191 function"},
{(const void*)w20335, "storyart.js:97 back"},
{(const void*)w20365, "storyart.js:113 back"},
{(const void*)w20414, "storyart.js:135 live"},
{(const void*)w20463, "storyart.js:166 function"},
{(const void*)w20570, "storyart.js:208 function"},
{(const void*)w20668, "storyview.js:32 who"},
{(const void*)w20689, "storyview.js:66 back"},
{(const void*)w20702, "careerview.js:14 h3"},
{(const void*)w20718, "careerview.js:71 done"},
{(const void*)w20761, "careerview.js:139 event_"},
{(const void*)w20839, "careerview.js:216 steps"},
{(const void*)w20948, "main.js:90 welcome"},
{(const void*)w20985, "main.js:224 handTo"},
{(const void*)w21070, "main.js:299 function"},
{(const void*)w21154, "main.js:375 controls"},
{(const void*)w21204, "main.js:411 function"},
{(const void*)w21254, "main.js:473 saved"},
{(const void*)w21286, "main.js:489 inMenu"},
{(const void*)w21347, "main.js:512 spoken"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
