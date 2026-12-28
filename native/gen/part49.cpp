#include "game.hpp"
// case2 8644
Value w148(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value area5_6523 = c.fn->held_()[3];   
return ({ Value t1231 = add(element(S37_6525, 0.0), Value(0.1)); double t1232 = (num(y_6529) - 0.02); f62(t1231, Value(t1232), 0.34, 0.24, ({ const Value t1230[] = {TX(46)}; call(tint4_6520, undefined, t1230, uint32_t(1)); }), undefined, area5_6523); });
}
// tone3 8829
Value w162(const Call& c) { (void)c;     Value q2_6632 = c[0]; 
return q2_6632;
}
// function 9063
Value w174(const Call& c) { (void)c;   const Value K_6744 = c.fn->held_()[0]; const Value w_6747 = c.fn->held_()[1]; const Value q2_6749 = c.fn->held_()[2];  Value p_6750 = c[0]; 
return listed({get(p_6750, NM(298), SITE(913)), Value(function(w175, "", 0, {K_6744, p_6750, w_6747, q2_6749}, 2))});
}
// function 11181
Value w303(const Call& c) { (void)c;     Value v_7897 = c[0]; Value e_7898 = c[1]; 
return Value((num(v_7897) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_7898))));
}
// x 11183
Value f305(double a2_7905, Value T4_7883, Value X_7889) { 
return element(({ const Value t3544 = T4_7883; ({ const Value t3545[] = {add(X_7889, Value(a2_7905))}; invoke(t3544, NM(6), SITE(2151), t3545, uint32_t(1)); }); }), 0.0);
}
// r 12291
Value f328(double n3_8113, Value o_8082) { Globals& G = *now_; 
return ({ const Value t3988[] = {get(o_8082, NM(296), SITE(2402)), Value(n3_8113)}; call(G.hash_28, undefined, t3988, uint32_t(2)); });
}
// h4 15762
Value f355(double q2_8357, Value sd_8340, Value o_8335) { Globals& G = *now_; 
return ({ const Value t4562[] = {sd_8340, Value((763.0 + q2_8357)), get(o_8335, NM(302), SITE(2810)), get(o_8335, NM(304), SITE(2811))}; call(G.hash_28, undefined, t4562, uint32_t(4)); });
}
// function 18218
Value w429(const Call& c) { (void)c;   const double y_8856 = num(c.fn->held_()[0]);  Value t_8859 = c[0]; 
return Value((less(Value((y_8856 + 300.0)), element(t_8859, 0.0), 1) && less(Value((y_8856 - 300.0)), element(t_8859, 1.0), 0)));
}
// function 18478
Value w520(const Call& c) { (void)c;   const Value s2_9139 = c.fn->held_()[0];  Value i_9144 = c[0]; 
return Value(less(get(i_9144, NM(283), SITE(3769)), s2_9139, 1));
}
// seek 18488
Value w522(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_9150 = c[0]; Value from3_9151 = c[1]; 
{ double j_9152 = std::floor((num(from3_9151) / G.J2_561)); double n3_9153 = 0.0;
for (; (n3_9153 < 60.0); (j_9152 = (j_9152 + 1.0)), (n3_9153 = (n3_9153 + 1.0))) {
for (Walk t6004(f449(Value(j_9152), journeys9_8551, JOURNEYS_8545, seed2_8541)); t6004.next();) { Value c2_9154 = t6004.now();
if ((equal(get(c2_9154, NM(291), SITE(3771)), type_9150) && less(get(c2_9154, NM(467), SITE(3772)), from3_9151, 1))) {
return get(c2_9154, NM(467), SITE(3773));
}
}
} }
return null;
}
// function 27872
Value w809(const Call& c) { (void)c;   const Value K_11406 = c.fn->held_()[0]; const Value r_11420 = c.fn->held_()[1]; const Value i_11407 = c.fn->held_()[2];  Value q2_11475 = c[0]; Value e_11476 = c[1]; 
return ({ const Value t12748 = ({ Value t12747 = get(K_11406, NM(487), SITE(8209)); element(t12747, get(K_11406, NM(488), SITE(8210))); }); ({ const Value t12749[] = {Value(Jmod(num(add(q2_11475, f787(Value(40.0), i_11407))), 1.0)), Value(0.0), ({ const Value t12750 = get(i_11407, NM(543), SITE(8211)); !t12750.none() ? t12750 : Value(200.0); })}; invoke(t12748, NM(869), SITE(8212), t12749, uint32_t(3)); }); });
}
// function 28453
Value w856(const Call& c) { (void)c;   const Value S37_11681 = c.fn->held_()[0];  Value a2_11685 = c[0]; Value i_11686 = c[1]; 
return ({ const Value t13678 = a2_11685; ({ const Value t13679[] = {Value(({ double t13680 = (num(get(S37_11681, NM(0), SITE(8705))) - 3.0); (t13680 + (num(i_11686) * 3.0)); })), get(S37_11681, NM(298), SITE(8706))}; invoke(t13678, NM(895), SITE(8707), t13679, uint32_t(2)); }); });
}
// function 28513
Value w868(const Call& c) { (void)c;     Value a2_11710 = c[0]; 
return Value(({ const double t13778 = (-1.0); set(a2_11710, NM(121), Value(t13778), SITE(8772)); t13778; }));
}
// n 28757
Value w914(const Call& c) { (void)c;     Value S37_11796 = c[0]; 
return ({ const Value t14311 = S37_11796; ({ const Value t14312[] = {Value(1.0), Value(1.0), Value(2.0), Value(3.0)}; invoke(t14311, NM(896), SITE(9125), t14312, uint32_t(4)); }); });
}
// function 28992
Value w953(const Call& c) { (void)c;     Value a2_11877 = c[0]; 
return ({ const Value t14791 = a2_11877; ({ const Value t14792[] = {Value(1.0)}; invoke(t14791, NM(901), SITE(9472), t14792, uint32_t(1)); }); });
}
// function 29260
Value w1001(const Call& c) { (void)c;   const Value l_11968 = c.fn->held_()[0];   
return ({ const Value t15392 = l_11968; ({ const Value t15393[] = {Value(function(w1002, "", 1, {}, 2))}; invoke(t15392, NM(426), SITE(9890), t15393, uint32_t(1)); }); });
}
// function 29343
static Sleeper g1009(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11997 = c[0]; 
Value l_11998 = ({ const Value t15579 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t15580[] = {Value(function(w1010, "", 0, {S37_11997}, 2))}; invoke(t15579, NM(41), SITE(10014), t15580, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15581 = S37_11997; ({ Arr* t15582 = array(1); spread(t15582, ({ const Value t15583 = l_11998; ({ const Value t15584[] = {Value(function(w1011, "", 2, {S37_11997}, 2))}; invoke(t15583, NM(41), SITE(10015), t15584, uint32_t(1)); }); })); const Value t15582r = invoke(t15581, NM(396), SITE(10016), t15582->a, uint32_t(t15582->n)); keep(t15582); t15582r; }); })});
for (Walk t15585(l_11998); t15585.next();) { Value a2_12001 = t15585.now();
(void)({ const double t15586 = 1.0; set(a2_12001, NM(121), Value(t15586), SITE(10017)); t15586; });
}
for (Walk t15587(listed({listed({TX(741), Value(6.0)}), listed({TX(799), Value(6.0)}), listed({TX(986), Value(6.0)}), listed({TX(961), Value(4.0)}), listed({TX(741), Value(5.0)})})); t15587.next();) { const Value t15588 = listOf(t15587.now()); Value p_12002 = element(t15588, 0.0); Value d_12003 = element(t15588, 1.0);
(void)(co_await Each{({ const Value t15589 = S37_11997; ({ Arr* t15590 = array(1); spread(t15590, ({ const Value t15591 = l_11998; ({ const Value t15592[] = {Value(function(w1012, "", 2, {S37_11997, p_12002, d_12003}, 2))}; invoke(t15591, NM(41), SITE(10018), t15592, uint32_t(1)); }); })); const Value t15590r = invoke(t15589, NM(396), SITE(10019), t15590->a, uint32_t(t15590->n)); keep(t15590); t15590r; }); })});
}
(void)(co_await Each{({ const Value t15593 = S37_11997; ({ Arr* t15594 = array(1); spread(t15594, ({ const Value t15595 = l_11998; ({ const Value t15596[] = {Value(function(w1014, "", 1, {S37_11997}, 2))}; invoke(t15595, NM(41), SITE(10020), t15596, uint32_t(1)); }); })); const Value t15594r = invoke(t15593, NM(396), SITE(10021), t15594->a, uint32_t(t15594->n)); keep(t15594); t15594r; }); })});
co_return undefined;
}
Value w1009(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1009(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31030
Value w1216(const Call& c) { (void)c;     Value a2_12471 = c[0]; 
return ({ const Value t19114 = a2_12471; ({ const Value t19115[] = {Value((-1.0))}; invoke(t19114, NM(901), SITE(12365), t19115, uint32_t(1)); }); });
}
// function 31339
Value w1247(const Call& c) { (void)c;     Value a2_12568 = c[0]; 
return ({ const Value t19778 = a2_12568; ({ const Value t19779[] = {TX(919), Value(3.0)}; invoke(t19778, NM(899), SITE(12819), t19779, uint32_t(2)); }); });
}
// function 31759
Value w1300(const Call& c) { (void)c;   const Value p_12728 = c.fn->held_()[0];  Value a2_12729 = c[0]; Value i_12730 = c[1]; 
return ({ const Value t20765 = a2_12729; ({ const Value t20766[] = {p_12728, Value((3.6 + (num(i_12730) * 0.15))), made(SHAPE(173), {Value(1.0)})}; invoke(t20765, NM(899), SITE(13425), t20766, uint32_t(3)); }); });
}
// function 33270
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12880 = c[0]; 
Value l_12881 = ({ const Value t21687[] = {S37_12880, listed({TX(684), TX(897), TX(955), TX(16)}), Value(4.0)}; call(G.group4_972, undefined, t21687, uint32_t(3)); }); Value c2_12882 = element(l_12881, 0.0);
(void)(co_await Each{({ const Value t21688 = S37_12880; ({ Arr* t21689 = array(1); spread(t21689, ({ const Value t21690 = l_12881; ({ const Value t21691[] = {Value(function(w1332, "", 2, {S37_12880}, 2))}; invoke(t21690, NM(41), SITE(14026), t21691, uint32_t(1)); }); })); const Value t21689r = invoke(t21688, NM(396), SITE(14027), t21689->a, uint32_t(t21689->n)); keep(t21689); t21689r; }); })});
(void)({ const double t21692 = 1.0; set(c2_12882, NM(121), Value(t21692), SITE(14028)); t21692; });
(void)({ const Value t21695 = ({ const Value t21693 = l_12881; ({ const Value t21694[] = {Value(1.0)}; invoke(t21693, NM(358), SITE(14029), t21694, uint32_t(1)); }); }); ({ const Value t21696[] = {Value(function(w1333, "", 1, {}, 2))}; invoke(t21695, NM(12), SITE(14030), t21696, uint32_t(1)); }); });
{ double i_12886 = 0.0;
for (; (i_12886 < 3.0); (i_12886 = (i_12886 + 1.0))) {
(void)(co_await Each{({ const Value t21698 = S37_12880; ({ Arr* t21699 = array(2); t21699->push(({ const Value t21700 = c2_12882; ({ const Value t21701[] = {TX(635), Value(2.6), made(SHAPE(94), {TX(639)})}; invoke(t21700, NM(899), SITE(14031), t21701, uint32_t(3)); }); })); spread(t21699, ({ const Value t21704 = ({ const Value t21702 = l_12881; ({ const Value t21703[] = {Value(1.0)}; invoke(t21702, NM(358), SITE(14032), t21703, uint32_t(1)); }); }); ({ const Value t21705[] = {Value(function(w1334, "", 1, {S37_12880}, 2))}; invoke(t21704, NM(41), SITE(14033), t21705, uint32_t(1)); }); })); const Value t21699r = invoke(t21698, NM(396), SITE(14034), t21699->a, uint32_t(t21699->n)); keep(t21699); t21699r; }); })});
} }
(void)(co_await Each{({ const Value t21706 = S37_12880; ({ Arr* t21707 = array(2); t21707->push(({ const Value t21708 = c2_12882; ({ const Value t21709[] = {TX(484), Value(2.4)}; invoke(t21708, NM(899), SITE(14035), t21709, uint32_t(2)); }); })); spread(t21707, ({ const Value t21712 = ({ const Value t21710 = l_12881; ({ const Value t21711[] = {Value(1.0)}; invoke(t21710, NM(358), SITE(14036), t21711, uint32_t(1)); }); }); ({ const Value t21713[] = {Value(function(w1335, "", 1, {}, 2))}; invoke(t21712, NM(41), SITE(14037), t21713, uint32_t(1)); }); })); const Value t21707r = invoke(t21706, NM(396), SITE(14038), t21707->a, uint32_t(t21707->n)); keep(t21707); t21707r; }); })});
(void)(co_await Each{({ const Value t21714 = S37_12880; ({ Arr* t21715 = array(1); spread(t21715, ({ const Value t21716 = l_12881; ({ const Value t21717[] = {Value(function(w1336, "", 1, {}, 2))}; invoke(t21716, NM(41), SITE(14039), t21717, uint32_t(1)); }); })); const Value t21715r = invoke(t21714, NM(396), SITE(14040), t21715->a, uint32_t(t21715->n)); keep(t21715); t21715r; }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33556
static Sleeper g1387(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13006 = c[0]; 
Value a2_13007 = ({ const Value t22413 = S37_13006; ({ const Value t22414[] = {TX(955), TX(35)}; invoke(t22413, NM(897), SITE(14506), t22414, uint32_t(2)); }); }); Value b_13008 = ({ const Value t22415 = S37_13006; ({ const Value t22416[] = {TX(683), TX(35)}; invoke(t22415, NM(897), SITE(14507), t22416, uint32_t(2)); }); }); Value c2_13009 = ({ const Value t22417 = S37_13006; ({ const Value t22418[] = {TX(921), null, made(SHAPE(187), {add(element(get(S37_13006, NM(433), SITE(14508)), 1.0), Value(1.0)), get(S37_13006, NM(298), SITE(14509))})}; invoke(t22417, NM(898), SITE(14510), t22418, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22419 = S37_13006; ({ const Value t22420[] = {({ const Value t22421 = a2_13007; ({ const Value t22422[] = {Value((num(get(S37_13006, NM(0), SITE(14511))) - 0.8)), get(S37_13006, NM(298), SITE(14512))}; invoke(t22421, NM(895), SITE(14513), t22422, uint32_t(2)); }); }), ({ const Value t22423 = b_13008; ({ const Value t22424[] = {Value((num(get(S37_13006, NM(0), SITE(14514))) - 1.9)), get(S37_13006, NM(298), SITE(14515))}; invoke(t22423, NM(895), SITE(14516), t22424, uint32_t(2)); }); })}; invoke(t22419, NM(396), SITE(14517), t22420, uint32_t(2)); }); })});
(void)({ const double t22426 = ({ const double t22425 = 1.0; set(b_13008, NM(121), Value(t22425), SITE(14518)); t22425; }); set(a2_13007, NM(121), Value(t22426), SITE(14519)); t22426; });
(void)({ const double t22427 = (-1.0); set(c2_13009, NM(121), Value(t22427), SITE(14520)); t22427; });
(void)(co_await Each{({ const Value t22428 = c2_13009; ({ const Value t22429[] = {add(get(S37_13006, NM(0), SITE(14521)), Value(1.6)), get(S37_13006, NM(298), SITE(14522)), made(SHAPE(171), {Value(1.0)})}; invoke(t22428, NM(895), SITE(14523), t22429, uint32_t(3)); }); })});
double t_13010 = 0.0;
Value x02_13011 = get(c2_13009, NM(0), SITE(14524));
while ((t_13010 < 1.0)) {
{
(void)(t_13010 = Jmin(1.0, ({ double t22430 = t_13010; (t22430 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t22431 = (num(x02_13011) - (1.7 * t_13010)); set(c2_13009, NM(0), Value(t22431), SITE(14525)); t22431; });
(void)({ const double t22433 = ({ double t22432 = ((4.0 * 1.35) * t_13010); (t22432 * (1.0 - t_13010)); }); set(c2_13009, NM(104), Value(t22433), SITE(14526)); t22433; });
}
}
(void)({ const double t22434 = 0.0; set(c2_13009, NM(104), Value(t22434), SITE(14527)); t22434; });
(void)({ const Value t22435 = S37_13006; ({ const Value t22436[] = {TX(997), Value((-22.0)), b_13008}; invoke(t22435, NM(879), SITE(14528), t22436, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22437 = S37_13006; ({ const Value t22438[] = {({ const Value t22439 = a2_13007; ({ const Value t22440[] = {TX(985), Value(2.0)}; invoke(t22439, NM(899), SITE(14529), t22440, uint32_t(2)); }); }), ({ const Value t22441 = b_13008; ({ const Value t22442[] = {TX(937), Value(2.0)}; invoke(t22441, NM(899), SITE(14530), t22442, uint32_t(2)); }); })}; invoke(t22437, NM(396), SITE(14531), t22438, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22443 = a2_13007; ({ const Value t22444[] = {TX(800), Value(4.0)}; invoke(t22443, NM(899), SITE(14532), t22444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22445 = S37_13006; ({ const Value t22446[] = {({ const Value t22447 = c2_13009; ({ const Value t22448[] = {Value((num(element(get(S37_13006, NM(433), SITE(14533)), 0.0)) - 2.0)), get(S37_13006, NM(298), SITE(14534)), made(SHAPE(171), {Value(2.0)})}; invoke(t22447, NM(895), SITE(14535), t22448, uint32_t(3)); }); }), ({ const Value t22449 = Value(function(w1388, "", 0, {S37_13006, a2_13007}, 0)); call(t22449, undefined, nullptr, uint32_t(0)); }), ({ const Value t22450 = Value(function(w1389, "", 0, {S37_13006, b_13008}, 0)); call(t22450, undefined, nullptr, uint32_t(0)); })}; invoke(t22445, NM(396), SITE(14536), t22446, uint32_t(3)); }); })});
(void)({ const bool t22451 = true; set(c2_13009, NM(905), Value(t22451), SITE(14537)); t22451; });
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// horn3 36260
Value f1440(Value c2_13261, Value q2_13267, double turn4_13286) { 
(void)({ const Value t23236 = c2_13261; invoke(t23236, NM(54), SITE(15206), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23237 = get(q2_13267, NM(981), SITE(15207)); !truthy(t23237) ? t23237 : Value((turn4_13286 < (-0.8))); }))) {
{
(void)({ const Value t23238 = c2_13261; ({ Arr* t23239 = array(1); spread(t23239, get(q2_13267, NM(981), SITE(15208))); const Value t23239r = invoke(t23238, NM(120), SITE(15209), t23239->a, uint32_t(t23239->n)); keep(t23239); t23239r; }); });
(void)({ const Value t23240 = c2_13261; ({ const Value t23241[] = {Value((0.62 * ((-turn4_13286) - 0.8)))}; invoke(t23240, NM(124), SITE(15210), t23241, uint32_t(1)); }); });
(void)({ const Value t23242 = c2_13261; ({ const Value t23243[] = {Value((-num(element(get(q2_13267, NM(981), SITE(15211)), 0.0)))), Value((-num(element(get(q2_13267, NM(981), SITE(15212)), 1.0))))}; invoke(t23242, NM(120), SITE(15213), t23243, uint32_t(2)); }); });
}
}
(void)({ const Value t23244 = c2_13261; ({ const Value t23245[] = {get(q2_13267, NM(763), SITE(15214))}; invoke(t23244, NM(150), SITE(15215), t23245, uint32_t(1)); }); });
(void)({ const Value t23246 = c2_13261; invoke(t23246, NM(61), SITE(15216), nullptr, uint32_t(0)); });
return undefined;
}
// function 37631
Value w1467(const Call& c) { (void)c;     Value a2_13502 = c[0]; Value b_13503 = c[1]; 
return Value((num(a2_13502) - num(b_13503)));
}
// line8 38588
Value f1501(double dy_13901, Value c2_13890, Value l_13896, Value n3_13898) { 
(void)({ const Value t24457 = c2_13890; invoke(t24457, NM(148), SITE(16058), nullptr, uint32_t(0)); });
(void)({ const Value t24458 = c2_13890; ({ const Value t24459[] = {element(element(l_13896, 0.0), 0.0), add(element(element(l_13896, 0.0), 1.0), Value(dy_13901))}; invoke(t24458, NM(149), SITE(16059), t24459, uint32_t(2)); }); });
{ double i_13902 = 1.0;
for (; ({ double t24461 = i_13902; (t24461 < (num(n3_13898) - 1.0)); }); (i_13902 = (i_13902 + 1.0))) {
(void)({ const Value t24462 = c2_13890; ({ const Value t24463[] = {element(element(l_13896, i_13902), 0.0), add(element(element(l_13896, i_13902), 1.0), Value(dy_13901)), Value((num(({ Value t24464 = element(element(l_13896, i_13902), 0.0); add(t24464, element(element(l_13896, (i_13902 + 1.0)), 0.0)); })) / 2.0)), Value(((num(({ Value t24465 = element(element(l_13896, i_13902), 1.0); add(t24465, element(element(l_13896, (i_13902 + 1.0)), 1.0)); })) / 2.0) + dy_13901))}; invoke(t24462, NM(157), SITE(16060), t24463, uint32_t(4)); }); });
} }
(void)({ const Value t24466 = c2_13890; ({ const Value t24467[] = {element(element(l_13896, (num(n3_13898) - 1.0)), 0.0), add(element(element(l_13896, (num(n3_13898) - 1.0)), 1.0), Value(dy_13901))}; invoke(t24466, NM(62), SITE(16061), t24467, uint32_t(2)); }); });
return undefined;
}
// of2 41488
Value f1561(Value k_14313, Value F6_14311) { 
return ({ const Value t25216 = ({ const Value t25214 = F6_14311; ({ const Value t25215[] = {Value(function(w1562, "", 1, {k_14313}, 2))}; invoke(t25214, NM(4), SITE(16542), t25215, uint32_t(1)); }); }); ({ const Value t25217[] = {Value(function(w1563, "", 1, {}, 2))}; invoke(t25216, NM(41), SITE(16543), t25217, uint32_t(1)); }); });
}
// pane9 41784
Value f1591(Value q2_14489, Value P14_14346, Value lv_14342, double W6_14354, Value ctx_14329, Value d_14336, Value o_14334, Value tone3_14347, Value base9_14357, double fin2_14344, Value p_14337, Value a2_14335, Value rgb8_14367, Value edge5_14362, Value grey_14368, Value ink_14348, double u_14355) { Globals& G = *now_; 
if (!truthy(P14_14346)) {
return ({ Value t25752 = G.GLASS_1117; double t25753 = (truthy(lv_14342) ? (W6_14354 * 0.75) : (W6_14354 * 0.8)); f1571(q2_14489, t25752, Value(t25753), Value((truthy(lv_14342) ? 0.8 : 0.75)), base9_14357, ctx_14329, P14_14346, grey_14368, edge5_14362, ink_14348, u_14355); });
}
if (!truthy(q2_14489)) {
return undefined;
}
Value g_14490 = ({ const Value t25754 = ctx_14329; ({ const Value t25755[] = {Value(0.0), get(d_14336, NM(543), SITE(17029)), Value(0.0), Value((num(get(d_14336, NM(543), SITE(17030))) * 0.5))}; invoke(t25754, NM(66), SITE(17031), t25755, uint32_t(4)); }); });
for (Walk t25756((truthy(get(o_14334, NM(1012), SITE(17032))) ? listed({listed({Value(0.0), TX(1511)}), listed({Value(0.22), TX(1512)}), listed({Value(0.42), TX(1513)}), listed({Value(0.5), TX(1514)}), listed({Value(0.62), TX(1515)}), listed({Value(1.0), TX(1516)})}) : listed({listed({Value(0.0), TX(1517)}), listed({Value(0.4), TX(1518)}), listed({Value(1.0), TX(1519)})}))); t25756.next();) { const Value t25757 = listOf(t25756.now()); Value t_14491 = element(t25757, 0.0); Value h4_14492 = element(t25757, 1.0);
(void)({ const Value t25758 = g_14490; ({ const Value t25759[] = {t_14491, ({ const Value t25760[] = {h4_14492}; call(tone3_14347, undefined, t25760, uint32_t(1)); })}; invoke(t25758, NM(68), SITE(17033), t25759, uint32_t(2)); }); });
}
(void)({ const Value t25761 = base9_14357; set(ctx_14329, NM(72), t25761, SITE(17034)); t25761; });
(void)({ const Value t25762 = g_14490; set(ctx_14329, NM(49), t25762, SITE(17035)); t25762; });
(void)({ const Value t25763 = ctx_14329; ({ const Value t25764[] = {q2_14489}; invoke(t25763, NM(74), SITE(17036), t25764, uint32_t(1)); }); });
if (equal(lv_14342, Value(2.0))) {
{
(void)({ const Value t25765 = ctx_14329; invoke(t25765, NM(54), SITE(17037), nullptr, uint32_t(0)); });
(void)({ const Value t25766 = ctx_14329; ({ const Value t25767[] = {q2_14489}; invoke(t25766, NM(414), SITE(17038), t25767, uint32_t(1)); }); });
(void)({ const Value t25768 = ctx_14329; invoke(t25768, NM(54), SITE(17039), nullptr, uint32_t(0)); });
(void)({ const Value t25769 = ctx_14329; ({ const Value t25770[] = {Value(0.0), Value((-0.8))}; invoke(t25769, NM(120), SITE(17040), t25770, uint32_t(2)); }); });
(void)({ const Value t25771 = TX(1520); set(ctx_14329, NM(146), t25771, SITE(17041)); t25771; });
(void)({ const double t25772 = (num(base9_14357) * fin2_14344); set(ctx_14329, NM(72), Value(t25772), SITE(17042)); t25772; });
(void)({ const double t25773 = 4.2; set(ctx_14329, NM(147), Value(t25773), SITE(17043)); t25773; });
(void)({ const Value t25774 = ctx_14329; ({ const Value t25775[] = {q2_14489}; invoke(t25774, NM(150), SITE(17044), t25775, uint32_t(1)); }); });
(void)({ const Value t25776 = ctx_14329; invoke(t25776, NM(61), SITE(17045), nullptr, uint32_t(0)); });
if (truthy(get(p_14337, NM(546), SITE(17046)))) {
{
(void)({ const Value t25777 = TX(1521); set(ctx_14329, NM(49), t25777, SITE(17047)); t25777; });
(void)({ const Value t25778 = ctx_14329; ({ const Value t25779[] = {get(p_14337, NM(546), SITE(17048))}; invoke(t25778, NM(74), SITE(17049), t25779, uint32_t(1)); }); });
(void)f1570(Value(0.6), Value((0.22 * fin2_14344)), u_14355, ctx_14329, base9_14357);
(void)({ const Value t25781 = ({ const Value t25780[] = {TX(1522)}; call(tone3_14347, undefined, t25780, uint32_t(1)); }); set(ctx_14329, NM(146), t25781, SITE(17050)); t25781; });
(void)({ const Value t25782 = ctx_14329; ({ const Value t25783[] = {get(p_14337, NM(546), SITE(17051))}; invoke(t25782, NM(150), SITE(17052), t25783, uint32_t(1)); }); });
}
}
Value H5_14493 = get(d_14336, NM(543), SITE(17053)); double m3_14494 = (num(get(a2_14335, NM(1091), SITE(17054))) * 50.0);
(void)({ const Value t25784 = (truthy(P14_14346) ? glue({TX(42), rgb8_14367, TX(25), Value((truthy(get(o_14334, NM(1012), SITE(17055))) ? 0.09 : 0.035)), TX(43)}) : TX(1523)); set(ctx_14329, NM(49), t25784, SITE(17056)); t25784; });
(void)({ const double t25785 = (num(base9_14357) * fin2_14344); set(ctx_14329, NM(72), Value(t25785), SITE(17057)); t25785; });
(void)({ const Value t25786 = ctx_14329; invoke(t25786, NM(148), SITE(17058), nullptr, uint32_t(0)); });
for (Walk t25787(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t25787.next();) { const Value t25788 = listOf(t25787.now()); Value e_14495 = element(t25788, 0.0); Value w_14496 = element(t25788, 1.0);
{
(void)({ const Value t25789 = ctx_14329; ({ const Value t25790[] = {add(Value(m3_14494), e_14495), Value((num(H5_14493) * 0.4))}; invoke(t25789, NM(149), SITE(17059), t25790, uint32_t(2)); }); });
(void)({ const Value t25791 = ctx_14329; ({ const Value t25792[] = {({ Value t25793 = add(Value(m3_14494), e_14495); add(t25793, Value((num(H5_14493) * 0.42))); }), H5_14493}; invoke(t25791, NM(62), SITE(17060), t25792, uint32_t(2)); }); });
(void)({ const Value t25794 = ctx_14329; ({ const Value t25795[] = {add(({ Value t25796 = add(Value(m3_14494), e_14495); add(t25796, Value((num(H5_14493) * 0.42))); }), w_14496), H5_14493}; invoke(t25794, NM(62), SITE(17061), t25795, uint32_t(2)); }); });
(void)({ const Value t25797 = ctx_14329; ({ const Value t25798[] = {add(add(Value(m3_14494), e_14495), w_14496), Value((num(H5_14493) * 0.4))}; invoke(t25797, NM(62), SITE(17062), t25798, uint32_t(2)); }); });
(void)({ const Value t25799 = ctx_14329; invoke(t25799, NM(158), SITE(17063), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t25800 = ctx_14329; invoke(t25800, NM(74), SITE(17064), nullptr, uint32_t(0)); });
(void)({ const Value t25801 = ctx_14329; invoke(t25801, NM(61), SITE(17065), nullptr, uint32_t(0)); });
}
}
(void)({ double t25802 = (truthy(lv_14342) ? (W6_14354 * 0.75) : (W6_14354 * 0.8)); f1570(Value(t25802), Value((truthy(lv_14342) ? 0.8 : 0.75)), u_14355, ctx_14329, base9_14357); });
(void)({ const Value t25803 = (truthy(get(o_14334, NM(1012), SITE(17066))) ? TX(1524) : edge5_14362); set(ctx_14329, NM(146), t25803, SITE(17067)); t25803; });
(void)({ const Value t25804 = ctx_14329; ({ const Value t25805[] = {q2_14489}; invoke(t25804, NM(150), SITE(17068), t25805, uint32_t(1)); }); });
return undefined;
}
// function 42156
Value w1603(const Call& c) { (void)c;   const Value z_14568 = c.fn->held_()[0]; const Value tone3_14347 = c.fn->held_()[1];  const Value t26306 = listOf(c[0]); Value t_14569 = element(t26306, 0.0); Value h4_14570 = element(t26306, 1.0); 
return ({ const Value t26307 = z_14568; ({ const Value t26308[] = {t_14569, ({ const Value t26309[] = {h4_14570}; call(tone3_14347, undefined, t26309, uint32_t(1)); })}; invoke(t26307, NM(68), SITE(17447), t26308, uint32_t(2)); }); });
}
// function 42876
Value w1635(const Call& c) { Globals& G = *now_; (void)c;   const double v_14784 = num(c.fn->held_()[0]); const Value sd_14759 = c.fn->held_()[1]; const Value m3_14749 = c.fn->held_()[2];  Value p_14787 = c[0]; 
return Value(({ Value t27085 = element(p_14787, 1.0); (num(t27085) - (((v_14784 + 1.7) + (0.5 * num(({ const Value t27084[] = {sd_14759, Value(1012.0), Value((num(element(p_14787, 3.0)) / 15.0))}; call(G.noise_29, undefined, t27084, uint32_t(3)); })))) * num(m3_14749))); }));
}
// thick 42896
double f1643(Value X_14815, Value sd_14759, Box* e_14813) { Globals& G = *now_; 
return Jmax(0.0, ({ double t27110 = (0.08 + (0.24 * num(({ const Value t27106[] = {sd_14759, Value((1094.0 + double(i32(num(e_14813->v)) & i32(3.0)))), Value(({ double t27107 = (num(X_14815) / 5.5); (t27107 + (num(e_14813->v) * 2.0)); }))}; call(G.noise_29, undefined, t27106, uint32_t(3)); })))); (t27110 + (0.05 * num(({ const Value t27108[] = {sd_14759, Value(1098.0), ({ double t27109 = (num(X_14815) / 0.9); add(Value(t27109), e_14813->v); })}; call(G.noise_29, undefined, t27108, uint32_t(3)); })))); }));
}
// function 44028
Value w1696(const Call& c) { (void)c;   const Value z_15231 = c.fn->held_()[0]; const Value e_15230 = c.fn->held_()[1];  Value X_15232 = c[0]; 
return Value((num(add(({ const Value t27627[] = {X_15232}; call(z_15231, undefined, t27627, uint32_t(1)); }), e_15230)) - 0.3));
}
// function 44204
Value w1742(const Call& c) { (void)c;   const Value K0_15443 = c.fn->held_()[0]; const Value S37_15343 = c.fn->held_()[1];  Value q2_15455 = c[0]; 
return Value((f1737(q2_15455, K0_15443, S37_15343) && f1735(q2_15455)));
}
// flash 46155
Value f1814(Value K_16436, Value H5_16437, Value q2_16438, double i_16439, double x_16440, double y_16441, double W6_16442, double T4_16443, double al_16444) { Globals& G = *now_; 
const Value t29598 = K_16436; needObject(t29598); Value c2_16445 = get(t29598, NM(127), SITE(19340)); Value L2_16446 = get(t29598, NM(97), SITE(19341)); Value time_16447 = get(t29598, NM(90), SITE(19342)); Value dark4_16448 = ({ const Value t29599[] = {get(L2_16446, NM(79), SITE(19343)), Value(0.25), Value(0.8)}; call(G.ease_27, undefined, t29599, uint32_t(3)); });
if (less(dark4_16448, Value(0.05), 0)) {
return undefined;
}
double P14_16449 = 5.5; double n3_16450 = std::floor(num(({ double t29601 = (num(time_16447) / P14_16449); add(Value(t29601), ({ const Value t29600[] = {get(H5_16437, NM(296), SITE(19344)), Value(3301.0), Value(i_16439)}; call(G.hash_28, undefined, t29600, uint32_t(3)); })); }))); double u_16451 = ({ double t29605 = ((num(({ double t29603 = (num(time_16447) / P14_16449); add(Value(t29603), ({ const Value t29602[] = {get(H5_16437, NM(296), SITE(19345)), Value(3301.0), Value(i_16439)}; call(G.hash_28, undefined, t29602, uint32_t(3)); })); })) - n3_16450) * P14_16449); (t29605 - (4.0 * num(({ const Value t29604[] = {get(H5_16437, NM(296), SITE(19346)), Value(3302.0), Value(i_16439), Value(n3_16450)}; call(G.hash_28, undefined, t29604, uint32_t(4)); })))); });
if (((less(({ const Value t29606[] = {get(H5_16437, NM(296), SITE(19347)), Value(3303.0), Value(i_16439), Value(n3_16450)}; call(G.hash_28, undefined, t29606, uint32_t(4)); }), Value(0.62), 1) || (u_16451 < 0.0)) || (u_16451 > 0.7))) {
return undefined;
}
double k_16452 = ({ double t29613 = ({ double t29611 = (num(({ const Value t29607[] = {Value(u_16451), Value(0.0), Value(0.05)}; call(G.ease_27, undefined, t29607, uint32_t(3)); })) * std::exp(((-u_16451) * 6.0))); (t29611 * (1.0 - ({ double t29610 = (0.6 * num(({ const Value t29608[] = {Value(u_16451), Value(0.08), Value(0.12)}; call(G.ease_27, undefined, t29608, uint32_t(3)); }))); (t29610 * (1.0 - num(({ const Value t29609[] = {Value(u_16451), Value(0.14), Value(0.19)}; call(G.ease_27, undefined, t29609, uint32_t(3)); })))); }))); }); (t29613 + ((0.55 * num(({ const Value t29612[] = {Value(u_16451), Value(0.3), Value(0.35)}; call(G.ease_27, undefined, t29612, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16451) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16438, NM(1219), SITE(19348))) || ({ Value t29614 = get(get(q2_16438, NM(1219), SITE(19349)), NM(424), SITE(19350)); !equal(t29614, get(q2_16438, NM(80), SITE(19351))); }))) {
{
double n4_16453 = 144.0; double m3_16454 = 96.0; Value e_16455 = ({ Value t29621 = ({ Value t29616; t29616 = ({ const Value t29617 = get(q2_16438, NM(1219), SITE(19352)); if (t29617.none()) goto L29615; get(t29617, NM(188), SITE(19353)); }); L29615: t29616; }); f1790(Value(n4_16453), Value(m3_16454), t29621, ({ Value t29619; t29619 = ({ const Value t29620 = get(q2_16438, NM(1219), SITE(19354)); if (t29620.none()) goto L29618; get(t29620, NM(362), SITE(19355)); }); L29618: t29619; })); }); Value g_16456 = get(e_16455, NM(362), SITE(19356));
(void)({ const Value t29622 = made(SHAPE(319), {get(e_16455, NM(188), SITE(19357)), g_16456, get(q2_16438, NM(80), SITE(19358))}); set(q2_16438, NM(1219), t29622, SITE(19359)); t29622; });
Value d_16457 = ({ Value t29624; t29624 = ({ const Value t29625 = g_16456; const Value t29626 = get(t29625, NM(723), SITE(19360)); if (t29626.none()) goto L29623; ({ const Value t29627[] = {Value(n4_16453), Value(m3_16454)}; call(t29626, t29625, t29627, uint32_t(2)); }); }); L29623: t29624; });
if (!truthy(({ Value t29629; t29629 = ({ const Value t29630 = d_16457; if (t29630.none()) goto L29628; get(t29630, NM(724), SITE(19361)); }); L29628: t29629; }))) {
return undefined;
}
Value at11_16458 = ({ const Value t29631[] = {get(q2_16438, NM(296), SITE(19362)), Value(3304.0)}; call(G.hash_28, undefined, t29631, uint32_t(2)); }); double X_16459 = (0.5 + (0.16 * num(at11_16458))); double Y_16460 = (0.42 + (0.2 * num(({ const Value t29632[] = {get(q2_16438, NM(296), SITE(19363)), Value(3305.0)}; call(G.hash_28, undefined, t29632, uint32_t(2)); }))));
{ double j_16461 = 0.0;
for (; (j_16461 < m3_16454); (j_16461 = (j_16461 + 1.0))) {
{ double l_16462 = 0.0;
for (; (l_16462 < n4_16453); (l_16462 = (l_16462 + 1.0))) {
{
double o_16463 = (({ double t29638 = ({ double t29636 = double(i32((({ double t29635 = j_16461; (t29635 * num(get(q2_16438, NM(1168), SITE(19364)))); }) / m3_16454)) | i32(0.0)); (t29636 * num(get(q2_16438, NM(712), SITE(19365)))); }); (t29638 + double(i32((({ double t29637 = l_16462; (t29637 * num(get(q2_16438, NM(712), SITE(19366)))); }) / n4_16453)) | i32(0.0))); }) * 4.0); double u2_16464 = ((l_16462 / n4_16453) - X_16459); double v_16465 = (((j_16461 / m3_16454) - Y_16460) * 0.8); double d2_16466 = (((u2_16464 * u2_16464) * 1.5) + (v_16465 * v_16465)); double w_16467 = (((0.72 * std::exp(((-d2_16466) * 60.0))) + (0.3 * std::exp(((-d2_16466) * 16.0)))) - 0.012); double p_16468 = (({ double t29639 = (j_16461 * n4_16453); (t29639 + l_16462); }) * 4.0); Value b_16469 = ({ const Value t29640[] = {Value((w_16467 * ({ double t29642 = ({ double t29641 = (0.62 + ((0.55 * (num(element(get(q2_16438, NM(80), SITE(19367)), (o_16463 + 2.0))) - 128.0)) / 128.0)); (t29641 + ((0.35 * std::fabs((num(element(get(q2_16438, NM(80), SITE(19368)), (o_16463 + 1.0))) - 128.0))) / 128.0)); }); (t29642 + (0.25 * (1.0 - (num(element(get(q2_16438, NM(80), SITE(19369)), (o_16463 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp_24, undefined, t29640, uint32_t(3)); });
(void)({ Value t29644 = get(d_16457, NM(724), SITE(19370)); ({ const double t29643 = (196.0 + (55.0 * num(b_16469))); put(t29644, Value(p_16468), Value(t29643)); t29643; }); });
(void)({ Value t29646 = get(d_16457, NM(724), SITE(19371)); ({ const double t29645 = (186.0 + (60.0 * num(b_16469))); put(t29646, Value((p_16468 + 1.0)), Value(t29645)); t29645; }); });
(void)({ Value t29648 = get(d_16457, NM(724), SITE(19372)); ({ const double t29647 = (236.0 + (18.0 * num(b_16469))); put(t29648, Value((p_16468 + 2.0)), Value(t29647)); t29647; }); });
(void)({ Value t29650 = get(d_16457, NM(724), SITE(19374)); ({ const double t29649 = (num(element(get(q2_16438, NM(80), SITE(19373)), o_16463)) * num(b_16469)); put(t29650, Value((p_16468 + 3.0)), Value(t29649)); t29649; }); });
}
} }
} }
(void)({ const Value t29651 = g_16456; ({ const Value t29652[] = {d_16457, Value(0.0), Value(0.0)}; invoke(t29651, NM(725), SITE(19375), t29652, uint32_t(3)); }); });
}
}
(void)({ const Value t29654 = ({ const Value t29653[] = {Value((((0.8 * k_16452) * num(dark4_16448)) * al_16444))}; call(G.clamp_24, undefined, t29653, uint32_t(1)); }); set(c2_16445, NM(72), t29654, SITE(19376)); t29654; });
(void)({ const Value t29655 = c2_16445; ({ const Value t29656[] = {get(get(q2_16438, NM(1219), SITE(19377)), NM(188), SITE(19378)), Value(x_16440), Value(y_16441), Value(W6_16442), Value(T4_16443)}; invoke(t29655, NM(329), SITE(19379), t29656, uint32_t(5)); }); });
(void)({ const double t29657 = 1.0; set(c2_16445, NM(72), Value(t29657), SITE(19380)); t29657; });
return undefined;
}
// function 51554
Value w1949(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17953 = c.fn->held_()[0]; const Value name_17954 = c.fn->held_()[1]; Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17979 = c[0]; 
Value T5_17980 = element(l_17953, add(i_17979, Value(3.0))); double w2_17981 = Jmax(0.6, (num(T5_17980) * 0.024));
if (truthy(({ const bool t33676 = less(T5_17980, Value(13.0), 0); t33676 ? Value(t33676) : ({ const Value t33675 = ({ const bool t33674 = !truthy(get(element(l_17953, i_17979), NM(356), SITE(21805))); !t33674 ? Value(t33674) : element(G.STEM_1426, name_17954); }); !truthy(t33675) ? t33675 : Value(!equal(name_17954, TX(247))); }); }))) {
return undefined;
}
Value up6_17982 = (equal(name_17954, TX(247)) ? Value(0.64) : ({ const Value t33677[] = {element(l_17953, i_17979)}; call(G.topOf_1436, undefined, t33677, uint32_t(1)); })); double h5_17983 = ((w2_17981 / 2.0) / num(T5_17980));
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33678 = WX_17221->v; ({ const Value t33679[] = {element(l_17953, add(i_17979, Value(1.0))), element(l_17953, add(i_17979, Value(4.0))), name_17954}; invoke(t33678, NM(553), SITE(21806), t33679, uint32_t(3)); }); }));
}
(void)({ const Value t33680[] = {c2_17167->v, ({ const Value t33681 = get(element(l_17953, i_17979), NM(356), SITE(21807)); truthy(t33681) ? t33681 : listed({listed({Value((-h5_17983)), Value(0.0)}), listed({Value((-h5_17983)), up6_17982}), listed({Value(h5_17983), up6_17982}), listed({Value(h5_17983), Value(0.0)})}); }), element(l_17953, add(i_17979, Value(1.0))), element(l_17953, add(i_17979, Value(2.0))), T5_17980}; call(G.poly_1447, undefined, t33680, uint32_t(5)); });
return undefined;
}
// r 52274
Value w1991(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17169 = c.fn->held_()[0]; Box* i_18300 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_18316 = c[0]; 
return ({ const Value t34716[] = {get(world_17169, NM(296), SITE(22382)), add(Value(964.0), n3_18316), i_18300->v}; call(G.hash_28, undefined, t34716, uint32_t(3)); });
}
// function 50275
Value w2145(const Call& c) { (void)c;   const Value q2_19252 = c.fn->held_()[0];  Value a2_19254 = c[0]; Value i_19255 = c[1]; 
return Value(({ double t37032 = std::fabs((num(a2_19254) - num(element(get(q2_19252, NM(6), SITE(23724)), i_19255)))); (t37032 > (less(i_19255, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// laneSign 50719
Value w2171(const Call& c) { (void)c;   Box* board9_17390 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value laneTxt_17391 = c.fn->held_()[1]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17168 = c.fn->held_()[10]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17169 = c.fn->held_()[12]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17170 = c.fn->held_()[14]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value e_19347 = c[0]; 
return ({ Value t37216 = f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); f1772(t37216, e_19347, board9_17390->v, laneTxt_17391, f2149(get(e_19347, NM(283), SITE(23864)), world_17169, land_17185)); });
}
// top2 52658
Value f2184(Value i_19441, Box* X02_17295, double dX_17294, Value A3_17300, Box* seaNow_17285, Value world_17169, Box* PX_17199, Box* PY_17200, Value P14_17298, Value V3_17299, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
double X_19442 = num(add(X02_17295->v, Value((num(i_19441) * dX_17294)))); Value z_19443 = ({ Value t37269 = element(A3_17300, i_19441); add(t37269, Value((truthy(seaNow_17285->v) ? (4.2 + (1.2 * num(({ const Value t37268[] = {get(world_17169, NM(296), SITE(23889)), Value(645.0), Value((X_19442 / 9.0))}; call(G.noise_29, undefined, t37268, uint32_t(3)); })))) : 5.0))); });
return listed({f2104(Value(X_19442), z_19443, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(Value(({ Value t37271 = element(P14_17298, i_19441); (num(t37271) - ({ Value t37270 = element(V3_17299, i_19441); (num(t37270) * (less(element(V3_17299, i_19441), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_19443, yh_17196, H0_17193, f3_17188, dz_17180))});
}
// water2 56395
Value f2329(Value K_20501) { Globals& G = *now_; 
const Value t38947 = K_20501; needObject(t38947); Value c2_20502 = get(t38947, NM(127), SITE(24841)); Value L2_20503 = get(t38947, NM(97), SITE(24842)); Value world_20504 = get(t38947, NM(308), SITE(24843)); Value PX_20505 = get(t38947, NM(419), SITE(24844)); Value PY_20506 = get(t38947, NM(420), SITE(24845)); Value css11_20507 = get(t38947, NM(359), SITE(24846)); Value mixc12_20508 = get(t38947, NM(360), SITE(24847)); Value tone3_20509 = get(t38947, NM(408), SITE(24848)); Value box10_20510 = get(t38947, NM(259), SITE(24849)); Value right_20511 = get(t38947, NM(422), SITE(24850)); Value f3_20512 = get(t38947, NM(101), SITE(24851)); Value dz_20513 = get(t38947, NM(409), SITE(24852)); Value R3_20514 = get((less(({ Value t38951; t38951 = ({ const Value t38953 = get(({ Value t38952 = get(K_20501, NM(487), SITE(24857)); element(t38952, get(K_20501, NM(488), SITE(24858))); }), NM(536), SITE(24859)); if (t38953.none()) goto L38950; get(t38953, NM(537), SITE(24860)); }); L38950: t38951; }), Value(1.0), 1) ? ({ Value t38948 = get(K_20501, NM(487), SITE(24853)); element(t38948, get(K_20501, NM(488), SITE(24854))); }) : ({ Value t38949 = get(K_20501, NM(487), SITE(24855)); element(t38949, get(K_20501, NM(490), SITE(24856))); })), NM(536), SITE(24861)); Value top2_20515 = Value(array()); double step3_20516 = 8.0;
bool any2_20517 = false;
{ double i_20526 = std::floor((num(({ Value t38958 = get(K_20501, NM(283), SITE(24862)); add(t38958, Value((({ double t38957 = ({ double t38956 = (num(get(box10_20510, NM(0), SITE(24863))) - 20.0); (t38956 - num(({ const Value t38955[] = {get(K_20501, NM(283), SITE(24864)), Value(300.0)}; call(PX_20505, undefined, t38955, uint32_t(2)); }))); }); (t38957 * num(add(Value(300.0), dz_20513))); }) / num(f3_20512)))); })) / step3_20516)); Value x_20527 = Value((-9000000000.0));
for (; ({ Value t38959 = x_20527; less(t38959, add(right_20511, Value(20.0)), 2); }); (i_20526 = (i_20526 + 1.0))) {
{
(void)(x_20527 = ({ const Value t38960[] = {Value((i_20526 * step3_20516)), Value(300.0)}; call(PX_20505, undefined, t38960, uint32_t(2)); }));
Value zf_20528 = Value(300.0);
{ double e_20529 = 0.0;
for (; (e_20529 < 2.0); (e_20529 = (e_20529 + 1.0))) {
(void)(zf_20528 = ({ const Value t38962[] = {world_20504, ({ Value t38966 = get(K_20501, NM(283), SITE(24865)); add(t38966, Value((({ double t38965 = ({ Value t38964 = x_20527; (num(t38964) - num(({ const Value t38963[] = {get(K_20501, NM(283), SITE(24866)), Value(30.0)}; call(PX_20505, undefined, t38963, uint32_t(2)); }))); }); (t38965 * num(add(zf_20528, dz_20513))); }) / num(f3_20512)))); })}; call(G.far2_388, undefined, t38962, uint32_t(2)); }));
} }
if (less(({ const Value t38967 = world_20504; ({ const Value t38968[] = {({ Value t38972 = get(K_20501, NM(283), SITE(24867)); add(t38972, Value((({ double t38971 = ({ Value t38970 = x_20527; (num(t38970) - num(({ const Value t38969[] = {get(K_20501, NM(283), SITE(24868)), Value(30.0)}; call(PX_20505, undefined, t38969, uint32_t(2)); }))); }); (t38971 * num(add(Value(120.0), dz_20513))); }) / num(f3_20512)))); })}; invoke(t38967, NM(481), SITE(24869), t38968, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_20528 = Value(78.0));
}
if (less(zf_20528, Value(84.0), 1)) {
(void)(any2_20517 = true);
}
(void)({ const Value t38973 = top2_20515; ({ const Value t38974[] = {listed({x_20527, ({ const Value t38975[] = {get(R3_20514, NM(537), SITE(24870)), zf_20528}; call(PY_20506, undefined, t38975, uint32_t(2)); })})}; invoke(t38973, NM(5), SITE(24871), t38974, uint32_t(1)); }); });
}
} }
if (!any2_20517) {
return undefined;
}
Value y12_20518 = ({ const Value t38976[] = {get(R3_20514, NM(537), SITE(24872)), Value(78.0)}; call(PY_20506, undefined, t38976, uint32_t(2)); }); double y02_20519 = num(({ const Value t38977 = global(NM(39), SITE(24873)); ({ Arr* t38978 = array(1); spread(t38978, ({ const Value t38979 = top2_20515; ({ const Value t38980[] = {Value(function(w2330, "", 1, {}, 2))}; invoke(t38979, NM(41), SITE(24874), t38980, uint32_t(1)); }); })); const Value t38978r = invoke(t38977, NM(411), SITE(24875), t38978->a, uint32_t(t38978->n)); keep(t38978); t38978r; }); })); Value g_20520 = ({ const Value t38981 = c2_20502; ({ const Value t38982[] = {Value(0.0), Value(y02_20519), Value(0.0), Value(Jmax(num(y12_20518), (y02_20519 + 4.0)))}; invoke(t38981, NM(66), SITE(24876), t38982, uint32_t(4)); }); }); Value wood4_20521 = ({ const Value t38983[] = {({ const Value t38984[] = {Value(500.0), ({ const Value t38985 = L2_20503; ({ const Value t38986[] = {listed({Value(66.0), Value(92.0), Value(54.0)})}; invoke(t38985, NM(393), SITE(24877), t38986, uint32_t(1)); }); })}; call(tone3_20509, undefined, t38984, uint32_t(2)); }), get(L2_20503, NM(287), SITE(24878)), Value(0.3)}; call(mixc12_20508, undefined, t38983, uint32_t(3)); }); Value sky2_20522 = ({ const Value t38987[] = {get(L2_20503, NM(38), SITE(24879)), get(L2_20503, NM(399), SITE(24880)), Value(0.7)}; call(mixc12_20508, undefined, t38987, uint32_t(3)); }); Value deep4_20523 = ({ const Value t38988[] = {sky2_20522, ({ const Value t38989 = L2_20503; ({ const Value t38990[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t38989, NM(393), SITE(24881), t38990, uint32_t(1)); }); }), Value(0.42)}; call(mixc12_20508, undefined, t38988, uint32_t(3)); });
(void)({ const Value t38991 = g_20520; ({ const Value t38992[] = {Value(0.0), ({ const Value t38993[] = {({ const Value t38994[] = {wood4_20521, deep4_20523, Value(0.3)}; call(mixc12_20508, undefined, t38994, uint32_t(3)); })}; call(css11_20507, undefined, t38993, uint32_t(1)); })}; invoke(t38991, NM(68), SITE(24882), t38992, uint32_t(2)); }); });
(void)({ const Value t38995 = g_20520; ({ const Value t38996[] = {Value(0.28), ({ const Value t38997[] = {({ const Value t38998[] = {wood4_20521, deep4_20523, Value(0.75)}; call(mixc12_20508, undefined, t38998, uint32_t(3)); })}; call(css11_20507, undefined, t38997, uint32_t(1)); })}; invoke(t38995, NM(68), SITE(24883), t38996, uint32_t(2)); }); });
(void)({ const Value t38999 = g_20520; ({ const Value t39000[] = {Value(0.7), ({ const Value t39001[] = {deep4_20523}; call(css11_20507, undefined, t39001, uint32_t(1)); })}; invoke(t38999, NM(68), SITE(24884), t39000, uint32_t(2)); }); });
(void)({ const Value t39002 = g_20520; ({ const Value t39003[] = {Value(1.0), ({ const Value t39004[] = {({ const Value t39005[] = {deep4_20523, get(L2_20503, NM(287), SITE(24885)), Value(0.3)}; call(mixc12_20508, undefined, t39005, uint32_t(3)); })}; call(css11_20507, undefined, t39004, uint32_t(1)); })}; invoke(t39002, NM(68), SITE(24886), t39003, uint32_t(2)); }); });
(void)f2331(c2_20502, top2_20515, y12_20518);
(void)({ const Value t39006 = g_20520; set(c2_20502, NM(49), t39006, SITE(24887)); t39006; });
(void)({ const Value t39007 = c2_20502; invoke(t39007, NM(74), SITE(24888), nullptr, uint32_t(0)); });
(void)f274(K_20501, 0.7);
(void)({ const Value t39008 = c2_20502; invoke(t39008, NM(148), SITE(24889), nullptr, uint32_t(0)); });
(void)({ const Value t39009 = top2_20515; ({ const Value t39010[] = {Value(function(w2332, "", 2, {c2_20502}, 2))}; invoke(t39009, NM(12), SITE(24890), t39010, uint32_t(1)); }); });
(void)({ const Value t39013 = ({ const Value t39011[] = {({ const Value t39012[] = {get(K_20501, NM(92), SITE(24891)), wood4_20521, Value(0.3)}; call(mixc12_20508, undefined, t39012, uint32_t(3)); }), Value(0.6)}; call(css11_20507, undefined, t39011, uint32_t(2)); }); set(c2_20502, NM(146), t39013, SITE(24892)); t39013; });
(void)({ const double t39014 = 0.9; set(c2_20502, NM(147), Value(t39014), SITE(24893)); t39014; });
(void)({ const Value t39015 = c2_20502; invoke(t39015, NM(150), SITE(24894), nullptr, uint32_t(0)); });
(void)({ const Value t39016 = c2_20502; invoke(t39016, NM(54), SITE(24895), nullptr, uint32_t(0)); });
(void)f2331(c2_20502, top2_20515, y12_20518);
(void)({ const Value t39017 = c2_20502; invoke(t39017, NM(414), SITE(24896), nullptr, uint32_t(0)); });
(void)({ const Value t39018[] = {K_20501, made(SHAPE(409), {get(R3_20514, NM(537), SITE(24897)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_5232, undefined, t39018, uint32_t(2)); });
(void)({ const Value t39019 = c2_20502; invoke(t39019, NM(148), SITE(24898), nullptr, uint32_t(0)); });
double T4_20525 = (num(get(K_20501, NM(90), SITE(24899))) * 0.5);
for (Walk t39020(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t39020.next();) { Value zz_20536 = t39020.now();
{
double G14_20537 = (46.0 + (num(zz_20536) * 0.2)); double m3_20538 = (num(f3_20512) / num(add(zz_20536, dz_20513))); Value y_20539 = ({ const Value t39021[] = {get(R3_20514, NM(537), SITE(24900)), zz_20536}; call(PY_20506, undefined, t39021, uint32_t(2)); });
{ double i_20540 = (std::floor(((({ Value t39023 = get(K_20501, NM(283), SITE(24901)); (num(t39023) - ((40.0 * num(zz_20536)) / 30.0)); }) - T4_20525) / G14_20537)) - 1.0);
for (; ({ double t39025 = i_20540; (t39025 <= (std::ceil(((num(({ Value t39024 = get(K_20501, NM(283), SITE(24902)); add(t39024, Value(((60.0 * num(zz_20536)) / 30.0))); })) - T4_20525) / G14_20537)) + 1.0)); }); (i_20540 = (i_20540 + 1.0))) {
{
if (less(({ const Value t39026[] = {get(world_20504, NM(296), SITE(24903)), Value(1460.0), Value(i_20540), zz_20536}; call(G.hash_28, undefined, t39026, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_20541 = ((num(({ double t39028 = i_20540; add(Value(t39028), ({ const Value t39027[] = {get(world_20504, NM(296), SITE(24904)), Value(1461.0), Value(i_20540), zz_20536}; call(G.hash_28, undefined, t39027, uint32_t(4)); })); })) * G14_20537) + T4_20525); Value x_20542 = ({ const Value t39029[] = {Value(X_20541), zz_20536}; call(PX_20505, undefined, t39029, uint32_t(2)); }); double w_20543 = ((1.6 + (5.0 * num(({ const Value t39030[] = {get(world_20504, NM(296), SITE(24905)), Value(1462.0), Value(i_20540), zz_20536}; call(G.hash_28, undefined, t39030, uint32_t(4)); })))) * m3_20538);
if ((less(x_20542, Value((num(get(box10_20510, NM(0), SITE(24906))) - 60.0)), 0) || less(x_20542, add(right_20511, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t39031 = c2_20502; ({ const Value t39032[] = {add(x_20542, Value(w_20543)), y_20539}; invoke(t39031, NM(149), SITE(24907), t39032, uint32_t(2)); }); });
(void)({ const Value t39033 = c2_20502; ({ const Value t39034[] = {x_20542, y_20539, Value(w_20543), Value(Jmax(0.9, (0.2 * m3_20538))), Value(0.0), Value(0.0), Value(G.TAU33_1555)}; invoke(t39033, NM(170), SITE(24908), t39034, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t39039 = ({ const Value t39035[] = {({ const Value t39036[] = {({ const Value t39037 = L2_20503; ({ const Value t39038[] = {listed({Value(84.0), Value(118.0), Value(56.0)})}; invoke(t39037, NM(393), SITE(24909), t39038, uint32_t(1)); }); }), get(L2_20503, NM(287), SITE(24910)), Value(0.25)}; call(mixc12_20508, undefined, t39036, uint32_t(3)); }), Value(0.9)}; call(css11_20507, undefined, t39035, uint32_t(2)); }); set(c2_20502, NM(49), t39039, SITE(24911)); t39039; });
(void)({ const Value t39040 = c2_20502; invoke(t39040, NM(74), SITE(24912), nullptr, uint32_t(0)); });
(void)({ const Value t39041 = c2_20502; invoke(t39041, NM(61), SITE(24913), nullptr, uint32_t(0)); });
return undefined;
}
// house3 58172
Value f2376(Value K_20908, Value P14_20909, Value r_20910, Value mat5_20911, Value i_20912, double W6_20913, Value X_20914) { Globals& G = *now_; 
const Value t39848 = K_20908; needObject(t39848); Value L2_20915 = get(t39848, NM(97), SITE(25397)); double fl_20916 = (1.0 + double(i32((Jpow(num(({ const Value t39849[] = {Value(1.0)}; call(r_20910, undefined, t39849, uint32_t(1)); })), 0.8) * 4.2)) | i32(0.0))); double H0_20917 = 3.5; double h4_20918 = 3.05; double top2_20919 = (H0_20917 + ((fl_20916 - 1.0) * h4_20918)); Value wall4_20920 = ({ const Value t39850[] = {({ Value t39852 = G.WASH_1606; element(t39852, double(i32((num(({ const Value t39851[] = {Value(2.0)}; call(r_20910, undefined, t39851, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_20911, undefined, t39850, uint32_t(1)); }); Value trim_20921 = ({ const Value t39853[] = {({ Value t39855 = listed({listed({Value(224.0), Value(218.0), Value(200.0)}), listed({Value(188.0), Value(152.0), Value(104.0)}), listed({Value(120.0), Value(146.0), Value(152.0)})}); element(t39855, double(i32((num(({ const Value t39854[] = {Value(3.0)}; call(r_20910, undefined, t39854, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20911, undefined, t39853, uint32_t(1)); }); Value dark4_20922 = ({ const Value t39856[] = {listed({Value(64.0), Value(58.0), Value(54.0)})}; call(mat5_20911, undefined, t39856, uint32_t(1)); }); bool big3_20923 = less(get(P14_20909, NM(361), SITE(25398)), Value(5.0), 1); double t_20924 = Jmod((Jmod(num(get(get(K_20908, NM(310), SITE(25399)), NM(89), SITE(25400))), 24.0) + 24.0), 24.0); bool open10_20925 = ((t_20924 > (5.6 - (1.5 * num(({ const Value t39857[] = {Value(4.0)}; call(r_20910, undefined, t39857, uint32_t(1)); }))))) && (t_20924 < (21.0 + (3.0 * num(({ const Value t39858[] = {Value(5.0)}; call(r_20910, undefined, t39858, uint32_t(1)); })))))); Value col_20926 = ({ Value t39861 = G.NEON2_1561; element(t39861, ({ Value t39860 = G.COLS2_1562; element(t39860, double(i32((num(({ const Value t39859[] = {Value(6.0)}; call(r_20910, undefined, t39859, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double w_20927 = (W6_20913 + 0.03); double k5_20928 = double(i32((num(({ const Value t39862[] = {Value(26.0)}; call(r_20910, undefined, t39862, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (((fl_20916 == 1.0) && less(({ const Value t39863[] = {Value(7.0)}; call(r_20910, undefined, t39863, uint32_t(1)); }), Value(0.5), 0))) {
{
(void)({ const Value t39864 = P14_20909; ({ const Value t39865[] = {Value(0.0), Value(0.0), Value(w_20927), Value(2.8), wall4_20920}; invoke(t39864, NM(259), SITE(25401), t39865, uint32_t(5)); }); });
(void)({ const Value t39866 = P14_20909; ({ const Value t39867[] = {listed({listed({Value((-0.2)), Value(2.6)}), listed({Value(0.5), Value(4.6)}), listed({Value((w_20927 - 0.5)), Value(4.6)}), listed({Value((w_20927 + 0.2)), Value(2.6)})}), ({ const Value t39868[] = {listed({Value(150.0), Value(84.0), Value(62.0)})}; call(mat5_20911, undefined, t39868, uint32_t(1)); })}; invoke(t39866, NM(129), SITE(25402), t39867, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t39869 = P14_20909; ({ const Value t39870[] = {Value(0.0), Value(0.0), Value(w_20927), Value(top2_20919), wall4_20920}; invoke(t39869, NM(259), SITE(25403), t39870, uint32_t(5)); }); });
(void)({ const Value t39871 = P14_20909; ({ const Value t39872[] = {Value((-0.05)), Value((top2_20919 - 0.1)), Value((w_20927 + 0.1)), Value(0.55), trim_20921}; invoke(t39871, NM(259), SITE(25404), t39872, uint32_t(5)); }); });
if (less(({ const Value t39873[] = {Value(8.0)}; call(r_20910, undefined, t39873, uint32_t(1)); }), Value(0.55), 0)) {
{
(void)({ const Value t39874 = P14_20909; ({ const Value t39875[] = {Value((w_20927 * 0.55)), Value((top2_20919 + 0.45)), Value(1.5), Value(1.1), ({ const Value t39876[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(mat5_20911, undefined, t39876, uint32_t(1)); })}; invoke(t39874, NM(259), SITE(25405), t39875, uint32_t(5)); }); });
(void)({ const Value t39877 = P14_20909; ({ const Value t39878[] = {listed({listed({listed({Value((w_20927 * 0.6)), Value(top2_20919)}), listed({Value((w_20927 * 0.6)), Value((top2_20919 + 0.5))})}), listed({listed({Value(((w_20927 * 0.6) + 1.2)), Value(top2_20919)}), listed({Value(((w_20927 * 0.6) + 1.2)), Value((top2_20919 + 0.5))})})})}; invoke(t39877, NM(372), SITE(25406), t39878, uint32_t(1)); }); });
}
} else {
if (less(({ const Value t39879[] = {Value(8.0)}; call(r_20910, undefined, t39879, uint32_t(1)); }), Value(0.8), 0)) {
{
(void)({ const Value t39880 = P14_20909; ({ const Value t39881[] = {listed({listed({Value(0.3), Value((top2_20919 + 0.4))}), listed({Value(0.3), Value((top2_20919 + 2.4))}), listed({Value((w_20927 - 0.4)), Value((top2_20919 + 2.7))}), listed({Value((w_20927 - 0.4)), Value((top2_20919 + 0.4))})}), ({ const Value t39882 = K_20908; ({ const Value t39883[] = {({ const Value t39884 = K_20908; ({ const Value t39885[] = {({ const Value t39886 = L2_20915; ({ const Value t39887[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t39886, NM(393), SITE(25407), t39887, uint32_t(1)); }); }), get(L2_20915, NM(287), SITE(25408)), Value(0.3)}; invoke(t39884, NM(360), SITE(25409), t39885, uint32_t(3)); }); })}; invoke(t39882, NM(359), SITE(25410), t39883, uint32_t(1)); }); })}; invoke(t39880, NM(129), SITE(25411), t39881, uint32_t(2)); }); });
(void)({ const Value t39888 = P14_20909; ({ const Value t39889[] = {listed({listed({Value((-0.2)), Value((top2_20919 + 2.3))}), listed({Value((-0.2)), Value((top2_20919 + 2.5))}), listed({Value(w_20927), Value((top2_20919 + 2.9))}), listed({Value(w_20927), Value((top2_20919 + 2.7))})}), ({ const Value t39890[] = {({ Value t39892 = G.TIN_1604; element(t39892, double(i32((num(({ const Value t39891[] = {Value(9.0)}; call(r_20910, undefined, t39891, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_20911, undefined, t39890, uint32_t(1)); })}; invoke(t39888, NM(129), SITE(25412), t39889, uint32_t(2)); }); });
}
} else {
(void)({ const Value t39893 = P14_20909; ({ const Value t39894[] = {listed({listed({listed({Value(0.8), Value((top2_20919 + 0.4))}), listed({Value(0.8), Value((top2_20919 + 3.4))})}), listed({listed({Value(0.3), Value((top2_20919 + 3.0))}), listed({Value(1.4), Value((top2_20919 + 3.0))})}), listed({listed({Value(0.4), Value((top2_20919 + 2.6))}), listed({Value(1.3), Value((top2_20919 + 2.6))})})})}; invoke(t39893, NM(372), SITE(25413), t39894, uint32_t(1)); }); });
}
}
}
}
{ double e_20930 = 1.0;
for (; (e_20930 < fl_20916); (e_20930 = (e_20930 + 1.0))) {
{
double y_20931 = (H0_20917 + ((e_20930 - 1.0) * h4_20918)); Value k_20932 = ({ const Value t39896[] = {Value((20.0 + e_20930))}; call(r_20910, undefined, t39896, uint32_t(1)); });
if (less(k_20932, Value(0.55), 0)) {
{
(void)({ const Value t39897 = P14_20909; ({ const Value t39898[] = {Value(0.7), Value((y_20931 + 0.15)), Value((w_20927 - 1.4)), Value(2.35), ({ const Value t39899[] = {K_20908, ({ const Value t39900[] = {Value((30.0 + e_20930))}; call(r_20910, undefined, t39900, uint32_t(1)); }), (less(({ const Value t39901[] = {Value((34.0 + e_20930))}; call(r_20910, undefined, t39901, uint32_t(1)); }), Value(0.2), 0) ? listed({Value(170.0), Value(220.0), Value(255.0)}) : G.WARM7_1557)}; call(G.pane2_1565, undefined, t39899, uint32_t(3)); })}; invoke(t39897, NM(259), SITE(25414), t39898, uint32_t(5)); }); });
if (big3_20923) {
(void)({ const Value t39902 = P14_20909; ({ const Value t39903[] = {listed({listed({listed({Value((w_20927 / 2.0)), Value((y_20931 + 0.15))}), listed({Value((w_20927 / 2.0)), Value((y_20931 + 2.5))})})}), ({ const Value t39904 = K_20908; ({ const Value t39905[] = {G.BLACK7_1558, Value(0.35)}; invoke(t39904, NM(359), SITE(25415), t39905, uint32_t(2)); }); }), Value(0.7)}; invoke(t39902, NM(372), SITE(25416), t39903, uint32_t(3)); }); });
}
(void)({ const Value t39906 = P14_20909; ({ const Value t39907[] = {Value((-0.12)), Value((y_20931 - 0.08)), Value((w_20927 + 0.24)), Value(0.2), trim_20921}; invoke(t39906, NM(259), SITE(25417), t39907, uint32_t(5)); }); });
Value l_20933 = listed({listed({listed({Value(0.05), Value((y_20931 + 0.95))}), listed({Value((w_20927 - 0.05)), Value((y_20931 + 0.95))})})});
if (big3_20923) {
{ double q2_20934 = 0.0;
for (; (q2_20934 < 9.0); (q2_20934 = (q2_20934 + 1.0))) {
(void)({ const Value t39909 = l_20933; ({ const Value t39910[] = {listed({listed({Value((0.1 + ((q2_20934 * (w_20927 - 0.2)) / 8.0))), Value((y_20931 + 0.1))}), listed({Value((0.1 + ((q2_20934 * (w_20927 - 0.2)) / 8.0))), Value((y_20931 + 0.95))})})}; invoke(t39909, NM(5), SITE(25418), t39910, uint32_t(1)); }); });
} }
}
(void)({ const Value t39911 = P14_20909; ({ const Value t39912[] = {l_20933, (less(k_20932, Value(0.3), 0) ? trim_20921 : dark4_20922), Value(0.8)}; invoke(t39911, NM(372), SITE(25419), t39912, uint32_t(3)); }); });
if (less(({ const Value t39913[] = {Value((40.0 + e_20930))}; call(r_20910, undefined, t39913, uint32_t(1)); }), Value(0.6), 0)) {
{
double x_20935 = (0.8 + (2.4 * num(({ const Value t39914[] = {Value((44.0 + e_20930))}; call(r_20910, undefined, t39914, uint32_t(1)); }))));
(void)({ const Value t39915 = P14_20909; ({ const Value t39916[] = {({ const Value t39917[] = {Value((e_20930 + (9.0 * k5_20928))), Value(x_20935), Value((y_20931 + 1.08)), Value(0.5), Value(0.3), Value(13.0), Value(0.3)}; call(G.blob_1580, undefined, t39917, uint32_t(7)); }), ({ const Value t39918[] = {listed({Value(88.0), Value(128.0), Value(66.0)})}; call(mat5_20911, undefined, t39918, uint32_t(1)); }), Value(big3_20923)}; invoke(t39915, NM(129), SITE(25420), t39916, uint32_t(3)); }); });
(void)({ const Value t39919 = P14_20909; ({ const Value t39920[] = {Value((x_20935 - 0.42)), Value((y_20931 + 0.62)), Value(0.84), Value(0.3), ({ const Value t39921[] = {listed({Value(150.0), Value(92.0), Value(68.0)})}; call(mat5_20911, undefined, t39921, uint32_t(1)); }), Value(big3_20923)}; invoke(t39919, NM(259), SITE(25421), t39920, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t39922 = P14_20909; ({ const Value t39923[] = {Value(0.8), Value((y_20931 + 0.8)), Value(1.2), Value(1.4), ({ const Value t39924[] = {K_20908, ({ const Value t39925[] = {Value((30.0 + e_20930))}; call(r_20910, undefined, t39925, uint32_t(1)); })}; call(G.pane2_1565, undefined, t39924, uint32_t(2)); })}; invoke(t39922, NM(259), SITE(25422), t39923, uint32_t(5)); }); });
(void)({ const Value t39926 = P14_20909; ({ const Value t39927[] = {Value((w_20927 - 2.0)), Value((y_20931 + 0.8)), Value(1.2), Value(1.4), ({ const Value t39928[] = {K_20908, ({ const Value t39929[] = {Value((38.0 + e_20930))}; call(r_20910, undefined, t39929, uint32_t(1)); })}; call(G.pane2_1565, undefined, t39928, uint32_t(2)); })}; invoke(t39926, NM(259), SITE(25423), t39927, uint32_t(5)); }); });
if (less(({ const Value t39930[] = {Value((48.0 + e_20930))}; call(r_20910, undefined, t39930, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t39931 = P14_20909; ({ const Value t39932[] = {Value(((w_20927 / 2.0) - 0.4)), Value((y_20931 + 0.3)), Value(0.8), Value(0.5), ({ const Value t39933[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_20911, undefined, t39933, uint32_t(1)); })}; invoke(t39931, NM(259), SITE(25424), t39932, uint32_t(5)); }); });
}
}
}
if (less(({ const Value t39934[] = {Value((52.0 + e_20930))}; call(r_20910, undefined, t39934, uint32_t(1)); }), Value(0.25), 0)) {
{ double q2_20936 = 0.0;
for (; (q2_20936 < 4.0); (q2_20936 = (q2_20936 + 1.0))) {
(void)({ const Value t39936 = P14_20909; ({ const Value t39937[] = {Value((1.0 + (q2_20936 * 0.7))), Value((y_20931 + 0.5)), Value(0.45), Value(0.6), ({ const Value t39938[] = {({ Value t39939 = G.FRUIT2_1618; element(t39939, Jmod((k5_20928 + q2_20936), 5.0)); })}; call(mat5_20911, undefined, t39938, uint32_t(1)); }), Value(false)}; invoke(t39936, NM(259), SITE(25425), t39937, uint32_t(6)); }); });
} }
}
}
} }
if (open10_20925) {
{
(void)({ const Value t39940 = P14_20909; ({ const Value t39941[] = {Value(0.25), Value(0.1), Value((w_20927 - 0.5)), Value(2.55), ({ const Value t39942 = K_20908; ({ const Value t39943[] = {({ const Value t39944 = K_20908; ({ const Value t39945[] = {({ const Value t39946 = L2_20915; ({ const Value t39947[] = {listed({Value(58.0), Value(52.0), Value(48.0)})}; invoke(t39946, NM(393), SITE(25426), t39947, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_20915, NM(79), SITE(25427)))))}; invoke(t39944, NM(360), SITE(25428), t39945, uint32_t(3)); }); })}; invoke(t39942, NM(359), SITE(25429), t39943, uint32_t(1)); }); })}; invoke(t39940, NM(259), SITE(25430), t39941, uint32_t(5)); }); });
{ double q2_20937 = 0.0;
for (; (q2_20937 < 7.0); (q2_20937 = (q2_20937 + 1.0))) {
(void)({ const Value t39949 = P14_20909; ({ const Value t39950[] = {Value((0.45 + (q2_20937 * 0.62))), Value((0.1 + (less(({ const Value t39951[] = {Value(10.0)}; call(r_20910, undefined, t39951, uint32_t(1)); }), Value(0.5), 0) ? 0.0 : (1.5 * double(i32(q2_20937) & i32(1.0)))))), Value(0.5), Value((0.5 + (0.9 * num(({ const Value t39952[] = {i_20912, Value(q2_20937), Value(5.0)}; call(G.hash_28, undefined, t39952, uint32_t(3)); }))))), ({ const Value t39953[] = {({ Value t39954 = G.FRUIT2_1618; element(t39954, Jmod((k5_20928 + (q2_20937 * 3.0)), 5.0)); })}; call(mat5_20911, undefined, t39953, uint32_t(1)); }), Value(false)}; invoke(t39949, NM(259), SITE(25431), t39950, uint32_t(6)); }); });
} }
if (less(({ const Value t39955[] = {Value(11.0)}; call(r_20910, undefined, t39955, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t39956 = K_20908; ({ const Value t39957[] = {add(X_20914, Value((w_20927 * 0.6))), Value(60.0), ({ Obj* t39958 = object(3); copyInto(t39958, ({ const Value t39959 = K_20908; ({ const Value t39960[] = {i_20912}; invoke(t39959, NM(466), SITE(25432), t39960, uint32_t(1)); }); })); t39958->put(NM(94), (less(({ const Value t39961[] = {Value(12.0)}; call(r_20910, undefined, t39961, uint32_t(1)); }), Value(0.4), 0) ? TX(877) : TX(208))); t39958->put(NM(121), Value((less(({ const Value t39962[] = {Value(13.0)}; call(r_20910, undefined, t39962, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t39958}; })}; invoke(t39956, NM(312), SITE(25433), t39957, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t39963 = P14_20909; ({ const Value t39964[] = {Value(0.25), Value(0.1), Value((w_20927 - 0.5)), Value(2.55), ({ const Value t39965[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_20911, undefined, t39965, uint32_t(1)); })}; invoke(t39963, NM(259), SITE(25434), t39964, uint32_t(5)); }); });
if (big3_20923) {
(void)({ const Value t39966 = P14_20909; ({ const Value t39967[] = {({ const Value t39968 = listed({Value(0.5), Value(0.9), Value(1.3), Value(1.7), Value(2.1)}); ({ const Value t39969[] = {Value(function(w2377, "", 1, {Value(w_20927)}, 2))}; invoke(t39968, NM(41), SITE(25435), t39969, uint32_t(1)); }); }), ({ const Value t39970 = K_20908; ({ const Value t39971[] = {G.BLACK7_1558, Value(0.22)}; invoke(t39970, NM(359), SITE(25436), t39971, uint32_t(2)); }); }), Value(0.6)}; invoke(t39966, NM(372), SITE(25437), t39967, uint32_t(3)); }); });
}
}
}
(void)({ const Value t39972[] = {K_20908, P14_20909, Value((-0.1)), Value((w_20927 + 0.2)), Value(2.72), ({ const Value t39973[] = {({ Value t39975 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(112.0), Value(150.0)}), listed({Value(206.0), Value(164.0), Value(80.0)}), listed({Value(84.0), Value(134.0), Value(96.0)})}); element(t39975, double(i32((num(({ const Value t39974[] = {Value(14.0)}; call(r_20910, undefined, t39974, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_20911, undefined, t39973, uint32_t(1)); }), Value(0.12)}; call(G.tarp_1620, undefined, t39972, uint32_t(7)); });
Value name_20929 = ({ Value t39976 = get(G.SIGNS_1602, NM(474), SITE(25438)); element(t39976, Jmod((Jmod((num(i_20912) * 5.0), 12.0) + 12.0), 12.0)); });
if (less(({ const Value t39977[] = {Value(16.0)}; call(r_20910, undefined, t39977, uint32_t(1)); }), Value(0.75), 0)) {
{
double kb_20939 = double(i32((num(({ const Value t39978[] = {Value(17.0)}; call(r_20910, undefined, t39978, uint32_t(1)); })) * 4.0)) | i32(0.0));
(void)({ const Value t39979 = P14_20909; ({ const Value t39980[] = {Value(0.2), Value(3.02), Value((w_20927 - 0.4)), Value(0.72), ({ const Value t39981[] = {element(listed({listed({Value(48.0), Value(60.0), Value(84.0)}), listed({Value(150.0), Value(48.0), Value(42.0)}), listed({Value(44.0), Value(86.0), Value(66.0)}), listed({Value(210.0), Value(170.0), Value(76.0)})}), kb_20939)}; call(mat5_20911, undefined, t39981, uint32_t(1)); })}; invoke(t39979, NM(259), SITE(25439), t39980, uint32_t(5)); }); });
if (less(({ const Value t39982[] = {Value(18.0)}; call(r_20910, undefined, t39982, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t39983[] = {K_20908, P14_20909, name_20929, Value((w_20927 / 2.0)), Value(3.18), Value(0.52), ({ const Value t39984 = K_20908; ({ const Value t39985[] = {((kb_20939 == 3.0) ? listed({Value(52.0), Value(0.0), Value(0.0)}) : listed({Value(240.0), Value(234.0), Value(218.0)})), col_20926, ({ const Value t39986[] = {get(L2_20915, NM(79), SITE(25440)), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t39986, uint32_t(3)); })}; invoke(t39984, NM(360), SITE(25441), t39985, uint32_t(3)); }); }), Value((open10_20925 ? 1.0 : 0.2))}; call(G.neonText_1569, undefined, t39983, uint32_t(8)); });
} else {
(void)({ const Value t39987 = P14_20909; ({ const Value t39988[] = {name_20929, Value((w_20927 / 2.0)), Value(3.18), Value(0.5), ({ const Value t39989 = K_20908; ({ const Value t39990[] = {({ const Value t39991 = K_20908; ({ const Value t39992[] = {listed({Value(236.0), Value(230.0), Value(214.0)}), ({ const Value t39993 = K_20908; ({ const Value t39994[] = {G.WARM7_1557, G.WHITE11_1556, Value(0.4)}; invoke(t39993, NM(360), SITE(25442), t39994, uint32_t(3)); }); }), (open10_20925 ? get(L2_20915, NM(79), SITE(25443)) : Value(0.0))}; invoke(t39991, NM(360), SITE(25444), t39992, uint32_t(3)); }); }), Value(0.95)}; invoke(t39989, NM(359), SITE(25445), t39990, uint32_t(2)); }); })}; invoke(t39987, NM(60), SITE(25446), t39988, uint32_t(5)); }); });
}
}
}
if (((fl_20916 > 2.0) && less(({ const Value t39995[] = {Value(19.0)}; call(r_20910, undefined, t39995, uint32_t(1)); }), Value(0.42), 0))) {
{
Value T4_20940 = ({ Value t39996 = get(G.SIGNS_1602, NM(978), SITE(25447)); element(t39996, Jmod((Jmod((num(i_20912) * 3.0), 8.0) + 8.0), 8.0)); }); double n3_20941 = Jmin(num(lengthOf(T4_20940, SITE(25448))), 8.0); double sh2_20942 = 0.72; double y_20943 = (top2_20919 - 0.4); double on13_20944 = ((less(({ const Value t39997[] = {i_20912, Value(3.0)}; call(G.hash_28, undefined, t39997, uint32_t(2)); }), Value(0.15), 0) && less(({ const Value t39998[] = {i_20912, Value(std::floor((num(get(K_20908, NM(90), SITE(25449))) * 8.0)))}; call(G.hash_28, undefined, t39998, uint32_t(2)); }), Value(0.3), 0)) ? 0.3 : 1.0);
(void)({ const Value t39999 = P14_20909; ({ const Value t40000[] = {Value((w_20927 - 0.95)), Value(((y_20943 - (n3_20941 * sh2_20942)) - 0.3)), Value(0.95), Value(((n3_20941 * sh2_20942) + 0.5)), ({ const Value t40001[] = {listed({Value(42.0), Value(40.0), Value(52.0)})}; call(mat5_20911, undefined, t40001, uint32_t(1)); })}; invoke(t39999, NM(259), SITE(25450), t40000, uint32_t(5)); }); });
{ double q2_20945 = 0.0;
for (; (q2_20945 < n3_20941); (q2_20945 = (q2_20945 + 1.0))) {
(void)({ const Value t40003[] = {K_20908, P14_20909, ({ const Value t40004 = element(T4_20940, q2_20945); invoke(t40004, NM(1500), SITE(25451), nullptr, uint32_t(0)); }), Value((w_20927 - 0.48)), Value(((y_20943 - ((q2_20945 + 1.0) * sh2_20942)) + 0.12)), Value(0.66), col_20926, Value(on13_20944)}; call(G.neonText_1569, undefined, t40003, uint32_t(8)); });
} }
(void)({ const Value t40005[] = {K_20908, P14_20909, listed({listed({listed({Value((w_20927 - 0.95)), Value(((y_20943 - (n3_20941 * sh2_20942)) - 0.3))}), listed({Value((w_20927 - 0.95)), Value((y_20943 + 0.2))}), listed({Value(w_20927), Value((y_20943 + 0.2))}), listed({Value(w_20927), Value(((y_20943 - (n3_20941 * sh2_20942)) - 0.3))}), listed({Value((w_20927 - 0.95)), Value(((y_20943 - (n3_20941 * sh2_20942)) - 0.3))})})}), ({ Value t40008 = G.NEON2_1561; element(t40008, ({ Value t40007 = G.COLS2_1562; element(t40007, double(i32((num(({ const Value t40006[] = {Value(25.0)}; call(r_20910, undefined, t40006, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value(on13_20944)}; call(G.tube3_1568, undefined, t40005, uint32_t(6)); });
(void)({ const Value t40009[] = {K_20908, ({ const Value t40010 = P14_20909; ({ const Value t40011[] = {Value((w_20927 - 0.5))}; invoke(t40010, NM(300), SITE(25452), t40011, uint32_t(1)); }); }), ({ const Value t40012 = P14_20909; ({ const Value t40013[] = {Value((y_20943 - ((n3_20941 * sh2_20942) / 2.0)))}; invoke(t40012, NM(367), SITE(25453), t40013, uint32_t(1)); }); }), Value((5.0 * num(get(P14_20909, NM(361), SITE(25454))))), col_20926, Value(((0.3 * num(get(L2_20915, NM(79), SITE(25455)))) * on13_20944))}; call(G.glow_1567, undefined, t40009, uint32_t(6)); });
}
}
return undefined;
}
// paddies2 58988
Value f2388(Value K_21041, Value n3_21042, Value z_21043, Value i0_21044, Value N8_21045, Value x02_21046, Value dx_21047, Value SP_21048, Value Y_21049) { Globals& G = *now_; 
const Value t40245 = K_21041; needObject(t40245); Value c2_21050 = get(t40245, NM(127), SITE(25634)); Value L2_21051 = get(t40245, NM(97), SITE(25635)); Value css11_21052 = get(t40245, NM(359), SITE(25636)); Value mixc12_21053 = get(t40245, NM(360), SITE(25637)); Value world_21054 = get(t40245, NM(308), SITE(25638)); Value land_21055 = get(t40245, NM(287), SITE(25639)); Value PX_21056 = get(t40245, NM(419), SITE(25640)); Value PY_21057 = get(t40245, NM(420), SITE(25641)); Value tone3_21058 = get(t40245, NM(408), SITE(25642)); Value W6_21059 = element(G.PLOT2_1698, z_21043); Value z2_21060 = ({ Value t40246 = G.ROWS5_1638; element(t40246, add(n3_21042, Value(1.0))); }); Value sd_21061 = get(world_21054, NM(296), SITE(25643)); Value d0_21062 = ({ const Value t40247[] = {K_21041}; call(G.dayOf2_1640, undefined, t40247, uint32_t(1)); }); double dx2_21063 = ({ double t40248 = (num(get(K_21041, NM(1444), SITE(25644))) * num(z2_21060)); (t40248 / num(get(K_21041, NM(101), SITE(25645)))); }); Value bunds_21066 = Value(array()); Value rows2_21067 = Value(object()); double m3_21068 = ({ Value t40249 = get(K_21041, NM(101), SITE(25646)); (num(t40249) / num(add(z2_21060, get(K_21041, NM(409), SITE(25647))))); }); bool white2_21069 = less(get(K_21041, NM(445), SITE(25648)), Value(0.35), 1);
{ Box* i_21074 = box(Value((std::floor(((num(i0_21044) * num(dx_21047)) / num(W6_21059))) - 1.0))); double b_21075 = (std::ceil(((num(add(i0_21044, N8_21045)) * num(dx_21047)) / num(W6_21059))) + 1.0);
for (bool t40250 = false;; t40250 = true) { if (t40250) { i_21074 = box(i_21074->v); (i_21074->v = Value((num(i_21074->v) + 1.0)));
 } if (!less(i_21074->v, Value(b_21075), 2)) break;
{
double X_21077 = (num(({ Value t40251 = i_21074->v; add(t40251, Value((0.1 * num(f2391(9.0, sd_21061, i_21074, n3_21042))))); })) * num(W6_21059)); double xb_21078 = (num(({ Value t40253 = add(i_21074->v, Value(1.0)); add(t40253, Value((0.1 * num(({ const Value t40252[] = {sd_21061, Value(3409.0), add(i_21074->v, Value(1.0)), n3_21042}; call(G.hash_28, undefined, t40252, uint32_t(4)); }))))); })) * num(W6_21059)); Value kind3_21079 = ({ const Value t40254 = world_21054; ({ const Value t40255[] = {Value(((X_21077 + xb_21078) / 2.0)), Value(function(w2392, "", 1, {}, 2))}; invoke(t40254, NM(424), SITE(25649), t40255, uint32_t(2)); }); });
if ((((less(kind3_21079, Value(0.75), 0) || less(f2391(0.0, sd_21061, i_21074, n3_21042), Value(0.9), 1)) || less(({ const Value t40256 = land_21055; ({ const Value t40257[] = {Value(X_21077), z_21043}; invoke(t40256, NM(428), SITE(25650), t40257, uint32_t(2)); }); }), Value(0.5), 1)) || ({ double t40263 = ({ Value t40262 = ({ const Value t40258 = land_21055; ({ const Value t40259[] = {Value(((X_21077 + xb_21078) / 2.0)), z_21043}; invoke(t40258, NM(6), SITE(25651), t40259, uint32_t(2)); }); }); (num(t40262) - num(({ const Value t40260 = world_21054; ({ const Value t40261[] = {Value(X_21077)}; invoke(t40260, NM(481), SITE(25652), t40261, uint32_t(1)); }); }))); }); (t40263 > (5.0 + (3.0 * num(f2391(8.0, sd_21061, i_21074, n3_21042))))); }))) {
continue;
}
Value l1_21080 = ({ const Value t40264[] = {Value(X_21077), z_21043}; call(PX_21056, undefined, t40264, uint32_t(2)); }); Value r12_21081 = ({ const Value t40265[] = {Value(xb_21078), z_21043}; call(PX_21056, undefined, t40265, uint32_t(2)); }); Value l2_21082 = ({ const Value t40266[] = {Value(X_21077), z2_21060}; call(PX_21056, undefined, t40266, uint32_t(2)); }); Value r22_21083 = ({ const Value t40267[] = {Value(xb_21078), z2_21060}; call(PX_21056, undefined, t40267, uint32_t(2)); });
if ((less(Value(Jmax(num(r12_21081), num(r22_21083))), get(get(K_21041, NM(259), SITE(25653)), NM(0), SITE(25654)), 0) || less(Value(Jmin(num(l1_21080), num(l2_21082))), get(K_21041, NM(422), SITE(25655)), 1))) {
continue;
}
Value ya_21084 = f2389(X_21077, dx_21047, i0_21044, N8_21045, Y_21049); Value yb_21085 = f2389(xb_21078, dx_21047, i0_21044, N8_21045, Y_21049); Value yc_21086 = f2390(X_21077, PY_21057, land_21055, n3_21042, K_21041, dx2_21063, z2_21060); Value yd_21087 = f2390(xb_21078, PY_21057, land_21055, n3_21042, K_21041, dx2_21063, z2_21060);
if ((less(yc_21086, add(ya_21084, Value(0.8)), 0) && less(yd_21087, add(yb_21085, Value(0.8)), 0))) {
continue;
}

const Value t40269 = listOf(({ const Value t40268[] = {add(d0_21062, Value(((num(f2391(1.0, sd_21061, i_21074, n3_21042)) - 0.5) * 16.0)))}; call(G.crop2_1646, undefined, t40268, uint32_t(1)); })); Value k_21090 = element(t40269, 0.0); Value u_21091 = element(t40269, 1.0);
if (less(f2391(7.0, sd_21061, i_21074, n3_21042), Value(0.1), 0)) {
(void)(k_21090 = TX(1780));
}
bool wet6_21092 = ((equal(k_21090, TX(214)) || equal(k_21090, TX(13))) || ((equal(k_21090, TX(1766)) && less(get(get(K_21041, NM(309), SITE(25656)), NM(603), SITE(25657)), Value(0.5), 1)) && less(f2391(2.0, sd_21061, i_21074, n3_21042), Value(0.4), 0)));
(void)f2394(c2_21050, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087);
if ((wet6_21092 && !white2_21069)) {
{
(void)({ const Value t40271 = ({ const Value t40270[] = {K_21041}; call(G.sheen_1595, undefined, t40270, uint32_t(1)); }); set(c2_21050, NM(49), t40271, SITE(25658)); t40271; });
(void)({ const Value t40272 = c2_21050; invoke(t40272, NM(74), SITE(25659), nullptr, uint32_t(0)); });
if (equal(k_21090, TX(13))) {
{
(void)({ const Value t40277 = ({ const Value t40273[] = {({ const Value t40274[] = {z_21043, ({ const Value t40275 = L2_21051; ({ const Value t40276[] = {listed({Value(104.0), Value(150.0), Value(62.0)})}; invoke(t40275, NM(393), SITE(25660), t40276, uint32_t(1)); }); })}; call(tone3_21058, undefined, t40274, uint32_t(2)); }), Value((0.2 + (0.42 * num(u_21091))))}; call(css11_21052, undefined, t40273, uint32_t(2)); }); set(c2_21050, NM(49), t40277, SITE(25661)); t40277; });
(void)({ const Value t40278 = c2_21050; invoke(t40278, NM(74), SITE(25662), nullptr, uint32_t(0)); });
}
}
}
} else {
{
Value q2_21097 = (equal(k_21090, TX(1780)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(k_21090, TX(20)) ? ({ const Value t40279[] = {({ const Value t40280[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t40281[] = {u_21091, Value(0.0), Value(0.5)}; call(G.ease_27, undefined, t40281, uint32_t(3)); })}; call(mixc12_21053, undefined, t40280, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t40283 = (num(({ const Value t40282[] = {u_21091, Value(0.7), Value(1.0)}; call(G.ease_27, undefined, t40282, uint32_t(3)); })) * 0.7); (t40283 + (num(f2391(3.0, sd_21061, i_21074, n3_21042)) * 0.12)); }))}; call(mixc12_21053, undefined, t40279, uint32_t(3)); }) : (equal(k_21090, TX(1765)) ? ({ const Value t40284[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t40285[] = {add(u_21091, Value((0.3 * (num(f2391(3.0, sd_21061, i_21074, n3_21042)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_27, undefined, t40285, uint32_t(3)); })}; call(mixc12_21053, undefined, t40284, uint32_t(3)); }) : ({ const Value t40286[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f2391(4.0, sd_21061, i_21074, n3_21042)}; call(mixc12_21053, undefined, t40286, uint32_t(3)); }))));
(void)({ const Value t40293 = ({ const Value t40287[] = {({ const Value t40288[] = {z_21043, ({ const Value t40289 = K_21041; ({ const Value t40290[] = {({ const Value t40291 = L2_21051; ({ const Value t40292[] = {q2_21097}; invoke(t40291, NM(393), SITE(25663), t40292, uint32_t(1)); }); }), Value(1.0)}; invoke(t40289, NM(405), SITE(25664), t40290, uint32_t(2)); }); })}; call(tone3_21058, undefined, t40288, uint32_t(2)); })}; call(css11_21052, undefined, t40287, uint32_t(1)); }); set(c2_21050, NM(49), t40293, SITE(25665)); t40293; });
(void)({ const Value t40294 = c2_21050; invoke(t40294, NM(74), SITE(25666), nullptr, uint32_t(0)); });
}
}
if (((less(z_21043, Value(260.0), 2) && less(get(L2_21051, NM(389), SITE(25667)), Value(0.05), 1)) && !white2_21069)) {
{
Value e1_21098 = ({ const Value t40295[] = {Value(Jround(({ double t40296 = (num(r22_21083) - num(l2_21082)); (t40296 / (equal(k_21090, TX(13)) ? 6.0 : 8.0)); }))), Value(3.0), Value(40.0)}; call(G.clamp_24, undefined, t40295, uint32_t(3)); }); Value G14_21099 = ({ const Value t40298 = rows2_21067; const Value t40299 = k_21090; Value t40297 = element(t40298, t40299); if (!truthy(t40297)) { t40297 = made(SHAPE(411), {({ Value t40300 = made(SHAPE(412), {listed({Value(84.0), Value(128.0), Value(48.0)}), listed({Value(118.0), Value(104.0), Value(70.0)}), listed({Value(168.0), Value(126.0), Value(50.0)}), listed({Value(62.0), Value(104.0), Value(42.0)}), listed({Value(76.0), Value(104.0), Value(52.0)}), listed({Value(116.0), Value(110.0), Value(88.0)})}); element(t40300, k_21090); }), Value(array())}); put(t40298, t40299, t40297); } t40297; });
if (!equal(k_21090, TX(214))) {
{ double e_21100 = 1.0;
for (; less(Value(e_21100), e1_21098, 0); (e_21100 = (e_21100 + 1.0))) {
(void)({ const Value t40302 = get(G14_21099, NM(330), SITE(25668)); ({ const Value t40303[] = {listed({f2393((e_21100 / num(e1_21098)), 0.04, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087), f2393(({ double t40304 = (e_21100 / num(e1_21098)); (t40304 + (0.004 * (num(f2391(6.0, sd_21061, i_21074, n3_21042)) - 0.5))); }), 0.97, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087)})}; invoke(t40302, NM(5), SITE(25669), t40303, uint32_t(1)); }); });
} }
}
}
}
(void)({ const Value t40305 = bunds_21066; ({ const Value t40306[] = {listed({f2393(0.0, 0.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087), f2393(0.0, 1.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087)}), listed({f2393(0.0, 1.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087), f2393(1.0, 1.0, l1_21080, r12_21081, l2_21082, r22_21083, ya_21084, yb_21085, yc_21086, yd_21087)})}; invoke(t40305, NM(5), SITE(25670), t40306, uint32_t(2)); }); });
}
} }
for (Keys t40307(rows2_21067); t40307.next();) { Value k_21101 = t40307.now();
{
Value q2_21102 = element(rows2_21067, k_21101);
(void)({ const Value t40308 = c2_21050; invoke(t40308, NM(148), SITE(25671), nullptr, uint32_t(0)); });
for (Walk t40309(get(q2_21102, NM(330), SITE(25672))); t40309.next();) { const Value t40310 = listOf(t40309.now()); Value a2_21103 = element(t40310, 0.0); Value b_21104 = element(t40310, 1.0);
{
(void)({ const Value t40311 = c2_21050; ({ const Value t40312[] = {element(a2_21103, 0.0), element(a2_21103, 1.0)}; invoke(t40311, NM(149), SITE(25673), t40312, uint32_t(2)); }); });
(void)({ const Value t40313 = c2_21050; ({ const Value t40314[] = {element(b_21104, 0.0), element(b_21104, 1.0)}; invoke(t40313, NM(62), SITE(25674), t40314, uint32_t(2)); }); });
}
}
if (equal(k_21101, TX(13))) {
(void)({ const Value t40315 = c2_21050; ({ const Value t40316[] = {listed({Value(1.3), Value(2.4)})}; invoke(t40315, NM(1101), SITE(25675), t40316, uint32_t(1)); }); });
}
if (equal(k_21101, TX(1766))) {
(void)({ const Value t40317 = c2_21050; ({ const Value t40318[] = {listed({Value(1.6), Value(1.8)})}; invoke(t40317, NM(1101), SITE(25676), t40318, uint32_t(1)); }); });
}
(void)({ const Value t40322 = ({ const Value t40319[] = {({ const Value t40320 = L2_21051; ({ const Value t40321[] = {get(q2_21102, NM(659), SITE(25677))}; invoke(t40320, NM(393), SITE(25678), t40321, uint32_t(1)); }); }), Value((equal(k_21101, TX(13)) ? 0.8 : 0.28))}; call(css11_21052, undefined, t40319, uint32_t(2)); }); set(c2_21050, NM(146), t40322, SITE(25679)); t40322; });
(void)({ const double t40323 = (equal(k_21101, TX(13)) ? 1.1 : 0.7); set(c2_21050, NM(147), Value(t40323), SITE(25680)); t40323; });
(void)({ const Value t40324 = c2_21050; invoke(t40324, NM(150), SITE(25681), nullptr, uint32_t(0)); });
(void)({ const Value t40325 = c2_21050; ({ const Value t40326[] = {Value(array())}; invoke(t40325, NM(1101), SITE(25682), t40326, uint32_t(1)); }); });
}
}
(void)({ const Value t40327 = c2_21050; invoke(t40327, NM(148), SITE(25683), nullptr, uint32_t(0)); });
for (Walk t40328(bunds_21066); t40328.next();) { const Value t40329 = listOf(t40328.now()); Value a2_21105 = element(t40329, 0.0); Value b_21106 = element(t40329, 1.0);
{
(void)({ const Value t40330 = c2_21050; ({ const Value t40331[] = {element(a2_21105, 0.0), element(a2_21105, 1.0)}; invoke(t40330, NM(149), SITE(25684), t40331, uint32_t(2)); }); });
(void)({ const Value t40332 = c2_21050; ({ const Value t40333[] = {element(b_21106, 0.0), element(b_21106, 1.0)}; invoke(t40332, NM(62), SITE(25685), t40333, uint32_t(2)); }); });
}
}
(void)({ const Value t40341 = ({ const Value t40334[] = {({ const Value t40335[] = {({ const Value t40336[] = {z_21043, ({ const Value t40337 = K_21041; ({ const Value t40338[] = {({ const Value t40339 = L2_21051; ({ const Value t40340[] = {listed({Value(112.0), Value(126.0), Value(66.0)})}; invoke(t40339, NM(393), SITE(25686), t40340, uint32_t(1)); }); }), Value(1.0)}; invoke(t40337, NM(405), SITE(25687), t40338, uint32_t(2)); }); })}; call(tone3_21058, undefined, t40336, uint32_t(2)); }), get(L2_21051, NM(287), SITE(25688)), Value(0.2)}; call(mixc12_21053, undefined, t40335, uint32_t(3)); }), Value(0.95)}; call(css11_21052, undefined, t40334, uint32_t(2)); }); set(c2_21050, NM(146), t40341, SITE(25689)); t40341; });
(void)({ const Value t40343 = ({ const Value t40342[] = {Value((0.42 * m3_21068)), Value(0.8), Value(3.0)}; call(G.clamp_24, undefined, t40342, uint32_t(3)); }); set(c2_21050, NM(147), t40343, SITE(25690)); t40343; });
(void)({ const Value t40344 = c2_21050; invoke(t40344, NM(150), SITE(25691), nullptr, uint32_t(0)); });
return undefined;
}
// function 59827
Value w2465(const Call& c) { (void)c;     Value v_21712 = c[0]; 
return Value((num(v_21712) * 0.9));
}
// function 60920
Value w2554(const Call& c) { (void)c;   const Value W6_22257 = c.fn->held_()[0]; const Value now3_22258 = c.fn->held_()[1];  Value a2_22303 = c[0]; Value b_22304 = c[1]; 
return Value(({ const double t43373 = ({ double t43371 = f2553(element(b_22304, 2.0), W6_22257, now3_22258); (t43371 - f2553(element(a2_22303, 2.0), W6_22257, now3_22258)); }); truthy(t43373) ? t43373 : ({ Value t43372 = element(a2_22303, 0.0); (num(t43372) - num(element(b_22304, 0.0))); }); }));
}
// design 62568
Value f2585(Value Q_22522, Value z_22523, double j_22524, Value o_22525) { Globals& G = *now_; 
Value kind3_22527 = ({ const Value t43715 = get(o_22525, NM(9), SITE(27629)); truthy(t43715) ? t43715 : ({ const Value t43711[] = {({ const Value t43714 = ({ Value t43713 = G.MIXES_1868; element(t43713, ({ const Value t43712 = get(o_22525, NM(688), SITE(27630)); truthy(t43712) ? t43712 : get(Q_22522, NM(9), SITE(27631)); })); }); truthy(t43714) ? t43714 : get(G.MIXES_1868, NM(504), SITE(27632)); }), f2586(1.0, Q_22522, z_22523, j_22524)}; call(G.choose_1869, undefined, t43711, uint32_t(2)); }); }); const Value t43716 = listOf(element(G.WIDE5_1870, kind3_22527)); Value a2_22528 = element(t43716, 0.0); Value b_22529 = element(t43716, 1.0);
return made(SHAPE(444), {kind3_22527, Value(Jround(num(({ const Value t43717[] = {a2_22528, b_22529, f2586(2.0, Q_22522, z_22523, j_22524)}; call(G.mix_25, undefined, t43717, uint32_t(3)); })))), Value(Jround(num(({ Arr* t43718 = array(2); spread(t43718, get(o_22525, NM(543), SITE(27633))); t43718->push(Value(({ Value t43720 = f2586(3.0, Q_22522, z_22523, j_22524); Jpow(num(t43720), num(({ const Value t43719 = get(o_22525, NM(1544), SITE(27634)); truthy(t43719) ? t43719 : Value(1.2); }))); }))); const Value t43718r = call(G.mix_25, undefined, t43718->a, uint32_t(t43718->n)); keep(t43718); t43718r; })))), Value(std::floor((num(f2586(4.0, Q_22522, z_22523, j_22524)) * 997.0)))});
}
// mirror5 62594
Value f2592(Value K_22560, Value Q_22561, Value D9_22562, double X_22563, Value z_22564, Value o_22565) { 
Value g_22566 = ({ const Value t43777 = Q_22561; ({ const Value t43778[] = {Value(X_22563)}; invoke(t43777, NM(479), SITE(27679), t43778, uint32_t(1)); }); }); double w_22567 = (num(g_22566) - num(get(o_22565, NM(1076), SITE(27680))));
(void)({ Value t43780 = ({ Obj* t43779 = object(1); copyInto(t43779, D9_22562); Value{t43779}; }); double t43781 = ((2.0 * w_22567) - num(g_22566)); f2587(K_22560, Q_22561, t43780, Value(X_22563), z_22564, Value(t43781), made(SHAPE(446), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// pussy 62859
Value f2619(Value K_22791, Value x_22792, double y_22793, double m3_22794, Value id_22795) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_795, NM(1547), SITE(28034)))) {
(void)({ Value t44285 = get(K_22791, NM(127), SITE(28035)); f683(t44285, TX(921), x_22792, Value(y_22793), Value(m3_22794), made(SHAPE(453), {Value((truthy(Jmod(num(id_22795), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t44281 = K_22791; ({ const Value t44282[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t44281, NM(359), SITE(28036), t44282, uint32_t(2)); }); }), add(Value((num(get(K_22791, NM(90), SITE(28037))) * 2.0)), id_22795), get(K_22791, NM(90), SITE(28038)), ({ Value t44283 = listed({TX(1869), TX(1870), TX(1044), TX(1871)}); element(t44283, Jmod(num(id_22795), 4.0)); }), ({ Value t44284 = listed({TX(1872), TX(1873), TX(1874), TX(1875)}); element(t44284, Jmod(num(id_22795), 4.0)); })})); });
}
return undefined;
}
// function 63119
Value w2644(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_22858 = c.fn->held_()[0]; const Value thing2_22868 = c.fn->held_()[1]; const double X_22944 = num(c.fn->held_()[2]); const double z_22946 = num(c.fn->held_()[3]); const double sd_22947 = num(c.fn->held_()[4]); const Value seen2_22866 = c.fn->held_()[5]; const Value K_22856 = c.fn->held_()[6]; const Value Q_22857 = c.fn->held_()[7];   
const Value t44674 = listOf(({ const Value t44673 = get(st4_22858, NM(387), SITE(28266)); truthy(t44673) ? t44673 : listed({Value(4.0), Value(7.0)}); })); Value a2_22952 = element(t44674, 0.0); Value b_22953 = element(t44674, 1.0);
(void)({ Value t44675 = add(a2_22952, Value(Jmod(sd_22947, ((num(b_22953) - num(a2_22952)) + 1.0)))); Value t44676 = add(add(a2_22952, Value(2.0)), Value(Jmod(sd_22947, 5.0))); f2632(TX(394), Value(X_22944), Value(z_22946), t44675, t44676, Value(sd_22947), get(G.TOWER_1819, NM(387), SITE(28267)), seen2_22866, K_22856, Q_22857); });
return undefined;
}
// function 64315
Value w2790(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t46695[] = {Value(0.014)}; call(G.space_1919, undefined, t46695, uint32_t(1)); });
}
// hi 65740
Value f2838(double X_24230, Value Y_24204, Value N8_24200, Value dx_24202, Value i0_24199) { Globals& G = *now_; 
Value j_24231 = f2837(X_24230, dx_24202, i0_24199, N8_24200); double a2_24232 = double(i32(num(j_24231)) | i32(0.0));
return ({ const Value t47709[] = {element(Y_24204, a2_24232), element(Y_24204, Jmin((num(N8_24200) - 1.0), (a2_24232 + 1.0))), Value((num(j_24231) - a2_24232))}; call(G.mix_25, undefined, t47709, uint32_t(3)); });
}
// own8 66553
double f2876(double j_24514, Value K_24497) { Globals& G = *now_; 
return double(i32((num(({ const Value t48204[] = {get(get(K_24497, NM(308), SITE(30495)), NM(296), SITE(30496)), Value(3701.0), Value(j_24514)}; call(G.hash_28, undefined, t48204, uint32_t(3)); })) * 5.0)) | i32(0.0));
}
// function 69081
Value w2981(const Call& c) { (void)c;   const Value z_25135 = c.fn->held_()[0]; const double ha_25146 = num(c.fn->held_()[1]); const double hb_25147 = num(c.fn->held_()[2]); const Value a2_25144 = c.fn->held_()[3]; const Value b_25145 = c.fn->held_()[4];  Value v_25157 = c[0]; 
return listed({element(v_25157, 0.0), element(v_25157, 1.0), Value((num(z_25135) - num(f2980(element(v_25157, 0.0), ha_25146, hb_25147, a2_25144, b_25145))))});
}
// function 69101
Value w2987(const Call& c) { (void)c;   const Value q2_25181 = c.fn->held_()[0]; const double nl_25186 = num(c.fn->held_()[1]);  Value __25196 = c[0]; Value i_25197 = c[1]; 
return ({ Value t49962 = get(q2_25181, NM(728), SITE(31915)); add(t49962, Value(({ Value t49961 = get(q2_25181, NM(103), SITE(31916)); (num(t49961) * (truthy(({ const Value t49960 = get(q2_25181, NM(40), SITE(31917)); !truthy(t49960) ? t49960 : Value(less(get(q2_25181, NM(32), SITE(31918)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_25197)) / nl_25186)))) : (num(i_25197) / nl_25186))); }))); });
}
// function 69973
Value w3117(const Call& c) { (void)c;     Value a2_25915 = c[0]; Value b_25916 = c[1]; 
return Value(({ Value t50828 = element(b_25916, 0.0); (num(t50828) - num(element(a2_25915, 0.0))); }));
}
// across 70217
Value w3123(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP_2161;
}
// function 74282
Value w3215(const Call& c) { (void)c;   const double w_26488 = num(c.fn->held_()[0]);  Value __26501 = c[0]; Value q2_26502 = c[1]; 
return listed({listed({Value(0.6), Value((1.2 + (num(q2_26502) * 0.43)))}), listed({Value((w_26488 - 0.6)), Value((1.2 + (num(q2_26502) * 0.43)))})});
}
// foot7 77763
Value f3311(Value K2_27252, Value P15_27253, Value glow_2_27254, Value k_27215, Value W6_27213, Value H5_27214, Value tops2_27223) { Globals& G = *now_; 
if (equal(k_27215, Value(6.0))) {
for (Walk t53359(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t53359.next();) { const Value t53360 = listOf(t53359.now()); Value a2_27255 = element(t53360, 0.0); Value h4_27256 = element(t53360, 1.0);
{
double w_27257 = 0.32; double d_27258 = ((w_27257 * 0.3) * num(W6_27213));
(void)({ const Value t53361[] = {K2_27252, P15_27253, listed({listed({Value((num(W6_27213) * num(a2_27255))), Value(0.0)}), listed({Value((num(W6_27213) * num(a2_27255))), Value(((num(H5_27214) * num(h4_27256)) - d_27258))}), listed({Value((num(W6_27213) * num(add(a2_27255, Value((w_27257 * 0.2)))))), Value((num(H5_27214) * num(h4_27256)))}), listed({Value((num(W6_27213) * num(add(a2_27255, Value((w_27257 * 0.8)))))), Value((num(H5_27214) * num(h4_27256)))}), listed({Value((num(W6_27213) * num(add(a2_27255, Value(w_27257))))), Value(((num(H5_27214) * num(h4_27256)) - d_27258))}), listed({Value((num(W6_27213) * num(add(a2_27255, Value(w_27257))))), Value(0.0)})}), glow_2_27254, Value(0.42)}; call(G.LIT3_2456, undefined, t53361, uint32_t(5)); });
}
}
} else {
(void)({ const Value t53362[] = {K2_27252, P15_27253, ({ Arr* t53363 = array(3); t53363->push(listed({Value(0.0), Value(0.0)})); spread(t53363, ({ const Value t53364 = tops2_27223; ({ const Value t53365[] = {Value(function(w3312, "", 1, {W6_27213, H5_27214}, 2))}; invoke(t53364, NM(41), SITE(34078), t53365, uint32_t(1)); }); })); t53363->push(listed({W6_27213, Value(0.0)})); Value{t53363}; }), glow_2_27254, Value(0.42)}; call(G.LIT3_2456, undefined, t53362, uint32_t(5)); });
}
return undefined;
}
// function 77806
Value w3323(const Call& c) { (void)c;   const double X_27300 = num(c.fn->held_()[0]); const Value W6_27301 = c.fn->held_()[1];  Value t_27307 = c[0]; 
return Value(((X_27300 > (num(get(t_27307, NM(283), SITE(34153))) - 160.0)) && ({ Value t53440 = add(Value(X_27300), W6_27301); less(t53440, add(get(t_27307, NM(85), SITE(34154)), Value(200.0)), 0); })));
}
// skyrow 82564
Value f3387(Value K_27729, Value zr_27730) { Globals& G = *now_; 
if (!truthy(({ const Value t54509 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t54510[] = {zr_27730}; invoke(t54509, NM(401), SITE(34771), t54510, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_27731 = ({ const Value t54512 = get(({ Value t54511 = get(K_27729, NM(487), SITE(34772)); element(t54511, get(K_27729, NM(488), SITE(34773))); }), NM(1656), SITE(34774)); truthy(t54512) ? t54512 : Value(0.0); }); Value B8_27732 = ({ const Value t54514 = get(({ Value t54513 = get(K_27729, NM(487), SITE(34775)); element(t54513, get(K_27729, NM(490), SITE(34776))); }), NM(1656), SITE(34777)); truthy(t54514) ? t54514 : Value(0.0); });
if ((!truthy(A3_27731) && !truthy(B8_27732))) {
return undefined;
}
Value sd_27733 = get(get(K_27729, NM(308), SITE(34778)), NM(296), SITE(34779)); Value L2_27734 = get(K_27729, NM(97), SITE(34780)); Value set7_27735 = element(made(SHAPE(530), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_27730); const Value t54515 = listOf(set7_27735); Value z_27736 = element(t54515, 0.0); Value G14_27737 = element(t54515, 1.0); Value lo_27738 = element(t54515, 2.0); Value hi_27739 = element(t54515, 3.0); double m3_27741 = ({ Value t54516 = get(K_27729, NM(101), SITE(34781)); (num(t54516) / num(add(z_27736, get(K_27729, NM(409), SITE(34782))))); }); Value xl_27742 = ({ const Value t54517 = K_27729; ({ const Value t54518[] = {get(K_27729, NM(283), SITE(34783)), z_27736}; invoke(t54517, NM(419), SITE(34784), t54518, uint32_t(2)); }); }); double a2_27743 = (std::floor((({ Value t54519 = get(K_27729, NM(283), SITE(34785)); (num(t54519) - ((num(xl_27742) - num(get(get(K_27729, NM(259), SITE(34786)), NM(0), SITE(34787)))) / m3_27741)); }) / num(G14_27737))) - 1.0); double b_27744 = (std::ceil((num(({ Value t54520 = get(K_27729, NM(283), SITE(34788)); add(t54520, Value(((num(get(K_27729, NM(422), SITE(34789))) - num(xl_27742)) / m3_27741))); })) / num(G14_27737))) + 1.0);
double mid6_27745 = 0.0;
{ Box* g_27752 = box(Value(a2_27743));
for (bool t54521 = false;; t54521 = true) { if (t54521) { g_27752 = box(g_27752->v); (g_27752->v = Value((num(g_27752->v) + 1.0)));
 } if (!less(g_27752->v, Value(b_27744), 2)) break;
{
Value r_27753 = Value(function(w3389, "r", 1, {sd_27733, zr_27730, Value(reinterpret_cast<uint64_t>(g_27752), 0)}, 2)); double X_27754 = (num(({ Value t54522 = g_27752->v; add(t54522, Value((0.3 * num(f3389(Value(1.0), sd_27733, zr_27730, g_27752))))); })) * num(G14_27737)); double W6_27755 = (num(G14_27737) * (0.42 + (0.4 * num(f3389(Value(2.0), sd_27733, zr_27730, g_27752))))); Value crowd4_27756 = (less(zr_27730, Value(1000.0), 0) ? Value(0.5) : ({ const Value t54523[] = {({ const Value t54524[] = {sd_27733, Value(1921.0), Value((X_27754 / (num(z_27736) * 1.6)))}; call(G.noise_29, undefined, t54524, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_27, undefined, t54523, uint32_t(3)); }));
if (((f3388(X_27754, K_27729, zr_27730) < 0.6) || ({ Value t54525 = f3389(Value(0.0), sd_27733, zr_27730, g_27752); less(t54525, Value((0.35 + (0.6 * num(crowd4_27756)))), 1); }))) {
continue;
}
double H5_27757 = ({ Value t54527 = ({ const Value t54526[] = {lo_27738, hi_27739, Value(Jpow(num(f3389(Value(3.0), sd_27733, zr_27730, g_27752)), 1.5))}; call(G.mix_25, undefined, t54526, uint32_t(3)); }); (num(t54527) * (0.55 + (0.45 * num(crowd4_27756)))); }); Value x_27758 = ({ const Value t54528 = K_27729; ({ const Value t54529[] = {Value(X_27754), z_27736}; invoke(t54528, NM(419), SITE(34790), t54529, uint32_t(2)); }); }); Value y_27759 = add(({ const Value t54530 = K_27729; ({ const Value t54531[] = {({ const Value t54532 = get(K_27729, NM(287), SITE(34791)); ({ const Value t54533[] = {Value((X_27754 + (W6_27755 / 2.0))), z_27736}; invoke(t54532, NM(6), SITE(34792), t54533, uint32_t(2)); }); }), z_27736}; invoke(t54530, NM(420), SITE(34793), t54531, uint32_t(2)); }); }), Value(2.0));
(mid6_27745 = (mid6_27745 + 1.0));
if ((less(x_27758, add(get(K_27729, NM(422), SITE(34794)), Value(20.0)), 1) || ({ Value t54534 = add(x_27758, Value((W6_27755 * m3_27741))); less(t54534, Value((num(get(get(K_27729, NM(259), SITE(34795)), NM(0), SITE(34796))) - 20.0)), 0); }))) {
continue;
}
Value mk_27760 = Value(function(w3390, "mk", 1, {x_27758, y_27759, Value(m3_27741), z_27736, L2_27734, zr_27730, r_27753}, 2));
if (less(zr_27730, Value(480.0), 2)) {
{
(void)({ const Value t54535 = K_27729; ({ const Value t54536[] = {glue({TX(2073), zr_27730, TX(255), g_27752->v}), x_27758, y_27759, Value(m3_27741), listed({Value((-2.0)), Value((H5_27757 + 6.0)), Value((W6_27755 + 3.0)), Value(31.0)}), Value(function(w3391, "", 2, {Value(W6_27755), Value(H5_27757), r_27753, Value(reinterpret_cast<uint64_t>(g_27752), 0), zr_27730, sd_27733}, 2)), mk_27760}; invoke(t54535, NM(108), SITE(34797), t54536, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t54537 = K_27729; ({ const Value t54538[] = {glue({TX(2073), zr_27730, TX(255), g_27752->v}), x_27758, y_27759, Value(m3_27741), listed({Value(((-3.0) / m3_27741)), Value((H5_27757 + (3.0 / m3_27741))), Value((W6_27755 + (3.0 / m3_27741))), Value(10.0)}), Value(function(w3392, "", 2, {r_27753, Value(H5_27757), Value(W6_27755), L2_27734, Value(reinterpret_cast<uint64_t>(g_27752), 0), Value(m3_27741), sd_27733, zr_27730}, 2)), mk_27760}; invoke(t54537, NM(108), SITE(34798), t54538, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t54540 = ({ const double t54539 = mid6_27745; !truthy(t54539) ? Value(t54539) : Value(less(get(L2_27734, NM(79), SITE(34799)), Value(0.05), 1)); }); !truthy(t54540) ? t54540 : Value(less(zr_27730, Value(900.0), 3)); }))) {
{
Value y_27779 = ({ const Value t54541 = K_27729; ({ const Value t54542[] = {({ const Value t54543 = get(K_27729, NM(287), SITE(34800)); ({ const Value t54544[] = {get(K_27729, NM(283), SITE(34801)), z_27736}; invoke(t54543, NM(6), SITE(34802), t54544, uint32_t(2)); }); }), z_27736}; invoke(t54541, NM(420), SITE(34803), t54542, uint32_t(2)); }); }); double al_27780 = ({ double t54546 = ({ Value t54545 = get(L2_27734, NM(79), SITE(34804)); (num(t54545) * Jmin(1.0, (mid6_27745 / 6.0))); }); (t54546 * (less(zr_27730, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_27781 = get(K_27729, NM(127), SITE(34805)); Value g_27782 = ({ const Value t54547 = c2_27781; ({ const Value t54548[] = {Value(0.0), Value((num(y_27779) - 90.0)), Value(0.0), add(y_27779, Value(6.0))}; invoke(t54547, NM(66), SITE(34806), t54548, uint32_t(4)); }); });
(void)({ const Value t54549 = g_27782; ({ const Value t54550[] = {Value(0.0), ({ const Value t54551 = K_27729; ({ const Value t54552[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t54551, NM(359), SITE(34807), t54552, uint32_t(2)); }); })}; invoke(t54549, NM(68), SITE(34808), t54550, uint32_t(2)); }); });
(void)({ const Value t54553 = g_27782; ({ const Value t54554[] = {Value(1.0), ({ const Value t54555 = K_27729; ({ const Value t54556[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_27780)}; invoke(t54555, NM(359), SITE(34809), t54556, uint32_t(2)); }); })}; invoke(t54553, NM(68), SITE(34810), t54554, uint32_t(2)); }); });
(void)({ const Value t54557 = g_27782; set(c2_27781, NM(49), t54557, SITE(34811)); t54557; });
(void)({ const Value t54558 = c2_27781; ({ const Value t54559[] = {get(get(K_27729, NM(259), SITE(34812)), NM(0), SITE(34813)), Value((num(y_27779) - 90.0)), Value(({ Value t54560 = get(K_27729, NM(422), SITE(34814)); (num(t54560) - num(get(get(K_27729, NM(259), SITE(34815)), NM(0), SITE(34816)))); })), Value(96.0)}; invoke(t54558, NM(73), SITE(34817), t54559, uint32_t(4)); }); });
}
}
return undefined;
}
// l 83340
Value f3416(double y_27878, double k_27879, double x_27873, double r_27874, Value s2_27875, Value P14_27871, Value wood4_27876) { Globals& G = *now_; 
Value t_27880 = Value(array());
{ double i_27881 = 0.0;
for (; (i_27881 <= 18.0); (i_27881 = (i_27881 + 1.0))) {
{
double u_27882 = (((i_27881 / 18.0) * 2.0) - 1.0); double a2_27883 = (x_27873 + (u_27882 * r_27874));
(void)({ const Value t54823 = t_27880; ({ const Value t54824[] = {listed({listed({Value((a2_27883 + (0.2 * (num(({ const Value t54825[] = {s2_27875, Value(i_27881), Value(k_27879)}; call(G.hash_28, undefined, t54825, uint32_t(3)); })) - 0.5)))), Value((y_27878 * (1.0 - (u_27882 * u_27882))))}), listed({Value((a2_27883 + (0.35 * (num(({ const Value t54826[] = {s2_27875, Value(i_27881), Value((k_27879 + 1.0))}; call(G.hash_28, undefined, t54826, uint32_t(3)); })) - 0.5)))), Value((((y_27878 * (1.0 - (u_27882 * u_27882))) + 1.0) + (0.4 * num(({ const Value t54827[] = {s2_27875, Value(i_27881), Value((k_27879 + 2.0))}; call(G.hash_28, undefined, t54827, uint32_t(3)); })))))})})}; invoke(t54823, NM(5), SITE(34977), t54824, uint32_t(1)); }); });
}
} }
(void)({ const Value t54828 = P14_27871; ({ const Value t54829[] = {t_27880, wood4_27876, Value(Jmax(1.0, (0.1 * num(get(P14_27871, NM(361), SITE(34978))))))}; invoke(t54828, NM(372), SITE(34979), t54829, uint32_t(3)); }); });
(void)({ const Value t54830 = P14_27871; ({ const Value t54831[] = {listed({listed({listed({Value((x_27873 - r_27874)), Value(0.7)}), listed({Value((x_27873 - (r_27874 * 0.5))), Value((0.7 + (y_27878 * 0.75)))}), listed({Value(x_27873), Value((0.7 + y_27878))}), listed({Value((x_27873 + (r_27874 * 0.5))), Value((0.7 + (y_27878 * 0.75)))}), listed({Value((x_27873 + r_27874)), Value(0.7)})})}), wood4_27876, Value(Jmax(1.0, (0.09 * num(get(P14_27871, NM(361), SITE(34980))))))}; invoke(t54830, NM(372), SITE(34981), t54831, uint32_t(3)); }); });
return undefined;
}
// r 86333
Value f3530(double e_28797, Value sd_28783, Value z_28771, Box* i_28789) { Globals& G = *now_; 
return ({ const Value t56624[] = {sd_28783, add(add(Value(2340.0), z_28771), Value(e_28797)), i_28789->v}; call(G.hash_28, undefined, t56624, uint32_t(3)); });
}
// railway 86660
Value f3555(Value K_29008, Value t_29009) { Globals& G = *now_; 
const Value t57186 = K_29008; needObject(t57186); Value c2_29010 = get(t57186, NM(127), SITE(36401)); Value L2_29011 = get(t57186, NM(97), SITE(36402)); Value css11_29012 = get(t57186, NM(359), SITE(36403)); Value world_29013 = get(t57186, NM(308), SITE(36404)); Value PX_29014 = get(t57186, NM(419), SITE(36405)); Value PY_29015 = get(t57186, NM(420), SITE(36406)); Value f3_29016 = get(t57186, NM(101), SITE(36407)); Value dz_29017 = get(t57186, NM(409), SITE(36408)); Value time_29018 = get(t57186, NM(90), SITE(36409)); double z_29019 = 57.0; double m3_29020 = (num(f3_29016) / num(add(Value(z_29019), dz_29017))); Value a2_29021 = add(get(t_29009, NM(283), SITE(36410)), Value(170.0)); double b_29022 = (num(get(t_29009, NM(85), SITE(36411))) - 190.0); double len_29023 = (b_29022 - num(a2_29021)); Value mat5_29024 = ({ const Value t57187[] = {K_29008}; call(G.near6_1563, undefined, t57187, uint32_t(1)); }); Value ink_29025 = ({ const Value t57188 = K_29008; ({ const Value t57189[] = {get(K_29008, NM(92), SITE(36412)), Value(0.7)}; invoke(t57188, NM(359), SITE(36413), t57189, uint32_t(2)); }); }); Value con_29026 = ({ const Value t57190[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_29024, undefined, t57190, uint32_t(1)); }); Value dk_29027 = ({ const Value t57191[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_29024, undefined, t57191, uint32_t(1)); }); double x02_29029 = Jmax(num(a2_29021), (num(get(K_29008, NM(306), SITE(36414))) - 40.0)); double x12_29030 = Jmin(b_29022, num(add(get(K_29008, NM(307), SITE(36415)), Value(40.0))));
if ((x12_29030 < x02_29029)) {
return undefined;
}
(void)({ const double t57192 = 0.9; set(c2_29010, NM(147), Value(t57192), SITE(36416)); t57192; });
{ double i_29038 = std::ceil(((x02_29029 - 30.0) / 30.0));
for (; (i_29038 <= ((x12_29030 + 30.0) / 30.0)); (i_29038 = (i_29038 + 1.0))) {
{
double X_29039 = (i_29038 * 30.0);
if ((less(Value(X_29039), a2_29021, 0) || (X_29039 > b_29022))) {
continue;
}
Value P14_29040 = ({ const Value t57194[] = {K_29008, ({ const Value t57195[] = {Value(X_29039), Value(z_29019)}; call(PX_29014, undefined, t57195, uint32_t(2)); }), add(({ const Value t57196[] = {({ const Value t57197 = world_29013; ({ const Value t57198[] = {Value(X_29039)}; invoke(t57197, NM(481), SITE(36417), t57198, uint32_t(1)); }); }), Value(z_29019)}; call(PY_29015, undefined, t57196, uint32_t(2)); }), Value(1.0)), Value(m3_29020), ink_29025}; call(G.pen3_1566, undefined, t57194, uint32_t(5)); });
(void)({ const Value t57199 = P14_29040; ({ const Value t57200[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK2_2726 - 3.0))}), listed({Value((-2.6)), Value((G.DECK2_2726 - 1.6))}), listed({Value(2.6), Value((G.DECK2_2726 - 1.6))}), listed({Value(0.8), Value((G.DECK2_2726 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_29026}; invoke(t57199, NM(129), SITE(36418), t57200, uint32_t(2)); }); });
if (less(({ const Value t57201[] = {get(world_29013, NM(296), SITE(36419)), Value(2470.0), Value(i_29038)}; call(G.hash_28, undefined, t57201, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t57202 = P14_29040; ({ const Value t57203[] = {({ const Value t57204[] = {Value(double(i32(i_29038) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob_1580, undefined, t57204, uint32_t(7)); }), ({ const Value t57205[] = {listed({Value(88.0), Value(122.0), Value(62.0)})}; call(mat5_29024, undefined, t57205, uint32_t(1)); }), Value(false)}; invoke(t57202, NM(129), SITE(36420), t57203, uint32_t(3)); }); });
}
}
} }
double n3_29031 = 4.0; double car3_29032 = 21.6; double cycle_29033 = (2.0 * ((len_29023 / 14.0) + 26.0)); double way2_29034 = ((len_29023 - 90.0) / 14.0);
for (Walk t57206(listed({Value(0.0), Value(1.0)})); t57206.next();) { Value k2_29041 = t57206.now();
{
double u_29042 = Jmod((Jmod(num(add(time_29018, Value(((num(k2_29041) * cycle_29033) * 0.47)))), cycle_29033) + cycle_29033), cycle_29033); double half5_29043 = (cycle_29033 / 2.0); double v_29044 = ((u_29042 < half5_29043) ? u_29042 : (u_29042 - half5_29043)); double dir_29045 = ((u_29042 < half5_29043) ? 1.0 : (-1.0)); Value p_29046 = ({ const Value t57207[] = {Value(v_29044), Value(13.0), Value((13.0 + way2_29034))}; call(G.ease_27, undefined, t57207, uint32_t(3)); }); Value X_29047 = ({ Value t57208 = add(a2_29021, Value(45.0)); add(t57208, Value((num(((dir_29045 > 0.0) ? p_29046 : Value((1.0 - num(p_29046))))) * (len_29023 - 90.0)))); }); Value q2_29048 = (truthy(k2_29041) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_29049 = 0.0;
for (; (e_29049 < n3_29031); (e_29049 = (e_29049 + 1.0))) {
{
Value Xc_29050 = add(X_29047, Value(((dir_29045 * (1.5 - e_29049)) * (car3_29032 + 0.5)))); Value x_29051 = ({ const Value t57210[] = {Xc_29050, Value(z_29019)}; call(PX_29014, undefined, t57210, uint32_t(2)); });
if ((less(x_29051, Value((num(get(get(K_29008, NM(259), SITE(36421)), NM(0), SITE(36422))) - (car3_29032 * m3_29020))), 0) || less(x_29051, add(get(K_29008, NM(422), SITE(36423)), Value((car3_29032 * m3_29020))), 1))) {
continue;
}
Value P14_29052 = ({ const Value t57211[] = {K_29008, x_29051, Value(({ double t57212 = f3556(Xc_29050, PY_29015, world_29013, z_29019, m3_29020); (t57212 - ((0.5 + (num(k2_29041) * 0.2)) * m3_29020)); })), Value(m3_29020), ink_29025, Value(dir_29045)}; call(G.pen3_1566, undefined, t57211, uint32_t(6)); });
(void)({ const Value t57213 = P14_29052; ({ const Value t57214[] = {Value(((-car3_29032) / 2.0)), Value(0.3), Value(car3_29032), Value(3.1), ({ const Value t57215[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_29024, undefined, t57215, uint32_t(1)); })}; invoke(t57213, NM(259), SITE(36424), t57214, uint32_t(5)); }); });
(void)({ const Value t57216 = P14_29052; ({ const Value t57217[] = {Value(((-car3_29032) / 2.0)), Value(0.5), Value(car3_29032), Value(0.5), ({ const Value t57218[] = {q2_29048}; call(mat5_29024, undefined, t57218, uint32_t(1)); }), Value(false)}; invoke(t57216, NM(259), SITE(36425), t57217, uint32_t(6)); }); });
if (!truthy(e_29049)) {
(void)({ const Value t57219 = P14_29052; ({ const Value t57220[] = {listed({listed({Value(((car3_29032 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_29032 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_29032 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_29032 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t57221[] = {q2_29048}; call(mat5_29024, undefined, t57221, uint32_t(1)); })}; invoke(t57219, NM(129), SITE(36426), t57220, uint32_t(2)); }); });
}
Value w_29053 = ({ const Value t57222 = K_29008; ({ const Value t57223[] = {({ const Value t57224 = K_29008; ({ const Value t57225[] = {({ const Value t57226 = L2_29011; ({ const Value t57227[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t57226, NM(393), SITE(36427), t57227, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L2_29011, NM(79), SITE(36428)))))}; invoke(t57224, NM(360), SITE(36429), t57225, uint32_t(3)); }); })}; invoke(t57222, NM(359), SITE(36430), t57223, uint32_t(1)); }); });
(void)({ const Value t57228 = c2_29010; invoke(t57228, NM(148), SITE(36431), nullptr, uint32_t(0)); });
{ double j_29054 = 0.0;
for (; (j_29054 < 7.0); (j_29054 = (j_29054 + 1.0))) {
(void)({ const Value t57230 = c2_29010; ({ const Value t57231[] = {Value((num(({ const Value t57232 = P14_29052; ({ const Value t57233[] = {Value(((((-car3_29032) / 2.0) + 1.0) + (j_29054 * 2.9)))}; invoke(t57232, NM(300), SITE(36432), t57233, uint32_t(1)); }); })) - ((dir_29045 < 0.0) ? (2.1 * m3_29020) : 0.0))), ({ const Value t57234 = P14_29052; ({ const Value t57235[] = {Value(2.8)}; invoke(t57234, NM(367), SITE(36433), t57235, uint32_t(1)); }); }), Value((2.1 * m3_29020)), Value((1.35 * m3_29020))}; invoke(t57230, NM(391), SITE(36434), t57231, uint32_t(4)); }); });
} }
(void)({ const Value t57236 = w_29053; set(c2_29010, NM(49), t57236, SITE(36435)); t57236; });
(void)({ const Value t57237 = c2_29010; invoke(t57237, NM(74), SITE(36436), nullptr, uint32_t(0)); });
if ((less(get(L2_29011, NM(79), SITE(36437)), Value(0.01), 1) && !truthy(e_29049))) {
(void)({ const Value t57238[] = {K_29008, ({ const Value t57239 = P14_29052; ({ const Value t57240[] = {Value((car3_29032 / 2.0))}; invoke(t57239, NM(300), SITE(36438), t57240, uint32_t(1)); }); }), ({ const Value t57241 = P14_29052; ({ const Value t57242[] = {Value(1.0)}; invoke(t57241, NM(367), SITE(36439), t57242, uint32_t(1)); }); }), Value((3.0 * m3_29020)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L2_29011, NM(79), SITE(36440)))))}; call(G.glow_1567, undefined, t57238, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t57243 = c2_29010; invoke(t57243, NM(148), SITE(36441), nullptr, uint32_t(0)); });
Value l_29035 = Value(array());
{ double X_29055 = x02_29029;
for (; (X_29055 < x12_29030); (void)(X_29055 = (X_29055 + 12.0))) {
(void)({ const Value t57245 = l_29035; ({ const Value t57246[] = {Value(X_29055)}; invoke(t57245, NM(5), SITE(36442), t57246, uint32_t(1)); }); });
} }
(void)({ const Value t57247 = l_29035; ({ const Value t57248[] = {Value(x12_29030)}; invoke(t57247, NM(5), SITE(36443), t57248, uint32_t(1)); }); });
(void)({ const Value t57249 = l_29035; ({ const Value t57250[] = {Value(function(w3557, "", 2, {c2_29010, PX_29014, Value(z_29019), Value(m3_29020), PY_29015, world_29013}, 2))}; invoke(t57249, NM(12), SITE(36444), t57250, uint32_t(1)); }); });
for (Walk t57251(({ const Value t57253 = ({ const Value t57252 = l_29035; invoke(t57252, NM(358), SITE(36445), nullptr, uint32_t(0)); }); invoke(t57253, NM(160), SITE(36446), nullptr, uint32_t(0)); })); t57251.next();) { Value X_29058 = t57251.now();
(void)({ const Value t57254 = c2_29010; ({ const Value t57255[] = {({ const Value t57256[] = {X_29058, Value(z_29019)}; call(PX_29014, undefined, t57256, uint32_t(2)); }), Value((f3556(X_29058, PY_29015, world_29013, z_29019, m3_29020) + (1.7 * m3_29020)))}; invoke(t57254, NM(62), SITE(36447), t57255, uint32_t(2)); }); });
}
(void)({ const Value t57257 = c2_29010; invoke(t57257, NM(158), SITE(36448), nullptr, uint32_t(0)); });
(void)({ const Value t57258 = con_29026; set(c2_29010, NM(49), t57258, SITE(36449)); t57258; });
(void)({ const Value t57259 = c2_29010; invoke(t57259, NM(74), SITE(36450), nullptr, uint32_t(0)); });
(void)({ const Value t57260 = ink_29025; set(c2_29010, NM(146), t57260, SITE(36451)); t57260; });
(void)({ const Value t57261 = c2_29010; invoke(t57261, NM(150), SITE(36452), nullptr, uint32_t(0)); });
(void)({ const Value t57262 = c2_29010; invoke(t57262, NM(148), SITE(36453), nullptr, uint32_t(0)); });
(void)({ const Value t57263 = l_29035; ({ const Value t57264[] = {Value(function(w3558, "", 2, {c2_29010, PX_29014, Value(z_29019), Value(m3_29020), PY_29015, world_29013}, 2))}; invoke(t57263, NM(12), SITE(36454), t57264, uint32_t(1)); }); });
(void)({ const Value t57266 = ({ const Value t57265[] = {K_29008, Value(0.3)}; call(G.shade6_2705, undefined, t57265, uint32_t(2)); }); set(c2_29010, NM(146), t57266, SITE(36455)); t57266; });
(void)({ const Value t57267 = c2_29010; invoke(t57267, NM(150), SITE(36456), nullptr, uint32_t(0)); });
double k_29036 = Jmax(2.0, (Jround((len_29023 / 1100.0)) + 1.0));
{ double i_29061 = 0.0;
for (; (i_29061 < k_29036); (i_29061 = (i_29061 + 1.0))) {
{
Value X_29062 = ({ Value t57270 = add(a2_29021, Value((G.STOPS_2727 / 2.0))); add(t57270, Value((({ double t57269 = (len_29023 - G.STOPS_2727); (t57269 * i_29061); }) / (k_29036 - 1.0)))); }); Value x_29063 = ({ const Value t57271[] = {X_29062, Value(z_29019)}; call(PX_29014, undefined, t57271, uint32_t(2)); }); double h4_29064 = (G.STOPS_2727 / 2.0);
if ((less(x_29063, Value((num(get(get(K_29008, NM(259), SITE(36457)), NM(0), SITE(36458))) - (h4_29064 * m3_29020))), 0) || less(x_29063, add(get(K_29008, NM(422), SITE(36459)), Value((h4_29064 * m3_29020))), 1))) {
continue;
}
Value P14_29065 = ({ const Value t57272[] = {K_29008, x_29063, ({ const Value t57273[] = {({ const Value t57274 = world_29013; ({ const Value t57275[] = {X_29062}; invoke(t57274, NM(481), SITE(36460), t57275, uint32_t(1)); }); }), Value(z_29019)}; call(PY_29015, undefined, t57273, uint32_t(2)); }), Value(m3_29020), ink_29025}; call(G.pen3_1566, undefined, t57272, uint32_t(5)); }); double D9_29066 = G.DECK2_2726;
(void)({ const Value t57276 = P14_29065; ({ const Value t57277[] = {Value((-h4_29064)), Value((D9_29066 - 1.8)), Value(G.STOPS_2727), Value(3.0), ({ const Value t57278[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_29024, undefined, t57278, uint32_t(1)); })}; invoke(t57276, NM(259), SITE(36461), t57277, uint32_t(5)); }); });
(void)({ const Value t57279 = P14_29065; ({ const Value t57280[] = {listed({listed({Value(((-h4_29064) - 1.0)), Value((D9_29066 + 5.4))}), listed({Value(((-h4_29064) * 0.5)), Value((D9_29066 + 7.6)), Value(0.0), Value((D9_29066 + 7.6))}), listed({Value((h4_29064 * 0.5)), Value((D9_29066 + 7.6)), Value((h4_29064 + 1.0)), Value((D9_29066 + 5.4))}), listed({Value((h4_29064 * 0.5)), Value((D9_29066 + 6.7)), Value(0.0), Value((D9_29066 + 6.7))}), listed({Value(((-h4_29064) * 0.5)), Value((D9_29066 + 6.7)), Value(((-h4_29064) - 1.0)), Value((D9_29066 + 5.4))})}), ({ const Value t57281[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_29024, undefined, t57281, uint32_t(1)); })}; invoke(t57279, NM(596), SITE(36462), t57280, uint32_t(2)); }); });
(void)({ const Value t57282 = P14_29065; ({ const Value t57283[] = {({ const Value t57284 = global(NM(319), SITE(36463)); ({ const Value t57285[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w3559, "", 2, {Value(h4_29064), Value(D9_29066)}, 2))}; invoke(t57284, NM(320), SITE(36464), t57285, uint32_t(2)); }); }), ({ const Value t57286[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_29024, undefined, t57286, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_29020)))}; invoke(t57282, NM(372), SITE(36465), t57283, uint32_t(3)); }); });
(void)({ const Value t57287 = P14_29065; ({ const Value t57288[] = {Value((-6.0)), Value((D9_29066 - 0.9)), Value(12.0), Value(1.4), ({ const Value t57289[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_29024, undefined, t57289, uint32_t(1)); })}; invoke(t57287, NM(259), SITE(36466), t57288, uint32_t(5)); }); });
(void)({ const Value t57290 = P14_29065; ({ const Value t57291[] = {({ Value t57293 = listed({TX(2104), TX(2105), TX(2106), TX(2107), TX(2108)}); element(t57293, Jmod(({ double t57292 = i_29061; (t57292 + std::floor((num(get(t_29009, NM(283), SITE(36467))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_29066 - 0.62)), Value(0.85), ({ const Value t57294[] = {G.WHITE24_2700, Value(0.95)}; call(css11_29012, undefined, t57294, uint32_t(2)); })}; invoke(t57290, NM(60), SITE(36468), t57291, uint32_t(5)); }); });
for (Walk t57295(listed({Value((-1.0)), Value(1.0)})); t57295.next();) { Value d_29069 = t57295.now();
{
(void)({ const Value t57296 = P14_29065; ({ const Value t57297[] = {listed({listed({Value(((num(d_29069) * h4_29064) * 0.72)), Value((D9_29066 - 1.8))}), listed({Value((num(d_29069) * ((h4_29064 * 0.72) + 2.4))), Value((D9_29066 - 1.8))}), listed({Value((num(d_29069) * ((h4_29064 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_29069) * ((h4_29064 * 0.72) - 12.4))), Value(0.0)})}), dk_29027}; invoke(t57296, NM(129), SITE(36469), t57297, uint32_t(2)); }); });
}
}
if (less(get(L2_29011, NM(79), SITE(36470)), Value(0.01), 1)) {
(void)({ const Value t57298[] = {K_29008, P14_29065, ({ const Value t57299 = global(NM(319), SITE(36471)); ({ const Value t57300[] = {made(SHAPE(14), {Value(8.0)}), Value(function(w3560, "", 2, {Value(h4_29064), Value(D9_29066)}, 2))}; invoke(t57299, NM(320), SITE(36472), t57300, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_1616, undefined, t57298, uint32_t(6)); });
}
{ double e_29072 = 0.0;
for (; (e_29072 < 5.0); (e_29072 = (e_29072 + 1.0))) {
if (less(({ const Value t57302[] = {Value(i_29061), Value(e_29072), Value(double(i32(num(get(t_29009, NM(283), SITE(36473)))) | i32(0.0)))}; call(G.hash_28, undefined, t57302, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t57303 = P14_29065; ({ const Value t57304[] = {listed({listed({listed({Value((((-h4_29064) + 8.0) + (e_29072 * 10.0))), Value((D9_29066 + 1.2))}), listed({Value((((-h4_29064) + 8.0) + (e_29072 * 10.0))), Value((D9_29066 + 2.4))})})}), ({ const Value t57305[] = {({ Value t57306 = G.FRUIT2_1618; element(t57306, e_29072); })}; call(mat5_29024, undefined, t57305, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_29020)))}; invoke(t57303, NM(372), SITE(36474), t57304, uint32_t(3)); }); });
(void)({ const Value t57307 = P14_29065; ({ const Value t57308[] = {Value((((-h4_29064) + 8.0) + (e_29072 * 10.0))), Value((D9_29066 + 2.6)), Value(0.14), ({ const Value t57309[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_29024, undefined, t57309, uint32_t(1)); }), Value(false)}; invoke(t57307, NM(130), SITE(36475), t57308, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// r 90812
Value f3616(double n3_29517, Value sd_29498, Value i_29495) { Globals& G = *now_; 
return ({ const Value t58288[] = {sd_29498, Value((3320.0 + n3_29517)), i_29495}; call(G.hash_28, undefined, t58288, uint32_t(3)); });
}
// function 103018
Value w3873(const Call& c) { (void)c;   const Value p_31728 = c.fn->held_()[0];  Value v_31735 = c[0]; Value e_31736 = c[1]; 
return Value((num(element(p_31728, e_31736)) - num(v_31735)));
}
// function 103170
Value w3908(const Call& c) { (void)c;     Value v_31890 = c[0]; 
return Value((num(v_31890) * 0.3));
}
// tile 103177
Value f3909(double q2_31891, double r_31892, Value f3_31893, Value lit6_31894, Value n3_31895, double tw_31852, double sideY_31851, double th_31853, Value c2_31855, Value E2_31837, Value body3_31838, Value cut3_31858, double kE_31854, Box* more7_31841, Box* trim_31839, Value note2_31859, Value wheels2_31861, Value wheelsF_31862) { Globals& G = *now_; 
double x_31896 = (q2_31891 * tw_31852); double y_31897 = (sideY_31851 + (r_31892 * th_31853));
(void)({ const Value t64215 = c2_31855; invoke(t64215, NM(54), SITE(40085), nullptr, uint32_t(0)); });
(void)({ const Value t64216 = c2_31855; ({ const Value t64217[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t64216, NM(1017), SITE(40086), t64217, uint32_t(6)); }); });
(void)({ const Value t64218 = c2_31855; invoke(t64218, NM(148), SITE(40087), nullptr, uint32_t(0)); });
(void)({ const Value t64219 = c2_31855; ({ const Value t64220[] = {Value(x_31896), Value(y_31897), Value(tw_31852), Value(th_31853)}; invoke(t64219, NM(391), SITE(40088), t64220, uint32_t(4)); }); });
(void)({ const Value t64221 = c2_31855; invoke(t64221, NM(414), SITE(40089), nullptr, uint32_t(0)); });
if (!truthy(get(E2_31837, NM(106), SITE(40090)))) {
{
(void)({ const Value t64225 = ({ const Value t64222[] = {({ const Value t64223 = body3_31838; ({ const Value t64224[] = {Value(function(w3910, "", 1, {}, 2))}; invoke(t64223, NM(41), SITE(40091), t64224, uint32_t(1)); }); })}; call(G.css4_3195, undefined, t64222, uint32_t(1)); }); set(c2_31855, NM(49), t64225, SITE(40092)); t64225; });
if (!truthy(cut3_31858)) {
(void)({ const Value t64226 = c2_31855; ({ const Value t64227[] = {Value(x_31896), Value(y_31897), Value(tw_31852), Value(th_31853)}; invoke(t64226, NM(73), SITE(40093), t64227, uint32_t(4)); }); });
} else {
{
(void)({ const Value t64228 = c2_31855; invoke(t64228, NM(148), SITE(40094), nullptr, uint32_t(0)); });
Value s2_31902 = get(E2_31837, NM(1696), SITE(40095)); Value l_31903 = ({ Arr* t64229 = array(2); t64229->push(listed({add(element(element(s2_31902, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_31902, 0.0), 1.0)) - 3.0))})); spread(t64229, ({ const Value t64230 = s2_31902; ({ const Value t64231[] = {Value(function(w3913, "", 2, {s2_31902}, 2))}; invoke(t64230, NM(41), SITE(40096), t64231, uint32_t(1)); }); })); Value{t64229}; });
(void)({ const Value t64232 = l_31903; ({ const Value t64233[] = {Value(function(w3914, "", 2, {c2_31855, Value(x_31896), Value(tw_31852), Value(kE_31854), Value(y_31897), Value(th_31853)}, 2))}; invoke(t64232, NM(12), SITE(40097), t64233, uint32_t(1)); }); });
for (Walk t64234(({ const Value t64237 = ({ const Value t64236 = l_31903; invoke(t64236, NM(358), SITE(40098), nullptr, uint32_t(0)); }); invoke(t64237, NM(160), SITE(40099), nullptr, uint32_t(0)); })); t64234.next();) { const Value t64235 = listOf(t64234.now()); Value a2_31912 = element(t64235, 0.0); Value b_31913 = element(t64235, 1.0);
(void)({ const Value t64238 = c2_31855; ({ const Value t64239[] = {Value(f3911(Value((-num(a2_31912))), x_31896, tw_31852, kE_31854)), Value(f3912(b_31913, y_31897, th_31853, kE_31854))}; invoke(t64238, NM(62), SITE(40100), t64239, uint32_t(2)); }); });
}
(void)({ const Value t64240 = c2_31855; invoke(t64240, NM(158), SITE(40101), nullptr, uint32_t(0)); });
(void)({ const Value t64241 = c2_31855; invoke(t64241, NM(74), SITE(40102), nullptr, uint32_t(0)); });
(void)({ const Value t64242 = c2_31855; invoke(t64242, NM(148), SITE(40103), nullptr, uint32_t(0)); });
(void)({ const Value t64243 = c2_31855; ({ const Value t64244[] = {Value(x_31896), Value(y_31897), Value(tw_31852), Value(th_31853)}; invoke(t64243, NM(391), SITE(40104), t64244, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t64245 = c2_31855; ({ const Value t64246[] = {Value(kE_31854), Value(0.0), Value(0.0), Value((-kE_31854)), Value((x_31896 + (tw_31852 / 2.0))), Value(((y_31897 + th_31853) - 2.0))}; invoke(t64245, NM(1017), SITE(40105), t64246, uint32_t(6)); }); });
Value P14_31898 = ({ const Value t64247[] = {c2_31855, ({ Obj* t64248 = object(6); copyInto(t64248, more7_31841->v); t64248->put(NM(31), body3_31838); t64248->put(NM(1034), trim_31839->v); t64248->put(NM(351), lit6_31894); t64248->put(NM(592), n3_31895); t64248->put(NM(955), Value(1.0)); Value{t64248}; })}; construct(G.Pen2_3190, t64247, uint32_t(2)); });
if (truthy(n3_31895)) {
{
Value o_31914 = ({ const Value t64249 = get(P14_31898, NM(650), SITE(40106)); ({ const Value t64250[] = {P14_31898}; invoke(t64249, NM(1705), SITE(40107), t64250, uint32_t(1)); }); }); Value l_31915 = (equal(n3_31895, note2_31859) ? wheels2_31861 : wheelsF_31862);
(void)({ const Value t64251 = Value(function(w3915, "", 0, {l_31915, o_31914}, 2)); set(P14_31898, NM(650), t64251, SITE(40108)); t64251; });
}
}
(void)({ const Value t64252 = f3_31893; ({ const Value t64253[] = {E2_31837, P14_31898}; invoke(t64252, NM(63), SITE(40109), t64253, uint32_t(2)); }); });
(void)({ const Value t64254 = c2_31855; invoke(t64254, NM(61), SITE(40110), nullptr, uint32_t(0)); });
return undefined;
}
// function 103404
Value w3946(const Call& c) { (void)c;     Value t_32129 = c[0]; 
return Value((-num(t_32129)));
}
// patch4 103470
Value f3964(Value poly2_32198, Value what_32199, Value sx_32200, Value E2_31837, Box* trim_31839, Value bay4_32056, Value Hd_31865, double zH_31867, Value uH_31872, Value V3_31884, Value len_31848, double kS_31850, double S37_31842, double sideY_31851, double TT_31844, double tw_31852, double kE_31854, double th_31853) { 
if (!truthy(poly2_32198)) {
return undefined;
}
double s2_32201 = Jsign(num(sx_32200));
double k_32202 = 0.0; Value f3_32203 = undefined; double mode_32204 = 0.0;
if (equal(what_32199, Value(3.0))) {
(void)(f3_32203 = Value(function(w3965, "f3", 1, {Value(kS_31850), Value(S37_31842), Value(sideY_31851), Value(TT_31844)}, 2)));
} else {
if (equal(what_32199, Value(1.0))) {
{
(void)(f3_32203 = Value(function(w3966, "f3", 1, {Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844)}, 2)));
(void)(mode_32204 = 1.0);
}
} else {
if (equal(what_32199, Value(2.0))) {
{
(void)(f3_32203 = Value(function(w3967, "f3", 1, {Value(tw_31852), Value(kE_31854), Value(S37_31842), Value(sideY_31851), Value(th_31853), Value(TT_31844)}, 2)));
(void)(mode_32204 = 2.0);
}
} else {
{
Value z_32208 = ({ const Value t64505 = poly2_32198; ({ const Value t64506[] = {Value(function(w3968, "", 1, {}, 2))}; invoke(t64505, NM(41), SITE(40206), t64506, uint32_t(1)); }); }); double zm_32209 = (num(({ Value t64511 = ({ const Value t64507 = global(NM(39), SITE(40207)); ({ Arr* t64508 = array(1); spread(t64508, z_32208); const Value t64508r = invoke(t64507, NM(411), SITE(40208), t64508->a, uint32_t(t64508->n)); keep(t64508); t64508r; }); }); add(t64511, ({ const Value t64509 = global(NM(39), SITE(40209)); ({ Arr* t64510 = array(1); spread(t64510, z_32208); const Value t64510r = invoke(t64509, NM(412), SITE(40210), t64510->a, uint32_t(t64510->n)); keep(t64510); t64510r; }); })); })) / 2.0); double y_32210 = ({ Value t64514 = ({ const Value t64512 = poly2_32198; ({ const Value t64513[] = {Value(function(w3969, "", 2, {}, 2)), Value(0.0)}; invoke(t64512, NM(613), SITE(40211), t64513, uint32_t(2)); }); }); (num(t64514) / num(lengthOf(poly2_32198, SITE(40212)))); });
(void)(k_32202 = (less(Value(y_32210), ({ const Value t64518 = get(E2_31837, NM(394), SITE(40215)); truthy(t64518) ? t64518 : Value(0.0); }), 0) ? 3.0 : (truthy(({ const Value t64517 = trim_31839->v; !truthy(t64517) ? t64517 : Value(less(Value(y_32210), ({ const Value t64516 = ({ const Value t64515 = get(E2_31837, NM(612), SITE(40213)); truthy(t64515) ? t64515 : get(E2_31837, NM(152), SITE(40214)); }); truthy(t64516) ? t64516 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_32203 = Value(function(w3970, "f3", 0, {}, 2)));
if (truthy(({ const Value t64520 = ({ const Value t64519 = bay4_32056; !truthy(t64519) ? t64519 : Value((zm_32209 > (num(element(bay4_32056, 0.0)) - 2.0))); }); !truthy(t64520) ? t64520 : Value(less(Value(zm_32209), element(bay4_32056, 1.0), 0)); }))) {
(void)(k_32202 = 4.0);
}
if (truthy(({ const Value t64524 = ({ const Value t64521 = Hd_31865; !truthy(t64521) ? t64521 : Value((k_32202 < 3.0)); }); !truthy(t64524) ? t64524 : Value(less(({ const Value t64522 = global(NM(39), SITE(40216)); ({ Arr* t64523 = array(1); spread(t64523, z_32208); const Value t64523r = invoke(t64522, NM(411), SITE(40217), t64523->a, uint32_t(t64523->n)); keep(t64523); t64523r; }); }), Value((zH_31867 - 4.0)), 1)); }))) {
{
(void)(k_32202 = (truthy(({ const Value t64526 = trim_31839->v; !truthy(t64526) ? t64526 : Value(less(Value(y_32210), ({ const Value t64525 = get(E2_31837, NM(612), SITE(40218)); truthy(t64525) ? t64525 : Value(999.0); }), 1)); })) ? 2.0 : 1.0));
(void)(f3_32203 = uH_31872);
}
}
}
}
}
}
{ double i_32214 = 1.0;
for (; ({ double t64528 = i_32214; (t64528 < (num(lengthOf(poly2_32198, SITE(40219))) - 1.0)); }); (i_32214 = (i_32214 + 1.0))) {
for (Walk t64529(((s2_32201 > 0.0) ? listed({element(poly2_32198, 0.0), element(poly2_32198, i_32214), element(poly2_32198, (i_32214 + 1.0))}) : listed({element(poly2_32198, (i_32214 + 1.0)), element(poly2_32198, i_32214), element(poly2_32198, 0.0)}))); t64529.next();) { Value q2_32215 = t64529.now();
(void)({ Value t64531 = get(q2_32215, NM(702), SITE(40220)); Value t64532 = ({ const Value t64530[] = {get(q2_32215, NM(702), SITE(40221))}; call(f3_32203, undefined, t64530, uint32_t(1)); }); double t64533 = k_32202; double t64534 = mode_32204; f3934(t64531, t64532, Value(t64533), t64534, get(q2_32215, NM(304), SITE(40222)), V3_31884, len_31848); });
}
} }
return undefined;
}
// d 103506
double f3975(Value z_32234, Value skin2_32075, Value O2_32052, Value len_31848, Box* topH_31880, Value base9_32054, Value roof4_32055, Value E2_31837, Value bay4_32056) { 
const Value t64553 = listOf(f3941(z_32234, O2_32052, len_31848, topH_31880, base9_32054, roof4_32055, E2_31837, bay4_32056)); Value t_32235 = element(t64553, 0.0); Value b_32236 = element(t64553, 1.0);
return ({ double t64554 = (num(t_32235) - Jmin(3.2, ((num(t_32235) - num(b_32236)) * 0.25))); Jmin(t64554, num(get(skin2_32075, NM(38), SITE(40228)))); });
}
// leg2 128075
Value f4165(Value c2_33342, Value a2_33343, double i_33344, Value tint4_33345) { Globals& G = *now_; 
Value cloth4_33346 = (({ Value t66779 = tint4_33345; equal(t66779, get(get(a2_33343, NM(494), SITE(41286)), NM(92), SITE(41287))); }) ? get(get(a2_33343, NM(494), SITE(41282)), NM(74), SITE(41283)) : get(get(a2_33343, NM(494), SITE(41284)), NM(449), SITE(41285)));
(void)(tint4_33345 = get(get(a2_33343, NM(494), SITE(41288)), NM(92), SITE(41289)));
Value s2_33347 = get(a2_33343, NM(283), SITE(41290)); double r_33348 = (truthy(i_33344) ? 1.0 : (-1.0)); double b_33349 = (3.0 + (i_33344 * 3.0)); Value f3_33350 = element(s2_33347, (b_33349 + 2.0)); double C1_33351 = std::cos(num(f3_33350)); double S110_33352 = std::sin(num(f3_33350)); double sp_33353 = (r_33348 * 0.1);
(void)({ Value t66780 = element(s2_33347, 0.0); Value t66781 = element(s2_33347, b_33349); Value t66782 = element(s2_33347, (b_33349 + 1.0)); double t66783 = G.TH_3817; f4162(Value(0.0), t66780, t66781, t66782, Value(t66783), Value(G.SH2_3818), Value(1.0)); });
(void)({ Value t66790 = ({ const Value t66784[] = {Value(0.0), Value((r_33348 * 0.08))}; call(G.fx_3855, undefined, t66784, uint32_t(2)); }); Value t66791 = ({ const Value t66785[] = {Value((num(element(s2_33347, 0.0)) - 0.02))}; call(G.fy_3856, undefined, t66785, uint32_t(1)); }); Value t66792 = ({ const Value t66786[] = {element(G.J3_3849, 0.0), Value(sp_33353)}; call(G.fx_3855, undefined, t66786, uint32_t(2)); }); Value t66793 = ({ const Value t66787[] = {element(G.J3_3849, 1.0)}; call(G.fy_3856, undefined, t66787, uint32_t(1)); }); Value t66794 = ({ const Value t66788[] = {element(G.J3_3849, 2.0), Value(sp_33353)}; call(G.fx_3855, undefined, t66788, uint32_t(2)); }); Value t66795 = ({ const Value t66789[] = {element(G.J3_3849, 3.0)}; call(G.fy_3856, undefined, t66789, uint32_t(1)); }); f4163(c2_33342, 0.125, t66790, t66791, t66792, t66793, t66794, t66795, tint4_33345, cloth4_33346); });
double q2_33354 = (G.AN_3819 * 0.55); Value bx2_33355 = add(({ Value t66796 = element(G.J3_3849, 2.0); add(t66796, Value((G.BALL_3828 * C1_33351))); }), Value((q2_33354 * S110_33352))); double by2_33356 = (num(({ Value t66797 = element(G.J3_3849, 3.0); add(t66797, Value((G.BALL_3828 * S110_33352))); })) - (q2_33354 * C1_33351)); Value bend3_33357 = ((less(f3_33350, Value((-0.05)), 0) && (by2_33356 < 0.07)) ? Value(0.0) : f3_33350);
(void)({ const Value t66798 = c2_33342; invoke(t66798, NM(148), SITE(41291), nullptr, uint32_t(0)); });
(void)({ const Value t66799 = c2_33342; ({ const Value t66800[] = {({ const Value t66801[] = {add(({ Value t66802 = element(G.J3_3849, 2.0); add(t66802, Value((G.HEEL_3824 * C1_33351))); }), Value((q2_33354 * S110_33352))), Value(sp_33353)}; call(G.fx_3855, undefined, t66801, uint32_t(2)); }), ({ const Value t66803[] = {Value((num(({ Value t66804 = element(G.J3_3849, 3.0); add(t66804, Value((G.HEEL_3824 * S110_33352))); })) - (q2_33354 * C1_33351)))}; call(G.fy_3856, undefined, t66803, uint32_t(1)); })}; invoke(t66799, NM(149), SITE(41292), t66800, uint32_t(2)); }); });
(void)({ const Value t66805 = c2_33342; ({ const Value t66806[] = {({ const Value t66807[] = {bx2_33355, Value((sp_33353 + (r_33348 * 0.02)))}; call(G.fx_3855, undefined, t66807, uint32_t(2)); }), ({ const Value t66808[] = {Value(by2_33356)}; call(G.fy_3856, undefined, t66808, uint32_t(1)); })}; invoke(t66805, NM(62), SITE(41293), t66806, uint32_t(2)); }); });
(void)({ const Value t66809 = c2_33342; ({ const Value t66810[] = {({ const Value t66811[] = {add(bx2_33355, Value((({ double t66812 = G.TOE_3825; (t66812 - G.BALL_3828); }) * std::cos(num(bend3_33357))))), Value((sp_33353 + (r_33348 * 0.03)))}; call(G.fx_3855, undefined, t66811, uint32_t(2)); }), ({ const Value t66813[] = {Value((by2_33356 + (({ double t66814 = G.TOE_3825; (t66814 - G.BALL_3828); }) * std::sin(num(bend3_33357)))))}; call(G.fy_3856, undefined, t66813, uint32_t(1)); })}; invoke(t66809, NM(62), SITE(41294), t66810, uint32_t(2)); }); });
(void)({ const double t66817 = ({ double t66816 = ({ double t66815 = (less(G.Fk_3852, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t66815, (0.075 * num(G.Fk_3852))); }); (t66816 + (less(G.Fk_3852, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_33342, NM(147), Value(t66817), SITE(41295)); t66817; });
(void)({ const Value t66818 = (less(G.Fk_3852, Value(14.0), 0) ? get(get(a2_33343, NM(494), SITE(41296)), NM(1737), SITE(41297)) : tint4_33345); set(c2_33342, NM(146), t66818, SITE(41298)); t66818; });
(void)({ const Value t66819 = c2_33342; invoke(t66819, NM(150), SITE(41299), nullptr, uint32_t(0)); });
if (less(G.Fk_3852, Value(14.0), 3)) {
{
(void)({ const double t66820 = (0.075 * num(G.Fk_3852)); set(c2_33342, NM(147), Value(t66820), SITE(41300)); t66820; });
(void)({ const Value t66821 = get(get(a2_33343, NM(494), SITE(41301)), NM(1737), SITE(41302)); set(c2_33342, NM(146), t66821, SITE(41303)); t66821; });
(void)({ const Value t66822 = c2_33342; invoke(t66822, NM(150), SITE(41304), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// wide3 131620
Value f4206(double cx_33610, double cy_33611, double rx_33612, double ry_33613, Value list4_33614, Value x_33593) { 
(void)({ const Value t67392 = x_33593; invoke(t67392, NM(54), SITE(41662), nullptr, uint32_t(0)); });
(void)({ const Value t67393 = x_33593; ({ const Value t67394[] = {Value(cx_33610), Value(cy_33611)}; invoke(t67393, NM(120), SITE(41663), t67394, uint32_t(2)); }); });
(void)({ const Value t67395 = x_33593; ({ const Value t67396[] = {Value(1.0), Value((ry_33613 / rx_33612))}; invoke(t67395, NM(122), SITE(41664), t67396, uint32_t(2)); }); });
Value g2_33615 = ({ const Value t67397 = x_33593; ({ const Value t67398[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(rx_33612)}; invoke(t67397, NM(282), SITE(41665), t67398, uint32_t(6)); }); });
for (Walk t67399(list4_33614); t67399.next();) { const Value t67400 = listOf(t67399.now()); Value t_33616 = element(t67400, 0.0); Value c3_33617 = element(t67400, 1.0);
(void)({ const Value t67401 = g2_33615; ({ const Value t67402[] = {t_33616, c3_33617}; invoke(t67401, NM(68), SITE(41666), t67402, uint32_t(2)); }); });
}
(void)({ const Value t67403 = g2_33615; set(x_33593, NM(49), t67403, SITE(41667)); t67403; });
(void)({ const Value t67404 = x_33593; ({ const Value t67405[] = {Value((-rx_33612)), Value((-rx_33612)), Value((2.0 * rx_33612)), Value((2.0 * rx_33612))}; invoke(t67404, NM(73), SITE(41668), t67405, uint32_t(4)); }); });
(void)({ const Value t67406 = x_33593; invoke(t67406, NM(61), SITE(41669), nullptr, uint32_t(0)); });
return undefined;
}
// step 139203
Value w4332(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33823 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33815 = c.fn->held_()[6]; Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value The2_33841 = c.fn->held_()[8]; const Value hit2_33831 = c.fn->held_()[9]; const Value did_33879 = c.fn->held_()[10]; Box* HANDS2_33817 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* show3_33857 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* clamp50_33850 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_33849 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* cap3_33846 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* the2_33840 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* canHave2_33856 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* known4_33826 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sponsorOffers2_33858 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* OWNED2_33875 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value s2_34145 = c[0]; Value id_34146 = c[1]; Value step3_34147 = c[2]; Value who4_34148 = c[3]; 
(void)({ const Value t68478[] = {s2_34145}; call(free4_33854, undefined, t68478, uint32_t(1)); });
Value c2_34149 = ({ const Value t68479[] = {s2_34145, id_34146}; call(own8_33829->v, undefined, t68479, uint32_t(2)); }); Value x_34150 = ({ const Value t68483 = ({ Value t68481; t68481 = ({ const Value t68482 = c2_34149; if (t68482.none()) goto L68480; get(t68482, NM(564), SITE(42712)); }); L68480: t68481; }); !truthy(t68483) ? t68483 : f4297(c2_34149); });
(void)({ const Value t68484[] = {({ const Value t68491 = ({ const Value t68487 = x_34150; !truthy(t68487) ? t68487 : Value(({ Value t68486 = get(c2_34149, NM(901), SITE(42713)); less(t68486, ({ const Value t68485[] = {s2_34145}; call(stamp3_33828->v, undefined, t68485, uint32_t(1)); }), 2); })); }); !truthy(t68491) ? t68491 : Value(equal(({ Value t68489; t68489 = ({ const Value t68490 = get(c2_34149, NM(1804), SITE(42714)); if (t68490.none()) goto L68488; get(t68490, NM(286), SITE(42715)); }); L68488: t68489; }), TX(2562))); }), TX(2631)}; call(need3_33825, undefined, t68484, uint32_t(2)); });
(void)({ const Value t68492[] = {Value(!truthy(get(get(c2_34149, NM(1804), SITE(42716)), NM(37), SITE(42717)))), TX(2750)}; call(need3_33825, undefined, t68492, uint32_t(2)); });
(void)({ const Value t68493[] = {Value(equal(get(x_34150, NM(1), SITE(42718)), step3_34147)), TX(2751)}; call(need3_33825, undefined, t68493, uint32_t(2)); });
if (equal(who4_34148, TX(2689))) {
{
(void)({ const Value t68494[] = {get(x_34150, NM(108), SITE(42719)), TX(2752)}; call(need3_33825, undefined, t68494, uint32_t(2)); });
Value p2_34155 = ({ const Value t68495 = get(get(x_34150, NM(108), SITE(42720)), NM(593), SITE(42721)); truthy(t68495) ? t68495 : Value(0.0); }); Value n3_34156 = ({ const Value t68496 = get(get(x_34150, NM(108), SITE(42722)), NM(1849), SITE(42723)); truthy(t68496) ? t68496 : Value(0.0); });
if (truthy(n3_34156)) {
{
(void)({ const Value t68497[] = {Value(less(get(s2_34145, NM(1849), SITE(42724)), Value(0.0), 1)), TX(2749)}; call(need3_33825, undefined, t68497, uint32_t(2)); });
(void)({ const Value t68498[] = {s2_34145, p2_34155}; call(cash3_33823->v, undefined, t68498, uint32_t(2)); });
if (truthy(p2_34155)) {
(void)({ const Value t68499[] = {s2_34145, Value((-num(p2_34155))), TX(2742)}; call(pay2_33822->v, undefined, t68499, uint32_t(3)); });
}
(void)({ const bool t68500 = true; set(get(c2_34149, NM(564), SITE(42725)), NM(108), Value(t68500), SITE(42726)); t68500; });
(void)({ const Value t68501 = global(NM(2), SITE(42727)); ({ const Value t68502[] = {get(c2_34149, NM(1804), SITE(42728)), made(SHAPE(654), {step3_34147, n3_34156, f4309(s2_34145, c2_34149, ({ Obj* t68503 = object(2); copyInto(t68503, x_34150); t68503->put(NM(1849), n3_34156); Value{t68503}; }), TX(2701), clamp50_33850, HANDS2_33817)})}; invoke(t68501, NM(542), SITE(42729), t68502, uint32_t(2)); }); });
(void)({ const Value t68504 = get(K_33815, NM(1868), SITE(42730)); ({ const Value t68505[] = {s2_34145, id_34146}; invoke(t68504, NM(1869), SITE(42731), t68505, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const bool t68506 = true; set(get(c2_34149, NM(564), SITE(42732)), NM(108), Value(t68506), SITE(42733)); t68506; });
(void)({ const Value t68507 = get(get(c2_34149, NM(564), SITE(42734)), NM(834), SITE(42735)); ({ const Value t68508[] = {get(x_34150, NM(1), SITE(42736))}; invoke(t68507, NM(5), SITE(42737), t68508, uint32_t(1)); }); });
(void)({ const Value t68509[] = {s2_34145, glue({({ const Value t68510[] = {get(c2_34149, NM(302), SITE(42738))}; call(The2_33841, undefined, t68510, uint32_t(1)); }), TX(2753)})}; call(note2_33821->v, undefined, t68509, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t68511[] = {({ const Value t68512 = f4312(x_34150); ({ const Value t68513[] = {who4_34148}; invoke(t68512, NM(401), SITE(42739), t68513, uint32_t(1)); }); }), TX(2754)}; call(need3_33825, undefined, t68511, uint32_t(2)); });
Value p_34151 = f4310(x_34150, who4_34148, round53_33849, HANDS2_33817); Value q2_34152 = f4309(s2_34145, c2_34149, x_34150, who4_34148, clamp50_33850, HANDS2_33817);
(void)({ const Value t68514[] = {s2_34145, p_34151}; call(cash3_33823->v, undefined, t68514, uint32_t(2)); });
if (equal(get(x_34150, NM(1), SITE(42740)), TX(387))) {
(void)({ const bool t68515 = false; set(get(c2_34149, NM(564), SITE(42741)), NM(108), Value(t68515), SITE(42742)); t68515; });
}
if (equal(who4_34148, TX(2701))) {
{
(void)({ const Value t68516[] = {Value(less(get(s2_34145, NM(1849), SITE(42743)), Value(0.0), 1)), TX(2749)}; call(need3_33825, undefined, t68516, uint32_t(2)); });
if (truthy(p_34151)) {
(void)({ const Value t68517[] = {s2_34145, Value((-num(p_34151))), TX(2742)}; call(pay2_33822->v, undefined, t68517, uint32_t(3)); });
}
(void)({ const Value t68518 = global(NM(2), SITE(42744)); ({ const Value t68519[] = {get(c2_34149, NM(1804), SITE(42745)), made(SHAPE(654), {step3_34147, get(x_34150, NM(1849), SITE(42746)), q2_34152})}; invoke(t68518, NM(542), SITE(42747), t68519, uint32_t(2)); }); });
(void)({ const Value t68520 = get(K_33815, NM(1868), SITE(42748)); ({ const Value t68521[] = {s2_34145, id_34146}; invoke(t68520, NM(1869), SITE(42749), t68521, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t68522[] = {s2_34145, Value((-num(p_34151))), TX(2755)}; call(pay2_33822->v, undefined, t68522, uint32_t(3)); });
Value bad_34153 = ({ const Value t68523[] = {s2_34145, q2_34152}; call(hit2_33831, undefined, t68523, uint32_t(2)); }); Value t_34154 = f4248(s2_34145, c2_34149, step3_34147, bad_34153, who4_34148, FAULTS2_33818, cap3_33846, the2_33840, canHave2_33856, bodily_33876, known4_33826, stamp3_33828, sponsorOffers2_33858, OWNED2_33875);
(void)({ const Value t68525 = add(({ const Value t68524[] = {s2_34145}; call(stamp3_33828->v, undefined, t68524, uint32_t(1)); }), Value(1.0)); set(c2_34149, NM(901), t68525, SITE(42750)); t68525; });
(void)({ const Value t68526 = listed({who4_34148, get(c2_34149, NM(901), SITE(42751))}); set(c2_34149, NM(6), t68526, SITE(42752)); t68526; });
(void)({ const Value t68527 = glue({get(element(HANDS2_33817->v, who4_34148), NM(18), SITE(42753)), TX(2756), t_34154}); set(c2_34149, NM(1765), t68527, SITE(42754)); t68527; });
(void)({ const Value t68528[] = {s2_34145, who4_34148, (truthy(get(c2_34149, NM(564), SITE(42759))) ? get(({ Value t68529 = G.KITS_158; element(t68529, get(get(c2_34149, NM(564), SITE(42755)), NM(88), SITE(42756))); }), NM(31), SITE(42757)) : get(c2_34149, NM(302), SITE(42758))), get(x_34150, NM(18), SITE(42760)), get(x_34150, NM(645), SITE(42761)), Value(({ Value t68530 = get(x_34150, NM(1849), SITE(42762)); (num(t68530) * G.HOURS3_4114); })), bad_34153}; call(show3_33857->v, undefined, t68528, uint32_t(7)); });
return undefined;
}
// function 141456
Value w4486(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34633 = c.fn->held_()[0]; const Value s2_34628 = c.fn->held_()[1];  Value id_34652 = c[0]; 
return ({ const Value t70258 = ({ const Value t70254 = get(q2_34633, NM(1371), SITE(44269)); ({ const Value t70255[] = {get(element(G.RIVALS_4178, id_34652), NM(302), SITE(44270))}; invoke(t70254, NM(401), SITE(44271), t70255, uint32_t(1)); }); }); !truthy(t70258) ? t70258 : Value(({ Value t70257 = get(element(get(s2_34628, NM(1841), SITE(44272)), id_34652), NM(901), SITE(44273)); less(t70257, ({ const Value t70256[] = {s2_34628}; call(G.stamp2_4217, undefined, t70256, uint32_t(1)); }), 2); })); });
}
// pairOff 141537
Value f4497(Value s2_34685, Value e_34686, Value x_34687, Value y_34688) { Globals& G = *now_; 

return (truthy(get(({ const Value t70332[] = {f4498(x_34687, e_34686, s2_34685), f4498(y_34688, e_34686, s2_34685), made(SHAPE(708), {get(e_34686, NM(1920), SITE(44355)), get(e_34686, NM(59), SITE(44356))})}; call(G.decide_5960, undefined, t70332, uint32_t(3)); }), NM(395), SITE(44357))) ? x_34687 : y_34688);
}
// close 141880
Value f4520(Value s2_34803) { Globals& G = *now_; 
Value e_34804 = get(s2_34803, NM(1899), SITE(44958)); Value car3_34805 = ({ const Value t70837 = ({ const Value t70836[] = {s2_34803}; call(G.carOf_4295, undefined, t70836, uint32_t(1)); }); truthy(t70837) ? t70837 : made(SHAPE(726), {get(e_34804, NM(302), SITE(44959)), Value((-1.0)), Value(array())}); }); Value lines2_34806 = Value(array()); Value c2_34807 = ({ Value t70838 = G.CARS3_4135; element(t70838, get(car3_34805, NM(302), SITE(44960))); });
Value got_34808 = Value(0.0); Value name_34809 = ({ const Value t70839[] = {get(car3_34805, NM(302), SITE(44961)), ({ const Value t70840[] = {e_34804, car3_34805}; call(G.foreign_4147, undefined, t70840, uint32_t(2)); })}; call(G.ours2_4144, undefined, t70839, uint32_t(2)); });
if ((((equal(get(e_34804, NM(9), SITE(44962)), TX(543)) || equal(get(e_34804, NM(9), SITE(44963)), TX(2925))) || equal(get(e_34804, NM(9), SITE(44964)), TX(2796))) || equal(get(e_34804, NM(9), SITE(44965)), TX(3002)))) {
{
if (equal(get(e_34804, NM(9), SITE(44966)), TX(543))) {
(void)f4531(s2_34803, e_34804);
}
double idx_34810 = (truthy(get(e_34804, NM(1989), SITE(44971))) ? 0.0 : Jmax(1.0, ({ double t70842 = ({ Value t70841 = get(e_34804, NM(939), SITE(44967)); (num(t70841) - num(get(e_34804, NM(40), SITE(44968)))); }); (t70842 + ((equal(get(e_34804, NM(1622), SITE(44969)), TX(3086)) || equal(get(e_34804, NM(1622), SITE(44970)), TX(3078))) ? 0.0 : 1.0)); }))); Value p_34811 = (truthy(({ const Value t70844 = get(e_34804, NM(1905), SITE(44973)); truthy(t70844) ? t70844 : get(e_34804, NM(1989), SITE(44974)); })) ? ({ const Value t70843 = element(get(e_34804, NM(1882), SITE(44972)), idx_34810); truthy(t70843) ? t70843 : Value(0.0); }) : Value(0.0));
if (truthy(p_34811)) {
(void)(got_34808 = f4380(s2_34803, p_34811, undefined, undefined));
}
if (truthy(get(e_34804, NM(1989), SITE(44975)))) {
{
(void)({ const Value t70845[] = {s2_34803, get(e_34804, NM(104), SITE(44976))}; call(G.known2_4195, undefined, t70845, uint32_t(2)); });
Value w_34812 = ({ const Value t70847 = ({ const Value t70846 = get(e_34804, NM(1925), SITE(44977)); truthy(t70846) ? t70846 : get(e_34804, NM(1960), SITE(44978)); }); truthy(t70847) ? t70847 : (truthy(get(e_34804, NM(1428), SITE(44980))) ? TX(207) : get(e_34804, NM(9), SITE(44979))); });
(void)({ Value t70850 = get(s2_34803, NM(1903), SITE(44982)); ({ const Value t70849 = add(({ const Value t70848 = element(get(s2_34803, NM(1903), SITE(44981)), w_34812); truthy(t70848) ? t70848 : Value(0.0); }), Value(1.0)); put(t70850, w_34812, t70849); t70849; }); });
(void)f4451(s2_34803, TX(1415), undefined);
}
}
if (!truthy(get(e_34804, NM(1820), SITE(44983)))) {
(void)f4451(s2_34803, TX(2934), undefined);
}
if (truthy(({ const bool t70851 = equal(get(e_34804, NM(9), SITE(44984)), TX(543)); !t70851 ? Value(t70851) : get(e_34804, NM(1989), SITE(44985)); }))) {
(void)({ const Value t70852[] = {s2_34803, e_34804, TX(2701), Value(5.0)}; call(G.gain_4307, undefined, t70852, uint32_t(4)); });
} else {
if (truthy(({ const bool t70853 = equal(get(e_34804, NM(9), SITE(44986)), TX(543)); !t70853 ? Value(t70853) : get(e_34804, NM(1998), SITE(44987)); }))) {
(void)({ const Value t70854[] = {s2_34803, e_34804, TX(2701), Value(2.0)}; call(G.gain_4307, undefined, t70854, uint32_t(4)); });
}
}
(void)({ const Value t70855[] = {s2_34803, f4532(s2_34803, e_34804, car3_34805, got_34808), (truthy(get(e_34804, NM(1989), SITE(44988))) ? TX(2606) : TX(26))}; call(G.note_4191, undefined, t70855, uint32_t(3)); });
}
}
if (equal(get(e_34804, NM(9), SITE(44989)), TX(3020))) {
{
Value g_34813 = get(e_34804, NM(362), SITE(44990)); Value m3_34814 = ({ Value t70856 = get(s2_34803, NM(1841), SITE(44991)); element(t70856, get(g_34813, NM(1623), SITE(44992))); }); Value r_34815 = ({ Value t70857 = G.RIVALS_4178; element(t70857, get(g_34813, NM(1623), SITE(44993))); });
if (truthy(({ const Value t70858 = get(e_34804, NM(2007), SITE(44994)); !truthy(t70858) ? t70858 : Value(!truthy(get(e_34804, NM(1214), SITE(44995)))); }))) {
{
(void)({ const Value t70859[] = {s2_34803, Value((-3.0))}; call(G.known2_4195, undefined, t70859, uint32_t(2)); });
(void)({ const Value t70860[] = {s2_34803, glue({TX(3163), get(r_34815, NM(304), SITE(44996)), TX(3164)}), TX(2574)}; call(G.note_4191, undefined, t70860, uint32_t(3)); });
}
} else {
if (truthy(get(g_34813, NM(784), SITE(44997)))) {
{
(void)({ Value t70862 = get(s2_34803, NM(1815), SITE(44998)); ({ const double t70861 = 1.0; put(t70862, add(TX(2153), get(s2_34803, NM(510), SITE(44999))), Value(t70861)); t70861; }); });
if (truthy(get(e_34804, NM(1989), SITE(45000)))) {
{
Value n3_34816 = f4381(s2_34803, get(r_34815, NM(302), SITE(45001)), Value(0.35));
(void)({ const double t70863 = 0.0; set(n3_34816, NM(1823), Value(t70863), SITE(45002)); t70863; });
(void)({ const Value t70869 = ({ const Value t70865 = ({ Value t70864 = G.PAINTS_1091; element(t70864, get(r_34815, NM(302), SITE(45003))); }); ({ const Value t70866[] = {({ const Value t70867[] = {get(r_34815, NM(302), SITE(45004)), ({ const Value t70868[] = {get(r_34815, NM(304), SITE(45005))}; call(G.idOf_1102, undefined, t70868, uint32_t(1)); }), null}; call(G.other_1103, undefined, t70867, uint32_t(3)); })}; invoke(t70865, NM(471), SITE(45006), t70866, uint32_t(1)); }); }); set(n3_34816, NM(999), t70869, SITE(45007)); t70869; });
(void)({ const Value t70870 = get(s2_34803, NM(1371), SITE(45008)); ({ const Value t70871[] = {n3_34816}; invoke(t70870, NM(5), SITE(45009), t70871, uint32_t(1)); }); });
(void)({ const Value t70873 = add(({ const Value t70872[] = {s2_34803}; call(G.stamp2_4217, undefined, t70872, uint32_t(1)); }), Value(8.0)); set(m3_34814, NM(901), t70873, SITE(45010)); t70873; });
(void)({ const double t70874 = 5.0; set(m3_34814, NM(1909), Value(t70874), SITE(45011)); t70874; });
(void)({ const Value t70875[] = {s2_34803, Value(8.0)}; call(G.known2_4195, undefined, t70875, uint32_t(2)); });
(void)({ const Value t70876[] = {s2_34803, glue({TX(3165), get(r_34815, NM(304), SITE(45012)), TX(3166), get(e_34804, NM(1994), SITE(45013)), TX(335), ({ const Value t70877[] = {({ const Value t70878[] = {r_34815}; call(G.he_4186, undefined, t70878, uint32_t(1)); })}; call(G.cap2_4188, undefined, t70877, uint32_t(1)); }), TX(3167), ({ const Value t70879[] = {r_34815}; call(G.his_4187, undefined, t70879, uint32_t(1)); }), TX(3168), ({ const Value t70880[] = {get(r_34815, NM(302), SITE(45014))}; call(G.a_4148, undefined, t70880, uint32_t(1)); }), TX(2621)}), TX(2606)}; call(G.note_4191, undefined, t70876, uint32_t(3)); });
}
} else {
{
(void)({ const Value t70883 = ({ const Value t70881 = get(s2_34803, NM(1371), SITE(45015)); ({ const Value t70882[] = {Value(function(w4521, "", 1, {car3_34805}, 2))}; invoke(t70881, NM(4), SITE(45016), t70882, uint32_t(1)); }); }); set(s2_34803, NM(1371), t70883, SITE(45017)); t70883; });
(void)({ const bool t70884 = true; set(e_34804, NM(905), Value(t70884), SITE(45018)); t70884; });
(void)({ const Value t70885[] = {s2_34803, Value(3.0)}; call(G.known2_4195, undefined, t70885, uint32_t(2)); });
(void)({ const Value t70886[] = {s2_34803, glue({TX(3165), get(r_34815, NM(304), SITE(45019)), TX(3166), get(e_34804, NM(1994), SITE(45020)), TX(3169)}), TX(2574)}; call(G.note_4191, undefined, t70886, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_34804, NM(1989), SITE(45021)))) {
{
(void)(got_34808 = f4380(s2_34803, get(g_34813, NM(1934), SITE(45022)), TX(3170), Value(false)));
(void)({ const Value t70887 = m3_34814; const Value t70889 = get(t70887, NM(1882), SITE(45023)); const double t70890 = (num(t70889) - num(get(g_34813, NM(1934), SITE(45024)))); set(t70887, NM(1882), Value(t70890), SITE(45025)); t70890; });
(void)({ const Value t70892 = add(({ const Value t70891 = get(m3_34814, NM(2008), SITE(45026)); truthy(t70891) ? t70891 : Value(0.0); }), Value(1.0)); set(m3_34814, NM(2008), t70892, SITE(45027)); t70892; });
(void)({ Value t70896 = get(s2_34803, NM(1815), SITE(45030)); ({ const Value t70895 = ({ const Value t70893[] = {add(({ const Value t70894 = get(get(s2_34803, NM(1815), SITE(45028)), NM(1663), SITE(45029)); truthy(t70894) ? t70894 : Value(0.0); }), Value(1.0))}; call(G.r2_4121, undefined, t70893, uint32_t(1)); }); set(t70896, NM(1663), t70895, SITE(45031)); t70895; }); });
(void)({ const Value t70897[] = {s2_34803, Value(1.5)}; call(G.known2_4195, undefined, t70897, uint32_t(2)); });
(void)({ const Value t70900 = ({ Value t70899 = ({ const Value t70898[] = {s2_34803}; call(G.stamp2_4217, undefined, t70898, uint32_t(1)); }); add(t70899, Value((less(get(m3_34814, NM(2008), SITE(45032)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_34814, NM(1911), t70900, SITE(45033)); t70900; });
if (less(get(m3_34814, NM(2008), SITE(45034)), Value(3.0), 3)) {
(void)({ const double t70901 = 0.0; set(m3_34814, NM(2008), Value(t70901), SITE(45035)); t70901; });
}
(void)({ const Value t70902[] = {s2_34803, ({ Value t70914 = ({ const Value t70903[] = {s2_34803, TX(3171), listed({glue({TX(2911), ({ const Value t70904[] = {got_34808}; call(G.money_4124, undefined, t70904, uint32_t(1)); }), TX(3172), get(r_34815, NM(304), SITE(45036)), TX(3173), get(e_34804, NM(1994), SITE(45037))}), glue({get(r_34815, NM(304), SITE(45038)), TX(2677), ({ const Value t70905[] = {get(g_34813, NM(1934), SITE(45039))}; call(G.money_4124, undefined, t70905, uint32_t(1)); }), TX(3174), get(e_34804, NM(1994), SITE(45040)), TX(335), ({ const Value t70906[] = {({ const Value t70907[] = {r_34815}; call(G.he_4186, undefined, t70907, uint32_t(1)); })}; call(G.cap2_4188, undefined, t70906, uint32_t(1)); }), TX(3175)}), glue({TX(3176), get(r_34815, NM(304), SITE(45041)), TX(2582), get(e_34804, NM(1994), SITE(45042)), TX(335), ({ const Value t70908[] = {got_34808}; call(G.money_4124, undefined, t70908, uint32_t(1)); }), TX(3177)})})}; call(G.say2_4133, undefined, t70903, uint32_t(3)); }); add(t70914, (({ Value t70913 = get(m3_34814, NM(1911), SITE(45043)); less(t70913, add(({ const Value t70912[] = {s2_34803}; call(G.stamp2_4217, undefined, t70912, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(335), ({ const Value t70909[] = {({ const Value t70910[] = {r_34815}; call(G.he_4186, undefined, t70910, uint32_t(1)); })}; call(G.cap2_4188, undefined, t70909, uint32_t(1)); }), TX(3178), ({ const Value t70911[] = {r_34815}; call(G.he_4186, undefined, t70911, uint32_t(1)); }), TX(3179)}) : TX(26))); }), TX(2606)}; call(G.note_4191, undefined, t70902, uint32_t(3)); });
}
} else {
{
(void)f4379(s2_34803, Value((-num(get(g_34813, NM(1934), SITE(45044))))), TX(3170));
(void)({ const Value t70915 = m3_34814; const Value t70917 = get(t70915, NM(1882), SITE(45045)); const Value t70918 = add(t70917, get(g_34813, NM(1934), SITE(45046))); set(t70915, NM(1882), t70918, SITE(45047)); t70918; });
(void)({ const double t70919 = 0.0; set(m3_34814, NM(2008), Value(t70919), SITE(45048)); t70919; });
(void)({ const Value t70921 = add(({ const Value t70920[] = {s2_34803}; call(G.stamp2_4217, undefined, t70920, uint32_t(1)); }), Value(1.0)); set(m3_34814, NM(1911), t70921, SITE(45049)); t70921; });
(void)({ const Value t70922[] = {s2_34803, ({ const Value t70923[] = {s2_34803, TX(3180), listed({glue({TX(3181), ({ const Value t70924[] = {get(g_34813, NM(1934), SITE(45050))}; call(G.money_4124, undefined, t70924, uint32_t(1)); }), TX(2650), get(r_34815, NM(304), SITE(45051)), TX(2582), get(e_34804, NM(1994), SITE(45052))}), glue({get(r_34815, NM(304), SITE(45053)), TX(3182), ({ const Value t70925[] = {get(g_34813, NM(1956), SITE(45054))}; call(G.sec4_4126, undefined, t70925, uint32_t(1)); }), TX(2582), (less(get(r_34815, NM(1954), SITE(45056)), Value(0.05), 1) ? add(add(TX(3183), ({ const Value t70926[] = {get(g_34813, NM(1956), SITE(45055))}; call(G.sec4_4126, undefined, t70926, uint32_t(1)); })), TX(2582)) : TX(3184)), get(e_34804, NM(1994), SITE(45057)), TX(335), ({ const Value t70927[] = {get(g_34813, NM(1934), SITE(45058))}; call(G.money_4124, undefined, t70927, uint32_t(1)); }), TX(3185)}), glue({TX(3186), ({ const Value t70928[] = {get(g_34813, NM(1934), SITE(45059))}; call(G.money_4124, undefined, t70928, uint32_t(1)); }), TX(2582), get(e_34804, NM(1994), SITE(45060)), TX(335), ({ const Value t70929[] = {({ const Value t70930[] = {r_34815}; call(G.he_4186, undefined, t70930, uint32_t(1)); })}; call(G.cap2_4188, undefined, t70929, uint32_t(1)); }), TX(3187)})})}; call(G.say2_4133, undefined, t70923, uint32_t(3)); }), TX(2574)}; call(G.note_4191, undefined, t70922, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_34804, NM(9), SITE(45061)), TX(2981))) {
{
Value l_34818 = ({ const Value t70933 = ({ const Value t70931 = get(e_34804, NM(1802), SITE(45062)); ({ const Value t70932[] = {Value(function(w4522, "", 1, {}, 2))}; invoke(t70931, NM(4), SITE(45063), t70932, uint32_t(1)); }); }); ({ const Value t70934[] = {Value(function(w4523, "", 1, {}, 2))}; invoke(t70933, NM(41), SITE(45064), t70934, uint32_t(1)); }); });
Value best0_34819 = ({ const Value t70935 = get(e_34804, NM(1966), SITE(45065)); !t70935.none() ? t70935 : Value(99.0); });
if (truthy(({ const Value t70944 = lengthOf(l_34818, SITE(45066)); !truthy(t70944) ? t70944 : Value((({ Value t70938 = ({ const Value t70936 = global(NM(39), SITE(45067)); ({ Arr* t70937 = array(1); spread(t70937, l_34818); const Value t70937r = invoke(t70936, NM(411), SITE(45068), t70937->a, uint32_t(t70937->n)); keep(t70937); t70937r; }); }); less(t70938, Value((num(best0_34819) - 0.03)), 0); }) || (({ Value t70943 = ({ const Value t70939 = global(NM(39), SITE(45069)); ({ Arr* t70940 = array(1); spread(t70940, l_34818); const Value t70940r = invoke(t70939, NM(412), SITE(45070), t70940->a, uint32_t(t70940->n)); keep(t70940); t70940r; }); }); (num(t70943) - num(({ const Value t70941 = global(NM(39), SITE(45071)); ({ Arr* t70942 = array(1); spread(t70942, l_34818); const Value t70942r = invoke(t70941, NM(411), SITE(45072), t70942->a, uint32_t(t70942->n)); keep(t70942); t70942r; }); }))); }) > 0.45))); }))) {
{
double best2_34822 = num(({ const Value t70945 = global(NM(39), SITE(45073)); ({ Arr* t70946 = array(1); spread(t70946, l_34818); const Value t70946r = invoke(t70945, NM(411), SITE(45074), t70946->a, uint32_t(t70946->n)); keep(t70946); t70946r; }); })); double sp_34823 = (num(({ const Value t70947 = global(NM(39), SITE(45075)); ({ Arr* t70948 = array(1); spread(t70948, l_34818); const Value t70948r = invoke(t70947, NM(412), SITE(45076), t70948->a, uint32_t(t70948->n)); keep(t70948); t70948r; }); })) - best2_34822);
(void)({ const Value t70949[] = {s2_34803, ({ const Value t70950[] = {s2_34803, TX(2981), listed({glue({TX(3188), lengthOf(l_34818, SITE(45077)), TX(3189), (less(lengthOf(l_34818, SITE(45078)), Value(1.0), 1) ? TX(508) : TX(26)), TX(3190), name_34809, TX(3191), ({ const Value t70951[] = {Value(best2_34822)}; call(G.sec4_4126, undefined, t70951, uint32_t(1)); }), (less(lengthOf(l_34818, SITE(45079)), Value(2.0), 1) ? glue({TX(3192), ({ const Value t70952[] = {Value(sp_34823)}; call(G.sec4_4126, undefined, t70952, uint32_t(1)); })}) : TX(26)), TX(2621)}), glue({TX(3193), ({ const Value t70953[] = {Value(best2_34822)}; call(G.sec4_4126, undefined, t70953, uint32_t(1)); }), TX(3194), name_34809, TX(2582), (truthy(get(e_34804, NM(1971), SITE(45080))) ? TX(3195) : TX(3196))}), glue({lengthOf(l_34818, SITE(45081)), TX(3189), (less(lengthOf(l_34818, SITE(45082)), Value(1.0), 1) ? TX(508) : TX(26)), TX(3197), ({ const Value t70954[] = {Value(best2_34822)}; call(G.sec4_4126, undefined, t70954, uint32_t(1)); }), TX(3198)})})}; call(G.say2_4133, undefined, t70950, uint32_t(3)); })}; call(G.note_4191, undefined, t70949, uint32_t(2)); });
}
}
if (truthy(({ const Value t70957 = get(e_34804, NM(1820), SITE(45083)); !truthy(t70957) ? t70957 : Value(!truthy(({ const Value t70955 = get(e_34804, NM(1904), SITE(45084)); ({ const Value t70956[] = {Value(function(w4524, "", 1, {}, 2))}; invoke(t70955, NM(8), SITE(45085), t70956, uint32_t(1)); }); }))); }))) {
(void)({ const Value t70958[] = {s2_34803, glue({TX(2759), name_34809, TX(3199), ({ const Value t70962 = ({ Value t70960; t70960 = ({ const Value t70961 = get(e_34804, NM(1948), SITE(45086)); if (t70961.none()) goto L70959; element(t70961, 0.0); }); L70959: t70960; }); truthy(t70962) ? t70962 : TX(26); })}), TX(2574)}; call(G.note_4191, undefined, t70958, uint32_t(3)); });
}
}
}
if (equal(get(e_34804, NM(9), SITE(45087)), TX(3009))) {
{
Value d_34825 = (equal(get(e_34804, NM(1308), SITE(45088)), Value(4.0)) ? TX(3200) : TX(3201));
if (truthy(get(e_34804, NM(1989), SITE(45089)))) {
{
(void)(got_34808 = f4380(s2_34803, Value((750.0 + (num(get(c2_34807, NM(1878), SITE(45090))) * 0.004))), undefined, undefined));
(void)({ const Value t70963[] = {s2_34803, Value(6.0)}; call(G.known2_4195, undefined, t70963, uint32_t(2)); });
(void)({ const Value t70964[] = {s2_34803, glue({TX(3202), d_34825, TX(3203), ({ const Value t70965[] = {get(car3_34805, NM(302), SITE(45091))}; call(G.a_4148, undefined, t70965, uint32_t(1)); }), TX(3204), ({ const Value t70966[] = {get(({ Value t70967 = get(s2_34803, NM(989), SITE(45092)); element(t70967, glue({get(car3_34805, NM(302), SITE(45093)), TX(2621), get(e_34804, NM(1308), SITE(45094))})); }), NM(1919), SITE(45095)), Value(3.0)}; call(G.sec4_4126, undefined, t70966, uint32_t(2)); }), TX(2582), ({ const Value t70968[] = {got_34808}; call(G.money_4124, undefined, t70968, uint32_t(1)); }), TX(3205)}), TX(2606)}; call(G.note_4191, undefined, t70964, uint32_t(3)); });
}
} else {
(void)({ const Value t70969[] = {s2_34803, glue({TX(3206), d_34825, TX(2582), ({ const Value t70970 = get(e_34804, NM(1994), SITE(45096)); truthy(t70970) ? t70970 : TX(3207); })})}; call(G.note_4191, undefined, t70969, uint32_t(2)); });
}
}
}
if (equal(get(e_34804, NM(9), SITE(45097)), TX(2934))) {
{
Value bent2_34826 = ({ const Value t70971 = get(e_34804, NM(1904), SITE(45098)); ({ const Value t70972[] = {Value(function(w4525, "", 1, {}, 2))}; invoke(t70971, NM(8), SITE(45099), t70972, uint32_t(1)); }); });
if (truthy(({ const bool t70973 = !truthy(bent2_34826); !t70973 ? Value(t70973) : get(e_34804, NM(1214), SITE(45100)); }))) {
{
(void)(got_34808 = f4380(s2_34803, ({ Value t70974 = get(e_34804, NM(1882), SITE(45101)); element(t70974, (truthy(get(e_34804, NM(1989), SITE(45102))) ? 0.0 : 1.0)); }), TX(2791), Value(false)));
(void)({ const Value t70975[] = {s2_34803, Value((truthy(get(e_34804, NM(1989), SITE(45103))) ? 8.0 : 5.0))}; call(G.known2_4195, undefined, t70975, uint32_t(2)); });
(void)({ const Value t70976[] = {s2_34803, glue({TX(3208), name_34809, TX(2582), (truthy(get(({ const Value t70980 = get(e_34804, NM(1802), SITE(45107)); ({ const Value t70981[] = {Value((-1.0))}; invoke(t70980, NM(6), SITE(45108), t70981, uint32_t(1)); }); }), NM(1919), SITE(45109))) ? add(({ const Value t70977[] = {get(({ const Value t70978 = get(e_34804, NM(1802), SITE(45104)); ({ const Value t70979[] = {Value((-1.0))}; invoke(t70978, NM(6), SITE(45105), t70979, uint32_t(1)); }); }), NM(1919), SITE(45106))}; call(G.sec4_4126, undefined, t70977, uint32_t(1)); }), TX(3209)) : TX(26)), (truthy(get(e_34804, NM(1989), SITE(45110))) ? TX(3210) : TX(3211)), TX(3212), ({ const Value t70982[] = {get(e_34804, NM(1976), SITE(45111))}; call(G.carName_4141, undefined, t70982, uint32_t(1)); }), TX(2582), ({ const Value t70983[] = {s2_34803, TX(2934), listed({TX(3213), TX(3214), TX(3215)})}; call(G.say2_4133, undefined, t70983, uint32_t(3)); })}), TX(2606)}; call(G.note_4191, undefined, t70976, uint32_t(3)); });
}
} else {
(void)({ const Value t70984[] = {s2_34803, glue({TX(3216), name_34809, TX(3217)}), TX(2574)}; call(G.note_4191, undefined, t70984, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t70992 = ({ const Value t70991 = ({ const Value t70990 = ({ const Value t70987 = ({ const Value t70986 = ({ const Value t70985 = get(e_34804, NM(1820), SITE(45112)); !truthy(t70985) ? t70985 : Value(!truthy(get(e_34804, NM(905), SITE(45113)))); }); !truthy(t70986) ? t70986 : Value(!truthy(get(e_34804, NM(887), SITE(45114)))); }); !truthy(t70987) ? t70987 : c2_34807; }); !truthy(t70990) ? t70990 : Value(!truthy(({ const Value t70988 = listed({TX(2795)}); ({ const Value t70989[] = {get(c2_34807, NM(9), SITE(45115))}; invoke(t70988, NM(401), SITE(45116), t70989, uint32_t(1)); }); }))); }); !truthy(t70991) ? t70991 : Value(!equal(get(car3_34805, NM(302), SITE(45117)), Value(14.0))); }); !truthy(t70992) ? t70992 : Value(!truthy(get(car3_34805, NM(1842), SITE(45118)))); }))) {
{
(void)f4379(s2_34803, Value((-G.TOW2_4174)), TX(2881));
(void)({ const Value t70993 = lines2_34806; ({ const Value t70994[] = {glue({TX(3218), ({ const Value t70995[] = {Value(G.TOW2_4174)}; call(G.money_4124, undefined, t70995, uint32_t(1)); }), TX(2621)})}; invoke(t70993, NM(5), SITE(45119), t70994, uint32_t(1)); }); });
if (!equal(get(e_34804, NM(9), SITE(45120)), TX(2981))) {
(void)({ const Value t70996[] = {s2_34803, ({ const Value t71003 = glue({TX(3219), ({ const Value t70997[] = {Value(G.TOW2_4174)}; call(G.money_4124, undefined, t70997, uint32_t(1)); }), TX(2582), ({ const Value t71002 = ({ Value t70999; t70999 = ({ const Value t71000 = get(e_34804, NM(1948), SITE(45121)); if (t71000.none()) goto L70998; ({ const Value t71001[] = {Value(function(w4526, "", 1, {}, 2))}; invoke(t71000, NM(469), SITE(45122), t71001, uint32_t(1)); }); }); L70998: t70999; }); truthy(t71002) ? t71002 : TX(26); })}); invoke(t71003, NM(1034), SITE(45123), nullptr, uint32_t(0)); }), TX(2574)}; call(G.note_4191, undefined, t70996, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t71007 = ({ const Value t71004 = get(e_34804, NM(1820), SITE(45124)); !truthy(t71004) ? t71004 : get(car3_34805, NM(1842), SITE(45125)); }); !truthy(t71007) ? t71007 : Value(!truthy(({ const Value t71005 = get(e_34804, NM(1904), SITE(45126)); ({ const Value t71006[] = {Value(function(w4527, "", 1, {}, 2))}; invoke(t71005, NM(8), SITE(45127), t71006, uint32_t(1)); }); }))); }))) {
{
Value b_34830 = ({ const Value t71008[] = {Value(({ Value t71013 = get(car3_34805, NM(1891), SITE(45128)); Jmin(num(t71013), (num(({ const Value t71012 = ({ Value t71010; t71010 = ({ const Value t71011 = c2_34807; if (t71011.none()) goto L71009; get(t71011, NM(1805), SITE(45129)); }); L71009: t71010; }); truthy(t71012) ? t71012 : Value(0.0); })) * 0.25)); }))}; call(G.round52_4125, undefined, t71008, uint32_t(1)); });
(void)f4379(s2_34803, Value((-num(b_34830))), TX(2881));
(void)({ const Value t71014[] = {s2_34803, glue({TX(3220), (truthy(get(e_34804, NM(14), SITE(45130))) ? TX(3221) : TX(3109)), TX(335), name_34809, TX(2582), ({ const Value t71015[] = {b_34830}; call(G.money_4124, undefined, t71015, uint32_t(1)); }), TX(3222)}), TX(2574)}; call(G.note_4191, undefined, t71014, uint32_t(3)); });
}
}
if (truthy(get(e_34804, NM(1996), SITE(45131)))) {
{
Value m3_34831 = get(get(s2_34803, NM(1841), SITE(45132)), NM(2009), SITE(45133));
(void)({ const double t71016 = 5.0; set(m3_34831, NM(1909), Value(t71016), SITE(45134)); t71016; });
(void)({ const Value t71017[] = {s2_34803, TX(3223)}; call(G.note_4191, undefined, t71017, uint32_t(2)); });
}
}
if (truthy(({ const Value t71020 = get(e_34804, NM(825), SITE(45135)); !truthy(t71020) ? t71020 : Value(!truthy(({ const Value t71018 = get(e_34804, NM(1904), SITE(45136)); ({ const Value t71019[] = {Value(function(w4528, "", 1, {}, 2))}; invoke(t71018, NM(8), SITE(45137), t71019, uint32_t(1)); }); }))); }))) {
{
({ const Value t71021 = s2_34803; const Value t71023 = get(t71021, NM(1893), SITE(45138)); const double t71024 = (num(t71023) + 1.0); set(t71021, NM(1893), Value(t71024), SITE(45139)); t71024; });
if (less(get(s2_34803, NM(1893), SITE(45140)), Value(8.0), 3)) {
{
(void)({ const double t71025 = 0.0; set(s2_34803, NM(1893), Value(t71025), SITE(45141)); t71025; });
(void)({ const double t71026 = Jmax(0.0, (num(get(s2_34803, NM(1891), SITE(45142))) - 1.0)); set(s2_34803, NM(1891), Value(t71026), SITE(45143)); t71026; });
}
}
}
}
(void)({ const Value t71039 = made(SHAPE(727), {(truthy(get(e_34804, NM(1420), SITE(45150))) ? TX(3224) : (truthy(({ const bool t71029 = equal(get(e_34804, NM(9), SITE(45147)), TX(3020)); !t71029 ? Value(t71029) : ({ const Value t71027 = get(e_34804, NM(1802), SITE(45148)); ({ const Value t71028[] = {Value(function(w4529, "", 1, {}, 2))}; invoke(t71027, NM(8), SITE(45149), t71028, uint32_t(1)); }); }); })) ? (truthy(get(e_34804, NM(1989), SITE(45146))) ? TX(3225) : (truthy(get(get(e_34804, NM(362), SITE(45144)), NM(784), SITE(45145))) ? TX(3226) : TX(3227))) : TX(26))), ({ const Value t71030[] = {get(e_34804, NM(1914), SITE(45151))}; call(G.added_4192, undefined, t71030, uint32_t(1)); }), get(e_34804, NM(18), SITE(45152)), Value(!!truthy(get(e_34804, NM(1989), SITE(45153)))), ({ const Value t71031 = get(e_34804, NM(1994), SITE(45154)); truthy(t71031) ? t71031 : TX(26); }), ({ Arr* t71032 = array(2); spread(t71032, ({ const Value t71033 = get(e_34804, NM(1948), SITE(45155)); truthy(t71033) ? t71033 : Value(array()); })); spread(t71032, lines2_34806); Value{t71032}; }), got_34808, get(e_34804, NM(1905), SITE(45156)), ({ const Value t71036 = ({ const Value t71034 = get(e_34804, NM(1802), SITE(45157)); ({ const Value t71035[] = {Value((-8.0))}; invoke(t71034, NM(358), SITE(45158), t71035, uint32_t(1)); }); }); ({ const Value t71037[] = {Value(function(w4530, "", 1, {e_34804}, 2))}; invoke(t71036, NM(41), SITE(45159), t71037, uint32_t(1)); }); }), ({ const Value t71038 = get(e_34804, NM(1584), SITE(45160)); truthy(t71038) ? t71038 : TX(26); })}); set(s2_34803, NM(1900), t71039, SITE(45161)); t71039; });
if (truthy(({ const bool t71042 = equal(get(e_34804, NM(1965), SITE(45162)), TX(3037)); t71042 ? Value(t71042) : ({ const Value t71041 = ({ const bool t71040 = !equal(get(e_34804, NM(9), SITE(45163)), TX(2981)); !t71040 ? Value(t71040) : get(s2_34803, NM(1890), SITE(45164)); }); !truthy(t71041) ? t71041 : Value(!equal(get(e_34804, NM(9), SITE(45165)), TX(3020))); }); }))) {
(void)({ const Value t71043 = null; set(s2_34803, NM(1890), t71043, SITE(45166)); t71043; });
}
(void)({ const Value t71044 = null; set(s2_34803, NM(1899), t71044, SITE(45167)); t71044; });
return undefined;
}
// function 142221
Value w4559(const Call& c) { (void)c;   const Value car3_34917 = c.fn->held_()[0];  Value l_34920 = c[0]; 
return f4558(get(l_34920, NM(907), SITE(45549)));
}
// put5 143066
Value f4617(Value id_35139, double x_35140, double y_35141, Value on13_35142, Value more7_35143, Value W6_35137) { Globals& G = *now_; 
const Value t72013 = listOf(({ const Value t72012 = ({ const Value t72011 = ({ Value t72004; t72004 = ({ const Value t72005 = more7_35143; if (t72005.none()) goto L72003; get(t72005, NM(326), SITE(45967)); }); L72003: t72004; }); truthy(t72011) ? t72011 : ({ Value t72010 = G.SIZE3_4361; element(t72010, ({ const Value t72009 = ({ Value t72007; t72007 = ({ const Value t72008 = more7_35143; if (t72008.none()) goto L72006; get(t72008, NM(2026), SITE(45968)); }); L72006: t72007; }); truthy(t72009) ? t72009 : id_35139; })); }); }); truthy(t72012) ? t72012 : listed({Value(0.3), Value(0.3)}); })); Value w_35144 = element(t72013, 0.0); Value h5_35145 = element(t72013, 1.0);
(void)({ const Value t72014 = W6_35137; ({ const Value t72015[] = {({ Obj* t72016 = object(7); t72016->put(NM(1), id_35139); t72016->put(NM(0), Value(x_35140)); t72016->put(NM(33), Value(y_35141)); t72016->put(NM(32), w_35144); t72016->put(NM(103), h5_35145); t72016->put(NM(84), on13_35142); copyInto(t72016, more7_35143); Value{t72016}; })}; invoke(t72014, NM(5), SITE(45969), t72015, uint32_t(1)); }); });
return undefined;
}
// function 144602
Value w4764(const Call& c) { (void)c;     Value p3_35647 = c[0]; 
(void)({ const Value t73137 = p3_35647; ({ const Value t73138[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(3755), Value(1.0), Value(0.008)}; invoke(t73137, NM(313), SITE(46647), t73138, uint32_t(7)); }); });
(void)({ const Value t73139 = p3_35647; ({ const Value t73140[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t73139, NM(313), SITE(46648), t73140, uint32_t(7)); }); });
(void)({ const Value t73141 = p3_35647; ({ const Value t73142[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(3754)}; invoke(t73141, NM(313), SITE(46649), t73142, uint32_t(5)); }); });
return undefined;
}
// function 144995
Value w4795(const Call& c) { (void)c;   const Value t_35713 = c.fn->held_()[0];  Value p2_35729 = c[0]; 
return ({ const Value t73329 = p2_35729; ({ const Value t73330[] = {Value(0.62), Value(0.975), Value(function(w4796, "", 1, {t_35713}, 2))}; invoke(t73329, NM(546), SITE(46756), t73330, uint32_t(3)); }); });
}
// function 145457
Value w4834(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35907 = c[0]; 
(void)({ const Value t73793 = p2_35907; ({ const Value t73794[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU69_4482), ({ const Value t73795[] = {TX(3823)}; call(dim6_35837, undefined, t73795, uint32_t(1)); }), Value(0.02)}; invoke(t73793, NM(162), SITE(47011), t73794, uint32_t(7)); }); });
(void)({ const Value t73796 = p2_35907; ({ const Value t73797[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t73798[] = {TX(3823)}; call(dim6_35837, undefined, t73798, uint32_t(1)); }), Value(0.02)}; invoke(t73796, NM(330), SITE(47012), t73797, uint32_t(3)); }); });
return undefined;
}
// function 145478
Value w4837(const Call& c) { (void)c;   const double W6_35849 = num(c.fn->held_()[0]); const Value dim6_35837 = c.fn->held_()[1]; const Value D9_35835 = c.fn->held_()[2];  Value p2_35916 = c[0]; 
(void)({ const Value t73828 = p2_35916; ({ const Value t73829[] = {Value((-0.7)), Value(0.0), Value((W6_35849 + 1.4)), Value(2.62), ({ const Value t73830[] = {get(D9_35835, NM(454), SITE(47021))}; call(dim6_35837, undefined, t73830, uint32_t(1)); })}; invoke(t73828, NM(313), SITE(47022), t73829, uint32_t(5)); }); });
(void)({ const Value t73831 = p2_35916; ({ const Value t73832[] = {Value((-0.8)), Value(2.62), Value((W6_35849 + 1.6)), Value(0.14), ({ const Value t73833[] = {TX(3838)}; call(dim6_35837, undefined, t73833, uint32_t(1)); })}; invoke(t73831, NM(313), SITE(47023), t73832, uint32_t(5)); }); });
for (Walk t73834(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t73834.next();) { const Value t73835 = listOf(t73834.now()); Value n3_35917 = element(t73835, 0.0); Value a2_35918 = element(t73835, 1.0);
{
(void)({ const Value t73836 = p2_35916; ({ const Value t73837[] = {Value((num(a2_35918) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t73838[] = {TX(3839)}; call(dim6_35837, undefined, t73838, uint32_t(1)); })}; invoke(t73836, NM(313), SITE(47024), t73837, uint32_t(5)); }); });
(void)({ const Value t73839 = p2_35916; ({ const Value t73840[] = {a2_35918, Value(0.02), Value(1.66), Value(2.03), ({ const Value t73841[] = {element(listed({TX(3840), get(D9_35835, NM(835), SITE(47025)), TX(3841)}), n3_35917)}; call(dim6_35837, undefined, t73841, uint32_t(1)); })}; invoke(t73839, NM(313), SITE(47026), t73840, uint32_t(5)); }); });
{ double y_35919 = 0.16;
for (; (y_35919 < 2.0); (void)(y_35919 = (y_35919 + 0.16))) {
(void)({ const Value t73843 = p2_35916; ({ const Value t73844[] = {listed({listed({a2_35918, Value(y_35919)}), listed({add(a2_35918, Value(1.66)), Value(y_35919)})}), TX(3842), Value(0.012)}; invoke(t73843, NM(330), SITE(47027), t73844, uint32_t(3)); }); });
} }
(void)({ const Value t73845 = p2_35916; ({ const Value t73846[] = {add(a2_35918, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t73847[] = {TX(2428)}; call(dim6_35837, undefined, t73847, uint32_t(1)); })}; invoke(t73845, NM(313), SITE(47028), t73846, uint32_t(5)); }); });
if (!equal(n3_35917, Value(1.0))) {
(void)({ const Value t73848 = p2_35916; ({ const Value t73849[] = {Value(toStr(add(Value(16.0), n3_35917))), add(a2_35918, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t73850[] = {TX(3843)}; call(dim6_35837, undefined, t73850, uint32_t(1)); })}; invoke(t73848, NM(89), SITE(47029), t73849, uint32_t(5)); }); });
}
}
}
(void)({ const Value t73851 = p2_35916; ({ const Value t73852[] = {TX(3844), Value(2.4), Value(1.62), Value(0.1), ({ const Value t73853[] = {TX(3843)}; call(dim6_35837, undefined, t73853, uint32_t(1)); })}; invoke(t73851, NM(89), SITE(47030), t73852, uint32_t(5)); }); });
(void)({ const Value t73854 = p2_35916; ({ const Value t73855[] = {TX(3845), Value(2.4), Value(1.5), Value(0.1), ({ const Value t73856[] = {TX(3846)}; call(dim6_35837, undefined, t73856, uint32_t(1)); })}; invoke(t73854, NM(89), SITE(47031), t73855, uint32_t(5)); }); });
return undefined;
}
// function 145545
Value w4844(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35837 = c.fn->held_()[0];  Value p2_35937 = c[0]; 
(void)({ const Value t73957 = p2_35937; ({ const Value t73958[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t73959[] = {TX(3544)}; call(dim6_35837, undefined, t73959, uint32_t(1)); }), Value(0.04)}; invoke(t73957, NM(330), SITE(47065), t73958, uint32_t(3)); }); });
(void)({ const Value t73960 = p2_35937; ({ const Value t73961[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t73962[] = {TX(3544)}; call(dim6_35837, undefined, t73962, uint32_t(1)); }), Value(0.04)}; invoke(t73960, NM(330), SITE(47066), t73961, uint32_t(3)); }); });
(void)({ const Value t73963 = p2_35937; ({ const Value t73964[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t73965[] = {TX(3867)}; call(dim6_35837, undefined, t73965, uint32_t(1)); }), G.INK12_4485, Value(0.02)}; invoke(t73963, NM(313), SITE(47067), t73964, uint32_t(7)); }); });
(void)({ const Value t73966 = p2_35937; ({ const Value t73967[] = {TX(3868), Value(0.4), Value(1.06), Value(0.1), TX(3869)}; invoke(t73966, NM(89), SITE(47068), t73967, uint32_t(5)); }); });
(void)({ const Value t73968 = p2_35937; ({ const Value t73969[] = {TX(3870), Value(0.4), Value(0.9), Value(0.07), TX(3869)}; invoke(t73968, NM(89), SITE(47069), t73969, uint32_t(5)); }); });
(void)({ const Value t73970 = p2_35937; ({ const Value t73971[] = {TX(3871), Value(0.4), Value(0.77), Value(0.07), TX(3869)}; invoke(t73970, NM(89), SITE(47070), t73971, uint32_t(5)); }); });
(void)({ const Value t73972 = p2_35937; ({ const Value t73973[] = {TX(3872), Value(0.4), Value(0.64), Value(0.07), TX(3820)}; invoke(t73972, NM(89), SITE(47071), t73973, uint32_t(5)); }); });
return undefined;
}
// view 147572
Value w5003(const Call& c) { (void)c;   const bool v_36376 = truthy(c.fn->held_()[0]); const Value G14_36375 = c.fn->held_()[1]; const Value P14_36374 = c.fn->held_()[2];  Value t_36384 = c[0]; 
return ((v_36376 && less(t_36384, Value(7.0), 1)) ? listed({Value((num(get(G14_36375, NM(1805), SITE(47787))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_36374, NM(127), SITE(47788)), Value(1.15), Value(1.35)}));
}
// function 148074
Value w5134(const Call& c) { (void)c;   const Value wx_36822 = c.fn->held_()[0]; const Value h4_36819 = c.fn->held_()[1]; const Value y_36827 = c.fn->held_()[2]; const Value k_36826 = c.fn->held_()[3]; const double l_36829 = num(c.fn->held_()[4]); const double W6_36831 = num(c.fn->held_()[5]); const double r_36830 = num(c.fn->held_()[6]); const Value t_36824 = c.fn->held_()[7];  Value p2_36841 = c[0]; 
(void)({ const Value t76102 = p2_36841; ({ const Value t76103[] = {wx_36822, Value(1.12), Value(0.8), Value(0.82), null, Value(1.0), Value(0.0), Value(0.012)}; invoke(t76102, NM(313), SITE(48374), t76103, uint32_t(8)); }); });
double deep4_36842 = (((num(h4_36819) - num(y_36827)) / num(k_36826)) + 0.1);
(void)({ const Value t76104 = p2_36841; ({ const Value t76105[] = {Value(l_36829), Value((-deep4_36842)), Value(W6_36831), Value(deep4_36842), TX(4206), Value(0.0)}; invoke(t76104, NM(313), SITE(48375), t76105, uint32_t(6)); }); });
(void)({ const Value t76106 = p2_36841; ({ const Value t76107[] = {Value(l_36829), Value((-0.42)), Value(W6_36831), Value(0.13), ({ const Value t76108 = p2_36841; ({ const Value t76109[] = {Value(0.0), Value((-0.42)), Value(0.0), Value((-0.29)), listed({Value(0.0), TX(3537)}), listed({Value(1.0), TX(4207)})}; invoke(t76108, NM(362), SITE(48376), t76109, uint32_t(6)); }); }), Value(1.0)}; invoke(t76106, NM(313), SITE(48377), t76107, uint32_t(6)); }); });
{ double a2_36844 = (std::floor((l_36829 / 0.09)) * 0.09);
for (; (a2_36844 < r_36830); (void)(a2_36844 = (a2_36844 + 0.09))) {
(void)({ const Value t76111 = p2_36841; ({ const Value t76112[] = {listed({listed({Value(a2_36844), Value((-0.41))}), listed({Value((a2_36844 + 0.045)), Value((-0.3))})}), TX(4208), Value(0.008)}; invoke(t76111, NM(330), SITE(48378), t76112, uint32_t(3)); }); });
} }
(void)({ const Value t76113 = p2_36841; ({ const Value t76114[] = {Value(l_36829), Value((-0.1)), Value(W6_36831), Value(0.1), TX(2404), Value(1.0)}; invoke(t76113, NM(313), SITE(48379), t76114, uint32_t(6)); }); });
{ double a2_36845 = (std::floor((l_36829 / 0.075)) * 0.075);
for (; (a2_36845 < r_36830); (void)(a2_36845 = (a2_36845 + 0.075))) {
(void)({ const Value t76116 = p2_36841; ({ const Value t76117[] = {Value((a2_36845 + 0.012)), Value((-0.085)), Value(0.048), Value(0.07), TX(4206), Value(0.0)}; invoke(t76116, NM(313), SITE(48380), t76117, uint32_t(6)); }); });
} }
(void)({ const Value t76118 = p2_36841; ({ const Value t76119[] = {listed({listed({Value(l_36829), Value(0.0)}), listed({Value(r_36830), Value(0.0)})}), TX(2428), Value(0.014)}; invoke(t76118, NM(330), SITE(48381), t76119, uint32_t(3)); }); });
{ double a2_36846 = ((std::floor((l_36829 / 1.5)) * 1.5) + 0.4);
for (; (a2_36846 < r_36830); (void)(a2_36846 = (a2_36846 + 1.5))) {
(void)({ const Value t76121 = p2_36841; ({ const Value t76122[] = {Value(a2_36846), Value((-0.29)), Value(0.07), Value(0.19), TX(2368), Value(1.0)}; invoke(t76121, NM(313), SITE(48382), t76122, uint32_t(6)); }); });
} }
double f3_36843 = Jmod((num(t_36824) * 0.9), 1.0);
{ double a2_36847 = (std::floor((l_36829 / 0.8)) * 0.8); double n3_36848 = 0.0;
for (; (a2_36847 < r_36830); (void)(a2_36847 = (a2_36847 + 0.8)), (n3_36848 = (n3_36848 + 1.0))) {
{
double u_36849 = Jmod((f3_36843 + (n3_36848 * 0.37)), 1.0);
(void)({ const Value t76124 = p2_36841; ({ const Value t76125[] = {listed({listed({Value((a2_36847 + 0.3)), Value(((-0.14) - (u_36849 * 0.1)))}), listed({Value((a2_36847 + 0.3)), Value(((-0.2) - (u_36849 * 0.1)))})}), glue({TX(4209), Value((0.28 * std::sin((u_36849 * M_PI)))), TX(43)}), Value(0.01)}; invoke(t76124, NM(330), SITE(48383), t76125, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 148129
Value w5140(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36869 = c.fn->held_()[0]; const Value hx7_36855 = c.fn->held_()[1]; const Value hy2_36856 = c.fn->held_()[2]; const Value G14_36851 = c.fn->held_()[3]; const bool off3_36870 = truthy(c.fn->held_()[4]); const Value ox_36873 = c.fn->held_()[5]; const Value oy_36875 = c.fn->held_()[6]; const Value r_36857 = c.fn->held_()[7]; const Value n3_36852 = c.fn->held_()[8]; const Value c2_36850 = c.fn->held_()[9]; const Value nx_36877 = c.fn->held_()[10]; const Value ny_36878 = c.fn->held_()[11]; const double wait_36860 = num(c.fn->held_()[12]);  Value p_36886 = c[0]; 
if (less(t_36869, Value(0.95), 0)) {
(void)({ const Value t76173[] = {p_36886, hx7_36855, hy2_36856, t_36869, Value(0.054), Value(equal(get(G14_36851, NM(9), SITE(48401)), TX(1239)))}; call(G.nuts_4620, undefined, t76173, uint32_t(6)); });
}
if (off3_36870) {
{
if (less(ox_36873, add(hx7_36855, Value(5.0)), 0)) {
{
if (less(oy_36875, add(r_36857, Value(0.02)), 0)) {
(void)({ const Value t76174 = p_36886; ({ const Value t76175[] = {ox_36873, Value(0.0), Value(function(w5141, "", 1, {}, 2))}; invoke(t76174, NM(546), SITE(48402), t76175, uint32_t(3)); }); });
}
(void)({ const Value t76176 = p_36886; ({ const Value t76177[] = {ox_36873, oy_36875, Value(function(w5142, "", 1, {G14_36851, n3_36852, ox_36873, hx7_36855, r_36857, c2_36850}, 2))}; invoke(t76176, NM(546), SITE(48403), t76177, uint32_t(3)); }); });
}
}
}
}
if (less(t_36869, Value(2.98), 0)) {
{
(void)({ const Value t76178 = p_36886; ({ const Value t76179[] = {nx_36877, Value(0.0), Value(function(w5143, "", 1, {t_36869}, 2))}; invoke(t76178, NM(546), SITE(48404), t76179, uint32_t(3)); }); });
(void)({ const Value t76180 = p_36886; ({ const Value t76181[] = {nx_36877, ny_36878, Value(function(w5144, "", 1, {G14_36851, n3_36852, nx_36877, Value(wait_36860), r_36857, c2_36850}, 2))}; invoke(t76180, NM(546), SITE(48405), t76181, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148313
Value w5194(const Call& c) { (void)c;   const Value t_37058 = c.fn->held_()[0];  Value q2_37065 = c[0]; 
return Value((less(t_37058, q2_37065, 0) ? 0.0 : std::exp(((-(num(t_37058) - num(q2_37065))) * 14.0))));
}
// weeks3 149182
Value f5240(Value room7_37231, Value q2_37232) { Globals& G = *now_; 
Value w_37233 = ({ const Value t76767 = get(q2_37232, NM(1789), SITE(48733)); truthy(t76767) ? t76767 : Value(1.0); }); Value s2_37234 = ({ const Value t76768 = get(q2_37232, NM(1319), SITE(48734)); truthy(t76768) ? t76768 : w_37233; }); Value L2_37235 = ({ const Value t76769[] = {Value(((num(w_37233) - 1.0) / 19.0))}; call(G.clamp40_4637, undefined, t76769, uint32_t(1)); });
if (truthy(element(G.OWN9_4595, room7_37231))) {
return ({ const Value t76775 = ({ Value t76771; t76771 = ({ const Value t76772 = element(G.OWN9_4595, room7_37231); const Value t76773 = get(t76772, NM(1853), SITE(48735)); if (t76773.none()) goto L76770; ({ const Value t76774[] = {q2_37232, s2_37234, L2_37235}; call(t76773, t76772, t76774, uint32_t(3)); }); }); L76770: t76771; }); truthy(t76775) ? t76775 : Value(object()); });
}
if (equal(room7_37231, TX(2705))) {
return made(SHAPE(904), {Value(Jmod((std::floor((((num(w_37233) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_37234), 9.0)), ({ Value t76776 = listed({TX(3545), TX(4249), TX(4250), TX(4251), TX(4252)}); element(t76776, Jmod(num(s2_37234), 5.0)); }), Value((((3.0 - Jmod(num(s2_37234), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_37234), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t76777[] = {Value((num(s2_37234) / 14.0))}; call(G.clamp40_4637, undefined, t76777, uint32_t(1)); })}), ((Jmod(num(s2_37234), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_37234), 6.0) == 3.0) ? TX(2563) : Value(true))), Value((Jmod(num(s2_37234), 6.0) == 4.0)), Value((Jmod(num(s2_37234), 4.0) == 3.0)), ((Jmod(num(s2_37234), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_37234), 40.0) < 6.0) ? made(SHAPE(905), {Value(0.0), Value(1.0)}) : made(SHAPE(906), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_37234), 20.0) == 19.0) ? TX(3526) : TX(4253))});
}
return made(SHAPE(907), {Value((7.0 + std::floor((num(s2_37234) * 1.6)))), ({ const Value t76778[] = {add(Value(0.05), L2_37235)}; call(G.clamp40_4637, undefined, t76778, uint32_t(1)); }), ({ const Value t76779[] = {Value((0.15 + (num(L2_37235) * 0.85)))}; call(G.clamp40_4637, undefined, t76779, uint32_t(1)); })});
}
// go4 149487
Value f5252(double wait_37321, Value id_37315, Value st4_37314, Value q2_37316) { Globals& G = *now_; 
Value len_37322 = ({ const Value t76897 = G.voice2_4662; ({ const Value t76898[] = {id_37315, made(SHAPE(912), {get(st4_37314, NM(534), SITE(48805)), Value(wait_37321), (truthy(({ const Value t76902 = regex(TX(4255), ""); ({ const Value t76903[] = {get(q2_37316, NM(886), SITE(48809))}; invoke(t76902, NM(357), SITE(48810), t76903, uint32_t(1)); }); })) ? get(q2_37316, NM(886), SITE(48806)) : ({ Value t76900; t76900 = ({ const Value t76901 = get(st4_37314, NM(321), SITE(48807)); if (t76901.none()) goto L76899; get(t76901, NM(887), SITE(48808)); }); L76899: t76900; }))})}; invoke(t76897, NM(944), SITE(48811), t76898, uint32_t(2)); }); });
if (truthy(len_37322)) {
{
(void)(G.until_4663 = add(add(call(G.clock3_4665, undefined, nullptr, uint32_t(0)), Value(wait_37321)), len_37322));
(void)({ const double t76905 = ({ Value t76904 = get(q2_37316, NM(283), SITE(48812)); Jmax(num(t76904), num(add(len_37322, Value(0.5)))); }); set(q2_37316, NM(283), Value(t76905), SITE(48813)); t76905; });
}
}
return undefined;
}
// at11 150771
Value f5263(Value l_37372, Value y_37373) { Globals& G = *now_; 
Value s2_37374 = ({ const Value t77023 = ({ Arr* t77022 = array(1); spread(t77022, l_37372); Value{t77022}; }); ({ const Value t77024[] = {Value(function(w5264, "", 2, {}, 2))}; invoke(t77023, NM(21), SITE(48929), t77024, uint32_t(1)); }); });
{ double n3_37377 = 1.0;
for (; ({ double t77026 = n3_37377; less(Value(t77026), lengthOf(s2_37374, SITE(48930)), 0); }); (n3_37377 = (n3_37377 + 1.0))) {
if (less(element(element(s2_37374, n3_37377), 1.0), y_37373, 3)) {
return ({ const Value t77027[] = {element(element(s2_37374, (n3_37377 - 1.0)), 0.0), element(element(s2_37374, n3_37377), 0.0), Value(({ double t77030 = (num(y_37373) - num(element(element(s2_37374, (n3_37377 - 1.0)), 1.0))); (t77030 / ({ const double t77029 = ({ Value t77028 = element(element(s2_37374, n3_37377), 1.0); (num(t77028) - num(element(element(s2_37374, (n3_37377 - 1.0)), 1.0))); }); truthy(t77029) ? t77029 : 1.0; })); }))}; call(G.mix29_4697, undefined, t77027, uint32_t(3)); });
}
} }
return element(({ const Value t77031 = s2_37374; ({ const Value t77032[] = {Value((-1.0))}; invoke(t77031, NM(6), SITE(48931), t77032, uint32_t(1)); }); }), 0.0);
}
// function 156136
Value w5369(const Call& c) { Globals& G = *now_; (void)c;     const Value t77851 = listOf(c[0]); Value k_37798 = element(t77851, 0.0); Value v_37799 = element(t77851, 1.0); 
return ({ const Value t77852 = G.host3_4939; ({ const Value t77853[] = {TX(2552), made(SHAPE(946), {k_37798, v_37799})}; invoke(t77852, NM(2174), SITE(49638), t77853, uint32_t(2)); }); });
}
// function 85
Value w5461(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_38044 = c[0]; 
return ({ const Value t79385 = self; ({ const Value t79386[] = {TX(4615), t_38044}; invoke(t79385, NM(2314), SITE(51369), t79386, uint32_t(2)); }); });
}
// road 839
Value w5551(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38346 = c[0]; 
(void)({ const Value t80200 = K_38346; set(self, NM(965), t80200, SITE(52051)); t80200; });
Value q2_38347 = ({ const Value t80201[] = {Value(std::fabs(num(get(K_38346, NM(321), SITE(52052))))), Value(6.0), Value(26.0)}; call(G.ease_27, undefined, t80201, uint32_t(3)); });
if ((!truthy(get(self, NM(1435), SITE(52053))) || less(q2_38347, Value(0.02), 0))) {
return undefined;
}
const Value t80202 = K_38346; needObject(t80202); Value c2_38348 = get(t80202, NM(127), SITE(52054)); Value PX_38349 = get(t80202, NM(419), SITE(52055)); Value PY_38350 = get(t80202, NM(420), SITE(52056)); Value world_38351 = get(t80202, NM(308), SITE(52057)); Value X02_38352 = get(t80202, NM(306), SITE(52058)); Value X12_38353 = get(t80202, NM(307), SITE(52059)); Value css11_38354 = get(t80202, NM(359), SITE(52060)); Value mixc12_38355 = get(t80202, NM(360), SITE(52061)); Value L2_38356 = get(t80202, NM(97), SITE(52062)); Value s0_38357 = get(t80202, NM(283), SITE(52063)); double sm_38358 = (std::fabs(num(get(K_38346, NM(321), SITE(52064)))) * 0.034); Value q0_38359 = ({ const Value t80203 = world_38351; ({ const Value t80204[] = {s0_38357}; invoke(t80203, NM(305), SITE(52065), t80204, uint32_t(1)); }); }); Value Z5_38360 = ({ const Value t80205 = G.STREAKS_66; ({ const Value t80206[] = {Value(0.0), Value((2.0 + (2.0 * Jround(num(({ Value t80209 = ({ const Value t80207[] = {q0_38359, Value(1.0)}; call(G.lanesOf_43, undefined, t80207, uint32_t(2)); }); add(t80209, ({ const Value t80208[] = {q0_38359, Value((-1.0))}; call(G.lanesOf_43, undefined, t80208, uint32_t(2)); })); }))))))}; invoke(t80205, NM(358), SITE(52066), t80206, uint32_t(2)); }); });
for (Walk t80210(listed({Value(0.0), Value(1.0)})); t80210.next();) { Value two6_38361 = t80210.now();
{
(void)({ const Value t80211 = c2_38348; invoke(t80211, NM(148), SITE(52067), nullptr, uint32_t(0)); });
{ Value e_38362 = two6_38361;
for (; ({ Value t80213 = e_38362; less(t80213, lengthOf(Z5_38360, SITE(52068)), 0); }); (void)(e_38362 = add(e_38362, Value(2.0)))) {
{
const Value t80214 = listOf(element(Z5_38360, e_38362)); Value lane3_38363 = element(t80214, 0.0); Value side7_38364 = element(t80214, 1.0); double gap3_38365 = (9.0 + (3.0 * num(e_38362))); Value n__38366 = ({ const Value t80215[] = {q0_38359, Value(1.0)}; call(G.lanesOf_43, undefined, t80215, uint32_t(2)); });
{ double i_38367 = std::floor(((num(X02_38352) - 4.0) / gap3_38365));
for (; ({ double t80217 = (i_38367 * gap3_38365); less(Value(t80217), add(X12_38353, Value(4.0)), 0); }); (i_38367 = (i_38367 + 1.0))) {
{
Value r_38368 = ({ const Value t80218[] = {get(world_38351, NM(296), SITE(52069)), add(Value(1500.0), e_38362), Value(i_38367)}; call(G.hash_28, undefined, t80218, uint32_t(3)); });
if (less(r_38368, Value(0.72), 1)) {
continue;
}
double X_38369 = (({ double t80219 = i_38367; (t80219 + (num(r_38368) / 0.72)); }) * gap3_38365); Value z_38370 = ({ const Value t80220[] = {({ const Value t80221 = world_38351; ({ const Value t80222[] = {Value(X_38369)}; invoke(t80221, NM(305), SITE(52070), t80222, uint32_t(1)); }); }), lane3_38363, side7_38364, n__38366}; call(G.streak_67, undefined, t80220, uint32_t(4)); }); double l_38371 = (0.25 + (sm_38358 * (0.6 + (0.72 * num(({ const Value t80223[] = {get(world_38351, NM(296), SITE(52071)), add(Value(1510.0), e_38362), Value(i_38367)}; call(G.hash_28, undefined, t80223, uint32_t(3)); })))))); Value a2_38372 = ({ const Value t80224[] = {Value((X_38369 - l_38371)), z_38370}; call(PX_38349, undefined, t80224, uint32_t(2)); }); Value b_38373 = ({ const Value t80225[] = {Value((X_38369 + l_38371)), z_38370}; call(PX_38349, undefined, t80225, uint32_t(2)); });
if ((less(b_38373, get(get(K_38346, NM(259), SITE(52072)), NM(0), SITE(52073)), 0) || less(a2_38372, get(K_38346, NM(422), SITE(52074)), 1))) {
continue;
}
(void)({ const Value t80226 = c2_38348; ({ const Value t80227[] = {a2_38372, ({ const Value t80228[] = {({ const Value t80229 = world_38351; ({ const Value t80230[] = {Value((X_38369 - l_38371))}; invoke(t80229, NM(481), SITE(52075), t80230, uint32_t(1)); }); }), z_38370}; call(PY_38350, undefined, t80228, uint32_t(2)); })}; invoke(t80226, NM(149), SITE(52076), t80227, uint32_t(2)); }); });
(void)({ const Value t80231 = c2_38348; ({ const Value t80232[] = {b_38373, ({ const Value t80233[] = {({ const Value t80234 = world_38351; ({ const Value t80235[] = {Value((X_38369 + l_38371))}; invoke(t80234, NM(481), SITE(52077), t80235, uint32_t(1)); }); }), z_38370}; call(PY_38350, undefined, t80233, uint32_t(2)); })}; invoke(t80231, NM(62), SITE(52078), t80232, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t80239 = ({ const Value t80236[] = {(truthy(two6_38361) ? ({ const Value t80237[] = {get(L2_38356, NM(92), SITE(52079)), G.WHITE_65, Value((0.3 * num(get(L2_38356, NM(389), SITE(52080)))))}; call(mixc12_38355, undefined, t80237, uint32_t(3)); }) : G.BLACK_64), Value(({ double t80238 = ((truthy(two6_38361) ? 0.13 : 0.3) * num(q2_38347)); (t80238 * (0.45 + (0.55 * Jmax(num(get(L2_38356, NM(389), SITE(52081))), 0.3)))); }))}; call(css11_38354, undefined, t80236, uint32_t(2)); }); set(c2_38348, NM(146), t80239, SITE(52082)); t80239; });
(void)({ const double t80240 = 1.1; set(c2_38348, NM(147), Value(t80240), SITE(52083)); t80240; });
(void)({ const Value t80241 = c2_38348; invoke(t80241, NM(150), SITE(52084), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t80242 = self; ({ const Value t80243[] = {K_38346, q2_38347}; invoke(t80242, NM(2366), SITE(52085), t80243, uint32_t(2)); }); });
return undefined;
}
// function 1686
Value w5633(const Call& c) { (void)c;     Value g_38837 = c[0]; 
return element(g_38837, 1.0);
}
// push 1827
Value w5656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_38949 = c[0]; Value idx_38950 = c[1]; Value still11_38951 = c[2]; 
double i_38952 = ({ double t81473 = ({ const Value t81469 = self; const double t81471 = num(get(t81469, NM(302), SITE(53226))); const double t81472 = (t81471 + 1.0); set(t81469, NM(302), Value(t81472), SITE(53227)); t81471; }); Jmod(t81473, num(get(self, NM(304), SITE(53228)))); });
for (Keys t81474(get(self, NM(2414), SITE(53229))); t81474.next();) { Value k_38953 = t81474.now();
(void)({ Value t81477 = element(get(self, NM(2414), SITE(53230)), k_38953); ({ const Value t81476 = (truthy(({ const Value t81475 = still11_38951; !truthy(t81475) ? t81475 : Value(equal(k_38953, TX(1369))); })) ? Value(0.0) : element(row7_38949, element(idx_38950, k_38953))); put(t81477, Value(i_38952), t81476); t81476; }); });
}
return undefined;
}
// function 2825
Value w5753(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_39524 = c.fn->held_()[0]; const Value N8_39529 = c.fn->held_()[1];  Value f3_39533 = c[0]; Value i_39534 = c[1]; 
return ({ const Value t82939 = p_39524; ({ const Value t82940[] = {element(element(get(self, NM(1129), SITE(54156)), i_39534), 0.0), element(element(get(self, NM(1129), SITE(54157)), i_39534), 1.0), Value(21.4), Value((-62.0)), Value(62.0), f3_39533, N8_39529}; invoke(t82939, NM(2435), SITE(54158), t82940, uint32_t(7)); }); });
}
// function 2923
Value w5762(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39588 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_39593 = c.fn->held_()[3]; const Value hub2_39594 = c.fn->held_()[4];  Value f3_39595 = c[0]; Value i_39596 = c[1]; 
const Value t83077 = listOf(element(get(self, NM(1129), SITE(54243)), i_39596)); Value X_39597 = element(t83077, 0.0); Value y_39598 = element(t83077, 1.0);
(void)({ const Value t83078 = p_39588; ({ const Value t83079[] = {Value((num(X_39597) - 12.0)), y_39598, ({ const Value t83080[] = {Value((110.0 - (90.0 * num(({ const Value t83081[] = {f3_39595, Value((-0.02)), Value(1.02)}; call(clamp50_39103, undefined, t83081, uint32_t(3)); })))))}; call(clk2_39101, undefined, t83080, uint32_t(1)); }), TX(4826), Value(33.0), Value(2.4), N8_39593, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t83078, NM(657), SITE(54244), t83079, uint32_t(9)); }); });
(void)({ const Value t83082 = p_39588; ({ const Value t83083[] = {Value((num(X_39597) - 12.0)), y_39598, Value(6.0), hub2_39594}; invoke(t83082, NM(130), SITE(54245), t83083, uint32_t(4)); }); });
return undefined;
}
// function 3887
Value w5849(const Call& c) { (void)c;   const Value p_40209 = c.fn->held_()[0];  const Value t84576 = listOf(c[0]); Value c2_40220 = element(t84576, 0.0); Value on13_40221 = element(t84576, 1.0); Value i_40222 = c[1]; 
return ({ const Value t84579 = on13_40221; !truthy(t84579) ? t84579 : ({ const Value t84577 = p_40209; ({ const Value t84578[] = {Value(((-54.0) + (num(i_40222) * 28.0))), Value(70.0), Value(22.0), Value(7.0), Value(1.4), c2_40220}; invoke(t84577, NM(259), SITE(55095), t84578, uint32_t(6)); }); }); });
}
// back 4071
Value w5867(const Call& c) { (void)c;   const Value figured_39129 = c.fn->held_()[0]; const Value SOFT7_39118 = c.fn->held_()[1]; const Value U2_39112 = c.fn->held_()[2]; const double PI42_39125 = num(c.fn->held_()[3]);  Value p_40357 = c[0]; Value S37_40358 = c[1]; Value D9_40359 = c[2]; 
Value W6_40360 = TX(4741); Value x_40361 = get(p_40357, NM(0), SITE(55244));
(void)({ const Value t84830 = p_40357; ({ const Value t84831[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t84832 = p_40357; ({ const Value t84833[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5363), TX(5336), TX(2458)}; invoke(t84832, NM(1040), SITE(55245), t84833, uint32_t(7)); }); }), TX(5057), Value(1.4)}; invoke(t84830, NM(402), SITE(55246), t84831, uint32_t(5)); }); });
(void)({ const Value t84834 = p_40357; ({ const Value t84835[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t84836 = p_40357; ({ const Value t84837[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5364), TX(5365), TX(5366)}; invoke(t84836, NM(1040), SITE(55247), t84837, uint32_t(7)); }); }), TX(5367), Value(1.2)}; invoke(t84834, NM(402), SITE(55248), t84835, uint32_t(5)); }); });
(void)({ const Value t84838 = p_40357; ({ const Value t84839[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(3822)}; invoke(t84838, NM(391), SITE(55249), t84839, uint32_t(5)); }); });
(void)({ const Value t84840 = p_40357; ({ const Value t84841[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t84842 = p_40357; ({ const Value t84843[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5368), TX(5369), TX(5370)}; invoke(t84842, NM(1040), SITE(55250), t84843, uint32_t(7)); }); })}; invoke(t84840, NM(130), SITE(55251), t84841, uint32_t(4)); }); });
(void)({ const Value t84844 = p_40357; ({ const Value t84845[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5367)}; invoke(t84844, NM(450), SITE(55252), t84845, uint32_t(5)); }); });
(void)({ const Value t84846 = p_40357; ({ const Value t84847[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(4804)}; invoke(t84846, NM(130), SITE(55253), t84847, uint32_t(4)); }); });
(void)({ const Value t84848 = p_40357; ({ const Value t84849[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1541), TX(5049)}; invoke(t84848, NM(196), SITE(55254), t84849, uint32_t(5)); }); });
(void)({ const Value t84850 = p_40357; ({ const Value t84851[] = {Value(72.0), Value(8.0), Value(61.0), TX(4804)}; invoke(t84850, NM(130), SITE(55255), t84851, uint32_t(4)); }); });
(void)({ const Value t84852 = p_40357; ({ const Value t84853[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t84854 = p_40357; ({ const Value t84855[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t84854, NM(1025), SITE(55256), t84855, uint32_t(3)); }); })}; invoke(t84852, NM(450), SITE(55257), t84853, uint32_t(5)); }); });
(void)({ const Value t84856 = p_40357; ({ const Value t84857[] = {Value(72.0), Value(8.0), Value(58.0), TX(1541), TX(5049)}; invoke(t84856, NM(196), SITE(55258), t84857, uint32_t(5)); }); });
double km_40362 = f5693(D9_40359);
(void)({ const Value t84858[] = {p_40357, Value((-64.0)), Value(8.0), Value(61.0), Value(km_40362), made(SHAPE(1057), {Value((-132.0)), Value(132.0), Value(11.5), SOFT7_39118, Value(((km_40362 > 160.0) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_39129, undefined, t84858, uint32_t(6)); });
(void)({ const Value t84859 = p_40357; ({ const Value t84860[] = {get(U2_39112, NM(304), SITE(55259)), Value((-64.0)), Value((-19.0)), Value(7.6), W6_40360}; invoke(t84859, NM(696), SITE(55260), t84860, uint32_t(5)); }); });
(void)({ const Value t84861 = p_40357; ({ const Value t84862[] = {S37_40358, Value(54.0), made(SHAPE(1023), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W6_40360, W6_40360, W6_40360})})}; invoke(t84861, NM(2430), SITE(55261), t84862, uint32_t(3)); }); });
(void)({ const Value t84863 = p_40357; ({ const Value t84864[] = {S37_40358, get(S37_40358, NM(278), SITE(55262)), get(S37_40358, NM(412), SITE(55263)), Value(47.0), Value(2.6), TX(5322)}; invoke(t84863, NM(878), SITE(55264), t84864, uint32_t(6)); }); });
(void)({ const Value t84865 = p_40357; ({ const Value t84866[] = {S37_40358, Value(36.0), Value(11.5), W6_40360, made(SHAPE(1034), {SOFT7_39118})}; invoke(t84865, NM(2431), SITE(55265), t84866, uint32_t(5)); }); });
(void)({ const Value t84867 = p_40357; ({ const Value t84868[] = {TX(5200), Value(72.0), Value((-10.0)), Value(7.2), W6_40360}; invoke(t84867, NM(696), SITE(55266), t84868, uint32_t(5)); }); });
(void)({ const Value t84869 = p_40357; ({ const Value t84870[] = {add(TX(4794), get(S37_40358, NM(2432), SITE(55267))), Value(72.0), Value(30.0), Value(7.0), TX(5371)}; invoke(t84869, NM(696), SITE(55268), t84870, uint32_t(5)); }); });
(void)({ const Value t84871 = x_40361; invoke(t84871, NM(54), SITE(55269), nullptr, uint32_t(0)); });
(void)({ const Value t84872 = x_40361; ({ const Value t84873[] = {Value((-64.0)), Value(63.0)}; invoke(t84872, NM(120), SITE(55270), t84873, uint32_t(2)); }); });
(void)({ const Value t84874 = x_40361; ({ const Value t84875[] = {Value(PI42_39125)}; invoke(t84874, NM(124), SITE(55271), t84875, uint32_t(1)); }); });
(void)({ const Value t84876 = p_40357; ({ const Value t84877[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W6_40360}; invoke(t84876, NM(259), SITE(55272), t84877, uint32_t(6)); }); });
(void)({ const Value t84878 = x_40361; invoke(t84878, NM(61), SITE(55273), nullptr, uint32_t(0)); });
(void)({ const Value t84879 = p_40357; ({ const Value t84880[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(4787), TX(4950)}; invoke(t84879, NM(259), SITE(55274), t84880, uint32_t(7)); }); });
(void)({ const Value t84881 = p_40357; ({ const Value t84882[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(4950)}; invoke(t84881, NM(259), SITE(55275), t84882, uint32_t(6)); }); });
{ double i_40363 = 1.0;
for (; (i_40363 < 5.0); (i_40363 = (i_40363 + 1.0))) {
(void)({ const Value t84884 = p_40357; ({ const Value t84885[] = {TX(5372), Value(1.0), Value(137.0), Value((70.0 - (i_40363 * 17.0))), Value(142.0), Value((70.0 - (i_40363 * 17.0)))}; invoke(t84884, NM(92), SITE(55276), t84885, uint32_t(6)); }); });
} }
for (Walk t84886(listed({Value((-146.0))})); t84886.next();) { Value X_40364 = t84886.now();
{
(void)({ const Value t84887 = p_40357; ({ const Value t84888[] = {X_40364, Value(52.0), Value(9.6), TX(4787)}; invoke(t84887, NM(130), SITE(55277), t84888, uint32_t(4)); }); });
(void)({ const Value t84889 = p_40357; ({ const Value t84890[] = {X_40364, Value(52.0), Value(8.6), ({ const Value t84891 = p_40357; ({ const Value t84892[] = {X_40364, Value(43.0), X_40364, Value(61.0), TX(5373), TX(5374)}; invoke(t84891, NM(1040), SITE(55278), t84892, uint32_t(6)); }); })}; invoke(t84889, NM(130), SITE(55279), t84890, uint32_t(4)); }); });
(void)({ const Value t84893 = p_40357; ({ const Value t84894[] = {X_40364, Value(52.0), Value(4.6), TX(5375)}; invoke(t84893, NM(130), SITE(55280), t84894, uint32_t(4)); }); });
}
}
return undefined;
}
// has8 4794
double f5888(Value k_40512, Value ch2_40503) { Globals& G = *now_; 
return (truthy(({ Value t85116; t85116 = ({ const Value t85117 = element(G.STAR_171, ch2_40503); if (t85117.none()) goto L85115; ({ const Value t85118[] = {k_40512}; invoke(t85117, NM(401), SITE(55427), t85118, uint32_t(1)); }); }); L85115: t85116; })) ? 1.0 : 0.0);
}
// crackle 4958
Value w5908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40632 = c[0]; Value t_40633 = c[1]; Value w_40634 = c[2]; Value h4_40635 = c[3]; Value c2_40636 = c[4]; 
Value x_40637 = get(self, NM(0), SITE(55531));
Box* s2_40638 = box(Value(11.0));

(void)({ const Value t85272 = x_40637; invoke(t85272, NM(54), SITE(55532), nullptr, uint32_t(0)); });
(void)({ const Value t85273 = x_40637; invoke(t85273, NM(414), SITE(55533), nullptr, uint32_t(0)); });
(void)({ const Value t85274 = c2_40636; set(x_40637, NM(49), t85274, SITE(55534)); t85274; });
{ double i_40640 = 0.0;
for (; ({ double t85276 = i_40640; (t85276 < ((num(w_40634) * num(h4_40635)) / 9.0)); }); (i_40640 = (i_40640 + 1.0))) {
(void)({ const Value t85277 = x_40637; ({ const Value t85278[] = {add(l_40632, Value((f5909(s2_40638) * num(w_40634)))), add(t_40633, Value((f5909(s2_40638) * num(h4_40635)))), Value(0.7), Value(0.7)}; invoke(t85277, NM(73), SITE(55535), t85278, uint32_t(4)); }); });
} }
(void)({ const Value t85279 = x_40637; invoke(t85279, NM(61), SITE(55536), nullptr, uint32_t(0)); });
return undefined;
}
// live 6865
Value w6087(const Call& c) { Globals& G = *now_; (void)c;     Value p_41511 = c[0]; Value S37_41512 = c[1]; Value D9_41513 = c[2]; Value v_41514 = c[3]; 
if (!truthy(get(v_41514, NM(84), SITE(57348)))) {
return undefined;
}
Value G14_41515 = TX(5904); Value g_41516 = TX(5902); Value t_41517 = get(v_41514, NM(89), SITE(57349)); Value f3_41518 = (truthy(get(v_41514, NM(357), SITE(57352))) ? Value(1.0) : ({ const Value t88095[] = {Value(({ Value t88096 = get(v_41514, NM(28), SITE(57350)); (num(t88096) / num(get(S37_41512, NM(412), SITE(57351)))); }))}; call(G.clamp3_164, undefined, t88095, uint32_t(1)); }));
(void)({ const Value t88097 = p_41511; ({ const Value t88098[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_41518)))), Value(22.0), Value((108.0 * num(f3_41518))), G14_41515}; invoke(t88097, NM(391), SITE(57353), t88098, uint32_t(5)); }); });
(void)({ const Value t88099 = p_41511; ({ const Value t88100[] = {get(v_41514, NM(876), SITE(57354)), Value(31.0), Value((-22.0)), Value(38.0), G14_41515, Value(0.0), made(SHAPE(1094), {Value(60.0), Value(0.1)})}; invoke(t88099, NM(2437), SITE(57355), t88100, uint32_t(7)); }); });
(void)({ const Value t88101 = p_41511; ({ const Value t88102[] = {get(v_41514, NM(2438), SITE(57356)), Value(28.0), Value(9.0), Value(9.4), g_41516, made(SHAPE(1091), {TX(5235)})}; invoke(t88101, NM(60), SITE(57357), t88102, uint32_t(6)); }); });
(void)({ const Value t88103 = p_41511; ({ const Value t88104[] = {get(v_41514, NM(57), SITE(57358)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t88105 = v_41514; ({ const Value t88106[] = {G14_41515, TX(5905)}; invoke(t88105, NM(365), SITE(57359), t88106, uint32_t(2)); }); }), Value(0.0), made(SHAPE(687), {Value(0.11)})}; invoke(t88103, NM(2437), SITE(57360), t88104, uint32_t(7)); }); });

(void)f6088((-115.0), listed({listed({TX(3546), Value(toStr(Value(Jround(num(({ const Value t88107 = G.U_106; ({ const Value t88108[] = {TX(4561), get(t_41517, NM(2179), SITE(57361))}; invoke(t88107, NM(424), SITE(57362), t88108, uint32_t(2)); }); })))))), ({ const Value t88109[] = {t_41517}; call(G.oilT_175, undefined, t88109, uint32_t(1)); })}), listed({({ const Value t88112 = ({ const Value t88110 = G.U_106; ({ const Value t88111[] = {TX(4661)}; invoke(t88110, NM(18), SITE(57363), t88111, uint32_t(1)); }); }); invoke(t88112, NM(1500), SITE(57364), nullptr, uint32_t(0)); }), ({ const Value t88116 = ({ const Value t88113 = G.U_106; ({ const Value t88114[] = {TX(4661), ({ const Value t88115 = get(t_41517, NM(2418), SITE(57365)); truthy(t88115) ? t88115 : Value(0.0); })}; invoke(t88113, NM(424), SITE(57366), t88114, uint32_t(2)); }); }); ({ const Value t88117[] = {({ const Value t88118 = G.U_106; ({ const Value t88119[] = {TX(4661), Value(1.0)}; invoke(t88118, NM(2378), SITE(57367), t88119, uint32_t(2)); }); })}; invoke(t88116, NM(81), SITE(57368), t88117, uint32_t(1)); }); }), ({ const Value t88120[] = {t_41517}; call(G.oilP_174, undefined, t88120, uint32_t(1)); })}), listed({TX(4755), Value(toStr(Value(Jround(num(({ const Value t88121 = G.U_106; ({ const Value t88122[] = {TX(4561), get(t_41517, NM(2436), SITE(57369))}; invoke(t88121, NM(424), SITE(57370), t88122, uint32_t(2)); }); })))))), ({ const Value t88123[] = {t_41517}; call(G.water_176, undefined, t88123, uint32_t(1)); })}), listed({TX(4751), Value(toStr(Value(Jround((100.0 * num(({ const Value t88124[] = {t_41517, D9_41513}; call(G.fuel_177, undefined, t88124, uint32_t(2)); }))))))), ({ const Value t88125[] = {t_41517, D9_41513}; call(G.fuel_177, undefined, t88125, uint32_t(2)); })})}), p_41511, g_41516, G14_41515);
(void)f6088(115.0, listed({listed({TX(4792), Value(toStr(get(v_41514, NM(2454), SITE(57371)))), f3_41518}), listed({(equal(get(get(D9_41513, NM(907), SITE(57372)), NM(1884), SITE(57373)), TX(2798)) ? TX(5719) : TX(4765)), Value(toStr(Value(Jround((100.0 * num(({ const Value t88126[] = {({ const Value t88127[] = {t_41517, D9_41513}; call(G.press_178, undefined, t88127, uint32_t(2)); })}; call(G.clamp3_164, undefined, t88126, uint32_t(1)); }))))))), ({ const Value t88128[] = {t_41517, D9_41513}; call(G.press_178, undefined, t88128, uint32_t(2)); })}), listed({TX(3825), Value(toStr(Value(Jround((100.0 * num(({ const Value t88129 = get(t_41517, NM(653), SITE(57374)); truthy(t88129) ? t88129 : Value(0.0); }))))))), ({ const Value t88130 = get(t_41517, NM(653), SITE(57375)); truthy(t88130) ? t88130 : Value(0.0); })}), listed({TX(5906), Value(toStr(Value(Jround(num(({ const Value t88131 = G.U_106; ({ const Value t88132[] = {TX(4561), ({ const Value t88133 = get(t_41517, NM(2257), SITE(57376)); truthy(t88133) ? t88133 : Value(20.0); })}; invoke(t88131, NM(424), SITE(57377), t88132, uint32_t(2)); }); })))))), Value(((num(({ const Value t88134 = get(t_41517, NM(2257), SITE(57378)); truthy(t88134) ? t88134 : Value(20.0); })) - 20.0) / 130.0))})}), p_41511, g_41516, G14_41515);
return undefined;
}
// levelName 8964
Value w6300(const Call& c) { Globals& G = *now_; (void)c;     Value level2_42031 = c[0]; Value r_42032 = c[1]; 
return ({ Value t89172 = get(element(G.LEVELS_278, level2_42031), NM(18), SITE(58039)); add(t89172, (truthy(lengthOf(({ const Value t89171[] = {level2_42031, r_42032}; call(G.changed_279, undefined, t89171, uint32_t(2)); }), SITE(58040))) ? TX(5957) : TX(26))); });
}
// function 9568
Value w6334(const Call& c) { (void)c;   const Value X_42110 = c.fn->held_()[0];  Value q2_42111 = c[0]; 
return Value(((equal(get(q2_42111, NM(9), SITE(58089)), TX(253)) && less(X_42110, get(q2_42111, NM(283), SITE(58090)), 1)) && less(X_42110, get(q2_42111, NM(85), SITE(58091)), 0)));
}
// onion 11299
Value w6436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42747 = c[0]; Value a2_42748 = c[1]; Value b_42749 = c[2]; Value w_42750 = c[3]; Value q2_42751 = c[4]; 
Value u_42752 = add(a2_42748, Value((num(w_42750) / 2.0))); Value l_42753 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_42754 = (num(w_42750) / 8.0);
(void)({ const Value t90623 = P14_42747; ({ const Value t90624[] = {({ Arr* t90625 = array(2); spread(t90625, ({ const Value t90626 = l_42753; ({ const Value t90627[] = {Value(function(w6437, "", 1, {u_42752, w_42750, b_42749, Value(k_42754)}, 2))}; invoke(t90626, NM(41), SITE(59057), t90627, uint32_t(1)); }); })); spread(t90625, ({ const Value t90630 = ({ const Value t90628 = l_42753; ({ const Value t90629[] = {Value(function(w6438, "", 1, {u_42752, w_42750, b_42749, Value(k_42754)}, 2))}; invoke(t90628, NM(41), SITE(59058), t90629, uint32_t(1)); }); }); invoke(t90630, NM(160), SITE(59059), nullptr, uint32_t(0)); })); Value{t90625}; }), ({ const Value t90631 = P14_42747; ({ const Value t90632[] = {q2_42751}; invoke(t90631, NM(375), SITE(59060), t90632, uint32_t(1)); }); })}; invoke(t90623, NM(129), SITE(59061), t90624, uint32_t(2)); }); });
(void)({ const Value t90633[] = {P14_42747, u_42752, add(b_42749, Value(((7.4 * k_42754) * 1.5))), Value(2.6)}; call(G.cross_403, undefined, t90633, uint32_t(4)); });
return undefined;
}
// fountain 13259
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value K_43660 = c[0]; Value q2_43661 = c[1]; Value T4_43662 = c[2]; 
const Value t93072 = K_43660; needObject(t93072); Value c2_43663 = get(t93072, NM(127), SITE(60654)); Value css11_43664 = get(t93072, NM(359), SITE(60655)); Value L2_43665 = get(t93072, NM(97), SITE(60656)); const Value t93073 = T4_43662; needObject(t93073); Value x_43666 = get(t93073, NM(0), SITE(60657)); Value y_43667 = get(t93073, NM(33), SITE(60658)); Value m3_43668 = get(t93073, NM(361), SITE(60659)); Value fill_43669 = get(t93073, NM(74), SITE(60660)); Value ink_43670 = get(t93073, NM(365), SITE(60661));
(void)({ const Value t93074 = T4_43662; ({ const Value t93075[] = {x_43666, y_43667, Value(1.6)}; invoke(t93074, NM(82), SITE(60662), t93075, uint32_t(3)); }); });
(void)({ const Value t93076 = ink_43670; set(c2_43663, NM(146), t93076, SITE(60663)); t93076; });
(void)({ const double t93077 = 1.0; set(c2_43663, NM(147), Value(t93077), SITE(60664)); t93077; });
(void)({ const Value t93079 = ({ const Value t93078[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_43669, undefined, t93078, uint32_t(1)); }); set(c2_43663, NM(49), t93079, SITE(60665)); t93079; });
(void)({ const Value t93080 = c2_43663; invoke(t93080, NM(148), SITE(60666), nullptr, uint32_t(0)); });
(void)({ const Value t93081 = c2_43663; ({ const Value t93082[] = {Value((num(x_43666) - (1.5 * num(m3_43668)))), Value((num(y_43667) - (0.75 * num(m3_43668))))}; invoke(t93081, NM(149), SITE(60667), t93082, uint32_t(2)); }); });
(void)({ const Value t93083 = c2_43663; ({ const Value t93084[] = {add(x_43666, Value((1.5 * num(m3_43668)))), Value((num(y_43667) - (0.75 * num(m3_43668))))}; invoke(t93083, NM(62), SITE(60668), t93084, uint32_t(2)); }); });
(void)({ const Value t93085 = c2_43663; ({ const Value t93086[] = {add(x_43666, Value((1.35 * num(m3_43668)))), y_43667}; invoke(t93085, NM(62), SITE(60669), t93086, uint32_t(2)); }); });
(void)({ const Value t93087 = c2_43663; ({ const Value t93088[] = {Value((num(x_43666) - (1.35 * num(m3_43668)))), y_43667}; invoke(t93087, NM(62), SITE(60670), t93088, uint32_t(2)); }); });
(void)({ const Value t93089 = c2_43663; invoke(t93089, NM(158), SITE(60671), nullptr, uint32_t(0)); });
(void)({ const Value t93090 = c2_43663; invoke(t93090, NM(74), SITE(60672), nullptr, uint32_t(0)); });
(void)({ const Value t93091 = c2_43663; invoke(t93091, NM(150), SITE(60673), nullptr, uint32_t(0)); });
(void)({ const Value t93092 = c2_43663; invoke(t93092, NM(148), SITE(60674), nullptr, uint32_t(0)); });
(void)({ const Value t93093 = c2_43663; ({ const Value t93094[] = {add(x_43666, Value((1.05 * num(m3_43668)))), Value((num(y_43667) - (1.9 * num(m3_43668)))), Value((0.26 * num(m3_43668))), Value((1.9 * num(m3_43668)))}; invoke(t93093, NM(391), SITE(60675), t93094, uint32_t(4)); }); });
(void)({ const Value t93095 = c2_43663; invoke(t93095, NM(74), SITE(60676), nullptr, uint32_t(0)); });
(void)({ const Value t93096 = c2_43663; invoke(t93096, NM(150), SITE(60677), nullptr, uint32_t(0)); });
if (less(get(K_43660, NM(445), SITE(60678)), Value(0.8), 0)) {
{
(void)({ const Value t93100 = ({ const Value t93097[] = {({ const Value t93098 = K_43660; ({ const Value t93099[] = {get(L2_43665, NM(399), SITE(60679)), G.WHITE5_451, Value(0.5)}; invoke(t93098, NM(360), SITE(60680), t93099, uint32_t(3)); }); }), Value(0.9)}; call(css11_43664, undefined, t93097, uint32_t(2)); }); set(c2_43663, NM(146), t93100, SITE(60681)); t93100; });
(void)({ const double t93101 = Jmax(1.0, (0.07 * num(m3_43668))); set(c2_43663, NM(147), Value(t93101), SITE(60682)); t93101; });
(void)({ const Value t93102 = c2_43663; invoke(t93102, NM(148), SITE(60683), nullptr, uint32_t(0)); });
(void)({ const Value t93103 = c2_43663; ({ const Value t93104[] = {add(x_43666, Value((1.05 * num(m3_43668)))), Value((num(y_43667) - (1.5 * num(m3_43668))))}; invoke(t93103, NM(149), SITE(60684), t93104, uint32_t(2)); }); });
(void)({ const Value t93105 = c2_43663; ({ const Value t93106[] = {add(x_43666, Value((0.55 * num(m3_43668)))), Value((num(y_43667) - (1.55 * num(m3_43668)))), add(x_43666, Value((0.5 * num(m3_43668)))), Value((num(y_43667) - (0.75 * num(m3_43668))))}; invoke(t93105, NM(157), SITE(60685), t93106, uint32_t(4)); }); });
(void)({ const Value t93107 = c2_43663; invoke(t93107, NM(150), SITE(60686), nullptr, uint32_t(0)); });
}
}
if (less(get(K_43660, NM(445), SITE(60687)), Value(0.4), 0)) {
{
(void)({ const Value t93109 = ({ const Value t93108[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_43669, undefined, t93108, uint32_t(1)); }); set(c2_43663, NM(49), t93109, SITE(60688)); t93109; });
{ double e_43671 = 0.0;
for (; (e_43671 < 5.0); (e_43671 = (e_43671 + 1.0))) {
{
(void)({ const Value t93111 = c2_43663; invoke(t93111, NM(148), SITE(60689), nullptr, uint32_t(0)); });
(void)({ const Value t93112 = c2_43663; ({ const Value t93113[] = {add(x_43666, Value(((0.95 + (Jmod(e_43671, 3.0) * 0.16)) * num(m3_43668)))), Value((num(y_43667) - ((1.95 + (double(i32(e_43671) & i32(1.0)) * 0.1)) * num(m3_43668)))), Value((0.1 * num(m3_43668))), Value(0.0), Value(G.TAU12_450)}; invoke(t93112, NM(162), SITE(60690), t93113, uint32_t(5)); }); });
(void)({ const Value t93114 = c2_43663; invoke(t93114, NM(74), SITE(60691), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// furnace 14179
Value w6639(const Call& c) { Globals& G = *now_; (void)c;     Value K_44088 = c[0]; Value i_44089 = c[1]; Value T4_44090 = c[2]; 
Value P14_44091 = f228(K_44088, T4_44090, made(SHAPE(1187), {Value((less(({ const Value t94522 = T4_44090; ({ const Value t94523[] = {Value(1.0)}; invoke(t94522, NM(313), SITE(61757), t94523, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_44092 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark4_44093 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t94524(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t94524.next();) { const Value t94525 = listOf(t94524.now()); Value a2_44094 = element(t94525, 0.0); Value h4_44095 = element(t94525, 1.0);
(void)({ const Value t94526 = P14_44091; ({ const Value t94527[] = {a2_44094, Value(0.0), Value(6.4), h4_44095, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t94526, NM(381), SITE(61758), t94527, uint32_t(6)); }); });
}
for (Walk t94528(listed({Value((-44.0)), Value(14.0)})); t94528.next();) { Value a2_44096 = t94528.now();
{
{ double e_44097 = 0.0;
for (; (e_44097 < 3.0); (e_44097 = (e_44097 + 1.0))) {
{
(void)({ const Value t94530 = P14_44091; ({ const Value t94531[] = {Value(({ double t94532 = (num(a2_44096) - 15.0); (t94532 + (e_44097 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_44092}; invoke(t94530, NM(381), SITE(61759), t94531, uint32_t(5)); }); });
(void)({ const Value t94533 = P14_44091; ({ const Value t94534[] = {listed({listed({Value(({ double t94535 = (num(a2_44096) - 15.0); (t94535 + (e_44097 * 8.4)); })), Value(31.0)}), listed({Value(({ double t94536 = (num(a2_44096) - 13.4); (t94536 + (e_44097 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94537 = (num(a2_44096) - 9.4); (t94537 + (e_44097 * 8.4)); })), Value(34.6)}), listed({Value(({ double t94538 = (num(a2_44096) - 7.8); (t94538 + (e_44097 * 8.4)); })), Value(31.0)})}), rust2_44092}; invoke(t94533, NM(129), SITE(61760), t94534, uint32_t(2)); }); });
}
} }
(void)({ const Value t94539 = P14_44091; ({ const Value t94540[] = {listed({listed({add(a2_44096, Value(14.0)), Value(0.0)}), listed({add(a2_44096, Value(12.0)), Value(13.0)}), listed({add(a2_44096, Value(14.4)), Value(34.0)}), listed({add(a2_44096, Value(24.6)), Value(34.0)}), listed({add(a2_44096, Value(27.0)), Value(13.0)}), listed({add(a2_44096, Value(25.0)), Value(0.0)})}), dark4_44093}; invoke(t94539, NM(129), SITE(61761), t94540, uint32_t(2)); }); });
(void)({ const Value t94541 = P14_44091; ({ const Value t94542[] = {listed({listed({add(a2_44096, Value(11.0)), Value(0.0)}), listed({add(a2_44096, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_44096, Value(28.0)), Value(0.0)}), listed({add(a2_44096, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t94541, NM(382), SITE(61762), t94542, uint32_t(5)); }); });
(void)({ const Value t94543 = P14_44091; ({ const Value t94544[] = {listed({listed({listed({add(a2_44096, Value(9.0)), Value(58.0)}), listed({add(a2_44096, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_44096, Value(9.0)), Value(38.0)}), listed({add(a2_44096, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_44096, Value(15.0)), Value(34.0)}), listed({add(a2_44096, Value(15.0)), Value(66.0)}), listed({add(a2_44096, Value(24.0)), Value(66.0)}), listed({add(a2_44096, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_44096, Value(24.0)), Value(66.0)}), listed({Value((num(a2_44096) - 18.0)), Value(38.0)}), listed({Value((num(a2_44096) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T4_44090, NM(361), SITE(61763))))))}; invoke(t94543, NM(372), SITE(61764), t94544, uint32_t(3)); }); });
(void)({ const Value t94545 = P14_44091; ({ const Value t94546[] = {add(a2_44096, Value(13.0)), Value(48.0), Value((num(a2_44096) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t94545, NM(373), SITE(61765), t94546, uint32_t(6)); }); });
}
}
(void)({ const Value t94547 = P14_44091; ({ const Value t94548[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_342}; invoke(t94547, NM(259), SITE(61766), t94548, uint32_t(5)); }); });
(void)({ const Value t94549 = P14_44091; ({ const Value t94550[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_44089, NM(296), SITE(61767))}; invoke(t94549, NM(380), SITE(61768), t94550, uint32_t(9)); }); });
(void)({ const Value t94551 = P14_44091; ({ const Value t94552[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_342}; invoke(t94551, NM(259), SITE(61769), t94552, uint32_t(5)); }); });
(void)({ const Value t94553 = P14_44091; ({ const Value t94554[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T4_44090, NM(361), SITE(61770))))))}; invoke(t94553, NM(372), SITE(61771), t94554, uint32_t(3)); }); });
for (Walk t94555(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t94555.next();) { const Value t94556 = listOf(t94555.now()); Value a2_44098 = element(t94556, 0.0); Value b_44099 = element(t94556, 1.0); Value q2_44100 = element(t94556, 2.0);
(void)({ const Value t94557 = P14_44091; ({ const Value t94558[] = {a2_44098, b_44099, Value(34.0), q2_44100, Value(0.5), Value(0.3)}; invoke(t94557, NM(385), SITE(61772), t94558, uint32_t(6)); }); });
}
return undefined;
}
// slab 15590
Value w6738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44945 = c[0]; Value r_44946 = c[1]; Value s2_44947 = c[2]; 
{ double e_44948 = 0.0;
for (; ({ double t97103 = e_44948; (t97103 < (1.0 + double(i32((num(({ const Value t97102[] = {Value(2.0)}; call(r_44946, undefined, t97102, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_44948 = (e_44948 + 1.0))) {
{
double a2_44949 = ((-22.0) + (e_44948 * 24.0)); double f3_44950 = (6.0 + double(i32((num(({ const Value t97104[] = {s2_44947, Value(e_44948)}; call(G.hash_28, undefined, t97104, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_44951 = (16.0 + (5.0 * num(({ const Value t97105[] = {s2_44947, Value(e_44948), Value(1.0)}; call(G.hash_28, undefined, t97105, uint32_t(3)); }))));
(void)({ const Value t97106 = P14_44945; ({ const Value t97107[] = {Value(a2_44949), Value((-1.0)), Value(w_44951), Value(((f3_44950 * 2.9) + 2.0)), ({ Value t97109 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t97109, double(i32((num(({ const Value t97108[] = {s2_44947, Value(e_44948), Value(2.0)}; call(G.hash_28, undefined, t97108, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t97106, NM(259), SITE(63288), t97107, uint32_t(5)); }); });
(void)({ const Value t97110 = P14_44945; ({ const Value t97111[] = {Value((a2_44949 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_44951 / 3.4)) | i32(0.0)))), Value(f3_44950), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_44947, Value((e_44948 * 3.0)))}; invoke(t97110, NM(380), SITE(63289), t97111, uint32_t(9)); }); });
(void)({ const Value t97112 = P14_44945; ({ const Value t97113[] = {Value((a2_44949 + (w_44951 * 0.4))), Value(((f3_44950 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t97112, NM(259), SITE(63290), t97113, uint32_t(5)); }); });
}
} }
return undefined;
}
// combine 17223
Value w6873(const Call& c) { Globals& G = *now_; (void)c;     Value K_45581 = c[0]; Value q2_45582 = c[1]; Value T4_45583 = c[2]; 
Value doy_45584 = ({ const Value t98538[] = {K_45581}; call(G.doyOf_348, undefined, t98538, uint32_t(1)); }); bool on13_45585 = (less(doy_45584, Value(186.0), 1) && less(doy_45584, Value(236.0), 0));
Value g_45586 = ({ const Value t98539[] = {K_45581, Value(70.0), Value(1.5), Value((num(({ const Value t98540 = T4_45583; ({ const Value t98541[] = {Value(1.0)}; invoke(t98540, NM(313), SITE(64212), t98541, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t98539, uint32_t(4)); }); Value X_45587 = ((on13_45585 && less(get(get(K_45581, NM(309), SITE(64216)), NM(603), SITE(64217)), Value(0.3), 0)) ? ({ Value t98542 = get(q2_45582, NM(283), SITE(64213)); add(t98542, get(g_45586, NM(0), SITE(64214))); }) : get(q2_45582, NM(283), SITE(64215))); Value d_45588 = (on13_45585 ? get(g_45586, NM(121), SITE(64218)) : Value(1.0)); const Value t98545 = listOf(({ const Value t98543 = T4_45583; ({ const Value t98544[] = {X_45587}; invoke(t98543, NM(6), SITE(64219), t98544, uint32_t(1)); }); })); Value x_45589 = element(t98545, 0.0); Value y_45590 = element(t98545, 1.0); Value P14_45591 = ({ Value t98547 = ({ Obj* t98546 = object(3); copyInto(t98546, T4_45583); t98546->put(NM(0), x_45589); t98546->put(NM(33), y_45590); Value{t98546}; }); f228(K_45581, t98547, made(SHAPE(173), {d_45588})); }); Value col_45592 = ({ Value t98548 = listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(140.0), Value(70.0)}), listed({Value(220.0), Value(190.0), Value(70.0)})}); element(t98548, Jmod(std::fabs(num(get(q2_45582, NM(302), SITE(64220)))), 3.0)); });
(void)({ const Value t98549 = T4_45583; ({ const Value t98550[] = {x_45589, y_45590, Value(4.0)}; invoke(t98549, NM(82), SITE(64221), t98550, uint32_t(3)); }); });
if (!on13_45585) {
{
(void)({ const Value t98551 = K_45581; ({ const Value t98552[] = {made(SHAPE(534), {TX(1680), get(q2_45582, NM(283), SITE(64222)), Value(1.0), Value(0.0), Value(4.4), TX(6120), Value(0.0), Value(1.0), Value(true)}), get(q2_45582, NM(298), SITE(64223)), get(T4_45583, NM(1415), SITE(64224))}; invoke(t98551, NM(1450), SITE(64225), t98552, uint32_t(3)); }); });
(void)({ const Value t98553 = P14_45591; ({ const Value t98554[] = {Value((-9.0)), Value(0.7), Value(6.0), Value(1.7), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t98553, NM(259), SITE(64226), t98554, uint32_t(5)); }); });
for (Walk t98555(listed({Value((-8.0)), Value((-4.0))})); t98555.next();) { Value a2_45593 = t98555.now();
(void)({ const Value t98556 = P14_45591; ({ const Value t98557[] = {a2_45593, Value(0.5), Value(0.5), listed({Value(44.0), Value(44.0), Value(44.0)})}; invoke(t98556, NM(130), SITE(64227), t98557, uint32_t(4)); }); });
}
return undefined;
}
}
(void)({ const Value t98558 = P14_45591; ({ const Value t98559[] = {listed({listed({Value((-4.0)), Value(1.1)}), listed({Value((-4.2)), Value(3.2)}), listed({Value((-1.6)), Value(3.7)}), listed({Value(1.4), Value(3.7)}), listed({Value(1.6), Value(1.1)})}), col_45592}; invoke(t98558, NM(129), SITE(64228), t98559, uint32_t(2)); }); });
(void)({ const Value t98560 = P14_45591; ({ const Value t98561[] = {Value(1.2), Value(1.7), Value(1.5), Value(2.0), listed({Value(80.0), Value(96.0), Value(106.0)})}; invoke(t98560, NM(259), SITE(64229), t98561, uint32_t(5)); }); });
(void)({ const Value t98562 = P14_45591; ({ const Value t98563[] = {Value(1.4), Value(0.95), Value(0.95), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98562, NM(130), SITE(64230), t98563, uint32_t(4)); }); });
(void)({ const Value t98564 = P14_45591; ({ const Value t98565[] = {Value(1.4), Value(0.95), Value(0.45), listed({Value(214.0), Value(190.0), Value(90.0)})}; invoke(t98564, NM(130), SITE(64231), t98565, uint32_t(4)); }); });
(void)({ const Value t98566 = P14_45591; ({ const Value t98567[] = {Value((-3.0)), Value(0.6), Value(0.6), listed({Value(40.0), Value(42.0), Value(42.0)})}; invoke(t98566, NM(130), SITE(64232), t98567, uint32_t(4)); }); });
(void)({ const Value t98568 = P14_45591; ({ const Value t98569[] = {listed({listed({Value(2.4), Value(1.0)}), listed({Value(4.4), Value(0.3)}), listed({Value(4.4), Value(1.3)}), listed({Value(2.6), Value(1.6)})}), listed({Value(196.0), Value(70.0), Value(50.0)})}; invoke(t98568, NM(129), SITE(64233), t98569, uint32_t(2)); }); });
(void)({ const Value t98570 = P14_45591; ({ const Value t98571[] = {Value(4.9), Value(1.1), Value(0.75), null}; invoke(t98570, NM(130), SITE(64234), t98571, uint32_t(4)); }); });
{ double e_45594 = 0.0;
for (; (e_45594 < 3.0); (e_45594 = (e_45594 + 1.0))) {
{
double u_45595 = ({ double t98574 = (num(get(K_45581, NM(90), SITE(64235))) * 2.0); (t98574 + (({ double t98573 = e_45594; (t98573 * G.TAU8_338); }) / 3.0)); });
(void)({ const Value t98575 = P14_45591; ({ const Value t98576[] = {listed({listed({listed({Value(4.9), Value(1.1)}), listed({Value((4.9 + (std::cos(u_45595) * 0.75))), Value((1.1 + (std::sin(u_45595) * 0.75)))})})}), get(P14_45591, NM(365), SITE(64236)), Value(1.0)}; invoke(t98575, NM(372), SITE(64237), t98576, uint32_t(3)); }); });
}
} }
{ double e_45596 = 0.0;
for (; (e_45596 < 7.0); (e_45596 = (e_45596 + 1.0))) {
{
Value u_45597 = ({ Value t98578 = get(K_45581, NM(90), SITE(64238)); f22(t98578, 0.4, e_45596, Value(7.0), undefined); });
(void)({ Value t98589 = get(K_45581, NM(127), SITE(64239)); Value t98590 = ({ const Value t98579 = P14_45591; ({ const Value t98580[] = {Value(((-4.0) - (num(u_45597) * 7.0)))}; invoke(t98579, NM(300), SITE(64240), t98580, uint32_t(1)); }); }); Value t98591 = ({ const Value t98581 = P14_45591; ({ const Value t98582[] = {Value((1.0 + (num(u_45597) * 1.6)))}; invoke(t98581, NM(367), SITE(64241), t98582, uint32_t(1)); }); }); double t98592 = ({ double t98583 = (0.3 + (1.5 * num(u_45597))); (t98583 * num(get(T4_45583, NM(361), SITE(64242)))); }); Value t98593 = ({ const Value t98584 = K_45581; ({ const Value t98585[] = {get(get(K_45581, NM(97), SITE(64243)), NM(399), SITE(64244)), ({ const Value t98586 = get(K_45581, NM(97), SITE(64245)); ({ const Value t98587[] = {listed({Value(200.0), Value(176.0), Value(120.0)})}; invoke(t98586, NM(393), SITE(64246), t98587, uint32_t(1)); }); }), Value(0.7)}; invoke(t98584, NM(360), SITE(64247), t98585, uint32_t(3)); }); }); double t98594 = ({ double t98588 = (0.3 * (1.0 - num(u_45597))); (t98588 * Jmin(1.0, (num(u_45597) * 8.0))); }); f191(t98589, t98590, t98591, t98592, t98593, Value(t98594), Value(e_45596)); });
}
} }
return undefined;
}
// hashOf 18943
Value w6930(const Call& c) { Globals& G = *now_; (void)c;     Value a2_45817 = c[0]; Value b_45818 = c[1]; 
return ({ const Value t99082[] = {Value(double(i32(num(a2_45817)) | i32(0.0))), Value(47.0), b_45818}; call(G.hash_28, undefined, t99082, uint32_t(3)); });
}
// function 20138
Value w7005(const Call& c) { (void)c;   const Value art2_46040 = c.fn->held_()[0];  Value e_46042 = c[0]; 
return ({ const bool t99708 = less(element(e_46042, 1.0), Value(0.0), 1); !t99708 ? Value(t99708) : ({ const bool t99707 = (!equal(Value(kindOf(element(e_46042, 0.0))), TX(1608)) || !truthy(art2_46040)); t99707 ? Value(t99707) : element(art2_46040, element(e_46042, 0.0)); }); });
}
// function 20789
Value w7073(const Call& c) { (void)c;   const Value o_46409 = c.fn->held_()[0]; const Value v_46404 = c.fn->held_()[1];  Value q2_46414 = c[0]; 
return Value((((((!equal(q2_46414, o_46409) && less(get(q2_46414, NM(121), SITE(66166)), Value(0.0), 1)) && !truthy(get(q2_46414, NM(636), SITE(66167)))) && ({ Value t100696 = get(q2_46414, NM(321), SITE(66168)); less(t100696, Value((num(v_46404) - 2.5)), 0); })) && (std::fabs(({ Value t100697 = get(q2_46414, NM(283), SITE(66169)); (num(t100697) - num(get(o_46409, NM(283), SITE(66170)))); })) < 14.0)) && (std::fabs(({ Value t100698 = get(q2_46414, NM(6), SITE(66171)); (num(t100698) - num(get(o_46409, NM(6), SITE(66172)))); })) > 0.6)));
}
// others 20960
Value w7091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46476 = c[0]; Value W6_46477 = c[1]; Value but_46478 = c[2]; 
Value T4_46479 = get(self, NM(807), SITE(66339)); Value out7_46480 = Value(array());
for (Walk t100865(get(T4_46479, NM(330), SITE(66340))); t100865.next();) { Value q2_46481 = t100865.now();
{
if ((equal(q2_46481, o_46476) || equal(q2_46481, but_46478))) {
continue;
}
double d_46482 = ({ Value t100866 = get(q2_46481, NM(283), SITE(66341)); (num(t100866) - num(get(o_46476, NM(283), SITE(66342)))); });
if ((std::fabs(d_46482) > (40.0 + (num(({ Value t100867 = get(q2_46481, NM(321), SITE(66343)); add(t100867, get(o_46476, NM(321), SITE(66344))); })) * num(W6_46477))))) {
continue;
}
Value m3_46483 = ({ const Value t100868 = self; ({ const Value t100869[] = {o_46476, q2_46481, W6_46477}; invoke(t100868, NM(288), SITE(66345), t100869, uint32_t(3)); }); });
if (!truthy(m3_46483)) {
continue;
}
if (((({ Value t100870 = get(q2_46481, NM(121), SITE(66346)); equal(t100870, get(o_46476, NM(121), SITE(66347))); }) && !truthy(get(q2_46481, NM(636), SITE(66348)))) && less(element(m3_46483, 0.0), Value(0.0), 1))) {
{
double u_46487 = std::fabs(({ Value t100871 = get(q2_46481, NM(321), SITE(66349)); (num(t100871) - num(get(o_46476, NM(321), SITE(66350)))); }));
if (less(element(m3_46483, 0.0), Value((0.7 + (u_46487 / 9.0))), 1)) {
continue;
}
}
}
Value h4_46484 = ({ const Value t100872[] = {q2_46481}; call(G.halfOf_678, undefined, t100872, uint32_t(1)); }); Value z0_46485 = ({ const Value t100875 = get(q2_46481, NM(369), SITE(66351)); !t100875.none() ? t100875 : ({ const Value t100873 = get(T4_46479, NM(32), SITE(66352)); ({ const Value t100874[] = {get(q2_46481, NM(283), SITE(66353)), get(q2_46481, NM(6), SITE(66354)), get(q2_46481, NM(121), SITE(66355))}; invoke(t100873, NM(298), SITE(66356), t100874, uint32_t(3)); }); }); }); Value z1_46486 = ({ const Value t100880 = get(q2_46481, NM(369), SITE(66357)); !t100880.none() ? t100880 : (truthy(({ const Value t100879 = get(q2_46481, NM(636), SITE(66363)); truthy(t100879) ? t100879 : Value(({ Value t100878 = get(q2_46481, NM(618), SITE(66364)); equal(t100878, ({ 0.0; undefined; })); })); })) ? z0_46485 : ({ const Value t100876 = get(T4_46479, NM(32), SITE(66358)); ({ const Value t100877[] = {get(q2_46481, NM(283), SITE(66359)), get(q2_46481, NM(618), SITE(66360)), get(q2_46481, NM(121), SITE(66361))}; invoke(t100876, NM(298), SITE(66362), t100877, uint32_t(3)); }); })); });
(void)({ const Value t100881 = out7_46480; ({ const Value t100882[] = {made(SHAPE(1257), {q2_46481, Value((Jmin(num(z0_46485), num(z1_46486)) - num(h4_46484))), add(Value(Jmax(num(z0_46485), num(z1_46486))), h4_46484), element(m3_46483, 0.0), element(m3_46483, 1.0)})}; invoke(t100881, NM(5), SITE(66365), t100882, uint32_t(1)); }); });
}
}
return out7_46480;
}
// iguanaReady 25256
Value w7231(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_787, NM(1228), SITE(69295)))) {
return undefined;
}
(void)({ const double t103607 = 1.0; set(G.IG_787, NM(1228), Value(t103607), SITE(69296)); t103607; });
(void)({ Value t103611 = G.IG_787; ({ const Value t103610 = ({ const Value t103608[] = {({ const Value t103609[] = {get(G.IG_787, NM(775), SITE(69297)), Value(0.5)}; call(G.smooth_726, undefined, t103609, uint32_t(2)); })}; call(G.P5_771, undefined, t103608, uint32_t(1)); }); set(t103611, NM(343), t103610, SITE(69298)); t103610; }); });
(void)({ Value t103615 = G.IG_787; ({ const Value t103614 = ({ const Value t103612[] = {({ const Value t103613[] = {get(G.IG_787, NM(651), SITE(69299)), Value(0.55)}; call(G.smooth_726, undefined, t103613, uint32_t(2)); })}; call(G.P5_771, undefined, t103612, uint32_t(1)); }); set(t103615, NM(103), t103614, SITE(69300)); t103614; }); });
(void)({ Value t103619 = G.IG_787; ({ const Value t103618 = ({ const Value t103616[] = {({ const Value t103617[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w7232, "", 1, {}, 2)), Value(function(w7233, "", 1, {}, 2))}; call(G.spines_786, undefined, t103617, uint32_t(5)); })}; call(G.P5_771, undefined, t103616, uint32_t(1)); }); set(t103619, NM(788), t103618, SITE(69301)); t103618; }); });
Value s2_47455 = TX(26);
{ double i_47458 = 0.0;
for (; (i_47458 < 11.0); (i_47458 = (i_47458 + 1.0))) {
{
double X_47459 = ((-0.4) - (i_47458 * 0.076)); double w_47460 = (0.02 + (0.003 * Jmod(i_47458, 3.0)));
(void)(s2_47455 = ({ Value t103625 = s2_47455; add(t103625, glue({TX(2295), Value((X_47459 + w_47460)), TX(335), add(({ const Value t103621[] = {G.TOP2_783, Value((X_47459 + w_47460))}; call(G.at2_785, undefined, t103621, uint32_t(2)); }), Value(0.004)), TX(2004), Value((X_47459 - (w_47460 * 0.7))), TX(335), add(({ const Value t103622[] = {G.TOP2_783, Value((X_47459 - (w_47460 * 0.7)))}; call(G.at2_785, undefined, t103622, uint32_t(2)); }), Value(0.004)), TX(2004), Value((X_47459 - (w_47460 * 1.3))), TX(335), Value((num(({ const Value t103623[] = {G.LOW2_784, Value((X_47459 - (w_47460 * 1.3)))}; call(G.at2_785, undefined, t103623, uint32_t(2)); })) - 0.004)), TX(2004), Value((X_47459 + (w_47460 * 0.4))), TX(335), Value((num(({ const Value t103624[] = {G.LOW2_784, Value((X_47459 + (w_47460 * 0.4)))}; call(G.at2_785, undefined, t103624, uint32_t(2)); })) - 0.004)), TX(3404)})); }));
}
} }
(void)({ Value t103628 = G.IG_787; ({ const Value t103627 = ({ const Value t103626[] = {s2_47455}; call(G.P5_771, undefined, t103626, uint32_t(1)); }); set(t103628, NM(816), t103627, SITE(69302)); t103627; }); });
(void)(s2_47455 = TX(26));
for (Walk t103629(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t103629.next();) { Value X_47461 = t103629.now();
(void)(s2_47455 = ({ Value t103632 = s2_47455; add(t103632, glue({TX(2295), add(X_47461, Value(0.022)), TX(335), ({ const Value t103630[] = {G.TOP2_783, X_47461}; call(G.at2_785, undefined, t103630, uint32_t(2)); }), TX(1528), add(X_47461, Value(0.008)), TX(2453), add(X_47461, Value(0.012)), TX(6198), Value((num(X_47461) - 0.012)), TX(2453), Value((num(X_47461) - 0.02)), TX(335), ({ const Value t103631[] = {G.TOP2_783, X_47461}; call(G.at2_785, undefined, t103631, uint32_t(2)); }), TX(3404)})); }));
}
(void)({ Value t103635 = G.IG_787; ({ const Value t103634 = ({ const Value t103633[] = {s2_47455}; call(G.P5_771, undefined, t103633, uint32_t(1)); }); set(t103635, NM(817), t103634, SITE(69303)); t103634; }); });
return undefined;
}
// iguana 25598
Value w7240(const Call& c) { (void)c;      
return Value(0.24);
}
// hare 25598
Value w7241(const Call& c) { (void)c;     Value run9_47482 = c[0]; 
return Value((truthy(run9_47482) ? 1.5 : 0.93));
}
// constructor 26483
Value w7331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_47825 = c[0]; Value spec_47826 = c[1]; Value seed2_47827 = c[2]; 
(void)({ const Value t104333 = global(NM(2), SITE(69822)); ({ const Value t104334[] = {self, made(SHAPE(1288), {life_47825, spec_47826, seed2_47827, f699(spec_47826, seed2_47827), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t104333, NM(542), SITE(69823), t104334, uint32_t(2)); }); });
return self;
}
// gap 27443
Value w7410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48074 = c[0]; Value U2_48075 = c[1]; 
Value y_48076 = ({ const Value t105319[] = {Value(({ Value t105320 = get(g_48074, NM(283), SITE(70629)); (num(t105320) - num(get(get(self, NM(302), SITE(70630)), NM(283), SITE(70631)))); })), U2_48075}; call(G.lat_844, undefined, t105319, uint32_t(2)); });
for (Walk t105321(({ Arr* t105322 = array(2); spread(t105322, get(self, NM(330), SITE(70632))); t105322->push(get(self, NM(824), SITE(70633))); Value{t105322}; })); t105321.next();) { Value o_48077 = t105321.now();
if (truthy(({ const Value t105326 = ({ const Value t105324 = ({ const Value t105323 = o_48077; !truthy(t105323) ? t105323 : Value(!equal(o_48077, g_48074)); }); !truthy(t105324) ? t105324 : Value((std::fabs(num(get(o_48077, NM(321), SITE(70634)))) > 0.4)); }); !truthy(t105326) ? t105326 : Value(({ Value t105325 = get(o_48077, NM(283), SITE(70635)); less(t105325, add(get(g_48074, NM(283), SITE(70636)), Value(1.0)), 0); })); }))) {
{
double w_48078 = ((num(({ Value t105329 = ({ const Value t105327[] = {o_48077}; call(G.width_850, undefined, t105327, uint32_t(1)); }); add(t105329, ({ const Value t105328[] = {g_48074}; call(G.width_850, undefined, t105328, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_48079 = ({ const Value t105330[] = {Value(({ Value t105331 = get(o_48077, NM(283), SITE(70637)); (num(t105331) - num(get(get(self, NM(302), SITE(70638)), NM(283), SITE(70639)))); })), get(o_48077, NM(829), SITE(70640))}; call(G.lat_844, undefined, t105330, uint32_t(2)); });
if (truthy(({ const Value t105341 = ({ const bool t105336 = (std::fabs((num(oy_48079) - num(y_48076))) < w_48078); t105336 ? Value(t105336) : ({ const Value t105335 = get(o_48077, NM(618), SITE(70641)); !truthy(t105335) ? t105335 : Value((std::fabs((num(({ const Value t105332[] = {Value(({ Value t105333 = get(g_48074, NM(283), SITE(70642)); (num(t105333) - num(get(get(self, NM(302), SITE(70643)), NM(283), SITE(70644)))); })), ({ Value t105334 = G.YARD_839; element(t105334, get(o_48077, NM(618), SITE(70645))); })}; call(G.lat_844, undefined, t105332, uint32_t(2)); })) - num(y_48076))) < w_48078)); }); }); !truthy(t105341) ? t105341 : Value(({ double t105340 = ({ double t105339 = ({ Value t105337 = get(g_48074, NM(283), SITE(70646)); (num(t105337) - num(get(o_48077, NM(283), SITE(70647)))); }); (t105339 - (num(({ Value t105338 = get(g_48074, NM(11), SITE(70648)); add(t105338, get(o_48077, NM(11), SITE(70649))); })) / 2.0)); }); (t105340 < ((num(get(o_48077, NM(321), SITE(70650))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 29441
static Sleeper g7478(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value car3_48335 = c.fn->held_()[0]; const Value S37_48333 = c.fn->held_()[1]; const Value p_48337 = c.fn->held_()[2]; const Value o_48336 = c.fn->held_()[3];  
while (truthy(({ const Value t106392 = ({ const bool t106391 = less(get(car3_48335, NM(0), SITE(71604)), Value(85.0), 0); !t106391 ? Value(t106391) : ({ const Value t106389 = get(get(get(S37_48333, NM(848), SITE(71605)), NM(1378), SITE(71606)), NM(330), SITE(71607)); ({ const Value t106390[] = {get(car3_48335, NM(362), SITE(71608))}; invoke(t106389, NM(401), SITE(71609), t106390, uint32_t(1)); }); }); }); !truthy(t106392) ? t106392 : Value(!truthy(get(p_48337, NM(905), SITE(71610)))); }))) {
{
(void)({ const Value t106395 = ({ Value t106394 = get(car3_48335, NM(0), SITE(71611)); add(t106394, ({ const Value t106393 = get(o_48336, NM(363), SITE(71612)); truthy(t106393) ? t106393 : Value(0.0); })); }); set(p_48337, NM(0), t106395, SITE(71613)); t106395; });
(void)({ const double t106396 = (num(get(car3_48335, NM(298), SITE(71614))) - 0.1); set(p_48337, NM(298), Value(t106396), SITE(71615)); t106396; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t106397 = true; set(p_48337, NM(905), Value(t106397), SITE(71616)); t106397; });
co_return undefined;
}
Value w7478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32861
static Sleeper g7556(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48557 = c[0]; 
Value a2_48558 = ({ const Value t107926 = S37_48557; ({ const Value t107927[] = {({ const Value t107928 = S37_48557; ({ const Value t107929[] = {TX(729), TX(684), TX(897)}; invoke(t107928, NM(896), SITE(72709), t107929, uint32_t(3)); }); }), TX(35)}; invoke(t107926, NM(897), SITE(72710), t107927, uint32_t(2)); }); });
(void)({ const Value t107930 = TX(6239); set(a2_48558, NM(137), t107930, SITE(72711)); t107930; });
Value c2_48559 = ({ const Value t107931 = S37_48557; ({ const Value t107932[] = {TX(1242), add(get(S37_48557, NM(0), SITE(72712)), Value(0.9)), get(S37_48557, NM(298), SITE(72713))}; invoke(t107931, NM(904), SITE(72714), t107932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107933 = a2_48558; ({ const Value t107934[] = {get(S37_48557, NM(0), SITE(72715)), get(S37_48557, NM(298), SITE(72716))}; invoke(t107933, NM(895), SITE(72717), t107934, uint32_t(2)); }); })});
(void)({ const double t107935 = 1.0; set(a2_48558, NM(121), Value(t107935), SITE(72718)); t107935; });
{ double i_48560 = 0.0;
for (; (i_48560 < 6.0); (i_48560 = (i_48560 + 1.0))) {
{
(void)(co_await Each{({ const Value t107937 = a2_48558; ({ const Value t107938[] = {TX(827), ({ const Value t107939 = S37_48557; ({ const Value t107940[] = {Value(3.0), Value(7.0)}; invoke(t107939, NM(304), SITE(72719), t107940, uint32_t(2)); }); })}; invoke(t107937, NM(899), SITE(72720), t107938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107941 = a2_48558; ({ const Value t107942[] = {({ const Value t107943 = S37_48557; ({ const Value t107944[] = {TX(217), TX(216), TX(773), TX(686)}; invoke(t107943, NM(896), SITE(72721), t107944, uint32_t(4)); }); }), ({ const Value t107945 = S37_48557; ({ const Value t107946[] = {Value(2.0), Value(5.0)}; invoke(t107945, NM(304), SITE(72722), t107946, uint32_t(2)); }); }), made(SHAPE(94), {({ 0.0; undefined; })})}; invoke(t107941, NM(899), SITE(72723), t107942, uint32_t(3)); }); })});
}
} }
(void)({ const bool t107947 = true; set(c2_48559, NM(905), Value(t107947), SITE(72724)); t107947; });
(void)(co_await Each{({ const Value t107948 = a2_48558; ({ const Value t107949[] = {TX(803), Value(2.0)}; invoke(t107948, NM(899), SITE(72725), t107949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107950 = a2_48558; ({ const Value t107951[] = {Value(1.0)}; invoke(t107950, NM(901), SITE(72726), t107951, uint32_t(1)); }); })});
co_return undefined;
}
Value w7556(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7556(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33111
Value w7586(const Call& c) { (void)c;     Value a2_48641 = c[0]; 
return Value(({ const double t108478 = 1.0; set(a2_48641, NM(121), Value(t108478), SITE(73092)); t108478; }));
}
// function 34815
Value w7741(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49141 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49140 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_49142 = c.fn->held_()[2];  const Value t110138 = listOf(c[0]); Value zb_49163 = element(t110138, 0.0); Value a3_49164 = element(t110138, 1.0); Value b_49165 = element(t110138, 2.0); 
return Value((less(({ const Value t110139[] = {Value((num(zb_49163) - num(z0_49141->v)))}; call(G.abs7_998, undefined, t110139, uint32_t(1)); }), Value(0.85), 0) && (less(x02_49140->v, a3_49164, 2) ? (({ Value t110140 = x02_49140->v; less(t110140, Value((num(a3_49164) - 1.0)), 1); }) && less(x12_49142, a3_49164, 1)) : (({ Value t110141 = x02_49140->v; less(t110141, add(b_49165, Value(1.0)), 0); }) && less(x12_49142, b_49165, 0)))));
}
// toner 34878
Value w7759(const Call& c) { (void)c;     Value K_49210 = c[0]; Value t110238 = c[1]; if (t110238.undef()) t110238 = Value(0.0); Value k_49211 = t110238; 
return (truthy(get(K_49210, NM(847), SITE(74672))) ? Value(function(w7760, "", 1, {K_49210}, 2)) : Value(function(w7761, "", 1, {K_49210, k_49211}, 2)));
}
// ease5 37616
Value w7909(const Call& c) { (void)c;     Value v_50127 = c[0]; 
(void)(v_50127 = (less(v_50127, Value(0.0), 0) ? Value(0.0) : (less(v_50127, Value(1.0), 1) ? Value(1.0) : v_50127)));
return Value(({ double t112092 = ({ Value t112091 = v_50127; (num(t112091) * num(v_50127)); }); (t112092 * (3.0 - (2.0 * num(v_50127)))); }));
}
// function 38508
Value w7954(const Call& c) { (void)c;     Value q2_50346 = c[0]; 
return ({ const Value t112507 = q2_50346; invoke(t112507, NM(1034), SITE(76175), nullptr, uint32_t(0)); });
}
// function 41566
Value w8003(const Call& c) { (void)c;   const double t_50496 = num(c.fn->held_()[0]);  Value q2_50499 = c[0]; 
return ({ const Value t112838 = ({ const Value t112836 = Value(Jround(((num(q2_50499) * 255.0) / t_50496))); ({ const Value t112837[] = {Value(16.0)}; invoke(t112836, NM(963), SITE(76366), t112837, uint32_t(1)); }); }); ({ const Value t112839[] = {Value(2.0), TX(33)}; invoke(t112838, NM(964), SITE(76367), t112839, uint32_t(2)); }); });
}
// dice3 43243
Value w8008(const Call& c) { (void)c;     Box* seed2_50508 = box(c[0]); 
return Value(function(w8009, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_50508), 0)}, 2));
}
// put5 43284
Value w8014(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_50523 = c.fn->held_()[0]; const Value ds_50519 = c.fn->held_()[1]; const Value kind3_50515 = c.fn->held_()[2]; const double a2_50525 = num(c.fn->held_()[3]); const Value H5_50524 = c.fn->held_()[4]; const Value X_50516 = c.fn->held_()[5]; const Value dir_50522 = c.fn->held_()[6]; const Value z_50517 = c.fn->held_()[7]; const Value v_50518 = c.fn->held_()[8]; const Value col_50521 = c.fn->held_()[9];  Value hard_50529 = c[0]; Value n3_50530 = c[1]; 
{ for (; (less(n3_50530, Value(0.0), 1) && ({ Value t112897 = lengthOf(get(self, NM(330), SITE(76397)), SITE(76398)); less(t112897, Value(G.MOST4_1165), 0); })); (n3_50530 = Value((num(n3_50530) - 1.0)))) {
{
double lag_50531 = (num(call(rnd5_50523, undefined, nullptr, uint32_t(0))) * num(ds_50519)); bool moon3_50532 = equal(kind3_50515, TX(1580)); Value u_50533 = call(rnd5_50523, undefined, nullptr, uint32_t(0)); double f3_50534 = (truthy(hard_50529) ? (0.12 + ((0.55 * num(u_50533)) * num(u_50533))) : (0.1 + (0.3 * num(u_50533)))); double up6_50535 = (truthy(hard_50529) ? ({ double t112900 = (0.8 + ({ double t112899 = (4.2 * Jpow(num(call(rnd5_50523, undefined, nullptr, uint32_t(0))), 1.6)); (t112899 * num(({ const Value t112898[] = {Value((a2_50525 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp8_1162, undefined, t112898, uint32_t(3)); }))); })); (t112900 * num(get(H5_50524, NM(104), SITE(76399)))); }) : ({ double t112903 = ({ double t112901 = (0.25 + (0.9 * num(call(rnd5_50523, undefined, nullptr, uint32_t(0))))); (t112901 * num(get(H5_50524, NM(104), SITE(76400)))); }); (t112903 * num(({ const Value t112902[] = {Value((a2_50525 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp8_1162, undefined, t112902, uint32_t(3)); }))); }));
(void)({ const Value t112904 = get(self, NM(330), SITE(76401)); ({ const Value t112905[] = {made(SHAPE(1370), {Value((num(X_50516) - (num(dir_50522) * lag_50531))), add(z_50517, Value(((num(call(rnd5_50523, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_50523, undefined, nullptr, uint32_t(0)))))), Value((num(v_50518) * f3_50534)), Value((moon3_50532 ? (up6_50535 * 0.8) : up6_50535)), Value(0.0), Value((truthy(hard_50529) ? (moon3_50532 ? 9.0 : 2.2) : ({ double t112906 = (equal(kind3_50515, TX(774)) ? 0.5 : 0.7); (t112906 + (0.8 * num(call(rnd5_50523, undefined, nullptr, uint32_t(0))))); }))), hard_50529, kind3_50515, col_50521, Value((truthy(hard_50529) ? (0.02 + (0.06 * Jpow(num(call(rnd5_50523, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_50523, undefined, nullptr, uint32_t(0))))))), call(rnd5_50523, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t112907 = self; const double t112909 = num(get(t112907, NM(304), SITE(76402))); const double t112910 = (t112909 + 1.0); set(t112907, NM(304), Value(t112910), SITE(76403)); t112909; }), 3.0)), Value((less(call(rnd5_50523, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t112911 = get(H5_50524, NM(88), SITE(76404)); (num(t112911) * (0.6 + (0.7 * num(call(rnd5_50523, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t112904, NM(5), SITE(76405), t112905, uint32_t(1)); }); });
}
} }
return undefined;
}
// soil 43357
Value w8016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50581 = c[0]; Value s2_50582 = c[1]; 
const Value t113025 = K_50581; needObject(t113025); Value L2_50583 = get(t113025, NM(97), SITE(76517)); Value mixc12_50584 = get(t113025, NM(360), SITE(76518)); Value world_50585 = get(t113025, NM(308), SITE(76519));
return ({ const Value t113026[] = {({ const Value t113027[] = {({ const Value t113028 = L2_50583; ({ const Value t113029[] = {({ const Value t113030[] = {get(world_50585, NM(287), SITE(76520)), ({ const Value t113031 = world_50585; ({ const Value t113032[] = {s2_50582}; invoke(t113031, NM(521), SITE(76521), t113032, uint32_t(1)); }); })}; call(G.soilOf_58, undefined, t113030, uint32_t(2)); })}; invoke(t113028, NM(393), SITE(76522), t113029, uint32_t(1)); }); }), get(L2_50583, NM(287), SITE(76523)), Value((0.15 * num(get(L2_50583, NM(79), SITE(76524)))))}; call(mixc12_50584, undefined, t113027, uint32_t(3)); }), ({ const Value t113033[] = {get(L2_50583, NM(399), SITE(76525)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L2_50583, NM(389), SITE(76526)))))}; call(mixc12_50584, undefined, t113033, uint32_t(3)); }), Value(0.32)}; call(mixc12_50584, undefined, t113026, uint32_t(3)); });
}
// function 43859
Value w8119(const Call& c) { (void)c;     Value p_51075 = c[0]; Value q2_51076 = c[1]; 
return Value((num(p_51075) - num(q2_51076)));
}
// arc 44837
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51350 = c[0]; Value seed2_51351 = c[1]; Value ph_51352 = c[2]; 
Value r_51353 = ({ const Value t114313[] = {seed2_51351, Value(19.0)}; call(G.dice4_1225, undefined, t114313, uint32_t(2)); }); Value s2_51354 = ({ const Value t114314[] = {seed2_51351, Value(6.0)}; call(G.hash_28, undefined, t114314, uint32_t(2)); }); double mid6_51355 = (num(W6_51350) * num(({ const Value t114315[] = {Value(0.35), Value(0.65)}; call(r_51353, undefined, t114315, uint32_t(2)); }))); Value bow4_51356 = ({ const Value t114316[] = {Value(0.24), Value(0.36)}; call(r_51353, undefined, t114316, uint32_t(2)); }); Value tilt2_51357 = ({ const Value t114317[] = {Value((-0.1)), Value(0.1)}; call(r_51353, undefined, t114317, uint32_t(2)); }); Value steps3_51358 = ({ const Value t114318[] = {Value(2.2), Value(3.4)}; call(r_51353, undefined, t114318, uint32_t(2)); });
return Value(function(w8157, "", 2, {Value(mid6_51355), W6_51350, s2_51354, ph_51352, bow4_51356, tilt2_51357, steps3_51358}, 2));
}
// function 47309
Value w8310(const Call& c) { (void)c;   const Value P14_52299 = c.fn->held_()[0]; const Value c2_52294 = c.fn->held_()[1]; const double side7_52312 = num(c.fn->held_()[2]); const Value fallen_52311 = c.fn->held_()[3]; const Value st4_52302 = c.fn->held_()[4]; const bool white2_52309 = truthy(c.fn->held_()[5]); const Value snow2_52310 = c.fn->held_()[6];   
(void)({ const Value t116844 = ({ const Value t116843[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_52299, undefined, t116843, uint32_t(1)); }); set(c2_52294, NM(49), t116844, SITE(78918)); t116844; });
(void)({ const Value t116845 = c2_52294; invoke(t116845, NM(54), SITE(78919), nullptr, uint32_t(0)); });
(void)({ const Value t116846 = c2_52294; ({ const Value t116847[] = {Value(({ double t116848 = (side7_52312 * num(fallen_52311)); (t116848 * (less(st4_52302, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t116846, NM(124), SITE(78920), t116847, uint32_t(1)); }); });
(void)({ const Value t116849 = c2_52294; invoke(t116849, NM(148), SITE(78921), nullptr, uint32_t(0)); });
(void)({ const Value t116850 = c2_52294; ({ const Value t116851[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t116850, NM(391), SITE(78922), t116851, uint32_t(4)); }); });
(void)({ const Value t116852 = c2_52294; ({ const Value t116853[] = {Value(0.0), Value(0.66)}; invoke(t116852, NM(149), SITE(78923), t116853, uint32_t(2)); }); });
(void)({ const Value t116854 = c2_52294; ({ const Value t116855[] = {Value(0.0), Value(0.0)}; invoke(t116854, NM(62), SITE(78924), t116855, uint32_t(2)); }); });
(void)({ const Value t116856 = c2_52294; ({ const Value t116857[] = {Value((-0.3)), Value(0.0)}; invoke(t116856, NM(149), SITE(78925), t116857, uint32_t(2)); }); });
(void)({ const Value t116858 = c2_52294; ({ const Value t116859[] = {Value(0.3), Value(0.0)}; invoke(t116858, NM(62), SITE(78926), t116859, uint32_t(2)); }); });
(void)({ const Value t116860 = c2_52294; invoke(t116860, NM(74), SITE(78927), nullptr, uint32_t(0)); });
(void)({ const Value t116861 = c2_52294; invoke(t116861, NM(150), SITE(78928), nullptr, uint32_t(0)); });
(void)({ const Value t116862 = c2_52294; invoke(t116862, NM(61), SITE(78929), nullptr, uint32_t(0)); });
if (white2_52309) {
{
(void)({ const Value t116863 = snow2_52310; set(c2_52294, NM(49), t116863, SITE(78930)); t116863; });
(void)({ const Value t116864 = c2_52294; invoke(t116864, NM(148), SITE(78931), nullptr, uint32_t(0)); });
(void)({ const Value t116865 = c2_52294; ({ const Value t116866[] = {Value((-0.55)), Value(0.73)}; invoke(t116865, NM(149), SITE(78932), t116866, uint32_t(2)); }); });
(void)({ const Value t116867 = c2_52294; ({ const Value t116868[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t116867, NM(157), SITE(78933), t116868, uint32_t(4)); }); });
(void)({ const Value t116869 = c2_52294; invoke(t116869, NM(74), SITE(78934), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// get 49233
Value w8447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53552 = c[0]; 
double i_53553 = 0.0; bool same_53554 = !!truthy(get(self, NM(97), SITE(80823)));
for (Keys t119276(G.STEP6_1383); t119276.next();) { Value k_53556 = t119276.now();
{
Value v_53557 = element(q2_53552, k_53556);
if (equal(v_53557, ({ 0.0; undefined; }))) {
{
(i_53553 = (i_53553 + 1.0));
continue;
}
}
if (!(({ double t119278 = std::fabs((num(v_53557) - num(({ Value t119277 = get(self, NM(341), SITE(80824)); element(t119277, i_53553); })))); (t119278 * num(element(G.STEP6_1383, k_53556))); }) < 1.0)) {
{
(void)(same_53554 = false);
}
}
(i_53553 = (i_53553 + 1.0));
}
}
double s2_53555 = (std::log(Jmax(30.0, num(({ const Value t119279 = get(q2_53552, NM(331), SITE(80825)); !t119279.none() ? t119279 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_53555 - num(({ Value t119280 = get(self, NM(341), SITE(80826)); element(t119280, i_53553); })))) < 1.0)) {
(void)(same_53554 = false);
}
if ((({ Value t119282 = ({ Value t119281 = get(self, NM(341), SITE(80827)); element(t119281, (i_53553 + 1.0)); }); !equal(t119282, get(q2_53552, NM(296), SITE(80828))); }) || ({ Value t119284 = ({ Value t119283 = get(self, NM(341), SITE(80829)); element(t119283, (i_53553 + 2.0)); }); !equal(t119284, get(q2_53552, NM(553), SITE(80830))); }))) {
(void)(same_53554 = false);
}
if (same_53554) {
return get(self, NM(97), SITE(80831));
}
(void)(i_53553 = 0.0);
for (Keys t119285(G.STEP6_1383); t119285.next();) { Value k_53558 = t119285.now();
(void)({ Value t119288 = get(self, NM(341), SITE(80832)); double t119289 = ({ const double t119286 = i_53553; i_53553 = (t119286 + 1.0); t119286; }); ({ const Value t119287 = element(q2_53552, k_53558); put(t119288, Value(t119289), t119287); t119287; }); });
}
(void)({ Value t119291 = get(self, NM(341), SITE(80833)); ({ const double t119290 = s2_53555; put(t119291, Value(i_53553), Value(t119290)); t119290; }); });
(void)({ Value t119293 = get(self, NM(341), SITE(80835)); double t119294 = (i_53553 + 1.0); ({ const Value t119292 = get(q2_53552, NM(296), SITE(80834)); put(t119293, Value(t119294), t119292); t119292; }); });
(void)({ Value t119296 = get(self, NM(341), SITE(80837)); double t119297 = (i_53553 + 2.0); ({ const Value t119295 = get(q2_53552, NM(553), SITE(80836)); put(t119296, Value(t119297), t119295); t119295; }); });
(void)({ const Value t119299 = f1842(({ Obj* t119298 = object(2); copyInto(t119298, q2_53552); t119298->put(NM(1291), get(self, NM(1291), SITE(80838))); Value{t119298}; })); set(self, NM(97), t119299, SITE(80839)); t119299; });
(void)({ Value t119305 = get(self, NM(97), SITE(80842)); ({ const double t119304 = ({ const Value t119300 = self; const Value t119302 = get(t119300, NM(304), SITE(80840)); const double t119303 = (num(t119302) + 1.0); set(t119300, NM(304), Value(t119303), SITE(80841)); t119303; }); set(t119305, NM(304), Value(t119304), SITE(80843)); t119304; }); });
return get(self, NM(97), SITE(80844));
}
// with 54270
Value w8533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53993 = c[0]; Value w_53994 = c[1]; Value h4_53995 = c[2]; Value st4_53996 = c[3]; Value f3_53997 = c[4]; 
return ({ Value t120253 = made(SHAPE(1437), {Value(0.0), Value(0.0), w_53994, h4_53995}); Value t120254 = get(self, NM(32), SITE(81502)); f1882(c2_53993, t120253, t120254, ({ Obj* t120251 = object(9); t120251->put(NM(6), Value(0.5)); t120251->put(NM(321), Value(0.0)); t120251->put(NM(686), Value(0.0)); t120251->put(NM(26), Value(0.0)); t120251->put(NM(90), get(self, NM(90), SITE(81503))); t120251->put(NM(89), ({ const Value t120252 = get(self, NM(292), SITE(81504)); !t120252.none() ? t120252 : Value(13.0); })); t120251->put(NM(565), Value(0.8)); copyInto(t120251, st4_53996); t120251->put(NM(1319), f3_53997); Value{t120251}; })); });
}
// clear 55206
Value w8624(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines2_54460 = c[0]; Value X_54461 = c[1]; Value z_54462 = c[2]; 
double k_54463 = 1.0;
for (Walk t121174(lines2_54460); t121174.next();) { Value l_54464 = t121174.now();
if (({ double t121175 = std::fabs((num(X_54461) - num(get(l_54464, NM(283), SITE(82282))))); (t121175 < (num(get(l_54464, NM(458), SITE(82283))) - 20.0)); })) {
(void)(k_54463 = ({ double t121177 = k_54463; Jmin(t121177, num(({ const Value t121176[] = {Value(std::fabs((num(z_54462) - num(get(l_54464, NM(298), SITE(82284)))))), add(get(l_54464, NM(64), SITE(82285)), Value(5.0)), add(get(l_54464, NM(64), SITE(82286)), Value(7.0))}; call(G.ease_27, undefined, t121176, uint32_t(3)); }))); }));
}
}
return Value(k_54463);
}
// side7 55260
Value f8638(double u0_54548, Value u1_54549, double y02_54550, double y12_54551, double w2_54552, Value c3_54553, double k_54554, double e_54555, Value L2_54515, double near11_54523, Value m3_54520, Value U2_54518, Value V3_54519) { if (missing(k_54554)) k_54554 = 3.0; if (missing(e_54555)) e_54555 = 0.0; 
return ({ const Value t121289 = L2_54515; ({ const Value t121290[] = {f8635(Value(u0_54548), Value(y02_54550), (near11_54523 * (w2_54552 + e_54555)), m3_54520, U2_54518, V3_54519), f8635(u1_54549, Value(y02_54550), (near11_54523 * (w2_54552 + e_54555)), m3_54520, U2_54518, V3_54519), f8635(u1_54549, Value(y12_54551), (near11_54523 * (w2_54552 + e_54555)), m3_54520, U2_54518, V3_54519), f8635(Value(u0_54548), Value(y12_54551), (near11_54523 * (w2_54552 + e_54555)), m3_54520, U2_54518, V3_54519), c3_54553, Value(k_54554)}; invoke(t121289, NM(1481), SITE(82363), t121290, uint32_t(6)); }); });
}
// box 55857
Value w8678(const Call& c) { (void)c; Value self = c.self;    Value a2_54762 = c[0]; Value b_54763 = c[1]; Value w_54764 = c[2]; Value h4_54765 = c[3]; Value f3_54766 = c[4]; Value s2_54767 = c[5]; 
(void)({ const Value t121502 = self; ({ const Value t121503[] = {listed({listed({a2_54762, b_54763}), listed({add(a2_54762, w_54764), b_54763}), listed({add(a2_54762, w_54764), add(b_54763, h4_54765)}), listed({a2_54762, add(b_54763, h4_54765)})}), f3_54766, s2_54767}; invoke(t121502, NM(129), SITE(82507), t121503, uint32_t(3)); }); });
return undefined;
}
// bikes 57654
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value K_55655 = c[0]; Value q2_55656 = c[1]; Value T4_55657 = c[2]; 
const Value t123967 = T4_55657; needObject(t123967); Value r_55658 = get(t123967, NM(313), SITE(84033)); double n3_55659 = (3.0 + double(i32((num(({ const Value t123968[] = {Value(1.0)}; call(r_55658, undefined, t123968, uint32_t(1)); })) * 5.0)) | i32(0.0))); double k_55660 = double(i32((num(({ const Value t123969[] = {Value(6.0)}; call(r_55658, undefined, t123969, uint32_t(1)); })) * 7.0)) | i32(0.0));
{ double e_55661 = 0.0;
for (; (e_55661 < n3_55659); (e_55661 = (e_55661 + 1.0))) {
if ((n3_55659 > 3.0)) {
{
const Value t123974 = listOf(({ const Value t123971[] = {K_55655, ({ Value t123972 = get(q2_55656, NM(283), SITE(84034)); add(t123972, Value(((e_55661 - (n3_55659 / 2.0)) * 0.95))); }), ({ Value t123973 = get(q2_55656, NM(298), SITE(84035)); add(t123973, Value((double(i32(e_55661) & i32(1.0)) * 0.2))); })}; call(G.foot3_1608, undefined, t123971, uint32_t(3)); })); Value x_55662 = element(t123974, 0.0); Value y_55663 = element(t123974, 1.0); Value m3_55664 = element(t123974, 2.0);
(void)({ const Value t123975[] = {({ const Value t123976[] = {K_55655, x_55662, y_55663, m3_55664, get(T4_55657, NM(365), SITE(84036))}; call(G.pen3_1566, undefined, t123976, uint32_t(5)); }), Value((k_55660 + e_55661)), get(T4_55657, NM(74), SITE(84037))}; call(G.rear_1622, undefined, t123975, uint32_t(3)); });
}
} else {
(void)({ const Value t123977[] = {K_55655, ({ Value t123978 = get(q2_55656, NM(283), SITE(84038)); add(t123978, Value(((e_55661 - (n3_55659 / 2.0)) * 2.1))); }), get(q2_55656, NM(298), SITE(84039)), Value((k_55660 + e_55661)), Value((less(({ const Value t123979[] = {Value(2.0)}; call(r_55658, undefined, t123979, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.scoot_1623, undefined, t123977, uint32_t(5)); });
}
} }
if (less(({ const Value t123980[] = {Value(3.0)}; call(r_55658, undefined, t123980, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t123981 = K_55655; ({ const Value t123982[] = {Value(((num(get(q2_55656, NM(283), SITE(84040))) - (n3_55659 / 2.0)) - 1.0)), get(q2_55656, NM(298), SITE(84041)), ({ Obj* t123983 = object(3); copyInto(t123983, ({ const Value t123984 = K_55655; ({ const Value t123985[] = {get(q2_55656, NM(302), SITE(84042))}; invoke(t123984, NM(466), SITE(84043), t123985, uint32_t(1)); }); })); t123983->put(NM(94), (less(({ const Value t123986[] = {Value(4.0)}; call(r_55658, undefined, t123986, uint32_t(1)); }), Value(0.5), 0) ? TX(216) : TX(208))); t123983->put(NM(121), Value(1.0)); Value{t123983}; })}; invoke(t123981, NM(312), SITE(84044), t123982, uint32_t(3)); }); });
}
if (less(({ const Value t123987[] = {Value(5.0)}; call(r_55658, undefined, t123987, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t123988 = K_55655; ({ const Value t123989[] = {add(add(get(q2_55656, NM(283), SITE(84045)), Value((n3_55659 / 2.0))), Value(1.0)), get(q2_55656, NM(298), SITE(84046)), ({ Obj* t123990 = object(4); copyInto(t123990, ({ const Value t123991 = K_55655; ({ const Value t123992[] = {add(get(q2_55656, NM(302), SITE(84047)), Value(4.0))}; invoke(t123991, NM(466), SITE(84048), t123992, uint32_t(1)); }); })); t123990->put(NM(94), TX(208)); t123990->put(NM(121), Value((-1.0))); t123990->put(NM(10), TX(638)); Value{t123990}; })}; invoke(t123988, NM(312), SITE(84049), t123989, uint32_t(3)); }); });
}
return undefined;
}
// mat5 58301
Value f8831(Value q2_55997, Value K_55985, Value T4_55988) { 
return ({ const Value t124923 = K_55985; ({ const Value t124924[] = {({ const Value t124925 = T4_55988; ({ const Value t124926[] = {q2_55997}; invoke(t124925, NM(99), SITE(84747), t124926, uint32_t(1)); }); })}; invoke(t124923, NM(359), SITE(84748), t124924, uint32_t(1)); }); });
}
Value w8831(const Call& c) { (void)c; const Value K_55985 = c.fn->held_()[0]; const Value T4_55988 = c.fn->held_()[1]; return Value(f8831(c[0], K_55985, T4_55988)); }
// function 58510
Value w8872(const Call& c) { (void)c;     Value v_56113 = c[0]; 
return Value(double(i32(num(v_56113)) >> (u32(3.0) & 31)));
}
// nevada 60508
Value w8979(const Call& c) { (void)c;     Value R3_56717 = c[0]; 
return (truthy(get(R3_56717, NM(678), SITE(85329))) ? listed({listed({Value(95.0), Value(98.0), Value(100.0), Value(18.0)}), listed({Value(150.0), Value(140.0), Value(100.0), Value(34.0)}), listed({Value(260.0), Value(250.0), Value(200.0), Value(120.0)}), listed({Value(480.0), Value(440.0), Value(200.0), Value(175.0)})}) : null);
}
// flower 60595
Value w8994(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_56756 = c[0]; 
return ({ const Value t126208 = self; ({ const Value t126209[] = {TX(6553), pick7_56756, Value(function(w8995, "", 2, {}, 2)), Value(1.4)}; invoke(t126208, NM(1546), SITE(85404), t126209, uint32_t(4)); }); });
}
// free4 60694
bool f9007(Value s2_56830, Value tun_56814, Value bri_56815) { 
return (!truthy(({ const Value t126452 = tun_56814; ({ const Value t126453[] = {Value(function(w9008, "", 1, {s2_56830}, 2))}; invoke(t126452, NM(8), SITE(85567), t126453, uint32_t(1)); }); })) && !truthy(({ const Value t126454 = bri_56815; ({ const Value t126455[] = {Value(function(w9009, "", 1, {s2_56830}, 2))}; invoke(t126454, NM(8), SITE(85568), t126455, uint32_t(1)); }); })));
}
// under 61057
Value w9036(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56954 = c[0]; const Value t126549 = c[1]; needObject(t126549); Value put5_56955 = get(t126549, NM(563), SITE(85664)); Value r_56956 = get(t126549, NM(313), SITE(85665)); Value seed2_56957 = get(t126549, NM(296), SITE(85666)); Value name_56958 = get(t126549, NM(18), SITE(85667)); Value fuel2_56959 = get(t126549, NM(556), SITE(85668)); 
double a2_56960 = (900.0 + (200.0 * num(call(r_56956, undefined, nullptr, uint32_t(0))))); double b_56961 = ({ double t126550 = (num(get(c2_56954, NM(97), SITE(85669))) - 900.0); (t126550 - (200.0 * num(call(r_56956, undefined, nullptr, uint32_t(0))))); }); Value n3_56962 = ({ const Value t126551[] = {Value(Jround(((b_56961 - a2_56960) / 3300.0))), Value(2.0), Value(4.0)}; call(G.clamp_24, undefined, t126551, uint32_t(3)); }); Value rest5_56963 = ({ const Value t126552 = G.KINDS6_1780; ({ const Value t126553[] = {Value(function(w9037, "", 1, {}, 2))}; invoke(t126552, NM(4), SITE(85670), t126553, uint32_t(1)); }); });
{ double i_56972 = (num(lengthOf(rest5_56963, SITE(85671))) - 1.0);
for (; (i_56972 > 0.0); (i_56972 = (i_56972 - 1.0))) {
{
double k_56973 = std::floor(({ Value t126555 = call(r_56956, undefined, nullptr, uint32_t(0)); (num(t126555) * (i_56972 + 1.0)); }));
(void)({ const Value t126556 = listed({element(rest5_56963, k_56973), element(rest5_56963, i_56972)}); const Value t126557 = listOf(t126556); ({ const Value t126558 = element(t126557, 0.0); put(rest5_56963, Value(i_56972), t126558); t126558; }); ({ const Value t126559 = element(t126557, 1.0); put(rest5_56963, Value(k_56973), t126559); t126559; }); t126556; });
}
} }
Value list4_56964 = ({ const Value t126560 = rest5_56963; ({ const Value t126561[] = {Value(0.0), Value((num(n3_56962) - 1.0))}; invoke(t126560, NM(358), SITE(85672), t126561, uint32_t(2)); }); });
(void)({ const Value t126562 = list4_56964; ({ const Value t126563[] = {Value(std::floor((num(call(r_56956, undefined, nullptr, uint32_t(0))) * num(n3_56962)))), Value(0.0), TX(290)}; invoke(t126562, NM(87), SITE(85673), t126563, uint32_t(3)); }); });
double free4_56965 = ({ double t126565 = ((b_56961 - a2_56960) - (2.0 * G.IN2_1777)); (t126565 - ({ double t126564 = (num(n3_56962) - 1.0); (t126564 * G.WALL_1778); })); }); Value sum5_56966 = ({ const Value t126566 = list4_56964; ({ const Value t126567[] = {Value(function(w9038, "", 2, {}, 2)), Value(0.0)}; invoke(t126566, NM(613), SITE(85674), t126567, uint32_t(2)); }); }); Value halls_56967 = Value(array());
Box* x_56968 = box(Value((a2_56960 + G.IN2_1777)));
(void)({ const Value t126568 = list4_56964; ({ const Value t126569[] = {Value(function(w9039, "", 2, {Value(free4_56965), sum5_56966, halls_56967, c2_56954, Value(reinterpret_cast<uint64_t>(x_56968), 0), seed2_56957}, 2))}; invoke(t126568, NM(12), SITE(85675), t126569, uint32_t(1)); }); });
Value t_56969 = ({ const Value t126570[] = {TX(212), Value(a2_56960), made(SHAPE(1485), {Value((b_56961 - a2_56960)), add(get(c2_56954, NM(467), SITE(85676)), Value(b_56961)), call(name_56958, undefined, nullptr, uint32_t(0)), halls_56967, Value(std::floor((num(call(r_56956, undefined, nullptr, uint32_t(0))) * 3.0)))})}; call(put5_56955, undefined, t126570, uint32_t(3)); });
(void)({ const Value t126571 = t_56969; set(c2_56954, NM(1116), t126571, SITE(85677)); t126571; });
(void)({ const Value t126572 = f2542(t_56969, TX(1644)); set(t_56969, NM(2801), t126572, SITE(85678)); t126572; });
Value h4_56970 = ({ const Value t126573 = halls_56967; ({ const Value t126574[] = {Value(function(w9040, "", 1, {}, 2))}; invoke(t126573, NM(469), SITE(85679), t126574, uint32_t(1)); }); });
(void)({ const Value t126575[] = {Value(({ Value t126577 = ({ const Value t126576[] = {get(h4_56970, NM(80), SITE(85680)), get(h4_56970, NM(343), SITE(85681)), Value((0.36 + (0.28 * num(call(r_56956, undefined, nullptr, uint32_t(0))))))}; call(G.mix_25, undefined, t126576, uint32_t(3)); }); (num(t126577) - num(get(c2_56954, NM(467), SITE(85682)))); })), TX(1644)}; call(fuel2_56959, undefined, t126575, uint32_t(2)); });
return t_56969;
}
// wash 62111
Value w9171(const Call& c) { Globals& G = *now_; (void)c;     Value E2_57663 = c[0]; 
(void)({ const Value t127959 = E2_57663; ({ const Value t127960[] = {TX(526), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t127959, NM(563), SITE(86345), t127960, uint32_t(5)); }); });
(void)({ const Value t127961[] = {E2_57663, Value(5.0)}; call(G.cloth_1846, undefined, t127961, uint32_t(2)); });
if (less(get(E2_57663, NM(900), SITE(86346)), Value(0.4), 1)) {
(void)({ const Value t127962 = E2_57663; ({ const Value t127963[] = {Value(1.0), Value(2.9), made(SHAPE(1493), {TX(801), Value((-1.0)), Value(0.0)})}; invoke(t127962, NM(886), SITE(86347), t127963, uint32_t(3)); }); });
}
return undefined;
}
// massdriver 66117
Value w9388(const Call& c) { Globals& G = *now_; (void)c;     Value K_58584 = c[0]; Value i_58585 = c[1]; Value T4_58586 = c[2]; 
Value P14_58587 = ({ const Value t130356[] = {K_58584, i_58585, T4_58586}; call(G.begin_1992, undefined, t130356, uint32_t(3)); }); Value mat5_58588 = ({ const Value t130357[] = {K_58584, T4_58586}; call(G.matOf_2009, undefined, t130357, uint32_t(2)); }); const Value t130358 = K_58584; needObject(t130358); Value L2_58589 = get(t130358, NM(97), SITE(87898)); Value c2_58590 = get(t130358, NM(127), SITE(87899)); double W6_58591 = 360.0; Value l_58593 = ({ const Value t130359 = global(NM(319), SITE(87900)); ({ const Value t130360[] = {made(SHAPE(14), {Value(31.0)}), Value(function(w9390, "", 2, {Value(W6_58591)}, 2))}; invoke(t130359, NM(320), SITE(87901), t130360, uint32_t(2)); }); });
(void)({ const Value t130361 = P14_58587; ({ const Value t130362[] = {({ const Value t130365 = ({ const Value t130363 = l_58593; ({ const Value t130364[] = {Value(function(w9391, "", 2, {}, 2))}; invoke(t130363, NM(4), SITE(87902), t130364, uint32_t(1)); }); }); ({ const Value t130366[] = {Value(function(w9392, "", 1, {}, 2))}; invoke(t130365, NM(588), SITE(87903), t130366, uint32_t(1)); }); }), null, Value(0.8)}; invoke(t130361, NM(372), SITE(87904), t130362, uint32_t(3)); }); });
(void)({ const Value t130367 = P14_58587; ({ const Value t130368[] = {listed({l_58593}), ({ const Value t130369 = T4_58586; ({ const Value t130370[] = {listed({Value(190.0), Value(194.0), Value(200.0)})}; invoke(t130369, NM(366), SITE(87905), t130370, uint32_t(1)); }); }), Value(Jmax(2.4, (5.0 * num(get(P14_58587, NM(361), SITE(87906))))))}; invoke(t130367, NM(372), SITE(87907), t130368, uint32_t(3)); }); });
(void)({ const Value t130371 = P14_58587; ({ const Value t130372[] = {listed({l_58593}), null, Value(0.8)}; invoke(t130371, NM(372), SITE(87908), t130372, uint32_t(3)); }); });
for (Walk t130373(l_58593); t130373.next();) { const Value t130374 = listOf(t130373.now()); Value x_58603 = element(t130374, 0.0); Value y_58604 = element(t130374, 1.0);
{
(void)({ const Value t130375 = P14_58587; ({ const Value t130376[] = {Value((num(x_58603) - 1.4)), Value((num(y_58604) - 4.6)), Value(2.8), Value(9.2), ({ const Value t130377[] = {listed({Value(150.0), Value(154.0), Value(164.0)})}; call(mat5_58588, undefined, t130377, uint32_t(1)); })}; invoke(t130375, NM(259), SITE(87909), t130376, uint32_t(5)); }); });
}
}
double u_58594 = (Jmod(num(({ Value t130378 = get(K_58584, NM(90), SITE(87910)); add(t130378, Value(Jmod(num(get(i_58585, NM(296), SITE(87911))), 17.0))); })), 17.0) / 2.4);
if ((u_58594 < 1.0)) {
{
double x_58605 = ((-W6_58591) + (((2.0 * W6_58591) * u_58594) * u_58594)); double y_58606 = f9389(x_58605, W6_58591);
(void)({ const Value t130381 = ({ const Value t130379 = K_58584; ({ const Value t130380[] = {G.CYAN2_1984, Value(0.95)}; invoke(t130379, NM(359), SITE(87912), t130380, uint32_t(2)); }); }); set(c2_58590, NM(49), t130381, SITE(87913)); t130381; });
(void)({ const Value t130382 = c2_58590; ({ const Value t130383[] = {Value((num(({ const Value t130384 = P14_58587; ({ const Value t130385[] = {Value(x_58605)}; invoke(t130384, NM(300), SITE(87914), t130385, uint32_t(1)); }); })) - 3.0)), Value((num(({ const Value t130386 = P14_58587; ({ const Value t130387[] = {Value(y_58606)}; invoke(t130386, NM(367), SITE(87915), t130387, uint32_t(1)); }); })) - 1.0)), Value(6.0), Value(2.0)}; invoke(t130382, NM(73), SITE(87916), t130383, uint32_t(4)); }); });
(void)({ const Value t130388[] = {K_58584, ({ const Value t130389 = P14_58587; ({ const Value t130390[] = {Value(x_58605)}; invoke(t130389, NM(300), SITE(87917), t130390, uint32_t(1)); }); }), ({ const Value t130391 = P14_58587; ({ const Value t130392[] = {Value(y_58606)}; invoke(t130391, NM(367), SITE(87918), t130392, uint32_t(1)); }); }), Value(16.0), G.CYAN2_1984, Value(0.7)}; call(G.glow_1567, undefined, t130388, uint32_t(6)); });
}
} else {
if ((u_58594 < 1.9)) {
{
double q2_58607 = (u_58594 - 1.0); double x_58608 = (W6_58591 + (q2_58607 * 900.0)); double y_58609 = (f9389(W6_58591, W6_58591) + (q2_58607 * 420.0));
(void)({ const Value t130395 = ({ const Value t130393 = K_58584; ({ const Value t130394[] = {G.WHITE17_1982, Value((1.0 - q2_58607))}; invoke(t130393, NM(359), SITE(87919), t130394, uint32_t(2)); }); }); set(c2_58590, NM(49), t130395, SITE(87920)); t130395; });
(void)({ const Value t130396 = c2_58590; ({ const Value t130397[] = {Value((num(({ const Value t130398 = P14_58587; ({ const Value t130399[] = {Value(x_58608)}; invoke(t130398, NM(300), SITE(87921), t130399, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t130400 = P14_58587; ({ const Value t130401[] = {Value(y_58609)}; invoke(t130400, NM(367), SITE(87922), t130401, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t130396, NM(73), SITE(87923), t130397, uint32_t(4)); }); });
}
}
}
(void)({ const Value t130402 = P14_58587; ({ const Value t130403[] = {Value(((-W6_58591) - 26.0)), Value(0.0), Value(40.0), Value(14.0), ({ const Value t130404[] = {listed({Value(180.0), Value(182.0), Value(180.0)})}; call(mat5_58588, undefined, t130404, uint32_t(1)); })}; invoke(t130402, NM(259), SITE(87924), t130403, uint32_t(5)); }); });
(void)({ L2_58589; undefined; });
return undefined;
}
// dish 66454
Value w9419(const Call& c) { Globals& G = *now_; (void)c;     Value K_58835 = c[0]; Value q2_58836 = c[1]; Value T4_58837 = c[2]; 
Value P14_58838 = ({ const Value t131006[] = {K_58835, T4_58837}; call(G.small2_1993, undefined, t131006, uint32_t(2)); }); Value mat5_58839 = get(T4_58837, NM(74), SITE(88289));
(void)({ const Value t131007 = T4_58837; ({ const Value t131008[] = {get(T4_58837, NM(0), SITE(88290)), get(T4_58837, NM(33), SITE(88291)), Value(2.4)}; invoke(t131007, NM(82), SITE(88292), t131008, uint32_t(3)); }); });
(void)({ double t131013 = (0.5 + (0.5 * num(({ const Value t131009 = q2_58836; ({ const Value t131010[] = {Value(1.0)}; invoke(t131009, NM(313), SITE(88293), t131010, uint32_t(1)); }); })))); Value t131014 = ({ const Value t131011[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_58839, undefined, t131011, uint32_t(1)); }); f2860(K_58835, P14_58838, 0.0, Value(3.6), Value(2.5), Value(t131013), t131014, ({ const Value t131012[] = {listed({Value(140.0), Value(142.0), Value(146.0)})}; call(mat5_58839, undefined, t131012, uint32_t(1)); })); });
(void)({ const Value t131015 = P14_58838; ({ const Value t131016[] = {Value((-3.4)), Value(0.0), Value(1.6), Value(1.2), ({ const Value t131017[] = {listed({Value(190.0), Value(160.0), Value(82.0)})}; call(mat5_58839, undefined, t131017, uint32_t(1)); })}; invoke(t131015, NM(259), SITE(88294), t131016, uint32_t(5)); }); });
(void)({ const Value t131018[] = {K_58835, P14_58838, Value((-2.6)), Value(1.4), G.MINT2_1988, Value(((Jmod(num(({ Value t131019 = get(K_58835, NM(90), SITE(88295)); add(t131019, get(q2_58836, NM(302), SITE(88296))); })), 2.0) < 0.3) ? 1.0 : 0.2))}; call(G.c4_2011, undefined, t131018, uint32_t(6)); });
return undefined;
}
// hill 67459
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_59156 = c[0]; Value p_59157 = c[1]; Value z_59158 = c[2]; Value d_59159 = c[3]; Value h4_59160 = c[4]; 
Value t_59161 = get(M6_59156, NM(89), SITE(88730)); Value s2_59162 = get(p_59157, NM(283), SITE(88731));
if (!truthy(t_59161)) {
return Value(Jmax(num(h4_59160), num(add(get(p_59157, NM(349), SITE(88732)), Value(10.3)))));
}
double q2_59163 = Jmax(0.0, (({ double t131740 = (num(s2_59162) - num(get(t_59161, NM(283), SITE(88733)))); Jmin(t131740, (num(get(t_59161, NM(85), SITE(88734))) - num(s2_59162))); }) - 10.0)); Value n3_59164 = ({ const Value t131741[] = {get(get(self, NM(32), SITE(88735)), NM(296), SITE(88736)), Value(70.0), Value(({ double t131742 = (num(s2_59162) / 47.0); (t131742 + (num(d_59159) / 90.0)); }))}; call(G.noise_29, undefined, t131741, uint32_t(3)); }); double top2_59165 = Jmin(1.0, (({ Value t131743 = get(t_59161, NM(85), SITE(88737)); (num(t131743) - num(get(t_59161, NM(283), SITE(88738)))); }) / 900.0));
double up6_59166 = ({ double t131748 = ({ double t131746 = (10.3 + (((24.0 + (62.0 * top2_59165)) + (14.0 * num(n3_59164))) * (1.0 - std::exp(((-q2_59163) / 95.0))))); (t131746 + ({ double t131745 = Jmin(30.0, (num(d_59159) * 0.3)); (t131745 * num(({ const Value t131744[] = {Value(q2_59163), Value(0.0), Value(60.0)}; call(G.ease_27, undefined, t131744, uint32_t(3)); }))); })); }); (t131748 * (1.0 - num(({ const Value t131747[] = {d_59159, Value(40.0), Value(460.0)}; call(G.ease_27, undefined, t131747, uint32_t(3)); })))); });
if (less(d_59159, Value(14.0), 0)) {
(void)(up6_59166 = Jmax(up6_59166, 10.3));
}
for (Walk t131749(({ const Value t131751 = M6_59156; Value t131750 = get(t131751, NM(2822), SITE(88739)); if (!truthy(t131750)) { t131750 = get(t_59161, NM(1356), SITE(88741)); set(t131751, NM(2822), t131750, SITE(88740)); } t131750; })); t131749.next();) { Value H5_59167 = t131749.now();
{
double k_59168 = ({ Value t131754 = ({ const Value t131752[] = {Value((num(s2_59162) - num(get(H5_59167, NM(80), SITE(88742))))), Value((-330.0)), Value((-20.0))}; call(G.ease_27, undefined, t131752, uint32_t(3)); }); (num(t131754) * num(({ const Value t131753[] = {Value((num(get(H5_59167, NM(343), SITE(88743))) - num(s2_59162))), Value((-330.0)), Value((-20.0))}; call(G.ease_27, undefined, t131753, uint32_t(3)); }))); });
if ((k_59168 > 0.0)) {
(void)(up6_59166 = ({ double t131764 = up6_59166; Jmax(t131764, ({ double t131763 = ({ double t131761 = (k_59168 * ({ double t131755 = ((num(get(H5_59167, NM(543), SITE(88744))) * 1.17) + 22.0); (t131755 + (16.0 * num(n3_59164))); })); (t131761 * ({ double t131760 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t131756[] = {get(get(self, NM(32), SITE(88745)), NM(296), SITE(88746)), Value(77.0), Value(({ double t131757 = (num(d_59159) / 210.0); (t131757 + (num(s2_59162) / 330.0)); }))}; call(G.noise_29, undefined, t131756, uint32_t(3)); }))))); (t131760 + (0.1 * num(add(Value(1.0), ({ const Value t131758[] = {get(get(self, NM(32), SITE(88747)), NM(296), SITE(88748)), Value(78.0), Value(({ double t131759 = (num(d_59159) / 74.0); (t131759 - (num(s2_59162) / 90.0)); }))}; call(G.noise_29, undefined, t131758, uint32_t(3)); }))))); })); }); (t131763 * (1.0 - num(({ const Value t131762[] = {z_59158, add(get(H5_59167, NM(314), SITE(88749)), Value(60.0)), add(get(H5_59167, NM(314), SITE(88750)), Value(1200.0))}; call(G.ease_27, undefined, t131762, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t131769 = ({ Value t131765 = get(p_59157, NM(349), SITE(88751)); add(t131765, Value(up6_59166)); }); Jmax(Jmax(num(h4_59160), num(t131769)), num(({ Value t131768 = get(p_59157, NM(349), SITE(88752)); add(t131768, ({ const Value t131766 = self; ({ const Value t131767[] = {M6_59156, s2_59162, z_59158}; invoke(t131766, NM(277), SITE(88753), t131767, uint32_t(3)); }); })); }))); }));
}
// function 67731
Value w9587(const Call& c) { (void)c;     Value f3_59545 = c[0]; 
return add(get(f3_59545, NM(1484), SITE(89063)), Value(0.5));
}
// function 68036
Value w9682(const Call& c) { (void)c;   const Value o_59995 = c.fn->held_()[0];  Value f3_59999 = c[0]; 
return Value((num(({ const Value t132903[] = {f3_59999}; call(o_59995, undefined, t132903, uint32_t(1)); })) - 1.15));
}
// function 68236
Value w9720(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_60192 = c.fn->held_()[0]; const Value D9_60186 = c.fn->held_()[1]; const Value side7_60191 = c.fn->held_()[2];  Value what_60193 = c[0]; Value e_60194 = c[1]; 
if (truthy(({ const Value t133206 = ({ const bool t133205 = !equal(what_60193, TX(1860)); t133205 ? Value(t133205) : get(e_60194, NM(740), SITE(89687)); }); truthy(t133206) ? t133206 : Value(less(get(e_60194, NM(298), SITE(89688)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_60195 = ({ const Value t133207 = Q_60192; ({ const Value t133208[] = {get(e_60194, NM(300), SITE(89689))}; invoke(t133207, NM(283), SITE(89690), t133208, uint32_t(1)); }); }); double k_60196 = std::floor((num(s2_60195) / G.CHUNK_2058));
Value d_60197 = ({ const Value t133209 = D9_60186; ({ const Value t133210[] = {get(e_60194, NM(341), SITE(89691))}; invoke(t133209, NM(325), SITE(89692), t133210, uint32_t(1)); }); });
if (!truthy(d_60197)) {
(void)({ const Value t133211 = D9_60186; ({ const Value t133212[] = {get(e_60194, NM(341), SITE(89693)), (d_60197 = made(SHAPE(1569), {get(e_60194, NM(341), SITE(89694)), get(e_60194, NM(32), SITE(89695)), get(e_60194, NM(1032), SITE(89696)), get(e_60194, NM(717), SITE(89697)), get(e_60194, NM(298), SITE(89698)), get(e_60194, NM(393), SITE(89699)), element(({ const Value t133213 = get(e_60194, NM(341), SITE(89700)); ({ const Value t133214[] = {TX(502)}; invoke(t133213, NM(45), SITE(89701), t133214, uint32_t(1)); }); }), 0.0)}))}; invoke(t133211, NM(328), SITE(89702), t133212, uint32_t(2)); }); });
}
(void)({ Value t133217 = d_60197; ({ const double t133216 = ({ Value t133215 = get(d_60197, NM(298), SITE(89703)); Jmin(num(t133215), num(get(e_60194, NM(298), SITE(89704)))); }); set(t133217, NM(298), Value(t133216), SITE(89705)); t133216; }); });
Value l_60198 = ({ const Value t133218 = get(self, NM(886), SITE(89706)); ({ const Value t133219[] = {Value(k_60196)}; invoke(t133218, NM(325), SITE(89707), t133219, uint32_t(1)); }); });
if (!truthy(l_60198)) {
(void)({ const Value t133220 = get(self, NM(886), SITE(89708)); ({ const Value t133221[] = {Value(k_60196), (l_60198 = Value(array()))}; invoke(t133220, NM(328), SITE(89709), t133221, uint32_t(2)); }); });
}
(void)({ const Value t133222 = l_60198; ({ const Value t133223[] = {made(SHAPE(1570), {d_60197, s2_60195, get(e_60194, NM(298), SITE(89710)), get(e_60194, NM(103), SITE(89711)), side7_60191, get(e_60194, NM(962), SITE(89712))})}; invoke(t133222, NM(5), SITE(89713), t133223, uint32_t(1)); }); });
return undefined;
}
// u 68509
Value w9760(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_60430 = c.fn->held_()[0];  Value m3_60440 = c[0]; 
return Value(({ Value t133540 = ({ Value t133539 = get(d_60430, NM(0), SITE(90008)); add(t133539, Value(({ double t133538 = (num(m3_60440) - num(element(get(d_60430, NM(259), SITE(90009)), 0.0))); (t133538 * num(get(d_60430, NM(659), SITE(90010)))); }))); }); (num(t133540) / num(get(self, NM(2836), SITE(90011)))); }));
}
// mark 70067
Value w9836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_60665 = c[0]; Value x_60666 = c[1]; Value dark4_60667 = c[2]; Value kind3_60668 = c[3]; 
Value M6_60669 = get(self, NM(1130), SITE(90278));
if (((((less(n3_60665, Value(0.0), 3) && ({ Value t133930 = element(M6_60669, ((num(n3_60665) * 4.0) + 3.0)); equal(t133930, add(kind3_60668, Value(1.0))); })) && (std::fabs((num(element(M6_60669, ((num(n3_60665) * 4.0) + 2.0))) - num(dark4_60667))) < 0.12)) && less(x_60666, Value((num(element(M6_60669, ((num(n3_60665) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_60666) - num(element(M6_60669, ((num(n3_60665) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t133932 = ((num(n3_60665) * 4.0) + 1.0); ({ const double t133931 = Jmax(num(element(M6_60669, ((num(n3_60665) * 4.0) + 1.0))), num(x_60666)); put(M6_60669, Value(t133932), Value(t133931)); t133931; }); });
return n3_60665;
}
}
Value from3_60670 = (((less(n3_60665, Value(0.0), 3) && ({ Value t133933 = element(M6_60669, ((num(n3_60665) * 4.0) + 3.0)); equal(t133933, add(kind3_60668, Value(1.0))); })) && ((num(x_60666) - num(element(M6_60669, ((num(n3_60665) * 4.0) + 1.0)))) < 6.0)) ? element(M6_60669, ((num(n3_60665) * 4.0) + 1.0)) : Value((num(x_60666) - 0.12)));
(void)(n3_60665 = get(self, NM(29), SITE(90279)));
(void)({ const double t133935 = ({ Value t133934 = add(get(self, NM(29), SITE(90280)), Value(1.0)); Jmod(num(t133934), G.NM3_2144); }); set(self, NM(29), Value(t133935), SITE(90281)); t133935; });
(void)({ const Value t133936 = from3_60670; put(M6_60669, Value((num(n3_60665) * 4.0)), t133936); t133936; });
(void)({ const Value t133937 = x_60666; put(M6_60669, Value(((num(n3_60665) * 4.0) + 1.0)), t133937); t133937; });
(void)({ const Value t133938 = dark4_60667; put(M6_60669, Value(((num(n3_60665) * 4.0) + 2.0)), t133938); t133938; });
(void)({ double t133940 = ((num(n3_60665) * 4.0) + 3.0); ({ const Value t133939 = add(kind3_60668, Value(1.0)); put(M6_60669, Value(t133940), t133939); t133939; }); });
return n3_60665;
}
// U2 71036
Value f9928(Value q2_61111, Value h4_61098) { 
return listed({element(q2_61111, 0.0), add(element(q2_61111, 1.0), h4_61098), element(q2_61111, 2.0)});
}
// function 71050
Value w9933(const Call& c) { (void)c;   const Value s2_61137 = c.fn->held_()[0]; const Value step3_61123 = c.fn->held_()[1];  Value q2_61140 = c[0]; 
return Value((({ Value t135217 = add(s2_61137, Value((num(step3_61123) / 2.0))); less(t135217, get(q2_61140, NM(283), SITE(91280)), 1); }) && ({ Value t135218 = add(s2_61137, Value((num(step3_61123) / 2.0))); less(t135218, get(q2_61140, NM(85), SITE(91281)), 0); })));
}
// function 71133
Value w9943(const Call& c) { (void)c;   Box* X_61201 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_61203 = c[0]; 
return Value((({ Value t135239 = X_61201->v; less(t135239, get(t_61203, NM(283), SITE(91306)), 1); }) && ({ Value t135240 = X_61201->v; less(t135240, get(t_61203, NM(85), SITE(91307)), 0); })));
}
// casa 72787
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62521 = c[0]; Value a2_62522 = c[1]; Value b_62523 = c[2]; Value w_62524 = c[3]; Value f3_62525 = c[4]; Value s2_62526 = c[5]; Value t137849 = c[6]; if (t137849.undef()) t137849 = Value(object()); Value o_62527 = t137849; 
double h4_62528 = ((num(f3_62525) * 3.0) + 0.8); Value q2_62529 = ({ Value t137851 = G.SKIN7_2248; element(t137851, double(i32((num(({ const Value t137850[] = {s2_62526, Value(1.0)}; call(G.hash_28, undefined, t137850, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t137852 = P14_62521; ({ const Value t137853[] = {a2_62522, b_62523, w_62524, Value(h4_62528), q2_62529}; invoke(t137852, NM(259), SITE(93730), t137853, uint32_t(5)); }); });
(void)({ const Value t137854 = P14_62521; ({ const Value t137855[] = {listed({listed({Value((num(a2_62522) - 0.6)), Value((num(add(b_62523, Value(h4_62528))) - 0.1))}), listed({add(a2_62522, Value(1.6)), add(add(b_62523, Value(h4_62528)), Value(1.7))}), listed({Value((num(add(a2_62522, w_62524)) - 1.6)), add(add(b_62523, Value(h4_62528)), Value(1.7))}), listed({add(add(a2_62522, w_62524), Value(0.6)), Value((num(add(b_62523, Value(h4_62528))) - 0.1))})}), ({ const Value t137856 = P14_62521; ({ const Value t137857[] = {G.TERRA_2249}; invoke(t137856, NM(375), SITE(93731), t137857, uint32_t(1)); }); })}; invoke(t137854, NM(129), SITE(93732), t137855, uint32_t(2)); }); });
double n3_62530 = Jmax(2.0, Jround((num(w_62524) / 3.0))); double d_62531 = (num(w_62524) / n3_62530);
if (less(get(P14_62521, NM(361), SITE(93733)), Value(1.6), 1)) {
{
Value sh2_62532 = ({ Value t137859 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t137859, double(i32((num(({ const Value t137858[] = {s2_62526, Value(2.0)}; call(G.hash_28, undefined, t137858, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_62533 = 0.0;
for (; (e_62533 < n3_62530); (e_62533 = (e_62533 + 1.0))) {
{ double g_62534 = 0.0;
for (; less(Value(g_62534), f3_62525, 0); (g_62534 = (g_62534 + 1.0))) {
(void)({ const Value t137862 = P14_62521; ({ const Value t137863[] = {Value((num(add(a2_62522, Value((d_62531 * (e_62533 + 0.5))))) - 1.0)), add(add(b_62523, Value((g_62534 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh2_62532, Value(false)}; invoke(t137862, NM(259), SITE(93734), t137863, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t137864 = P14_62521; ({ const Value t137865[] = {Value((num(add(a2_62522, Value((d_62531 * 0.5)))) - 0.5)), add(b_62523, Value(1.0)), Value(n3_62530), f3_62525, Value(d_62531), Value(3.0), Value(1.0), Value(1.6), s2_62526}; invoke(t137864, NM(380), SITE(93735), t137865, uint32_t(9)); }); });
if (truthy(get(o_62527, NM(162), SITE(93736)))) {
{ double e_62535 = 0.0;
for (; (e_62535 < n3_62530); (e_62535 = (e_62535 + 1.0))) {
{
Value x_62536 = add(a2_62522, Value((d_62531 * (e_62535 + 0.5))));
(void)({ const Value t137867 = P14_62521; ({ const Value t137868[] = {listed({listed({Value((num(x_62536) - 0.9)), b_62523}), listed({Value((num(x_62536) - 0.9)), add(b_62523, Value(1.8))}), listed({x_62536, add(b_62523, Value(2.6))}), listed({add(x_62536, Value(0.9)), add(b_62523, Value(1.8))}), listed({add(x_62536, Value(0.9)), b_62523})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t137867, NM(129), SITE(93737), t137868, uint32_t(3)); }); });
}
} }
}
return Value(h4_62528);
}
// jags 73976
Value w10249(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63252 = c[0]; Value k_63253 = c[1]; Value X_63254 = c[2]; Value z_63255 = c[3]; 
return Value(({ double t139943 = (Jmax(0.0, num(({ const Value t139941[] = {sd_63252, add(Value(1664.0), k_63253), Value((num(X_63254) / (num(z_63255) * 0.055)))}; call(G.noise_29, undefined, t139941, uint32_t(3)); }))) * 1.5); (t139943 + (0.5 * num(({ const Value t139942[] = {sd_63252, add(Value(1666.0), k_63253), Value((num(X_63254) / (num(z_63255) * 0.02)))}; call(G.noise_29, undefined, t139942, uint32_t(3)); })))); }));
}
// function 74064
Value w10272(const Call& c) { (void)c;     Value R3_63374 = c[0]; 
return Value((truthy(get(R3_63374, NM(2678), SITE(95142))) ? 1.0 : 0.0));
}
// bathing 74726
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value K_63609 = c[0]; Value q2_63610 = c[1]; Value T4_63611 = c[2]; 
if ((!less(get(get(K_63609, NM(309), SITE(95395)), NM(294), SITE(95396)), Value(20.0), 1) || !truthy(({ const Value t140542[] = {K_63609}; call(G.out3_2338, undefined, t140542, uint32_t(1)); })))) {
return undefined;
}
Value P14_63612 = f228(K_63609, T4_63611, undefined);
(void)({ const Value t140543 = P14_63612; ({ const Value t140544[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t140543, NM(259), SITE(95397), t140544, uint32_t(5)); }); });
{ double e_63613 = 0.0;
for (; (e_63613 < 4.0); (e_63613 = (e_63613 + 1.0))) {
{
(void)({ const Value t140546 = P14_63612; ({ const Value t140547[] = {Value(((-4.6) + (e_63613 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t140548 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t140548, e_63613); }), Value(false)}; invoke(t140546, NM(259), SITE(95398), t140547, uint32_t(6)); }); });
if (less(({ const Value t140549 = T4_63611; ({ const Value t140550[] = {Value(e_63613)}; invoke(t140549, NM(313), SITE(95399), t140550, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_63614 = (truthy(double(i32(e_63613) & i32(1.0))) ? 1.0 : (-1.0)); double a2_63615 = ((-3.6) + (e_63613 * 2.2)); Value col_63616 = ({ Value t140551 = listed({TX(6085), TX(6836), TX(6837), TX(6838)}); element(t140551, e_63613); });
(void)({ const Value t140552 = K_63609; ({ const Value t140553[] = {add(get(q2_63610, NM(283), SITE(95400)), Value(a2_63615)), get(q2_63610, NM(298), SITE(95401)), ({ Obj* t140554 = object(6); copyInto(t140554, ({ const Value t140555 = K_63609; ({ const Value t140556[] = {({ Value t140557 = get(q2_63610, NM(302), SITE(95402)); add(t140557, Value(e_63613)); })}; invoke(t140555, NM(466), SITE(95403), t140556, uint32_t(1)); }); })); t140554->put(NM(94), TX(877)); t140554->put(NM(116), (truthy(Jmod(e_63613, 3.0)) ? col_63616 : TX(49))); t140554->put(NM(115), TX(49)); t140554->put(NM(118), TX(49)); t140554->put(NM(121), Value(d_63614)); Value{t140554}; })}; invoke(t140552, NM(312), SITE(95404), t140553, uint32_t(3)); }); });
if ((Jmod(e_63613, 3.0) == 0.0)) {
(void)({ const Value t140558 = P14_63612; ({ const Value t140559[] = {Value(Jmin((a2_63615 - (d_63614 * 0.11)), (a2_63615 + (d_63614 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t140560 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t140560, e_63613); }), Value(false)}; invoke(t140558, NM(259), SITE(95405), t140559, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t140561[] = {P14_63612, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2342, undefined, t140561, uint32_t(5)); });
return undefined;
}
// trunk 75557
Value w10420(const Call& c) { (void)c;     Value x_63978 = c[0]; Value y02_63979 = c[1]; Value y12_63980 = c[2]; Value w_63981 = c[3]; 
Value l_63982 = listed({listed({Value((num(x_63978) - num(w_63981))), y02_63979})});
{ double i_63983 = 0.0;
for (; (i_63983 <= 5.0); (i_63983 = (i_63983 + 1.0))) {
{
double a2_63984 = (M_PI * (1.0 - (i_63983 / 5.0)));
(void)({ const Value t141365 = l_63982; ({ const Value t141366[] = {listed({add(x_63978, Value((std::cos(a2_63984) * num(w_63981)))), Value(({ double t141367 = (num(y12_63980) - num(w_63981)); (t141367 + (std::sin(a2_63984) * num(w_63981))); }))})}; invoke(t141365, NM(5), SITE(95904), t141366, uint32_t(1)); }); });
}
} }
(void)({ const Value t141368 = l_63982; ({ const Value t141369[] = {listed({add(x_63978, w_63981), y02_63979})}; invoke(t141368, NM(5), SITE(95905), t141369, uint32_t(1)); }); });
return l_63982;
}
// night_ 76064
Value w10448(const Call& c) { Globals& G = *now_; (void)c;     Value K_64094 = c[0]; Value r_64095 = c[1]; Value t141511 = c[2]; if (t141511.undef()) t141511 = Value(1.0); Value from3_64096 = t141511; Value t141512 = c[3]; if (t141512.undef()) t141512 = Value((-5.0)); Value to_64097 = t141512; 
return ({ const Value t141513[] = {get(get(K_64094, NM(97), SITE(95945)), NM(465), SITE(95946)), r_64095, from3_64096, to_64097, Value(1.2)}; call(G.lampAt_1371, undefined, t141513, uint32_t(5)); });
}
// function 77782
Value w10610(const Call& c) { (void)c;     Value a2_65015 = c[0]; Value b_65016 = c[1]; 
return Value(({ Value t144117 = element(a2_65015, 0.0); (num(t144117) - num(element(b_65016, 0.0))); }));
}
// stargazers 80677
Value w10856(const Call& c) { Globals& G = *now_; (void)c;     Value K_66276 = c[0]; Value q2_66277 = c[1]; Value T4_66278 = c[2]; 
Value P14_66279 = f228(K_66276, T4_66278, undefined);
if ((less(get(get(K_66276, NM(309), SITE(99572)), NM(293), SITE(99573)), Value(0.1), 1) || less(get(get(K_66276, NM(97), SITE(99574)), NM(465), SITE(99575)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t147315(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t147315.next();) { const Value t147316 = listOf(t147315.now()); Value a2_66280 = element(t147316, 0.0); Value d_66281 = element(t147316, 1.0);
{
(void)({ const Value t147317 = P14_66279; ({ const Value t147318[] = {listed({listed({listed({Value((num(a2_66280) - 0.5)), Value(0.0)}), listed({a2_66280, Value(1.1)}), listed({add(a2_66280, Value(0.5)), Value(0.0)})}), listed({listed({a2_66280, Value(1.1)}), listed({a2_66280, Value(0.1)})})}), get(P14_66279, NM(365), SITE(99576)), Value(1.0)}; invoke(t147317, NM(372), SITE(99577), t147318, uint32_t(3)); }); });
(void)({ const Value t147319 = P14_66279; ({ const Value t147320[] = {Value((num(a2_66280) - (0.5 * num(d_66281)))), Value(0.95), add(a2_66280, Value((0.7 * num(d_66281)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t147319, NM(373), SITE(99578), t147320, uint32_t(6)); }); });
(void)({ const Value t147321[] = {K_66276, q2_66277, Value((num(a2_66280) - (1.1 * num(d_66281)))), made(SHAPE(1678), {d_66281, TX(640), Value(3.0)}), Value((less(a2_66280, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one4_2537, undefined, t147321, uint32_t(5)); });
}
}
(void)({ const Value t147322 = P14_66279; ({ const Value t147323[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t147322, NM(383), SITE(99579), t147323, uint32_t(5)); }); });
(void)({ const Value t147324[] = {K_66276, q2_66277, Value(0.4), made(SHAPE(1665), {TX(877), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one4_2537, undefined, t147324, uint32_t(5)); });
(void)({ const Value t147325[] = {K_66276, q2_66277, Value(7.6), TX(1761), Value(4.8), ({ Value t147326 = G.PAINT2_2541; element(t147326, Jmod(std::fabs(num(get(q2_66277, NM(302), SITE(99580)))), 7.0)); }), Value((-1.0))}; call(G.lying_2542, undefined, t147325, uint32_t(7)); });
return undefined;
}
// bearbin 81269
Value w10920(const Call& c) { (void)c;     Value K_66634 = c[0]; Value q2_66635 = c[1]; Value T4_66636 = c[2]; 
Value P14_66637 = f228(K_66634, T4_66636, undefined);
(void)({ const Value t148195 = P14_66637; ({ const Value t148196[] = {Value((-1.0)), Value(0.0), Value(2.0), Value(1.4), listed({Value(110.0), Value(84.0), Value(64.0)})}; invoke(t148195, NM(259), SITE(100108), t148196, uint32_t(5)); }); });
(void)({ const Value t148197 = P14_66637; ({ const Value t148198[] = {Value((-1.1)), Value(1.4), Value(2.2), Value(0.14), listed({Value(88.0), Value(68.0), Value(54.0)})}; invoke(t148197, NM(259), SITE(100109), t148198, uint32_t(5)); }); });
(void)({ const Value t148199 = P14_66637; ({ const Value t148200[] = {TX(7305), Value((-0.3)), Value(0.72), Value(0.44), listed({Value(236.0), Value(206.0), Value(110.0)})}; invoke(t148199, NM(60), SITE(100110), t148200, uint32_t(5)); }); });
(void)({ const Value t148201 = P14_66637; ({ const Value t148202[] = {listed({listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(1.0), Value(0.5)})})}), listed({Value(88.0), Value(68.0), Value(54.0)}), Value(1.0)}; invoke(t148201, NM(372), SITE(100111), t148202, uint32_t(3)); }); });
{ double e_66638 = 0.0;
for (; (e_66638 < 3.0); (e_66638 = (e_66638 + 1.0))) {
(void)({ const Value t148204 = P14_66637; ({ const Value t148205[] = {listed({listed({listed({Value((0.5 + (e_66638 * 0.13))), Value(1.2)}), listed({Value((0.42 + (e_66638 * 0.13))), Value(0.6)})})}), listed({Value(190.0), Value(160.0), Value(130.0)}), Value(0.8)}; invoke(t148204, NM(372), SITE(100112), t148205, uint32_t(3)); }); });
} }
return undefined;
}
// function 82044
Value w11005(const Call& c) { (void)c;     Value a2_67135 = c[0]; 
return listed({listed({a2_67135, Value(4.0)}), listed({a2_67135, Value(70.0)})});
}
// function 82531
Value w11039(const Call& c) { (void)c;     Value R3_67375 = c[0]; 
return Value((truthy(({ const Value t150169 = get(R3_67375, NM(678), SITE(101330)); truthy(t150169) ? t150169 : get(R3_67375, NM(2946), SITE(101331)); })) ? 1.0 : 0.0));
}
// warm9 82644
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value e_67380 = c[0]; 
return ({ const Value t150173 = ({ const Value t150172[] = {e_67380}; call(G.day9_2573, undefined, t150172, uint32_t(1)); }); !truthy(t150173) ? t150173 : Value(less(get(get(e_67380, NM(309), SITE(101342)), NM(294), SITE(101343)), Value(9.0), 1)); });
}
// thorn 83264
Value w11096(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150489[] = {Value(6.0), G.thorn_2596}; call(G.set6_2586, undefined, t150489, uint32_t(2)); });
}
// marula 83264
Value w11098(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150491[] = {Value(5.0), Value(function(w11099, "", 1, {}, 2))}; call(G.set6_2586, undefined, t150491, uint32_t(2)); });
}
// cheetah 83694
Value w11180(const Call& c) { Globals& G = *now_; (void)c;     Value K_67920 = c[0]; Value q2_67921 = c[1]; Value T4_67922 = c[2]; 
Value P14_67923 = ({ const Value t150885[] = {K_67920, q2_67921, T4_67922}; call(G.straight2_2630, undefined, t150885, uint32_t(3)); });
(void)({ const Value t150886 = P14_67923; ({ const Value t150887[] = {listed({listed({Value((-1.3)), Value(0.0)}), listed({Value((-1.1)), Value(0.7)}), listed({Value((-0.4)), Value(0.95)}), listed({Value(0.6), Value(0.9)}), listed({Value(1.1), Value(0.5)}), listed({Value(1.4), Value(0.0)})}), ({ const Value t150888 = T4_67922; ({ const Value t150889[] = {listed({Value(170.0), Value(100.0), Value(66.0)})}; invoke(t150888, NM(74), SITE(101618), t150889, uint32_t(1)); }); })}; invoke(t150886, NM(129), SITE(101619), t150887, uint32_t(2)); }); });
(void)({ const Value t150890 = K_67920; ({ const Value t150891[] = {TX(7417), get(q2_67921, NM(283), SITE(101620)), get(q2_67921, NM(298), SITE(101621)), made(SHAPE(1755), {Value((less(({ const Value t150892 = T4_67922; ({ const Value t150893[] = {Value(3.0)}; invoke(t150892, NM(313), SITE(101622), t150893, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t150894 = P14_67923; ({ const Value t150895[] = {Value(0.92)}; invoke(t150894, NM(367), SITE(101623), t150895, uint32_t(1)); }); }), Value((num(get(K_67920, NM(90), SITE(101624))) * 0.7))})}; invoke(t150890, NM(923), SITE(101625), t150891, uint32_t(4)); }); });
return undefined;
}
// springboks 83710
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value K_67933 = c[0]; Value q2_67934 = c[1]; Value T4_67935 = c[2]; 
Value n3_67936 = ({ const Value t150914[] = {T4_67935, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2631, undefined, t150914, uint32_t(4)); });
(void)f3421(K_67933, q2_67934, T4_67935, TX(7420), n3_67936, 28.0, undefined);
double t_67937 = Jmod(num(({ double t150917 = (num(get(K_67933, NM(90), SITE(101639))) * 0.045); add(Value(t150917), ({ const Value t150915 = T4_67935; ({ const Value t150916[] = {Value(3.0)}; invoke(t150915, NM(313), SITE(101640), t150916, uint32_t(1)); }); })); })), 1.0);
if ((t_67937 < 0.3)) {
{ double j_67938 = 0.0;
for (; (j_67938 < 3.0); (j_67938 = (j_67938 + 1.0))) {
{
double d_67939 = (less(({ const Value t150919 = T4_67935; ({ const Value t150920[] = {Value(4.0)}; invoke(t150919, NM(313), SITE(101641), t150920, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_67940 = (((t_67937 / 0.3) * 60.0) + (j_67938 * (-3.6))); double h4_67941 = std::fabs(std::sin(({ double t150921 = (num(get(K_67933, NM(90), SITE(101642))) * 3.6); (t150921 + j_67938); })));
if (((a2_67940 > 0.0) && (a2_67940 < 52.0))) {
(void)({ const Value t150922 = K_67933; ({ const Value t150923[] = {TX(7420), add(get(q2_67934, NM(283), SITE(101643)), Value((d_67939 * (a2_67940 - 26.0)))), Value((num(get(q2_67934, NM(298), SITE(101644))) - 1.0)), made(SHAPE(1757), {Value(d_67939), Value((1.5 * h4_67941)), ({ 0.0; undefined; })})}; invoke(t150922, NM(923), SITE(101645), t150923, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 83844
Value w11205(const Call& c) { (void)c;   const Value K_68053 = c.fn->held_()[0]; const Value q2_68054 = c.fn->held_()[1];   
(void)({ const Value t151261 = K_68053; ({ const Value t151262[] = {add(get(q2_68054, NM(283), SITE(101858)), Value(7.0)), get(q2_68054, NM(298), SITE(101859)), ({ Obj* t151263 = object(4); copyInto(t151263, ({ const Value t151264 = K_68053; ({ const Value t151265[] = {get(q2_68054, NM(302), SITE(101860))}; invoke(t151264, NM(466), SITE(101861), t151265, uint32_t(1)); }); })); t151263->put(NM(88), Value(0.74)); t151263->put(NM(10), TX(945)); t151263->put(NM(121), Value((-1.0))); Value{t151263}; })}; invoke(t151261, NM(312), SITE(101862), t151262, uint32_t(3)); }); });
return undefined;
}
// function 84318
Value w11264(const Call& c) { (void)c;   const Value T4_68372 = c.fn->held_()[0]; const Value K_68370 = c.fn->held_()[1]; const Value i_68371 = c.fn->held_()[2];  const Value t152231 = listOf(c[0]); Value k_68378 = element(t152231, 0.0); Value x_68379 = element(t152231, 1.0); Value d_68380 = element(t152231, 2.0); Value j_68381 = c[1]; 
if (less(({ const Value t152232 = T4_68372; ({ const Value t152233[] = {add(Value(20.0), j_68381)}; invoke(t152232, NM(313), SITE(102483), t152233, uint32_t(1)); }); }), Value(0.82), 0)) {
(void)({ const Value t152234 = K_68370; ({ const Value t152235[] = {k_68378, add(get(i_68371, NM(283), SITE(102484)), x_68379), ({ Value t152236 = get(i_68371, NM(298), SITE(102485)); add(t152236, Value((equal(k_68378, TX(1358)) ? 5.0 : (Jmod(num(j_68381), 3.0) * 1.4)))); }), made(SHAPE(1771), {d_68380, Value(((std::sin(({ double t152237 = (num(get(K_68370, NM(90), SITE(102486))) * 0.16); (t152237 + (num(j_68381) * 1.7)); })) > (-0.35)) ? 1.0 : 0.0)), add(get(K_68370, NM(90), SITE(102487)), j_68381), Value((equal(k_68378, TX(1358)) ? 1.0 : 0.4))})}; invoke(t152234, NM(923), SITE(102488), t152235, uint32_t(4)); }); });
}
return undefined;
}
// function 84322
Value w11266(const Call& c) { (void)c;   const Value T4_68372 = c.fn->held_()[0]; const Value K_68370 = c.fn->held_()[1]; const Value i_68371 = c.fn->held_()[2];   
return f11263(listed({listed({TX(1052), Value((-27.0)), Value(1.0)}), listed({TX(1164), Value((-22.0)), Value(1.0)}), listed({TX(1359), Value(22.0), Value((-1.0))}), listed({TX(1359), Value(25.0), Value((-1.0))}), listed({TX(1359), Value(29.0), Value((-1.0))}), listed({TX(7420), Value(12.0), Value((-1.0))}), listed({TX(7420), Value(14.5), Value((-1.0))}), listed({TX(1358), Value(36.0), Value((-1.0))}), listed({TX(7419), Value((-13.0)), Value(1.0)}), listed({TX(7419), Value((-10.0)), Value(1.0)}), listed({TX(884), Value(3.0), Value(1.0)}), listed({TX(886), Value((-38.0)), Value(1.0)})}), T4_68372, K_68370, i_68371);
}
// function 85708
Value w11395(const Call& c) { (void)c;   const Value K_68996 = c.fn->held_()[0]; const Value S37_68993 = c.fn->held_()[1]; const Value P14_68994 = c.fn->held_()[2]; const Value mat5_68995 = c.fn->held_()[3];   
(void)({ const Value t154165 = K_68996; ({ const Value t154166[] = {made(SHAPE(1787), {Value((num(get(S37_68993, NM(300), SITE(103779))) - 0.2)), get(S37_68993, NM(298), SITE(103780)), Value(double(i32(num(get(S37_68993, NM(302), SITE(103781)))) & i32(4095.0))), get(S37_68993, NM(313), SITE(103782))}), TX(707), made(SHAPE(1174), {Value(4.0), Value(4.4)})}; invoke(t154165, NM(1427), SITE(103783), t154166, uint32_t(3)); }); });
(void)f3483(S37_68993, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t154167 = P14_68994; ({ const Value t154168[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t154169[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_68995, undefined, t154169, uint32_t(1)); })}; invoke(t154167, NM(129), SITE(103784), t154168, uint32_t(2)); }); });
(void)({ const Value t154170 = P14_68994; ({ const Value t154171[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t154172 = K_68996; ({ const Value t154173[] = {({ const Value t154174 = K_68996; ({ const Value t154175[] = {get(get(K_68996, NM(97), SITE(103785)), NM(399), SITE(103786)), get(get(K_68996, NM(97), SITE(103787)), NM(38), SITE(103788)), Value(0.4)}; invoke(t154174, NM(360), SITE(103789), t154175, uint32_t(3)); }); })}; invoke(t154172, NM(359), SITE(103790), t154173, uint32_t(1)); }); }), Value(false)}; invoke(t154170, NM(259), SITE(103791), t154171, uint32_t(6)); }); });
(void)({ const Value t154176 = K_68996; ({ const Value t154177[] = {add(get(S37_68993, NM(300), SITE(103792)), Value(3.0)), Value((num(get(S37_68993, NM(298), SITE(103793))) - 0.4)), ({ Obj* t154178 = object(5); copyInto(t154178, ({ const Value t154179 = K_68996; ({ const Value t154180[] = {Value(double(i32(num(get(S37_68993, NM(302), SITE(103794)))) & i32(1023.0)))}; invoke(t154179, NM(466), SITE(103795), t154180, uint32_t(1)); }); })); t154178->put(NM(10), TX(945)); t154178->put(NM(121), Value((-1.0))); t154178->put(NM(183), Value(2.0)); t154178->put(NM(168), TX(2081)); Value{t154178}; })}; invoke(t154176, NM(312), SITE(103796), t154177, uint32_t(3)); }); });
return undefined;
}
// fan2 86087
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69146 = c[0]; Value x_69147 = c[1]; Value y_69148 = c[2]; Value r_69149 = c[3]; Value t154681 = c[4]; if (t154681.undef()) t154681 = Value(15.0); Value n3_69150 = t154681; 
Value l_69151 = Value(array());
{ double i_69152 = 0.0;
for (; ({ double t154683 = i_69152; (t154683 < (num(n3_69150) * 2.0)); }); (i_69152 = (i_69152 + 1.0))) {
{
double a2_69153 = ({ double t154685 = ({ double t154684 = i_69152; (t154684 / (num(n3_69150) * 2.0)); }); (t154685 * G.TAU50_2699); }); double q2_69154 = (truthy(double(i32(i_69152) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t154686[] = {s2_69146, Value(i_69152)}; call(G.hash_28, undefined, t154686, uint32_t(2)); })))));
(void)({ const Value t154687 = l_69151; ({ const Value t154688[] = {listed({add(x_69147, Value(((std::cos(a2_69153) * num(r_69149)) * q2_69154))), add(y_69148, Value((((std::sin(a2_69153) * num(r_69149)) * q2_69154) * 0.92)))})}; invoke(t154687, NM(5), SITE(104097), t154688, uint32_t(1)); }); });
}
} }
return l_69151;
}
// function 87228
Value w11503(const Call& c) { (void)c;     Value __69615 = c[0]; Value e_69616 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_69616) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_69616) * 1.54))), Value(4.0)})});
}
// function 87444
Value w11524(const Call& c) { (void)c;   const Value q2_69775 = c.fn->held_()[0]; const Value K_69774 = c.fn->held_()[1];  Value X_69776 = c[0]; 
return (less(get(q2_69775, NM(298), SITE(105134)), Value(52.0), 0) ? ({ const Value t156520 = get(K_69774, NM(308), SITE(105129)); ({ const Value t156521[] = {X_69776}; invoke(t156520, NM(481), SITE(105130), t156521, uint32_t(1)); }); }) : ({ const Value t156522 = get(K_69774, NM(287), SITE(105131)); ({ const Value t156523[] = {X_69776, get(q2_69775, NM(298), SITE(105132))}; invoke(t156522, NM(6), SITE(105133), t156523, uint32_t(2)); }); }));
}
// longhorns 89153
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_70773 = c[0]; Value q2_70774 = c[1]; Value T4_70775 = c[2]; 
double dir_70776 = (less(({ const Value t159377 = T4_70775; ({ const Value t159378[] = {Value(1.0)}; invoke(t159377, NM(313), SITE(106863), t159378, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159380 = listOf(({ const Value t159379[] = {K_70773, T4_70775, Value(0.7), Value(36.0)}; call(G.pace2_2770, undefined, t159379, uint32_t(4)); })); Value u_70777 = element(t159380, 0.0); Value a2_70778 = element(t159380, 1.0); double n3_70779 = (4.0 + double(i32((num(({ const Value t159381 = T4_70775; ({ const Value t159382[] = {Value(2.0)}; invoke(t159381, NM(313), SITE(106864), t159382, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t159383[] = {K_70773, a2_70778, Value(function(w11663, "", 0, {Value(n3_70779), K_70773, q2_70774, Value(dir_70776), u_70777, T4_70775}, 2))}; call(G.faded_2771, undefined, t159383, uint32_t(3)); });
return undefined;
}
// species 89687
Value w11713(const Call& c) { (void)c;     Value r_70996 = c[0]; 
return (less(r_70996, Value(0.26), 0) ? listed({TX(7450), Value(1.6), Value(3.4)}) : (less(r_70996, Value(0.5), 0) ? listed({TX(7544), Value(1.0), Value(2.4)}) : (less(r_70996, Value(0.74), 0) ? listed({TX(7538), Value(1.6), Value(3.4)}) : (less(r_70996, Value(0.86), 0) ? listed({TX(7449), Value(4.0), Value(8.0)}) : listed({TX(251), Value(0.7), Value(2.6)})))));
}
// function 90892
Value w11789(const Call& c) { (void)c;     Value e_71178 = c[0]; 
return Value(!equal(e_71178, TX(7549)));
}
// whitechapel 93086
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value K_72011 = c[0]; Value i_72012 = c[1]; Value T4_72013 = c[2]; 
const Value t162451 = T4_72013; needObject(t162451); Value r_72014 = get(t162451, NM(313), SITE(108595)); Value P14_72015 = ({ const Value t162452[] = {K_72011, i_72012, T4_72013}; call(G.begin2_2871, undefined, t162452, uint32_t(3)); }); Value q2_72016 = ({ const Value t162453 = T4_72013; ({ const Value t162454[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; invoke(t162453, NM(366), SITE(108596), t162454, uint32_t(1)); }); }); Value roof4_72017 = ({ const Value t162455 = T4_72013; ({ const Value t162456[] = {listed({Value(112.0), Value(116.0), Value(120.0)})}; invoke(t162455, NM(366), SITE(108597), t162456, uint32_t(1)); }); });
(void)({ const Value t162457 = P14_72015; ({ const Value t162458[] = {Value((-4.0)), Value(0.0), Value(15.0), Value(4.4), q2_72016}; invoke(t162457, NM(259), SITE(108598), t162458, uint32_t(5)); }); });
(void)({ const Value t162459 = P14_72015; ({ const Value t162460[] = {listed({listed({Value((-5.0)), Value(4.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value(8.6), Value(8.0)}), listed({Value(12.0), Value(4.2)})}), roof4_72017}; invoke(t162459, NM(129), SITE(108599), t162460, uint32_t(2)); }); });
(void)({ const Value t162461 = P14_72015; ({ const Value t162462[] = {Value((-7.6)), Value(0.0), Value(4.4), Value(7.2), q2_72016}; invoke(t162461, NM(259), SITE(108600), t162462, uint32_t(5)); }); });
(void)({ const Value t162463 = P14_72015; ({ const Value t162464[] = {listed({listed({Value((-8.0)), Value(7.0)}), listed({Value((-5.4)), Value(9.0)}), listed({Value((-2.8)), Value(7.0)})}), roof4_72017}; invoke(t162463, NM(129), SITE(108601), t162464, uint32_t(2)); }); });
(void)({ const Value t162465 = P14_72015; ({ const Value t162466[] = {Value((-6.6)), Value(8.0), Value(2.4), Value(2.6), q2_72016}; invoke(t162465, NM(259), SITE(108602), t162466, uint32_t(5)); }); });
(void)({ const Value t162467 = P14_72015; ({ const Value t162468[] = {listed({listed({Value((-6.9)), Value(10.5)}), listed({Value((-5.4)), Value(16.0)}), listed({Value((-3.9)), Value(10.5)})}), roof4_72017}; invoke(t162467, NM(129), SITE(108603), t162468, uint32_t(2)); }); });
(void)({ const Value t162469 = P14_72015; ({ const Value t162470[] = {listed({listed({listed({Value((-5.4)), Value(16.0)}), listed({Value((-5.4)), Value(17.6)})}), listed({listed({Value((-5.9)), Value(17.0)}), listed({Value((-4.9)), Value(17.0)})})})}; invoke(t162469, NM(372), SITE(108604), t162470, uint32_t(1)); }); });
{ double e_72018 = 0.0;
for (; (e_72018 < 4.0); (e_72018 = (e_72018 + 1.0))) {
(void)({ const Value t162472 = P14_72015; ({ const Value t162473[] = {listed({listed({Value(((-1.6) + (e_72018 * 3.2))), Value(1.2)}), listed({Value(((-1.6) + (e_72018 * 3.2))), Value(2.8)}), listed({Value(((-1.0) + (e_72018 * 3.2))), Value(3.5), Value(((-0.4) + (e_72018 * 3.2))), Value(2.8)}), listed({Value(((-0.4) + (e_72018 * 3.2))), Value(1.2)})}), ({ const Value t162474[] = {K_72011, ({ const Value t162475[] = {Value(e_72018)}; call(r_72014, undefined, t162475, uint32_t(1)); }), listed({Value(255.0), Value(206.0), Value(140.0)})}; call(G.pane2_1565, undefined, t162474, uint32_t(3)); })}; invoke(t162472, NM(596), SITE(108605), t162473, uint32_t(2)); }); });
} }
(void)({ const Value t162476 = P14_72015; ({ const Value t162477[] = {Value((-6.2)), Value(0.0), Value(1.6), Value(2.6), ({ const Value t162478 = T4_72013; ({ const Value t162479[] = {listed({Value(150.0), Value(62.0), Value(56.0)})}; invoke(t162478, NM(366), SITE(108606), t162479, uint32_t(1)); }); })}; invoke(t162476, NM(259), SITE(108607), t162477, uint32_t(5)); }); });
(void)({ Value t162482 = get(i_72012, NM(296), SITE(108608)); f3641(K_72011, P14_72015, Value(17.0), Value(11.0), t162482, ({ const Value t162480 = T4_72013; ({ const Value t162481[] = {listed({Value(82.0), Value(100.0), Value(64.0)})}; invoke(t162480, NM(366), SITE(108609), t162481, uint32_t(1)); }); }), TX(2139)); });
return undefined;
}
// boards 93442
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_72248 = c[0]; Value q2_72249 = c[1]; Value T4_72250 = c[2]; 
Value P14_72251 = ({ const Value t163207[] = {K_72248, T4_72250}; call(G.small6_2872, undefined, t163207, uint32_t(2)); }); const Value t163208 = T4_72250; needObject(t163208); Value r_72252 = get(t163208, NM(313), SITE(109024));
{ double j_72253 = 0.0;
for (; (j_72253 < 7.0); (j_72253 = (j_72253 + 1.0))) {
{
double a2_72254 = ((-3.0) + (j_72253 * 0.85)); double h4_72255 = (2.0 + (0.7 * num(({ const Value t163210[] = {Value(j_72253)}; call(r_72252, undefined, t163210, uint32_t(1)); })))); double t_72256 = (0.18 * (num(({ const Value t163211[] = {Value((20.0 + j_72253))}; call(r_72252, undefined, t163211, uint32_t(1)); })) - 0.3));
(void)({ const Value t163212 = P14_72251; ({ const Value t163213[] = {listed({listed({Value((a2_72254 - 0.16)), Value(0.0)}), listed({Value(((a2_72254 - 0.34) + (t_72256 * 0.5))), Value((h4_72255 * 0.5)), Value((a2_72254 + t_72256)), Value(h4_72255)}), listed({Value(((a2_72254 + 0.34) + (t_72256 * 0.5))), Value((h4_72255 * 0.5)), Value((a2_72254 + 0.16)), Value(0.0)})}), ({ const Value t163214 = T4_72250; ({ const Value t163215[] = {({ Value t163218 = G.SHADE_2867; element(t163218, Jmod(({ double t163217 = j_72253; (t163217 + double(i32((num(({ const Value t163216[] = {Value(9.0)}; call(r_72252, undefined, t163216, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t163214, NM(74), SITE(109025), t163215, uint32_t(1)); }); })}; invoke(t163212, NM(596), SITE(109026), t163213, uint32_t(2)); }); });
(void)({ const Value t163219 = P14_72251; ({ const Value t163220[] = {listed({listed({listed({Value(a2_72254), Value(0.1)}), listed({Value((a2_72254 + t_72256)), Value((h4_72255 - 0.1))})})}), ({ const Value t163221 = K_72248; ({ const Value t163222[] = {G.WHITE26_2860, Value(0.55)}; invoke(t163221, NM(359), SITE(109027), t163222, uint32_t(2)); }); }), Value(0.8)}; invoke(t163219, NM(372), SITE(109028), t163220, uint32_t(3)); }); });
}
} }
(void)({ const Value t163223 = P14_72251; ({ const Value t163224[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t163225 = T4_72250; ({ const Value t163226[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t163225, NM(74), SITE(109029), t163226, uint32_t(1)); }); })}; invoke(t163223, NM(259), SITE(109030), t163224, uint32_t(5)); }); });
if (less(get(get(K_72248, NM(97), SITE(109031)), NM(79), SITE(109032)), Value(0.5), 0)) {
(void)({ const Value t163227[] = {K_72248, add(get(q2_72249, NM(283), SITE(109033)), Value(4.2)), get(q2_72249, NM(298), SITE(109034)), get(q2_72249, NM(302), SITE(109035)), made(SHAPE(559), {TX(208)})}; call(G.swim_2878, undefined, t163227, uint32_t(5)); });
}
return undefined;
}
// spongeboats 95717
Value w12162(const Call& c) { Globals& G = *now_; (void)c;     Value K_73418 = c[0]; Value i_73419 = c[1]; Value T4_73420 = c[2]; 
Value F6_73421 = ({ const Value t166567[] = {K_73418, i_73419, T4_73420}; call(G.float_2873, undefined, t166567, uint32_t(3)); }); Value P14_73422 = ({ const Value t166568[] = {K_73418, ({ const Value t166569 = F6_73421; ({ const Value t166570[] = {Value(0.0)}; invoke(t166569, NM(300), SITE(111049), t166570, uint32_t(1)); }); }), ({ const Value t166571 = F6_73421; ({ const Value t166572[] = {Value(1.0)}; invoke(t166571, NM(367), SITE(111050), t166572, uint32_t(1)); }); }), get(F6_73421, NM(361), SITE(111051)), get(T4_73420, NM(92), SITE(111052))}; call(G.pen3_1566, undefined, t166568, uint32_t(5)); }); const Value t166573 = T4_73420; needObject(t166573); Value mat5_73423 = get(t166573, NM(366), SITE(111053)); Value r_73424 = get(t166573, NM(313), SITE(111054));
(void)({ const Value t166574 = P14_73422; ({ const Value t166575[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t166576[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_73423, undefined, t166576, uint32_t(1)); })}; invoke(t166574, NM(259), SITE(111055), t166575, uint32_t(5)); }); });
(void)({ const Value t166577 = P14_73422; ({ const Value t166578[] = {({ const Value t166579[] = {P14_73422, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2975, undefined, t166579, uint32_t(6)); }), ({ const Value t166580[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73423, undefined, t166580, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_73422, NM(361), SITE(111056))))))}; invoke(t166577, NM(372), SITE(111057), t166578, uint32_t(3)); }); });
{ double e_73425 = 0.0;
for (; (e_73425 < 3.0); (e_73425 = (e_73425 + 1.0))) {
{
Value z_73426 = add(get(i_73419, NM(298), SITE(111058)), Value(5.0)); double X_73427 = ({ double t166582 = (num(get(i_73419, NM(283), SITE(111059))) - 17.0); (t166582 + (e_73425 * 16.5)); }); Value Q_73428 = ({ const Value t166583[] = {K_73418, ({ const Value t166584 = K_73418; ({ const Value t166585[] = {Value(X_73427), z_73426}; invoke(t166584, NM(419), SITE(111060), t166585, uint32_t(2)); }); }), ({ const Value t166586 = K_73418; ({ const Value t166587[] = {Value((0.07 * std::sin(({ double t166588 = (num(get(K_73418, NM(90), SITE(111061))) * 0.9); (t166588 + e_73425); })))), z_73426}; invoke(t166586, NM(420), SITE(111062), t166587, uint32_t(2)); }); }), Value(({ Value t166589 = get(K_73418, NM(101), SITE(111063)); (num(t166589) / num(add(z_73426, get(K_73418, NM(409), SITE(111064))))); })), get(T4_73420, NM(92), SITE(111065)), Value((truthy(double(i32(e_73425) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen3_1566, undefined, t166583, uint32_t(6)); }); Value blue2_73429 = ({ const Value t166590[] = {({ Value t166592 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t166592, Jmod(num(({ double t166591 = e_73425; add(Value(t166591), get(i_73419, NM(296), SITE(111066))); })), 3.0)); })}; call(mat5_73423, undefined, t166590, uint32_t(1)); });
(void)({ const Value t166593 = Q_73428; ({ const Value t166594[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t166595[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73423, undefined, t166595, uint32_t(1)); })}; invoke(t166593, NM(596), SITE(111067), t166594, uint32_t(2)); }); });
(void)({ const Value t166596 = Q_73428; ({ const Value t166597[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_73429, Value(false)}; invoke(t166596, NM(596), SITE(111068), t166597, uint32_t(3)); }); });
(void)({ const Value t166598 = Q_73428; ({ const Value t166599[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t166600[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_73423, undefined, t166600, uint32_t(1)); })}; invoke(t166598, NM(259), SITE(111069), t166599, uint32_t(5)); }); });
(void)({ const Value t166601 = Q_73428; ({ const Value t166602[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_73429}; invoke(t166601, NM(259), SITE(111070), t166602, uint32_t(5)); }); });
(void)({ const Value t166603 = Q_73428; ({ const Value t166604[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t166605[] = {K_73418, Value(0.3)}; call(G.glass_2943, undefined, t166605, uint32_t(2)); })}; invoke(t166603, NM(259), SITE(111071), t166604, uint32_t(5)); }); });
(void)({ const Value t166606 = Q_73428; ({ const Value t166607[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t166608[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_73423, undefined, t166608, uint32_t(1)); }), Value(1.7)}; invoke(t166606, NM(372), SITE(111072), t166607, uint32_t(3)); }); });
(void)({ const Value t166609 = Q_73428; ({ const Value t166610[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t166611[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73423, undefined, t166611, uint32_t(1)); }), Value(0.9)}; invoke(t166609, NM(372), SITE(111073), t166610, uint32_t(3)); }); });
{ double k_73430 = 0.0;
for (; (k_73430 < 9.0); (k_73430 = (k_73430 + 1.0))) {
(void)({ const Value t166613 = Q_73428; ({ const Value t166614[] = {({ const Value t166615[] = {Value(double(i32(num(({ Value t166616 = get(i_73419, NM(296), SITE(111074)); add(t166616, Value(k_73430)); }))) & i32(1023.0))), Value(((-4.2) + (k_73430 * 0.66))), Value((5.3 + (k_73430 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob_1580, undefined, t166615, uint32_t(7)); }), ({ const Value t166617[] = {(truthy(double(i32(k_73430) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_73423, undefined, t166617, uint32_t(1)); }), Value(false)}; invoke(t166613, NM(129), SITE(111075), t166614, uint32_t(3)); }); });
} }
}
} }
{ double e_73431 = 0.0;
for (; (e_73431 < 10.0); (e_73431 = (e_73431 + 1.0))) {
(void)({ const Value t166619 = P14_73422; ({ const Value t166620[] = {({ const Value t166621[] = {Value(e_73431), Value((18.0 + (Jmod(e_73431, 4.0) * 1.0))), Value((1.4 + (double(i32(e_73431) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob_1580, undefined, t166621, uint32_t(7)); }), ({ const Value t166622[] = {(truthy(double(i32(e_73431) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_73423, undefined, t166622, uint32_t(1)); })}; invoke(t166619, NM(129), SITE(111076), t166620, uint32_t(2)); }); });
} }
if (truthy(({ const Value t166623[] = {K_73418}; call(G.day13_2940, undefined, t166623, uint32_t(1)); }))) {
{
(void)({ const Value t166624[] = {K_73418, P14_73422, Value(16.0), Value(1.1), ({ const Value t166625[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_73423, undefined, t166625, uint32_t(1)); }), ({ const Value t166626[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73423, undefined, t166626, uint32_t(1)); }), Value(0.0)}; call(G.body_2945, undefined, t166624, uint32_t(7)); });
(void)({ const Value t166627[] = {K_73418, P14_73422, Value((-22.0)), Value(1.1), ({ const Value t166628[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_73423, undefined, t166628, uint32_t(1)); }), ({ const Value t166629[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73423, undefined, t166629, uint32_t(1)); }), Value(1.0)}; call(G.body_2945, undefined, t166627, uint32_t(7)); });
}
}
(void)({ const Value t166630[] = {K_73418, P14_73422, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t166630, uint32_t(6)); });
return undefined;
}
// function 96176
Value w12206(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_73736 = c.fn->held_()[0]; const Value u_73739 = c.fn->held_()[1]; const Value K_73735 = c.fn->held_()[2]; const Value T4_73737 = c.fn->held_()[3]; const Value f3_73738 = c.fn->held_()[4];   
{ double e_73741 = 0.0;
for (; (e_73741 < 5.0); (e_73741 = (e_73741 + 1.0))) {
{
double X_73742 = (num(({ Value t167661 = add(get(q2_73736, NM(283), SITE(111614)), u_73739); add(t167661, Value((e_73741 * 1.9))); })) - 4.0); Value P14_73743 = ({ const Value t167662[] = {K_73735, T4_73737, Value(X_73742), ({ Value t167663 = get(q2_73736, NM(298), SITE(111615)); add(t167663, Value((double(i32(e_73741) & i32(1.0)) * 1.6))); })}; call(G.afloat3_2980, undefined, t167662, uint32_t(4)); }); Value c0_73744 = ({ const Value t167664[] = {({ Value t167666 = listed({listed({Value(236.0), Value(96.0), Value(122.0)}), listed({Value(246.0), Value(206.0), Value(90.0)}), listed({Value(84.0), Value(180.0), Value(190.0)}), listed({Value(150.0), Value(200.0), Value(96.0)}), listed({Value(240.0), Value(150.0), Value(70.0)})}); element(t167666, Jmod(double(i32(num(({ double t167665 = e_73741; add(Value(t167665), get(q2_73736, NM(302), SITE(111616))); }))) & i32(1023.0)), 5.0)); })}; call(f3_73738, undefined, t167664, uint32_t(1)); }); double b_73745 = (0.04 * std::sin(({ double t167667 = (num(get(K_73735, NM(90), SITE(111617))) * 1.4); (t167667 + e_73741); })));
(void)({ const Value t167668 = P14_73743; ({ const Value t167669[] = {listed({listed({Value((-0.8)), Value((0.1 + b_73745))}), listed({Value((-0.8)), Value((0.42 + b_73745)), Value(0.0), Value((0.42 + b_73745))}), listed({Value(0.8), Value((0.42 + b_73745)), Value(0.8), Value((0.1 + b_73745))}), listed({Value(0.7), Value(((-0.12) + b_73745)), Value(0.0), Value(((-0.12) + b_73745))}), listed({Value((-0.7)), Value(((-0.12) + b_73745)), Value((-0.8)), Value((0.1 + b_73745))})}), c0_73744}; invoke(t167668, NM(596), SITE(111618), t167669, uint32_t(2)); }); });
if ((e_73741 == 2.0)) {
{
(void)({ const Value t167670 = P14_73743; ({ const Value t167671[] = {Value((-0.32)), Value((0.3 + b_73745)), Value(0.64), Value(0.36), ({ const Value t167672[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_73738, undefined, t167672, uint32_t(1)); })}; invoke(t167670, NM(259), SITE(111619), t167671, uint32_t(5)); }); });
(void)({ const Value t167673 = P14_73743; ({ const Value t167674[] = {Value((-0.34)), Value((0.62 + b_73745)), Value(0.68), Value(0.1), ({ const Value t167675[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_73738, undefined, t167675, uint32_t(1)); })}; invoke(t167673, NM(259), SITE(111620), t167674, uint32_t(5)); }); });
continue;
}
}
Value sk_73746 = ({ const Value t167676[] = {({ Value t167677 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t167677, Jmod(e_73741, 3.0)); })}; call(f3_73738, undefined, t167676, uint32_t(1)); });
(void)({ const Value t167678 = P14_73743; ({ const Value t167679[] = {listed({listed({listed({Value((-0.5)), Value((0.48 + b_73745))}), listed({Value(0.3), Value((0.42 + b_73745))}), listed({Value(1.0), Value((0.36 + b_73745))})})}), sk_73746, Value(Jmax(1.4, (0.18 * num(get(P14_73743, NM(361), SITE(111621))))))}; invoke(t167678, NM(372), SITE(111622), t167679, uint32_t(3)); }); });
(void)({ const Value t167680 = P14_73743; ({ const Value t167681[] = {listed({listed({listed({Value((-0.3)), Value((0.5 + b_73745))}), listed({Value(0.12), Value((0.46 + b_73745))})})}), ({ const Value t167682[] = {({ Value t167684 = G.SHADE_2867; element(t167684, Jmod(double(i32(num(({ double t167683 = e_73741; add(Value(t167683), get(q2_73736, NM(302), SITE(111623))); }))) & i32(1023.0)), 6.0)); })}; call(f3_73738, undefined, t167682, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P14_73743, NM(361), SITE(111624))))))}; invoke(t167680, NM(372), SITE(111625), t167681, uint32_t(3)); }); });
(void)({ const Value t167685 = P14_73743; ({ const Value t167686[] = {Value((-0.62)), Value((0.6 + b_73745)), Value(0.14), sk_73746, Value(false)}; invoke(t167685, NM(130), SITE(111626), t167686, uint32_t(5)); }); });
(void)({ const Value t167687 = P14_73743; ({ const Value t167688[] = {listed({listed({Value((-0.86)), Value((0.66 + b_73745))}), listed({Value((-0.62)), Value((0.82 + b_73745))}), listed({Value((-0.4)), Value((0.66 + b_73745))})}), ({ const Value t167689[] = {listed({Value(226.0), Value(206.0), Value(150.0)})}; call(f3_73738, undefined, t167689, uint32_t(1)); }), Value(false)}; invoke(t167687, NM(129), SITE(111627), t167688, uint32_t(3)); }); });
}
} }
return undefined;
}
// ok 96779
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value e_74078 = c[0]; 
return ({ const Value t168610 = ({ const Value t168609[] = {e_74078}; call(G.day14_3006, undefined, t168609, uint32_t(1)); }); !truthy(t168610) ? t168610 : Value(less(get(get(e_74078, NM(309), SITE(112161)), NM(293), SITE(112162)), Value(0.15), 0)); });
}
// H5 99070
Value f12384(Value X_74528, Value K_74512, Value z_74517) { 
return ({ const Value t169435 = K_74512; ({ const Value t169436[] = {add(({ const Value t169437 = get(K_74512, NM(287), SITE(112610)); ({ const Value t169438[] = {X_74528, z_74517}; invoke(t169437, NM(6), SITE(112611), t169438, uint32_t(2)); }); }), Value(1.3)), z_74517}; invoke(t169435, NM(420), SITE(112612), t169436, uint32_t(2)); }); });
}
// function 99702
Value w12442(const Call& c) { (void)c;     Value __74980 = c[0]; Value e_74981 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_74981) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_74981) * 3.0))), Value(1.5)})});
}
// add8 101181
Value w12600(const Call& c) { Globals& G = *now_; (void)c;     Value name_76000 = c[0]; Value q2_76001 = c[1]; Value can5_76002 = c[2]; 
for (Walk t173675(listed({TX(587), TX(6146), TX(1369), TX(6147), TX(1791), TX(6148), TX(6149)})); t173675.next();) { Value k_76003 = t173675.now();
if (equal(Value(kindOf(element(q2_76001, k_76003))), TX(40))) {
(void)({ const Value t173677 = ({ const Value t173676[] = {element(q2_76001, k_76003)}; call(G.P28_3115, undefined, t173676, uint32_t(1)); }); put(q2_76001, k_76003, t173677); t173677; });
}
}
(void)({ const Value t173679 = G.CARS_617; const Value t173680 = name_76000; Value t173678 = element(t173679, t173680); if (!truthy(t173678)) { t173678 = q2_76001; put(t173679, t173680, t173678); } t173678; });
(void)({ const Value t173682 = G.CAN_649; const Value t173683 = name_76000; Value t173681 = element(t173682, t173683); if (!truthy(t173681)) { t173681 = can5_76002; put(t173682, t173683, t173681); } t173681; });
return undefined;
}
// z 101548
Value w12618(const Call& c) { Globals& G = *now_; (void)c;     Value X_76086 = c[0]; 
return Value((equal(get(get(X_76086, NM(96), SITE(115029)), NM(494), SITE(115030)), TX(1784)) ? 60.0 : G.FZ_1705));
}
// during 101566
Value w12628(const Call& c) { (void)c;     Value a2_76095 = c[0]; Value b_76096 = c[1]; Value t173897 = c[2]; if (t173897.undef()) t173897 = Value(function(w12629, "f3", 0, {}, 2)); Value f3_76097 = t173897; 
return Value(function(w12630, "", 1, {a2_76095, b_76096, f3_76097}, 2));
}
// css4 103037
Value w12731(const Call& c) { (void)c;     Value c2_76512 = c[0]; 
return glue({TX(1967), ({ const Value t174751 = ({ const Value t174749 = c2_76512; ({ const Value t174750[] = {Value(function(w12732, "", 1, {}, 2))}; invoke(t174749, NM(41), SITE(115733), t174750, uint32_t(1)); }); }); ({ const Value t174752[] = {TX(25)}; invoke(t174751, NM(42), SITE(115734), t174752, uint32_t(1)); }); }), TX(43)});
}
// hole2 104009
Value w12768(const Call& c) { (void)c;     Value P14_76663 = c[0]; Value d_76664 = c[1]; Value y02_76665 = c[2]; Value y12_76666 = c[3]; 
return ({ const Value t174974 = P14_76663; ({ const Value t174975[] = {d_76664, y02_76665, y12_76666, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t174974, NM(362), SITE(115806), t174975, uint32_t(4)); }); });
}
// put3 104011
Value w12769(const Call& c) { Globals& G = *now_; (void)c;     Value o_76667 = c[0]; 
return ({ const Value t174976 = global(NM(2), SITE(115807)); ({ const Value t174977[] = {G.KINDS7_3230, o_76667}; invoke(t174976, NM(542), SITE(115808), t174977, uint32_t(2)); }); });
}
// back 105150
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76861 = c[0]; 
Value g_76862 = ({ const Value t176167[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3206, undefined, t176167, uint32_t(7)); });
(void)({ const Value t176168[] = {P14_76861, g_76862, Value(224.0), Value(326.0), Value(3.0)}; call(G.one5_3247, undefined, t176168, uint32_t(5)); });
(void)({ const Value t176169[] = {P14_76861, g_76862, Value(function(w12850, "", 0, {P14_76861}, 2))}; call(G.inside7_3211, undefined, t176169, uint32_t(3)); });
(void)({ const Value t176170 = P14_76861; ({ const Value t176171[] = {({ const Value t176172[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_3206, undefined, t176172, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t176170, NM(330), SITE(116145), t176171, uint32_t(4)); }); });
(void)({ const Value t176173[] = {P14_76861, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3267, undefined, t176173, uint32_t(6)); });
(void)({ const Value t176174[] = {P14_76861, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3267, undefined, t176174, uint32_t(6)); });
(void)({ const Value t176175 = P14_76861; ({ const Value t176176[] = {TX(8123), Value(0.5), TX(2299), Value(0.4)}; invoke(t176175, NM(330), SITE(116146), t176176, uint32_t(4)); }); });
(void)({ const Value t176177 = P14_76861; ({ const Value t176178[] = {({ const Value t176179[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_3206, undefined, t176179, uint32_t(5)); }), TX(1427), Value(0.7)}; invoke(t176177, NM(101), SITE(116147), t176178, uint32_t(3)); }); });
(void)({ const Value t176180[] = {P14_76861, Value(143.0), TX(1712)}; call(G.plate3_5877, undefined, t176180, uint32_t(3)); });
(void)({ const Value t176181[] = {P14_76861, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8124), Value(true), Value(4.0), TX(2304)}; call(G.lam_5873, undefined, t176181, uint32_t(6)); });
(void)({ const Value t176182[] = {P14_76861, Value(44.0), Value(72.0), TX(1457), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5876, undefined, t176182, uint32_t(7)); });
(void)({ const Value t176183 = P14_76861; ({ const Value t176184[] = {({ const Value t176185[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3204, undefined, t176185, uint32_t(5)); }), TX(8043)}; invoke(t176183, NM(343), SITE(116148), t176184, uint32_t(2)); }); });
(void)({ const Value t176186 = P14_76861; ({ const Value t176187[] = {TX(1432), ({ const Value t176188[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3204, undefined, t176188, uint32_t(5)); })}; invoke(t176186, NM(383), SITE(116149), t176187, uint32_t(2)); }); });
(void)({ const Value t176189 = P14_76861; ({ const Value t176190[] = {({ const Value t176191[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3204, undefined, t176191, uint32_t(5)); }), TX(22)}; invoke(t176189, NM(343), SITE(116150), t176190, uint32_t(2)); }); });
(void)({ const Value t176192[] = {P14_76861, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3219, undefined, t176192, uint32_t(4)); });
(void)({ const Value t176193 = P14_76861; ({ const Value t176194[] = {({ const Value t176195[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3205, undefined, t176195, uint32_t(3)); }), TX(1435), Value(0.6)}; invoke(t176193, NM(343), SITE(116151), t176194, uint32_t(3)); }); });
return undefined;
}
// lid 105589
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76935 = c[0]; 
(void)({ const Value t176679 = P14_76935; ({ const Value t176680[] = {({ const Value t176681[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3204, undefined, t176681, uint32_t(4)); }), TX(2349)}; invoke(t176679, NM(101), SITE(116287), t176680, uint32_t(2)); }); });
(void)({ const Value t176682 = P14_76935; ({ const Value t176683[] = {({ const Value t176684[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3204, undefined, t176684, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t176682, NM(101), SITE(116288), t176683, uint32_t(3)); }); });
return undefined;
}
// back 105837
Value w12908(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76968 = c[0]; 
(void)({ const Value t176962[] = {P14_76968, ({ const Value t176963[] = {G.KTRU_3278}; call(G.shell2_3209, undefined, t176963, uint32_t(1)); }), Value(function(w12909, "", 0, {P14_76968}, 2))}; call(G.inside7_3211, undefined, t176962, uint32_t(3)); });
(void)({ const Value t176964[] = {P14_76968, ({ const Value t176965[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_3206, undefined, t176965, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one5_3247, undefined, t176964, uint32_t(5)); });
(void)({ const Value t176966[] = {P14_76968, ({ const Value t176967[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan_3206, undefined, t176967, uint32_t(5)); }), Value(function(w12910, "", 0, {P14_76968}, 2))}; call(G.inside7_3211, undefined, t176966, uint32_t(3)); });
(void)({ const Value t176968 = P14_76968; ({ const Value t176969[] = {TX(8163), Value(2.6), TX(2304), Value(1.0)}; invoke(t176968, NM(330), SITE(116363), t176969, uint32_t(4)); }); });
for (Walk t176970(listed({Value(20.0), Value(40.0)})); t176970.next();) { Value x_76970 = t176970.now();
(void)({ const Value t176971 = P14_76968; ({ const Value t176972[] = {glue({TX(2295), x_76970, TX(8062), x_76970, TX(8164)}), Value(1.8), TX(2304), Value(1.0)}; invoke(t176971, NM(1710), SITE(116364), t176972, uint32_t(4)); }); });
}
Value g_76969 = ({ const Value t176973[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3204, undefined, t176973, uint32_t(5)); });
(void)({ const Value t176974 = P14_76968; ({ const Value t176975[] = {g_76969}; invoke(t176974, NM(101), SITE(116365), t176975, uint32_t(1)); }); });
(void)({ const Value t176976 = P14_76968; ({ const Value t176977[] = {g_76969, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3212, Value(0.3)}), listed({Value(0.5), G.SH_3212, Value(0.06)}), listed({Value(0.92), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t176976, NM(362), SITE(116366), t176977, uint32_t(4)); }); });
(void)({ const Value t176978 = P14_76968; ({ const Value t176979[] = {g_76969, Value(0.7), TX(2299), Value(0.8)}; invoke(t176978, NM(330), SITE(116367), t176979, uint32_t(4)); }); });
for (Walk t176980(listed({Value(70.0), Value(79.0), Value(88.0)})); t176980.next();) { Value y_76971 = t176980.now();
(void)({ const Value t176981 = P14_76968; ({ const Value t176982[] = {glue({TX(8137), y_76971, TX(8138), y_76971}), Value(0.7), TX(2299), Value(0.5)}; invoke(t176981, NM(330), SITE(116368), t176982, uint32_t(4)); }); });
}
(void)({ const Value t176983 = P14_76968; ({ const Value t176984[] = {({ const Value t176985[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3204, undefined, t176985, uint32_t(5)); }), TX(2304)}; invoke(t176983, NM(343), SITE(116369), t176984, uint32_t(2)); }); });
for (Walk t176986(listed({Value(30.0)})); t176986.next();) { Value x_76972 = t176986.now();
(void)({ const Value t176987 = P14_76968; ({ const Value t176988[] = {({ const Value t176989[] = {Value((num(x_76972) - 3.0)), Value(58.0), add(x_76972, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3204, undefined, t176989, uint32_t(5)); }), TX(2304)}; invoke(t176987, NM(343), SITE(116370), t176988, uint32_t(2)); }); });
}
(void)({ const Value t176990 = P14_76968; ({ const Value t176991[] = {({ const Value t176992[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3204, undefined, t176992, uint32_t(5)); }), TX(2304)}; invoke(t176990, NM(101), SITE(116371), t176991, uint32_t(2)); }); });
(void)({ const Value t176993 = P14_76968; ({ const Value t176994[] = {({ const Value t176995[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3204, undefined, t176995, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t176993, NM(362), SITE(116372), t176994, uint32_t(4)); }); });
(void)({ const Value t176996[] = {P14_76968, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8165), Value(false), Value(1.0), TX(2304)}; call(G.lam_5873, undefined, t176996, uint32_t(6)); });
(void)({ const Value t176997[] = {P14_76968, Value(47.0)}; call(G.keip_3275, undefined, t176997, uint32_t(2)); });
(void)({ const Value t176998[] = {P14_76968, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3219, undefined, t176998, uint32_t(4)); });
return undefined;
}
// nose 106875
Value w12978(const Call& c) { (void)c; Value self = c.self;    Value P14_77158 = c[0]; 
(void)({ Value t177875 = get(self, NM(283), SITE(116641)); f4078(P14_77158, t177875, get(self, NM(2438), SITE(116642))); });
return undefined;
}
// bars2 107484
Value w13034(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77304 = c[0]; Value y_77305 = c[1]; Value w_77306 = c[2]; Value t178621 = c[3]; if (t178621.undef()) t178621 = Value(118.0); Value m3_77307 = t178621; 
(void)({ const Value t178622 = P14_77304; ({ const Value t178623[] = {glue({TX(2295), Value((-num(w_77306))), TX(25), y_77305, TX(8260), Value((num(y_77305) - 3.0)), TX(8261), Value((num(y_77305) - 3.0)), TX(2296), w_77306, TX(25), y_77305}), Value(3.0), TX(2304), Value(1.0)}; invoke(t178622, NM(330), SITE(116882), t178623, uint32_t(4)); }); });
if (truthy(m3_77307)) {
{
(void)({ const Value t178624 = P14_77304; ({ const Value t178625[] = {glue({TX(2295), Value((num(w_77306) * 0.74)), TX(25), y_77305, TX(2296), Value((num(w_77306) * 0.92)), TX(25), Value((num(m3_77307) - 4.0))}), Value(1.6), TX(2304), Value(1.0)}; invoke(t178624, NM(1710), SITE(116883), t178625, uint32_t(4)); }); });
(void)({ const Value t178626 = P14_77304; ({ const Value t178627[] = {({ const Value t178628[] = {Value((num(w_77306) * 0.98)), m3_77307, Value(6.4), Value(4.4)}; call(G.ov_3205, undefined, t178628, uint32_t(4)); }), TX(2304)}; invoke(t178626, NM(343), SITE(116884), t178627, uint32_t(2)); }); });
}
}
return undefined;
}
// dust 108270
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77431 = c[0]; Value x02_77432 = c[1]; Value y02_77433 = c[2]; Value x12_77434 = c[3]; Value y12_77435 = c[4]; 
return ({ const Value t179617 = P14_77431; ({ const Value t179618[] = {({ const Value t179619[] = {x02_77432, y02_77433, x12_77434, y12_77435}; call(G.bx_3204, undefined, t179619, uint32_t(4)); }), y02_77433, y12_77435, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t179617, NM(362), SITE(117215), t179618, uint32_t(4)); }); });
}
// back 108515
Value w13107(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77482 = c[0]; 
Value d_77483 = ({ const Value t179886[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3204, undefined, t179886, uint32_t(5)); });
(void)({ const Value t179887 = P14_77482; ({ const Value t179888[] = {d_77483, Value(0.7), TX(2299), Value(0.8)}; invoke(t179887, NM(330), SITE(117293), t179888, uint32_t(4)); }); });
(void)({ const Value t179889 = P14_77482; ({ const Value t179890[] = {({ const Value t179891[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3204, undefined, t179891, uint32_t(5)); }), TX(2304)}; invoke(t179889, NM(101), SITE(117294), t179890, uint32_t(2)); }); });
(void)({ const Value t179892[] = {P14_77482, TX(23), ({ const Value t179893[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3204, undefined, t179893, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179892, uint32_t(3)); });
(void)({ const Value t179894[] = {P14_77482, TX(1738), ({ const Value t179895[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3204, undefined, t179895, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179894, uint32_t(3)); });
return undefined;
}
// dash 109485
Value w13165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77692 = c[0]; 
(void)({ const Value t181583 = P14_77692; ({ const Value t181584[] = {({ const Value t181585[] = {TX(8694)}; call(G.s_3333, undefined, t181585, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t181583, NM(101), SITE(117860), t181584, uint32_t(2)); }); });
(void)({ const Value t181586 = P14_77692; ({ const Value t181587[] = {({ const Value t181588[] = {TX(8695)}; call(G.s_3333, undefined, t181588, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t181586, NM(362), SITE(117861), t181587, uint32_t(4)); }); });
(void)({ const Value t181589 = P14_77692; ({ const Value t181590[] = {({ const Value t181591[] = {TX(8696)}; call(G.s_3333, undefined, t181591, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t181589, NM(330), SITE(117862), t181590, uint32_t(4)); }); });
(void)({ const Value t181592 = P14_77692; ({ const Value t181593[] = {({ const Value t181594[] = {TX(8697)}; call(G.s_3333, undefined, t181594, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t181592, NM(330), SITE(117863), t181593, uint32_t(4)); }); });
(void)({ const Value t181595 = P14_77692; ({ const Value t181596[] = {({ const Value t181597[] = {TX(8698)}; call(G.s_3333, undefined, t181597, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t181595, NM(330), SITE(117864), t181596, uint32_t(4)); }); });
(void)({ const Value t181598 = P14_77692; ({ const Value t181599[] = {({ const Value t181600[] = {TX(8699)}; call(G.s_3333, undefined, t181600, uint32_t(1)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t181598, NM(330), SITE(117865), t181599, uint32_t(4)); }); });
(void)({ const Value t181601 = P14_77692; ({ const Value t181602[] = {({ const Value t181603[] = {TX(8700)}; call(G.s_3333, undefined, t181603, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t181601, NM(101), SITE(117866), t181602, uint32_t(2)); }); });
for (Walk t181604(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t181604.next();) { const Value t181605 = listOf(t181604.now()); Value x_77694 = element(t181605, 0.0); Value y_77695 = element(t181605, 1.0); Value t181606 = element(t181605, 2.0); if (t181606.undef()) t181606 = Value(1.0); Value z_77696 = t181606;
{

Value A3_77698 = f13166(TX(8701), x_77694, z_77696, y_77695);
(void)({ const Value t181607 = P14_77692; ({ const Value t181608[] = {A3_77698, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181607, NM(101), SITE(117867), t181608, uint32_t(2)); }); });
(void)({ const Value t181609 = P14_77692; ({ const Value t181610[] = {A3_77698, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t181609, NM(362), SITE(117868), t181610, uint32_t(4)); }); });
Value C3_77699 = f13166(TX(8702), x_77694, z_77696, y_77695);
(void)({ const Value t181611 = P14_77692; ({ const Value t181612[] = {C3_77699, TX(1435)}; invoke(t181611, NM(101), SITE(117869), t181612, uint32_t(2)); }); });
(void)({ const Value t181613 = P14_77692; ({ const Value t181614[] = {C3_77699, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t181613, NM(330), SITE(117870), t181614, uint32_t(4)); }); });
{ double i_77705 = 0.0;
for (; (i_77705 < 4.0); (i_77705 = (i_77705 + 1.0))) {
(void)({ const Value t181616 = P14_77692; ({ const Value t181617[] = {glue({TX(2295), Value((num(x_77694) - (((i_77705 > 2.0) ? 8.2 : 9.0) * num(z_77696)))), TX(25), Value((num(y_77695) - ((28.0 + (i_77705 * 1.9)) * num(z_77696)))), TX(8446), add(x_77694, Value((((i_77705 > 2.0) ? 8.2 : 9.0) * num(z_77696))))}), Value((0.5 * num(z_77696))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t181616, NM(330), SITE(117871), t181617, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t181618 = P14_77692; ({ const Value t181619[] = {({ const Value t181620[] = {TX(8703)}; call(G.s_3333, undefined, t181620, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t181618, NM(101), SITE(117872), t181619, uint32_t(2)); }); });
(void)({ const Value t181621 = P14_77692; ({ const Value t181622[] = {({ const Value t181623[] = {TX(8704)}; call(G.s_3333, undefined, t181623, uint32_t(1)); }), TX(1435)}; invoke(t181621, NM(101), SITE(117873), t181622, uint32_t(2)); }); });
for (Walk t181624(listed({Value(60.4), Value(68.0), Value(75.6)})); t181624.next();) { Value x_77706 = t181624.now();
(void)({ const Value t181625 = P14_77692; ({ const Value t181626[] = {glue({TX(2295), Value((num(x_77706) - 2.4)), TX(8705), add(x_77706, Value(2.4)), TX(8706)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t181625, NM(330), SITE(117874), t181626, uint32_t(4)); }); });
}
(void)({ const Value t181627 = P14_77692; ({ const Value t181628[] = {({ const Value t181629[] = {TX(8707)}; call(G.s_3333, undefined, t181629, uint32_t(1)); }), TX(1435)}; invoke(t181627, NM(101), SITE(117875), t181628, uint32_t(2)); }); });
{ double i_77707 = 0.0;
for (; (i_77707 < 7.0); (i_77707 = (i_77707 + 1.0))) {
{
(void)({ const Value t181631 = P14_77692; ({ const Value t181632[] = {({ const Value t181633[] = {Value((53.4 + (i_77707 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box4_3337, undefined, t181633, uint32_t(5)); }), ((i_77707 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2317))}; invoke(t181631, NM(101), SITE(117876), t181632, uint32_t(2)); }); });
(void)({ const Value t181634 = P14_77692; ({ const Value t181635[] = {({ const Value t181636[] = {Value((53.4 + (i_77707 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box4_3337, undefined, t181636, uint32_t(5)); }), TX(1435), Value(0.35)}; invoke(t181634, NM(101), SITE(117877), t181635, uint32_t(3)); }); });
}
} }
{ double i_77708 = 0.0;
for (; (i_77708 < 5.0); (i_77708 = (i_77708 + 1.0))) {
{
(void)({ const Value t181638 = P14_77692; ({ const Value t181639[] = {({ const Value t181640[] = {Value(((-62.0) + (i_77708 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3337, undefined, t181640, uint32_t(5)); }), TX(1435)}; invoke(t181638, NM(101), SITE(117878), t181639, uint32_t(2)); }); });
(void)({ const Value t181641 = P14_77692; ({ const Value t181642[] = {({ const Value t181643[] = {Value(((-62.0) + (i_77708 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box4_3337, undefined, t181643, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t181641, NM(330), SITE(117879), t181642, uint32_t(4)); }); });
}
} }
Value H5_77693 = ({ const Value t181644[] = {TX(8708)}; call(G.m_3334, undefined, t181644, uint32_t(1)); });
(void)({ const Value t181645 = P14_77692; ({ const Value t181646[] = {H5_77693, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t181645, NM(101), SITE(117880), t181646, uint32_t(2)); }); });
(void)({ const Value t181647 = P14_77692; ({ const Value t181648[] = {H5_77693, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t181647, NM(362), SITE(117881), t181648, uint32_t(4)); }); });
(void)({ const Value t181649 = P14_77692; ({ const Value t181650[] = {H5_77693, Value(0.35), TX(1435), Value(0.7)}; invoke(t181649, NM(330), SITE(117882), t181650, uint32_t(4)); }); });
(void)({ const Value t181651 = P14_77692; ({ const Value t181652[] = {({ const Value t181653[] = {TX(8709)}; call(G.m_3334, undefined, t181653, uint32_t(1)); }), TX(1435)}; invoke(t181651, NM(101), SITE(117883), t181652, uint32_t(2)); }); });
(void)({ const Value t181654 = P14_77692; ({ const Value t181655[] = {({ const Value t181656[] = {TX(8710)}; call(G.s_3333, undefined, t181656, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t181654, NM(1710), SITE(117884), t181655, uint32_t(4)); }); });
(void)({ const Value t181657 = P14_77692; ({ const Value t181658[] = {({ const Value t181659[] = {TX(8711)}; call(G.m_3334, undefined, t181659, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t181657, NM(101), SITE(117885), t181658, uint32_t(2)); }); });
(void)({ const Value t181660 = P14_77692; ({ const Value t181661[] = {({ const Value t181662[] = {TX(8712)}; call(G.s_3333, undefined, t181662, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t181660, NM(101), SITE(117886), t181661, uint32_t(2)); }); });
(void)({ const Value t181663 = P14_77692; ({ const Value t181664[] = {({ const Value t181665[] = {TX(8623)}; call(G.s_3333, undefined, t181665, uint32_t(1)); }), TX(1435)}; invoke(t181663, NM(101), SITE(117887), t181664, uint32_t(2)); }); });
(void)({ const Value t181666 = P14_77692; ({ const Value t181667[] = {({ const Value t181668[] = {TX(8713)}; call(G.s_3333, undefined, t181668, uint32_t(1)); }), TX(1435)}; invoke(t181666, NM(101), SITE(117888), t181667, uint32_t(2)); }); });
(void)({ const Value t181669 = P14_77692; ({ const Value t181670[] = {({ const Value t181671[] = {TX(8714)}; call(G.s_3333, undefined, t181671, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t181669, NM(101), SITE(117889), t181670, uint32_t(2)); }); });
return undefined;
}
// rear 110029
Value w13183(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77840 = c[0]; 
Value T4_77841 = ({ const Value t182743[] = {({ const Value t182744 = G.S1_3345; ({ const Value t182745[] = {Value(3.0)}; invoke(t182744, NM(358), SITE(118255), t182745, uint32_t(1)); }); }), TX(8933)}; call(G.hull4_3335, undefined, t182743, uint32_t(2)); }); Value Q_77842 = ({ const Value t182746[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box4_3337, undefined, t182746, uint32_t(5)); });
(void)({ const Value t182747 = P14_77840; ({ const Value t182748[] = {({ const Value t182749[] = {G.S1_3345, TX(8934)}; call(G.hull4_3335, undefined, t182749, uint32_t(2)); }), TX(1435)}; invoke(t182747, NM(101), SITE(118256), t182748, uint32_t(2)); }); });
(void)({ const Value t182750 = P14_77840; ({ const Value t182751[] = {({ const Value t182752[] = {TX(8935)}; call(G.m_3334, undefined, t182752, uint32_t(1)); }), TX(2304)}; invoke(t182750, NM(101), SITE(118257), t182751, uint32_t(2)); }); });
(void)({ const Value t182753 = P14_77840; ({ const Value t182754[] = {({ const Value t182755[] = {TX(8936)}; call(G.m_3334, undefined, t182755, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t182753, NM(101), SITE(118258), t182754, uint32_t(2)); }); });
(void)({ const Value t182756 = P14_77840; ({ const Value t182757[] = {({ const Value t182758[] = {TX(8936)}; call(G.m_3334, undefined, t182758, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t182756, NM(362), SITE(118259), t182757, uint32_t(4)); }); });
(void)({ const Value t182759 = P14_77840; ({ const Value t182760[] = {({ const Value t182761[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3336, undefined, t182761, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t182759, NM(101), SITE(118260), t182760, uint32_t(2)); }); });
(void)({ const Value t182762 = P14_77840; ({ const Value t182763[] = {({ const Value t182764[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring3_3336, undefined, t182764, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(1435), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(1435), Value(0.3)})})}; invoke(t182762, NM(362), SITE(118261), t182763, uint32_t(4)); }); });
(void)({ const Value t182765 = P14_77840; ({ const Value t182766[] = {({ const Value t182767[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring3_3336, undefined, t182767, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t182765, NM(330), SITE(118262), t182766, uint32_t(4)); }); });
{ double i_77846 = 0.0;
for (; (i_77846 < 10.0); (i_77846 = (i_77846 + 1.0))) {
(void)({ const Value t182769 = P14_77840; ({ const Value t182770[] = {({ const Value t182771[] = {Value((std::cos((i_77846 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_77846 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring3_3336, undefined, t182771, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t182769, NM(101), SITE(118263), t182770, uint32_t(3)); }); });
} }
(void)({ const Value t182772 = P14_77840; ({ const Value t182773[] = {Q_77842, TX(2338)}; invoke(t182772, NM(343), SITE(118264), t182773, uint32_t(2)); }); });
(void)({ const Value t182774 = P14_77840; ({ const Value t182775[] = {Q_77842, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1435), Value(0.75)}), listed({Value(0.4), TX(1435), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t182774, NM(1711), SITE(118265), t182775, uint32_t(4)); }); });
(void)({ const Value t182776 = P14_77840; ({ const Value t182777[] = {TX(8937), Value(0.4), TX(1435), Value(0.6)}; invoke(t182776, NM(1710), SITE(118266), t182777, uint32_t(4)); }); });
(void)({ const Value t182778 = P14_77840; ({ const Value t182779[] = {TX(8938), Value(0.4), TX(1435), Value(0.6)}; invoke(t182778, NM(1710), SITE(118267), t182779, uint32_t(4)); }); });
(void)({ const Value t182780 = P14_77840; ({ const Value t182781[] = {({ const Value t182782[] = {TX(8939)}; call(G.s_3333, undefined, t182782, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t182780, NM(343), SITE(118268), t182781, uint32_t(2)); }); });
(void)({ const Value t182783 = P14_77840; ({ const Value t182784[] = {TX(8940), Value(2.0), TX(2317), Value(1.0)}; invoke(t182783, NM(1710), SITE(118269), t182784, uint32_t(4)); }); });
(void)({ const Value t182785 = P14_77840; ({ const Value t182786[] = {TX(8941), Value(0.5), TX(1578), Value(0.45)}; invoke(t182785, NM(1710), SITE(118270), t182786, uint32_t(4)); }); });
(void)({ const Value t182787 = P14_77840; ({ const Value t182788[] = {TX(8942), Value(1.6), TX(2317), Value(1.0)}; invoke(t182787, NM(330), SITE(118271), t182788, uint32_t(4)); }); });
(void)({ const Value t182789 = P14_77840; ({ const Value t182790[] = {({ const Value t182791[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box4_3337, undefined, t182791, uint32_t(5)); }), TX(1435)}; invoke(t182789, NM(343), SITE(118272), t182790, uint32_t(2)); }); });
(void)({ const Value t182792 = P14_77840; ({ const Value t182793[] = {TX(8943), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t182792, NM(1710), SITE(118273), t182793, uint32_t(4)); }); });
(void)({ const Value t182794 = P14_77840; ({ const Value t182795[] = {T4_77841}; invoke(t182794, NM(101), SITE(118274), t182795, uint32_t(1)); }); });
(void)({ const Value t182796[] = {P14_77840, T4_77841, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round10_3338, undefined, t182796, uint32_t(6)); });
(void)({ const Value t182797 = P14_77840; ({ const Value t182798[] = {({ const Value t182799[] = {TX(8944)}; call(G.s_3333, undefined, t182799, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(0.5), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.04)})})}; invoke(t182797, NM(1711), SITE(118275), t182798, uint32_t(4)); }); });
(void)({ const Value t182800 = P14_77840; ({ const Value t182801[] = {({ const Value t182802[] = {TX(8945)}; call(G.s_3333, undefined, t182802, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t182800, NM(1711), SITE(118276), t182801, uint32_t(4)); }); });
Value W6_77843 = ({ const Value t182803[] = {TX(8946)}; call(G.m_3334, undefined, t182803, uint32_t(1)); }); Value V3_77844 = ({ const Value t182804[] = {TX(8947)}; call(G.m_3334, undefined, t182804, uint32_t(1)); });
(void)({ const Value t182805 = P14_77840; ({ const Value t182806[] = {W6_77843, TX(1435)}; invoke(t182805, NM(101), SITE(118277), t182806, uint32_t(2)); }); });
(void)({ const Value t182807 = P14_77840; ({ const Value t182808[] = {V3_77844, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t182807, NM(362), SITE(118278), t182808, uint32_t(4)); }); });
(void)({ const Value t182809 = P14_77840; ({ const Value t182810[] = {W6_77843, Value(0.4), TX(2299), Value(0.7)}; invoke(t182809, NM(330), SITE(118279), t182810, uint32_t(4)); }); });
(void)({ const Value t182811 = P14_77840; ({ const Value t182812[] = {({ const Value t182813[] = {TX(8948)}; call(G.s_3333, undefined, t182813, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t182811, NM(330), SITE(118280), t182812, uint32_t(4)); }); });
(void)({ const Value t182814[] = {P14_77840, T4_77841, Value(103.0), Value(109.0), TX(1368), Value(0.3)}; call(G.band3_3339, undefined, t182814, uint32_t(6)); });
(void)({ const Value t182815[] = {P14_77840, T4_77841, Value(109.0), Value(113.0), TX(1427), Value(0.22)}; call(G.band3_3339, undefined, t182815, uint32_t(6)); });
Value L2_77845 = ({ const Value t182816[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring3_3336, undefined, t182816, uint32_t(4)); });
(void)({ const Value t182817 = P14_77840; ({ const Value t182818[] = {L2_77845, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(1368), Value(0.16)}), listed({Value(0.35), TX(1427), Value(0.02)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t182817, NM(362), SITE(118281), t182818, uint32_t(4)); }); });
(void)({ const Value t182819 = P14_77840; ({ const Value t182820[] = {L2_77845, Value(0.7), TX(1427), Value(0.8)}; invoke(t182819, NM(330), SITE(118282), t182820, uint32_t(4)); }); });
(void)({ const Value t182821 = P14_77840; ({ const Value t182822[] = {({ const Value t182823[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring3_3336, undefined, t182823, uint32_t(4)); }), Value(0.4), TX(1368), Value(0.45)}; invoke(t182821, NM(330), SITE(118283), t182822, uint32_t(4)); }); });
(void)({ const Value t182824 = P14_77840; ({ const Value t182825[] = {({ const Value t182826[] = {TX(8949)}; call(G.m_3334, undefined, t182826, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t182824, NM(362), SITE(118284), t182825, uint32_t(4)); }); });
(void)({ const Value t182827 = P14_77840; ({ const Value t182828[] = {({ const Value t182829[] = {TX(8950)}; call(G.s_3333, undefined, t182829, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t182827, NM(330), SITE(118285), t182828, uint32_t(4)); }); });
if (!truthy(get(get(P14_77840, NM(133), SITE(118286)), NM(955), SITE(118287)))) {
{
Value C3_77847 = ({ const Value t182830[] = {TX(8951)}; call(G.m_3334, undefined, t182830, uint32_t(1)); });
(void)({ const Value t182831 = P14_77840; ({ const Value t182832[] = {C3_77847, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t182831, NM(101), SITE(118288), t182832, uint32_t(2)); }); });
(void)({ const Value t182833 = P14_77840; ({ const Value t182834[] = {C3_77847, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t182833, NM(362), SITE(118289), t182834, uint32_t(4)); }); });
(void)({ const Value t182835 = P14_77840; ({ const Value t182836[] = {C3_77847, Value(0.4), TX(1435), Value(0.8)}; invoke(t182835, NM(330), SITE(118290), t182836, uint32_t(4)); }); });
(void)({ const Value t182837 = P14_77840; ({ const Value t182838[] = {({ const Value t182839[] = {TX(8952)}; call(G.s_3333, undefined, t182839, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t182837, NM(330), SITE(118291), t182838, uint32_t(4)); }); });
(void)({ const Value t182840 = P14_77840; ({ const Value t182841[] = {({ const Value t182842[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3337, undefined, t182842, uint32_t(5)); }), TX(22)}; invoke(t182840, NM(101), SITE(118292), t182841, uint32_t(2)); }); });
(void)({ const Value t182843 = P14_77840; ({ const Value t182844[] = {({ const Value t182845[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box4_3337, undefined, t182845, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.0)})})}; invoke(t182843, NM(362), SITE(118293), t182844, uint32_t(4)); }); });
(void)({ const Value t182846 = P14_77840; ({ const Value t182847[] = {({ const Value t182848[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring3_3336, undefined, t182848, uint32_t(3)); }), Value(0.5), TX(1434), Value(0.9)}; invoke(t182846, NM(330), SITE(118294), t182847, uint32_t(4)); }); });
}
}
(void)({ const Value t182849 = P14_77840; ({ const Value t182850[] = {({ const Value t182851[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3336, undefined, t182851, uint32_t(3)); }), TX(1434)}; invoke(t182849, NM(343), SITE(118295), t182850, uint32_t(2)); }); });
(void)({ const Value t182852 = P14_77840; ({ const Value t182853[] = {({ const Value t182854[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring3_3336, undefined, t182854, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t182852, NM(1710), SITE(118296), t182853, uint32_t(4)); }); });
(void)({ const Value t182855 = P14_77840; ({ const Value t182856[] = {TX(23), ({ const Value t182857[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring3_3336, undefined, t182857, uint32_t(3)); })}; invoke(t182855, NM(383), SITE(118297), t182856, uint32_t(2)); }); });
(void)({ const Value t182858 = P14_77840; ({ const Value t182859[] = {({ const Value t182860[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring3_3336, undefined, t182860, uint32_t(3)); }), Value(0.3), TX(8043), Value(0.9)}; invoke(t182858, NM(1710), SITE(118298), t182859, uint32_t(4)); }); });
return undefined;
}
// pillars 111087
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78218 = c[0]; Value s2_78219 = c[1]; Value a2_78220 = c[2]; Value b_78221 = c[3]; Value c2_78222 = c[4]; Value d_78223 = c[5]; Value t184857 = c[6]; if (t184857.undef()) t184857 = TX(1435); Value col_78224 = t184857; 

(void)({ const Value t184858 = P14_78218; ({ const Value t184859[] = {({ const Value t184860[] = {f13240(listed({listed({a2_78220, Value((-29.0))}), listed({b_78221, Value(46.0)}), listed({Value((num(b_78221) - 28.0)), Value(46.0)}), listed({Value((num(a2_78220) - 11.0)), Value((-29.0))})}), s2_78219)}; call(G.shut_3360, undefined, t184860, uint32_t(1)); }), col_78224}; invoke(t184858, NM(101), SITE(118985), t184859, uint32_t(2)); }); });
(void)({ const Value t184861 = P14_78218; ({ const Value t184862[] = {({ const Value t184863[] = {f13240(listed({listed({c2_78222, Value((-29.0))}), listed({d_78223, Value(46.0)}), listed({add(d_78223, Value(30.0)), Value(46.0)}), listed({add(c2_78222, Value(40.0)), Value((-29.0))})}), s2_78219)}; call(G.shut_3360, undefined, t184863, uint32_t(1)); }), col_78224}; invoke(t184861, NM(101), SITE(118986), t184862, uint32_t(2)); }); });
(void)({ const Value t184864 = P14_78218; ({ const Value t184865[] = {({ const Value t184866[] = {f13240(listed({listed({a2_78220, Value((-29.0))}), listed({b_78221, Value(46.0)}), listed({Value((num(b_78221) - 4.0)), Value(46.0)}), listed({Value((num(a2_78220) - 2.4)), Value((-29.0))})}), s2_78219)}; call(G.shut_3360, undefined, t184866, uint32_t(1)); }), Value((({ double t184867 = (num(a2_78220) * num(s2_78219)); Jmin(t184867, (num(b_78221) * num(s2_78219))); }) - 4.0)), Value((({ double t184868 = (num(a2_78220) * num(s2_78219)); Jmax(t184868, (num(b_78221) * num(s2_78219))); }) + 4.0)), listed({listed({Value(0.0), TX(2318), Value(0.18)}), listed({Value(1.0), TX(2318), Value(0.18)})})}; invoke(t184864, NM(1709), SITE(118987), t184865, uint32_t(4)); }); });
return undefined;
}
// rear 112113
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78445 = c[0]; 
(void)({ const Value t186989 = P14_78445; ({ const Value t186990[] = {({ const Value t186991[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box5_3363, undefined, t186991, uint32_t(4)); }), TX(1435)}; invoke(t186989, NM(101), SITE(119702), t186990, uint32_t(2)); }); });
(void)({ const Value t186992 = P14_78445; ({ const Value t186993[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t186992, NM(650), SITE(119703), t186993, uint32_t(3)); }); });
(void)({ const Value t186994 = P14_78445; ({ const Value t186995[] = {({ const Value t186996[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box5_3363, undefined, t186996, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t186994, NM(1711), SITE(119704), t186995, uint32_t(4)); }); });
(void)({ const Value t186997 = P14_78445; ({ const Value t186998[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t186997, NM(257), SITE(119705), t186998, uint32_t(4)); }); });
(void)({ const Value t186999[] = {P14_78445, ({ const Value t187000[] = {G.E59r_3398}; call(G.half2_3358, undefined, t187000, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3365, undefined, t186999, uint32_t(6)); });
(void)({ const Value t187001 = P14_78445; ({ const Value t187002[] = {({ const Value t187003[] = {TX(9694)}; call(G.run4_3361, undefined, t187003, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.45)}; invoke(t187001, NM(1710), SITE(119706), t187002, uint32_t(4)); }); });
(void)({ const Value t187004[] = {P14_78445, ({ const Value t187005[] = {TX(9695)}; call(G.half2_3358, undefined, t187005, uint32_t(1)); }), ({ const Value t187006[] = {TX(9696)}; call(G.half2_3358, undefined, t187006, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3367, undefined, t187004, uint32_t(5)); });
(void)({ const Value t187007 = P14_78445; ({ const Value t187008[] = {({ const Value t187009[] = {TX(9697)}; call(G.shut_3360, undefined, t187009, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t187007, NM(343), SITE(119707), t187008, uint32_t(3)); }); });
for (Walk t187010(listed({Value(14.0), Value(28.0), Value(42.0)})); t187010.next();) { Value x_78447 = t187010.now();
(void)({ const Value t187011 = P14_78445; ({ const Value t187012[] = {glue({TX(2295), x_78447, TX(9698), Value((num(x_78447) * 1.22)), TX(9699)}), Value(0.7), TX(1435), Value(0.35)}; invoke(t187011, NM(1710), SITE(119708), t187012, uint32_t(4)); }); });
}
(void)({ const Value t187013 = P14_78445; ({ const Value t187014[] = {({ const Value t187015[] = {TX(9700)}; call(G.half2_3358, undefined, t187015, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.6), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t187013, NM(362), SITE(119709), t187014, uint32_t(4)); }); });
(void)({ const Value t187016 = P14_78445; ({ const Value t187017[] = {({ const Value t187018[] = {TX(9701)}; call(G.run4_3361, undefined, t187018, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.7)}; invoke(t187016, NM(1710), SITE(119710), t187017, uint32_t(4)); }); });
(void)({ const Value t187019 = P14_78445; ({ const Value t187020[] = {({ const Value t187021[] = {TX(9702)}; call(G.arch_3359, undefined, t187021, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.75)}; invoke(t187019, NM(330), SITE(119711), t187020, uint32_t(4)); }); });
(void)({ const Value t187022 = P14_78445; ({ const Value t187023[] = {({ const Value t187024[] = {TX(9703)}; call(G.half2_3358, undefined, t187024, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1435), Value(0.55)}), listed({Value(1.0), TX(1435), Value(0.8)})})}; invoke(t187022, NM(362), SITE(119712), t187023, uint32_t(4)); }); });
Value w_78446 = ({ const Value t187025[] = {TX(9704)}; call(G.half2_3358, undefined, t187025, uint32_t(1)); });
(void)({ const Value t187026 = P14_78445; ({ const Value t187027[] = {w_78446}; invoke(t187026, NM(101), SITE(119713), t187027, uint32_t(1)); }); });
(void)({ const Value t187028 = P14_78445; ({ const Value t187029[] = {w_78446, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(0.45), TX(1648), Value(0.15)}), listed({Value(0.72), TX(1368), Value(0.1)}), listed({Value(0.86), TX(1368), Value(0.6)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t187028, NM(362), SITE(119714), t187029, uint32_t(4)); }); });
(void)({ const Value t187030 = P14_78445; ({ const Value t187031[] = {w_78446, Value(0.4), TX(2299), Value(0.6)}; invoke(t187030, NM(330), SITE(119715), t187031, uint32_t(4)); }); });
(void)({ const Value t187032 = P14_78445; ({ const Value t187033[] = {({ const Value t187034[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box5_3363, undefined, t187034, uint32_t(5)); }), TX(1435)}; invoke(t187032, NM(101), SITE(119716), t187033, uint32_t(2)); }); });
(void)({ const Value t187035 = P14_78445; ({ const Value t187036[] = {TX(1432), ({ const Value t187037[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box5_3363, undefined, t187037, uint32_t(5)); }), TX(8043)}; invoke(t187035, NM(383), SITE(119717), t187036, uint32_t(3)); }); });
(void)({ const Value t187038 = P14_78445; ({ const Value t187039[] = {({ const Value t187040[] = {TX(9705)}; call(G.half2_3358, undefined, t187040, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1435)})})}; invoke(t187038, NM(362), SITE(119718), t187039, uint32_t(4)); }); });
(void)({ const Value t187041 = P14_78445; ({ const Value t187042[] = {TX(23), ({ const Value t187043[] = {TX(9706)}; call(G.shut_3360, undefined, t187043, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t187041, NM(383), SITE(119719), t187042, uint32_t(3)); }); });
(void)({ const Value t187044 = P14_78445; ({ const Value t187045[] = {TX(1738), ({ const Value t187046[] = {TX(9707)}; call(G.shut_3360, undefined, t187046, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t187044, NM(383), SITE(119720), t187045, uint32_t(3)); }); });
(void)({ const Value t187047[] = {P14_78445, ({ const Value t187048[] = {TX(9707)}; call(G.shut_3360, undefined, t187048, uint32_t(1)); })}; call(G.redTurn_3381, undefined, t187047, uint32_t(2)); });
(void)({ const Value t187049 = P14_78445; ({ const Value t187050[] = {TX(2329), ({ const Value t187051[] = {TX(9708)}; call(G.shut_3360, undefined, t187051, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t187049, NM(383), SITE(119721), t187050, uint32_t(3)); }); });
for (Walk t187052(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t187052.next();) { Value y_78448 = t187052.now();
{
(void)({ const Value t187053 = P14_78445; ({ const Value t187054[] = {({ const Value t187055[] = {glue({TX(9709), y_78448, TX(9710), add(y_78448, Value(1.4)), TX(8410), Value((81.2 - ((num(y_78448) - 60.0) * 0.09))), TX(25), add(y_78448, Value(1.4)), TX(8410), Value((81.3 - ((num(y_78448) - 60.0) * 0.09))), TX(25), y_78448, TX(1408)})}; call(G.shut_3360, undefined, t187055, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t187053, NM(343), SITE(119722), t187054, uint32_t(2)); }); });
(void)({ const Value t187056 = P14_78445; ({ const Value t187057[] = {({ const Value t187058[] = {glue({TX(9709), y_78448, TX(9710), add(y_78448, Value(1.4)), TX(8410), Value((81.2 - ((num(y_78448) - 60.0) * 0.09))), TX(25), add(y_78448, Value(1.4)), TX(8410), Value((81.3 - ((num(y_78448) - 60.0) * 0.09))), TX(25), y_78448, TX(1408)})}; call(G.shut_3360, undefined, t187058, uint32_t(1)); }), y_78448, add(y_78448, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t187056, NM(1711), SITE(119723), t187057, uint32_t(4)); }); });
}
}
(void)({ const Value t187059 = P14_78445; ({ const Value t187060[] = {({ const Value t187061[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3363, undefined, t187061, uint32_t(4)); }), TX(1435)}; invoke(t187059, NM(343), SITE(119724), t187060, uint32_t(2)); }); });
(void)({ const Value t187062 = P14_78445; ({ const Value t187063[] = {({ const Value t187064[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box5_3363, undefined, t187064, uint32_t(4)); }), TX(1435)}; invoke(t187062, NM(343), SITE(119725), t187063, uint32_t(2)); }); });
(void)({ const Value t187065 = P14_78445; ({ const Value t187066[] = {({ const Value t187067[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box5_3363, undefined, t187067, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1427)}), listed({Value(1.0), TX(1648)})})}; invoke(t187065, NM(362), SITE(119726), t187066, uint32_t(4)); }); });
(void)({ const Value t187068 = P14_78445; ({ const Value t187069[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t187068, NM(676), SITE(119727), t187069, uint32_t(4)); }); });
(void)({ const Value t187070 = P14_78445; ({ const Value t187071[] = {({ const Value t187072[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3362, undefined, t187072, uint32_t(3)); }), TX(1435), Value(0.85)}; invoke(t187070, NM(101), SITE(119728), t187071, uint32_t(3)); }); });
(void)({ const Value t187073 = P14_78445; ({ const Value t187074[] = {({ const Value t187075[] = {TX(9711)}; call(G.half2_3358, undefined, t187075, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(0.6), TX(1368), Value(0.02)}), listed({Value(0.85), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t187073, NM(362), SITE(119729), t187074, uint32_t(4)); }); });
(void)({ const Value t187076 = P14_78445; ({ const Value t187077[] = {({ const Value t187078[] = {TX(9712)}; call(G.arch_3359, undefined, t187078, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.85)}; invoke(t187076, NM(330), SITE(119730), t187077, uint32_t(4)); }); });
for (Walk t187079(listed({Value(55.4), Value(52.0), Value(48.6)})); t187079.next();) { Value y_78449 = t187079.now();
(void)({ const Value t187080 = P14_78445; ({ const Value t187081[] = {({ const Value t187082[] = {glue({TX(8634), y_78449, TX(9713), y_78449, TX(9714), Value((num(y_78449) - 1.0))})}; call(G.arch_3359, undefined, t187082, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t187080, NM(330), SITE(119731), t187081, uint32_t(4)); }); });
}
(void)({ const Value t187083 = P14_78445; ({ const Value t187084[] = {({ const Value t187085[] = {TX(9715)}; call(G.arch_3359, undefined, t187085, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.25)}; invoke(t187083, NM(330), SITE(119732), t187084, uint32_t(4)); }); });
(void)({ const Value t187086 = P14_78445; ({ const Value t187087[] = {({ const Value t187088[] = {TX(9716)}; call(G.arch_3359, undefined, t187088, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t187086, NM(330), SITE(119733), t187087, uint32_t(4)); }); });
(void)({ const Value t187089 = P14_78445; ({ const Value t187090[] = {({ const Value t187091[] = {TX(9717)}; call(G.half2_3358, undefined, t187091, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.18)})})}; invoke(t187089, NM(362), SITE(119734), t187090, uint32_t(4)); }); });
(void)({ const Value t187092 = P14_78445; ({ const Value t187093[] = {({ const Value t187094[] = {TX(9718)}; call(G.run4_3361, undefined, t187094, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t187092, NM(1710), SITE(119735), t187093, uint32_t(4)); }); });
return undefined;
}
// wheelM 115070
Value w13417(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79181 = c[0]; 
(void)({ const Value t192340[] = {P14_79181, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3455, undefined, t192340, uint32_t(4)); });
(void)({ const Value t192341 = P14_79181; ({ const Value t192342[] = {TX(10743), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t192341, NM(343), SITE(121670), t192342, uint32_t(2)); }); });
(void)({ const Value t192343 = P14_79181; ({ const Value t192344[] = {TX(10744), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t192343, NM(101), SITE(121671), t192344, uint32_t(2)); }); });
(void)({ const Value t192345 = P14_79181; ({ const Value t192346[] = {TX(10745), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t192345, NM(101), SITE(121672), t192346, uint32_t(2)); }); });
(void)({ const Value t192347 = P14_79181; ({ const Value t192348[] = {TX(10746), TX(22)}; invoke(t192347, NM(101), SITE(121673), t192348, uint32_t(2)); }); });
(void)({ const Value t192349 = P14_79181; ({ const Value t192350[] = {TX(10747), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t192349, NM(101), SITE(121674), t192350, uint32_t(2)); }); });
(void)({ const Value t192351 = P14_79181; ({ const Value t192352[] = {TX(10747), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(2318), Value(0.3)})})}; invoke(t192351, NM(362), SITE(121675), t192352, uint32_t(4)); }); });
(void)({ const Value t192353 = P14_79181; ({ const Value t192354[] = {({ const Value t192355[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3445, undefined, t192355, uint32_t(3)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t192353, NM(330), SITE(121676), t192354, uint32_t(4)); }); });
(void)({ const Value t192356 = P14_79181; ({ const Value t192357[] = {({ const Value t192358[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3444, undefined, t192358, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192356, NM(343), SITE(121677), t192357, uint32_t(2)); }); });
return undefined;
}
// dash 115315
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79224 = c[0]; 
(void)({ const Value t192773[] = {P14_79224, TX(10845), Value((-28.0)), Value((-15.4))}; call(G.lid3_3456, undefined, t192773, uint32_t(4)); });
(void)({ const Value t192774 = P14_79224; ({ const Value t192775[] = {TX(10846), TX(1435)}; invoke(t192774, NM(101), SITE(121835), t192775, uint32_t(2)); }); });
(void)({ const Value t192776 = P14_79224; ({ const Value t192777[] = {TX(10847), Value((-39.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(22.0), Value(24.0), Value(26.0)})})})}; invoke(t192776, NM(362), SITE(121836), t192777, uint32_t(4)); }); });
(void)({ const Value t192778 = P14_79224; ({ const Value t192779[] = {TX(10848), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t192778, NM(101), SITE(121837), t192779, uint32_t(2)); }); });
(void)({ const Value t192780 = P14_79224; ({ const Value t192781[] = {({ const Value t192782[] = {Value(28.4), Value((-29.4)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3444, undefined, t192782, uint32_t(5)); }), listed({Value(128.0), Value(24.0), Value(22.0)})}; invoke(t192780, NM(101), SITE(121838), t192781, uint32_t(2)); }); });
(void)({ const Value t192783 = P14_79224; ({ const Value t192784[] = {({ const Value t192785[] = {Value(28.4), Value((-33.0)), Value(4.0), Value(2.6), Value(0.4)}; call(G.rr_3444, undefined, t192785, uint32_t(5)); }), TX(1435)}; invoke(t192783, NM(101), SITE(121839), t192784, uint32_t(2)); }); });
(void)({ const Value t192786 = P14_79224; ({ const Value t192787[] = {({ const Value t192788[] = {Value(34.0), Value((-28.6)), Value(7.4), Value(2.0), Value(0.3)}; call(G.rr_3444, undefined, t192788, uint32_t(5)); }), listed({Value(66.0), Value(18.0), Value(18.0)})}; invoke(t192786, NM(101), SITE(121840), t192787, uint32_t(2)); }); });
{ double i_79225 = 0.0;
for (; (i_79225 < 9.0); (i_79225 = (i_79225 + 1.0))) {
(void)({ const Value t192790 = P14_79224; ({ const Value t192791[] = {({ const Value t192792[] = {Value((34.0 + (Jmod(i_79225, 3.0) * 2.6))), Value(((-31.2) - (double(i32((i_79225 / 3.0)) | i32(0.0)) * 1.9))), Value(2.0), Value(1.3), Value(0.2)}; call(G.rr_3444, undefined, t192792, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t192790, NM(101), SITE(121841), t192791, uint32_t(2)); }); });
} }
(void)({ const Value t192793[] = {P14_79224, Value(44.4), Value((-35.4)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3453, undefined, t192793, uint32_t(7)); });
(void)({ const Value t192794[] = {P14_79224, Value(57.0), Value((-35.6)), Value(11.0), Value(7.6), Value(5.0), Value(1.0)}; call(G.vent4_3453, undefined, t192794, uint32_t(7)); });
(void)({ const Value t192795 = P14_79224; ({ const Value t192796[] = {TX(10849), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t192795, NM(101), SITE(121842), t192796, uint32_t(2)); }); });
(void)({ const Value t192797 = P14_79224; ({ const Value t192798[] = {TX(10850), Value(0.5), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)}; invoke(t192797, NM(330), SITE(121843), t192798, uint32_t(4)); }); });
(void)({ const Value t192799 = P14_79224; ({ const Value t192800[] = {({ const Value t192801[] = {Value(36.0), Value((-50.0)), Value(22.0), Value(6.4), Value(0.6)}; call(G.rr_3444, undefined, t192801, uint32_t(5)); }), TX(1435)}; invoke(t192799, NM(101), SITE(121844), t192800, uint32_t(2)); }); });
for (Walk t192802(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0)})); t192802.next();) { Value x_79226 = t192802.now();
(void)({ const Value t192803 = P14_79224; ({ const Value t192804[] = {({ const Value t192805[] = {x_79226, Value((-45.6)), Value(2.2), Value(0.9), Value(0.2)}; call(G.rr_3444, undefined, t192805, uint32_t(5)); }), listed({Value(120.0), Value(92.0), Value(40.0)})}; invoke(t192803, NM(101), SITE(121845), t192804, uint32_t(2)); }); });
}
(void)({ const Value t192806[] = {P14_79224, Value((-52.0)), Value((-35.0)), Value(16.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent4_3453, undefined, t192806, uint32_t(7)); });
(void)({ const Value t192807 = P14_79224; ({ const Value t192808[] = {TX(10851), Value(0.5), TX(1435), Value(0.8)}; invoke(t192807, NM(330), SITE(121846), t192808, uint32_t(4)); }); });
(void)({ const Value t192809[] = {P14_79224, Value((-46.0)), Value((-43.6)), Value(2.6)}; call(G.knob_3454, undefined, t192809, uint32_t(4)); });
(void)({ const Value t192810 = P14_79224; ({ const Value t192811[] = {TX(10852), Value(0.5), TX(1435), Value(0.8)}; invoke(t192810, NM(330), SITE(121847), t192811, uint32_t(4)); }); });
(void)({ const Value t192812[] = {P14_79224, Value(71.4), Value((-39.4)), Value(8.6), Value(5.6), Value(4.0), Value(1.0)}; call(G.vent4_3453, undefined, t192812, uint32_t(7)); });
(void)({ const Value t192813 = P14_79224; ({ const Value t192814[] = {TX(10853), Value(0.5), TX(1435), Value(0.7)}; invoke(t192813, NM(330), SITE(121848), t192814, uint32_t(4)); }); });
(void)({ const Value t192815[] = {P14_79224, Value((-52.0)), Value((-24.0)), Value((-74.0)), Value(60.0), Value(9.0), Value(11.0)}; call(G.pillar_3458, undefined, t192815, uint32_t(7)); });
(void)({ const Value t192816[] = {P14_79224, Value(110.0), Value((-25.0)), Value(134.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3458, undefined, t192816, uint32_t(7)); });
(void)({ const Value t192817[] = {P14_79224, Value(36.0), Value(17.6), Value(26.0), Value(6.8)}; call(G.mirror8_3457, undefined, t192817, uint32_t(5)); });
return undefined;
}
// dash 118717
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80068 = c[0]; 
(void)({ const Value t198743[] = {P14_80068, Value(1.0), Value((-50.0)), Value((-72.0)), Value(116.0), Value(130.0)}; call(G.pillars_3374, undefined, t198743, uint32_t(6)); });
(void)({ const Value t198744 = P14_80068; ({ const Value t198745[] = {({ const Value t198746[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3363, undefined, t198746, uint32_t(5)); }), TX(1435)}; invoke(t198744, NM(101), SITE(124123), t198745, uint32_t(2)); }); });
(void)({ const Value t198747 = P14_80068; ({ const Value t198748[] = {({ const Value t198749[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3363, undefined, t198749, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198747, NM(362), SITE(124124), t198748, uint32_t(4)); }); });
(void)({ const Value t198750 = P14_80068; ({ const Value t198751[] = {({ const Value t198752[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box5_3363, undefined, t198752, uint32_t(4)); }), TX(1435)}; invoke(t198750, NM(101), SITE(124125), t198751, uint32_t(2)); }); });
Value d_80069 = ({ const Value t198753[] = {TX(12022)}; call(G.shut_3360, undefined, t198753, uint32_t(1)); });
(void)({ const Value t198754 = P14_80068; ({ const Value t198755[] = {d_80069, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t198754, NM(101), SITE(124126), t198755, uint32_t(2)); }); });
(void)({ const Value t198756 = P14_80068; ({ const Value t198757[] = {d_80069, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t198756, NM(362), SITE(124127), t198757, uint32_t(4)); }); });
Value w_80070 = ({ const Value t198758[] = {TX(12023)}; call(G.shut_3360, undefined, t198758, uint32_t(1)); });
(void)({ const Value t198759 = P14_80068; ({ const Value t198760[] = {w_80070, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t198759, NM(362), SITE(124128), t198760, uint32_t(4)); }); });
{ double x_80071 = 34.0;
for (; (x_80071 < 128.0); (void)(x_80071 = (x_80071 + 3.0))) {
(void)({ const Value t198762 = P14_80068; ({ const Value t198763[] = {glue({TX(2295), Value(x_80071), TX(12024)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t198762, NM(330), SITE(124129), t198763, uint32_t(4)); }); });
} }
for (Walk t198764(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t198764.next();) { Value y_80072 = t198764.now();
(void)({ const Value t198765 = P14_80068; ({ const Value t198766[] = {glue({TX(11437), y_80072, TX(12025), Value((num(y_80072) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t198765, NM(330), SITE(124130), t198766, uint32_t(4)); }); });
}
(void)({ const Value t198767 = P14_80068; ({ const Value t198768[] = {({ const Value t198769[] = {TX(12026)}; call(G.run4_3361, undefined, t198769, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t198767, NM(330), SITE(124131), t198768, uint32_t(4)); }); });
(void)({ const Value t198770 = P14_80068; ({ const Value t198771[] = {({ const Value t198772[] = {TX(12027)}; call(G.shut_3360, undefined, t198772, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t198770, NM(362), SITE(124132), t198771, uint32_t(4)); }); });
(void)({ const Value t198773 = P14_80068; ({ const Value t198774[] = {({ const Value t198775[] = {TX(12028)}; call(G.shut_3360, undefined, t198775, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t198773, NM(362), SITE(124133), t198774, uint32_t(4)); }); });
(void)({ const Value t198776 = P14_80068; ({ const Value t198777[] = {({ const Value t198778[] = {TX(12029)}; call(G.run4_3361, undefined, t198778, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t198776, NM(330), SITE(124134), t198777, uint32_t(4)); }); });
(void)({ const Value t198779 = P14_80068; ({ const Value t198780[] = {({ const Value t198781[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3363, undefined, t198781, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t198779, NM(101), SITE(124135), t198780, uint32_t(2)); }); });
(void)({ const Value t198782 = P14_80068; ({ const Value t198783[] = {({ const Value t198784[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3363, undefined, t198784, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t198782, NM(330), SITE(124136), t198783, uint32_t(4)); }); });
(void)({ const Value t198785 = P14_80068; ({ const Value t198786[] = {({ const Value t198787[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box5_3363, undefined, t198787, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t198785, NM(101), SITE(124137), t198786, uint32_t(2)); }); });
for (Walk t198788(listed({Value(39.3), Value(52.7)})); t198788.next();) { Value x_80073 = t198788.now();
{
(void)({ const Value t198789 = P14_80068; ({ const Value t198790[] = {({ const Value t198791[] = {x_80073, Value((-35.8)), Value(1.5)}; call(G.ov2_3362, undefined, t198791, uint32_t(3)); }), TX(2336)}; invoke(t198789, NM(101), SITE(124138), t198790, uint32_t(2)); }); });
(void)({ const Value t198792 = P14_80068; ({ const Value t198793[] = {({ const Value t198794[] = {x_80073, Value((-35.8)), Value(0.7)}; call(G.ov2_3362, undefined, t198794, uint32_t(3)); }), TX(1435)}; invoke(t198792, NM(101), SITE(124139), t198793, uint32_t(2)); }); });
}
}
(void)({ const Value t198795 = P14_80068; ({ const Value t198796[] = {({ const Value t198797[] = {TX(12030)}; call(G.shut_3360, undefined, t198797, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.9)}; invoke(t198795, NM(330), SITE(124140), t198796, uint32_t(4)); }); });
(void)({ const Value t198798 = P14_80068; ({ const Value t198799[] = {({ const Value t198800[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_3363, undefined, t198800, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t198798, NM(101), SITE(124141), t198799, uint32_t(3)); }); });
(void)({ const Value t198801[] = {P14_80068, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3371, undefined, t198801, uint32_t(7)); });
for (Walk t198802(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t198802.next();) { const Value t198803 = listOf(t198802.now()); Value x_80074 = element(t198803, 0.0); Value c2_80075 = element(t198803, 1.0);
{
(void)({ const Value t198804 = P14_80068; ({ const Value t198805[] = {({ const Value t198806[] = {x_80074, Value((-39.4)), Value(1.7)}; call(G.ov2_3362, undefined, t198806, uint32_t(3)); }), TX(1435)}; invoke(t198804, NM(101), SITE(124142), t198805, uint32_t(2)); }); });
(void)({ const Value t198807 = P14_80068; ({ const Value t198808[] = {({ const Value t198809[] = {x_80074, Value((-39.4)), Value(1.3)}; call(G.ov2_3362, undefined, t198809, uint32_t(3)); }), c2_80075}; invoke(t198807, NM(101), SITE(124143), t198808, uint32_t(2)); }); });
(void)({ const Value t198810 = P14_80068; ({ const Value t198811[] = {({ const Value t198812[] = {Value((num(x_80074) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3362, undefined, t198812, uint32_t(3)); }), TX(1578), Value(0.35)}; invoke(t198810, NM(101), SITE(124144), t198811, uint32_t(3)); }); });
}
}
(void)({ const Value t198813 = P14_80068; ({ const Value t198814[] = {({ const Value t198815[] = {TX(12031)}; call(G.run4_3361, undefined, t198815, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t198813, NM(330), SITE(124145), t198814, uint32_t(4)); }); });
(void)({ const Value t198816 = P14_80068; ({ const Value t198817[] = {({ const Value t198818[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3362, undefined, t198818, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t198816, NM(101), SITE(124146), t198817, uint32_t(2)); }); });
(void)({ const Value t198819 = P14_80068; ({ const Value t198820[] = {({ const Value t198821[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3362, undefined, t198821, uint32_t(3)); }), TX(1578), Value(0.3)}; invoke(t198819, NM(101), SITE(124147), t198820, uint32_t(3)); }); });
return undefined;
}
// jets 120370
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80514 = c[0]; Value x_80515 = c[1]; Value y_80516 = c[2]; 
return ({ const Value t201975 = P14_80514; ({ const Value t201976[] = {({ const Value t201977[] = {Value((num(x_80515) - 1.4)), Value((num(y_80516) - 0.8)), add(x_80515, Value(1.4)), add(y_80516, Value(0.8)), Value(0.5)}; call(G.box7_3530, undefined, t201977, uint32_t(5)); }), TX(1435), Value(0.95)}; invoke(t201975, NM(343), SITE(125240), t201976, uint32_t(3)); }); });
}
// draw 120654
Value w13646(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80713 = c[0]; Value L2_80714 = c[1]; Value X_80715 = c[2]; 
const Value t202466 = listOf(({ const Value t202465[] = {P14_80713, L2_80714, X_80715, made(SHAPE(1903), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(4.0)})}; call(G.gap2_3525, undefined, t202465, uint32_t(4)); })); Value x_80716 = element(t202466, 0.0); Value y_80717 = element(t202466, 1.0);
(void)({ const Value t202467[] = {P14_80713, ({ const Value t202468[] = {Value((num(x_80716) * 1.1)), Value(0.0), Value((num(x_80716) * 0.92)), y_80717, Value(3.0)}; call(G.between4_3535, undefined, t202468, uint32_t(5)); }), Value(0.0), y_80717, Value(0.07)}; call(G.raise_3528, undefined, t202467, uint32_t(5)); });
(void)({ const Value t202469[] = {P14_80713, ({ const Value t202470[] = {Value((num(x_80716) * 1.4)), Value(0.0), Value((num(x_80716) * 1.34)), y_80717, Value(5.0)}; call(G.two5_3533, undefined, t202470, uint32_t(5)); }), Value(0.34), Value(2.2)}; call(G.fold_3527, undefined, t202469, uint32_t(4)); });
(void)({ const Value t202471[] = {P14_80713, Value((num(x_80716) * 1.42)), Value((num(x_80716) * 1.4)), Value(0.0), add(L2_80714, Value(20.0)), Value(5.0), Value(28.0), made(SHAPE(1900), {Value(5.0)})}; call(G.wing_3523, undefined, t202471, uint32_t(8)); });
(void)({ const Value t202472[] = {P14_80713, Value((num(x_80716) * 0.62)), Value((num(x_80716) * 0.42)), Value(0.0), Value((num(L2_80714) * 0.32)), Value((-5.0)), Value(8.0), made(SHAPE(1910), {Value(14.0)})}; call(G.swell_3522, undefined, t202472, uint32_t(8)); });
(void)({ const Value t202473 = P14_80713; ({ const Value t202474[] = {glue({TX(2295), ({ const Value t202475[] = {Value(((-num(x_80716)) * 0.6))}; call(G.N5_3521, undefined, t202475, uint32_t(1)); }), TX(12598), ({ const Value t202476[] = {Value((num(x_80716) * 0.6))}; call(G.N5_3521, undefined, t202476, uint32_t(1)); }), TX(12598), ({ const Value t202477[] = {Value((num(x_80716) * 0.42))}; call(G.N5_3521, undefined, t202477, uint32_t(1)); }), TX(25), ({ const Value t202478[] = {Value((num(L2_80714) * 0.3))}; call(G.N5_3521, undefined, t202478, uint32_t(1)); }), TX(2314), ({ const Value t202479[] = {Value((num(L2_80714) * 0.33))}; call(G.N5_3521, undefined, t202479, uint32_t(1)); }), TX(335), ({ const Value t202480[] = {Value(((-num(x_80716)) * 0.42))}; call(G.N5_3521, undefined, t202480, uint32_t(1)); }), TX(25), ({ const Value t202481[] = {Value((num(L2_80714) * 0.3))}; call(G.N5_3521, undefined, t202481, uint32_t(1)); }), TX(2297)}), Value(3.0), Value((num(L2_80714) * 0.32)), listed({listed({Value(0.0), TX(1435), Value(0.85)}), listed({Value(0.35), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.04)})})}; invoke(t202473, NM(362), SITE(125311), t202474, uint32_t(4)); }); });
(void)({ const Value t202482 = P14_80713; ({ const Value t202483[] = {glue({TX(2295), ({ const Value t202484[] = {Value(((-num(x_80716)) * 0.6))}; call(G.N5_3521, undefined, t202484, uint32_t(1)); }), TX(12598), ({ const Value t202485[] = {Value(((-num(x_80716)) * 0.42))}; call(G.N5_3521, undefined, t202485, uint32_t(1)); }), TX(25), ({ const Value t202486[] = {Value((num(L2_80714) * 0.3))}; call(G.N5_3521, undefined, t202486, uint32_t(1)); }), TX(2314), ({ const Value t202487[] = {Value((num(L2_80714) * 0.33))}; call(G.N5_3521, undefined, t202487, uint32_t(1)); }), TX(335), ({ const Value t202488[] = {Value((num(x_80716) * 0.42))}; call(G.N5_3521, undefined, t202488, uint32_t(1)); }), TX(25), ({ const Value t202489[] = {Value((num(L2_80714) * 0.3))}; call(G.N5_3521, undefined, t202489, uint32_t(1)); }), TX(2296), ({ const Value t202490[] = {Value((num(x_80716) * 0.6))}; call(G.N5_3521, undefined, t202490, uint32_t(1)); }), TX(12599)}), Value(0.5), TX(1435), Value(0.7)}; invoke(t202482, NM(330), SITE(125312), t202483, uint32_t(4)); }); });
return undefined;
}
// place 121661
Value w13741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81128 = c[0]; Value K_81129 = c[1]; Value s2_81130 = c[2]; Value own8_81131 = c[3]; 
Value w_81132 = get(A3_81128, NM(32), SITE(126399)); Value t_81133 = get(A3_81128, NM(1413), SITE(126400)); Value l_81134 = get(self, NM(330), SITE(126401));
(void)({ const double t203815 = 0.0; set(l_81134, NM(7), Value(t203815), SITE(126402)); t203815; });
Value land_81135 = get(get(w_81132, NM(287), SITE(126403)), NM(1), SITE(126404)); Value H5_81136 = Value(function(w13742, "H5", 1, {w_81132}, 2));
for (Walk t203816(get(get(self, NM(807), SITE(126405)), NM(330), SITE(126406))); t203816.next();) { Value o_81140 = t203816.now();
{
double d_81141 = (num(get(o_81140, NM(283), SITE(126407))) - num(s2_81130));
if (((d_81141 < (-14.0)) || (d_81141 > 1500.0))) {
continue;
}
const Value t203828 = listOf((truthy(get(o_81140, NM(1373), SITE(126416))) ? ({ const Value t203818 = o_81140; Value t203817 = get(t203818, NM(3060), SITE(126408)); if (!truthy(t203817)) { t203817 = ({ const Value t203819 = Value(function(w13743, "", 1, {o_81140}, 2)); ({ const Value t203820[] = {({ const Value t203822 = o_81140; Value t203821 = get(t203822, NM(999), SITE(126410)); if (!truthy(t203821)) { t203821 = ({ const Value t203823[] = {get(o_81140, NM(88), SITE(126412)), ({ const Value t203824 = get(o_81140, NM(1), SITE(126413)); truthy(t203824) ? t203824 : Value(0.0); })}; call(G.other_1103, undefined, t203823, uint32_t(2)); }); set(t203822, NM(999), t203821, SITE(126411)); } t203821; })}; call(t203819, undefined, t203820, uint32_t(1)); }); }); set(t203818, NM(3060), t203817, SITE(126409)); } t203817; }) : ({ const Value t203826 = o_81140; Value t203825 = get(t203826, NM(3060), SITE(126414)); if (!truthy(t203825)) { t203825 = ({ const Value t203827[] = {o_81140, land_81135}; call(G.specOf_3543, undefined, t203827, uint32_t(2)); }); set(t203826, NM(3060), t203825, SITE(126415)); } t203825; }))); Value key7_81142 = element(t203828, 0.0); Value spec_81143 = element(t203828, 1.0);
Value parts3_81144 = ({ const Value t203829 = get(A3_81128, NM(1699), SITE(126417)); ({ const Value t203830[] = {key7_81142, spec_81143}; invoke(t203829, NM(907), SITE(126418), t203830, uint32_t(2)); }); });
if (!truthy(parts3_81144)) {
continue;
}
Value aside5_81145 = ({ double t203837 = (-(num(({ const Value t203831 = w_81132; ({ const Value t203832[] = {get(o_81140, NM(283), SITE(126419)), get(o_81140, NM(6), SITE(126420)), get(o_81140, NM(121), SITE(126421))}; invoke(t203831, NM(298), SITE(126422), t203832, uint32_t(3)); }); })) - 30.0)); add(Value(t203837), ({ const Value t203836 = ({ Value t203834; t203834 = get(({ const Value t203835 = get(o_81140, NM(1420), SITE(126423)); if (t203835.none()) goto L203833; get(t203835, NM(702), SITE(126424)); }), NM(301), SITE(126425)); L203833: t203834; }); truthy(t203836) ? t203836 : Value(0.0); })); }); Value bad_81146 = ({ Value t203839; t203839 = ({ const Value t203840 = get(o_81140, NM(1420), SITE(126426)); if (t203840.none()) goto L203838; get(t203840, NM(702), SITE(126427)); }); L203838: t203839; }); Value own__81147 = ({ const Value t203842 = o_81140; Value t203841 = get(t203842, NM(3062), SITE(126428)); if (!truthy(t203841)) { t203841 = Value(object()); set(t203842, NM(3062), t203841, SITE(126429)); } t203841; }); Value st4_81148 = ({ const Value t203843[] = {o_81140, Value(function(w13744, "", 0, {o_81140, H5_81136}, 2))}; call(G.sure_3571, undefined, t203843, uint32_t(2)); });
if (!truthy(st4_81148)) {
continue;
}
if (({ Value t203844 = get(own__81147, NM(90), SITE(126430)); !equal(t203844, get(self, NM(90), SITE(126431))); })) {
{
(void)({ const Value t203845 = get(self, NM(90), SITE(126432)); set(own__81147, NM(90), t203845, SITE(126433)); t203845; });
(void)({ Value t203856 = get(o_81140, NM(283), SITE(126434)); Value t203857 = get(o_81140, NM(121), SITE(126435)); double t203858 = (0.28 * num(get(element(parts3_81144, 0.0), NM(11), SITE(126436)))); Value t203859 = get(self, NM(2272), SITE(126437)); double t203860 = ({ double t203850 = ({ double t203849 = Jpow(num(({ const Value t203846 = get(o_81140, NM(321), SITE(126438)); truthy(t203846) ? t203846 : Value(0.0); })), 2.0); (t203849 * num(get(({ const Value t203847 = t_81133; ({ const Value t203848[] = {get(o_81140, NM(283), SITE(126439)), Value(object())}; invoke(t203847, NM(6), SITE(126440), t203848, uint32_t(2)); }); }), NM(88), SITE(126441)))); }); (t203850 * num(get(o_81140, NM(121), SITE(126442)))); }); Value t203861 = ({ const Value t203851 = get(o_81140, NM(80), SITE(126443)); truthy(t203851) ? t203851 : Value(0.0); }); Value t203862 = (truthy(get(o_81140, NM(1373), SITE(126448))) ? ({ const Value t203852 = G.BIKES2_3567; ({ const Value t203853[] = {get(o_81140, NM(88), SITE(126444))}; invoke(t203852, NM(10), SITE(126445), t203853, uint32_t(1)); }); }) : ({ const Value t203854 = G.TWO_3568; ({ const Value t203855[] = {get(o_81140, NM(88), SITE(126446))}; invoke(t203854, NM(10), SITE(126447), t203855, uint32_t(1)); }); })); f4116(own__81147, t203856, aside5_81145, t203857, t203858, t203859, t203860, t203861, t203862, element(parts3_81144, 1.0)); });
}
}
(void)({ const Value t203863 = parts3_81144; ({ const Value t203864[] = {Value(function(w13745, "", 2, {st4_81148, o_81140, t_81133, aside5_81145, own__81147, l_81134, s2_81130, bad_81146}, 2))}; invoke(t203863, NM(12), SITE(126449), t203864, uint32_t(1)); }); });
}
}
Value G14_81137 = (truthy(({ const bool t203866 = ({ Value t203865 = get(get(self, NM(807), SITE(126452)), NM(330), SITE(126453)); equal(t203865, ({ 0.0; undefined; })); }); t203866 ? Value(t203866) : get(w_81132, NM(288), SITE(126454)); })) ? null : get(get(K_81129, NM(287), SITE(126450)), NM(1378), SITE(126451))); Value here3_81138 = ({ const Value t203871 = G14_81137; !truthy(t203871) ? t203871 : ({ const Value t203869 = ({ const Value t203867 = w_81132; ({ const Value t203868[] = {Value((num(s2_81130) - 260.0)), add(s2_81130, Value(900.0))}; invoke(t203867, NM(303), SITE(126455), t203868, uint32_t(2)); }); }); ({ const Value t203870[] = {Value(function(w13746, "", 1, {}, 2))}; invoke(t203869, NM(4), SITE(126456), t203870, uint32_t(1)); }); }); });
if (truthy(here3_81138)) {
for (Walk t203872(here3_81138); t203872.next();) { Value i_81158 = t203872.now();
for (Walk t203873(({ Arr* t203874 = array(2); spread(t203874, f2296(w_81132, i_81158)); spread(t203874, (equal(get(G14_81137, NM(302), SITE(126458)), i_81158) ? get(G14_81137, NM(330), SITE(126457)) : Value(array()))); Value{t203874}; })); t203873.next();) { Value o_81159 = t203873.now();
{
double d_81160 = (num(get(o_81159, NM(283), SITE(126459))) - num(s2_81130));
if (((d_81160 < (-14.0)) || (d_81160 > 900.0))) {
continue;
}
const Value t203878 = listOf(({ const Value t203876 = o_81159; Value t203875 = get(t203876, NM(3060), SITE(126460)); if (!truthy(t203875)) { t203875 = ({ const Value t203877[] = {o_81159, land_81135}; call(G.specOf_3543, undefined, t203877, uint32_t(2)); }); set(t203876, NM(3060), t203875, SITE(126461)); } t203875; })); Value key7_81161 = element(t203878, 0.0); Value spec_81162 = element(t203878, 1.0); Value parts3_81163 = ({ const Value t203879 = get(A3_81128, NM(1699), SITE(126462)); ({ const Value t203880[] = {key7_81161, spec_81162}; invoke(t203879, NM(907), SITE(126463), t203880, uint32_t(2)); }); });
if (!truthy(parts3_81163)) {
continue;
}
bool still11_81164 = ((less(get(o_81159, NM(829), SITE(126464)), Value(20.0), 1) && equal(get(o_81159, NM(89), SITE(126465)), Value(99.0))) && !truthy(get(o_81159, NM(2619), SITE(126466)))); Value st4_81165 = ({ const Value t203881[] = {o_81159, Value(function(w13747, "", 0, {o_81159, H5_81136}, 2))}; call(G.sure_3571, undefined, t203881, uint32_t(2)); }); Value lie2_81166 = (still11_81164 ? Value(0.0) : ({ const Value t203882[] = {Value(({ Value t203883 = get(o_81159, NM(283), SITE(126467)); (num(t203883) - num(get(i_81158, NM(283), SITE(126468)))); })), get(o_81159, NM(829), SITE(126469))}; call(G.slope_848, undefined, t203882, uint32_t(2)); }));
if (truthy(st4_81165)) {
(void)({ const Value t203884 = parts3_81163; ({ const Value t203885[] = {Value(function(w13748, "", 2, {st4_81165, Value(still11_81164), o_81159, t_81133, i_81158, l_81134, s2_81130, H5_81136, lie2_81166, w_81132}, 2))}; invoke(t203884, NM(12), SITE(126470), t203885, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_81132, NM(288), SITE(126471)))) {
(void)({ const Value t203886 = self; ({ const Value t203887[] = {A3_81128, K_81129, s2_81130, H5_81136}; invoke(t203886, NM(1335), SITE(126472), t203887, uint32_t(4)); }); });
}
(void)({ const Value t203888 = l_81134; ({ const Value t203889[] = {Value(function(w13749, "", 2, {}, 2))}; invoke(t203888, NM(21), SITE(126473), t203889, uint32_t(1)); }); });
if (truthy(own8_81131)) {
{
Value W6_81175 = get(own8_81131, NM(1420), SITE(126474)); Value b_81176 = ({ Value t203891; t203891 = ({ const Value t203892 = W6_81175; if (t203892.none()) goto L203890; get(t203892, NM(702), SITE(126475)); }); L203890: t203891; }); Value gone2_81177 = (truthy(({ const Value t203901 = ({ const Value t203900 = ({ const Value t203899 = W6_81175; !truthy(t203899) ? t203899 : ({ Value t203897; t203897 = ({ const Value t203898 = get(W6_81175, NM(623), SITE(126480)); if (t203898.none()) goto L203896; get(t203898, NM(2003), SITE(126481)); }); L203896: t203897; }); }); !truthy(t203900) ? t203900 : get(get(W6_81175, NM(623), SITE(126482)), NM(1689), SITE(126483)); }); !truthy(t203901) ? t203901 : Value(equal(get(get(W6_81175, NM(127), SITE(126484)), NM(9), SITE(126485)), TX(1239))); })) ? ({ const Value t203893 = get(A3_81128, NM(1699), SITE(126476)); ({ const Value t203894[] = {add(get(own8_81131, NM(341), SITE(126477)), TX(1407)), ({ Obj* t203895 = object(2); copyInto(t203895, get(own8_81131, NM(2072), SITE(126478))); t203895->put(NM(155), Value(true)); Value{t203895}; })}; invoke(t203893, NM(907), SITE(126479), t203894, uint32_t(2)); }); }) : null); Value parts3_81178 = ({ const Value t203904 = gone2_81177; truthy(t203904) ? t203904 : ({ const Value t203902 = get(A3_81128, NM(1699), SITE(126486)); ({ const Value t203903[] = {get(own8_81131, NM(341), SITE(126487)), get(own8_81131, NM(2072), SITE(126488))}; invoke(t203902, NM(907), SITE(126489), t203903, uint32_t(2)); }); }); });
if (truthy(({ const Value t203906 = ({ const Value t203905 = W6_81175; !truthy(t203905) ? t203905 : Value(equal(get(get(W6_81175, NM(127), SITE(126490)), NM(9), SITE(126491)), TX(1239))); }); !truthy(t203906) ? t203906 : get(own8_81131, NM(2319), SITE(126492)); }))) {
(void)({ const Value t203907 = get(A3_81128, NM(1699), SITE(126493)); ({ const Value t203908[] = {add(get(own8_81131, NM(341), SITE(126494)), TX(1407)), ({ Obj* t203909 = object(2); copyInto(t203909, get(own8_81131, NM(2072), SITE(126495))); t203909->put(NM(155), Value(true)); Value{t203909}; })}; invoke(t203907, NM(907), SITE(126496), t203908, uint32_t(2)); }); });
}
Value at11_81179 = ({ const Value t203910 = t_81133; ({ const Value t203911[] = {s2_81130, Value(object())}; invoke(t203910, NM(6), SITE(126497), t203911, uint32_t(2)); }); }); double g_81180 = std::atan((({ Value t203912 = f13742(add(s2_81130, Value(1.5)), w_81132); (num(t203912) - num(f13742(Value((num(s2_81130) - 1.5)), w_81132))); }) / 3.0));
(void)({ const Value t203965 = ({ const Value t203964 = parts3_81178; !truthy(t203964) ? t203964 : made(SHAPE(1940), {null, element(parts3_81178, 0.0), Value(0.0), ({ Value t203914; t203914 = ({ const Value t203915 = W6_81175; if (t203915.none()) goto L203913; ({ const Value t203916[] = {element(parts3_81178, 0.0)}; invoke(t203915, NM(3063), SITE(126498), t203916, uint32_t(1)); }); }); L203913: t203914; }), ({ Value t203923 = get(at11_81179, NM(0), SITE(126499)); add(t203923, Value(({ double t203922 = std::cos(num(get(at11_81179, NM(80), SITE(126500)))); (t203922 * num(({ Value t203921 = get(self, NM(301), SITE(126501)); add(t203921, ({ const Value t203920 = ({ Value t203918; t203918 = ({ const Value t203919 = b_81176; if (t203919.none()) goto L203917; get(t203919, NM(301), SITE(126502)); }); L203917: t203918; }); truthy(t203920) ? t203920 : Value(0.0); })); }))); }))); }), ({ Value t203931 = ({ Value t203930 = ({ Value t203925 = get(at11_81179, NM(33), SITE(126503)); add(t203925, ({ const Value t203924 = get(own8_81131, NM(104), SITE(126504)); truthy(t203924) ? t203924 : Value(0.0); })); }); add(t203930, ({ const Value t203929 = ({ Value t203927; t203927 = ({ const Value t203928 = b_81176; if (t203928.none()) goto L203926; get(t203928, NM(104), SITE(126505)); }); L203926: t203927; }); truthy(t203929) ? t203929 : Value(0.0); })); }); add(t203931, get(self, NM(3058), SITE(126506))); }), ({ Value t203938 = get(at11_81179, NM(298), SITE(126507)); add(t203938, Value(({ double t203937 = std::sin(num(get(at11_81179, NM(80), SITE(126508)))); (t203937 * num(({ Value t203936 = get(self, NM(301), SITE(126509)); add(t203936, ({ const Value t203935 = ({ Value t203933; t203933 = ({ const Value t203934 = b_81176; if (t203934.none()) goto L203932; get(t203934, NM(301), SITE(126510)); }); L203932: t203933; }); truthy(t203935) ? t203935 : Value(0.0); })); }))); }))); }), ({ Value t203946 = ({ Value t203941 = ({ Value t203939 = get(at11_81179, NM(80), SITE(126511)); add(t203939, get(self, NM(478), SITE(126512))); }); add(t203941, ({ const Value t203940 = get(own8_81131, NM(1900), SITE(126513)); truthy(t203940) ? t203940 : Value(0.0); })); }); add(t203946, ({ const Value t203945 = ({ Value t203943; t203943 = ({ const Value t203944 = b_81176; if (t203944.none()) goto L203942; get(t203944, NM(828), SITE(126514)); }); L203942: t203943; }); truthy(t203945) ? t203945 : Value(0.0); })); }), ({ Value t203953 = ({ Value t203948 = add(Value(g_81180), get(self, NM(110), SITE(126515))); add(t203948, ({ const Value t203947 = get(own8_81131, NM(323), SITE(126516)); truthy(t203947) ? t203947 : Value(0.0); })); }); add(t203953, ({ const Value t203952 = ({ Value t203950; t203950 = ({ const Value t203951 = b_81176; if (t203951.none()) goto L203949; get(t203951, NM(323), SITE(126517)); }); L203949: t203950; }); truthy(t203952) ? t203952 : Value(0.0); })); }), ({ Value t203961 = ({ Value t203956 = ({ Value t203954 = get(self, NM(652), SITE(126518)); add(t203954, get(self, NM(3057), SITE(126519))); }); add(t203956, ({ const Value t203955 = get(own8_81131, NM(652), SITE(126520)); truthy(t203955) ? t203955 : Value(0.0); })); }); add(t203961, ({ const Value t203960 = ({ Value t203958; t203958 = ({ const Value t203959 = b_81176; if (t203959.none()) goto L203957; get(t203959, NM(652), SITE(126521)); }); L203957: t203958; }); truthy(t203960) ? t203960 : Value(0.0); })); }), ({ const Value t203962 = get(own8_81131, NM(647), SITE(126522)); truthy(t203962) ? t203962 : Value(0.0); }), ({ const Value t203963 = get(own8_81131, NM(351), SITE(126523)); truthy(t203963) ? t203963 : Value(0.0); })}); }); set(self, NM(824), t203965, SITE(126524)); t203965; });
}
} else {
(void)({ const Value t203966 = null; set(self, NM(824), t203966, SITE(126525)); t203966; });
}
(void)({ const Value t203967 = get(A3_81128, NM(1699), SITE(126526)); invoke(t203967, NM(2084), SITE(126527), nullptr, uint32_t(0)); });
return undefined;
}
// look 122065
Value w13794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81455 = c[0]; Value cock_81456 = c[1]; Value hood_81457 = c[2]; Value back4_81458 = c[3]; Value off3_81459 = c[4]; Value up6_81460 = c[5]; 
Value W6_81461 = get(st4_81455, NM(1420), SITE(127023));
if (!truthy(W6_81461)) {
return null;
}
Value e_81462 = (truthy(({ const Value t204586 = cock_81456; truthy(t204586) ? t204586 : hood_81457; })) ? listed({off3_81459, up6_81460, Value((-num(back4_81458)))}) : listed({Value(0.0), up6_81460, Value((-num(back4_81458)))})); Value q2_81463 = Value(object());
Value J4_81464 = ({ const Value t204587 = W6_81461; ({ const Value t204588[] = {(truthy(cock_81456) ? TX(12647) : (truthy(hood_81457) ? TX(12648) : TX(448))), e_81462, q2_81463}; invoke(t204587, NM(494), SITE(127024), t204588, uint32_t(3)); }); });
if (!truthy(J4_81464)) {
return null;
}
if (truthy(({ const Value t204589 = cock_81456; !truthy(t204589) ? t204589 : Value(equal(get(get(W6_81461, NM(127), SITE(127025)), NM(9), SITE(127026)), TX(1239))); }))) {
(void)(J4_81464 = ({ const Value t204590 = W6_81461; ({ const Value t204591[] = {J4_81464, e_81462, Value(({ Value t204592 = get(get(W6_81461, NM(623), SITE(127027)), NM(442), SITE(127028)); (num(t204592) - num(get(get(W6_81461, NM(127), SITE(127029)), NM(660), SITE(127030)))); }))}; invoke(t204590, NM(3069), SITE(127031), t204591, uint32_t(3)); }); }));
}
Value a2_81465 = get(({ const Value t204593 = get(self, NM(1413), SITE(127032)); ({ const Value t204594[] = {get(st4_81455, NM(283), SITE(127033)), Value(object())}; invoke(t204593, NM(6), SITE(127034), t204594, uint32_t(2)); }); }), NM(80), SITE(127035)); double c2_81466 = std::cos(num(a2_81465)); double s2_81467 = std::sin(num(a2_81465)); Value E2_81468 = get(self, NM(781), SITE(127036));
(void)({ const Value t204595 = E2_81468; const Value t204596 = Value(0.0); const Value t204597 = element(t204595, t204596); const Value t204598 = add(t204597, Value(({ double t204599 = (c2_81466 * num(get(J4_81464, NM(313), SITE(127037)))); (t204599 + (s2_81467 * num(get(J4_81464, NM(101), SITE(127038))))); }))); put(t204595, t204596, t204598); t204598; });
(void)({ const Value t204600 = E2_81468; const Value t204601 = Value(1.0); const Value t204602 = element(t204600, t204601); const Value t204603 = add(t204602, get(J4_81464, NM(827), SITE(127039))); put(t204600, t204601, t204603); t204603; });
(void)({ const Value t204604 = E2_81468; const Value t204605 = Value(2.0); const Value t204606 = element(t204604, t204605); const Value t204607 = add(t204606, Value(({ double t204608 = (s2_81467 * num(get(J4_81464, NM(313), SITE(127040)))); (t204608 - (c2_81466 * num(get(J4_81464, NM(101), SITE(127041))))); }))); put(t204604, t204605, t204607); t204607; });
return J4_81464;
}
// on 123168
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value p_82053 = c[0]; Value v_82054 = c[1]; 
Value I2_82055 = TX(12700); Value f3_82056 = ({ const Value t206182[] = {Value(((({ Value t206183 = get(v_82054, NM(28), SITE(128529)); (num(t206183) / num(get(v_82054, NM(278), SITE(128530)))); }) - 0.72) / 0.26))}; call(G.clamp11_3591, undefined, t206182, uint32_t(1)); });
{ double i_82057 = 0.0;
for (; (i_82057 < 9.0); (i_82057 = (i_82057 + 1.0))) {
{
double a2_82058 = (M_PI * (0.12 + (0.095 * i_82057)));
if (({ double t206185 = (num(f3_82056) * 9.0); (t206185 > i_82057); })) {
(void)({ const Value t206186 = p_82053; ({ const Value t206187[] = {Value(((-std::cos(a2_82058)) * 9.0)), Value((1.6 - (std::sin(a2_82058) * 7.6))), Value(0.46), ((i_82057 < 4.0) ? TX(12703) : ((i_82057 < 7.0) ? TX(12704) : TX(5092)))}; invoke(t206186, NM(130), SITE(128531), t206187, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t206188[] = {p_82053, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t206189 = get(v_82054, NM(28), SITE(128532)); (num(t206189) / num(get(v_82054, NM(412), SITE(128533)))); })), I2_82055, TX(12705)}; call(G.bar_3614, undefined, t206188, uint32_t(8)); });
(void)({ const Value t206190 = p_82053; ({ const Value t206191[] = {get(v_82054, NM(57), SITE(128534)), Value(0.0), Value(1.0), Value(2.9), I2_82055}; invoke(t206190, NM(2379), SITE(128535), t206191, uint32_t(5)); }); });
(void)({ const Value t206192 = p_82053; ({ const Value t206193[] = {({ const Value t206194 = G.U_106; ({ const Value t206195[] = {TX(4561), get(v_82054, NM(1447), SITE(128536))}; invoke(t206194, NM(2379), SITE(128537), t206195, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_82055}; invoke(t206192, NM(2379), SITE(128538), t206193, uint32_t(5)); }); });
(void)({ const Value t206196 = p_82053; ({ const Value t206197[] = {TX(4755), Value((-4.9)), Value(2.4), Value(0.8), I2_82055}; invoke(t206196, NM(2906), SITE(128539), t206197, uint32_t(5)); }); });
(void)({ const Value t206198 = p_82053; ({ const Value t206199[] = {({ const Value t206200 = G.U_106; ({ const Value t206201[] = {TX(4561), get(v_82054, NM(2179), SITE(128540))}; invoke(t206200, NM(2379), SITE(128541), t206201, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_82055}; invoke(t206198, NM(2379), SITE(128542), t206199, uint32_t(5)); }); });
(void)({ const Value t206202 = p_82053; ({ const Value t206203[] = {TX(3546), Value(4.9), Value(2.4), Value(0.8), I2_82055}; invoke(t206202, NM(2906), SITE(128543), t206203, uint32_t(5)); }); });
return undefined;
}
// door 125071
Value w14086(const Call& c) { (void)c;     Value D9_82871 = c[0]; 
(void)({ const Value t208844 = D9_82871; ({ const Value t208845[] = {TX(12938), Value(0.4), TX(1435), Value(0.5)}; invoke(t208844, NM(330), SITE(130246), t208845, uint32_t(4)); }); });
Value I2_82872 = TX(12942);
(void)({ const Value t208846 = D9_82871; ({ const Value t208847[] = {I2_82872, listed({Value(86.0), Value(89.0), Value(90.0)})}; invoke(t208846, NM(101), SITE(130247), t208847, uint32_t(2)); }); });
(void)({ const Value t208848 = D9_82871; ({ const Value t208849[] = {I2_82872, listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1578), Value(0.06)})})}; invoke(t208848, NM(362), SITE(130248), t208849, uint32_t(2)); }); });
(void)({ const Value t208850 = D9_82871; ({ const Value t208851[] = {I2_82872, Value(0.4), TX(1435), Value(0.6)}; invoke(t208850, NM(450), SITE(130249), t208851, uint32_t(4)); }); });
(void)({ const Value t208852 = D9_82871; ({ const Value t208853[] = {({ const Value t208854 = D9_82871; ({ const Value t208855[] = {Value(2.0), Value(10.6), Value(10.6), Value(15.6), Value(0.8)}; invoke(t208854, NM(259), SITE(130250), t208855, uint32_t(5)); }); }), TX(1435)}; invoke(t208852, NM(101), SITE(130251), t208853, uint32_t(2)); }); });
(void)({ const Value t208856 = D9_82871; ({ const Value t208857[] = {({ const Value t208858 = D9_82871; ({ const Value t208859[] = {Value(3.2), Value(11.8), Value(9.6), Value(14.2), Value(0.5)}; invoke(t208858, NM(259), SITE(130252), t208859, uint32_t(5)); }); }), TX(2318), Value(1.0), Value(1.4)}; invoke(t208856, NM(101), SITE(130253), t208857, uint32_t(4)); }); });
(void)({ const Value t208860 = D9_82871; ({ const Value t208861[] = {TX(12943), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0), Value(6.0)}; invoke(t208860, NM(101), SITE(130254), t208861, uint32_t(4)); }); });
(void)({ const Value t208862 = D9_82871; ({ const Value t208863[] = {TX(12944), Value(0.6), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.6), Value(6.0)}; invoke(t208862, NM(330), SITE(130255), t208863, uint32_t(5)); }); });
for (Walk t208864(listed({listed({Value(13.0), Value(24.2)}), listed({Value(17.6), Value(24.1)}), listed({Value(13.0), Value(26.8)}), listed({Value(17.6), Value(26.7)})})); t208864.next();) { const Value t208865 = listOf(t208864.now()); Value x_82873 = element(t208865, 0.0); Value y_82874 = element(t208865, 1.0);
(void)({ const Value t208866 = D9_82871; ({ const Value t208867[] = {({ const Value t208868 = D9_82871; ({ const Value t208869[] = {x_82873, y_82874, add(x_82873, Value(3.6)), add(y_82874, Value(2.0)), Value(0.4)}; invoke(t208868, NM(259), SITE(130256), t208869, uint32_t(5)); }); }), TX(1435), Value(0.9), Value(6.3)}; invoke(t208866, NM(101), SITE(130257), t208867, uint32_t(4)); }); });
}
(void)({ const Value t208870 = D9_82871; ({ const Value t208871[] = {TX(12945), TX(1435), Value(0.8), Value(6.3)}; invoke(t208870, NM(101), SITE(130258), t208871, uint32_t(4)); }); });
(void)({ const Value t208872 = D9_82871; ({ const Value t208873[] = {TX(12946), listed({Value(44.0), Value(47.0), Value(49.0)}), Value(1.0), Value(3.0)}; invoke(t208872, NM(101), SITE(130259), t208873, uint32_t(4)); }); });
(void)({ const Value t208874 = D9_82871; ({ const Value t208875[] = {TX(12946), Value(0.4), TX(1435), Value(0.6), Value(3.0)}; invoke(t208874, NM(450), SITE(130260), t208875, uint32_t(5)); }); });
(void)({ const Value t208876 = D9_82871; ({ const Value t208877[] = {({ const Value t208878 = D9_82871; ({ const Value t208879[] = {Value(10.0), Value(40.0), Value(5.0)}; invoke(t208878, NM(40), SITE(130261), t208879, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(3.4)}; invoke(t208876, NM(101), SITE(130262), t208877, uint32_t(4)); }); });
return undefined;
}
// function 125281
Value w14097(const Call& c) { (void)c;   Box* u_82911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t209110 = listOf(c[0]); Value a2_82912 = element(t209110, 0.0); Value b_82913 = element(t209110, 1.0); 
return listed({add(u_82911->v, a2_82912), add(Value(((-28.0) - ((num(u_82911->v) - 46.0) * 0.12))), b_82913)});
}
// box8 126762
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value p_83464 = c[0]; Value t_83465 = c[1]; Value t210596 = c[2]; if (t210596.undef()) t210596 = Value(object()); Value s2_83466 = t210596; 
(void)({ const Value t210597 = p_83464; ({ const Value t210598[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t210599 = p_83464; ({ const Value t210600[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(13106)}), listed({Value(1.0), G.CARD_3707})}; invoke(t210599, NM(362), SITE(131407), t210600, uint32_t(6)); }); })}; invoke(t210597, NM(313), SITE(131408), t210598, uint32_t(5)); }); });
(void)({ const Value t210601 = p_83464; ({ const Value t210602[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_3707, Value(0.018)}; invoke(t210601, NM(330), SITE(131409), t210602, uint32_t(3)); }); });
(void)({ const Value t210603 = p_83464; ({ const Value t210604[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_3707, Value(0.018)}; invoke(t210603, NM(330), SITE(131410), t210604, uint32_t(3)); }); });
(void)({ const Value t210605 = p_83464; ({ const Value t210606[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(13107), Value(0.0)}; invoke(t210605, NM(313), SITE(131411), t210606, uint32_t(6)); }); });
Value l_83467 = ({ const Value t210607 = t_83465; ({ const Value t210608[] = {TX(502)}; invoke(t210607, NM(45), SITE(131412), t210608, uint32_t(1)); }); });
(void)({ const Value t210609 = l_83467; ({ const Value t210610[] = {Value(function(w14311, "", 2, {p_83464, l_83467}, 2))}; invoke(t210609, NM(12), SITE(131413), t210610, uint32_t(1)); }); });
return undefined;
}
// still 127211
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value x_83644 = c[0]; Value V3_83645 = c[1]; Value P14_83646 = c[2]; Value s2_83647 = c[3]; 
const Value t211024 = V3_83645; needObject(t211024); Value k_83648 = get(t211024, NM(88), SITE(131653)); Value X_83649 = get(t211024, NM(300), SITE(131654)); Value g_83650 = get(t211024, NM(33), SITE(131655)); Value w_83651 = get(t211024, NM(32), SITE(131656)); Value h4_83652 = get(t211024, NM(103), SITE(131657)); Value B8_83653 = get(V3_83645, NM(808), SITE(131658)); Value R3_83654 = ({ const Value t211025[] = {Value(37.0)}; call(G.rng_3768, undefined, t211025, uint32_t(1)); }); Value p_83655 = ({ const Value t211026[] = {x_83644, k_83648}; construct(G.Pen4_3702, t211026, uint32_t(2)); }); double L2_83656 = (num(w_83651) / num(k_83648));
Value G14_83657 = ({ const Value t211027 = x_83644; ({ const Value t211028[] = {Value(0.0), Value(0.0), Value(0.0), B8_83653}; invoke(t211027, NM(66), SITE(131659), t211028, uint32_t(4)); }); });
(void)({ const Value t211029 = G14_83657; ({ const Value t211030[] = {Value(0.0), TX(13207)}; invoke(t211029, NM(68), SITE(131660), t211030, uint32_t(2)); }); });
(void)({ const Value t211031 = G14_83657; ({ const Value t211032[] = {Value(1.0), TX(13208)}; invoke(t211031, NM(68), SITE(131661), t211032, uint32_t(2)); }); });
(void)({ const Value t211033 = G14_83657; set(x_83644, NM(49), t211033, SITE(131662)); t211033; });
(void)({ const Value t211034 = x_83644; ({ const Value t211035[] = {Value(0.0), Value(0.0), w_83651, B8_83653}; invoke(t211034, NM(73), SITE(131663), t211035, uint32_t(4)); }); });
(void)({ const Value t211036 = p_83655; ({ const Value t211037[] = {Value(0.0), B8_83653, Value(function(w14380, "", 1, {Value(L2_83656), R3_83654}, 2))}; invoke(t211036, NM(6), SITE(131664), t211037, uint32_t(3)); }); });
(void)(G14_83657 = ({ const Value t211038 = x_83644; ({ const Value t211039[] = {Value(0.0), B8_83653, Value(0.0), g_83650}; invoke(t211038, NM(66), SITE(131665), t211039, uint32_t(4)); }); }));
(void)({ const Value t211040 = G14_83657; ({ const Value t211041[] = {Value(0.0), TX(13209)}; invoke(t211040, NM(68), SITE(131666), t211041, uint32_t(2)); }); });
(void)({ const Value t211042 = G14_83657; ({ const Value t211043[] = {Value(1.0), TX(13210)}; invoke(t211042, NM(68), SITE(131667), t211043, uint32_t(2)); }); });
(void)({ const Value t211044 = G14_83657; set(x_83644, NM(49), t211044, SITE(131668)); t211044; });
(void)({ const Value t211045 = x_83644; ({ const Value t211046[] = {Value(0.0), B8_83653, w_83651, Value((num(h4_83652) - num(B8_83653)))}; invoke(t211045, NM(73), SITE(131669), t211046, uint32_t(4)); }); });
{ double n3_83665 = 0.0;
for (; (n3_83665 < (L2_83656 * 110.0)); (n3_83665 = (n3_83665 + 1.0))) {
{
(void)({ const Value t211048 = (less(call(R3_83654, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(13211) : TX(13212)); set(x_83644, NM(49), t211048, SITE(131670)); t211048; });
(void)({ const Value t211049 = x_83644; ({ const Value t211050[] = {Value((num(call(R3_83654, undefined, nullptr, uint32_t(0))) * num(w_83651))), add(B8_83653, Value(({ Value t211051 = call(R3_83654, undefined, nullptr, uint32_t(0)); (num(t211051) * (num(h4_83652) - num(B8_83653))); }))), Value(2.0), Value(1.4)}; invoke(t211049, NM(73), SITE(131671), t211050, uint32_t(4)); }); });
}
} }
(void)({ const Value t211052 = TX(13213); set(x_83644, NM(146), t211052, SITE(131672)); t211052; });
for (Walk t211053(listed({Value(0.2), Value(0.04)})); t211053.next();) { Value y_83666 = t211053.now();
{
(void)({ const double t211054 = (0.1 * num(k_83648)); set(x_83644, NM(147), Value(t211054), SITE(131673)); t211054; });
(void)({ const Value t211055 = x_83644; invoke(t211055, NM(148), SITE(131674), nullptr, uint32_t(0)); });
(void)({ const Value t211056 = x_83644; ({ const Value t211057[] = {Value(0.0), Value((num(g_83650) - (num(y_83666) * num(k_83648))))}; invoke(t211056, NM(149), SITE(131675), t211057, uint32_t(2)); }); });
(void)({ const Value t211058 = x_83644; ({ const Value t211059[] = {({ const Value t211060[] = {Value((num(get(P14_83646, NM(454), SITE(131676))) - 0.5))}; call(X_83649, undefined, t211060, uint32_t(1)); }), Value((num(g_83650) - (num(y_83666) * num(k_83648))))}; invoke(t211058, NM(62), SITE(131677), t211059, uint32_t(2)); }); });
(void)({ const Value t211061 = x_83644; invoke(t211061, NM(150), SITE(131678), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// x0 128441
Value w14477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t211971 = ({ Value t211969 = ({ Value t211968 = get(self, NM(646), SITE(132268)); add(t211968, get(self, NM(363), SITE(132269))); }); add(t211969, (truthy(get(self, NM(1961), SITE(132272))) ? get(get(self, NM(1961), SITE(132270)), NM(1428), SITE(132271)) : Value(0.0))); }); (num(t211971) - num((truthy(get(get(self, NM(2849), SITE(132280)), NM(745), SITE(132281))) ? ({ const Value t211970[] = {get(get(self, NM(2849), SITE(132273)), NM(574), SITE(132274)), get(get(self, NM(2849), SITE(132275)), NM(646), SITE(132276)), get(self, NM(980), SITE(132277))}; call(G.mix13_3805, undefined, t211970, uint32_t(3)); }) : get(get(self, NM(2849), SITE(132278)), NM(646), SITE(132279))))); }));
}
// gone2 129227
Value f14531(double r_84451, double n3_84452, Value c2_84424) { 
return ({ const Value t213614 = ({ const Value t213613 = ({ const Value t213612 = ({ const Value t213611 = ({ const Value t213610 = c2_84424; !truthy(t213610) ? t213610 : Value(less(get(c2_84424, NM(1135), SITE(133574)), Value(0.75), 1)); }); !truthy(t213611) ? t213611 : Value((n3_84452 == 4.0)); }); !truthy(t213612) ? t213612 : Value((r_84451 > 0.0)); }); !truthy(t213613) ? t213613 : Value((r_84451 < 4.0)); }); !truthy(t213614) ? t213614 : get(c2_84424, NM(2653), SITE(133575)); });
}
// car 129370
Value w14534(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84497 = c[0]; Value v_84498 = c[1]; Value look7_84499 = c[2]; 
if (!truthy(get(self, NM(2849), SITE(133655)))) {
return undefined;
}
Value g_84500 = get(self, NM(2849), SITE(133656)); Value k_84501 = get(v_84498, NM(88), SITE(133657)); Value p_84502 = get(self, NM(2268), SITE(133658)); Value c2_84503 = get(self, NM(2003), SITE(133659)); bool on13_84504 = less(get(self, NM(537), SITE(133660)), Value(0.0), 1); Value ox_84505 = ({ const Value t213710 = v_84498; ({ const Value t213711[] = {get(self, NM(442), SITE(133661))}; invoke(t213710, NM(300), SITE(133662), t213711, uint32_t(1)); }); }); Value y_84506 = get(v_84498, NM(33), SITE(133663)); Value t_84507 = get(self, NM(916), SITE(133664)); Value o_84508 = get(self, NM(2159), SITE(133665));
(void)({ const Value t213712 = x_84497; invoke(t213712, NM(54), SITE(133666), nullptr, uint32_t(0)); });
if (on13_84504) {
{
if (less(get(p_84502, NM(1067), SITE(133667)), Value(0.002), 1)) {
(void)f14535(Value(0.0), Value((-num(get(p_84502, NM(1067), SITE(133668))))), x_84497, ox_84505, k_84501, y_84506);
}
if (less(get(p_84502, NM(123), SITE(133669)), Value(0.002), 1)) {
(void)({ Value t213714 = ({ Value t213713 = get(g_84500, NM(473), SITE(133670)); add(t213713, Value((num(get(g_84500, NM(2853), SITE(133671))) * 0.3))); }); f14535(t213714, get(p_84502, NM(123), SITE(133672)), x_84497, ox_84505, k_84501, y_84506); });
}
if (truthy(({ const Value t213715 = get(self, NM(1961), SITE(133673)); !truthy(t213715) ? t213715 : get(get(self, NM(1961), SITE(133674)), NM(104), SITE(133675)); }))) {
(void)({ Value t213716 = get(g_84500, NM(473), SITE(133676)); f14535(t213716, Value((num(get(get(self, NM(1961), SITE(133677)), NM(104), SITE(133678))) * 0.13)), x_84497, ox_84505, k_84501, y_84506); });
}
if (truthy(({ const Value t213717 = c2_84503; !truthy(t213717) ? t213717 : get(c2_84503, NM(2692), SITE(133679)); }))) {
{
(void)({ const Value t213718 = x_84497; ({ const Value t213719[] = {Value(0.0), y_84506}; invoke(t213718, NM(120), SITE(133680), t213719, uint32_t(2)); }); });
(void)({ const Value t213720 = x_84497; ({ const Value t213721[] = {Value(1.0), ({ const Value t213722[] = {Value(1.0), Value(0.42), get(c2_84503, NM(2692), SITE(133681))}; call(G.mix13_3805, undefined, t213722, uint32_t(3)); })}; invoke(t213720, NM(122), SITE(133682), t213721, uint32_t(2)); }); });
(void)({ const Value t213723 = x_84497; ({ const Value t213724[] = {Value(0.0), Value((-num(y_84506)))}; invoke(t213723, NM(120), SITE(133683), t213724, uint32_t(2)); }); });
}
}
}
}
double small9_84510 = ((((std::fabs(num(get(p_84502, NM(2078), SITE(133686)))) * num(k_84501)) < 0.35) && (std::fabs(num(get(p_84502, NM(2078), SITE(133687)))) > 0.0001)) ? (Jsign(num(get(p_84502, NM(2078), SITE(133684)))) * 0.35) : ((num(get(p_84502, NM(2078), SITE(133685))) * num(k_84501)) * 0.5)); double dy_84511 = (on13_84504 ? ((num(({ Value t213727 = ({ Value t213725 = get(p_84502, NM(3173), SITE(133688)); add(t213725, get(p_84502, NM(796), SITE(133689))); }); add(t213727, ({ const Value t213726 = get(self, NM(3239), SITE(133690)); truthy(t213726) ? t213726 : Value(0.0); })); })) * num(k_84501)) + small9_84510) : 0.0);
(void)({ const double t213729 = (truthy(get(self, NM(1939), SITE(133696))) ? (truthy(get(get(self, NM(1939), SITE(133694)), NM(6), SITE(133695))) ? (num(lengthOf(get(({ Value t213728 = G.ART_1142; element(t213728, get(self, NM(302), SITE(133691))); }), NM(683), SITE(133692)), SITE(133693))) - 1.0) : 0.0) : (-1.0)); set(o_84508, NM(106), Value(t213729), SITE(133697)); t213729; });
(void)({ const double t213731 = (truthy(({ const Value t213730 = get(self, NM(1939), SITE(133699)); !truthy(t213730) ? t213730 : Value(on13_84504); })) ? (num(get(p_84502, NM(3174), SITE(133698))) * 0.5) : 0.0); set(o_84508, NM(1094), Value(t213731), SITE(133700)); t213731; });
(void)({ const Value t213737 = (!on13_84504 ? Value(0.0) : (truthy(c2_84503) ? Value((num(get(p_84502, NM(323), SITE(133701))) * 0.5)) : ({ Value t213736 = ({ Value t213733 = get(p_84502, NM(323), SITE(133702)); add(t213733, Value(({ Value t213732 = get(p_84502, NM(2078), SITE(133703)); (num(t213732) / num(get(self, NM(1095), SITE(133704)))); }))); }); add(t213736, Value((truthy(get(self, NM(1939), SITE(133709))) ? ({ double t213735 = ({ double t213734 = (truthy(get(get(self, NM(1939), SITE(133705)), NM(6), SITE(133706))) ? (-1.0) : 1.0); (t213734 * num(get(p_84502, NM(3174), SITE(133707)))); }); (t213735 / num(get(self, NM(1095), SITE(133708)))); }) : 0.0))); }))); set(o_84508, NM(323), t213737, SITE(133710)); t213737; });
(void)({ const Value t213738 = get(p_84502, NM(652), SITE(133711)); set(o_84508, NM(652), t213738, SITE(133712)); t213738; });
(void)({ const Value t213739 = get(p_84502, NM(586), SITE(133713)); set(o_84508, NM(1100), t213739, SITE(133714)); t213739; });
(void)({ const Value t213740 = get(self, NM(1099), SITE(133715)); set(o_84508, NM(1099), t213740, SITE(133716)); t213740; });
if (less(get(self, NM(1099), SITE(133717)), Value(0.0), 1)) {
(void)({ const Value t213741 = o_84508; const Value t213743 = get(t213741, NM(323), SITE(133718)); const double t213744 = (num(t213743) - 0.055); set(t213741, NM(323), Value(t213744), SITE(133719)); t213744; });
}
(void)({ const Value t213745 = get(p_84502, NM(1080), SITE(133720)); set(o_84508, NM(1080), t213745, SITE(133721)); t213745; });
(void)({ const bool t213746 = less(get(t_84507, NM(647), SITE(133722)), Value(0.05), 1); set(o_84508, NM(647), Value(t213746), SITE(133723)); t213746; });
if (equal(get(self, NM(9), SITE(133724)), TX(6681))) {
{
(void)({ const Value t213747 = get(p_84502, NM(904), SITE(133725)); set(o_84508, NM(904), t213747, SITE(133726)); t213747; });
(void)({ const Value t213750 = (truthy(c2_84503) ? Value(0.0) : ({ const Value t213748[] = {Value(((num(({ const Value t213749 = get(t_84507, NM(28), SITE(133727)); truthy(t213749) ? t213749 : Value(0.0); })) / 700.0) - 0.3))}; call(G.clamp18_3804, undefined, t213748, uint32_t(1)); })); set(o_84508, NM(644), t213750, SITE(133728)); t213750; });
(void)({ const Value t213751 = get(self, NM(980), SITE(133729)); set(o_84508, NM(980), t213751, SITE(133730)); t213751; });
}
}
(void)({ const Value t213753 = ({ const Value t213752[] = {get(self, NM(886), SITE(133731))}; call(G.worn_1101, undefined, t213752, uint32_t(1)); }); set(o_84508, NM(393), t213753, SITE(133732)); t213753; });
(void)({ const Value t213754 = null; set(o_84508, NM(408), t213754, SITE(133733)); t213754; });
if (truthy(look7_84499)) {
(void)({ const Value t213755 = global(NM(2), SITE(133734)); ({ const Value t213756[] = {o_84508, look7_84499}; invoke(t213755, NM(542), SITE(133735), t213756, uint32_t(2)); }); });
}
if (({ Value t213757 = get(o_84508, NM(574), SITE(133736)); !equal(t213757, ({ 0.0; undefined; })); })) {
{
Value w_84514 = ({ const Value t213758 = get(o_84508, NM(1104), SITE(133737)); truthy(t213758) ? t213758 : Value(0.0); });
(void)({ const Value t213759 = (truthy(get(self, NM(1962), SITE(133739))) ? w_84514 : get(o_84508, NM(574), SITE(133738))); set(o_84508, NM(1103), t213759, SITE(133740)); t213759; });
if (equal(get(self, NM(1962), SITE(133741)), Value(1.0))) {
(void)({ const Value t213760 = get(o_84508, NM(574), SITE(133742)); set(o_84508, NM(1104), t213760, SITE(133743)); t213760; });
}
}
}
(void)({ const Value t213763 = (truthy(get(o_84508, NM(408), SITE(133749))) ? ({ const Value t213761 = o_84508; ({ const Value t213762[] = {get(get(o_84508, NM(393), SITE(133744)), NM(127), SITE(133745))}; invoke(t213761, NM(408), SITE(133746), t213762, uint32_t(1)); }); }) : get(get(o_84508, NM(393), SITE(133747)), NM(127), SITE(133748))); set(self, NM(999), t213763, SITE(133750)); t213763; });
(void)({ const Value t213764 = get(o_84508, NM(408), SITE(133751)); set(self, NM(408), t213764, SITE(133752)); t213764; });
(void)({ const Value t213766 = ({ const Value t213765 = look7_84499; !truthy(t213765) ? t213765 : get(look7_84499, NM(92), SITE(133753)); }); set(self, NM(3238), t213766, SITE(133754)); t213766; });
if (truthy(get(self, NM(384), SITE(133755)))) {
{
Value q2_84515 = get(self, NM(384), SITE(133756));
(void)({ const bool t213767 = less(get(q2_84515, NM(647), SITE(133757)), Value(0.05), 1); set(o_84508, NM(647), Value(t213767), SITE(133758)); t213767; });
(void)({ const bool t213768 = (less(get(q2_84515, NM(565), SITE(133759)), Value(0.05), 1) || less(get(q2_84515, NM(543), SITE(133760)), Value(0.05), 1)); set(o_84508, NM(26), Value(t213768), SITE(133761)); t213768; });
}
}
if (((((!truthy(c2_84503) || less(get(c2_84503, NM(101), SITE(133762)), Value(0.02), 0)) || equal(get(self, NM(9), SITE(133763)), TX(1239))) || equal(get(self, NM(9), SITE(133764)), TX(6681))) || equal(get(self, NM(9), SITE(133765)), TX(3597)))) {
{
Value out7_84516 = ({ Value t213769 = G.OUT2_3879; element(t213769, get(self, NM(886), SITE(133766))); });
if (truthy(({ const Value t213771 = out7_84516; !truthy(t213771) ? t213771 : Value(!truthy(({ const Value t213770 = look7_84499; !truthy(t213770) ? t213770 : Value(isIn(TX(13250), look7_84499)); }))); }))) {
(void)({ const Value t213772 = self; ({ const Value t213773[] = {x_84497, out7_84516, ox_84505, Value((num(y_84506) - dy_84511)), k_84501, o_84508}; invoke(t213772, NM(3240), SITE(133767), t213773, uint32_t(6)); }); });
}
(void)({ Value t213774 = get(self, NM(302), SITE(133768)); f1568(x_84497, t213774, ox_84505, Value((num(y_84506) - dy_84511)), k_84501, o_84508); });
}
} else {
(void)({ const Value t213775 = self; ({ const Value t213776[] = {x_84497, ox_84505, y_84506, k_84501, c2_84503, o_84508}; invoke(t213775, NM(1420), SITE(133769), t213776, uint32_t(6)); }); });
}
(void)({ const Value t213777 = x_84497; invoke(t213777, NM(61), SITE(133770), nullptr, uint32_t(0)); });
if (on13_84504) {
{
(void)({ const Value t213778 = x_84497; invoke(t213778, NM(54), SITE(133771), nullptr, uint32_t(0)); });
(void)({ const Value t213779 = self; ({ const Value t213780[] = {x_84497, v_84498, ox_84505, y_84506, k_84501}; invoke(t213779, NM(3241), SITE(133772), t213780, uint32_t(5)); }); });
(void)({ const Value t213781 = x_84497; invoke(t213781, NM(61), SITE(133773), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// thick 129719
double f14555(Value i_84711, Value n3_84705) { 
return (0.022 + ({ double t214224 = (0.05 * Jmin(1.0, (num(i_84711) / 3.0))); (t214224 * Jmin(1.0, ((((num(n3_84705) - 1.0) - num(i_84711)) / 1.5) + 0.4))); }));
}
// clamp20 130823
Value w14627(const Call& c) { (void)c;     Value x_85322 = c[0]; Value t215735 = c[1]; if (t215735.undef()) t215735 = Value(0.0); Value a2_85323 = t215735; Value t215736 = c[2]; if (t215736.undef()) t215736 = Value(1.0); Value b_85324 = t215736; 
return (less(x_85322, a2_85323, 0) ? a2_85323 : (less(x_85322, b_85324, 1) ? b_85324 : x_85322));
}
// clocks 130945
Value w14644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_85365 = c[0]; 
Value i_85366 = get(self, NM(907), SITE(135649)); Value k_85367 = ({ const Value t215862[] = {box10_85365}; call(G.scaleOf_3899, undefined, t215862, uint32_t(1)); }); Value m3_85368 = ({ const Value t215863[] = {i_85366, box10_85365, k_85367}; call(G.aside3_3664, undefined, t215863, uint32_t(3)); }); Value D9_85369 = ({ const Value t215864[] = {i_85366, get(element(G.ENDS_3539, i_85366), NM(3149), SITE(135650))}; call(G.chief_3627, undefined, t215864, uint32_t(2)); }); Value l_85370 = ({ const Value t215866 = ({ const Value t215865[] = {i_85366}; call(G.reach3_3625, undefined, t215865, uint32_t(1)); }); truthy(t215866) ? t215866 : listed({get(D9_85369, NM(0), SITE(135651)), get(D9_85369, NM(0), SITE(135652))}); });
return listed({Value(f14645(({ Value t215868 = element(l_85370, 0.0); Jmin(num(t215868), ({ Value t215867 = get(D9_85369, NM(0), SITE(135653)); (num(t215867) - num(get(D9_85369, NM(313), SITE(135654)))); })); }), box10_85365, m3_85368, k_85367)), Value(f14645(({ Value t215870 = element(l_85370, 1.0); Jmax(num(t215870), num(({ Value t215869 = get(D9_85369, NM(0), SITE(135655)); add(t215869, get(D9_85369, NM(313), SITE(135656))); }))); }), box10_85365, m3_85368, k_85367))});
}
// close3 131090
Value w14661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t216129 = false; set(self, NM(2017), Value(t216129), SITE(135960)); t216129; });
(void)({ Value t216131; t216131 = ({ const Value t216132 = get(self, NM(1449), SITE(135961)); if (t216132.none()) goto L216130; invoke(t216132, NM(85), SITE(135962), nullptr, uint32_t(0)); }); L216130: t216131; });
(void)({ const Value t216133 = null; set(self, NM(1449), t216133, SITE(135963)); t216133; });
(void)({ const Value t216134 = null; set(self, NM(96), t216134, SITE(135964)); t216134; });
return undefined;
}
// function 131383
Value w14676(const Call& c) { (void)c;   const Value ride4_85517 = c.fn->held_()[0];  Value u_85570 = c[0]; Value v2_85571 = c[1]; 
return Value(((truthy(get(ride4_85517, NM(422), SITE(136554))) ? less(u_85570, Value(0.21), 0) : less(v2_85571, Value(0.8), 1)) ? 0.7 : 0.84));
}
// refresh 132006
Value w14778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value car3_85827 = ({ const Value t217442 = self; invoke(t217442, NM(907), SITE(137363), nullptr, uint32_t(0)); });
if (!truthy(get(self, NM(766), SITE(137364)))) {
(void)({ const Value t217443 = get(self, NM(596), SITE(137365)); ({ const Value t217444[] = {car3_85827, get(car3_85827, NM(1812), SITE(137366)), get(car3_85827, NM(2167), SITE(137367))}; invoke(t217443, NM(328), SITE(137368), t217444, uint32_t(3)); }); });
}
(void)({ const Value t217445 = self; invoke(t217445, NM(2431), SITE(137369), nullptr, uint32_t(0)); });
(void)({ const Value t217446 = self; invoke(t217446, NM(3313), SITE(137370), nullptr, uint32_t(0)); });
return undefined;
}
// function 132790
Value w14833(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_85979 = c.fn->held_()[0];  Value k_85997 = c[0]; 
return ({ const Value t218336 = self; ({ const Value t218337[] = {k_85997, pri_85979}; invoke(t218336, NM(1542), SITE(138171), t218337, uint32_t(2)); }); });
}
// often 132830
Value w14837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86006 = c[0]; 
(void)({ const Value t218358 = ({ const Value t218356 = get(self, NM(3330), SITE(138188)); ({ const Value t218357[] = {Value(function(w14838, "", 1, {self}, 2))}; invoke(t218356, NM(4), SITE(138189), t218357, uint32_t(1)); }); }); set(self, NM(3330), t218358, SITE(138190)); t218358; });
return ({ const Value t218364 = ({ const Value t218359 = G.FEW3_3956; ({ const Value t218360[] = {Value(function(w14839, "", 1, {self}, 2))}; invoke(t218359, NM(8), SITE(138191), t218360, uint32_t(1)); }); }); truthy(t218364) ? t218364 : Value((({ Value t218363 = get(self, NM(89), SITE(138192)); (num(t218363) - num(({ const Value t218362 = ({ Value t218361 = get(self, NM(1904), SITE(138193)); element(t218361, get(c2_86006, NM(944), SITE(138194))); }); !t218362.none() ? t218362 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 132832
Value w14839(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t218365 = listOf(c[0]); Value s2_86008 = element(t218365, 0.0); Value n3_86009 = element(t218365, 1.0); 
return Value(less(lengthOf(({ const Value t218366 = get(self, NM(3330), SITE(138196)); ({ const Value t218367[] = {Value(function(w14840, "", 1, {s2_86008, self}, 2))}; invoke(t218366, NM(4), SITE(138197), t218367, uint32_t(1)); }); }), SITE(138198)), n3_86009, 3));
}
// fetch 132938
Value w14864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_86089 = c[0]; 
if (!truthy(({ const Value t218603 = self; invoke(t218603, NM(3379), SITE(138459), nullptr, uint32_t(0)); }))) {
return ({ const Value t218604 = global(NM(1742), SITE(138460)); ({ const Value t218605[] = {null}; invoke(t218604, NM(1743), SITE(138461), t218605, uint32_t(1)); }); });
}
Value b_86090 = ({ const Value t218606 = get(self, NM(2741), SITE(138462)); ({ const Value t218607[] = {id_86089}; invoke(t218606, NM(325), SITE(138463), t218607, uint32_t(1)); }); });
if (truthy(b_86090)) {
{
(void)({ const Value t218608 = get(self, NM(2741), SITE(138464)); ({ const Value t218609[] = {id_86089}; invoke(t218608, NM(611), SITE(138465), t218609, uint32_t(1)); }); });
(void)({ const Value t218610 = get(self, NM(2741), SITE(138466)); ({ const Value t218611[] = {id_86089, b_86090}; invoke(t218610, NM(328), SITE(138467), t218611, uint32_t(2)); }); });
return b_86090;
}
}
(void)(b_86090 = ({ const Value t218618 = ({ const Value t218616 = ({ const Value t218614 = ({ const Value t218612[] = {({ const Value t218613[] = {glue({TX(13480), id_86089, TX(13481)}), TX(12621)}; construct(global(NM(3027), SITE(138469)), t218613, uint32_t(2)); })}; call(global(NM(1221), SITE(138468)), undefined, t218612, uint32_t(1)); }); ({ const Value t218615[] = {Value(function(w14865, "", 1, {}, 2))}; invoke(t218614, NM(1232), SITE(138470), t218615, uint32_t(1)); }); }); ({ const Value t218617[] = {Value(function(w14866, "", 0, {}, 2))}; invoke(t218616, NM(2310), SITE(138471), t218617, uint32_t(1)); }); }); ({ const Value t218619[] = {Value(function(w14867, "", 1, {id_86089, self}, 2))}; invoke(t218618, NM(1232), SITE(138472), t218619, uint32_t(1)); }); }));
(void)({ const Value t218620 = get(self, NM(2741), SITE(138473)); ({ const Value t218621[] = {id_86089, b_86090}; invoke(t218620, NM(328), SITE(138474), t218621, uint32_t(2)); }); });
if (less(get(get(self, NM(2741), SITE(138475)), NM(326), SITE(138476)), Value(64.0), 1)) {
(void)({ const Value t218622 = get(self, NM(2741), SITE(138477)); ({ const Value t218623[] = {get(({ const Value t218625 = ({ const Value t218624 = get(self, NM(2741), SITE(138478)); invoke(t218624, NM(557), SITE(138479), nullptr, uint32_t(0)); }); invoke(t218625, NM(609), SITE(138480), nullptr, uint32_t(0)); }), NM(610), SITE(138481))}; invoke(t218622, NM(611), SITE(138482), t218623, uint32_t(1)); }); });
}
return b_86090;
}
// function 133040
Value w14878(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_86122 = c.fn->held_()[0];  Value ok2_86123 = c[0]; Value no_86124 = c[1]; 
Value p_86125 = ({ const Value t218754 = get(self, NM(3374), SITE(138613)); ({ const Value t218755[] = {({ const Value t218756 = b_86122; ({ const Value t218757[] = {Value(0.0)}; invoke(t218756, NM(358), SITE(138614), t218757, uint32_t(1)); }); }), ok2_86123, no_86124}; invoke(t218754, NM(3396), SITE(138615), t218755, uint32_t(3)); }); });
(void)({ Value t218759; t218759 = ({ const Value t218760 = p_86125; if (t218760.none()) goto L218758; const Value t218761 = get(t218760, NM(1232), SITE(138616)); if (t218761.none()) goto L218758; ({ const Value t218762[] = {ok2_86123, no_86124}; call(t218761, t218760, t218762, uint32_t(2)); }); }); L218758: t218759; });
return undefined;
}
// function 133260
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value e_86237 = c[0]; 
return Value(({ double t219366 = ({ double t219364 = ({ Value t219361 = ({ Value t219359 = ({ const Value t219355[] = {e_86237, TX(13497)}; call(G.at9_3969, undefined, t219355, uint32_t(2)); }); add(t219359, Value(({ double t219358 = (truthy(get(e_86237, NM(1298), SITE(139043))) ? 1.0 : 0.0); (t219358 * num(({ const Value t219356 = e_86237; ({ const Value t219357[] = {TX(13493), TX(329), TX(1644)}; invoke(t219356, NM(6), SITE(139044), t219357, uint32_t(3)); }); }))); }))); }); (num(t219361) * num(({ Value t219360 = get(e_86237, NM(437), SITE(139045)); add(t219360, Value((0.6 * num(get(e_86237, NM(3414), SITE(139046)))))); }))); }); (t219364 * num(({ const Value t219362 = e_86237; ({ const Value t219363[] = {Value(90.0), Value(262.0)}; invoke(t219362, NM(510), SITE(139047), t219363, uint32_t(2)); }); }))); }); (t219366 * num(({ const Value t219365[] = {get(e_86237, NM(294), SITE(139048)), Value(13.0), Value(18.0)}; call(G.up3_3967, undefined, t219365, uint32_t(3)); }))); }));
}
// function 133290
Value w14967(const Call& c) { (void)c;     Value e_86264 = c[0]; 
return Value((({ double t219560 = ({ double t219557 = ({ Value t219554 = ({ const Value t219550 = e_86264; ({ const Value t219551[] = {TX(236), TX(7455), TX(1681), TX(320), TX(2013)}; invoke(t219550, NM(6), SITE(139137), t219551, uint32_t(5)); }); }); (num(t219554) * (truthy(({ const Value t219552 = e_86264; ({ const Value t219553[] = {TX(337)}; invoke(t219552, NM(6), SITE(139138), t219553, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219557 * num(({ const Value t219555 = e_86264; ({ const Value t219556[] = {Value((-1.0)), Value(4.0)}; invoke(t219555, NM(493), SITE(139139), t219556, uint32_t(2)); }); }))); }); (t219560 * num(add(Value(0.35), ({ const Value t219558 = e_86264; ({ const Value t219559[] = {Value(205.0), Value(335.0)}; invoke(t219558, NM(510), SITE(139140), t219559, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133331
Value w15006(const Call& c) { Globals& G = *now_; (void)c;     Value e_86303 = c[0]; 
return Value((({ Value t219781 = ({ Value t219779 = ({ const Value t219776 = e_86303; ({ const Value t219777[] = {TX(7569)}; invoke(t219776, NM(6), SITE(139250), t219777, uint32_t(1)); }); }); add(t219779, ({ const Value t219778[] = {e_86303, TX(7621)}; call(G.at9_3969, undefined, t219778, uint32_t(2)); })); }); (num(t219781) * num(({ Value t219780 = get(e_86303, NM(389), SITE(139251)); add(t219780, Value((0.5 * num(get(e_86303, NM(3414), SITE(139252)))))); }))); }) * 0.35));
}
// function 133369
Value w15040(const Call& c) { (void)c;     Value e_86337 = c[0]; 
return Value((({ double t220087 = ({ double t220084 = ({ Value t220083 = ({ const Value t220079 = e_86337; ({ const Value t220080[] = {TX(1681)}; invoke(t220079, NM(6), SITE(139374), t220080, uint32_t(1)); }); }); (num(t220083) * num(({ Value t220082 = get(e_86337, NM(3413), SITE(139375)); add(t220082, Value(({ double t220081 = (0.6 * num(get(e_86337, NM(389), SITE(139376)))); (t220081 * num(get(e_86337, NM(3415), SITE(139377)))); }))); }))); }); (t220084 * (equal(get(e_86337, NM(1789), SITE(139378)), Value(0.0)) ? 0.0 : 1.0)); }); (t220087 * num(({ const Value t220085 = e_86337; ({ const Value t220086[] = {Value(155.0), Value(245.0)}; invoke(t220085, NM(510), SITE(139379), t220086, uint32_t(2)); }); }))); }) * 0.3));
}
// function 133418
Value w15088(const Call& c) { (void)c;     Value e_86385 = c[0]; 
return Value(((equal(get(e_86385, NM(534), SITE(139542)), TX(290)) || equal(get(e_86385, NM(534), SITE(139543)), TX(1666))) ? 1.0 : (equal(get(e_86385, NM(534), SITE(139541)), TX(1421)) ? 0.5 : (equal(get(e_86385, NM(534), SITE(139540)), TX(668)) ? 0.8 : (truthy(get(e_86385, NM(534), SITE(139539))) ? 0.3 : 0.0)))));
}
// function 133420
Value w15090(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86386 = c.fn->held_()[0]; const Value b_86387 = c.fn->held_()[1]; const Value t_86388 = c.fn->held_()[2];  Value e_86389 = c[0]; 
return Value(({ double t220425 = ({ Value t220423 = ({ const Value t220421[] = {e_86389, a2_86386, b_86387, Value(0.4)}; call(G.hours_3970, undefined, t220421, uint32_t(4)); }); (num(t220423) * num(({ const Value t220422[] = {get(e_86389, NM(294), SITE(139544)), t_86388, add(t_86388, Value(5.0))}; call(G.up3_3967, undefined, t220422, uint32_t(3)); }))); }); (t220425 * (1.0 - num(({ const Value t220424[] = {Value((num(get(e_86389, NM(293), SITE(139545))) * 4.0))}; call(G.lim3_3966, undefined, t220424, uint32_t(1)); })))); }));
}
// up4 133469
Value w15121(const Call& c) { Globals& G = *now_; (void)c;     Value x_86423 = c[0]; Value a2_86424 = c[1]; Value b_86425 = c[2]; 
Value t_86426 = ({ const Value t220468[] = {Value(({ double t220469 = (num(x_86423) - num(a2_86424)); (t220469 / (num(b_86425) - num(a2_86424))); }))}; call(G.lim4_3988, undefined, t220468, uint32_t(1)); });
return Value(({ double t220470 = (num(t_86426) * num(t_86426)); (t220470 * (3.0 - (2.0 * num(t_86426)))); }));
}
// function 133570
Value w15178(const Call& c) { (void)c;     Value e_86483 = c[0]; 
return Value(({ Value t220908 = ({ Value t220905 = ({ const Value t220901 = e_86483; ({ const Value t220902[] = {TX(320), TX(253), TX(7455), TX(1681)}; invoke(t220901, NM(6), SITE(139785), t220902, uint32_t(4)); }); }); add(t220905, Value((0.5 * num(({ const Value t220903 = e_86483; ({ const Value t220904[] = {TX(236), TX(1600), TX(337)}; invoke(t220903, NM(6), SITE(139786), t220904, uint32_t(3)); }); }))))); }); (num(t220908) * num(({ const Value t220906 = e_86483; ({ const Value t220907[] = {Value((-1.0)), Value(4.0)}; invoke(t220906, NM(493), SITE(139787), t220907, uint32_t(2)); }); }))); }));
}
// function 133597
Value w15204(const Call& c) { (void)c;     Value e_86509 = c[0]; 
return Value((({ Value t221052 = ({ Value t221049 = get(e_86509, NM(437), SITE(139872)); add(t221049, get(e_86509, NM(3414), SITE(139873))); }); (num(t221052) * num(({ const Value t221050 = e_86509; ({ const Value t221051[] = {TX(13171), TX(7569), TX(320)}; invoke(t221050, NM(6), SITE(139874), t221051, uint32_t(3)); }); }))); }) * 0.9));
}
// function 133634
Value w15238(const Call& c) { (void)c;     Value e_86543 = c[0]; 
return Value((({ Value t221293 = ({ Value t221291 = ({ const Value t221287 = e_86543; ({ const Value t221288[] = {TX(337)}; invoke(t221287, NM(6), SITE(140007), t221288, uint32_t(1)); }); }); add(t221291, Value((0.8 * num(({ const Value t221289 = e_86543; ({ const Value t221290[] = {TX(13486)}; invoke(t221289, NM(6), SITE(140008), t221290, uint32_t(1)); }); }))))); }); (num(t221293) * num(({ Value t221292 = get(e_86543, NM(389), SITE(140009)); add(t221292, Value((0.4 * num(get(e_86543, NM(3414), SITE(140010)))))); }))); }) * 0.5));
}
// function 133737
Value w15273(const Call& c) { (void)c;   const Value tags_86586 = c.fn->held_()[0];  Value q2_86598 = c[0]; 
return ({ const Value t221663 = tags_86586; ({ const Value t221664[] = {q2_86598}; invoke(t221663, NM(10), SITE(140254), t221664, uint32_t(1)); }); });
}
// C3 134590
Value w15379(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87023 = c[0]; Value w_87024 = c[1]; Value t223246 = c[2]; if (t223246.undef()) t223246 = Value((-9.0)); Value d_87025 = t223246; Value t223247 = c[3]; if (t223247.undef()) t223247 = Value(object()); Value o_87026 = t223247; 
return ({ const Value t223248 = self; ({ const Value t223249[] = {k_87023, w_87024, d_87025, ({ Obj* t223250 = object(3); t223250->put(NM(1960), TX(342)); t223250->put(NM(255), Value((-0.15))); copyInto(t223250, o_87026); Value{t223250}; })}; invoke(t223248, NM(3371), SITE(141755), t223249, uint32_t(4)); }); });
}
// ring 135110
Value w15432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_87200 = c[0]; Value E2_87201 = c[1]; 
Value R3_87202 = get(c2_87200, NM(3496), SITE(142504)); double n3_87203 = std::ceil((num(R3_87202) * Jmin(3.4, num(({ Value t223960 = get(E2_87201, NM(171), SITE(142505)); add(t223960, Value((num(({ const Value t223959 = ({ Value t223955; t223955 = ({ const Value t223958 = ({ const Value t223956 = get(E2_87201, NM(107), SITE(142506)); ({ const Value t223957[] = {Value((-1.0))}; invoke(t223956, NM(6), SITE(142507), t223957, uint32_t(1)); }); }); if (t223958.none()) goto L223954; element(t223958, 0.0); }); L223954: t223955; }); truthy(t223959) ? t223959 : Value(0.0); })) * 0.55))); }))))); Value G14_87204 = ({ const Value t223961[] = {Value(n3_87203)}; construct(global(NM(624), SITE(142508)), t223961, uint32_t(1)); }); Value A3_87205 = ({ const Value t223962[] = {Value((double(i32(n3_87203) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(624), SITE(142509)), t223962, uint32_t(1)); }); Value b_87206 = ({ const Value t223963 = c2_87200; ({ const Value t223964[] = {Value(2.0), Value(n3_87203), R3_87202}; invoke(t223963, NM(3497), SITE(142510), t223964, uint32_t(3)); }); });
double sum5_87207 = 0.0;

(void)({ double t223966 = ({ double t223965 = (truthy(lengthOf(get(E2_87201, NM(107), SITE(142511)), SITE(142512))) ? 0.28 : 1.0); (t223965 * std::exp((((-6.9) * 0.012) / num(get(E2_87201, NM(171), SITE(142513)))))); }); f15433(Value(0.012), n3_87203, Value(t223966), (num(get(E2_87201, NM(171), SITE(142514))) / 6.9), 0.0, R3_87202, n3_87203, G14_87204); });
for (Walk t223967(get(E2_87201, NM(107), SITE(142515))); t223967.next();) { const Value t223968 = listOf(t223967.now()); Value at11_87220 = element(t223968, 0.0); Value k2_87221 = element(t223968, 1.0);
(void)({ double t223969 = (0.6 * num(R3_87202)); f15433(at11_87220, t223969, k2_87221, 0.05, (0.012 * num(R3_87202)), R3_87202, n3_87203, G14_87204); });
}
{ double i_87222 = 0.0;
for (; ({ double t223971 = i_87222; less(Value(t223971), lengthOf(A3_87205, SITE(142516)), 0); }); (i_87222 = (i_87222 + 1.0))) {
(void)({ double t223974 = i_87222; ({ const double t223973 = (1.0 - std::exp((({ double t223972 = ((-6.283) * num(get(E2_87201, NM(1473), SITE(142517)))); (t223972 * (1.0 - (((0.55 * i_87222) * 64.0) / n3_87203))); }) / num(R3_87202)))); put(A3_87205, Value(t223974), Value(t223973)); t223973; }); });
} }
{ double ch2_87223 = 0.0;
for (; (ch2_87223 < 2.0); (ch2_87223 = (ch2_87223 + 1.0))) {
{
Value x_87224 = ({ const Value t223976 = b_87206; ({ const Value t223977[] = {Value(ch2_87223)}; invoke(t223976, NM(3498), SITE(142518), t223977, uint32_t(1)); }); });
double y_87225 = 0.0; double z_87226 = 0.0; double r_87227 = double(i32((7919.0 * (ch2_87223 + 1.0))) | i32(0.0));
{ double i_87228 = 0.0;
for (; (i_87228 < n3_87203); (i_87228 = (i_87228 + 1.0))) {
{
(void)(r_87227 = double(i32((Jimul(r_87227, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_87229 = element(A3_87205, double(i32(i_87228) >> (u32(6.0) & 31)));
(void)(y_87225 = ({ double t223980 = y_87225; (t223980 + (num(a2_87229) * ({ double t223979 = (r_87227 / 2147483648.0); (t223979 - y_87225); }))); }));
(void)(z_87226 = ({ double t223982 = z_87226; (t223982 + (num(a2_87229) * ({ double t223981 = y_87225; (t223981 - z_87226); }))); }));
double v_87230 = ({ double t223983 = z_87226; (t223983 * num(element(G14_87204, i_87228))); });
(void)({ const double t223984 = v_87230; put(x_87224, Value(i_87228), Value(t223984)); t223984; });
(void)(sum5_87207 = (sum5_87207 + (v_87230 * v_87230)));
}
} }
}
} }
double k_87209 = (1.0 / std::sqrt((sum5_87207 / 2.0)));
{ double ch2_87231 = 0.0;
for (; (ch2_87231 < 2.0); (ch2_87231 = (ch2_87231 + 1.0))) {
{
Value x_87232 = ({ const Value t223986 = b_87206; ({ const Value t223987[] = {Value(ch2_87231)}; invoke(t223986, NM(3498), SITE(142519), t223987, uint32_t(1)); }); });
{ double i_87233 = 0.0;
for (; (i_87233 < n3_87203); (i_87233 = (i_87233 + 1.0))) {
(void)({ const Value t223989 = x_87232; const Value t223990 = Value(i_87233); const Value t223991 = element(t223989, t223990); const double t223992 = (num(t223991) * k_87209); put(t223989, t223990, Value(t223992)); t223992; });
} }
}
} }
return b_87206;
}
// endBed 135175
Value w15436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87243 = c[0]; Value s2_87244 = c[1]; 
Value b_87245 = element(get(self, NM(413), SITE(142563)), k_87243);
(void)eraseAt(get(self, NM(413), SITE(142564)), k_87243);
if (!truthy(b_87245)) {
return undefined;
}
(void)({ const bool t224038 = true; set(b_87245, NM(1993), Value(t224038), SITE(142565)); t224038; });
if (truthy(get(b_87245, NM(720), SITE(142566)))) {
{ try {
Value a2_87246 = get(get(self, NM(3374), SITE(142567)), NM(3375), SITE(142568));
(void)({ const Value t224040 = get(get(b_87245, NM(720), SITE(142569)), NM(720), SITE(142570)); ({ const Value t224041[] = {Value(0.0), a2_87246, Value((num(s2_87244) / 3.0))}; invoke(t224040, NM(3377), SITE(142571), t224041, uint32_t(3)); }); });
(void)({ const Value t224042 = get(b_87245, NM(823), SITE(142572)); ({ const Value t224043[] = {add(a2_87246, Value((num(s2_87244) * 1.6)))}; invoke(t224042, NM(921), SITE(142573), t224043, uint32_t(1)); }); });
}
 catch (Thrown& t224039) { (void)t224039; 
} }
}
return undefined;
}
// out7 135330
Value w15454(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_87342 = c[0]; 
return ({ ({ const Value t224297 = g2_87342; ({ const Value t224298[] = {get(self, NM(2012), SITE(142777))}; invoke(t224297, NM(3385), SITE(142778), t224298, uint32_t(1)); }); }); (g2_87342); });
}
// reply 135819
Value w15529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_87579 = c[0]; Value t224978 = c[1]; if (t224978.undef()) t224978 = Value(0.5); Value chance_87580 = t224978; 
Value l_87581 = ({ const Value t224979 = global(NM(2), SITE(143403)); ({ const Value t224980[] = {get(self, NM(321), SITE(143404))}; invoke(t224979, NM(557), SITE(143405), t224980, uint32_t(1)); }); });
if (((less(lengthOf(l_87581, SITE(143406)), Value(2.0), 0) || !truthy(get(get(self, NM(328), SITE(143407)), NM(2193), SITE(143408)))) || ({ Value t224983 = ({ const Value t224981 = self; invoke(t224981, NM(1282), SITE(143409), nullptr, uint32_t(0)); }); less(t224983, Value((num(chance_87580) * num(element(({ Value t224982 = G.CHANCE_4029; element(t224982, get(get(self, NM(328), SITE(143410)), NM(2193), SITE(143411))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value who4_87582 = (equal(get(self, NM(886), SITE(143412)), TX(1502)) ? TX(1648) : TX(1502)); Value c2_87583 = ({ const Value t224984 = self; ({ const Value t224985[] = {who4_87582, g_87579}; invoke(t224984, NM(896), SITE(143413), t224985, uint32_t(2)); }); });
return (truthy(c2_87583) ? ({ const Value t224986 = self; ({ const Value t224987[] = {listed({Value(0.18), c2_87583}), Value(false), who4_87582}; invoke(t224986, NM(866), SITE(143414), t224987, uint32_t(3)); }); }) : Value(false));
}
// figures 135852
Value w15539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec6_87605 = c[0]; Value kmh_87606 = c[1]; Value t225055 = c[2]; if (t225055.undef()) t225055 = Value(false); Value loud_87607 = t225055; Value t225056 = c[3]; if (t225056.undef()) t225056 = Value(false); Value calm2_87608 = t225056; 
double c2_87609 = Jround((num(sec6_87605) * 100.0)); double a2_87610 = std::floor((c2_87609 / 100.0)); double z_87611 = Jmod(c2_87609, 100.0); double v_87612 = Jround((num(kmh_87606) * num(get(G.U_106, NM(88), SITE(143472))))); Value unit2_87613 = (less(get(G.U_106, NM(88), SITE(143473)), Value(1.0), 0) ? TX(672) : TX(4722)); double h4_87614 = std::floor((v_87612 / 100.0)); Value ways2_87615 = Value(array());
Value sp_87616 = ((!(v_87612 >= 10.0) || (v_87612 >= 500.0)) ? null : (truthy(h4_87614) ? (truthy(Jmod(v_87612, 100.0)) ? listed({add(TX(536), Value(h4_87614)), add(TX(1403), Value(Jmod(v_87612, 100.0))), unit2_87613}) : listed({add(TX(536), Value(h4_87614)), TX(13620), unit2_87613})) : listed({TX(1981), add(TX(1403), Value(v_87612)), unit2_87613}))); bool t_87617 = ((a2_87610 >= 1.0) && (a2_87610 <= 60.0));
if (truthy(({ const bool t225057 = t_87617; !t225057 ? Value(t225057) : sp_87616; }))) {
(void)({ const Value t225058 = ways2_87615; ({ const Value t225059[] = {({ Arr* t225060 = array(4); t225060->push(add(TX(1444), Value(a2_87610))); t225060->push(add(TX(1405), Value(z_87611))); t225060->push(Value(0.12)); spread(t225060, sp_87616); Value{t225060}; }), ({ Arr* t225061 = array(4); t225061->push(add(TX(1444), Value(a2_87610))); t225061->push(add(TX(1403), Value(z_87611))); t225061->push(Value(0.3)); spread(t225061, sp_87616); Value{t225061}; })}; invoke(t225058, NM(5), SITE(143474), t225059, uint32_t(2)); }); });
}
if (t_87617) {
(void)({ const Value t225062 = ways2_87615; ({ const Value t225063[] = {listed({add(TX(1444), Value(a2_87610)), add(TX(1403), Value(z_87611))})}; invoke(t225062, NM(5), SITE(143475), t225063, uint32_t(1)); }); });
}
return made(SHAPE(2155), {calm2_87608, (truthy(loud_87607) ? ways2_87615 : ({ Arr* t225064 = array(2); spread(t225064, ({ const Value t225065 = ways2_87615; ({ const Value t225066[] = {Value(function(w15540, "", 1, {}, 2))}; invoke(t225065, NM(41), SITE(143476), t225066, uint32_t(1)); }); })); spread(t225064, ways2_87615); Value{t225064}; }))});
}
// function 138012
Value w15704(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_88533 = c[0]; 
(void)({ const Value t227818 = null; set(self, NM(2508), t227818, SITE(146047)); t227818; });
if (!truthy(({ const Value t227819 = m3_88533; invoke(t227819, NM(3276), SITE(146048), nullptr, uint32_t(0)); }))) {
(void)({ const Value t227820 = G.CANNOT_19; set(self, NM(3275), t227820, SITE(146049)); t227820; });
} else {
if (truthy(get(self, NM(2236), SITE(146050)))) {
(void)({ const Value t227822 = ({ const Value t227821[] = {self}; construct(get(m3_88533, NM(3278), SITE(146051)), t227821, uint32_t(1)); }); set(self, NM(1449), t227822, SITE(146052)); t227822; });
}
}
return undefined;
}
// outside 138022
Value w15706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_88535 = ({ const Value t227828 = get(self, NM(308), SITE(146058)); !truthy(t227828) ? t227828 : get(({ const Value t227827[] = {get(self, NM(308), SITE(146059))}; call(G.liveOf_1445, undefined, t227827, uint32_t(1)); }), NM(686), SITE(146060)); });
return ({ const bool t227831 = !!truthy(T4_88535); !t227831 ? Value(t227831) : ({ const Value t227830 = ({ const Value t227829 = get(T4_88535, NM(37), SITE(146061)); truthy(t227829) ? t227829 : Value(less(get(T4_88535, NM(895), SITE(146062)), Value(0.0), 1)); }); truthy(t227830) ? t227830 : get(T4_88535, NM(271), SITE(146063)); }); });
}
// function 138426
Value w15749(const Call& c) { (void)c;     Value a2_88756 = c[0]; Value b_88757 = c[1]; 
return add(a2_88756, b_88757);
}
// function 138428
Value w15750(const Call& c) { Globals& G = *now_; (void)c;   const Value x_88689 = c.fn->held_()[0]; const double n3_88753 = num(c.fn->held_()[1]); const double e_88713 = num(c.fn->held_()[2]); const double y2_88749 = num(c.fn->held_()[3]); Box* X_88754 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value W6_88751 = c.fn->held_()[5]; const double free4_88752 = num(c.fn->held_()[6]);  const Value t228611 = listOf(c[0]); Value s2_88758 = element(t228611, 0.0); Value bright2_88759 = element(t228611, 2.0); Value sign4_88760 = element(t228611, 3.0); Value k_88761 = c[1]; 
(void)({ const Value t228612 = (truthy(bright2_88759) ? get(G.C_112, NM(60), SITE(147118)) : get(G.C_112, NM(59), SITE(147119))); set(x_88689, NM(49), t228612, SITE(147120)); t228612; });
if (equal(k_88761, Value(n3_88753))) {
{
(void)({ const Value t228613 = TX(32); set(x_88689, NM(52), t228613, SITE(147121)); t228613; });
(void)({ const Value t228614 = x_88689; ({ const Value t228615[] = {s2_88758, Value(e_88713), Value(y2_88749)}; invoke(t228614, NM(53), SITE(147122), t228615, uint32_t(3)); }); });
(void)({ const Value t228616 = TX(35); set(x_88689, NM(52), t228616, SITE(147123)); t228616; });
}
} else {
{
if (truthy(({ const Value t228617 = sign4_88760; !truthy(t228617) ? t228617 : s2_88758; }))) {
(void)({ const Value t228618[] = {X_88754->v, Value(y2_88749)}; call(sign4_88760, undefined, t228618, uint32_t(2)); });
}
(void)({ const Value t228619 = x_88689; ({ const Value t228620[] = {s2_88758, ({ Value t228621 = X_88754->v; add(t228621, Value((truthy(sign4_88760) ? 16.0 : 0.0))); }), Value(y2_88749)}; invoke(t228619, NM(53), SITE(147124), t228620, uint32_t(3)); }); });
}
}
(void)(X_88754->v = ({ Value t228622 = X_88754->v; add(t228622, add(element(W6_88751, k_88761), Value((free4_88752 / n3_88753)))); }));
return undefined;
}
// movesText 139751
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value l_89009 = c[0]; 
return ({ const Value t229248 = ({ const Value t229246 = ({ const Value t229245[] = {l_89009}; call(G.added_4192, undefined, t229245, uint32_t(1)); }); ({ const Value t229247[] = {Value(function(w15864, "", 1, {}, 2))}; invoke(t229246, NM(41), SITE(147641), t229247, uint32_t(1)); }); }); ({ const Value t229249[] = {TX(2677)}; invoke(t229248, NM(42), SITE(147642), t229249, uint32_t(1)); }); });
}
// hornOf 139957
Value w15911(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89110 = c[0]; 
return (truthy(({ const Value t229403 = car3_89110; !truthy(t229403) ? t229403 : ({ const Value t229402[] = {get(car3_89110, NM(763), SITE(147768))}; call(G.hornAt_4230, undefined, t229402, uint32_t(1)); }); })) ? get(car3_89110, NM(763), SITE(147767)) : Value(0.0));
}
// text 140361
Value w15968(const Call& c) { (void)c;      
return TX(13841);
}
// function 140636
Value w16067(const Call& c) { (void)c;   const Value c2_89313 = c.fn->held_()[0];  Value x_89315 = c[0]; 
return Value(!equal(x_89315, c2_89313));
}
// no 141179
Value w16114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89478 = c[0]; Value k_89479 = c[1]; 
(void)({ const Value t230712[] = {s2_89478}; call(G.free2_4282, undefined, t230712, uint32_t(1)); });
Value g_89480 = ({ Value t230713 = get(s2_89478, NM(1825), SITE(148739)); element(t230713, num(k_89479)); });
(void)({ const Value t230714[] = {g_89480, TX(14049)}; call(G.need2_4281, undefined, t230714, uint32_t(2)); });
(void)({ const Value t230715 = get(s2_89478, NM(1825), SITE(148740)); ({ const Value t230716[] = {Value(num(k_89479)), Value(1.0)}; invoke(t230715, NM(87), SITE(148741), t230716, uint32_t(2)); }); });
if (less(get(({ Value t230717 = get(s2_89478, NM(1841), SITE(148742)); element(t230717, get(g_89480, NM(1623), SITE(148743))); }), NM(1909), SITE(148744)), Value(2.0), 1)) {
(void)({ const Value t230718 = ({ Value t230722 = get(s2_89478, NM(1841), SITE(148745)); element(t230722, get(g_89480, NM(1623), SITE(148746))); }); const Value t230720 = get(t230718, NM(1909), SITE(148747)); const Value t230721 = add(t230720, Value(1.0)); set(t230718, NM(1909), t230721, SITE(148748)); t230721; });
}
return undefined;
}
// paid 142299
Value w16184(const Call& c) { (void)c;     Value q2_89621 = c[0]; Value s2_89622 = c[1]; 
Value l_89623 = ({ const Value t230998 = ({ const Value t230996 = ({ const Value t230995 = get(q2_89621, NM(1882), SITE(149050)); truthy(t230995) ? t230995 : Value(array()); }); ({ const Value t230997[] = {global(NM(615), SITE(149051))}; invoke(t230996, NM(4), SITE(149052), t230997, uint32_t(1)); }); }); ({ const Value t230999[] = {Value(function(w16185, "", 1, {q2_89621, s2_89622}, 2))}; invoke(t230998, NM(41), SITE(149053), t230999, uint32_t(1)); }); });
return (less(lengthOf(l_89623, SITE(149056)), Value(1.0), 1) ? glue({element(l_89623, 0.0), TX(14122), ({ const Value t231002 = ({ const Value t231000 = l_89623; ({ const Value t231001[] = {Value(1.0)}; invoke(t231000, NM(358), SITE(149054), t231001, uint32_t(1)); }); }); ({ const Value t231003[] = {TX(2677)}; invoke(t231002, NM(42), SITE(149055), t231003, uint32_t(1)); }); }), TX(14123)}) : TX(26));
}
// function 142316
Value w16201(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89625 = c.fn->held_()[0];  Value c2_89652 = c[0]; 
return Value(((equal(({ Value t231138; t231138 = ({ const Value t231139 = get(c2_89652, NM(1804), SITE(149226)); if (t231139.none()) goto L231137; get(t231139, NM(286), SITE(149227)); }); L231137: t231138; }), TX(2562)) && !truthy(get(get(c2_89652, NM(1804), SITE(149228)), NM(37), SITE(149229)))) && ({ Value t231141 = get(c2_89652, NM(901), SITE(149230)); less(t231141, ({ const Value t231140[] = {s2_89625}; call(G.stamp2_4217, undefined, t231140, uint32_t(1)); }), 2); })));
}
// function 142410
Value w16257(const Call& c) { (void)c;   const Value c2_89762 = c.fn->held_()[0]; const Value k_89763 = c.fn->held_()[1];  Value j_89777 = c[0]; 
return Value((((((((!(equal(j_89777, TX(2964)) && (less(get(c2_89762, NM(1780), SITE(149925)), Value(75.0), 1) || less(get(c2_89762, NM(1780), SITE(149926)), Value(0.0), 2))) && !(equal(j_89777, TX(2955)) && less(get(c2_89762, NM(1780), SITE(149927)), Value(90.0), 1))) && !truthy(({ const bool t231868 = equal(j_89777, TX(2954)); !t231868 ? Value(t231868) : ({ const bool t231867 = (less(get(c2_89762, NM(1780), SITE(149928)), Value(45.0), 1) || less(get(k_89763, NM(1878), SITE(149929)), Value(100000.0), 1)); t231867 ? Value(t231867) : get(c2_89762, NM(502), SITE(149930)); }); }))) && !truthy(({ const Value t231871 = get(c2_89762, NM(1866), SITE(149931)); !truthy(t231871) ? t231871 : ({ const Value t231869 = listed({TX(2964), TX(2955)}); ({ const Value t231870[] = {j_89777}; invoke(t231869, NM(401), SITE(149932), t231870, uint32_t(1)); }); }); }))) && !truthy(({ const Value t231874 = get(c2_89762, NM(518), SITE(149933)); !truthy(t231874) ? t231874 : ({ const Value t231872 = listed({TX(2964), TX(2955)}); ({ const Value t231873[] = {j_89777}; invoke(t231872, NM(401), SITE(149934), t231873, uint32_t(1)); }); }); }))) && !(equal(j_89777, TX(387)) && less(get(c2_89762, NM(1800), SITE(149935)), Value(80.0), 1))) && !(equal(j_89777, TX(2548)) && less(get(c2_89762, NM(1808), SITE(149936)), Value(75.0), 1))) && !(equal(j_89777, TX(2546)) && less(get(c2_89762, NM(1810), SITE(149937)), Value(75.0), 1))));
}
// function 144690
Value w16587(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_90503 = c.fn->held_()[0]; const Value R3_90508 = c.fn->held_()[1]; const double deck3_90506 = num(c.fn->held_()[2]);  Value p2_90510 = c[0]; 
if (!truthy(near11_90503)) {
{
(void)({ const Value t233836 = p2_90510; ({ const Value t233837[] = {Value(0.04), Value(0.14), Value(function(w16588, "", 1, {R3_90508, Value(deck3_90506)}, 2))}; invoke(t233836, NM(546), SITE(151944), t233837, uint32_t(3)); }); });
(void)({ const Value t233838 = p2_90510; ({ const Value t233839[] = {Value((-num(R3_90508))), Value(((deck3_90506 - G.DECK3_4426) + 0.03)), Value((2.0 * num(R3_90508))), Value((G.DECK3_4426 - 0.03)), TX(14692)}; invoke(t233838, NM(313), SITE(151945), t233839, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t233840[] = {p2_90510, R3_90508, Value(deck3_90506), Value(1.0)}; call(G.posts2_4454, undefined, t233840, uint32_t(4)); });
for (Walk t233841(listed({Value((-1.0)), Value(1.0)})); t233841.next();) { Value d_90512 = t233841.now();
(void)({ const Value t233842 = p2_90510; ({ const Value t233843[] = {Value(((num(d_90512) * (num(R3_90508) - 0.02)) - 0.07)), Value(((deck3_90506 - G.DECK3_4426) - 0.02)), Value(0.14), Value(0.13), TX(14683)}; invoke(t233842, NM(313), SITE(151946), t233843, uint32_t(5)); }); });
}
(void)({ const Value t233844 = p2_90510; ({ const Value t233845[] = {Value((-num(R3_90508))), Value((deck3_90506 - G.DECK3_4426)), Value((2.0 * num(R3_90508))), Value(G.DECK3_4426), ({ const Value t233846 = p2_90510; ({ const Value t233847[] = {Value(0.0), Value((deck3_90506 - G.DECK3_4426)), Value(0.0), Value(deck3_90506), listed({Value(0.0), TX(14693)}), listed({Value(0.75), TX(14694)}), listed({Value(1.0), TX(14695)})}; invoke(t233846, NM(362), SITE(151947), t233847, uint32_t(7)); }); })}; invoke(t233844, NM(313), SITE(151948), t233845, uint32_t(5)); }); });
(void)({ const Value t233848 = p2_90510; ({ const Value t233849[] = {listed({listed({Value(((-num(R3_90508)) + 0.02)), Value((deck3_90506 - 0.012))}), listed({Value((num(R3_90508) - 0.02)), Value((deck3_90506 - 0.012))})}), TX(14696), Value(0.008)}; invoke(t233848, NM(330), SITE(151949), t233849, uint32_t(3)); }); });
{ double n3_90513 = 0.0;
for (; (n3_90513 < 5.0); (n3_90513 = (n3_90513 + 1.0))) {
(void)({ const Value t233851 = p2_90510; ({ const Value t233852[] = {Value((({ double t233854 = ((-num(R3_90508)) + 0.5); (t233854 + (({ double t233853 = n3_90513; (t233853 * ((2.0 * num(R3_90508)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck3_90506 - 0.1)), Value(0.04), Value(0.03), TX(14697), Value(0.0)}; invoke(t233851, NM(313), SITE(151950), t233852, uint32_t(6)); }); });
} }
(void)({ const Value t233855 = p2_90510; ({ const Value t233856[] = {Value(((-num(R3_90508)) - 0.02)), Value((deck3_90506 - 0.02)), Value(0.05), Value(0.09), TX(3690)}; invoke(t233855, NM(313), SITE(151951), t233856, uint32_t(5)); }); });
(void)({ const Value t233857 = p2_90510; ({ const Value t233858[] = {Value((num(R3_90508) - 0.03)), Value((deck3_90506 - 0.02)), Value(0.05), Value(0.13), TX(3690)}; invoke(t233857, NM(313), SITE(151952), t233858, uint32_t(5)); }); });
return undefined;
}
// function 144809
Value w16606(const Call& c) { (void)c;   const Value o_90559 = c.fn->held_()[0];  Value p2_90562 = c[0]; 
(void)({ const Value t233979 = p2_90562; ({ const Value t233980[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(5778), Value(0.014)}; invoke(t233979, NM(330), SITE(152049), t233980, uint32_t(3)); }); });
(void)({ const Value t233981 = p2_90562; ({ const Value t233982[] = {TX(14703), TX(14704)}; invoke(t233981, NM(285), SITE(152050), t233982, uint32_t(2)); }); });
(void)({ const Value t233983 = p2_90562; ({ const Value t233984[] = {TX(14705), (less(o_90559, Value(0.1), 1) ? TX(14706) : TX(14558))}; invoke(t233983, NM(285), SITE(152051), t233984, uint32_t(2)); }); });
if (less(o_90559, Value(0.1), 1)) {
{
(void)({ const Value t233985 = p2_90562; ({ const Value t233986[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_90559))), Value(0.5)}; invoke(t233985, NM(78), SITE(152052), t233986, uint32_t(6)); }); });
(void)({ const Value t233987 = p2_90562; ({ const Value t233988[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_90559))), Value(1.4)}; invoke(t233987, NM(78), SITE(152053), t233988, uint32_t(6)); }); });
}
}
return undefined;
}
// function 145153
Value w16675(const Call& c) { (void)c;     Value q2_90745 = c[0]; 
return Value(!equal(get(q2_90745, NM(1789), SITE(152383)), Value(0.0)));
}
// function 145187
Value w16689(const Call& c) { (void)c;     Value p3_90776 = c[0]; 
return ({ const Value t234477 = p3_90776; ({ const Value t234478[] = {Value((-0.006)), Value(0.05), Value(0.012), Value(0.012), TX(2464), Value(0.0)}; invoke(t234477, NM(313), SITE(152447), t234478, uint32_t(6)); }); });
}
// LIVE 145246
Value w16712(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4539;
}
// things 145285
Value w16746(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4500;
}
// function 146465
Value w16856(const Call& c) { (void)c;     Value c2_91086 = c[0]; 
return ({ const Value t235391 = c2_91086; ({ const Value t235392[] = {TX(1092), Value(function(w16857, "", 1, {c2_91086}, 2))}; invoke(t235391, NM(2073), SITE(153122), t235392, uint32_t(2)); }); });
}
// function 146676
Value w16888(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91171 = c[0]; 
const Value t235633 = c2_91171; needObject(t235633); Value P14_91172 = get(t235633, NM(99), SITE(153323)); Value w_91173 = ({ const Value t235634[] = {TX(2701), get(P14_91172, NM(562), SITE(153324)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t235634, uint32_t(3)); }); double x_91174 = (num(get(get(get(P14_91172, NM(6), SITE(153325)), NM(3680), SITE(153326)), NM(0), SITE(153327))) - 0.22);
(void)({ const Value t235637 = ({ const Value t235635 = w_91173; ({ const Value t235636[] = {Value(x_91174), Value(1.1)}; invoke(t235635, NM(895), SITE(153328), t235636, uint32_t(2)); }); }); ({ const Value t235638[] = {Value(1.0)}; invoke(t235637, NM(117), SITE(153329), t235638, uint32_t(1)); }); });
Value t0_91175 = get(w_91173, NM(89), SITE(153330));
(void)({ const Value t235647 = ({ const Value t235645 = ({ const Value t235643 = ({ const Value t235641 = ({ const Value t235639 = w_91173; ({ const Value t235640[] = {TX(318), Value(3.6)}; invoke(t235639, NM(899), SITE(153331), t235640, uint32_t(2)); }); }); ({ const Value t235642[] = {TX(773), Value(1.2)}; invoke(t235641, NM(899), SITE(153332), t235642, uint32_t(2)); }); }); ({ const Value t235644[] = {TX(686), Value(2.6), made(SHAPE(97), {TX(638), TX(14802)})}; invoke(t235643, NM(899), SITE(153333), t235644, uint32_t(3)); }); }); ({ const Value t235646[] = {get(P14_91172, NM(562), SITE(153334)), Value(1.1)}; invoke(t235645, NM(895), SITE(153335), t235646, uint32_t(2)); }); }); invoke(t235647, NM(85), SITE(153336), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91173, NM(89), SITE(153337)), Value(array()), listed({listed({add(t0_91175, Value(0.2)), TX(942), Value(2.0), Value(0.9)}), listed({add(t0_91175, Value(3.5)), TX(14728), Value(2.0), Value(0.9)})}), Value(function(w16889, "at", 1, {w_91173, t0_91175}, 2))});
}
// season4 149188
Value w17225(const Call& c) { (void)c;     Value w_92040 = c[0]; 
double m3_92041 = std::floor((((num(({ const Value t237702 = w_92040; truthy(t237702) ? t237702 : Value(1.0); })) - 1.0) / 20.0) * 12.0));
return (((m3_92041 < 2.0) || (m3_92041 > 10.0)) ? TX(3772) : ((m3_92041 < 5.0) ? TX(3773) : ((m3_92041 < 8.0) ? TX(3774) : TX(3770))));
}
// function 150061
Value w17323(const Call& c) { (void)c;   const Value a2_92325 = c.fn->held_()[0]; const Value r_92318 = c.fn->held_()[1];  Value b_92326 = c[0]; 
return Value((less(a2_92325, b_92326, 0) && less(get(r_92318, NM(827), SITE(155796)), b_92326, 3)));
}
// see 150201
Value w17350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92377 = c[0]; Value t239012 = c[1]; if (t239012.undef()) t239012 = Value(7.0); Value s2_92378 = t239012; 
Value V3_92379 = get(self, NM(2067), SITE(156000)); Value z_92380 = ({ const Value t239013[] = {Value(({ double t239016 = ({ double t239014 = (num(get(V3_92379, NM(32), SITE(156001))) * 0.5); (t239014 / num(get(q2_92377, NM(32), SITE(156002)))); }); Jmin(t239016, ({ double t239015 = (num(get(V3_92379, NM(103), SITE(156003))) * 0.56); (t239015 / num(get(q2_92377, NM(103), SITE(156004)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp41_4679, undefined, t239013, uint32_t(3)); });
(void)({ const Value t239023 = made(SHAPE(2426), {get(q2_92377, NM(1), SITE(156005)), z_92380, ({ const Value t239017[] = {({ Value t239018 = get(q2_92377, NM(0), SITE(156006)); add(t239018, Value((num(get(q2_92377, NM(32), SITE(156007))) / 2.0))); }), Value(((num(get(V3_92379, NM(32), SITE(156008))) / 2.0) / num(z_92380))), Value(({ Value t239019 = get(V3_92379, NM(32), SITE(156009)); (num(t239019) - ((num(get(V3_92379, NM(32), SITE(156010))) / 2.0) / num(z_92380))); }))}; call(G.clamp41_4679, undefined, t239017, uint32_t(3)); }), ({ const Value t239020[] = {({ Value t239021 = get(q2_92377, NM(33), SITE(156011)); add(t239021, Value((num(get(q2_92377, NM(103), SITE(156012))) / 2.0))); }), Value(((num(get(V3_92379, NM(103), SITE(156013))) / 2.0) / num(z_92380))), Value(({ Value t239022 = get(V3_92379, NM(103), SITE(156014)); (num(t239022) - ((num(get(V3_92379, NM(103), SITE(156015))) / 2.0) / num(z_92380))); }))}; call(G.clamp41_4679, undefined, t239020, uint32_t(3)); }), s2_92378}); set(self, NM(618), t239023, SITE(156016)); t239023; });
(void)({ const double t239026 = ({ Value t239025 = ({ Value t239024 = get(q2_92377, NM(0), SITE(156017)); add(t239024, Value((num(get(q2_92377, NM(32), SITE(156018))) / 2.0))); }); (num(t239025) / num(get(V3_92379, NM(32), SITE(156019)))); }); set(self, NM(3715), Value(t239026), SITE(156020)); t239026; });
(void)({ const Value t239027 = self; ({ const Value t239028[] = {get(q2_92377, NM(1), SITE(156021))}; invoke(t239027, NM(1790), SITE(156022), t239028, uint32_t(1)); }); });
return get(q2_92377, NM(1), SITE(156023));
}
// function 150220
Value w17354(const Call& c) { (void)c;      
return Value(0.02);
}
// hang 150292
Value w17364(const Call& c) { (void)c;   const Value P14_92423 = c.fn->held_()[0]; const Value p_92442 = c.fn->held_()[1]; const Value X_92443 = c.fn->held_()[2]; const Value B8_92441 = c.fn->held_()[3]; const Value k_92424 = c.fn->held_()[4];  Value id_92454 = c[0]; Value f3_92455 = c[1]; 
Value q2_92456 = element(get(P14_92423, NM(6), SITE(156427)), id_92454);
if (truthy(q2_92456)) {
(void)({ const Value t239455 = p_92442; ({ const Value t239456[] = {({ const Value t239457[] = {get(q2_92456, NM(0), SITE(156428))}; call(X_92443, undefined, t239457, uint32_t(1)); }), Value((num(B8_92441) - (num(get(q2_92456, NM(33), SITE(156429))) * num(k_92424)))), f3_92455}; invoke(t239455, NM(6), SITE(156430), t239456, uint32_t(3)); }); });
}
return undefined;
}
// function 150523
Value w17404(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_92574 = c.fn->held_()[0];  Value p2_92595 = c[0]; 
return ({ const Value t239698[] = {p2_92595, get(s2_92574, NM(3693), SITE(156692))}; call(G.drawing_4385, undefined, t239698, uint32_t(2)); });
}
// leave 150683
Value w17450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(474), SITE(156978)), NM(341), SITE(156979)), null)) {
(void)({ Value t240012; t240012 = ({ const Value t240013 = get(self, NM(3282), SITE(156980)); const Value t240014 = get(t240013, NM(1971), SITE(156981)); if (t240014.none()) goto L240011; call(t240014, t240013, nullptr, uint32_t(0)); }); L240011: t240012; });
}
if (truthy(get(get(self, NM(474), SITE(156982)), NM(100), SITE(156983)))) {
(void)({ const Value t240015 = get(self, NM(474), SITE(156984)); invoke(t240015, NM(1511), SITE(156985), nullptr, uint32_t(0)); });
}
(void)({ const Value t240016 = null; set(get(self, NM(474), SITE(156986)), NM(341), t240016, SITE(156987)); t240016; });
(void)({ const Value t240017 = get(self, NM(879), SITE(156988)); invoke(t240017, NM(3701), SITE(156989), nullptr, uint32_t(0)); });
return undefined;
}
// S24 150720
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value t_92690 = c[0]; Value a2_92691 = c[1]; Value b_92692 = c[2]; 
return ({ const Value t240054[] = {Value(({ double t240055 = (num(t_92690) - num(a2_92691)); (t240055 / (num(b_92692) - num(a2_92691))); }))}; call(G.ease20_4698, undefined, t240054, uint32_t(1)); });
}
// light 151766
Value w17606(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93166 = c[0]; 
return Value(({ Value t241097 = ({ const Value t241096[] = {get(c2_93166, NM(89), SITE(157708)), Value(0.12), Value(0.3)}; call(G.st_4754, undefined, t241096, uint32_t(3)); }); (num(t241097) * (1.0 - (0.05 * (truthy(get(c2_93166, NM(3738), SITE(157709))) ? 1.0 : 0.0)))); }));
}
// draw 152674
Value w17716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242452 = self; needObject(t242452); Value x_93618 = get(t242452, NM(0), SITE(158787)); Value w_93619 = get(t242452, NM(32), SITE(158788)); Value h4_93620 = get(t242452, NM(103), SITE(158789)); Value L2_93621 = get(t242452, NM(97), SITE(158790)); Value pd_93622 = get(t242452, NM(3747), SITE(158791)); Value C3_93623 = get(self, NM(1313), SITE(158792)); Value P14_93624 = get(L2_93621, NM(2490), SITE(158793)); Value V3_93625 = made(SHAPE(1437), {({ double t242454 = ({ Value t242453 = get(P14_93624, NM(0), SITE(158794)); (num(t242453) * num(get(C3_93623, NM(283), SITE(158795)))); }); add(Value(t242454), get(C3_93623, NM(0), SITE(158796))); }), ({ double t242456 = ({ Value t242455 = get(P14_93624, NM(33), SITE(158797)); (num(t242455) * num(get(C3_93623, NM(283), SITE(158798)))); }); add(Value(t242456), get(C3_93623, NM(33), SITE(158799))); }), Value(({ Value t242457 = get(P14_93624, NM(32), SITE(158800)); (num(t242457) * num(get(C3_93623, NM(283), SITE(158801)))); })), Value(({ Value t242458 = get(P14_93624, NM(103), SITE(158802)); (num(t242458) * num(get(C3_93623, NM(283), SITE(158803)))); }))});
(void)({ const Value t242459 = x_93618; ({ const Value t242460[] = {pd_93622, Value(0.0), Value(0.0), pd_93622, Value(0.0), Value(0.0)}; invoke(t242459, NM(1017), SITE(158804), t242460, uint32_t(6)); }); });
(void)({ const double t242461 = 1.0; set(x_93618, NM(72), Value(t242461), SITE(158805)); t242461; });
(void)({ const Value t242462 = TX(41); set(x_93618, NM(65), t242462, SITE(158806)); t242462; });
(void)({ const Value t242463 = TX(15437); set(x_93618, NM(49), t242463, SITE(158807)); t242463; });
(void)({ const Value t242464 = x_93618; ({ const Value t242465[] = {Value(0.0), Value(0.0), w_93619, h4_93620}; invoke(t242464, NM(73), SITE(158808), t242465, uint32_t(4)); }); });
(void)({ const Value t242466 = V3_93625; set(self, NM(2067), t242466, SITE(158809)); t242466; });
(void)({ const Value t242467 = x_93618; invoke(t242467, NM(54), SITE(158810), nullptr, uint32_t(0)); });
(void)({ const Value t242468 = x_93618; invoke(t242468, NM(148), SITE(158811), nullptr, uint32_t(0)); });
(void)({ const Value t242469 = x_93618; ({ const Value t242470[] = {Value(0.0), Value(0.0), w_93619, get(L2_93621, NM(807), SITE(158812))}; invoke(t242469, NM(391), SITE(158813), t242470, uint32_t(4)); }); });
(void)({ const Value t242471 = x_93618; invoke(t242471, NM(414), SITE(158814), nullptr, uint32_t(0)); });
(void)({ const Value t242472 = x_93618; invoke(t242472, NM(148), SITE(158815), nullptr, uint32_t(0)); });
(void)({ const Value t242473 = x_93618; ({ const Value t242474[] = {get(V3_93625, NM(0), SITE(158816)), get(V3_93625, NM(33), SITE(158817)), get(V3_93625, NM(32), SITE(158818)), get(V3_93625, NM(103), SITE(158819))}; invoke(t242473, NM(391), SITE(158820), t242474, uint32_t(4)); }); });
(void)({ const Value t242475 = x_93618; invoke(t242475, NM(414), SITE(158821), nullptr, uint32_t(0)); });
Value s2_93626 = get(self, NM(1102), SITE(158822));
if (truthy(({ const bool t242476 = less(get(s2_93626, NM(688), SITE(158823)), Value(0.5), 0); !t242476 ? Value(t242476) : get(s2_93626, NM(502), SITE(158824)); }))) {
(void)({ const Value t242477 = self; ({ const Value t242478[] = {get(s2_93626, NM(502), SITE(158825)), V3_93625, ({ const Value t242479 = get(s2_93626, NM(3743), SITE(158826)); !t242479.none() ? t242479 : Value(0.0); })}; invoke(t242477, NM(1747), SITE(158827), t242478, uint32_t(3)); }); });
} else {
(void)({ const Value t242480 = self; ({ const Value t242481[] = {get(s2_93626, NM(906), SITE(158828)), V3_93625, (({ Value t242482 = get(s2_93626, NM(906), SITE(158830)); equal(t242482, get(self, NM(84), SITE(158831))); }) ? get(self, NM(89), SITE(158829)) : Value(0.0))}; invoke(t242480, NM(1747), SITE(158832), t242481, uint32_t(3)); }); });
}
if (less(get(s2_93626, NM(688), SITE(158833)), Value(1.0), 0)) {
(void)({ const Value t242483 = self; ({ const Value t242484[] = {get(s2_93626, NM(688), SITE(158834)), V3_93625}; invoke(t242483, NM(814), SITE(158835), t242484, uint32_t(2)); }); });
}
(void)({ const Value t242485 = self; ({ const Value t242486[] = {V3_93625}; invoke(t242485, NM(392), SITE(158836), t242486, uint32_t(1)); }); });
(void)({ const Value t242487 = x_93618; invoke(t242487, NM(61), SITE(158837), nullptr, uint32_t(0)); });
(void)({ const Value t242488 = x_93618; invoke(t242488, NM(54), SITE(158838), nullptr, uint32_t(0)); });
(void)({ const Value t242489 = x_93618; invoke(t242489, NM(148), SITE(158839), nullptr, uint32_t(0)); });
(void)({ const Value t242490 = x_93618; ({ const Value t242491[] = {Value(0.0), Value(0.0), w_93619, get(L2_93621, NM(807), SITE(158840))}; invoke(t242490, NM(391), SITE(158841), t242491, uint32_t(4)); }); });
(void)({ const Value t242492 = x_93618; invoke(t242492, NM(414), SITE(158842), nullptr, uint32_t(0)); });
(void)({ const Value t242493 = x_93618; ({ const Value t242494[] = {get(C3_93623, NM(0), SITE(158843)), get(C3_93623, NM(33), SITE(158844))}; invoke(t242493, NM(120), SITE(158845), t242494, uint32_t(2)); }); });
(void)({ const Value t242495 = x_93618; ({ const Value t242496[] = {get(C3_93623, NM(283), SITE(158846)), get(C3_93623, NM(283), SITE(158847))}; invoke(t242495, NM(122), SITE(158848), t242496, uint32_t(2)); }); });
(void)({ const Value t242497 = x_93618; ({ const Value t242498[] = {get(({ const Value t242499 = self; ({ const Value t242500[] = {TX(1089)}; invoke(t242499, NM(3750), SITE(158849), t242500, uint32_t(1)); }); }), NM(127), SITE(158850)), Value(0.0), Value(0.0), w_93619, get(L2_93621, NM(807), SITE(158851))}; invoke(t242497, NM(329), SITE(158852), t242498, uint32_t(5)); }); });
(void)({ const Value t242501 = self; invoke(t242501, NM(2799), SITE(158853), nullptr, uint32_t(0)); });
(void)({ const Value t242502 = self; invoke(t242502, NM(2456), SITE(158854), nullptr, uint32_t(0)); });
(void)({ const Value t242503 = self; invoke(t242503, NM(3751), SITE(158855), nullptr, uint32_t(0)); });
(void)({ const Value t242504 = x_93618; invoke(t242504, NM(61), SITE(158856), nullptr, uint32_t(0)); });
(void)({ const Value t242505 = x_93618; ({ const Value t242506[] = {get(({ const Value t242507 = self; ({ const Value t242508[] = {TX(675)}; invoke(t242507, NM(3750), SITE(158857), t242508, uint32_t(1)); }); }), NM(127), SITE(158858)), Value(0.0), Value((num(get(L2_93621, NM(807), SITE(158859))) - 2.0)), w_93619, Value(((num(h4_93620) - num(get(L2_93621, NM(807), SITE(158860)))) + 2.0))}; invoke(t242505, NM(329), SITE(158861), t242506, uint32_t(5)); }); });
(void)({ const Value t242509 = self; invoke(t242509, NM(2029), SITE(158862), nullptr, uint32_t(0)); });
(void)({ const Value t242510 = self; invoke(t242510, NM(1334), SITE(158863), nullptr, uint32_t(0)); });
(void)({ const Value t242511 = self; invoke(t242511, NM(383), SITE(158864), nullptr, uint32_t(0)); });
return undefined;
}
// frame 153241
Value w17802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_93992 = c[0]; 
if (truthy(({ const Value t243263 = ({ const Value t243262 = ({ const bool t243257 = !truthy(get(get(self, NM(259), SITE(159396)), NM(1746), SITE(159397))); t243257 ? Value(t243257) : get(global(NM(30), SITE(159398)), NM(928), SITE(159399)); }); truthy(t243262) ? t243262 : ({ Value t243259; t243259 = ({ const Value t243260 = get(self, NM(3282), SITE(159400)); const Value t243261 = get(t243260, NM(2651), SITE(159401)); if (t243261.none()) goto L243258; call(t243261, t243260, nullptr, uint32_t(0)); }); L243258: t243259; }); }); truthy(t243263) ? t243263 : Value(!truthy(get(self, NM(285), SITE(159402)))); }))) {
return undefined;
}
Value w_93993 = get(get(self, NM(127), SITE(159403)), NM(3271), SITE(159404));
if (!truthy(w_93993)) {
return undefined;
}
if ((!equal(w_93993, get(self, NM(32), SITE(159405))) || ({ Value t243264 = get(self, NM(2305), SITE(159406)); !equal(t243264, global(NM(1089), SITE(159407))); }))) {
{
(void)({ const Value t243265 = w_93993; set(self, NM(32), t243265, SITE(159408)); t243265; });
(void)({ const Value t243266 = global(NM(1089), SITE(159409)); set(self, NM(2305), t243266, SITE(159410)); t243266; });
(void)({ const Value t243267 = null; set(self, NM(808), t243267, SITE(159411)); t243267; });
(void)({ const bool t243268 = true; set(self, NM(1321), Value(t243268), SITE(159412)); t243268; });
}
}
if (truthy(({ const Value t243269 = get(self, NM(900), SITE(159413)); !truthy(t243269) ? t243269 : get(self, NM(636), SITE(159414)); }))) {
(void)({ const Value t243270 = self; invoke(t243270, NM(1511), SITE(159415), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(900), SITE(159416)))) {
{
if (truthy(get(self, NM(1321), SITE(159417)))) {
{
(void)({ const bool t243271 = false; set(self, NM(1321), Value(t243271), SITE(159418)); t243271; });
(void)({ const Value t243272 = self; invoke(t243272, NM(429), SITE(159419), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(450), SITE(159420)), Value(0.0), 1)) {
{
(void)({ const Value t243273 = self; const Value t243275 = get(t243273, NM(450), SITE(159421)); const double t243276 = (num(t243275) - num(dt_93992)); set(t243273, NM(450), Value(t243276), SITE(159422)); t243276; });
(void)({ Value t243278; t243278 = ({ const Value t243279 = get(get(self, NM(3282), SITE(159423)), NM(879), SITE(159424)); if (t243279.none()) goto L243277; ({ const Value t243280[] = {Value(array())}; invoke(t243279, NM(2270), SITE(159425), t243280, uint32_t(1)); }); }); L243277: t243278; });
}
}
return undefined;
}
}
Value wait_93994 = ({ const Value t243282 = add(({ const Value t243281 = get(self, NM(831), SITE(159426)); truthy(t243281) ? t243281 : Value(0.0); }), dt_93992); set(self, NM(831), t243282, SITE(159427)); t243282; });
if (less(wait_93994, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t243283 = 0.0; set(self, NM(831), Value(t243283), SITE(159428)); t243283; });
Value snd_93995 = get(get(self, NM(3282), SITE(159429)), NM(879), SITE(159430));
(void)({ Value t243285; t243285 = ({ const Value t243286 = snd_93995; if (t243286.none()) goto L243284; ({ const Value t243287[] = {TX(3797), get(self, NM(1784), SITE(159431))}; invoke(t243286, NM(567), SITE(159432), t243287, uint32_t(2)); }); }); L243284: t243285; });
(void)({ const Value t243288 = self; const Value t243290 = get(t243288, NM(89), SITE(159433)); const Value t243291 = add(t243290, Value(Jmin(num(wait_93994), 0.1))); set(t243288, NM(89), t243291, SITE(159434)); t243291; });
(void)({ const bool t243292 = true; set(self, NM(1321), Value(t243292), SITE(159435)); t243292; });
(void)({ const double t243293 = 2.0; set(self, NM(450), Value(t243293), SITE(159436)); t243293; });
while ((({ Value t243294 = get(self, NM(3371), SITE(159437)); less(t243294, lengthOf(get(get(self, NM(99), SITE(159438)), NM(1982), SITE(159439)), SITE(159440)), 0); }) && ({ Value t243297 = element(({ Value t243295 = get(get(self, NM(99), SITE(159441)), NM(1982), SITE(159442)); element(t243295, get(self, NM(3371), SITE(159443))); }), 0.0); less(t243297, ({ Value t243296 = get(self, NM(89), SITE(159444)); add(t243296, Value(G.AHEAD2_4669)); }), 2); }))) {
{
const Value t243303 = listOf(({ Value t243302 = get(get(self, NM(99), SITE(159445)), NM(1982), SITE(159446)); element(t243302, ({ const Value t243298 = self; const double t243300 = num(get(t243298, NM(3371), SITE(159447))); const double t243301 = (t243300 + 1.0); set(t243298, NM(3371), Value(t243301), SITE(159448)); t243300; })); })); Value at11_93996 = element(t243303, 0.0); Value k_93997 = element(t243303, 1.0); Value dB_93998 = element(t243303, 2.0); Value side7_93999 = element(t243303, 3.0); Value t243304 = element(t243303, 4.0); if (t243304.undef()) t243304 = Value(0.0); Value behind5_94000 = t243304; Value till2_94001 = element(t243303, 5.0);
if (truthy(snd_93995)) {
{
(void)({ const Value t243305 = (truthy(behind5_94000) ? TX(2669) : TX(3797)); set(snd_93995, NM(534), t243305, SITE(159449)); t243305; });
(void)({ const Value t243306 = snd_93995; ({ const Value t243307[] = {k_93997, dB_93998, side7_93999, Value(function(w17803, "", 0, {at11_93996, self}, 2)), (truthy(till2_94001) ? Value(function(w17804, "", 0, {till2_94001, self}, 2)) : null), made(SHAPE(2471), {behind5_94000})}; invoke(t243306, NM(866), SITE(159450), t243307, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t243309; t243309 = ({ const Value t243310 = snd_93995; if (t243310.none()) goto L243308; ({ const Value t243311[] = {Value(array())}; invoke(t243310, NM(2270), SITE(159451), t243311, uint32_t(1)); }); }); L243308: t243309; });
(void)({ const Value t243312 = self; invoke(t243312, NM(2147), SITE(159452), nullptr, uint32_t(0)); });
(void)({ const Value t243313 = self; invoke(t243313, NM(429), SITE(159453), nullptr, uint32_t(0)); });
return undefined;
}
// function 153393
Value w17819(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94063 = c.fn->held_()[0]; const Value h4_94064 = c.fn->held_()[1]; const Value c2_94065 = c.fn->held_()[2]; const Value e_94066 = c.fn->held_()[3];  Value p3_94067 = c[0]; 
(void)({ const Value t243507 = p3_94067; ({ const Value t243508[] = {Value(0.0), Value((num(w_94063) * 1.4)), Value(0.45), Value(0.007)}; invoke(t243507, NM(82), SITE(159612), t243508, uint32_t(4)); }); });
(void)({ const Value t243509 = p3_94067; ({ const Value t243510[] = {Value((-num(w_94063))), Value(0.0), Value((2.0 * num(w_94063))), h4_94064, ({ const Value t243511 = p3_94067; ({ const Value t243512[] = {Value((-num(w_94063))), Value(0.0), w_94063, Value(0.0), listed({Value(0.0), TX(15549)}), listed({Value(0.35), c2_94065}), listed({Value(1.0), TX(15550)})}; invoke(t243511, NM(362), SITE(159613), t243512, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t243509, NM(313), SITE(159614), t243510, uint32_t(8)); }); });
(void)({ const Value t243513 = p3_94067; ({ const Value t243514[] = {Value(((-num(w_94063)) - 0.002)), Value((num(h4_94064) - 0.004)), Value(((2.0 * num(w_94063)) + 0.004)), Value(0.016), ({ const Value t243515 = p3_94067; ({ const Value t243516[] = {Value((-num(w_94063))), Value(0.0), w_94063, Value(0.0), listed({Value(0.0), TX(15551)}), listed({Value(0.35), e_94066}), listed({Value(1.0), TX(15552)})}; invoke(t243515, NM(362), SITE(159615), t243516, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t243513, NM(313), SITE(159616), t243514, uint32_t(8)); }); });
(void)({ const Value t243517 = p3_94067; ({ const Value t243518[] = {Value(0.0), add(h4_94064, Value(0.018)), Value(0.008), e_94066, G.INK19_4831, Value(0.0014)}; invoke(t243517, NM(133), SITE(159617), t243518, uint32_t(6)); }); });
(void)({ const Value t243519 = p3_94067; ({ const Value t243520[] = {Value(((-num(w_94063)) + 0.001)), Value(0.012), Value(((2.0 * num(w_94063)) - 0.002)), Value(0.006), e_94066, Value(0.0)}; invoke(t243519, NM(313), SITE(159618), t243520, uint32_t(6)); }); });
return undefined;
}
// function 153741
Value w17868(const Call& c) { (void)c;   const Value z_94231 = c.fn->held_()[0]; const Value top2_94236 = c.fn->held_()[1];  Value o2_94242 = c[0]; 
return Value(less(({ Value t244003 = ({ Value t244002 = element(z_94231, o2_94242); add(t244002, element(z_94231, add(o2_94242, Value(1.0)))); }); add(t244003, element(z_94231, add(o2_94242, Value(2.0)))); }), top2_94236, 3));
}
// function 154070
Value w17911(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94496 = c[0]; 
(void)({ const Value t244492 = p2_94496; ({ const Value t244493[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.52), ({ const Value t244494 = p2_94496; ({ const Value t244495[] = {Value((-0.24)), Value(0.0), Value(0.24), Value(0.0), listed({Value(0.0), TX(2404)}), listed({Value(0.4), TX(2428)}), listed({Value(1.0), TX(13003)})}; invoke(t244494, NM(362), SITE(160207), t244495, uint32_t(7)); }); }), G.INK21_4878, Value(0.03)}; invoke(t244492, NM(313), SITE(160208), t244493, uint32_t(7)); }); });
(void)({ const Value t244496 = p2_94496; ({ const Value t244497[] = {Value((-0.18)), Value(0.1), Value(0.36), Value(0.22), TX(14990), G.INK21_4878, Value(0.01)}; invoke(t244496, NM(313), SITE(160209), t244497, uint32_t(7)); }); });
(void)({ const Value t244498 = p2_94496; ({ const Value t244499[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.05), TX(2464)}; invoke(t244498, NM(313), SITE(160210), t244499, uint32_t(5)); }); });
(void)({ const Value t244500 = p2_94496; ({ const Value t244501[] = {Value(0.15), Value(0.42), Value(0.02), TX(15657), Value(0.0)}; invoke(t244500, NM(133), SITE(160211), t244501, uint32_t(5)); }); });
(void)({ const Value t244502 = p2_94496; ({ const Value t244503[] = {Value((-0.15)), Value(0.38), Value(0.2), Value(0.07), TX(13102), Value(0.0)}; invoke(t244502, NM(313), SITE(160212), t244503, uint32_t(6)); }); });
return undefined;
}
// put 155246
Value w18103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_95007 = c[0]; 
(void)({ const Value t245975 = get(self, NM(259), SITE(160781)); ({ const Value t245976[] = {TX(4430), get(d_95007, NM(60), SITE(160782))}; invoke(t245975, NM(2217), SITE(160783), t245976, uint32_t(2)); }); });
if (({ Value t245980 = ({ Value t245978; t245978 = ({ const Value t245979 = get(self, NM(285), SITE(160784)); if (t245979.none()) goto L245977; get(t245979, NM(341), SITE(160785)); }); L245977: t245978; }); equal(t245980, get(d_95007, NM(341), SITE(160786))); })) {
return undefined;
}
Value E2_95008 = ({ const Value t245985 = ({ const Value t245981 = G.SHOW2_4912; const Value t245982 = element(t245981, ({ const Value t245983[] = {d_95007}; call(G.pick5_4913, undefined, t245983, uint32_t(1)); })); ({ const Value t245984[] = {d_95007}; call(t245982, t245981, t245984, uint32_t(1)); }); }); set(self, NM(541), t245985, SITE(160787)); t245985; }); Value P14_95009 = made(SHAPE(2526), {add(get(E2_95008, NM(85), SITE(160788)), Value(0.5)), ({ const Value t245987 = ({ const Value t245986 = get(E2_95008, NM(1982), SITE(160789)); truthy(t245986) ? t245986 : Value(array()); }); ({ const Value t245988[] = {Value(function(w18104, "", 1, {}, 2))}; invoke(t245987, NM(41), SITE(160790), t245988, uint32_t(1)); }); }), ({ const Value t245989 = get(E2_95008, NM(657), SITE(160791)); truthy(t245989) ? t245989 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t245990 = get(E2_95008, NM(886), SITE(160792)); truthy(t245990) ? t245990 : TX(2701); })})})});
(void)({ const Value t245995 = ({ Arr* t245991 = array(1); spread(t245991, ({ const Value t245992[] = {({ const Value t245993 = get(P14_95009, NM(1982), SITE(160793)); ({ const Value t245994[] = {Value(function(w18105, "", 1, {}, 2))}; invoke(t245993, NM(41), SITE(160794), t245994, uint32_t(1)); }); })}; construct(global(NM(161), SITE(160795)), t245992, uint32_t(1)); })); Value{t245991}; }); set(self, NM(1784), t245995, SITE(160796)); t245995; });
(void)({ const Value t245996 = self; ({ const Value t245997[] = {d_95007, P14_95009, Value(true)}; invoke(t245996, NM(1201), SITE(160797), t245997, uint32_t(3)); }); });
return undefined;
}
// save 155448
Value w18147(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246244 = get(get(self, NM(3282), SITE(161060)), NM(1642), SITE(161061)); ({ const Value t246245[] = {TX(4414), get(self, NM(283), SITE(161062))}; invoke(t246244, NM(328), SITE(161063), t246245, uint32_t(2)); }); });
return undefined;
}
// function 155843
Value w18240(const Call& c) { (void)c;     Value g_95283 = c[0]; 
return get(g_95283, NM(1843), SITE(161977));
}
// buzz 156319
Value w18333(const Call& c) { Globals& G = *now_; (void)c;     Value ms_95451 = c[0]; 
if (truthy(get(get(G.S36_4958, NM(2222), SITE(162521)), NM(3058), SITE(162522)))) {
{
Box* at11_95452 = box(Value(0.0));
if (truthy(({ const Value t247587 = global(NM(319), SITE(162523)); ({ const Value t247588[] = {ms_95451}; invoke(t247587, NM(1661), SITE(162524), t247588, uint32_t(1)); }); }))) {
(void)({ const Value t247589 = ms_95451; ({ const Value t247590[] = {Value(function(w18334, "", 2, {Value(reinterpret_cast<uint64_t>(at11_95452), 0)}, 2))}; invoke(t247589, NM(12), SITE(162525), t247590, uint32_t(1)); }); });
} else {
if (less(ms_95451, Value(30.0), 3)) {
(void)({ const Value t247591 = G.rum_5143; ({ const Value t247592[] = {Value(Jmax(60.0, num(ms_95451))), Value((less(ms_95451, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_95451, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t247591, NM(832), SITE(162526), t247592, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t247596 = get(get(G.S36_4958, NM(2222), SITE(162527)), NM(3058), SITE(162528)); !truthy(t247596) ? t247596 : ({ Value t247594; t247594 = ({ const Value t247595 = get(global(NM(2282), SITE(162529)), NM(3775), SITE(162530)); if (t247595.none()) goto L247593; get(t247595, NM(3776), SITE(162531)); }); L247593: t247594; }); }))) {
{ try {
(void)({ Value t247599; t247599 = ({ const Value t247600 = global(NM(2282), SITE(162532)); const Value t247601 = get(t247600, NM(3777), SITE(162533)); if (t247601.none()) goto L247598; ({ const Value t247602[] = {ms_95451}; call(t247601, t247600, t247602, uint32_t(1)); }); }); L247598: t247599; });
}
 catch (Thrown& t247597) { (void)t247597; 
} }
}
return undefined;
}
// live2 156723
Value w18357(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(get(get(G.S36_4958, NM(2184), SITE(162768)), NM(766), SITE(162769))));
}
// gearAuto 156900
Value w18394(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t248019 = true; set(G.S36_4958, NM(1592), Value(t248019), SITE(162880)); t248019; });
(void)({ const Value t248020 = G.host3_4939; ({ const Value t248021[] = {TX(4526), made(SHAPE(59), {Value((less(get(get(G.host3_4939, NM(916), SITE(162881)), NM(57), SITE(162882)), Value(0.0), 1) ? 0.0 : (-1.0)))})}; invoke(t248020, NM(2174), SITE(162883), t248021, uint32_t(2)); }); });
return undefined;
}
// dn 157075
Value f18432(Value e_95542) { Globals& G = *now_; 
if (!equal(get(G.S36_4958, NM(433), SITE(163040)), TX(2607))) {
return ({ const Value t248174 = G.host3_4939; ({ const Value t248175[] = {TX(16238)}; invoke(t248174, NM(2174), SITE(163041), t248175, uint32_t(1)); }); });
}
(void)({ Value t248177; t248177 = ({ const Value t248178 = e_95542; if (t248178.none()) goto L248176; const Value t248179 = get(t248178, NM(2219), SITE(163042)); if (t248179.none()) goto L248176; call(t248179, t248178, nullptr, uint32_t(0)); }); L248176: t248177; });
(void)f5417();
return undefined;
}
// rules 157294
Value w18503(const Call& c) { Globals& G = *now_; (void)c;      
return f5403(get(G.S36_4958, NM(537), SITE(163444)), Value(true));
}
// display 157310
Value w18507(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248586[] = {made(SHAPE(2560), {({ Obj* t248587 = object(1); copyInto(t248587, G.DISPLAY_4955); Value{t248587}; }), ({ Obj* t248588 = object(2); copyInto(t248588, get(G.S36_4958, NM(2222), SITE(163449))); copyInto(t248588, ({ const Value t248589[] = {G.CONTROLS_4956, G.TOUCH_5110}; call(G.only_5111, undefined, t248589, uint32_t(2)); })); Value{t248588}; })})}; call(G.put4_5108, undefined, t248586, uint32_t(1)); });
(void)f5405();
return undefined;
}
// function 157409
Value w18538(const Call& c) { Globals& G = *now_; (void)c;     const Value t248885 = listOf(c[0]); Value a2_95677 = element(t248885, 0.0); Value c2_95678 = element(t248885, 1.0); 
return listed({a2_95677, ({ const Value t248889 = ({ const Value t248887 = ({ const Value t248886[] = {c2_95678}; call(G.codes_4100, undefined, t248886, uint32_t(1)); }); ({ const Value t248888[] = {Value(function(w18539, "", 1, {}, 2))}; invoke(t248887, NM(4), SITE(163702), t248888, uint32_t(1)); }); }); invoke(t248889, NM(42), SITE(163703), nullptr, uint32_t(0)); })});
}
// car 157689
Value w18557(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4958, NM(302), SITE(163742));
}
// seen 157902
Value w18618(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t249126; t249126 = ({ const Value t249127 = get(G.rum_5143, NM(3282), SITE(163905)); if (t249127.none()) goto L249125; ({ const Value t249128[] = {TX(4339)}; invoke(t249127, NM(2299), SITE(163906), t249128, uint32_t(1)); }); }); L249125: t249126; });
}
 catch (Thrown& t249124) { (void)t249124; 
} }
(void)f5423();
if (equal(G.sheet8_5081, TX(4440))) {
(void)f5406(G.sheet8_5081, Value(true));
}
if (!truthy(get(G.pad_5144, NM(84), SITE(163907)))) {
(void)({ const Value t249129[] = {null}; call(G.point_5135, undefined, t249129, uint32_t(1)); });
}
return undefined;
}
void endOf49() {}
extern const Place PLACES49[] = {{(const void*)w148, "figure.js:200 case2"},
{(const void*)w162, "lineup.js:41 tone3"},
{(const void*)w174, "townfolk.js:43 function"},
{(const void*)w303, "germanyview.js:120 function"},
{(const void*)f305, "germanyview.js:120 x"},
{(const void*)f328, "alpsview.js:14 r"},
{(const void*)f355, "germanyland.js:79 h4"},
{(const void*)w429, "road.js:139 function"},
{(const void*)w520, "road.js:209 function"},
{(const void*)w522, "road.js:211 seek"},
{(const void*)w809, "restplace.js:49 function"},
{(const void*)w856, "stationlocal.js:61 function"},
{(const void*)w868, "stationlocal.js:69 function"},
{(const void*)w914, "stationlocal.js:99 n"},
{(const void*)w953, "stationlocal.js:122 function"},
{(const void*)w1001, "stationlocal.js:149 function"},
{(const void*)g1009, "stationlocal.js:159 function"}, {(const void*)w1009, "stationlocal.js:159 function"},
{(const void*)w1216, "stationrest.js:58 function"},
{(const void*)w1247, "stationrest.js:71 function"},
{(const void*)w1300, "stationmoonrest.js:41 function"},
{(const void*)g1331, "stationmoon.js:16 function"}, {(const void*)w1331, "stationmoon.js:16 function"},
{(const void*)g1387, "stationmoon.js:34 function"}, {(const void*)w1387, "stationmoon.js:34 function"},
{(const void*)f1440, "africabeasts.js:100 horn3"},
{(const void*)w1467, "carforms.js:385 function"},
{(const void*)f1501, "carpipes.js:43 line8"},
{(const void*)f1561, "carart.js:1300 of2"},
{(const void*)f1591, "carart.js:1373 pane9"},
{(const void*)w1603, "carart.js:1403 function"},
{(const void*)w1635, "roadcut.js:18 function"},
{(const void*)f1643, "roadcut.js:26 thick"},
{(const void*)w1696, "roadpaint.js:36 function"},
{(const void*)w1742, "roadpaint.js:75 function"},
{(const void*)f1814, "clouds.js:233 flash"},
{(const void*)w1949, "roadview.js:391 function"},
{(const void*)w1991, "roadview.js:459 r"},
{(const void*)w2145, "roadview.js:186 function"},
{(const void*)w2171, "roadview.js:267 laneSign"},
{(const void*)f2184, "roadview.js:524 top2"},
{(const void*)f2329, "asiaview.js:124 water2"},
{(const void*)f2376, "asiaview.js:397 house3"},
{(const void*)f2388, "japankit.js:140 paddies2"},
{(const void*)w2465, "japantokyo.js:134 function"},
{(const void*)w2554, "moonlock.js:51 function"},
{(const void*)f2585, "mooncity.js:26 design"},
{(const void*)f2592, "mooncity.js:35 mirror5"},
{(const void*)f2619, "mooncity.js:68 pussy"},
{(const void*)w2644, "mooncity.js:108 function"},
{(const void*)w2790, "moonsky.js:16 function"},
{(const void*)f2838, "dreamview.js:30 hi"},
{(const void*)f2876, "dreamview.js:172 own8"},
{(const void*)w2981, "form3.js:132 function"},
{(const void*)w2987, "form3.js:137 function"},
{(const void*)w3117, "loose.js:34 function"},
{(const void*)w3123, "meet.js:9 across"},
{(const void*)w3215, "alpsland.js:73 function"},
{(const void*)f3311, "nevadaland.js:113 foot7"},
{(const void*)w3323, "nevadaland.js:127 function"},
{(const void*)f3387, "nevadacity.js:152 skyrow"},
{(const void*)f3416, "africahouses.js:31 l"},
{(const void*)f3530, "asiaplaces.js:71 r"},
{(const void*)f3555, "asiaplaces.js:128 railway"},
{(const void*)f3616, "asiabazaar.js:44 r"},
{(const void*)w3873, "skin.js:37 function"},
{(const void*)w3908, "solid.js:32 function"},
{(const void*)f3909, "solid.js:34 tile"},
{(const void*)w3946, "solid.js:60 function"},
{(const void*)f3964, "solid.js:70 patch4"},
{(const void*)f3975, "solid.js:72 d"},
{(const void*)f4165, "scene.js:208 leg2"},
{(const void*)f4206, "garage.js:5 wide3"},
{(const void*)w4332, "builder.js:47 step"},
{(const void*)w4486, "career.js:654 function"},
{(const void*)f4497, "career.js:675 pairOff"},
{(const void*)f4520, "career.js:756 close"},
{(const void*)w4559, "career.js:831 function"},
{(const void*)f4617, "shoprudy.js:10 put5"},
{(const void*)w4764, "shopollie.js:70 function"},
{(const void*)w4795, "shopollie.js:132 function"},
{(const void*)w4834, "shopdrive.js:39 function"},
{(const void*)w4837, "shopdrive.js:41 function"},
{(const void*)w4844, "shopdrive.js:47 function"},
{(const void*)w5003, "shopshed.js:199 view"},
{(const void*)w5134, "shoppaint.js:67 function"},
{(const void*)w5140, "shopacts.js:23 function"},
{(const void*)w5194, "shopacts.js:91 function"},
{(const void*)f5240, "shoplife.js:63 weeks3"},
{(const void*)f5252, "shopvoice.js:78 go4"},
{(const void*)f5263, "shopdeal.js:27 at11"},
{(const void*)w5369, "main.js:68 function"},
{(const void*)w5461, "report.js:17 function"},
{(const void*)w5551, "motion.js:85 road"},
{(const void*)w5633, "draw.js:158 function"},
{(const void*)w5656, "draw.js:189 push"},
{(const void*)w5753, "dials2.js:164 function"},
{(const void*)w5762, "dials2.js:186 function"},
{(const void*)w5849, "dials2.js:392 function"},
{(const void*)w5867, "dials2.js:434 back"},
{(const void*)f5888, "dials.js:52 has8"},
{(const void*)w5908, "dials.js:78 crackle"},
{(const void*)w6087, "dials.js:405 live"},
{(const void*)w6300, "rules.js:38 levelName"},
{(const void*)w6334, "many.js:27 function"},
{(const void*)w6436, "germanchurches.js:11 onion"},
{(const void*)w6589, "alpsview.js:129 fountain"},
{(const void*)w6639, "germanysights.js:26 furnace"},
{(const void*)w6738, "germanyland.js:38 slab"},
{(const void*)w6873, "germanylittles.js:99 combine"},
{(const void*)w6930, "roadcars.js:5 hashOf"},
{(const void*)w7005, "roadfast.js:24 function"},
{(const void*)w7073, "roadclose.js:81 function"},
{(const void*)w7091, "roadroom.js:20 others"},
{(const void*)w7231, "wildkin.js:92 iguanaReady"},
{(const void*)w7240, "wildkin.js:139 iguana"},
{(const void*)w7241, "wildkin.js:139 hare"},
{(const void*)w7331, "stationroom.js:20 constructor"},
{(const void*)w7410, "roadstop.js:139 gap"},
{(const void*)g7478, "stationwild.js:7 function"}, {(const void*)w7478, "stationwild.js:7 function"},
{(const void*)g7556, "stationplays.js:104 function"}, {(const void*)w7556, "stationplays.js:104 function"},
{(const void*)w7586, "stationplays.js:121 function"},
{(const void*)w7741, "stationlife.js:203 function"},
{(const void*)w7759, "stationlife.js:222 toner"},
{(const void*)w7909, "carforms.js:381 ease5"},
{(const void*)w7954, "carpipes.js:18 function"},
{(const void*)w8003, "carart.js:1332 function"},
{(const void*)w8008, "roaddust.js:6 dice3"},
{(const void*)w8014, "roaddust.js:20 put5"},
{(const void*)w8016, "roaddust.js:37 soil"},
{(const void*)w8119, "roadage.js:156 function"},
{(const void*)w8156, "cloudpaint.js:119 arc"},
{(const void*)w8310, "wild.js:91 function"},
{(const void*)w8447, "light.js:181 get"},
{(const void*)w8533, "stamps.js:12 with"},
{(const void*)w8624, "rails.js:48 clear"},
{(const void*)f8638, "rails.js:70 side7"},
{(const void*)w8678, "asiaview.js:15 box"},
{(const void*)w8790, "asiaview.js:317 bikes"},
{(const void*)f8831, "asiaview.js:418 mat5"}, {(const void*)w8831, "asiaview.js:418 mat5"},
{(const void*)w8872, "japankit.js:47 function"},
{(const void*)w8979, "backs.js:6 nevada"},
{(const void*)w8994, "close.js:16 flower"},
{(const void*)f9007, "close.js:23 free4"},
{(const void*)w9036, "moonplace.js:10 under"},
{(const void*)w9171, "moontown.js:80 wash"},
{(const void*)w9388, "dreamview.js:109 massdriver"},
{(const void*)w9419, "dreamview.js:153 dish"},
{(const void*)w9505, "moon.js:32 hill"},
{(const void*)w9587, "moon.js:100 function"},
{(const void*)w9682, "moon.js:149 function"},
{(const void*)w9720, "moon.js:182 function"},
{(const void*)w9760, "moon.js:232 u"},
{(const void*)w9836, "loose.js:46 mark"},
{(const void*)f9928, "scene.js:99 U2"},
{(const void*)w9933, "scene.js:102 function"},
{(const void*)w9943, "scene.js:114 function"},
{(const void*)w10135, "alpssights.js:21 casa"},
{(const void*)w10249, "alpsland.js:8 jags"},
{(const void*)w10272, "alpsland.js:27 function"},
{(const void*)w10338, "alpslittles.js:31 bathing"},
{(const void*)w10420, "nevadaview.js:29 trunk"},
{(const void*)w10448, "nevadaview.js:148 night_"},
{(const void*)w10610, "nevadaland.js:121 function"},
{(const void*)w10856, "nevadalittles.js:42 stargazers"},
{(const void*)w10920, "nevadalittles.js:126 bearbin"},
{(const void*)w11005, "nevadacity.js:58 function"},
{(const void*)w11039, "nevadacity.js:146 function"},
{(const void*)w11044, "nevada.js:4 warm9"},
{(const void*)w11096, "africaplants.js:32 thorn"},
{(const void*)w11098, "africaplants.js:32 marula"},
{(const void*)w11180, "africalittles.js:47 cheetah"},
{(const void*)w11184, "africalittles.js:51 springboks"},
{(const void*)w11205, "africalittles.js:68 function"},
{(const void*)w11264, "africaview.js:29 function"},
{(const void*)w11266, "africaview.js:29 function"},
{(const void*)w11395, "africamarket.js:25 function"},
{(const void*)w11442, "asiaplaces.js:12 fan2"},
{(const void*)w11503, "asiaplaces.js:199 function"},
{(const void*)w11524, "asiaplaces.js:218 function"},
{(const void*)w11662, "africaplaces.js:219 longhorns"},
{(const void*)w11713, "africa.js:80 species"},
{(const void*)w11789, "asiabazaar.js:53 function"},
{(const void*)w11953, "floridaview.js:193 whitechapel"},
{(const void*)w11981, "floridaview.js:227 boards"},
{(const void*)w12162, "floridaplaces.js:213 spongeboats"},
{(const void*)w12206, "floridaplaces.js:258 function"},
{(const void*)w12269, "floridacity.js:57 ok"},
{(const void*)f12384, "japanplaces.js:25 H5"},
{(const void*)w12442, "japanplaces.js:78 function"},
{(const void*)w12600, "japancars.js:5 add8"},
{(const void*)w12618, "japanview.js:37 z"},
{(const void*)w12628, "japan.js:5 during"},
{(const void*)w12731, "solid.js:4 css4"},
{(const void*)w12768, "traffic.js:62 hole2"},
{(const void*)w12769, "traffic.js:65 put3"},
{(const void*)w12849, "traffic.js:236 back"},
{(const void*)w12883, "traffic.js:283 lid"},
{(const void*)w12908, "traffic.js:316 back"},
{(const void*)w12978, "traffic.js:460 nose"},
{(const void*)w13034, "traffic.js:543 bars2"},
{(const void*)w13082, "traffic.js:631 dust"},
{(const void*)w13107, "traffic.js:658 back"},
{(const void*)w13165, "eight.js:271 dash"},
{(const void*)w13183, "eight.js:449 rear"},
{(const void*)w13239, "young.js:31 pillars"},
{(const void*)w13279, "young.js:388 rear"},
{(const void*)w13417, "icons.js:36 wheelM"},
{(const void*)w13427, "icons.js:160 dash"},
{(const void*)w13541, "cars2.js:123 dash"},
{(const void*)w13609, "hoods.js:20 jets"},
{(const void*)w13646, "hoods.js:76 draw"},
{(const void*)w13741, "others.js:38 place"},
{(const void*)w13794, "view.js:20 look"},
{(const void*)w13905, "clocks.js:185 on"},
{(const void*)w14086, "cars3.js:32 door"},
{(const void*)w14097, "cars2.js:40 function"},
{(const void*)w14310, "shopthings.js:118 box8"},
{(const void*)w14379, "shopwrecks.js:97 still"},
{(const void*)w14477, "scene.js:286 x0"},
{(const void*)f14531, "scene.js:525 gone2"},
{(const void*)w14534, "scene.js:542 car"},
{(const void*)f14555, "scene.js:595 thick"},
{(const void*)w14627, "ride.js:5 clamp20"},
{(const void*)w14644, "ride.js:42 clocks"},
{(const void*)w14661, "strip.js:20 close3"},
{(const void*)w14676, "strip.js:66 function"},
{(const void*)w14778, "garage.js:90 refresh"},
{(const void*)w14833, "crowd.js:214 function"},
{(const void*)w14837, "crowd.js:227 often"},
{(const void*)w14839, "crowd.js:227 function"},
{(const void*)w14864, "crowd.js:258 fetch"},
{(const void*)w14878, "crowd.js:278 function"},
{(const void*)w14940, "surroundlife.js:53 function"},
{(const void*)w14967, "surroundlife.js:82 function"},
{(const void*)w15006, "surroundlife.js:122 function"},
{(const void*)w15040, "surroundlife.js:159 function"},
{(const void*)w15088, "surroundlife.js:203 function"},
{(const void*)w15090, "surroundlife.js:206 function"},
{(const void*)w15121, "surround.js:6 up4"},
{(const void*)w15178, "surround.js:93 function"},
{(const void*)w15204, "surround.js:120 function"},
{(const void*)w15238, "surround.js:156 function"},
{(const void*)w15273, "surround.js:186 function"},
{(const void*)w15379, "station.js:93 C3"},
{(const void*)w15432, "station.js:191 ring"},
{(const void*)w15436, "station.js:204 endBed"},
{(const void*)w15454, "station.js:226 out7"},
{(const void*)w15529, "announcer.js:69 reply"},
{(const void*)w15539, "announcer.js:81 figures"},
{(const void*)w15704, "tour.js:55 function"},
{(const void*)w15706, "tour.js:56 outside"},
{(const void*)w15749, "tour.js:169 function"},
{(const void*)w15750, "tour.js:169 function"},
{(const void*)w15863, "career.js:180 movesText"},
{(const void*)w15911, "career.js:279 hornOf"},
{(const void*)w15968, "career.js:448 text"},
{(const void*)w16067, "career.js:523 function"},
{(const void*)w16114, "career.js:582 no"},
{(const void*)w16184, "career.js:870 paid"},
{(const void*)w16201, "career.js:877 function"},
{(const void*)w16257, "career.js:920 function"},
{(const void*)w16587, "shopollie.js:84 function"},
{(const void*)w16606, "shopollie.js:103 function"},
{(const void*)w16675, "shopollie.js:181 function"},
{(const void*)w16689, "shopollie.js:184 function"},
{(const void*)w16712, "shophome.js:1 LIVE"},
{(const void*)w16746, "shopdrive.js:1 things"},
{(const void*)w16856, "shophome.js:96 function"},
{(const void*)w16888, "shophome.js:133 function"},
{(const void*)w17225, "shoplife.js:67 season4"},
{(const void*)w17323, "shop.js:39 function"},
{(const void*)w17350, "shop.js:62 see"},
{(const void*)w17354, "shop.js:64 function"},
{(const void*)w17364, "shop.js:83 hang"},
{(const void*)w17404, "shop.js:116 function"},
{(const void*)w17450, "shopview.js:51 leave"},
{(const void*)w17452, "shopdeal.js:6 S24"},
{(const void*)w17606, "firstplaces.js:76 light"},
{(const void*)w17716, "firstevening.js:117 draw"},
{(const void*)w17802, "tin.js:46 frame"},
{(const void*)w17819, "tin.js:78 function"},
{(const void*)w17868, "lastweek.js:54 function"},
{(const void*)w17911, "weekcard.js:46 function"},
{(const void*)w18103, "weekcard.js:193 put"},
{(const void*)w18147, "careerview.js:77 save"},
{(const void*)w18240, "careerview.js:189 function"},
{(const void*)w18333, "main.js:115 buzz"},
{(const void*)w18357, "main.js:210 live2"},
{(const void*)w18394, "main.js:233 gearAuto"},
{(const void*)f18432, "main.js:260 dn"},
{(const void*)w18503, "main.js:331 rules"},
{(const void*)w18507, "main.js:334 display"},
{(const void*)w18538, "main.js:352 function"},
{(const void*)w18557, "main.js:393 car"},
{(const void*)w18618, "main.js:428 seen"},
{(const void*)endOf49, nullptr}};
extern const size_t PLACED49 = sizeof PLACES49 / sizeof(Place);
