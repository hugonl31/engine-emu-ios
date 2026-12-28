#include "game.hpp"
// function 521
Value w5(const Call& c) { (void)c;   const Value i_6197 = c.fn->held_()[0];  Value e_6198 = c[0]; 
return Value((({ Value t46 = get(i_6197, NM(0), SITE(20)); less(t46, add(e_6198, Value(260.0)), 0); }) && ({ Value t49 = ({ Value t48 = get(i_6197, NM(0), SITE(21)); add(t48, ({ const Value t47 = get(i_6197, NM(11), SITE(22)); truthy(t47) ? t47 : Value(0.0); })); }); less(t49, Value((num(e_6198) - 260.0)), 1); })));
}
// bottle 8351
Value w71(const Call& c) { Globals& G = *now_; (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value o_6526 = c.fn->held_()[3]; const Value t_6519 = c.fn->held_()[4]; const Value c2_6517 = c.fn->held_()[5]; const Value w_6518 = c.fn->held_()[6]; const Value time_6527 = c.fn->held_()[7]; const Value S37_6525 = c.fn->held_()[8]; const Value area5_6523 = c.fn->held_()[9];   
(void)({ double t867 = (num(x_6528) - 0.03); double t868 = (num(y_6529) - 0.04); f62(Value(t867), Value(t868), 0.07, 0.17, ({ const Value t865[] = {({ const Value t866 = get(o_6526, NM(159), SITE(606)); truthy(t866) ? t866 : TX(77); })}; call(tint4_6520, undefined, t865, uint32_t(1)); }), undefined, area5_6523); });
(void)({ double t870 = (num(x_6528) - 0.01); Value t871 = add(y_6529, Value(0.13)); f62(Value(t870), t871, 0.03, 0.05, ({ const Value t869[] = {TX(78)}; call(tint4_6520, undefined, t869, uint32_t(1)); }), Value(false), area5_6523); });
if ((equal(get(o_6526, NM(94), SITE(607)), TX(79)) && less(t_6519, Value(0.6), 1))) {
{
(void)({ const Value t873 = ({ const Value t872[] = {TX(80)}; call(tint4_6520, undefined, t872, uint32_t(1)); }); set(c2_6517, NM(146), t873, SITE(608)); t873; });
(void)({ const Value t875 = ({ const Value t874[] = {Value(0.025), Value((0.9 * num(w_6518)))}; call(G.max_241, undefined, t874, uint32_t(2)); }); set(c2_6517, NM(147), t875, SITE(609)); t875; });
(void)({ const Value t876 = c2_6517; invoke(t876, NM(148), SITE(610), nullptr, uint32_t(0)); });
{ double i_6550 = 0.0;
for (; (i_6550 < 7.0); (i_6550 = (i_6550 + 1.0))) {
{
Value u_6551 = f22(time_6527, 1.9, i_6550, Value(7.0), undefined); Value X_6552 = ({ Value t879 = add(element(S37_6525, 0.0), Value(0.02)); add(t879, Value((0.16 * num(({ const Value t878[] = {Value((i_6550 * 2.4))}; call(G.sin_238, undefined, t878, uint32_t(1)); }))))); }); double Y_6553 = ({ Value t880 = add(element(S37_6525, 1.0), Value(0.34)); (num(t880) - ((num(u_6551) * num(u_6551)) * 1.5)); });
(void)({ const Value t881 = c2_6517; ({ const Value t882[] = {X_6552, Value(Y_6553)}; invoke(t881, NM(149), SITE(611), t882, uint32_t(2)); }); });
(void)({ const Value t883 = c2_6517; ({ const Value t884[] = {X_6552, Value((Y_6553 - 0.09))}; invoke(t883, NM(62), SITE(612), t884, uint32_t(2)); }); });
}
} }
(void)({ const Value t885 = c2_6517; invoke(t885, NM(150), SITE(613), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 9207
Value w188(const Call& c) { (void)c;   const Value c2_6781 = c.fn->held_()[0];  const Value t1733 = listOf(c[0]); Value x_6843 = element(t1733, 0.0); Value y_6844 = element(t1733, 1.0); Value i_6845 = c[1]; 
return (truthy(i_6845) ? ({ const Value t1734 = c2_6781; ({ const Value t1735[] = {x_6843, y_6844}; invoke(t1734, NM(62), SITE(1042), t1735, uint32_t(2)); }); }) : ({ const Value t1736 = c2_6781; ({ const Value t1737[] = {x_6843, y_6844}; invoke(t1736, NM(149), SITE(1043), t1737, uint32_t(2)); }); }));
}
// function 18166
Value w417(const Call& c) { (void)c;   const Value c2_8609 = c.fn->held_()[0]; Box* owners_8568 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_8827 = c[0]; 
return f483(c2_8609, element(q2_8827, 0.0), owners_8568, seed2_8541, REG_8544, journeys9_8551, JOURNEYS_8545);
}
// joint3 17917
Value f470(Value c2_8991, Box* levels_8552, Box* wished_8565, Box* REG_8544, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541) { 
return ({ Value t5795 = f465(get(c2_8991, NM(470), SITE(3587)), levels_8552, wished_8565, REG_8544, journeys9_8551, JOURNEYS_8545, seed2_8541); element(t5795, get(c2_8991, NM(302), SITE(3588))); });
}
// function 19034
Value w552(const Call& c) { (void)c;     Value e_9395 = c[0]; 
return get(e_9395, NM(543), SITE(4088));
}
// function 26724
Value w709(const Call& c) { (void)c;   const Value o2_10974 = c.fn->held_()[0]; const double k_10975 = num(c.fn->held_()[1]); const Value v_10973 = c.fn->held_()[2]; const Value n3_10957 = c.fn->held_()[3];  Value e_10976 = c[0]; 
return Value(({ double t11927 = ((num(element(o2_10974, e_10976)) * 0.62) * (1.0 - k_10975)); (t11927 + ({ double t11926 = (({ Value t11925 = element(v_10973, e_10976); (num(t11925) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_10976))); }) * k_10975); (t11926 * (0.86 + (0.1 * num(n3_10957)))); })); }));
}
// function 28679
Value w903(const Call& c) { (void)c;     Value b_11776 = c[0]; 
return Value(({ const double t14146 = (-1.0); set(b_11776, NM(121), Value(t14146), SITE(9014)); t14146; }));
}
// function 28824
static Sleeper g921(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11814 = c[0]; 
Value c2_11815 = listed({({ const Value t14415 = S37_11814; ({ const Value t14416[] = {TX(1017), Value((num(get(S37_11814, NM(0), SITE(9206))) - 0.7)), add(get(S37_11814, NM(298), SITE(9207)), Value(0.05))}; invoke(t14415, NM(904), SITE(9208), t14416, uint32_t(3)); }); }), ({ const Value t14417 = S37_11814; ({ const Value t14418[] = {TX(1017), add(get(S37_11814, NM(0), SITE(9209)), Value(0.7)), add(get(S37_11814, NM(298), SITE(9210)), Value(0.05)), made(SHAPE(179), {TX(853)})}; invoke(t14417, NM(904), SITE(9211), t14418, uint32_t(4)); }); })}); Value l_11816 = ({ const Value t14419[] = {S37_11814, Value(function(w922, "", 1, {}, 2)), Value(2.0)}; call(G.group_943, undefined, t14419, uint32_t(3)); });
(void)(co_await Each{({ const Value t14420 = S37_11814; ({ const Value t14421[] = {({ const Value t14422 = element(l_11816, 1.0); ({ const Value t14423[] = {Value((num(get(S37_11814, NM(0), SITE(9212))) - 0.7)), get(S37_11814, NM(298), SITE(9213))}; invoke(t14422, NM(895), SITE(9214), t14423, uint32_t(2)); }); }), ({ const Value t14424 = element(l_11816, 0.0); ({ const Value t14425[] = {add(get(S37_11814, NM(0), SITE(9215)), Value(0.7)), get(S37_11814, NM(298), SITE(9216))}; invoke(t14424, NM(895), SITE(9217), t14425, uint32_t(2)); }); })}; invoke(t14420, NM(396), SITE(9218), t14421, uint32_t(2)); }); })});
(void)({ const Value t14426 = l_11816; ({ const Value t14427[] = {Value(function(w923, "", 1, {}, 2))}; invoke(t14426, NM(12), SITE(9219), t14427, uint32_t(1)); }); });
{ double i_11819 = 0.0;
for (; (i_11819 < 6.0); (i_11819 = (i_11819 + 1.0))) {
{

(void)(co_await Each{({ const Value t14429 = S37_11814; ({ Arr* t14430 = array(1); spread(t14430, ({ const Value t14431 = l_11816; ({ const Value t14432[] = {Value(function(w925, "", 1, {S37_11814}, 2))}; invoke(t14431, NM(41), SITE(9220), t14432, uint32_t(1)); }); })); const Value t14430r = invoke(t14429, NM(396), SITE(9221), t14430->a, uint32_t(t14430->n)); keep(t14430); t14430r; }); })});
if (truthy(({ const Value t14433 = S37_11814; ({ const Value t14434[] = {Value(0.2)}; invoke(t14433, NM(702), SITE(9222), t14434, uint32_t(1)); }); }))) {
(void)({ const Value t14435 = S37_11814; ({ const Value t14436[] = {TX(1018), Value((-26.0)), element(l_11816, 0.0)}; invoke(t14435, NM(879), SITE(9223), t14436, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14437 = l_11816; ({ const Value t14438[] = {Value(function(w926, "", 1, {}, 2))}; invoke(t14437, NM(12), SITE(9224), t14438, uint32_t(1)); }); });
(void)({ const Value t14439 = c2_11815; ({ const Value t14440[] = {Value(function(w927, "", 1, {}, 2))}; invoke(t14439, NM(12), SITE(9225), t14440, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14441 = S37_11814; ({ Arr* t14442 = array(1); spread(t14442, ({ const Value t14443 = l_11816; ({ const Value t14444[] = {Value(function(w928, "", 1, {}, 2))}; invoke(t14443, NM(41), SITE(9226), t14444, uint32_t(1)); }); })); const Value t14442r = invoke(t14441, NM(396), SITE(9227), t14442->a, uint32_t(t14442->n)); keep(t14442); t14442r; }); })});
co_return undefined;
}
Value w921(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g921(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28926
static Sleeper g936(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11845 = c[0]; 
const Value t14621 = listOf(({ const Value t14620[] = {S37_11845, TX(695), Value(2.0)}; call(G.group_943, undefined, t14620, uint32_t(3)); })); Value a2_11846 = element(t14621, 0.0); Value b_11847 = element(t14621, 1.0);
(void)(co_await Each{({ const Value t14622 = S37_11845; ({ const Value t14623[] = {({ const Value t14624 = a2_11846; ({ const Value t14625[] = {add(get(S37_11845, NM(0), SITE(9360)), Value(0.5)), get(S37_11845, NM(298), SITE(9361))}; invoke(t14624, NM(895), SITE(9362), t14625, uint32_t(2)); }); }), ({ const Value t14626 = b_11847; ({ const Value t14627[] = {Value((num(get(S37_11845, NM(0), SITE(9363))) - 0.5)), get(S37_11845, NM(298), SITE(9364))}; invoke(t14626, NM(895), SITE(9365), t14627, uint32_t(2)); }); })}; invoke(t14622, NM(396), SITE(9366), t14623, uint32_t(2)); }); })});
(void)({ const double t14628 = (-1.0); set(a2_11846, NM(121), Value(t14628), SITE(9367)); t14628; });
(void)({ const double t14629 = 1.0; set(b_11847, NM(121), Value(t14629), SITE(9368)); t14629; });
(void)(co_await Each{({ const Value t14630 = a2_11846; ({ const Value t14631[] = {TX(484), Value(2.0)}; invoke(t14630, NM(899), SITE(9369), t14631, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14632[] = {S37_11845, a2_11846, b_11847, Value(14.0)}; call(G.chat_5344, undefined, t14632, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14633 = S37_11845; ({ const Value t14634[] = {({ const Value t14635 = a2_11846; ({ const Value t14636[] = {Value(1.0)}; invoke(t14635, NM(901), SITE(9370), t14636, uint32_t(1)); }); }), ({ const Value t14637 = b_11847; ({ const Value t14638[] = {Value((-1.0))}; invoke(t14637, NM(901), SITE(9371), t14638, uint32_t(1)); }); })}; invoke(t14633, NM(396), SITE(9372), t14634, uint32_t(2)); }); })});
co_return undefined;
}
Value w936(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g936(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30265
Value w1119(const Call& c) { (void)c;     Value a2_12255 = c[0]; 
(void)({ const Value t17644 = TX(1161); set(a2_12255, NM(10), t17644, SITE(11386)); t17644; });
(void)({ const Value t17645 = TX(117); set(a2_12255, NM(159), t17645, SITE(11387)); t17645; });
return undefined;
}
// function 30326
static Sleeper g1124(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_12261 = c.fn->held_()[0]; const Value s2_12258 = c.fn->held_()[1]; const Value S37_12257 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17735 = g_12261; ({ const Value t17736[] = {(less(s2_12258, Value(0.0), 1) ? Value((num(element(get(S37_12257, NM(433), SITE(11453)), 0.0)) - 4.0)) : add(element(get(S37_12257, NM(433), SITE(11454)), 1.0), Value(4.0))), get(g_12261, NM(298), SITE(11455)), made(SHAPE(171), {Value(4.4)})}; invoke(t17735, NM(895), SITE(11456), t17736, uint32_t(3)); }); })});
(void)({ const bool t17737 = true; set(g_12261, NM(905), Value(t17737), SITE(11457)); t17737; });
co_return undefined;
}
Value w1124(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1124(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30642
Value w1167(const Call& c) { (void)c;   const Value S37_12338 = c.fn->held_()[0];  Value q2_12342 = c[0]; Value i_12343 = c[1]; 
return ({ const Value t18421 = q2_12342; ({ const Value t18422[] = {Value((num(add(get(S37_12338, NM(0), SITE(11957)), Value(4.0))) - num(i_12343))), get(S37_12338, NM(298), SITE(11958)), made(SHAPE(181), {Value(true)})}; invoke(t18421, NM(895), SITE(11959), t18422, uint32_t(3)); }); });
}
// each 30820
static Sleeper g1183(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12386 = c[0]; Value l_12387 = c[1]; 
Value a2_12388 = ({ const Value t18647 = S37_12386; ({ const Value t18648[] = {l_12387}; invoke(t18647, NM(896), SITE(12070), t18648, uint32_t(1)); }); });
(void)({ const Value t18649 = S37_12386; ({ const Value t18650[] = {TX(1064), Value((-26.0)), a2_12388}; invoke(t18649, NM(879), SITE(12071), t18650, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18651 = a2_12388; ({ const Value t18652[] = {TX(1021), Value(2.0)}; invoke(t18651, NM(899), SITE(12072), t18652, uint32_t(2)); }); })});
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30922
Value w1196(const Call& c) { (void)c;   const Value l_12423 = c.fn->held_()[0]; const Value S37_12421 = c.fn->held_()[1];  Value a2_12427 = c[0]; Value i_12428 = c[1]; 
return ({ const Value t18837 = Value(function(w1197, "", 0, {a2_12427, i_12428, l_12423, S37_12421}, 0)); call(t18837, undefined, nullptr, uint32_t(0)); });
}
// function 31570
static Sleeper g1270(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12659 = c[0]; 
Value T4_12660 = ({ const Value t20252 = get(S37_12659, NM(848), SITE(13120)); ({ const Value t20253[] = {S37_12659, get(S37_12659, NM(0), SITE(13121))}; invoke(t20252, NM(935), SITE(13122), t20253, uint32_t(2)); }); });
if (!truthy(T4_12660)) {
co_return undefined;
}
Value a2_12661 = ({ const Value t20254 = S37_12659; ({ const Value t20255[] = {({ const Value t20256 = S37_12659; ({ const Value t20257[] = {TX(684), TX(923), TX(729)}; invoke(t20256, NM(896), SITE(13123), t20257, uint32_t(3)); }); }), TX(35)}; invoke(t20254, NM(897), SITE(13124), t20255, uint32_t(2)); }); }); Value b_12662 = ({ const Value t20258 = S37_12659; ({ const Value t20259[] = {TX(897), TX(35)}; invoke(t20258, NM(897), SITE(13125), t20259, uint32_t(2)); }); }); const Value t20261 = listOf(({ const Value t20260[] = {T4_12660}; call(G.seats_949, undefined, t20260, uint32_t(1)); })); Value p_12663 = element(t20261, 0.0); Value q2_12664 = element(t20261, 1.0);
(void)({ const Value t20263 = ({ const Value t20262 = ({ 0.0; undefined; }); set(b_12662, NM(10), t20262, SITE(13126)); t20262; }); set(a2_12661, NM(10), t20263, SITE(13127)); t20263; });
(void)({ const Value t20264 = b_12662; const Value t20266 = get(t20264, NM(0), SITE(13128)); const double t20267 = (num(t20266) - 0.9); set(t20264, NM(0), Value(t20267), SITE(13129)); t20267; });
(void)(co_await Each{({ const Value t20268 = S37_12659; ({ const Value t20269[] = {({ const Value t20270 = a2_12661; ({ const Value t20271[] = {element(p_12663, 0.0), element(p_12663, 1.0), G.slow_955}; invoke(t20270, NM(895), SITE(13130), t20271, uint32_t(3)); }); }), ({ const Value t20272 = b_12662; ({ const Value t20273[] = {element(q2_12664, 0.0), element(q2_12664, 1.0), G.slow_955}; invoke(t20272, NM(895), SITE(13131), t20273, uint32_t(3)); }); })}; invoke(t20268, NM(396), SITE(13132), t20269, uint32_t(2)); }); })});
(void)({ const Value t20274 = element(p_12663, 2.0); set(a2_12661, NM(121), t20274, SITE(13133)); t20274; });
(void)({ const Value t20275 = element(q2_12664, 2.0); set(b_12662, NM(121), t20275, SITE(13134)); t20275; });
(void)({ const Value t20279 = ({ const Value t20278 = ({ const Value t20277 = ({ const Value t20276 = TX(877); set(b_12662, NM(94), t20276, SITE(13135)); t20276; }); set(b_12662, NM(574), t20277, SITE(13136)); t20277; }); set(a2_12661, NM(94), t20278, SITE(13137)); t20278; }); set(a2_12661, NM(574), t20279, SITE(13138)); t20279; });
(void)(co_await Each{({ const Value t20280 = S37_12659; ({ const Value t20281[] = {({ const Value t20282 = a2_12661; ({ const Value t20283[] = {TX(1020), Value(8.0), made(SHAPE(94), {TX(705)})}; invoke(t20282, NM(899), SITE(13139), t20283, uint32_t(3)); }); }), ({ const Value t20284 = b_12662; ({ const Value t20285[] = {TX(1179), Value(8.0), made(SHAPE(94), {TX(688)})}; invoke(t20284, NM(899), SITE(13140), t20285, uint32_t(3)); }); })}; invoke(t20280, NM(396), SITE(13141), t20281, uint32_t(2)); }); })});
Value k_12665 = ({ const Value t20286 = S37_12659; ({ const Value t20287[] = {TX(1284), add(get(a2_12661, NM(0), SITE(13142)), Value(0.3)), Value((G.TZ_920 - 0.1)), made(SHAPE(237), {Value(1.1)})}; invoke(t20286, NM(904), SITE(13143), t20287, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20288 = a2_12661; ({ const Value t20289[] = {TX(1021), Value(0.5), made(SHAPE(173), {Value(1.0)})}; invoke(t20288, NM(899), SITE(13144), t20289, uint32_t(3)); }); })});
(void)({ const Value t20290 = S37_12659; ({ const Value t20291[] = {({ const Value t20292 = b_12662; ({ const Value t20293[] = {TX(877), Value(6.0)}; invoke(t20292, NM(899), SITE(13145), t20293, uint32_t(2)); }); })}; invoke(t20290, NM(86), SITE(13146), t20291, uint32_t(1)); }); });
double to_12666 = ({ double t20294 = (num(element(get(S37_12659, NM(433), SITE(13147)), 1.0)) - 1.0); Jmin(t20294, (G.BIN_923 + 4.5)); });
(void)(co_await Each{({ const Value t20295[] = {S37_12659, k_12665, Value(to_12666), Value(0.0), Value(1.4)}; call(G.lob_5335, undefined, t20295, uint32_t(5)); })});
(void)({ const Value t20296 = S37_12659; ({ const Value t20297[] = {TX(1045), Value((-20.0)), b_12662}; invoke(t20296, NM(879), SITE(13148), t20297, uint32_t(3)); }); });
(void)({ const double t20298 = 0.0; set(a2_12661, NM(574), Value(t20298), SITE(13149)); t20298; });
(void)({ const Value t20299 = S37_12659; ({ const Value t20300[] = {({ const Value t20301 = b_12662; ({ const Value t20302[] = {TX(1021), Value(6.0)}; invoke(t20301, NM(899), SITE(13150), t20302, uint32_t(2)); }); })}; invoke(t20299, NM(86), SITE(13151), t20300, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20303 = a2_12661; ({ const Value t20304[] = {TX(937), Value(1.6)}; invoke(t20303, NM(899), SITE(13152), t20304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20305 = a2_12661; ({ const Value t20306[] = {Value((to_12666 - 0.3)), Value(24.3), G.slow_955}; invoke(t20305, NM(895), SITE(13153), t20306, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20307 = a2_12661; ({ const Value t20308[] = {TX(318), Value(1.6)}; invoke(t20307, NM(899), SITE(13154), t20308, uint32_t(2)); }); })});
(void)({ const bool t20309 = true; set(k_12665, NM(905), Value(t20309), SITE(13155)); t20309; });
(void)({ const Value t20310 = TX(705); set(a2_12661, NM(10), t20310, SITE(13156)); t20310; });
(void)(co_await Each{({ const Value t20311 = a2_12661; ({ const Value t20312[] = {Value((G.BIN_923 - 0.2)), Value(24.2), G.slow_955}; invoke(t20311, NM(895), SITE(13157), t20312, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20313 = a2_12661; ({ const Value t20314[] = {TX(318), Value(1.6)}; invoke(t20313, NM(899), SITE(13158), t20314, uint32_t(2)); }); })});
(void)({ const Value t20315 = ({ 0.0; undefined; }); set(a2_12661, NM(10), t20315, SITE(13159)); t20315; });
(void)(co_await Each{({ const Value t20316 = a2_12661; ({ const Value t20317[] = {TX(827), Value(1.6), made(SHAPE(173), {Value((-1.0))})}; invoke(t20316, NM(899), SITE(13160), t20317, uint32_t(3)); }); })});
(void)({ const double t20318 = 0.0; set(b_12662, NM(574), Value(t20318), SITE(13161)); t20318; });
(void)(co_await Each{({ const Value t20319 = S37_12659; ({ const Value t20320[] = {({ const Value t20321 = a2_12661; ({ const Value t20322[] = {Value(1.0), G.slow_955}; invoke(t20321, NM(901), SITE(13162), t20322, uint32_t(2)); }); }), ({ const Value t20323 = b_12662; ({ const Value t20324[] = {Value(1.0), G.slow_955}; invoke(t20323, NM(901), SITE(13163), t20324, uint32_t(2)); }); })}; invoke(t20319, NM(396), SITE(13164), t20320, uint32_t(2)); }); })});
co_return undefined;
}
Value w1270(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1270(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31705
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12700 = c[0]; 
Value a2_12701 = ({ const Value t20608 = S37_12700; ({ const Value t20609[] = {({ const Value t20610 = S37_12700; ({ const Value t20611[] = {TX(684), TX(700), TX(729), TX(897)}; invoke(t20610, NM(896), SITE(13326), t20611, uint32_t(4)); }); }), ({ const Value t20612 = S37_12700; ({ const Value t20613[] = {TX(35), TX(32)}; invoke(t20612, NM(896), SITE(13327), t20613, uint32_t(2)); }); })}; invoke(t20608, NM(897), SITE(13328), t20609, uint32_t(2)); }); });
(void)({ const Value t20614 = ({ 0.0; undefined; }); set(a2_12701, NM(10), t20614, SITE(13329)); t20614; });
(void)(co_await Each{({ const Value t20615 = a2_12701; ({ const Value t20616[] = {get(S37_12700, NM(0), SITE(13330)), get(S37_12700, NM(298), SITE(13331)), G.slow_955}; invoke(t20615, NM(895), SITE(13332), t20616, uint32_t(3)); }); })});
Value b_12702 = ({ const Value t20617 = S37_12700; ({ const Value t20618[] = {TX(950), get(S37_12700, NM(0), SITE(13333)), add(get(S37_12700, NM(298), SITE(13334)), Value(0.1)), made(SHAPE(179), {({ const Value t20619 = S37_12700; ({ const Value t20620[] = {TX(1292), TX(83), TX(1293)}; invoke(t20619, NM(896), SITE(13335), t20620, uint32_t(3)); }); })})}; invoke(t20617, NM(904), SITE(13336), t20618, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20621 = a2_12701; ({ const Value t20622[] = {TX(318), Value(1.8)}; invoke(t20621, NM(899), SITE(13337), t20622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20623 = a2_12701; ({ const Value t20624[] = {TX(1160), Value(5.0)}; invoke(t20623, NM(899), SITE(13338), t20624, uint32_t(2)); }); })});
Value t0_12703 = get(S37_12700, NM(89), SITE(13339)); Value T4_12704 = ({ const Value t20625 = S37_12700; ({ const Value t20626[] = {Value(30.0), Value(60.0)}; invoke(t20625, NM(304), SITE(13340), t20626, uint32_t(2)); }); });
while (less(Value((num(get(S37_12700, NM(89), SITE(13341))) - num(t0_12703))), T4_12704, 0)) {
(void)(co_await Each{({ const Value t20627 = a2_12701; ({ const Value t20628[] = {TX(1229), Value(8.0)}; invoke(t20627, NM(899), SITE(13342), t20628, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20629 = a2_12701; ({ const Value t20630[] = {TX(1160), Value(3.0)}; invoke(t20629, NM(899), SITE(13343), t20630, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20631 = a2_12701; ({ const Value t20632[] = {TX(741), Value(3.3)}; invoke(t20631, NM(899), SITE(13344), t20632, uint32_t(2)); }); })});
(void)({ const bool t20633 = true; set(b_12702, NM(905), Value(t20633), SITE(13345)); t20633; });
(void)(co_await Each{({ const Value t20634 = a2_12701; ({ const Value t20635[] = {Value(0.0), G.slow_955}; invoke(t20634, NM(901), SITE(13346), t20635, uint32_t(2)); }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put5 41589
Value f1571(Value q2_14400, Value f3_14401, Value w_14402, Value al_14403, Value base9_14357, Value ctx_14329, Value P14_14346, Value grey_14368, Value edge5_14362, Value ink_14348, double u_14355) { Globals& G = *now_; 
if (!truthy(q2_14400)) {
return undefined;
}
if (truthy(f3_14401)) {
{
(void)({ const Value t25483 = base9_14357; set(ctx_14329, NM(72), t25483, SITE(16823)); t25483; });
(void)({ const Value t25484 = f3_14401; set(ctx_14329, NM(49), t25484, SITE(16824)); t25484; });
(void)({ const Value t25485 = ctx_14329; ({ const Value t25486[] = {q2_14400}; invoke(t25485, NM(74), SITE(16825), t25486, uint32_t(1)); }); });
}
}
if (truthy(w_14402)) {
{
(void)f1570(w_14402, al_14403, u_14355, ctx_14329, base9_14357);
(void)({ const Value t25487 = (truthy(P14_14346) ? (((equal(q2_14400, G.hat_1132) || equal(q2_14400, G.visor_1133)) || equal(q2_14400, G.peak2_1134)) ? grey_14368 : edge5_14362) : ink_14348); set(ctx_14329, NM(146), t25487, SITE(16826)); t25487; });
(void)({ const Value t25488 = ctx_14329; ({ const Value t25489[] = {q2_14400}; invoke(t25488, NM(150), SITE(16827), t25489, uint32_t(1)); }); });
}
}
return undefined;
}
// on13 44294
bool f1760(Value i_15511, Value R3_15504) { 
return (less(get(element(get(R3_15504, NM(1129), SITE(18551)), i_15511), NM(334), SITE(18552)), Value(0.5), 2) && less(get(element(get(R3_15504, NM(1129), SITE(18553)), i_15511), NM(1135), SITE(18554)), Value(0.4), 1));
}
Value w1760(const Call& c) { (void)c; const Value R3_15504 = c.fn->held_()[0]; return Value(f1760(c[0], R3_15504)); }
// function 49026
Value w1850(const Call& c) { Globals& G = *now_; (void)c;   const Value co__16724 = c.fn->held_()[0];  Value u_16861 = c[0]; 
return ({ Arr* t30421 = array(1); spread(t30421, f1848((({ double t30424 = Jround(({ Value t30423 = ({ const Value t30422[] = {u_16861}; call(G.clamp_24, undefined, t30422, uint32_t(1)); }); (num(t30423) * (G.TX_1366 - 1.0)); })); (t30424 * num(G.NV_1340)); }) * 3.0), Value(0.8), co__16724)); const Value t30421r = call(G.rgb2_1347, undefined, t30421->a, uint32_t(t30421->n)); keep(t30421); t30421r; });
}
// face5 51157
Value f1920(double a3_17744, double b_17745, double m3_17740, Box* B8_17320, Box* Y_17319, Value RIM3_17323, Box* RG_17181, Box* ra_17215, Box* rb_17216, Value world_17169, double n3_17734, double i0_17737, Box* c2_17167, Value x02_17739, Box* SP_17262, Value r_17741, Value z_17735, Box* airy2_17258, Box* time_17182, Box* L2_17220, Value st4_17170, Box* here3_17191) { Globals& G = *now_; 
if (((b_17745 - a3_17744) < 2.0)) {
return undefined;
}
Value cap4_17746 = ({ const Value t32905[] = {Value((3.4 * m3_17740)), Value(1.0), Value(9.0)}; call(G.clamp_24, undefined, t32905, uint32_t(3)); });
(void)({ const Value t32906 = c2_17167->v; invoke(t32906, NM(148), SITE(21353), nullptr, uint32_t(0)); });
{ double i_17750 = a3_17744;
for (; (i_17750 <= b_17745); (i_17750 = (i_17750 + 1.0))) {
(void)({ const Value t32908 = c2_17167->v; ({ const Value t32909[] = {add(x02_17739, Value(({ double t32910 = i_17750; (t32910 * num(SP_17262->v)); }))), f1921(i_17750, B8_17320, Y_17319, RIM3_17323, cap4_17746, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737)}; invoke(t32908, NM(62), SITE(21354), t32909, uint32_t(2)); }); });
} }
{ double i_17751 = b_17745;
for (; (i_17751 >= a3_17744); (i_17751 = (i_17751 - 1.0))) {
(void)({ const Value t32912 = c2_17167->v; ({ const Value t32913[] = {add(x02_17739, Value(({ double t32914 = i_17751; (t32914 * num(SP_17262->v)); }))), element(B8_17320->v, i_17751)}; invoke(t32912, NM(62), SITE(21355), t32913, uint32_t(2)); }); });
} }
(void)({ const Value t32915 = c2_17167->v; invoke(t32915, NM(158), SITE(21356), nullptr, uint32_t(0)); });
(void)({ Value t32918 = c2_17167->v; ({ const Value t32917 = ({ const Value t32916[] = {r_17741}; call(G.css_1335, undefined, t32916, uint32_t(1)); }); set(t32918, NM(49), t32917, SITE(21357)); t32917; }); });
(void)({ const Value t32919[] = {Value(function(w1922, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17167), 0)}, 2))}; call(G.row_233, undefined, t32919, uint32_t(1)); });
(void)({ const Value t32920 = c2_17167->v; invoke(t32920, NM(148), SITE(21358), nullptr, uint32_t(0)); });
{ double e_17752 = 1.0;
for (; (e_17752 < 6.0); (e_17752 = (e_17752 + 1.0))) {
{
bool pen7_17753 = false;
{ double i_17754 = a3_17744;
for (; (i_17754 <= b_17745); (i_17754 = (i_17754 + 1.0))) {
{
double hh_17755 = ({ Value t32923 = element(B8_17320->v, i_17754); (num(t32923) - num(f1921(i_17754, B8_17320, Y_17319, RIM3_17323, cap4_17746, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737))); }); double d_17756 = ({ double t32926 = ({ double t32924 = ((e_17752 / 6.0) * 34.0); (t32924 * (less(z_17735, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_17735)) + 0.25))); }); (t32926 + (3.0 * num(({ const Value t32925[] = {get(world_17169, NM(296), SITE(21359)), Value((744.0 + e_17752)), Value(((i0_17737 + i_17754) / 6.0))}; call(G.noise_29, undefined, t32925, uint32_t(3)); })))); });
if (((d_17756 > (hh_17755 - 1.5)) || less(({ const Value t32927[] = {get(world_17169, NM(296), SITE(21360)), Value((750.0 + e_17752)), Value((((i0_17737 + i_17754) / 7.0) + (n3_17734 * 9.0)))}; call(G.noise_29, undefined, t32927, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_17753 = false);
continue;
}
}
if (pen7_17753) { (void)({ const Value t32928 = c2_17167->v; ({ const Value t32929[] = {add(x02_17739, Value(({ double t32930 = i_17754; (t32930 * num(SP_17262->v)); }))), add(f1921(i_17754, B8_17320, Y_17319, RIM3_17323, cap4_17746, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737), Value(d_17756))}; invoke(t32928, NM(62), SITE(21361), t32929, uint32_t(2)); }); });
 } else { (void)({ const Value t32931 = c2_17167->v; ({ const Value t32932[] = {add(x02_17739, Value(({ double t32933 = i_17754; (t32933 * num(SP_17262->v)); }))), add(f1921(i_17754, B8_17320, Y_17319, RIM3_17323, cap4_17746, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737), Value(d_17756))}; invoke(t32931, NM(149), SITE(21362), t32932, uint32_t(2)); }); });
 }
(void)(pen7_17753 = true);
}
} }
}
} }
{ double i_17757 = (a3_17744 + 1.0);
for (; (i_17757 < b_17745); (i_17757 = (i_17757 + 1.0))) {
if (less(({ const Value t32935[] = {get(world_17169, NM(296), SITE(21363)), Value(757.0), Value((i0_17737 + i_17757)), Value(n3_17734)}; call(G.hash_28, undefined, t32935, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_17758 = ({ Value t32936 = element(B8_17320->v, i_17757); (num(t32936) - num(f1921(i_17757, B8_17320, Y_17319, RIM3_17323, cap4_17746, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737))); });
(void)({ const Value t32937 = c2_17167->v; ({ const Value t32938[] = {add(x02_17739, Value(({ double t32939 = i_17757; (t32939 * num(SP_17262->v)); }))), add(f1921(i_17757, B8_17320, Y_17319, RIM3_17323, cap4_17746, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737), Value((hh_17758 * 0.1)))}; invoke(t32937, NM(149), SITE(21364), t32938, uint32_t(2)); }); });
(void)({ const Value t32940 = c2_17167->v; ({ const Value t32941[] = {add(add(x02_17739, Value(({ double t32942 = i_17757; (t32942 * num(SP_17262->v)); }))), Value(2.0)), ({ Value t32944 = f1921(i_17757, B8_17320, Y_17319, RIM3_17323, cap4_17746, RG_17181, ra_17215, rb_17216, world_17169, n3_17734, i0_17737); add(t32944, Value((hh_17758 * (0.3 + (0.5 * num(({ const Value t32943[] = {get(world_17169, NM(296), SITE(21365)), Value(758.0), Value((i0_17737 + i_17757))}; call(G.hash_28, undefined, t32943, uint32_t(3)); }))))))); })}; invoke(t32940, NM(62), SITE(21366), t32941, uint32_t(2)); }); });
}
}
} }
(void)({ Value t32948 = c2_17167->v; ({ const Value t32947 = ({ const Value t32945[] = {({ const Value t32946[] = {r_17741, G.BLACK6_1412, Value(0.55)}; call(G.mixc_1336, undefined, t32946, uint32_t(3)); }), Value((0.5 * (1.0 - f2122(z_17735, st4_17170, here3_17191))))}; call(G.css_1335, undefined, t32945, uint32_t(2)); }); set(t32948, NM(146), t32947, SITE(21367)); t32947; }); });
(void)({ const double t32949 = 0.8; set(c2_17167->v, NM(147), Value(t32949), SITE(21368)); t32949; });
(void)({ const Value t32950 = c2_17167->v; invoke(t32950, NM(150), SITE(21369), nullptr, uint32_t(0)); });
(void)({ const Value t32951 = c2_17167->v; invoke(t32951, NM(148), SITE(21370), nullptr, uint32_t(0)); });

{ double i_17760 = a3_17744;
for (; (i_17760 <= b_17745); (i_17760 = (i_17760 + 1.0))) {
(void)({ const Value t32953 = c2_17167->v; ({ const Value t32954[] = {add(x02_17739, Value(({ double t32955 = i_17760; (t32955 * num(SP_17262->v)); }))), Value(({ Value t32956 = element(B8_17320->v, i_17760); (num(t32956) - (f1923(i_17760, world_17169, n3_17734, i0_17737, time_17182, z_17735) * 1.5)); }))}; invoke(t32953, NM(62), SITE(21371), t32954, uint32_t(2)); }); });
} }
{ double i_17761 = b_17745;
for (; (i_17761 >= a3_17744); (i_17761 = (i_17761 - 1.0))) {
(void)({ const Value t32958 = c2_17167->v; ({ const Value t32959[] = {add(x02_17739, Value(({ double t32960 = i_17761; (t32960 * num(SP_17262->v)); }))), ({ Value t32961 = element(B8_17320->v, i_17761); add(t32961, Value((f1923(i_17761, world_17169, n3_17734, i0_17737, time_17182, z_17735) * 0.5))); })}; invoke(t32958, NM(62), SITE(21372), t32959, uint32_t(2)); }); });
} }
(void)({ const Value t32962 = c2_17167->v; invoke(t32962, NM(158), SITE(21373), nullptr, uint32_t(0)); });
(void)({ Value t32966 = c2_17167->v; ({ const Value t32965 = ({ const Value t32963[] = {({ const Value t32964[] = {get(L2_17220->v, NM(92), SITE(21374)), G.WHITE8_1409, Value((0.8 * num(get(L2_17220->v, NM(389), SITE(21375)))))}; call(G.mixc_1336, undefined, t32964, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L2_17220->v, NM(389), SITE(21376))))))}; call(G.css_1335, undefined, t32963, uint32_t(2)); }); set(t32966, NM(49), t32965, SITE(21377)); t32965; }); });
(void)({ const Value t32967 = c2_17167->v; invoke(t32967, NM(74), SITE(21378), nullptr, uint32_t(0)); });
return undefined;
}
// body3 51509
Value f1944(double q2_17969, Value all6_17970, Box* c2_17167, Value l_17953, double tk_17966, Box* WX_17221, Value name_17954, double blur3_17901, Box* sunX_17205, Box* w_17172) { Globals& G = *now_; if (missing(all6_17970)) all6_17970 = Value(true); 
(void)({ const Value t33651 = c2_17167->v; invoke(t33651, NM(148), SITE(21792), nullptr, uint32_t(0)); });
{ double i_17971 = 0.0;
for (; ({ double t33653 = i_17971; less(Value(t33653), lengthOf(l_17953, SITE(21793)), 0); }); (void)(i_17971 = (i_17971 + 5.0))) {
{
Value T5_17972 = element(l_17953, (i_17971 + 3.0)); double e_17973 = (truthy(q2_17969) ? (tk_17966 * Jmin(2.4, (0.7 + (num(T5_17972) * 0.016)))) : 0.0); Value X_17974 = element(l_17953, (i_17971 + 1.0));
if (truthy(WX_17221->v)) {
(void)(G.BEND_1446 = ({ const Value t33654 = WX_17221->v; ({ const Value t33655[] = {X_17974, element(l_17953, (i_17971 + 4.0)), name_17954}; invoke(t33654, NM(553), SITE(21794), t33655, uint32_t(3)); }); }));
}
if (((q2_17969 == 2.0) && less(T5_17972, Value(11.0), 1))) {
{
(void)({ const Value t33656 = c2_17167->v; invoke(t33656, NM(148), SITE(21795), nullptr, uint32_t(0)); });
(void)({ const Value t33657[] = {c2_17167->v, element(l_17953, i_17971), Value((num(X_17974) - ({ double t33658 = (tk_17966 * Jmin(2.4, (0.7 + (num(T5_17972) * 0.016)))); (t33658 * num(f2107(X_17974, sunX_17205, w_17172))); }))), ({ Value t33659 = element(l_17953, (i_17971 + 2.0)); add(t33659, Value(((tk_17966 * Jmin(2.4, (0.7 + (num(T5_17972) * 0.016)))) * 0.45))); }), T5_17972, Value((1.0 + (blur3_17901 / ((num(T5_17972) * 0.5) + 4.0))))}; call(G.poly_1447, undefined, t33657, uint32_t(6)); });
(void)({ const Value t33660 = c2_17167->v; invoke(t33660, NM(74), SITE(21796), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t33662 = (q2_17969 < 2.0); !t33662 ? Value(t33662) : ({ const Value t33661 = all6_17970; truthy(t33661) ? t33661 : Value(less(T5_17972, Value(11.0), 2)); }); }))) {
(void)({ const Value t33663[] = {c2_17167->v, element(l_17953, i_17971), (truthy(e_17973) ? Value((num(X_17974) - (e_17973 * num(f2107(X_17974, sunX_17205, w_17172))))) : X_17974), (truthy(e_17973) ? add(element(l_17953, (i_17971 + 2.0)), Value((e_17973 * 0.45))) : element(l_17953, (i_17971 + 2.0))), T5_17972, Value((1.0 + (blur3_17901 / ((num(T5_17972) * 0.5) + 4.0))))}; call(G.poly_1447, undefined, t33663, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 51693
Value w1968(const Call& c) { (void)c;   const bool pole2_18084 = truthy(c.fn->held_()[0]);  Value q2_18096 = c[0]; 
return ({ const Value t33885 = q2_18096; !truthy(t33885) ? t33885 : Value(equal(get(q2_18096, NM(576), SITE(21917)), Value(pole2_18084))); });
}
// function 52589
Value w2020(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18536 = c[0]; Value i_18537 = c[1]; 
return ({ const Value t35349 = c2_17167->v; const Value t35350 = element(t35349, (truthy(i_18537) ? TX(56) : TX(57))); ({ const Value t35351[] = {element(p_18536, 0.0), Value(({ Value t35352 = element(p_18536, 1.0); (num(t35352) - num(element(p_18536, 2.0))); }))}; call(t35350, t35349, t35351, uint32_t(2)); }); });
}
// function 53023
Value w2053(const Call& c) { (void)c;   Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18702 = c[0]; Value i_18703 = c[1]; 
return ({ const Value t35783 = c2_17167->v; const Value t35784 = element(t35783, (truthy(i_18703) ? TX(56) : TX(57))); ({ Arr* t35785 = array(1); spread(t35785, p_18702); const Value t35785r = call(t35784, t35783, t35785->a, uint32_t(t35785->n)); keep(t35785); t35785r; }); });
}
// tracks 52826
Value w2194(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__17302 = c.fn->held_()[0]; const double M6_17297 = num(c.fn->held_()[1]);   
Value q2_19508 = element(Q__17302, double(i32(M6_17297) >> (u32(1.0) & 31))); Value out8_19509 = Value(array());
{ double k2_19510 = 0.0;
for (; ({ double t37299 = k2_19510; less(Value(t37299), ({ const Value t37298[] = {q2_19508}; call(G.tracksOf_61, undefined, t37298, uint32_t(1)); }), 0); }); (k2_19510 = (k2_19510 + 1.0))) {
{
Value l_19511 = Value(array());
{ double i_19512 = 0.0;
for (; (i_19512 <= M6_17297); (i_19512 = (i_19512 + 1.0))) {
(void)({ const Value t37301 = l_19511; ({ const Value t37302[] = {({ const Value t37303[] = {element(Q__17302, i_19512), Value(k2_19510)}; call(G.trackZ_60, undefined, t37303, uint32_t(2)); })}; invoke(t37301, NM(5), SITE(23901), t37302, uint32_t(1)); }); });
} }
(void)({ const Value t37304 = out8_19509; ({ const Value t37305[] = {l_19511}; invoke(t37304, NM(5), SITE(23902), t37305, uint32_t(1)); }); });
}
} }
return out8_19509;
}
// function 55025
Value w2264(const Call& c) { (void)c;   const Value ro_19913 = c.fn->held_()[0];  Value p2_19939 = c[0]; 
return add(f2258(p2_19939), Value(0.4));
}
// woods 59124
Value f2404(Value K_21177, Value n3_21178, Value z_21179, Value i0_21180, Value N8_21181, Value x02_21182, Value dx_21183, Value SP_21184, Value Y_21185) { Globals& G = *now_; 
const Value t40487 = K_21177; needObject(t40487); Value c2_21186 = get(t40487, NM(127), SITE(25767)); Value L2_21187 = get(t40487, NM(97), SITE(25768)); Value css11_21188 = get(t40487, NM(359), SITE(25769)); Value mixc12_21189 = get(t40487, NM(360), SITE(25770)); Value world_21190 = get(t40487, NM(308), SITE(25771)); Value land_21191 = get(t40487, NM(287), SITE(25772)); Value PY_21192 = get(t40487, NM(420), SITE(25773)); Value tone3_21193 = get(t40487, NM(408), SITE(25774)); Value G14_21194 = element(G.CROWN_1699, z_21179); double m3_21195 = ({ Value t40488 = get(K_21177, NM(101), SITE(25775)); (num(t40488) / num(add(z_21179, get(K_21177, NM(409), SITE(25776))))); }); Value sd_21196 = get(world_21190, NM(296), SITE(25777)); Value R3_21197 = element(get(land_21191, NM(704), SITE(25778)), n3_21178); double a2_21198 = (std::floor(((num(i0_21180) * num(dx_21183)) / num(G14_21194))) - 13.0); double b_21199 = (std::ceil(((num(add(i0_21180, N8_21181)) * num(dx_21183)) / num(G14_21194))) + 13.0); Value W__21200 = construct(global(NM(511), SITE(25779)), nullptr, uint32_t(0)); Value fall2_21203 = ({ const Value t40489[] = {K_21177}; call(G.seasonHue_1700, undefined, t40489, uint32_t(1)); }); Value top2_21204 = Value(array()); Value kind3_21205 = Value(array()); Value all6_21206 = Value(array()); Value TH2_21207 = Value(array()); Value low9_21208 = (truthy(({ const Value t40493 = get(({ Value t40491 = get(K_21177, NM(487), SITE(25780)); element(t40491, get(K_21177, NM(488), SITE(25781))); }), NM(575), SITE(25782)); truthy(t40493) ? t40493 : get(({ Value t40492 = get(K_21177, NM(487), SITE(25783)); element(t40492, get(K_21177, NM(490), SITE(25784))); }), NM(575), SITE(25785)); })) ? ({ const Value t40490[] = {Value(0.6), z_21179}; call(PY_21192, undefined, t40490, uint32_t(2)); }) : Value(1000000000.0)); Value B8_21209 = get(get(world_21190, NM(287), SITE(25786)), NM(953), SITE(25787)); Value room7_21210 = ({ const Value t40498 = ({ const Value t40496 = ({ const Value t40494 = get(K_21177, NM(346), SITE(25788)); ({ const Value t40495[] = {Value(function(w2409, "", 1, {z_21179, world_21190}, 2))}; invoke(t40494, NM(4), SITE(25789), t40495, uint32_t(1)); }); }); ({ const Value t40497[] = {Value(function(w2410, "", 1, {B8_21209, z_21179}, 2))}; invoke(t40496, NM(41), SITE(25790), t40497, uint32_t(1)); }); }); ({ const Value t40499[] = {({ const Value t40502 = ({ const Value t40500 = get(K_21177, NM(346), SITE(25791)); ({ const Value t40501[] = {Value(function(w2411, "", 1, {}, 2))}; invoke(t40500, NM(4), SITE(25792), t40501, uint32_t(1)); }); }); ({ const Value t40503[] = {Value(function(w2412, "", 1, {z_21179}, 2))}; invoke(t40502, NM(41), SITE(25793), t40503, uint32_t(1)); }); })}; invoke(t40498, NM(503), SITE(25794), t40499, uint32_t(1)); }); });
bool any2_21211 = false; double left_21212 = 16.0;
{ double i_21234 = a2_21198;
for (; (i_21234 <= b_21199); (i_21234 = (i_21234 + 1.0))) {
{
double X_21235 = (i_21234 * num(G14_21194)); Value H5_21236 = f2407(((X_21235 / num(dx_21183)) - num(i0_21180)), R3_21197, land_21191, n3_21178, K_21177, i0_21180); double k0_21237 = std::floor((X_21235 / 160.0)); double up6_21238 = (num(H5_21236) - num(({ const Value t40505 = world_21190; ({ const Value t40506[] = {Value(X_21235)}; invoke(t40505, NM(481), SITE(25795), t40506, uint32_t(1)); }); }))); Value D9_21239 = f2403(world_21190, n3_21178, i_21234, X_21235); Value g_21240 = get(D9_21239, NM(362), SITE(25796)); Value p_21241 = ({ const Value t40507[] = {f2405(k0_21237, W__21200, world_21190), f2405((k0_21237 + 1.0), W__21200, world_21190), Value(((X_21235 / 160.0) - k0_21237))}; call(G.mix_25, undefined, t40507, uint32_t(3)); });
(void)({ double t40512 = (i_21234 - a2_21198); ({ const double t40511 = (less(p_21241, Value(0.05), 0) ? 0.0 : ({ Value t40510 = ({ const Value t40508[] = {Value((up6_21238 + (7.0 * num(g_21240)))), Value(3.5), Value(9.0)}; call(G.ease_27, undefined, t40508, uint32_t(3)); }); (num(t40510) * num(({ const Value t40509[] = {add(p_21241, Value((num(g_21240) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_27, undefined, t40509, uint32_t(3)); }))); })); put(top2_21204, Value(t40512), Value(t40511)); t40511; }); });
for (Walk t40513(room7_21210); t40513.next();) { const Value t40514 = listOf(t40513.now()); Value S37_21242 = element(t40514, 0.0); Value W6_21243 = element(t40514, 1.0);
{
double e_21244 = (std::fabs((X_21235 - num(S37_21242))) - num(W6_21243));
if ((e_21244 < 14.0)) {
(void)({ const Value t40515 = top2_21204; const Value t40516 = Value((i_21234 - a2_21198)); const Value t40517 = element(t40515, t40516); const double t40518 = (num(t40517) * num(({ const Value t40519[] = {Value((e_21244 / 14.0))}; call(G.clamp_24, undefined, t40519, uint32_t(1)); }))); put(t40515, t40516, Value(t40518)); t40518; });
}
}
}
(void)({ double t40521 = (i_21234 - a2_21198); ({ const Value t40520 = get(D9_21239, NM(9), SITE(25797)); put(kind3_21205, Value(t40521), t40520); t40520; }); });
(void)({ const Value t40522 = D9_21239; put(all6_21206, Value((i_21234 - a2_21198)), t40522); t40522; });
if (less(element(top2_21204, (i_21234 - a2_21198)), Value(0.1), 1)) {
(void)(any2_21211 = true);
}
}
} }
if (!any2_21211) {
return undefined;
}
Value z2_21213 = element(made(SHAPE(414), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_21179); double dx2_21214 = ({ double t40523 = (5.0 * num(z2_21213)); (t40523 / num(get(K_21177, NM(101), SITE(25798)))); }); Value n22_21215 = add(n3_21178, Value(1.0)); Value R22_21216 = element(get(land_21191, NM(704), SITE(25799)), n22_21215); Value p0_21217 = ({ const Value t40524 = K_21177; ({ const Value t40525[] = {get(K_21177, NM(283), SITE(25800)), z2_21213}; invoke(t40524, NM(419), SITE(25801), t40525, uint32_t(2)); }); }); double bands_21220 = (less(z_21179, Value(1000.0), 1) ? 6.0 : (less(z_21179, Value(200.0), 1) ? 11.0 : 7.0)); Value base9_21221 = listed({({ const Value t40526[] = {z_21179, ({ const Value t40527 = K_21177; ({ const Value t40528[] = {({ const Value t40529 = L2_21187; ({ const Value t40530[] = {listed({Value(44.0), Value(76.0), Value(48.0)})}; invoke(t40529, NM(393), SITE(25802), t40530, uint32_t(1)); }); }), Value(0.8)}; invoke(t40527, NM(405), SITE(25803), t40528, uint32_t(2)); }); })}; call(tone3_21193, undefined, t40526, uint32_t(2)); }), ({ const Value t40531[] = {z_21179, ({ const Value t40532 = K_21177; ({ const Value t40533[] = {({ const Value t40534 = L2_21187; ({ const Value t40535[] = {listed({Value(54.0), Value(88.0), Value(54.0)})}; invoke(t40534, NM(393), SITE(25804), t40535, uint32_t(1)); }); }), Value(0.8)}; invoke(t40532, NM(405), SITE(25805), t40533, uint32_t(2)); }); })}; call(tone3_21193, undefined, t40531, uint32_t(2)); }), ({ const Value t40536[] = {z_21179, ({ const Value t40537 = K_21177; ({ const Value t40538[] = {({ const Value t40539 = L2_21187; ({ const Value t40540[] = {element(fall2_21203, 0.0)}; invoke(t40539, NM(393), SITE(25806), t40540, uint32_t(1)); }); }), Value(0.9)}; invoke(t40537, NM(405), SITE(25807), t40538, uint32_t(2)); }); })}; call(tone3_21193, undefined, t40536, uint32_t(2)); }), ({ const Value t40541[] = {z_21179, ({ const Value t40542 = K_21177; ({ const Value t40543[] = {({ const Value t40544 = L2_21187; ({ const Value t40545[] = {element(fall2_21203, 1.0)}; invoke(t40544, NM(393), SITE(25808), t40545, uint32_t(1)); }); }), Value(0.9)}; invoke(t40542, NM(405), SITE(25809), t40543, uint32_t(2)); }); })}; call(tone3_21193, undefined, t40541, uint32_t(2)); })});
(void)({ const Value t40546 = c2_21186; invoke(t40546, NM(54), SITE(25810), nullptr, uint32_t(0)); });
(void)({ const double t40547 = 0.7; set(c2_21186, NM(147), Value(t40547), SITE(25811)); t40547; });

{ Box* q2_21253 = box(Value(0.0));
for (bool t40548 = false;; t40548 = true) { if (t40548) { q2_21253 = box(q2_21253->v); (q2_21253->v = Value((num(q2_21253->v) + 1.0)));
 } if (!less(q2_21253->v, Value(bands_21220), 0)) break;
{
Value sets2_21254 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_21255 = box(Value(a2_21198));
for (bool t40549 = false;; t40549 = true) { if (t40549) { i_21255 = box(i_21255->v); (i_21255->v = Value((num(i_21255->v) + 1.0)));
 } if (!less(i_21255->v, Value(b_21199), 2)) break;
{
Value t_21256 = ({ Value t40550 = i_21255->v; f2415(num(t40550), num(q2_21253->v), a2_21198, b_21199, TH2_21207, all6_21206, sd_21196, n3_21178, top2_21204); });
if (less(t_21256, Value(0.1), 0)) {
continue;
}
Value H_2_21257 = get(element(all6_21206, (num(i_21255->v) - a2_21198)), NM(103), SITE(25812)); double X_21259 = (num(({ Value t40552 = ({ Value t40551 = i_21255->v; add(t40551, Value((0.5 * double(i32(num(q2_21253->v)) & i32(1.0))))); }); add(t40552, Value((0.5 * (num(f2416(0.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257)) - 0.5)))); })) * num(G14_21194)); double u_21260 = ((X_21259 / num(dx_21183)) - num(i0_21180)); double j_21261 = std::floor(u_21260); Value y_21262 = ({ Value t40557 = (((j_21261 >= 0.0) && (j_21261 < (num(N8_21181) - 1.0))) ? ({ const Value t40553[] = {element(Y_21185, j_21261), element(Y_21185, (j_21261 + 1.0)), Value((u_21260 - j_21261))}; call(G.mix_25, undefined, t40553, uint32_t(3)); }) : ({ const Value t40554[] = {f2407(u_21260, R3_21197, land_21191, n3_21178, K_21177, i0_21180), z_21179}; call(PY_21192, undefined, t40554, uint32_t(2)); })); add(t40557, Value(({ double t40556 = (({ double t40555 = (num(q2_21253->v) * num(G14_21194)); (t40555 * (0.8 + (0.28 * num(q2_21253->v)))); }) * m3_21195); (t40556 * (1.0 + (0.35 * (num(f2416(5.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257)) - 0.5)))); }))); }); bool leafy_21263 = less(({ Value t40558 = element(kind3_21205, (num(i_21255->v) - a2_21198)); add(t40558, Value((0.5 * (num(f2416(7.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257)) - 0.5)))); }), Value((-0.05)), 2); double T4_21264 = ({ double t40559 = (((!leafy_21263 ? (15.0 + (8.0 * num(f2416(1.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257)))) : (9.0 + (5.0 * num(f2416(1.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257))))) * m3_21195) * num(t_21256)); (t40559 * (0.8 + (0.07 * num(q2_21253->v)))); });
if (truthy(({ const Value t40570 = ({ const Value t40566 = ({ const Value t40563 = ({ const bool t40562 = ({ double t40560 = (num(y_21262) - T4_21264); less(Value(t40560), get(K_21177, NM(417), SITE(25813)), 1); }); t40562 ? Value(t40562) : ({ const Value t40561 = q2_21253->v; !truthy(t40561) ? t40561 : Value(less(t_21256, Value(0.75), 0)); }); }); truthy(t40563) ? t40563 : Value(less(y_21262, low9_21208, 1)); }); truthy(t40566) ? t40566 : ({ const Value t40565 = q2_21253->v; !truthy(t40565) ? t40565 : Value(({ double t40564 = (num(y_21262) - T4_21264); less(Value(t40564), f2414(X_21259, PY_21192, R22_21216, land_21191, n22_21215, K_21177, dx2_21214, z2_21213, z_21179, p0_21217), 1); })); }); }); truthy(t40570) ? t40570 : Value((less(q2_21253->v, Value(3.0), 1) && less(y_21262, ({ const Value t40567[] = {add(({ const Value t40568 = world_21190; ({ const Value t40569[] = {Value(X_21259)}; invoke(t40568, NM(481), SITE(25814), t40569, uint32_t(1)); }); }), Value(2.0)), z_21179}; call(PY_21192, undefined, t40567, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_21265 = (!leafy_21263 ? (less(f2416(2.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257), Value(0.5), 0) ? 0.0 : 1.0) : (less(f2416(2.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t40571 = element(sets2_21254, k_21265); ({ const Value t40572[] = {({ const Value t40573 = K_21177; ({ const Value t40574[] = {Value(X_21259), z_21179}; invoke(t40573, NM(419), SITE(25815), t40574, uint32_t(2)); }); }), y_21262, Value(T4_21264), f2416(3.0, sd_21196, n3_21178, i_21255, q2_21253, H_2_21257), Value((((less(add(q2_21253->v, Value(1.0)), Value(bands_21220), 0) && less(add(y_21262, Value(((num(G14_21194) * (0.8 + (0.28 * num(q2_21253->v)))) * m3_21195))), low9_21208, 0)) && (({ Value t40578 = ({ double t40575 = (num(i_21255->v) - 1.0); f2415(t40575, num(add(q2_21253->v, Value(1.0))), a2_21198, b_21199, TH2_21207, all6_21206, sd_21196, n3_21178, top2_21204); }); Value t40579 = ({ Value t40576 = i_21255->v; f2415(num(t40576), num(add(q2_21253->v, Value(1.0))), a2_21198, b_21199, TH2_21207, all6_21206, sd_21196, n3_21178, top2_21204); }); Jmin(Jmin(num(t40578), num(t40579)), num(({ Value t40577 = add(i_21255->v, Value(1.0)); f2415(num(t40577), num(add(q2_21253->v, Value(1.0))), a2_21198, b_21199, TH2_21207, all6_21206, sd_21196, n3_21178, top2_21204); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_21206, (num(i_21255->v) - a2_21198)), NM(901), SITE(25816))}; invoke(t40571, NM(5), SITE(25817), t40572, uint32_t(6)); }); });
}
} }
{ double k_21267 = 0.0;
for (; (k_21267 < 4.0); (k_21267 = (k_21267 + 1.0))) {
{
Value l_21268 = element(sets2_21254, k_21267);
if (!truthy(lengthOf(l_21268, SITE(25818)))) {
continue;
}
(void)({ const Value t40581 = c2_21186; invoke(t40581, NM(148), SITE(25819), nullptr, uint32_t(0)); });
{ double e_21269 = 0.0;
for (; ({ double t40583 = e_21269; less(Value(t40583), lengthOf(l_21268, SITE(25820)), 0); }); (void)(e_21269 = (e_21269 + 6.0))) {
{
Value x_21270 = element(l_21268, e_21269); Value y_21271 = element(l_21268, (e_21269 + 1.0)); Value T4_21272 = element(l_21268, (e_21269 + 2.0)); Value r_21273 = element(l_21268, (e_21269 + 3.0)); Value foot7_21274 = element(l_21268, (e_21269 + 4.0)); double u_21275 = Jmax(0.35, (num(T4_21272) * 0.035)); double W6_21276 = ({ double t40585 = ({ double t40584 = (num(G14_21194) * m3_21195); (t40584 * ((k_21267 < 2.0) ? 0.56 : 0.78)); }); (t40585 * (0.9 + (0.3 * num(r_21273)))); }); double F6_21277 = Jmin(num(low9_21208), num(add(y_21271, Value(((1.1 * num(G14_21194)) * m3_21195)))));
Value O2_21278 = null;
if (truthy(({ const bool t40586 = equal(get(c2_21186, NM(75), SITE(25821)), Value(true)); !t40586 ? Value(t40586) : get(G.KEPT_320, NM(84), SITE(25822)); }))) {
{
Value out7_21279 = element(l_21268, (e_21269 + 5.0)); Value was_21280 = element(out7_21279, q2_21253->v);
if (truthy(({ const Value t40592 = ({ const Value t40591 = ({ const Value t40590 = ({ const Value t40589 = ({ const Value t40587 = was_21280; !truthy(t40587) ? t40587 : Value(equal(get(was_21280, NM(361), SITE(25823)), Value(m3_21195))); }); !truthy(t40589) ? t40589 : Value(({ Value t40588 = get(was_21280, NM(88), SITE(25824)); equal(t40588, Value(k_21267)); })); }); !truthy(t40590) ? t40590 : Value(equal(get(was_21280, NM(335), SITE(25825)), foot7_21274)); }); !truthy(t40591) ? t40591 : Value((std::fabs((num(get(was_21280, NM(807), SITE(25826))) - num(T4_21272))) < 0.02)); }); !truthy(t40592) ? t40592 : Value((std::fabs(num(add(Value((num(get(was_21280, NM(407), SITE(25827))) - F6_21277)), y_21271))) < 0.02)); }))) {
{
if (truthy(({ const Value t40595 = get(was_21280, NM(349), SITE(25828)); !truthy(t40595) ? t40595 : ({ const Value t40593 = c2_21186; ({ const Value t40594[] = {get(was_21280, NM(349), SITE(25829)), x_21270, y_21271}; invoke(t40593, NM(1510), SITE(25830), t40594, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_21278 = was_21280);
}
} else {
(void)({ Value t40597 = q2_21253->v; ({ const Value t40596 = made(SHAPE(415), {Value(m3_21195), Value(k_21267), foot7_21274, T4_21272, Value((F6_21277 - num(y_21271))), null}); put(out7_21279, t40597, t40596); t40596; }); });
}
}
}
if ((k_21267 < 2.0)) {
{
if (truthy(foot7_21274)) {
{
(void)({ const Value t40598 = c2_21186; ({ const Value t40599[] = {Value((num(x_21270) - u_21275)), y_21271}; invoke(t40598, NM(149), SITE(25831), t40599, uint32_t(2)); }); });
(void)({ const Value t40600 = c2_21186; ({ const Value t40601[] = {Value((num(x_21270) - u_21275)), Value((num(y_21271) - (num(T4_21272) * 0.1)))}; invoke(t40600, NM(62), SITE(25832), t40601, uint32_t(2)); }); });
(void)({ const Value t40602 = c2_21186; ({ const Value t40603[] = {Value((num(x_21270) - (W6_21276 * 0.55))), Value((num(y_21271) - (num(T4_21272) * 0.07)))}; invoke(t40602, NM(62), SITE(25833), t40603, uint32_t(2)); }); });
}
} else {
(void)({ const Value t40604 = c2_21186; ({ const Value t40605[] = {Value((num(x_21270) - W6_21276)), Value(F6_21277)}; invoke(t40604, NM(149), SITE(25834), t40605, uint32_t(2)); }); });
}
(void)({ const Value t40606 = c2_21186; ({ const Value t40607[] = {Value((num(x_21270) - (W6_21276 * 0.96))), Value((num(y_21271) - (num(T4_21272) * (truthy(foot7_21274) ? 0.13 : 0.3))))}; invoke(t40606, NM(62), SITE(25835), t40607, uint32_t(2)); }); });
(void)({ const Value t40608 = c2_21186; ({ const Value t40609[] = {Value((num(x_21270) - (W6_21276 * 0.5))), Value((num(y_21271) - (num(T4_21272) * 0.74)))}; invoke(t40608, NM(62), SITE(25836), t40609, uint32_t(2)); }); });
(void)({ const Value t40610 = c2_21186; ({ const Value t40611[] = {add(x_21270, Value(((W6_21276 * 0.1) * (num(r_21273) - 0.5)))), Value((num(y_21271) - num(T4_21272)))}; invoke(t40610, NM(62), SITE(25837), t40611, uint32_t(2)); }); });
(void)({ const Value t40612 = c2_21186; ({ const Value t40613[] = {add(x_21270, Value((W6_21276 * 0.52))), Value((num(y_21271) - (num(T4_21272) * 0.7)))}; invoke(t40612, NM(62), SITE(25838), t40613, uint32_t(2)); }); });
(void)({ const Value t40614 = c2_21186; ({ const Value t40615[] = {add(x_21270, Value(W6_21276)), Value((num(y_21271) - (num(T4_21272) * (truthy(foot7_21274) ? 0.11 : 0.26))))}; invoke(t40614, NM(62), SITE(25839), t40615, uint32_t(2)); }); });
if (truthy(foot7_21274)) {
{
(void)({ const Value t40616 = c2_21186; ({ const Value t40617[] = {add(x_21270, Value((W6_21276 * 0.5))), Value((num(y_21271) - (num(T4_21272) * 0.06)))}; invoke(t40616, NM(62), SITE(25840), t40617, uint32_t(2)); }); });
(void)({ const Value t40618 = c2_21186; ({ const Value t40619[] = {add(x_21270, Value(u_21275)), Value((num(y_21271) - (num(T4_21272) * 0.1)))}; invoke(t40618, NM(62), SITE(25841), t40619, uint32_t(2)); }); });
(void)({ const Value t40620 = c2_21186; ({ const Value t40621[] = {add(x_21270, Value(u_21275)), y_21271}; invoke(t40620, NM(62), SITE(25842), t40621, uint32_t(2)); }); });
}
} else {
(void)({ const Value t40622 = c2_21186; ({ const Value t40623[] = {add(x_21270, Value(W6_21276)), Value(F6_21277)}; invoke(t40622, NM(62), SITE(25843), t40623, uint32_t(2)); }); });
}
}
} else {
{
double o_21281 = (((num(r_21273) - 0.5) * W6_21276) * 0.7); double H5_21282 = (num(T4_21272) * (0.86 + (0.3 * num(r_21273))));
if (truthy(foot7_21274)) {
{
(void)({ const Value t40624 = c2_21186; ({ const Value t40625[] = {Value((num(x_21270) - u_21275)), y_21271}; invoke(t40624, NM(149), SITE(25844), t40625, uint32_t(2)); }); });
(void)({ const Value t40626 = c2_21186; ({ const Value t40627[] = {Value((num(x_21270) - u_21275)), Value((num(y_21271) - (num(T4_21272) * 0.16)))}; invoke(t40626, NM(62), SITE(25845), t40627, uint32_t(2)); }); });
(void)({ const Value t40628 = c2_21186; ({ const Value t40629[] = {Value((num(x_21270) - (W6_21276 * 0.95))), Value((num(y_21271) - (num(T4_21272) * 0.06))), Value((num(x_21270) - (W6_21276 * 1.02))), Value((num(y_21271) - (H5_21282 * 0.3)))}; invoke(t40628, NM(157), SITE(25846), t40629, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t40630 = c2_21186; ({ const Value t40631[] = {Value((num(x_21270) - (W6_21276 * 0.6))), Value(F6_21277)}; invoke(t40630, NM(149), SITE(25847), t40631, uint32_t(2)); }); });
(void)({ const Value t40632 = c2_21186; ({ const Value t40633[] = {Value((num(x_21270) - (W6_21276 * 1.12))), add(y_21271, Value((num(T4_21272) * 0.1))), Value((num(x_21270) - (W6_21276 * 1.02))), Value((num(y_21271) - (H5_21282 * 0.22)))}; invoke(t40632, NM(157), SITE(25848), t40633, uint32_t(4)); }); });
}
}
(void)({ const Value t40634 = c2_21186; ({ const Value t40635[] = {Value((num(x_21270) - (W6_21276 * 1.04))), Value((num(y_21271) - (H5_21282 * 0.56))), Value(((num(x_21270) - (W6_21276 * 0.62)) + (o_21281 * 0.4))), Value((num(y_21271) - (H5_21282 * 0.6)))}; invoke(t40634, NM(157), SITE(25849), t40635, uint32_t(4)); }); });
(void)({ const Value t40636 = c2_21186; ({ const Value t40637[] = {Value(((num(x_21270) - (W6_21276 * 0.6)) + o_21281)), Value((num(y_21271) - (H5_21282 * 0.96))), Value(((num(x_21270) - (W6_21276 * 0.12)) + o_21281)), Value((num(y_21271) - (H5_21282 * 0.98)))}; invoke(t40636, NM(157), SITE(25850), t40637, uint32_t(4)); }); });
(void)({ const Value t40638 = c2_21186; ({ const Value t40639[] = {add(add(x_21270, Value((W6_21276 * 0.38))), Value(o_21281)), Value((num(y_21271) - (H5_21282 * 1.02))), add(add(x_21270, Value((W6_21276 * 0.48))), Value((o_21281 * 0.5))), Value((num(y_21271) - (H5_21282 * 0.7)))}; invoke(t40638, NM(157), SITE(25851), t40639, uint32_t(4)); }); });
(void)({ const Value t40640 = c2_21186; ({ const Value t40641[] = {add(x_21270, Value((W6_21276 * 0.98))), Value((num(y_21271) - (H5_21282 * 0.68))), add(x_21270, Value((W6_21276 * 1.02))), Value((num(y_21271) - (H5_21282 * 0.26)))}; invoke(t40640, NM(157), SITE(25852), t40641, uint32_t(4)); }); });
if (truthy(foot7_21274)) {
{
(void)({ const Value t40642 = c2_21186; ({ const Value t40643[] = {add(x_21270, Value((W6_21276 * 0.95))), Value((num(y_21271) - (num(T4_21272) * 0.05))), add(x_21270, Value(u_21275)), Value((num(y_21271) - (num(T4_21272) * 0.16)))}; invoke(t40642, NM(157), SITE(25853), t40643, uint32_t(4)); }); });
(void)({ const Value t40644 = c2_21186; ({ const Value t40645[] = {add(x_21270, Value(u_21275)), y_21271}; invoke(t40644, NM(62), SITE(25854), t40645, uint32_t(2)); }); });
}
} else {
(void)({ const Value t40646 = c2_21186; ({ const Value t40647[] = {add(x_21270, Value((W6_21276 * 1.1))), add(y_21271, Value((num(T4_21272) * 0.08))), add(x_21270, Value((W6_21276 * 0.62))), Value(F6_21277)}; invoke(t40646, NM(157), SITE(25855), t40647, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t40648 = O2_21278; !truthy(t40648) ? t40648 : Value((left_21212 > 0.0)); }))) {
{
(left_21212 = (left_21212 - 1.0));
(void)({ Value t40652 = O2_21278; ({ const Value t40651 = ({ const Value t40649 = c2_21186; ({ const Value t40650[] = {x_21270, y_21271}; invoke(t40649, NM(108), SITE(25856), t40650, uint32_t(2)); }); }); set(t40652, NM(349), t40651, SITE(25857)); t40651; }); });
}
}
}
} }
(void)({ const Value t40656 = ({ const Value t40653[] = {({ const Value t40654[] = {element(base9_21221, k_21267), G.BLACK8_1635, Value((0.05 + (0.055 * Jmod(({ double t40655 = (num(q2_21253->v) * 2.0); (t40655 + k_21267); }), 3.0))))}; call(mixc12_21189, undefined, t40654, uint32_t(3)); })}; call(css11_21188, undefined, t40653, uint32_t(1)); }); set(c2_21186, NM(49), t40656, SITE(25858)); t40656; });
(void)({ const Value t40657 = c2_21186; invoke(t40657, NM(74), SITE(25859), nullptr, uint32_t(0)); });
if ((less(z_21179, Value(120.0), 0) && less(get(L2_21187, NM(389), SITE(25860)), Value(0.3), 1))) {
{
(void)({ const Value t40660 = ({ const Value t40658[] = {({ const Value t40659[] = {element(base9_21221, k_21267), G.BLACK8_1635, Value(0.3)}; call(mixc12_21189, undefined, t40659, uint32_t(3)); }), Value(0.5)}; call(css11_21188, undefined, t40658, uint32_t(2)); }); set(c2_21186, NM(146), t40660, SITE(25861)); t40660; });
(void)({ const Value t40661 = c2_21186; invoke(t40661, NM(150), SITE(25862), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t40662 = c2_21186; invoke(t40662, NM(61), SITE(25863), nullptr, uint32_t(0)); });
return undefined;
}
// r 59238
Value f2418(double e_21312, Value sd_21299, Value n3_21284, Box* i_21302) { Globals& G = *now_; 
return ({ const Value t40753[] = {sd_21299, Value(((3560.0 + (num(n3_21284) * 10.0)) + e_21312)), i_21302->v}; call(G.hash_28, undefined, t40753, uint32_t(3)); });
}
// function 59685
Value w2450(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_21577 = c.fn->held_()[0]; const double w_21578 = num(c.fn->held_()[1]); const Value s2_21580 = c.fn->held_()[2];  Value K2_21598 = c[0]; Value P15_21599 = c[1]; 
return ({ const Value t41497[] = {K2_21598, P15_21599, add(a2_21577, Value((w_21578 * 0.52))), Value(1.7), Value(0.52), Value(0.86), ({ const Value t41498[] = {listed({TX(1820), TX(1798), TX(1821)}), ({ const Value t41499[] = {s2_21580, Value(9.0)}; call(G.hash_28, undefined, t41499, uint32_t(2)); })}; call(G.pickOf_1707, undefined, t41498, uint32_t(2)); }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), Value(1.0)}; call(G.chochin_1665, undefined, t41497, uint32_t(10)); });
}
// put5 59802
Value f2460(Value K2_21687, Value P15_21688, double x_21677, double g_21649, Box* e_21682, double hh_21679, double SW_21658, Value s2_21640, bool white2_21683, Value q2_21684, Value on13_21654, bool tired2_21685) { Globals& G = *now_; 
return ({ const Value t41642[] = {K2_21687, P15_21688, Value(x_21677), Value(((g_21649 + 0.3) + (num(e_21682->v) * hh_21679))), Value(SW_21658), Value((hh_21679 - 0.14)), ({ const Value t41643[] = {get(G.WORD_1649, NM(978), SITE(26403)), ({ const Value t41644[] = {s2_21640, e_21682->v, Value(63.0)}; call(G.hash_28, undefined, t41644, uint32_t(3)); })}; call(G.pickOf_1707, undefined, t41643, uint32_t(2)); }), (white2_21683 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_21684), made(SHAPE(428), {Value(true), Value((num(on13_21654) * (tired2_21685 ? (0.4 + (0.6 * (less(({ const Value t41645[] = {Value(std::floor((num(get(K2_21687, NM(90), SITE(26404))) * 6.0))), s2_21640}; call(G.hash_28, undefined, t41645, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_21683 ? q2_21684 : null), Value((white2_21683 ? 0.0 : (truthy(double(i32(num(e_21682->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate2_1658, undefined, t41642, uint32_t(9)); });
}
Value w2460(const Call& c) { (void)c; const double x_21677 = num(c.fn->held_()[0]); const double g_21649 = num(c.fn->held_()[1]); Box* e_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_21679 = num(c.fn->held_()[3]); const double SW_21658 = num(c.fn->held_()[4]); const Value s2_21640 = c.fn->held_()[5]; const bool white2_21683 = truthy(c.fn->held_()[6]); const Value q2_21684 = c.fn->held_()[7]; const Value on13_21654 = c.fn->held_()[8]; const bool tired2_21685 = truthy(c.fn->held_()[9]); return Value(f2460(c[0], c[1], x_21677, g_21649, e_21682, hh_21679, SW_21658, s2_21640, white2_21683, q2_21684, on13_21654, tired2_21685)); }
// paintBack 60519
Value f2541(Value K0_22194, Value i_22195, Value X_22196) { Globals& G = *now_; 
Value land_22197 = get(get(K0_22194, NM(308), SITE(27062)), NM(287), SITE(27063)); Value zr_22198 = get(i_22195, NM(1527), SITE(27064)); Value z_22199 = get(i_22195, NM(298), SITE(27065)); double m3_22200 = ({ Value t42953 = get(K0_22194, NM(101), SITE(27066)); (num(t42953) / num(add(z_22199, get(K0_22194, NM(409), SITE(27067))))); }); Value x_22201 = ({ const Value t42954 = K0_22194; ({ const Value t42955[] = {X_22196, z_22199}; invoke(t42954, NM(419), SITE(27068), t42955, uint32_t(2)); }); }); double r_22202 = (((num(get(i_22195, NM(746), SITE(27069))) / 2.0) + 70.0) * m3_22200); Value K_22203 = ({ Obj* t42956 = object(6); copyInto(t42956, K0_22194); t42956->put(NM(418), get(i_22195, NM(418), SITE(27070))); t42956->put(NM(1517), Value(true)); t42956->put(NM(1528), Value(less(get(i_22195, NM(301), SITE(27071)), Value(0.0), 1))); t42956->put(NM(259), ({ Obj* t42957 = object(3); copyInto(t42957, get(K0_22194, NM(259), SITE(27072))); t42957->put(NM(0), Value((num(x_22201) - r_22202))); t42957->put(NM(32), Value((2.0 * r_22202))); Value{t42957}; })); t42956->put(NM(422), add(x_22201, Value(r_22202))); Value{t42956}; }); double dx_22204 = ({ double t42958 = (num(get(K_22203, NM(1444), SITE(27073))) * num(zr_22198)); (t42958 / num(get(K_22203, NM(101), SITE(27074)))); }); double i0_22205 = (std::floor(((num(X_22196) - num(get(i_22195, NM(746), SITE(27075)))) / dx_22204)) - 1.0); double N8_22206 = (std::ceil(((2.0 * num(get(i_22195, NM(746), SITE(27076)))) / dx_22204)) + 4.0); Value Y_22207 = ({ const Value t42959[] = {Value((N8_22206 + 2.0))}; construct(global(NM(624), SITE(27077)), t42959, uint32_t(1)); });
{ double e_22208 = 0.0;
for (; (e_22208 < (N8_22206 + 2.0)); (e_22208 = (e_22208 + 1.0))) {
(void)({ double t42966 = e_22208; ({ const Value t42965 = ({ const Value t42961 = K_22203; ({ const Value t42962[] = {({ const Value t42963 = get(K_22203, NM(287), SITE(27078)); ({ const Value t42964[] = {Value(((i0_22205 + e_22208) * dx_22204)), zr_22198}; invoke(t42963, NM(6), SITE(27079), t42964, uint32_t(2)); }); }), zr_22198}; invoke(t42961, NM(420), SITE(27080), t42962, uint32_t(2)); }); }); put(Y_22207, Value(t42966), t42965); t42965; }); });
} }
(void)({ const Value t42969 = ({ const Value t42968 = ({ Value t42967 = G.DRAW_1747; element(t42967, get(land_22197, NM(1), SITE(27081))); }); truthy(t42968) ? t42968 : get(land_22197, NM(277), SITE(27082)); }); ({ const Value t42970[] = {K_22203, ({ const Value t42971 = G.Z4_1748; ({ const Value t42972[] = {zr_22198}; invoke(t42971, NM(471), SITE(27083), t42972, uint32_t(1)); }); }), zr_22198, Value(i0_22205), Value(N8_22206), ({ const Value t42973 = K_22203; ({ const Value t42974[] = {Value((i0_22205 * dx_22204)), zr_22198}; invoke(t42973, NM(419), SITE(27084), t42974, uint32_t(2)); }); }), Value(dx_22204), Value(({ double t42975 = (num(get(K_22203, NM(1444), SITE(27085))) * num(zr_22198)); (t42975 / num(add(zr_22198, get(K_22203, NM(409), SITE(27086))))); })), Y_22207}; call(t42969, undefined, t42970, uint32_t(9)); }); });
return undefined;
}
// stamp 61341
Value f2568(Value key7_22396, Value w_22397, Value lo_22398, Value hi_22399, Value m3_22400, Value paint4_22401) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value q2_22402 = ({ const Value t43451[] = {Value((num(m3_22400) * num(call(G.dpr_1816, undefined, nullptr, uint32_t(0)))))}; call(G.step_1817, undefined, t43451, uint32_t(1)); }); Value id_22403 = ({ Value t43454 = add(key7_22396, TX(502)); add(t43454, ({ const Value t43452 = q2_22402; ({ const Value t43453[] = {Value(2.0)}; invoke(t43452, NM(81), SITE(27448), t43453, uint32_t(1)); }); })); });
Value S37_22404 = ({ const Value t43455 = G.kept6_1813; ({ const Value t43456[] = {id_22403}; invoke(t43455, NM(325), SITE(27449), t43456, uint32_t(1)); }); });
if (truthy(S37_22404)) {
{
(void)({ const Value t43457 = G.kept6_1813; ({ const Value t43458[] = {id_22403}; invoke(t43457, NM(611), SITE(27450), t43458, uint32_t(1)); }); });
(void)({ const Value t43459 = G.kept6_1813; ({ const Value t43460[] = {id_22403, S37_22404}; invoke(t43459, NM(328), SITE(27451), t43460, uint32_t(2)); }); });
return S37_22404;
}
}
double W6_22405 = Jmax(2.0, (std::ceil((num(w_22397) * num(q2_22402))) + 2.0)); double H5_22406 = Jmax(2.0, (std::ceil(((num(hi_22399) - num(lo_22398)) * num(q2_22402))) + 2.0));
(void)(S37_22404 = made(SHAPE(441), {f2569(0.0, W6_22405, H5_22406, q2_22402, lo_22398, paint4_22401), f2569(1.0, W6_22405, H5_22406, q2_22402, lo_22398, paint4_22401), Value((W6_22405 / num(q2_22402))), add(Value(((H5_22406 - 1.0) / num(q2_22402))), lo_22398), Value((H5_22406 / num(q2_22402))), Value(((2.0 * W6_22405) * H5_22406))}));
({ const Value t43461 = G.stats_1815; const Value t43463 = get(t43461, NM(20), SITE(27452)); const double t43464 = (num(t43463) + 1.0); set(t43461, NM(20), Value(t43464), SITE(27453)); t43464; });
(void)({ const Value t43465 = G.kept6_1813; ({ const Value t43466[] = {id_22403, S37_22404}; invoke(t43465, NM(328), SITE(27454), t43466, uint32_t(2)); }); });
(void)(G.sum_1814 = ({ Value t43467 = G.sum_1814; add(t43467, get(S37_22404, NM(326), SITE(27455))); }));
for (Walk t43468(G.kept6_1813); t43468.next();) { const Value t43469 = listOf(t43468.now()); Value k_22411 = element(t43469, 0.0); Value o_22412 = element(t43469, 1.0);
{
if (({ Value t43470 = G.sum_1814; less(t43470, Value(G.LIM_1799), 0); })) {
break;
}
if (equal(o_22412, S37_22404)) {
break;
}
(void)({ const Value t43471 = G.kept6_1813; ({ const Value t43472[] = {k_22411}; invoke(t43471, NM(611), SITE(27456), t43472, uint32_t(1)); }); });
(void)(G.sum_1814 = Value(({ Value t43473 = G.sum_1814; (num(t43473) - num(get(o_22412, NM(326), SITE(27457)))); })));
}
}
return S37_22404;
}
// rails2 63230
Value f2671(Value K_23023, Value Q_23024, double z_23025, Value U2_23026) { 
if (truthy(get(K_23023, NM(1539), SITE(28345)))) {
{
(void)({ const Value t44827 = K_23023; ({ const Value t44828[] = {TX(1775), made(SHAPE(455), {Value(z_23025)})}; invoke(t44827, NM(1539), SITE(28346), t44828, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_23025), Value(function(w2672, "", 0, {K_23023, Value(z_23025), Q_23024, U2_23026}, 2))})});
}
// function 63720
Value w2718(const Call& c) { (void)c;     Value x_23349 = c[0]; 
return listed({listed({x_23349, Value(1.6)}), listed({x_23349, Value(3.9)})});
}
// function 65163
Value w2819(const Call& c) { (void)c;   const Value K_24058 = c.fn->held_()[0]; const Value L2_24063 = c.fn->held_()[1];  Value cc_24071 = c[0]; 
(void)({ const Value t47187 = ({ const Value t47185 = K_24058; ({ const Value t47186[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.8 * num(get(L2_24063, NM(79), SITE(29854)))))}; invoke(t47185, NM(359), SITE(29855), t47186, uint32_t(2)); }); }); set(cc_24071, NM(49), t47187, SITE(29856)); t47187; });
for (Walk t47188(listed({Value((-1.9)), Value((-0.9))})); t47188.next();) { Value x_24072 = t47188.now();
{
(void)({ const Value t47189 = cc_24071; invoke(t47189, NM(148), SITE(29857), nullptr, uint32_t(0)); });
(void)({ const Value t47190 = cc_24071; ({ const Value t47191[] = {x_24072, Value(2.165), Value(0.22), Value(0.0), Value(7.0)}; invoke(t47190, NM(162), SITE(29858), t47191, uint32_t(5)); }); });
(void)({ const Value t47192 = cc_24071; invoke(t47192, NM(74), SITE(29859), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dishOn 66006
Value f2860(Value K_24405, Value P14_24406, double x_24407, Value y_24408, Value R3_24409, Value a2_24410, Value fill_24411, Value foot7_24412) { 
double u_24413 = std::cos(num(a2_24410)); double v_24414 = std::sin(num(a2_24410));
if (truthy(foot7_24412)) {
(void)({ const Value t47981 = P14_24406; ({ const Value t47982[] = {listed({listed({Value((x_24407 - (num(R3_24409) * 0.32))), Value(0.0)}), listed({Value((x_24407 - (num(R3_24409) * 0.1))), y_24408}), listed({Value((x_24407 + (num(R3_24409) * 0.1))), y_24408}), listed({Value((x_24407 + (num(R3_24409) * 0.32))), Value(0.0)})}), foot7_24412}; invoke(t47981, NM(129), SITE(30381), t47982, uint32_t(2)); }); });
}
Value l_24416 = Value(array());
{ double i_24419 = 0.0;
for (; (i_24419 <= 14.0); (i_24419 = (i_24419 + 1.0))) {
{
double e_24420 = ((i_24419 / 7.0) - 1.0);
(void)({ const Value t47984 = l_24416; ({ const Value t47985[] = {({ double t47986 = (((num(R3_24409) * 0.34) * e_24420) * e_24420); f2861(t47986, Value((e_24420 * num(R3_24409))), x_24407, u_24413, v_24414, y_24408); })}; invoke(t47984, NM(5), SITE(30382), t47985, uint32_t(1)); }); });
}
} }
(void)({ const Value t47987 = P14_24406; ({ const Value t47988[] = {l_24416, fill_24411}; invoke(t47987, NM(129), SITE(30383), t47988, uint32_t(2)); }); });
(void)({ const Value t47989 = P14_24406; ({ const Value t47990[] = {listed({listed({({ double t47991 = (num(R3_24409) * 0.34); f2861(t47991, Value((-num(R3_24409))), x_24407, u_24413, v_24414, y_24408); }), f2861((num(R3_24409) * 0.8), Value(0.0), x_24407, u_24413, v_24414, y_24408), f2861((num(R3_24409) * 0.34), R3_24409, x_24407, u_24413, v_24414, y_24408)}), listed({f2861(0.0, Value(0.0), x_24407, u_24413, v_24414, y_24408), f2861((num(R3_24409) * 0.8), Value(0.0), x_24407, u_24413, v_24414, y_24408)})}), null, Value(0.8)}; invoke(t47989, NM(372), SITE(30384), t47990, uint32_t(3)); }); });
(void)({ const Value t47992 = P14_24406; ({ Arr* t47993 = array(4); spread(t47993, f2861((num(R3_24409) * 0.8), Value(0.0), x_24407, u_24413, v_24414, y_24408)); t47993->push(Value((num(R3_24409) * 0.06))); t47993->push(fill_24411); t47993->push(Value(false)); const Value t47993r = invoke(t47992, NM(130), SITE(30385), t47993->a, uint32_t(t47993->n)); keep(t47993); t47993r; }); });
return undefined;
}
// G14 67041
Value f2895(double X_24661, Value K_24650) { 
return ({ const Value t48539 = get(K_24650, NM(308), SITE(30670)); ({ const Value t48540[] = {Value(X_24661)}; invoke(t48539, NM(481), SITE(30671), t48540, uint32_t(1)); }); });
}
// function 67240
Value w2910(const Call& c) { (void)c;     Value v_24776 = c[0]; 
return Value((num(v_24776) * 0.7));
}
// function 69291
Value w3044(const Call& c) { (void)c;   const Value p_25420 = c.fn->held_()[0];  Value e_25422 = c[0]; 
return Value(equal(element(e_25422, 0.0), p_25420));
}
// function 69421
Value w3056(const Call& c) { (void)c;   const double nx_25472 = num(c.fn->held_()[0]); Box* y12_25493 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_25492 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_25489 = c.fn->held_()[3];   
double a2_25527 = nx_25472; double b2_25528 = 0.0; double u_25529 = nx_25472; double v_25530 = 0.0;
double h5_25531 = ({ Value t50356 = y12_25493->v; (num(t50356) - num(y02_25492->v)); });
for (Walk t50357(l_25489); t50357.next();) { Value e_25532 = t50357.now();
{
double x_25533 = Jmod(num(e_25532), nx_25472); double y_25534 = double(i32((num(e_25532) / nx_25472)) | i32(0.0));
if (less(Value(y_25534), add(y02_25492->v, Value((h5_25531 * 0.68))), 1)) {
{
(void)(a2_25527 = Jmin(a2_25527, x_25533));
(void)(b2_25528 = Jmax(b2_25528, (x_25533 + 1.0)));
}
}
if (less(Value(y_25534), add(y02_25492->v, Value((h5_25531 * 0.4))), 0)) {
{
(void)(u_25529 = Jmin(u_25529, x_25533));
(void)(v_25530 = Jmax(v_25530, (x_25533 + 1.0)));
}
}
}
}
return Value(({ double t50360 = ({ double t50358 = b2_25528; (t50358 - a2_25527); }); (t50360 < (0.42 * ({ double t50359 = v_25530; (t50359 - u_25529); }))); }));
}
// function 73719
Value w3189(const Call& c) { (void)c;   const Value c2_26338 = c.fn->held_()[0];  Value p_26358 = c[0]; Value n3_26359 = c[1]; 
return ({ const Value t51676 = c2_26338; const Value t51677 = element(t51676, (truthy(n3_26359) ? TX(56) : TX(57))); ({ Arr* t51678 = array(1); spread(t51678, p_26358); const Value t51678r = call(t51677, t51676, t51678->a, uint32_t(t51678->n)); keep(t51678); t51678r; }); });
}
// function 77436
Value w3285(const Call& c) { (void)c;   const Value c2_27014 = c.fn->held_()[0]; const Value x02_27009 = c.fn->held_()[1]; const Value SP_27011 = c.fn->held_()[2]; const Value Y_27012 = c.fn->held_()[3]; const Value K_27006 = c.fn->held_()[4]; const Value css11_27015 = c.fn->held_()[5]; const Value L2_27016 = c.fn->held_()[6]; const Value z_27013 = c.fn->held_()[7]; const double wet__27017 = num(c.fn->held_()[8]);  Value a2_27020 = c[0]; Value b_27021 = c[1]; 
(void)({ const Value t52949 = c2_27014; invoke(t52949, NM(148), SITE(33844), nullptr, uint32_t(0)); });
{ Value i_27022 = a2_27020;
for (; less(i_27022, b_27021, 2); (i_27022 = Value((num(i_27022) + 1.0)))) {
(void)({ const Value t52951 = c2_27014; ({ const Value t52952[] = {add(x02_27009, Value((num(i_27022) * num(SP_27011)))), element(Y_27012, i_27022)}; invoke(t52951, NM(62), SITE(33845), t52952, uint32_t(2)); }); });
} }
(void)({ const Value t52953 = c2_27014; ({ const Value t52954[] = {add(x02_27009, Value((num(b_27021) * num(SP_27011)))), get(K_27006, NM(417), SITE(33846))}; invoke(t52953, NM(62), SITE(33847), t52954, uint32_t(2)); }); });
(void)({ const Value t52955 = c2_27014; ({ const Value t52956[] = {add(x02_27009, Value((num(a2_27020) * num(SP_27011)))), get(K_27006, NM(417), SITE(33848))}; invoke(t52955, NM(62), SITE(33849), t52956, uint32_t(2)); }); });
(void)({ const Value t52957 = c2_27014; invoke(t52957, NM(158), SITE(33850), nullptr, uint32_t(0)); });
(void)({ const Value t52961 = ({ const Value t52958[] = {({ const Value t52959 = K_27006; ({ const Value t52960[] = {get(L2_27016, NM(399), SITE(33851)), get(L2_27016, NM(38), SITE(33852)), Value((less(z_27013, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t52959, NM(360), SITE(33853), t52960, uint32_t(3)); }); }), Value((0.55 * wet__27017))}; call(css11_27015, undefined, t52958, uint32_t(2)); }); set(c2_27014, NM(49), t52961, SITE(33854)); t52961; });
(void)({ const Value t52962 = c2_27014; invoke(t52962, NM(74), SITE(33855), nullptr, uint32_t(0)); });
return undefined;
}
// skyline3 77799
Value f3316(Value K_27271, Value zr_27272) { Globals& G = *now_; 
const Value t53391 = K_27271; needObject(t53391); Value world_27273 = get(t53391, NM(308), SITE(34114)); Value sd_27274 = get(world_27273, NM(296), SITE(34115)); Value on13_27275 = ({ const Value t53392[] = {K_27271, TX(1785)}; call(G.share2_2432, undefined, t53392, uint32_t(2)); }); Value towns2_27276 = ({ const Value t53393 = get(K_27271, NM(346), SITE(34116)); ({ const Value t53394[] = {Value(function(w3317, "", 1, {}, 2))}; invoke(t53393, NM(4), SITE(34117), t53394, uint32_t(1)); }); }); Value great__27277 = ({ const Value t53395 = towns2_27276; ({ const Value t53396[] = {Value(function(w3318, "", 1, {K_27271}, 2))}; invoke(t53395, NM(588), SITE(34118), t53396, uint32_t(1)); }); });
Value set__27279 = (equal(zr_27272, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_27272, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t53397(set__27279); t53397.next();) { const Value t53398 = listOf(t53397.now()); Value z_27287 = element(t53398, 0.0); Value G14_27288 = element(t53398, 1.0); Value lo_27289 = element(t53398, 2.0); Value hi_27290 = element(t53398, 3.0); Value w0_27291 = element(t53398, 4.0); Value w1_27292 = element(t53398, 5.0); Value p_27293 = element(t53398, 6.0);
{
double m3_27294 = ({ Value t53399 = get(K_27271, NM(101), SITE(34119)); (num(t53399) / num(add(z_27287, get(K_27271, NM(409), SITE(34120))))); }); Value xl_27295 = ({ const Value t53400 = K_27271; ({ const Value t53401[] = {get(K_27271, NM(283), SITE(34121)), z_27287}; invoke(t53400, NM(419), SITE(34122), t53401, uint32_t(2)); }); }); double a2_27296 = (std::floor((({ Value t53402 = get(K_27271, NM(283), SITE(34123)); (num(t53402) - ((num(xl_27295) - num(get(get(K_27271, NM(259), SITE(34124)), NM(0), SITE(34125)))) / m3_27294)); }) / num(G14_27288))) - 2.0); double b_27297 = (std::ceil((num(({ Value t53403 = get(K_27271, NM(283), SITE(34126)); add(t53403, Value(((num(get(K_27271, NM(422), SITE(34127))) - num(xl_27295)) / m3_27294))); })) / num(G14_27288))) + 1.0);
{ Box* g_27298 = box(Value(a2_27296));
for (bool t53404 = false;; t53404 = true) { if (t53404) { g_27298 = box(g_27298->v); (g_27298->v = Value((num(g_27298->v) + 1.0)));
 } if (!less(g_27298->v, Value(b_27297), 2)) break;
{
Value r_27299 = Value(function(w3322, "r", 1, {sd_27274, zr_27272, Value(reinterpret_cast<uint64_t>(g_27298), 0)}, 2)); double X_27300 = (num(({ Value t53405 = g_27298->v; add(t53405, Value((0.24 * num(f3322(Value(1.0), sd_27274, zr_27272, g_27298))))); })) * num(G14_27288)); Value W6_27301 = ({ const Value t53406[] = {w0_27291, w1_27292, f3322(Value(2.0), sd_27274, zr_27272, g_27298)}; call(G.mix_25, undefined, t53406, uint32_t(3)); }); Value H5_27302 = ({ const Value t53407[] = {lo_27289, hi_27290, Value(Jpow(num(f3322(Value(3.0), sd_27274, zr_27272, g_27298)), 1.3))}; call(G.mix_25, undefined, t53407, uint32_t(3)); });
if ((((less(f3322(Value(0.0), sd_27274, zr_27272, g_27298), p_27293, 1) || less(({ const Value t53408[] = {Value((X_27300 + (num(W6_27301) / 2.0)))}; call(on13_27275, undefined, t53408, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t53409 = towns2_27276; ({ const Value t53410[] = {Value(function(w3323, "", 1, {Value(X_27300), W6_27301}, 2))}; invoke(t53409, NM(8), SITE(34128), t53410, uint32_t(1)); }); }))) || !f3319(X_27300, W6_27301, z_27287, great__27277, K_27271))) {
continue;
}
Value x_27303 = ({ const Value t53411 = K_27271; ({ const Value t53412[] = {Value(X_27300), z_27287}; invoke(t53411, NM(419), SITE(34129), t53412, uint32_t(2)); }); }); Value y_27304 = add(({ const Value t53413 = K_27271; ({ const Value t53414[] = {({ const Value t53415 = get(K_27271, NM(287), SITE(34130)); ({ const Value t53416[] = {Value((X_27300 + (num(W6_27301) / 2.0))), z_27287}; invoke(t53415, NM(6), SITE(34131), t53416, uint32_t(2)); }); }), z_27287}; invoke(t53413, NM(420), SITE(34132), t53414, uint32_t(2)); }); }), Value(2.0));
if ((less(x_27303, add(get(K_27271, NM(422), SITE(34133)), Value(20.0)), 1) || ({ Value t53417 = add(x_27303, Value((num(W6_27301) * m3_27294))); less(t53417, Value((num(get(get(K_27271, NM(259), SITE(34134)), NM(0), SITE(34135))) - 20.0)), 0); }))) {
continue;
}
double s2_27305 = double(i32(num(add(Value((num(g_27298->v) * 13.0)), zr_27272))) & i32(1023.0));
(void)({ const Value t53418 = K_27271; ({ const Value t53419[] = {glue({TX(1281), zr_27272, TX(255), g_27298->v}), x_27303, y_27304, Value(m3_27294), listed({Value((-2.0)), add(H5_27302, Value(6.0)), add(W6_27301, Value(3.0)), Value((equal(zr_27272, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w3324, "", 2, {zr_27272, W6_27301, H5_27302, Value(s2_27305), world_27273, Value(X_27300), towns2_27276, G14_27288, Value(reinterpret_cast<uint64_t>(g_27298), 0), sd_27274}, 2)), Value(function(w3325, "", 1, {x_27303, y_27304, Value(m3_27294), z_27287, r_27299}, 2))}; invoke(t53418, NM(108), SITE(34136), t53419, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// top2 78669
Value f3357(double i_27495, Value h4_27496, Value K_27455, Value D9_27476, double sh2_27477, Value z_27457, double m3_27472, Value sd_27471, Value i0_27458, Value dx_27461) { Globals& G = *now_; 
return ({ Value t54016 = ({ const Value t54011 = K_27455; ({ const Value t54012[] = {add(add(h4_27496, D9_27476), Value(sh2_27477)), z_27457}; invoke(t54011, NM(420), SITE(34463), t54012, uint32_t(2)); }); }); add(t54016, Value(({ double t54015 = (m3_27472 * ((num(z_27457) * 0.0014) + 3.0)); (t54015 * num(({ const Value t54013[] = {sd_27471, Value((1700.0 + Jmod(double(i32(num(h4_27496)) | i32(0.0)), 61.0))), Value(({ double t54014 = (num(add(i0_27458, Value(i_27495))) * num(dx_27461)); (t54014 / ((num(z_27457) * 0.016) + 14.0)); }))}; call(G.noise_29, undefined, t54013, uint32_t(3)); }))); }))); });
}
// Q 84134
Value f3433(Value a2_28036, Value K_28026, Value X_28027, Value z_28028) { Globals& G = *now_; 
return ({ const Value t55143[] = {K_28026, add(X_28027, a2_28036), z_28028}; call(G.spot3_2624, undefined, t55143, uint32_t(3)); });
}
Value w3433(const Call& c) { (void)c; const Value K_28026 = c.fn->held_()[0]; const Value X_28027 = c.fn->held_()[1]; const Value z_28028 = c.fn->held_()[2]; return Value(f3433(c[0], K_28026, X_28027, z_28028)); }
// function 86481
Value w3541(const Call& c) { (void)c;   const double a2_28872 = num(c.fn->held_()[0]); const double w_28849 = num(c.fn->held_()[1]);  Value y_28874 = c[0]; 
return listed({listed({Value(a2_28872), y_28874}), listed({Value((a2_28872 + (w_28849 * 0.2))), y_28874})});
}
// street6 88257
Value f3599(Value K_29414, double G14_29415, Value draw4_29416, double free4_29417, Value rooms2_29418) { Globals& G = *now_; 
const Value t58015 = K_29414; needObject(t58015); Value world_29419 = get(t58015, NM(308), SITE(36850)); Value right_29420 = get(t58015, NM(422), SITE(36851)); Value box10_29421 = get(t58015, NM(259), SITE(36852)); Value PX_29422 = get(t58015, NM(419), SITE(36853)); Value PY_29423 = get(t58015, NM(420), SITE(36854)); Value f3_29424 = get(t58015, NM(101), SITE(36855)); Value dz_29425 = get(t58015, NM(409), SITE(36856)); Value s2_29426 = get(t58015, NM(283), SITE(36857)); Value around_29427 = get(t58015, NM(346), SITE(36858)); Value clearOf_29428 = get(t58015, NM(427), SITE(36859)); Value c2_29429 = get(t58015, NM(127), SITE(36860)); double z_29430 = 60.0; double m3_29431 = (num(f3_29424) / num(add(Value(z_29430), dz_29425))); double a2_29432 = (std::floor(((num(s2_29426) - ((({ Value t58017 = ({ const Value t58016[] = {s2_29426, Value(z_29430)}; call(PX_29422, undefined, t58016, uint32_t(2)); }); (num(t58017) - num(get(box10_29421, NM(0), SITE(36861)))); }) + 60.0) / m3_29431)) / G14_29415)) - 1.0); double b_29433 = std::ceil((num(add(s2_29426, Value((((num(right_29420) - num(({ const Value t58018[] = {s2_29426, Value(z_29430)}; call(PX_29422, undefined, t58018, uint32_t(2)); }))) + 40.0) / m3_29431)))) / G14_29415)); Value mat5_29434 = ({ const Value t58019[] = {K_29414}; call(G.near6_1563, undefined, t58019, uint32_t(1)); }); Value ink_29435 = ({ const Value t58020 = K_29414; ({ const Value t58021[] = {get(K_29414, NM(92), SITE(36862)), Value(0.7)}; invoke(t58020, NM(359), SITE(36863), t58021, uint32_t(2)); }); });
(void)({ const double t58022 = 0.9; set(c2_29429, NM(147), Value(t58022), SITE(36864)); t58022; });
(void)({ const Value t58023 = ink_29435; set(c2_29429, NM(146), t58023, SITE(36865)); t58023; });
{ Box* i_29436 = box(Value(a2_29432));
for (bool t58024 = false;; t58024 = true) { if (t58024) { i_29436 = box(i_29436->v); (i_29436->v = Value((num(i_29436->v) + 1.0)));
 } if (!less(i_29436->v, Value(b_29433), 2)) break;
{
double X_29437 = (num(i_29436->v) * G14_29415); Value r_29438 = Value(function(w3600, "r", 1, {world_29419, Value(reinterpret_cast<uint64_t>(i_29436), 0)}, 2)); Value t_29439 = ({ const Value t58025 = around_29427; ({ const Value t58026[] = {Value(function(w3601, "", 1, {Value(X_29437), Value(G14_29415)}, 2))}; invoke(t58025, NM(469), SITE(36866), t58026, uint32_t(1)); }); });
if (truthy(({ const bool t58030 = ((!truthy(t_29439) || less(f3600(Value(0.0), world_29419, i_29436), Value(free4_29417), 1)) || !truthy(({ const Value t58027[] = {Value((X_29437 + (G14_29415 / 2.0))), Value(((G14_29415 / 2.0) + 18.0))}; call(clearOf_29428, undefined, t58027, uint32_t(2)); }))); t58030 ? Value(t58030) : ({ const Value t58028 = around_29427; ({ const Value t58029[] = {Value(function(w3602, "", 1, {Value(X_29437), Value(G14_29415), rooms2_29418}, 2))}; invoke(t58028, NM(8), SITE(36867), t58029, uint32_t(1)); }); }); }))) {
continue;
}
Value x_29440 = ({ const Value t58031[] = {Value(X_29437), Value(z_29430)}; call(PX_29422, undefined, t58031, uint32_t(2)); }); Value y_29441 = add(({ const Value t58032[] = {({ const Value t58033 = world_29419; ({ const Value t58034[] = {Value((X_29437 + (G14_29415 / 2.0)))}; invoke(t58033, NM(481), SITE(36868), t58034, uint32_t(1)); }); }), Value(z_29430)}; call(PY_29423, undefined, t58032, uint32_t(2)); }), Value(2.0));
(void)({ const Value t58035[] = {K_29414, ({ Value t58036 = get(draw4_29416, NM(18), SITE(36869)); add(t58036, i_29436->v); }), x_29440, y_29441, Value(m3_29431), listed({Value((-6.0)), Value(130.0), Value((G14_29415 + 8.0)), Value(2.0)}), Value(function(w3603, "", 2, {ink_29435, draw4_29416, r_29438, Value(reinterpret_cast<uint64_t>(i_29436), 0), Value(G14_29415), Value(X_29437)}, 2)), Value(function(w3604, "", 1, {x_29440, y_29441, Value(m3_29431), ink_29435}, 2))}; call(G.kept4_1391, undefined, t58035, uint32_t(8)); });
}
} }
return undefined;
}
// function 94035
Value w3658(const Call& c) { (void)c;   const double X_29956 = num(c.fn->held_()[0]); const double G14_29950 = num(c.fn->held_()[1]); const Value wide3_29947 = c.fn->held_()[2];  Value q2_29961 = c[0]; 
return Value(((equal(get(q2_29961, NM(9), SITE(37535)), TX(311)) && less(get(q2_29961, NM(298), SITE(37536)), Value(90.0), 0)) && ({ double t59037 = std::fabs(((X_29956 + (G14_29950 / 2.0)) - num(get(q2_29961, NM(283), SITE(37537))))); less(Value(t59037), add(({ const Value t59036 = element(wide3_29947, get(q2_29961, NM(286), SITE(37538))); truthy(t59036) ? t59036 : Value(12.0); }), Value((G14_29950 * 0.4))), 0); })));
}
// H5 94507
Value f3681(double u_30144, Value land_30126, Value n3_30114, Value f3_30127, double X_30139, double w_30140, double m3_30130, Value dx_30118) { 
return ({ Value t59453 = get(element(get(land_30126, NM(704), SITE(37734)), n3_30114), NM(103), SITE(37735)); element(t59453, ({ const Value t59451 = land_30126; ({ const Value t59452[] = {n3_30114, f3_30127, Value(Jround(((X_30139 + ((u_30144 * w_30140) / m3_30130)) / num(dx_30118))))}; invoke(t59451, NM(1353), SITE(37736), t59452, uint32_t(3)); }); })); });
}
// function 98149
Value w3739(const Call& c) { (void)c;   const double a2_30675 = num(c.fn->held_()[0]); const double w_30676 = num(c.fn->held_()[1]);  Value __30697 = c[0]; Value e_30698 = c[1]; 
return listed({listed({Value(((a2_30675 + 0.5) + ((num(e_30698) * w_30676) * 0.055))), Value(0.0)}), listed({Value(((a2_30675 + 0.62) + ((num(e_30698) * w_30676) * 0.055))), Value(1.0)})});
}
// function 102843
Value w3840(const Call& c) { (void)c;     Value q2_31506 = c[0]; 
return Value(less(q2_31506, Value(0.0), 2));
}
// us_ 103446
Value f3960(Value i_32173, Value ring5_32063) { 
return element(element(element(ring5_32063, i_32173), 0.0), 2.0);
}
// function 103685
Value w4013(const Call& c) { (void)c;   const Value a2_32470 = c.fn->held_()[0];  Value v_32478 = c[0]; Value i_32479 = c[1]; 
return Value((num(v_32478) - num(element(a2_32470, i_32479))));
}
// bone 128010
Value f4162(Value ax2_33299, Value ay2_33300, Value bx2_33301, Value by2_33302, Value l1_33303, Value l2_33304, Value side7_33305) { Globals& G = *now_; 
double dx_33306 = (num(bx2_33301) - num(ax2_33299)); double dy_33307 = (num(by2_33302) - num(ay2_33300)); double d_33308 = ({ double t66712 = dx_33306; Jhypot(t66712, dy_33307); });
double top2_33309 = (num(add(l1_33303, l2_33304)) - 0.003);
if ((d_33308 > top2_33309)) {
{
double f3_33312 = (top2_33309 / d_33308);
(void)(dx_33306 = (dx_33306 * f3_33312));
(void)(dy_33307 = (dy_33307 * f3_33312));
(void)(d_33308 = top2_33309);
}
}
if ((d_33308 < 0.08)) {
{
(void)(d_33308 = 0.08);
(void)(dy_33307 = (-d_33308));
(void)(dx_33306 = 0.0);
}
}
double a2_33310 = ({ double t66716 = ({ double t66715 = ({ double t66713 = (num(l1_33303) * num(l1_33303)); (t66713 - (num(l2_33304) * num(l2_33304))); }); (t66715 + ({ double t66714 = d_33308; (t66714 * d_33308); })); }); (t66716 / (2.0 * d_33308)); }); double h4_33311 = (std::sqrt(Jmax(0.0, ((num(l1_33303) * num(l1_33303)) - (a2_33310 * a2_33310)))) * num(side7_33305));
(void)({ Value t66720 = G.J3_3849; ({ const Value t66719 = add(ax2_33299, Value(({ double t66718 = ({ double t66717 = (dx_33306 * a2_33310); (t66717 - (dy_33307 * h4_33311)); }); (t66718 / d_33308); }))); put(t66720, Value(0.0), t66719); t66719; }); });
(void)({ Value t66724 = G.J3_3849; ({ const Value t66723 = add(ay2_33300, Value(({ double t66722 = ({ double t66721 = (dy_33307 * a2_33310); (t66721 + (dx_33306 * h4_33311)); }); (t66722 / d_33308); }))); put(t66724, Value(1.0), t66723); t66723; }); });
(void)({ Value t66726 = G.J3_3849; ({ const Value t66725 = add(ax2_33299, Value(dx_33306)); put(t66726, Value(2.0), t66725); t66725; }); });
(void)({ Value t66728 = G.J3_3849; ({ const Value t66727 = add(ay2_33300, Value(dy_33307)); put(t66728, Value(3.0), t66727); t66727; }); });
return undefined;
}
Value w4162(const Call& c) { (void)c;  return Value(f4162(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 131666
Value w4208(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_33619 = c.fn->held_()[0]; const Value o_33621 = c.fn->held_()[1]; const Value i_33620 = c.fn->held_()[2];  Value m3_33636 = c[0]; 
(void)(G.WRECKS2_3936 = m3_33636);
if (truthy(get(el2_33619, NM(1746), SITE(41715)))) {
(void)({ const Value t67460 = ({ const Value t67459 = get(o_33621, NM(1510), SITE(41716)); truthy(t67459) ? t67459 : Value(function(w4209, "", 0, {el2_33619, i_33620, o_33621}, 2)); }); call(t67460, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 139457
Value w4277(const Call& c) { (void)c;     Value f3_34009 = c[0]; 
return get(f3_34009, NM(593), SITE(42357));
}
// cost 139066
Value f4310(Value x_34094, Value who4_34095, Box* round53_33849, Box* HANDS2_33817) { Globals& G = *now_; 
return ({ const Value t68326 = ({ const Value t68322[] = {({ Value t68325 = get(x_34094, NM(593), SITE(42585)); add(t68325, Value((equal(who4_34095, TX(2701)) ? 0.0 : ({ double t68324 = ({ Value t68323 = get(x_34094, NM(1849), SITE(42586)); (num(t68323) * G.HOURS3_4114); }); (t68324 * num(get(element(HANDS2_33817->v, who4_34095), NM(1535), SITE(42587)))); })))); })}; call(round53_33849->v, undefined, t68322, uint32_t(1)); }); truthy(t68326) ? t68326 : Value(0.0); });
}
// unswap 139261
Value w4336(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_33854 = c.fn->held_()[0]; Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_33825 = c.fn->held_()[2]; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_33823 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_33815 = c.fn->held_()[6];  Value s2_34167 = c[0]; Value id_34168 = c[1]; 
(void)({ const Value t68570[] = {s2_34167}; call(free4_33854, undefined, t68570, uint32_t(1)); });
Value c2_34169 = ({ const Value t68571[] = {s2_34167, id_34168}; call(own8_33829->v, undefined, t68571, uint32_t(2)); });
(void)({ const Value t68572[] = {({ const Value t68584 = ({ const Value t68580 = ({ const Value t68577 = ({ const Value t68576 = ({ Value t68574; t68574 = ({ const Value t68575 = c2_34169; if (t68575.none()) goto L68573; get(t68575, NM(502), SITE(42796)); }); L68573: t68574; }); !truthy(t68576) ? t68576 : get(c2_34169, NM(564), SITE(42797)); }); !truthy(t68577) ? t68577 : Value(!truthy(get(c2_34169, NM(1818), SITE(42798)))); }); !truthy(t68580) ? t68580 : Value(({ Value t68579 = get(c2_34169, NM(901), SITE(42799)); less(t68579, ({ const Value t68578[] = {s2_34167}; call(stamp3_33828->v, undefined, t68578, uint32_t(1)); }), 2); })); }); !truthy(t68584) ? t68584 : Value(!truthy(({ Value t68582; t68582 = ({ const Value t68583 = get(c2_34169, NM(1804), SITE(42800)); if (t68583.none()) goto L68581; get(t68583, NM(37), SITE(42801)); }); L68581: t68582; }))); }), TX(2631)}; call(need3_33825, undefined, t68572, uint32_t(2)); });
(void)({ const Value t68585[] = {Value(!truthy(get(c2_34169, NM(1850), SITE(42802)))), TX(2645)}; call(need3_33825, undefined, t68585, uint32_t(2)); });
(void)({ const Value t68586[] = {Value(less(lengthOf(f4292(s2_34167), SITE(42803)), Value(2.0), 0)), TX(2737)}; call(need3_33825, undefined, t68586, uint32_t(2)); });
(void)({ const Value t68587[] = {Value(less(get(s2_34167, NM(1849), SITE(42804)), Value(0.0), 1)), TX(2749)}; call(need3_33825, undefined, t68587, uint32_t(2)); });
double p_34170 = (truthy(f4297(c2_34169)) ? 0.0 : G.GASKETS_4113);
(void)({ const Value t68588[] = {s2_34167, Value(p_34170)}; call(cash3_33823->v, undefined, t68588, uint32_t(2)); });
if (truthy(p_34170)) {
(void)({ const Value t68589[] = {s2_34167, Value((-p_34170)), TX(2742)}; call(pay2_33822->v, undefined, t68589, uint32_t(3)); });
}
(void)({ const Value t68592 = ({ const Value t68590 = get(s2_34167, NM(1825), SITE(42805)); ({ const Value t68591[] = {Value(function(w4337, "", 1, {c2_34169}, 2))}; invoke(t68590, NM(4), SITE(42806), t68591, uint32_t(1)); }); }); set(s2_34167, NM(1825), t68592, SITE(42807)); t68592; });
(void)({ const Value t68593 = made(SHAPE(653), {TX(2562), TX(203), Value((truthy(f4297(c2_34169)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_34169, NM(1804), t68593, SITE(42808)); t68593; });
(void)({ const Value t68594 = get(K_33815, NM(1868), SITE(42809)); ({ const Value t68595[] = {s2_34167, id_34168}; invoke(t68594, NM(1869), SITE(42810), t68595, uint32_t(2)); }); });
return undefined;
}
// p 141569
Value f4507(Value s2_34717) { 
return ({ const Value t70439 = ({ Value t70437; t70437 = ({ const Value t70438 = get(s2_34717, NM(1839), SITE(44481)); if (t70438.none()) goto L70436; get(t70438, NM(1990), SITE(44482)); }); L70436: t70437; }); truthy(t70439) ? t70439 : Value(0.0); });
}
// function 144123
Value w4710(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_35442 = c.fn->held_()[0];  Value p2_35451 = c[0]; 
return ({ const Value t72670[] = {p2_35451, made(SHAPE(760), {get(G14_35442, NM(305), SITE(46408)), Value(1.0)})}; call(G.gearbox_3723, undefined, t72670, uint32_t(2)); });
}
// function 144179
Value w4730(const Call& c) { (void)c;   const Value c2_35493 = c.fn->held_()[0];  const Value t72784 = listOf(c[0]); Value t_35521 = element(t72784, 0.0); Value q2_35522 = element(t72784, 2.0); 
return listed({t_35521, ({ const Value t72785 = get(c2_35493, NM(1330), SITE(46466)); truthy(t72785) ? t72785 : get(c2_35493, NM(886), SITE(46467)); }), q2_35522});
}
// function 144985
Value w4790(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35713 = c.fn->held_()[0]; const Value s2_35712 = c.fn->held_()[1];  Value p3_35723 = c[0]; 
return ({ const Value t73315[] = {p3_35723, t_35713, made(SHAPE(774), {get(s2_35712, NM(2047), SITE(46748)), get(s2_35712, NM(2047), SITE(46749))})}; call(G.cat2_4445, undefined, t73315, uint32_t(3)); });
}
// still8 145338
Value f4814(Value x_35823, Value V3_35824, Value P14_35825, Value s2_35826) { Globals& G = *now_; 
const Value t73486 = V3_35824; needObject(t73486); Value k_35827 = get(t73486, NM(88), SITE(46835)); Value X_35828 = get(t73486, NM(300), SITE(46836)); Value g_35829 = get(t73486, NM(33), SITE(46837)); Value w_35830 = get(t73486, NM(32), SITE(46838)); Value h4_35831 = get(t73486, NM(103), SITE(46839)); Value B8_35832 = get(V3_35824, NM(808), SITE(46840)); Value p_35833 = ({ const Value t73487[] = {x_35823, k_35827}; construct(G.Pen4_3702, t73487, uint32_t(2)); }); Value R3_35834 = ({ const Value t73488[] = {Value(17.0)}; call(G.rng4_4486, undefined, t73488, uint32_t(1)); }); Value D9_35835 = ({ Value t73489 = G.PLACES6_4494; element(t73489, get(P14_35825, NM(906), SITE(46841))); }); const Value t73491 = ({ const Value t73490[] = {s2_35826}; call(G.light3_4496, undefined, t73490, uint32_t(1)); }); needObject(t73491); Value d_35836 = get(t73491, NM(285), SITE(46842)); Value dim6_35837 = get(t73491, NM(376), SITE(46843)); Value up6_35838 = get(t73491, NM(104), SITE(46844)); Value lo_35839 = get(t73491, NM(1032), SITE(46845)); double L2_35840 = (num(w_35830) / num(k_35827)); bool sn_35841 = equal(get(s2_35826, NM(603), SITE(46846)), Value(2.0)); Value hz_35842 = get(s2_35826, NM(1317), SITE(46847));
Value G14_35843 = undefined;
(void)(G14_35843 = ({ const Value t73492 = x_35823; ({ const Value t73493[] = {Value(0.0), Value(0.0), Value(0.0), B8_35832}; invoke(t73492, NM(66), SITE(46848), t73493, uint32_t(4)); }); }));
(void)({ const Value t73494 = G14_35843; ({ const Value t73495[] = {Value(0.0), ({ const Value t73496[] = {up6_35838}; call(G.css10_4492, undefined, t73496, uint32_t(1)); })}; invoke(t73494, NM(68), SITE(46849), t73495, uint32_t(2)); }); });
(void)({ const Value t73497 = G14_35843; ({ const Value t73498[] = {Value(1.0), ({ const Value t73499[] = {lo_35839}; call(G.css10_4492, undefined, t73499, uint32_t(1)); })}; invoke(t73497, NM(68), SITE(46850), t73498, uint32_t(2)); }); });
(void)({ const Value t73500 = G14_35843; set(x_35823, NM(49), t73500, SITE(46851)); t73500; });
(void)({ const Value t73501 = x_35823; ({ const Value t73502[] = {Value(0.0), Value(0.0), w_35830, B8_35832}; invoke(t73501, NM(73), SITE(46852), t73502, uint32_t(4)); }); });
if ((less(d_35836, Value(0.35), 0) && !truthy(get(s2_35826, NM(603), SITE(46853))))) {
{ double n3_35850 = 0.0;
for (; (n3_35850 < 40.0); (n3_35850 = (n3_35850 + 1.0))) {
{
(void)({ const Value t73505 = glue({TX(3481), Value(({ double t73504 = ((0.35 - num(d_35836)) * 2.0); (t73504 * num(call(R3_35834, undefined, nullptr, uint32_t(0)))); })), TX(43)}); set(x_35823, NM(49), t73505, SITE(46854)); t73505; });
(void)({ const Value t73506 = x_35823; ({ const Value t73507[] = {Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * num(w_35830))), Value(((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * num(B8_35832)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t73506, NM(73), SITE(46855), t73507, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_35826, NM(603), SITE(46856))) && less(d_35836, Value(0.3), 0))) {
(void)({ const Value t73508 = p_35833; ({ const Value t73509[] = {({ const Value t73510[] = {Value((num(get(P14_35825, NM(330), SITE(46857))) - 0.9))}; call(X_35828, undefined, t73510, uint32_t(1)); }), Value(Jmax(18.0, (num(B8_35832) - (3.5 * num(k_35827))))), Value(function(w4815, "", 1, {up6_35838}, 2))}; invoke(t73508, NM(6), SITE(46858), t73509, uint32_t(3)); }); });
}
if (!equal(get(D9_35835, NM(9), SITE(46859)), TX(3061))) {
(void)({ const Value t73511 = p_35833; ({ const Value t73512[] = {Value(0.0), B8_35832, Value(function(w4816, "", 1, {Value(L2_35840), dim6_35837, Value(sn_35841), d_35836, R3_35834, hz_35842}, 2))}; invoke(t73511, NM(6), SITE(46860), t73512, uint32_t(3)); }); });
}
const Value t73513 = listOf(get(P14_35825, NM(559), SITE(46861))); Value a0_35846 = element(t73513, 0.0); Value a1_35847 = element(t73513, 1.0); double W6_35849 = (num(a1_35847) - num(a0_35846));
if (equal(get(D9_35835, NM(9), SITE(46862)), TX(673))) {
{
(void)f4822(Value(function(w4823, "", 1, {Value(W6_35849), dim6_35837, D9_35835, R3_35834, Value(sn_35841), d_35836}, 2)), p_35833, X_35828, a0_35846, B8_35832);
(void)f4821(TX(3797), Value(function(w4827, "", 1, {dim6_35837, D9_35835}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3798), Value(function(w4828, "", 1, {dim6_35837, D9_35835, d_35836}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3799), Value(function(w4829, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(1608), Value(function(w4830, "", 1, {dim6_35837, D9_35835}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3800), Value(function(w4831, "", 1, {d_35836, dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
}
} else {
if (equal(get(D9_35835, NM(9), SITE(46863)), TX(3802))) {
{
(void)f4822(Value(function(w4832, "", 1, {Value(W6_35849), R3_35834, dim6_35837, D9_35835}, 2)), p_35833, X_35828, a0_35846, B8_35832);
(void)f4821(TX(3803), Value(function(w4833, "", 1, {dim6_35837, D9_35835}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3804), Value(function(w4834, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3805), Value(function(w4835, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(1695), Value(function(w4836, "", 1, {dim6_35837, R3_35834}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
}
} else {
if (equal(get(D9_35835, NM(9), SITE(46864)), TX(2073))) {
{
(void)f4822(Value(function(w4837, "", 1, {Value(W6_35849), dim6_35837, D9_35835}, 2)), p_35833, X_35828, a0_35846, B8_35832);
(void)f4821(TX(1608), Value(function(w4838, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(1912), Value(function(w4839, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3806), Value(function(w4841, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
}
}
}
}
if (equal(get(D9_35835, NM(9), SITE(46865)), TX(3061))) {
(void)({ const Value t73514 = p_35833; ({ const Value t73515[] = {Value(0.0), B8_35832, Value(function(w4843, "", 1, {Value(L2_35840), dim6_35837, R3_35834, d_35836}, 2))}; invoke(t73514, NM(6), SITE(46866), t73515, uint32_t(3)); }); });
}
(void)f4821(TX(674), Value(function(w4844, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3807), Value(function(w4845, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3808), Value(function(w4849, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
if (equal(get(D9_35835, NM(9), SITE(46867)), TX(673))) {
{
(void)f4821(TX(941), Value(function(w4850, "", 1, {dim6_35837, D9_35835, s2_35826}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
(void)f4821(TX(3801), Value(function(w4851, "", 1, {dim6_35837}, 2)), p_35833, X_35828, B8_35832, k_35827, P14_35825);
}
}
if (equal(get(D9_35835, NM(9), SITE(46868)), TX(673))) {
(void)({ const Value t73516 = p_35833; ({ const Value t73517[] = {({ const Value t73518[] = {get(P14_35825, NM(2079), SITE(46869))}; call(X_35828, undefined, t73518, uint32_t(1)); }), B8_35832, Value(function(w4853, "", 1, {Value(L2_35840), X_35828, P14_35825, k_35827, dim6_35837, D9_35835, Value(sn_35841), d_35836}, 2))}; invoke(t73516, NM(6), SITE(46870), t73517, uint32_t(3)); }); });
}
(void)(G14_35843 = ({ const Value t73519 = x_35823; ({ const Value t73520[] = {Value(0.0), B8_35832, Value(0.0), g_35829}; invoke(t73519, NM(66), SITE(46871), t73520, uint32_t(4)); }); }));
(void)({ const Value t73521 = G14_35843; ({ const Value t73522[] = {Value(0.0), ({ const Value t73523[] = {({ const Value t73524[] = {({ const Value t73525[] = {get(D9_35835, NM(479), SITE(46872))}; call(G.hex11_4493, undefined, t73525, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc11_4491, undefined, t73524, uint32_t(3)); })}; call(dim6_35837, undefined, t73523, uint32_t(1)); })}; invoke(t73521, NM(68), SITE(46873), t73522, uint32_t(2)); }); });
(void)({ const Value t73526 = G14_35843; ({ const Value t73527[] = {Value(1.0), ({ const Value t73528[] = {get(D9_35835, NM(479), SITE(46874))}; call(dim6_35837, undefined, t73528, uint32_t(1)); })}; invoke(t73526, NM(68), SITE(46875), t73527, uint32_t(2)); }); });
(void)({ const Value t73529 = G14_35843; set(x_35823, NM(49), t73529, SITE(46876)); t73529; });
(void)({ const Value t73530 = x_35823; ({ const Value t73531[] = {Value(0.0), B8_35832, w_35830, Value((num(g_35829) - num(B8_35832)))}; invoke(t73530, NM(73), SITE(46877), t73531, uint32_t(4)); }); });
{ double n3_35952 = 0.0;
for (; (n3_35952 < (L2_35840 * 26.0)); (n3_35952 = (n3_35952 + 1.0))) {
{
(void)({ const Value t73536 = ({ const Value t73533[] = {({ const Value t73534[] = {({ const Value t73535[] = {get(D9_35835, NM(479), SITE(46878))}; call(G.hex11_4493, undefined, t73535, uint32_t(1)); }), (less(call(R3_35834, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc11_4491, undefined, t73534, uint32_t(3)); }), Value(0.7)}; call(dim6_35837, undefined, t73533, uint32_t(2)); }); set(x_35823, NM(49), t73536, SITE(46879)); t73536; });
(void)({ const Value t73537 = x_35823; ({ const Value t73538[] = {Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * num(w_35830))), add(B8_35832, Value(({ Value t73539 = call(R3_35834, undefined, nullptr, uint32_t(0)); (num(t73539) * (num(g_35829) - num(B8_35832))); }))), Value(1.6), Value(1.1)}; invoke(t73537, NM(73), SITE(46880), t73538, uint32_t(4)); }); });
}
} }
(void)({ const Value t73540 = TX(3809); set(x_35823, NM(49), t73540, SITE(46881)); t73540; });
(void)({ const Value t73541 = x_35823; invoke(t73541, NM(148), SITE(46882), nullptr, uint32_t(0)); });
(void)({ const Value t73542 = x_35823; ({ const Value t73543[] = {({ const Value t73544[] = {add(get(P14_35825, NM(127), SITE(46883)), Value(0.8))}; call(X_35828, undefined, t73544, uint32_t(1)); }), Value((num(g_35829) - (0.17 * num(k_35827)))), Value((0.3 * num(k_35827))), Value((0.05 * num(k_35827))), Value(0.0), Value(0.0), G.TAU69_4482}; invoke(t73542, NM(170), SITE(46884), t73543, uint32_t(7)); }); });
(void)({ const Value t73545 = x_35823; ({ const Value t73546[] = {({ const Value t73547[] = {add(get(P14_35825, NM(127), SITE(46885)), Value(1.1))}; call(X_35828, undefined, t73547, uint32_t(1)); }), Value((num(g_35829) - (0.13 * num(k_35827)))), Value((0.12 * num(k_35827))), Value((0.03 * num(k_35827))), Value(0.0), Value(0.0), G.TAU69_4482}; invoke(t73545, NM(170), SITE(46886), t73546, uint32_t(7)); }); });
(void)({ const Value t73548 = x_35823; invoke(t73548, NM(74), SITE(46887), nullptr, uint32_t(0)); });
(void)({ const Value t73549 = p_35833; ({ const Value t73550[] = {Value(0.0), B8_35832, Value(function(w4854, "", 1, {Value(L2_35840), R3_35834, dim6_35837, Value(sn_35841)}, 2))}; invoke(t73549, NM(6), SITE(46888), t73550, uint32_t(3)); }); });
if (equal(get(s2_35826, NM(603), SITE(46889)), Value(1.0))) {
for (Walk t73551(listed({listed({Value((num(get(P14_35825, NM(127), SITE(46890))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_35825, NM(330), SITE(46891))) - 0.8)), Value(0.3)}), listed({add(get(P14_35825, NM(313), SITE(46892)), Value(0.7)), Value(0.35)})})); t73551.next();) { const Value t73552 = listOf(t73551.now()); Value a2_35955 = element(t73552, 0.0); Value r_35956 = element(t73552, 1.0);
{
(void)({ const Value t73555 = ({ const Value t73553[] = {({ const Value t73554[] = {lo_35839, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc11_4491, undefined, t73554, uint32_t(3)); }), Value(0.5)}; call(G.css10_4492, undefined, t73553, uint32_t(2)); }); set(x_35823, NM(49), t73555, SITE(46893)); t73555; });
(void)({ const Value t73556 = x_35823; invoke(t73556, NM(148), SITE(46894), nullptr, uint32_t(0)); });
(void)({ const Value t73557 = x_35823; ({ const Value t73558[] = {({ const Value t73559[] = {a2_35955}; call(X_35828, undefined, t73559, uint32_t(1)); }), Value((num(g_35829) - (0.12 * num(k_35827)))), Value((num(r_35956) * num(k_35827))), Value((0.05 * num(k_35827))), Value(0.0), Value(0.0), G.TAU69_4482}; invoke(t73557, NM(170), SITE(46895), t73558, uint32_t(7)); }); });
(void)({ const Value t73560 = x_35823; invoke(t73560, NM(74), SITE(46896), nullptr, uint32_t(0)); });
}
}
}
if (sn_35841) {
{
(void)({ const Value t73562 = ({ const Value t73561[] = {TX(3810), Value(0.82)}; call(dim6_35837, undefined, t73561, uint32_t(2)); }); set(x_35823, NM(49), t73562, SITE(46897)); t73562; });
(void)({ const Value t73563 = x_35823; ({ const Value t73564[] = {Value(0.0), B8_35832, w_35830, Value(((num(g_35829) - num(B8_35832)) * 0.42))}; invoke(t73563, NM(73), SITE(46898), t73564, uint32_t(4)); }); });
}
}
(void)(G14_35843 = ({ const Value t73565 = x_35823; ({ const Value t73566[] = {Value(0.0), g_35829, Value(0.0), h4_35831}; invoke(t73565, NM(66), SITE(46899), t73566, uint32_t(4)); }); }));
(void)({ const Value t73567 = G14_35843; ({ const Value t73568[] = {Value(0.0), ({ const Value t73569[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim6_35837, undefined, t73569, uint32_t(1)); })}; invoke(t73567, NM(68), SITE(46900), t73568, uint32_t(2)); }); });
(void)({ const Value t73570 = G14_35843; ({ const Value t73571[] = {Value(1.0), ({ const Value t73572[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim6_35837, undefined, t73572, uint32_t(1)); })}; invoke(t73570, NM(68), SITE(46901), t73571, uint32_t(2)); }); });
(void)({ const Value t73573 = G14_35843; set(x_35823, NM(49), t73573, SITE(46902)); t73573; });
(void)({ const Value t73574 = x_35823; ({ const Value t73575[] = {Value(0.0), g_35829, w_35830, Value((num(h4_35831) - num(g_35829)))}; invoke(t73574, NM(73), SITE(46903), t73575, uint32_t(4)); }); });
(void)({ const Value t73577 = ({ const Value t73576[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim6_35837, undefined, t73576, uint32_t(1)); }); set(x_35823, NM(49), t73577, SITE(46904)); t73577; });
(void)({ const Value t73578 = x_35823; ({ const Value t73579[] = {Value(0.0), g_35829, w_35830, Value((0.08 * num(k_35827)))}; invoke(t73578, NM(73), SITE(46905), t73579, uint32_t(4)); }); });
{ double n3_35957 = 0.0;
for (; (n3_35957 < (L2_35840 * 9.0)); (n3_35957 = (n3_35957 + 1.0))) {
{
(void)({ const Value t73582 = ({ const Value t73581[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim6_35837, undefined, t73581, uint32_t(2)); }); set(x_35823, NM(49), t73582, SITE(46906)); t73582; });
(void)({ const Value t73583 = x_35823; invoke(t73583, NM(148), SITE(46907), nullptr, uint32_t(0)); });
(void)({ const Value t73584 = x_35823; ({ const Value t73585[] = {Value((num(call(R3_35834, undefined, nullptr, uint32_t(0))) * num(w_35830))), add(g_35829, Value(((0.12 + (num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_35827)))), Value(((0.02 + (num(call(R3_35834, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_35827))), Value((0.02 * num(k_35827))), Value(0.0), Value(0.0), G.TAU69_4482}; invoke(t73584, NM(170), SITE(46908), t73585, uint32_t(7)); }); });
(void)({ const Value t73586 = x_35823; invoke(t73586, NM(74), SITE(46909), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t73588 = ({ const Value t73587[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim6_35837, undefined, t73587, uint32_t(2)); }); set(x_35823, NM(49), t73588, SITE(46910)); t73588; });
(void)({ const Value t73589 = x_35823; ({ const Value t73590[] = {Value(0.0), g_35829, w_35830, Value(1.0)}; invoke(t73589, NM(73), SITE(46911), t73590, uint32_t(4)); }); });
return undefined;
}
Value w4814(const Call& c) { (void)c;  return Value(f4814(c[0], c[1], c[2], c[3])); }
// function 146568
Value w4921(const Call& c) { (void)c;   const Value t_36122 = c.fn->held_()[0];  Value p2_36131 = c[0]; 
(void)({ const Value t74664 = p2_36131; ({ const Value t74665[] = {Value(0.0), Value(0.0), Value(function(w4922, "", 1, {t_36122}, 2)), Value((0.06 * std::sin((num(t_36122) * 1.4))))}; invoke(t74664, NM(546), SITE(47461), t74665, uint32_t(4)); }); });
return undefined;
}
// function 146814
Value w4933(const Call& c) { Globals& G = *now_; (void)c;     Value i_36172 = c[0]; 
return listed({Value((std::cos(((num(i_36172) * num(G.TAU71_4554)) / 6.0)) * 0.007)), Value((std::sin(((num(i_36172) * num(G.TAU71_4554)) / 6.0)) * 0.007))});
}
// function 147396
Value w4972(const Call& c) { (void)c;     Value p2_36270 = c[0]; 
(void)({ const Value t75107 = p2_36270; ({ const Value t75108[] = {TX(4080), TX(4071)}; invoke(t75107, NM(285), SITE(47648), t75108, uint32_t(2)); }); });
return undefined;
}
// at 147438
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36277 = num(c.fn->held_()[0]); const Value z_36282 = c.fn->held_()[1]; const Value r_36281 = c.fn->held_()[2]; const Value G14_36276 = c.fn->held_()[3]; const Value t2_36283 = c.fn->held_()[4]; const Value w_36280 = c.fn->held_()[5]; const Value d_36274 = c.fn->held_()[6]; const Value P14_36275 = c.fn->held_()[7]; const double run9_36278 = num(c.fn->held_()[8]);  Value t_36290 = c[0]; 
double dx_36291 = f4976(Jmin(num(t_36290), t1_36277), run9_36278, t1_36277); bool going2_36292 = less(t_36290, Value(t1_36277), 0); Value M6_36293 = listed({({ const Value t75149 = z_36282; ({ const Value t75150[] = {t_36290}; invoke(t75149, NM(6), SITE(47683), t75150, uint32_t(1)); }); }), ({ const Value t75151 = r_36281; ({ const Value t75152[] = {t_36290}; invoke(t75151, NM(6), SITE(47684), t75152, uint32_t(1)); }); })});
if (going2_36292) {
{
(void)({ const Value t75153 = M6_36293; ({ const Value t75154[] = {Value(function(w4979, "", 2, {G14_36276, Value(dx_36291)}, 2))}; invoke(t75153, NM(12), SITE(47685), t75154, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t75155[] = {t_36290, t2_36283, add(t2_36283, Value(1.4))}; call(G.on6_4557, undefined, t75155, uint32_t(3)); }))) {
(void)({ Value t75156 = element(M6_36293, 1.0); Value t75157 = add(element(w_36280, 0.0), Value(0.1)); Value t75158 = add(element(w_36280, 1.0), Value(0.06)); f4698(t75156, t75157, t75158, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(798), {({ Obj* t75159 = object(5); t75159->put(NM(363), Value(dx_36291)); t75159->put(NM(652), Value((dx_36291 / num(get(get(G14_36276, NM(473), SITE(47686)), NM(313), SITE(47687)))))); t75159->put(NM(586), Value((dx_36291 / num(get(get(G14_36276, NM(473), SITE(47688)), NM(313), SITE(47689)))))); t75159->put(NM(574), Value(0.0)); copyInto(t75159, ({ const Value t75160[] = {d_36274}; call(G.low7_4578, undefined, t75160, uint32_t(1)); })); Value{t75159}; }), ({ const Value t75161 = M6_36293; ({ const Value t75162[] = {global(NM(615), SITE(47690))}; invoke(t75161, NM(4), SITE(47691), t75162, uint32_t(1)); }); }), made(SHAPE(799), {Value(1.0), Value((less(t_36290, Value((num(get(z_36282, NM(89), SITE(47692))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t75163[] = {d_36274, G14_36276, get(({ const Value t75164[] = {d_36274}; call(G.low7_4578, undefined, t75164, uint32_t(1)); }), NM(323), SITE(47693)), Value(dx_36291)}; call(G.ghost_4581, undefined, t75163, uint32_t(4)); })}), listed({Value(function(w4980, "", 1, {t_36290, t2_36283, G14_36276, z_36282, P14_36275}, 2))})});
}
// function 147453
Value w4981(const Call& c) { (void)c;     Value p2_36297 = c[0]; 
(void)({ const Value t75176 = p2_36297; ({ const Value t75177[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(3880)}; invoke(t75176, NM(702), SITE(47705), t75177, uint32_t(2)); }); });
return undefined;
}
// function 147582
Value w5007(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36376 = truthy(c.fn->held_()[0]); const Value t_36385 = c.fn->held_()[1]; const Value G14_36375 = c.fn->held_()[2];  Value p_36393 = c[0]; 
if ((v_36376 && less(t_36385, Value(5.4), 1))) {
{
(void)({ const Value t75305[] = {p_36393, Value((num(get(G14_36375, NM(1805), SITE(47810))) - 0.52)), ({ const Value t75306[] = {t_36385, Value(5.4), Value(8.5)}; call(G.S19_4556, undefined, t75306, uint32_t(3)); }), t_36385}; call(G.glitter_4587, undefined, t75305, uint32_t(4)); });
double f3_36394 = Jmod((num(t_36385) * 1.1), 1.0);
(void)({ const Value t75307 = p_36393; ({ const Value t75308[] = {Value((num(get(G14_36375, NM(1805), SITE(47811))) - 0.51)), ({ const Value t75309[] = {Value(0.21), Value(0.015), Value((f3_36394 * f3_36394))}; call(G.mix24_4551, undefined, t75309, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75307, NM(284), SITE(47812), t75308, uint32_t(6)); }); });
}
}
return undefined;
}
// view 147637
Value w5024(const Call& c) { (void)c;   const Value P14_36439 = c.fn->held_()[0];  Value t_36447 = c[0]; 
return listed({add(get(P14_36439, NM(127), SITE(47850)), Value(0.3)), Value(1.15), Value(1.3)});
}
// view 147813
Value w5092(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36643 = truthy(c.fn->held_()[0]); const Value X_36644 = c.fn->held_()[1];  Value t_36646 = c[0]; 
return (truthy(({ const bool t75693 = v_36643; !t75693 ? Value(t75693) : ({ const Value t75692[] = {t_36646, Value(4.2), Value(7.6)}; call(G.on6_4557, undefined, t75692, uint32_t(3)); }); })) ? listed({add(X_36644, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_36644, Value(0.35)), Value(1.15), Value(1.55)}));
}
// rust 150722
Value f5254(Value p_37323, Value G14_37324, Value much2_37325) { Globals& G = *now_; 
Value q2_37326 = ({ const Value t76907[] = {({ const Value t76908[] = {get(G14_37324, NM(302), SITE(48815))}; call(G.bodyOf_155, undefined, t76908, uint32_t(1)); })}; call(G.archOf_1143, undefined, t76907, uint32_t(1)); }); Value cx_37327 = ({ Value t76913 = get(get(G14_37324, NM(107), SITE(48816)), NM(0), SITE(48817)); add(t76913, ({ const Value t76912 = ({ Value t76910; t76910 = ({ const Value t76911 = q2_37326; if (t76911.none()) goto L76909; get(t76911, NM(363), SITE(48818)); }); L76909: t76910; }); truthy(t76912) ? t76912 : Value(0.0); })); }); Value cy_37328 = ({ Value t76919 = ({ const Value t76914 = get(get(G14_37324, NM(107), SITE(48819)), NM(33), SITE(48820)); !t76914.none() ? t76914 : get(get(G14_37324, NM(107), SITE(48821)), NM(313), SITE(48822)); }); add(t76919, ({ const Value t76918 = ({ Value t76916; t76916 = ({ const Value t76917 = q2_37326; if (t76917.none()) goto L76915; get(t76917, NM(364), SITE(48823)); }); L76915: t76916; }); truthy(t76918) ? t76918 : Value(0.0); })); }); Value R3_37329 = ({ const Value t76923 = ({ Value t76921; t76921 = ({ const Value t76922 = q2_37326; if (t76922.none()) goto L76920; get(t76922, NM(313), SITE(48824)); }); L76920: t76921; }); truthy(t76923) ? t76923 : add(get(get(G14_37324, NM(107), SITE(48825)), NM(313), SITE(48826)), Value(0.05)); }); double n1_37330 = (2.0 + Jround((num(much2_37325) * 3.0))); Value x02_37331 = add(({ Value t76924 = get(get(G14_37324, NM(107), SITE(48827)), NM(0), SITE(48828)); add(t76924, get(get(G14_37324, NM(107), SITE(48829)), NM(313), SITE(48830))); }), Value(0.2)); double x12_37332 = (({ Value t76925 = get(get(G14_37324, NM(473), SITE(48831)), NM(0), SITE(48832)); (num(t76925) - num(get(get(G14_37324, NM(473), SITE(48833)), NM(313), SITE(48834)))); }) - 0.2); Value at11_37333 = (truthy(q2_37326) ? Value(function(w5255, "", 2, {cx_37327, cy_37328}, 2)) : Value(function(w5256, "", 2, {x02_37331, Value(x12_37332), G14_37324, R3_37329}, 2)));
{ Box* n3_37338 = box(Value(0.0));
for (bool t76926 = false;; t76926 = true) { if (t76926) { n3_37338 = box(n3_37338->v); (n3_37338->v = Value((num(n3_37338->v) + 1.0)));
 } if (!less(n3_37338->v, Value(n1_37330), 0)) break;
{
Value mid6_37339 = ({ Value t76927 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t76927, n3_37338->v); }); double half5_37340 = (0.09 + ({ double t76928 = (0.11 * num(much2_37325)); (t76928 * (1.0 - (0.13 * num(n3_37338->v)))); })); double deep4_37341 = ({ double t76929 = (0.022 + (0.034 * num(much2_37325))); (t76929 * (1.0 - (0.12 * num(n3_37338->v)))); }); double N8_37342 = 14.0;
(void)({ const Value t76930 = p_37323; ({ const Value t76931[] = {f5257(1.0, N8_37342, n3_37338, at11_37333, mid6_37339, half5_37340, R3_37329, deep4_37341), TX(4256), Value(0.0)}; invoke(t76930, NM(702), SITE(48835), t76931, uint32_t(3)); }); });
(void)({ const Value t76932 = p_37323; ({ const Value t76933[] = {f5257(0.66, N8_37342, n3_37338, at11_37333, mid6_37339, half5_37340, R3_37329, deep4_37341), TX(4257), Value(0.0)}; invoke(t76932, NM(702), SITE(48836), t76933, uint32_t(3)); }); });
(void)({ const Value t76934 = p_37323; ({ const Value t76935[] = {f5257(0.3, N8_37342, n3_37338, at11_37333, mid6_37339, half5_37340, R3_37329, deep4_37341), TX(4258), Value(0.0)}; invoke(t76934, NM(702), SITE(48837), t76935, uint32_t(3)); }); });
{ double m3_37350 = 0.0;
for (; (m3_37350 < 4.0); (m3_37350 = (m3_37350 + 1.0))) {
{
const Value t76939 = listOf(({ const Value t76937[] = {add(mid6_37339, Value((((m3_37350 - 1.5) * half5_37340) * 0.62))), add(R3_37329, Value((deep4_37341 * (1.25 + (0.5 * Jmod(num(({ double t76938 = (m3_37350 * 5.0); add(Value(t76938), n3_37338->v); })), 3.0))))))}; call(at11_37333, undefined, t76937, uint32_t(2)); })); Value x_37351 = element(t76939, 0.0); Value y_37352 = element(t76939, 1.0); double r_37353 = (0.005 + (0.0035 * Jmod(num(({ double t76940 = m3_37350; add(Value(t76940), n3_37338->v); })), 3.0)));
(void)({ const Value t76941 = p_37323; ({ const Value t76942[] = {x_37351, y_37352, Value(r_37353), TX(4259), Value(0.0)}; invoke(t76941, NM(133), SITE(48838), t76942, uint32_t(5)); }); });
(void)({ const Value t76943 = p_37323; ({ const Value t76944[] = {Value((num(x_37351) - (r_37353 * 0.25))), add(y_37352, Value((r_37353 * 0.3))), Value((r_37353 * 0.6)), TX(4260), Value(0.0)}; invoke(t76943, NM(133), SITE(48839), t76944, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// fx 151078
Value w5308(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37545 = c.fn->held_()[0]; const Value e_37539 = c.fn->held_()[1];  Value x_37548 = c[0]; Value V3_37549 = c[1]; 
{ double n3_37550 = 0.0;
for (; (n3_37550 < 8.0); (n3_37550 = (n3_37550 + 1.0))) {
{
Value f3_37551 = f22(t_37545, 0.9, n3_37550, Value(8.0), undefined);
(void)({ const Value t77363[] = {x_37548, Value(({ Value t77367 = ({ const Value t77364 = V3_37549; ({ const Value t77365[] = {get(e_37539, NM(0), SITE(49206))}; invoke(t77364, NM(300), SITE(49207), t77365, uint32_t(1)); }); }); (num(t77367) - ({ double t77366 = (num(f3_37551) * 0.9); (t77366 * num(get(V3_37549, NM(88), SITE(49208)))); })); })), Value(({ Value t77370 = get(V3_37549, NM(33), SITE(49209)); (num(t77370) - ({ Value t77369 = ({ Value t77368 = get(e_37539, NM(33), SITE(49210)); add(t77368, Value((num(f3_37551) * 0.35))); }); (num(t77369) * num(get(V3_37549, NM(88), SITE(49211)))); })); })), Value(({ double t77371 = (0.05 + (num(f3_37551) * 0.2)); (t77371 * num(get(V3_37549, NM(88), SITE(49212)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_37551))))}; call(G.puff2_4728, undefined, t77363, uint32_t(6)); });
}
} }
return undefined;
}
// y 151169
double f5335(double u_37661) { 
return (2.5 - (0.34 * std::sin((u_37661 * M_PI))));
}
// function 156138
Value w5370(const Call& c) { Globals& G = *now_; (void)c;     Value v_37800 = c[0]; Value n3_37801 = c[1]; 
return ({ const Value t77854 = G.host3_4939; ({ const Value t77855[] = {TX(2552), made(SHAPE(946), {add(Value(40.0), n3_37801), v_37800})}; invoke(t77854, NM(2174), SITE(49639), t77855, uint32_t(2)); }); });
}
// newRun 156263
Value f5381() { Globals& G = *now_; 
(void)f5380(undefined);
(void)({ const bool t77958 = false; set(G.S36_4958, NM(1592), Value(t77958), SITE(49798)); t77958; });
(void)({ Value t77961 = G.S36_4958; ({ const Value t77960 = made(SHAPE(954), {Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(false), ({ const Value t77959[] = {get(G.S36_4958, NM(302), SITE(49799))}; call(G.bestKey_4960, undefined, t77959, uint32_t(1)); })}); set(t77961, NM(100), t77960, SITE(49800)); t77960; }); });
(void)({ const bool t77963 = true; set(({ const Value t77962[] = {TX(4354)}; call(G.__4931, undefined, t77962, uint32_t(1)); }), NM(928), Value(t77963), SITE(49801)); t77963; });
(void)({ const Value t77964[] = {TX(26)}; call(G.say3_6148, undefined, t77964, uint32_t(1)); });
(void)f5382();
(void)({ Value t77966 = G.S36_4958; ({ const Value t77965 = Value(object()); set(t77966, NM(2201), t77965, SITE(49802)); t77965; }); });
Value k_37818 = ({ const Value t77967[] = {get(G.S36_4958, NM(302), SITE(49803))}; call(G.track2_4959, undefined, t77967, uint32_t(1)); });
(void)({ const Value t77968 = G.stand6_4941; ({ const Value t77969[] = {made(SHAPE(955), {get(G.S36_4958, NM(302), SITE(49804)), get(k_37818, NM(1609), SITE(49805)), ({ Value t77970 = get(k_37818, NM(1609), SITE(49806)); add(t77970, get(k_37818, NM(2203), SITE(49807))); })})}; invoke(t77968, NM(2108), SITE(49808), t77969, uint32_t(1)); }); });
(void)({ const Value t77971 = G.stand6_4941; ({ const Value t77972[] = {TX(4355)}; invoke(t77971, NM(84), SITE(49809), t77972, uint32_t(1)); }); });
return undefined;
}
// function 158065
Value w5425(const Call& c) { Globals& G = *now_; (void)c;   const Value own8_37936 = c.fn->held_()[0]; const Value used_37937 = c.fn->held_()[1];  const Value t78622 = listOf(c[0]); Value a2_37938 = element(t78622, 0.0); Value q2_37939 = element(t78622, 1.0); 
return listed({a2_37938, (isIn(a2_37938, own8_37936) ? element(own8_37936, a2_37938) : ({ const Value t78626 = ({ const Value t78624 = ({ const Value t78623[] = {q2_37939}; call(G.codes_4100, undefined, t78623, uint32_t(1)); }); ({ const Value t78625[] = {Value(function(w5426, "", 1, {used_37937}, 2))}; invoke(t78624, NM(4), SITE(50467), t78625, uint32_t(1)); }); }); invoke(t78626, NM(42), SITE(50468), nullptr, uint32_t(0)); }))});
}
// clock5 158084
Value f5427(Value t_37941) { Globals& G = *now_; 
(void)({ Value t78633 = G.ck_5155; ({ const Value t78632 = (equal(get(t_37941, NM(1622), SITE(50476)), Value(1.0)) ? TX(4518) : ({ const Value t78630 = ({ const Value t78629 = get(get(G.S36_4958, NM(100), SITE(50470)), NM(1919), SITE(50471)); !t78629.none() ? t78629 : get(t_37941, NM(2247), SITE(50472)); }); ({ const Value t78631[] = {Value((truthy(get(get(G.S36_4958, NM(100), SITE(50473)), NM(1919), SITE(50474))) ? 3.0 : 2.0))}; invoke(t78630, NM(81), SITE(50475), t78631, uint32_t(1)); }); })); set(t78633, NM(2172), t78632, SITE(50477)); t78632; }); });
Value r_37942 = call(G.rivalData_4982, undefined, nullptr, uint32_t(0));
Value s2_37943 = TX(26);
if (truthy(({ const Value t78635 = ({ const Value t78634 = r_37942; !truthy(t78634) ? t78634 : Value(less(get(t_37941, NM(1622), SITE(50478)), Value(2.0), 3)); }); !truthy(t78635) ? t78635 : Value(less(get(t_37941, NM(1621), SITE(50479)), Value(1.0), 1)); }))) {
{
Value g_37944 = get(r_37942, NM(1621), SITE(50480)); Value FIN_37945 = get(get(get(G.S36_4958, NM(907), SITE(50481)), NM(1413), SITE(50482)), NM(1609), SITE(50483)); double p_37946 = Jmin(num(get(t_37941, NM(1621), SITE(50484))), num(FIN_37945));
if ((looseEqual(get(get(G.S36_4958, NM(100), SITE(50485)), NM(425), SITE(50486)), null) || less(get(t_37941, NM(1621), SITE(50487)), FIN_37945, 0))) {
{
double k_37948 = 1.0;
while ((({ double t78636 = k_37948; (t78636 < (num(lengthOf(g_37944, SITE(50488))) - 1.0)); }) && less(element(g_37944, k_37948), Value(p_37946), 0))) {
(k_37948 = (k_37948 + 1.0));
}
(void)({ Value t78644 = get(G.S36_4958, NM(100), SITE(50491)); ({ const double t78643 = ({ double t78642 = ({ Value t78638 = get(t_37941, NM(25), SITE(50489)); (num(t78638) - num(({ const Value t78637 = get(r_37942, NM(831), SITE(50490)); truthy(t78637) ? t78637 : Value(0.0); }))); }); (t78642 - (({ double t78641 = (k_37948 - 1.0); (t78641 + ({ double t78640 = (p_37946 - num(element(g_37944, (k_37948 - 1.0)))); (t78640 / Jmax(0.01, ({ Value t78639 = element(g_37944, k_37948); (num(t78639) - num(element(g_37944, (k_37948 - 1.0)))); }))); })); }) / 10.0)); }); set(t78644, NM(425), Value(t78643), SITE(50492)); t78643; }); });
}
}
Value d_37947 = get(get(G.S36_4958, NM(100), SITE(50493)), NM(425), SITE(50494));
(void)(s2_37943 = glue({({ const Value t78645 = Value(std::fabs(num(d_37947))); ({ const Value t78646[] = {Value(2.0)}; invoke(t78645, NM(81), SITE(50495), t78646, uint32_t(1)); }); }), TX(4519), (less(d_37947, Value(0.0), 0) ? TX(4520) : TX(4521)), TX(335), (equal(get(r_37942, NM(18), SITE(50498)), TX(4357)) ? TX(4522) : (truthy(get(G.S36_4958, NM(2158), SITE(50497))) ? get(r_37942, NM(18), SITE(50496)) : TX(4376)))}));
}
}
(void)({ Value t78648 = G.cs_5156; ({ const Value t78647 = s2_37943; set(t78648, NM(2172), t78647, SITE(50499)); t78647; }); });
return undefined;
}
// free3 158119
Value f5428(Value t_37949) { Globals& G = *now_; 
if (equal(get(G.S36_4958, NM(997), SITE(50500)), TX(2607))) {
{
(void)({ Value t78651 = G.ck_5155; ({ const Value t78650 = ({ const Value t78649 = TX(26); set(G.cs_5156, NM(2172), t78649, SITE(50501)); t78649; }); set(t78651, NM(2172), t78650, SITE(50502)); t78650; }); });
return undefined;
}
}
if (equal(get(G.S36_4958, NM(997), SITE(50503)), TX(1928))) {
{
Value b_37950 = get(G.stage_4951, NM(1908), SITE(50504));
(void)({ Value t78655 = G.ck_5155; ({ const Value t78654 = (truthy(b_37950) ? glue({({ const Value t78652 = G.U_106; ({ const Value t78653[] = {TX(4351), element(element(b_37950, 0.0), 1.0)}; invoke(t78652, NM(283), SITE(50505), t78653, uint32_t(2)); }); }), TX(3110), element(element(b_37950, 0.0), 0.0)}) : TX(26)); set(t78655, NM(2172), t78654, SITE(50506)); t78654; }); });
(void)({ Value t78659 = G.cs_5156; ({ const Value t78658 = (truthy(b_37950) ? glue({({ const Value t78656 = G.U_106; ({ const Value t78657[] = {TX(4212), element(element(b_37950, 1.0), 1.0)}; invoke(t78656, NM(283), SITE(50507), t78657, uint32_t(2)); }); }), TX(3110), element(element(b_37950, 1.0), 0.0)}) : TX(26)); set(t78659, NM(2172), t78658, SITE(50508)); t78658; }); });
return undefined;
}
}
(void)({ Value t78664 = G.ck_5155; ({ const Value t78663 = (!looseEqual(get(G.trip2_5157, NM(916), SITE(50512)), null) ? ({ Value t78662 = ({ const Value t78660 = get(G.trip2_5157, NM(916), SITE(50509)); ({ const Value t78661[] = {Value(2.0)}; invoke(t78660, NM(81), SITE(50510), t78661, uint32_t(1)); }); }); add(t78662, glue({TX(4523), Value((less(get(G.U_106, NM(88), SITE(50511)), Value(1.0), 0) ? 60.0 : 100.0))})); }) : TX(26)); set(t78664, NM(2172), t78663, SITE(50513)); t78663; }); });
(void)({ Value t78668 = G.cs_5156; ({ const Value t78667 = (less(get(G.trip2_5157, NM(38), SITE(50517)), Value(1.0), 1) ? glue({TX(4524), ({ const Value t78665 = G.U_106; ({ const Value t78666[] = {get(G.trip2_5157, NM(38), SITE(50514))}; invoke(t78665, NM(321), SITE(50515), t78666, uint32_t(1)); }); }), TX(335), get(G.U_106, NM(304), SITE(50516))}) : TX(26)); set(t78668, NM(2172), t78667, SITE(50518)); t78667; }); });
return undefined;
}
// function 400
Value w5508(const Call& c) { (void)c;     Value p_38165 = c[0]; 
return Value(less(element(p_38165, 1.0), Value(0.999), 0));
}
// set 1136
Value w5569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_38626 = c[0]; Value car3_38627 = c[1]; 
if (!looseEqual(mode_38626, null)) {
(void)({ const double t80657 = num(mode_38626); set(self, NM(997), Value(t80657), SITE(52450)); t80657; });
}
(void)({ const Value t80660 = (equal(get(self, NM(997), SITE(52454)), Value(1.0)) ? G.US_104 : (truthy(({ const bool t80659 = equal(get(self, NM(997), SITE(52453)), Value(2.0)); !t80659 ? Value(t80659) : car3_38627; })) ? ({ const Value t80658[] = {get(car3_38627, NM(587), SITE(52451)), get(car3_38627, NM(510), SITE(52452))}; call(G.own_105, undefined, t80658, uint32_t(2)); }) : G.METRIC_103)); set(self, NM(659), t80660, SITE(52455)); t80660; });
(void)({ const Value t80661 = get(get(self, NM(659), SITE(52458)), NM(876), SITE(52459)); const Value t80662 = listOf(t80661); ({ const Value t80663 = element(t80662, 0.0); set(self, NM(88), t80663, SITE(52456)); t80663; }); ({ const Value t80664 = element(t80662, 1.0); set(self, NM(304), t80664, SITE(52457)); t80664; }); t80661; });
return undefined;
}
// max 3616
Value w5821(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 5286
Value w5942(const Call& c) { (void)c;   const Value S37_40810 = c.fn->held_()[0];  Value i_40814 = c[0]; Value f3_40815 = c[1]; 
return (less(f3_40815, get(S37_40810, NM(278), SITE(55866)), 3) ? TX(5457) : TX(1554));
}
// back 5407
Value w5953(const Call& c) { Globals& G = *now_; (void)c;     Value p_40869 = c[0]; Value S37_40870 = c[1]; 
(void)({ const Value t85955 = p_40869; ({ const Value t85956[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(383), TX(5497), Value(1.2)}; invoke(t85955, NM(402), SITE(55980), t85956, uint32_t(5)); }); });

(void)f5954((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_40869);
(void)f5954(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_40869);
(void)f5954((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_40869);
(void)f5954(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_40869);
(void)({ const Value t85957 = p_40869; ({ const Value t85958[] = {TX(4754), Value((-121.0)), Value(40.0), Value(7.4), TX(5498), made(SHAPE(98), {Value(5.6)})}; invoke(t85957, NM(696), SITE(55981), t85958, uint32_t(6)); }); });
(void)({ const Value t85959 = p_40869; ({ const Value t85960[] = {get(G.U_106, NM(304), SITE(55982)), Value(121.0), Value(40.0), Value(7.4), TX(5498), made(SHAPE(1026), {Value(1.0), Value(20.0)})}; invoke(t85959, NM(60), SITE(55983), t85960, uint32_t(6)); }); });
(void)({ const Value t85961 = p_40869; ({ const Value t85962[] = {Value(0.0), Value(0.0), Value(100.0), TX(4778)}; invoke(t85961, NM(130), SITE(55984), t85962, uint32_t(4)); }); });
(void)({ const Value t85963 = p_40869; ({ const Value t85964[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(5499)}; invoke(t85963, NM(450), SITE(55985), t85964, uint32_t(5)); }); });
(void)({ const Value t85965 = p_40869; ({ const Value t85966[] = {Value(0.0), Value(0.0), Value(94.0), TX(4804)}; invoke(t85965, NM(130), SITE(55986), t85966, uint32_t(4)); }); });
(void)({ const Value t85967 = p_40869; ({ const Value t85968[] = {Value(0.0), Value(0.0), Value(92.0), TX(2477), TX(5033)}; invoke(t85967, NM(196), SITE(55987), t85968, uint32_t(5)); }); });
(void)({ const Value t85969 = p_40869; ({ const Value t85970[] = {S37_40870, Value(90.0), made(SHAPE(1020), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(190), TX(190), TX(5500)}), TX(5501)})}; invoke(t85969, NM(2430), SITE(55988), t85970, uint32_t(3)); }); });
(void)({ const Value t85971 = p_40869; ({ const Value t85972[] = {S37_40870, get(S37_40870, NM(278), SITE(55989)), get(S37_40870, NM(412), SITE(55990)), Value(91.0), Value(2.6), TX(5501)}; invoke(t85971, NM(878), SITE(55991), t85972, uint32_t(6)); }); });
(void)({ const Value t85973 = p_40869; ({ const Value t85974[] = {S37_40870, Value(65.0), Value(16.5), TX(403), made(SHAPE(1034), {G.DIN_187})}; invoke(t85973, NM(2431), SITE(55992), t85974, uint32_t(5)); }); });
(void)({ const Value t85975 = p_40869; ({ const Value t85976[] = {add(TX(4843), get(S37_40870, NM(2432), SITE(55993))), Value(0.0), Value(33.0), Value(8.0), TX(5498)}; invoke(t85975, NM(696), SITE(55994), t85976, uint32_t(5)); }); });
(void)({ const Value t85977 = p_40869; ({ const Value t85978[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4266), TX(5502)}; invoke(t85977, NM(259), SITE(55995), t85978, uint32_t(7)); }); });
return undefined;
}
// up 5805
Value w5976(const Call& c) { (void)c;     Value f3_41024 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_41024) * 1.5)))));
}
// back 6843
Value w6085(const Call& c) { (void)c;     Value p_41500 = c[0]; Value S37_41501 = c[1]; Value D9_41502 = c[2]; 
(void)({ const Value t88060 = p_41500; ({ const Value t88061[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(5893), TX(5894), Value(21.0)}; invoke(t88060, NM(714), SITE(57316), t88061, uint32_t(8)); }); });
(void)({ const Value t88062 = p_41500; ({ const Value t88063[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(5895), Value(1.2)}; invoke(t88062, NM(259), SITE(57317), t88063, uint32_t(8)); }); });
for (Walk t88064(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t88064.next();) { const Value t88065 = listOf(t88064.now()); Value l_41505 = element(t88065, 0.0); Value w_41506 = element(t88065, 1.0);
{
(void)({ const Value t88066 = p_41500; ({ const Value t88067[] = {l_41505, Value((-72.0)), w_41506, Value(144.0), Value(9.0), TX(5896), TX(5897), Value(1.4)}; invoke(t88066, NM(259), SITE(57318), t88067, uint32_t(8)); }); });
(void)({ const Value t88068 = p_41500; ({ const Value t88069[] = {add(l_41505, Value(5.0)), Value((-67.0)), Value((num(w_41506) - 10.0)), Value(134.0), Value(14.0), ({ const Value t88070 = p_41500; ({ const Value t88071[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(5898), TX(5899), TX(5898)}; invoke(t88070, NM(1040), SITE(57319), t88071, uint32_t(7)); }); }), TX(5900)}; invoke(t88068, NM(259), SITE(57320), t88069, uint32_t(7)); }); });
(void)({ const Value t88072 = get(p_41500, NM(0), SITE(57321)); invoke(t88072, NM(54), SITE(57322), nullptr, uint32_t(0)); });
(void)({ const Value t88073 = get(p_41500, NM(0), SITE(57323)); invoke(t88073, NM(414), SITE(57324), nullptr, uint32_t(0)); });
(void)({ const double t88074 = 0.35; set(get(p_41500, NM(0), SITE(57325)), NM(72), Value(t88074), SITE(57326)); t88074; });
{ double y_41507 = (-66.0);
for (; (y_41507 < 67.0); (void)(y_41507 = (y_41507 + 2.4))) {
(void)({ const Value t88076 = p_41500; ({ const Value t88077[] = {l_41505, Value(y_41507), w_41506, Value(0.8), TX(1963)}; invoke(t88076, NM(391), SITE(57327), t88077, uint32_t(5)); }); });
} }
(void)({ const Value t88078 = get(p_41500, NM(0), SITE(57328)); invoke(t88078, NM(61), SITE(57329), nullptr, uint32_t(0)); });
}
}
double n3_41503 = ({ Value t88079 = get(S37_41501, NM(412), SITE(57330)); (num(t88079) / num(get(S37_41501, NM(2451), SITE(57331)))); }); double e_41504 = ((((108.0 / n3_41503) * num(get(p_41500, NM(88), SITE(57332)))) < 9.6) ? 2.0 : 1.0);
{ double i_41508 = 0.0;
for (; (i_41508 <= n3_41503); (void)(i_41508 = (i_41508 + e_41504))) {
(void)({ const Value t88081 = p_41500; ({ const Value t88082[] = {Value(toStr(Value(({ double t88084 = ({ double t88083 = i_41508; (t88083 * num(get(S37_41501, NM(2451), SITE(57333)))); }); (t88084 / num(get(S37_41501, NM(2432), SITE(57334)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_41508) / n3_41503))), Value(8.4), (({ double t88086 = ({ double t88085 = i_41508; (t88085 * num(get(S37_41501, NM(2451), SITE(57335)))); }); less(Value(t88086), get(S37_41501, NM(278), SITE(57336)), 3); }) ? TX(5901) : TX(5902)), made(SHAPE(1093), {TX(5235), Value(700.0), TX(32)})}; invoke(t88081, NM(60), SITE(57337), t88082, uint32_t(6)); }); });
} }
(void)({ const Value t88087 = TX(5903); set(get(p_41500, NM(0), SITE(57338)), NM(146), t88087, SITE(57339)); t88087; });
(void)({ const double t88088 = 1.0; set(get(p_41500, NM(0), SITE(57340)), NM(147), Value(t88088), SITE(57341)); t88088; });
(void)({ const Value t88089 = get(p_41500, NM(0), SITE(57342)); ({ const Value t88090[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t88089, NM(475), SITE(57343), t88090, uint32_t(4)); }); });
(void)({ const Value t88091 = p_41500; ({ const Value t88092[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t88093 = get(S37_41501, NM(278), SITE(57344)); (num(t88093) / num(get(S37_41501, NM(412), SITE(57345)))); })))), TX(5901)}; invoke(t88091, NM(391), SITE(57346), t88092, uint32_t(5)); }); });
return undefined;
}
// clip 7504
Value w6138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41777 = restArgs(c, 0); 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t88766 = get(G.P_202, NM(414), SITE(57941)); ({ const Value t88767[] = {self, l_41777}; invoke(t88766, NM(1477), SITE(57942), t88767, uint32_t(2)); }); });
return undefined;
}
// translate 7518
Value w6141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41780 = c[0]; Value y_41781 = c[1]; 
if (G.held2_218) {
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
}
(void)(G.has_217 = false);
(void)({ const Value t88772 = get(G.P_202, NM(120), SITE(57947)); ({ const Value t88773[] = {self, x_41780, y_41781}; invoke(t88772, NM(63), SITE(57948), t88773, uint32_t(3)); }); });
return undefined;
}
// fiddle 7791
Value w6205(const Call& c) { Globals& G = *now_; (void)c;     Value t_41893 = c[0]; 
return made(SHAPE(1120), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t88943[] = {Value((num(t_41893) * 8.0))}; call(G.sin_238, undefined, t88943, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t88944[] = {Value((num(t_41893) * 8.0))}; call(G.sin_238, undefined, t88944, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t88945[] = {Value((num(t_41893) * 4.0))}; call(G.sin_238, undefined, t88945, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t88946[] = {Value(0.0), ({ const Value t88947[] = {Value((num(t_41893) * 8.0))}; call(G.sin_238, undefined, t88947, uint32_t(1)); })}; call(G.max_241, undefined, t88946, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// cradle 7843
Value w6245(const Call& c) { Globals& G = *now_; (void)c;     Value t_41931 = c[0]; 
return made(SHAPE(1130), {listed({Value(0.24), Value((-0.26))}), listed({Value(0.2), Value((-0.2))}), Value((0.04 * num(({ const Value t89005[] = {Value((num(t_41931) * 1.8))}; call(G.sin_238, undefined, t89005, uint32_t(1)); })))), Value(0.3)});
}
// list 10322
Value w6360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42253 = c[0]; Value b_42254 = c[1]; 
Value out7_42255 = Value(array()); Value w_42256 = get(self, NM(32), SITE(58247));
if (((({ Value t89476 = get(self, NM(80), SITE(58248)); !equal(t89476, ({ 0.0; undefined; })); }) && less(a2_42253, get(self, NM(80), SITE(58249)), 3)) && less(b_42254, get(self, NM(343), SITE(58250)), 2))) {
{
for (Walk t89477(get(self, NM(330), SITE(58251))); t89477.next();) { Value q2_42260 = t89477.now();
if ((less(({ Value t89479 = get(q2_42260, NM(283), SITE(58252)); add(t89479, ({ const Value t89478[] = {q2_42260}; call(G.wide_359, undefined, t89478, uint32_t(1)); })); }), a2_42253, 1) && less(Value(({ Value t89481 = get(q2_42260, NM(283), SITE(58253)); (num(t89481) - num(({ const Value t89480[] = {q2_42260}; call(G.wide_359, undefined, t89480, uint32_t(1)); }))); })), b_42254, 0))) {
(void)({ const Value t89482 = out7_42255; ({ const Value t89483[] = {q2_42260}; invoke(t89482, NM(5), SITE(58254), t89483, uint32_t(1)); }); });
}
}
return out7_42255;
}
}
double a0_42257 = (num(a2_42253) - 3000.0); Value b0_42258 = add(b_42254, Value(3000.0)); Value l_42259 = Value(array());
{ double i_42261 = std::floor(((a0_42257 - 12000.0) / G.CELL2_354));
for (; ({ double t89486 = i_42261; (t89486 <= ({ Value t89485 = add(b0_42258, Value(12000.0)); (num(t89485) / G.CELL2_354); })); }); (i_42261 = (i_42261 + 1.0))) {
{
Value q2_42262 = ({ const Value t89487 = self; ({ const Value t89488[] = {Value(i_42261)}; invoke(t89487, NM(1546), SITE(58255), t89488, uint32_t(1)); }); });
if (truthy(({ const Value t89494 = ({ const Value t89491 = q2_42262; !truthy(t89491) ? t89491 : Value(less(({ Value t89490 = get(q2_42262, NM(283), SITE(58256)); add(t89490, ({ const Value t89489[] = {q2_42262}; call(G.wide_359, undefined, t89489, uint32_t(1)); })); }), Value(a0_42257), 1)); }); !truthy(t89494) ? t89494 : Value(less(Value(({ Value t89493 = get(q2_42262, NM(283), SITE(58257)); (num(t89493) - num(({ const Value t89492[] = {q2_42262}; call(G.wide_359, undefined, t89492, uint32_t(1)); }))); })), b0_42258, 0)); }))) {
(void)({ const Value t89495 = l_42259; ({ const Value t89496[] = {q2_42262}; invoke(t89495, NM(5), SITE(58258), t89496, uint32_t(1)); }); });
}
}
} }
for (Walk t89497(({ const Value t89498 = w_42256; ({ const Value t89499[] = {Value((a0_42257 - 700.0)), add(b0_42258, Value(700.0)), TX(311)}; invoke(t89498, NM(303), SITE(58259), t89499, uint32_t(3)); }); })); t89497.next();) { Value i_42263 = t89497.now();
if ((equal(get(i_42263, NM(286), SITE(58260)), TX(319)) && !truthy(get(get(w_42256, NM(287), SITE(58261)), NM(1316), SITE(58262))))) {
{
Value q2_42264 = ({ const Value t89500 = self; ({ const Value t89501[] = {i_42263}; invoke(t89500, NM(2468), SITE(58263), t89501, uint32_t(1)); }); });
if (truthy(q2_42264)) {
(void)({ const Value t89502 = l_42259; ({ const Value t89503[] = {q2_42264}; invoke(t89502, NM(5), SITE(58264), t89503, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t89504 = l_42259; ({ const Value t89505[] = {Value(function(w6361, "", 2, {}, 2))}; invoke(t89504, NM(21), SITE(58265), t89505, uint32_t(1)); }); });
(void)({ const Value t89510 = ({ const Value t89508 = ({ const Value t89506 = l_42259; ({ const Value t89507[] = {Value(function(w6362, "", 2, {l_42259}, 2))}; invoke(t89506, NM(4), SITE(58266), t89507, uint32_t(1)); }); }); ({ const Value t89509[] = {Value(function(w6364, "", 2, {}, 2))}; invoke(t89508, NM(21), SITE(58267), t89509, uint32_t(1)); }); }); set(self, NM(330), t89510, SITE(58268)); t89510; });
(void)({ const double t89511 = a0_42257; set(self, NM(80), Value(t89511), SITE(58269)); t89511; });
(void)({ const Value t89512 = b0_42258; set(self, NM(343), t89512, SITE(58270)); t89512; });
return ({ const Value t89513 = self; ({ const Value t89514[] = {a2_42253, b_42254}; invoke(t89513, NM(303), SITE(58271), t89514, uint32_t(2)); }); });
}
// area 10654
Value w6380(const Call& c) { (void)c;   const Value c2_42332 = c.fn->held_()[0]; const Value X_42333 = c.fn->held_()[1]; const Value Y_42334 = c.fn->held_()[2]; const Value ink_42330 = c.fn->held_()[3]; const Value x_42327 = c.fn->held_()[4]; const Value m3_42329 = c.fn->held_()[5]; const Value dir_42331 = c.fn->held_()[6]; const Value y_42328 = c.fn->held_()[7];  Value l_42337 = c[0]; Value f3_42338 = c[1]; Value t89640 = c[2]; if (t89640.undef()) t89640 = Value(true); Value s2_42339 = t89640; 
(void)({ const Value t89641 = c2_42332; invoke(t89641, NM(148), SITE(58394), nullptr, uint32_t(0)); });
(void)({ const Value t89642 = l_42337; ({ const Value t89643[] = {Value(function(w6381, "", 2, {c2_42332, X_42333, Y_42334, x_42327, m3_42329, dir_42331, y_42328}, 2))}; invoke(t89642, NM(12), SITE(58395), t89643, uint32_t(1)); }); });
(void)({ const Value t89644 = c2_42332; invoke(t89644, NM(158), SITE(58396), nullptr, uint32_t(0)); });
for (Walk t89645((truthy(({ const Value t89646 = global(NM(319), SITE(58397)); ({ const Value t89647[] = {f3_42338}; invoke(t89646, NM(1661), SITE(58398), t89647, uint32_t(1)); }); })) ? f3_42338 : listed({f3_42338}))); t89645.next();) { Value q2_42343 = t89645.now();
{
(void)({ const Value t89648 = q2_42343; set(c2_42332, NM(49), t89648, SITE(58399)); t89648; });
(void)({ const Value t89649 = c2_42332; invoke(t89649, NM(74), SITE(58400), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_42339)) {
{
(void)({ const Value t89650 = ink_42330; set(c2_42332, NM(146), t89650, SITE(58401)); t89650; });
(void)({ const Value t89651 = c2_42332; invoke(t89651, NM(150), SITE(58402), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on13 11674
Value f6470(double y_42918, double u_42919, Value hue2_42920, Box* g_42914, Value css11_42905, Value mixc12_42906, Value b_42916, double k_42915, Value v_42907) { 
return ({ const Value t91176 = g_42914->v; ({ const Value t91177[] = {Value(y_42918), ({ const Value t91178[] = {({ const Value t91179[] = {b_42916, ({ const Value t91180 = hue2_42920; ({ const Value t91181[] = {Value(function(w6471, "", 1, {Value(k_42915)}, 2))}; invoke(t91180, NM(41), SITE(59332), t91181, uint32_t(1)); }); }), Value((u_42919 * num(v_42907)))}; call(mixc12_42906, undefined, t91179, uint32_t(3)); })}; call(css11_42905, undefined, t91178, uint32_t(1)); })}; invoke(t91176, NM(68), SITE(59333), t91177, uint32_t(2)); }); });
}
// function 11881
Value w6496(const Call& c) { Globals& G = *now_; (void)c;   const Value i_43008 = c.fn->held_()[0]; const Value K_43007 = c.fn->held_()[1];  Value z_43013 = c[0]; 
{ double e_43014 = 0.0;
for (; (e_43014 < 6.0); (e_43014 = (e_43014 + 1.0))) {
if (less(({ const Value t91386[] = {get(i_43008, NM(296), SITE(59488)), Value(e_43014), Value(3.0)}; call(G.hash_28, undefined, t91386, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t91387[] = {K_43007, Value(({ double t91388 = (num(get(i_43008, NM(283), SITE(59489))) - 30.0); (t91388 + (e_43014 * 6.2)); })), z_43013, (truthy(double(i32(e_43014) & i32(1.0))) ? TX(1762) : TX(1761))}; call(G.cab_440, undefined, t91387, uint32_t(4)); });
}
} }
return undefined;
}
// stationhall 11993
Value w6505(const Call& c) { Globals& G = *now_; (void)c;     Value K_43105 = c[0]; Value i_43106 = c[1]; Value T4_43107 = c[2]; 
Value P14_43108 = f228(K_43105, T4_43107, made(SHAPE(1161), {Value(1.0)})); double W6_43109 = 92.0; double H5_43110 = 24.0; Value gl_43111 = ({ const Value t91567 = K_43105; ({ const Value t91568[] = {({ const Value t91569 = K_43105; ({ const Value t91570[] = {({ const Value t91571 = K_43105; ({ const Value t91572[] = {({ const Value t91573 = get(K_43105, NM(97), SITE(59594)); ({ const Value t91574[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t91573, NM(393), SITE(59595), t91574, uint32_t(1)); }); }), get(get(K_43105, NM(97), SITE(59596)), NM(399), SITE(59597)), Value(0.3)}; invoke(t91571, NM(360), SITE(59598), t91572, uint32_t(3)); }); }), G.WARM2_340, Value((0.35 * num(({ const Value t91575 = get(K_43105, NM(97), SITE(59599)); ({ const Value t91576[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91575, NM(84), SITE(59600), t91576, uint32_t(4)); }); }))))}; invoke(t91569, NM(360), SITE(59601), t91570, uint32_t(3)); }); }), Value(0.96)}; invoke(t91567, NM(359), SITE(59602), t91568, uint32_t(2)); }); }); Value q2_43112 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t91577 = P14_43108; ({ const Value t91578[] = {Value((-W6_43109)), Value((-2.0)), Value((2.0 * W6_43109)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t91577, NM(259), SITE(59603), t91578, uint32_t(5)); }); });
{ double e_43114 = 0.0;
for (; (e_43114 < 12.0); (e_43114 = (e_43114 + 1.0))) {
(void)({ const Value t91580 = P14_43108; ({ const Value t91581[] = {listed({listed({Value((((-W6_43109) + 4.0) + (e_43114 * 15.4))), Value(0.0)}), listed({Value((((-W6_43109) + 4.0) + (e_43114 * 15.4))), Value(2.7)}), listed({Value((((-W6_43109) + 4.7) + (e_43114 * 15.4))), Value(4.0)}), listed({Value((((-W6_43109) + 6.4) + (e_43114 * 15.4))), Value(5.0)}), listed({Value((((-W6_43109) + 8.5) + (e_43114 * 15.4))), Value(5.3)}), listed({Value((((-W6_43109) + 10.6) + (e_43114 * 15.4))), Value(5.0)}), listed({Value((((-W6_43109) + 12.3) + (e_43114 * 15.4))), Value(4.0)}), listed({Value((((-W6_43109) + 13.0) + (e_43114 * 15.4))), Value(2.7)}), listed({Value((((-W6_43109) + 13.0) + (e_43114 * 15.4))), Value(0.0)})}), ({ const Value t91582 = K_43105; ({ const Value t91583[] = {({ const Value t91584 = K_43105; ({ const Value t91585[] = {({ const Value t91586 = get(K_43105, NM(97), SITE(59604)); ({ const Value t91587[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t91586, NM(393), SITE(59605), t91587, uint32_t(1)); }); }), G.WARM2_340, Value((0.6 * num(({ const Value t91588 = get(K_43105, NM(97), SITE(59606)); ({ const Value t91589[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t91588, NM(84), SITE(59607), t91589, uint32_t(4)); }); }))))}; invoke(t91584, NM(360), SITE(59608), t91585, uint32_t(3)); }); })}; invoke(t91582, NM(359), SITE(59609), t91583, uint32_t(1)); }); })}; invoke(t91580, NM(129), SITE(59610), t91581, uint32_t(2)); }); });
} }
for (Walk t91590(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t91590.next();) { const Value t91591 = listOf(t91590.now()); Value v_43115 = element(t91591, 0.0); Value k_43116 = element(t91591, 1.0);
{
Value x_43117 = ({ const Value t91592[] = {K_43105, v_43115, Value(9.0), add(k_43116, Value((num(get(i_43106, NM(296), SITE(59611))) * 0.01))), Value((less(k_43116, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_346, undefined, t91592, uint32_t(5)); });
{ double e_43118 = 0.0;
for (; (e_43118 < 7.0); (e_43118 = (e_43118 + 1.0))) {
{
Value a2_43119 = add(x_43117, Value(((e_43118 - 3.5) * 25.0)));
if ((std::fabs(num(a2_43119)) > 330.0)) {
continue;
}
bool red_43120 = less(k_43116, Value(0.5), 0);
(void)({ const Value t91594 = P14_43108; ({ const Value t91595[] = {a2_43119, Value(5.6), Value(24.4), Value(3.9), (red_43120 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t91594, NM(259), SITE(59612), t91595, uint32_t(5)); }); });
(void)({ const Value t91596 = P14_43108; ({ const Value t91597[] = {a2_43119, Value(6.2), Value(24.4), Value(0.5), (red_43120 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t91596, NM(259), SITE(59613), t91597, uint32_t(6)); }); });
(void)({ const Value t91598 = P14_43108; ({ const Value t91599[] = {add(a2_43119, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(435), {Value(1.0)})}; invoke(t91598, NM(380), SITE(59614), t91599, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t91600 = P14_43108; ({ const Value t91601[] = {listed({listed({Value((-W6_43109)), Value(9.8)}), listed({Value((-W6_43109)), Value(15.0)}), listed({Value(((-W6_43109) + 3.0)), Value(20.0)}), listed({Value(((-W6_43109) + 8.0)), Value(H5_43110)}), listed({Value((W6_43109 - 8.0)), Value(H5_43110)}), listed({Value((W6_43109 - 3.0)), Value(20.0)}), listed({Value(W6_43109), Value(15.0)}), listed({Value(W6_43109), Value(9.8)})}), gl_43111}; invoke(t91600, NM(129), SITE(59615), t91601, uint32_t(2)); }); });
(void)({ const Value t91602 = P14_43108; ({ const Value t91603[] = {listed({listed({Value(((-W6_43109) + 6.0)), Value(H5_43110)}), listed({Value(((-W6_43109) + 9.0)), Value((H5_43110 + 3.0))}), listed({Value((W6_43109 - 9.0)), Value((H5_43110 + 3.0))}), listed({Value((W6_43109 - 6.0)), Value(H5_43110)})}), ({ const Value t91604 = P14_43108; ({ const Value t91605[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t91604, NM(375), SITE(59616), t91605, uint32_t(1)); }); })}; invoke(t91602, NM(129), SITE(59617), t91603, uint32_t(2)); }); });
Value l_43113 = Value(array());
{ double e_43121 = 0.0;
for (; (e_43121 <= 20.0); (e_43121 = (e_43121 + 1.0))) {
{
double a2_43122 = ((-W6_43109) + ((e_43121 * W6_43109) / 10.0));
(void)({ const Value t91607 = l_43113; ({ const Value t91608[] = {listed({listed({Value(a2_43122), Value(9.8)}), listed({Value(a2_43122), Value(15.4)}), listed({({ const Value t91609[] = {Value(a2_43122), Value(0.0), Value(0.02)}; call(G.mix_25, undefined, t91609, uint32_t(3)); }), Value(H5_43110)})})}; invoke(t91607, NM(5), SITE(59618), t91608, uint32_t(1)); }); });
}
} }
(void)({ const Value t91610 = l_43113; ({ const Value t91611[] = {listed({listed({Value((-W6_43109)), Value(13.0)}), listed({Value(W6_43109), Value(13.0)})}), listed({listed({Value(((-W6_43109) + 1.6)), Value(17.6)}), listed({Value((W6_43109 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W6_43109) + 5.0)), Value(21.4)}), listed({Value((W6_43109 - 5.0)), Value(21.4)})})}; invoke(t91610, NM(5), SITE(59619), t91611, uint32_t(3)); }); });
(void)({ const Value t91612 = P14_43108; ({ const Value t91613[] = {l_43113, q2_43112, Value(Jmax(1.0, (0.34 * num(get(T4_43107, NM(361), SITE(59620))))))}; invoke(t91612, NM(372), SITE(59621), t91613, uint32_t(3)); }); });
(void)({ const Value t91614 = P14_43108; ({ const Value t91615[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t91616 = K_43105; ({ const Value t91617[] = {({ const Value t91618 = K_43105; ({ const Value t91619[] = {({ const Value t91620 = K_43105; ({ const Value t91621[] = {get(i_43106, NM(298), SITE(59622)), ({ const Value t91622 = get(K_43105, NM(97), SITE(59623)); ({ const Value t91623[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t91622, NM(393), SITE(59624), t91623, uint32_t(1)); }); })}; invoke(t91620, NM(408), SITE(59625), t91621, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t91624 = get(K_43105, NM(97), SITE(59626)); ({ const Value t91625[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91624, NM(84), SITE(59627), t91625, uint32_t(4)); }); }))))}; invoke(t91618, NM(360), SITE(59628), t91619, uint32_t(3)); }); })}; invoke(t91616, NM(359), SITE(59629), t91617, uint32_t(1)); }); })}; invoke(t91614, NM(130), SITE(59630), t91615, uint32_t(4)); }); });
(void)({ const Value t91626 = P14_43108; ({ const Value t91627[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t91628 = (num(get(get(K_43105, NM(310), SITE(59631)), NM(89), SITE(59632))) / 12.0); (t91628 * G.TAU8_338); })) * 1.4)), Value((28.6 + (std::cos(({ double t91629 = (num(get(get(K_43105, NM(310), SITE(59633)), NM(89), SITE(59634))) / 12.0); (t91629 * G.TAU8_338); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t91630 = get(get(K_43105, NM(310), SITE(59635)), NM(89), SITE(59636)); (num(t91630) * G.TAU8_338); })) * 2.1)), Value((28.6 + (std::cos(({ Value t91631 = get(get(K_43105, NM(310), SITE(59637)), NM(89), SITE(59638)); (num(t91631) * G.TAU8_338); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t91626, NM(372), SITE(59639), t91627, uint32_t(3)); }); });
(void)({ const Value t91632 = P14_43108; ({ const Value t91633[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM2_340, Value(0.22)}; invoke(t91632, NM(385), SITE(59640), t91633, uint32_t(5)); }); });
return undefined;
}
// function 12253
Value w6519(const Call& c) { (void)c;   const Value s2_43217 = c.fn->held_()[0];  Value i_43218 = c[0]; 
return ({ const Value t91949[] = {({ const Value t91950 = s2_43217; ({ const Value t91951[] = {i_43218, add(i_43218, Value(2.0))}; invoke(t91950, NM(358), SITE(59841), t91951, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1083), SITE(59840)), undefined, t91949, uint32_t(2)); });
}
// function 12723
Value w6549(const Call& c) { (void)c;   const Value K_43391 = c.fn->held_()[0]; const Value i_43392 = c.fn->held_()[1]; const Value P14_43394 = c.fn->held_()[2];  Value q2_43420 = c[0]; 
return Value(({ Value t92461 = element(q2_43420, 1.0); less(t92461, Value((f6546(element(q2_43420, 0.0), K_43391, i_43392, P14_43394) + 24.0)), 1); }));
}
// function 14769
Value w6673(const Call& c) { (void)c;   const double W6_44427 = num(c.fn->held_()[0]);  Value __44429 = c[0]; Value q2_44430 = c[1]; 
return listed({listed({Value(((-W6_44427) + ((num(q2_44430) * W6_44427) / 11.0))), Value(0.0)}), listed({Value(((-W6_44427) + ((num(q2_44430) * W6_44427) / 11.0))), Value(1.5)})});
}
// bastion 14779
Value w6675(const Call& c) { Globals& G = *now_; (void)c;     Value K_44433 = c[0]; Value i_44434 = c[1]; Value T4_44435 = c[2]; 
Value P14_44436 = f228(K_44433, T4_44435, made(SHAPE(1196), {Value((num(({ const Value t95595 = K_44433; ({ const Value t95596[] = {Value(0.9), get(T4_44435, NM(361), SITE(62397))}; invoke(t95595, NM(492), SITE(62398), t95596, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t95597 = T4_44435; ({ const Value t95598[] = {Value(1.0)}; invoke(t95597, NM(313), SITE(62399), t95598, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock2_44437 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f6676((-62.0), 26.0, 66.0, 3.0, P14_44436, rock2_44437, K_44433);
(void)f6676(54.0, 24.0, 58.0, 4.0, P14_44436, rock2_44437, K_44433);
(void)f6676(84.0, 18.0, 38.0, 6.0, P14_44436, rock2_44437, K_44433);
(void)({ const Value t95599 = P14_44436; ({ const Value t95600[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t95599, NM(259), SITE(62400), t95600, uint32_t(5)); }); });
{ double e_44450 = 0.0;
for (; (e_44450 < 6.0); (e_44450 = (e_44450 + 1.0))) {
{
double a2_44451 = ((-40.0) + (e_44450 * 13.4));
(void)({ const Value t95602 = P14_44436; ({ const Value t95603[] = {listed({listed({Value(a2_44451), Value(32.0)}), listed({Value(a2_44451), Value(35.0)}), listed({Value((a2_44451 + 2.0)), Value(38.6)}), listed({Value((a2_44451 + 4.5)), Value(39.6)}), listed({Value((a2_44451 + 7.0)), Value(38.6)}), listed({Value((a2_44451 + 9.0)), Value(35.0)}), listed({Value((a2_44451 + 9.0)), Value(32.0)})}), ({ const Value t95604 = K_44433; ({ const Value t95605[] = {({ const Value t95606 = K_44433; ({ const Value t95607[] = {({ const Value t95608 = K_44433; ({ const Value t95609[] = {get(i_44434, NM(298), SITE(62401))}; invoke(t95608, NM(408), SITE(62402), t95609, uint32_t(1)); }); }), get(get(K_44433, NM(97), SITE(62403)), NM(287), SITE(62404)), Value(0.55)}; invoke(t95606, NM(360), SITE(62405), t95607, uint32_t(3)); }); })}; invoke(t95604, NM(359), SITE(62406), t95605, uint32_t(1)); }); }), Value(false)}; invoke(t95602, NM(129), SITE(62407), t95603, uint32_t(3)); }); });
(void)({ const Value t95610 = P14_44436; ({ const Value t95611[] = {Value((a2_44451 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95610, NM(259), SITE(62408), t95611, uint32_t(5)); }); });
}
} }
(void)({ const Value t95612 = P14_44436; ({ const Value t95613[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t95612, NM(259), SITE(62409), t95613, uint32_t(5)); }); });
(void)({ const Value t95614 = P14_44436; ({ const Value t95615[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t95614, NM(259), SITE(62410), t95615, uint32_t(5)); }); });
if (less(get(get(K_44433, NM(97), SITE(62411)), NM(465), SITE(62412)), Value((-2.0)), 1)) {
{ double e_44452 = 0.0;
for (; (e_44452 < 9.0); (e_44452 = (e_44452 + 1.0))) {
(void)({ const Value t95617 = P14_44436; ({ const Value t95618[] = {Value(({ double t95620 = ((-40.0) + (e_44452 * 9.0)); (t95620 + (4.0 * std::sin(({ double t95619 = (num(get(K_44433, NM(90), SITE(62413))) * 0.06); (t95619 + (e_44452 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t95621 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t95621, Jmod(e_44452, 3.0)); }), Value(false)}; invoke(t95617, NM(259), SITE(62414), t95618, uint32_t(6)); }); });
} }
}
(void)f6676((-34.0), 15.0, 27.0, 8.0, P14_44436, rock2_44437, K_44433);
(void)f6676(20.0, 13.0, 22.0, 9.0, P14_44436, rock2_44437, K_44433);
(void)f6676((-104.0), 28.0, 44.0, 11.0, P14_44436, rock2_44437, K_44433);
(void)f6676(116.0, 26.0, 40.0, 12.0, P14_44436, rock2_44437, K_44433);
(void)({ const Value t95622[] = {K_44433, P14_44436, Value(150.0), Value(17.0), get(i_44434, NM(296), SITE(62415))}; call(G.skirt_478, undefined, t95622, uint32_t(5)); });
return undefined;
}
// terrace 15581
Value w6737(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44937 = c[0]; Value r_44938 = c[1]; Value s2_44939 = c[2]; 
double n3_44940 = (5.0 + double(i32((num(({ const Value t97089[] = {Value(2.0)}; call(r_44938, undefined, t97089, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_44941 = double(i32((num(({ const Value t97090[] = {Value(3.0)}; call(r_44938, undefined, t97090, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_44942 = 0.0;
for (; (e_44942 < n3_44940); (e_44942 = (e_44942 + 1.0))) {
{
double a2_44943 = ((e_44942 - (n3_44940 / 2.0)) * 8.4); double h4_44944 = (6.0 + (less(({ const Value t97092[] = {Value(4.0)}; call(r_44938, undefined, t97092, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t97093 = P14_44937; ({ const Value t97094[] = {Value(a2_44943), Value((-1.0)), Value(8.0), Value((h4_44944 + 1.0)), Value(3.6), ({ Value t97096 = G.BRICKS_495; element(t97096, Jmod((q2_44941 + (less(({ const Value t97095[] = {s2_44939, Value(e_44942)}; call(G.hash_28, undefined, t97095, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_344, Value(0.3), Value(0.2)}; invoke(t97093, NM(169), SITE(63285), t97094, uint32_t(9)); }); });
(void)({ const Value t97097 = P14_44937; ({ const Value t97098[] = {Value((a2_44943 + 1.0)), Value(1.4), Value(2.0), Value(((h4_44944 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_44939, Value(e_44942))}; invoke(t97097, NM(380), SITE(63286), t97098, uint32_t(9)); }); });
if (truthy(double(i32(e_44942) & i32(1.0)))) {
(void)({ const Value t97099 = P14_44937; ({ const Value t97100[] = {Value((a2_44943 + 5.6)), Value((h4_44944 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t97099, NM(259), SITE(63287), t97100, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// silo 15618
Value w6741(const Call& c) { (void)c;     Value P14_44969 = c[0]; Value r_44970 = c[1]; Value s2_44971 = c[2]; 
double n3_44972 = (5.0 + double(i32((num(({ const Value t97145[] = {Value(2.0)}; call(r_44970, undefined, t97145, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_44973 = 0.0;
for (; (e_44973 < n3_44972); (e_44973 = (e_44973 + 1.0))) {
(void)({ const Value t97147 = P14_44969; ({ const Value t97148[] = {Value(((e_44973 - (n3_44972 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t97147, NM(381), SITE(63301), t97148, uint32_t(5)); }); });
} }
(void)({ const Value t97149 = P14_44969; ({ const Value t97150[] = {Value(((-n3_44972) * 4.0)), Value(33.0), Value((n3_44972 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t97149, NM(259), SITE(63302), t97150, uint32_t(5)); }); });
(void)({ const Value t97151 = P14_44969; ({ const Value t97152[] = {Value((n3_44972 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t97151, NM(259), SITE(63303), t97152, uint32_t(5)); }); });
(void)({ const Value t97153 = P14_44969; ({ const Value t97154[] = {Value(((n3_44972 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_44971}; invoke(t97153, NM(380), SITE(63304), t97154, uint32_t(9)); }); });
(void)({ const Value t97155 = P14_44969; ({ const Value t97156[] = {Value(((n3_44972 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t97155, NM(383), SITE(63305), t97156, uint32_t(4)); }); });
return undefined;
}
// species 16546
Value w6813(const Call& c) { (void)c;     Value r_45217 = c[0]; 
return (less(r_45217, Value(0.55), 0) ? listed({TX(248), Value(8.0), Value(16.0)}) : (less(r_45217, Value(0.85), 0) ? listed({TX(6078), Value(7.0), Value(13.0)}) : listed({TX(236), Value(0.8), Value(2.4)})));
}
// function 17831
Value w6908(const Call& c) { (void)c;     Value p_45762 = c[0]; 
return add(({ const Value t99025 = ({ const Value t99023 = Value((std::floor((num(p_45762) * 100.0)) / 100.0)); ({ const Value t99024[] = {Value(2.0)}; invoke(t99023, NM(81), SITE(64482), t99024, uint32_t(1)); }); }); ({ const Value t99026[] = {TX(2621), TX(25)}; invoke(t99025, NM(1653), SITE(64483), t99026, uint32_t(2)); }); }), TX(36));
}
// function 17841
Value w6912(const Call& c) { (void)c;   const Value r_45768 = c.fn->held_()[0]; const Value a2_45764 = c.fn->held_()[1]; const Value b_45765 = c.fn->held_()[2]; const Value c2_45766 = c.fn->held_()[3]; Box* n3_45767 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value x_45769 = c[0]; Value y_45770 = c[1]; 
return add(x_45769, Value(({ double t99033 = (num(y_45770) - num(x_45769)); (t99033 * num(f6911(a2_45764, b_45765, c2_45766, n3_45767))); })));
}
// taken 20097
Value w7000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46017 = c[0]; 
return Value((!!truthy(({ Value t99632; t99632 = ({ const Value t99633 = get(self, NM(2108), SITE(65027)); if (t99633.none()) goto L99631; get(t99633, NM(330), SITE(65028)); }); L99631: t99632; })) && (std::fabs((num(s2_46017) - num(get(get(self, NM(2108), SITE(65029)), NM(283), SITE(65030))))) < 48.0)));
}
// guard 21481
Value w7141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46776 = c[0]; Value me_46777 = c[1]; 
Value T4_46778 = get(self, NM(807), SITE(67020)); Value S37_46779 = get(self, NM(131), SITE(67021));
if (({ Value t101572 = get(o_46776, NM(1510), SITE(67022)); less(t101572, get(T4_46778, NM(90), SITE(67023)), 1); })) {
return undefined;
}
Value h4_46780 = ({ const Value t101573[] = {o_46776}; call(G.halfOf_678, undefined, t101573, uint32_t(1)); }); Value a2_46781 = ({ const Value t101574 = get(T4_46778, NM(32), SITE(67024)); ({ const Value t101575[] = {get(o_46776, NM(283), SITE(67025)), ({ const Value t101576 = get(o_46776, NM(618), SITE(67026)); !t101576.none() ? t101576 : get(o_46776, NM(6), SITE(67027)); }), get(o_46776, NM(121), SITE(67028))}; invoke(t101574, NM(298), SITE(67029), t101575, uint32_t(3)); }); }); Value z_46782 = ({ const Value t101577 = S37_46779; ({ const Value t101578[] = {o_46776}; invoke(t101577, NM(298), SITE(67030), t101578, uint32_t(1)); }); }); Value e_46783 = element(({ const Value t101583 = ({ const Value t101581 = ({ const Value t101579 = S37_46779; ({ const Value t101580[] = {o_46776, Value(1.7)}; invoke(t101579, NM(956), SITE(67031), t101580, uint32_t(2)); }); }); ({ const Value t101582[] = {Value(function(w7142, "", 1, {o_46776, a2_46781, z_46782, h4_46780}, 2))}; invoke(t101581, NM(4), SITE(67032), t101582, uint32_t(1)); }); }); ({ const Value t101584[] = {Value(function(w7143, "", 2, {}, 2))}; invoke(t101583, NM(21), SITE(67033), t101584, uint32_t(1)); }); }), 0.0);
if (!truthy(e_46783)) {
return undefined;
}
if (({ Value t101585 = get(get(e_46783, NM(659), SITE(67034)), NM(2545), SITE(67035)); !equal(t101585, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t101589 = (({ double t101588 = std::fabs(({ Value t101586 = get(o_46776, NM(283), SITE(67037)); (num(t101586) - num(get(T4_46778, NM(283), SITE(67038)))); })); (t101588 < ((num(({ Value t101587 = get(o_46776, NM(11), SITE(67039)); add(t101587, get(T4_46778, NM(11), SITE(67040))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46778, NM(90), SITE(67036)), Value(0.4))); set(o_46776, NM(2546), t101589, SITE(67041)); t101589; });
return undefined;
}
}
(void)({ const Value t101590 = add(get(T4_46778, NM(90), SITE(67042)), Value(0.2)); set(o_46776, NM(1510), t101590, SITE(67043)); t101590; });
Value B8_46784 = ({ const Value t101596 = ({ const Value t101591 = self; ({ const Value t101592[] = {o_46776}; invoke(t101591, NM(671), SITE(67044), t101592, uint32_t(1)); }); }); truthy(t101596) ? t101596 : ({ Obj* t101593 = object(3); copyInto(t101593, ({ const Value t101594 = self; ({ const Value t101595[] = {Value(0.0), Value(0.1), o_46776}; invoke(t101594, NM(1183), SITE(67045), t101595, uint32_t(3)); }); })); t101593->put(NM(1153), Value(0.0)); t101593->put(NM(85), Value(9.0)); Value{t101593}; }); }); Value r_46785 = ({ const Value t101597 = self; ({ const Value t101598[] = {o_46776, get(B8_46784, NM(1153), SITE(67046)), B8_46784, Value(2.5)}; invoke(t101597, NM(1212), SITE(67047), t101598, uint32_t(4)); }); });
if (truthy(({ const Value t101599 = r_46785; !truthy(t101599) ? t101599 : Value(!less(get(r_46785, NM(831), SITE(67048)), Value(0.0), 1)); }))) {
{
(void)({ const Value t101600 = self; ({ const Value t101601[] = {o_46776, r_46785, get(e_46783, NM(1153), SITE(67049)), (truthy(get(r_46785, NM(829), SITE(67050))) ? TX(6177) : TX(961))}; invoke(t101600, NM(2582), SITE(67051), t101601, uint32_t(4)); }); });
return undefined;
}
}
Value q2_46786 = get(e_46783, NM(659), SITE(67052)); Value m3_46787 = made(SHAPE(1264), {Value((Jmin(num(a2_46781), num(z_46782)) - num(h4_46780))), add(Value(Jmax(num(a2_46781), num(z_46782))), h4_46780), get(e_46783, NM(1154), SITE(67053))}); Value f3_46788 = ({ const Value t101606 = ({ const Value t101602 = S37_46779; ({ const Value t101603[] = {q2_46786, get(e_46783, NM(1153), SITE(67054)), m3_46787, add(get(e_46783, NM(1154), SITE(67055)), Value(1.5))}; invoke(t101602, NM(469), SITE(67056), t101603, uint32_t(4)); }); }); truthy(t101606) ? t101606 : ({ const Value t101604 = S37_46779; ({ const Value t101605[] = {q2_46786, get(e_46783, NM(1153), SITE(67057)), m3_46787, add(get(e_46783, NM(1154), SITE(67058)), Value(1.5))}; invoke(t101604, NM(13), SITE(67059), t101605, uint32_t(4)); }); }); });
if (truthy(f3_46788)) {
{
(void)({ const Value t101607 = self; ({ const Value t101608[] = {q2_46786, f3_46788, get(e_46783, NM(1153), SITE(67060)), (truthy(get(f3_46788, NM(829), SITE(67061))) ? TX(6177) : TX(6178)), Value(G.LONG_643)}; invoke(t101607, NM(2582), SITE(67062), t101608, uint32_t(5)); }); });
(void)({ const Value t101609 = get(T4_46778, NM(811), SITE(67063)); ({ const Value t101610[] = {q2_46786, get(q2_46786, NM(2545), SITE(67064)), add(get(e_46783, NM(1154), SITE(67065)), Value(0.2)), Value(true)}; invoke(t101609, NM(1900), SITE(67066), t101610, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t101611 = 0.5; set(q2_46786, NM(1809), Value(t101611), SITE(67067)); t101611; });
(void)({ const Value t101615 = (({ double t101614 = std::fabs(({ Value t101612 = get(o_46776, NM(283), SITE(67069)); (num(t101612) - num(get(T4_46778, NM(283), SITE(67070)))); })); (t101614 < ((num(({ Value t101613 = get(o_46776, NM(11), SITE(67071)); add(t101613, get(T4_46778, NM(11), SITE(67072))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_46778, NM(90), SITE(67068)), Value(0.4))); set(o_46776, NM(2546), t101615, SITE(67073)); t101615; });
}
}
return undefined;
}
// down 22500
Value w7188(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47207 = c[0]; Value dt_47208 = c[1]; Value s2_47209 = c[2]; Value v_47210 = c[3]; const Value t103142 = c[4]; needObject(t103142); Value want_47211 = get(t103142, NM(2169), SITE(68960)); Value odd3_47212 = get(t103142, NM(2499), SITE(68961)); Value idler_47213 = get(t103142, NM(2500), SITE(68962)); Value inLane2_47214 = get(t103142, NM(2604), SITE(68963)); Value m3_47215 = get(t103142, NM(361), SITE(68964)); Value me_47216 = get(t103142, NM(824), SITE(68965)); Value q2_47217 = get(t103142, NM(659), SITE(68966)); 
if (truthy(({ const Value t103146 = m3_47215; !truthy(t103146) ? t103146 : Value((std::fabs(({ Value t103145 = get(o_47207, NM(6), SITE(68967)); (num(t103145) - num(({ const Value t103143 = self; ({ const Value t103144[] = {o_47207, get(o_47207, NM(632), SITE(68968)), q2_47217}; invoke(t103143, NM(562), SITE(68969), t103144, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_47218 = less(get(o_47207, NM(121), SITE(68970)), Value(0.0), 1); Value B8_47219 = ({ const Value t103147 = self; ({ const Value t103148[] = {o_47207, (truthy(m3_47215) ? ({ const Value t103149 = self; ({ const Value t103150[] = {o_47207, Value((num(get(o_47207, NM(632), SITE(68971))) - 1.0)), q2_47217}; invoke(t103149, NM(562), SITE(68972), t103150, uint32_t(3)); }); }) : Value(0.0)), G.F2_694}; invoke(t103147, NM(494), SITE(68973), t103148, uint32_t(3)); }); });
bool clear_47220 = (((({ Value t103153 = get(B8_47219, NM(473), SITE(68974)); less(t103153, Value(({ double t103152 = (9.0 + (0.35 * num(get(o_47207, NM(321), SITE(68975))))); (t103152 + (Jmax(0.0, ({ Value t103151 = get(o_47207, NM(321), SITE(68976)); (num(t103151) - num(get(B8_47219, NM(2594), SITE(68977)))); })) * 6.0)); })), 1); }) && ({ Value t103156 = get(B8_47219, NM(107), SITE(68978)); less(t103156, Value(({ double t103155 = (4.0 + (0.16 * num(get(o_47207, NM(321), SITE(68979))))); (t103155 + (Jmax(0.0, ({ Value t103154 = get(B8_47219, NM(2593), SITE(68980)); (num(t103154) - num(get(o_47207, NM(321), SITE(68981)))); })) * 3.0)); })), 1); })) && less(get(o_47207, NM(2560), SITE(68982)), Value(1.2), 1)) && ((!truthy(m3_47215) || less(want_47211, add(get(B8_47219, NM(2594), SITE(68983)), Value(1.5)), 0)) || ({ Value t103160 = get(B8_47219, NM(473), SITE(68984)); less(t103160, Value(({ double t103159 = (34.0 + (({ Value t103157 = get(o_47207, NM(321), SITE(68985)); (num(t103157) * num(get(o_47207, NM(425), SITE(68986)))); }) * 1.35)); (t103159 + (Jmax(0.0, ({ Value t103158 = get(o_47207, NM(321), SITE(68987)); (num(t103158) - num(get(B8_47219, NM(2594), SITE(68988)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t103163 = ({ const Value t103162 = ({ const bool t103161 = !clear_47220; !t103161 ? Value(t103161) : m3_47215; }); !truthy(t103162) ? t103162 : Value(less(get(o_47207, NM(2560), SITE(68989)), Value(0.6), 1)); }); !truthy(t103163) ? t103163 : Value(!truthy(get(o_47207, NM(679), SITE(68990)))); }))) {
{
Value C3_47221 = ({ const Value t103164 = self; ({ const Value t103165[] = {o_47207, ({ const Value t103166 = self; ({ const Value t103167[] = {o_47207, get(o_47207, NM(632), SITE(68991)), q2_47217}; invoke(t103166, NM(562), SITE(68992), t103167, uint32_t(3)); }); }), G.F1_693}; invoke(t103164, NM(494), SITE(68993), t103165, uint32_t(3)); }); }); double behind5_47222 = (truthy(({ const Value t103171 = ({ const bool t103170 = ours3_47218; !t103170 ? Value(t103170) : inLane2_47214; }); !truthy(t103171) ? t103171 : Value(less(s2_47209, get(o_47207, NM(283), SITE(68997)), 0)); })) ? ({ double t103169 = ({ double t103168 = ((num(get(o_47207, NM(283), SITE(68994))) - num(s2_47209)) - num(me_47216)); (t103168 - (num(get(o_47207, NM(11), SITE(68995))) / 2.0)); }); (t103169 / Jmax(0.1, (num(v_47210) - num(get(o_47207, NM(321), SITE(68996)))))); }) : 99.0);
if (((((({ Value t103172 = get(C3_47221, NM(107), SITE(68998)); less(t103172, get(C3_47221, NM(824), SITE(68999)), 0); }) && (({ Value t103174 = get(C3_47221, NM(107), SITE(69000)); (num(t103174) / Jmax(0.1, ({ Value t103173 = get(C3_47221, NM(2593), SITE(69001)); (num(t103173) - num(get(o_47207, NM(321), SITE(69002)))); }))); }) < 6.0)) && ({ Value t103175 = get(C3_47221, NM(2593), SITE(69003)); less(t103175, add(get(o_47207, NM(321), SITE(69004)), Value(1.0)), 1); })) || ((behind5_47222 > 0.0) && less(Value(behind5_47222), (truthy(get(get(self, NM(657), SITE(69007)), NM(84), SITE(69008))) ? ({ const Value t103176 = get(self, NM(657), SITE(69005)); ({ const Value t103177[] = {o_47207}; invoke(t103176, NM(1520), SITE(69006), t103177, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_47207, NM(2512), SITE(69009)), Value(0.0), 1))) {
(void)(clear_47220 = (({ Value t103180 = get(B8_47219, NM(473), SITE(69010)); less(t103180, Value(({ double t103179 = (6.0 + (0.22 * num(get(o_47207, NM(321), SITE(69011))))); (t103179 + (Jmax(0.0, ({ Value t103178 = get(o_47207, NM(321), SITE(69012)); (num(t103178) - num(get(B8_47219, NM(2594), SITE(69013)))); })) * 1.8)); })), 1); }) && ({ Value t103183 = get(B8_47219, NM(107), SITE(69014)); less(t103183, Value(({ double t103182 = (3.0 + (0.1 * num(get(o_47207, NM(321), SITE(69015))))); (t103182 + (Jmax(0.0, ({ Value t103181 = get(B8_47219, NM(2593), SITE(69016)); (num(t103181) - num(get(o_47207, NM(321), SITE(69017)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t103196 = ({ const Value t103191 = ({ const Value t103189 = ({ const Value t103188 = ({ const Value t103187 = ({ const Value t103186 = ({ const Value t103185 = ({ const bool t103184 = clear_47220; !t103184 ? Value(t103184) : get(get(self, NM(657), SITE(69018)), NM(84), SITE(69019)); }); !truthy(t103185) ? t103185 : m3_47215; }); !truthy(t103186) ? t103186 : Value(ours3_47218); }); !truthy(t103187) ? t103187 : inLane2_47214; }); !truthy(t103188) ? t103188 : Value(less(s2_47209, get(o_47207, NM(283), SITE(69020)), 0)); }); !truthy(t103189) ? t103189 : Value(less(v_47210, get(o_47207, NM(321), SITE(69021)), 1)); }); !truthy(t103191) ? t103191 : Value((std::fabs(({ Value t103190 = get(get(self, NM(657), SITE(69022)), NM(632), SITE(69023)); (num(t103190) - num(get(o_47207, NM(632), SITE(69024)))); })) < 0.6)); }); !truthy(t103196) ? t103196 : ({ const Value t103192 = get(self, NM(657), SITE(69025)); ({ const Value t103193[] = {o_47207, Value(({ double t103195 = ({ double t103194 = ((num(get(o_47207, NM(283), SITE(69026))) - num(s2_47209)) - num(me_47216)); (t103194 - (num(get(o_47207, NM(11), SITE(69027))) / 2.0)); }); (t103195 / (num(v_47210) - num(get(o_47207, NM(321), SITE(69028))))); }))}; invoke(t103192, NM(1533), SITE(69029), t103193, uint32_t(2)); }); }); }))) {
(void)(clear_47220 = false);
}
if (({ Value t103197 = get(B8_47219, NM(824), SITE(69030)); less(t103197, Value((3.0 + (Jmax(0.0, (num(v_47210) - num(get(o_47207, NM(321), SITE(69031))))) * 2.0))), 0); })) {
(void)(clear_47220 = false);
}
if (truthy(({ const Value t103201 = ({ const Value t103200 = odd3_47212; !truthy(t103200) ? t103200 : Value(({ Value t103199 = get(o_47207, NM(283), SITE(69032)); less(t103199, ({ Value t103198 = add(s2_47209, Value(9.0)); add(t103198, Value((num(get(o_47207, NM(11), SITE(69033))) / 2.0))); }), 0); })); }); !truthy(t103201) ? t103201 : Value(((num(s2_47209) - num(get(o_47207, NM(283), SITE(69034)))) < 90.0)); }))) {
(void)(clear_47220 = false);
}
if (truthy(({ const Value t103205 = ({ const Value t103203 = ({ const Value t103202 = idler_47213; !truthy(t103202) ? t103202 : Value(!truthy(odd3_47212)); }); !truthy(t103203) ? t103203 : Value(ours3_47218); }); !truthy(t103205) ? t103205 : Value(({ double t103204 = std::fabs((num(get(o_47207, NM(283), SITE(69035))) - num(s2_47209))); (t103204 < (14.0 + (num(get(o_47207, NM(11), SITE(69036))) / 2.0))); })); }))) {
(void)(clear_47220 = false);
}
if (truthy(({ const Value t103206 = get(o_47207, NM(891), SITE(69037)); truthy(t103206) ? t103206 : Value(less(get(o_47207, NM(2513), SITE(69038)), Value(0.0), 1)); }))) {
(void)(clear_47220 = false);
}
(void)({ const Value t103207 = o_47207; const Value t103209 = get(t103207, NM(2513), SITE(69039)); const double t103210 = (num(t103209) - num(dt_47208)); set(t103207, NM(2513), Value(t103210), SITE(69040)); t103210; });
if (clear_47220) {
{
({ const Value t103211 = o_47207; const Value t103213 = get(t103211, NM(632), SITE(69041)); const double t103214 = (num(t103213) - 1.0); set(t103211, NM(632), Value(t103214), SITE(69042)); t103214; });
(void)({ const double t103215 = 0.0; set(o_47207, NM(2560), Value(t103215), SITE(69043)); t103215; });
}
}
}
return undefined;
}
// kind 23018
Value w7205(const Call& c) { Globals& G = *now_; (void)c;     Value b_47308 = c[0]; Value h4_47309 = c[1]; Value o_47310 = c[2]; 
return ({ Obj* t103385 = object(5); t103385->put(NM(31), element(G.BODY_732, b_47308)); copyInto(t103385, ({ Value t103386 = G.LEGS4_733; element(t103386, (truthy(get(element(G.HEAD_734, h4_47309), NM(742), SITE(69202))) ? TX(6188) : TX(6189))); })); copyInto(t103385, element(G.HEAD_734, h4_47309)); t103385->put(NM(512), Value(0.24)); copyInto(t103385, o_47310); Value{t103385}; });
}
// clamp5 26432
Value w7328(const Call& c) { (void)c;     Value x_47816 = c[0]; Value t104323 = c[1]; if (t104323.undef()) t104323 = Value(0.0); Value a2_47817 = t104323; Value t104324 = c[2]; if (t104324.undef()) t104324 = Value(1.0); Value b_47818 = t104324; 
return (less(x_47816, a2_47817, 0) ? a2_47817 : (less(x_47816, b_47818, 1) ? b_47818 : x_47816));
}
// busy3 26640
Value w7359(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(659), SITE(70112)), SITE(70113)), Value(0.0), 1) || less(get(self, NM(2614), SITE(70114)), Value(0.0), 1)));
}
// function 32638
static Sleeper g7533(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48497 = c[0]; 
Value a2_48498 = ({ const Value t107460 = S37_48497; ({ const Value t107461[] = {({ const Value t107462 = S37_48497; ({ const Value t107463[] = {TX(700), TX(690), TX(729)}; invoke(t107462, NM(896), SITE(72395), t107463, uint32_t(3)); }); }), ({ const Value t107464 = S37_48497; ({ const Value t107465[] = {TX(35), TX(32)}; invoke(t107464, NM(896), SITE(72396), t107465, uint32_t(2)); }); })}; invoke(t107460, NM(897), SITE(72397), t107461, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107466 = a2_48498; ({ const Value t107467[] = {get(S37_48497, NM(0), SITE(72398)), get(S37_48497, NM(298), SITE(72399))}; invoke(t107466, NM(895), SITE(72400), t107467, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107468 = a2_48498; ({ const Value t107469[] = {TX(1230), Value(3.2)}; invoke(t107468, NM(899), SITE(72401), t107469, uint32_t(2)); }); })});
(void)({ const Value t107470 = a2_48498; ({ const Value t107471[] = {TX(1230), Value((-22.0))}; invoke(t107470, NM(944), SITE(72402), t107471, uint32_t(2)); }); });
(void)({ const Value t107472 = TX(1229); set(a2_48498, NM(574), t107472, SITE(72403)); t107472; });
(void)(co_await Each{({ const Value t107473 = a2_48498; ({ const Value t107474[] = {TX(1160), Value(2.0)}; invoke(t107473, NM(899), SITE(72404), t107474, uint32_t(2)); }); })});
(void)({ const Value t107475 = a2_48498; ({ const Value t107476[] = {TX(1018), Value((-24.0))}; invoke(t107475, NM(944), SITE(72405), t107476, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107477 = a2_48498; ({ const Value t107478[] = {TX(1229), ({ const Value t107479 = S37_48497; ({ const Value t107480[] = {Value(20.0), Value(45.0)}; invoke(t107479, NM(304), SITE(72406), t107480, uint32_t(2)); }); })}; invoke(t107477, NM(899), SITE(72407), t107478, uint32_t(2)); }); })});
if (truthy(({ const Value t107481 = S37_48497; ({ const Value t107482[] = {Value(0.5)}; invoke(t107481, NM(702), SITE(72408), t107482, uint32_t(1)); }); }))) {
{
Value f3_48499 = ({ const Value t107483 = S37_48497; ({ const Value t107484[] = {TX(955)}; invoke(t107483, NM(897), SITE(72409), t107484, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107485 = f3_48499; ({ const Value t107486[] = {add(get(S37_48497, NM(0), SITE(72410)), Value(0.8)), get(S37_48497, NM(298), SITE(72411))}; invoke(t107485, NM(895), SITE(72412), t107486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107487 = f3_48499; ({ const Value t107488[] = {TX(484), Value(2.0), made(SHAPE(173), {Value((-1.0))})}; invoke(t107487, NM(899), SITE(72413), t107488, uint32_t(3)); }); })});
(void)({ const Value t107489 = S37_48497; ({ const Value t107490[] = {TX(969), Value((-20.0)), f3_48499}; invoke(t107489, NM(879), SITE(72414), t107490, uint32_t(3)); }); });
(void)({ const Value t107491 = S37_48497; ({ const Value t107492[] = {({ const Value t107493 = f3_48499; ({ const Value t107494[] = {Value(0.0), made(SHAPE(181), {Value(true)})}; invoke(t107493, NM(901), SITE(72415), t107494, uint32_t(2)); }); })}; invoke(t107491, NM(86), SITE(72416), t107492, uint32_t(1)); }); });
(void)({ const double t107495 = 0.0; set(a2_48498, NM(574), Value(t107495), SITE(72417)); t107495; });
(void)(co_await Each{({ const Value t107496 = a2_48498; ({ const Value t107497[] = {TX(1160), Value(2.0)}; invoke(t107496, NM(899), SITE(72418), t107497, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107498 = a2_48498; ({ const Value t107499[] = {TX(999), Value(2.0)}; invoke(t107498, NM(899), SITE(72419), t107499, uint32_t(2)); }); })});
}
}
(void)({ const double t107500 = 0.0; set(a2_48498, NM(574), Value(t107500), SITE(72420)); t107500; });
(void)({ const Value t107501 = TX(208); set(a2_48498, NM(94), t107501, SITE(72421)); t107501; });
(void)(co_await Each{({ const Value t107502 = a2_48498; ({ const Value t107503[] = {TX(741), Value(3.0)}; invoke(t107502, NM(899), SITE(72422), t107503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107504 = a2_48498; invoke(t107504, NM(901), SITE(72423), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7533(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7533(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32797
static Sleeper g7549(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48538 = c[0]; 
Value n3_48539 = ({ const Value t107812 = S37_48538; ({ const Value t107813[] = {Value(2.0), Value(3.0)}; invoke(t107812, NM(896), SITE(72631), t107813, uint32_t(2)); }); }); Value l_48540 = Value(array());
{ double i_48541 = 0.0;
for (; less(Value(i_48541), n3_48539, 0); (i_48541 = (i_48541 + 1.0))) {
{
Value a2_48542 = ({ const Value t107815 = S37_48538; ({ const Value t107816[] = {({ const Value t107817 = S37_48538; ({ const Value t107818[] = {TX(729), TX(897), TX(684)}; invoke(t107817, NM(896), SITE(72632), t107818, uint32_t(3)); }); }), TX(35)}; invoke(t107815, NM(897), SITE(72633), t107816, uint32_t(2)); }); });
(void)({ const Value t107819 = a2_48542; const Value t107821 = get(t107819, NM(0), SITE(72634)); const double t107822 = (num(t107821) - (i_48541 * 0.8)); set(t107819, NM(0), Value(t107822), SITE(72635)); t107822; });
(void)({ const Value t107823 = l_48540; ({ const Value t107824[] = {a2_48542}; invoke(t107823, NM(5), SITE(72636), t107824, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t107825 = S37_48538; ({ Arr* t107826 = array(1); spread(t107826, ({ const Value t107827 = l_48540; ({ const Value t107828[] = {Value(function(w7550, "", 2, {S37_48538}, 2))}; invoke(t107827, NM(41), SITE(72637), t107828, uint32_t(1)); }); })); const Value t107826r = invoke(t107825, NM(396), SITE(72638), t107826->a, uint32_t(t107826->n)); keep(t107826); t107826r; }); })});
(void)({ const Value t107829 = l_48540; ({ const Value t107830[] = {Value(function(w7551, "", 1, {}, 2))}; invoke(t107829, NM(12), SITE(72639), t107830, uint32_t(1)); }); });
{ double i_48546 = 0.0;
for (; (i_48546 < 3.0); (i_48546 = (i_48546 + 1.0))) {
{
(void)(co_await Each{({ const Value t107832 = S37_48538; ({ Arr* t107833 = array(2); t107833->push(({ const Value t107834 = element(l_48540, 0.0); ({ const Value t107835[] = {TX(1002), Value(2.6), made(SHAPE(94), {TX(216)})}; invoke(t107834, NM(899), SITE(72640), t107835, uint32_t(3)); }); })); spread(t107833, ({ const Value t107838 = ({ const Value t107836 = l_48540; ({ const Value t107837[] = {Value(1.0)}; invoke(t107836, NM(358), SITE(72641), t107837, uint32_t(1)); }); }); ({ const Value t107839[] = {Value(function(w7552, "", 1, {S37_48538}, 2))}; invoke(t107838, NM(41), SITE(72642), t107839, uint32_t(1)); }); })); const Value t107833r = invoke(t107832, NM(396), SITE(72643), t107833->a, uint32_t(t107833->n)); keep(t107833); t107833r; }); })});
if (truthy(({ const Value t107840 = S37_48538; ({ const Value t107841[] = {Value(0.5)}; invoke(t107840, NM(702), SITE(72644), t107841, uint32_t(1)); }); }))) {
(void)({ const Value t107842 = S37_48538; ({ const Value t107843[] = {TX(944), Value((-20.0)), element(l_48540, 0.0)}; invoke(t107842, NM(879), SITE(72645), t107843, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t107844 = element(l_48540, 0.0); ({ const Value t107845[] = {TX(216), Value(3.0), made(SHAPE(94), {TX(216)})}; invoke(t107844, NM(899), SITE(72646), t107845, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107846 = S37_48538; ({ Arr* t107847 = array(1); spread(t107847, ({ const Value t107848 = l_48540; ({ const Value t107849[] = {Value(function(w7553, "", 1, {}, 2))}; invoke(t107848, NM(41), SITE(72647), t107849, uint32_t(1)); }); })); const Value t107847r = invoke(t107846, NM(396), SITE(72648), t107847->a, uint32_t(t107847->n)); keep(t107847); t107847r; }); })});
co_return undefined;
}
Value w7549(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7549(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 34165
Value w7629(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48805 = c[0]; Value b_48806 = c[1]; 
return add(a2_48805, Value(({ double t109007 = (num(b_48806) - num(a2_48805)); (t109007 * num(({ const Value t109006 = self; invoke(t109006, NM(313), SITE(73547), nullptr, uint32_t(0)); }))); })));
}
// enter 34230
Value w7636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48828 = c[0]; Value t109147 = c[1]; if (t109147.undef()) t109147 = ({ const Value t109148 = self; ({ const Value t109149[] = {TX(35), TX(32), TX(698)}; invoke(t109148, NM(896), SITE(73641), t109149, uint32_t(3)); }); }); Value from3_48829 = t109147; Value t109150 = c[2]; if (t109150.undef()) t109150 = get(self, NM(298), SITE(73642)); Value z_48830 = t109150; 
const Value t109151 = listOf(get(self, NM(433), SITE(73643))); Value a2_48831 = element(t109151, 0.0); Value b_48832 = element(t109151, 1.0); Value P14_48833 = get(self, NM(906), SITE(73644));
if ((equal(from3_48829, TX(698)) && ({ Value t109152 = get(P14_48833, NM(835), SITE(73645)); equal(t109152, ({ 0.0; undefined; })); }))) {
(void)(from3_48829 = ({ const Value t109153 = self; ({ const Value t109154[] = {TX(35), TX(32)}; invoke(t109153, NM(896), SITE(73646), t109154, uint32_t(2)); }); }));
}
if (equal(from3_48829, TX(698))) {
{
(void)({ const Value t109155 = self; ({ const Value t109156[] = {TX(1147), Value((-20.0)), made(SHAPE(187), {get(P14_48833, NM(835), SITE(73647)), get(G.Z2_1004, NM(454), SITE(73648))}), Value(0.6)}; invoke(t109155, NM(879), SITE(73649), t109156, uint32_t(4)); }); });
Value R3_48836 = get(get(self, NM(848), SITE(73650)), NM(534), SITE(73651));
if (truthy(R3_48836)) {
{
Value m4_48837 = ({ const Value t109157 = self; ({ const Value t109158[] = {o_48828, ({ Value t109161 = get(P14_48833, NM(835), SITE(73652)); add(t109161, ({ const Value t109159 = self; ({ const Value t109160[] = {Value((-0.5)), Value(0.5)}; invoke(t109159, NM(304), SITE(73653), t109160, uint32_t(2)); }); })); }), get(G.IN_888, NM(473), SITE(73654))}; invoke(t109157, NM(563), SITE(73655), t109158, uint32_t(3)); }); });
(void)({ const bool t109162 = true; set(m4_48837, NM(546), Value(t109162), SITE(73656)); t109162; });
return m4_48837;
}
}
return ({ const Value t109163 = self; ({ const Value t109164[] = {o_48828, get(P14_48833, NM(835), SITE(73657)), get(G.Z2_1004, NM(454), SITE(73658))}; invoke(t109163, NM(563), SITE(73659), t109164, uint32_t(3)); }); });
}
}
Box* X_48834 = box((equal(from3_48829, TX(35)) ? ({ const Value t109165[] = {Value((-75.0)), Value((num(a2_48831) - 2.0))}; call(G.max8_997, undefined, t109165, uint32_t(2)); }) : ({ const Value t109166[] = {Value(75.0), add(b_48832, Value(2.0))}; call(G.min8_996, undefined, t109166, uint32_t(2)); })));
{ double n3_48838 = 0.0;
for (; truthy(({ const bool t109170 = (n3_48838 < 9.0); !t109170 ? Value(t109170) : ({ const Value t109168 = get(get(get(self, NM(848), SITE(73660)), NM(1378), SITE(73661)), NM(330), SITE(73662)); ({ const Value t109169[] = {Value(function(w7637, "", 1, {Value(reinterpret_cast<uint64_t>(X_48834), 0), P14_48833, z_48830}, 2))}; invoke(t109168, NM(8), SITE(73663), t109169, uint32_t(1)); }); }); })); (n3_48838 = (n3_48838 + 1.0))) {
(void)(X_48834->v = ({ Value t109171 = X_48834->v; add(t109171, Value((equal(from3_48829, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_48835 = ({ const Value t109172 = self; ({ const Value t109173[] = {o_48828, X_48834->v, z_48830}; invoke(t109172, NM(563), SITE(73664), t109173, uint32_t(3)); }); });
(void)({ const double t109174 = (equal(from3_48829, TX(35)) ? 1.0 : (-1.0)); set(m3_48835, NM(121), Value(t109174), SITE(73665)); t109174; });
(void)({ const Value t109175 = from3_48829; set(m3_48835, NM(320), t109175, SITE(73666)); t109175; });
return m3_48835;
}
// clear 34598
Value w7695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t109686(({ Arr* t109687 = array(1); spread(t109687, get(self, NM(2644), SITE(74175))); Value{t109687}; })); t109686.next();) { Value S37_48985 = t109686.now();
(void)({ const Value t109688 = self; ({ const Value t109689[] = {S37_48985}; invoke(t109688, NM(85), SITE(74176), t109689, uint32_t(1)); }); });
}
(void)({ const Value t109691 = ({ const Value t109690 = null; set(self, NM(534), t109690, SITE(74177)); t109690; }); set(self, NM(2647), t109691, SITE(74178)); t109691; });
(void)({ const Value t109692 = Value(array()); set(self, NM(37), t109692, SITE(74179)); t109692; });
(void)({ const Value t109693 = get(self, NM(2642), SITE(74180)); invoke(t109693, NM(327), SITE(74181), nullptr, uint32_t(0)); });
(void)({ const double t109694 = 0.0; set(get(self, NM(901), SITE(74182)), NM(7), Value(t109694), SITE(74183)); t109694; });
return undefined;
}
// function 34854
Value w7753(const Call& c) { (void)c;   const Value K_49192 = c.fn->held_()[0]; const Value a2_49190 = c.fn->held_()[1]; const Value X_49193 = c.fn->held_()[2]; const double m3_49194 = num(c.fn->held_()[3]);   
return ({ Value t110183 = ({ const Value t110175 = K_49192; ({ const Value t110176[] = {X_49193, get(a2_49190, NM(298), SITE(74613))}; invoke(t110175, NM(419), SITE(74614), t110176, uint32_t(2)); }); }); f1422(K_49192, a2_49190, t110183, ({ const Value t110177 = K_49192; ({ const Value t110178[] = {({ Value t110182 = ({ const Value t110179 = get(K_49192, NM(308), SITE(74615)); ({ const Value t110180[] = {X_49193}; invoke(t110179, NM(481), SITE(74616), t110180, uint32_t(1)); }); }); add(t110182, ({ const Value t110181 = get(a2_49190, NM(104), SITE(74617)); truthy(t110181) ? t110181 : Value(0.0); })); }), get(a2_49190, NM(298), SITE(74618))}; invoke(t110177, NM(420), SITE(74619), t110178, uint32_t(2)); }); }), m3_49194); });
}
// disc 34964
Value w7772(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49228 = c.fn->held_()[0]; const Value X_49230 = c.fn->held_()[1]; const Value Y_49231 = c.fn->held_()[2]; const Value m3_49226 = c.fn->held_()[3]; const Value line8_49227 = c.fn->held_()[4]; const Value x_49224 = c.fn->held_()[5]; const Value d_49229 = c.fn->held_()[6]; const Value y_49225 = c.fn->held_()[7];  Value u_49246 = c[0]; Value v_49247 = c[1]; Value r_49248 = c[2]; Value col_49249 = c[3]; Value t110299 = c[4]; if (t110299.undef()) t110299 = Value(true); Value ink_49250 = t110299; 
(void)({ const Value t110300 = c2_49228; invoke(t110300, NM(148), SITE(74717), nullptr, uint32_t(0)); });
(void)({ const Value t110301 = c2_49228; ({ const Value t110302[] = {f7767(u_49246, x_49224, m3_49226, d_49229), Value(f7768(v_49247, y_49225, m3_49226)), Value((num(r_49248) * num(m3_49226))), Value(0.0), Value(G.TAU19_1001)}; invoke(t110301, NM(162), SITE(74718), t110302, uint32_t(5)); }); });
(void)({ const Value t110303 = col_49249; set(c2_49228, NM(49), t110303, SITE(74719)); t110303; });
(void)({ const Value t110304 = c2_49228; invoke(t110304, NM(74), SITE(74720), nullptr, uint32_t(0)); });
if (truthy(ink_49250)) {
{
(void)({ const Value t110305 = line8_49227; set(c2_49228, NM(146), t110305, SITE(74721)); t110305; });
(void)({ const double t110306 = 0.8; set(c2_49228, NM(147), Value(t110306), SITE(74722)); t110306; });
(void)({ const Value t110307 = c2_49228; invoke(t110307, NM(150), SITE(74723), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P8 35822
Value w7858(const Call& c) { Globals& G = *now_; (void)c;     Value t_49880 = c[0]; 
return (truthy(({ const Value t111623 = t_49880; !truthy(t111623) ? t111623 : Value(G.DOM6_1031); })) ? ({ const Value t111622[] = {t_49880}; construct(global(NM(485), SITE(75554)), t111622, uint32_t(1)); }) : t_49880);
}
// function 36580
Value w7874(const Call& c) { (void)c;   const double s2_49952 = num(c.fn->held_()[0]);  Value q3_49958 = c[0]; 
return Value(less(get(q3_49958, NM(85), SITE(75650)), Value((s2_49952 - 420.0)), 1));
}
// function 38122
Value w7918(const Call& c) { Globals& G = *now_; (void)c;     const Value t112151 = listOf(c[0]); Value n3_50161 = element(t112151, 0.0); Value c2_50162 = element(t112151, 1.0); Value rim4_50163 = element(t112151, 2.0); Value brake_50164 = element(t112151, 3.0); Value more7_50165 = element(t112151, 4.0); 
return ({ Obj* t112152 = object(5); t112152->put(NM(304), n3_50161); t112152->put(NM(127), c2_50162); t112152->put(NM(353), ({ const Value t112153 = rim4_50163; truthy(t112153) ? t112153 : G.GREY2_1087; })); t112152->put(NM(647), ({ const Value t112154 = brake_50164; truthy(t112154) ? t112154 : TX(6349); })); copyInto(t112152, more7_50165); Value{t112152}; });
}
// function 38187
Value w7925(const Call& c) { (void)c;   const Value g_50223 = c.fn->held_()[0];  const Value t112238 = listOf(c[0]); Value c2_50224 = element(t112238, 0.0); Value p_50225 = element(t112238, 1.0); 
return ({ const Value t112239 = g_50223; ({ const Value t112240[] = {p_50225, c2_50224}; invoke(t112239, NM(68), SITE(76050), t112240, uint32_t(2)); }); });
}
// draw 38220
Value w7929(const Call& c) { (void)c;     Value x_50248 = c[0]; Value w_50249 = c[1]; Value h4_50250 = c[2]; Value r_50251 = c[3]; 
(void)({ const Value t112280 = TX(6379); set(x_50248, NM(49), t112280, SITE(76069)); t112280; });
(void)({ const Value t112281 = x_50248; ({ const Value t112282[] = {Value(0.0), Value(0.0), w_50249, h4_50250}; invoke(t112281, NM(73), SITE(76070), t112282, uint32_t(4)); }); });
for (Walk t112283(listed({TX(6380), TX(6381), TX(6382)})); t112283.next();) { Value c2_50252 = t112283.now();
{ double i_50253 = 0.0;
for (; (i_50253 < 13.0); (i_50253 = (i_50253 + 1.0))) {
{
double X_50254 = (num(call(r_50251, undefined, nullptr, uint32_t(0))) * num(w_50249)); double Y_50255 = (num(call(r_50251, undefined, nullptr, uint32_t(0))) * num(h4_50250));
(void)({ const Value t112285 = c2_50252; set(x_50248, NM(49), t112285, SITE(76071)); t112285; });
(void)({ const Value t112286 = x_50248; invoke(t112286, NM(148), SITE(76072), nullptr, uint32_t(0)); });
{ double k_50256 = 0.0;
for (; (k_50256 <= 9.0); (k_50256 = (k_50256 + 1.0))) {
{
double a2_50257 = (k_50256 * 0.698); double R3_50258 = (num(h4_50250) * (0.1 + (0.16 * num(call(r_50251, undefined, nullptr, uint32_t(0))))));
if (truthy(k_50256)) { (void)({ const Value t112288 = x_50248; ({ const Value t112289[] = {Value((X_50254 + ((std::cos((a2_50257 - 0.35)) * R3_50258) * 2.6))), Value((Y_50255 + ((std::sin((a2_50257 - 0.35)) * R3_50258) * 1.1))), Value((X_50254 + ((std::cos(a2_50257) * R3_50258) * 1.8))), Value((Y_50255 + ((std::sin(a2_50257) * R3_50258) * 0.8)))}; invoke(t112288, NM(157), SITE(76073), t112289, uint32_t(4)); }); });
 } else { (void)({ const Value t112290 = x_50248; ({ const Value t112291[] = {Value((X_50254 + (R3_50258 * 1.8))), Value(Y_50255)}; invoke(t112290, NM(149), SITE(76074), t112291, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t112292 = x_50248; invoke(t112292, NM(74), SITE(76075), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// VISOR 41405
Value w7974(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t112673 = G.visor_1133; if (t112673.none()) { t112673 = ({ const Value t112674[] = {TX(6421)}; call(G.make3_1126, undefined, t112674, uint32_t(1)); }); G.visor_1133 = t112673; } t112673; });
}
// pieces 43367
Value w8018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50594 = c[0]; 
if (!truthy(lengthOf(get(self, NM(330), SITE(76538)), SITE(76539)))) {
return Value(array());
}
const Value t113044 = K_50594; needObject(t113044); Value box10_50595 = get(t113044, NM(259), SITE(76540)); Value right_50596 = get(t113044, NM(422), SITE(76541)); Value PX_50597 = get(t113044, NM(419), SITE(76542)); Value PY_50598 = get(t113044, NM(420), SITE(76543)); Value world_50599 = get(t113044, NM(308), SITE(76544)); Value f3_50600 = get(t113044, NM(101), SITE(76545)); Value dz_50601 = get(t113044, NM(409), SITE(76546)); Value css11_50602 = get(t113044, NM(359), SITE(76547)); Value mixc12_50603 = get(t113044, NM(360), SITE(76548)); Value L2_50604 = get(t113044, NM(97), SITE(76549)); Value c2_50605 = get(t113044, NM(127), SITE(76550)); Value WHITE30_50606 = get(t113044, NM(1001), SITE(76551)); Value BLACK22_50607 = get(t113044, NM(1002), SITE(76552)); Value H5_50608 = get(world_50599, NM(481), SITE(76553)); Value rows2_50609 = construct(global(NM(511), SITE(76554)), nullptr, uint32_t(0));
for (Walk t113045(get(self, NM(330), SITE(76555))); t113045.next();) { Value p_50610 = t113045.now();
{
double k_50611 = Jround((num(get(p_50610, NM(298), SITE(76556))) / 1.2));
(void)({ const Value t113053 = ({ const Value t113052 = ({ const Value t113046 = rows2_50609; ({ const Value t113047[] = {Value(k_50611)}; invoke(t113046, NM(325), SITE(76557), t113047, uint32_t(1)); }); }); truthy(t113052) ? t113052 : ({ const Value t113050 = ({ const Value t113048 = rows2_50609; ({ const Value t113049[] = {Value(k_50611), Value(array())}; invoke(t113048, NM(328), SITE(76558), t113049, uint32_t(2)); }); }); ({ const Value t113051[] = {Value(k_50611)}; invoke(t113050, NM(325), SITE(76559), t113051, uint32_t(1)); }); }); }); ({ const Value t113054[] = {p_50610}; invoke(t113053, NM(5), SITE(76560), t113054, uint32_t(1)); }); });
}
}
return ({ const Value t113056 = ({ Arr* t113055 = array(1); spread(t113055, rows2_50609); Value{t113055}; }); ({ const Value t113057[] = {Value(function(w8019, "", 1, {f3_50600, dz_50601, PX_50597, PY_50598, H5_50608, box10_50595, right_50596, c2_50605, css11_50602, mixc12_50603, K_50594, L2_50604, WHITE30_50606, BLACK22_50607}, 2))}; invoke(t113056, NM(41), SITE(76561), t113057, uint32_t(1)); }); });
}
// launch 46879
Value w8277(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52147 = c[0]; Value k_52148 = c[1]; 
Value R3_52149 = element(G.RATES2_1311, k_52148); Value r_52150 = get(self, NM(1282), SITE(78443)); Value z_52151 = ({ const Value t116171[] = {element(get(R3_52149, NM(298), SITE(78444)), 0.0), element(get(R3_52149, NM(298), SITE(78445)), 1.0), call(r_52150, undefined, nullptr, uint32_t(0))}; call(G.mix_25, undefined, t116171, uint32_t(3)); }); double m3_52152 = ({ Value t116172 = get(K_52147, NM(101), SITE(78446)); (num(t116172) / num(add(z_52151, get(K_52147, NM(409), SITE(78447))))); }); Value L2_52153 = ({ Value t116176 = get(K_52147, NM(283), SITE(78448)); add(t116176, Value((({ Value t116175 = get(get(K_52147, NM(259), SITE(78449)), NM(0), SITE(78450)); (num(t116175) - num(({ const Value t116173 = K_52147; ({ const Value t116174[] = {get(K_52147, NM(283), SITE(78451)), z_52151}; invoke(t116173, NM(419), SITE(78452), t116174, uint32_t(2)); }); }))); }) / m3_52152))); }); Value Q_52154 = ({ Value t116180 = get(K_52147, NM(283), SITE(78453)); add(t116180, Value((({ Value t116179 = get(K_52147, NM(422), SITE(78454)); (num(t116179) - num(({ const Value t116177 = K_52147; ({ const Value t116178[] = {get(K_52147, NM(283), SITE(78455)), z_52151}; invoke(t116177, NM(419), SITE(78456), t116178, uint32_t(2)); }); }))); }) / m3_52152))); }); double W6_52155 = (num(Q_52154) - num(L2_52153)); double wd_52156 = (less(get(get(K_52147, NM(309), SITE(78457)), NM(398), SITE(78458)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_52157 = ({ const Value t116181 = get(get(K_52147, NM(310), SITE(78459)), NM(321), SITE(78460)); truthy(t116181) ? t116181 : Value(0.0); });
if (truthy(({ const Value t116183 = ({ const Value t116182 = get(K_52147, NM(529), SITE(78461)); !truthy(t116182) ? t116182 : get(R3_52149, NM(796), SITE(78462)); }); !truthy(t116183) ? t116183 : Value(less(z_52151, Value(45.0), 0)); }))) {
return null;
}
double sp_52158 = ({ double t116184 = Jmax(5.0, std::fabs(num(get(get(K_52147, NM(309), SITE(78463)), NM(398), SITE(78464))))); (t116184 * num(get(R3_52149, NM(101), SITE(78465)))); });
double rel_52159 = ((wd_52156 * sp_52158) - num(v_52157));
double s2_52160 = ((rel_52159 < 0.0) ? (-1.0) : 1.0);
(void)(rel_52159 = (s2_52160 * num(({ const Value t116185[] = {Value(std::fabs(rel_52159)), Value((W6_52155 / 13.0)), Value((W6_52155 / num(get(R3_52149, NM(807), SITE(78466)))))}; call(G.clamp_24, undefined, t116185, uint32_t(3)); }))));
Value X_52161 = ((s2_52160 < 0.0) ? add(Q_52154, Value(3.0)) : Value((num(L2_52153) - 3.0)));
Value e_52162 = made(SHAPE(1421), {k_52148, z_52151, X_52161, add(Value(rel_52159), v_52157), Value(rel_52159), Value(s2_52160), Value(wd_52156), Value(0.0), Value(({ double t116190 = (({ const Value t116186 = self; const Value t116188 = get(t116186, NM(304), SITE(78467)); const double t116189 = (num(t116188) + 1.0); set(t116186, NM(304), Value(t116189), SITE(78468)); t116189; }) * 7.0); (t116190 + double(i32((num(call(r_52150, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_52149, NM(796), SITE(78471))) ? Value(0.0) : ({ const Value t116191[] = {get(R3_52149, NM(2712), SITE(78469)), get(R3_52149, NM(2713), SITE(78470)), call(r_52150, undefined, nullptr, uint32_t(0))}; call(G.mix_25, undefined, t116191, uint32_t(3)); })), call(r_52150, undefined, nullptr, uint32_t(0)), Value(({ double t116192 = (less(call(r_52150, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t116192 * (1.5 + (3.0 * num(call(r_52150, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t116193 = get(self, NM(330), SITE(78472)); ({ const Value t116194[] = {e_52162}; invoke(t116193, NM(5), SITE(78473), t116194, uint32_t(1)); }); });
return e_52162;
}
// snowman 47402
Value w8316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52337 = c[0]; Value P14_52338 = c[1]; Value r_52339 = c[2]; Value thumb_52340 = c[3]; 
Value w_52341 = get(c2_52337, NM(147), SITE(78987));
(void)({ const Value t116963 = ({ const Value t116962[] = {listed({Value(228.0), Value(234.0), Value(240.0)})}; call(P14_52338, undefined, t116962, uint32_t(1)); }); set(c2_52337, NM(49), t116963, SITE(78988)); t116963; });
for (Walk t116964(listed({listed({Value(0.5), Value(0.52)}), listed({Value(1.18), Value(0.37)}), listed({Value(1.68), Value(0.25)})})); t116964.next();) { const Value t116965 = listOf(t116964.now()); Value y_52342 = element(t116965, 0.0); Value R3_52343 = element(t116965, 1.0);
{
(void)({ const Value t116966 = c2_52337; invoke(t116966, NM(148), SITE(78989), nullptr, uint32_t(0)); });
(void)({ const Value t116967 = c2_52337; ({ const Value t116968[] = {Value(0.0), y_52342, R3_52343, Value(0.0), Value(G.TAU27_1310)}; invoke(t116967, NM(162), SITE(78990), t116968, uint32_t(5)); }); });
(void)({ const Value t116969 = c2_52337; invoke(t116969, NM(74), SITE(78991), nullptr, uint32_t(0)); });
(void)({ const double t116970 = (num(w_52341) * 0.7); set(c2_52337, NM(147), Value(t116970), SITE(78992)); t116970; });
(void)({ const Value t116971 = c2_52337; invoke(t116971, NM(150), SITE(78993), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t116973 = ({ const Value t116972[] = {listed({Value(222.0), Value(112.0), Value(44.0)})}; call(P14_52338, undefined, t116972, uint32_t(1)); }); set(c2_52337, NM(49), t116973, SITE(78994)); t116973; });
(void)({ const Value t116974 = c2_52337; invoke(t116974, NM(148), SITE(78995), nullptr, uint32_t(0)); });
(void)({ const Value t116975 = c2_52337; ({ const Value t116976[] = {Value(0.2), Value(1.74)}; invoke(t116975, NM(149), SITE(78996), t116976, uint32_t(2)); }); });
(void)({ const Value t116977 = c2_52337; ({ const Value t116978[] = {Value(0.52), Value(1.68)}; invoke(t116977, NM(62), SITE(78997), t116978, uint32_t(2)); }); });
(void)({ const Value t116979 = c2_52337; ({ const Value t116980[] = {Value(0.21), Value(1.64)}; invoke(t116979, NM(62), SITE(78998), t116980, uint32_t(2)); }); });
(void)({ const Value t116981 = c2_52337; invoke(t116981, NM(74), SITE(78999), nullptr, uint32_t(0)); });
(void)({ const Value t116983 = ({ const Value t116982[] = {listed({Value(34.0), Value(36.0), Value(40.0)})}; call(P14_52338, undefined, t116982, uint32_t(1)); }); set(c2_52337, NM(49), t116983, SITE(79000)); t116983; });
(void)({ const Value t116984 = c2_52337; invoke(t116984, NM(148), SITE(79001), nullptr, uint32_t(0)); });
(void)({ const Value t116985 = c2_52337; ({ const Value t116986[] = {Value(0.12), Value(1.79), Value(0.035), Value(0.0), Value(G.TAU27_1310)}; invoke(t116985, NM(162), SITE(79002), t116986, uint32_t(5)); }); });
for (Walk t116987(listed({Value(1.05), Value(1.25)})); t116987.next();) { Value y_52344 = t116987.now();
{
(void)({ const Value t116988 = c2_52337; ({ const Value t116989[] = {Value(0.34), y_52344}; invoke(t116988, NM(149), SITE(79003), t116989, uint32_t(2)); }); });
(void)({ const Value t116990 = c2_52337; ({ const Value t116991[] = {Value(0.32), y_52344, Value(0.035), Value(0.0), Value(G.TAU27_1310)}; invoke(t116990, NM(162), SITE(79004), t116991, uint32_t(5)); }); });
}
}
(void)({ const Value t116992 = c2_52337; invoke(t116992, NM(74), SITE(79005), nullptr, uint32_t(0)); });
if (less(r_52339, Value(0.6), 0)) {
{
(void)({ const Value t116993 = c2_52337; ({ const Value t116994[] = {Value((-0.3)), Value(1.87), Value(0.6), Value(0.06)}; invoke(t116993, NM(73), SITE(79006), t116994, uint32_t(4)); }); });
(void)({ const Value t116995 = c2_52337; ({ const Value t116996[] = {Value((-0.19)), Value(1.9), Value(0.38), Value(0.32)}; invoke(t116995, NM(73), SITE(79007), t116996, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116998 = ({ const Value t116997[] = {listed({Value(178.0), Value(52.0), Value(46.0)})}; call(P14_52338, undefined, t116997, uint32_t(1)); }); set(c2_52337, NM(49), t116998, SITE(79008)); t116998; });
(void)({ const Value t116999 = c2_52337; invoke(t116999, NM(148), SITE(79009), nullptr, uint32_t(0)); });
(void)({ const Value t117000 = c2_52337; ({ const Value t117001[] = {Value(0.0), Value(1.78), Value(0.25), Value(0.2), Value((M_PI - 0.2))}; invoke(t117000, NM(162), SITE(79010), t117001, uint32_t(5)); }); });
(void)({ const Value t117002 = c2_52337; invoke(t117002, NM(74), SITE(79011), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t117004 = ({ const Value t117003[] = {listed({Value(88.0), Value(66.0), Value(48.0)})}; call(P14_52338, undefined, t117003, uint32_t(1)); }); set(c2_52337, NM(146), t117004, SITE(79012)); t117004; });
(void)({ const double t117005 = Jmax(0.05, num(w_52341)); set(c2_52337, NM(147), Value(t117005), SITE(79013)); t117005; });
(void)({ const Value t117006 = c2_52337; invoke(t117006, NM(148), SITE(79014), nullptr, uint32_t(0)); });
(void)({ const Value t117007 = c2_52337; ({ const Value t117008[] = {Value((-0.3)), Value(1.3)}; invoke(t117007, NM(149), SITE(79015), t117008, uint32_t(2)); }); });
(void)({ const Value t117009 = c2_52337; ({ const Value t117010[] = {Value((-0.75)), Value(1.05)}; invoke(t117009, NM(62), SITE(79016), t117010, uint32_t(2)); }); });
if (truthy(thumb_52340)) {
{
(void)({ const Value t117011 = c2_52337; ({ const Value t117012[] = {Value(0.3), Value(1.28)}; invoke(t117011, NM(149), SITE(79017), t117012, uint32_t(2)); }); });
(void)({ const Value t117013 = c2_52337; ({ const Value t117014[] = {Value(0.8), Value(1.36)}; invoke(t117013, NM(62), SITE(79018), t117014, uint32_t(2)); }); });
(void)({ const Value t117015 = c2_52337; ({ const Value t117016[] = {Value(0.84), Value(1.58)}; invoke(t117015, NM(62), SITE(79019), t117016, uint32_t(2)); }); });
(void)({ const Value t117017 = c2_52337; ({ const Value t117018[] = {Value(0.8), Value(1.36)}; invoke(t117017, NM(149), SITE(79020), t117018, uint32_t(2)); }); });
(void)({ const Value t117019 = c2_52337; ({ const Value t117020[] = {Value(0.96), Value(1.36)}; invoke(t117019, NM(62), SITE(79021), t117020, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t117021 = c2_52337; ({ const Value t117022[] = {Value(0.3), Value(1.28)}; invoke(t117021, NM(149), SITE(79022), t117022, uint32_t(2)); }); });
(void)({ const Value t117023 = c2_52337; ({ const Value t117024[] = {Value(0.72), Value(1.5)}; invoke(t117023, NM(62), SITE(79023), t117024, uint32_t(2)); }); });
}
}
(void)({ const Value t117025 = c2_52337; invoke(t117025, NM(150), SITE(79024), nullptr, uint32_t(0)); });
return undefined;
}
// function 48116
Value w8380(const Call& c) { (void)c;   const Value R3_52728 = c.fn->held_()[0];  Value i_52784 = c[0]; 
return add(element(get(R3_52728, NM(1362), SITE(79948)), i_52784), Value(0.55));
}
// function 54673
Value w8578(const Call& c) { Globals& G = *now_; (void)c;   const Value K_54163 = c.fn->held_()[0]; const Value g_54190 = c.fn->held_()[1];   
return f1452(K_54163, ({ Value t120681 = get(g_54190, NM(283), SITE(81893)); (num(t120681) - G.SIGN_1048); }), g_54190);
}
// function 54677
Value w8579(const Call& c) { (void)c;     Value q2_54203 = c[0]; 
return Value((!truthy(get(q2_54203, NM(89), SITE(81894))) || !truthy(get(q2_54203, NM(636), SITE(81895)))));
}
// near 55069
Value w8601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54309 = c[0]; Value b_54310 = c[1]; 
Value out7_54311 = Value(array());
for (Walk t120916(({ const Value t120917 = get(get(self, NM(127), SITE(82112)), NM(32), SITE(82113)); ({ const Value t120918[] = {Value((num(a2_54309) - G.REACH4_1509)), add(b_54310, Value(G.REACH4_1509)), TX(311)}; invoke(t120917, NM(303), SITE(82114), t120918, uint32_t(3)); }); })); t120916.next();) { Value i_54312 = t120916.now();
{
if (!truthy(({ const Value t120919[] = {i_54312}; call(G.isTrain_302, undefined, t120919, uint32_t(1)); }))) {
continue;
}
Value g_54313 = ({ const Value t120920 = get(get(self, NM(127), SITE(82115)), NM(2772), SITE(82116)); ({ const Value t120921[] = {i_54312, Value(4.6)}; invoke(t120920, NM(275), SITE(82117), t120921, uint32_t(2)); }); });
if (((!truthy(({ const Value t120922[] = {g_54313}; call(G.isTrain_302, undefined, t120922, uint32_t(1)); })) || less(a2_54309, add(({ Value t120924 = get(g_54313, NM(283), SITE(82118)); add(t120924, get(({ Value t120923 = G.LINES_1507; element(t120923, get(g_54313, NM(286), SITE(82119))); }), NM(458), SITE(82120))); }), Value(80.0)), 1)) || less(b_54310, Value((({ Value t120926 = get(g_54313, NM(283), SITE(82121)); (num(t120926) - num(get(({ Value t120925 = G.LINES_1507; element(t120925, get(g_54313, NM(286), SITE(82122))); }), NM(458), SITE(82123)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t120927 = out7_54311; ({ const Value t120928[] = {({ const Value t120929 = self; ({ const Value t120930[] = {g_54313}; invoke(t120929, NM(92), SITE(82124), t120930, uint32_t(1)); }); })}; invoke(t120927, NM(5), SITE(82125), t120928, uint32_t(1)); }); });
}
}
return out7_54311;
}
// SHORE 55913
Value w8685(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54809 = c[0]; Value X_54810 = c[1]; 
return Value(({ double t121602 = (104.0 + (7.0 * num(({ const Value t121600[] = {sd_54809, Value(620.0), Value((num(X_54810) / 900.0))}; call(G.noise_29, undefined, t121600, uint32_t(3)); })))); (t121602 + (2.5 * num(({ const Value t121601[] = {sd_54809, Value(621.0), Value((num(X_54810) / 170.0))}; call(G.noise_29, undefined, t121601, uint32_t(3)); })))); }));
}
// function 59305
Value w8935(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_56516 = c.fn->held_()[0];  Value K2_56524 = c[0]; 
return ({ const Value t125874[] = {K2_56524, ({ const Value t125875 = P14_56516; ({ const Value t125876[] = {Value(0.0)}; invoke(t125875, NM(300), SITE(85225), t125876, uint32_t(1)); }); }), ({ const Value t125877 = P14_56516; ({ const Value t125878[] = {Value(0.0)}; invoke(t125877, NM(367), SITE(85226), t125878, uint32_t(1)); }); }), get(P14_56516, NM(361), SITE(85227)), get(P14_56516, NM(365), SITE(85228))}; call(G.pen4_1643, undefined, t125874, uint32_t(5)); });
}
// rest 60818
Value w9025(const Call& c) { (void)c;     Value q2_56937 = c[0]; Value i_56938 = c[1]; 
if (!truthy(get(q2_56937, NM(301), SITE(85627)))) {
return Value(1.0);
}
Value u_56939 = (less(get(q2_56937, NM(301), SITE(85629)), Value(0.0), 1) ? i_56938 : Value(((num(get(q2_56937, NM(1531), SITE(85628))) - 1.0) - num(i_56938))));
return ({ const Value t126517 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_56939); !t126517.none() ? t126517 : Value(1.0); });
}
// function 63309
Value w9263(const Call& c) { (void)c;   const Value K_57945 = c.fn->held_()[0]; const Value U2_57947 = c.fn->held_()[1];  Value q2_57951 = c[0]; 
return ({ const Value t128582 = K_57945; ({ const Value t128583[] = {({ const Value t128584 = U2_57947; ({ const Value t128585[] = {q2_57951}; invoke(t128584, NM(99), SITE(86814), t128585, uint32_t(1)); }); })}; invoke(t128582, NM(359), SITE(86815), t128583, uint32_t(1)); }); });
}
// hexed 64272
Value w9292(const Call& c) { (void)c;     Value h4_58011 = c[0]; 
return ({ const Value t128669 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t128670[] = {Value(function(w9293, "", 1, {h4_58011}, 2))}; invoke(t128669, NM(41), SITE(86888), t128670, uint32_t(1)); }); });
}
// crash 64900
Value w9311(const Call& c) { Globals& G = *now_; (void)c;     Value K_58143 = c[0]; Value i_58144 = c[1]; Value T4_58145 = c[2]; 
const Value t129011 = K_58143; needObject(t129011); Value c2_58146 = get(t129011, NM(127), SITE(87101)); Value L2_58147 = get(t129011, NM(97), SITE(87102)); Value time_58148 = get(t129011, NM(90), SITE(87103)); Value P14_58149 = ({ const Value t129012[] = {K_58143, i_58144, T4_58145}; call(G.begin_1992, undefined, t129012, uint32_t(3)); }); Value mat5_58150 = ({ const Value t129013[] = {K_58143, T4_58145}; call(G.matOf_2009, undefined, t129013, uint32_t(2)); }); Value n3_58151 = get(L2_58147, NM(79), SITE(87104)); double d_58152 = (truthy(double(i32(num(get(i_58144, NM(296), SITE(87105)))) & i32(1.0))) ? 1.0 : (-1.0)); Value dust2_58154 = ({ const Value t129014 = K_58143; ({ const Value t129015[] = {get(i_58144, NM(298), SITE(87106)), get(K_58143, NM(479), SITE(87107))}; invoke(t129014, NM(408), SITE(87108), t129015, uint32_t(2)); }); }); Value low9_58155 = ({ const Value t129016 = K_58143; ({ const Value t129017[] = {({ const Value t129018 = K_58143; ({ const Value t129019[] = {dust2_58154, G.BLACK10_1937, Value(0.42)}; invoke(t129018, NM(360), SITE(87109), t129019, uint32_t(3)); }); })}; invoke(t129016, NM(359), SITE(87110), t129017, uint32_t(1)); }); }); Value high4_58156 = ({ const Value t129020 = K_58143; ({ const Value t129021[] = {({ const Value t129022 = K_58143; ({ const Value t129023[] = {dust2_58154, G.WHITE15_1936, Value(0.12)}; invoke(t129022, NM(360), SITE(87111), t129023, uint32_t(3)); }); })}; invoke(t129020, NM(359), SITE(87112), t129021, uint32_t(1)); }); });
(void)({ const double t129024 = 0.9; set(c2_58146, NM(147), Value(t129024), SITE(87113)); t129024; });
(void)({ const Value t129025 = P14_58149; ({ const Value t129026[] = {listed({listed({Value(f9312((-150.0), d_58152)), Value(0.0)}), listed({Value(f9312((-96.0), d_58152)), Value(1.4), Value(f9312((-46.0), d_58152)), Value(8.0)}), listed({Value(f9312((-34.0), d_58152)), Value(4.0), Value(f9312((-30.0), d_58152)), Value(0.0)})}), high4_58156}; invoke(t129025, NM(596), SITE(87114), t129026, uint32_t(2)); }); });
(void)({ const Value t129027 = P14_58149; ({ const Value t129028[] = {listed({listed({Value(f9312((-138.0), d_58152)), Value(0.1)}), listed({Value(f9312((-90.0), d_58152)), Value(1.2), Value(f9312((-44.0), d_58152)), Value(5.4)}), listed({Value(f9312((-36.0), d_58152)), Value(2.0), Value(f9312((-32.0), d_58152)), Value(0.1)})}), low9_58155, Value(false)}; invoke(t129027, NM(596), SITE(87115), t129028, uint32_t(3)); }); });
(void)({ const Value t129029 = c2_58146; invoke(t129029, NM(54), SITE(87116), nullptr, uint32_t(0)); });
(void)({ const Value t129030 = c2_58146; invoke(t129030, NM(148), SITE(87117), nullptr, uint32_t(0)); });
(void)({ const Value t129031 = c2_58146; ({ const Value t129032[] = {({ const Value t129033 = P14_58149; ({ const Value t129034[] = {Value((-90.0))}; invoke(t129033, NM(300), SITE(87118), t129034, uint32_t(1)); }); }), ({ const Value t129035 = P14_58149; ({ const Value t129036[] = {Value(70.0)}; invoke(t129035, NM(367), SITE(87119), t129036, uint32_t(1)); }); }), Value((180.0 * num(get(P14_58149, NM(361), SITE(87120))))), Value((70.0 * num(get(P14_58149, NM(361), SITE(87121)))))}; invoke(t129031, NM(391), SITE(87122), t129032, uint32_t(4)); }); });
(void)({ const Value t129037 = c2_58146; invoke(t129037, NM(414), SITE(87123), nullptr, uint32_t(0)); });
(void)({ const Value t129038 = c2_58146; ({ const Value t129039[] = {({ const Value t129040 = P14_58149; ({ const Value t129041[] = {Value(f9312(4.0, d_58152))}; invoke(t129040, NM(300), SITE(87124), t129041, uint32_t(1)); }); }), ({ const Value t129042 = P14_58149; ({ const Value t129043[] = {Value(6.0)}; invoke(t129042, NM(367), SITE(87125), t129043, uint32_t(1)); }); })}; invoke(t129038, NM(120), SITE(87126), t129039, uint32_t(2)); }); });
(void)({ const Value t129044 = c2_58146; ({ const Value t129045[] = {Value(((-0.34) * d_58152))}; invoke(t129044, NM(124), SITE(87127), t129045, uint32_t(1)); }); });
double R3_58157 = (42.0 * num(get(P14_58149, NM(361), SITE(87128)))); Value g_58158 = ({ const Value t129046 = c2_58146; ({ const Value t129047[] = {Value(0.0), Value(((-R3_58157) * 0.32)), Value(0.0), Value((R3_58157 * 0.24))}; invoke(t129046, NM(66), SITE(87129), t129047, uint32_t(4)); }); });
(void)({ const Value t129048 = g_58158; ({ const Value t129049[] = {Value(0.0), ({ const Value t129050 = K_58143; ({ const Value t129051[] = {({ const Value t129052 = K_58143; ({ const Value t129053[] = {({ const Value t129054 = mat5_58150; ({ const Value t129055[] = {listed({Value(168.0), Value(176.0), Value(182.0)})}; invoke(t129054, NM(1574), SITE(87130), t129055, uint32_t(1)); }); }), G.WHITE15_1936, Value((0.25 * num(get(L2_58147, NM(389), SITE(87131)))))}; invoke(t129052, NM(360), SITE(87132), t129053, uint32_t(3)); }); })}; invoke(t129050, NM(359), SITE(87133), t129051, uint32_t(1)); }); })}; invoke(t129048, NM(68), SITE(87134), t129049, uint32_t(2)); }); });
(void)({ const Value t129056 = g_58158; ({ const Value t129057[] = {Value(0.55), ({ const Value t129058 = K_58143; ({ const Value t129059[] = {({ const Value t129060 = mat5_58150; ({ const Value t129061[] = {listed({Value(92.0), Value(100.0), Value(110.0)})}; invoke(t129060, NM(1574), SITE(87135), t129061, uint32_t(1)); }); })}; invoke(t129058, NM(359), SITE(87136), t129059, uint32_t(1)); }); })}; invoke(t129056, NM(68), SITE(87137), t129057, uint32_t(2)); }); });
(void)({ const Value t129062 = g_58158; ({ const Value t129063[] = {Value(0.62), ({ const Value t129064 = K_58143; ({ const Value t129065[] = {({ const Value t129066 = mat5_58150; ({ const Value t129067[] = {listed({Value(58.0), Value(64.0), Value(74.0)})}; invoke(t129066, NM(1574), SITE(87138), t129067, uint32_t(1)); }); })}; invoke(t129064, NM(359), SITE(87139), t129065, uint32_t(1)); }); })}; invoke(t129062, NM(68), SITE(87140), t129063, uint32_t(2)); }); });
(void)({ const Value t129068 = g_58158; ({ const Value t129069[] = {Value(1.0), ({ const Value t129070 = K_58143; ({ const Value t129071[] = {({ const Value t129072 = mat5_58150; ({ const Value t129073[] = {listed({Value(34.0), Value(38.0), Value(46.0)})}; invoke(t129072, NM(1574), SITE(87141), t129073, uint32_t(1)); }); })}; invoke(t129070, NM(359), SITE(87142), t129071, uint32_t(1)); }); })}; invoke(t129068, NM(68), SITE(87143), t129069, uint32_t(2)); }); });
(void)({ const Value t129074 = c2_58146; invoke(t129074, NM(148), SITE(87144), nullptr, uint32_t(0)); });
(void)({ const Value t129075 = c2_58146; ({ const Value t129076[] = {Value((-R3_58157)), Value(0.0)}; invoke(t129075, NM(149), SITE(87145), t129076, uint32_t(2)); }); });
(void)({ const Value t129077 = c2_58146; ({ const Value t129078[] = {Value(((-R3_58157) * 0.7)), Value(((-R3_58157) * 0.13)), Value(((-R3_58157) * 0.5)), Value(((-R3_58157) * 0.2)), Value(((-R3_58157) * 0.3)), Value(((-R3_58157) * 0.22))}; invoke(t129077, NM(477), SITE(87146), t129078, uint32_t(6)); }); });
(void)({ const Value t129079 = c2_58146; ({ const Value t129080[] = {Value(((-R3_58157) * 0.22)), Value(((-R3_58157) * 0.38)), Value((R3_58157 * 0.22)), Value(((-R3_58157) * 0.38)), Value((R3_58157 * 0.3)), Value(((-R3_58157) * 0.22))}; invoke(t129079, NM(477), SITE(87147), t129080, uint32_t(6)); }); });
(void)({ const Value t129081 = c2_58146; ({ const Value t129082[] = {Value((R3_58157 * 0.5)), Value(((-R3_58157) * 0.2)), Value((R3_58157 * 0.7)), Value(((-R3_58157) * 0.13)), Value(R3_58157), Value(0.0)}; invoke(t129081, NM(477), SITE(87148), t129082, uint32_t(6)); }); });
(void)({ const Value t129083 = c2_58146; ({ const Value t129084[] = {Value((R3_58157 * 0.6)), Value((R3_58157 * 0.15)), Value((R3_58157 * 0.3)), Value((R3_58157 * 0.2)), Value(0.0), Value((R3_58157 * 0.2))}; invoke(t129083, NM(477), SITE(87149), t129084, uint32_t(6)); }); });
(void)({ const Value t129085 = c2_58146; ({ const Value t129086[] = {Value(((-R3_58157) * 0.3)), Value((R3_58157 * 0.2)), Value(((-R3_58157) * 0.6)), Value((R3_58157 * 0.15)), Value((-R3_58157)), Value(0.0)}; invoke(t129085, NM(477), SITE(87150), t129086, uint32_t(6)); }); });
(void)({ const Value t129087 = c2_58146; invoke(t129087, NM(158), SITE(87151), nullptr, uint32_t(0)); });
(void)({ const Value t129088 = g_58158; set(c2_58146, NM(49), t129088, SITE(87152)); t129088; });
(void)({ const Value t129089 = c2_58146; invoke(t129089, NM(74), SITE(87153), nullptr, uint32_t(0)); });
(void)({ const Value t129092 = ({ const Value t129090 = K_58143; ({ const Value t129091[] = {get(K_58143, NM(92), SITE(87154)), Value(0.85)}; invoke(t129090, NM(359), SITE(87155), t129091, uint32_t(2)); }); }); set(c2_58146, NM(146), t129092, SITE(87156)); t129092; });
(void)({ const Value t129093 = c2_58146; invoke(t129093, NM(150), SITE(87157), nullptr, uint32_t(0)); });
(void)({ const Value t129094 = c2_58146; invoke(t129094, NM(148), SITE(87158), nullptr, uint32_t(0)); });
(void)({ const Value t129095 = c2_58146; ({ const Value t129096[] = {Value(((-R3_58157) * 0.3)), Value(((-R3_58157) * 0.22))}; invoke(t129095, NM(149), SITE(87159), t129096, uint32_t(2)); }); });
(void)({ const Value t129097 = c2_58146; ({ const Value t129098[] = {Value(0.0), Value(((-R3_58157) * 0.15)), Value((R3_58157 * 0.3)), Value(((-R3_58157) * 0.22))}; invoke(t129097, NM(157), SITE(87160), t129098, uint32_t(4)); }); });
(void)({ const Value t129099 = c2_58146; ({ const Value t129100[] = {Value((-R3_58157)), Value(0.0)}; invoke(t129099, NM(149), SITE(87161), t129100, uint32_t(2)); }); });
(void)({ const Value t129101 = c2_58146; ({ const Value t129102[] = {Value(0.0), Value((R3_58157 * 0.1)), Value(R3_58157), Value(0.0)}; invoke(t129101, NM(157), SITE(87162), t129102, uint32_t(4)); }); });
{ double e_58162 = 0.0;
for (; (e_58162 < 9.0); (e_58162 = (e_58162 + 1.0))) {
{
double u_58163 = ((e_58162 - 4.0) / 4.6);
(void)({ const Value t129104 = c2_58146; ({ const Value t129105[] = {Value(((R3_58157 * u_58163) * 0.34)), Value((((-R3_58157) * 0.19) + ((R3_58157 * 0.04) * (1.0 - (u_58163 * u_58163)))))}; invoke(t129104, NM(149), SITE(87163), t129105, uint32_t(2)); }); });
(void)({ const Value t129106 = c2_58146; ({ const Value t129107[] = {Value(((R3_58157 * u_58163) * 0.86)), Value(((R3_58157 * 0.03) * (1.0 - (u_58163 * u_58163))))}; invoke(t129106, NM(62), SITE(87164), t129107, uint32_t(2)); }); });
}
} }
(void)({ const double t129108 = 0.7; set(c2_58146, NM(147), Value(t129108), SITE(87165)); t129108; });
(void)({ const Value t129113 = ({ const Value t129109 = K_58143; ({ const Value t129110[] = {({ const Value t129111 = K_58143; ({ const Value t129112[] = {get(K_58143, NM(92), SITE(87166)), G.BLACK10_1937, Value(0.3)}; invoke(t129111, NM(360), SITE(87167), t129112, uint32_t(3)); }); }), Value(0.5)}; invoke(t129109, NM(359), SITE(87168), t129110, uint32_t(2)); }); }); set(c2_58146, NM(146), t129113, SITE(87169)); t129113; });
(void)({ const Value t129114 = c2_58146; invoke(t129114, NM(150), SITE(87170), nullptr, uint32_t(0)); });
(void)({ const Value t129115 = c2_58146; invoke(t129115, NM(148), SITE(87171), nullptr, uint32_t(0)); });
(void)({ const Value t129116 = c2_58146; ({ const Value t129117[] = {Value((R3_58157 * 0.34)), Value(((-R3_58157) * 0.12))}; invoke(t129116, NM(149), SITE(87172), t129117, uint32_t(2)); }); });
(void)({ const Value t129118 = c2_58146; ({ const Value t129119[] = {Value((R3_58157 * 0.5)), Value(((-R3_58157) * 0.15))}; invoke(t129118, NM(62), SITE(87173), t129119, uint32_t(2)); }); });
(void)({ const Value t129120 = c2_58146; ({ const Value t129121[] = {Value((R3_58157 * 0.58)), Value(((-R3_58157) * 0.05))}; invoke(t129120, NM(62), SITE(87174), t129121, uint32_t(2)); }); });
(void)({ const Value t129122 = c2_58146; ({ const Value t129123[] = {Value((R3_58157 * 0.47)), Value(((-R3_58157) * 0.01))}; invoke(t129122, NM(62), SITE(87175), t129123, uint32_t(2)); }); });
(void)({ const Value t129124 = c2_58146; ({ const Value t129125[] = {Value((R3_58157 * 0.4)), Value(((-R3_58157) * 0.05))}; invoke(t129124, NM(62), SITE(87176), t129125, uint32_t(2)); }); });
(void)({ const Value t129126 = c2_58146; invoke(t129126, NM(158), SITE(87177), nullptr, uint32_t(0)); });
(void)({ const Value t129129 = ({ const Value t129127 = K_58143; ({ const Value t129128[] = {listed({Value(10.0), Value(12.0), Value(16.0)})}; invoke(t129127, NM(359), SITE(87178), t129128, uint32_t(1)); }); }); set(c2_58146, NM(49), t129129, SITE(87179)); t129129; });
(void)({ const Value t129130 = c2_58146; invoke(t129130, NM(74), SITE(87180), nullptr, uint32_t(0)); });
double a2_58159 = (0.3 + ({ double t129131 = (0.22 * std::sin((num(time_58148) * 0.31))); (t129131 * std::sin((num(time_58148) * 0.083))); }));
{ double e_58164 = 0.0;
for (; (e_58164 < 7.0); (e_58164 = (e_58164 + 1.0))) {
{
double u_58165 = ((e_58164 - 3.0) / 3.4); Value q2_58166 = ({ const Value t129133[] = {Value((a2_58159 + (0.6 * ((std::sin(({ double t129134 = (num(time_58148) * 0.5); (t129134 - e_58164); })) > 0.96) ? 1.0 : 0.0))))}; call(G.clamp_24, undefined, t129133, uint32_t(1)); });
(void)({ const Value t129137 = ({ const Value t129135 = K_58143; ({ const Value t129136[] = {listed({Value(150.0), Value(232.0), Value(218.0)}), q2_58166}; invoke(t129135, NM(359), SITE(87181), t129136, uint32_t(2)); }); }); set(c2_58146, NM(49), t129137, SITE(87182)); t129137; });
(void)({ const Value t129138 = c2_58146; ({ const Value t129139[] = {Value((((R3_58157 * u_58165) * 0.8) - 1.2)), Value((((R3_58157 * 0.035) * (1.0 - (u_58165 * u_58165))) - 0.4)), Value(2.4), Value(1.5)}; invoke(t129138, NM(73), SITE(87183), t129139, uint32_t(4)); }); });
if (less(n3_58151, Value(0.1), 1)) {
(void)({ const Value t129140[] = {K_58143, Value(((R3_58157 * u_58165) * 0.8)), Value((R3_58157 * 0.03)), Value(5.0), listed({Value(150.0), Value(232.0), Value(218.0)}), Value(((0.5 * num(q2_58166)) * num(n3_58151)))}; call(G.glow_1567, undefined, t129140, uint32_t(6)); });
}
}
} }
(void)({ const Value t129141 = c2_58146; invoke(t129141, NM(61), SITE(87184), nullptr, uint32_t(0)); });
(void)({ const Value t129142 = P14_58149; ({ const Value t129143[] = {listed({listed({Value(f9312((-52.0), d_58152)), Value(0.0)}), listed({Value(f9312((-34.0), d_58152)), Value(11.0), Value(f9312((-8.0), d_58152)), Value(5.6)}), listed({Value(f9312(12.0, d_58152)), Value(2.2), Value(f9312(34.0, d_58152)), Value(7.4)}), listed({Value(f9312(52.0, d_58152)), Value(9.0), Value(f9312(70.0, d_58152)), Value(0.0)})}), ({ const Value t129144 = K_58143; ({ const Value t129145[] = {dust2_58154}; invoke(t129144, NM(359), SITE(87185), t129145, uint32_t(1)); }); }), Value(false)}; invoke(t129142, NM(596), SITE(87186), t129143, uint32_t(3)); }); });
(void)({ const Value t129146 = P14_58149; ({ const Value t129147[] = {listed({listed({Value(f9312((-52.0), d_58152)), Value(0.0)}), listed({Value(f9312((-34.0), d_58152)), Value(11.0), Value(f9312((-8.0), d_58152)), Value(5.6)}), listed({Value(f9312(12.0, d_58152)), Value(2.2), Value(f9312(34.0, d_58152)), Value(7.4)}), listed({Value(f9312(52.0, d_58152)), Value(9.0), Value(f9312(70.0, d_58152)), Value(0.0)})}), null}; invoke(t129146, NM(596), SITE(87187), t129147, uint32_t(2)); }); });
Value posts3_58160 = Value(array());
{ double e_58167 = (-6.0);
for (; (e_58167 <= 6.0); (e_58167 = (e_58167 + 1.0))) {
(void)({ const Value t129149 = posts3_58160; ({ const Value t129150[] = {listed({listed({Value((e_58167 * 13.0)), Value(0.0)}), listed({Value((e_58167 * 13.0)), Value(1.7)})})}; invoke(t129149, NM(5), SITE(87188), t129150, uint32_t(1)); }); });
} }
(void)({ const Value t129151 = P14_58149; ({ const Value t129152[] = {posts3_58160, ({ const Value t129153[] = {listed({Value(224.0), Value(150.0), Value(60.0)})}; call(mat5_58150, undefined, t129153, uint32_t(1)); }), Value(1.4)}; invoke(t129151, NM(372), SITE(87189), t129152, uint32_t(3)); }); });
(void)({ const Value t129154 = P14_58149; ({ const Value t129155[] = {listed({listed({listed({Value((-78.0)), Value(1.5)}), listed({Value(78.0), Value(1.5)})})}), ({ const Value t129156[] = {listed({Value(236.0), Value(190.0), Value(70.0)})}; call(mat5_58150, undefined, t129156, uint32_t(1)); }), Value(0.9)}; invoke(t129154, NM(372), SITE(87190), t129155, uint32_t(3)); }); });
for (Walk t129157(listed({Value((-58.0)), Value(22.0), Value(64.0)})); t129157.next();) { Value X_58168 = t129157.now();
{
(void)({ const Value t129158 = P14_58149; ({ const Value t129159[] = {listed({listed({listed({X_58168, Value(0.0)}), listed({X_58168, Value(10.0)})})}), null, Value(1.1)}; invoke(t129158, NM(372), SITE(87191), t129159, uint32_t(3)); }); });
(void)({ const Value t129160 = P14_58149; ({ const Value t129161[] = {Value((num(X_58168) - 1.4)), Value(9.4), Value(2.8), Value(1.2), ({ const Value t129162[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(mat5_58150, undefined, t129162, uint32_t(1)); })}; invoke(t129160, NM(259), SITE(87192), t129161, uint32_t(5)); }); });
if (less(n3_58151, Value(0.02), 1)) {
{
(void)({ const Value t129163[] = {K_58143, ({ const Value t129164 = P14_58149; ({ const Value t129165[] = {X_58168}; invoke(t129164, NM(300), SITE(87193), t129165, uint32_t(1)); }); }), ({ const Value t129166 = P14_58149; ({ const Value t129167[] = {Value(10.0)}; invoke(t129166, NM(367), SITE(87194), t129167, uint32_t(1)); }); }), Value((13.0 * num(get(P14_58149, NM(361), SITE(87195))))), G.COOL2_1803, Value((0.8 * num(n3_58151)))}; call(G.glow_1567, undefined, t129163, uint32_t(6)); });
(void)({ const Value t129170 = ({ const Value t129168 = K_58143; ({ const Value t129169[] = {G.COOL2_1803, Value((0.1 * num(n3_58151)))}; invoke(t129168, NM(359), SITE(87196), t129169, uint32_t(2)); }); }); set(c2_58146, NM(49), t129170, SITE(87197)); t129170; });
(void)({ const Value t129171 = c2_58146; invoke(t129171, NM(148), SITE(87198), nullptr, uint32_t(0)); });
(void)({ const Value t129172 = c2_58146; ({ const Value t129173[] = {({ const Value t129174 = P14_58149; ({ const Value t129175[] = {X_58168}; invoke(t129174, NM(300), SITE(87199), t129175, uint32_t(1)); }); }), ({ const Value t129176 = P14_58149; ({ const Value t129177[] = {Value(10.0)}; invoke(t129176, NM(367), SITE(87200), t129177, uint32_t(1)); }); })}; invoke(t129172, NM(149), SITE(87201), t129173, uint32_t(2)); }); });
(void)({ const Value t129178 = c2_58146; ({ const Value t129179[] = {({ const Value t129180 = P14_58149; ({ const Value t129181[] = {Value(((num(X_58168) * 0.4) - 18.0))}; invoke(t129180, NM(300), SITE(87202), t129181, uint32_t(1)); }); }), ({ const Value t129182 = P14_58149; ({ const Value t129183[] = {Value(0.0)}; invoke(t129182, NM(367), SITE(87203), t129183, uint32_t(1)); }); })}; invoke(t129178, NM(62), SITE(87204), t129179, uint32_t(2)); }); });
(void)({ const Value t129184 = c2_58146; ({ const Value t129185[] = {({ const Value t129186 = P14_58149; ({ const Value t129187[] = {Value(((num(X_58168) * 0.4) + 16.0))}; invoke(t129186, NM(300), SITE(87205), t129187, uint32_t(1)); }); }), ({ const Value t129188 = P14_58149; ({ const Value t129189[] = {Value(0.0)}; invoke(t129188, NM(367), SITE(87206), t129189, uint32_t(1)); }); })}; invoke(t129184, NM(62), SITE(87207), t129185, uint32_t(2)); }); });
(void)({ const Value t129190 = c2_58146; invoke(t129190, NM(74), SITE(87208), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t129191 = P14_58149; ({ const Value t129192[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-91.0)), Value(6.0), Value((-84.0)), Value(6.0)}), listed({Value((-77.0)), Value(6.0), Value((-76.0)), Value(0.0)})}), ({ const Value t129193[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_58150, undefined, t129193, uint32_t(1)); })}; invoke(t129191, NM(596), SITE(87209), t129192, uint32_t(2)); }); });
(void)({ const Value t129194 = P14_58149; ({ const Value t129195[] = {Value((-86.0)), Value(0.0), Value(3.4), Value(3.0), ({ const Value t129196 = K_58143; ({ const Value t129197[] = {({ const Value t129198 = K_58143; ({ const Value t129199[] = {({ const Value t129200 = mat5_58150; ({ const Value t129201[] = {listed({Value(80.0), Value(88.0), Value(96.0)})}; invoke(t129200, NM(1574), SITE(87210), t129201, uint32_t(1)); }); }), G.WARM9_1802, Value((0.9 * num(n3_58151)))}; invoke(t129198, NM(360), SITE(87211), t129199, uint32_t(3)); }); })}; invoke(t129196, NM(359), SITE(87212), t129197, uint32_t(1)); }); })}; invoke(t129194, NM(259), SITE(87213), t129195, uint32_t(5)); }); });
for (Walk t129202(listed({listed({Value((-40.0)), TX(1921)}), listed({Value(44.0), TX(1921)}), listed({Value(84.0), TX(1929)})})); t129202.next();) { const Value t129203 = listOf(t129202.now()); Value X_58169 = element(t129203, 0.0); Value k_58170 = element(t129203, 1.0);
(void)({ const Value t129204 = K_58143; ({ const Value t129205[] = {made(SHAPE(457), {k_58170, add(Value(Jmod(num(get(i_58144, NM(296), SITE(87214))), 90.0)), X_58169), add(get(i_58144, NM(283), SITE(87215)), X_58169), Value((less(X_58169, Value(0.0), 0) ? 1.0 : (-1.0))), Value(0.0), Value(6.0), TX(6633), Value(0.0), Value(1.0)}), Value((num(get(i_58144, NM(298), SITE(87216))) - 6.0)), Value(function(w9313, "", 1, {K_58143, i_58144}, 2))}; invoke(t129204, NM(1450), SITE(87217), t129205, uint32_t(3)); }); });
}
{ double e_58172 = 0.0;
for (; (e_58172 < 6.0); (e_58172 = (e_58172 + 1.0))) {
(void)({ const Value t129207[] = {K_58143, Value(({ double t129210 = ({ double t129208 = (num(get(i_58144, NM(283), SITE(87218))) - 22.0); (t129208 + (e_58172 * 9.4)); }); (t129210 + (1.5 * std::sin(({ double t129209 = (num(time_58148) * 0.1); (t129209 + e_58172); })))); })), Value((num(get(i_58144, NM(298), SITE(87219))) - 9.0)), made(SHAPE(1529), {Value((truthy(double(i32(e_58172) & i32(1.0))) ? (-1.0) : 1.0)), ((e_58172 == 2.0) ? TX(640) : ({ 0.0; undefined; })), element(G.HUE_2001, 2.0)})}; call(G.standing_1938, undefined, t129207, uint32_t(4)); });
} }
return undefined;
}
// glass 65349
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value K_58330 = c[0]; Value i_58331 = c[1]; Value B8_58332 = c[2]; Value T4_58333 = c[3]; Value P14_58334 = c[4]; Value mat5_58335 = c[5]; 
const Value t129710 = K_58330; needObject(t129710); Value L2_58336 = get(t129710, NM(97), SITE(87508)); Value c2_58337 = get(t129710, NM(127), SITE(87509)); Value sd_58338 = ({ const Value t129711 = get(i_58331, NM(296), SITE(87510)); truthy(t129711) ? t129711 : Value(1.0); }); Value WOOD5_58339 = listed({Value(186.0), Value(144.0), Value(96.0)});
for (Walk t129712(listed({listed({Value(((-6.4) + (2.0 * num(({ const Value t129714[] = {sd_58338, Value(1.0)}; call(G.hash_28, undefined, t129714, uint32_t(2)); }))))), Value(9.6), Value(2.1)}), listed({Value((6.2 - (2.0 * num(({ const Value t129715[] = {sd_58338, Value(2.0)}; call(G.hash_28, undefined, t129715, uint32_t(2)); }))))), Value(8.6), Value(1.7)})})); t129712.next();) { const Value t129713 = listOf(t129712.now()); Value x_58340 = element(t129713, 0.0); Value h4_58341 = element(t129713, 1.0); Value r_58342 = element(t129713, 2.0);
{
(void)({ const Value t129716 = P14_58334; ({ const Value t129717[] = {listed({listed({listed({x_58340, Value(4.8)}), listed({add(x_58340, Value(0.1)), Value((num(h4_58341) - num(r_58342)))})}), listed({listed({x_58340, Value(6.0)}), listed({Value((num(x_58340) - (num(r_58342) * 0.5))), Value((num(h4_58341) - (num(r_58342) * 0.7)))})}), listed({listed({x_58340, Value(6.3)}), listed({add(x_58340, Value((num(r_58342) * 0.5))), Value((num(h4_58341) - (num(r_58342) * 0.5)))})})}), ({ const Value t129718[] = {listed({Value(112.0), Value(88.0), Value(64.0)})}; call(mat5_58335, undefined, t129718, uint32_t(1)); }), Value((0.16 * num(get(P14_58334, NM(361), SITE(87511)))))}; invoke(t129716, NM(372), SITE(87512), t129717, uint32_t(3)); }); });
{ double e_58343 = 0.0;
for (; (e_58343 < 3.0); (e_58343 = (e_58343 + 1.0))) {
{
(void)({ const Value t129720 = c2_58337; invoke(t129720, NM(148), SITE(87513), nullptr, uint32_t(0)); });
{ double q2_58344 = 0.0;
for (; (q2_58344 < 6.0); (q2_58344 = (q2_58344 + 1.0))) {
{
double a2_58345 = ({ double t129722 = (q2_58344 * 1.05); (t129722 + e_58343); }); double R3_58346 = (num(r_58342) * (0.42 + (0.16 * num(({ const Value t129723[] = {sd_58338, Value(q2_58344), Value(e_58343)}; call(G.hash_28, undefined, t129723, uint32_t(3)); }))))); Value u_58347 = add(x_58340, Value(((std::cos(a2_58345) * num(r_58342)) * 0.72))); double v_58348 = ({ double t129724 = (num(h4_58341) - 0.3); (t129724 + ((std::sin(a2_58345) * num(r_58342)) * 0.5)); });
(void)({ const Value t129725 = c2_58337; ({ const Value t129726[] = {({ Value t129729 = ({ const Value t129727 = P14_58334; ({ const Value t129728[] = {u_58347}; invoke(t129727, NM(300), SITE(87514), t129728, uint32_t(1)); }); }); add(t129729, Value((R3_58346 * num(get(P14_58334, NM(361), SITE(87515)))))); }), ({ const Value t129730 = P14_58334; ({ const Value t129731[] = {Value(v_58348)}; invoke(t129730, NM(367), SITE(87516), t129731, uint32_t(1)); }); })}; invoke(t129725, NM(149), SITE(87517), t129726, uint32_t(2)); }); });
(void)({ const Value t129732 = c2_58337; ({ const Value t129733[] = {({ const Value t129734 = P14_58334; ({ const Value t129735[] = {u_58347}; invoke(t129734, NM(300), SITE(87518), t129735, uint32_t(1)); }); }), ({ const Value t129736 = P14_58334; ({ const Value t129737[] = {Value(v_58348)}; invoke(t129736, NM(367), SITE(87519), t129737, uint32_t(1)); }); }), Value((R3_58346 * num(get(P14_58334, NM(361), SITE(87520))))), Value(0.0), Value(G.TAU41_1947)}; invoke(t129732, NM(162), SITE(87521), t129733, uint32_t(5)); }); });
}
} }
(void)({ const Value t129740 = ({ const Value t129738[] = {({ Value t129739 = G.LEAF2_1955; element(t129739, e_58343); })}; call(mat5_58335, undefined, t129738, uint32_t(1)); }); set(c2_58337, NM(49), t129740, SITE(87522)); t129740; });
(void)({ const Value t129741 = c2_58337; invoke(t129741, NM(74), SITE(87523), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t129742[] = {K_58330, P14_58334, Value((-10.4)), Value(10.6), Value(4.75), Value(0.8), sd_58338, mat5_58335, Value(34.0)}; call(G.leaves_1962, undefined, t129742, uint32_t(9)); });
(void)({ const Value t129743 = P14_58334; ({ const Value t129744[] = {Value((-9.7)), Value(0.0), Value(19.6), Value(4.5), ({ const Value t129745[] = {listed({Value(206.0), Value(204.0), Value(190.0)})}; call(mat5_58335, undefined, t129745, uint32_t(1)); })}; invoke(t129743, NM(259), SITE(87524), t129744, uint32_t(5)); }); });
(void)({ const Value t129746 = T4_58333; ({ const Value t129747[] = {B8_58332}; invoke(t129746, NM(534), SITE(87525), t129747, uint32_t(1)); }); });
(void)({ const Value t129748 = P14_58334; ({ const Value t129749[] = {Value((-10.6)), Value(4.2), Value(21.4), Value(0.6), ({ const Value t129750[] = {WOOD5_58339}; call(mat5_58335, undefined, t129750, uint32_t(1)); })}; invoke(t129748, NM(259), SITE(87526), t129749, uint32_t(5)); }); });
(void)({ const Value t129751 = P14_58334; ({ const Value t129752[] = {listed({listed({listed({Value((-10.6)), Value(4.5)}), listed({Value(10.8), Value(4.5)})})}), null, Value(0.5)}; invoke(t129751, NM(372), SITE(87527), t129752, uint32_t(3)); }); });
for (Walk t129753(listed({Value((-9.6)), Value((-0.55)), Value(2.2), Value(9.5)})); t129753.next();) { Value x_58349 = t129753.now();
(void)({ const Value t129754 = P14_58334; ({ const Value t129755[] = {Value((num(x_58349) - 0.14)), Value(0.0), Value(0.28), Value(4.2), ({ const Value t129756[] = {({ const Value t129757 = WOOD5_58339; ({ const Value t129758[] = {Value(function(w9337, "", 1, {}, 2))}; invoke(t129757, NM(41), SITE(87528), t129758, uint32_t(1)); }); })}; call(mat5_58335, undefined, t129756, uint32_t(1)); })}; invoke(t129754, NM(259), SITE(87529), t129755, uint32_t(5)); }); });
}
{ double e_58351 = 0.0;
for (; (e_58351 < 7.0); (e_58351 = (e_58351 + 1.0))) {
(void)({ const Value t129760[] = {K_58330, P14_58334, ({ double t129762 = ((-10.2) + (e_58351 * 3.4)); add(Value(t129762), ({ const Value t129761[] = {sd_58338, Value(e_58351), Value(6.0)}; call(G.hash_28, undefined, t129761, uint32_t(3)); })); }), Value(4.7), Value((0.4 + (1.0 * num(({ const Value t129763[] = {sd_58338, Value(e_58351), Value(7.0)}; call(G.hash_28, undefined, t129763, uint32_t(3)); }))))), add(sd_58338, Value(e_58351)), mat5_58335}; call(G.vine_1963, undefined, t129760, uint32_t(7)); });
} }
(void)({ const Value t129764 = P14_58334; ({ const Value t129765[] = {Value((-7.4)), Value(3.45), Value(6.2), Value(0.68), ({ const Value t129766[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_58335, undefined, t129766, uint32_t(1)); })}; invoke(t129764, NM(259), SITE(87530), t129765, uint32_t(5)); }); });
(void)({ const Value t129767[] = {K_58330, P14_58334, ({ const Value t129768[] = {i_58331, get(G.NAMES4_1959, NM(392), SITE(87531))}; call(G.pickOf2_1958, undefined, t129768, uint32_t(2)); }), Value((-4.3)), Value(3.56), Value(0.56), ({ const Value t129769[] = {i_58331, listed({G.MINT_1952, G.AMBER2_1951, G.CYAN_1950}), Value(2.0)}; call(G.pickOf2_1958, undefined, t129769, uint32_t(3)); })}; call(G.neonText_1569, undefined, t129767, uint32_t(7)); });
(void)({ const Value t129770 = P14_58334; ({ const Value t129771[] = {Value(3.6), Value(3.45), Value(4.6), Value(0.68), ({ const Value t129772[] = {listed({Value(58.0), Value(72.0), Value(66.0)})}; call(mat5_58335, undefined, t129772, uint32_t(1)); })}; invoke(t129770, NM(259), SITE(87532), t129771, uint32_t(5)); }); });
(void)({ const Value t129773[] = {K_58330, P14_58334, TX(6642), Value(5.9), Value(3.6), Value(0.42), G.WARM10_1948}; call(G.neonText_1569, undefined, t129773, uint32_t(7)); });
{ double e_58352 = 0.0;
for (; (e_58352 < 8.0); (e_58352 = (e_58352 + 1.0))) {
(void)({ const Value t129775 = P14_58334; ({ const Value t129776[] = {listed({listed({Value((10.4 + (e_58352 * 0.75))), Value(3.5)}), listed({Value((11.15 + (e_58352 * 0.75))), Value(3.5)}), listed({Value((11.25 + (e_58352 * 0.8))), Value(2.7)}), listed({Value((10.45 + (e_58352 * 0.8))), Value(2.7)})}), ({ const Value t129777[] = {(truthy(double(i32(e_58352) & i32(1.0))) ? listed({Value(236.0), Value(230.0), Value(216.0)}) : get(T4_58333, NM(842), SITE(87533)))}; call(mat5_58335, undefined, t129777, uint32_t(1)); })}; invoke(t129775, NM(129), SITE(87534), t129776, uint32_t(2)); }); });
} }
for (Walk t129778(listed({Value(10.5), Value(16.3)})); t129778.next();) { Value x_58353 = t129778.now();
(void)({ const Value t129779 = P14_58334; ({ const Value t129780[] = {x_58353, Value(0.0), Value(0.12), Value(3.5), ({ const Value t129781[] = {WOOD5_58339}; call(mat5_58335, undefined, t129781, uint32_t(1)); })}; invoke(t129779, NM(259), SITE(87535), t129780, uint32_t(5)); }); });
}
(void)({ const Value t129782 = P14_58334; ({ const Value t129783[] = {Value(11.4), Value(0.7), Value(1.3), Value(0.08), ({ const Value t129784[] = {WOOD5_58339}; call(mat5_58335, undefined, t129784, uint32_t(1)); })}; invoke(t129782, NM(259), SITE(87536), t129783, uint32_t(5)); }); });
(void)({ const Value t129785 = P14_58334; ({ const Value t129786[] = {Value(12.0), Value(0.0), Value(0.1), Value(0.7), ({ const Value t129787[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_58335, undefined, t129787, uint32_t(1)); })}; invoke(t129785, NM(259), SITE(87537), t129786, uint32_t(5)); }); });
(void)({ const Value t129788 = P14_58334; ({ const Value t129789[] = {Value(14.0), Value(0.7), Value(1.3), Value(0.08), ({ const Value t129790[] = {WOOD5_58339}; call(mat5_58335, undefined, t129790, uint32_t(1)); })}; invoke(t129788, NM(259), SITE(87538), t129789, uint32_t(5)); }); });
(void)({ const Value t129791 = P14_58334; ({ const Value t129792[] = {Value(14.6), Value(0.0), Value(0.1), Value(0.7), ({ const Value t129793[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; call(mat5_58335, undefined, t129793, uint32_t(1)); })}; invoke(t129791, NM(259), SITE(87539), t129792, uint32_t(5)); }); });
(void)({ const Value t129794[] = {K_58330, P14_58334, Value((-17.0)), Value((-10.6)), Value(0.0), Value(0.75), add(sd_58338, Value(3.0)), mat5_58335, Value(14.0)}; call(G.leaves_1962, undefined, t129794, uint32_t(9)); });
{
double x_58354 = (-13.6);
(void)({ const Value t129795 = P14_58334; ({ const Value t129796[] = {Value((x_58354 - 1.6)), Value(0.0), Value(3.2), Value(0.55), ({ const Value t129797[] = {listed({Value(190.0), Value(184.0), Value(170.0)})}; call(mat5_58335, undefined, t129797, uint32_t(1)); })}; invoke(t129795, NM(259), SITE(87540), t129796, uint32_t(5)); }); });
(void)({ const Value t129800 = ({ const Value t129798 = K_58330; ({ const Value t129799[] = {listed({Value(214.0), Value(234.0), Value(240.0)}), Value(0.7)}; invoke(t129798, NM(359), SITE(87541), t129799, uint32_t(2)); }); }); set(c2_58337, NM(146), t129800, SITE(87542)); t129800; });
(void)({ const double t129801 = Jmax(1.0, (0.05 * num(get(P14_58334, NM(361), SITE(87543))))); set(c2_58337, NM(147), Value(t129801), SITE(87544)); t129801; });
(void)({ const Value t129802 = c2_58337; invoke(t129802, NM(148), SITE(87545), nullptr, uint32_t(0)); });
for (Walk t129803(listed({Value((-1.0)), Value(1.0)})); t129803.next();) { Value s2_58355 = t129803.now();
for (Walk t129804(listed({Value(0.5), Value(1.1)})); t129804.next();) { Value w_58356 = t129804.now();
{
(void)({ const Value t129805 = c2_58337; ({ const Value t129806[] = {({ const Value t129807 = P14_58334; ({ const Value t129808[] = {Value(x_58354)}; invoke(t129807, NM(300), SITE(87546), t129808, uint32_t(1)); }); }), ({ const Value t129809 = P14_58334; ({ const Value t129810[] = {Value(1.9)}; invoke(t129809, NM(367), SITE(87547), t129810, uint32_t(1)); }); })}; invoke(t129805, NM(149), SITE(87548), t129806, uint32_t(2)); }); });
(void)({ const Value t129811 = c2_58337; ({ const Value t129812[] = {({ const Value t129813 = P14_58334; ({ const Value t129814[] = {Value((x_58354 + ((num(s2_58355) * num(w_58356)) * 0.6)))}; invoke(t129813, NM(300), SITE(87549), t129814, uint32_t(1)); }); }), ({ const Value t129815 = P14_58334; ({ const Value t129816[] = {Value((3.1 + (0.06 * std::sin(num(add(Value((num(get(K_58330, NM(90), SITE(87550))) * 5.0)), w_58356))))))}; invoke(t129815, NM(367), SITE(87551), t129816, uint32_t(1)); }); }), ({ const Value t129817 = P14_58334; ({ const Value t129818[] = {Value((x_58354 + (num(s2_58355) * num(w_58356))))}; invoke(t129817, NM(300), SITE(87552), t129818, uint32_t(1)); }); }), ({ const Value t129819 = P14_58334; ({ const Value t129820[] = {Value(0.6)}; invoke(t129819, NM(367), SITE(87553), t129820, uint32_t(1)); }); })}; invoke(t129811, NM(157), SITE(87554), t129812, uint32_t(4)); }); });
}
}
}
(void)({ const Value t129821 = c2_58337; invoke(t129821, NM(150), SITE(87555), nullptr, uint32_t(0)); });
}
(void)({ const Value t129822[] = {K_58330, P14_58334, listed({listed({Value((-9.4)), Value(4.0)}), listed({Value((-6.0)), Value(4.0)}), listed({Value((-1.0)), Value(4.0)}), listed({Value(3.0), Value(4.0)}), listed({Value(9.3), Value(4.0)}), listed({Value(11.0), Value(3.3)}), listed({Value(13.4), Value(3.3)}), listed({Value(15.8), Value(3.3)})}), G.WARM10_1948, Value(1.0), Value(1.5)}; call(G.lampRow_1616, undefined, t129822, uint32_t(6)); });
return undefined;
}
// function 65672
Value w9360(const Call& c) { (void)c;   const Value s2_58480 = c.fn->held_()[0];  Value q2_58483 = c[0]; 
return Value((less(s2_58480, Value((num(get(q2_58483, NM(80), SITE(87728))) - 210.0)), 1) && less(s2_58480, add(get(q2_58483, NM(343), SITE(87729)), Value(300.0)), 0)));
}
// either 65699
Value w9364(const Call& c) { (void)c;     Value K_58490 = c[0]; Value k_58491 = c[1]; 
return ({ const Value t130123 = element(({ Value t130121 = get(K_58490, NM(487), SITE(87744)); element(t130121, get(K_58490, NM(488), SITE(87745))); }), k_58491); truthy(t130123) ? t130123 : element(({ Value t130122 = get(K_58490, NM(487), SITE(87746)); element(t130122, get(K_58490, NM(490), SITE(87747))); }), k_58491); });
}
// function 65706
Value w9367(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58497 = c.fn->held_()[0];  Value v_58498 = c[0]; 
return ({ const Value t130124 = K_58497; ({ const Value t130125[] = {({ const Value t130126 = K_58497; ({ const Value t130127[] = {({ const Value t130128 = get(K_58497, NM(97), SITE(87748)); ({ const Value t130129[] = {({ const Value t130130[] = {v_58498}; call(G.hx6_1999, undefined, t130130, uint32_t(1)); })}; invoke(t130128, NM(393), SITE(87749), t130129, uint32_t(1)); }); }), get(get(K_58497, NM(97), SITE(87750)), NM(287), SITE(87751)), Value((0.22 * num(get(get(K_58497, NM(97), SITE(87752)), NM(79), SITE(87753)))))}; invoke(t130126, NM(360), SITE(87754), t130127, uint32_t(3)); }); })}; invoke(t130124, NM(359), SITE(87755), t130125, uint32_t(1)); }); });
}
// plain 67452
Value w9504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_59154 = c[0]; 
if (truthy(get(t_59154, NM(1356), SITE(88718)))) {
return t_59154;
}
Value q2_59155 = ({ const Value t131732 = ({ const Value t131731 = self; Value t131730 = get(t131731, NM(165), SITE(88719)); if (!truthy(t131730)) { t131730 = construct(global(NM(2821), SITE(88721)), nullptr, uint32_t(0)); set(t131731, NM(165), t131730, SITE(88720)); } t131730; }); ({ const Value t131733[] = {t_59154}; invoke(t131732, NM(325), SITE(88722), t131733, uint32_t(1)); }); });
if (!truthy(q2_59155)) {
(void)({ const Value t131734 = get(self, NM(165), SITE(88723)); ({ const Value t131735[] = {t_59154, (q2_59155 = ({ const Value t131736 = global(NM(2), SITE(88724)); ({ const Value t131737[] = {({ const Value t131738 = global(NM(2), SITE(88725)); ({ const Value t131739[] = {t_59154}; invoke(t131738, NM(1462), SITE(88726), t131739, uint32_t(1)); }); }), made(SHAPE(1556), {Value(array()), Value(Jmod(Jround(num(get(t_59154, NM(283), SITE(88727)))), 3.0))})}; invoke(t131736, NM(542), SITE(88728), t131737, uint32_t(2)); }); }))}; invoke(t131734, NM(328), SITE(88729), t131735, uint32_t(2)); }); });
}
return q2_59155;
}
// function 67529
Value w9521(const Call& c) { (void)c;     Value v_59255 = c[0]; Value i_59256 = c[1]; Value q2_59257 = c[2]; 
return Value((!truthy(i_59256) || ((num(v_59255) - num(element(q2_59257, (num(i_59256) - 1.0)))) > 0.2)));
}
// bore 67580
Value w9531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_59122 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_59295 = c[0]; Value t_59296 = c[1]; Value a2_59297 = c[2]; Value b_59298 = c[3]; 
if (((num(b_59298) - num(a2_59297)) < 0.3)) {
return undefined;
}
const Value t131923 = k_59295; needObject(t131923); Value L2_59299 = get(t131923, NM(97), SITE(88887)); Value F6_59300 = get(t131923, NM(407), SITE(88888)); Value pt_59301 = get(t131923, NM(2825), SITE(88889)); Value band5_59302 = get(t131923, NM(671), SITE(88890)); Value line8_59303 = get(t131923, NM(92), SITE(88891)); Value fine_59304 = get(t131923, NM(810), SITE(88892)); Value out7_59305 = get(t131923, NM(901), SITE(88893)); Value col_59306 = listed({Value(62.0), Value(64.0), Value(71.0)}); Value tone3_59307 = ({ Value t131925 = G.TONE_2063; element(t131925, ({ const Value t131924 = get(t_59296, NM(1066), SITE(88894)); truthy(t131924) ? t131924 : Value(0.0); })); }); Value l_59308 = ({ const Value t131926[] = {a2_59297, b_59298, Value((truthy(fine_59304) ? 6.0 : 24.0))}; call(line8_59303, undefined, t131926, uint32_t(3)); }); Value P14_59310 = get(_Moon_59122->v, NM(2830), SITE(88895));
{ Box* j_59313 = box(Value(0.0));
for (bool t131927 = false;; t131927 = true) { if (t131927) { j_59313 = box(j_59313->v); (j_59313->v = Value((num(j_59313->v) + 1.0)));
 } if (!less(j_59313->v, Value(5.0), 0)) break;
{
Value sh2_59314 = ({ Value t131928 = listed({Value(0.95), Value(0.8), Value(0.52), Value(0.8), Value(0.95)}); element(t131928, j_59313->v); });
(void)({ const Value t131929[] = {l_59308, Value(function(w9533, "", 1, {P14_59310, Value(reinterpret_cast<uint64_t>(j_59313), 0)}, 2)), Value(function(w9534, "", 1, {P14_59310, Value(reinterpret_cast<uint64_t>(j_59313), 0)}, 2)), Value(function(w9535, "", 1, {P14_59310, Value(reinterpret_cast<uint64_t>(j_59313), 0)}, 2)), Value(function(w9536, "", 1, {P14_59310, Value(reinterpret_cast<uint64_t>(j_59313), 0)}, 2)), Value(function(w9537, "", 1, {col_59306, sh2_59314, fine_59304}, 2)), Value(18.0)}; call(band5_59302, undefined, t131929, uint32_t(7)); });
}
} }
(void)({ const Value t131930[] = {l_59308, Value(function(w9538, "", 1, {}, 2)), Value(0.2), Value((-8.3)), Value(0.2), Value(function(w9539, "", 1, {fine_59304}, 2)), Value(18.0)}; call(band5_59302, undefined, t131930, uint32_t(7)); });
(void)({ const Value t131931[] = {l_59308, Value(function(w9540, "", 1, {}, 2)), Value(0.0), Value(function(w9541, "", 1, {}, 2)), Value(0.2), Value(function(w9542, "", 1, {fine_59304}, 2)), Value(18.0)}; call(band5_59302, undefined, t131931, uint32_t(7)); });
(void)({ const Value t131932[] = {l_59308, Value(function(w9543, "", 1, {}, 2)), Value(0.0), Value(function(w9544, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_59302, undefined, t131932, uint32_t(7)); });
(void)({ const Value t131933[] = {l_59308, Value(function(w9545, "", 1, {}, 2)), Value(0.0), Value(function(w9546, "", 1, {}, 2)), Value(0.0), listed({Value(36.0), Value(36.0), Value(38.0)}), Value(18.0)}; call(band5_59302, undefined, t131933, uint32_t(7)); });
(void)({ const Value t131934[] = {l_59308, Value(function(w9547, "", 1, {}, 2)), Value(0.0), Value(function(w9548, "", 1, {}, 2)), Value(0.2), Value(function(w9549, "", 1, {fine_59304}, 2)), Value(18.0)}; call(band5_59302, undefined, t131934, uint32_t(7)); });
(void)({ const Value t131935[] = {l_59308, Value(function(w9550, "", 1, {}, 2)), Value(0.2), Value(function(w9551, "", 1, {}, 2)), Value(0.2), Value(function(w9552, "", 1, {fine_59304}, 2)), Value(18.0)}; call(band5_59302, undefined, t131935, uint32_t(7)); });
if (!truthy(fine_59304)) {
{
(void)({ const Value t131936[] = {l_59308, Value((-4.4)), Value(6.06), Value((-3.0)), Value(6.06), ({ const Value t131937[] = {tone3_59307, Value(0.8)}; call(G.dim3_2061, undefined, t131937, uint32_t(2)); }), Value(2.0)}; call(band5_59302, undefined, t131936, uint32_t(7)); });
return undefined;
}
}
for (Walk t131938(listed({listed({Value(1.1), Value(0.8)}), listed({Value(4.5), Value(0.6)})})); t131938.next();) { const Value t131939 = listOf(t131938.now()); Value h4_59335 = element(t131939, 0.0); Value q2_59336 = element(t131939, 1.0);
{
(void)({ const Value t131940[] = {l_59308, Value((-8.26)), h4_59335, Value((-8.26)), add(h4_59335, Value(0.1)), ({ const Value t131941[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_59336}; call(G.dim3_2061, undefined, t131941, uint32_t(2)); }), Value(18.0)}; call(band5_59302, undefined, t131940, uint32_t(7)); });
(void)({ const Value t131942[] = {l_59308, Value(function(w9553, "", 1, {}, 2)), h4_59335, Value(function(w9554, "", 1, {}, 2)), add(h4_59335, Value(0.1)), ({ const Value t131943[] = {listed({Value(140.0), Value(142.0), Value(144.0)}), q2_59336}; call(G.dim3_2061, undefined, t131943, uint32_t(2)); }), Value(18.0)}; call(band5_59302, undefined, t131942, uint32_t(7)); });
}
}
(void)({ const Value t131944[] = {l_59308, Value((-8.05)), Value(5.0), Value((-8.05)), Value(5.22), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(18.0)}; call(band5_59302, undefined, t131944, uint32_t(7)); });
(void)({ const Value t131945[] = {l_59308, Value((-7.95)), Value(5.3), Value((-7.95)), Value(5.42), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(18.0)}; call(band5_59302, undefined, t131945, uint32_t(7)); });
{ double s2_59339 = (std::ceil((num(a2_59297) / 12.0)) * 12.0);
for (; ({ double t131947 = s2_59339; (t131947 < (num(b_59298) - 0.7)); }); (void)(s2_59339 = (s2_59339 + 12.0))) {
{
Value f3_59340 = ({ const Value t131948[] = {Value(s2_59339)}; call(F6_59300, undefined, t131948, uint32_t(1)); }); Value g_59341 = ({ const Value t131949[] = {Value((s2_59339 + 0.5))}; call(F6_59300, undefined, t131949, uint32_t(1)); }); Value A3_59342 = ({ const Value t131951 = ({ const Value t131950[] = {f3_59340}; call(P14_59310, undefined, t131950, uint32_t(1)); }); ({ const Value t131952[] = {Value(function(w9555, "", 2, {}, 2))}; invoke(t131951, NM(41), SITE(88896), t131952, uint32_t(1)); }); }); Value q2_59343 = f9532(f3_59340, ({ const Value t131953[] = {({ const Value t131954[] = {listed({Value(62.0), Value(64.0), Value(70.0)}), tone3_59307, Value(0.22)}; call(G.mixc5_2060, undefined, t131954, uint32_t(3)); }), Value(0.9)}; call(G.dim3_2061, undefined, t131953, uint32_t(2)); }), fine_59304);
{ double j_59349 = 0.0;
for (; (j_59349 < 5.0); (j_59349 = (j_59349 + 1.0))) {
{
(void)({ const Value t131956 = L2_59299; ({ const Value t131957[] = {({ Arr* t131958 = array(2); t131958->push(f3_59340); spread(t131958, element(A3_59342, j_59349)); const Value t131958r = call(pt_59301, undefined, t131958->a, uint32_t(t131958->n)); keep(t131958); t131958r; }), ({ Arr* t131959 = array(2); t131959->push(g_59341); spread(t131959, element(A3_59342, j_59349)); const Value t131959r = call(pt_59301, undefined, t131959->a, uint32_t(t131959->n)); keep(t131959); t131959r; }), ({ Arr* t131960 = array(2); t131960->push(g_59341); spread(t131960, element(A3_59342, (j_59349 + 1.0))); const Value t131960r = call(pt_59301, undefined, t131960->a, uint32_t(t131960->n)); keep(t131960); t131960r; }), ({ Arr* t131961 = array(2); t131961->push(f3_59340); spread(t131961, element(A3_59342, (j_59349 + 1.0))); const Value t131961r = call(pt_59301, undefined, t131961->a, uint32_t(t131961->n)); keep(t131961); t131961r; }), q2_59343, Value(18.0)}; invoke(t131956, NM(1481), SITE(88897), t131957, uint32_t(6)); }); });
(void)({ const Value t131962 = L2_59299; ({ const Value t131963[] = {({ Arr* t131964 = array(2); t131964->push(f3_59340); spread(t131964, ({ Value t131966 = ({ const Value t131965[] = {f3_59340}; call(P14_59310, undefined, t131965, uint32_t(1)); }); element(t131966, j_59349); })); const Value t131964r = call(pt_59301, undefined, t131964->a, uint32_t(t131964->n)); keep(t131964); t131964r; }), ({ Arr* t131967 = array(2); t131967->push(f3_59340); spread(t131967, element(A3_59342, j_59349)); const Value t131967r = call(pt_59301, undefined, t131967->a, uint32_t(t131967->n)); keep(t131967); t131967r; }), ({ Arr* t131968 = array(2); t131968->push(f3_59340); spread(t131968, element(A3_59342, (j_59349 + 1.0))); const Value t131968r = call(pt_59301, undefined, t131968->a, uint32_t(t131968->n)); keep(t131968); t131968r; }), ({ Arr* t131969 = array(2); t131969->push(f3_59340); spread(t131969, ({ Value t131971 = ({ const Value t131970[] = {f3_59340}; call(P14_59310, undefined, t131970, uint32_t(1)); }); element(t131971, (j_59349 + 1.0)); })); const Value t131969r = call(pt_59301, undefined, t131969->a, uint32_t(t131969->n)); keep(t131969); t131969r; }), ({ const Value t131972[] = {q2_59343, Value(0.7)}; call(G.dim3_2061, undefined, t131972, uint32_t(2)); }), Value(18.0)}; invoke(t131962, NM(1481), SITE(88898), t131963, uint32_t(6)); }); });
}
} }
}
} }
{ double s2_59350 = (std::ceil((num(a2_59297) / 24.0)) * 24.0);
for (; less(Value(s2_59350), b_59298, 0); (void)(s2_59350 = (s2_59350 + 24.0))) {
{
if ((less(Value((s2_59350 + 9.0)), b_59298, 1) || less(Value((s2_59350 - 1.0)), a2_59297, 0))) {
continue;
}
Value f3_59351 = ({ const Value t131974[] = {Value(s2_59350)}; call(F6_59300, undefined, t131974, uint32_t(1)); }); Value g_59352 = ({ const Value t131975[] = {Value((s2_59350 + 9.0))}; call(F6_59300, undefined, t131975, uint32_t(1)); });
(void)({ const Value t131976 = L2_59299; ({ const Value t131977[] = {({ const Value t131978[] = {f3_59351, Value((-4.5)), Value(6.0)}; call(pt_59301, undefined, t131978, uint32_t(3)); }), ({ const Value t131979[] = {f3_59351, Value((-3.0)), Value(6.0)}; call(pt_59301, undefined, t131979, uint32_t(3)); }), ({ const Value t131980[] = {g_59352, Value((-3.0)), Value(6.0)}; call(pt_59301, undefined, t131980, uint32_t(3)); }), ({ const Value t131981[] = {g_59352, Value((-4.5)), Value(6.0)}; call(pt_59301, undefined, t131981, uint32_t(3)); }), ({ const Value t131982[] = {tone3_59307, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.35)}; call(G.mixc5_2060, undefined, t131982, uint32_t(3)); }), Value(2.0)}; invoke(t131976, NM(1481), SITE(88899), t131977, uint32_t(6)); }); });
(void)({ const Value t131983 = L2_59299; ({ const Value t131984[] = {({ const Value t131985[] = {f3_59351, Value((-4.5)), Value(6.0)}; call(pt_59301, undefined, t131985, uint32_t(3)); }), ({ const Value t131986[] = {f3_59351, Value((-3.0)), Value(6.0)}; call(pt_59301, undefined, t131986, uint32_t(3)); }), ({ const Value t131987[] = {f3_59351, Value((-3.0)), Value(6.12)}; call(pt_59301, undefined, t131987, uint32_t(3)); }), ({ const Value t131988[] = {f3_59351, Value((-4.5)), Value(6.12)}; call(pt_59301, undefined, t131988, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(36.0)}), Value(18.0)}; invoke(t131983, NM(1481), SITE(88900), t131984, uint32_t(6)); }); });
(void)({ const Value t131989 = get(out7_59305, NM(384), SITE(88901)); ({ const Value t131990[] = {made(SHAPE(1560), {({ const Value t131991[] = {({ const Value t131992[] = {Value((s2_59350 + 4.0))}; call(F6_59300, undefined, t131992, uint32_t(1)); }), Value((-3.75)), Value(5.9)}; call(pt_59301, undefined, t131991, uint32_t(3)); }), Value(3.0), ({ const Value t131993 = tone3_59307; ({ const Value t131994[] = {Value(function(w9557, "", 1, {}, 2))}; invoke(t131993, NM(41), SITE(88902), t131994, uint32_t(1)); }); }), Value(0.42), Value(1.0)})}; invoke(t131989, NM(5), SITE(88903), t131990, uint32_t(1)); }); });
}
} }
{ double s2_59354 = ((std::ceil(((num(a2_59297) - 6.0) / 96.0)) * 96.0) + 6.0);
for (; less(Value(s2_59354), b_59298, 0); (void)(s2_59354 = (s2_59354 + 96.0))) {
{
if ((less(Value((s2_59354 - 3.0)), a2_59297, 0) || less(Value((s2_59354 + 3.0)), b_59298, 1))) {
continue;
}
Value l2_59355 = listed({Value((s2_59354 - 1.1)), Value((s2_59354 + 1.1))}); Value q2_59356 = listed({Value(70.0), Value(226.0), Value(150.0)});
(void)({ const Value t131996[] = {l2_59355, Value((-8.24)), Value(0.2), Value((-8.24)), Value(2.6), listed({Value(22.0), Value(44.0), Value(36.0)}), Value(18.0)}; call(band5_59302, undefined, t131996, uint32_t(7)); });
(void)({ const Value t131997[] = {listed({Value((s2_59354 - 0.8)), Value((s2_59354 + 0.8))}), Value((-8.2)), Value(2.7), Value((-8.2)), Value(3.1), q2_59356, Value(2.0)}; call(band5_59302, undefined, t131997, uint32_t(7)); });
if (truthy(get(self, NM(75), SITE(88904)))) { (void)({ const Value t131998 = get(out7_59305, NM(384), SITE(88905)); ({ const Value t131999[] = {made(SHAPE(1560), {({ const Value t132000[] = {({ const Value t132001[] = {Value(s2_59354)}; call(F6_59300, undefined, t132001, uint32_t(1)); }), Value((-8.0)), Value(2.6)}; call(pt_59301, undefined, t132000, uint32_t(3)); }), Value(2.6), listed({Value(0.32), Value(0.9), Value(0.6)}), Value(0.42), Value(1.0)})}; invoke(t131998, NM(5), SITE(88906), t131999, uint32_t(1)); }); });
 }
Value f3_59357 = ({ const Value t132002[] = {Value((s2_59354 - 1.1))}; call(F6_59300, undefined, t132002, uint32_t(1)); });
(void)({ const Value t132003 = L2_59299; ({ const Value t132004[] = {({ const Value t132005[] = {f3_59357, Value((-8.3)), Value(2.66)}; call(pt_59301, undefined, t132005, uint32_t(3)); }), ({ const Value t132006[] = {f3_59357, Value((-7.5)), Value(2.66)}; call(pt_59301, undefined, t132006, uint32_t(3)); }), ({ const Value t132007[] = {f3_59357, Value((-7.5)), Value(3.14)}; call(pt_59301, undefined, t132007, uint32_t(3)); }), ({ const Value t132008[] = {f3_59357, Value((-8.3)), Value(3.14)}; call(pt_59301, undefined, t132008, uint32_t(3)); }), q2_59356, Value(2.0)}; invoke(t132003, NM(1481), SITE(88907), t132004, uint32_t(6)); }); });
(void)({ const Value t132009 = get(out7_59305, NM(555), SITE(88908)); ({ const Value t132010[] = {made(SHAPE(1561), {TX(2549), Value(true), ({ const Value t132012 = Value((({ double t132011 = s2_59354; (t132011 - num(get(t_59296, NM(283), SITE(88909)))); }) / 1000.0)); ({ const Value t132013[] = {Value(1.0)}; invoke(t132012, NM(81), SITE(88910), t132013, uint32_t(1)); }); }), Value(s2_59354), Value(1.0)})}; invoke(t132009, NM(5), SITE(88911), t132010, uint32_t(1)); }); });
}
} }
return undefined;
}
// cross3 67839
Value f9607(Value p_59685, Value q2_59686) { 
return listed({Value(({ double t132564 = ({ Value t132562 = element(p_59685, 1.0); (num(t132562) * num(element(q2_59686, 2.0))); }); (t132564 - ({ Value t132563 = element(p_59685, 2.0); (num(t132563) * num(element(q2_59686, 1.0))); })); })), Value(({ double t132567 = ({ Value t132565 = element(p_59685, 2.0); (num(t132565) * num(element(q2_59686, 0.0))); }); (t132567 - ({ Value t132566 = element(p_59685, 0.0); (num(t132566) * num(element(q2_59686, 2.0))); })); })), Value(({ double t132570 = ({ Value t132568 = element(p_59685, 0.0); (num(t132568) * num(element(q2_59686, 1.0))); }); (t132570 - ({ Value t132569 = element(p_59685, 1.0); (num(t132569) * num(element(q2_59686, 0.0))); })); }))});
}
// function 67864
Value w9617(const Call& c) { (void)c;     Value x_59729 = c[0]; Value y_59730 = c[1]; 
return Value((num(x_59729) - num(y_59730)));
}
// function 67864
Value w9618(const Call& c) { (void)c;     Value e_59731 = c[0]; 
return Value(({ Value t132597 = element(e_59731, 1.0); less(t132597, element(e_59731, 0.0), 1); }));
}
// function 67922
Value w9629(const Call& c) { (void)c;   Box* s2_59811 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_59813 = c[0]; 
return Value((({ Value t132688 = s2_59811->v; less(t132688, Value((num(get(e_59813, NM(80), SITE(89222))) - 2.0)), 1); }) && ({ Value t132689 = s2_59811->v; less(t132689, add(get(e_59813, NM(343), SITE(89223)), Value(2.0)), 0); })));
}
// height 67946
Value w9634(const Call& c) { (void)c;   const Value g_59827 = c.fn->held_()[0];   
return g_59827;
}
// pools 68048
Value w9690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60020 = c[0]; Value h4_60021 = c[1]; Value Q_60022 = c[2]; Value l_60023 = c[3]; const Value t132929 = c[4]; needObject(t132929); Value z_60024 = get(t132929, NM(298), SITE(89405)); Value a2_60025 = c[5]; Value b_60026 = c[6]; 
double G14_60027 = 90.0; const Value t132930 = k_60020; needObject(t132930); Value L2_60028 = get(t132930, NM(97), SITE(89406)); Value F6_60029 = get(t132930, NM(407), SITE(89407)); Value pt_60030 = get(t132930, NM(2825), SITE(89408)); Value x02_60031 = (less(get(Q_60022, NM(301), SITE(89411)), Value(0.0), 0) ? a2_60025 : Value((num(({ Value t132931 = get(h4_60021, NM(80), SITE(89409)); add(t132931, get(h4_60021, NM(343), SITE(89410))); })) - num(b_60026)))); Value x12_60032 = (less(get(Q_60022, NM(301), SITE(89414)), Value(0.0), 0) ? b_60026 : Value((num(({ Value t132932 = get(h4_60021, NM(80), SITE(89412)); add(t132932, get(h4_60021, NM(343), SITE(89413))); })) - num(a2_60025))));
{ double i_60033 = std::floor((num(x02_60031) / G14_60027));
for (; ({ double t132934 = i_60033; (t132934 <= std::ceil((num(x12_60032) / G14_60027))); }); (i_60033 = (i_60033 + 1.0))) {
{
if (less(({ const Value t132935[] = {get(Q_60022, NM(296), SITE(89415)), Value(7660.0), Value(i_60033)}; call(G.hash_28, undefined, t132935, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_60034 = ((i_60033 + 0.5) * G14_60027); double wd_60035 = (16.0 + (12.0 * num(({ const Value t132936[] = {get(Q_60022, NM(296), SITE(89416)), Value(7661.0), Value(i_60033)}; call(G.hash_28, undefined, t132936, uint32_t(3)); }))));
if ((((less(Value(X_60034), x02_60031, 0) || less(Value(X_60034), x12_60032, 3)) || less(Value((X_60034 - wd_60035)), ({ const Value t132937 = Q_60022; ({ const Value t132938[] = {z_60024}; invoke(t132937, NM(80), SITE(89417), t132938, uint32_t(1)); }); }), 0)) || less(Value((X_60034 + wd_60035)), ({ const Value t132939 = Q_60022; ({ const Value t132940[] = {z_60024}; invoke(t132939, NM(343), SITE(89418), t132940, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_60036 = ({ Value t132941 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t132941, Jmod(std::fabs(i_60033), 3.0)); }); Value s2_60037 = ({ const Value t132942 = Q_60022; ({ const Value t132943[] = {Value(X_60034)}; invoke(t132942, NM(283), SITE(89419), t132943, uint32_t(1)); }); }); Value f3_60038 = ({ const Value t132944[] = {s2_60037}; call(F6_60029, undefined, t132944, uint32_t(1)); }); Value o_60039 = ({ const Value t132945 = self; ({ const Value t132946[] = {get(Q_60022, NM(301), SITE(89420)), f3_60038, z_60024}; invoke(t132945, NM(509), SITE(89421), t132946, uint32_t(3)); }); }); Value c2_60041 = f9691(Value(0.0), 0.0, (-0.22), pt_60030, f3_60038, o_60039);
{ double e_60047 = 0.0;
for (; (e_60047 < 18.0); (e_60047 = (e_60047 + 1.0))) {
{
double p_60048 = ((e_60047 / 18.0) * 6.2832); double q2_60049 = (((e_60047 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t132948 = L2_60028; ({ const Value t132949[] = {c2_60041, f9691(Value(p_60048), wd_60035, (-0.22), pt_60030, f3_60038, o_60039), f9691(Value(q2_60049), wd_60035, (-0.22), pt_60030, f3_60038, o_60039), c2_60041, ({ const Value t132950[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_60036, Value(0.42)}; call(G.mixc5_2060, undefined, t132950, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t132951[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_60036, Value(0.3)}; call(G.mixc5_2060, undefined, t132951, uint32_t(3)); })}; invoke(t132948, NM(1481), SITE(89422), t132949, uint32_t(11)); }); });
(void)({ const Value t132952 = L2_60028; ({ const Value t132953[] = {f9691(Value(p_60048), wd_60035, (-0.2), pt_60030, f3_60038, o_60039), f9691(Value(q2_60049), wd_60035, (-0.2), pt_60030, f3_60038, o_60039), f9691(Value(q2_60049), (wd_60035 + 0.8), (-0.1), pt_60030, f3_60038, o_60039), f9691(Value(p_60048), (wd_60035 + 0.8), (-0.1), pt_60030, f3_60038, o_60039), ({ const Value t132954[] = {col_60036, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc5_2060, undefined, t132954, uint32_t(3)); }), Value(2.0)}; invoke(t132952, NM(1481), SITE(89423), t132953, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(89424)))) {
for (Walk t132955(listed({Value(0.0), Value(1.57)})); t132955.next();) { Value e_60050 = t132955.now();
(void)({ const Value t132956 = self; ({ const Value t132957[] = {f9691(e_60050, wd_60035, 0.0, pt_60030, f3_60038, o_60039), f9691(add(e_60050, Value(3.1416)), wd_60035, 0.0, pt_60030, f3_60038, o_60039), f9691(add(e_60050, Value(3.1416)), (wd_60035 * 0.8), 9.0, pt_60030, f3_60038, o_60039), f9691(e_60050, (wd_60035 * 0.8), 9.0, pt_60030, f3_60038, o_60039), col_60036, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t132956, NM(814), SITE(89425), t132957, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// darkAt 68160
Value w9710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60166 = c[0]; 
Box* d_60167 = box(Value(0.0));
(void)({ const Value t133106 = get(self, NM(310), SITE(89543)); ({ const Value t133107[] = {s2_60166, Value(function(w9711, "", 1, {Value(reinterpret_cast<uint64_t>(d_60167), 0)}, 2))}; invoke(t133106, NM(2757), SITE(89544), t133107, uint32_t(2)); }); });
return d_60167->v;
}
// add9 68453
Value f9745(Value key7_60345, double w_60346, double lo_60347, double hi_60348, double want_60349, Value paint4_60350, Value sun_60351, Value D9_60341) { if (missing(sun_60351)) sun_60351 = Value(false); 
if (!truthy(({ const Value t133459 = D9_60341; ({ const Value t133460[] = {key7_60345}; invoke(t133459, NM(10), SITE(89941), t133460, uint32_t(1)); }); }))) {
(void)({ const Value t133461 = D9_60341; ({ const Value t133462[] = {key7_60345, made(SHAPE(1572), {key7_60345, Value(w_60346), Value(lo_60347), Value(hi_60348), Value(30.0), Value(want_60349), paint4_60350, TX(296), sun_60351})}; invoke(t133461, NM(328), SITE(89942), t133462, uint32_t(2)); }); });
}
return undefined;
}
// function 68467
Value w9749(const Call& c) { (void)c;   const Value D9_60341 = c.fn->held_()[0];  Value __60361 = c[0]; Value i_60362 = c[1]; 
return ({ Value t133468 = add(TX(6679), i_60362); f9745(t133468, 1.5, 0.0, 0.52, 50.0, f9747(1.5, 0.52, add(TX(6680), add(i_60362, Value(1.0))), undefined), undefined, D9_60341); });
}
// one7 70822
Value f9878(Value R3_60885, Value m3_60886, Value side7_60876, Value w_60877, Value X_60873, Value z_60874, Value h4_60875, Box* k_60883) { Globals& G = *now_; 
Value F6_60887 = get(R3_60885, NM(152), SITE(90674));
if ((!truthy(F6_60887) || less(m3_60886, Value(0.01), 0))) {
return undefined;
}
double S37_60888 = ((num(side7_60876) * 40.0) + 760.0); Value g_60889 = ({ const Value t134517[] = {get(w_60877, NM(296), SITE(90675)), Value((S37_60888 + 10.0)), Value(({ double t134518 = (num(X_60873) / (90.0 + (num(z_60874) * 0.22))); (t134518 + (num(z_60874) / 700.0)); }))}; call(G.noise_29, undefined, t134517, uint32_t(3)); }); double lo_60890 = ({ Value t134525 = ({ Value t134521 = element(F6_60887, 0.0); add(t134521, Value((46.0 * num(({ const Value t134519[] = {get(w_60877, NM(296), SITE(90676)), Value((S37_60888 + 14.0)), Value(({ double t134520 = (num(X_60873) / 90.0); (t134520 + (num(z_60874) / 160.0)); }))}; call(G.noise_29, undefined, t134519, uint32_t(3)); }))))); }); Jmax(num(t134525), num(({ Value t134524 = add(({ const Value t134522 = w_60877; ({ const Value t134523[] = {X_60873}; invoke(t134522, NM(481), SITE(90677), t134523, uint32_t(1)); }); }), Value(10.0)); add(t134524, Value((50.0 * num(g_60889)))); }))); }); Value hi_60891 = ({ Value t134527 = element(F6_60887, 1.0); add(t134527, Value((110.0 * num(({ const Value t134526[] = {get(w_60877, NM(296), SITE(90678)), Value(S37_60888), Value((num(X_60873) / 220.0))}; call(G.noise_29, undefined, t134526, uint32_t(3)); }))))); });
(void)(k_60883->v = ({ Value t134533 = k_60883->v; add(t134533, Value(({ double t134532 = ({ double t134530 = (num(m3_60886) * num(({ const Value t134528[] = {h4_60875, Value(lo_60890), Value((lo_60890 + 9.0))}; call(G.ease_27, undefined, t134528, uint32_t(3)); }))); (t134530 * (1.0 - num(({ const Value t134529[] = {h4_60875, Value((num(hi_60891) - 30.0)), add(hi_60891, Value(10.0))}; call(G.ease_27, undefined, t134529, uint32_t(3)); })))); }); (t134532 * (1.0 - num(({ const Value t134531[] = {g_60889, Value(0.1), Value(0.4)}; call(G.ease_27, undefined, t134531, uint32_t(3)); })))); }))); }));
return undefined;
}
// seaOf 71027
Value w9925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61086 = c[0]; 
Value W6_61087 = get(get(get(self, NM(32), SITE(91112)), NM(287), SITE(91113)), NM(447), SITE(91114)); const Value t134942 = listOf(({ const Value t134940 = get(self, NM(32), SITE(91115)); ({ const Value t134941[] = {s2_61086}; invoke(t134940, NM(515), SITE(91116), t134941, uint32_t(1)); }); })); Value a2_61088 = element(t134942, 0.0); Value b_61089 = element(t134942, 1.0);
return (truthy(W6_61087) ? ({ const Value t134945 = ({ const Value t134944 = ({ const Value t134943 = element(W6_61087, a2_61088); truthy(t134943) ? t134943 : element(W6_61087, b_61089); }); truthy(t134944) ? t134944 : element(W6_61087, TX(26)); }); truthy(t134945) ? t134945 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// relight 71387
Value w9989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t135731(({ const Value t135732 = get(self, NM(346), SITE(91764)); invoke(t135732, NM(1122), SITE(91765), nullptr, uint32_t(0)); })); t135731.next();) { Value q2_61475 = t135731.now();
for (Walk t135733(get(q2_61475, NM(555), SITE(91766))); t135733.next();) { Value i_61476 = t135733.now();
if (truthy(get(i_61476, NM(834), SITE(91767)))) {
(void)({ const Value t135737 = ({ const bool t135736 = !equal(get(i_61476, NM(9), SITE(91768)), TX(676)); t135736 ? Value(t135736) : ({ const Value t135734 = get(self, NM(436), SITE(91769)); ({ const Value t135735[] = {i_61476}; invoke(t135734, NM(2228), SITE(91770), t135735, uint32_t(1)); }); }); }); set(i_61476, NM(502), t135737, SITE(91771)); t135737; });
}
}
}
for (Walk t135738(({ const Value t135739 = get(self, NM(570), SITE(91772)); invoke(t135739, NM(1122), SITE(91773), nullptr, uint32_t(0)); })); t135738.next();) { Value q2_61477 = t135738.now();
if (truthy(get(q2_61477, NM(834), SITE(91774)))) {
(void)({ const bool t135740 = true; set(q2_61477, NM(502), Value(t135740), SITE(91775)); t135740; });
}
}
return undefined;
}
// free 71411
Value w9993(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_61506 = c.fn->held_()[0];   
return ({ const Value t136002 = get(self, NM(75), SITE(92160)); ({ const Value t136003[] = {t_61506}; invoke(t136002, NM(905), SITE(92161), t136003, uint32_t(1)); }); });
}
// want 71747
Value w10045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61887 = c[0]; Value most_61888 = c[1]; Value t136466 = c[2]; if (t136466.undef()) t136466 = Value(0.0); Value lead_61889 = t136466; 
Box* n3_61890 = box(Value(0.0));
Value ring5_61891 = Value(function(w10046, "ring5", 5, {Value(reinterpret_cast<uint64_t>(n3_61890), 0), most_61888, self}, 2));
Value S37_61892 = add(s2_61887, lead_61889);
(void)({ const Value t136467[] = {get(self, NM(346), SITE(92646)), Value(std::floor(({ double t136468 = (num(s2_61887) - 30.0); (t136468 / G.PIECE_2187); }))), Value(std::floor(({ Value t136469 = add(S37_61892, Value(700.0)); (num(t136469) / G.PIECE_2187); }))), Value(function(w10047, "", 1, {self}, 2)), Value(1.0)}; call(ring5_61891, undefined, t136467, uint32_t(5)); });
(void)({ const Value t136470[] = {get(self, NM(714), SITE(92647)), Value(std::floor(({ double t136471 = (num(s2_61887) - 30.0); (t136471 / G.WOOD2_2191); }))), Value(std::floor(({ Value t136472 = add(S37_61892, Value(900.0)); (num(t136472) / G.WOOD2_2191); }))), Value(function(w10048, "", 1, {self}, 2)), Value(1.0)}; call(ring5_61891, undefined, t136470, uint32_t(5)); });
double a2_61893 = std::floor(({ double t136473 = (num(s2_61887) - 30.0); (t136473 / G.PIECE_2187); })); double e_61894 = ({ double t136475 = std::ceil(({ Value t136474 = add(S37_61892, Value(G.SEE2_2188)); (num(t136474) / G.DEEP3_2189); })); (t136475 * G.DEEP3_2189); });
(void)({ const Value t136476[] = {get(self, NM(346), SITE(92648)), Value(a2_61893), Value(((e_61894 / G.PIECE_2187) - 1.0)), Value(function(w10049, "", 1, {self}, 2))}; call(ring5_61891, undefined, t136476, uint32_t(4)); });
(void)({ const Value t136477[] = {get(self, NM(64), SITE(92649)), Value(std::floor(({ Value t136478 = add(s2_61887, Value(G.SEE2_2188)); (num(t136478) / G.DEEP3_2189); }))), Value(std::floor(({ Value t136479 = add(S37_61892, Value(G.FAR8_2190)); (num(t136479) / G.DEEP3_2189); }))), Value(function(w10050, "", 1, {self}, 2))}; call(ring5_61891, undefined, t136477, uint32_t(4)); });
(void)({ const Value t136480[] = {get(self, NM(714), SITE(92650)), Value(std::floor(({ double t136481 = (num(s2_61887) - 30.0); (t136481 / G.WOOD2_2191); }))), Value(std::floor(({ Value t136482 = add(S37_61892, Value(G.TREES2_2192)); (num(t136482) / G.WOOD2_2191); }))), Value(function(w10051, "", 1, {self}, 2))}; call(ring5_61891, undefined, t136480, uint32_t(4)); });
return n3_61890->v;
}
// function 72392
Value w10114(const Call& c) { (void)c;     Value a2_62344 = c[0]; Value b_62345 = c[1]; 
return Value(({ Value t137564 = get(b_62345, NM(449), SITE(93467)); (num(t137564) - num(get(a2_62344, NM(449), SITE(93468)))); }));
}
// crystals 74915
Value w10357(const Call& c) { Globals& G = *now_; (void)c;     Value K_63716 = c[0]; Value q2_63717 = c[1]; Value T4_63718 = c[2]; 
Value P14_63719 = f228(K_63716, T4_63718, undefined);
(void)({ const Value t140797[] = {P14_63719, Value((-1.4)), Value(2.8)}; call(G.table5_2343, undefined, t140797, uint32_t(3)); });
{ double e_63720 = 0.0;
for (; (e_63720 < 7.0); (e_63720 = (e_63720 + 1.0))) {
{
double a2_63721 = ((-1.2) + (e_63720 * 0.38)); double h4_63722 = (0.16 + (0.22 * num(({ const Value t140799[] = {get(q2_63717, NM(302), SITE(95545)), Value(e_63720)}; call(G.hash_28, undefined, t140799, uint32_t(2)); }))));
(void)({ const Value t140800 = P14_63719; ({ const Value t140801[] = {listed({listed({Value((a2_63721 - 0.09)), Value(0.8)}), listed({Value((a2_63721 - 0.06)), Value((0.8 + (h4_63722 * 0.7)))}), listed({Value(a2_63721), Value((0.8 + h4_63722))}), listed({Value((a2_63721 + 0.08)), Value((0.8 + (h4_63722 * 0.66)))}), listed({Value((a2_63721 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_63720, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t140800, NM(129), SITE(95546), t140801, uint32_t(2)); }); });
}
} }
(void)({ const Value t140802[] = {P14_63719, TX(6857), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board4_2347, undefined, t140802, uint32_t(7)); });
if (truthy(({ const Value t140803[] = {K_63716}; call(G.out3_2338, undefined, t140803, uint32_t(1)); }))) {
{
(void)({ const Value t140804[] = {K_63716, q2_63717, Value((-2.3)), made(SHAPE(1624), {Value(1.0), Value(2.0), TX(6057)})}; call(G.one3_2341, undefined, t140804, uint32_t(4)); });
(void)({ const Value t140805[] = {K_63716, q2_63717, Value(2.4), made(SHAPE(173), {Value((-1.0))}), Value(1.0)}; call(G.one3_2341, undefined, t140805, uint32_t(5)); });
}
}
return undefined;
}
// species 75282
Value w10389(const Call& c) { (void)c;     Value r_63838 = c[0]; Value d_63839 = c[1]; Value H5_63840 = c[2]; 
return (less(r_63838, Value(0.55), 0) ? listed({TX(1656), Value(9.0), Value(18.0)}) : (less(r_63838, Value(0.74), 0) ? listed({TX(246), Value(7.0), Value(15.0)}) : (less(r_63838, Value(0.88), 0) ? listed({TX(6829), Value(0.9), Value(2.0)}) : listed({TX(251), Value(0.8), Value(2.6)}))));
}
// verse 76850
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_64617 = c[0]; Value q2_64618 = c[1]; Value T4_64619 = c[2]; 
Value l_64620 = ({ Value t143333 = G.VERSE_2412; element(t143333, ({ Value t143332 = get(q2_64618, NM(302), SITE(97130)); Jmod(num(t143332), num(lengthOf(G.VERSE_2412, SITE(97131)))); })); }); double dir_64621 = 1.0;
{ double j_64622 = 0.0;
for (; (j_64622 < 5.0); (j_64622 = (j_64622 + 1.0))) {
{
Value X_64623 = ({ Value t143335 = get(q2_64618, NM(283), SITE(97132)); add(t143335, Value(((dir_64621 * j_64622) * 17.0))); }); const Value t143338 = listOf(({ const Value t143336 = T4_64619; ({ const Value t143337[] = {X_64623}; invoke(t143336, NM(6), SITE(97133), t143337, uint32_t(1)); }); })); Value x_64624 = element(t143338, 0.0); Value y_64625 = element(t143338, 1.0); Value P14_64626 = ({ const Value t143339[] = {K_64617, x_64624, y_64625, get(T4_64619, NM(361), SITE(97134)), get(T4_64619, NM(365), SITE(97135))}; call(G.pen5_2369, undefined, t143339, uint32_t(5)); }); double w_64627 = Jmax(1.5, (num(lengthOf(element(l_64620, j_64622), SITE(97136))) * 0.22));
if ((less(x_64624, Value((num(get(get(K_64617, NM(259), SITE(97137)), NM(0), SITE(97138))) - 60.0)), 0) || less(x_64624, add(get(K_64617, NM(422), SITE(97139)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t143340[] = {K_64617, P14_64626, Value(0.0), Value(1.6)}; call(G.post_2411, undefined, t143340, uint32_t(4)); });
(void)({ const Value t143341 = P14_64626; ({ const Value t143342[] = {Value(((-w_64627) / 2.0)), Value(1.4), Value(w_64627), Value(0.56), ({ const Value t143343 = T4_64619; ({ const Value t143344[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t143343, NM(74), SITE(97140), t143344, uint32_t(1)); }); })}; invoke(t143341, NM(259), SITE(97141), t143342, uint32_t(5)); }); });
(void)({ const Value t143345 = P14_64626; ({ const Value t143346[] = {element(l_64620, j_64622), Value(0.0), Value(1.57), Value(0.36), ({ const Value t143347 = K_64617; ({ const Value t143348[] = {G.WHITE21_2362, Value((0.5 + (0.45 * num(get(get(K_64617, NM(97), SITE(97142)), NM(389), SITE(97143))))))}; invoke(t143347, NM(359), SITE(97144), t143348, uint32_t(2)); }); }), TX(34), Value(600.0)}; invoke(t143345, NM(60), SITE(97145), t143346, uint32_t(7)); }); });
}
} }
return undefined;
}
// flat2 77248
Value w10567(const Call& c) { (void)c;     Value r_64821 = c[0]; Value rough_64822 = c[1]; 
return Value(function(w10568, "", 5, {rough_64822, r_64821}, 2));
}
// mesa2 77253
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64829 = c[0]; Value X_64830 = c[1]; Value z_64831 = c[2]; 
return ({ const Value t143868[] = {({ Value t143871 = ({ const Value t143869[] = {sd_64829, Value((1760.0 + double(i32((num(z_64831) / 700.0)) | i32(0.0)))), Value((num(X_64830) / ((num(z_64831) * 0.55) + 300.0)))}; call(G.noise_29, undefined, t143869, uint32_t(3)); }); add(t143871, Value((0.1 * num(({ const Value t143870[] = {sd_64829, Value(1761.0), Value((num(X_64830) / ((num(z_64831) * 0.07) + 40.0)))}; call(G.noise_29, undefined, t143870, uint32_t(3)); }))))); }), Value((-0.1)), Value((-0.02))}; call(G.ease_27, undefined, t143868, uint32_t(3)); });
}
// utahjuniper 77350
Value w10590(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143976[] = {Value(6.0), G.utah_2440}; call(G.set5_2433, undefined, t143976, uint32_t(2)); });
}
// pylonline 79781
Value w10756(const Call& c) { Globals& G = *now_; (void)c;     Value K_65678 = c[0]; Value i_65679 = c[1]; Value T4_65680 = c[2]; 
Value P14_65681 = ({ const Value t145714[] = {K_65678, T4_65680}; call(G.kit3_2511, undefined, t145714, uint32_t(2)); });
{ double e_65683 = 0.0;
for (; (e_65683 < 3.0); (e_65683 = (e_65683 + 1.0))) {
{
double a2_65684 = ((-34.0) + (e_65683 * 32.0)); double l_65685 = 4.0;
(void)({ const Value t145716 = P14_65681; ({ const Value t145717[] = {listed({listed({Value((a2_65684 - 2.6)), Value(0.0)}), listed({Value((a2_65684 + l_65685)), Value(22.0)})}), listed({listed({Value((a2_65684 + 2.0)), Value(0.0)}), listed({Value(((a2_65684 + l_65685) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t145716, NM(382), SITE(98566), t145717, uint32_t(5)); }); });
for (Walk t145718(listed({Value(15.0), Value(19.0)})); t145718.next();) { Value b_65686 = t145718.now();
{
(void)({ const Value t145719 = P14_65681; ({ const Value t145720[] = {listed({listed({listed({Value(((a2_65684 + l_65685) - 5.6)), b_65686}), listed({Value(((a2_65684 + l_65685) + 5.6)), b_65686})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t145719, NM(372), SITE(98567), t145720, uint32_t(3)); }); });
for (Walk t145721(listed({Value((-5.0)), Value(5.0)})); t145721.next();) { Value d_65687 = t145721.now();
(void)({ const Value t145722 = P14_65681; ({ const Value t145723[] = {listed({listed({listed({add(Value((a2_65684 + l_65685)), d_65687), b_65686}), listed({add(Value((a2_65684 + l_65685)), d_65687), Value((num(b_65686) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t145722, NM(372), SITE(98568), t145723, uint32_t(3)); }); });
}
}
}
}
} }
Value w_65682 = Value(array());
for (Walk t145724(listed({Value(13.5), Value(17.5)})); t145724.next();) { Value b_65688 = t145724.now();
for (Walk t145725(listed({Value((-5.0)), Value(5.0)})); t145725.next();) { Value d_65689 = t145725.now();
{ double e_65690 = (-1.0);
for (; (e_65690 < 3.0); (e_65690 = (e_65690 + 1.0))) {
{
Value a2_65691 = add(Value((((-34.0) + (e_65690 * 32.0)) + 4.0)), d_65689); Value l_65692 = Value(array());
{ double q2_65693 = 0.0;
for (; (q2_65693 <= 8.0); (q2_65693 = (q2_65693 + 1.0))) {
(void)({ const Value t145728 = l_65692; ({ const Value t145729[] = {listed({add(a2_65691, Value((q2_65693 * 4.0))), Value((num(b_65688) - (2.6 * std::sin(((M_PI * q2_65693) / 8.0)))))})}; invoke(t145728, NM(5), SITE(98569), t145729, uint32_t(1)); }); });
} }
(void)({ const Value t145730 = w_65682; ({ const Value t145731[] = {l_65692}; invoke(t145730, NM(5), SITE(98570), t145731, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t145732 = get(K_65678, NM(127), SITE(98571)); invoke(t145732, NM(54), SITE(98572), nullptr, uint32_t(0)); });
{
Value g_65694 = ({ const Value t145733 = get(K_65678, NM(127), SITE(98573)); ({ const Value t145734[] = {({ const Value t145735 = P14_65681; ({ const Value t145736[] = {Value((-66.0))}; invoke(t145735, NM(300), SITE(98574), t145736, uint32_t(1)); }); }), Value(0.0), ({ const Value t145737 = P14_65681; ({ const Value t145738[] = {Value(72.0)}; invoke(t145737, NM(300), SITE(98575), t145738, uint32_t(1)); }); }), Value(0.0)}; invoke(t145733, NM(66), SITE(98576), t145734, uint32_t(4)); }); }); Value q2_65695 = ({ const Value t145739 = K_65678; ({ const Value t145740[] = {({ const Value t145741 = get(K_65678, NM(97), SITE(98577)); ({ const Value t145742[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t145741, NM(393), SITE(98578), t145742, uint32_t(1)); }); }), get(get(K_65678, NM(97), SITE(98579)), NM(287), SITE(98580)), Value(0.2)}; invoke(t145739, NM(360), SITE(98581), t145740, uint32_t(3)); }); });
(void)({ const Value t145743 = g_65694; ({ const Value t145744[] = {Value(0.0), ({ const Value t145745 = K_65678; ({ const Value t145746[] = {q2_65695, Value(0.0)}; invoke(t145745, NM(359), SITE(98582), t145746, uint32_t(2)); }); })}; invoke(t145743, NM(68), SITE(98583), t145744, uint32_t(2)); }); });
(void)({ const Value t145747 = g_65694; ({ const Value t145748[] = {Value(0.22), ({ const Value t145749 = K_65678; ({ const Value t145750[] = {q2_65695}; invoke(t145749, NM(359), SITE(98584), t145750, uint32_t(1)); }); })}; invoke(t145747, NM(68), SITE(98585), t145748, uint32_t(2)); }); });
(void)({ const Value t145751 = g_65694; ({ const Value t145752[] = {Value(0.78), ({ const Value t145753 = K_65678; ({ const Value t145754[] = {q2_65695}; invoke(t145753, NM(359), SITE(98586), t145754, uint32_t(1)); }); })}; invoke(t145751, NM(68), SITE(98587), t145752, uint32_t(2)); }); });
(void)({ const Value t145755 = g_65694; ({ const Value t145756[] = {Value(1.0), ({ const Value t145757 = K_65678; ({ const Value t145758[] = {q2_65695, Value(0.0)}; invoke(t145757, NM(359), SITE(98588), t145758, uint32_t(2)); }); })}; invoke(t145755, NM(68), SITE(98589), t145756, uint32_t(2)); }); });
(void)({ const Value t145759 = get(K_65678, NM(127), SITE(98590)); invoke(t145759, NM(148), SITE(98591), nullptr, uint32_t(0)); });
for (Walk t145760(w_65682); t145760.next();) { Value l_65696 = t145760.now();
(void)({ const Value t145761 = l_65696; ({ const Value t145762[] = {Value(function(w10757, "", 2, {K_65678, P14_65681}, 2))}; invoke(t145761, NM(12), SITE(98592), t145762, uint32_t(1)); }); });
}
(void)({ const Value t145763 = g_65694; set(get(K_65678, NM(127), SITE(98593)), NM(146), t145763, SITE(98594)); t145763; });
(void)({ const double t145764 = 0.7; set(get(K_65678, NM(127), SITE(98595)), NM(147), Value(t145764), SITE(98596)); t145764; });
(void)({ const Value t145765 = get(K_65678, NM(127), SITE(98597)); invoke(t145765, NM(150), SITE(98598), nullptr, uint32_t(0)); });
}
(void)({ const Value t145766 = get(K_65678, NM(127), SITE(98599)); invoke(t145766, NM(61), SITE(98600), nullptr, uint32_t(0)); });
return undefined;
}
// controltower 80104
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_65873 = c[0]; Value i_65874 = c[1]; Value T4_65875 = c[2]; 
(void)({ const Value t146283[] = {K_65873, i_65874, Value(function(w10784, "", 0, {K_65873, T4_65875, i_65874}, 2))}; call(G.rooted_2520, undefined, t146283, uint32_t(3)); });
(void)({ const Value t146284[] = {K_65873, i_65874, Value(Jmax(53.0, (num(get(i_65874, NM(298), SITE(98912))) - 5.0))), listed({listed({Value((-22.0)), TX(1297), TX(6067)}), listed({Value(4.0), TX(957), TX(7247)})})}; call(G.cars2_2518, undefined, t146284, uint32_t(4)); });
return undefined;
}
// doer 80531
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value K_66148 = c[0]; Value q2_66149 = c[1]; Value d_66150 = c[2]; Value o_66151 = c[3]; Value t147066 = c[4]; if (t147066.undef()) t147066 = Value(0.0); Value i_66152 = t147066; 
if ((less(get(get(K_66148, NM(97), SITE(99386)), NM(465), SITE(99387)), Value((-14.0)), 0) && !truthy(get(o_66151, NM(437), SITE(99388))))) {
return undefined;
}
Value z_66153 = get(q2_66149, NM(298), SITE(99389)); Value X_66154 = add(get(q2_66149, NM(283), SITE(99390)), d_66150); Value x_66155 = ({ const Value t147067 = K_66148; ({ const Value t147068[] = {X_66154, z_66153}; invoke(t147067, NM(419), SITE(99391), t147068, uint32_t(2)); }); }); Value y_66156 = (less(z_66153, Value(52.0), 0) ? ({ const Value t147069 = K_66148; ({ const Value t147070[] = {({ const Value t147071 = get(K_66148, NM(308), SITE(99392)); ({ const Value t147072[] = {X_66154}; invoke(t147071, NM(481), SITE(99393), t147072, uint32_t(1)); }); }), z_66153}; invoke(t147069, NM(420), SITE(99394), t147070, uint32_t(2)); }); }) : add(({ const Value t147073 = K_66148; ({ const Value t147074[] = {({ const Value t147075 = get(K_66148, NM(287), SITE(99395)); ({ const Value t147076[] = {X_66154, z_66153}; invoke(t147075, NM(6), SITE(99396), t147076, uint32_t(2)); }); }), z_66153}; invoke(t147073, NM(420), SITE(99397), t147074, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t147077[] = {K_66148, z_66153, x_66155, y_66156, add(Value((num(get(q2_66149, NM(302), SITE(99398))) * 3.0)), i_66152), o_66151}; call(G.manAt_2538, undefined, t147077, uint32_t(6)); });
return undefined;
}
// gardeners 81023
Value w10893(const Call& c) { Globals& G = *now_; (void)c;     Value K_66485 = c[0]; Value q2_66486 = c[1]; Value T4_66487 = c[2]; 
Value P14_66488 = f228(K_66485, T4_66487, undefined);
(void)({ const Value t147798[] = {K_66485, q2_66486, Value((-5.0)), TX(1297), Value(5.4), TX(6043)}; call(G.lying_2542, undefined, t147798, uint32_t(6)); });
for (Walk t147799(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t147799.next();) { const Value t147800 = listOf(t147799.now()); Value a2_66489 = element(t147800, 0.0); Value h4_66490 = element(t147800, 1.0);
{ double e_66491 = 0.0;
for (; (e_66491 < 5.0); (e_66491 = (e_66491 + 1.0))) {
(void)({ const Value t147802 = P14_66488; ({ const Value t147803[] = {listed({listed({listed({a2_66489, Value(0.0)}), listed({add(a2_66489, Value(((e_66491 - 2.0) * 0.34))), Value((num(h4_66490) * (1.0 - (std::fabs((e_66491 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t147802, NM(372), SITE(99882), t147803, uint32_t(3)); }); });
} }
}
(void)({ const Value t147804[] = {K_66485, q2_66486, Value(1.2), made(SHAPE(1702), {TX(640), TX(641), Value(1.0), Value(2.0), TX(6123)})}; call(G.one4_2537, undefined, t147804, uint32_t(4)); });
(void)({ const Value t147805[] = {K_66485, q2_66486, Value(6.6), made(SHAPE(1212), {TX(640), Value((-1.0)), Value(2.0), TX(6123)}), Value(1.0)}; call(G.one4_2537, undefined, t147805, uint32_t(5)); });
return undefined;
}
// icecreamvan 81071
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_66518 = c[0]; Value q2_66519 = c[1]; Value T4_66520 = c[2]; 
Value P14_66521 = f228(K_66518, T4_66520, undefined);
(void)({ const Value t147884 = T4_66520; ({ const Value t147885[] = {get(T4_66520, NM(0), SITE(99923)), get(T4_66520, NM(33), SITE(99924)), Value(2.8)}; invoke(t147884, NM(82), SITE(99925), t147885, uint32_t(3)); }); });
(void)({ const Value t147886 = P14_66521; ({ const Value t147887[] = {listed({listed({Value((-2.7)), Value(0.35)}), listed({Value((-2.7)), Value(2.5)}), listed({Value(1.6), Value(2.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.8), Value(1.3)}), listed({Value(2.8), Value(0.35)})}), listed({Value(240.0), Value(236.0), Value(226.0)})}; invoke(t147886, NM(129), SITE(99926), t147887, uint32_t(2)); }); });
(void)({ const Value t147888 = P14_66521; ({ const Value t147889[] = {Value((-1.9)), Value(1.15), Value(2.2), Value(0.85), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t147888, NM(259), SITE(99927), t147889, uint32_t(5)); }); });
(void)({ const Value t147890 = P14_66521; ({ const Value t147891[] = {listed({listed({Value((-2.1)), Value(2.1)}), listed({Value((-2.3)), Value(1.75)}), listed({Value(0.7), Value(1.75)}), listed({Value(0.5), Value(2.1)})}), listed({Value(226.0), Value(120.0), Value(140.0)})}; invoke(t147890, NM(129), SITE(99928), t147891, uint32_t(2)); }); });
(void)({ const Value t147892 = P14_66521; ({ const Value t147893[] = {listed({listed({Value(1.05), Value(1.45)}), listed({Value(1.05), Value(2.1)}), listed({Value(1.72), Value(2.1)}), listed({Value(2.05), Value(1.5)})}), listed({Value(92.0), Value(110.0), Value(120.0)})}; invoke(t147892, NM(129), SITE(99929), t147893, uint32_t(2)); }); });
(void)({ const Value t147894 = P14_66521; ({ const Value t147895[] = {listed({listed({listed({Value(1.0), Value(0.5)}), listed({Value(1.0), Value(2.2)}), listed({Value(1.76), Value(2.2)})}), listed({listed({Value(2.1), Value(1.44)}), listed({Value(2.1), Value(0.72)})})}), get(P14_66521, NM(365), SITE(99930)), Value(0.7)}; invoke(t147894, NM(372), SITE(99931), t147895, uint32_t(3)); }); });
(void)({ const Value t147896 = P14_66521; ({ const Value t147897[] = {Value(2.76), Value(0.9), Value(1.8), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t147896, NM(383), SITE(99932), t147897, uint32_t(4)); }); });
(void)({ const Value t147898 = P14_66521; ({ const Value t147899[] = {Value((-2.7)), Value(0.8), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t147898, NM(383), SITE(99933), t147899, uint32_t(4)); }); });
(void)({ const Value t147900 = P14_66521; ({ const Value t147901[] = {({ const Value t147902 = listed({listed({Value((-1.1)), Value(2.5)}), listed({Value((-0.75)), Value(3.1)}), listed({Value((-0.4)), Value(2.5)})}); ({ const Value t147903[] = {Value(function(w10899, "", 1, {}, 2))}; invoke(t147902, NM(41), SITE(99934), t147903, uint32_t(1)); }); }), listed({Value(206.0), Value(160.0), Value(100.0)})}; invoke(t147900, NM(129), SITE(99935), t147901, uint32_t(2)); }); });
(void)({ const Value t147904 = P14_66521; ({ const Value t147905[] = {Value((-0.75)), Value(3.2), Value(0.3), listed({Value(246.0), Value(226.0), Value(230.0)})}; invoke(t147904, NM(130), SITE(99936), t147905, uint32_t(4)); }); });
for (Walk t147906(listed({Value((-1.8)), Value(1.8)})); t147906.next();) { Value a2_66524 = t147906.now();
(void)({ const Value t147907 = P14_66521; ({ const Value t147908[] = {a2_66524, Value(0.36), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t147907, NM(130), SITE(99937), t147908, uint32_t(4)); }); });
}
if (!truthy(({ const Value t147909[] = {K_66518}; call(G.out4_2534, undefined, t147909, uint32_t(1)); }))) {
return undefined;
}
{ double e_66525 = 0.0;
for (; (e_66525 < 4.0); (e_66525 = (e_66525 + 1.0))) {
(void)({ const Value t147911[] = {K_66518, q2_66519, Value(({ double t147914 = ((-4.0) + (e_66525 * 0.75)); (t147914 + (0.3 * num(({ const Value t147912 = T4_66520; ({ const Value t147913[] = {Value((e_66525 + 4.0))}; invoke(t147912, NM(313), SITE(99938), t147913, uint32_t(1)); }); })))); })), made(SHAPE(1704), {Value(((e_66525 == 1.0) ? (-1.0) : 1.0)), Value((0.62 + (0.16 * num(({ const Value t147915 = T4_66520; ({ const Value t147916[] = {Value((e_66525 + 9.0))}; invoke(t147915, NM(313), SITE(99939), t147916, uint32_t(1)); }); }))))), (truthy(e_66525) ? ({ 0.0; undefined; }) : TX(561)), ({ Value t147917 = listed({TX(966), TX(215), TX(217), TX(484)}); element(t147917, e_66525); })}), Value(e_66525)}; call(G.doer_2539, undefined, t147911, uint32_t(5)); });
} }
return undefined;
}
// sleddogs 81217
Value w10914(const Call& c) { Globals& G = *now_; (void)c;     Value K_66594 = c[0]; Value q2_66595 = c[1]; Value T4_66596 = c[2]; 
Value g_66597 = ({ const Value t148106[] = {K_66594, Value(160.0), Value(4.6), Value((num(({ const Value t148107 = T4_66596; ({ const Value t148108[] = {Value(1.0)}; invoke(t148107, NM(313), SITE(100064), t148108, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t148106, uint32_t(4)); }); Value d_66598 = ({ const Value t148109 = get(g_66597, NM(121), SITE(100065)); truthy(t148109) ? t148109 : Value(1.0); }); Value X_66599 = ({ Value t148110 = get(q2_66595, NM(283), SITE(100066)); add(t148110, get(g_66597, NM(0), SITE(100067))); }); const Value t148113 = listOf(({ const Value t148111 = T4_66596; ({ const Value t148112[] = {X_66599}; invoke(t148111, NM(6), SITE(100068), t148112, uint32_t(1)); }); })); Value x_66600 = element(t148113, 0.0); Value y_66601 = element(t148113, 1.0); Value P14_66602 = ({ Value t148115 = ({ Obj* t148114 = object(3); copyInto(t148114, T4_66596); t148114->put(NM(0), x_66600); t148114->put(NM(33), y_66601); Value{t148114}; }); f228(K_66594, t148115, made(SHAPE(173), {d_66598})); });
{ double e_66603 = 0.0;
for (; (e_66603 < 8.0); (e_66603 = (e_66603 + 1.0))) {
(void)({ const Value t148117 = K_66594; ({ const Value t148118[] = {TX(527), add(X_66599, Value((num(d_66598) * ({ double t148119 = (3.4 + (double(i32(e_66603) >> (u32(1.0) & 31)) * 1.6)); (t148119 + (double(i32(e_66603) & i32(1.0)) * 0.3)); })))), ({ Value t148120 = get(q2_66595, NM(298), SITE(100069)); add(t148120, Value((double(i32(e_66603) & i32(1.0)) * 0.5))); }), made(SHAPE(528), {d_66598, Value(({ double t148121 = (num(get(K_66594, NM(90), SITE(100070))) * 9.0); (t148121 + e_66603); })), ({ Value t148122 = listed({TX(7295), TX(6599), TX(7296), TX(784)}); element(t148122, Jmod(e_66603, 4.0)); }), TX(7297)})}; invoke(t148117, NM(923), SITE(100071), t148118, uint32_t(4)); }); });
} }
(void)({ const Value t148123 = P14_66602; ({ const Value t148124[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P14_66602, NM(365), SITE(100072)), Value(0.8)}; invoke(t148123, NM(372), SITE(100073), t148124, uint32_t(3)); }); });
(void)({ const Value t148125 = P14_66602; ({ const Value t148126[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t148125, NM(372), SITE(100074), t148126, uint32_t(3)); }); });
(void)({ const Value t148127 = P14_66602; ({ const Value t148128[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t148127, NM(259), SITE(100075), t148128, uint32_t(5)); }); });
(void)({ const Value t148129 = K_66594; ({ const Value t148130[] = {Value((num(X_66599) - (1.5 * num(d_66598)))), get(q2_66595, NM(298), SITE(100076)), ({ Obj* t148131 = object(4); copyInto(t148131, ({ const Value t148132 = K_66594; ({ const Value t148133[] = {get(q2_66595, NM(302), SITE(100077))}; invoke(t148132, NM(466), SITE(100078), t148133, uint32_t(1)); }); })); t148131->put(NM(121), d_66598); t148131->put(NM(183), Value(3.0)); t148131->put(NM(116), TX(7298)); Value{t148131}; })}; invoke(t148129, NM(312), SITE(100079), t148130, uint32_t(3)); }); });
return undefined;
}
// sh2 81855
Value f10994(Value q2_67089, double al_67090, Value K_67036, Value i_67037, Value L2_67044, Value d_67043) { if (missing(al_67090)) al_67090 = 1.0; 
return ({ const Value t149340 = K_67036; ({ const Value t149341[] = {({ const Value t149342 = K_67036; ({ const Value t149343[] = {({ const Value t149344 = K_67036; ({ const Value t149345[] = {({ const Value t149346 = K_67036; ({ const Value t149347[] = {get(i_67037, NM(298), SITE(100821)), ({ const Value t149348 = L2_67044; ({ const Value t149349[] = {q2_67089}; invoke(t149348, NM(393), SITE(100822), t149349, uint32_t(1)); }); })}; invoke(t149346, NM(408), SITE(100823), t149347, uint32_t(2)); }); }), get(L2_67044, NM(287), SITE(100824)), Value(0.1)}; invoke(t149344, NM(360), SITE(100825), t149345, uint32_t(3)); }); }), q2_67089, Value((0.35 + (0.65 * num(d_67043))))}; invoke(t149342, NM(360), SITE(100826), t149343, uint32_t(3)); }); }), Value(al_67090)}; invoke(t149340, NM(359), SITE(100827), t149341, uint32_t(2)); }); });
}
// fever 83142
Value w11075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67539 = c[0]; 
Value L2_67541 = Value(array()); Value W6_67542 = listed({({ const Value t150347[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick3_2588, undefined, t150347, uint32_t(6)); })}); double n3_67543 = 6.0;
{ double i_67545 = 0.0;
for (; (i_67545 < n3_67543); (i_67545 = (i_67545 + 1.0))) {
{
double u_67546 = (((i_67545 / (n3_67543 - 1.0)) * 2.0) - 1.0); double x_67547 = (u_67546 * 0.36); double y_67548 = ((0.62 + (0.28 * num(({ const Value t150349[] = {s2_67539, Value(i_67545), Value(5.0)}; call(G.hash_28, undefined, t150349, uint32_t(3)); })))) - (0.1 * std::fabs(u_67546)));
(void)({ const Value t150350 = W6_67542; ({ const Value t150351[] = {({ const Value t150352[] = {Value(0.02), Value(0.34), Value((x_67547 * 0.6)), Value((y_67548 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick3_2588, undefined, t150352, uint32_t(6)); }), ({ const Value t150353[] = {Value((x_67547 * 0.6)), Value((y_67548 - 0.12)), Value(x_67547), Value(y_67548), Value(0.01), Value(0.005)}; call(G.stick3_2588, undefined, t150353, uint32_t(6)); })}; invoke(t150350, NM(5), SITE(101386), t150351, uint32_t(2)); }); });
(void)({ const Value t150354 = L2_67541; ({ const Value t150355[] = {({ const Value t150356[] = {Value(({ double t150357 = (num(s2_67539) * 9.0); (t150357 + i_67545); })), Value(x_67547), Value(y_67548), Value((0.17 + (0.08 * num(f11076((20.0 + i_67545), s2_67539))))), Value((0.1 + (0.05 * num(f11076((30.0 + i_67545), s2_67539))))), Value(7.0)}; call(G.cushion_2590, undefined, t150356, uint32_t(6)); })}; invoke(t150354, NM(5), SITE(101387), t150355, uint32_t(1)); }); });
}
} }
return ({ const Value t150358[] = {({ const Value t150359[] = {L2_67541, W6_67542}; call(G.many3_2587, undefined, t150359, uint32_t(2)); }), G.ball2_2593}; call(G.far4_2591, undefined, t150358, uint32_t(2)); });
}
// day10 83268
Value w11120(const Call& c) { Globals& G = *now_; (void)c;     Value K_67664 = c[0]; Value s2_67665 = c[1]; Value t150515 = c[2]; if (t150515.undef()) t150515 = Value((-0.6)); Value c2_67666 = t150515; 
return Value((1.0 - num(({ const Value t150516 = get(K_67664, NM(97), SITE(101412)); ({ const Value t150517[] = {({ const Value t150518[] = {s2_67665, Value(771.0)}; call(G.hash_28, undefined, t150518, uint32_t(2)); }), add(c2_67666, Value(1.3)), Value((num(c2_67666) - 1.7)), Value(1.0)}; invoke(t150516, NM(84), SITE(101413), t150517, uint32_t(4)); }); }))));
}
// firewood 85662
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68968 = c[0]; 
const Value t154088 = S37_68968; needObject(t154088); Value P14_68969 = get(t154088, NM(99), SITE(103729)); Value mat5_68970 = get(t154088, NM(366), SITE(103730)); Value r_68971 = get(t154088, NM(313), SITE(103731)); Value K_68972 = get(t154088, NM(965), SITE(103732));
{ double e_68973 = 0.0;
for (; (e_68973 < 4.0); (e_68973 = (e_68973 + 1.0))) {
{
double x_68974 = ((-2.0) + (e_68973 * 0.92)); double y_68975 = ((e_68973 == 3.0) ? 0.5 : 0.0); double w_68976 = 0.8;
(void)({ const Value t154090 = P14_68969; ({ const Value t154091[] = {listed({listed({Value((x_68974 - (w_68976 / 2.0))), Value(y_68975)}), listed({Value(((x_68974 - (w_68976 / 2.0)) - 0.04)), Value((y_68975 + 0.5))}), listed({Value(((x_68974 + (w_68976 / 2.0)) + 0.04)), Value((y_68975 + 0.52))}), listed({Value((x_68974 + (w_68976 / 2.0))), Value(y_68975)})}), ({ const Value t154092[] = {listed({Value((142.0 + (10.0 * num(({ const Value t154093[] = {Value(e_68973)}; call(r_68971, undefined, t154093, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_68970, undefined, t154092, uint32_t(1)); })}; invoke(t154090, NM(129), SITE(103733), t154091, uint32_t(2)); }); });
if (truthy(get(S37_68968, NM(492), SITE(103734)))) {
{
Value l_68977 = Value(array());
{ double k_68978 = 0.0;
for (; (k_68978 < 5.0); (k_68978 = (k_68978 + 1.0))) {
(void)({ const Value t154095 = l_68977; ({ const Value t154096[] = {listed({listed({Value((x_68974 - (w_68976 / 2.0))), Value(((y_68975 + 0.08) + (k_68978 * 0.09)))}), listed({Value((x_68974 + (w_68976 / 2.0))), Value(((y_68975 + 0.1) + (k_68978 * 0.085)))})})}; invoke(t154095, NM(5), SITE(103735), t154096, uint32_t(1)); }); });
} }
(void)({ const Value t154097 = P14_68969; ({ const Value t154098[] = {l_68977, ({ const Value t154099[] = {S37_68968, Value(0.28)}; call(G.K__2679, undefined, t154099, uint32_t(2)); }), Value(0.7)}; invoke(t154097, NM(372), SITE(103736), t154098, uint32_t(3)); }); });
(void)({ const Value t154100 = P14_68969; ({ const Value t154101[] = {listed({listed({listed({Value((x_68974 - 0.2)), Value(y_68975)}), listed({Value((x_68974 - 0.2)), Value((y_68975 + 0.5))})}), listed({listed({Value((x_68974 + 0.22)), Value(y_68975)}), listed({Value((x_68974 + 0.22)), Value((y_68975 + 0.5))})})}), ({ const Value t154102[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_68970, undefined, t154102, uint32_t(1)); }), Value(1.1)}; invoke(t154100, NM(372), SITE(103737), t154101, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t154103 = S37_68968; ({ const Value t154104[] = {Value(function(w11389, "", 0, {P14_68969, mat5_68970}, 2))}; invoke(t154103, NM(1012), SITE(103738), t154104, uint32_t(1)); }); });
(void)({ const Value t154105 = S37_68968; ({ const Value t154106[] = {Value(function(w11390, "", 0, {K_68972, S37_68968}, 2))}; invoke(t154105, NM(1012), SITE(103739), t154106, uint32_t(1)); }); });
return undefined;
}
// function 85736
Value w11400(const Call& c) { (void)c;   const Value P14_69005 = c.fn->held_()[0]; const Value mat5_69006 = c.fn->held_()[1]; const Value S37_69004 = c.fn->held_()[2];   
{ double k_69008 = 0.0;
for (; (k_69008 < 2.0); (k_69008 = (k_69008 + 1.0))) {
{ double e_69009 = 0.0;
for (; (e_69009 < 9.0); (e_69009 = (e_69009 + 1.0))) {
{
double x_69010 = ({ double t154241 = ((-1.75) + (e_69009 * 0.43)); (t154241 + (k_69008 * 0.06)); }); double y_69011 = (0.08 + (k_69008 * 0.22));
(void)({ const Value t154242 = P14_69005; ({ const Value t154243[] = {listed({listed({Value((x_69010 - 0.15)), Value(y_69011)}), listed({Value((x_69010 - 0.15)), Value((y_69011 + 0.13))}), listed({Value(x_69010), Value((y_69011 + 0.1))}), listed({Value((x_69010 + 0.16)), Value((y_69011 + 0.05))}), listed({Value((x_69010 + 0.16)), Value(y_69011)})}), ({ const Value t154244[] = {({ Value t154247 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t154247, Jmod(double(i32(num(({ double t154246 = ({ double t154245 = (e_69009 * 2.0); (t154245 + k_69008); }); add(Value(t154246), get(S37_69004, NM(302), SITE(103835))); }))) & i32(31.0)), 5.0)); })}; call(mat5_69006, undefined, t154244, uint32_t(1)); }), Value(false)}; invoke(t154242, NM(129), SITE(103836), t154243, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// function 87101
Value w11491(const Call& c) { (void)c;     Value __69512 = c[0]; Value e_69513 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_69513) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_69513) * 4.05))), Value(16.4)})});
}
// rift 87895
Value w11567(const Call& c) { Globals& G = *now_; (void)c;     Value X_70096 = c[0]; Value z_70097 = c[1]; Value base9_70098 = c[2]; Value k_70099 = c[3]; Value sd_70100 = c[4]; 
Value n3_70101 = ({ const Value t157348[] = {sd_70100, k_70099, X_70096, z_70097}; call(G.roll_2749, undefined, t157348, uint32_t(4)); }); double h4_70102 = ({ double t157353 = (num(base9_70098) - ({ double t157350 = G.LAKE_2753; (t157350 * num(({ const Value t157349[] = {z_70097, Value(90.0), Value(900.0)}; call(G.ease_27, undefined, t157349, uint32_t(3)); }))); })); (t157353 + (less(z_70097, Value(700.0), 0) ? ({ double t157352 = (2.6 * num(n3_70101)); (t157352 * num(({ const Value t157351[] = {z_70097, Value(45.0), Value(160.0)}; call(G.ease_27, undefined, t157351, uint32_t(3)); }))); }) : (3.0 * num(n3_70101)))); });
if (less(z_70097, Value(3400.0), 0)) {
return Value(h4_70102);
}
Value w_70103 = ({ const Value t157354[] = {sd_70100, add(k_70099, Value(300.0)), Value((num(X_70096) / ((num(z_70097) * 0.3) + 900.0)))}; call(G.noise_29, undefined, t157354, uint32_t(3)); }); Value cut3_70104 = ({ const Value t157355[] = {sd_70100, add(k_70099, Value(320.0)), Value((num(X_70096) / ((num(z_70097) * 0.06) + 260.0)))}; call(G.noise_29, undefined, t157355, uint32_t(3)); }); Value step3_70105 = ({ const Value t157356[] = {({ const Value t157357[] = {sd_70100, add(k_70099, Value(330.0)), Value((num(X_70096) / 5200.0))}; call(G.noise_29, undefined, t157357, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_27, undefined, t157356, uint32_t(3)); }); double wall4_70106 = (less(z_70097, Value(6500.0), 0) ? 0.0 : (less(z_70097, Value(12000.0), 0) ? (num(step3_70105) * ({ double t157360 = (470.0 + (60.0 * num(({ const Value t157358[] = {cut3_70104, Value((-0.1)), Value(0.2)}; call(G.ease_27, undefined, t157358, uint32_t(3)); })))); (t157360 - (210.0 * num(({ const Value t157359[] = {Value((-num(cut3_70104))), Value(0.3), Value(0.5)}; call(G.ease_27, undefined, t157359, uint32_t(3)); })))); })) : ({ double t157363 = (1120.0 - (160.0 * num(({ const Value t157361[] = {Value((-num(cut3_70104))), Value(0.25), Value(0.5)}; call(G.ease_27, undefined, t157361, uint32_t(3)); })))); (t157363 + (70.0 * num(({ const Value t157362[] = {cut3_70104, Value(0.1), Value(0.2)}; call(G.ease_27, undefined, t157362, uint32_t(3)); })))); }))); double cone5_70107 = ((less(z_70097, Value(6000.0), 1) && less(z_70097, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_70096) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t157365 = (h4_70102 + Jmax((wall4_70106 * ({ double t157364 = (0.92 + (0.16 * num(w_70103))); (t157364 + (0.06 * num(n3_70101))); })), cone5_70107)); (t157365 + (less(z_70097, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_70101))) : 0.0)); }));
}
// night5 89264
Value w11679(const Call& c) { (void)c;     Value e_70874 = c[0]; 
return Value(less(get(e_70874, NM(79), SITE(107024)), Value(0.75), 1));
}
// fish 90656
Value w11756(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71074 = c[0]; 
const Value t159905 = S37_71074; needObject(t159905); Value P14_71075 = get(t159905, NM(99), SITE(107135)); Value mat5_71076 = get(t159905, NM(366), SITE(107136)); Value K_71077 = get(t159905, NM(965), SITE(107137));
if (less(({ const Value t159906 = S37_71074; ({ const Value t159907[] = {Value(1.0)}; invoke(t159906, NM(313), SITE(107138), t159907, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159908[] = {S37_71074, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp2_5739, undefined, t159908, uint32_t(5)); });
}
(void)({ const Value t159909 = S37_71074; ({ const Value t159910[] = {Value(function(w11757, "", 0, {P14_71075, mat5_71076, S37_71074, K_71077}, 2))}; invoke(t159909, NM(1012), SITE(107139), t159910, uint32_t(1)); }); });
(void)({ const Value t159911[] = {S37_71074, Value(0.1)}; call(G.seller2_2810, undefined, t159911, uint32_t(2)); });
(void)({ const Value t159912[] = {S37_71074, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2811, undefined, t159912, uint32_t(2)); });
(void)({ const Value t159913 = S37_71074; ({ const Value t159914[] = {Value(0.0), Value(1.85)}; invoke(t159913, NM(1665), SITE(107140), t159914, uint32_t(2)); }); });
return undefined;
}
// fronts11 90898
Value w11794(const Call& c) { Globals& G = *now_; (void)c;     Value K_71185 = c[0]; Value look7_71186 = c[1]; 
Value sd_71187 = get(get(K_71185, NM(308), SITE(107354)), NM(296), SITE(107355));
if (equal(look7_71186, TX(7550))) {
{
(void)({ const Value t160240[] = {K_71185, Value(60.0), Value(4.4), Value(function(w11795, "", 3, {K_71185, sd_71187}, 2))}; call(G.each2_2821, undefined, t160240, uint32_t(4)); });
}
} else {
(void)({ const Value t160241[] = {K_71185, Value(60.0), Value(5.2), Value(function(w11796, "", 3, {K_71185, sd_71187}, 2))}; call(G.each2_2821, undefined, t160241, uint32_t(4)); });
}
(void)f2378(K_71185);
return undefined;
}
// snow 91136
Value w11833(const Call& c) { (void)c;      
return Value(9000.0);
}
// planted2 92416
Value w11901(const Call& c) { Globals& G = *now_; (void)c;     Value K_71571 = c[0]; Value X_71572 = c[1]; Value z_71573 = c[2]; 
return Value(less(({ const Value t160936[] = {get(get(K_71571, NM(308), SITE(107694)), NM(296), SITE(107695)), Value((1740.0 + (less(z_71573, Value(400.0), 1) ? 3.0 : (less(z_71573, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_71572) / ((num(z_71573) * 0.8) + 150.0)))}; call(G.noise_29, undefined, t160936, uint32_t(3)); }), Value((-0.12)), 1));
}
// gatorpark 92982
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value K_71957 = c[0]; Value i_71958 = c[1]; Value T4_71959 = c[2]; 
Value P14_71960 = ({ const Value t162174[] = {K_71957, i_71958, T4_71959}; call(G.begin2_2871, undefined, t162174, uint32_t(3)); }); Value mat5_71961 = ({ const Value t162175[] = {K_71957}; call(G.near6_1563, undefined, t162175, uint32_t(1)); }); Value g_71962 = ({ const Value t162176[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_71961, undefined, t162176, uint32_t(1)); }); Value dk_71963 = ({ const Value t162177[] = {listed({Value(70.0), Value(98.0), Value(62.0)})}; call(mat5_71961, undefined, t162177, uint32_t(1)); }); const Value t162178 = K_71957; needObject(t162178); Value L2_71964 = get(t162178, NM(97), SITE(108423));
(void)({ const Value t162179 = P14_71960; ({ const Value t162180[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t162181[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_71961, undefined, t162181, uint32_t(1)); })}; invoke(t162179, NM(259), SITE(108424), t162180, uint32_t(5)); }); });
(void)({ const Value t162182 = P14_71960; ({ const Value t162183[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t162184[] = {listed({Value(92.0), Value(124.0), Value(76.0)})}; call(mat5_71961, undefined, t162184, uint32_t(1)); })}; invoke(t162182, NM(129), SITE(108425), t162183, uint32_t(2)); }); });
(void)({ const Value t162185 = P14_71960; ({ const Value t162186[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t162187[] = {K_71957, Value(0.3)}; call(G.pane2_1565, undefined, t162187, uint32_t(2)); })}; invoke(t162185, NM(259), SITE(108426), t162186, uint32_t(5)); }); });
(void)({ const Value t162188 = P14_71960; ({ const Value t162189[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t162190[] = {K_71957, Value(0.5)}; call(G.pane2_1565, undefined, t162190, uint32_t(2)); })}; invoke(t162188, NM(259), SITE(108427), t162189, uint32_t(5)); }); });
(void)({ const Value t162191 = P14_71960; ({ const Value t162192[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t162193 = K_71957; ({ const Value t162194[] = {({ const Value t162195 = K_71957; ({ const Value t162196[] = {({ const Value t162197 = L2_71964; ({ const Value t162198[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t162197, NM(393), SITE(108428), t162198, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L2_71964, NM(79), SITE(108429)))))}; invoke(t162195, NM(360), SITE(108430), t162196, uint32_t(3)); }); })}; invoke(t162193, NM(359), SITE(108431), t162194, uint32_t(1)); }); })}; invoke(t162191, NM(259), SITE(108432), t162192, uint32_t(5)); }); });
(void)({ const Value t162199 = P14_71960; ({ const Value t162200[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_71962}; invoke(t162199, NM(596), SITE(108433), t162200, uint32_t(2)); }); });
{ double e_71965 = 0.0;
for (; (e_71965 < 9.0); (e_71965 = (e_71965 + 1.0))) {
{
double x_71966 = ((-5.7) + (e_71965 * 1.28));
(void)({ const Value t162202 = P14_71960; ({ const Value t162203[] = {listed({listed({Value(x_71966), Value((4.5 - ((0.28 * std::fabs((e_71965 - 4.0))) * 0.5)))}), listed({Value((x_71966 + 0.5)), Value(3.2)}), listed({Value((x_71966 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_71965 - 3.4))) * 0.5)))})}), ({ const Value t162204[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_71961, undefined, t162204, uint32_t(1)); })}; invoke(t162202, NM(129), SITE(108434), t162203, uint32_t(2)); }); });
}
} }
for (Walk t162205(listed({Value((-1.9)), Value(4.2)})); t162205.next();) { Value x_71967 = t162205.now();
{
(void)({ const Value t162206 = P14_71960; ({ const Value t162207[] = {x_71967, Value(7.8), Value(0.9), ({ const Value t162208[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_71961, undefined, t162208, uint32_t(1)); })}; invoke(t162206, NM(130), SITE(108435), t162207, uint32_t(4)); }); });
(void)({ const Value t162209 = P14_71960; ({ const Value t162210[] = {listed({listed({Value((num(x_71967) - 0.16)), Value(7.1)}), listed({x_71967, Value(8.5)}), listed({add(x_71967, Value(0.16)), Value(7.1)})}), ({ const Value t162211 = K_71957; ({ const Value t162212[] = {G.BLACK18_2862}; invoke(t162211, NM(359), SITE(108436), t162212, uint32_t(1)); }); }), Value(false)}; invoke(t162209, NM(129), SITE(108437), t162210, uint32_t(3)); }); });
if (less(get(L2_71964, NM(79), SITE(108438)), Value(0.05), 1)) {
(void)({ const Value t162213[] = {K_71957, ({ const Value t162214 = P14_71960; ({ const Value t162215[] = {x_71967}; invoke(t162214, NM(300), SITE(108439), t162215, uint32_t(1)); }); }), ({ const Value t162216 = P14_71960; ({ const Value t162217[] = {Value(7.8)}; invoke(t162216, NM(367), SITE(108440), t162217, uint32_t(1)); }); }), Value((2.2 * num(get(P14_71960, NM(361), SITE(108441))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L2_71964, NM(79), SITE(108442)))))}; call(G.glow_1567, undefined, t162213, uint32_t(6)); });
}
}
}
(void)({ const Value t162218 = P14_71960; ({ const Value t162219[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_71963, Value(2.0)}; invoke(t162218, NM(372), SITE(108443), t162219, uint32_t(3)); }); });
(void)({ const Value t162220 = P14_71960; ({ const Value t162221[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t162222[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_71961, undefined, t162222, uint32_t(1)); })}; invoke(t162220, NM(259), SITE(108444), t162221, uint32_t(5)); }); });
(void)({ const Value t162223 = P14_71960; ({ const Value t162224[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_71962, Value(2.0)}; invoke(t162223, NM(372), SITE(108445), t162224, uint32_t(3)); }); });
(void)({ const Value t162225 = P14_71960; ({ const Value t162226[] = {TX(7660), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t162227 = K_71957; ({ const Value t162228[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t162227, NM(359), SITE(108446), t162228, uint32_t(1)); }); })}; invoke(t162225, NM(60), SITE(108447), t162226, uint32_t(5)); }); });
(void)({ const Value t162229 = P14_71960; ({ const Value t162230[] = {TX(7661), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t162231 = K_71957; ({ const Value t162232[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t162231, NM(359), SITE(108448), t162232, uint32_t(1)); }); })}; invoke(t162229, NM(60), SITE(108449), t162230, uint32_t(5)); }); });
(void)({ const Value t162233[] = {K_71957, P14_71960, ({ const Value t162234 = global(NM(319), SITE(108450)); ({ const Value t162235[] = {made(SHAPE(14), {Value(9.0)}), Value(function(w11947, "", 2, {}, 2))}; invoke(t162234, NM(320), SITE(108451), t162235, uint32_t(2)); }); }), G.WARM18_2861}; call(G.lampRow_1616, undefined, t162233, uint32_t(4)); });
(void)({ const Value t162236[] = {K_71957, i_71958, Value((num(get(i_71958, NM(298), SITE(108452))) - 4.0)), listed({listed({Value(12.0), TX(6056), TX(6306), Value(1.0)}), listed({Value(24.0), TX(1762), ({ Value t162237 = G.COATS5_2876; element(t162237, Jmod(num(get(i_71958, NM(296), SITE(108453))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2874, undefined, t162236, uint32_t(4)); });
return undefined;
}
// surfers 93464
Value w11983(const Call& c) { Globals& G = *now_; (void)c;     Value K_72266 = c[0]; Value q2_72267 = c[1]; Value T4_72268 = c[2]; 
const Value t163243 = K_72266; needObject(t163243); Value c2_72269 = get(t163243, NM(127), SITE(109054)); Value css11_72270 = get(t163243, NM(359), SITE(109055)); Value L2_72271 = get(t163243, NM(97), SITE(109056));
{ double j_72272 = 0.0;
for (; (j_72272 < 4.0); (j_72272 = (j_72272 + 1.0))) {
{
double z_72273 = ({ Value t163245 = get(q2_72267, NM(298), SITE(109057)); (num(t163245) * (1.0 + (0.09 * j_72272))); }); double m3_72274 = ({ Value t163246 = get(K_72266, NM(101), SITE(109058)); (num(t163246) / num(add(Value(z_72273), get(K_72266, NM(409), SITE(109059))))); }); double t_72275 = Jmod(num(({ double t163249 = (num(get(K_72266, NM(90), SITE(109060))) * 0.06); add(Value(t163249), ({ const Value t163247 = T4_72268; ({ const Value t163248[] = {Value(j_72272)}; invoke(t163247, NM(313), SITE(109061), t163248, uint32_t(1)); }); })); })), 1.0); bool go4_72276 = (t_72275 > 0.6); double u_72277 = ((t_72275 - 0.6) / 0.4); double X_72278 = (({ double t163250 = (num(get(q2_72267, NM(283), SITE(109062))) - 12.0); (t163250 + (j_72272 * 7.0)); }) + (go4_72276 ? (u_72277 * 26.0) : 0.0)); Value x_72279 = ({ const Value t163251 = K_72266; ({ const Value t163252[] = {Value(X_72278), Value(z_72273)}; invoke(t163251, NM(419), SITE(109063), t163252, uint32_t(2)); }); }); double y_72280 = ({ Value t163256 = ({ const Value t163253 = K_72266; ({ const Value t163254[] = {Value(0.0), Value(z_72273)}; invoke(t163253, NM(420), SITE(109064), t163254, uint32_t(2)); }); }); (num(t163256) - (go4_72276 ? ((0.5 * std::sin((M_PI * u_72277))) * m3_72274) : ((0.1 * m3_72274) * std::sin(num(({ Value t163255 = get(K_72266, NM(90), SITE(109065)); add(t163255, Value(j_72272)); })))))); }); Value P14_72281 = ({ const Value t163257[] = {K_72266, x_72279, Value(y_72280), Value(m3_72274), get(T4_72268, NM(365), SITE(109066))}; call(G.pen3_1566, undefined, t163257, uint32_t(5)); });
if (go4_72276) {
{
double a2_72283 = std::sin((M_PI * Jmin(1.0, (u_72277 * 1.1))));
(void)({ const Value t163258 = P14_72281; ({ const Value t163259[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_72283)), Value(1.4), Value((1.1 * a2_72283))}), listed({Value(5.0), Value((0.9 * a2_72283)), Value(9.0), Value((-0.1))})}), ({ const Value t163260[] = {({ const Value t163261 = K_72266; ({ const Value t163262[] = {({ const Value t163263 = K_72266; ({ const Value t163264[] = {get(L2_72271, NM(399), SITE(109067)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L2_72271, NM(389), SITE(109068)))))}; invoke(t163263, NM(360), SITE(109069), t163264, uint32_t(3)); }); }), G.WHITE26_2860, Value((0.3 * num(get(L2_72271, NM(389), SITE(109070)))))}; invoke(t163261, NM(360), SITE(109071), t163262, uint32_t(3)); }); }), Value((0.8 * a2_72283))}; call(css11_72270, undefined, t163260, uint32_t(2)); }), Value(false)}; invoke(t163258, NM(596), SITE(109072), t163259, uint32_t(3)); }); });
(void)({ const Value t163265 = P14_72281; ({ const Value t163266[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_72283))}), listed({Value(2.0), Value((0.7 * a2_72283))})})}), ({ const Value t163267[] = {G.WHITE26_2860, Value(((0.7 * a2_72283) * (0.3 + (0.7 * num(get(L2_72271, NM(389), SITE(109073)))))))}; call(css11_72270, undefined, t163267, uint32_t(2)); }), Value(1.6)}; invoke(t163265, NM(372), SITE(109074), t163266, uint32_t(3)); }); });
}
}
(void)({ const Value t163268 = P14_72281; ({ const Value t163269[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_72276 ? 0.32 : 0.16))})})}), ({ const Value t163270 = T4_72268; ({ const Value t163271[] = {({ Value t163272 = G.SHADE_2867; element(t163272, Jmod(j_72272, 6.0)); })}; invoke(t163270, NM(74), SITE(109075), t163271, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72274)))}; invoke(t163268, NM(372), SITE(109076), t163269, uint32_t(3)); }); });
Value skin2_72282 = ({ const Value t163273 = T4_72268; ({ const Value t163274[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t163273, NM(74), SITE(109077), t163274, uint32_t(1)); }); });
if ((go4_72276 && (u_72277 < 0.94))) {
{
(void)({ const Value t163275 = P14_72281; ({ const Value t163276[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin2_72282, Value(Jmax(1.2, (0.16 * m3_72274)))}; invoke(t163275, NM(372), SITE(109078), t163276, uint32_t(3)); }); });
(void)({ const Value t163277 = P14_72281; ({ const Value t163278[] = {Value(0.1), Value(1.55), Value(0.15), skin2_72282, Value(false)}; invoke(t163277, NM(130), SITE(109079), t163278, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t163279 = P14_72281; ({ const Value t163280[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t163281 = T4_72268; ({ const Value t163282[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t163281, NM(74), SITE(109080), t163282, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_72274)))}; invoke(t163279, NM(372), SITE(109081), t163280, uint32_t(3)); }); });
(void)({ const Value t163283 = P14_72281; ({ const Value t163284[] = {Value(0.03), Value(0.95), Value(0.15), skin2_72282, Value(false)}; invoke(t163283, NM(130), SITE(109082), t163284, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// day13 94347
Value w12062(const Call& c) { (void)c;     Value K_72744 = c[0]; 
return Value((less(get(get(K_72744, NM(310), SITE(110034)), NM(89), SITE(110035)), Value(8.0), 1) && less(get(get(K_72744, NM(310), SITE(110036)), NM(89), SITE(110037)), Value(19.0), 0)));
}
// function 95158
Value w12104(const Call& c) { (void)c;     Value __73022 = c[0]; Value e_73023 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_73023), 4.0) * 5.5))), Value(((num(e_73023) * 3.4) + 2.0))});
}
// function 95654
Value w12149(const Call& c) { (void)c;     Value __73365 = c[0]; Value e_73366 = c[1]; 
return listed({Value((truthy(double(i32(num(e_73366)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_73366) * 2.5))});
}
// function 96720
Value w12263(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74032 = c.fn->held_()[0]; const Value i_74036 = c.fn->held_()[1];  Value n3_74041 = c[0]; 
return (equal(n3_74041, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t168479[] = {sd_74032, Value(2302.0), i_74036}; call(G.hash_28, undefined, t168479, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t168480[] = {sd_74032, add(Value(2300.0), n3_74041), i_74036}; call(G.hash_28, undefined, t168480, uint32_t(3)); }));
}
// function 97533
Value w12324(const Call& c) { (void)c;     Value e_74169 = c[0]; 
return Value(less(get(get(e_74169, NM(309), SITE(112220)), NM(293), SITE(112221)), Value(0.3), 0));
}
// species 97874
Value w12347(const Call& c) { (void)c;     Value r_74251 = c[0]; 
return (less(r_74251, Value(0.8), 0) ? listed({TX(7866), Value(0.7), Value(3.4)}) : listed({TX(7867), Value(0.5), Value(1.6)}));
}
// pole 98306
Value w12369(const Call& c) { Globals& G = *now_; (void)c;     Value K_74394 = c[0]; Value P14_74395 = c[1]; Value a2_74396 = c[2]; Value h4_74397 = c[3]; Value w_74398 = c[4]; Value hh_74399 = c[5]; Value t_74400 = c[6]; Value q2_74401 = c[7]; Value t169041 = c[8]; if (t169041.undef()) t169041 = Value(object()); Value o_74402 = t169041; 
Value f3_74403 = ({ const Value t169042[] = {K_74394}; call(G.near6_1563, undefined, t169042, uint32_t(1)); });
(void)({ const Value t169043 = P14_74395; ({ const Value t169044[] = {listed({listed({listed({a2_74396, Value(0.0)}), listed({a2_74396, h4_74397})})}), ({ const Value t169045[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_74403, undefined, t169045, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P14_74395, NM(361), SITE(112384))))))}; invoke(t169043, NM(372), SITE(112385), t169044, uint32_t(3)); }); });
(void)({ const Value t169046[] = {K_74394, P14_74395, Value((num(a2_74396) - (num(w_74398) / 2.0))), h4_74397, w_74398, hh_74399, t_74400, q2_74401, o_74402}; call(G.plate2_1658, undefined, t169046, uint32_t(9)); });
return undefined;
}
// low9 99059
double f12382(Value x_74509, Box* l_74501) { Globals& G = *now_; 
Value e_74510 = ({ const Value t169328[] = {Value(((num(x_74509) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp_24, undefined, t169328, uint32_t(3)); }); double n3_74511 = std::floor(num(e_74510));
return (({ double t169331 = ({ Value t169330 = ({ const Value t169329[] = {element(get(l_74501->v, NM(362), SITE(112540)), n3_74511), element(get(l_74501->v, NM(362), SITE(112541)), (n3_74511 + 1.0)), Value((num(e_74510) - n3_74511))}; call(G.mix_25, undefined, t169329, uint32_t(3)); }); (num(t169330) - (num(get(l_74501->v, NM(88), SITE(112542))) * num(x_74509))); }); (t169331 - num(get(l_74501->v, NM(104), SITE(112543)))); }) - 1.0);
}
Value w12382(const Call& c) { (void)c; Box* l_74501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12382(c[0], l_74501)); }
// flowerfield 99428
Value w12416(const Call& c) { Globals& G = *now_; (void)c;     Value K_74786 = c[0]; Value i_74787 = c[1]; Value T4_74788 = c[2]; 
Value P14_74789 = ({ const Value t170156[] = {K_74786, T4_74788}; call(G.at6_3053, undefined, t170156, uint32_t(2)); }); const Value t170157 = K_74786; needObject(t170157); Value c2_74790 = get(t170157, NM(127), SITE(112956)); Value L2_74791 = get(t170157, NM(97), SITE(112957)); Value d_74792 = ({ const Value t170158[] = {K_74786}; call(G.dayOf2_1640, undefined, t170158, uint32_t(1)); }); Value s2_74793 = get(i_74787, NM(296), SITE(112958)); Value now3_74794 = ({ const Value t170159 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(7890)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(7891)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(7892)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(7893)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(7894)})}); ({ const Value t170160[] = {Value(function(w12417, "", 1, {d_74792}, 2))}; invoke(t170159, NM(469), SITE(112959), t170160, uint32_t(1)); }); }); double W6_74795 = 27.0;
(void)({ const Value t170161 = P14_74789; ({ const Value t170162[] = {listed({listed({Value((-W6_74795)), Value(0.0)}), listed({Value(((-W6_74795) + 4.0)), Value(3.0)}), listed({Value((W6_74795 - 4.0)), Value(3.0)}), listed({Value(W6_74795), Value(0.0)}), listed({Value((W6_74795 + 2.0)), Value((-1.0))}), listed({Value(((-W6_74795) - 2.0)), Value((-1.0))})}), ({ const Value t170163 = K_74786; ({ const Value t170164[] = {({ const Value t170165 = K_74786; ({ const Value t170166[] = {({ const Value t170167 = K_74786; ({ const Value t170168[] = {({ const Value t170169 = L2_74791; ({ const Value t170170[] = {(truthy(now3_74794) ? listed({Value(92.0), Value(124.0), Value(60.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t170169, NM(393), SITE(112960), t170170, uint32_t(1)); }); })}; invoke(t170167, NM(405), SITE(112961), t170168, uint32_t(1)); }); }), get(L2_74791, NM(287), SITE(112962)), Value(0.1)}; invoke(t170165, NM(360), SITE(112963), t170166, uint32_t(3)); }); })}; invoke(t170163, NM(359), SITE(112964), t170164, uint32_t(1)); }); }), Value(false)}; invoke(t170161, NM(129), SITE(112965), t170162, uint32_t(3)); }); });
if (truthy(now3_74794)) {
{
Value q2_74797 = element(now3_74794, 2.0); double a2_74798 = ({ Value t170173 = ({ const Value t170171[] = {d_74792, element(now3_74794, 0.0), add(element(now3_74794, 0.0), Value(9.0))}; call(G.ease_27, undefined, t170171, uint32_t(3)); }); Jmin(Jmin(1.0, num(t170173)), (1.0 - num(({ const Value t170172[] = {d_74792, Value((num(element(now3_74794, 1.0)) - 8.0)), element(now3_74794, 1.0)}; call(G.ease_27, undefined, t170172, uint32_t(3)); })))); });
{ double y_74799 = 0.0;
for (; (y_74799 < 7.0); (y_74799 = (y_74799 + 1.0))) {
{
(void)({ const Value t170175 = c2_74790; invoke(t170175, NM(148), SITE(112966), nullptr, uint32_t(0)); });
{ double e_74800 = 0.0;
for (; (e_74800 < 90.0); (e_74800 = (e_74800 + 1.0))) {
{
double x_74801 = ({ double t170180 = ((-W6_74795) + (({ double t170179 = ((W6_74795 * 2.0) - (y_74799 * 1.1)); (t170179 * num(({ double t170178 = e_74800; add(Value(t170178), ({ const Value t170177[] = {s2_74793, Value(e_74800), Value(y_74799)}; call(G.hash_28, undefined, t170177, uint32_t(3)); })); }))); }) / 90.0)); (t170180 + (y_74799 * 0.55)); }); double yy_74802 = ({ double t170182 = ((-0.9) + (y_74799 * 0.62)); (t170182 + (0.2 * num(({ const Value t170181[] = {s2_74793, Value(e_74800), Value((y_74799 + 9.0))}; call(G.hash_28, undefined, t170181, uint32_t(3)); })))); }); double R3_74803 = Jmax(1.0, ({ double t170183 = (0.26 - (0.018 * y_74799)); (t170183 * num(get(P14_74789, NM(361), SITE(112967)))); }));
(void)({ const Value t170184 = c2_74790; ({ const Value t170185[] = {add(({ const Value t170186 = P14_74789; ({ const Value t170187[] = {Value(x_74801)}; invoke(t170186, NM(300), SITE(112968), t170187, uint32_t(1)); }); }), Value(R3_74803)), ({ const Value t170188 = P14_74789; ({ const Value t170189[] = {Value(yy_74802)}; invoke(t170188, NM(367), SITE(112969), t170189, uint32_t(1)); }); })}; invoke(t170184, NM(149), SITE(112970), t170185, uint32_t(2)); }); });
(void)({ const Value t170190 = c2_74790; ({ const Value t170191[] = {({ const Value t170192 = P14_74789; ({ const Value t170193[] = {Value(x_74801)}; invoke(t170192, NM(300), SITE(112971), t170193, uint32_t(1)); }); }), ({ const Value t170194 = P14_74789; ({ const Value t170195[] = {Value(yy_74802)}; invoke(t170194, NM(367), SITE(112972), t170195, uint32_t(1)); }); }), Value(R3_74803), Value(0.0), Value(G.TAU34_1631)}; invoke(t170190, NM(162), SITE(112973), t170191, uint32_t(5)); }); });
}
} }
(void)({ const Value t170204 = ({ const Value t170196 = K_74786; ({ const Value t170197[] = {({ const Value t170198 = K_74786; ({ const Value t170199[] = {({ const Value t170200 = L2_74791; ({ const Value t170201[] = {({ const Value t170202 = K_74786; ({ const Value t170203[] = {q2_74797, (truthy(double(i32(y_74799) & i32(1.0))) ? G.BLACK8_1635 : G.WHITE12_1632), Value(0.08)}; invoke(t170202, NM(360), SITE(112974), t170203, uint32_t(3)); }); })}; invoke(t170200, NM(393), SITE(112975), t170201, uint32_t(1)); }); }), get(L2_74791, NM(287), SITE(112976)), Value(0.12)}; invoke(t170198, NM(360), SITE(112977), t170199, uint32_t(3)); }); }), Value(a2_74798)}; invoke(t170196, NM(359), SITE(112978), t170197, uint32_t(2)); }); }); set(c2_74790, NM(49), t170204, SITE(112979)); t170204; });
(void)({ const Value t170205 = c2_74790; invoke(t170205, NM(74), SITE(112980), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t170206 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3776(K_74786, P14_74789, (W6_74795 - 1.0), 2.8, t170206, element(now3_74794, 3.0), undefined); });
}
}
if (truthy(({ const Value t170207 = now3_74794; !truthy(t170207) ? t170207 : Value(less(get(L2_74791, NM(389), SITE(112981)), Value(0.4), 1)); }))) {
(void)({ const Value t170208[] = {K_74786, get(i_74787, NM(283), SITE(112982)), Value((num(get(i_74787, NM(298), SITE(112983))) - 1.0)), Value(4.0), s2_74793, Value(30.0), made(SHAPE(94), {TX(639)})}; call(G.crowd_3055, undefined, t170208, uint32_t(7)); });
}
return undefined;
}
// function 99595
Value w12430(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_74899 = c.fn->held_()[0]; const double R3_74900 = num(c.fn->held_()[1]);  Value __74901 = c[0]; Value e_74902 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_74899, Value(((num(e_74902) * G.TAU34_1631) / 10.0))))) * R3_74900) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_74899, Value(((num(e_74902) * G.TAU34_1631) / 10.0))))) * R3_74900) * 1.08)))})});
}
// function 99646
Value w12435(const Call& c) { (void)c;   const double w_74939 = num(c.fn->held_()[0]);  Value __74942 = c[0]; Value e_74943 = c[1]; 
return listed({listed({Value((((-w_74939) / 2.0) + ((num(e_74943) * w_74939) / 5.0))), Value(0.4)}), listed({Value((((-w_74939) / 2.0) + ((num(e_74943) * w_74939) / 5.0))), Value(3.8)})});
}
// steamfield 99693
Value w12441(const Call& c) { Globals& G = *now_; (void)c;     Value K_74971 = c[0]; Value i_74972 = c[1]; Value T4_74973 = c[2]; 
Value P14_74974 = ({ const Value t170811[] = {K_74971, T4_74973}; call(G.at6_3053, undefined, t170811, uint32_t(2)); }); Value f3_74975 = ({ const Value t170812[] = {K_74971}; call(G.near6_1563, undefined, t170812, uint32_t(1)); }); Value s2_74976 = get(i_74972, NM(296), SITE(113305));
(void)({ const Value t170813 = P14_74974; ({ const Value t170814[] = {listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-14.0)), Value(1.4)}), listed({Value(16.0), Value(1.8)}), listed({Value(21.0), Value(0.0)}), listed({Value(22.0), Value((-1.0))}), listed({Value((-22.0)), Value((-1.0))})}), ({ const Value t170815[] = {listed({Value(204.0), Value(196.0), Value(176.0)})}; call(f3_74975, undefined, t170815, uint32_t(1)); })}; invoke(t170813, NM(129), SITE(113306), t170814, uint32_t(2)); }); });
{ double e_74977 = 0.0;
for (; (e_74977 < 8.0); (e_74977 = (e_74977 + 1.0))) {
{
double a2_74978 = ((-18.0) + (e_74977 * 5.0));
(void)({ const Value t170817 = P14_74974; ({ const Value t170818[] = {Value(a2_74978), Value(0.5), Value(4.2), Value(0.5), ({ const Value t170819[] = {listed({Value(134.0), Value(106.0), Value(80.0)})}; call(f3_74975, undefined, t170819, uint32_t(1)); })}; invoke(t170817, NM(259), SITE(113307), t170818, uint32_t(5)); }); });
(void)({ const Value t170820 = P14_74974; ({ const Value t170821[] = {Value((a2_74978 + 0.2)), Value(0.7), Value(3.8), Value(0.2), ({ const Value t170822 = K_74971; ({ const Value t170823[] = {({ const Value t170824 = K_74971; ({ const Value t170825[] = {get(get(K_74971, NM(97), SITE(113308)), NM(399), SITE(113309)), ({ const Value t170826 = get(K_74971, NM(97), SITE(113310)); ({ const Value t170827[] = {listed({Value(170.0), Value(196.0), Value(176.0)})}; invoke(t170826, NM(393), SITE(113311), t170827, uint32_t(1)); }); }), Value(0.5)}; invoke(t170824, NM(360), SITE(113312), t170825, uint32_t(3)); }); })}; invoke(t170822, NM(359), SITE(113313), t170823, uint32_t(1)); }); }), Value(false)}; invoke(t170820, NM(259), SITE(113314), t170821, uint32_t(6)); }); });
}
} }
{ double e_74979 = 0.0;
for (; (e_74979 < 6.0); (e_74979 = (e_74979 + 1.0))) {
(void)({ const Value t170829[] = {K_74971, P14_74974, Value(((-17.0) + (e_74979 * 7.0))), Value(1.0), Value(2.0), Value(11.0), Value(0.8), add(s2_74976, Value((e_74979 * 3.0)))}; call(G.steam_1701, undefined, t170829, uint32_t(8)); });
} }
(void)({ const Value t170830 = P14_74974; ({ const Value t170831[] = {({ Arr* t170832 = array(3); t170832->push(listed({listed({Value((-22.0)), Value(0.6)}), listed({Value(22.0), Value(0.8)})})); t170832->push(listed({listed({Value((-22.0)), Value(1.2)}), listed({Value(22.0), Value(1.4)})})); spread(t170832, ({ const Value t170833 = global(NM(319), SITE(113315)); ({ const Value t170834[] = {made(SHAPE(14), {Value(15.0)}), Value(function(w12442, "", 2, {}, 2))}; invoke(t170833, NM(320), SITE(113316), t170834, uint32_t(2)); }); })); Value{t170832}; }), ({ const Value t170835[] = {element(G.WOOD3_3042, 0.0)}; call(f3_74975, undefined, t170835, uint32_t(1)); }), Value(1.3)}; invoke(t170830, NM(372), SITE(113317), t170831, uint32_t(3)); }); });
for (Walk t170836(listed({Value((-23.0)), Value(23.0)})); t170836.next();) { Value a2_74982 = t170836.now();
(void)({ const Value t170837[] = {K_74971, P14_74974, a2_74982, Value(2.2)}; call(G.lantern_3047, undefined, t170837, uint32_t(4)); });
}
(void)({ const Value t170838[] = {K_74971, P14_74974, Value((-3.0)), Value(3.0), Value(6.0), Value(1.4), TX(7911), listed({Value(92.0), Value(66.0), Value(46.0)}), made(SHAPE(421), {Value(0.6), listed({Value(246.0), Value(232.0), Value(200.0)})})}; call(G.plate2_1658, undefined, t170838, uint32_t(9)); });
(void)({ const Value t170839 = P14_74974; ({ const Value t170840[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(3.0)})})}), ({ const Value t170841[] = {element(G.WOOD3_3042, 1.0)}; call(f3_74975, undefined, t170841, uint32_t(1)); }), Value(1.6)}; invoke(t170839, NM(372), SITE(113318), t170840, uint32_t(3)); }); });
if (less(({ const Value t170842[] = {K_74971}; call(G.eve_1652, undefined, t170842, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t170843[] = {K_74971, P14_74974, Value((-20.0)), Value(0.0), Value(40.0), Value(5.0), listed({Value(170.0), Value(220.0), Value(255.0)}), Value(0.4)}; call(G.halo3_1657, undefined, t170843, uint32_t(8)); });
}
(void)({ const Value t170844[] = {K_74971, get(i_74972, NM(283), SITE(113319)), Value((num(get(i_74972, NM(298), SITE(113320))) - 1.0)), Value(5.0), s2_74976, Value(34.0), made(SHAPE(155), {TX(7912), TX(7912)})}; call(G.crowd_3055, undefined, t170844, uint32_t(7)); });
return undefined;
}
// truckshow 100765
Value w12550(const Call& c) { Globals& G = *now_; (void)c;     Value K_75681 = c[0]; Value q2_75682 = c[1]; Value T4_75683 = c[2]; 
Value H5_75684 = get(get(K_75681, NM(308), SITE(114423)), NM(481), SITE(114424)); Value P14_75685 = get(get(get(get(K_75681, NM(308), SITE(114425)), NM(287), SITE(114426)), NM(686), SITE(114427)), NM(393), SITE(114428));
{ double e_75686 = 0.0;
for (; (e_75686 < 1.0); (e_75686 = (e_75686 + 1.0))) {
(void)({ const Value t172820 = K_75681; ({ const Value t172821[] = {made(SHAPE(457), {TX(7977), add(Value(40.0), ({ const Value t172822[] = {get(q2_75682, NM(302), SITE(114429)), Value(60.0)}; call(G.mod2_1706, undefined, t172822, uint32_t(2)); })), ({ Value t172823 = get(q2_75682, NM(283), SITE(114430)); add(t172823, Value((e_75686 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P14_75685, ({ const Value t172824[] = {get(q2_75682, NM(302), SITE(114431)), lengthOf(P14_75685, SITE(114432))}; call(G.mod2_1706, undefined, t172824, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_75682, NM(298), SITE(114433)), H5_75684}; invoke(t172820, NM(1450), SITE(114434), t172821, uint32_t(3)); }); });
} }
return undefined;
}
// teapickers 101030
Value w12581(const Call& c) { Globals& G = *now_; (void)c;     Value K_75881 = c[0]; Value q2_75882 = c[1]; Value T4_75883 = c[2]; 
double n3_75884 = (3.0 + double(i32((num(({ const Value t173377 = T4_75883; ({ const Value t173378[] = {Value(1.0)}; invoke(t173377, NM(313), SITE(114740), t173378, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_75885 = ({ const Value t173379[] = {K_75881, T4_75883}; call(G.at7_3092, undefined, t173379, uint32_t(2)); }); Value f3_75886 = ({ const Value t173380[] = {K_75881}; call(G.near6_1563, undefined, t173380, uint32_t(1)); });
{ double j_75887 = 0.0;
for (; (j_75887 < n3_75884); (j_75887 = (j_75887 + 1.0))) {
{
double a2_75888 = ((j_75887 - (n3_75884 / 2.0)) * 1.8);
(void)({ const Value t173382 = K_75881; ({ const Value t173383[] = {add(get(q2_75882, NM(283), SITE(114741)), Value(a2_75888)), get(q2_75882, NM(298), SITE(114742)), ({ Obj* t173384 = object(8); copyInto(t173384, ({ const Value t173385 = K_75881; ({ const Value t173386[] = {({ Value t173387 = get(q2_75882, NM(302), SITE(114743)); add(t173387, Value(j_75887)); })}; invoke(t173385, NM(466), SITE(114744), t173386, uint32_t(1)); }); })); t173384->put(NM(116), TX(7941)); t173384->put(NM(115), TX(7941)); t173384->put(NM(183), Value(2.0)); t173384->put(NM(168), TX(6622)); t173384->put(NM(94), TX(640)); t173384->put(NM(90), Value(({ double t173388 = (num(get(K_75881, NM(90), SITE(114745))) * 0.5); (t173388 + j_75887); }))); t173384->put(NM(121), Value((truthy(double(i32(j_75887) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t173384}; })}; invoke(t173382, NM(312), SITE(114746), t173383, uint32_t(3)); }); });
(void)({ const Value t173389 = P14_75885; ({ const Value t173390[] = {listed({listed({listed({Value((a2_75888 - 0.16)), Value(1.3)}), listed({Value((a2_75888 + 0.16)), Value(1.0)})})}), ({ const Value t173391[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_75886, undefined, t173391, uint32_t(1)); }), Value(1.4)}; invoke(t173389, NM(372), SITE(114747), t173390, uint32_t(3)); }); });
(void)({ const Value t173392 = P14_75885; ({ const Value t173393[] = {listed({listed({Value((a2_75888 + (truthy(double(i32(j_75887) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_75888 + (truthy(double(i32(j_75887) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_75888 + (truthy(double(i32(j_75887) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_75888 + (truthy(double(i32(j_75887) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t173394[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_75886, undefined, t173394, uint32_t(1)); })}; invoke(t173392, NM(129), SITE(114748), t173393, uint32_t(2)); }); });
}
} }
return undefined;
}
// lavender 101042
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K_75892 = c[0]; Value q2_75893 = c[1]; Value T4_75894 = c[2]; 
(void)({ const Value t173399[] = {K_75892, q2_75893, T4_75894, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t173404 = ({ const Value t173400[] = {({ const Value t173401[] = {K_75892}; call(G.dayOf2_1640, undefined, t173401, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_27, undefined, t173400, uint32_t(3)); }); (num(t173404) * (1.0 - num(({ const Value t173402[] = {({ const Value t173403[] = {K_75892}; call(G.dayOf2_1640, undefined, t173403, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_27, undefined, t173402, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3113, undefined, t173399, uint32_t(6)); });
return undefined;
}
// mat5 101343
Value f12611(Value q2_76064, Value K_76055, Value T4_76058) { 
return ({ const Value t173870 = K_76055; ({ const Value t173871[] = {({ const Value t173872 = T4_76058; ({ const Value t173873[] = {q2_76064}; invoke(t173872, NM(99), SITE(115014), t173873, uint32_t(1)); }); })}; invoke(t173870, NM(359), SITE(115015), t173871, uint32_t(1)); }); });
}
// bolt 102655
Value w12697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_76378 = c[0]; Value time_76379 = c[1]; Value dark4_76380 = c[2]; 
double on13_76381 = Jmax(0.0, Jmin(1.0, ((num(dark4_76380) - 0.25) / 0.55)));
if ((on13_76381 < 0.05)) {
return Value(0.0);
}
double P14_76382 = 5.5; double n3_76384 = std::floor(({ double t174535 = (num(time_76379) / P14_76382); (t174535 + f12698(1.0, e_76378)); })); double u_76385 = ({ double t174537 = ((({ double t174536 = (num(time_76379) / P14_76382); (t174536 + f12698(1.0, e_76378)); }) - n3_76384) * P14_76382); (t174537 - (4.0 * f12698((n3_76384 + 2.0), e_76378))); });
if ((((f12698((n3_76384 + 9.0), e_76378) > 0.62) || (u_76385 < 0.0)) || (u_76385 > 0.7))) {
return Value(0.0);
}
return Value((on13_76381 * ((Jmin(1.0, (u_76385 / 0.05)) * std::exp(((-u_76385) * 6.0))) + ((u_76385 > 0.32) ? (0.5 * std::exp(((-(u_76385 - 0.32)) * 9.0))) : 0.0))));
}
// back 105045
Value w12843(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76850 = c[0]; 
(void)({ const Value t176008 = P14_76850; ({ const Value t176009[] = {TX(8114), Value(0.5), TX(2299), Value(0.6)}; invoke(t176008, NM(1710), SITE(116100), t176009, uint32_t(4)); }); });
(void)({ const Value t176010 = P14_76850; ({ const Value t176011[] = {TX(8115), Value(0.9), TX(2299), Value(0.7)}; invoke(t176010, NM(330), SITE(116101), t176011, uint32_t(4)); }); });
(void)({ const Value t176012 = P14_76850; ({ const Value t176013[] = {({ const Value t176014[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3204, undefined, t176014, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t176012, NM(330), SITE(116102), t176013, uint32_t(4)); }); });
for (Walk t176015(listed({Value(80.0), Value(116.0), Value(160.0)})); t176015.next();) { Value y_76851 = t176015.now();
(void)({ const Value t176016 = P14_76850; ({ const Value t176017[] = {({ const Value t176018[] = {Value((-50.0)), y_76851, Value((-40.0)), add(y_76851, Value(5.0)), Value(1.0)}; call(G.bx_3204, undefined, t176018, uint32_t(5)); }), TX(2304), Value(0.85)}; invoke(t176016, NM(101), SITE(116103), t176017, uint32_t(3)); }); });
}
(void)({ const Value t176019[] = {P14_76850, ({ const Value t176020[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3204, undefined, t176020, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one5_3247, undefined, t176019, uint32_t(5)); });
(void)({ const Value t176021[] = {P14_76850, ({ const Value t176022[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3204, undefined, t176022, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3246, undefined, t176021, uint32_t(5)); });
(void)({ const Value t176023[] = {P14_76850, Value(0.0), Value(108.0), Value(37.0), TX(2318)}; call(G.spare_3250, undefined, t176023, uint32_t(5)); });
(void)({ const Value t176024 = P14_76850; ({ const Value t176025[] = {({ const Value t176026[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3204, undefined, t176026, uint32_t(5)); }), TX(2304)}; invoke(t176024, NM(101), SITE(116104), t176025, uint32_t(2)); }); });
(void)({ const Value t176027[] = {P14_76850, Value(77.0), Value(4.8), listed({listed({TX(1738), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3266, undefined, t176027, uint32_t(4)); });
(void)({ const Value t176028 = P14_76850; ({ const Value t176029[] = {TX(2329), ({ const Value t176030[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3205, undefined, t176030, uint32_t(3)); })}; invoke(t176028, NM(383), SITE(116105), t176029, uint32_t(2)); }); });
(void)({ const Value t176031 = P14_76850; ({ const Value t176032[] = {({ const Value t176033[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3204, undefined, t176033, uint32_t(5)); }), TX(2304)}; invoke(t176031, NM(101), SITE(116106), t176032, uint32_t(2)); }); });
(void)({ const Value t176034 = P14_76850; ({ const Value t176035[] = {({ const Value t176036[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3204, undefined, t176036, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t176034, NM(362), SITE(116107), t176035, uint32_t(4)); }); });
(void)({ const Value t176037 = P14_76850; ({ const Value t176038[] = {({ const Value t176039[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3204, undefined, t176039, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t176037, NM(343), SITE(116108), t176038, uint32_t(2)); }); });
(void)({ const Value t176040 = P14_76850; ({ const Value t176041[] = {({ const Value t176042[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3204, undefined, t176042, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t176040, NM(101), SITE(116109), t176041, uint32_t(3)); }); });
(void)({ const Value t176043[] = {P14_76850, Value(70.0), TX(1712), Value((-56.0))}; call(G.plate3_5877, undefined, t176043, uint32_t(4)); });
(void)({ const Value t176044[] = {P14_76850, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3219, undefined, t176044, uint32_t(4)); });
return undefined;
}
// lid 105147
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76860 = c[0]; 
(void)({ const Value t176164 = P14_76860; ({ const Value t176165[] = {({ const Value t176166[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3203, undefined, t176166, uint32_t(5)); }), TX(2349), Value(0.85)}; invoke(t176164, NM(101), SITE(116144), t176165, uint32_t(3)); }); });
return undefined;
}
// first 108459
Value w13099(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77471 = c[0]; 
(void)({ const Value t179829[] = {P14_77471, Value(0.0), Value(217.0)}; call(G.beacon2_3325, undefined, t179829, uint32_t(3)); });
return undefined;
}
// nose 108748
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77526 = c[0]; 
for (Walk t180137(listed({Value(0.0), Value(46.0), Value(92.0)})); t180137.next();) { Value x_77527 = t180137.now();
(void)({ const Value t180138 = P14_77526; ({ const Value t180139[] = {({ const Value t180140[] = {listed({Value((num(x_77527) - (truthy(x_77527) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_77527, Value(5.0)), Value(121.0)}), listed({Value(((num(x_77527) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t180141 = (num(x_77527) * 1.24); (t180141 - (truthy(x_77527) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3203, undefined, t180140, uint32_t(4)); }), TX(1427)}; invoke(t180138, NM(343), SITE(117363), t180139, uint32_t(2)); }); });
}
(void)({ const Value t180142 = P14_77526; ({ const Value t180143[] = {({ const Value t180144[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3204, undefined, t180144, uint32_t(5)); }), TX(1368)}; invoke(t180142, NM(101), SITE(117364), t180143, uint32_t(2)); }); });
(void)({ const Value t180145 = P14_77526; ({ const Value t180146[] = {({ const Value t180147[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3204, undefined, t180147, uint32_t(4)); }), TX(2304)}; invoke(t180145, NM(343), SITE(117365), t180146, uint32_t(2)); }); });
return undefined;
}
// draw 109166
Value w13156(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77632 = c[0]; 
Value R3_77633 = ({ const Value t180919[] = {TX(8540)}; call(G.m_3334, undefined, t180919, uint32_t(1)); });
(void)({ const Value t180920 = P14_77632; ({ const Value t180921[] = {R3_77633, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t180920, NM(330), SITE(117632), t180921, uint32_t(4)); }); });
(void)({ const Value t180922 = P14_77632; ({ const Value t180923[] = {R3_77633, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t180922, NM(330), SITE(117633), t180923, uint32_t(4)); }); });
(void)({ const Value t180924 = P14_77632; ({ const Value t180925[] = {({ const Value t180926[] = {TX(8541)}; call(G.s_3333, undefined, t180926, uint32_t(1)); }), Value(3.5), TX(2304), Value(1.0)}; invoke(t180924, NM(330), SITE(117634), t180925, uint32_t(4)); }); });
(void)({ const Value t180927 = P14_77632; ({ const Value t180928[] = {({ const Value t180929[] = {TX(8542)}; call(G.s_3333, undefined, t180929, uint32_t(1)); }), TX(1435)}; invoke(t180927, NM(101), SITE(117635), t180928, uint32_t(2)); }); });
{ double i_77635 = (-2.0);
for (; (i_77635 < 3.0); (i_77635 = (i_77635 + 1.0))) {
(void)({ const Value t180931 = P14_77632; ({ const Value t180932[] = {({ const Value t180933[] = {Value((i_77635 * 2.6)), Value((20.6 - (std::fabs(i_77635) * 0.2))), Value(0.5)}; call(G.ring3_3336, undefined, t180933, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t180931, NM(101), SITE(117636), t180932, uint32_t(3)); }); });
} }
(void)({ const Value t180934 = P14_77632; ({ const Value t180935[] = {({ const Value t180936[] = {TX(8543)}; call(G.s_3333, undefined, t180936, uint32_t(1)); }), TX(2304)}; invoke(t180934, NM(343), SITE(117637), t180935, uint32_t(2)); }); });
(void)({ const Value t180937 = P14_77632; ({ const Value t180938[] = {({ const Value t180939[] = {TX(8544)}; call(G.s_3333, undefined, t180939, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t180937, NM(101), SITE(117638), t180938, uint32_t(2)); }); });
(void)({ const Value t180940 = P14_77632; ({ const Value t180941[] = {TX(8545), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t180940, NM(330), SITE(117639), t180941, uint32_t(4)); }); });
Value H5_77634 = ({ const Value t180942[] = {TX(8546)}; call(G.m_3334, undefined, t180942, uint32_t(1)); });
(void)({ const Value t180943 = P14_77632; ({ const Value t180944[] = {H5_77634, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t180943, NM(101), SITE(117640), t180944, uint32_t(2)); }); });
(void)({ const Value t180945 = P14_77632; ({ const Value t180946[] = {H5_77634, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t180945, NM(362), SITE(117641), t180946, uint32_t(4)); }); });
(void)({ const Value t180947 = P14_77632; ({ const Value t180948[] = {H5_77634, Value(0.35), TX(1435), Value(0.8)}; invoke(t180947, NM(330), SITE(117642), t180948, uint32_t(4)); }); });
(void)({ const Value t180949 = P14_77632; ({ const Value t180950[] = {({ const Value t180951[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3336, undefined, t180951, uint32_t(3)); }), TX(1435)}; invoke(t180949, NM(101), SITE(117643), t180950, uint32_t(2)); }); });
(void)({ const Value t180952 = P14_77632; ({ const Value t180953[] = {({ const Value t180954[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3336, undefined, t180954, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t180952, NM(101), SITE(117644), t180953, uint32_t(3)); }); });
(void)({ const Value t180955 = P14_77632; ({ const Value t180956[] = {({ const Value t180957[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3336, undefined, t180957, uint32_t(3)); }), TX(22)}; invoke(t180955, NM(101), SITE(117645), t180956, uint32_t(2)); }); });
(void)({ const Value t180958 = P14_77632; ({ const Value t180959[] = {({ const Value t180960[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3336, undefined, t180960, uint32_t(3)); }), Value(0.3), TX(1435), Value(0.7)}; invoke(t180958, NM(330), SITE(117646), t180959, uint32_t(4)); }); });
(void)({ const Value t180961 = P14_77632; ({ const Value t180962[] = {({ const Value t180963[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3336, undefined, t180963, uint32_t(3)); }), TX(1435)}; invoke(t180961, NM(101), SITE(117647), t180962, uint32_t(2)); }); });
(void)({ const Value t180964 = P14_77632; ({ const Value t180965[] = {({ const Value t180966[] = {TX(8547)}; call(G.s_3333, undefined, t180966, uint32_t(1)); }), TX(22)}; invoke(t180964, NM(101), SITE(117648), t180965, uint32_t(2)); }); });
(void)({ const Value t180967 = P14_77632; ({ const Value t180968[] = {({ const Value t180969[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box4_3337, undefined, t180969, uint32_t(5)); }), TX(1435)}; invoke(t180967, NM(343), SITE(117649), t180968, uint32_t(2)); }); });
(void)({ const Value t180970 = P14_77632; ({ const Value t180971[] = {({ const Value t180972[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3336, undefined, t180972, uint32_t(3)); }), TX(2318)}; invoke(t180970, NM(101), SITE(117650), t180971, uint32_t(2)); }); });
return undefined;
}
// draw 110397
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77931 = c[0]; 
Value R3_77932 = ({ const Value t183509[] = {TX(9058)}; call(G.m_3334, undefined, t183509, uint32_t(1)); });
(void)({ const Value t183510 = P14_77931; ({ const Value t183511[] = {R3_77932, Value(3.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0)}; invoke(t183510, NM(330), SITE(118535), t183511, uint32_t(4)); }); });
(void)({ const Value t183512 = P14_77931; ({ const Value t183513[] = {({ const Value t183514[] = {TX(9059)}; call(G.s_3333, undefined, t183514, uint32_t(1)); }), Value(3.1), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t183512, NM(1710), SITE(118536), t183513, uint32_t(4)); }); });
(void)({ const Value t183515 = P14_77931; ({ const Value t183516[] = {({ const Value t183517[] = {TX(9060)}; call(G.s_3333, undefined, t183517, uint32_t(1)); }), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t183515, NM(1710), SITE(118537), t183516, uint32_t(4)); }); });
(void)({ const Value t183518 = P14_77931; ({ const Value t183519[] = {TX(9061), Value(3.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0)}; invoke(t183518, NM(1710), SITE(118538), t183519, uint32_t(4)); }); });
Value F6_77933 = ({ const Value t183520[] = {TX(9062)}; call(G.m_3334, undefined, t183520, uint32_t(1)); });
(void)({ const Value t183521 = P14_77931; ({ const Value t183522[] = {F6_77933, listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t183521, NM(101), SITE(118539), t183522, uint32_t(2)); }); });
(void)({ const Value t183523 = P14_77931; ({ const Value t183524[] = {F6_77933, Value((-13.0)), Value(13.8), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.35)})})}; invoke(t183523, NM(362), SITE(118540), t183524, uint32_t(4)); }); });
(void)({ const Value t183525 = P14_77931; ({ const Value t183526[] = {F6_77933, Value(0.35), TX(1435), Value(0.8)}; invoke(t183525, NM(330), SITE(118541), t183526, uint32_t(4)); }); });
for (Walk t183527(listed({listed({Value((-7.4)), Value(3.6)}), listed({Value((-2.6)), Value(4.0)}), listed({Value(2.6), Value(4.0)}), listed({Value(7.4), Value(3.6)})})); t183527.next();) { const Value t183528 = listOf(t183527.now()); Value x_77936 = element(t183528, 0.0); Value w_77937 = element(t183528, 1.0);
{
(void)({ const Value t183529 = P14_77931; ({ const Value t183530[] = {({ const Value t183531[] = {x_77936, Value(11.7), w_77937, Value(1.8), Value(0.3)}; call(G.box4_3337, undefined, t183531, uint32_t(5)); }), TX(1435)}; invoke(t183529, NM(101), SITE(118542), t183530, uint32_t(2)); }); });
(void)({ const Value t183532 = P14_77931; ({ const Value t183533[] = {({ const Value t183534[] = {x_77936, Value(11.7), w_77937, Value(1.8), Value(0.3)}; call(G.box4_3337, undefined, t183534, uint32_t(5)); }), Value(0.25), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.8)}; invoke(t183532, NM(330), SITE(118543), t183533, uint32_t(4)); }); });
}
}
(void)({ const Value t183535 = P14_77931; ({ const Value t183536[] = {({ const Value t183537[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3337, undefined, t183537, uint32_t(5)); }), listed({Value(28.0), Value(92.0), Value(70.0)})}; invoke(t183535, NM(101), SITE(118544), t183536, uint32_t(2)); }); });
(void)({ const Value t183538 = P14_77931; ({ const Value t183539[] = {({ const Value t183540[] = {Value(0.0), Value(7.0), Value(7.0), Value(3.6), Value(0.3)}; call(G.box4_3337, undefined, t183540, uint32_t(5)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t183538, NM(330), SITE(118545), t183539, uint32_t(4)); }); });
(void)({ const Value t183541 = P14_77931; ({ const Value t183542[] = {({ const Value t183543[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3337, undefined, t183543, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t183541, NM(101), SITE(118546), t183542, uint32_t(2)); }); });
(void)({ const Value t183544 = P14_77931; ({ const Value t183545[] = {({ const Value t183546[] = {Value(0.0), Value(2.0), Value(6.8), Value(4.6), Value(0.8)}; call(G.box4_3337, undefined, t183546, uint32_t(5)); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t183544, NM(330), SITE(118547), t183545, uint32_t(4)); }); });

(void)f13195((-7.4), 7.6, listed({Value(110.0), Value(190.0), Value(70.0)}), P14_77931);
(void)f13195(7.4, 8.0, listed({Value(206.0), Value(50.0), Value(44.0)}), P14_77931);
(void)f13195((-6.6), 4.4, listed({Value(196.0), Value(44.0), Value(40.0)}), P14_77931);
(void)f13195(6.6, 4.6, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77931);
(void)f13195((-6.6), 0.9, listed({Value(222.0), Value(200.0), Value(60.0)}), P14_77931);
(void)f13195(6.4, 1.2, listed({Value(60.0), Value(64.0), Value(68.0)}), P14_77931);
(void)f13194((-9.2), (-0.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77931);
(void)f13194((-6.2), (-2.6), listed({Value(80.0), Value(160.0), Value(84.0)}), MISSING, P14_77931);
(void)f13194((-0.2), (-2.6), listed({Value(206.0), Value(210.0), Value(212.0)}), MISSING, P14_77931);
(void)f13194(5.8, (-1.8), listed({Value(200.0), Value(66.0), Value(48.0)}), MISSING, P14_77931);
(void)f13194(9.0, (-1.0), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77931);
(void)f13194((-9.0), (-4.8), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.4, P14_77931);
(void)f13194((-3.2), (-6.0), listed({Value(58.0), Value(118.0), Value(190.0)}), MISSING, P14_77931);
(void)f13194(3.0, (-5.4), listed({Value(222.0), Value(190.0), Value(60.0)}), MISSING, P14_77931);
(void)f13194(8.8, (-4.4), listed({Value(130.0), Value(60.0), Value(54.0)}), 1.4, P14_77931);
(void)f13195((-7.0), (-7.8), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77931);
(void)f13195(7.0, (-7.2), listed({Value(66.0), Value(140.0), Value(206.0)}), P14_77931);
(void)f13194(0.0, (-9.2), listed({Value(120.0), Value(126.0), Value(130.0)}), 1.3, P14_77931);
return undefined;
}
// bonnet 112900
Value w13307(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78569 = c[0]; 
(void)({ const Value t188644 = P14_78569; ({ const Value t188645[] = {({ const Value t188646[] = {TX(9998)}; call(G.run4_3361, undefined, t188646, uint32_t(1)); }), Value(1.6), TX(1434), Value(1.0)}; invoke(t188644, NM(1710), SITE(120245), t188645, uint32_t(4)); }); });
(void)({ const Value t188647 = P14_78569; ({ const Value t188648[] = {({ const Value t188649[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3362, undefined, t188649, uint32_t(3)); }), TX(2317)}; invoke(t188647, NM(343), SITE(120246), t188648, uint32_t(2)); }); });
(void)({ const Value t188650 = P14_78569; ({ const Value t188651[] = {({ const Value t188652[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3362, undefined, t188652, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2317)}), listed({Value(1.0), TX(1578), Value(0.7)})})}; invoke(t188650, NM(1711), SITE(120247), t188651, uint32_t(4)); }); });
(void)({ const Value t188653 = P14_78569; ({ const Value t188654[] = {({ const Value t188655[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3362, undefined, t188655, uint32_t(3)); }), TX(2317)}; invoke(t188653, NM(343), SITE(120248), t188654, uint32_t(2)); }); });
(void)({ const Value t188656 = P14_78569; ({ const Value t188657[] = {({ const Value t188658[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3362, undefined, t188658, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1434)})})}; invoke(t188656, NM(1711), SITE(120249), t188657, uint32_t(4)); }); });
Value h4_78570 = ({ const Value t188659[] = {TX(9999)}; call(G.half2_3358, undefined, t188659, uint32_t(1)); });
(void)({ const Value t188660 = P14_78569; ({ const Value t188661[] = {h4_78570, TX(1434)}; invoke(t188660, NM(101), SITE(120250), t188661, uint32_t(2)); }); });
(void)({ const Value t188662 = P14_78569; ({ const Value t188663[] = {h4_78570, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1434)}), listed({Value(1.0), TX(1578)})})}; invoke(t188662, NM(362), SITE(120251), t188663, uint32_t(4)); }); });
(void)({ const Value t188664 = P14_78569; ({ const Value t188665[] = {h4_78570, Value(0.4), TX(1435), Value(0.5)}; invoke(t188664, NM(330), SITE(120252), t188665, uint32_t(4)); }); });
return undefined;
}
// front 112992
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78583 = c[0]; 
Value c2_78584 = ({ const Value t188816[] = {P14_78583}; call(G.under4_3387, undefined, t188816, uint32_t(1)); });
(void)({ const Value t188817 = P14_78583; ({ const Value t188818[] = {({ const Value t188819[] = {TX(10027)}; call(G.shut_3360, undefined, t188819, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t188817, NM(101), SITE(120302), t188818, uint32_t(2)); }); });
(void)({ const Value t188820[] = {P14_78583, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3377, undefined, t188820, uint32_t(2)); });
(void)({ const Value t188821[] = {P14_78583, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188821, uint32_t(3)); });
(void)({ const Value t188822[] = {P14_78583, ({ const Value t188823[] = {TX(10028)}; call(G.half2_3358, undefined, t188823, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3378, undefined, t188822, uint32_t(4)); });
(void)({ const Value t188824[] = {P14_78583, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3377, undefined, t188824, uint32_t(2)); });
Value t_78585 = ({ const Value t188825[] = {TX(10029)}; call(G.half2_3358, undefined, t188825, uint32_t(1)); });
(void)({ const Value t188826 = P14_78583; ({ const Value t188827[] = {t_78585}; invoke(t188826, NM(101), SITE(120303), t188827, uint32_t(1)); }); });
(void)({ const Value t188828 = P14_78583; ({ const Value t188829[] = {t_78585, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t188828, NM(362), SITE(120304), t188829, uint32_t(4)); }); });
(void)({ const Value t188830[] = {P14_78583, Value(121.6), Value(1.0)}; call(G.hat2_3380, undefined, t188830, uint32_t(3)); });
(void)({ const Value t188831[] = {P14_78583, TX(10030), Value(3.2), TX(1435), Value(0.1)}; call(G.tube6_3385, undefined, t188831, uint32_t(5)); });
(void)({ const Value t188832[] = {P14_78583, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3379}; call(G.limb4_3377, undefined, t188832, uint32_t(3)); });
Value l_78586 = ({ const Value t188833[] = {TX(10031)}; call(G.half2_3358, undefined, t188833, uint32_t(1)); });
(void)({ const Value t188834 = P14_78583; ({ const Value t188835[] = {l_78586, c2_78584}; invoke(t188834, NM(101), SITE(120305), t188835, uint32_t(2)); }); });
(void)({ const Value t188836 = P14_78583; ({ const Value t188837[] = {l_78586, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.5), TX(1435), Value(0.08)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t188836, NM(362), SITE(120306), t188837, uint32_t(4)); }); });
(void)({ const Value t188838 = P14_78583; ({ const Value t188839[] = {l_78586, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.16), TX(1435), Value(0.05)}), listed({Value(0.84), TX(1435), Value(0.05)}), listed({Value(1.0), TX(1435), Value(0.5)})})}; invoke(t188838, NM(1709), SITE(120307), t188839, uint32_t(4)); }); });
(void)({ const Value t188840 = P14_78583; ({ const Value t188841[] = {l_78586, Value(0.45), TX(1435), Value(0.55)}; invoke(t188840, NM(330), SITE(120308), t188841, uint32_t(4)); }); });
(void)({ const Value t188842 = P14_78583; ({ const Value t188843[] = {({ const Value t188844[] = {TX(10032)}; call(G.shut_3360, undefined, t188844, uint32_t(1)); }), TX(1457)}; invoke(t188842, NM(343), SITE(120309), t188843, uint32_t(2)); }); });
(void)({ const Value t188845 = P14_78583; ({ const Value t188846[] = {({ const Value t188847[] = {TX(10033)}; call(G.shut_3360, undefined, t188847, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t188845, NM(343), SITE(120310), t188846, uint32_t(3)); }); });
(void)({ const Value t188848 = P14_78583; ({ const Value t188849[] = {({ const Value t188850[] = {TX(10034)}; call(G.half2_3358, undefined, t188850, uint32_t(1)); }), TX(1435)}; invoke(t188848, NM(101), SITE(120311), t188849, uint32_t(2)); }); });
{ double y_78591 = 36.0;
for (; (y_78591 < 66.0); (void)(y_78591 = (y_78591 + 2.6))) {
(void)({ const Value t188852 = P14_78583; ({ const Value t188853[] = {glue({TX(10035), ({ const Value t188854[] = {Value(y_78591)}; call(G.R_3354, undefined, t188854, uint32_t(1)); }), TX(10036)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t188852, NM(330), SITE(120312), t188853, uint32_t(4)); }); });
} }
for (Walk t188855(listed({listed({TX(10037), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10038), Value(4.4), TX(2317)})})); t188855.next();) { const Value t188856 = listOf(t188855.now()); Value d_78592 = element(t188856, 0.0); Value w_78593 = element(t188856, 1.0); Value q2_78594 = element(t188856, 2.0);
{
(void)({ const Value t188857 = P14_78583; ({ const Value t188858[] = {d_78592, add(w_78593, Value(0.5)), TX(1435), Value(0.7)}; invoke(t188857, NM(1710), SITE(120313), t188858, uint32_t(4)); }); });
(void)({ const Value t188859 = P14_78583; ({ const Value t188860[] = {d_78592, w_78593, q2_78594, Value(1.0)}; invoke(t188859, NM(1710), SITE(120314), t188860, uint32_t(4)); }); });
(void)({ const Value t188861 = P14_78583; ({ const Value t188862[] = {d_78592, Value((num(w_78593) * 0.25)), TX(1578), Value(0.45)}; invoke(t188861, NM(1710), SITE(120315), t188862, uint32_t(4)); }); });
}
}
(void)({ const Value t188863[] = {P14_78583, Value(30.0), Value(12.0)}; call(G.tread_3384, undefined, t188863, uint32_t(3)); });
(void)({ const Value t188864 = P14_78583; ({ const Value t188865[] = {TX(10039), Value(0.9), TX(2317), Value(0.9)}; invoke(t188864, NM(1710), SITE(120316), t188865, uint32_t(4)); }); });
(void)({ const Value t188866 = P14_78583; ({ const Value t188867[] = {({ const Value t188868[] = {TX(10040)}; call(G.shut_3360, undefined, t188868, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t188866, NM(343), SITE(120317), t188867, uint32_t(2)); }); });
(void)({ const Value t188869 = P14_78583; ({ const Value t188870[] = {({ const Value t188871[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3362, undefined, t188871, uint32_t(3)); }), TX(2317)}; invoke(t188869, NM(343), SITE(120318), t188870, uint32_t(2)); }); });
Value g_78587 = ({ const Value t188872[] = {TX(10041)}; call(G.half2_3358, undefined, t188872, uint32_t(1)); });
(void)({ const Value t188873 = P14_78583; ({ const Value t188874[] = {g_78587}; invoke(t188873, NM(101), SITE(120319), t188874, uint32_t(1)); }); });
(void)({ const Value t188875 = P14_78583; ({ const Value t188876[] = {g_78587, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1648), Value(0.8)}), listed({Value(0.5), TX(1648), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.8)})})}; invoke(t188875, NM(362), SITE(120320), t188876, uint32_t(4)); }); });
(void)({ const Value t188877 = P14_78583; ({ const Value t188878[] = {g_78587, Value(0.4), TX(2299), Value(0.8)}; invoke(t188877, NM(330), SITE(120321), t188878, uint32_t(4)); }); });
(void)({ const Value t188879 = P14_78583; ({ const Value t188880[] = {({ const Value t188881[] = {TX(10042)}; call(G.run4_3361, undefined, t188881, uint32_t(1)); }), Value(1.4), TX(1457), Value(1.0)}; invoke(t188879, NM(1710), SITE(120322), t188880, uint32_t(4)); }); });
Value n3_78588 = ({ const Value t188882[] = {TX(10043)}; call(G.half2_3358, undefined, t188882, uint32_t(1)); });
(void)({ const Value t188883 = P14_78583; ({ const Value t188884[] = {n3_78588}; invoke(t188883, NM(101), SITE(120323), t188884, uint32_t(1)); }); });
(void)({ const Value t188885 = P14_78583; ({ const Value t188886[] = {n3_78588, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(0.5), TX(1648), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t188885, NM(362), SITE(120324), t188886, uint32_t(4)); }); });
(void)({ const Value t188887 = P14_78583; ({ const Value t188888[] = {n3_78588, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1648), Value(0.7)}), listed({Value(0.2), TX(1648), Value(0.0)}), listed({Value(0.8), TX(1648), Value(0.0)}), listed({Value(1.0), TX(1648), Value(0.7)})})}; invoke(t188887, NM(1709), SITE(120325), t188888, uint32_t(4)); }); });
(void)({ const Value t188889 = P14_78583; ({ const Value t188890[] = {n3_78588, Value(0.45), TX(2299), Value(0.8)}; invoke(t188889, NM(330), SITE(120326), t188890, uint32_t(4)); }); });
Value m3_78589 = ({ const Value t188891[] = {TX(10044)}; call(G.half2_3358, undefined, t188891, uint32_t(1)); });
(void)({ const Value t188892 = P14_78583; ({ const Value t188893[] = {m3_78589, TX(1435)}; invoke(t188892, NM(101), SITE(120327), t188893, uint32_t(2)); }); });
(void)({ const Value t188894 = P14_78583; ({ const Value t188895[] = {({ const Value t188896[] = {TX(10045)}; call(G.half2_3358, undefined, t188896, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188894, NM(101), SITE(120328), t188895, uint32_t(2)); }); });
(void)({ const Value t188897 = P14_78583; ({ const Value t188898[] = {TX(10046), Value(0.5), TX(1435), Value(0.9)}; invoke(t188897, NM(330), SITE(120329), t188898, uint32_t(4)); }); });
(void)({ const Value t188899 = P14_78583; ({ const Value t188900[] = {({ const Value t188901[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3362, undefined, t188901, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t188899, NM(343), SITE(120330), t188900, uint32_t(2)); }); });
(void)({ const Value t188902 = P14_78583; ({ const Value t188903[] = {TX(318), ({ const Value t188904[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3362, undefined, t188904, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t188902, NM(383), SITE(120331), t188903, uint32_t(3)); }); });
(void)({ const Value t188905 = P14_78583; ({ const Value t188906[] = {TX(8019), ({ const Value t188907[] = {TX(10047)}; call(G.shut_3360, undefined, t188907, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t188905, NM(383), SITE(120332), t188906, uint32_t(3)); }); });
Value s2_78590 = ({ const Value t188908[] = {TX(10048)}; call(G.half2_3358, undefined, t188908, uint32_t(1)); });
(void)({ const Value t188909 = P14_78583; ({ const Value t188910[] = {s2_78590, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t188909, NM(101), SITE(120333), t188910, uint32_t(3)); }); });
(void)({ const Value t188911 = P14_78583; ({ const Value t188912[] = {s2_78590, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t188911, NM(362), SITE(120334), t188912, uint32_t(4)); }); });
(void)({ const Value t188913 = P14_78583; ({ const Value t188914[] = {s2_78590, Value(0.4), TX(1435), Value(0.6)}; invoke(t188913, NM(330), SITE(120335), t188914, uint32_t(4)); }); });
(void)({ const Value t188915 = P14_78583; ({ const Value t188916[] = {TX(10049), Value(1.8), TX(1435), Value(1.0)}; invoke(t188915, NM(1710), SITE(120336), t188916, uint32_t(4)); }); });
(void)({ const Value t188917 = P14_78583; ({ const Value t188918[] = {({ const Value t188919[] = {TX(10050)}; call(G.shut_3360, undefined, t188919, uint32_t(1)); }), TX(1435)}; invoke(t188917, NM(343), SITE(120337), t188918, uint32_t(2)); }); });
(void)({ const Value t188920 = P14_78583; ({ const Value t188921[] = {({ const Value t188922[] = {TX(10050)}; call(G.shut_3360, undefined, t188922, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t188920, NM(1711), SITE(120338), t188921, uint32_t(4)); }); });
(void)({ const Value t188923 = P14_78583; ({ const Value t188924[] = {TX(1738), ({ const Value t188925[] = {TX(10051)}; call(G.shut_3360, undefined, t188925, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t188923, NM(383), SITE(120339), t188924, uint32_t(3)); }); });
return undefined;
}
// front 113874
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78813 = c[0]; 
Value D9_78814 = ({ const Value t190274[] = {G.F19_3425}; call(G.sym_3410, undefined, t190274, uint32_t(1)); });
(void)({ const Value t190275 = P14_78813; ({ const Value t190276[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t190275, NM(650), SITE(120841), t190276, uint32_t(3)); }); });
(void)({ const Value t190277 = P14_78813; ({ const Value t190278[] = {D9_78814}; invoke(t190277, NM(101), SITE(120842), t190278, uint32_t(1)); }); });
(void)({ const Value t190279[] = {P14_78813, D9_78814, Value(86.7), Value(17.0), Value(143.9)}; call(G.round11_3414, undefined, t190279, uint32_t(5)); });
Value W6_78815 = TX(10314);
(void)({ const Value t190280[] = {P14_78813, W6_78815, TX(10315), Value(95.0), Value(135.0), listed({listed({Value(35.0), Value(114.0), Value(22.0), Value(15.0)})})}; call(G.pane6_3417, undefined, t190280, uint32_t(6)); });
(void)({ const Value t190281 = P14_78813; ({ const Value t190282[] = {({ const Value t190283[] = {Value(0.0), Value(129.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box6_3413, undefined, t190283, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t190281, NM(101), SITE(120843), t190282, uint32_t(3)); }); });
(void)({ const Value t190284 = P14_78813; ({ const Value t190285[] = {TX(10316), Value(0.9), TX(1435), Value(1.0)}; invoke(t190284, NM(330), SITE(120844), t190285, uint32_t(4)); }); });
(void)({ const Value t190286 = P14_78813; ({ const Value t190287[] = {TX(10317), Value(0.9), TX(1435), Value(1.0)}; invoke(t190286, NM(330), SITE(120845), t190287, uint32_t(4)); }); });
Value N8_78816 = TX(10318);
(void)({ const Value t190288 = P14_78813; ({ const Value t190289[] = {N8_78816, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(1368), Value(0.7)}), listed({Value(0.4), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.2)})})}; invoke(t190288, NM(362), SITE(120846), t190289, uint32_t(4)); }); });
(void)({ const Value t190290 = P14_78813; ({ const Value t190291[] = {TX(10319), Value(0.5), TX(2299), Value(0.8)}; invoke(t190290, NM(1710), SITE(120847), t190291, uint32_t(4)); }); });
(void)({ const Value t190292 = P14_78813; ({ const Value t190293[] = {TX(10320), Value(1.6), TX(1427), Value(0.3)}; invoke(t190292, NM(1710), SITE(120848), t190293, uint32_t(4)); }); });
Value G14_78817 = TX(10321);
(void)({ const Value t190294 = P14_78813; ({ const Value t190295[] = {G14_78817, TX(1435)}; invoke(t190294, NM(101), SITE(120849), t190295, uint32_t(2)); }); });
for (Walk t190296(listed({Value(65.8), Value(69.2)})); t190296.next();) { Value y_78823 = t190296.now();
{
(void)({ const Value t190297 = P14_78813; ({ const Value t190298[] = {glue({TX(10322), Value((num(y_78823) - 0.75)), TX(10323)})}; invoke(t190297, NM(101), SITE(120850), t190298, uint32_t(1)); }); });
(void)({ const Value t190299 = P14_78813; ({ const Value t190300[] = {glue({TX(10322), add(y_78823, Value(0.6)), TX(10324)}), Value(0.4), TX(1368), Value(0.6)}; invoke(t190299, NM(330), SITE(120851), t190300, uint32_t(4)); }); });
}
}
(void)({ const Value t190301 = P14_78813; ({ const Value t190302[] = {G14_78817, Value(0.5), TX(2299), Value(0.8)}; invoke(t190301, NM(330), SITE(120852), t190302, uint32_t(4)); }); });
(void)({ const Value t190303 = P14_78813; ({ const Value t190304[] = {({ const Value t190305[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_3412, undefined, t190305, uint32_t(3)); }), TX(1457)}; invoke(t190303, NM(101), SITE(120853), t190304, uint32_t(2)); }); });
(void)({ const Value t190306 = P14_78813; ({ const Value t190307[] = {({ const Value t190308[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_3412, undefined, t190308, uint32_t(3)); }), TX(2318), Value(0.9)}; invoke(t190306, NM(101), SITE(120854), t190307, uint32_t(3)); }); });
(void)({ const Value t190309 = P14_78813; ({ const Value t190310[] = {({ const Value t190311[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_3412, undefined, t190311, uint32_t(3)); }), TX(1435), Value(0.75)}; invoke(t190309, NM(101), SITE(120855), t190310, uint32_t(3)); }); });
Value L2_78818 = TX(10325);
(void)({ const Value t190312 = P14_78813; ({ const Value t190313[] = {L2_78818, TX(1435)}; invoke(t190312, NM(343), SITE(120856), t190313, uint32_t(2)); }); });
(void)({ const Value t190314 = P14_78813; ({ const Value t190315[] = {TX(10326), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t190314, NM(343), SITE(120857), t190315, uint32_t(2)); }); });
(void)({ const Value t190316 = P14_78813; ({ const Value t190317[] = {({ const Value t190318[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_3412, undefined, t190318, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t190316, NM(343), SITE(120858), t190317, uint32_t(2)); }); });
(void)({ const Value t190319 = P14_78813; ({ const Value t190320[] = {TX(318), ({ const Value t190321[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_3412, undefined, t190321, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t190319, NM(383), SITE(120859), t190320, uint32_t(3)); }); });
(void)({ const Value t190322 = P14_78813; ({ const Value t190323[] = {({ const Value t190324[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_3412, undefined, t190324, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t190322, NM(343), SITE(120860), t190323, uint32_t(2)); }); });
(void)({ const Value t190325 = P14_78813; ({ const Value t190326[] = {TX(8019), ({ const Value t190327[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_3412, undefined, t190327, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t190325, NM(383), SITE(120861), t190326, uint32_t(3)); }); });
(void)({ const Value t190328 = P14_78813; ({ const Value t190329[] = {TX(1738), ({ const Value t190330[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_3412, undefined, t190330, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t190328, NM(383), SITE(120862), t190329, uint32_t(3)); }); });
(void)({ const Value t190331 = P14_78813; ({ const Value t190332[] = {({ const Value t190333[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_3412, undefined, t190333, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t190331, NM(343), SITE(120863), t190332, uint32_t(3)); }); });
(void)({ const Value t190334 = P14_78813; ({ const Value t190335[] = {TX(10327), Value(0.3), TX(2318), Value(0.6)}; invoke(t190334, NM(1710), SITE(120864), t190335, uint32_t(4)); }); });
(void)({ const Value t190336 = P14_78813; ({ const Value t190337[] = {L2_78818, Value(0.5), TX(2299), Value(0.8)}; invoke(t190336, NM(1710), SITE(120865), t190337, uint32_t(4)); }); });
Value S37_78819 = TX(10328);
(void)({ const Value t190338 = P14_78813; ({ const Value t190339[] = {S37_78819, TX(2304)}; invoke(t190338, NM(101), SITE(120866), t190339, uint32_t(2)); }); });
(void)({ const Value t190340 = P14_78813; ({ const Value t190341[] = {S37_78819, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t190340, NM(362), SITE(120867), t190341, uint32_t(4)); }); });
(void)({ const Value t190342 = P14_78813; ({ const Value t190343[] = {S37_78819, Value(0.4), TX(2299), Value(0.8)}; invoke(t190342, NM(330), SITE(120868), t190343, uint32_t(4)); }); });
(void)({ const Value t190344 = P14_78813; ({ const Value t190345[] = {TX(10329), Value(0.4), TX(2299), Value(0.35)}; invoke(t190344, NM(330), SITE(120869), t190345, uint32_t(4)); }); });
Value A3_78820 = TX(10330); Value C3_78821 = TX(10331);
(void)({ const Value t190346 = P14_78813; ({ const Value t190347[] = {A3_78820, TX(1435)}; invoke(t190346, NM(101), SITE(120870), t190347, uint32_t(2)); }); });
(void)({ const Value t190348 = P14_78813; ({ const Value t190349[] = {C3_78821, TX(1435)}; invoke(t190348, NM(343), SITE(120871), t190349, uint32_t(2)); }); });
for (Walk t190350(listed({Value(30.4), Value(33.4), Value(36.4)})); t190350.next();) { Value y_78824 = t190350.now();
{
(void)({ const Value t190351 = P14_78813; ({ const Value t190352[] = {glue({TX(10332), y_78824, TX(10333)}), Value(0.7), TX(2318), Value(0.5)}; invoke(t190351, NM(330), SITE(120872), t190352, uint32_t(4)); }); });
(void)({ const Value t190353 = P14_78813; ({ const Value t190354[] = {glue({TX(10334), y_78824, TX(10335), y_78824}), Value(0.7), TX(2318), Value(0.5)}; invoke(t190353, NM(1710), SITE(120873), t190354, uint32_t(4)); }); });
}
}
(void)({ const Value t190355 = P14_78813; ({ const Value t190356[] = {A3_78820, Value(0.45), TX(2299), Value(0.7)}; invoke(t190355, NM(330), SITE(120874), t190356, uint32_t(4)); }); });
(void)({ const Value t190357 = P14_78813; ({ const Value t190358[] = {C3_78821, Value(0.45), TX(2299), Value(0.7)}; invoke(t190357, NM(1710), SITE(120875), t190358, uint32_t(4)); }); });
(void)({ const Value t190359 = P14_78813; ({ const Value t190360[] = {({ const Value t190361[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3413, undefined, t190361, uint32_t(5)); }), TX(1435)}; invoke(t190359, NM(101), SITE(120876), t190360, uint32_t(2)); }); });
(void)({ const Value t190362 = P14_78813; ({ const Value t190363[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t190362, NM(676), SITE(120877), t190363, uint32_t(4)); }); });
Value U2_78822 = ({ const Value t190364[] = {TX(10336)}; call(G.sym_3410, undefined, t190364, uint32_t(1)); });
(void)({ const Value t190365 = P14_78813; ({ const Value t190366[] = {U2_78822, TX(2304)}; invoke(t190365, NM(101), SITE(120878), t190366, uint32_t(2)); }); });
(void)({ const Value t190367 = P14_78813; ({ const Value t190368[] = {U2_78822, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(1435), Value(0.7)}), listed({Value(0.7), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t190367, NM(362), SITE(120879), t190368, uint32_t(4)); }); });
(void)({ const Value t190369 = P14_78813; ({ const Value t190370[] = {TX(10337), TX(1435)}; invoke(t190369, NM(101), SITE(120880), t190370, uint32_t(2)); }); });
(void)({ const Value t190371 = P14_78813; ({ const Value t190372[] = {TX(10338), Value(0.4), TX(2299), Value(0.5)}; invoke(t190371, NM(1710), SITE(120881), t190372, uint32_t(4)); }); });
return undefined;
}
// draw 120705
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80746 = c[0]; Value L2_80747 = c[1]; Value X_80748 = c[2]; 
const Value t202582 = listOf(({ const Value t202581[] = {P14_80746, L2_80747, X_80748, made(SHAPE(1903), {Value(0.8), Value(0.5), Value(12.0), Value(14.0), Value(5.0)})}; call(G.gap2_3525, undefined, t202581, uint32_t(4)); })); Value x_80749 = element(t202582, 0.0); Value y_80750 = element(t202582, 1.0);
(void)({ const Value t202583[] = {P14_80746, ({ const Value t202584[] = {Value((num(x_80749) * 0.62)), Value(0.0), Value((num(x_80749) * 0.5)), Value((num(y_80750) - 3.0)), Value(3.0)}; call(G.between4_3535, undefined, t202584, uint32_t(5)); }), Value(0.0), y_80750, Value(0.08)}; call(G.raise_3528, undefined, t202583, uint32_t(5)); });
(void)({ const Value t202585[] = {P14_80746, ({ const Value t202586[] = {Value((num(x_80749) * 0.62)), Value(0.0), Value((num(x_80749) * 0.5)), Value((num(y_80750) - 3.0)), Value(3.0)}; call(G.two5_3533, undefined, t202586, uint32_t(5)); }), Value(0.24), Value(1.6)}; call(G.fold_3527, undefined, t202585, uint32_t(4)); });
Value q2_80751 = ({ const Value t202587[] = {Value((num(L2_80747) - 28.0))}; call(X_80748, undefined, t202587, uint32_t(1)); });
(void)({ const Value t202588[] = {P14_80746, Value((num(q2_80751) * 0.84)), Value((num(q2_80751) * 0.76)), Value(0.0), add(L2_80747, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1900), {Value(3.0)})}; call(G.wing_3523, undefined, t202588, uint32_t(8)); });
(void)({ const Value t202589[] = {P14_80746, Value((num(q2_80751) * 0.54)), Value((num(q2_80751) * 0.86)), Value((num(L2_80747) - 44.0)), Value((num(L2_80747) - 13.0))}; call(G.lid4_3531, undefined, t202589, uint32_t(5)); });
return undefined;
}
// specOf 120940
Value w13676(const Call& c) { (void)c;     Value o_80861 = c[0]; Value land_80862 = c[1]; 
return (truthy(get(o_80861, NM(1373), SITE(125383))) ? listed({glue({TX(1444), get(o_80861, NM(88), SITE(125366)), TX(255), Value(Jmod(num(({ const Value t202840 = get(o_80861, NM(1), SITE(125367)); truthy(t202840) ? t202840 : Value(0.0); })), 60.0))}), made(SHAPE(1915), {get(o_80861, NM(88), SITE(125368)), Value(Jmod(num(({ const Value t202841 = get(o_80861, NM(1), SITE(125369)); truthy(t202841) ? t202841 : Value(0.0); })), 60.0))})}) : listed({({ const Value t202846 = listed({get(o_80861, NM(88), SITE(125370)), ({ const Value t202842 = get(o_80861, NM(660), SITE(125371)); truthy(t202842) ? t202842 : TX(26); }), get(o_80861, NM(393), SITE(125372)), ({ const Value t202843 = get(o_80861, NM(911), SITE(125373)); truthy(t202843) ? t202843 : TX(26); }), ({ const Value t202844 = get(o_80861, NM(667), SITE(125374)); truthy(t202844) ? t202844 : TX(26); }), ({ const Value t202845 = get(o_80861, NM(671), SITE(125375)); truthy(t202845) ? t202845 : TX(26); })}); ({ const Value t202847[] = {TX(502)}; invoke(t202846, NM(42), SITE(125376), t202847, uint32_t(1)); }); }), made(SHAPE(1916), {get(o_80861, NM(88), SITE(125377)), get(o_80861, NM(660), SITE(125378)), get(o_80861, NM(393), SITE(125379)), get(o_80861, NM(911), SITE(125380)), get(o_80861, NM(667), SITE(125381)), get(o_80861, NM(671), SITE(125382)), land_80862})}));
}
// air 121026
Value f13689(Value o_80900, Value F6_80898) { 
for (Keys t202928(F6_80898); t202928.next();) { Value k_80901 = t202928.now();
(void)({ const Value t202929 = element(F6_80898, k_80901); put(o_80900, k_80901, t202929); t202929; });
}
return o_80900;
}
Value w13689(const Call& c) { (void)c; const Value F6_80898 = c.fn->held_()[0]; return Value(f13689(c[0], F6_80898)); }
// function 122501
Value w13834(const Call& c) { (void)c;   const Value v_81659 = c.fn->held_()[0];  Value q2_81675 = c[0]; 
return ({ const Value t205504 = ({ const Value t205502 = ({ const Value t205500 = get(q2_81675, NM(133), SITE(127907)); !truthy(t205500) ? t205500 : Value(less(get(q2_81675, NM(285), SITE(127908)), Value(90.0), 0)); }); !truthy(t205502) ? t205502 : Value(less(({ const Value t205501 = get(get(q2_81675, NM(133), SITE(127909)), NM(121), SITE(127910)); !t205501.none() ? t205501 : Value(1.0); }), Value(0.0), 1)); }); !truthy(t205504) ? t205504 : Value((std::fabs((num(({ const Value t205503 = get(get(q2_81675, NM(133), SITE(127911)), NM(321), SITE(127912)); truthy(t205503) ? t205503 : Value(0.0); })) - num(v_81659))) < (std::fabs(num(v_81659)) * 0.28))); });
}
// list2 123736
Value w13965(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82413 = c[0]; 
Value v_82414 = ({ const Value t207019 = G.kept12_3633; ({ const Value t207020[] = {s2_82413}; invoke(t207019, NM(325), SITE(129357), t207020, uint32_t(1)); }); });
if (!truthy(v_82414)) {
(void)({ const Value t207021 = G.kept12_3633; ({ const Value t207022[] = {s2_82413, (v_82414 = ({ const Value t207026 = ({ const Value t207024 = ({ const Value t207023 = s2_82413; invoke(t207023, NM(1034), SITE(129358), nullptr, uint32_t(0)); }); ({ const Value t207025[] = {regex(TX(1400), "")}; invoke(t207024, NM(45), SITE(129359), t207025, uint32_t(1)); }); }); ({ const Value t207027[] = {Value(function(w13966, "", 1, {}, 2))}; invoke(t207026, NM(41), SITE(129360), t207027, uint32_t(1)); }); }))}; invoke(t207021, NM(328), SITE(129361), t207022, uint32_t(2)); }); });
}
return v_82414;
}
// door 124997
Value w14083(const Call& c) { (void)c;     Value D9_82862 = c[0]; 
(void)({ const Value t208754 = D9_82862; ({ const Value t208755[] = {TX(12747), Value(0.4), TX(1435), Value(0.7)}; invoke(t208754, NM(330), SITE(130203), t208755, uint32_t(4)); }); });
Value I2_82863 = TX(12926);
(void)({ const Value t208756 = D9_82862; ({ const Value t208757[] = {I2_82863, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t208756, NM(101), SITE(130204), t208757, uint32_t(2)); }); });
(void)({ const Value t208758 = D9_82862; ({ const Value t208759[] = {I2_82863, listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1435), Value(0.05)})})}; invoke(t208758, NM(362), SITE(130205), t208759, uint32_t(2)); }); });
(void)({ const Value t208760 = D9_82862; ({ const Value t208761[] = {I2_82863, Value(0.35), TX(1435), Value(0.6)}; invoke(t208760, NM(450), SITE(130206), t208761, uint32_t(4)); }); });
(void)({ const Value t208762 = D9_82862; ({ const Value t208763[] = {({ const Value t208764 = D9_82862; ({ const Value t208765[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t208764, NM(259), SITE(130207), t208765, uint32_t(5)); }); }), TX(1435)}; invoke(t208762, NM(101), SITE(130208), t208763, uint32_t(2)); }); });
(void)({ const Value t208766 = D9_82862; ({ const Value t208767[] = {({ const Value t208768 = D9_82862; ({ const Value t208769[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t208768, NM(259), SITE(130209), t208769, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.2)}; invoke(t208766, NM(101), SITE(130210), t208767, uint32_t(4)); }); });
(void)({ const Value t208770 = D9_82862; ({ const Value t208771[] = {TX(12927), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t208770, NM(101), SITE(130211), t208771, uint32_t(4)); }); });
(void)({ const Value t208772 = D9_82862; ({ const Value t208773[] = {TX(12928), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t208772, NM(330), SITE(130212), t208773, uint32_t(5)); }); });
(void)({ const Value t208774 = D9_82862; ({ const Value t208775[] = {TX(12929), TX(1435), Value(0.9), Value(5.6)}; invoke(t208774, NM(101), SITE(130213), t208775, uint32_t(4)); }); });
(void)({ const Value t208776 = D9_82862; ({ const Value t208777[] = {({ const Value t208778 = D9_82862; ({ const Value t208779[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208778, NM(40), SITE(130214), t208779, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208776, NM(101), SITE(130215), t208777, uint32_t(2)); }); });
(void)({ const Value t208780 = D9_82862; ({ const Value t208781[] = {({ const Value t208782 = D9_82862; ({ const Value t208783[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t208782, NM(40), SITE(130216), t208783, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208780, NM(450), SITE(130217), t208781, uint32_t(4)); }); });
{ double k_82864 = (-3.0);
for (; (k_82864 < 4.0); (k_82864 = (k_82864 + 1.0))) {
(void)({ const Value t208785 = D9_82862; ({ const Value t208786[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_82864 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_82864 * 1.3)))})}), Value(0.3), TX(2318), Value(0.35)}; invoke(t208785, NM(330), SITE(130218), t208786, uint32_t(4)); }); });
} }
return undefined;
}
// door 125187
Value w14092(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82895 = c[0]; 
Value I2_82896 = TX(12964);
(void)({ const Value t208996 = D9_82895; ({ const Value t208997[] = {I2_82896, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t208996, NM(101), SITE(130318), t208997, uint32_t(2)); }); });
(void)({ const Value t208998 = D9_82895; ({ const Value t208999[] = {I2_82896, Value(0.4), TX(1435), Value(0.7)}; invoke(t208998, NM(450), SITE(130319), t208999, uint32_t(4)); }); });
(void)({ const Value t209000 = D9_82895; ({ const Value t209001[] = {({ const Value t209002 = D9_82895; ({ const Value t209003[] = {Value(14.0), Value(12.0), Value(25.0), Value(18.0), Value(1.4)}; invoke(t209002, NM(259), SITE(130320), t209003, uint32_t(5)); }); }), TX(1435)}; invoke(t209000, NM(101), SITE(130321), t209001, uint32_t(2)); }); });
(void)({ const Value t209004 = D9_82895; ({ const Value t209005[] = {({ const Value t209006 = D9_82895; ({ const Value t209007[] = {Value(15.4), Value(13.2), Value(23.6), Value(16.4), Value(0.7)}; invoke(t209006, NM(259), SITE(130322), t209007, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209004, NM(101), SITE(130323), t209005, uint32_t(4)); }); });
(void)({ const Value t209008 = D9_82895; ({ const Value t209009[] = {TX(12965), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t209008, NM(101), SITE(130324), t209009, uint32_t(4)); }); });
(void)({ const Value t209010 = D9_82895; ({ const Value t209011[] = {TX(12966), Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.6), Value(5.0)}; invoke(t209010, NM(330), SITE(130325), t209011, uint32_t(5)); }); });
(void)({ const Value t209012 = D9_82895; ({ const Value t209013[] = {TX(12967), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(2.0)}; invoke(t209012, NM(101), SITE(130326), t209013, uint32_t(4)); }); });
(void)({ const Value t209014 = D9_82895; ({ const Value t209015[] = {TX(12967), Value(0.4), TX(1435), Value(0.8)}; invoke(t209014, NM(450), SITE(130327), t209015, uint32_t(4)); }); });
(void)({ const Value t209016[] = {D9_82895, Value(3.0), Value(45.0), Value(5.4)}; call(G.speaker4_3655, undefined, t209016, uint32_t(4)); });
return undefined;
}
// function 125495
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82966 = c[0]; 
return Value(Jround(num(({ const Value t209315[] = {n3_82966, Value(0.0), Value(255.0)}; call(G.clamp12_3660, undefined, t209315, uint32_t(3)); }))));
}
// mouse 126034
Value w14215(const Call& c) { Globals& G = *now_; (void)c;      
return G.mouse_3754;
}
// compressor 126548
Value w14285(const Call& c) { (void)c;     Value p_83378 = c[0]; Value t210238 = c[1]; if (t210238.undef()) t210238 = Value(object()); Value s2_83379 = t210238; 
double j_83380 = (truthy(get(s2_83379, NM(84), SITE(131215))) ? (std::sin((num(get(s2_83379, NM(89), SITE(131214))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t210239 = p_83378; ({ const Value t210240[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t210239, NM(82), SITE(131216), t210240, uint32_t(3)); }); });
(void)({ const Value t210241 = p_83378; ({ const Value t210242[] = {Value(0.86), Value(0.09), Value(0.085), TX(349)}; invoke(t210241, NM(133), SITE(131217), t210242, uint32_t(4)); }); });
(void)({ const Value t210243 = p_83378; ({ const Value t210244[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5191)}; invoke(t210243, NM(313), SITE(131218), t210244, uint32_t(5)); }); });
(void)({ const Value t210245 = p_83378; ({ const Value t210246[] = {Value(0.0), Value(j_83380), Value(function(w14286, "", 1, {s2_83379}, 2))}; invoke(t210245, NM(546), SITE(131219), t210246, uint32_t(3)); }); });
return undefined;
}
// things 126920
Value w14344(const Call& c) { (void)c;      
return Value(array());
}
// C3 127118
Value f14367(Value a2_83611, Value b_83612, bool late_83608) { 
return (late_83608 ? b_83612 : a2_83611);
}
// sack2 127196
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value p_83635 = c[0]; Value t211011 = c[1]; if (t211011.undef()) t211011 = Value(0.55); Value h4_83636 = t211011; 
(void)({ const Value t211012 = p_83635; ({ const Value t211013[] = {glue({TX(2295), Value(((-num(h4_83636)) * 0.36)), TX(13201), Value(((-num(h4_83636)) * 0.46)), TX(335), Value((num(h4_83636) * 0.5)), TX(335), Value(((-num(h4_83636)) * 0.22)), TX(335), Value((num(h4_83636) * 0.82)), TX(2004), Value(((-num(h4_83636)) * 0.28)), TX(335), h4_83636, TX(2001), Value((num(h4_83636) * 0.28)), TX(2004), Value((num(h4_83636) * 0.22)), TX(335), Value((num(h4_83636) * 0.82)), TX(1528), Value((num(h4_83636) * 0.46)), TX(335), Value((num(h4_83636) * 0.5)), TX(335), Value((num(h4_83636) * 0.36)), TX(6192)}), TX(13202), G.INK6_3767, Value(0.01)}; invoke(t211012, NM(285), SITE(131644), t211013, uint32_t(4)); }); });
{ double n3_83637 = 0.0;
for (; (n3_83637 < 5.0); (n3_83637 = (n3_83637 + 1.0))) {
(void)({ const Value t211015 = p_83635; ({ const Value t211016[] = {listed({listed({Value(((-num(h4_83636)) * 0.34)), Value((num(h4_83636) * (0.12 + (n3_83637 * 0.15))))}), listed({Value((num(h4_83636) * 0.34)), Value((num(h4_83636) * (0.1 + (n3_83637 * 0.15))))})}), TX(13203), Value(0.007)}; invoke(t211015, NM(330), SITE(131645), t211016, uint32_t(3)); }); });
} }
(void)({ const Value t211017 = p_83635; ({ const Value t211018[] = {TX(13204), Value(0.0), Value((num(h4_83636) * 0.34)), Value((num(h4_83636) * 0.18)), TX(13205)}; invoke(t211017, NM(89), SITE(131646), t211018, uint32_t(5)); }); });
for (Walk t211019(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t211019.next();) { const Value t211020 = listOf(t211019.now()); Value a2_83638 = element(t211020, 0.0); Value b_83639 = element(t211020, 1.0);
(void)({ const Value t211021 = p_83635; ({ const Value t211022[] = {Value((num(a2_83638) * num(h4_83636))), Value((num(b_83639) * num(h4_83636))), Value(function(w14375, "", 1, {h4_83636}, 2))}; invoke(t211021, NM(546), SITE(131647), t211022, uint32_t(3)); }); });
}
return undefined;
}
// has5 128308
Value w14464(const Call& c) { Globals& G = *now_; (void)c;     Value w_84004 = c[0]; 
return ({ const Value t211804[] = {Value(function(w14465, "", 1, {w_84004}, 2))}; call(G.call2_3862, undefined, t211804, uint32_t(1)); });
}
// event 128476
Value w14480(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_84056 = c[0]; Value t211999 = c[1]; if (t211999.undef()) t211999 = Value(0.0); Value a2_84057 = t211999; Value t212000 = c[2]; if (t212000.undef()) t212000 = Value(0.0); Value b_84058 = t212000; 
if ((!truthy(get(self, NM(537), SITE(132302))) || !truthy(get(self, NM(2849), SITE(132303))))) {
return undefined;
}
Value g_84059 = get(self, NM(2849), SITE(132304)); Value x_84060 = get(self, NM(442), SITE(132305)); Value v_84061 = get(self, NM(321), SITE(132306)); Value t_84062 = get(self, NM(916), SITE(132307)); Value e0_84063 = get(get(self, NM(127), SITE(132308)), NM(1805), SITE(132309));
if (equal(e_84056, Value(15.0))) {
(void)({ const Value t212001 = self; ({ const Value t212002[] = {a2_84057}; invoke(t212001, NM(832), SITE(132310), t212002, uint32_t(1)); }); });
}
if (equal(e_84056, Value(5.0))) {
(void)({ const Value t212003 = self; ({ const Value t212004[] = {({ const Value t212005 = b_84058; truthy(t212005) ? t212005 : Value(1.0); })}; invoke(t212003, NM(3201), SITE(132311), t212004, uint32_t(1)); }); });
}
if (equal(e_84056, Value(6.0))) {
(void)({ const Value t212006 = self; ({ const Value t212007[] = {({ const Value t212008 = b_84058; truthy(t212008) ? t212008 : Value(1.0); })}; invoke(t212006, NM(3202), SITE(132312), t212007, uint32_t(1)); }); });
}
if (equal(e_84056, Value(25.0))) {
(void)({ const double t212009 = 0.0; set(self, NM(3180), Value(t212009), SITE(132313)); t212009; });
}
if (equal(e_84056, Value(23.0))) {
(void)({ const bool t212010 = true; set(self, NM(463), Value(t212010), SITE(132314)); t212010; });
}
if (equal(e_84056, Value(16.0))) {
(void)({ const Value t212011 = b_84058; set(self, NM(3193), t212011, SITE(132315)); t212011; });
}
if (equal(e_84056, Value(101.0))) {
(void)({ const bool t212012 = true; set(self, NM(1908), Value(t212012), SITE(132316)); t212012; });
}
if (equal(e_84056, Value(102.0))) {
(void)({ const bool t212013 = true; set(self, NM(1905), Value(t212013), SITE(132317)); t212013; });
}
if (truthy(({ const Value t212019 = ({ const Value t212017 = ({ const Value t212016 = ({ const Value t212015 = ({ const bool t212014 = less(e_84056, Value(100.0), 1); !t212014 ? Value(t212014) : get(self, NM(2201), SITE(132318)); }); !truthy(t212015) ? t212015 : Value(!truthy(lengthOf(get(self, NM(315), SITE(132319)), SITE(132320)))); }); !truthy(t212016) ? t212016 : Value(!truthy(get(self, NM(2003), SITE(132321)))); }); !truthy(t212017) ? t212017 : get(get(self, NM(2268), SITE(132322)), NM(1080), SITE(132323)); }); !truthy(t212019) ? t212019 : Value(!truthy(({ const Value t212018 = get(self, NM(3179), SITE(132324)); !truthy(t212018) ? t212018 : Value(equal(get(get(self, NM(3179), SITE(132325)), NM(9), SITE(132326)), TX(13232))); }))); }))) {
(void)({ const Value t212020 = made(SHAPE(1999), {Value(0.0), (equal(e_84056, Value(101.0)) ? TX(13232) : TX(970))}); set(self, NM(3179), t212020, SITE(132327)); t212020; });
}
if (equal(e_84056, Value(13.0))) {
(void)({ const Value t212021 = made(SHAPE(2000), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_84059, NM(1630), SITE(132328)), NM(33), SITE(132329)), Value(0.5), Value(1.0)}); set(self, NM(1630), t212021, SITE(132330)); t212021; });
}
if (equal(e_84056, Value(14.0))) {
(void)({ const Value t212022 = made(SHAPE(2001), {Value(0.0), Value(true), Value((num(add(x_84060, get(get(g_84059, NM(1630), SITE(132331)), NM(0), SITE(132332)))) - 3.0)), Value(1.4), Value((num(v_84061) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1630), t212022, SITE(132333)); t212022; });
}
if (equal(e_84056, Value(19.0))) {
(void)({ const double t212023 = 1.0; set(self, NM(350), Value(t212023), SITE(132334)); t212023; });
}
if (truthy(({ const Value t212025 = ({ const bool t212024 = equal(e_84056, Value(7.0)); !t212024 ? Value(t212024) : get(get(self, NM(3177), SITE(132335)), NM(1983), SITE(132336)); }); !truthy(t212025) ? t212025 : Value(less(get(get(get(self, NM(3177), SITE(132337)), NM(1983), SITE(132338)), NM(1918), SITE(132339)), Value(0.0), 1)); }))) {
(void)({ const double t212026 = 1.0; set(self, NM(3188), Value(t212026), SITE(132340)); t212026; });
}
if (equal(e_84056, Value(20.0))) {
{
(void)({ const double t212027 = 1.6; set(self, NM(350), Value(t212027), SITE(132341)); t212027; });
{ double n3_84064 = 0.0;
for (; (n3_84064 < 9.0); (n3_84064 = (n3_84064 + 1.0))) {
(void)({ const Value t212029 = self; ({ const Value t212030[] = {Value(2.0), add(x_84060, e0_84063), Value((num(get(g_84059, NM(543), SITE(132342))) * 0.6)), add(v_84061, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t212029, NM(771), SITE(132343), t212030, uint32_t(7)); }); });
} }
(void)({ const Value t212031 = get(self, NM(2268), SITE(132344)); const Value t212033 = get(t212031, NM(3200), SITE(132345)); const double t212034 = (num(t212033) - 0.5); set(t212031, NM(3200), Value(t212034), SITE(132346)); t212034; });
}
}
if ((equal(e_84056, Value(21.0)) && less(({ const Value t212035 = get(t_84062, NM(2436), SITE(132347)); !t212035.none() ? t212035 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_84065 = 0.0;
for (; (n3_84065 < 5.0); (n3_84065 = (n3_84065 + 1.0))) {
(void)({ const Value t212037 = self; ({ const Value t212038[] = {Value((truthy(get(get(self, NM(3177), SITE(132348)), NM(1885), SITE(132349))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t212037, NM(3204), SITE(132350), t212038, uint32_t(3)); }); });
} }
}
if (equal(e_84056, Value(22.0))) {
(void)({ const Value t212039 = get(self, NM(2268), SITE(132351)); const Value t212041 = get(t212039, NM(3200), SITE(132352)); const Value t212042 = add(t212041, Value(((equal(get(self, NM(1962), SITE(132353)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t212039, NM(3200), t212042, SITE(132354)); t212042; });
}
if ((equal(e_84056, Value(2.0)) || equal(e_84056, Value(3.0)))) {
(void)({ const Value t212043 = get(self, NM(2268), SITE(132355)); const Value t212045 = get(t212043, NM(3200), SITE(132356)); const Value t212046 = add(t212045, Value((0.25 * num(call(G.bi_2138, undefined, nullptr, uint32_t(0)))))); set(t212043, NM(3200), t212046, SITE(132357)); t212046; });
}
if (truthy(({ const bool t212047 = equal(e_84056, Value(24.0)); !t212047 ? Value(t212047) : get(self, NM(847), SITE(132358)); }))) {
{
(void)({ const Value t212048 = made(SHAPE(2002), {Value(0.0), Value((equal(get(self, NM(1962), SITE(132359)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1939), t212048, SITE(132360)); t212048; });
Value wx_84066 = add(x_84060, (truthy(get(get(self, NM(1939), SITE(132363)), NM(6), SITE(132364))) ? get(g_84059, NM(473), SITE(132361)) : get(g_84059, NM(660), SITE(132362)))); double s2_84067 = Jmax(4.0, std::fabs(num(({ const Value t212049 = get(self, NM(3205), SITE(132365)); truthy(t212049) ? t212049 : Value(0.0); }))));
{ double n3_84068 = 0.0;
for (; (n3_84068 < 12.0); (n3_84068 = (n3_84068 + 1.0))) {
(void)({ const Value t212051 = self; ({ const Value t212052[] = {get(G.BIT_2145, NM(1183), SITE(132366)), Value(({ double t212053 = (num(wx_84066) - 0.1); (t212053 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t212055 = ((-s2_84067) * num(({ const Value t212054[] = {Value(0.03), Value(0.24)}; call(G.between2_2139, undefined, t212054, uint32_t(2)); }))); (t212055 + ((n3_84068 > 8.0) ? (s2_84067 * 0.25) : 0.0)); })), ({ const Value t212056[] = {Value(1.0), Value(5.5)}; call(G.between2_2139, undefined, t212056, uint32_t(2)); }), ((n3_84068 < 2.0) ? ({ const Value t212057[] = {Value(0.48), Value(0.66)}; call(G.between2_2139, undefined, t212057, uint32_t(2)); }) : ((n3_84068 < 5.0) ? ({ const Value t212058[] = {Value(0.2), Value(0.32)}; call(G.between2_2139, undefined, t212058, uint32_t(2)); }) : ({ const Value t212059[] = {Value(0.06), Value(0.13)}; call(G.between2_2139, undefined, t212059, uint32_t(2)); }))), Value(((n3_84068 < 5.0) ? 0.05 : 0.04))}; invoke(t212051, NM(2850), SITE(132367), t212052, uint32_t(7)); }); });
} }
{ double n3_84069 = 0.0;
for (; (n3_84069 < 12.0); (n3_84069 = (n3_84069 + 1.0))) {
(void)({ const Value t212061 = self; ({ const Value t212062[] = {Value(0.0), wx_84066, Value(0.2), Value((-num(({ const Value t212063[] = {Value(0.0), Value(3.0)}; call(G.between2_2139, undefined, t212063, uint32_t(2)); })))), Value((num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t212061, NM(771), SITE(132368), t212062, uint32_t(6)); }); });
} }
(void)({ const Value t212064 = get(self, NM(2268), SITE(132369)); const Value t212066 = get(t212064, NM(3200), SITE(132370)); const Value t212067 = add(t212066, Value(0.5)); set(t212064, NM(3200), t212067, SITE(132371)); t212067; });
(void)({ const Value t212068 = get(self, NM(2268), SITE(132372)); const Value t212070 = get(t212068, NM(3199), SITE(132373)); const double t212071 = (num(t212070) - 0.4); set(t212068, NM(3199), Value(t212071), SITE(132374)); t212071; });
}
} else {
if (equal(e_84056, Value(24.0))) {
{
(void)({ const Value t212072 = made(SHAPE(2002), {Value(0.0), Value((equal(get(self, NM(1962), SITE(132375)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(1939), t212072, SITE(132376)); t212072; });
Value wx_84070 = add(x_84060, (truthy(get(get(self, NM(1939), SITE(132379)), NM(6), SITE(132380))) ? get(g_84059, NM(473), SITE(132377)) : get(g_84059, NM(660), SITE(132378))));
{ double n3_84071 = 0.0;
for (; (n3_84071 < 10.0); (n3_84071 = (n3_84071 + 1.0))) {
(void)({ const Value t212074 = self; ({ const Value t212075[] = {get(G.BIT_2145, NM(1183), SITE(132381)), add(wx_84070, Value((num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_84061) * num(({ const Value t212076[] = {Value(0.4), Value(0.95)}; call(G.between2_2139, undefined, t212076, uint32_t(2)); })))), ({ const Value t212077[] = {Value(1.0), Value(5.0)}; call(G.between2_2139, undefined, t212077, uint32_t(2)); }), ((n3_84071 < 2.0) ? ({ const Value t212078[] = {Value(0.45), Value(0.7)}; call(G.between2_2139, undefined, t212078, uint32_t(2)); }) : ((n3_84071 < 5.0) ? ({ const Value t212079[] = {Value(0.18), Value(0.32)}; call(G.between2_2139, undefined, t212079, uint32_t(2)); }) : ({ const Value t212080[] = {Value(0.06), Value(0.13)}; call(G.between2_2139, undefined, t212080, uint32_t(2)); }))), Value(((n3_84071 < 5.0) ? 0.05 : 0.04))}; invoke(t212074, NM(2850), SITE(132382), t212075, uint32_t(7)); }); });
} }
{ double n3_84072 = 0.0;
for (; (n3_84072 < 12.0); (n3_84072 = (n3_84072 + 1.0))) {
(void)({ const Value t212082 = self; ({ const Value t212083[] = {Value(0.0), wx_84070, Value(0.2), Value(({ double t212084 = (num(v_84061) * 0.6); (t212084 + (num(call(G.bi_2138, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t212082, NM(771), SITE(132383), t212083, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// camera 129112
Value w14525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84383 = c[0]; Value dt_84384 = c[1]; 
Value c2_84385 = get(self, NM(1313), SITE(133388)); Value g_84386 = get(self, NM(2849), SITE(133389)); Value k_84387 = get(self, NM(9), SITE(133390)); bool big3_84388 = (equal(k_84387, TX(1298)) || equal(k_84387, TX(6681))); bool small9_84389 = (equal(k_84387, TX(1239)) || equal(k_84387, TX(3597))); Value d_84390 = get(self, NM(363), SITE(133391)); Value v_84391 = get(self, NM(321), SITE(133392)); Value ph_84392 = ({ const Value t213405 = get(t_84383, NM(1622), SITE(133393)); truthy(t213405) ? t213405 : Value(0.0); }); double m3_84393 = (truthy(({ const Value t213407 = get(self, NM(1689), SITE(133397)); !truthy(t213407) ? t213407 : Value(!truthy(get(get(self, NM(1689), SITE(133398)), NM(834), SITE(133399)))); })) ? ({ Value t213406 = get(get(self, NM(1689), SITE(133394)), NM(0), SITE(133395)); (num(t213406) - num(get(self, NM(646), SITE(133396)))); }) : 0.0);
Value zoom_84394 = Value(1.0); Value off3_84395 = Value(0.0); Value at11_84396 = Value(0.36); double fast_84397 = 2.6;
if (less(get(self, NM(537), SITE(133400)), Value(1.0), 1)) {
{
if (truthy(({ const Value t213409 = ({ const Value t213408 = get(self, NM(85), SITE(133401)); !truthy(t213408) ? t213408 : Value(less(ph_84392, Value(2.0), 0)); }); !truthy(t213409) ? t213409 : Value(less(get(self, NM(646), SITE(133402)), Value(3.0), 0)); }))) {
{
(void)(zoom_84394 = Value((big3_84388 ? 1.0 : (small9_84389 ? 1.8 : 1.35))));
(void)(at11_84396 = Value(0.6));
}
} else {
if ((equal(ph_84392, Value(2.0)) && less(get(self, NM(646), SITE(133403)), Value(14.0), 0))) {
{
Value f4_84399 = ({ const Value t213410[] = {Value((num(get(self, NM(646), SITE(133404))) / 14.0))}; call(G.clamp18_3804, undefined, t213410, uint32_t(1)); });
(void)(zoom_84394 = ({ const Value t213411[] = {Value((small9_84389 ? 1.8 : 1.35)), Value(1.0), f4_84399}; call(G.mix13_3805, undefined, t213411, uint32_t(3)); }));
(void)(at11_84396 = ({ const Value t213412[] = {Value(0.5), Value(0.36), f4_84399}; call(G.mix13_3805, undefined, t213412, uint32_t(3)); }));
(void)(fast_84397 = 4.0);
}
} else {
if (truthy(({ const Value t213414 = ({ const Value t213413 = get(self, NM(1630), SITE(133405)); !truthy(t213413) ? t213413 : Value(!truthy(get(get(self, NM(1630), SITE(133406)), NM(2663), SITE(133407)))); }); !truthy(t213414) ? t213414 : Value(less(v_84391, Value(3.0), 1)); }))) {
(void)(at11_84396 = Value(0.52));
} else {
if (truthy(({ const Value t213416 = get(self, NM(2003), SITE(133408)); !truthy(t213416) ? t213416 : ({ const double t213415 = m3_84393; truthy(t213415) ? Value(t213415) : Value(less(get(get(self, NM(2003), SITE(133409)), NM(89), SITE(133410)), Value(9.0), 0)); }); }))) {
{
(void)(zoom_84394 = Value((big3_84388 ? 1.4 : 1.75)));
(void)(at11_84396 = Value(0.56));
(void)(off3_84395 = (truthy(m3_84393) ? ({ const Value t213417[] = {({ const Value t213418[] = {Value((num(d_84390) - 1.2)), Value(m3_84393), Value(0.55)}; call(G.mix13_3805, undefined, t213418, uint32_t(3)); }), Value((num(d_84390) - 14.0)), d_84390}; call(G.clamp18_3804, undefined, t213417, uint32_t(3)); }) : Value((num(d_84390) - 0.6))));
(void)(fast_84397 = (less(get(get(self, NM(2003), SITE(133411)), NM(89), SITE(133412)), Value(1.0), 0) ? 7.0 : 2.2));
if ((m3_84393 < (num(d_84390) - 14.0))) {
(void)(zoom_84394 = Value(1.0));
}
if ((equal(k_84387, TX(1239)) && less(get(get(self, NM(2003), SITE(133413)), NM(89), SITE(133414)), Value(4.0), 0))) {
(void)(off3_84395 = Value((num(d_84390) - 0.3)));
}
}
} else {
if (truthy(m3_84393)) {
{
(void)(zoom_84394 = Value(((m3_84393 < (-14.0)) ? 1.0 : (big3_84388 ? 1.4 : 1.75))));
(void)(off3_84395 = ({ const Value t213419[] = {({ const Value t213420[] = {Value((({ Value t213421 = get(g_84386, NM(171), SITE(133415)); (num(t213421) - num(get(g_84386, NM(646), SITE(133416)))); }) / 2.0)), Value(m3_84393), Value(0.55)}; call(G.mix13_3805, undefined, t213420, uint32_t(3)); }), Value((-12.0)), Value(0.0)}; call(G.clamp18_3804, undefined, t213419, uint32_t(3)); }));
(void)(at11_84396 = Value(0.5));
}
} else {
if (truthy(get(self, NM(3179), SITE(133417)))) {
{
(void)(zoom_84394 = Value((big3_84388 ? 1.4 : 1.7)));
(void)(off3_84395 = Value((({ Value t213422 = get(g_84386, NM(171), SITE(133418)); (num(t213422) - num(get(g_84386, NM(646), SITE(133419)))); }) / 2.0)));
(void)(at11_84396 = Value(0.5));
}
} else {
if (truthy(({ const Value t213423 = get(self, NM(1961), SITE(133420)); !truthy(t213423) ? t213423 : Value(less(get(get(self, NM(1961), SITE(133421)), NM(89), SITE(133422)), Value(40.0), 0)); }))) {
{
(void)(zoom_84394 = Value(1.0));
(void)(off3_84395 = ({ double t213425 = ({ Value t213424 = get(g_84386, NM(171), SITE(133423)); (num(t213424) - num(get(g_84386, NM(646), SITE(133424)))); }); add(Value(t213425), get(get(self, NM(1961), SITE(133425)), NM(1428), SITE(133426))); }));
(void)(at11_84396 = Value(0.5));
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
double f3_84398 = (1.0 - std::exp(({ double t213426 = (-num(dt_84384)); (t213426 * fast_84397); })));
(void)({ const Value t213428 = ({ const Value t213427[] = {get(c2_84385, NM(1311), SITE(133427)), zoom_84394, Value(f3_84398)}; call(G.mix13_3805, undefined, t213427, uint32_t(3)); }); set(c2_84385, NM(1311), t213428, SITE(133428)); t213428; });
(void)({ const Value t213430 = ({ const Value t213429[] = {get(c2_84385, NM(6), SITE(133429)), at11_84396, Value(f3_84398)}; call(G.mix13_3805, undefined, t213429, uint32_t(3)); }); set(c2_84385, NM(6), t213430, SITE(133430)); t213430; });
(void)({ const Value t213432 = ({ const Value t213431[] = {get(c2_84385, NM(829), SITE(133431)), off3_84395, Value(f3_84398)}; call(G.mix13_3805, undefined, t213431, uint32_t(3)); }); set(c2_84385, NM(829), t213432, SITE(133432)); t213432; });
(void)({ const Value t213434 = ({ Value t213433 = get(self, NM(646), SITE(133433)); add(t213433, get(c2_84385, NM(829), SITE(133434))); }); set(c2_84385, NM(3172), t213434, SITE(133435)); t213434; });
(void)({ const double t213435 = Jmax(num(add(get(g_84386, NM(543), SITE(133436)), Value(0.5))), 2.2); set(c2_84385, NM(978), Value(t213435), SITE(133437)); t213435; });
return undefined;
}
// function 129441
Value w14538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value n3_84518 = c.fn->held_()[0]; const Value g_84523 = c.fn->held_()[1]; const Value o_84522 = c.fn->held_()[2];  Value p_84525 = c[0]; 
return ({ const Value t213797 = get(G.WRECKS_3880, NM(1747), SITE(133784)); const Value t213798 = element(t213797, n3_84518); ({ const Value t213799[] = {p_84525, made(SHAPE(610), {get(g_84523, NM(646), SITE(133785)), get(g_84523, NM(171), SITE(133786)), get(g_84523, NM(313), SITE(133787))}), ({ const Value t213800 = get(o_84522, NM(323), SITE(133788)); truthy(t213800) ? t213800 : Value(0.0); }), Value(0.0), made(SHAPE(611), {Value(less(({ const Value t213801 = get(get(self, NM(916), SITE(133789)), NM(28), SITE(133790)); truthy(t213801) ? t213801 : Value(0.0); }), Value(100.0), 1)), Value((num(({ const Value t213802 = global(NM(1006), SITE(133791)); invoke(t213802, NM(916), SITE(133792), nullptr, uint32_t(0)); })) / 1000.0)), Value(1.0)})}; call(t213798, t213797, t213799, uint32_t(5)); }); });
}
// step 130259
Value w14596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84925 = c[0]; 
if (((!truthy(get(self, NM(1123), SITE(134817))) || less(get(self, NM(89), SITE(134818)), Value(0.0), 0)) || !less(dt_84925, Value(0.0), 1))) {
return get(self, NM(702), SITE(134819));
}
Value p_84926 = get(self, NM(702), SITE(134820)); Value C3_84927 = get(self, NM(127), SITE(134821)); Value L2_84928 = get(self, NM(1123), SITE(134822)); Value k_84929 = get(self, NM(9), SITE(134823)); Value m3_84930 = get(self, NM(361), SITE(134824)); double n3_84931 = Jmax(1.0, std::ceil((num(dt_84925) / 0.004))); double h4_84932 = (num(dt_84925) / n3_84931);
(void)({ const Value t214919 = self; const Value t214921 = get(t214919, NM(89), SITE(134825)); const Value t214922 = add(t214921, dt_84925); set(t214919, NM(89), t214922, SITE(134826)); t214922; });
Value u_84933 = get(self, NM(89), SITE(134827));
(void)({ const Value t214923 = global(NM(2), SITE(134828)); ({ const Value t214924[] = {p_84926, G.REST2_3890}; invoke(t214923, NM(542), SITE(134829), t214924, uint32_t(2)); }); });
if (equal(k_84929, TX(2523))) {
{
Value c2_84934 = ({ const Value t214925[] = {get(self, NM(1060), SITE(134830)), u_84933}; call(G.travel_2153, undefined, t214925, uint32_t(2)); });
(void)({ const Value t214926 = get(c2_84934, NM(363), SITE(134831)); set(L2_84928, NM(363), t214926, SITE(134832)); t214926; });
(void)({ const Value t214928 = ({ Value t214927 = get(c2_84934, NM(363), SITE(134833)); add(t214927, get(C3_84927, NM(660), SITE(134834))); }); set(L2_84928, NM(442), t214928, SITE(134835)); t214928; });
if ((!truthy(get(self, NM(3247), SITE(134836))) && less(u_84933, Value((num(get(c2_84934, NM(807), SITE(134837))) * 0.3)), 1))) {
{
(void)({ const bool t214929 = true; set(self, NM(3247), Value(t214929), SITE(134838)); t214929; });
(void)({ const double t214932 = (truthy(({ const Value t214930 = L2_84928; ({ const Value t214931[] = {c2_84934}; invoke(t214930, NM(917), SITE(134840), t214931, uint32_t(1)); }); })) ? (less(element(get(self, NM(296), SITE(134839)), 4.0), Value(0.0), 1) ? 1.0 : (-1.0)) : 0.0); set(self, NM(1099), Value(t214932), SITE(134841)); t214932; });
}
}
(void)({ const Value t214933 = get(c2_84934, NM(363), SITE(134842)); set(p_84926, NM(482), t214933, SITE(134843)); t214933; });
(void)({ const Value t214934 = get(c2_84934, NM(101), SITE(134844)); set(p_84926, NM(1738), t214934, SITE(134845)); t214934; });
(void)({ const Value t214935 = self; ({ const Value t214936[] = {p_84926, u_84933, get(c2_84934, NM(1135), SITE(134846)), Value((-num(({ const Value t214937[] = {c2_84934, u_84933, get(C3_84927, NM(9), SITE(134847)), Value(({ Value t214938 = get(C3_84927, NM(473), SITE(134848)); (num(t214938) - num(get(C3_84927, NM(660), SITE(134849)))); }))}; call(G.tail_2154, undefined, t214937, uint32_t(4)); })))), Value(0.0), Value(0.0)}; invoke(t214935, NM(95), SITE(134850), t214936, uint32_t(6)); }); });
if ((less(get(c2_84934, NM(1135), SITE(134851)), Value(0.25), 1) && less(u_84933, Value(0.5), 1))) {
{ Value i_84935 = ({ const Value t214940 = L2_84928; ({ const Value t214941[] = {Value(0.0), Value((26.0 * std::exp(((-(num(u_84933) - 0.5)) * 0.25)))), dt_84925}; invoke(t214940, NM(2597), SITE(134852), t214941, uint32_t(3)); }); });
for (; truthy(({ const double t214942 = num(i_84935); i_84935 = Value((t214942 - 1.0)); t214942; })); ) {
(void)({ const Value t214943 = L2_84928; ({ const Value t214944[] = {Value(1.0), Value(({ Value t214946 = ({ Value t214945 = get(c2_84934, NM(363), SITE(134853)); add(t214945, get(C3_84927, NM(1805), SITE(134854))); }); (num(t214946) - (num(get(c2_84934, NM(101), SITE(134855))) * 0.5)); })), Value((num(get(C3_84927, NM(103), SITE(134856))) * 0.55)), Value(0.3), add(Value(1.6), ({ const Value t214947[] = {({ double t214948 = (num(u_84933) * 90.0); add(Value(t214948), i_84935); })}; call(G.rand_3888, undefined, t214947, uint32_t(1)); })), Value(1.8), Value(1.3)}; invoke(t214943, NM(771), SITE(134857), t214944, uint32_t(7)); }); });
} }
}
(void)({ const bool t214949 = less(u_84933, Value(2.1), 1); set(self, NM(277), Value(t214949), SITE(134858)); t214949; });
}
} else {
if (equal(k_84929, TX(13276))) {
{
{ double i_84936 = 0.0;
for (; (i_84936 < n3_84931); (i_84936 = (i_84936 + 1.0))) {
(void)({ const Value t214951 = self; ({ const Value t214952[] = {Value(h4_84932), L2_84928}; invoke(t214951, NM(3251), SITE(134859), t214952, uint32_t(2)); }); });
} }
(void)({ const Value t214953 = get(m3_84930, NM(0), SITE(134860)); set(p_84926, NM(482), t214953, SITE(134861)); t214953; });
(void)({ const Value t214954 = get(m3_84930, NM(1602), SITE(134862)); set(p_84926, NM(323), t214954, SITE(134863)); t214954; });
(void)({ const Value t214955 = get(self, NM(123), SITE(134864)); set(p_84926, NM(104), t214955, SITE(134865)); t214955; });
if (truthy(get(self, NM(740), SITE(134866)))) {
{
{ Value i_84937 = ({ const Value t214957 = L2_84928; ({ const Value t214958[] = {Value(1.0), Value((num(({ const Value t214959[] = {Value((num(get(m3_84930, NM(2364), SITE(134867))) / 12.0))}; call(G.clamp19_3882, undefined, t214959, uint32_t(1)); })) * 90.0)), dt_84925}; invoke(t214957, NM(2597), SITE(134868), t214958, uint32_t(3)); }); });
for (; truthy(({ const double t214960 = num(i_84937); i_84937 = Value((t214960 - 1.0)); t214960; })); ) {
(void)({ const Value t214961 = L2_84928; ({ const Value t214962[] = {({ Value t214966 = get(m3_84930, NM(0), SITE(134869)); add(t214966, Value((({ double t214965 = (num(({ const Value t214963[] = {({ double t214964 = (num(u_84933) * 77.0); add(Value(t214964), i_84937); })}; call(G.rand_3888, undefined, t214963, uint32_t(1)); })) - 0.5); (t214965 * num(get(C3_84927, NM(11), SITE(134870)))); }) * 0.6))); }), Value(0.03), Value(({ Value t214968 = get(m3_84930, NM(2364), SITE(134871)); (num(t214968) * (0.4 + (0.5 * num(({ const Value t214967[] = {add(i_84937, u_84933)}; call(G.rand_3888, undefined, t214967, uint32_t(1)); }))))); })), Value((num(({ const Value t214969[] = {({ double t214970 = (num(u_84933) * 31.0); add(Value(t214970), i_84937); })}; call(G.rand_3888, undefined, t214969, uint32_t(1)); })) * 4.0)), Value((0.2 + (0.4 * num(({ const Value t214971[] = {i_84937}; call(G.rand_3888, undefined, t214971, uint32_t(1)); })))))}; invoke(t214961, NM(2854), SITE(134872), t214962, uint32_t(5)); }); });
} }
{ Value i_84938 = ({ const Value t214973 = L2_84928; ({ const Value t214974[] = {Value(2.0), Value((num(({ const Value t214975[] = {Value((num(get(m3_84930, NM(2364), SITE(134873))) / 10.0))}; call(G.clamp19_3882, undefined, t214975, uint32_t(1)); })) * 20.0)), dt_84925}; invoke(t214973, NM(2597), SITE(134874), t214974, uint32_t(3)); }); });
for (; truthy(({ const double t214976 = num(i_84938); i_84938 = Value((t214976 - 1.0)); t214976; })); ) {
(void)({ const Value t214977 = L2_84928; ({ const Value t214978[] = {Value(5.0), get(m3_84930, NM(0), SITE(134875)), Value(0.1), Value((num(get(m3_84930, NM(2364), SITE(134876))) * 0.4)), Value(0.6), Value(1.4), Value(1.0)}; invoke(t214977, NM(771), SITE(134877), t214978, uint32_t(7)); }); });
} }
}
}
(void)({ const Value t214982 = ({ const Value t214981 = ({ const Value t214980 = ({ const Value t214979 = get(self, NM(740), SITE(134878)); !truthy(t214979) ? t214979 : Value(less(get(m3_84930, NM(2364), SITE(134879)), Value(0.2), 0)); }); !truthy(t214980) ? t214980 : Value((std::fabs(num(get(m3_84930, NM(3250), SITE(134880)))) < 0.1)); }); !truthy(t214981) ? t214981 : Value(less(u_84933, Value(1.5), 1)); }); set(self, NM(277), t214982, SITE(134881)); t214982; });
}
} else {
{
if (!truthy(get(self, NM(3248), SITE(134882)))) {
{ double i_84939 = 0.0;
for (; (i_84939 < n3_84931); (i_84939 = (i_84939 + 1.0))) {
(void)({ const Value t214984 = self; ({ const Value t214985[] = {Value(h4_84932), L2_84928, k_84929}; invoke(t214984, NM(946), SITE(134883), t214985, uint32_t(3)); }); });
} }
}
(void)({ const Value t214986 = global(NM(2), SITE(134884)); ({ const Value t214987[] = {p_84926, made(SHAPE(2017), {(truthy(get(self, NM(3248), SITE(134886))) ? Value(0.0) : get(m3_84930, NM(0), SITE(134885))), get(m3_84930, NM(298), SITE(134887)), get(m3_84930, NM(80), SITE(134888)), get(m3_84930, NM(1738), SITE(134889)), ({ const Value t214988[] = {Value(((-num(get(self, NM(509), SITE(134890)))) * 0.0075)), Value((-0.09)), Value(0.09)}; call(G.clamp19_3882, undefined, t214988, uint32_t(3)); })})}; invoke(t214986, NM(542), SITE(134891), t214987, uint32_t(2)); }); });
(void)({ const Value t214989 = self; ({ const Value t214990[] = {dt_84925, L2_84928, k_84929, u_84933}; invoke(t214989, NM(479), SITE(134892), t214990, uint32_t(4)); }); });
(void)({ const bool t214991 = (less(get(self, NM(876), SITE(134893)), Value(0.2), 0) && less(u_84933, Value(1.0), 1)); set(self, NM(277), Value(t214991), SITE(134894)); t214991; });
}
}
}
(void)({ const double t214992 = 0.0; set(L2_84928, NM(646), Value(t214992), SITE(134895)); t214992; });
(void)({ const Value t214994 = ({ double t214993 = (num(get(C3_84927, NM(11), SITE(134896))) / 2.0); add(Value(t214993), (equal(k_84929, TX(2523)) ? Value(0.0) : get(m3_84930, NM(0), SITE(134897)))); }); set(L2_84928, NM(646), t214994, SITE(134898)); t214994; });
(void)({ const Value t214996 = ({ Value t214995 = (equal(k_84929, TX(2523)) ? get(L2_84928, NM(363), SITE(134899)) : get(m3_84930, NM(0), SITE(134900))); add(t214995, get(C3_84927, NM(660), SITE(134901))); }); set(L2_84928, NM(442), t214996, SITE(134902)); t214996; });
(void)({ const Value t214997 = L2_84928; ({ const Value t214998[] = {dt_84925}; invoke(t214997, NM(2424), SITE(134903), t214998, uint32_t(1)); }); });
return p_84926;
}
// event 131070
Value w14656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85428 = c[0]; Value a2_85429 = c[1]; Value b_85430 = c[2]; 
(void)({ const Value t216117 = get(self, NM(2108), SITE(135941)); ({ const Value t216118[] = {e_85428, a2_85429, b_85430}; invoke(t216117, NM(1899), SITE(135942), t216118, uint32_t(3)); }); });
(void)({ const Value t216119 = get(self, NM(1310), SITE(135943)); ({ const Value t216120[] = {e_85428, a2_85429, b_85430}; invoke(t216119, NM(1899), SITE(135944), t216120, uint32_t(3)); }); });
return undefined;
}
// function 131124
Value w14665(const Call& c) { Globals& G = *now_; (void)c;   const Value ve_85431 = c.fn->held_()[0];  Value o_85441 = c[0]; 
Value h4_85442 = get(ve_85431, NM(309), SITE(136016));
if (truthy(h4_85442)) {
{
for (Keys t216173(h4_85442); t216173.next();) { Value k_85443 = t216173.now();
if (!truthy(({ const Value t216174 = G.PLACE_3908; ({ const Value t216175[] = {k_85443}; invoke(t216174, NM(10), SITE(136017), t216175, uint32_t(1)); }); }))) {
(void)({ const Value t216176 = element(h4_85442, k_85443); put(o_85441, k_85443, t216176); t216176; });
}
}
}
}
return o_85441;
}
// function 132433
Value w14805(const Call& c) { (void)c;     Value q2_85888 = c[0]; 
return Value(equal(get(q2_85888, NM(3358), SITE(137642)), Value(0.0)));
}
// stir 132777
Value w14829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85971 = c[0]; 
(void)({ const Value t218240 = ({ const Value t218239[] = {add(get(self, NM(3331), SITE(138116)), x_85971)}; call(G.lim2_3961, undefined, t218239, uint32_t(1)); }); set(self, NM(3331), t218240, SITE(138117)); t218240; });
return undefined;
}
// function 133073
Value w14882(const Call& c) { (void)c;   Box* end_86139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_86134 = c.fn->held_()[1]; const Value f3_86133 = c.fn->held_()[2]; const Value s2_86132 = c.fn->held_()[3];   
{ try {
(void)({ const Value t218819 = end_86139->v; invoke(t218819, NM(3312), SITE(138684), nullptr, uint32_t(0)); });
(void)({ const Value t218820 = g_86134; invoke(t218820, NM(3312), SITE(138685), nullptr, uint32_t(0)); });
(void)({ const Value t218821 = f3_86133; invoke(t218821, NM(3312), SITE(138686), nullptr, uint32_t(0)); });
(void)({ const Value t218822 = s2_86132; invoke(t218822, NM(3312), SITE(138687), nullptr, uint32_t(0)); });
}
 catch (Thrown& t218818) { (void)t218818; 
} }
return undefined;
}
// function 133223
Value w14904(const Call& c) { (void)c;     Value e_86201 = c[0]; 
return Value(({ double t219060 = (({ double t219059 = ({ Value t219056 = ({ const Value t219052 = e_86201; ({ const Value t219053[] = {TX(1735), TX(1681)}; invoke(t219052, NM(6), SITE(138893), t219053, uint32_t(2)); }); }); (num(t219056) * num(({ const Value t219054 = e_86201; ({ const Value t219055[] = {Value((-2.0)), Value(4.0)}; invoke(t219054, NM(493), SITE(138894), t219055, uint32_t(2)); }); }))); }); (t219059 * num(({ const Value t219057 = e_86201; ({ const Value t219058[] = {Value(18.0), Value(128.0)}; invoke(t219057, NM(510), SITE(138895), t219058, uint32_t(2)); }); }))); }) * 0.9); (t219060 * double(less(get(e_86201, NM(103), SITE(138896)), Value(1700.0), 0))); }));
}
// function 133395
Value w15065(const Call& c) { Globals& G = *now_; (void)c;     Value e_86362 = c[0]; 
return Value(({ double t220283 = ({ double t220280 = ({ Value t220278 = ({ Value t220277 = ({ const Value t220274[] = {e_86362, TX(257), TX(6082), TX(290)}; call(G.at9_3969, undefined, t220274, uint32_t(4)); }); add(t220277, ({ const Value t220275 = e_86362; ({ const Value t220276[] = {TX(5977), Value(3000.0)}; invoke(t220275, NM(2053), SITE(139463), t220276, uint32_t(2)); }); })); }); (num(t220278) * (equal(get(e_86362, NM(1789), SITE(139464)), Value(6.0)) ? 1.0 : 0.0)); }); (t220280 * num(({ const Value t220279[] = {e_86362, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_3970, undefined, t220279, uint32_t(4)); }))); }); (t220283 * (1.0 - num(({ const Value t220281 = e_86362; ({ const Value t220282[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t220281, NM(510), SITE(139465), t220282, uint32_t(3)); }); })))); }));
}
// function 133521
Value w15132(const Call& c) { (void)c;     Value e_86437 = c[0]; 
return Value((({ double t220566 = ({ Value t220563 = ({ const Value t220559 = e_86437; ({ const Value t220560[] = {TX(253), TX(13486)}; invoke(t220559, NM(6), SITE(139601), t220560, uint32_t(2)); }); }); (num(t220563) * num(({ const Value t220561 = e_86437; ({ const Value t220562[] = {Value(0.0), Value(5.0)}; invoke(t220561, NM(493), SITE(139602), t220562, uint32_t(2)); }); }))); }); (t220566 * num(({ const Value t220564 = e_86437; ({ const Value t220565[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t220564, NM(510), SITE(139603), t220565, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133643
Value w15262(const Call& c) { Globals& G = *now_; (void)c;     Value e_86567 = c[0]; 
return Value(({ double t221483 = ({ double t221481 = ({ Value t221478 = ({ Value t221475 = get(e_86567, NM(437), SITE(140106)); add(t221475, Value((0.7 * num(get(e_86567, NM(3414), SITE(140107)))))); }); (num(t221478) * num(({ const Value t221476 = e_86567; ({ const Value t221477[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t221476, NM(510), SITE(140108), t221477, uint32_t(3)); }); }))); }); (t221481 * num(({ const Value t221479 = e_86567; ({ const Value t221480[] = {TX(2136), TX(13503), TX(253)}; invoke(t221479, NM(6), SITE(140109), t221480, uint32_t(3)); }); }))); }); (t221483 * num(({ const Value t221482[] = {get(e_86567, NM(294), SITE(140110)), Value(14.0), Value(20.0)}; call(G.up4_3989, undefined, t221482, uint32_t(3)); }))); }));
}
// whereabouts 135029
Value w15429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87171 = c[0]; 
Value p_87172 = get(v_87171, NM(702), SITE(142329)); Value e_87173 = ({ const Value t223787 = get(get(self, NM(3462), SITE(142330)), NM(284), SITE(142331)); truthy(t223787) ? t223787 : made(SHAPE(2138), {Value(15.0), TX(12), TX(343)}); }); double dx_87174 = ({ Value t223788 = get(get(p_87172, NM(6), SITE(142332)), NM(0), SITE(142333)); (num(t223788) - num(get(get(self, NM(3462), SITE(142334)), NM(1621), SITE(142335)))); }); double d_87175 = Jmax(5.0, ({ Value t223789 = get(get(p_87172, NM(6), SITE(142336)), NM(298), SITE(142337)); Jhypot({dx_87174, num(t223789), num(get(get(p_87172, NM(6), SITE(142338)), NM(103), SITE(142339)))}); })); Value t_87176 = get(self, NM(89), SITE(142340)); double sway_87177 = (Jmin(3.2, (d_87175 / 260.0)) * ({ double t223794 = ({ double t223792 = (std::sin(num(({ double t223790 = (num(t_87176) * 0.83); add(Value(t223790), get(p_87172, NM(296), SITE(142341))); }))) * 0.5); (t223792 + (std::sin(({ double t223791 = (num(t_87176) * 2.1); (t223791 + (num(get(p_87172, NM(296), SITE(142342))) * 3.0)); })) * 0.3)); }); (t223794 + (std::sin(({ double t223793 = (num(t_87176) * 0.31); (t223793 + (num(get(p_87172, NM(296), SITE(142343))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2139), {Value(d_87175), ({ const Value t223795[] = {Value(({ double t223801 = (num(({ const Value t223796 = self; ({ const Value t223797[] = {Value(dx_87174), get(get(p_87172, NM(6), SITE(142344)), NM(298), SITE(142345)), get(p_87172, NM(320), SITE(142346))}; invoke(t223796, NM(3490), SITE(142347), t223797, uint32_t(3)); }); })) * 0.85); (t223801 * (1.0 - ({ Value t223800 = ({ const Value t223798 = get(p_87172, NM(64), SITE(142348)); truthy(t223798) ? t223798 : Value(0.0); }); (num(t223800) / num(add(add(Value(d_87175), ({ const Value t223799 = get(p_87172, NM(64), SITE(142349)); truthy(t223799) ? t223799 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4001, undefined, t223795, uint32_t(3)); }), Value(({ double t223803 = (({ Value t223802 = get(p_87172, NM(880), SITE(142350)); (num(t223802) - (14.0 * std::log10((d_87175 / num(get(p_87172, NM(71), SITE(142351))))))); }) + (sway_87177 * 0.8)); (t223803 + (8.0 * num(get(get(self, NM(3462), SITE(142352)), NM(773), SITE(142353))))); })), Value(({ double t223810 = ({ Value t223807 = get(e_87173, NM(294), SITE(142354)); f4222(Value(d_87175), t223807, ({ Value t223806 = ({ Value t223804 = G.HUMID_4012; element(t223804, get(self, NM(287), SITE(142355))); }); add(t223806, Value((20.0 * num(({ const Value t223805[] = {Value((num(get(self, NM(293), SITE(142356))) * 2.0))}; call(G.lim5_4001, undefined, t223805, uint32_t(1)); }))))); })); }); (t223810 * num(({ const Value t223808 = self; ({ const Value t223809[] = {Value(d_87175), get(p_87172, NM(296), SITE(142357))}; invoke(t223808, NM(3491), SITE(142358), t223809, uint32_t(2)); }); }))); })), ({ const Value t223811 = self; ({ const Value t223812[] = {Value(d_87175), get(get(p_87172, NM(6), SITE(142359)), NM(103), SITE(142360))}; invoke(t223811, NM(479), SITE(142361), t223812, uint32_t(2)); }); }), Value(({ Value t223814 = add(get(({ Value t223813 = G.ECHO_3993; element(t223813, get(e_87173, NM(3428), SITE(142362))); }), NM(603), SITE(142363)), Value((7.0 * std::log10((d_87175 / 300.0))))); (num(t223814) - (truthy(get(e_87173, NM(3427), SITE(142364))) ? 9.0 : 0.0)); })), (truthy(get(p_87172, NM(2364), SITE(142368))) ? Value(({ double t223817 = ({ Value t223815 = get(p_87172, NM(1535), SITE(142365)); (num(t223815) * G.SOUND_4004); }); (t223817 / ({ double t223816 = G.SOUND_4004; (t223816 + ((dx_87174 * num(get(p_87172, NM(2364), SITE(142366)))) / d_87175)); })); })) : get(p_87172, NM(1535), SITE(142367)))});
}
// turn 135498
Value w15467(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t224490 = c[0]; if (t224490.undef()) t224490 = Value(0.25); Value s2_87397 = t224490; 
if (truthy(({ const Value t224492 = get(self, NM(901), SITE(142972)); !truthy(t224492) ? t224492 : Value(({ Value t224491 = get(self, NM(3374), SITE(142973)); equal(t224491, get(get(self, NM(103), SITE(142974)), NM(3374), SITE(142975))); })); }))) {
{ try {
(void)({ const Value t224494 = get(get(self, NM(901), SITE(142976)), NM(720), SITE(142977)); ({ const Value t224495[] = {({ const Value t224496 = self; invoke(t224496, NM(720), SITE(142978), nullptr, uint32_t(0)); }), get(get(self, NM(3374), SITE(142979)), NM(3375), SITE(142980)), s2_87397}; invoke(t224494, NM(3377), SITE(142981), t224495, uint32_t(3)); }); });
(void)({ const Value t224497 = get(get(self, NM(454), SITE(142982)), NM(3395), SITE(142983)); ({ const Value t224498[] = {element(({ Value t224499 = G.PLACE2_4020; element(t224499, get(self, NM(239), SITE(142984))); }), 1.0), get(get(self, NM(3374), SITE(142985)), NM(3375), SITE(142986)), Value((num(s2_87397) / 3.0))}; invoke(t224497, NM(3377), SITE(142987), t224498, uint32_t(3)); }); });
}
 catch (Thrown& t224493) { (void)t224493; 
} }
}
return undefined;
}
// function 135509
Value w15471(const Call& c) { (void)c;   const Value style_87402 = c.fn->held_()[0]; const Value m3_87398 = c.fn->held_()[1];  Value k_87405 = c[0]; 
return made(SHAPE(2146), {k_87405, style_87402, get(element(m3_87398, k_87405), NM(1752), SITE(143011))});
}
// function 136533
Value w15588(const Call& c) { (void)c;     Value q2_87890 = c[0]; Value n3_87891 = c[1]; 
return listed({Value((num(n3_87891) * 100.0)), q2_87890});
}
// function 136539
Value w15592(const Call& c) { (void)c;   const Value now3_87869 = c.fn->held_()[0];  Value n3_87897 = c[0]; 
return ({ const Value t225928 = now3_87869; ({ const Value t225929[] = {Value(function(w15593, "", 2, {n3_87897}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t225928, NM(613), SITE(144230), t225929, uint32_t(2)); }); });
}
// clock 136925
Value w15609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88048 = c[0]; 
const Value t226379 = listOf(get(self, NM(1921), SITE(144577))); Value a2_88049 = element(t226379, 0.0); Value b_88050 = element(t226379, 1.0); Value r_88051 = element(t226379, 2.0);
if (less(r_88051, Value(5.0), 0)) {
return undefined;
}
Value d_88052 = construct(global(NM(625), SITE(144578)), nullptr, uint32_t(0)); Value m3_88053 = ({ Value t226382 = ({ const Value t226380 = d_88052; invoke(t226380, NM(1281), SITE(144579), nullptr, uint32_t(0)); }); add(t226382, Value((num(({ const Value t226381 = d_88052; invoke(t226381, NM(3517), SITE(144580), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_88054 = ({ double t226384 = Jmod(num(({ const Value t226383 = d_88052; invoke(t226383, NM(1280), SITE(144581), nullptr, uint32_t(0)); })), 12.0); (t226384 + (num(m3_88053) / 60.0)); });
(void)({ const Value t226385 = x_88048; invoke(t226385, NM(148), SITE(144582), nullptr, uint32_t(0)); });
(void)({ const Value t226386 = x_88048; ({ const Value t226387[] = {a2_88049, b_88050, r_88051, Value(0.0), Value(G.TAU63_4039)}; invoke(t226386, NM(162), SITE(144583), t226387, uint32_t(5)); }); });
(void)({ const Value t226388 = TX(5464); set(x_88048, NM(49), t226388, SITE(144584)); t226388; });
(void)({ const Value t226389 = x_88048; invoke(t226389, NM(74), SITE(144585), nullptr, uint32_t(0)); });
(void)({ const Value t226390 = G.INK8_4041; set(x_88048, NM(146), t226390, SITE(144586)); t226390; });
(void)({ const double t226391 = 1.5; set(x_88048, NM(147), Value(t226391), SITE(144587)); t226391; });
(void)({ const Value t226392 = x_88048; invoke(t226392, NM(150), SITE(144588), nullptr, uint32_t(0)); });
(void)({ const double t226393 = 0.8; set(x_88048, NM(147), Value(t226393), SITE(144589)); t226393; });
(void)({ const Value t226394 = x_88048; invoke(t226394, NM(148), SITE(144590), nullptr, uint32_t(0)); });
{ double n3_88060 = 0.0;
for (; (n3_88060 < 12.0); (n3_88060 = (n3_88060 + 1.0))) {
{
double u_88061 = (({ double t226396 = n3_88060; (t226396 * G.TAU63_4039); }) / 12.0);
(void)({ const Value t226397 = x_88048; ({ const Value t226398[] = {add(a2_88049, Value(((std::cos(u_88061) * num(r_88051)) * 0.78))), add(b_88050, Value(((std::sin(u_88061) * num(r_88051)) * 0.78)))}; invoke(t226397, NM(149), SITE(144591), t226398, uint32_t(2)); }); });
(void)({ const Value t226399 = x_88048; ({ const Value t226400[] = {add(a2_88049, Value(((std::cos(u_88061) * num(r_88051)) * 0.9))), add(b_88050, Value(((std::sin(u_88061) * num(r_88051)) * 0.9)))}; invoke(t226399, NM(62), SITE(144592), t226400, uint32_t(2)); }); });
}
} }
(void)({ const Value t226401 = x_88048; invoke(t226401, NM(150), SITE(144593), nullptr, uint32_t(0)); });
(void)f15610((h4_88054 / 12.0), 0.48, 1.5, undefined, x_88048, a2_88049, b_88050, r_88051);
(void)f15610((num(m3_88053) / 60.0), 0.72, 1.1, undefined, x_88048, a2_88049, b_88050, r_88051);
(void)({ double t226403 = (num(({ const Value t226402 = d_88052; invoke(t226402, NM(3517), SITE(144594), nullptr, uint32_t(0)); })) / 60.0); f15610(t226403, 0.76, 0.6, G.RED17_4046, x_88048, a2_88049, b_88050, r_88051); });
return undefined;
}
// function 137048
Value w15614(const Call& c) { (void)c;     Value h4_88098 = c[0]; 
return ({ const Value t226560 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t226561[] = {Value(function(w15615, "", 1, {h4_88098}, 2))}; invoke(t226560, NM(41), SITE(144754), t226561, uint32_t(1)); }); });
}
// tone3 137224
Value f15636(Value q2_88260, double a2_88261, Value L2_88236, Value lit6_88240, double hazy2_88245) { Globals& G = *now_; if (missing(a2_88261)) a2_88261 = 0.0; 
return ({ const Value t227019[] = {({ const Value t227020[] = {({ const Value t227021[] = {({ const Value t227022 = L2_88236; ({ const Value t227023[] = {q2_88260}; invoke(t227022, NM(393), SITE(145162), t227023, uint32_t(1)); }); }), q2_88260, Value((0.3 * num(lit6_88240)))}; call(G.mixc_1336, undefined, t227021, uint32_t(3)); }), get(L2_88236, NM(399), SITE(145163)), ({ const Value t227024[] = {Value((hazy2_88245 + a2_88261))}; call(G.clamp_24, undefined, t227024, uint32_t(1)); })}; call(G.mixc_1336, undefined, t227020, uint32_t(3)); })}; call(G.css_1335, undefined, t227019, uint32_t(1)); });
}
// clamp27 138819
Value w15801(const Call& c) { (void)c;     Value x_88875 = c[0]; Value t228981 = c[1]; if (t228981.undef()) t228981 = Value(0.0); Value a2_88876 = t228981; Value t228982 = c[2]; if (t228982.undef()) t228982 = Value(1.0); Value b_88877 = t228982; 
return (less(x_88875, a2_88876, 0) ? a2_88876 : (less(x_88875, b_88877, 1) ? b_88877 : x_88875));
}
// function 139956
Value w15910(const Call& c) { (void)c;   const Value n3_89108 = c.fn->held_()[0];  Value h4_89109 = c[0]; 
return Value(equal(get(h4_89109, NM(304), SITE(147766)), n3_89108));
}
// haggle 140546
Value w16051(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89270 = c[0]; Value id_89271 = c[1]; 
(void)({ const Value t229747[] = {s2_89270}; call(G.free2_4282, undefined, t229747, uint32_t(1)); });
Value l_89272 = ({ const Value t229748 = get(s2_89270, NM(1600), SITE(148034)); ({ const Value t229749[] = {Value(function(w16052, "", 1, {id_89271}, 2))}; invoke(t229748, NM(469), SITE(148035), t229749, uint32_t(1)); }); });
(void)({ const Value t229750[] = {({ const Value t229751 = l_89272; !truthy(t229751) ? t229751 : Value(!truthy(get(l_89272, NM(1952), SITE(148036)))); }), TX(13884)}; call(G.need2_4281, undefined, t229750, uint32_t(2)); });
(void)({ const bool t229752 = true; set(l_89272, NM(1952), Value(t229752), SITE(148037)); t229752; });
Value b_89273 = ({ const Value t229753[] = {get(get(l_89272, NM(907), SITE(148038)), NM(302), SITE(148039))}; call(G.baseOf2_4198, undefined, t229753, uint32_t(1)); }); Value seen2_89274 = ({ Arr* t229754 = array(1); spread(t229754, ({ const Value t229755[] = {({ Arr* t229756 = array(2); spread(t229756, get(l_89272, NM(1784), SITE(148040))); spread(t229756, ({ const Value t229760 = ({ Value t229758; t229758 = ({ const Value t229759 = get(l_89272, NM(1951), SITE(148041)); if (t229759.none()) goto L229757; get(t229759, NM(3623), SITE(148042)); }); L229757: t229758; }); truthy(t229760) ? t229760 : Value(array()); })); Value{t229756}; })}; construct(global(NM(161), SITE(148043)), t229755, uint32_t(1)); })); Value{t229754}; }); Value arg_89275 = ({ const Value t229761[] = {({ const Value t229762 = seen2_89274; ({ const Value t229763[] = {Value(function(w16053, "", 1, {b_89273}, 2))}; invoke(t229762, NM(41), SITE(148044), t229763, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t229761, uint32_t(1)); }); double room7_89276 = (equal(get(l_89272, NM(1909), SITE(148046)), TX(2922)) ? 0.02 : (equal(get(l_89272, NM(1909), SITE(148045)), TX(343)) ? 0.08 : 0.01));
double floor9_89277 = (f4383(get(l_89272, NM(907), SITE(148047))) * 0.96); Value to_89278 = ({ const Value t229764[] = {Value(Jmax(floor9_89277, ({ double t229767 = ({ Value t229766 = get(l_89272, NM(631), SITE(148048)); (num(t229766) * (1.0 - (room7_89276 * num(({ const Value t229765[] = {s2_89270, Value(0.6), Value(1.2)}; call(G.between5_4130, undefined, t229765, uint32_t(3)); }))))); }); (t229767 - (num(arg_89275) * (equal(get(l_89272, NM(1909), SITE(148049)), TX(2922)) ? 0.5 : 0.9))); })))}; call(G.round52_4125, undefined, t229764, uint32_t(1)); });
if (truthy(({ const Value t229770 = ({ const bool t229769 = equal(get(l_89272, NM(1909), SITE(148050)), TX(2922)); !t229769 ? Value(t229769) : ({ const Value t229768[] = {s2_89270, Value(0.25)}; call(G.hit_4131, undefined, t229768, uint32_t(2)); }); }); !truthy(t229770) ? t229770 : Value(!truthy(arg_89275)); }))) {
{
(void)({ const double t229771 = 0.0; set(l_89272, NM(846), Value(t229771), SITE(148051)); t229771; });
(void)({ const bool t229772 = true; set(l_89272, NM(905), Value(t229772), SITE(148052)); t229772; });
(void)({ const Value t229775 = ({ const Value t229773 = get(s2_89270, NM(1600), SITE(148053)); ({ const Value t229774[] = {Value(function(w16054, "", 1, {l_89272}, 2))}; invoke(t229773, NM(4), SITE(148054), t229774, uint32_t(1)); }); }); set(s2_89270, NM(1600), t229775, SITE(148055)); t229775; });
(void)({ const Value t229776[] = {s2_89270, glue({TX(13885), ({ const Value t229777[] = {get(get(l_89272, NM(907), SITE(148056)), NM(302), SITE(148057))}; call(G.a_4148, undefined, t229777, uint32_t(1)); }), TX(13886)})}; call(G.note_4191, undefined, t229776, uint32_t(2)); });
return undefined;
}
}
if (truthy(({ const bool t229779 = equal(get(l_89272, NM(1909), SITE(148058)), TX(343)); !t229779 ? Value(t229779) : ({ const Value t229778[] = {s2_89270, Value(0.12)}; call(G.hit_4131, undefined, t229778, uint32_t(2)); }); }))) {
{
(void)({ const Value t229782 = ({ const Value t229780 = get(s2_89270, NM(1600), SITE(148059)); ({ const Value t229781[] = {Value(function(w16055, "", 1, {l_89272}, 2))}; invoke(t229780, NM(4), SITE(148060), t229781, uint32_t(1)); }); }); set(s2_89270, NM(1600), t229782, SITE(148061)); t229782; });
(void)({ const Value t229783[] = {s2_89270, glue({TX(13887), ({ const Value t229784[] = {get(get(l_89272, NM(907), SITE(148062)), NM(302), SITE(148063))}; call(G.a_4148, undefined, t229784, uint32_t(1)); }), TX(13888)})}; call(G.note_4191, undefined, t229783, uint32_t(2)); });
return undefined;
}
}
(void)({ const Value t229785 = get(l_89272, NM(631), SITE(148064)); set(l_89272, NM(1213), t229785, SITE(148065)); t229785; });
(void)({ const double t229786 = Jmin(num(get(l_89272, NM(631), SITE(148066))), num(to_89278)); set(l_89272, NM(631), Value(t229786), SITE(148067)); t229786; });
return undefined;
}
// premiumOf 141295
Value w16142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89530 = c[0]; Value car3_89531 = c[1]; 
return ({ const Value t230833[] = {Value(Jmax(35.0, ({ double t230834 = (f4383(car3_89531) * 0.006); (t230834 * Jpow(1.45, num(get(s2_89530, NM(1891), SITE(148862))))); })))}; call(G.round52_4125, undefined, t230833, uint32_t(1)); });
}
// title 142729
Value w16361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_89999 = get(get(get(self, NM(3282), SITE(150762)), NM(131), SITE(150763)), NM(2158), SITE(150764));
return (truthy(get(r_89999, NM(527), SITE(150788))) ? (truthy(({ Value t232523; t232523 = ({ const Value t232524 = get(r_89999, NM(1559), SITE(150770)); if (t232524.none()) goto L232522; get(t232524, NM(1829), SITE(150771)); }); L232522: t232523; })) ? glue({get(get(r_89999, NM(1559), SITE(150765)), NM(1829), SITE(150766)), TX(2582), ({ const Value t232520 = G.U_106; ({ const Value t232521[] = {TX(2607), get(get(r_89999, NM(1559), SITE(150767)), NM(1470), SITE(150768)), Value(1.0)}; invoke(t232520, NM(283), SITE(150769), t232521, uint32_t(3)); }); }), TX(14528)}) : TX(14529)) : (truthy(get(get(r_89999, NM(100), SITE(150786)), NM(1968), SITE(150787))) ? glue({TX(14530), get(get(get(r_89999, NM(100), SITE(150772)), NM(1968), SITE(150773)), NM(18), SITE(150774)), (truthy(get(get(r_89999, NM(100), SITE(150782)), NM(59), SITE(150783))) ? ({ const Value t232525 = self; ({ const Value t232526[] = {get(r_89999, NM(100), SITE(150775))}; invoke(t232525, NM(572), SITE(150776), t232526, uint32_t(1)); }); }) : (truthy(get(get(r_89999, NM(100), SITE(150780)), NM(1921), SITE(150781))) ? glue({TX(14531), ({ const Value t232527 = get(get(r_89999, NM(100), SITE(150777)), NM(1921), SITE(150778)); ({ const Value t232528[] = {Value(2.0)}; invoke(t232527, NM(81), SITE(150779), t232528, uint32_t(1)); }); })}) : TX(26)))}) : add(({ const Value t232529[] = {made(SHAPE(2320), {made(SHAPE(2321), {get(get(r_89999, NM(100), SITE(150784)), NM(9), SITE(150785))})})}; call(G.dayOf3_4325, undefined, t232529, uint32_t(1)); }), TX(14532))));
}
// slip 142748
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_90010 = c[0]; Value t_90011 = c[1]; 
const Value t232542 = get(self, NM(3282), SITE(150833)); needObject(t232542); Value S37_90012 = get(t232542, NM(131), SITE(150834)); Value r_90013 = get(S37_90012, NM(2158), SITE(150835)); Value run9_90014 = get(r_90013, NM(100), SITE(150836)); Value res_90015 = ({ const Value t232543 = self; ({ const Value t232544[] = {t_90011}; invoke(t232543, NM(2210), SITE(150837), t232544, uint32_t(1)); }); }); Value o_90016 = ({ const Value t232545 = self; ({ const Value t232546[] = {res_90015}; invoke(t232545, NM(1905), SITE(150838), t232546, uint32_t(1)); }); }); Value th_90017 = get(run9_90014, NM(1968), SITE(150839)); Value y_90018 = ({ const Value t232548 = ({ const Value t232547 = get(run9_90014, NM(1920), SITE(150840)); !truthy(t232547) ? t232547 : Value(!truthy(get(run9_90014, NM(59), SITE(150841)))); }); !truthy(t232548) ? t232548 : get(run9_90014, NM(1921), SITE(150842)); }); Value w_90019 = ({ const Value t232551 = o_90016; !truthy(t232551) ? t232551 : ({ Value t232550 = ({ Value t232549 = G.WHY_4346; element(t232549, get(o_90016, NM(1922), SITE(150843))); }); element(t232550, (truthy(get(o_90016, NM(395), SITE(150844))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_90013, NM(2201), SITE(150845)))) {
(void)({ const Value t232552 = self; ({ const Value t232553[] = {r_90013, res_90015}; invoke(t232552, NM(532), SITE(150846), t232553, uint32_t(2)); }); });
}
(void)({ const Value t232601 = glue({TX(4381), (truthy(o_90016) ? (truthy(get(o_90016, NM(395), SITE(150848))) ? TX(3225) : glue({({ const Value t232554[] = {get(th_90017, NM(18), SITE(150847))}; call(G.h2_4344, undefined, t232554, uint32_t(1)); }), TX(14536)})) : (looseEqual(get(res_90015, NM(1919), SITE(150852)), null) ? TX(4368) : (less(get(res_90015, NM(1446), SITE(150851)), Value(0.0), 0) ? glue({({ const Value t232555[] = {get(res_90015, NM(1919), SITE(150849))}; call(G.f_4343, undefined, t232555, uint32_t(1)); }), TX(14537)}) : ({ const Value t232556[] = {get(res_90015, NM(1919), SITE(150850))}; call(G.f_4343, undefined, t232556, uint32_t(1)); })))), TX(14538), (truthy(o_90016) ? glue({TX(14539), w_90019, (truthy(({ const Value t232558 = regex(TX(14540), ""); ({ const Value t232559[] = {w_90019}; invoke(t232558, NM(357), SITE(150854), t232559, uint32_t(1)); }); })) ? glue({TX(335), ({ const Value t232557[] = {get(o_90016, NM(1923), SITE(150853))}; call(G.f_4343, undefined, t232557, uint32_t(1)); }), TX(2638)}) : TX(26)), TX(14541)}) : TX(26)), (truthy(({ const Value t232563 = get(get(S37_90012, NM(2184), SITE(150858)), NM(1026), SITE(150859)); !truthy(t232563) ? t232563 : Value((!looseEqual(get(res_90015, NM(1919), SITE(150860)), null) || less(get(res_90015, NM(1446), SITE(150861)), Value(0.0), 0))); })) ? ({ const Value t232561 = glue({TX(14542), ({ const Value t232560[] = {get(res_90015, NM(1446), SITE(150855)), Value(equal(get(run9_90014, NM(387), SITE(150856)), TX(3079)))}; call(G.startWord_4347, undefined, t232560, uint32_t(2)); }), TX(4446)}); ({ const Value t232562[] = {regex(TX(14543), ""), TX(26)}; invoke(t232561, NM(1653), SITE(150857), t232562, uint32_t(2)); }); }) : TX(26)), TX(14544), (truthy(th_90017) ? glue({TX(14545), ({ const Value t232564[] = {get(th_90017, NM(18), SITE(150862))}; call(G.h2_4344, undefined, t232564, uint32_t(1)); }), TX(14546)}) : TX(26)), TX(14547), (truthy(y_90018) ? ({ Value t232569 = ({ const Value t232565 = get(run9_90014, NM(1921), SITE(150863)); ({ const Value t232566[] = {Value(2.0)}; invoke(t232565, NM(81), SITE(150864), t232566, uint32_t(1)); }); }); f16367(TX(14116), t232569, ({ const Value t232567 = get(th_90017, NM(1921), SITE(150865)); ({ const Value t232568[] = {Value(2.0)}; invoke(t232567, NM(81), SITE(150866), t232568, uint32_t(1)); }); }), th_90017); }) : TX(26)), (truthy(({ const Value t232586 = ({ const Value t232583 = th_90017; !truthy(t232583) ? t232583 : Value(!truthy(y_90018)); }); !truthy(t232586) ? t232586 : Value((std::fabs(num(({ const Value t232584 = self; ({ const Value t232585[] = {run9_90014}; invoke(t232584, NM(831), SITE(150873), t232585, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t232582 = (less(({ const Value t232574 = self; ({ const Value t232575[] = {run9_90014}; invoke(t232574, NM(831), SITE(150869), t232575, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t232572 = ({ const Value t232570 = self; ({ const Value t232571[] = {run9_90014}; invoke(t232570, NM(831), SITE(150867), t232571, uint32_t(1)); }); }); ({ const Value t232573[] = {Value(2.0)}; invoke(t232572, NM(81), SITE(150868), t232573, uint32_t(1)); }); }) : TX(3155)); f16367(TX(14245), t232582, (less(({ const Value t232580 = self; ({ const Value t232581[] = {run9_90014}; invoke(t232580, NM(831), SITE(150872), t232581, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t232578 = Value((-num(({ const Value t232576 = self; ({ const Value t232577[] = {run9_90014}; invoke(t232576, NM(831), SITE(150870), t232577, uint32_t(1)); }); })))); ({ const Value t232579[] = {Value(2.0)}; invoke(t232578, NM(81), SITE(150871), t232579, uint32_t(1)); }); }) : TX(3155)), th_90017); }) : TX(26)), ({ Value t232591 = (truthy(({ const Value t232588 = get(res_90015, NM(1446), SITE(150875)); truthy(t232588) ? t232588 : Value(!looseEqual(get(res_90015, NM(1919), SITE(150876)), null)); })) ? ({ const Value t232587[] = {get(res_90015, NM(1446), SITE(150874))}; call(G.f_4343, undefined, t232587, uint32_t(1)); }) : TX(3155)); f16367(TX(14114), t232591, ({ const Value t232590 = th_90017; !truthy(t232590) ? t232590 : ({ const Value t232589[] = {get(th_90017, NM(1446), SITE(150877))}; call(G.f_4343, undefined, t232589, uint32_t(1)); }); }), th_90017); }), ({ Value t232595 = glue({TX(13347), ({ const Value t232592[] = {get(res_90015, NM(1919), SITE(150878))}; call(G.f_4343, undefined, t232592, uint32_t(1)); }), TX(14548)}); f16367(TX(14115), t232595, ({ const Value t232594 = th_90017; !truthy(t232594) ? t232594 : glue({TX(13347), ({ const Value t232593[] = {get(th_90017, NM(1919), SITE(150879))}; call(G.f_4343, undefined, t232593, uint32_t(1)); }), TX(14548)}); }), th_90017); }), (truthy(y_90018) ? ({ Value t232598 = ({ Value t232596 = get(res_90015, NM(1919), SITE(150880)); f16366(t232596, get(run9_90014, NM(1921), SITE(150881))); }); f16367(TX(14549), t232598, ({ Value t232597 = get(th_90017, NM(1919), SITE(150882)); f16366(t232597, get(th_90017, NM(1921), SITE(150883))); }), th_90017); }) : TX(26)), (truthy(({ const bool t232600 = !truthy(th_90017); !t232600 ? Value(t232600) : element(get(get(S37_90012, NM(100), SITE(150886)), NM(2200), SITE(150887)), 0.0); })) ? f16367(TX(14550), ({ const Value t232599[] = {element(element(get(get(S37_90012, NM(100), SITE(150884)), NM(2200), SITE(150885)), 0.0), 0.0)}; call(G.f_4343, undefined, t232599, uint32_t(1)); }), undefined, th_90017) : TX(26)), TX(14551)}); set(el2_90010, NM(2214), t232601, SITE(150888)); t232601; });
(void)({ const bool t232602 = false; set(el2_90010, NM(928), Value(t232602), SITE(150889)); t232602; });
(void)({ const bool t232603 = true; set(get(S37_90012, NM(100), SITE(150890)), NM(440), Value(t232603), SITE(150891)); t232603; });
return undefined;
}
// cover 143551
Value w16444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90169 = c[0]; Value V3_90170 = c[1]; const Value t232998 = c[2]; needObject(t232998); Value t232999 = get(t232998, NM(304), SITE(151334)); if (t232999.undef()) t232999 = Value(1.0); Value n3_90171 = t232999; Value paper2_90172 = get(t232998, NM(213), SITE(151335)); 
Value A3_90173 = ({ Value t233000 = G.ART_1142; element(t233000, get(self, NM(302), SITE(151336))); }); Value G14_90174 = get(self, NM(362), SITE(151337)); Value P14_90175 = ({ const Value t233001[] = {get(self, NM(302), SITE(151338))}; call(G.panes2_1144, undefined, t233001, uint32_t(1)); }); Value k_90176 = get(V3_90170, NM(88), SITE(151339)); Value tape2_90177 = (truthy(paper2_90172) ? TX(14572) : TX(14573)); Value p_90178 = ({ const Value t233002[] = {x_90169, k_90176}; construct(G.Pen4_3702, t233002, uint32_t(2)); });
(void)({ const Value t233003 = x_90169; invoke(t233003, NM(54), SITE(151340), nullptr, uint32_t(0)); });
(void)({ const Value t233004 = x_90169; ({ const Value t233005[] = {({ const Value t233006 = V3_90170; ({ const Value t233007[] = {get(get(self, NM(1161), SITE(151341)), NM(442), SITE(151342))}; invoke(t233006, NM(300), SITE(151343), t233007, uint32_t(1)); }); }), get(V3_90170, NM(33), SITE(151344))}; invoke(t233004, NM(120), SITE(151345), t233005, uint32_t(2)); }); });

(void)({ const Value t233008 = x_90169; ({ const Value t233009[] = {Value(1.0), Value((-1.0))}; invoke(t233008, NM(122), SITE(151346), t233009, uint32_t(2)); }); });
(void)({ const Value t233010 = x_90169; ({ const Value t233011[] = {k_90176, k_90176}; invoke(t233010, NM(122), SITE(151347), t233011, uint32_t(2)); }); });
if (truthy(P14_90175)) {
{
Value B8_90190 = get(P14_90175, NM(259), SITE(151348)); Value big3_90191 = ({ const Value t233012 = B8_90190; ({ const Value t233013[] = {Value(function(w16446, "", 3, {B8_90190}, 2)), Value(0.0)}; invoke(t233012, NM(613), SITE(151349), t233013, uint32_t(2)); }); });
(void)({ const Value t233014 = x_90169; invoke(t233014, NM(54), SITE(151350), nullptr, uint32_t(0)); });
(void)({ const Value t233015 = x_90169; ({ const Value t233016[] = {Value(0.01), Value(0.01)}; invoke(t233015, NM(122), SITE(151351), t233016, uint32_t(2)); }); });
(void)({ const Value t233017 = x_90169; ({ const Value t233018[] = {get(P14_90175, NM(371), SITE(151352))}; invoke(t233017, NM(414), SITE(151353), t233018, uint32_t(1)); }); });
(void)({ const Value t233019 = x_90169; ({ const Value t233020[] = {Value(100.0), Value(100.0)}; invoke(t233019, NM(122), SITE(151354), t233020, uint32_t(2)); }); });
(void)({ const Value t233021 = B8_90190; ({ const Value t233022[] = {Value(function(w16447, "", 2, {n3_90171, B8_90190, big3_90191, paper2_90172, p_90178}, 2))}; invoke(t233021, NM(12), SITE(151355), t233022, uint32_t(1)); }); });
(void)({ const Value t233023 = x_90169; invoke(t233023, NM(61), SITE(151356), nullptr, uint32_t(0)); });
if (less(n3_90171, Value(0.3), 1)) {
{
(void)({ const Value t233024 = x_90169; invoke(t233024, NM(54), SITE(151357), nullptr, uint32_t(0)); });
(void)({ const Value t233025 = x_90169; const Value t233027 = get(t233025, NM(72), SITE(151358)); const double t233028 = (num(t233027) * Jmin(1.0, ((num(n3_90171) * 1.4) - 0.4))); set(t233025, NM(72), Value(t233028), SITE(151359)); t233028; });
(void)({ const Value t233029 = x_90169; ({ const Value t233030[] = {Value(0.01), Value(0.01)}; invoke(t233029, NM(122), SITE(151360), t233030, uint32_t(2)); }); });
(void)({ const Value t233031 = tape2_90177; set(x_90169, NM(146), t233031, SITE(151361)); t233031; });
(void)({ const double t233032 = Jmax(3.0, (120.0 / num(k_90176))); set(x_90169, NM(147), Value(t233032), SITE(151362)); t233032; });
(void)({ const Value t233033 = x_90169; ({ const Value t233034[] = {get(P14_90175, NM(371), SITE(151363))}; invoke(t233033, NM(150), SITE(151364), t233034, uint32_t(1)); }); });
(void)({ const Value t233035 = x_90169; invoke(t233035, NM(61), SITE(151365), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t233036 = !truthy(P14_90175); t233036 ? Value(t233036) : get(G14_90174, NM(1148), SITE(151366)); }))) {
{
double w_90202 = Jmin(0.3, (num(get(G14_90174, NM(11), SITE(151367))) * 0.16)); double a2_90203 = (num(get(G14_90174, NM(1805), SITE(151368))) - w_90202); double b_90204 = Jmax(0.24, num(get(G14_90174, NM(642), SITE(151369)))); double h4_90205 = Jmax(0.24, (num(get(G14_90174, NM(543), SITE(151370))) * 0.34));
if (less(n3_90171, Value(0.4), 1)) {
{
(void)({ const Value t233037 = p_90178; ({ const Value t233038[] = {listed({listed({Value(a2_90203), Value(b_90204)}), listed({Value((a2_90203 + (2.0 * w_90202))), Value((b_90204 + 0.02))}), listed({Value(((a2_90203 + (2.0 * w_90202)) - 0.03)), Value((b_90204 + h4_90205))}), listed({Value((a2_90203 + 0.02)), Value(((b_90204 + h4_90205) + 0.02))})}), (truthy(paper2_90172) ? TX(14574) : TX(14575)), TX(14576), Value(0.008)}; invoke(t233037, NM(702), SITE(151371), t233038, uint32_t(4)); }); });
(void)({ const Value t233039 = x_90169; invoke(t233039, NM(54), SITE(151372), nullptr, uint32_t(0)); });
(void)({ const Value t233040 = x_90169; invoke(t233040, NM(148), SITE(151373), nullptr, uint32_t(0)); });
(void)({ const Value t233041 = x_90169; ({ const Value t233042[] = {Value(a2_90203), Value(b_90204), Value((2.0 * w_90202)), Value(h4_90205)}; invoke(t233041, NM(391), SITE(151374), t233042, uint32_t(4)); }); });
(void)({ const Value t233043 = x_90169; invoke(t233043, NM(414), SITE(151375), nullptr, uint32_t(0)); });
if (truthy(paper2_90172)) {
{
(void)f16445(Value(a2_90203), Value(b_90204), Value((a2_90203 + (2.0 * w_90202))), Value((b_90204 + h4_90205)), null, Value(0.0), paper2_90172, p_90178);
(void)({ const Value t233044 = p_90178; ({ const Value t233045[] = {Value((a2_90203 + 0.02)), Value((b_90204 + (h4_90205 * 0.42))), Value(((2.0 * w_90202) - 0.04)), Value((h4_90205 * 0.44)), TX(14574), Value(0.0)}; invoke(t233044, NM(313), SITE(151376), t233045, uint32_t(6)); }); });
(void)({ const Value t233046 = p_90178; ({ const Value t233047[] = {TX(14577), Value((a2_90203 + w_90202)), Value((b_90204 + (h4_90205 * 0.66))), Value((w_90202 * 0.3)), TX(13115)}; invoke(t233046, NM(89), SITE(151377), t233047, uint32_t(5)); }); });
(void)({ const Value t233048 = p_90178; ({ const Value t233049[] = {TX(14578), Value((a2_90203 + w_90202)), Value((b_90204 + (h4_90205 * 0.46))), Value((w_90202 * 0.27)), TX(13115)}; invoke(t233048, NM(89), SITE(151378), t233049, uint32_t(5)); }); });
}
}
(void)({ const Value t233050 = x_90169; invoke(t233050, NM(61), SITE(151379), nullptr, uint32_t(0)); });
for (Walk t233051(listed({listed({Value(a2_90203), Value((b_90204 + h4_90205))}), listed({Value(((a2_90203 + (2.0 * w_90202)) - 0.03)), Value(((b_90204 + h4_90205) - 0.02))})})); t233051.next();) { Value q2_90206 = t233051.now();
(void)({ const Value t233052 = p_90178; ({ const Value t233053[] = {element(q2_90206, 0.0), element(q2_90206, 1.0), Value(function(w16449, "", 1, {tape2_90177}, 2)), Value(0.7)}; invoke(t233052, NM(546), SITE(151380), t233053, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t233054 = get(A3_90173, NM(683), SITE(151381)); ({ const Value t233055[] = {Value(function(w16450, "", 2, {n3_90171, p_90178, paper2_90172}, 2))}; invoke(t233054, NM(12), SITE(151382), t233055, uint32_t(1)); }); });
(void)({ const Value t233056 = x_90169; invoke(t233056, NM(61), SITE(151383), nullptr, uint32_t(0)); });
return undefined;
}
// function 143900
Value w16483(const Call& c) { (void)c;     Value c2_90304 = c[0]; 
return ({ const Value t233332 = get(c2_90304, NM(702), SITE(151648)); ({ const Value t233333[] = {({ const Value t233334 = c2_90304; ({ const Value t233335[] = {add(get(get(get(get(c2_90304, NM(99), SITE(151649)), NM(6), SITE(151650)), NM(2799), SITE(151651)), NM(0), SITE(151652)), Value(0.52))}; invoke(t233334, NM(300), SITE(151653), t233335, uint32_t(1)); }); }), get(get(c2_90304, NM(2067), SITE(151654)), NM(808), SITE(151655)), Value(function(w16484, "", 1, {c2_90304}, 2))}; invoke(t233332, NM(6), SITE(151656), t233333, uint32_t(3)); }); });
}
// stands 144045
Value w16532(const Call& c) { Globals& G = *now_; (void)c;      
return G.stands3_4456;
}
// function 144892
Value w16630(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90612 = c.fn->held_()[0]; const Value a2_90613 = c.fn->held_()[1]; const Value t_90614 = c.fn->held_()[2]; const Value pull2_90615 = c.fn->held_()[3]; const Value side7_90616 = c.fn->held_()[4];  Value p2_90617 = c[0]; 
return ({ const Value t234101[] = {p2_90617, hook_90612, a2_90613, t_90614, pull2_90615, side7_90616}; call(G.blockAt_4461, undefined, t234101, uint32_t(6)); });
}
// lift 145280
Value w16741(const Call& c) { Globals& G = *now_; (void)c;      
return G.lift5_4498;
}
// css10 145294
Value w16751(const Call& c) { (void)c;     Value c2_90811 = c[0]; Value t234587 = c[1]; if (t234587.undef()) t234587 = Value(1.0); Value a2_90812 = t234587; 
return glue({TX(42), element(c2_90811, 0.0), TX(25), element(c2_90811, 1.0), TX(25), element(c2_90811, 2.0), TX(25), a2_90812, TX(43)});
}
// function 146399
Value w16833(const Call& c) { (void)c;   const Value f3_91038 = c.fn->held_()[0];  Value c2_91039 = c[0]; 
if (!truthy(get(get(c2_91039, NM(99), SITE(153023)), NM(901), SITE(153024)))) {
(void)({ const Value t235287[] = {c2_91039}; call(f3_91038, undefined, t235287, uint32_t(1)); });
}
return undefined;
}
// on6 146779
Value w16929(const Call& c) { (void)c;     Value t_91252 = c[0]; Value a2_91253 = c[1]; Value b_91254 = c[2]; 
return Value((less(t_91252, a2_91253, 3) && less(t_91252, b_91254, 0)));
}
// still 147175
Value w16980(const Call& c) { Globals& G = *now_; (void)c;     Value x_91397 = c[0]; Value V3_91398 = c[1]; Value P14_91399 = c[2]; Value s2_91400 = c[3]; 
const Value t236335 = V3_91398; needObject(t236335); Value k_91401 = get(t236335, NM(88), SITE(153760)); Value X_91402 = get(t236335, NM(300), SITE(153761)); Value g_91403 = get(t236335, NM(33), SITE(153762)); Value w_91404 = get(t236335, NM(32), SITE(153763)); Value h4_91405 = get(t236335, NM(103), SITE(153764)); Value B8_91406 = get(V3_91398, NM(808), SITE(153765)); Value R3_91407 = ({ const Value t236336[] = {Value(41.0)}; call(G.rng6_4558, undefined, t236336, uint32_t(1)); }); Value p_91408 = ({ const Value t236337[] = {x_91397, k_91401}; construct(G.Pen4_3702, t236337, uint32_t(2)); }); double L2_91409 = (num(w_91404) / num(k_91401));
Value G14_91410 = ({ const Value t236338 = x_91397; ({ const Value t236339[] = {Value(0.0), Value(0.0), Value(0.0), B8_91406}; invoke(t236338, NM(66), SITE(153766), t236339, uint32_t(4)); }); });
(void)({ const Value t236340 = G14_91410; ({ const Value t236341[] = {Value(0.0), TX(14980)}; invoke(t236340, NM(68), SITE(153767), t236341, uint32_t(2)); }); });
(void)({ const Value t236342 = G14_91410; ({ const Value t236343[] = {Value(1.0), TX(14981)}; invoke(t236342, NM(68), SITE(153768), t236343, uint32_t(2)); }); });
(void)({ const Value t236344 = G14_91410; set(x_91397, NM(49), t236344, SITE(153769)); t236344; });
(void)({ const Value t236345 = x_91397; ({ const Value t236346[] = {Value(0.0), Value(0.0), w_91404, B8_91406}; invoke(t236345, NM(73), SITE(153770), t236346, uint32_t(4)); }); });
{ double n3_91411 = 0.0;
for (; (n3_91411 < 60.0); (n3_91411 = (n3_91411 + 1.0))) {
{
(void)({ const Value t236348 = glue({TX(3481), Value((0.7 * num(call(R3_91407, undefined, nullptr, uint32_t(0))))), TX(43)}); set(x_91397, NM(49), t236348, SITE(153771)); t236348; });
(void)({ const Value t236349 = x_91397; ({ const Value t236350[] = {Value((num(call(R3_91407, undefined, nullptr, uint32_t(0))) * num(w_91404))), Value(((num(call(R3_91407, undefined, nullptr, uint32_t(0))) * num(B8_91406)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t236349, NM(73), SITE(153772), t236350, uint32_t(4)); }); });
}
} }
(void)({ const Value t236351 = p_91408; ({ const Value t236352[] = {({ const Value t236353[] = {add(get(P14_91399, NM(127), SITE(153773)), Value(2.6))}; call(X_91402, undefined, t236353, uint32_t(1)); }), Value(Jmax(26.0, (num(B8_91406) - (3.6 * num(k_91401))))), Value(function(w16981, "", 1, {}, 2))}; invoke(t236351, NM(6), SITE(153774), t236352, uint32_t(3)); }); });
(void)({ const Value t236354 = p_91408; ({ const Value t236355[] = {Value(0.0), B8_91406, Value(function(w16982, "", 1, {Value(L2_91409), R3_91407}, 2))}; invoke(t236354, NM(6), SITE(153775), t236355, uint32_t(3)); }); });
(void)(G14_91410 = ({ const Value t236356 = x_91397; ({ const Value t236357[] = {Value(0.0), B8_91406, Value(0.0), h4_91405}; invoke(t236356, NM(66), SITE(153776), t236357, uint32_t(4)); }); }));
(void)({ const Value t236358 = G14_91410; ({ const Value t236359[] = {Value(0.0), TX(14982)}; invoke(t236358, NM(68), SITE(153777), t236359, uint32_t(2)); }); });
(void)({ const Value t236360 = G14_91410; ({ const Value t236361[] = {Value(1.0), TX(4149)}; invoke(t236360, NM(68), SITE(153778), t236361, uint32_t(2)); }); });
(void)({ const Value t236362 = G14_91410; set(x_91397, NM(49), t236362, SITE(153779)); t236362; });
(void)({ const Value t236363 = x_91397; ({ const Value t236364[] = {Value(0.0), B8_91406, w_91404, Value((num(h4_91405) - num(B8_91406)))}; invoke(t236363, NM(73), SITE(153780), t236364, uint32_t(4)); }); });
{ double n3_91418 = 0.0;
for (; (n3_91418 < (L2_91409 * 30.0)); (n3_91418 = (n3_91418 + 1.0))) {
{
double a2_91419 = (num(call(R3_91407, undefined, nullptr, uint32_t(0))) * num(w_91404)); Value b_91420 = add(B8_91406, Value(({ Value t236366 = call(R3_91407, undefined, nullptr, uint32_t(0)); (num(t236366) * (num(h4_91405) - num(B8_91406))); })));
(void)({ const Value t236367 = (less(call(R3_91407, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4150) : TX(14983)); set(x_91397, NM(146), t236367, SITE(153781)); t236367; });
(void)({ const double t236368 = 1.2; set(x_91397, NM(147), Value(t236368), SITE(153782)); t236368; });
(void)({ const Value t236369 = x_91397; invoke(t236369, NM(148), SITE(153783), nullptr, uint32_t(0)); });
(void)({ const Value t236370 = x_91397; ({ const Value t236371[] = {Value(a2_91419), b_91420}; invoke(t236370, NM(149), SITE(153784), t236371, uint32_t(2)); }); });
(void)({ const Value t236372 = x_91397; ({ const Value t236373[] = {Value((a2_91419 + ((num(call(R3_91407, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_91420) - (0.12 * num(k_91401))))}; invoke(t236372, NM(62), SITE(153785), t236373, uint32_t(2)); }); });
(void)({ const Value t236374 = x_91397; invoke(t236374, NM(150), SITE(153786), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 147217
Value w16984(const Call& c) { (void)c;     Value c2_91421 = c[0]; 
{ double n3_91422 = 0.0;
for (; (n3_91422 < 4.0); (n3_91422 = (n3_91422 + 1.0))) {
{
double a2_91423 = (num(({ Value t236404 = get(get(c2_91421, NM(99), SITE(153798)), NM(37), SITE(153799)); add(t236404, Value(({ double t236403 = ({ double t236401 = (num(get(c2_91421, NM(89), SITE(153800))) * 0.12); (t236401 + (n3_91422 * 2.3)); }); Jmod(t236403, (({ Value t236402 = get(get(c2_91421, NM(99), SITE(153801)), NM(422), SITE(153802)); (num(t236402) - num(get(get(c2_91421, NM(99), SITE(153803)), NM(37), SITE(153804)))); }) + 2.0)); }))); })) - 1.0);
(void)({ const Value t236405 = get(c2_91421, NM(702), SITE(153805)); ({ const Value t236406[] = {({ const Value t236407 = c2_91421; ({ const Value t236408[] = {Value(a2_91423)}; invoke(t236407, NM(300), SITE(153806), t236408, uint32_t(1)); }); }), Value(({ Value t236409 = get(get(c2_91421, NM(2067), SITE(153807)), NM(33), SITE(153808)); (num(t236409) - (0.25 * num(get(get(c2_91421, NM(2067), SITE(153809)), NM(88), SITE(153810))))); })), Value(function(w16985, "", 1, {}, 2))}; invoke(t236405, NM(6), SITE(153811), t236406, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 147923
Value w17061(const Call& c) { Globals& G = *now_; (void)c;   const Value col_91616 = c.fn->held_()[0]; const Value q2_91615 = c.fn->held_()[1]; const Value down5_91617 = c.fn->held_()[2];  Value x_91618 = c[0]; Value V3_91619 = c[1]; Value X_91620 = c[2]; 
Value k_91621 = get(V3_91619, NM(88), SITE(154013)); Value c2_91622 = ({ const Value t236805[] = {col_91616}; call(G.rgb7_4606, undefined, t236805, uint32_t(1)); }); Value gx_91623 = ({ const Value t236806[] = {Value(({ Value t236807 = get(q2_91615, NM(0), SITE(154014)); (num(t236807) - G.GAP4_4604); }))}; call(X_91620, undefined, t236806, uint32_t(1)); }); double y_91624 = ({ Value t236808 = get(V3_91619, NM(33), SITE(154015)); (num(t236808) - (num(get(q2_91615, NM(33), SITE(154016))) * num(k_91621))); }); Value tx_91625 = ({ const Value t236809[] = {get(q2_91615, NM(0), SITE(154017))}; call(X_91620, undefined, t236809, uint32_t(1)); }); double h4_91626 = ((G.FAN_4605 / 2.0) * num(k_91621)); Value g_91627 = ({ const Value t236810 = x_91618; ({ const Value t236811[] = {gx_91623, Value(0.0), tx_91625, Value(0.0)}; invoke(t236810, NM(66), SITE(154018), t236811, uint32_t(4)); }); });
(void)({ const Value t236812 = g_91627; ({ const Value t236813[] = {Value(0.0), f17062(0.9, c2_91622)}; invoke(t236812, NM(68), SITE(154019), t236813, uint32_t(2)); }); });
(void)({ const Value t236814 = g_91627; ({ const Value t236815[] = {Value(0.25), f17062(0.42, c2_91622)}; invoke(t236814, NM(68), SITE(154020), t236815, uint32_t(2)); }); });
(void)({ const Value t236816 = g_91627; ({ const Value t236817[] = {Value(1.0), f17062(0.1, c2_91622)}; invoke(t236816, NM(68), SITE(154021), t236817, uint32_t(2)); }); });
(void)({ const Value t236818 = g_91627; set(x_91618, NM(49), t236818, SITE(154022)); t236818; });
(void)({ const Value t236819 = x_91618; invoke(t236819, NM(148), SITE(154023), nullptr, uint32_t(0)); });
(void)({ const Value t236820 = x_91618; ({ const Value t236821[] = {gx_91623, Value((y_91624 - (0.008 * num(k_91621))))}; invoke(t236820, NM(149), SITE(154024), t236821, uint32_t(2)); }); });
(void)({ const Value t236822 = x_91618; ({ const Value t236823[] = {tx_91625, Value((y_91624 - h4_91626))}; invoke(t236822, NM(62), SITE(154025), t236823, uint32_t(2)); }); });
(void)({ const Value t236824 = x_91618; ({ const Value t236825[] = {add(tx_91625, Value((0.035 * num(k_91621)))), Value(y_91624), tx_91625, Value((y_91624 + h4_91626))}; invoke(t236824, NM(157), SITE(154026), t236825, uint32_t(4)); }); });
(void)({ const Value t236826 = x_91618; ({ const Value t236827[] = {gx_91623, Value((y_91624 + (0.008 * num(k_91621))))}; invoke(t236826, NM(62), SITE(154027), t236827, uint32_t(2)); }); });
(void)({ const Value t236828 = x_91618; invoke(t236828, NM(158), SITE(154028), nullptr, uint32_t(0)); });
(void)({ const Value t236829 = x_91618; invoke(t236829, NM(74), SITE(154029), nullptr, uint32_t(0)); });
{ double n3_91630 = 0.0;
for (; (n3_91630 < 7.0); (n3_91630 = (n3_91630 + 1.0))) {
{
Value u_91631 = ({ Value t236831 = get(q2_91615, NM(89), SITE(154030)); f22(t236831, 1.5, n3_91630, Value(7.0), undefined); }); double r_91632 = ((0.06 + (0.2 * num(u_91631))) * num(k_91621)); double s2_91633 = std::sin((n3_91630 * 2.7));
(void)({ Value t236832 = add(tx_91625, Value((((0.02 - (num(u_91631) * 0.34)) + (0.1 * s2_91633)) * num(k_91621)))); double t236833 = (y_91624 + (((s2_91633 * 0.16) + (truthy(down5_91617) ? (num(u_91631) * num(add(get(q2_91615, NM(33), SITE(154031)), Value(0.1)))) : ((-num(u_91631)) * 0.18))) * num(k_91621))); f1835(x_91618, t236832, Value(t236833), Value(r_91632), Value(r_91632), c2_91622, Value((0.24 * (1.0 - num(u_91631))))); });
}
} }
return undefined;
}
// function 148474
Value w17079(const Call& c) { Globals& G = *now_; (void)c;     Value t_91693 = c[0]; 
return Value((num(t_91693) - G.HALF7_4629));
}
// function 148887
Value w17124(const Call& c) { (void)c;   const Value x_91788 = c.fn->held_()[0]; const Value t_91785 = c.fn->held_()[1]; const bool sit2_91789 = truthy(c.fn->held_()[2]); const Value u_91787 = c.fn->held_()[3]; const bool back4_91786 = truthy(c.fn->held_()[4]);  Value p_91790 = c[0]; 
return ({ const Value t237079 = p_91790; ({ const Value t237080[] = {x_91788, Value(0.0), Value(function(w17125, "", 1, {t_91785, Value(sit2_91789), u_91787}, 2)), Value(0.0), Value((back4_91786 ? (-1.0) : 1.0)), Value(1.0)}; invoke(t237079, NM(546), SITE(154225), t237080, uint32_t(6)); }); });
}
// at 149091
Value w17184(const Call& c) { Globals& G = *now_; (void)c;   const Value k_91968 = c.fn->held_()[0]; const Value t0_91969 = c.fn->held_()[1]; const Value t1_91970 = c.fn->held_()[2]; const double a2_91966 = num(c.fn->held_()[3]);  Value t_91971 = c[0]; 
Value m3_91972 = ({ const Value t237575 = k_91968; ({ const Value t237576[] = {t_91971}; invoke(t237575, NM(6), SITE(154630), t237576, uint32_t(1)); }); });
return made(SHAPE(767), {listed({m3_91972}), (truthy(({ const Value t237578 = ({ const Value t237577[] = {t_91971, Value((num(t0_91969) - 0.5)), add(t1_91970, Value(2.6))}; call(G.on9_4642, undefined, t237577, uint32_t(3)); }); !truthy(t237578) ? t237578 : m3_91972; })) ? listed({Value(function(w17185, "", 1, {m3_91972, Value(a2_91966)}, 2))}) : Value(array()))});
}
// answer 150208
Value w17351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92381 = c[0]; 
Value t_92382 = get(self, NM(1296), SITE(156024)); Value S37_92383 = Value(function(w17352, "S37", 1, {self}, 2));
(void)({ const Value t239033 = made(SHAPE(2427), {get(self, NM(89), SITE(156025)), add(({ const Value t239032 = ({ Value t239030; t239030 = ({ const Value t239031 = element(t_92382, id_92381); if (t239031.none()) goto L239029; get(t239031, NM(304), SITE(156026)); }); L239029: t239030; }); truthy(t239032) ? t239032 : Value(0.0); }), Value(1.0))}); put(t_92382, id_92381, t239033); t239033; });
if (truthy(({ Value t239035; t239035 = ({ const Value t239037 = ({ Value t239036 = G.PLACE3_4597; element(t239036, get(self, NM(534), SITE(156027))); }); if (t239037.none()) goto L239034; const Value t239038 = get(t239037, NM(1790), SITE(156028)); if (t239038.none()) goto L239034; ({ const Value t239039[] = {self, id_92381, get(element(t_92382, id_92381), NM(304), SITE(156029)), S37_92383}; call(t239038, t239037, t239039, uint32_t(4)); }); }); L239034: t239035; }))) {
return undefined;
}
if ((equal(id_92381, TX(3506)) || equal(id_92381, TX(527)))) {
{
(void)({ const Value t239040[] = {TX(6229)}; call(S37_92383, undefined, t239040, uint32_t(1)); });
if ((equal(get(element(t_92382, id_92381), NM(304), SITE(156030)), Value(3.0)) && !truthy(get(self, NM(1904), SITE(156031))))) {
(void)({ const Value t239041 = self; ({ const Value t239042[] = {TX(2705), TX(15090), Value(0.6)}; invoke(t239041, NM(3673), SITE(156032), t239042, uint32_t(3)); }); });
}
}
}
if (equal(id_92381, TX(921))) {
(void)({ const Value t239043[] = {TX(6243)}; call(S37_92383, undefined, t239043, uint32_t(1)); });
}
if (equal(id_92381, TX(3491))) {
(void)({ const Value t239044[] = {TX(1078)}; call(S37_92383, undefined, t239044, uint32_t(1)); });
}
if (equal(id_92381, TX(3502))) {
{
(void)({ const Value t239045[] = {TX(3647), Value((-6.0))}; call(S37_92383, undefined, t239045, uint32_t(2)); });
(void)({ const Value t239046[] = {TX(15039), Value(0.0), Value(function(w17354, "", 0, {}, 2))}; call(S37_92383, undefined, t239046, uint32_t(3)); });
}
}
if (truthy(({ const Value t239049 = ({ const Value t239047 = id_92381; ({ const Value t239048[] = {TX(1866)}; invoke(t239047, NM(468), SITE(156033), t239048, uint32_t(1)); }); }); truthy(t239049) ? t239049 : Value(equal(id_92381, TX(15088))); }))) {
(void)({ const Value t239050[] = {TX(434)}; call(S37_92383, undefined, t239050, uint32_t(1)); });
}
return undefined;
}
// function 152960
Value w17746(const Call& c) { Globals& G = *now_; (void)c;     Value p_93829 = c[0]; 
(void)({ const Value t242950 = p_93829; ({ const Value t242951[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4805, G.INK18_4806, Value(0.0052)}; invoke(t242950, NM(162), SITE(159235), t242951, uint32_t(7)); }); });
(void)({ const Value t242952 = p_93829; ({ const Value t242953[] = {Value(0.008), Value(0.018), Value(0.0165), Value(0.0), G.TAU79_4805, TX(2515), Value(0.003)}; invoke(t242952, NM(162), SITE(159236), t242953, uint32_t(7)); }); });
(void)({ const Value t242954 = p_93829; ({ const Value t242955[] = {listed({listed({Value((-0.012)), Value(0.012)}), listed({Value((-0.004)), Value(0.015)})}), TX(13028), Value(0.005)}; invoke(t242954, NM(330), SITE(159237), t242955, uint32_t(3)); }); });
return undefined;
}
// sheets 153283
Value w17805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_94002 = c[0]; Value low9_94003 = c[1]; 
double d_94004 = Jmin(2.0, num(({ const Value t243314 = get(self, NM(2305), SITE(159456)); truthy(t243314) ? t243314 : Value(1.0); }))); Value w_94005 = get(self, NM(32), SITE(159457)); double h4_94006 = Jround((num(w_94005) * num(high4_94002)));
(void)({ Value t243316 = get(self, NM(127), SITE(159458)); ({ const double t243315 = Jround((num(w_94005) * d_94004)); set(t243316, NM(51), Value(t243315), SITE(159459)); t243315; }); });
(void)({ const double t243317 = Jround((h4_94006 * d_94004)); set(get(self, NM(127), SITE(159460)), NM(481), Value(t243317), SITE(159461)); t243317; });
(void)({ const double t243318 = (num(w_94005) * d_94004); set(self, NM(88), Value(t243318), SITE(159462)); t243318; });
(void)({ const double t243320 = ({ Value t243319 = get(get(self, NM(127), SITE(159463)), NM(481), SITE(159464)); (num(t243319) - (num(low9_94003) * num(get(self, NM(88), SITE(159465))))); }); set(self, NM(728), Value(t243320), SITE(159466)); t243320; });
(void)({ const Value t243321 = f17806(w_94005, d_94004, h4_94006); set(self, NM(808), t243321, SITE(159467)); t243321; });
(void)({ const Value t243322 = f17806(w_94005, d_94004, h4_94006); set(self, NM(77), t243322, SITE(159468)); t243322; });
return listed({get(self, NM(808), SITE(159469)), get(self, NM(77), SITE(159470)), Value(d_94004)});
}
// board 153311
Value w17808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94015 = c[0]; 
(void)({ const Value t243343 = p_94015; ({ const Value t243344[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t243345 = p_94015; ({ const Value t243346[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(15528)}), listed({Value(0.3), TX(15529)}), listed({Value(1.0), TX(15530)})}; invoke(t243345, NM(362), SITE(159487), t243346, uint32_t(7)); }); })}; invoke(t243343, NM(313), SITE(159488), t243344, uint32_t(5)); }); });
{ double i_94016 = 0.0;
for (; (i_94016 < 9.0); (i_94016 = (i_94016 + 1.0))) {
{
Value a2_94017 = ({ const Value t243348[] = {Value(5.0), Value(i_94016)}; call(G.hash_28, undefined, t243348, uint32_t(2)); }); double l_94018 = (0.05 + (0.12 * num(({ const Value t243349[] = {Value(6.0), Value(i_94016)}; call(G.hash_28, undefined, t243349, uint32_t(2)); }))));
(void)({ const Value t243350 = p_94015; ({ const Value t243351[] = {listed({listed({a2_94017, Value(((-0.006) - (0.013 * num(({ const Value t243352[] = {Value(7.0), Value(i_94016)}; call(G.hash_28, undefined, t243352, uint32_t(2)); })))))}), listed({add(a2_94017, Value(l_94018)), Value(((-0.006) - (0.013 * num(({ const Value t243353[] = {Value(7.0), Value(i_94016)}; call(G.hash_28, undefined, t243353, uint32_t(2)); })))))})}), TX(15531), Value(0.0016)}; invoke(t243350, NM(330), SITE(159489), t243351, uint32_t(3)); }); });
}
} }
return undefined;
}
// calendar 153704
Value w17858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94190 = c[0]; 
const Value t243902 = listOf(G.CAL_4864); Value a2_94191 = element(t243902, 0.0); Value y_94192 = element(t243902, 1.0); Value w_94193 = element(t243902, 2.0); Value raced_94194 = ({ const Value t243903[] = {get(get(self, NM(285), SITE(159896)), NM(2145), SITE(159897))}; construct(global(NM(161), SITE(159898)), t243903, uint32_t(1)); });
(void)({ const Value t243904 = p_94190; ({ const Value t243905[] = {add(a2_94191, Value(0.005)), Value((num(y_94192) - 0.006)), w_94193, Value((1.42 * num(w_94193))), TX(15453), Value(0.0)}; invoke(t243904, NM(313), SITE(159899), t243905, uint32_t(6)); }); });
(void)({ const Value t243906 = p_94190; ({ const Value t243907[] = {a2_94191, y_94192, Value(function(w17859, "", 1, {raced_94194, self}, 2)), Value(0.0), w_94193}; invoke(t243906, NM(546), SITE(159900), t243907, uint32_t(5)); }); });
{ double n3_94201 = 0.0;
for (; ({ double t243910 = n3_94201; (t243910 < ({ double t243909 = G.WEEKS2_4868; (t243909 - G.LEFT3_4869); })); }); (n3_94201 = (n3_94201 + 1.0))) {
(void)({ const Value t243911 = self; ({ const Value t243912[] = {p_94190, Value(n3_94201), Value(1.0)}; invoke(t243911, NM(583), SITE(159901), t243912, uint32_t(3)); }); });
} }
return undefined;
}
// page3 154108
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value p_94521 = c[0]; Value W6_94522 = c[1]; Value h4_94523 = c[2]; Value no_94524 = c[3]; Value f3_94525 = c[4]; 
(void)({ const Value t244557 = p_94521; ({ const Value t244558[] = {Value(0.0), Value(0.0), W6_94522, h4_94523, TX(15669), G.INK21_4878, Value(0.003), Value(0.0025)}; invoke(t244557, NM(313), SITE(160231), t244558, uint32_t(8)); }); });
(void)({ const Value t244559 = p_94521; ({ const Value t244560[] = {Value(0.012), Value((num(h4_94523) - 0.02)), Value((num(W6_94522) - 0.024)), Value(0.0016), TX(15670), Value(0.0)}; invoke(t244559, NM(313), SITE(160232), t244560, uint32_t(6)); }); });
(void)({ const Value t244561 = p_94521; ({ const Value t244562[] = {Value(toStr(no_94524)), Value((num(W6_94522) / 2.0)), Value((num(h4_94523) - 0.0165)), Value(0.011), TX(15671), TX(34), Value(600.0)}; invoke(t244561, NM(89), SITE(160233), t244562, uint32_t(7)); }); });
(void)({ const Value t244563[] = {p_94521}; call(f3_94525, undefined, t244563, uint32_t(1)); });
return undefined;
}
// trailer 154153
Value w17923(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94553 = c[0]; 
bool big3_94554 = less(({ const Value t244629[] = {get(q2_94553, NM(3022), SITE(160269))}; call(G.long2_4890, undefined, t244629, uint32_t(1)); }), Value(7.0), 1); double T4_94555 = (big3_94554 ? 1.1 : 3.3); double V3_94556 = (big3_94554 ? 3.5 : 6.95); double C3_94557 = (big3_94554 ? 0.0 : 1.0);
return made(SHAPE(2483), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_94554 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6446), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(6274), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1643), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(6274), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w17924, "back", 3, {}, 2)), Value(function(w17925, "live", 2, {Value(T4_94555), Value(C3_94557), q2_94553, Value(big3_94554), Value(V3_94556)}, 2)), Value(function(w17928, "over", 2, {Value(V3_94556)}, 2))});
}
// back 154268
Value w17933(const Call& c) { (void)c;     Value p_94594 = c[0]; 
(void)({ const Value t244780 = p_94594; ({ const Value t244781[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(3873)}; invoke(t244780, NM(313), SITE(160324), t244781, uint32_t(5)); }); });
return undefined;
}
// cash 154436
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94658 = c[0]; 
return made(SHAPE(2503), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4903, listed({listed({Value(0.6), TX(4128), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4128), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(704), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(704), Value((-2.0)), Value(0.4)})}), Value(function(w17967, "back", 3, {}, 2)), Value(function(w17968, "live", 2, {q2_94658}, 2))});
}
// function 154694
Value w18009(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94775 = c[0]; 
(void)({ const Value t245238[] = {p3_94775, made(SHAPE(787), {TX(15758)})}; call(G.drum_3741, undefined, t245238, uint32_t(2)); });
(void)({ const Value t245239 = p3_94775; ({ const Value t245240[] = {Value(0.07), Value(0.3), Value(0.44), Value(0.3), TX(15759), G.INK21_4878, Value(0.01)}; invoke(t245239, NM(313), SITE(160521), t245240, uint32_t(7)); }); });
(void)({ const Value t245241 = p3_94775; ({ const Value t245242[] = {TX(15760), TX(13003), G.INK21_4878, Value(0.008)}; invoke(t245241, NM(285), SITE(160522), t245242, uint32_t(4)); }); });
(void)({ const Value t245243 = p3_94775; ({ const Value t245244[] = {Value(0.255), Value(0.465), Value(0.011), TX(15704), Value(0.0)}; invoke(t245243, NM(133), SITE(160523), t245244, uint32_t(5)); }); });
(void)({ const Value t245245 = p3_94775; ({ const Value t245246[] = {Value(0.325), Value(0.465), Value(0.011), TX(15704), Value(0.0)}; invoke(t245245, NM(133), SITE(160524), t245246, uint32_t(5)); }); });
(void)({ const Value t245247 = p3_94775; ({ const Value t245248[] = {Value(0.29), Value(0.37), Value(0.014), TX(2477), Value(0.0)}; invoke(t245247, NM(133), SITE(160525), t245248, uint32_t(5)); }); });
return undefined;
}
// function 154761
Value w18018(const Call& c) { (void)c;     Value p2_94804 = c[0]; 
(void)({ const Value t245312 = p2_94804; ({ const Value t245313[] = {TX(15767), TX(13046), Value(0.0)}; invoke(t245312, NM(285), SITE(160547), t245313, uint32_t(3)); }); });
{ double i_94805 = 0.0;
for (; (i_94805 < 7.0); (i_94805 = (i_94805 + 1.0))) {
(void)({ const Value t245315 = p2_94804; ({ const Value t245316[] = {listed({listed({Value(((-0.13) + (i_94805 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_94805 * 0.043))), Value(0.028)})}), TX(15766), Value(0.009)}; invoke(t245315, NM(330), SITE(160548), t245316, uint32_t(3)); }); });
} }
return undefined;
}
// function 154803
Value w18025(const Call& c) { (void)c;     Value p2_94822 = c[0]; 
(void)({ const Value t245368 = p2_94822; ({ const Value t245369[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(739), {Value(1.0), Value(1.0)})}; invoke(t245368, NM(907), SITE(160568), t245369, uint32_t(5)); }); });
(void)({ const Value t245370 = p2_94822; ({ const Value t245371[] = {TX(15781), Value(0.0), Value(0.36), Value(0.1), TX(2404)}; invoke(t245370, NM(89), SITE(160569), t245371, uint32_t(5)); }); });
return undefined;
}
// function 154907
Value w18047(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94853 = c.fn->held_()[0];  Value p2_94861 = c[0]; 
(void)({ const Value t245540 = p2_94861; ({ const Value t245541[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t245540, NM(82), SITE(160625), t245541, uint32_t(3)); }); });
(void)({ const Value t245542 = p2_94861; ({ const Value t245543[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(2404), G.INK21_4878, Value(0.03)}; invoke(t245542, NM(313), SITE(160626), t245543, uint32_t(7)); }); });
(void)({ const Value t245544 = p2_94861; ({ const Value t245545[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(2403)}; invoke(t245544, NM(313), SITE(160627), t245545, uint32_t(5)); }); });
(void)({ const Value t245546 = p2_94861; ({ const Value t245547[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(2403), Value(0.03)}; invoke(t245546, NM(162), SITE(160628), t245547, uint32_t(7)); }); });
(void)({ const Value t245548 = p2_94861; ({ const Value t245549[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_94853, Value(2.3), 1) ? TX(15705) : TX(3778)), Value(0.0)}; invoke(t245548, NM(133), SITE(160629), t245549, uint32_t(5)); }); });
(void)({ const Value t245550 = p2_94861; ({ const Value t245551[] = {TX(15804), Value(0.0), TX(4799), Value(0.03)}; invoke(t245550, NM(285), SITE(160630), t245551, uint32_t(4)); }); });
return undefined;
}
// low8 155377
Value w18132(const Call& c) { (void)c;     Value v_95076 = c[0]; 
return (less(v_95076, Value(0.0), 2) ? TX(2563) : (less(v_95076, Value(20.0), 0) ? TX(2563) : (less(v_95076, Value(40.0), 0) ? TX(318) : TX(26))));
}
// function 155413
Value w18143(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95089 = c.fn->held_()[0]; const Value app_95081 = c.fn->held_()[1];  Value e_95090 = c[0]; 
Value b_95091 = ({ Value t246200; t246200 = ({ const Value t246201 = get(e_95090, NM(3298), SITE(161013)); const Value t246202 = get(t246201, NM(3299), SITE(161014)); if (t246202.none()) goto L246199; ({ const Value t246203[] = {TX(15906)}; call(t246202, t246201, t246203, uint32_t(1)); }); }); L246199: t246200; });
if (truthy(({ const Value t246204 = b_95091; truthy(t246204) ? t246204 : Value(!equal(n3_95089, TX(4418))); }))) {
(void)({ Value t246206; t246206 = ({ const Value t246207 = app_95081; const Value t246208 = get(t246207, NM(3760), SITE(161015)); if (t246208.none()) goto L246205; ({ const Value t246209[] = {Value(equal(n3_95089, TX(4418)))}; call(t246208, t246207, t246209, uint32_t(1)); }); }); L246205: t246206; });
}
Value o_95092 = ({ Value t246211; t246211 = ({ const Value t246212 = get(e_95090, NM(3298), SITE(161016)); const Value t246213 = get(t246212, NM(3299), SITE(161017)); if (t246213.none()) goto L246210; ({ const Value t246214[] = {TX(15907)}; call(t246213, t246212, t246214, uint32_t(1)); }); }); L246210: t246211; });
if (truthy(({ const Value t246215 = o_95092; truthy(t246215) ? t246215 : Value(!equal(n3_95089, TX(4418))); }))) {
(void)({ Value t246217; t246217 = ({ const Value t246218 = get(G.Runs_4349, NM(916), SITE(161018)); if (t246218.none()) goto L246216; ({ const Value t246219[] = {Value((equal(n3_95089, TX(4418)) ? num(get(get(o_95092, NM(2224), SITE(161019)), NM(763), SITE(161020))) : 0.0))}; invoke(t246218, NM(2494), SITE(161021), t246219, uint32_t(1)); }); }); L246216: t246217; });
}
return undefined;
}
// function 155830
Value w18231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95266 = c[0]; 
return ({ const Value t246995 = self; ({ const Value t246996[] = {c2_95266}; invoke(t246995, NM(1353), SITE(161891), t246996, uint32_t(1)); }); });
}
// function 155921
Value w18276(const Call& c) { (void)c;     Value a2_95376 = c[0]; Value b_95377 = c[1]; 
return Value((num(a2_95376) - num(b_95377)));
}
// function 156933
Value w18405(const Call& c) { Globals& G = *now_; (void)c;      
return f5406((truthy(G.sheet8_5081) ? G.sheet8_5081 : (truthy(get(G.S36_4958, NM(2213), SITE(162910))) ? TX(4338) : TX(4437))), undefined);
}
// function 156958
Value w18413(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248070[] = {Value(1.0)}; call(G.next2_5051, undefined, t248070, uint32_t(1)); });
}
// driver 157215
Value w18458(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(16292), ({ const Value t248280 = ({ const Value t248278 = ({ const Value t248277 = G.drivers_3929; invoke(t248277, NM(303), SITE(163140), nullptr, uint32_t(0)); }); ({ const Value t248279[] = {Value(function(w18459, "", 1, {}, 2))}; invoke(t248278, NM(41), SITE(163141), t248279, uint32_t(1)); }); }); ({ const Value t248281[] = {TX(26)}; invoke(t248280, NM(42), SITE(163142), t248281, uint32_t(1)); }); }), TX(16293), ({ const Value t248282[] = {get(get(G.drivers_3929, NM(916), SITE(163143)), NM(18), SITE(163144))}; call(G.esc_5092, undefined, t248282, uint32_t(1)); }), TX(16294), (less(lengthOf(({ const Value t248283 = G.drivers_3929; invoke(t248283, NM(303), SITE(163145), nullptr, uint32_t(0)); }), SITE(163146)), Value(1.0), 1) ? glue({TX(16295), (truthy(G.sureD_5115) ? TX(16296) : TX(16297)), TX(4396)}) : TX(26)), TX(16298)});
}
// function 157332
Value w18521(const Call& c) { Globals& G = *now_; (void)c;     Value k_95654 = c[0]; 
return Value(({ Value t248637 = element(get(G.S36_4958, NM(2193), SITE(163485)), k_95654); equal(t248637, element(G.TALKS_4957, k_95654)); }));
}
// function 157377
Value w18534(const Call& c) { Globals& G = *now_; (void)c;     Value e_95665 = c[0]; 
Value b_95666 = ({ const Value t248712 = get(e_95665, NM(3298), SITE(163574)); ({ const Value t248713[] = {TX(16582)}; invoke(t248712, NM(3299), SITE(163575), t248713, uint32_t(1)); }); });
if (!truthy(b_95666)) {
return undefined;
}
const Value t248714 = get(b_95666, NM(2224), SITE(163576)); needObject(t248714); Value p_95667 = get(t248714, NM(702), SITE(163577)); Value v_95668 = get(t248714, NM(321), SITE(163578)); const Value t248717 = listOf(({ const Value t248715 = p_95667; ({ const Value t248716[] = {TX(2621)}; invoke(t248715, NM(45), SITE(163579), t248716, uint32_t(1)); }); })); Value g_95669 = element(t248717, 0.0); Value k_95670 = element(t248717, 1.0);
if (equal(p_95667, TX(4585))) {
{
(void)(G.asking_5095 = (G.chosen_5096 = null));
(void)({ const Value t248718 = null; set(G.pad_5144, NM(831), t248718, SITE(163580)); t248718; });
return f5406(G.sheet8_5081, undefined);
}
}
if (equal(p_95667, TX(16583))) {
{
(void)(G.asking_5095 = (equal(G.asking_5095, v_95668) ? null : v_95668));
(void)({ const Value t248719 = null; set(G.pad_5144, NM(831), t248719, SITE(163581)); t248719; });
if (truthy(G.asking_5095)) {
(void)({ const Value t248720 = G.pad_5144; ({ const Value t248721[] = {Value(function(w18535, "", 1, {}, 2))}; invoke(t248720, NM(1764), SITE(163582), t248721, uint32_t(1)); }); });
}
}
}
if (equal(p_95667, TX(16584))) {
{
(void)({ Value t248725 = G.rum_5143; ({ const Value t248724 = ({ const Value t248723 = ({ Value t248722 = G.POWER2_4108; element(t248722, get(get(G.S36_4958, NM(2222), SITE(163583)), NM(3058), SITE(163584))); }); truthy(t248723) ? t248723 : Value(1.0); }); set(t248725, NM(1374), t248724, SITE(163585)); t248724; }); });
(void)({ const Value t248726 = G.rum_5143; invoke(t248726, NM(357), SITE(163586), nullptr, uint32_t(0)); });
(void)({ const bool t248727 = true; set(G.rum_5143, NM(1952), Value(t248727), SITE(163587)); t248727; });
}
}
if (equal(p_95667, TX(16585))) {
{
(void)({ const Value t248728 = G.store4_3928; ({ const Value t248729[] = {TX(241), Value(object())}; invoke(t248728, NM(328), SITE(163588), t248729, uint32_t(2)); }); });
(void)f5424();
}
}
if (equal(p_95667, TX(1979))) {
(void)(G.chosen_5096 = (equal(G.chosen_5096, v_95668) ? null : v_95668));
}
if (equal(p_95667, TX(16586))) {
{
Value m3_95676 = ({ const Value t248730 = global(NM(2), SITE(163589)); ({ const Value t248731[] = {({ const Value t248734 = ({ const Value t248732 = global(NM(2), SITE(163590)); ({ const Value t248733[] = {get(G.pad_5144, NM(41), SITE(163591))}; invoke(t248732, NM(3), SITE(163592), t248733, uint32_t(1)); }); }); ({ const Value t248735[] = {Value(function(w18538, "", 1, {}, 2))}; invoke(t248734, NM(41), SITE(163593), t248735, uint32_t(1)); }); })}; invoke(t248730, NM(1062), SITE(163594), t248731, uint32_t(1)); }); });
if (truthy(v_95668)) {
(void)({ const Value t248739 = ({ const Value t248738 = ({ Arr* t248736 = array(2); spread(t248736, ({ const Value t248737[] = {element(m3_95676, v_95668)}; call(G.codes_4100, undefined, t248737, uint32_t(1)); })); t248736->push(G.chosen_5096); Value{t248736}; }); invoke(t248738, NM(42), SITE(163595), nullptr, uint32_t(0)); }); put(m3_95676, v_95668, t248739); t248739; });
}
(void)({ const Value t248740[] = {made(SHAPE(2562), {m3_95676})}; call(G.padPut_5107, undefined, t248740, uint32_t(1)); });
}
}
if (equal(g_95669, TX(241))) {
{
if (equal(k_95670, TX(16587))) {
(void)({ const Value t248741[] = {made(SHAPE(2562), {({ Obj* t248742 = object(2); copyInto(t248742, get(G.pad_5144, NM(41), SITE(163596))); copyInto(t248742, (truthy(num(v_95668)) ? G.STICKS_4103 : made(SHAPE(2563), {get(G.STD_4102, NM(1751), SITE(163597)), get(G.STD_4102, NM(647), SITE(163598)), get(G.STD_4102, NM(657), SITE(163599))}))); Value{t248742}; })})}; call(G.padPut_5107, undefined, t248741, uint32_t(1)); });
} else {
(void)({ const Value t248743[] = {({ Obj* t248744 = object(1); { const Name k_ = nameOf(k_95670); t248744->put(k_, (equal(k_95670, TX(2531)) ? v_95668 : Value(num(v_95668)))); } Value{t248744}; })}; call(G.padPut_5107, undefined, t248743, uint32_t(1)); });
}
}
}
if (equal(p_95667, TX(16588))) {
return ({ const Value t248748 = f5406(v_95668, Value(true)); truthy(t248748) ? t248748 : Value(({ const double t248747 = 0.0; set(({ const Value t248745 = G.shEl_5083; ({ const Value t248746[] = {TX(4441)}; invoke(t248745, NM(2232), SITE(163600), t248746, uint32_t(1)); }); }), NM(2233), Value(t248747), SITE(163601)); t248747; })); });
}
if (equal(p_95667, TX(16589))) {
{
if (truthy(({ const Value t248749 = G.shown2_5085; ({ const Value t248750[] = {v_95668}; invoke(t248749, NM(10), SITE(163602), t248750, uint32_t(1)); }); }))) { (void)({ const Value t248751 = G.shown2_5085; ({ const Value t248752[] = {v_95668}; invoke(t248751, NM(611), SITE(163603), t248752, uint32_t(1)); }); });
 } else { (void)({ const Value t248753 = G.shown2_5085; ({ const Value t248754[] = {v_95668}; invoke(t248753, NM(573), SITE(163604), t248754, uint32_t(1)); }); });
 }
Value n3_95680 = ({ const Value t248755 = G.shEl_5083; ({ const Value t248756[] = {glue({TX(16590), v_95668, TX(13449)})}; invoke(t248755, NM(2232), SITE(163605), t248756, uint32_t(1)); }); });
(void)({ const bool t248759 = !truthy(({ const Value t248757 = G.shown2_5085; ({ const Value t248758[] = {v_95668}; invoke(t248757, NM(10), SITE(163606), t248758, uint32_t(1)); }); })); set(n3_95680, NM(928), Value(t248759), SITE(163607)); t248759; });
(void)({ const Value t248760 = b_95666; ({ const Value t248761[] = {TX(16591), ({ const Value t248762 = G.shown2_5085; ({ const Value t248763[] = {v_95668}; invoke(t248762, NM(10), SITE(163608), t248763, uint32_t(1)); }); })}; invoke(t248760, NM(2217), SITE(163609), t248761, uint32_t(2)); }); });
return undefined;
}
}
if (equal(p_95667, TX(4449))) {
{
(void)f5408(num(v_95668));
return f5406((truthy(num(v_95668)) ? TX(4432) : TX(4437)), Value(true));
}
}
if (equal(g_95669, TX(215))) {
{
(void)({ Value t248765 = get(G.S36_4958, NM(2193), SITE(163610)); ({ const double t248764 = num(v_95668); put(t248765, k_95670, Value(t248764)); t248764; }); });
(void)({ const Value t248766 = G.store4_3928; ({ const Value t248767[] = {TX(215), get(G.S36_4958, NM(2193), SITE(163611))}; invoke(t248766, NM(328), SITE(163612), t248767, uint32_t(2)); }); });
(void)({ const Value t248768 = G.pa_4940; ({ const Value t248769[] = {get(G.S36_4958, NM(2193), SITE(163613))}; invoke(t248768, NM(2231), SITE(163614), t248769, uint32_t(1)); }); });
(void)f5373();
if (!equal(k_95670, TX(4307))) {
(void)({ const Value t248770[] = {Value(function(w18540, "", 0, {}, 2)), Value(250.0)}; call(global(NM(1008), SITE(163615)), undefined, t248770, uint32_t(2)); });
}
}
}
if ((equal(p_95667, TX(16592)) && !truthy(({ const Value t248771 = get(b_95666, NM(43), SITE(163616)); ({ const Value t248772[] = {TX(1957)}; invoke(t248771, NM(2207), SITE(163617), t248772, uint32_t(1)); }); })))) {
{
(void)f5371();
(void)({ const Value t248773 = G.drivers_3929; ({ const Value t248774[] = {Value(num(v_95668))}; invoke(t248773, NM(699), SITE(163618), t248774, uint32_t(1)); }); });
return ({ const Value t248775 = global(NM(2295), SITE(163619)); invoke(t248775, NM(3774), SITE(163620), nullptr, uint32_t(0)); });
}
}
if (equal(p_95667, TX(16593))) {
{
(void)f5371();
(void)({ const Value t248776 = G.drivers_3929; ({ const Value t248777[] = {TX(26)}; invoke(t248776, NM(573), SITE(163621), t248777, uint32_t(1)); }); });
return ({ const Value t248778 = global(NM(2295), SITE(163622)); invoke(t248778, NM(3774), SITE(163623), nullptr, uint32_t(0)); });
}
}
if (equal(p_95667, TX(16594))) {
{
if (!truthy(G.sureD_5115)) {
(void)(G.sureD_5115 = ({ const Value t248779[] = {Value(function(w18541, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1008), SITE(163624)), undefined, t248779, uint32_t(2)); }));
} else {
{
(void)({ const Value t248780[] = {G.sureD_5115}; call(global(NM(1227), SITE(163625)), undefined, t248780, uint32_t(1)); });
(void)(G.sureD_5115 = Value(0.0));
(void)({ Value t248782 = G.S36_4958; ({ const Value t248781 = ({ 0.0; undefined; }); set(t248782, NM(2177), t248781, SITE(163626)); t248781; }); });
(void)({ const Value t248783 = G.drivers_3929; ({ const Value t248784[] = {get(get(G.drivers_3929, NM(916), SITE(163627)), NM(1), SITE(163628))}; invoke(t248783, NM(2240), SITE(163629), t248784, uint32_t(1)); }); });
return ({ const Value t248785 = global(NM(2295), SITE(163630)); invoke(t248785, NM(3774), SITE(163631), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_95667, TX(1961))) {
{
(void)({ const Value t248786[] = {glue({TX(16595), get(get(G.drivers_3929, NM(916), SITE(163633)), NM(18), SITE(163634)), TX(13614)}), ({ const Value t248787 = G.drivers_3929; invoke(t248787, NM(3104), SITE(163635), nullptr, uint32_t(0)); })}; call(global(NM(3787), SITE(163632)), undefined, t248786, uint32_t(2)); });
}
}
if (equal(p_95667, TX(16596))) {
{
(void)({ const Value t248788[] = {Value(function(w18542, "", 1, {b_95666}, 2))}; call(global(NM(3788), SITE(163636)), undefined, t248788, uint32_t(1)); });
return undefined;
}
}
if (equal(p_95667, TX(16398))) {
{
(void)({ Value t248790 = G.S36_4958; ({ const double t248789 = num(v_95668); set(t248790, NM(2197), Value(t248789), SITE(163637)); t248789; }); });
(void)({ const Value t248791 = G.store4_3928; ({ const Value t248792[] = {TX(16398), get(G.S36_4958, NM(2197), SITE(163638))}; invoke(t248791, NM(328), SITE(163639), t248792, uint32_t(2)); }); });
if (!truthy(get(G.S36_4958, NM(2197), SITE(163640)))) {
(void)f5377(Value(true));
}
(void)f5373();
}
}
if (equal(p_95667, TX(4433))) {
(void)f5403(Value(num(v_95668)), undefined);
}
if (equal(g_95669, TX(16597))) {
(void)f5402(k_95670, Value(num(v_95668)));
}
if (truthy(({ const Value t248798 = ({ const Value t248797 = ({ const Value t248796 = ({ const Value t248795 = get(G.S36_4958, NM(2158), SITE(163641)); !truthy(t248795) ? t248795 : ({ const Value t248793 = listed({TX(196), TX(2622), TX(16242), TX(3079), TX(4415), TX(16598)}); ({ const Value t248794[] = {p_95667}; invoke(t248793, NM(401), SITE(163642), t248794, uint32_t(1)); }); }); }); !truthy(t248796) ? t248796 : Value(!equal(v_95668, TX(4338))); }); !truthy(t248797) ? t248797 : Value(!equal(v_95668, TX(16237))); }); !truthy(t248798) ? t248798 : Value(!equal(v_95668, TX(4440))); }))) {
return undefined;
}
if (equal(p_95667, TX(196))) {
{
(void)({ Value t248800 = G.S36_4958; ({ const double t248799 = num(v_95668); set(t248800, NM(1308), Value(t248799), SITE(163643)); t248799; }); });
(void)({ const Value t248801 = G.store4_3928; ({ const Value t248802[] = {TX(196), get(G.S36_4958, NM(1308), SITE(163644))}; invoke(t248801, NM(328), SITE(163645), t248802, uint32_t(2)); }); });
(void)f5365(undefined);
if (equal(get(G.S36_4958, NM(433), SITE(163646)), TX(330))) {
(void)({ const Value t248803 = G.garage2_5125; ({ const Value t248804[] = {call(G.mineNow_4970, undefined, nullptr, uint32_t(0))}; invoke(t248803, NM(567), SITE(163647), t248804, uint32_t(1)); }); });
}
}
}
if (equal(p_95667, TX(2622))) {
{
(void)({ const Value t248805 = v_95668; set(G.S36_4958, NM(1623), t248805, SITE(163648)); t248805; });
(void)({ const Value t248806 = G.store4_3928; ({ const Value t248807[] = {TX(2622), v_95668}; invoke(t248806, NM(328), SITE(163649), t248807, uint32_t(2)); }); });
(void)f5382();
}
}
if (equal(p_95667, TX(16242))) {
{
(void)({ Value t248809 = G.S36_4958; ({ const double t248808 = num(v_95668); set(t248809, NM(2205), Value(t248808), SITE(163650)); t248808; }); });
(void)({ const Value t248810 = G.store4_3928; ({ const Value t248811[] = {TX(16242), Value(num(v_95668))}; invoke(t248810, NM(328), SITE(163651), t248811, uint32_t(2)); }); });
(void)f5382();
}
}
if (equal(p_95667, TX(3079))) {
{
(void)({ Value t248813 = G.S36_4958; ({ const double t248812 = num(v_95668); set(t248813, NM(276), Value(t248812), SITE(163652)); t248812; }); });
(void)({ const Value t248814 = G.store4_3928; ({ const Value t248815[] = {TX(3079), Value(num(v_95668))}; invoke(t248814, NM(328), SITE(163653), t248815, uint32_t(2)); }); });
(void)f5373();
(void)({ Value t248817 = G.strip3_4950; ({ const Value t248816 = get(G.S36_4958, NM(276), SITE(163654)); set(t248817, NM(276), t248816, SITE(163655)); t248816; }); });
}
}
if (equal(p_95667, TX(1005))) {
{
(void)({ Value t248819 = G.S36_4958; ({ const double t248818 = num(v_95668); set(t248819, NM(239), Value(t248818), SITE(163656)); t248818; }); });
(void)({ const Value t248820 = G.store4_3928; ({ const Value t248821[] = {TX(1005), get(G.S36_4958, NM(239), SITE(163657))}; invoke(t248820, NM(328), SITE(163658), t248821, uint32_t(2)); }); });
(void)f5373();
}
}
if (equal(g_95669, TX(13689))) {
{
(void)({ const Value t248822 = G.tour_5121; ({ const Value t248823[] = {k_95670, Value(num(v_95668))}; invoke(t248822, NM(563), SITE(163659), t248823, uint32_t(2)); }); });
(void)({ const Value t248824 = G.tour_5121; invoke(t248824, NM(567), SITE(163660), nullptr, uint32_t(0)); });
}
}
if ((equal(p_95667, TX(16349)) && !truthy(get(G.S36_4958, NM(2158), SITE(163661))))) {
{
Value n3_95682 = ({ const Value t248825 = G.tour_5121; ({ const Value t248826[] = {v_95668}; invoke(t248825, NM(3789), SITE(163662), t248826, uint32_t(1)); }); });
if (truthy(n3_95682)) {
{
(void)({ const Value t248827 = G.tour_5121; invoke(t248827, NM(567), SITE(163663), nullptr, uint32_t(0)); });
if (equal(get(G.S36_4958, NM(997), SITE(163664)), TX(2607))) {
{
(void)({ const Value t248828 = G.host3_4939; ({ const Value t248829[] = {TX(4415)}; invoke(t248828, NM(2174), SITE(163665), t248829, uint32_t(1)); }); });
(void)({ const Value t248830[] = {add(n3_95682, TX(16599)), TX(26), Value(4000.0)}; call(G.say3_6148, undefined, t248830, uint32_t(3)); });
}
}
(void)f5406(G.sheet8_5081, undefined);
if (!equal(get(G.S36_4958, NM(433), SITE(163666)), TX(2607))) {
(void)f5414(TX(2607));
}
return undefined;
}
}
}
}
if (equal(p_95667, TX(16600))) {
{
(void)({ const Value t248831 = G.tour_5121; invoke(t248831, NM(1321), SITE(163667), nullptr, uint32_t(0)); });
(void)({ const Value t248832 = G.tour_5121; invoke(t248832, NM(567), SITE(163668), nullptr, uint32_t(0)); });
}
}
if (equal(g_95669, TX(2934))) {
{
(void)({ Value t248834 = get(G.S36_4958, NM(1012), SITE(163669)); ({ const double t248833 = num(v_95668); put(t248834, k_95670, Value(t248833)); t248833; }); });
(void)({ const Value t248835 = G.store4_3928; ({ const Value t248836[] = {TX(2934), get(G.S36_4958, NM(1012), SITE(163670))}; invoke(t248835, NM(328), SITE(163671), t248836, uint32_t(2)); }); });
if (equal(k_95670, TX(16601))) {
(void)({ const Value t248837 = G.report_12; ({ const Value t248838[] = {Value(num(v_95668))}; invoke(t248837, NM(478), SITE(163672), t248838, uint32_t(1)); }); });
}
(void)f5405();
if (equal(get(G.S36_4958, NM(433), SITE(163673)), TX(330))) {
(void)({ const Value t248839 = G.garage2_5125; ({ const Value t248840[] = {call(G.mineNow_4970, undefined, nullptr, uint32_t(0))}; invoke(t248839, NM(567), SITE(163674), t248840, uint32_t(1)); }); });
}
}
}
if (equal(g_95669, TX(16602))) {
{
(void)({ Value t248842 = get(G.S36_4958, NM(2222), SITE(163675)); ({ const double t248841 = num(v_95668); put(t248842, k_95670, Value(t248841)); t248841; }); });
(void)({ const Value t248843 = G.store4_3928; ({ const Value t248844[] = {TX(16602), get(G.S36_4958, NM(2222), SITE(163676))}; invoke(t248843, NM(328), SITE(163677), t248844, uint32_t(2)); }); });
(void)f5405();
if (equal(k_95670, TX(16603))) {
{
(void)({ const Value t248845 = TX(26); set(G.tilt_5079, NM(633), t248845, SITE(163678)); t248845; });
(void)call(G.tiltNow_5080, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_95667, TX(16604))) {
{
Value l_95683 = ({ Arr* t248846 = array(1); spread(t248846, ({ const Value t248847 = get(get(G.S36_4958, NM(1012), SITE(163679)), NM(301), SITE(163680)); truthy(t248847) ? t248847 : G.SIDE_STD_145; })); Value{t248846}; });
if (!truthy(v_95668)) {
(void)(l_95683 = null);
} else {
if (truthy(({ const Value t248848 = l_95683; ({ const Value t248849[] = {v_95668}; invoke(t248848, NM(401), SITE(163681), t248849, uint32_t(1)); }); }))) {
(void)(l_95683 = ({ const Value t248850 = l_95683; ({ const Value t248851[] = {Value(function(w18543, "", 1, {v_95668}, 2))}; invoke(t248850, NM(4), SITE(163682), t248851, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t248852 = l_95683; ({ const Value t248853[] = {v_95668}; invoke(t248852, NM(5), SITE(163683), t248853, uint32_t(1)); }); });
if (less(lengthOf(l_95683, SITE(163684)), Value(8.0), 1)) {
(void)({ const Value t248854 = l_95683; invoke(t248854, NM(369), SITE(163685), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t248856 = get(G.S36_4958, NM(1012), SITE(163686)); ({ const Value t248855 = l_95683; set(t248856, NM(301), t248855, SITE(163687)); t248855; }); });
(void)({ const Value t248857 = G.store4_3928; ({ const Value t248858[] = {TX(2934), get(G.S36_4958, NM(1012), SITE(163688))}; invoke(t248857, NM(328), SITE(163689), t248858, uint32_t(2)); }); });
(void)f5405();
}
}
if (equal(p_95667, TX(4415))) {
(void)({ const Value t248859 = G.RESET_5112; const Value t248860 = element(t248859, v_95668); call(t248860, t248859, nullptr, uint32_t(0)); });
}
if (equal(p_95667, TX(16598))) {
{
if (!truthy(G.sure2_5114)) {
{
(void)(G.sure2_5114 = ({ const Value t248861[] = {Value(function(w18544, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(1008), SITE(163690)), undefined, t248861, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t248862[] = {G.sure2_5114}; call(global(NM(1227), SITE(163691)), undefined, t248862, uint32_t(1)); });
(void)(G.sure2_5114 = Value(0.0));
(void)({ const double t248863 = 1.0; set(G.S36_4958, NM(537), Value(t248863), SITE(163692)); t248863; });
for (Walk t248864(({ const Value t248865 = global(NM(2), SITE(163693)); ({ const Value t248866[] = {G.RESET_5112}; invoke(t248865, NM(1122), SITE(163694), t248866, uint32_t(1)); }); })); t248864.next();) { Value f3_95685 = t248864.now();
(void)call(f3_95685, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f5406(G.sheet8_5081, Value(true));
(void)f5411();
return undefined;
}
// level 157770
Value w18577(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4958, NM(537), SITE(163770));
}
// function 157912
Value w18619(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249130 = G.tour_5121; ({ const Value t249131[] = {Value((-1.0))}; invoke(t249130, NM(2605), SITE(163908), t249131, uint32_t(1)); }); });
}
// function 157913
Value w18620(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249136 = equal(get(G.S36_4958, NM(997), SITE(163909)), TX(2607)); !t249136 ? Value(t249136) : (truthy(({ const Value t249135 = get(G.tour_5121, NM(2236), SITE(163911)); truthy(t249135) ? t249135 : ({ const Value t249134 = G.tour_5121; invoke(t249134, NM(1747), SITE(163912), nullptr, uint32_t(0)); }); })) ? ({ const Value t249132 = G.tour_5121; ({ const Value t249133[] = {Value(1.0)}; invoke(t249132, NM(2605), SITE(163910), t249133, uint32_t(1)); }); }) : call(G.togDemo_5071, undefined, nullptr, uint32_t(0))); });
}
// function 157929
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.aBoost_5145, undefined, nullptr, uint32_t(0));
}
// onmessage 158677
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value e_95800 = c[0]; 
if (truthy(get(get(e_95800, NM(724), SITE(164145)), NM(1970), SITE(164146)))) {
{
(void)(G.open9_5171 = Value(({ Value t249358 = G.open9_5171; (num(t249358) - num(get(get(e_95800, NM(724), SITE(164147)), NM(1970), SITE(164148)))); })));
(void)call(G.wake5_5179, undefined, nullptr, uint32_t(0));
return undefined;
}
}
(void)(G.row6_5180 = ({ const Value t249359 = G.row6_5180; ({ const Value t249360[] = {Value(function(w18687, "", 0, {e_95800}, 2))}; invoke(t249359, NM(1232), SITE(164149), t249360, uint32_t(1)); }); }));
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)w5, "roadshape.js:52 function"},
{(const void*)w71, "figure.js:191 bottle"},
{(const void*)w188, "townfolk.js:73 function"},
{(const void*)w417, "road.js:138 function"},
{(const void*)f470, "road.js:46 joint3"},
{(const void*)w552, "roadcars.js:72 function"},
{(const void*)w709, "stationroom.js:73 function"},
{(const void*)w903, "stationlocal.js:92 function"},
{(const void*)g921, "stationlocal.js:109 function"}, {(const void*)w921, "stationlocal.js:109 function"},
{(const void*)g936, "stationlocal.js:115 function"}, {(const void*)w936, "stationlocal.js:115 function"},
{(const void*)w1119, "stationwild.js:53 function"},
{(const void*)g1124, "stationwild.js:54 function"}, {(const void*)w1124, "stationwild.js:54 function"},
{(const void*)w1167, "stationwild.js:64 function"},
{(const void*)g1183, "stationrest.js:44 each"}, {(const void*)w1183, "stationrest.js:44 each"},
{(const void*)w1196, "stationrest.js:51 function"},
{(const void*)g1270, "stationmoonrest.js:25 function"}, {(const void*)w1270, "stationmoonrest.js:25 function"},
{(const void*)g1288, "stationmoonrest.js:37 function"}, {(const void*)w1288, "stationmoonrest.js:37 function"},
{(const void*)f1571, "carart.js:1338 put5"},
{(const void*)f1760, "roadpaint.js:90 on13"}, {(const void*)w1760, "roadpaint.js:90 on13"},
{(const void*)w1850, "light.js:109 function"},
{(const void*)f1920, "roadview.js:335 face5"},
{(const void*)f1944, "roadview.js:388 body3"},
{(const void*)w1968, "roadview.js:411 function"},
{(const void*)w2020, "roadview.js:511 function"},
{(const void*)w2053, "roadview.js:581 function"},
{(const void*)w2194, "roadview.js:550 tracks"},
{(const void*)w2264, "gallery.js:17 function"},
{(const void*)f2404, "japankit.js:167 woods"},
{(const void*)f2418, "japankit.js:182 r"},
{(const void*)w2450, "japantokyo.js:96 function"},
{(const void*)f2460, "japantokyo.js:127 put5"}, {(const void*)w2460, "japantokyo.js:127 put5"},
{(const void*)f2541, "backs.js:17 paintBack"},
{(const void*)f2568, "moonstamp.js:36 stamp"},
{(const void*)f2671, "mooncity.js:125 rails2"},
{(const void*)w2718, "mooncity.js:180 function"},
{(const void*)w2819, "mooncars.js:31 function"},
{(const void*)f2860, "dreamview.js:95 dishOn"},
{(const void*)f2895, "moonlockview.js:71 G14"},
{(const void*)w2910, "moonlockview.js:101 function"},
{(const void*)w3044, "form3.js:157 function"},
{(const void*)w3056, "form3.js:180 function"},
{(const void*)w3189, "alpsvillage.js:35 function"},
{(const void*)w3285, "nevadaland.js:50 function"},
{(const void*)f3316, "nevadaland.js:124 skyline3"},
{(const void*)f3357, "nevadacanyon.js:37 top2"},
{(const void*)f3433, "africalittles.js:106 Q"}, {(const void*)w3433, "africalittles.js:106 Q"},
{(const void*)w3541, "asiaplaces.js:94 function"},
{(const void*)f3599, "africaplaces.js:102 street6"},
{(const void*)w3658, "floridaview.js:314 function"},
{(const void*)f3681, "floridaplaces.js:56 H5"},
{(const void*)w3739, "japantowns.js:30 function"},
{(const void*)w3840, "skin.js:15 function"},
{(const void*)f3960, "solid.js:67 us_"},
{(const void*)w4013, "solid.js:110 function"},
{(const void*)f4162, "scene.js:194 bone"}, {(const void*)w4162, "scene.js:194 bone"},
{(const void*)w4208, "garage.js:14 function"},
{(const void*)w4277, "builder.js:111 function"},
{(const void*)f4310, "builder.js:18 cost"},
{(const void*)w4336, "builder.js:53 unswap"},
{(const void*)f4507, "career.js:692 p"},
{(const void*)w4710, "shopunder.js:28 function"},
{(const void*)w4730, "shopunder.js:49 function"},
{(const void*)w4790, "shopollie.js:131 function"},
{(const void*)f4814, "shopdrive.js:27 still8"}, {(const void*)w4814, "shopdrive.js:27 still8"},
{(const void*)w4921, "shophome.js:111 function"},
{(const void*)w4933, "shopshed.js:17 function"},
{(const void*)w4972, "shopshed.js:145 function"},
{(const void*)w4978, "shopshed.js:164 at"},
{(const void*)w4981, "shopshed.js:166 function"},
{(const void*)w5007, "shopshed.js:201 function"},
{(const void*)w5024, "shopshed.js:224 view"},
{(const void*)w5092, "shopshed.js:285 view"},
{(const void*)f5254, "shopdeal.js:8 rust"},
{(const void*)w5308, "shopbig.js:17 fx"},
{(const void*)f5335, "shopbig.js:54 y"},
{(const void*)w5370, "main.js:68 function"},
{(const void*)f5381, "main.js:101 newRun"},
{(const void*)w5425, "main.js:445 function"},
{(const void*)f5427, "main.js:452 clock5"},
{(const void*)f5428, "main.js:461 free3"},
{(const void*)w5508, "ready.js:20 function"},
{(const void*)w5569, "units.js:17 set"},
{(const void*)w5821, "dials2.js:335 max"},
{(const void*)w5942, "dials.js:151 function"},
{(const void*)w5953, "dials.js:176 back"},
{(const void*)w5976, "dials.js:247 up"},
{(const void*)w6085, "dials.js:401 back"},
{(const void*)w6138, "form.js:42 clip"},
{(const void*)w6141, "form.js:43 translate"},
{(const void*)w6205, "figure.js:59 fiddle"},
{(const void*)w6245, "figure.js:99 cradle"},
{(const void*)w6360, "water.js:60 list"},
{(const void*)w6380, "germanyview.js:6 area"},
{(const void*)f6470, "germanydom.js:20 on13"},
{(const void*)w6496, "germanydom.js:58 function"},
{(const void*)w6505, "germanydom.js:77 stationhall"},
{(const void*)w6519, "alpsview.js:7 function"},
{(const void*)w6549, "alpsview.js:61 function"},
{(const void*)w6673, "germanysights.js:99 function"},
{(const void*)w6675, "germanysights.js:102 bastion"},
{(const void*)w6737, "germanyland.js:37 terrace"},
{(const void*)w6741, "germanyland.js:41 silo"},
{(const void*)w6813, "germanyregions.js:53 species"},
{(const void*)w6908, "europe.js:99 function"},
{(const void*)w6912, "road.js:7 function"},
{(const void*)w7000, "roadfast.js:14 taken"},
{(const void*)w7141, "roadhand.js:76 guard"},
{(const void*)w7188, "traffic.js:160 down"},
{(const void*)w7205, "fauna.js:49 kind"},
{(const void*)w7328, "stationroom.js:5 clamp5"},
{(const void*)w7359, "stationroom.js:54 busy3"},
{(const void*)g7533, "stationplays.js:91 function"}, {(const void*)w7533, "stationplays.js:91 function"},
{(const void*)g7549, "stationplays.js:101 function"}, {(const void*)w7549, "stationplays.js:101 function"},
{(const void*)w7629, "stationlife.js:73 n"},
{(const void*)w7636, "stationlife.js:87 enter"},
{(const void*)w7695, "stationlife.js:150 clear"},
{(const void*)w7753, "stationlife.js:213 function"},
{(const void*)w7772, "stationlife.js:241 disc"},
{(const void*)w7858, "africabeasts.js:5 P8"},
{(const void*)w7874, "roadherd.js:17 function"},
{(const void*)w7918, "paint.js:69 function"},
{(const void*)w7925, "paint.js:77 function"},
{(const void*)w7929, "paint.js:80 draw"},
{(const void*)w7974, "carart.js:1283 VISOR"},
{(const void*)w8018, "roaddust.js:40 pieces"},
{(const void*)w8277, "wild.js:39 launch"},
{(const void*)w8316, "wild.js:98 snowman"},
{(const void*)w8380, "weatherview.js:83 function"},
{(const void*)w8578, "herd.js:17 function"},
{(const void*)w8579, "herd.js:21 function"},
{(const void*)w8601, "rails.js:11 near"},
{(const void*)w8685, "asiaview.js:23 SHORE"},
{(const void*)w8935, "japantokyo.js:18 function"},
{(const void*)w9025, "moonlock.js:23 rest"},
{(const void*)w9263, "mooncity.js:134 function"},
{(const void*)w9292, "tow.js:17 hexed"},
{(const void*)w9311, "moonsights.js:24 crash"},
{(const void*)w9336, "moonstation.js:48 glass"},
{(const void*)w9360, "moonrest.js:48 function"},
{(const void*)w9364, "dreamview.js:9 either"},
{(const void*)w9367, "dreamview.js:15 function"},
{(const void*)w9504, "moon.js:30 plain"},
{(const void*)w9521, "moon.js:49 function"},
{(const void*)w9531, "moon.js:63 bore"},
{(const void*)f9607, "moon.js:118 cross3"},
{(const void*)w9617, "moon.js:121 function"},
{(const void*)w9618, "moon.js:121 function"},
{(const void*)w9629, "moon.js:134 function"},
{(const void*)w9634, "moon.js:138 height"},
{(const void*)w9690, "moon.js:151 pools"},
{(const void*)w9710, "moon.js:168 darkAt"},
{(const void*)f9745, "moon.js:222 add9"},
{(const void*)w9749, "moon.js:223 function"},
{(const void*)f9878, "scene.js:63 one7"},
{(const void*)w9925, "scene.js:96 seaOf"},
{(const void*)w9989, "scene.js:170 relight"},
{(const void*)w9993, "scene.js:173 free"},
{(const void*)w10045, "scene.js:239 want"},
{(const void*)w10114, "folk.js:30 function"},
{(const void*)w10357, "alpslittles.js:60 crystals"},
{(const void*)w10389, "alps.js:49 species"},
{(const void*)w10529, "nevadaview.js:282 verse"},
{(const void*)w10567, "nevadaland.js:9 flat2"},
{(const void*)w10569, "nevadaland.js:11 mesa2"},
{(const void*)w10590, "nevadaland.js:31 utahjuniper"},
{(const void*)w10756, "nevadasights.js:94 pylonline"},
{(const void*)w10783, "nevadasights.js:128 controltower"},
{(const void*)w10834, "nevadalittles.js:16 doer"},
{(const void*)w10893, "nevadalittles.js:94 gardeners"},
{(const void*)w10898, "nevadalittles.js:100 icecreamvan"},
{(const void*)w10914, "nevadalittles.js:119 sleddogs"},
{(const void*)f10994, "nevadacity.js:31 sh2"},
{(const void*)w11075, "africaplants.js:18 fever"},
{(const void*)w11120, "africahouses.js:6 day10"},
{(const void*)w11388, "africamarket.js:21 firewood"},
{(const void*)w11400, "africamarket.js:28 function"},
{(const void*)w11491, "asiaplaces.js:187 function"},
{(const void*)w11567, "africaplaces.js:25 rift"},
{(const void*)w11679, "africa.js:9 night5"},
{(const void*)w11756, "asiabazaar.js:19 fish"},
{(const void*)w11794, "asiabazaar.js:56 fronts11"},
{(const void*)w11833, "asia.js:31 snow"},
{(const void*)w11901, "floridaview.js:113 planted2"},
{(const void*)w11946, "floridaview.js:184 gatorpark"},
{(const void*)w11983, "floridaview.js:230 surfers"},
{(const void*)w12062, "floridaplaces.js:9 day13"},
{(const void*)w12104, "floridaplaces.js:158 function"},
{(const void*)w12149, "floridaplaces.js:206 function"},
{(const void*)w12263, "floridacity.js:44 function"},
{(const void*)w12324, "florida.js:99 function"},
{(const void*)w12347, "dream.js:34 species"},
{(const void*)w12369, "japansights.js:14 pole"},
{(const void*)f12382, "japanplaces.js:23 low9"}, {(const void*)w12382, "japanplaces.js:23 low9"},
{(const void*)w12416, "japanplaces.js:54 flowerfield"},
{(const void*)w12430, "japanplaces.js:68 function"},
{(const void*)w12435, "japanplaces.js:73 function"},
{(const void*)w12441, "japanplaces.js:78 steamfield"},
{(const void*)w12550, "japanlittles.js:106 truckshow"},
{(const void*)w12581, "japanlittles.js:138 teapickers"},
{(const void*)w12583, "japanlittles.js:139 lavender"},
{(const void*)f12611, "japancars.js:40 mat5"},
{(const void*)w12697, "sky.js:70 bolt"},
{(const void*)w12843, "traffic.js:227 back"},
{(const void*)w12848, "traffic.js:235 lid"},
{(const void*)w13099, "traffic.js:653 first"},
{(const void*)w13130, "traffic.js:675 nose"},
{(const void*)w13156, "eight.js:158 draw"},
{(const void*)w13193, "eight.js:572 draw"},
{(const void*)w13307, "young.js:642 bonnet"},
{(const void*)w13311, "young.js:666 front"},
{(const void*)w13352, "street.js:181 front"},
{(const void*)w13653, "hoods.js:84 draw"},
{(const void*)w13676, "fleet.js:13 specOf"},
{(const void*)f13689, "maker.js:18 air"}, {(const void*)w13689, "maker.js:18 air"},
{(const void*)w13834, "view.js:88 function"},
{(const void*)w13965, "room.js:10 list2"},
{(const void*)w14083, "cars3.js:14 door"},
{(const void*)w14092, "cars2.js:15 door"},
{(const void*)w14120, "cab.js:20 function"},
{(const void*)w14215, "shopthings.js:1 mouse"},
{(const void*)w14285, "shopthings.js:95 compressor"},
{(const void*)w14344, "shopwrecks.js:4 things"},
{(const void*)f14367, "shopwrecks.js:74 C3"},
{(const void*)w14374, "shopwrecks.js:91 sack2"},
{(const void*)w14464, "scene.js:250 has5"},
{(const void*)w14480, "scene.js:298 event"},
{(const void*)w14525, "scene.js:494 camera"},
{(const void*)w14538, "scene.js:551 function"},
{(const void*)w14596, "crash.js:44 step"},
{(const void*)w14656, "strip.js:14 event"},
{(const void*)w14665, "strip.js:23 function"},
{(const void*)w14805, "crowd.js:99 function"},
{(const void*)w14829, "crowd.js:207 stir"},
{(const void*)w14882, "crowd.js:285 function"},
{(const void*)w14904, "surroundlife.js:16 function"},
{(const void*)w15065, "surroundlife.js:185 function"},
{(const void*)w15132, "surround.js:45 function"},
{(const void*)w15262, "surround.js:166 function"},
{(const void*)w15429, "station.js:178 whereabouts"},
{(const void*)w15467, "radio.js:31 turn"},
{(const void*)w15471, "radio.js:34 function"},
{(const void*)w15588, "stage.js:117 function"},
{(const void*)w15592, "stage.js:120 function"},
{(const void*)w15609, "stage.js:160 clock"},
{(const void*)w15614, "venue.js:7 function"},
{(const void*)f15636, "venue.js:59 tone3"},
{(const void*)w15801, "rumble.js:4 clamp27"},
{(const void*)w15910, "career.js:279 function"},
{(const void*)w16051, "career.js:516 haggle"},
{(const void*)w16142, "career.js:609 premiumOf"},
{(const void*)w16361, "careerrun.js:84 title"},
{(const void*)w16365, "careerrun.js:92 slip"},
{(const void*)w16444, "shopcar.js:26 cover"},
{(const void*)w16483, "shopmarta.js:45 function"},
{(const void*)w16532, "shopollie.js:1 stands"},
{(const void*)w16630, "shopollie.js:115 function"},
{(const void*)w16741, "shopdrive.js:1 lift"},
{(const void*)w16751, "shopdrive.js:6 css10"},
{(const void*)w16833, "shophome.js:85 function"},
{(const void*)w16929, "shopshed.js:5 on6"},
{(const void*)w16980, "shopshed.js:81 still"},
{(const void*)w16984, "shopshed.js:85 function"},
{(const void*)w17061, "shoppaint.js:22 function"},
{(const void*)w17079, "shopacts.js:169 function"},
{(const void*)w17124, "shoplife.js:25 function"},
{(const void*)w17184, "shoplife.js:44 at"},
{(const void*)w17351, "shop.js:63 answer"},
{(const void*)w17746, "firstevening.js:167 function"},
{(const void*)w17805, "tin.js:53 sheets"},
{(const void*)w17808, "tin.js:55 board"},
{(const void*)w17858, "lastweek.js:40 calendar"},
{(const void*)w17917, "weekcard.js:52 page3"},
{(const void*)w17923, "weekcard.js:60 trailer"},
{(const void*)w17933, "weekcard.js:78 back"},
{(const void*)w17966, "weekcard.js:103 cash"},
{(const void*)w18009, "weekcard.js:128 function"},
{(const void*)w18018, "weekcard.js:136 function"},
{(const void*)w18025, "weekcard.js:139 function"},
{(const void*)w18047, "weekcard.js:153 function"},
{(const void*)w18132, "careerview.js:64 low8"},
{(const void*)w18143, "careerview.js:71 function"},
{(const void*)w18231, "careerview.js:183 function"},
{(const void*)w18276, "careerview.js:235 function"},
{(const void*)w18405, "main.js:237 function"},
{(const void*)w18413, "main.js:238 function"},
{(const void*)w18458, "main.js:292 driver"},
{(const void*)w18521, "main.js:337 function"},
{(const void*)w18534, "main.js:351 function"},
{(const void*)w18577, "main.js:407 level"},
{(const void*)w18619, "main.js:429 function"},
{(const void*)w18620, "main.js:429 function"},
{(const void*)w18637, "main.js:429 function"},
{(const void*)w18686, "makerwork.js:5 onmessage"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
