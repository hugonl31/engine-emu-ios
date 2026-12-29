#include "game.hpp"
// function 14727
Value w243(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8191 = c.fn->held_()[0];  Value X_8218 = c[0]; 
Value t2_8219 = ({ const Value t3719 = world_8191; ({ const Value t3720[] = {X_8218}; invoke(t3719, NM(64), SITE(2403), t3720, uint32_t(1)); }); });
return (truthy(({ const Value t3727 = ({ Value t3723; t3723 = ({ const Value t3724 = get(t2_8219, NM(65), SITE(2404)); if (t3724.none()) goto L3722; get(t3724, NM(66), SITE(2405)); }); L3722: t3723; }); truthy(t3727) ? t3727 : ({ const Value t3725 = regex(TX(97), ""); ({ const Value t3726[] = {get(t2_8219, NM(67), SITE(2406))}; invoke(t3725, NM(186), SITE(2407), t3726, uint32_t(1)); }); }); })) ? ({ const Value t3721[] = {world_8191, X_8218, Value(0.0)}; call(G.lookOf_465, undefined, t3721, uint32_t(3)); }) : null);
}
// vary 16659
Value f259(Value x2_8399, Box* seed2_8250, Value id_8317) { Globals& G = *now_; 
return ({ const Value t4236[] = {Value(0.35), Value(1.55), ({ const Value t4237[] = {({ const Value t4238[] = {seed2_8250->v, add(Value(51.0), id_8317), Value((num(x2_8399) / 6500.0))}; call(G.noise_30, undefined, t4238, uint32_t(3)); }), Value((-0.7)), Value(0.7)}; call(G.ease_28, undefined, t4237, uint32_t(3)); })}; call(G.mix_26, undefined, t4236, uint32_t(3)); });
}
// function 16954
Value w300(const Call& c) { (void)c;   const Value out7_8325 = c.fn->held_()[0]; const Value L2_8322 = c.fn->held_()[1]; const Value zones_8373 = c.fn->held_()[2];  Value q2_8584 = c[0]; Value i_8585 = c[1]; 
if ((equal(get(q2_8584, NM(18), SITE(2811)), TX(180)) || equal(get(q2_8584, NM(18), SITE(2812)), TX(5)))) {
(void)({ Value t4411 = get(q2_8584, NM(0), SITE(2813)); f299(t4411, ({ const Value t4410 = ({ Value t4407; t4407 = ({ const Value t4409 = ({ Value t4408 = get(out7_8325, NM(438), SITE(2814)); element(t4408, add(i_8585, Value(1.0))); }); if (t4409.none()) goto L4406; get(t4409, NM(0), SITE(2815)); }); L4406: t4407; }); !t4410.none() ? t4410 : L2_8322; }), 80.0, zones_8373); });
}
return undefined;
}
// function 25940
Value w681(const Call& c) { Globals& G = *now_; (void)c;   const Value i_10750 = c.fn->held_()[0]; const Value side7_10761 = c.fn->held_()[1];  Value X_10763 = c[0]; 
return Value((({ double t11030 = ((num(X_10763) - num(get(i_10750, NM(81), SITE(7082)))) * num(side7_10761)); less(Value(t11030), add(get(G.STOP_527, NM(479), SITE(7083)), Value(2.0)), 1); }) && ({ Value t11032 = ({ const Value t11031[] = {Value((num(X_10763) - num(get(i_10750, NM(81), SITE(7084)))))}; call(G.abs4_808, undefined, t11031, uint32_t(1)); }); less(t11032, add(get(G.STOP_527, NM(127), SITE(7085)), Value(30.0)), 0); })));
}
// function 28357
static Sleeper g885(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11685 = c[0]; 
Value s2_11686 = ({ const Value t13787 = S37_11685; ({ const Value t13788[] = {TX(966), null, made(SHAPE(185), {add(get(S37_11685, NM(0), SITE(8776)), Value(1.2)), get(S37_11685, NM(74), SITE(8777))})}; invoke(t13787, NM(889), SITE(8778), t13788, uint32_t(3)); }); }); Value a2_11687 = ({ const Value t13789 = S37_11685; ({ const Value t13790[] = {TX(665), TX(35)}; invoke(t13789, NM(888), SITE(8779), t13790, uint32_t(2)); }); });
(void)({ const double t13791 = (-1.0); set(s2_11686, NM(85), Value(t13791), SITE(8780)); t13791; });
(void)(co_await Each{({ const Value t13792 = a2_11687; ({ const Value t13793[] = {get(S37_11685, NM(0), SITE(8781)), get(S37_11685, NM(74), SITE(8782))}; invoke(t13792, NM(886), SITE(8783), t13793, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13794 = S37_11685; ({ const Value t13795[] = {Value(0.5)}; invoke(t13794, NM(822), SITE(8784), t13795, uint32_t(1)); }); })});
(void)({ const Value t13796 = S37_11685; ({ const Value t13797[] = {TX(967), Value((-14.0)), a2_11687}; invoke(t13796, NM(870), SITE(8785), t13797, uint32_t(3)); }); });
(void)({ const Value t13798 = TX(931); set(a2_11687, NM(84), t13798, SITE(8786)); t13798; });
(void)(co_await Each{({ const Value t13799 = S37_11685; ({ const Value t13800[] = {Value(1.3)}; invoke(t13799, NM(822), SITE(8787), t13800, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13801 = a2_11687; ({ const Value t13802[] = {Value((num(get(S37_11685, NM(0), SITE(8788))) - 1.6)), get(S37_11685, NM(74), SITE(8789)), made(SHAPE(179), {Value(true)})}; invoke(t13801, NM(886), SITE(8790), t13802, uint32_t(3)); }); })});
(void)({ const double t13803 = 1.0; set(a2_11687, NM(85), Value(t13803), SITE(8791)); t13803; });
(void)(co_await Each{({ const Value t13804 = a2_11687; ({ const Value t13805[] = {TX(452), Value(2.0)}; invoke(t13804, NM(890), SITE(8792), t13805, uint32_t(2)); }); })});
Value b_11688 = ({ const Value t13806 = S37_11685; ({ const Value t13807[] = {TX(740), TX(32)}; invoke(t13806, NM(888), SITE(8793), t13807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13808 = b_11688; ({ const Value t13809[] = {add(get(S37_11685, NM(0), SITE(8794)), Value(2.3)), get(S37_11685, NM(74), SITE(8795))}; invoke(t13808, NM(886), SITE(8796), t13809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13810 = b_11688; ({ const Value t13811[] = {TX(770), Value(2.5), made(SHAPE(171), {Value((-1.0))})}; invoke(t13810, NM(890), SITE(8797), t13811, uint32_t(3)); }); })});
(void)({ const bool t13812 = true; set(s2_11686, NM(896), Value(t13812), SITE(8798)); t13812; });
(void)({ const Value t13813 = TX(661); set(b_11688, NM(10), t13813, SITE(8799)); t13813; });
(void)(co_await Each{({ const Value t13814 = S37_11685; ({ const Value t13815[] = {({ const Value t13816 = b_11688; ({ const Value t13817[] = {TX(743), Value(3.0)}; invoke(t13816, NM(890), SITE(8800), t13817, uint32_t(2)); }); }), ({ const Value t13818 = a2_11687; ({ const Value t13819[] = {TX(907), Value(3.0)}; invoke(t13818, NM(890), SITE(8801), t13819, uint32_t(2)); }); })}; invoke(t13814, NM(232), SITE(8802), t13815, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13820 = b_11688; ({ const Value t13821[] = {Value(1.0)}; invoke(t13820, NM(892), SITE(8803), t13821, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t13822 = a2_11687; ({ const Value t13823[] = {TX(667), Value(1.5)}; invoke(t13822, NM(890), SITE(8804), t13823, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13824 = a2_11687; ({ const Value t13825[] = {Value((-1.0))}; invoke(t13824, NM(892), SITE(8805), t13825, uint32_t(1)); }); })});
co_return undefined;
}
Value w885(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g885(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28382
Value w888(const Call& c) { (void)c;   const Value S37_11690 = c.fn->held_()[0];  Value a2_11692 = c[0]; Value i_11693 = c[1]; 
return ({ const Value t13866 = a2_11692; ({ const Value t13867[] = {add(Value((num(get(S37_11690, NM(0), SITE(8827))) - 1.0)), i_11693), get(S37_11690, NM(74), SITE(8828))}; invoke(t13866, NM(886), SITE(8829), t13867, uint32_t(2)); }); });
}
// function 28415
Value w899(const Call& c) { (void)c;   const Value S37_11705 = c.fn->held_()[0];  Value b_11711 = c[0]; 
return ({ const Value t13962 = b_11711; ({ const Value t13963[] = {({ const Value t13964 = S37_11705; ({ const Value t13965[] = {TX(772), TX(955), TX(603)}; invoke(t13964, NM(887), SITE(8883), t13965, uint32_t(3)); }); }), Value(7.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13962, NM(890), SITE(8884), t13963, uint32_t(3)); }); });
}
// function 29251
Value w1032(const Call& c) { (void)c;     Value a2_11991 = c[0]; 
return ({ const Value t15804 = a2_11991; ({ const Value t15805[] = {TX(954), Value(6.0)}; invoke(t15804, NM(890), SITE(10119), t15805, uint32_t(2)); }); });
}
// function 29644
Value w1082(const Call& c) { (void)c;     Value a2_12116 = c[0]; Value i_12117 = c[1]; 
return ({ const Value t16819 = a2_12116; ({ const Value t16820[] = {(truthy(i_12117) ? TX(922) : TX(47)), Value(2.0), made(SHAPE(171), {Value((truthy(i_12117) ? (-1.0) : 1.0))})}; invoke(t16819, NM(890), SITE(10810), t16820, uint32_t(3)); }); });
}
// function 30261
static Sleeper g1142(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12239 = c[0]; 
Value c2_12240 = ({ const Value t17939 = S37_12239; ({ const Value t17940[] = {TX(1142), add(get(S37_12239, NM(0), SITE(11633)), Value(0.6)), add(get(S37_12239, NM(74), SITE(11634)), Value(0.06)), made(SHAPE(232), {TX(816), Value(2.0), listed({TX(818), TX(819), TX(820)})})}; invoke(t17939, NM(895), SITE(11635), t17940, uint32_t(4)); }); }); Value a2_12241 = ({ const Value t17941 = S37_12239; ({ const Value t17942[] = {TX(652), TX(35)}; invoke(t17941, NM(888), SITE(11636), t17942, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17943 = a2_12241; ({ const Value t17944[] = {Value((num(get(S37_12239, NM(0), SITE(11637))) - 0.8)), get(S37_12239, NM(74), SITE(11638))}; invoke(t17943, NM(886), SITE(11639), t17944, uint32_t(2)); }); })});
(void)({ const double t17945 = 1.0; set(a2_12241, NM(85), Value(t17945), SITE(11640)); t17945; });
(void)(co_await Each{({ const Value t17946 = a2_12241; ({ const Value t17947[] = {TX(166), Value(4.0)}; invoke(t17946, NM(890), SITE(11641), t17947, uint32_t(2)); }); })});
Value l_12242 = Value(array());
{ double i_12243 = 0.0;
for (; (i_12243 < 6.0); (i_12243 = (i_12243 + 1.0))) {
(void)({ const Value t17949 = l_12242; ({ const Value t17950[] = {({ const Value t17951 = S37_12239; ({ const Value t17952[] = {TX(1018), null, made(SHAPE(173), {({ Value t17953 = add(element(get(S37_12239, NM(288), SITE(11642)), 1.0), Value(1.0)); add(t17953, Value((i_12243 * 0.9))); }), Value(({ double t17954 = (num(get(S37_12239, NM(74), SITE(11643))) - 0.2); (t17954 + (i_12243 * 0.06)); })), ({ const Value t17955 = S37_12239; ({ const Value t17956[] = {Value(0.8), Value(1.15)}; invoke(t17955, NM(86), SITE(11644), t17956, uint32_t(2)); }); })})}; invoke(t17951, NM(889), SITE(11645), t17952, uint32_t(3)); }); })}; invoke(t17949, NM(5), SITE(11646), t17950, uint32_t(1)); }); });
} }
(void)({ const Value t17957 = S37_12239; ({ const Value t17958[] = {TX(563), Value((-6.0)), element(l_12242, 0.0)}; invoke(t17957, NM(870), SITE(11647), t17958, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17959 = S37_12239; ({ Arr* t17960 = array(1); spread(t17960, ({ const Value t17961 = l_12242; ({ const Value t17962[] = {Value(function(w1143, "", 2, {S37_12239}, 2))}; invoke(t17961, NM(41), SITE(11648), t17962, uint32_t(1)); }); })); const Value t17960r = invoke(t17959, NM(232), SITE(11649), t17960->a, uint32_t(t17960->n)); keep(t17960); t17960r; }); })});
(void)({ const Value t17963 = l_12242; ({ const Value t17964[] = {Value(function(w1144, "", 2, {S37_12239}, 2))}; invoke(t17963, NM(12), SITE(11650), t17964, uint32_t(1)); }); });
(void)({ const Value t17965 = S37_12239; ({ const Value t17966[] = {TX(967), Value((-10.0)), a2_12241}; invoke(t17965, NM(870), SITE(11651), t17966, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17967 = a2_12241; ({ const Value t17968[] = {TX(907), Value(1.5)}; invoke(t17967, NM(890), SITE(11652), t17968, uint32_t(2)); }); })});
(void)({ const Value t17969 = TX(609); set(a2_12241, NM(10), t17969, SITE(11653)); t17969; });
{ double i_12248 = 0.0;
for (; (i_12248 < 3.0); (i_12248 = (i_12248 + 1.0))) {
{
(void)(co_await Each{({ const Value t17971 = a2_12241; ({ const Value t17972[] = {Value(({ double t17973 = (num(get(S37_12239, NM(0), SITE(11654))) - 0.8); (t17973 + (i_12248 * 0.9)); })), get(S37_12239, NM(74), SITE(11655)), made(SHAPE(179), {Value(true)})}; invoke(t17971, NM(886), SITE(11656), t17972, uint32_t(3)); }); })});
(void)({ const Value t17974 = S37_12239; ({ const Value t17975[] = {TX(563), Value((-8.0)), element(l_12242, i_12248)}; invoke(t17974, NM(870), SITE(11657), t17975, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17976 = a2_12241; ({ const Value t17977[] = {TX(610), Value(1.6)}; invoke(t17976, NM(890), SITE(11658), t17977, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17978 = S37_12239; ({ const Value t17979[] = {Value(1.0)}; invoke(t17978, NM(822), SITE(11659), t17979, uint32_t(1)); }); })});
}
} }
(void)({ const Value t17980 = l_12242; ({ const Value t17981[] = {Value(function(w1145, "", 1, {}, 2))}; invoke(t17980, NM(12), SITE(11660), t17981, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17982 = S37_12239; ({ Arr* t17983 = array(1); spread(t17983, ({ const Value t17984 = l_12242; ({ const Value t17985[] = {Value(function(w1146, "", 2, {S37_12239}, 2))}; invoke(t17984, NM(41), SITE(11661), t17985, uint32_t(1)); }); })); const Value t17983r = invoke(t17982, NM(232), SITE(11662), t17983->a, uint32_t(t17983->n)); keep(t17983); t17983r; }); })});
(void)({ const Value t17986 = ({ 0.0; undefined; }); set(a2_12241, NM(10), t17986, SITE(11663)); t17986; });
(void)(co_await Each{({ const Value t17987 = a2_12241; ({ const Value t17988[] = {TX(743), Value(3.0)}; invoke(t17987, NM(890), SITE(11664), t17988, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17989 = a2_12241; ({ const Value t17990[] = {TX(712), Value(2.0)}; invoke(t17989, NM(890), SITE(11665), t17990, uint32_t(2)); }); })});
(void)({ const bool t17991 = true; set(c2_12240, NM(896), Value(t17991), SITE(11666)); t17991; });
(void)(co_await Each{({ const Value t17992 = a2_12241; ({ const Value t17993[] = {Value((-1.0))}; invoke(t17992, NM(892), SITE(11667), t17993, uint32_t(1)); }); })});
co_return undefined;
}
Value w1142(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1142(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30858
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12426 = c.fn->held_()[1]; const Value b_12427 = c.fn->held_()[2];  
while (truthy(on13_12428->v)) {
{
(void)({ const Value t19130 = l_12426; ({ const Value t19131[] = {Value(function(w1221, "", 2, {b_12427}, 2))}; invoke(t19130, NM(12), SITE(12368), t19131, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31333
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12596 = c[0]; 
Value a2_12597 = ({ const Value t20113 = S37_12596; ({ const Value t20114[] = {TX(665), ({ const Value t20115 = S37_12596; ({ const Value t20116[] = {TX(35), TX(32)}; invoke(t20115, NM(887), SITE(13021), t20116, uint32_t(2)); }); })}; invoke(t20113, NM(888), SITE(13022), t20114, uint32_t(2)); }); });
(void)({ const Value t20117 = ({ 0.0; undefined; }); set(a2_12597, NM(10), t20117, SITE(13023)); t20117; });
(void)(co_await Each{({ const Value t20118 = a2_12597; ({ const Value t20119[] = {({ Value t20122 = get(G.WC_898, NM(826), SITE(13024)); add(t20122, Value((num(({ const Value t20120 = S37_12596; ({ const Value t20121[] = {Value((-1.0)), Value(1.0)}; invoke(t20120, NM(887), SITE(13025), t20121, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_932}; invoke(t20118, NM(886), SITE(13026), t20119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20123[] = {S37_12596, a2_12597}; call(G.toilet_5337, undefined, t20123, uint32_t(2)); })});
if (truthy(({ const Value t20124 = S37_12596; ({ const Value t20125[] = {Value(0.4)}; invoke(t20124, NM(571), SITE(13027), t20125, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20126 = a2_12597; ({ const Value t20127[] = {TX(711), Value(3.0)}; invoke(t20126, NM(890), SITE(13028), t20127, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20128 = a2_12597; ({ const Value t20129[] = {Value(0.0), G.slow_932}; invoke(t20128, NM(892), SITE(13029), t20129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31381
Value w1271(const Call& c) { (void)c;   const Value S37_12606 = c.fn->held_()[0];  Value a2_12613 = c[0]; Value k_12614 = c[1]; 
return ({ const Value t20233 = a2_12613; ({ const Value t20234[] = {({ const Value t20235 = S37_12606; ({ const Value t20236[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t20235, NM(887), SITE(13088), t20236, uint32_t(4)); }); }), ({ const Value t20237 = S37_12606; ({ const Value t20238[] = {Value(3.0), Value(6.0)}; invoke(t20237, NM(86), SITE(13089), t20238, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12614) ? ({ 0.0; undefined; }) : ({ const Value t20239 = S37_12606; ({ const Value t20240[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t20239, NM(887), SITE(13090), t20240, uint32_t(2)); }); }))})}; invoke(t20233, NM(890), SITE(13091), t20234, uint32_t(3)); }); });
}
// function 33054
Value w1338(const Call& c) { (void)c;     Value a2_12842 = c[0]; 
return ({ const Value t21656 = a2_12842; ({ const Value t21657[] = {TX(663), Value(6.0), made(SHAPE(171), {Value(1.0)})}; invoke(t21656, NM(890), SITE(13989), t21657, uint32_t(3)); }); });
}
// function 33158
static Sleeper g1354(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12873 = c[0]; 
Value a2_12874 = ({ const Value t21890 = S37_12873; ({ const Value t21891[] = {TX(1260), Value((num(element(get(S37_12873, NM(288), SITE(14154)), 0.0)) - 2.0)), get(S37_12873, NM(74), SITE(14155)), made(SHAPE(171), {Value(1.0)})}; invoke(t21890, NM(895), SITE(14156), t21891, uint32_t(4)); }); }); Value b_12875 = ({ const Value t21892 = S37_12873; ({ const Value t21893[] = {TX(1260), add(element(get(S37_12873, NM(288), SITE(14157)), 1.0), Value(2.0)), add(get(S37_12873, NM(74), SITE(14158)), Value(0.06)), made(SHAPE(255), {Value((-1.0)), TX(1312)})}; invoke(t21892, NM(895), SITE(14159), t21893, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21894 = S37_12873; ({ const Value t21895[] = {({ const Value t21896 = S37_12873; ({ const Value t21897[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14160))) - 0.55)), Value(1.3)}; invoke(t21896, NM(937), SITE(14161), t21897, uint32_t(3)); }); }), ({ const Value t21898 = S37_12873; ({ const Value t21899[] = {b_12875, add(get(S37_12873, NM(0), SITE(14162)), Value(0.55)), Value(1.3)}; invoke(t21898, NM(937), SITE(14163), t21899, uint32_t(3)); }); })}; invoke(t21894, NM(232), SITE(14164), t21895, uint32_t(2)); }); })});
{ double i_12876 = 0.0;
for (; ({ double t21903 = i_12876; less(Value(t21903), ({ const Value t21901 = S37_12873; ({ const Value t21902[] = {Value(2.0), Value(3.0)}; invoke(t21901, NM(887), SITE(14165), t21902, uint32_t(2)); }); }), 0); }); (i_12876 = (i_12876 + 1.0))) {
{
(void)(co_await Each{({ const Value t21904 = S37_12873; ({ const Value t21905[] = {Value(0.7)}; invoke(t21904, NM(822), SITE(14166), t21905, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21906 = S37_12873; ({ const Value t21907[] = {({ const Value t21908 = S37_12873; ({ const Value t21909[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14167))) - 0.8)), Value(0.8), Value(true)}; invoke(t21908, NM(937), SITE(14168), t21909, uint32_t(4)); }); }), ({ const Value t21910 = S37_12873; ({ const Value t21911[] = {b_12875, add(get(S37_12873, NM(0), SITE(14169)), Value(0.8)), Value(0.8), Value(true)}; invoke(t21910, NM(937), SITE(14170), t21911, uint32_t(4)); }); })}; invoke(t21906, NM(232), SITE(14171), t21907, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21912 = S37_12873; ({ const Value t21913[] = {Value(0.5)}; invoke(t21912, NM(822), SITE(14172), t21913, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21914 = S37_12873; ({ const Value t21915[] = {({ const Value t21916 = S37_12873; ({ const Value t21917[] = {a2_12874, Value((num(get(S37_12873, NM(0), SITE(14173))) - 0.5)), Value(0.8)}; invoke(t21916, NM(937), SITE(14174), t21917, uint32_t(3)); }); }), ({ const Value t21918 = S37_12873; ({ const Value t21919[] = {b_12875, add(get(S37_12873, NM(0), SITE(14175)), Value(0.5)), Value(0.8)}; invoke(t21918, NM(937), SITE(14176), t21919, uint32_t(3)); }); })}; invoke(t21914, NM(232), SITE(14177), t21915, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t21920 = S37_12873; ({ const Value t21921[] = {Value(1.4)}; invoke(t21920, NM(822), SITE(14178), t21921, uint32_t(1)); }); })});
(void)({ const double t21922 = (num(get(S37_12873, NM(74), SITE(14179))) - 0.2); set(b_12875, NM(74), Value(t21922), SITE(14180)); t21922; });
(void)(co_await Each{({ const Value t21923 = S37_12873; ({ const Value t21924[] = {b_12875, Value((num(element(get(S37_12873, NM(288), SITE(14181)), 0.0)) - 2.0)), Value(1.3)}; invoke(t21923, NM(937), SITE(14182), t21924, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21925 = S37_12873; ({ const Value t21926[] = {Value(0.4)}; invoke(t21925, NM(822), SITE(14183), t21926, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21927 = S37_12873; ({ const Value t21928[] = {a2_12874, add(element(get(S37_12873, NM(288), SITE(14184)), 1.0), Value(2.0)), Value(1.3)}; invoke(t21927, NM(937), SITE(14185), t21928, uint32_t(3)); }); })});
(void)({ const bool t21930 = ({ const bool t21929 = true; set(b_12875, NM(896), Value(t21929), SITE(14186)); t21929; }); set(a2_12874, NM(896), Value(t21930), SITE(14187)); t21930; });
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// touch 33455
Value w1400(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13015 = c[0]; Value a2_13016 = c[1]; Value x_13017 = c[2]; Value z_13018 = c[3]; Value t22385 = c[4]; if (t22385.undef()) t22385 = Value(object()); const Value t22386 = t22385; needObject(t22386); Value t22387 = get(t22386, NM(497), SITE(14491)); if (t22387.undef()) t22387 = Value(false); Value still11_13019 = t22387; Value t22388 = get(t22386, NM(946), SITE(14492)); if (t22388.undef()) t22388 = Value(true); Value solid3_13020 = t22388; Value t22389 = get(t22386, NM(947), SITE(14493)); if (t22389.undef()) t22389 = Value(true); Value others_13021 = t22389; 
const Value t22391 = listOf(({ const Value t22390 = f1387(a2_13016); truthy(t22390) ? t22390 : listed({Value(0.2), Value(0.15)}); })); Value w_13022 = element(t22391, 0.0); Value d_13023 = element(t22391, 1.0);
if (truthy(solid3_13020)) {
{
for (Walk t22392(({ const Value t22393 = L2_13015; invoke(t22393, NM(948), SITE(14494), nullptr, uint32_t(0)); })); t22392.next();) { Value s2_13024 = t22392.now();
if ((({ Value t22396 = ({ const Value t22394[] = {Value((num(x_13017) - num(get(s2_13024, NM(0), SITE(14495)))))}; call(G.abs6_955, undefined, t22394, uint32_t(1)); }); less(t22396, ({ Value t22395 = get(s2_13024, NM(32), SITE(14496)); add(t22395, Value((num(w_13022) * 0.8))); }), 0); }) && ({ Value t22399 = ({ const Value t22397[] = {Value((num(z_13018) - num(get(s2_13024, NM(74), SITE(14497)))))}; call(G.abs6_955, undefined, t22397, uint32_t(1)); }); less(t22399, ({ Value t22398 = get(s2_13024, NM(755), SITE(14498)); add(t22398, Value((num(d_13023) * 0.8))); }), 0); }))) {
return s2_13024;
}
}
}
}
if (!truthy(others_13021)) {
return null;
}
for (Walk t22400(f1399(L2_13015)); t22400.next();) { Value b_13025 = t22400.now();
if ((((((!equal(get(b_13025, NM(100), SITE(14499)), a2_13016) && !truthy(({ const Value t22402 = still11_13019; !truthy(t22402) ? t22402 : Value(({ Value t22401 = get(get(b_13025, NM(100), SITE(14500)), NM(79), SITE(14501)); !equal(t22401, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13025, NM(100), SITE(14502)), NM(924), SITE(14503)), a2_13016)) && ({ Value t22403 = get(a2_13016, NM(924), SITE(14504)); !equal(t22403, get(b_13025, NM(100), SITE(14505))); })) && !truthy(({ const Value t22404[] = {a2_13016, get(b_13025, NM(100), SITE(14506))}; call(G.own3_967, undefined, t22404, uint32_t(2)); }))) && less(({ const Value t22405[] = {x_13017, z_13018, b_13025, get(get(b_13025, NM(100), SITE(14507)), NM(0), SITE(14508)), get(get(b_13025, NM(100), SITE(14509)), NM(74), SITE(14510)), ({ Value t22406 = add(w_13022, get(b_13025, NM(32), SITE(14511))); add(t22406, Value(G.AIR3_966)); }), ({ Value t22407 = add(d_13023, get(b_13025, NM(755), SITE(14512))); add(t22407, Value(G.AIR3_966)); })}; call(G.deep_968, undefined, t22405, uint32_t(7)); }), Value(1.0), 0))) {
return b_13025;
}
}
return null;
}
// f3 40916
Value w1526(const Call& c) { (void)c;   const Value g_14088 = c.fn->held_()[0]; const double c2_14090 = num(c.fn->held_()[1]); const double d_14091 = num(c.fn->held_()[2]);  const Value t24685 = listOf(c[0]); Value x_14093 = element(t24685, 0.0); Value y_14094 = element(t24685, 1.0); 
return listed({Value(({ double t24686 = ((num(g_14088) * num(x_14093)) * c2_14090); (t24686 - (num(y_14094) * d_14091)); })), Value(({ double t24687 = ((num(g_14088) * num(x_14093)) * d_14091); (t24687 + (num(y_14094) * c2_14090)); }))});
}
// seg2 41769
Value f1591(double r0_14474, double r12_14475, double e_14476, Value h4_14477, double v_14478, Value ctx_14255, Value tone3_14273, Value base9_14283) { if (missing(v_14478)) v_14478 = 1.0; 
(void)({ const Value t26062 = ctx_14255; invoke(t26062, NM(132), SITE(17281), nullptr, uint32_t(0)); });
(void)({ const Value t26063 = ctx_14255; ({ const Value t26064[] = {Value(0.0), Value(0.0), Value(r12_14475), Value((-e_14476)), Value(e_14476)}; invoke(t26063, NM(146), SITE(17282), t26064, uint32_t(5)); }); });
(void)({ const Value t26065 = ctx_14255; ({ const Value t26066[] = {Value(0.0), Value(0.0), Value(r0_14474), Value((e_14476 * 0.94)), Value(((-e_14476) * 0.94)), Value(true)}; invoke(t26065, NM(146), SITE(17283), t26066, uint32_t(6)); }); });
(void)({ const Value t26067 = ctx_14255; invoke(t26067, NM(137), SITE(17284), nullptr, uint32_t(0)); });
(void)({ const Value t26069 = ({ const Value t26068[] = {h4_14477}; call(tone3_14273, undefined, t26068, uint32_t(1)); }); set(ctx_14255, NM(49), t26069, SITE(17285)); t26069; });
(void)({ const double t26070 = (num(base9_14283) * v_14478); set(ctx_14255, NM(151), Value(t26070), SITE(17286)); t26070; });
(void)({ const Value t26071 = ctx_14255; invoke(t26071, NM(134), SITE(17287), nullptr, uint32_t(0)); });
return undefined;
}
// function 42585
Value w1622(const Call& c) { (void)c;   const Value c2_14664 = c.fn->held_()[0]; const Value Yb_14704 = c.fn->held_()[1];  Value p_14707 = c[0]; Value i_14708 = c[1]; 
return ({ const Value t26847 = c2_14664; const Value t26848 = element(t26847, (truthy(i_14708) ? TX(87) : TX(88))); ({ const Value t26849[] = {element(p_14707, 0.0), ({ const Value t26850[] = {p_14707}; call(Yb_14704, undefined, t26850, uint32_t(1)); })}; call(t26848, t26847, t26849, uint32_t(2)); }); });
}
// at11 42692
Value f1638(Value X_14793, Value v_14794, Value PX_14668, Value z_14674, Value m3_14675, Value PY_14669, Value world_14670) { 
return listed({({ const Value t26900[] = {X_14793, z_14674}; call(PX_14668, undefined, t26900, uint32_t(2)); }), Value(({ Value t26901 = f1620(X_14793, PY_14669, world_14670, z_14674); (num(t26901) - (num(v_14794) * num(m3_14675))); }))});
}
// groundwork 42828
Value f1650(Value K_14890, double n3_14891, Value z_14892, Value z2_14893, Value o_14894) { Globals& G = *now_; 
const Value t26987 = K_14890; needObject(t26987); Value c2_14895 = get(t26987, NM(99), SITE(17794)); Value css11_14896 = get(t26987, NM(188), SITE(17795)); Value mixc12_14897 = get(t26987, NM(189), SITE(17796)); Value L2_14898 = get(t26987, NM(190), SITE(17797)); Value PX_14899 = get(t26987, NM(260), SITE(17798)); Value PY_14900 = get(t26987, NM(261), SITE(17799)); Value world_14901 = get(t26987, NM(90), SITE(17800)); Value land_14902 = get(t26987, NM(62), SITE(17801)); Value white2_14903 = get(t26987, NM(300), SITE(17802)); Value f3_14904 = get(t26987, NM(154), SITE(17803)); Value dz_14905 = get(t26987, NM(249), SITE(17804)); Value s2_14906 = get(t26987, NM(81), SITE(17805)); Value box10_14907 = get(t26987, NM(204), SITE(17806)); Value right_14908 = get(t26987, NM(264), SITE(17807)); Value RG_14909 = get(t26987, NM(344), SITE(17808)); Value frost_14910 = get(t26987, NM(245), SITE(17809)); Value dry6_14911 = get(t26987, NM(319), SITE(17810)); Value smear_14912 = get(t26987, NM(343), SITE(17811)); Value tone3_14913 = get(t26987, NM(248), SITE(17812)); Value airy2_14914 = get(t26987, NM(256), SITE(17813)); Value BLACK22_14915 = get(t26987, NM(993), SITE(17814)); Value seaNow_14916 = get(t26987, NM(1100), SITE(17815)); Value rill_14917 = get(o_14894, NM(1101), SITE(17816)); Value G14_14918 = element(G.CELL6_1135, n3_14891); Value sd_14919 = get(world_14901, NM(72), SITE(17817));
if ((!truthy(G14_14918) || !truthy(z2_14893))) {
return undefined;
}
double m3_14920 = (num(f3_14904) / num(add(z_14892, dz_14905))); double blur3_14921 = (num(smear_14912) * m3_14920); double crisp_14922 = (1.0 - num(({ const Value t26988[] = {Value(((blur3_14921 - 2.0) / 12.0))}; call(G.clamp_25, undefined, t26988, uint32_t(1)); })));
if (((crisp_14922 < 0.04) || less(white2_14903, Value(0.55), 1))) {
return undefined;
}
double clear_14923 = ({ double t26991 = ((1.0 - num(({ const Value t26989[] = {white2_14903, Value(0.15), Value(0.55)}; call(G.ease1_1137, undefined, t26989, uint32_t(3)); }))) * crisp_14922); (t26991 * (1.0 - num(({ const Value t26990[] = {z_14892}; call(airy2_14914, undefined, t26990, uint32_t(1)); })))); }); double a2_14924 = (std::floor(((num(s2_14906) - (({ Value t26992 = get(o_14894, NM(1102), SITE(17818)); (num(t26992) - num(get(box10_14907, NM(0), SITE(17819)))); }) / m3_14920)) / num(G14_14918))) - 2.0); double b_14925 = (std::ceil((num(add(s2_14906, Value(((num(right_14908) - num(get(o_14894, NM(1102), SITE(17820)))) / m3_14920)))) / num(G14_14918))) + 1.0); Value at11_14926 = ({ const Value t26994 = ({ const Value t26997 = land_14902; Value t26996 = get(t26997, NM(1103), SITE(17821)); if (!truthy(t26996)) { t26996 = Value(array()); set(t26997, NM(1103), t26996, SITE(17822)); } t26996; }); const Value t26995 = Value(n3_14891); Value t26993 = element(t26994, t26995); if (!truthy(t26993)) { t26993 = made(SHAPE(299), {({ const Value t26999 = ({ const Value t26998[] = {Value(512.0)}; construct(global(NM(1104), SITE(17823)), t26998, uint32_t(1)); }); ({ const Value t27000[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t26999, NM(134), SITE(17824), t27000, uint32_t(1)); }); }), Value(array())}); put(t26994, t26995, t26993); } t26993; });

Value l_14928 = Value(array());
{ double i_14956 = a2_14924;
for (; (i_14956 <= b_14925); (i_14956 = (i_14956 + 1.0))) {
{
double q2_14957 = double(i32(i_14956) & i32(511.0));
if (({ Value t27002 = element(get(at11_14926, NM(78), SITE(17825)), q2_14957); !equal(t27002, Value(i_14956)); })) {
{
(void)({ Value t27004 = get(at11_14926, NM(78), SITE(17826)); ({ const double t27003 = i_14956; put(t27004, Value(q2_14957), Value(t27003)); t27003; }); });
(void)({ Value t27006 = get(at11_14926, NM(141), SITE(17827)); ({ const Value t27005 = f1651(i_14956, sd_14919, n3_14891, G14_14918, world_14901, RG_14909, z_14892, z2_14893, land_14902, seaNow_14916, rill_14917); put(t27006, Value(q2_14957), t27005); t27005; }); });
}
}
Value p_14958 = element(get(at11_14926, NM(141), SITE(17828)), q2_14957);
if (!truthy(p_14958)) {
continue;
}
Value y_14959 = ({ const Value t27007[] = {({ const Value t27008[] = {element(get(p_14958, NM(176), SITE(17829)), 0.0), z_14892}; call(PY_14900, undefined, t27008, uint32_t(2)); }), ({ const Value t27009[] = {element(get(p_14958, NM(176), SITE(17830)), 1.0), z2_14893}; call(PY_14900, undefined, t27009, uint32_t(2)); }), get(p_14958, NM(818), SITE(17831))}; call(G.mix_26, undefined, t27007, uint32_t(3)); }); Value x_14960 = ({ const Value t27010[] = {get(p_14958, NM(76), SITE(17832)), get(p_14958, NM(1105), SITE(17833))}; call(PX_14899, undefined, t27010, uint32_t(2)); });
if ((less(y_14959, add(get(K_14890, NM(258), SITE(17834)), Value(4.0)), 1) || ({ Value t27013 = ({ const Value t27011[] = {element(get(p_14958, NM(176), SITE(17835)), 1.0), z2_14893}; call(PY_14900, undefined, t27011, uint32_t(2)); }); less(t27013, add(({ const Value t27012[] = {element(get(p_14958, NM(176), SITE(17836)), 0.0), z_14892}; call(PY_14900, undefined, t27012, uint32_t(2)); }), Value(1.0)), 0); }))) {
continue;
}
(void)({ const Value t27014 = l_14928; ({ const Value t27015[] = {listed({p_14958, x_14960, y_14959, Value((num(f3_14904) / num(add(get(p_14958, NM(1105), SITE(17837)), dz_14905))))})}; invoke(t27014, NM(5), SITE(17838), t27015, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_14928, SITE(17839)))) {
return undefined;
}
Value ground4_14929 = get(o_14894, NM(336), SITE(17840)); double day17_14930 = (0.35 + (0.65 * num(get(L2_14898, NM(223), SITE(17841))))); Value dark4_14931 = ({ const Value t27016[] = {ground4_14929, BLACK22_14915, Value(0.5)}; call(mixc12_14897, undefined, t27016, uint32_t(3)); }); Value pale2_14932 = ({ const Value t27017[] = {ground4_14929, ({ const Value t27018 = L2_14898; ({ const Value t27019[] = {get(o_14894, NM(162), SITE(17842))}; invoke(t27018, NM(180), SITE(17843), t27019, uint32_t(1)); }); }), Value(0.5)}; call(mixc12_14897, undefined, t27017, uint32_t(3)); });
for (Walk t27020(listed({Value(0.0), Value(1.0)})); t27020.next();) { Value side7_14965 = t27020.now();
(void)({ Value t27021 = (truthy(side7_14965) ? pale2_14932 : dark4_14931); double t27022 = (((truthy(side7_14965) ? 0.2 : 0.17) * clear_14923) * day17_14930); f1653(t27021, t27022, Value(function(w1654, "", 4, {side7_14965, PY_14900, z_14892, z2_14893, box10_14907, right_14908, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
}
Value soil_14934 = ({ const Value t27023[] = {get(o_14894, NM(1106), SITE(17844)), ground4_14929, Value(0.3)}; call(mixc12_14897, undefined, t27023, uint32_t(3)); });
(void)({ Value t27025 = ({ const Value t27024[] = {soil_14934, BLACK22_14915, Value(0.4)}; call(mixc12_14897, undefined, t27024, uint32_t(3)); }); f1653(t27025, ((0.5 * clear_14923) * day17_14930), Value(function(w1657, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)f1653(soil_14934, (0.75 * clear_14923), Value(function(w1658, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892);

(void)({ Value t27027 = ({ const Value t27026[] = {get(o_14894, NM(308), SITE(17845)), BLACK22_14915, Value(0.28)}; call(mixc12_14897, undefined, t27026, uint32_t(3)); }); f1653(t27027, (0.85 * clear_14923), Value(function(w1660, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)({ Value t27031 = ({ const Value t27028[] = {get(o_14894, NM(308), SITE(17846)), ({ const Value t27029 = L2_14898; ({ const Value t27030[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t27029, NM(180), SITE(17847), t27030, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_14897, undefined, t27028, uint32_t(3)); }); f1653(t27031, ((0.7 * clear_14923) * day17_14930), Value(function(w1661, "", 4, {c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });

if (less(z_14892, Value(300.0), 0)) {
{
(void)({ Value t27033 = ({ const Value t27032[] = {get(o_14894, NM(841), SITE(17848)), BLACK22_14915, Value(0.34)}; call(mixc12_14897, undefined, t27032, uint32_t(3)); }); f1653(t27033, (0.7 * clear_14923), Value(function(w1663, "", 4, {o_14894, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
(void)({ Value t27037 = ({ const Value t27034[] = {get(o_14894, NM(841), SITE(17849)), ({ const Value t27035 = L2_14898; ({ const Value t27036[] = {get(o_14894, NM(162), SITE(17850))}; invoke(t27035, NM(180), SITE(17851), t27036, uint32_t(1)); }); }), Value(0.25)}; call(mixc12_14897, undefined, t27034, uint32_t(3)); }); f1653(t27037, ((0.75 * clear_14923) * day17_14930), Value(function(w1664, "", 4, {o_14894, c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
}
}
if (truthy(({ const Value t27039 = ({ const bool t27038 = less(z_14892, Value(160.0), 0); !t27038 ? Value(t27038) : get(o_14894, NM(1107), SITE(17852)); }); !truthy(t27039) ? t27039 : Value(less(get(L2_14898, NM(223), SITE(17853)), Value(0.1), 1)); }))) {
{ Box* q2_15033 = box(Value(0.0));
for (bool t27040 = false;; t27040 = true) { if (t27040) { q2_15033 = box(q2_15033->v); (q2_15033->v = Value((num(q2_15033->v) + 1.0)));
 } if (!({ Value t27041 = q2_15033->v; less(t27041, lengthOf(get(o_14894, NM(1107), SITE(17854)), SITE(17855)), 0); })) break;
(void)({ Value t27045 = ({ const Value t27042 = L2_14898; ({ const Value t27043[] = {({ Value t27044 = get(o_14894, NM(1107), SITE(17856)); element(t27044, q2_15033->v); })}; invoke(t27042, NM(229), SITE(17857), t27043, uint32_t(1)); }); }); double t27046 = ((0.85 * clear_14923) * num(get(L2_14898, NM(223), SITE(17858)))); f1653(t27045, t27046, Value(function(w1665, "", 4, {o_14894, Value(reinterpret_cast<uint64_t>(q2_15033), 0), c2_14895}, 2)), c2_14895, l_14928, css11_14896, tone3_14913, z_14892); });
} }
}
return undefined;
}
// function 43746
Value w1687(const Call& c) { (void)c;   const Value z_15157 = c.fn->held_()[0]; const Value e_15156 = c.fn->held_()[1];  Value X_15159 = c[0]; 
return add(add(({ const Value t27398[] = {X_15159}; call(z_15157, undefined, t27398, uint32_t(1)); }), e_15156), Value(0.3));
}
// mid6 43915
double f1724(Value q2_15365) { Globals& G = *now_; 
return ({ double t27745 = ({ double t27744 = G.OURS_33; (t27744 + ({ double t27743 = G.LANE_32; (t27743 * (num(get(q2_15365, NM(86), SITE(18359))) - 0.5)); })); }); (t27745 + (num(get(q2_15365, NM(1128), SITE(18360))) / 2.0)); });
}
Value w1724(const Call& c) { (void)c;  return Value(f1724(c[0])); }
// function 44493
Value w1773(const Call& c) { Globals& G = *now_; (void)c;   const Value body3_15751 = c.fn->held_()[0]; const Value cx_15756 = c.fn->held_()[1]; const double ar_15767 = num(c.fn->held_()[2]); const double al_15766 = num(c.fn->held_()[3]); const Value ice_15764 = c.fn->held_()[4]; const Value s1_15762 = c.fn->held_()[5]; const Value s2_15763 = c.fn->held_()[6]; const Value k_15758 = c.fn->held_()[7]; const Value gone2_15765 = c.fn->held_()[8]; const Value ph_15754 = c.fn->held_()[9]; const Value wa_15757 = c.fn->held_()[10]; const Value top0_15768 = c.fn->held_()[11]; const double dome3_15769 = num(c.fn->held_()[12]); const Value thin2_15771 = c.fn->held_()[13]; const Value droop_15770 = c.fn->held_()[14]; const Value foot7_15759 = c.fn->held_()[15]; const double rain2_15772 = num(c.fn->held_()[16]); const double rx_15773 = num(c.fn->held_()[17]); const double rw_15774 = num(c.fn->held_()[18]);  Value X_15775 = c[0]; Value Y_15776 = c[1]; Value o_15777 = c[2]; 
(void)({ const Value t28283[] = {X_15775, Y_15776, o_15777}; call(body3_15751, undefined, t28283, uint32_t(3)); });
Value a2_15778 = G.A_1198; Value h4_15779 = G.H2_1199; Value q2_15780 = G.O_1200; Value v__15781 = G.F__1201;
double d_15782 = (num(X_15775) - num(cx_15756)); double D9_15783 = std::sqrt(((d_15782 * d_15782) + 0.0025)); double lee_15784 = (0.5 - (0.5 * std::tanh((d_15782 / 0.07)))); Value reach5_15785 = ({ const Value t28284[] = {Value(ar_15767), Value(al_15766), Value(lee_15784)}; call(G.mix_26, undefined, t28284, uint32_t(3)); }); double side7_15786 = (D9_15783 / num(reach5_15785)); double soft9_15787 = (num(({ const Value t28285[] = {Y_15776, Value(0.46), Value(0.8)}; call(G.ease_28, undefined, t28285, uint32_t(3)); })) * num(ice_15764));
if (((soft9_15787 > 0.0) && less(a2_15778, Value(0.0), 1))) {
{
Value v_15788 = ({ const Value t28286[] = {({ Value t28288 = add(Value((num(X_15775) * 1.5)), s1_15762); add(t28288, Value((0.1 * num(({ const Value t28287[] = {Value((num(X_15775) * 3.0)), Value((num(Y_15776) * 2.0))}; call(G.fb_1196, undefined, t28287, uint32_t(2)); }))))); }), add(Value((num(Y_15776) * 0.42)), s2_15763)}; call(G.fb_1196, undefined, t28286, uint32_t(2)); });
(void)(h4_15779 = ({ const Value t28289[] = {h4_15779, Value(({ double t28290 = ((0.5 * num(h4_15779)) + 0.1); (t28290 + (0.05 * num(v_15788))); })), Value((0.8 * soft9_15787))}; call(G.mix_26, undefined, t28289, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28291[] = {q2_15780, Value((0.1 + (0.22 * num(({ const Value t28292[] = {Value((0.4 - num(v_15788)))}; call(G.clamp_25, undefined, t28292, uint32_t(1)); }))))), Value((0.55 * soft9_15787))}; call(G.mix_26, undefined, t28291, uint32_t(3)); }));
(void)(a2_15778 = Value(({ Value t28294 = a2_15778; (num(t28294) * (1.0 - ((0.25 * soft9_15787) * num(({ const Value t28293[] = {Value((0.16 - num(v_15788))), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28293, uint32_t(3)); }))))); })));
(void)(v__15781 = Value((num(v__15781) * (1.0 - (0.72 * soft9_15787)))));
(void)(a2_15778 = Value(({ Value t28296 = a2_15778; (num(t28296) * (1.0 - (num(ice_15764) * num(({ const Value t28295[] = {Y_15776, Value((num(k_15758) - 0.13)), add(k_15758, Value(0.01))}; call(G.ease_28, undefined, t28295, uint32_t(3)); }))))); })));
}
}
if (less(gone2_15765, Value(0.0), 1)) {
(void)(a2_15778 = Value(({ Value t28300 = a2_15778; (num(t28300) * (1.0 - (num(gone2_15765) * num(({ const Value t28297[] = {Value(({ double t28299 = (1.12 - num(Y_15776)); (t28299 + (0.5 * num(({ const Value t28298[] = {add(Value((num(X_15775) * 0.8)), s1_15762), add(Value((num(Y_15776) * 0.8)), s2_15763)}; call(G.fb_1196, undefined, t28298, uint32_t(2)); })))); })), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t28297, uint32_t(3)); }))))); })));
}
if (((less(ice_15764, Value(0.0), 1) && less(Y_15776, Value(0.5), 1)) && (side7_15786 < 1.4))) {
{
Value m3_15789 = ({ const Value t28301[] = {add(Value((num(X_15775) * 0.22)), s1_15762), Value(({ double t28302 = (num(Y_15776) * 0.5); (t28302 + (num(ph_15754) * 0.01)); }))}; call(G.fb_1196, undefined, t28301, uint32_t(2)); }); Value m22_15790 = ({ const Value t28303[] = {add(Value((num(X_15775) * 0.8)), s2_15763), add(Value((num(Y_15776) * 1.1)), s1_15762)}; call(G.fb_1196, undefined, t28303, uint32_t(2)); }); double up6_15791 = std::exp((-Jpow((d_15782 / (num(wa_15757) * 0.6)), 2.0))); double top2_15792 = ({ double t28308 = ({ double t28306 = ({ double t28305 = (num(top0_15768) - ((num(({ const Value t28304[] = {Value(0.05), Value(0.022), Value(lee_15784)}; call(G.mix_26, undefined, t28304, uint32_t(3)); })) * side7_15786) * side7_15786)); (t28305 - (0.016 * num(m3_15789))); }); (t28306 + (0.012 * num(m22_15790))); }); (t28308 + ((dome3_15769 * up6_15791) * (0.7 + (0.9 * num(({ const Value t28307[] = {add(Value((num(X_15775) * 1.2)), s1_15762), Value((num(Y_15776) * 1.2))}; call(G.wo_1197, undefined, t28307, uint32_t(2)); })))))); }); double bell5_15793 = std::exp(({ double t28310 = (-Jmax(0.0, (D9_15783 - (num(wa_15757) * 0.62)))); (t28310 / num(({ const Value t28309[] = {Value(0.05), Value(0.1), Value(lee_15784)}; call(G.mix_26, undefined, t28309, uint32_t(3)); }))); })); double thick_15794 = ({ Value t28311 = add(add(thin2_15771, Value((0.055 * (1.0 - Jmin(1.0, side7_15786))))), Value((0.16 * bell5_15793))); (num(t28311) * (1.0 - (0.35 * num(gone2_15765)))); }); double low9_15795 = ({ double t28313 = ({ double t28312 = ((top2_15792 - thick_15794) - ((num(droop_15770) * side7_15786) * lee_15784)); (t28312 + (0.034 * num(m22_15790))); }); (t28313 + (0.02 * num(m3_15789))); }); Value t_15796 = ({ const Value t28314[] = {Value(((num(Y_15776) - low9_15795) / Jmax(0.01, thick_15794)))}; call(G.clamp_25, undefined, t28314, uint32_t(1)); });
Value fan3_15797 = ({ const Value t28315[] = {add(Value((d_15782 * 0.2)), s1_15762), add(Value((({ double t28316 = (num(t_15796) * 0.22); (t28316 + (0.1 * num(m3_15789))); }) * (1.0 + (0.4 * side7_15786)))), s2_15763)}; call(G.fb_1196, undefined, t28315, uint32_t(2)); }); Value fine_15798 = ({ const Value t28317[] = {add(Value((d_15782 * 0.42)), s2_15763), add(Value(({ double t28318 = (num(t_15796) * 0.62); (t28318 + (0.08 * num(m22_15790))); })), s1_15762)}; call(G.fb_1196, undefined, t28317, uint32_t(2)); }); double rag_15799 = ({ double t28320 = ({ double t28319 = (side7_15786 + (0.34 * num(m3_15789))); (t28319 + (0.3 * num(fan3_15797))); }); (t28320 + (0.12 * num(m22_15790))); }); double e_15800 = (({ double t28330 = ({ double t28325 = ({ Value t28323 = ({ const Value t28321[] = {Y_15776, Value(((low9_15795 - 0.03) - (0.045 * side7_15786))), Value((low9_15795 + 0.06))}; call(G.ease_28, undefined, t28321, uint32_t(3)); }); (num(t28323) * (1.0 - num(({ const Value t28322[] = {Y_15776, Value((top2_15792 - 0.022)), Value((top2_15792 + 0.014))}; call(G.ease_28, undefined, t28322, uint32_t(3)); })))); }); (t28325 * (1.0 - num(({ const Value t28324[] = {Value(rag_15799), Value(0.42), Value(1.12)}; call(G.ease_28, undefined, t28324, uint32_t(3)); })))); }); (t28330 * num(({ const Value t28326[] = {Value((1.02 + ({ double t28329 = ({ double t28327 = (0.7 * num(fan3_15797)); (t28327 + (0.55 * num(fine_15798))); }); (t28329 * num(({ const Value t28328[] = {Value(side7_15786), Value(0.05), Value(0.8)}; call(G.ease_28, undefined, t28328, uint32_t(3)); }))); })))}; call(G.clamp_25, undefined, t28326, uint32_t(1)); }))); }) * num(ice_15764));
if ((e_15800 > 0.004)) {
{
double e__15801 = ({ Value t28332 = ({ const Value t28331[] = {Value(e_15800), Value(0.0), Value(0.9)}; call(G.ease_28, undefined, t28331, uint32_t(3)); }); (num(t28332) * (1.0 - ((0.55 * up6_15791) * num(a2_15778)))); }); double w_15802 = (e__15801 / ((e__15801 + (num(a2_15778) * (1.0 - e__15801))) + 0.001)); Value a0_15803 = a2_15778;
(void)(v__15781 = ({ const Value t28333[] = {v__15781, Value(0.3), ({ const Value t28334[] = {Value(e_15800), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t28334, uint32_t(3)); })}; call(G.mix_26, undefined, t28333, uint32_t(3)); }));
(void)(h4_15779 = ({ const Value t28335[] = {h4_15779, Value(({ double t28337 = ({ double t28336 = (0.26 + (0.07 * num(t_15796))); (t28336 + (0.018 * num(fan3_15797))); }); (t28337 + (0.005 * num(fine_15798))); })), Value(w_15802)}; call(G.mix_26, undefined, t28335, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28338[] = {q2_15780, Value(({ double t28344 = ({ double t28342 = (({ double t28340 = (0.5 * (1.0 - (0.9 * num(a0_15803)))); (t28340 * (1.0 - num(({ const Value t28339[] = {t_15796, Value(0.02), Value(0.75)}; call(G.ease_28, undefined, t28339, uint32_t(3)); })))); }) * (1.0 - (0.5 * Jmin(1.0, side7_15786)))); (t28342 + (0.26 * num(({ const Value t28341[] = {Value((0.35 - num(fan3_15797)))}; call(G.clamp_25, undefined, t28341, uint32_t(1)); })))); }); (t28344 + (0.2 * num(({ const Value t28343[] = {Value((0.3 - num(fine_15798)))}; call(G.clamp_25, undefined, t28343, uint32_t(1)); })))); })), Value(w_15802)}; call(G.mix_26, undefined, t28338, uint32_t(3)); }));
(void)(a2_15778 = Value((1.0 - ({ double t28347 = (1.0 - num(a2_15778)); (t28347 * (1.0 - ({ Value t28346 = ({ const Value t28345[] = {Value(e_15800)}; call(G.clamp_25, undefined, t28345, uint32_t(1)); }); (num(t28346) * ((0.96 - (0.34 * Jmin(1.0, side7_15786))) - (0.28 * num(gone2_15765)))); }))); }))));
}
}
}
}
if ((less(Y_15776, add(foot7_15759, Value(0.05)), 0) && (rain2_15772 > 0.0))) {
{
double u_15804 = (({ double t28348 = (num(X_15775) - rx_15773); (t28348 + ((num(Y_15776) - num(foot7_15759)) * 0.5)); }) / rw_15774); Value st4_15805 = ({ const Value t28349[] = {add(Value(({ double t28350 = (num(X_15775) * 1.1); (t28350 + (num(Y_15776) * 0.55)); })), s1_15762), Value((num(Y_15776) * 0.05))}; call(G.fb_1196, undefined, t28349, uint32_t(2)); }); double v_15806 = ({ double t28355 = ({ double t28353 = (((std::exp((((-u_15804) * u_15804) * 1.3)) * num(({ const Value t28351[] = {Value((0.7 + (0.7 * num(st4_15805))))}; call(G.clamp_25, undefined, t28351, uint32_t(1)); }))) * rain2_15772) * 0.78); (t28353 * num(({ const Value t28352[] = {Y_15776, Value((-0.05)), Value(0.05)}; call(G.ease_28, undefined, t28352, uint32_t(3)); }))); }); (t28355 * (1.0 - num(({ const Value t28354[] = {Y_15776, Value((num(foot7_15759) - 0.02)), add(foot7_15759, Value(0.05))}; call(G.ease_28, undefined, t28354, uint32_t(3)); })))); });
if ((v_15806 > 0.003)) {
{
(void)(v__15781 = Value(({ Value t28357 = v__15781; (num(t28357) * (1.0 - ({ double t28356 = (v_15806 * (1.0 - num(a2_15778))); (t28356 / (1.0 - ((1.0 - num(a2_15778)) * (1.0 - v_15806)))); }))); })));
(void)(h4_15779 = ({ const Value t28358[] = {h4_15779, Value(0.2), Value((v_15806 * (1.0 - num(a2_15778))))}; call(G.mix_26, undefined, t28358, uint32_t(3)); }));
(void)(q2_15780 = ({ const Value t28359[] = {q2_15780, Value(0.62), Value((v_15806 * (1.0 - num(a2_15778))))}; call(G.mix_26, undefined, t28359, uint32_t(3)); }));
(void)(a2_15778 = Value((1.0 - ((1.0 - num(a2_15778)) * (1.0 - v_15806)))));
}
}
}
}
(void)(G.A_1198 = Value(({ Value t28362 = a2_15778; (num(t28362) * num(({ const Value t28360[] = {Value(0.62), Value(1.0), ({ const Value t28361[] = {Y_15776, Value(0.06), Value(0.34)}; call(G.ease_28, undefined, t28361, uint32_t(3)); })}; call(G.mix_26, undefined, t28360, uint32_t(3)); }))); })));
(void)(G.H2_1199 = h4_15779);
(void)(G.O_1200 = ({ const Value t28363[] = {q2_15780}; call(G.clamp_25, undefined, t28363, uint32_t(1)); }));
(void)(G.F__1201 = v__15781);
return undefined;
}
// h4 45906
Value f1806(double q3_16432, Value H5_16399, Box* i_16421, Value z_16398) { Globals& G = *now_; 
return ({ const Value t29472[] = {get(H5_16399, NM(72), SITE(19263)), Value((3400.0 + q3_16432)), i_16421->v, z_16398}; call(G.hash_29, undefined, t29472, uint32_t(4)); });
}
// function 48775
Value w1849(const Call& c) { (void)c;   const Value M22_16679 = c.fn->held_()[0]; const double grey_16673 = num(c.fn->held_()[1]); const Value land_16680 = c.fn->held_()[2]; const Value dusty2_16675 = c.fn->held_()[3]; const double share__16674 = num(c.fn->held_()[4]);  Value o_16808 = c[0]; 
return f1846(o_16808, M22_16679, grey_16673, land_16680, dusty2_16675, share__16674);
}
// dazzle 49221
Value f1866(Value K_17058, double d_17059) { 
if ((std::fabs(d_17059) < 0.012)) {
return undefined;
}
const Value t30581 = K_17058; needObject(t30581); Value c2_17060 = get(t30581, NM(99), SITE(19753)); Value css11_17061 = get(t30581, NM(188), SITE(19754)); Value box10_17062 = get(t30581, NM(204), SITE(19755)); Value L2_17063 = get(t30581, NM(190), SITE(19756)); Value mixc12_17064 = get(t30581, NM(189), SITE(19757)); Value WHITE30_17065 = get(t30581, NM(992), SITE(19758));
(void)({ const Value t30585 = ((d_17059 > 0.0) ? ({ const Value t30582[] = {({ const Value t30583[] = {get(L2_17063, NM(238), SITE(19759)), WHITE30_17065, Value(0.55)}; call(mixc12_17064, undefined, t30583, uint32_t(3)); }), Value(Jmin(0.42, (d_17059 * 0.55)))}; call(css11_17061, undefined, t30582, uint32_t(2)); }) : ({ const Value t30584[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17059) * 0.62)))}; call(css11_17061, undefined, t30584, uint32_t(2)); })); set(c2_17060, NM(49), t30585, SITE(19760)); t30585; });
(void)({ const Value t30586 = c2_17060; ({ const Value t30587[] = {get(box10_17062, NM(0), SITE(19761)), get(box10_17062, NM(33), SITE(19762)), get(box10_17062, NM(32), SITE(19763)), get(box10_17062, NM(155), SITE(19764))}; invoke(t30586, NM(235), SITE(19765), t30587, uint32_t(4)); }); });
return undefined;
}
// show3 50682
Value f1889(Value q2_17516, Box* f3_17114, Box* dz_17106, Box* PX_17125, Box* PY_17126, Value world_17095, Box* land_17111, Box* airy2_17184, Box* tone3_17186, Box* L2_17146, Value MATS_17173, Value line__17183, Box* win3_17166, Box* c2_17093, Box* time_17108, Box* bot_17123, Box* big3_17190, Box* here3_17117, Box* turn4_17110, Value box10_17094, Box* right_17124, Box* hour_17162, Box* k_17113, Box* rests_17097, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* ground4_17179, Box* gone__17109, Box* keep4_17197, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* v_17103, Box* vel_17102, Box* X02_17221, Box* X12_17222, Box* line8_17182, Box* pale2_17181, Box* white2_17140, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193, Box* SOFT7_17149, Box* LEAFS2_17171, Box* WX_17147, Box* note2_17191, Box* snowy7_17175, Box* mo_17100, Box* need3_17154, Box* facing_17133, Box* w_17098) { 
if (truthy(get(q2_17516, NM(271), SITE(21036)))) { (void)({ const Value t32380 = q2_17516; invoke(t32380, NM(271), SITE(21037), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_17516, NM(140), SITE(21038)))) { (void)f1962(q2_17516, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
 } else { (void)f1983(q2_17516, rests_17097, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, line8_17182, airy2_17184, tone3_17186, L2_17146, c2_17093, SOFT7_17149, herd_17291, time_17108, here3_17117, dust2_17292, veh_17331, turn4_17110, white2_17140, blinkOn_17293, folk3_17287, looks_17286, RG_17107, v_17103, s2_17116, frost_17176, LEAFS2_17171, stroll2_17288, st4_17096, keep4_17197, big3_17190, sunX_17131, view10_17127, along3_17294, inTunnel_17203, box10_17094, right_17124, vel_17102, k_17113, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, pale2_17181, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, lives_17283, animal_17289, headlamp_17333, near11_17229, clearOf_17236, kit__17193, WX_17147, note2_17191, gone__17109, snowy7_17175, carX_17120, mo_17100, need3_17154, facing_17133, w_17098);
 }
 }
return undefined;
}
// headland 50864
Value f1909(double n3_17660, Value z_17661, double dx_17662, double i0_17663, double N8_17664, Value x02_17665, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, Box* c2_17093, Box* SP_17188, Box* airy2_17184, Box* time_17108, Box* L2_17146, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* rock2_17180, Value J4_17247, Box* ground4_17179, Value st4_17096, Box* here3_17117) { 
double m3_17666 = (num(f3_17114->v) / num(add(z_17661, dz_17106->v))); Value r_17667 = f2114(z_17661, rock2_17180->v, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117);
double a2_17668 = (-1.0);
{ double i_17688 = 0.0;
for (; (i_17688 <= N8_17664); (i_17688 = (i_17688 + 1.0))) {
{
bool on13_17689 = (((i_17688 < N8_17664) && (({ Value t32673 = element(B8_17246->v, i_17688); (num(t32673) - num(element(Y_17245->v, i_17688))); }) > 3.0)) && !truthy(element(J4_17247, i_17688)));
if ((on13_17689 && (a2_17668 < 0.0))) {
(void)(a2_17668 = i_17688);
}
if ((!on13_17689 && (a2_17668 >= 0.0))) {
{
(void)({ double t32674 = a2_17668; f1910(t32674, (i_17688 - 1.0), m3_17666, B8_17246, Y_17245, RIM3_17249, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663, c2_17093, x02_17665, SP_17188, r_17667, z_17661, airy2_17184, time_17108, L2_17146, st4_17096, here3_17117); });
(void)(a2_17668 = (-1.0));
}
}
}
} }
return undefined;
}
// homes 50955
Value f1918(double n3_17724, Value z_17725, double dx_17726, double i0_17727, double N8_17728, Value x02_17729, Box* f3_17114, Box* dz_17106, Value world_17095, Box* B8_17246, Box* Y_17245, Box* PY_17126, Box* land_17111, Box* win3_17166, Box* airy2_17184, Box* SP_17188, Box* keep4_17197, Box* c2_17093, Box* tone3_17186, Box* L2_17146, Box* white2_17140, Box* line8_17182, Box* yh_17122, Box* H0_17119, Value st4_17096, Box* here3_17117, Value STILL_17195, Value still__17196, Value box10_17094, Box* ground4_17179, Box* big3_17190, Box* turn4_17110, Box* sunX_17131, Box* view10_17127, Box* along3_17294, Box* inTunnel_17203, Box* right_17124, Box* s2_17116, Box* v_17103, Box* vel_17102, Box* k_17113, Box* PX_17125, Box* bot_17123, Box* X02_17221, Box* X12_17222, Box* pale2_17181, Box* time_17108, Box* sky2_17128, Box* lamps3_17159, Box* lampK_17156, Box* glare_17161, Box* thick_17163, Box* hour_17162, Box* dew_17189, Box* doy_17135, Box* sunEl_17129, Box* bare6_17137, Box* autumn2_17136, Box* snow2_17138, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* RG_17107, Box* now3_17168, Box* own8_17101, Box* len_17112, Box* water5_17202, Box* seaNow_17211, Box* FARS2_17216, Box* motor_17217, Box* across2_17255, Box* frost_17176, Box* dry6_17177, Box* rock2_17180, Box* smear_17187, Box* ride4_17329, Box* veh_17331, Box* folk3_17287, Box* lives_17283, Box* herd_17291, Box* animal_17289, Box* stroll2_17288, Box* looks_17286, Box* dust2_17292, Box* blinkOn_17293, Box* headlamp_17333, Box* near11_17229, Box* clearOf_17236, Box* kit__17193) { Globals& G = *now_; 
double every_17730 = 6.0; double m3_17731 = (num(f3_17114->v) / num(add(z_17725, dz_17106->v))); bool solid3_17732 = less(z_17725, Value(1000.0), 0); double wide3_17733 = (solid3_17732 ? std::ceil((42.0 / (every_17730 * dx_17726))) : 0.0);
{ Box* i_17734 = box(Value((std::floor((i0_17727 / every_17730)) - wide3_17733)));
for (bool t32849 = false;; t32849 = true) { if (t32849) { i_17734 = box(i_17734->v); (i_17734->v = Value((num(i_17734->v) + 1.0)));
 } if (!((num(i_17734->v) * every_17730) < (i0_17727 + N8_17728))) break;
{
double X_17735 = ((num(i_17734->v) * every_17730) * dx_17726); Value r_17736 = ({ const Value t32850[] = {get(world_17095, NM(72), SITE(21273)), Value((760.0 + n3_17724)), i_17734->v}; call(G.hash_29, undefined, t32850, uint32_t(3)); });
if (less(r_17736, Value(0.85), 1)) {
continue;
}
double p_17737 = ({ Value t32853 = ({ const Value t32851 = world_17095; ({ const Value t32852[] = {Value(X_17735), Value(function(w1919, "", 1, {}, 2))}; invoke(t32851, NM(266), SITE(21274), t32852, uint32_t(2)); }); }); (num(t32853) * (less(z_17725, Value(3000.0), 1) ? 1.7 : (solid3_17732 ? 0.8 : 1.0))); });
if (less(r_17736, Value(p_17737), 1)) {
continue;
}
double j_17738 = ((num(i_17734->v) * every_17730) - i0_17727);
if ((((j_17738 >= N8_17728) || ((j_17738 < 0.0) && !solid3_17732)) || ((j_17738 >= 0.0) && (({ Value t32854 = element(B8_17246->v, j_17738); (num(t32854) - num(element(Y_17245->v, j_17738))); }) < 1.0)))) {
continue;
}
Value yj_17739 = ((j_17738 < 0.0) ? Value(f2095(({ Value t32857 = get(element(get(land_17111->v, NM(573), SITE(21275)), n3_17724), NM(155), SITE(21276)); element(t32857, ({ const Value t32855 = land_17111->v; ({ const Value t32856[] = {Value(n3_17724), f3_17114->v, Value((num(i_17734->v) * every_17730))}; invoke(t32855, NM(1345), SITE(21277), t32856, uint32_t(3)); }); })); }), z_17725, yh_17122, H0_17119, f3_17114, dz_17106)) : element(Y_17245->v, j_17738));
if (truthy(({ const Value t32858 = get(land_17111->v, NM(302), SITE(21278)); ({ const Value t32859[] = {Value(X_17735), z_17725}; invoke(t32858, NM(463), SITE(21279), t32859, uint32_t(2)); }); }))) {
continue;
}
double on13_17740 = ({ double t32864 = ({ Value t32863 = ({ const Value t32860[] = {({ const Value t32861[] = {get(world_17095, NM(72), SITE(21280)), Value(761.0), i_17734->v, Value(n3_17724)}; call(G.hash_29, undefined, t32861, uint32_t(4)); }), ({ const Value t32862[] = {get(world_17095, NM(72), SITE(21281)), Value(759.0), i_17734->v, Value(n3_17724)}; call(G.hash_29, undefined, t32862, uint32_t(4)); })}; call(win3_17166->v, undefined, t32860, uint32_t(2)); }); (num(t32863) * (0.9 - (0.6 * f2112(z_17725, st4_17096, here3_17117)))); }); (t32864 * (0.55 + ((0.45 * num(r_17736)) / p_17737))); }); bool awake_17741 = (on13_17740 > 0.01); Value sz_17742 = ({ const Value t32865[] = {Value((1.6 * m3_17731)), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t32865, uint32_t(3)); }); Value x12_17743 = ({ Value t32866 = add(x02_17729, Value((j_17738 * num(SP_17188->v)))); add(t32866, Value((num(r_17736) * 40.0))); });
if (solid3_17732) {
{
if (less(({ const Value t32867 = land_17111->v; ({ const Value t32868[] = {Value(X_17735), z_17725}; invoke(t32867, NM(270), SITE(21282), t32868, uint32_t(2)); }); }), Value(3.0), 1)) {
continue;
}
if (truthy(get(get(world_17095, NM(62), SITE(21283)), NM(1385), SITE(21284)))) {
{
(void)({ Value t32869 = add(Value((n3_17724 * 1000000.0)), i_17734->v); Value t32870 = add(yj_17739, Value(1.5)); Value t32871 = listed({Value((-20.0)), Value(24.0), Value(52.0), Value(4.0)}); f2127(t32869, x12_17743, t32870, Value(m3_17731), t32871, Value(function(w1920, "", 1, {world_17095, x12_17743, yj_17739, Value(m3_17731), Value(reinterpret_cast<uint64_t>(i_17734), 0), Value(n3_17724), z_17725, Value(X_17735), Value(awake_17741), Value(on13_17740), r_17736, Value(p_17737)}, 2)), undefined, STILL_17195, c2_17093, still__17196, box10_17094, keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); });
continue;
}
}
double W6_17746 = ((9.0 + (5.0 * num(({ const Value t32872[] = {get(world_17095, NM(72), SITE(21285)), Value(763.0), i_17734->v}; call(G.hash_29, undefined, t32872, uint32_t(3)); })))) * m3_17731); double H5_17747 = (5.0 * m3_17731); Value y_17748 = add(yj_17739, Value(1.5));
(void)({ const Value t32873 = c2_17093->v; invoke(t32873, NM(132), SITE(21286), nullptr, uint32_t(0)); });
(void)({ const Value t32874 = c2_17093->v; ({ const Value t32875[] = {x12_17743, y_17748}; invoke(t32874, NM(139), SITE(21287), t32875, uint32_t(2)); }); });
(void)({ const Value t32876 = c2_17093->v; ({ const Value t32877[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32876, NM(138), SITE(21288), t32877, uint32_t(2)); }); });
(void)({ const Value t32878 = c2_17093->v; ({ const Value t32879[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32878, NM(138), SITE(21289), t32879, uint32_t(2)); }); });
(void)({ const Value t32880 = c2_17093->v; ({ const Value t32881[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32880, NM(138), SITE(21290), t32881, uint32_t(2)); }); });
(void)({ const Value t32882 = c2_17093->v; ({ const Value t32883[] = {add(x12_17743, Value(W6_17746)), y_17748}; invoke(t32882, NM(138), SITE(21291), t32883, uint32_t(2)); }); });
if (less(r_17736, Value((p_17737 * 0.5)), 0)) {
{
(void)({ const Value t32884 = c2_17093->v; ({ const Value t32885[] = {add(x12_17743, Value((W6_17746 * 1.12))), y_17748}; invoke(t32884, NM(138), SITE(21292), t32885, uint32_t(2)); }); });
(void)({ const Value t32886 = c2_17093->v; ({ const Value t32887[] = {add(x12_17743, Value((W6_17746 * 1.12))), Value((num(y_17748) - (H5_17747 * 0.8)))}; invoke(t32886, NM(138), SITE(21293), t32887, uint32_t(2)); }); });
(void)({ const Value t32888 = c2_17093->v; ({ const Value t32889[] = {add(x12_17743, Value((W6_17746 * 2.4))), Value((num(y_17748) - (H5_17747 * 0.8)))}; invoke(t32888, NM(138), SITE(21294), t32889, uint32_t(2)); }); });
(void)({ const Value t32890 = c2_17093->v; ({ const Value t32891[] = {add(x12_17743, Value((W6_17746 * 2.4))), y_17748}; invoke(t32890, NM(138), SITE(21295), t32891, uint32_t(2)); }); });
}
}
(void)({ const Value t32892 = c2_17093->v; invoke(t32892, NM(137), SITE(21296), nullptr, uint32_t(0)); });
Value q2_17749 = ({ const Value t32893[] = {get(world_17095, NM(72), SITE(21297)), Value(764.0), i_17734->v}; call(G.hash_29, undefined, t32893, uint32_t(3)); }); Value wall4_17750 = (less(q2_17749, Value(0.4), 0) ? listed({Value(200.0), Value(190.0), Value(166.0)}) : (less(q2_17749, Value(0.7), 0) ? listed({Value(168.0), Value(104.0), Value(82.0)}) : listed({Value(150.0), Value(140.0), Value(122.0)})));
(void)({ Value t32895 = c2_17093->v; ({ const Value t32894 = f1921(wall4_17750, tone3_17186, z_17725, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117); set(t32895, NM(49), t32894, SITE(21298)); t32894; }); });
(void)({ const Value t32896 = c2_17093->v; invoke(t32896, NM(134), SITE(21299), nullptr, uint32_t(0)); });
if (less(get(L2_17146->v, NM(223), SITE(21300)), Value(0.1), 1)) {
{
(void)({ const Value t32897 = c2_17093->v; invoke(t32897, NM(132), SITE(21301), nullptr, uint32_t(0)); });
(void)({ const Value t32898 = c2_17093->v; ({ const Value t32899[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32898, NM(139), SITE(21302), t32899, uint32_t(2)); }); });
(void)({ const Value t32900 = c2_17093->v; ({ const Value t32901[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32900, NM(138), SITE(21303), t32901, uint32_t(2)); }); });
(void)({ const Value t32902 = c2_17093->v; ({ const Value t32903[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32902, NM(138), SITE(21304), t32903, uint32_t(2)); }); });
(void)({ const Value t32904 = c2_17093->v; invoke(t32904, NM(137), SITE(21305), nullptr, uint32_t(0)); });
if (less(r_17736, Value((p_17737 * 0.5)), 0)) {
{
(void)({ const Value t32905 = c2_17093->v; ({ const Value t32906[] = {add(x12_17743, Value((W6_17746 * 1.12))), Value((num(y_17748) - (H5_17747 * 0.8))), Value((W6_17746 * 1.28)), Value((H5_17747 * 0.3))}; invoke(t32905, NM(227), SITE(21306), t32906, uint32_t(4)); }); });
}
}
(void)({ Value t32915 = c2_17093->v; ({ const Value t32914 = (less(white2_17140->v, Value(0.3), 1) ? ({ const Value t32907[] = {({ const Value t32908[] = {f2114(z_17725, ({ const Value t32909[] = {get(L2_17146->v, NM(62), SITE(21307)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value((0.2 + (0.64 * num(get(L2_17146->v, NM(223), SITE(21308))))))}; call(G.mixc_1313, undefined, t32909, uint32_t(3)); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21309)), Value((0.3 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21310))))))}; call(G.mixc_1313, undefined, t32908, uint32_t(3)); })}; call(G.css_1312, undefined, t32907, uint32_t(1)); }) : ({ const Value t32910[] = {({ const Value t32911[] = {f2114(z_17725, ({ const Value t32912 = L2_17146->v; ({ const Value t32913[] = {(less(q2_17749, Value(0.7), 0) ? G.ROOF_1391 : listed({Value(104.0), Value(104.0), Value(106.0)}))}; invoke(t32912, NM(350), SITE(21311), t32913, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117), get(L2_17146->v, NM(62), SITE(21312)), Value((0.2 + (0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(21313)))))))}; call(G.mixc_1313, undefined, t32911, uint32_t(3)); })}; call(G.css_1312, undefined, t32910, uint32_t(1)); })); set(t32915, NM(49), t32914, SITE(21314)); t32914; }); });
(void)({ const Value t32916 = c2_17093->v; invoke(t32916, NM(134), SITE(21315), nullptr, uint32_t(0)); });
(void)({ const Value t32917 = c2_17093->v; invoke(t32917, NM(132), SITE(21316), nullptr, uint32_t(0)); });
(void)({ const Value t32918 = c2_17093->v; ({ const Value t32919[] = {x12_17743, y_17748}; invoke(t32918, NM(139), SITE(21317), t32919, uint32_t(2)); }); });
(void)({ const Value t32920 = c2_17093->v; ({ const Value t32921[] = {x12_17743, Value((num(y_17748) - H5_17747))}; invoke(t32920, NM(138), SITE(21318), t32921, uint32_t(2)); }); });
(void)({ const Value t32922 = c2_17093->v; ({ const Value t32923[] = {add(x12_17743, Value((W6_17746 * 0.5))), Value(((num(y_17748) - H5_17747) - (3.4 * m3_17731)))}; invoke(t32922, NM(138), SITE(21319), t32923, uint32_t(2)); }); });
(void)({ const Value t32924 = c2_17093->v; ({ const Value t32925[] = {add(x12_17743, Value(W6_17746)), Value((num(y_17748) - H5_17747))}; invoke(t32924, NM(138), SITE(21320), t32925, uint32_t(2)); }); });
(void)({ const Value t32926 = c2_17093->v; ({ const Value t32927[] = {add(x12_17743, Value(W6_17746)), y_17748}; invoke(t32926, NM(138), SITE(21321), t32927, uint32_t(2)); }); });
}
}
(void)({ Value t32931 = c2_17093->v; ({ const Value t32930 = ({ const Value t32928[] = {({ const Value t32929[] = {line8_17182->v, get(L2_17146->v, NM(238), SITE(21322)), Value(f2112(z_17725, st4_17096, here3_17117))}; call(G.mixc_1313, undefined, t32929, uint32_t(3)); }), Value(0.5)}; call(G.css_1312, undefined, t32928, uint32_t(2)); }); set(t32931, NM(131), t32930, SITE(21323)); t32930; }); });
(void)({ const double t32932 = 0.8; set(c2_17093->v, NM(135), Value(t32932), SITE(21324)); t32932; });
(void)({ const Value t32933 = c2_17093->v; invoke(t32933, NM(136), SITE(21325), nullptr, uint32_t(0)); });
if (awake_17741) {
{
(void)({ Value t32936 = c2_17093->v; ({ const Value t32935 = ({ const Value t32934[] = {G.WARM7_1385, Value(on13_17740)}; call(G.css_1312, undefined, t32934, uint32_t(2)); }); set(t32936, NM(49), t32935, SITE(21326)); t32935; }); });
(void)({ const Value t32937 = c2_17093->v; ({ const Value t32938[] = {add(x12_17743, Value((W6_17746 * 0.22))), Value((num(y_17748) - (H5_17747 * 0.62))), sz_17742, Value((num(sz_17742) * 1.1))}; invoke(t32937, NM(235), SITE(21327), t32938, uint32_t(4)); }); });
if (less(r_17736, Value((p_17737 * 0.6)), 0)) {
(void)({ const Value t32939 = c2_17093->v; ({ const Value t32940[] = {add(x12_17743, Value((W6_17746 * 0.6))), Value((num(y_17748) - (H5_17747 * 0.62))), sz_17742, Value((num(sz_17742) * 1.1))}; invoke(t32939, NM(235), SITE(21328), t32940, uint32_t(4)); }); });
}
}
}
continue;
}
}
if (!awake_17741) {
continue;
}
(void)({ Value t32943 = c2_17093->v; ({ const Value t32942 = ({ const Value t32941[] = {G.WARM7_1385, Value(on13_17740)}; call(G.css_1312, undefined, t32941, uint32_t(2)); }); set(t32943, NM(49), t32942, SITE(21329)); t32942; }); });
Value y12_17744 = ({ Value t32947 = add(element(Y_17245->v, j_17738), Value(1.0)); add(t32947, Value(({ double t32946 = Jmin(14.0, (({ Value t32944 = element(B8_17246->v, j_17738); (num(t32944) - num(element(Y_17245->v, j_17738))); }) * 0.3)); (t32946 * num(({ const Value t32945[] = {get(world_17095, NM(72), SITE(21330)), Value(762.0), i_17734->v}; call(G.hash_29, undefined, t32945, uint32_t(3)); }))); }))); });
(void)({ const Value t32948 = c2_17093->v; ({ const Value t32949[] = {x12_17743, y12_17744, sz_17742, sz_17742}; invoke(t32948, NM(235), SITE(21331), t32949, uint32_t(4)); }); });
if (less(r_17736, Value((p_17737 * 0.35)), 0)) {
(void)({ const Value t32950 = c2_17093->v; ({ const Value t32951[] = {add(x12_17743, Value((num(sz_17742) * 2.4))), add(y12_17744, Value(0.4)), sz_17742, sz_17742}; invoke(t32950, NM(235), SITE(21332), t32951, uint32_t(4)); }); });
}
if (less(r_17736, Value((p_17737 * 0.15)), 0)) {
(void)({ const Value t32952 = c2_17093->v; ({ const Value t32953[] = {add(x12_17743, Value((num(sz_17742) * 6.0))), add(y12_17744, sz_17742), sz_17742, sz_17742}; invoke(t32952, NM(235), SITE(21333), t32953, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 51272
Value w1939(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; const Value name_17880 = c.fn->held_()[1]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17905 = c[0]; 
Value T5_17906 = element(l_17879, add(i_17905, Value(3.0))); double w2_17907 = Jmax(0.6, (num(T5_17906) * 0.024));
if (truthy(({ const bool t33446 = less(T5_17906, Value(13.0), 0); t33446 ? Value(t33446) : ({ const Value t33445 = ({ const bool t33444 = !truthy(get(element(l_17879, i_17905), NM(185), SITE(21648))); !t33444 ? Value(t33444) : element(G.STEM_1403, name_17880); }); !truthy(t33445) ? t33445 : Value(!equal(name_17880, TX(91))); }); }))) {
return undefined;
}
Value up6_17908 = (equal(name_17880, TX(91)) ? Value(0.64) : ({ const Value t33447[] = {element(l_17879, i_17905)}; call(G.topOf_1413, undefined, t33447, uint32_t(1)); })); double h5_17909 = ((w2_17907 / 2.0) / num(T5_17906));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33448 = WX_17147->v; ({ const Value t33449[] = {element(l_17879, add(i_17905, Value(1.0))), element(l_17879, add(i_17905, Value(4.0))), name_17880}; invoke(t33448, NM(411), SITE(21649), t33449, uint32_t(3)); }); }));
}
(void)({ const Value t33450[] = {c2_17093->v, ({ const Value t33451 = get(element(l_17879, i_17905), NM(185), SITE(21650)); truthy(t33451) ? t33451 : listed({listed({Value((-h5_17909)), Value(0.0)}), listed({Value((-h5_17909)), up6_17908}), listed({Value(h5_17909), up6_17908}), listed({Value(h5_17909), Value(0.0)})}); }), element(l_17879, add(i_17905, Value(1.0))), element(l_17879, add(i_17905, Value(2.0))), T5_17906}; call(G.poly_1424, undefined, t33450, uint32_t(5)); });
return undefined;
}
// function 51386
Value w1955(const Call& c) { (void)c;     Value w2_17986 = c[0]; 
return get(w2_17986, NM(183), SITE(21706));
}
// sign4 52915
Value f2052(Value i_18709, Value hot4_18710, Value world_17095, Box* f3_17114, Box* dz_17106, Box* PX_17125, Value box10_17094, Box* right_17124, Box* L2_17146, Box* c2_17093, Box* near11_17229, Box* board9_17316, Value st4_17096, Box* PY_17126, Box* line8_17182, Box* pale2_17181, Box* smear_17187, Box* RG_17107, Box* land_17111, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
bool US2_18711 = equal(get(get(world_17095, NM(62), SITE(22925)), NM(1133), SITE(22926)), TX(1583));
Value z_18712 = f2139(get(i_18709, NM(81), SITE(22927)), world_17095, land_17111); double K_18713 = (num(f3_17114->v) / num(add(z_18712, dz_17106->v)));
if (equal(get(i_18709, NM(9), SITE(22928)), TX(17))) {
for (Walk t35740(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t35740.next();) { Value d_18728 = t35740.now();
{
Box* X_18729 = box(Value((({ Value t35741 = get(i_18709, NM(81), SITE(22929)); (num(t35741) - num(get(G.STOP_527, NM(127), SITE(22930)))); }) - num(d_18728))));
if (truthy(({ const Value t35742 = near11_17229->v; ({ const Value t35743[] = {Value(function(w2056, "", 1, {Value(reinterpret_cast<uint64_t>(X_18729), 0)}, 2))}; invoke(t35742, NM(8), SITE(22931), t35743, uint32_t(1)); }); }))) {
(void)(X_18729->v = Value((num(X_18729->v) - 26.0)));
}
if (!f2053(X_18729->v, MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
continue;
}
Value a2_18730 = f2054(X_18729->v, L2_17146, hot4_18710); double W6_18731 = (less(d_18728, Value(300.0), 1) ? 44.0 : 13.0); const Value t35750 = listOf(({ Value t35747 = X_18729->v; double t35748 = (less(d_18728, Value(300.0), 1) ? 17.0 : 17.0); Value t35749 = ({ const Value t35744[] = {({ const Value t35745[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_18730}; call(G.mixc_1313, undefined, t35745, uint32_t(3)); })}; call(G.css_1312, undefined, t35744, uint32_t(1)); }); f2050(t35747, z_18712, Value(1.5), Value(W6_18731), Value(t35748), t35749, ({ const Value t35746[] = {G.WHITE8_1386, Value((0.8 * num(a2_18730)))}; call(G.css_1312, undefined, t35746, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18732 = element(t35750, 0.0); Value y_18733 = element(t35750, 1.0);
if (less(d_18728, Value(300.0), 1)) {
{
(void)f2059((num(x_18732) - 15.0), y_18733, a2_18730, c2_17093);
(void)({ Value t35752 = (equal(get(st4_17096, NM(830), SITE(22932)), TX(640)) ? add((equal(d_18728, Value(2000.0)) ? TX(1686) : TX(1687)), TX(1688)) : add(Value((num(d_18728) / 1000.0)), TX(1689))); Value t35753 = add(x_18732, Value(7.0)); Value t35754 = add(y_18733, Value(4.0)); f2055(t35752, t35753, t35754, ({ const Value t35751[] = {G.WHITE8_1386, a2_18730}; call(G.css_1312, undefined, t35751, uint32_t(2)); }), 10.5, MISSING, c2_17093); });
}
} else {
{
(void)({ Value t35757 = c2_17093->v; ({ const Value t35756 = ({ const Value t35755[] = {G.WHITE8_1386, a2_18730}; call(G.css_1312, undefined, t35755, uint32_t(2)); }); set(t35757, NM(131), t35756, SITE(22933)); t35756; }); });
(void)({ const double t35758 = 1.5; set(c2_17093->v, NM(135), Value(t35758), SITE(22934)); t35758; });
(void)({ const Value t35759 = c2_17093->v; invoke(t35759, NM(132), SITE(22935), nullptr, uint32_t(0)); });
{ double e_18735 = 0.0;
for (; ({ double t35761 = e_18735; (t35761 < (num(d_18728) / 100.0)); }); (e_18735 = (e_18735 + 1.0))) {
{
(void)({ const Value t35762 = c2_17093->v; ({ const Value t35763[] = {Value((num(x_18732) - 3.5)), Value(({ Value t35764 = add(y_18733, Value(5.0)); (num(t35764) - (e_18735 * 4.4)); }))}; invoke(t35762, NM(139), SITE(22936), t35763, uint32_t(2)); }); });
(void)({ const Value t35765 = c2_17093->v; ({ const Value t35766[] = {add(x_18732, Value(3.5)), Value(({ Value t35767 = add(y_18733, Value(2.0)); (num(t35767) - (e_18735 * 4.4)); }))}; invoke(t35765, NM(138), SITE(22937), t35766, uint32_t(2)); }); });
}
} }
(void)({ const Value t35768 = c2_17093->v; invoke(t35768, NM(136), SITE(22938), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35769 = 1.0; set(c2_17093->v, NM(151), Value(t35769), SITE(22939)); t35769; });
}
}
}
if ((equal(get(i_18709, NM(9), SITE(22940)), TX(181)) && US2_18711)) {
{
if (!f2053(get(i_18709, NM(81), SITE(22941)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
return undefined;
}
Value a2_18736 = f2054(get(i_18709, NM(81), SITE(22942)), L2_17146, hot4_18710); Value n3_18737 = (equal(get(st4_17096, NM(830), SITE(22945)), TX(640)) ? Value((Jround(((num(get(i_18709, NM(141), SITE(22943))) / 1.609) / 5.0)) * 5.0)) : get(i_18709, NM(141), SITE(22944))); const Value t35773 = listOf(({ Value t35772 = get(i_18709, NM(81), SITE(22946)); f2050(t35772, z_18712, Value(1.9), Value(19.0), Value(24.0), ({ const Value t35770[] = {({ const Value t35771[] = {get(L2_17146->v, NM(62), SITE(22947)), G.WHITE8_1386, Value((0.82 * num(a2_18736)))}; call(G.mixc_1313, undefined, t35771, uint32_t(3)); })}; call(G.css_1312, undefined, t35770, uint32_t(1)); }), TX(1690), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18738 = element(t35773, 0.0); Value y_18739 = element(t35773, 1.0);
(void)f2055(TX(1691), x_18738, Value((num(y_18739) - 5.4)), TX(1690), 5.0, 700.0, c2_17093);
(void)f2055(TX(1692), x_18738, Value((num(y_18739) - 0.6)), TX(1690), 5.0, 700.0, c2_17093);
(void)({ Value t35774 = add(y_18739, Value(9.4)); f2055(n3_18737, x_18738, t35774, TX(1690), (less(n3_18737, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17093); });
(void)({ const double t35775 = 1.0; set(c2_17093->v, NM(151), Value(t35775), SITE(22948)); t35775; });
return undefined;
}
}
if ((equal(get(i_18709, NM(9), SITE(22949)), TX(181)) && f2053(get(i_18709, NM(81), SITE(22950)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106))) {
{
Value a2_18740 = f2054(get(i_18709, NM(81), SITE(22951)), L2_17146, hot4_18710); Value x_18741 = f2094(get(i_18709, NM(81), SITE(22952)), z_18712, carX_17120, s2_17116, f3_17114, dz_17106); double y_18742 = f2095(({ const Value t35776 = world_17095; ({ const Value t35777[] = {get(i_18709, NM(81), SITE(22953))}; invoke(t35776, NM(338), SITE(22954), t35777, uint32_t(1)); }); }), z_18712, yh_17122, H0_17119, f3_17114, dz_17106); double yy_18743 = (y_18742 - (2.5 * K_18713)); double R3_18744 = 8.6;
(void)({ Value t35781 = c2_17093->v; ({ const Value t35780 = ({ const Value t35778[] = {({ const Value t35779[] = {line8_17182->v, pale2_17181->v, Value(0.45)}; call(G.mixc_1313, undefined, t35779, uint32_t(3)); }), Value(0.9)}; call(G.css_1312, undefined, t35778, uint32_t(2)); }); set(t35781, NM(131), t35780, SITE(22955)); t35780; }); });
(void)({ const double t35782 = Jmax(1.4, (0.07 * K_18713)); set(c2_17093->v, NM(135), Value(t35782), SITE(22956)); t35782; });
(void)({ const Value t35783 = c2_17093->v; invoke(t35783, NM(132), SITE(22957), nullptr, uint32_t(0)); });
(void)({ const Value t35784 = c2_17093->v; ({ const Value t35785[] = {x_18741, Value(y_18742)}; invoke(t35784, NM(139), SITE(22958), t35785, uint32_t(2)); }); });
(void)({ const Value t35786 = c2_17093->v; ({ const Value t35787[] = {x_18741, Value((yy_18743 + R3_18744))}; invoke(t35786, NM(138), SITE(22959), t35787, uint32_t(2)); }); });
(void)({ const Value t35788 = c2_17093->v; invoke(t35788, NM(136), SITE(22960), nullptr, uint32_t(0)); });
(void)({ Value t35791 = c2_17093->v; ({ const double t35790 = (1.0 - (0.5 * num(({ const Value t35789[] = {Value(((num(smear_17187->v) * K_18713) / 30.0))}; call(G.clamp_25, undefined, t35789, uint32_t(1)); })))); set(t35791, NM(151), Value(t35790), SITE(22961)); t35790; }); });
(void)({ const Value t35792 = c2_17093->v; invoke(t35792, NM(132), SITE(22962), nullptr, uint32_t(0)); });
(void)({ const Value t35793 = c2_17093->v; ({ const Value t35794[] = {x_18741, Value(yy_18743), Value(R3_18744), Value(0.0), Value(G.TAU30_1375)}; invoke(t35793, NM(146), SITE(22963), t35794, uint32_t(5)); }); });
(void)({ Value t35798 = c2_17093->v; ({ const Value t35797 = ({ const Value t35795[] = {({ const Value t35796[] = {get(L2_17146->v, NM(62), SITE(22964)), G.WHITE8_1386, Value((0.82 * num(a2_18740)))}; call(G.mixc_1313, undefined, t35796, uint32_t(3)); })}; call(G.css_1312, undefined, t35795, uint32_t(1)); }); set(t35798, NM(49), t35797, SITE(22965)); t35797; }); });
(void)({ const Value t35799 = c2_17093->v; invoke(t35799, NM(134), SITE(22966), nullptr, uint32_t(0)); });
if (truthy(get(i_18709, NM(141), SITE(22967)))) {
{
(void)({ Value t35803 = c2_17093->v; ({ const Value t35802 = ({ const Value t35800[] = {({ const Value t35801[] = {get(L2_17146->v, NM(62), SITE(22968)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_18740}; call(G.mixc_1313, undefined, t35801, uint32_t(3)); })}; call(G.css_1312, undefined, t35800, uint32_t(1)); }); set(t35803, NM(131), t35802, SITE(22969)); t35802; }); });
(void)({ const double t35804 = 2.2; set(c2_17093->v, NM(135), Value(t35804), SITE(22970)); t35804; });
(void)({ const Value t35805 = c2_17093->v; invoke(t35805, NM(132), SITE(22971), nullptr, uint32_t(0)); });
(void)({ const Value t35806 = c2_17093->v; ({ const Value t35807[] = {x_18741, Value(yy_18743), Value((R3_18744 - 1.2)), Value(0.0), Value(G.TAU30_1375)}; invoke(t35806, NM(146), SITE(22972), t35807, uint32_t(5)); }); });
(void)({ const Value t35808 = c2_17093->v; invoke(t35808, NM(136), SITE(22973), nullptr, uint32_t(0)); });
(void)({ Value t35809 = (equal(get(st4_17096, NM(830), SITE(22976)), TX(640)) ? Value((Jround(((num(get(i_18709, NM(141), SITE(22974))) / 1.609) / 5.0)) * 5.0)) : get(i_18709, NM(141), SITE(22975))); f2055(t35809, x_18741, Value((yy_18743 + 3.8)), TX(1690), (less(get(i_18709, NM(141), SITE(22977)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17093); });
}
} else {
{
(void)({ const Value t35810 = TX(317); set(c2_17093->v, NM(131), t35810, SITE(22978)); t35810; });
(void)({ const double t35811 = 1.0; set(c2_17093->v, NM(135), Value(t35811), SITE(22979)); t35811; });
(void)({ const Value t35812 = c2_17093->v; invoke(t35812, NM(132), SITE(22980), nullptr, uint32_t(0)); });
for (Walk t35813(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t35813.next();) { Value q2_18745 = t35813.now();
{
(void)({ const Value t35814 = c2_17093->v; ({ const Value t35815[] = {add(Value((num(x_18741) - 5.0)), q2_18745), Value(((yy_18743 + 5.0) + (num(q2_18745) * 0.5)))}; invoke(t35814, NM(139), SITE(22981), t35815, uint32_t(2)); }); });
(void)({ const Value t35816 = c2_17093->v; ({ const Value t35817[] = {add(add(x_18741, Value(5.0)), q2_18745), Value(((yy_18743 - 5.0) + (num(q2_18745) * 0.5)))}; invoke(t35816, NM(138), SITE(22982), t35817, uint32_t(2)); }); });
}
}
(void)({ const Value t35818 = c2_17093->v; invoke(t35818, NM(136), SITE(22983), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35819 = 1.0; set(c2_17093->v, NM(151), Value(t35819), SITE(22984)); t35819; });
}
}

if (equal(get(i_18709, NM(9), SITE(22985)), TX(162))) {
(void)({ Value t35824 = get(i_18709, NM(81), SITE(22986)); Value t35825 = get(i_18709, NM(18), SITE(22987)); f2057(t35824, t35825, (equal(get(st4_17096, NM(830), SITE(22992)), TX(640)) ? add(({ const Value t35820 = Value(Jround((num(get(i_18709, NM(338), SITE(22988))) * 3.281))); ({ const Value t35821[] = {TX(1693)}; invoke(t35820, NM(1424), SITE(22989), t35821, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35822 = get(i_18709, NM(338), SITE(22990)); ({ const Value t35823[] = {TX(1693)}; invoke(t35822, NM(1424), SITE(22991), t35823, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(22993)), TX(97))) {
{
Value id_18756 = get(get(world_17095, NM(62), SITE(22994)), NM(1), SITE(22995));
(void)({ Value t35826 = get(i_18709, NM(81), SITE(22996)); Value t35827 = get(i_18709, NM(18), SITE(22997)); Value t35828 = (equal(id_18756, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_18756, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2057(t35826, t35827, null, t35828, (equal(id_18756, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
}
if (equal(get(i_18709, NM(9), SITE(22998)), TX(160))) {
(void)({ Value t35833 = get(i_18709, NM(81), SITE(22999)); Value t35834 = add(TX(1695), get(i_18709, NM(86), SITE(23000))); f2057(t35833, t35834, (equal(get(st4_17096, NM(830), SITE(23005)), TX(640)) ? add(({ const Value t35829 = Value(Jround((num(get(i_18709, NM(338), SITE(23001))) * 3.281))); ({ const Value t35830[] = {TX(1693)}; invoke(t35829, NM(1424), SITE(23002), t35830, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t35831 = get(i_18709, NM(338), SITE(23003)); ({ const Value t35832[] = {TX(1693)}; invoke(t35831, NM(1424), SITE(23004), t35832, uint32_t(1)); }); }), TX(1586))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23006)), TX(41))) {
(void)({ double t35835 = (num(get(i_18709, NM(81), SITE(23007))) - 45.0); f2057(Value(t35835), get(i_18709, NM(18), SITE(23008)), undefined, undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23009)), TX(42))) {
(void)({ double t35840 = (num(get(i_18709, NM(81), SITE(23010))) - 130.0); Value t35841 = get(i_18709, NM(18), SITE(23011)); f2057(Value(t35840), t35841, (equal(get(st4_17096, NM(830), SITE(23018)), TX(640)) ? add(({ const Value t35836 = Value((num(get(i_18709, NM(11), SITE(23012))) / 1609.0)); ({ const Value t35837[] = {Value(1.0)}; invoke(t35836, NM(145), SITE(23013), t35837, uint32_t(1)); }); }), TX(1688)) : (less(get(i_18709, NM(11), SITE(23017)), Value(950.0), 1) ? add(({ const Value t35838 = Value((num(get(i_18709, NM(11), SITE(23014))) / 1000.0)); ({ const Value t35839[] = {Value(1.0)}; invoke(t35838, NM(145), SITE(23015), t35839, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(get(i_18709, NM(11), SITE(23016))) / 10.0)) * 10.0)), TX(1586)))), undefined, undefined, c2_17093, board9_17316, z_18712, US2_18711, L2_17146, PX_17125, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106, hot4_18710, PY_17126, world_17095, smear_17187, line8_17182, yh_17122, H0_17119); });
}
if (equal(get(i_18709, NM(9), SITE(23019)), TX(18))) {
for (Walk t35842(listed({Value(1000.0), Value(300.0)})); t35842.next();) { Value e_18757 = t35842.now();
{
double X_18758 = (({ Value t35843 = get(i_18709, NM(81), SITE(23020)); (num(t35843) - num(get(G.STOP_527, NM(127), SITE(23021)))); }) - num(e_18757));
if (!f2053(Value(X_18758), 90.0, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
continue;
}
Value q2_18759 = f2054(Value(X_18758), L2_17146, hot4_18710); Value t_18760 = (equal(e_18757, Value(1000.0)) ? (equal(get(st4_17096, NM(830), SITE(23022)), TX(640)) ? TX(1696) : TX(1697)) : (equal(get(st4_17096, NM(830), SITE(23023)), TX(640)) ? TX(1698) : TX(1699))); const Value t35848 = listOf(({ Value t35847 = ({ const Value t35844[] = {({ const Value t35845[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_18759}; call(G.mixc_1313, undefined, t35845, uint32_t(3)); })}; call(G.css_1312, undefined, t35844, uint32_t(1)); }); f2050(Value(X_18758), z_18712, Value(1.6), Value((US2_18711 ? 66.0 : 56.0)), Value((US2_18711 ? 26.0 : 17.0)), t35847, ({ const Value t35846[] = {G.WHITE8_1386, Value((0.7 * num(q2_18759)))}; call(G.css_1312, undefined, t35846, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18761 = element(t35848, 0.0); Value y_18762 = element(t35848, 1.0);
if (US2_18711) {
{
(void)({ double t35850 = (num(y_18762) - 1.0); f2055(TX(1700), x_18761, Value(t35850), ({ const Value t35849[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35849, uint32_t(2)); }), 10.5, MISSING, c2_17093); });
(void)({ Value t35852 = add(y_18762, Value(9.5)); f2055(t_18760, x_18761, t35852, ({ const Value t35851[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35851, uint32_t(2)); }), 9.5, MISSING, c2_17093); });
}
} else {
{
(void)({ double t35854 = (num(x_18761) - 20.0); Value t35855 = add(y_18762, Value(4.8)); f2055(TX(1424), Value(t35854), t35855, ({ const Value t35853[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35853, uint32_t(2)); }), 13.0, 700.0, c2_17093); });
(void)f2058((num(x_18761) - 6.0), y_18762, q2_18759, c2_17093);
(void)({ Value t35857 = add(x_18761, Value(14.0)); Value t35858 = add(y_18762, Value(4.0)); f2055(t_18760, t35857, t35858, ({ const Value t35856[] = {G.WHITE8_1386, q2_18759}; call(G.css_1312, undefined, t35856, uint32_t(2)); }), 10.0, MISSING, c2_17093); });
}
}
(void)({ const double t35859 = 1.0; set(c2_17093->v, NM(151), Value(t35859), SITE(23024)); t35859; });
}
}
}
if ((((equal(get(i_18709, NM(9), SITE(23025)), TX(18)) || equal(get(i_18709, NM(9), SITE(23026)), TX(163))) && f2053(Value((num(get(i_18709, NM(81), SITE(23027))) - 20.0)), MISSING, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) && !truthy(get(element(RG_17107->v, get(({ const Value t35860 = world_17095; ({ const Value t35861[] = {get(i_18709, NM(81), SITE(23028))}; invoke(t35860, NM(64), SITE(23029), t35861, uint32_t(1)); }); }), NM(67), SITE(23030))), NM(98), SITE(23031))))) {
{
bool wide3_18763 = (US2_18711 && equal(get(i_18709, NM(9), SITE(23032)), TX(18))); const Value t35867 = listOf(({ double t35865 = (num(get(i_18709, NM(81), SITE(23033))) - 20.0); Value t35866 = ({ const Value t35862[] = {({ const Value t35863[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2054(get(i_18709, NM(81), SITE(23034)), L2_17146, hot4_18710)}; call(G.mixc_1313, undefined, t35863, uint32_t(3)); })}; call(G.css_1312, undefined, t35862, uint32_t(1)); }); f2050(Value(t35865), z_18712, Value(1.5), Value((wide3_18763 ? 54.0 : 15.0)), Value(15.0), t35866, ({ const Value t35864[] = {G.WHITE8_1386, Value(0.7)}; call(G.css_1312, undefined, t35864, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18764 = element(t35867, 0.0); Value y_18765 = element(t35867, 1.0);
if (equal(get(i_18709, NM(9), SITE(23035)), TX(18))) {
(void)({ Value t35869 = add(y_18765, Value((wide3_18763 ? 3.8 : 4.6))); f2055((wide3_18763 ? TX(1700) : TX(1424)), x_18764, t35869, ({ const Value t35868[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35868, uint32_t(2)); }), (wide3_18763 ? 10.5 : 13.0), MISSING, c2_17093); });
} else {
{
(void)({ Value t35872 = c2_17093->v; ({ const Value t35871 = ({ const Value t35870[] = {G.WHITE8_1386, Value(0.95)}; call(G.css_1312, undefined, t35870, uint32_t(2)); }); set(t35872, NM(131), t35871, SITE(23036)); t35871; }); });
(void)({ const double t35873 = 1.1; set(c2_17093->v, NM(135), Value(t35873), SITE(23037)); t35873; });
(void)({ const Value t35874 = c2_17093->v; invoke(t35874, NM(132), SITE(23038), nullptr, uint32_t(0)); });
(void)({ const Value t35875 = c2_17093->v; ({ const Value t35876[] = {Value((num(x_18764) - 5.0)), add(y_18765, Value(3.5))}; invoke(t35875, NM(139), SITE(23039), t35876, uint32_t(2)); }); });
(void)({ const Value t35877 = c2_17093->v; ({ const Value t35878[] = {Value((num(x_18764) - 1.5)), Value((num(y_18765) - 2.5))}; invoke(t35877, NM(138), SITE(23040), t35878, uint32_t(2)); }); });
(void)({ const Value t35879 = c2_17093->v; ({ const Value t35880[] = {add(x_18764, Value(1.0)), add(y_18765, Value(1.0))}; invoke(t35879, NM(138), SITE(23041), t35880, uint32_t(2)); }); });
(void)({ const Value t35881 = c2_17093->v; ({ const Value t35882[] = {add(x_18764, Value(2.8)), Value((num(y_18765) - 1.0))}; invoke(t35881, NM(138), SITE(23042), t35882, uint32_t(2)); }); });
(void)({ const Value t35883 = c2_17093->v; ({ const Value t35884[] = {add(x_18764, Value(5.4)), add(y_18765, Value(3.5))}; invoke(t35883, NM(138), SITE(23043), t35884, uint32_t(2)); }); });
(void)({ const Value t35885 = c2_17093->v; invoke(t35885, NM(136), SITE(23044), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35886 = 1.0; set(c2_17093->v, NM(151), Value(t35886), SITE(23045)); t35886; });
}
}
return undefined;
}
Value w2052(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17094 = c.fn->held_()[4]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_17316 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17096 = c.fn->held_()[10]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2052(c[0], c[1], world_17095, f3_17114, dz_17106, PX_17125, box10_17094, right_17124, L2_17146, c2_17093, near11_17229, board9_17316, st4_17096, PY_17126, line8_17182, pale2_17181, smear_17187, RG_17107, land_17111, carX_17120, s2_17116, yh_17122, H0_17119)); }
// zOf2 53350
double f2089(double e_18945, double z0_18921) { 
return ((e_18945 < 5.0) ? (z0_18921 - (e_18945 * 1.45)) : ((z0_18921 - 5.8) * Jpow(0.88, (e_18945 - 4.0))));
}
// coastOf 49971
Value f2133(double X_19164, Box* s2_17116, Box* coasts_17200) { 
if (less(Value(X_19164), s2_17116->v, 1)) {
{
{ Value i_19165 = lengthOf(get(coasts_17200->v, NM(156), SITE(23560)), SITE(23561));
for (; truthy(({ const double t36792 = num(i_19165); i_19165 = Value((t36792 - 1.0)); t36792; })); ) {
if (less(({ Value t36793 = get(coasts_17200->v, NM(156), SITE(23562)); element(t36793, i_19165); }), Value(X_19164), 0)) {
return (less(({ Value t36795 = get(coasts_17200->v, NM(156), SITE(23564)); element(t36795, i_19165); }), s2_17116->v, 1) ? ({ Value t36794 = get(coasts_17200->v, NM(156), SITE(23563)); element(t36794, i_19165); }) : null);
}
} }
}
} else {
for (Walk t36796(get(coasts_17200->v, NM(156), SITE(23565))); t36796.next();) { Value q2_19166 = t36796.now();
if (less(q2_19166, Value(X_19164), 1)) {
return (less(q2_19166, s2_17116->v, 0) ? q2_19166 : null);
}
}
}
return null;
}
// land_2 52369
bool f2173(double i_19362, Value P14_17224, Value V3_17225) { 
return ((({ Value t37037 = element(P14_17224, i_19362); (num(t37037) - num(element(V3_17225, i_19362))); }) > (-0.3)) || less(element(V3_17225, i_19362), Value(1.0), 2));
}
// function 53723
Value w2212(const Call& c) { (void)c;   const Value q2_19610 = c.fn->held_()[0]; const double per_19571 = num(c.fn->held_()[1]);  Value o_19614 = c[0]; 
return ({ const Value t37401 = ({ const Value t37399 = ({ const bool t37397 = !equal(o_19614, q2_19610); !t37397 ? Value(t37397) : get(o_19614, NM(1465), SITE(24046)); }); !truthy(t37399) ? t37399 : Value((std::fabs(({ Value t37398 = get(o_19614, NM(81), SITE(24047)); (num(t37398) - num(get(q2_19610, NM(81), SITE(24048)))); })) < (13.5 * per_19571))); }); !truthy(t37401) ? t37401 : Value(({ Value t37400 = get(o_19614, NM(97), SITE(24049)); less(t37400, get(q2_19610, NM(97), SITE(24050)), 1); })); });
}
// on 56544
Value f2250(Value K_19800, Value o_19801, Value z_19802, Value H5_19803, double n3_19804, Value draw4_19805) { 
const Value t37843 = K_19800; needObject(t37843); Value c2_19806 = get(t37843, NM(99), SITE(24334)); Value L2_19807 = get(t37843, NM(190), SITE(24335)); Value l_19808 = ({ Value t37845 = get(o_19801, NM(107), SITE(24336)); Value t37846 = ({ const Value t37844 = get(o_19801, NM(525), SITE(24337)); truthy(t37844) ? t37844 : TX(26); }); Value t37847 = get(o_19801, NM(81), SITE(24338)); f420(t37845, t37846, t37847, get(o_19801, NM(85), SITE(24339)), H5_19803); }); Value p_19809 = element(l_19808, n3_19804);
if (!truthy(p_19809)) {
return undefined;
}
double m3_19810 = ({ Value t37848 = get(K_19800, NM(154), SITE(24340)); (num(t37848) / num(add(z_19802, get(K_19800, NM(249), SITE(24341))))); }); Value dim6_19811 = Value(function(w2251, "dim6", 1, {K_19800, L2_19807}, 2));
(void)({ const Value t37849 = c2_19806; invoke(t37849, NM(54), SITE(24342), nullptr, uint32_t(0)); });
(void)({ const Value t37850 = c2_19806; ({ const Value t37851[] = {({ const Value t37852 = K_19800; ({ const Value t37853[] = {get(p_19809, NM(76), SITE(24343)), z_19802}; invoke(t37852, NM(260), SITE(24344), t37853, uint32_t(2)); }); }), ({ const Value t37854 = K_19800; ({ const Value t37855[] = {get(p_19809, NM(155), SITE(24345)), z_19802}; invoke(t37854, NM(261), SITE(24346), t37855, uint32_t(2)); }); })}; invoke(t37850, NM(153), SITE(24347), t37851, uint32_t(2)); }); });
(void)({ const Value t37856 = c2_19806; ({ const Value t37857[] = {Value((-num(get(p_19809, NM(100), SITE(24348)))))}; invoke(t37856, NM(526), SITE(24349), t37857, uint32_t(1)); }); });
(void)({ const Value t37858 = c2_19806; ({ const Value t37859[] = {Value((num(get(o_19801, NM(85), SITE(24350))) * m3_19810)), Value((-m3_19810))}; invoke(t37858, NM(128), SITE(24351), t37859, uint32_t(2)); }); });
(void)({ const Value t37860 = TX(70); set(c2_19806, NM(129), t37860, SITE(24352)); t37860; });
(void)({ const Value t37863 = ({ const Value t37861 = K_19800; ({ const Value t37862[] = {get(K_19800, NM(195), SITE(24353)), Value(0.8)}; invoke(t37861, NM(188), SITE(24354), t37862, uint32_t(2)); }); }); set(c2_19806, NM(131), t37863, SITE(24355)); t37863; });
(void)({ const double t37864 = (0.9 / m3_19810); set(c2_19806, NM(135), Value(t37864), SITE(24356)); t37864; });
(void)({ const Value t37865[] = {c2_19806, dim6_19811, (truthy(n3_19804) ? element(get(get(element(l_19808, 0.0), NM(524), SITE(24357)), NM(409), SITE(24358)), 0.0) : Value(0.0)), get(p_19809, NM(524), SITE(24359))}; call(draw4_19805, undefined, t37865, uint32_t(4)); });
(void)({ const Value t37866 = c2_19806; invoke(t37866, NM(61), SITE(24360), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 57033
bool f2274(double X_20008, Value K_19971) { 
return less(({ const Value t38283 = get(K_19971, NM(90), SITE(24636)); ({ const Value t38284[] = {Value(X_20008), Value(function(w2275, "", 1, {}, 2))}; invoke(t38283, NM(266), SITE(24637), t38284, uint32_t(2)); }); }), Value(0.5), 1);
}
// season 58466
Value f2310(Value l_20236, Value d_20237) { Globals& G = *now_; 
double k_20238 = Jround(num(d_20237));
if ((equal(get(G.season_5470, NM(107), SITE(24916)), Value(k_20238)) && equal(get(G.season_5470, NM(127), SITE(24917)), l_20236))) {
return get(G.season_5470, NM(156), SITE(24918));
}
double bare6_20239 = ({ Value t38809 = ({ const Value t38807[] = {d_20237, Value(296.0), Value(312.0)}; call(G.ease_28, undefined, t38807, uint32_t(3)); }); Jmax(num(t38809), (1.0 - num(({ const Value t38808[] = {d_20237, Value(120.0), Value(142.0)}; call(G.ease_28, undefined, t38808, uint32_t(3)); })))); });
(void)({ const double t38810 = k_20238; set(G.season_5470, NM(107), Value(t38810), SITE(24919)); t38810; });
(void)({ const Value t38811 = l_20236; set(G.season_5470, NM(127), t38811, SITE(24920)); t38811; });
return ({ const Value t38821 = ({ Obj* t38812 = object(5); copyInto(t38812, l_20236); t38812->put(NM(1481), ({ Value t38814 = ({ const Value t38813[] = {d_20237}; call(G.ASPEN_1645, undefined, t38813, uint32_t(1)); }); f2311(t38814, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_20239); })); t38812->put(NM(1482), ({ Value t38816 = ({ const Value t38815[] = {Value((less(add(d_20237, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_20237) - 14.0))))}; call(G.COTTON_1646, undefined, t38815, uint32_t(1)); }); f2311(t38816, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20239); })); t38812->put(NM(1483), ({ Value t38818 = ({ const Value t38817[] = {Value(Jmax(1.0, (num(d_20237) - 10.0)))}; call(G.POPLAR_1647, undefined, t38817, uint32_t(1)); }); f2311(t38818, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_20239); })); t38812->put(NM(40), ({ Value t38820 = ({ const Value t38819[] = {Value(Jmax(1.0, (num(d_20237) - 14.0)))}; call(G.COTTON_1646, undefined, t38819, uint32_t(1)); }); f2311(t38820, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_20239); })); Value{t38812}; }); set(G.season_5470, NM(156), t38821, SITE(24921)); t38821; });
}
Value w2310(const Call& c) { (void)c;  return Value(f2310(c[0], c[1])); }
// groves 58620
Value f2327(Value K_20404, Value n3_20405, Value z_20406, Value i0_20407, Value N8_20408, Value x02_20409, Value dx_20410, Value SP_20411, Value Y_20412) { Globals& G = *now_; 
const Value t39052 = K_20404; needObject(t39052); Value c2_20413 = get(t39052, NM(99), SITE(25083)); Value css11_20414 = get(t39052, NM(188), SITE(25084)); Value L2_20415 = get(t39052, NM(190), SITE(25085)); Value sd_20416 = get(get(K_20404, NM(90), SITE(25086)), NM(72), SITE(25087)); double m3_20417 = ({ Value t39053 = get(K_20404, NM(154), SITE(25088)); (num(t39053) / num(add(z_20406, get(K_20404, NM(249), SITE(25089))))); }); Value on13_20418 = ({ const Value t39054[] = {K_20404, TX(491)}; call(G.share_1632, undefined, t39054, uint32_t(2)); }); double doy_20419 = Jmod(num(({ Value t39055 = get(get(K_20404, NM(90), SITE(25090)), NM(320), SITE(25091)); add(t39055, Value((num(get(get(K_20404, NM(92), SITE(25092)), NM(93), SITE(25093))) / 24.0))); })), 365.0); Value d_20420 = Value(array());
{ double i_20422 = 0.0;
for (; less(Value(i_20422), N8_20408, 0); (i_20422 = (i_20422 + 1.0))) {
{
double X_20423 = (num(add(i0_20407, Value(i_20422))) * num(dx_20410));
(void)({ const Value t39057 = d_20420; ({ const Value t39058[] = {Value(((less(({ const Value t39062[] = {Value(X_20423)}; call(on13_20418, undefined, t39062, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t39063[] = {K_20404, TX(1760)}; call(G.has4_1631, undefined, t39063, uint32_t(2)); }))) ? (num(({ Value t39061 = ({ const Value t39059[] = {sd_20416, add(Value(1810.0), n3_20405), Value((X_20423 / (num(z_20406) * 0.3)))}; call(G.noise_30, undefined, t39059, uint32_t(3)); }); add(t39061, Value((0.5 * num(({ const Value t39060[] = {sd_20416, add(Value(1815.0), n3_20405), Value((X_20423 / (num(z_20406) * 0.08)))}; call(G.noise_30, undefined, t39060, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t39057, NM(5), SITE(25094), t39058, uint32_t(1)); }); });
}
} }
Value q2_20421 = get(f2310(G.leaf_1643, Value(doy_20419)), NM(1481), SITE(25095));
(void)({ const Value t39064 = c2_20413; invoke(t39064, NM(132), SITE(25096), nullptr, uint32_t(0)); });
(void)({ const Value t39065[] = {N8_20408, Value(function(w2328, "", 1, {d_20420}, 2)), Value(function(w2329, "", 2, {c2_20413, x02_20409, SP_20411, Y_20412, d_20420, sd_20416, i0_20407, Value(m3_20417), z_20406}, 2))}; call(G.runs_1648, undefined, t39065, uint32_t(3)); });
(void)({ const Value t39073 = ({ const Value t39066[] = {({ const Value t39067 = K_20404; ({ const Value t39068[] = {z_20406, ({ const Value t39069 = K_20404; ({ const Value t39070[] = {({ const Value t39071 = L2_20415; ({ const Value t39072[] = {q2_20421}; invoke(t39071, NM(229), SITE(25097), t39072, uint32_t(1)); }); }), Value(0.5)}; invoke(t39069, NM(245), SITE(25098), t39070, uint32_t(2)); }); })}; invoke(t39067, NM(248), SITE(25099), t39068, uint32_t(2)); }); }), Value(0.9)}; call(css11_20414, undefined, t39066, uint32_t(2)); }); set(c2_20413, NM(49), t39073, SITE(25100)); t39073; });
(void)({ const Value t39074 = c2_20413; invoke(t39074, NM(134), SITE(25101), nullptr, uint32_t(0)); });
return undefined;
}
// function 58910
Value w2356(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20593 = c.fn->held_()[0]; const double X_20591 = num(c.fn->held_()[1]); const Value w_20592 = c.fn->held_()[2];  Value q2_20594 = c[0]; 
return Value(((({ Value t39404 = get(q2_20594, NM(74), SITE(25296)); less(t39404, Value((num(z_20593) - 25.0)), 1); }) && ({ Value t39407 = add(Value(X_20591), w_20592); less(t39407, Value(({ Value t39406 = get(q2_20594, NM(81), SITE(25297)); (num(t39406) - num(({ Value t39405 = G.HALF2_1657; element(t39405, get(q2_20594, NM(140), SITE(25298))); }))); })), 1); })) && less(Value(X_20591), ({ Value t39409 = get(q2_20594, NM(81), SITE(25299)); add(t39409, ({ Value t39408 = G.HALF2_1657; element(t39408, get(q2_20594, NM(140), SITE(25300))); })); }), 0)));
}
// carpet 63683
Value f2422(Value K_21020) { Globals& G = *now_; 
Value v_21021 = get(get(K_21020, NM(190), SITE(25887)), NM(179), SITE(25888));
if (less(v_21021, Value(0.05), 0)) {
return undefined;
}
const Value t40446 = K_21020; needObject(t40446); Value c2_21022 = get(t40446, NM(99), SITE(25889)); double z_21023 = 47.0; double m3_21024 = ({ Value t40447 = get(K_21020, NM(154), SITE(25890)); (num(t40447) / num(add(Value(z_21023), get(K_21020, NM(249), SITE(25891))))); }); Value xl_21025 = ({ const Value t40448 = K_21020; ({ const Value t40449[] = {get(K_21020, NM(81), SITE(25892)), Value(z_21023)}; invoke(t40448, NM(260), SITE(25893), t40449, uint32_t(2)); }); }); double G14_21026 = 19.0; double a2_21027 = (std::floor((({ Value t40450 = get(K_21020, NM(81), SITE(25894)); (num(t40450) - ((num(xl_21025) - num(get(get(K_21020, NM(204), SITE(25895)), NM(0), SITE(25896)))) / m3_21024)); }) / G14_21026)) - 1.0); double b_21028 = (std::ceil((num(({ Value t40451 = get(K_21020, NM(81), SITE(25897)); add(t40451, Value(((num(get(K_21020, NM(264), SITE(25898))) - num(xl_21025)) / m3_21024))); })) / G14_21026)) + 1.0); double wet6_21029 = (1.0 + (0.4 * Jmin(1.0, num(({ const Value t40452 = get(get(K_21020, NM(91), SITE(25899)), NM(463), SITE(25900)); truthy(t40452) ? t40452 : Value(0.0); })))));
(void)({ const Value t40453 = c2_21022; invoke(t40453, NM(54), SITE(25901), nullptr, uint32_t(0)); });
(void)({ const Value t40454 = TX(283); set(c2_21022, NM(273), t40454, SITE(25902)); t40454; });
{ double i_21030 = a2_21027;
for (; (i_21030 <= b_21028); (i_21030 = (i_21030 + 1.0))) {
{
double X_21031 = (({ double t40457 = i_21030; (t40457 + (0.5 * num(({ const Value t40456[] = {get(get(K_21020, NM(90), SITE(25903)), NM(72), SITE(25904)), Value(1935.0), Value(i_21030)}; call(G.hash_29, undefined, t40456, uint32_t(3)); })))); }) * G14_21026); Value on13_21032 = ({ const Value t40458 = get(K_21020, NM(90), SITE(25905)); ({ const Value t40459[] = {Value(X_21031), call(G.LIGHTS_1778, undefined, nullptr, uint32_t(0))}; invoke(t40458, NM(266), SITE(25906), t40459, uint32_t(2)); }); });
if (less(on13_21032, Value(0.1), 0)) {
continue;
}
Value x_21033 = ({ const Value t40460 = K_21020; ({ const Value t40461[] = {Value(X_21031), Value(z_21023)}; invoke(t40460, NM(260), SITE(25907), t40461, uint32_t(2)); }); }); Value y_21034 = add(({ const Value t40462 = K_21020; ({ const Value t40463[] = {({ const Value t40464 = get(K_21020, NM(90), SITE(25908)); ({ const Value t40465[] = {Value(X_21031)}; invoke(t40464, NM(338), SITE(25909), t40465, uint32_t(1)); }); }), Value(z_21023)}; invoke(t40462, NM(261), SITE(25910), t40463, uint32_t(2)); }); }), Value(2.0)); double R3_21035 = ((9.0 + (7.0 * num(({ const Value t40466[] = {get(get(K_21020, NM(90), SITE(25911)), NM(72), SITE(25912)), Value(1936.0), Value(i_21030)}; call(G.hash_29, undefined, t40466, uint32_t(3)); })))) * m3_21024); Value q2_21036 = (truthy(double(i32(i_21030) & i32(1.0))) ? listed({Value(255.0), Value(190.0), Value(112.0)}) : ({ const Value t40467[] = {K_21020, Value(double(i32(i_21030) & i32(31.0))), Value(24.0)}; call(G.hue_1652, undefined, t40467, uint32_t(3)); })); Value g_21037 = ({ const Value t40468 = c2_21022; ({ const Value t40469[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_21035)}; invoke(t40468, NM(236), SITE(25913), t40469, uint32_t(6)); }); });
(void)({ const Value t40470 = g_21037; ({ const Value t40471[] = {Value(0.0), ({ const Value t40472 = K_21020; ({ const Value t40473[] = {q2_21036, Value((((0.3 * num(v_21021)) * num(on13_21032)) * wet6_21029))}; invoke(t40472, NM(188), SITE(25914), t40473, uint32_t(2)); }); })}; invoke(t40470, NM(226), SITE(25915), t40471, uint32_t(2)); }); });
(void)({ const Value t40474 = g_21037; ({ const Value t40475[] = {Value(1.0), ({ const Value t40476 = K_21020; ({ const Value t40477[] = {q2_21036, Value(0.0)}; invoke(t40476, NM(188), SITE(25916), t40477, uint32_t(2)); }); })}; invoke(t40474, NM(226), SITE(25917), t40475, uint32_t(2)); }); });
(void)({ const Value t40478 = c2_21022; invoke(t40478, NM(54), SITE(25918), nullptr, uint32_t(0)); });
(void)({ const Value t40479 = c2_21022; ({ const Value t40480[] = {x_21033, y_21034}; invoke(t40479, NM(153), SITE(25919), t40480, uint32_t(2)); }); });
(void)({ const Value t40481 = c2_21022; ({ const Value t40482[] = {Value(1.0), Value(0.17)}; invoke(t40481, NM(128), SITE(25920), t40482, uint32_t(2)); }); });
(void)({ const Value t40483 = g_21037; set(c2_21022, NM(49), t40483, SITE(25921)); t40483; });
(void)({ const Value t40484 = c2_21022; ({ const Value t40485[] = {Value((-R3_21035)), Value((-R3_21035)), Value((2.0 * R3_21035)), Value((2.0 * R3_21035))}; invoke(t40484, NM(235), SITE(25922), t40485, uint32_t(4)); }); });
(void)({ const Value t40486 = c2_21022; invoke(t40486, NM(61), SITE(25923), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t40487 = c2_21022; invoke(t40487, NM(61), SITE(25924), nullptr, uint32_t(0)); });
return undefined;
}
// function 66128
Value w2488(const Call& c) { Globals& G = *now_; (void)c;   const double X_21419 = num(c.fn->held_()[0]);  Value q2_21425 = c[0]; 
return Value(((equal(get(q2_21425, NM(9), SITE(26448)), TX(159)) && less(get(q2_21425, NM(74), SITE(26449)), Value(90.0), 0)) && ({ double t41338 = std::fabs(((X_21419 + 5.0) - num(get(q2_21425, NM(81), SITE(26450))))); less(Value(t41338), add(({ const Value t41337 = ({ Value t41336 = G.ROOM5_1868; element(t41336, get(q2_21425, NM(140), SITE(26451))); }); !t41337.none() ? t41337 : Value(16.0); }), Value(5.0)), 0); })));
}
// grav 66339
bool f2506(Value X_21610, Value world_21600, Value K_21587) { 
Value q2_21611 = ({ const Value t41757 = world_21600; ({ const Value t41758[] = {X_21610, get(get(K_21587, NM(92), SITE(26753)), NM(93), SITE(26754))}; invoke(t41757, NM(6), SITE(26755), t41758, uint32_t(2)); }); });
return equal(get(q2_21611, NM(458), SITE(26756)), TX(180));
}
// function 70016
Value w2646(const Call& c) { (void)c;     Value q2_22747 = c[0]; 
return ({ const Value t44147 = get(q2_22747, NM(1530), SITE(28198)); truthy(t44147) ? t44147 : Value(0.0); });
}
// snowcaps 71737
Value f2692(Value K_23173, Value n3_23174, Value z_23175, Value i0_23176, Value N8_23177, Value x02_23178, Value dx_23179, Value SP_23180, Value Y_23181) { Globals& G = *now_; 
const Value t44980 = K_23173; needObject(t44980); Value c2_23182 = get(t44980, NM(99), SITE(28639)); Value css11_23183 = get(t44980, NM(188), SITE(28640)); Value mixc12_23184 = get(t44980, NM(189), SITE(28641)); Value L2_23185 = get(t44980, NM(190), SITE(28642)); Value world_23186 = get(t44980, NM(90), SITE(28643)); double low9_23188 = ({ Value t44983 = f2693(({ Value t44981 = get(K_23173, NM(344), SITE(28644)); element(t44981, get(K_23173, NM(345), SITE(28645))); }), world_23186, K_23173); Jmin(num(t44983), num(f2693(({ Value t44982 = get(K_23173, NM(344), SITE(28646)); element(t44982, get(K_23173, NM(347), SITE(28647))); }), world_23186, K_23173))); });
if ((low9_23188 > 6000.0)) {
return undefined;
}
double m3_23189 = ({ Value t44984 = get(K_23173, NM(154), SITE(28648)); (num(t44984) / num(add(z_23175, get(K_23173, NM(249), SITE(28649))))); }); Value air_23190 = ({ const Value t44985 = K_23173; ({ const Value t44986[] = {z_23175}; invoke(t44985, NM(256), SITE(28650), t44986, uint32_t(1)); }); });
(void)({ const Value t44987 = c2_23182; invoke(t44987, NM(132), SITE(28651), nullptr, uint32_t(0)); });
bool any2_23191 = false;
{ Box* i_23193 = box(Value(1.0));
for (bool t44988 = false;; t44988 = true) { if (t44988) { i_23193 = box(i_23193->v); (i_23193->v = Value((num(i_23193->v) + 1.0)));
 } if (!less(i_23193->v, N8_23177, 0)) break;
{
double X_23194 = (num(add(i0_23176, i_23193->v)) * num(dx_23179)); Value on13_23195 = ({ const Value t44989 = world_23186; ({ const Value t44990[] = {Value(X_23194), Value(function(w2694, "", 1, {world_23186, K_23173}, 2))}; invoke(t44989, NM(266), SITE(28652), t44990, uint32_t(2)); }); }); double h4_23196 = (num(({ const Value t44991 = get(K_23173, NM(62), SITE(28653)); ({ const Value t44992[] = {Value(X_23194), z_23175}; invoke(t44991, NM(6), SITE(28654), t44992, uint32_t(2)); }); })) - low9_23188); double h1_23197 = (num(({ const Value t44993 = get(K_23173, NM(62), SITE(28655)); ({ const Value t44994[] = {Value((X_23194 - num(dx_23179))), z_23175}; invoke(t44993, NM(6), SITE(28656), t44994, uint32_t(2)); }); })) - low9_23188);
if ((((h4_23196 <= 0.0) && (h1_23197 <= 0.0)) || less(on13_23195, Value(0.3), 0))) {
continue;
}
(void)(any2_23191 = true);
double a2_23199 = Jmax(0.0, h1_23197); double b_23200 = Jmax(0.0, h4_23196);
(void)({ const Value t44995 = c2_23182; ({ const Value t44996[] = {add(x02_23178, Value(((num(i_23193->v) - 1.0) * num(SP_23180)))), element(Y_23181, (num(i_23193->v) - 1.0))}; invoke(t44995, NM(139), SITE(28657), t44996, uint32_t(2)); }); });
(void)({ const Value t44997 = c2_23182; ({ const Value t44998[] = {add(x02_23178, Value((num(i_23193->v) * num(SP_23180)))), element(Y_23181, i_23193->v)}; invoke(t44997, NM(138), SITE(28658), t44998, uint32_t(2)); }); });
(void)({ const Value t44999 = c2_23182; ({ const Value t45000[] = {add(x02_23178, Value((num(i_23193->v) * num(SP_23180)))), add(element(Y_23181, i_23193->v), Value(((b_23200 * m3_23189) * 0.7)))}; invoke(t44999, NM(138), SITE(28659), t45000, uint32_t(2)); }); });
(void)({ const Value t45001 = c2_23182; ({ const Value t45002[] = {add(x02_23178, Value(((num(i_23193->v) - 0.5) * num(SP_23180)))), Value(({ double t45004 = (num(({ Value t45003 = element(Y_23181, i_23193->v); add(t45003, element(Y_23181, (num(i_23193->v) - 1.0))); })) / 2.0); (t45004 + f2695(((a2_23199 + b_23200) / 2.0), m3_23189, world_23186, n3_23174, i0_23176, i_23193)); }))}; invoke(t45001, NM(138), SITE(28660), t45002, uint32_t(2)); }); });
(void)({ const Value t45005 = c2_23182; ({ const Value t45006[] = {add(x02_23178, Value(((num(i_23193->v) - 1.0) * num(SP_23180)))), add(element(Y_23181, (num(i_23193->v) - 1.0)), Value(((a2_23199 * m3_23189) * 0.7)))}; invoke(t45005, NM(138), SITE(28661), t45006, uint32_t(2)); }); });
(void)({ const Value t45007 = c2_23182; invoke(t45007, NM(137), SITE(28662), nullptr, uint32_t(0)); });
}
} }
if (any2_23191) {
{
(void)({ const Value t45016 = ({ const Value t45008[] = {({ const Value t45009[] = {({ const Value t45010[] = {({ const Value t45011 = L2_23185; ({ const Value t45012[] = {listed({Value(242.0), Value(244.0), Value(246.0)})}; invoke(t45011, NM(229), SITE(28663), t45012, uint32_t(1)); }); }), get(L2_23185, NM(238), SITE(28664)), Value((0.25 + (num(air_23190) * 0.35)))}; call(mixc12_23184, undefined, t45010, uint32_t(3)); }), ({ const Value t45013[] = {({ const Value t45014 = K_23173; ({ const Value t45015[] = {z_23175}; invoke(t45014, NM(248), SITE(28665), t45015, uint32_t(1)); }); }), G.WHITE14_2019, Value(0.05)}; call(mixc12_23184, undefined, t45013, uint32_t(3)); }), Value((1.0 - num(get(L2_23185, NM(223), SITE(28666)))))}; call(mixc12_23184, undefined, t45009, uint32_t(3)); }), Value(0.94)}; call(css11_23183, undefined, t45008, uint32_t(2)); }); set(c2_23182, NM(49), t45016, SITE(28667)); t45016; });
(void)({ const Value t45017 = c2_23182; invoke(t45017, NM(134), SITE(28668), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 75980
Value f2743(double e_23649, Value world_23628, Value n3_23613, Box* i_23640) { Globals& G = *now_; 
return ({ const Value t46011[] = {get(world_23628, NM(72), SITE(29179)), Value(((1660.0 + e_23649) + (num(n3_23613) * 9.0))), i_23640->v}; call(G.hash_29, undefined, t46011, uint32_t(3)); });
}
// function 77863
Value w2786(const Call& c) { (void)c;   const double cx_24042 = num(c.fn->held_()[0]); const double y02_24025 = num(c.fn->held_()[1]); const double top2_24026 = num(c.fn->held_()[2]); const double H5_24043 = num(c.fn->held_()[3]);  Value x_24059 = c[0]; 
return listed({listed({add(Value(cx_24042), x_24059), Value((y02_24025 + 0.2))}), listed({add(Value(cx_24042), x_24059), Value((top2_24026 + (H5_24043 * 0.7)))})});
}
// cane 78355
Value f2806(Value K_24227, Value n3_24228, Value z_24229, Value i0_24230, Value N8_24231, Value x02_24232, Value dx_24233, Value SP_24234, Value Y_24235) { Globals& G = *now_; 
const Value t47086 = K_24227; needObject(t47086); Value c2_24236 = get(t47086, NM(99), SITE(29860)); Value css11_24237 = get(t47086, NM(188), SITE(29861)); Value mixc12_24238 = get(t47086, NM(189), SITE(29862)); Value L2_24239 = get(t47086, NM(190), SITE(29863)); Value world_24240 = get(t47086, NM(90), SITE(29864)); Value tone3_24241 = get(t47086, NM(248), SITE(29865)); Value f3_24242 = get(t47086, NM(154), SITE(29866)); Value dz_24243 = get(t47086, NM(249), SITE(29867)); double m3_24244 = (num(f3_24242) / num(add(z_24229, dz_24243))); Value F6_24245 = element(G.CANE_2249, z_24229); Value sd_24246 = get(world_24240, NM(72), SITE(29868)); Value ripe_24247 = ({ const Value t47087[] = {K_24227}; call(G.season2_2221, undefined, t47087, uint32_t(1)); }); double wind_24248 = (std::sin((num(get(K_24227, NM(94), SITE(29869))) * 0.8)) * 0.12);

Value green4_24251 = ({ const Value t47088[] = {z_24229, ({ const Value t47089 = L2_24239; ({ const Value t47090[] = {({ const Value t47091[] = {listed({Value(98.0), Value(134.0), Value(62.0)}), listed({Value(146.0), Value(146.0), Value(78.0)}), Value((num(ripe_24247) * 0.4))}; call(mixc12_24238, undefined, t47091, uint32_t(3)); })}; invoke(t47089, NM(229), SITE(29870), t47090, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47088, uint32_t(2)); }); Value soil_24252 = ({ const Value t47092[] = {z_24229, ({ const Value t47093 = L2_24239; ({ const Value t47094[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t47093, NM(229), SITE(29871), t47094, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47092, uint32_t(2)); }); Value run9_24253 = Value(array());
Box* l_24254 = box(Value(array())); Box* what_24255 = box(Value(0.0));

{ double i_24260 = 0.0;
for (; less(Value(i_24260), N8_24231, 0); (i_24260 = (i_24260 + 1.0))) {
{
double X_24261 = (num(add(i0_24230, Value(i_24260))) * num(dx_24233)); double u_24262 = ({ double t47096 = (X_24261 / num(F6_24245)); (t47096 - std::floor((X_24261 / num(F6_24245)))); }); Value on13_24263 = ({ const Value t47104 = ({ const bool t47101 = ((less(({ const Value t47097[] = {K_24227, Value(X_24261), TX(1919)}; call(G.share4_2247, undefined, t47097, uint32_t(3)); }), Value(0.55), 1) && (u_24262 > 0.05)) && (u_24262 < 0.95)); !t47101 ? Value(t47101) : ({ const bool t47100 = less(z_24229, Value(130.0), 1); t47100 ? Value(t47100) : ({ const Value t47098 = K_24227; ({ const Value t47099[] = {Value(X_24261), Value(26.0)}; invoke(t47098, NM(269), SITE(29872), t47099, uint32_t(2)); }); }); }); }); !truthy(t47104) ? t47104 : Value(less(({ const Value t47102 = get(K_24227, NM(62), SITE(29873)); ({ const Value t47103[] = {Value(X_24261), z_24229}; invoke(t47102, NM(270), SITE(29874), t47103, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_24264 = (truthy(on13_24263) ? f2808(X_24261, sd_24246, F6_24245, n3_24228) : (-1.0)); double w_24265 = ((h4_24264 < 0.0) ? 0.0 : ((h4_24264 == 0.0) ? 1.0 : ((h4_24264 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_24265), what_24255->v)) {
{
(void)f2809(l_24254, run9_24253, what_24255);
(void)(what_24255->v = Value(w_24265));
}
}
if (truthy(w_24265)) {
(void)({ const Value t47105 = l_24254->v; ({ const Value t47106[] = {listed({add(x02_24232, Value((i_24260 * num(SP_24234)))), element(Y_24235, i_24260), Value(h4_24264), add(i0_24230, Value(i_24260))})}; invoke(t47105, NM(5), SITE(29875), t47106, uint32_t(1)); }); });
}
}
} }
(void)f2809(l_24254, run9_24253, what_24255);
for (Walk t47107(run9_24253); t47107.next();) { const Value t47108 = listOf(t47107.now()); Value w_24266 = element(t47108, 0.0); Value q2_24267 = element(t47108, 1.0);
{
(void)({ const Value t47109 = c2_24236; invoke(t47109, NM(132), SITE(29876), nullptr, uint32_t(0)); });
if (equal(w_24266, Value(1.0))) {
{
double d_24268 = Jmax(1.4, (({ Value t47114 = ({ const Value t47110 = K_24227; ({ const Value t47111[] = {Value(0.0), Value((num(z_24229) * 0.84))}; invoke(t47110, NM(261), SITE(29877), t47111, uint32_t(2)); }); }); (num(t47114) - num(({ const Value t47112 = K_24227; ({ const Value t47113[] = {Value(0.0), z_24229}; invoke(t47112, NM(261), SITE(29878), t47113, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t47115 = c2_24236; ({ const Value t47116[] = {element(element(q2_24267, 0.0), 0.0), element(element(q2_24267, 0.0), 1.0)}; invoke(t47115, NM(139), SITE(29879), t47116, uint32_t(2)); }); });
for (Walk t47117(q2_24267); t47117.next();) { Value p_24269 = t47117.now();
(void)({ const Value t47118 = c2_24236; ({ const Value t47119[] = {element(p_24269, 0.0), element(p_24269, 1.0)}; invoke(t47118, NM(138), SITE(29880), t47119, uint32_t(2)); }); });
}
for (Walk t47120(({ const Value t47122 = ({ const Value t47121 = q2_24267; invoke(t47121, NM(187), SITE(29881), nullptr, uint32_t(0)); }); invoke(t47122, NM(177), SITE(29882), nullptr, uint32_t(0)); })); t47120.next();) { Value p_24270 = t47120.now();
(void)({ const Value t47123 = c2_24236; ({ const Value t47124[] = {element(p_24270, 0.0), add(element(p_24270, 1.0), Value(d_24268))}; invoke(t47123, NM(138), SITE(29883), t47124, uint32_t(2)); }); });
}
(void)({ const Value t47125 = c2_24236; invoke(t47125, NM(137), SITE(29884), nullptr, uint32_t(0)); });
(void)({ const Value t47127 = ({ const Value t47126[] = {soil_24252, Value(0.9)}; call(css11_24237, undefined, t47126, uint32_t(2)); }); set(c2_24236, NM(49), t47127, SITE(29885)); t47127; });
(void)({ const Value t47128[] = {Value(function(w2810, "", 0, {c2_24236}, 2))}; call(G.plain_308, undefined, t47128, uint32_t(1)); });
continue;
}
}
(void)({ const Value t47129 = c2_24236; ({ const Value t47130[] = {element(element(q2_24267, 0.0), 0.0), add(element(element(q2_24267, 0.0), 1.0), Value(2.0))}; invoke(t47129, NM(139), SITE(29886), t47130, uint32_t(2)); }); });
for (Walk t47131(q2_24267); t47131.next();) { Value p_24271 = t47131.now();
{
Value j_24272 = ({ const Value t47132[] = {element(p_24271, 3.0), n3_24228}; call(G.hash_29, undefined, t47132, uint32_t(2)); }); double k_24273 = (equal(w_24266, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t47133 = c2_24236; ({ const Value t47134[] = {Value((({ Value t47135 = element(p_24271, 0.0); (num(t47135) - (num(SP_24234) * 0.3)); }) + ((wind_24248 * m3_24244) * k_24273))), Value(({ Value t47137 = element(p_24271, 1.0); (num(t47137) - (num(({ Value t47136 = element(p_24271, 2.0); add(t47136, Value((k_24273 * ((0.7 * num(j_24272)) - 0.2)))); })) * m3_24244)); }))}; invoke(t47133, NM(138), SITE(29887), t47134, uint32_t(2)); }); });
(void)({ const Value t47138 = c2_24236; ({ const Value t47139[] = {({ Value t47140 = element(p_24271, 0.0); add(t47140, Value((num(SP_24234) * 0.2))); }), Value(({ Value t47142 = element(p_24271, 1.0); (num(t47142) - (({ Value t47141 = element(p_24271, 2.0); (num(t47141) - (k_24273 * (0.2 + (0.3 * num(j_24272))))); }) * m3_24244)); }))}; invoke(t47138, NM(138), SITE(29888), t47139, uint32_t(2)); }); });
}
}
(void)({ const Value t47143 = c2_24236; ({ const Value t47144[] = {element(({ const Value t47145 = q2_24267; ({ const Value t47146[] = {Value((-1.0))}; invoke(t47145, NM(6), SITE(29889), t47146, uint32_t(1)); }); }), 0.0), add(element(({ const Value t47147 = q2_24267; ({ const Value t47148[] = {Value((-1.0))}; invoke(t47147, NM(6), SITE(29890), t47148, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t47143, NM(138), SITE(29891), t47144, uint32_t(2)); }); });
(void)({ const Value t47149 = c2_24236; invoke(t47149, NM(137), SITE(29892), nullptr, uint32_t(0)); });
(void)({ const Value t47154 = ({ const Value t47150[] = {(equal(w_24266, Value(3.0)) ? green4_24251 : ({ const Value t47151[] = {z_24229, ({ const Value t47152 = L2_24239; ({ const Value t47153[] = {listed({Value(150.0), Value(156.0), Value(84.0)})}; invoke(t47152, NM(229), SITE(29893), t47153, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47151, uint32_t(2)); }))}; call(css11_24237, undefined, t47150, uint32_t(1)); }); set(c2_24236, NM(49), t47154, SITE(29894)); t47154; });
(void)({ const Value t47155[] = {Value(function(w2811, "", 0, {c2_24236}, 2))}; call(G.row_305, undefined, t47155, uint32_t(1)); });
if (less(z_24229, Value(300.0), 0)) {
{
(void)({ const Value t47157 = ({ const Value t47156[] = {get(K_24227, NM(195), SITE(29895)), Value(0.3)}; call(css11_24237, undefined, t47156, uint32_t(2)); }); set(c2_24236, NM(131), t47157, SITE(29896)); t47157; });
(void)({ const double t47158 = 0.7; set(c2_24236, NM(135), Value(t47158), SITE(29897)); t47158; });
(void)({ const Value t47159 = c2_24236; invoke(t47159, NM(136), SITE(29898), nullptr, uint32_t(0)); });
}
}
if ((equal(w_24266, Value(3.0)) && less(z_24229, Value(300.0), 0))) {
{
(void)({ const Value t47160 = c2_24236; invoke(t47160, NM(132), SITE(29899), nullptr, uint32_t(0)); });
for (Walk t47161(q2_24267); t47161.next();) { Value p_24274 = t47161.now();
{ double e_24275 = 0.0;
for (; ({ double t47163 = e_24275; (t47163 < (less(z_24229, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_24275 = (e_24275 + 1.0))) {
{
Value x_24276 = ({ Value t47165 = element(p_24274, 0.0); add(t47165, Value((num(SP_24234) * num(({ const Value t47164[] = {element(p_24274, 3.0), Value(e_24275), Value(7.0)}; call(G.hash_29, undefined, t47164, uint32_t(3)); }))))); }); double t_24277 = (({ double t47167 = (0.5 + (0.45 * num(({ const Value t47166[] = {element(p_24274, 3.0), Value(e_24275), Value(8.0)}; call(G.hash_29, undefined, t47166, uint32_t(3)); })))); (t47167 * num(element(p_24274, 2.0))); }) * m3_24244);
(void)({ const Value t47168 = c2_24236; ({ const Value t47169[] = {x_24276, add(element(p_24274, 1.0), Value(1.0))}; invoke(t47168, NM(139), SITE(29900), t47169, uint32_t(2)); }); });
(void)({ const Value t47170 = c2_24236; ({ const Value t47171[] = {add(x_24276, Value(((wind_24248 * m3_24244) * 0.4))), Value((num(element(p_24274, 1.0)) - t_24277))}; invoke(t47170, NM(138), SITE(29901), t47171, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t47174 = ({ const Value t47172[] = {({ const Value t47173[] = {green4_24251, G.BLACK14_2211, Value(0.3)}; call(mixc12_24238, undefined, t47173, uint32_t(3)); }), Value(0.5)}; call(css11_24237, undefined, t47172, uint32_t(2)); }); set(c2_24236, NM(131), t47174, SITE(29902)); t47174; });
(void)({ const double t47175 = 0.8; set(c2_24236, NM(135), Value(t47175), SITE(29903)); t47175; });
(void)({ const Value t47176 = c2_24236; invoke(t47176, NM(136), SITE(29904), nullptr, uint32_t(0)); });
if (less(ripe_24247, Value(0.4), 1)) {
{
(void)({ const Value t47177 = c2_24236; invoke(t47177, NM(132), SITE(29905), nullptr, uint32_t(0)); });
for (Walk t47178(q2_24267); t47178.next();) { Value p_24278 = t47178.now();
if (less(({ const Value t47179[] = {element(p_24278, 3.0), Value(9.0)}; call(G.hash_29, undefined, t47179, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_24279 = ({ Value t47180 = element(p_24278, 1.0); (num(t47180) - (num(add(element(p_24278, 2.0), Value(0.5))) * m3_24244)); });
(void)({ const Value t47181 = c2_24236; ({ const Value t47182[] = {element(p_24278, 0.0), Value((y_24279 + (0.6 * m3_24244)))}; invoke(t47181, NM(139), SITE(29906), t47182, uint32_t(2)); }); });
(void)({ const Value t47183 = c2_24236; ({ const Value t47184[] = {add(add(element(p_24278, 0.0), Value((wind_24248 * m3_24244))), Value((0.3 * m3_24244))), Value((y_24279 - (0.3 * m3_24244)))}; invoke(t47183, NM(138), SITE(29907), t47184, uint32_t(2)); }); });
}
}
}
(void)({ const Value t47189 = ({ const Value t47185[] = {({ const Value t47186[] = {z_24229, ({ const Value t47187 = L2_24239; ({ const Value t47188[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t47187, NM(229), SITE(29908), t47188, uint32_t(1)); }); })}; call(tone3_24241, undefined, t47186, uint32_t(2)); }), Value((0.75 * num(ripe_24247)))}; call(css11_24237, undefined, t47185, uint32_t(2)); }); set(c2_24236, NM(131), t47189, SITE(29909)); t47189; });
(void)({ const double t47190 = Jmax(0.9, (0.2 * m3_24244)); set(c2_24236, NM(135), Value(t47190), SITE(29910)); t47190; });
(void)({ const Value t47191 = c2_24236; invoke(t47191, NM(136), SITE(29911), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 83229
Value w2888(const Call& c) { (void)c;     Value v2_24959 = c[0]; 
return Value((num(v2_24959) * 0.7));
}
// columns 83359
Value f2902(Value K_25035, Value Q_25036, double z_25037, Value o_25038) { Globals& G = *now_; 
const Value t49044 = listOf(({ const Value t49043[] = {K_25035, Value(z_25037), Value(50.0)}; call(G.span3_2414, undefined, t49043, uint32_t(3)); })); Value x02_25039 = element(t49044, 0.0); Value x12_25040 = element(t49044, 1.0); double h4_25041 = Jround(num(({ const Value t49045 = Q_25036; ({ const Value t49046[] = {Value(z_25037)}; invoke(t49045, NM(38), SITE(31007), t49046, uint32_t(1)); }); })));
{ double i_25042 = std::floor((num(x02_25039) / num(get(o_25038, NM(1564), SITE(31008)))));
for (; ({ double t49048 = i_25042; (t49048 <= std::ceil((num(x12_25040) / num(get(o_25038, NM(1564), SITE(31009)))))); }); (i_25042 = (i_25042 + 1.0))) {
{
double X_25043 = ({ double t49051 = ({ double t49050 = (i_25042 + 0.5); (t49050 + (0.3 * (num(({ const Value t49049[] = {get(Q_25036, NM(72), SITE(31010)), Value(7150.0), Value(double(i32(z_25037) | i32(0.0))), Value(i_25042)}; call(G.hash_29, undefined, t49049, uint32_t(4)); })) - 0.5))); }); (t49051 * num(get(o_25038, NM(1564), SITE(31011)))); });
if ((({ Value t49054 = ({ const Value t49052[] = {get(Q_25036, NM(72), SITE(31012)), Value(7151.0), Value(double(i32(z_25037) | i32(0.0))), Value(i_25042)}; call(G.hash_29, undefined, t49052, uint32_t(4)); }); less(t49054, ({ const Value t49053 = get(o_25038, NM(14), SITE(31013)); !t49053.none() ? t49053 : Value(0.6); }), 1); }) || less(({ const Value t49055 = Q_25036; ({ const Value t49056[] = {Value(X_25043), Value(z_25037)}; invoke(t49055, NM(1560), SITE(31014), t49056, uint32_t(2)); }); }), Value((h4_25041 * 0.8)), 0))) {
continue;
}
Value D9_25044 = ({ double t49058 = double(i32((num(({ const Value t49057[] = {get(Q_25036, NM(72), SITE(31015)), Value(7152.0), Value(i_25042)}; call(G.hash_29, undefined, t49057, uint32_t(3)); })) * 3.0)) | i32(0.0)); f2890(Q_25036, Value((z_25037 + 2.0)), t49058, made(SHAPE(447), {TX(1969), listed({Value(h4_25041), Value(h4_25041)})})); });
(void)f2892(K_25035, Q_25036, D9_25044, Value(X_25043), Value(z_25037), ({ const Value t49059 = Q_25036; ({ const Value t49060[] = {Value(X_25043)}; invoke(t49059, NM(336), SITE(31016), t49060, uint32_t(1)); }); }), undefined);
}
} }
return undefined;
}
// avenue2 83458
Value f2910(Value K_25110, Value Q_25111, Value z_25112, double share6_25113) { Globals& G = *now_; if (missing(share6_25113)) share6_25113 = 0.6; 
if (truthy(get(K_25110, NM(1557), SITE(31118)))) {
{
(void)({ const Value t49223 = K_25110; ({ const Value t49224[] = {TX(1970), made(SHAPE(448), {z_25112, Value(share6_25113)})}; invoke(t49223, NM(1557), SITE(31119), t49224, uint32_t(2)); }); });
return undefined;
}
}
const Value t49225 = K_25110; needObject(t49225); Value c2_25114 = get(t49225, NM(99), SITE(31120)); Value time_25115 = get(t49225, NM(94), SITE(31121)); const Value t49227 = listOf(({ const Value t49226[] = {K_25110, z_25112, Value(4.0)}; call(G.span3_2414, undefined, t49226, uint32_t(3)); })); Value x02_25116 = element(t49227, 0.0); Value x12_25117 = element(t49227, 1.0); double G14_25118 = 17.0;
for (Walk t49228(listed({Value(1.0), Value((-1.0))})); t49228.next();) { Value d_25119 = t49228.now();
{
double v_25120 = (num(d_25119) * (11.0 + (3.0 * num(({ const Value t49229[] = {get(Q_25111, NM(72), SITE(31122)), Value(double(i32(num(z_25112)) | i32(0.0))), add(d_25119, Value(2.0))}; call(G.hash_29, undefined, t49229, uint32_t(3)); }))))); double off3_25121 = (v_25120 * num(time_25115)); Value l_25122 = Value(array());
{ double i_25124 = std::floor(((num(x02_25116) - off3_25121) / G14_25118));
for (; ({ double t49231 = i_25124; (t49231 <= std::ceil(((num(x12_25117) - off3_25121) / G14_25118))); }); (i_25124 = (i_25124 + 1.0))) {
{
if (less(({ const Value t49232[] = {get(Q_25111, NM(72), SITE(31123)), add(Value(7210.0), d_25119), Value(double(i32(num(z_25112)) | i32(0.0))), Value(i_25124)}; call(G.hash_29, undefined, t49232, uint32_t(4)); }), Value(share6_25113), 1)) {
continue;
}
double X_25125 = ({ double t49234 = ((i_25124 * G14_25118) + off3_25121); (t49234 + (6.0 * num(({ const Value t49233[] = {get(Q_25111, NM(72), SITE(31124)), Value(7212.0), Value(i_25124)}; call(G.hash_29, undefined, t49233, uint32_t(3)); })))); });
if ((less(Value(X_25125), add(({ const Value t49235 = Q_25111; ({ const Value t49236[] = {z_25112}; invoke(t49235, NM(100), SITE(31125), t49236, uint32_t(1)); }); }), Value(4.0)), 0) || (X_25125 > (num(({ const Value t49237 = Q_25111; ({ const Value t49238[] = {z_25112}; invoke(t49237, NM(169), SITE(31126), t49238, uint32_t(1)); }); })) - 4.0)))) {
continue;
}
(void)({ const Value t49239 = l_25122; ({ const Value t49240[] = {({ const Value t49241 = K_25110; ({ const Value t49242[] = {Value(X_25125), z_25112}; invoke(t49241, NM(260), SITE(31127), t49242, uint32_t(2)); }); }), ({ const Value t49243 = K_25110; ({ const Value t49244[] = {add(({ const Value t49245 = Q_25111; ({ const Value t49246[] = {Value(X_25125)}; invoke(t49245, NM(336), SITE(31128), t49246, uint32_t(1)); }); }), Value(0.8)), Value((num(z_25112) - num(d_25119)))}; invoke(t49243, NM(261), SITE(31129), t49244, uint32_t(2)); }); })}; invoke(t49239, NM(5), SITE(31130), t49240, uint32_t(2)); }); });
}
} }
(void)({ const Value t49249 = ({ const Value t49247 = K_25110; ({ const Value t49248[] = {(less(d_25119, Value(0.0), 1) ? listed({Value(255.0), Value(238.0), Value(206.0)}) : listed({Value(255.0), Value(92.0), Value(76.0)})), Value(0.85)}; invoke(t49247, NM(188), SITE(31131), t49248, uint32_t(2)); }); }); set(c2_25114, NM(49), t49249, SITE(31132)); t49249; });
double e_25123 = Jmax(1.2, ({ double t49250 = (0.7 * num(get(K_25110, NM(154), SITE(31133)))); (t49250 / num(add(z_25112, get(K_25110, NM(249), SITE(31134))))); }));
{ double i_25126 = 0.0;
for (; ({ double t49252 = i_25126; less(Value(t49252), lengthOf(l_25122, SITE(31135)), 0); }); (void)(i_25126 = (i_25126 + 2.0))) {
(void)({ const Value t49253 = c2_25114; ({ const Value t49254[] = {element(l_25122, i_25126), element(l_25122, (i_25126 + 1.0)), Value((e_25123 * 1.5)), Value(e_25123)}; invoke(t49253, NM(235), SITE(31136), t49254, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// street4 83750
Value f2932(Value K_25295, Value Q_25296) { Globals& G = *now_; 
Value st4_25297 = ({ const Value t49621[] = {K_25295, Q_25296}; call(G.lookOf4_2444, undefined, t49621, uint32_t(2)); });
const Value t49622 = K_25295; needObject(t49622); Value c2_25298 = get(t49622, NM(99), SITE(31386)); Value L2_25299 = get(t49622, NM(190), SITE(31387)); Value time_25300 = get(t49622, NM(94), SITE(31388)); double late_25301 = ({ double t49625 = (1.0 - (0.7 * (1.0 - num(({ const Value t49623[] = {get(K_25295, NM(68), SITE(31389)), Value(5.5), Value(8.0)}; call(G.ease_28, undefined, t49623, uint32_t(3)); }))))); (t49625 - (0.5 * num(({ const Value t49624[] = {get(K_25295, NM(68), SITE(31390)), Value(21.5), Value(24.0)}; call(G.ease_28, undefined, t49624, uint32_t(3)); })))); }); Value busy3_25302 = ({ const Value t49626[] = {Value(late_25301), Value(0.12), Value(1.0)}; call(G.clamp_25, undefined, t49626, uint32_t(3)); }); Value P14_25303 = Value(function(w2933, "P14", 1, {K_25295, L2_25299}, 2)); bool rock2_25304 = !!truthy(get(Q_25296, NM(308), SITE(31391))); Value seen2_25305 = Value(function(w2934, "seen2", 2, {K_25295, Q_25296}, 2)); Value cells3_25306 = Value(function(w2935, "cells3", 3, {K_25295, Q_25296}, 2)); Value thing2_25307 = Value(function(w2937, "thing2", 7, {seen2_25305, K_25295, Q_25296}, 2));
if (((!truthy(get(K_25295, NM(1557), SITE(31392))) && !truthy(get(K_25295, NM(1569), SITE(31393)))) && (equal(get(Q_25296, NM(9), SITE(31394)), TX(138)) || equal(get(Q_25296, NM(9), SITE(31395)), TX(1394))))) {
(void)f2887(K_25295, Q_25296, 82.0);
}
if (truthy(({ const Value t49627 = get(st4_25297, NM(1332), SITE(31396)); !truthy(t49627) ? t49627 : Value(!truthy(get(K_25295, NM(1557), SITE(31397)))); }))) {
{
double z_25332 = 60.0;
(void)f2935(Value(z_25332), Value(15.0), Value(function(w2939, "", 2, {seen2_25305, Value(z_25332), thing2_25307, Value(rock2_25304), Q_25296, K_25295, busy3_25302, time_25300}, 2)), K_25295, Q_25296);
}
}
if (truthy(get(K_25295, NM(1569), SITE(31398)))) {
return undefined;
}
(void)f2903(K_25295, Q_25296, Value(58.5), f2933(({ const Value t49628 = get(st4_25297, NM(854), SITE(31399)); truthy(t49628) ? t49628 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K_25295, L2_25299), MISSING);
if (truthy(get(st4_25297, NM(1570), SITE(31400)))) {
(void)f2903(K_25295, Q_25296, Value(53.0), f2933(get(st4_25297, NM(1570), SITE(31401)), K_25295, L2_25299), MISSING);
}
(void)f2903(K_25295, Q_25296, Value(50.5), f2933(get(st4_25297, NM(1571), SITE(31402)), K_25295, L2_25299), MISSING);
{
double z_25356 = 50.4; const Value t49630 = listOf(({ const Value t49629[] = {K_25295, Value(z_25356), Value(4.0)}; call(G.span3_2414, undefined, t49629, uint32_t(3)); })); Value x02_25357 = element(t49630, 0.0); Value x12_25358 = element(t49630, 1.0); double a2_25359 = Jmax(num(x02_25357), num(({ const Value t49631 = Q_25296; ({ const Value t49632[] = {Value(z_25356)}; invoke(t49631, NM(100), SITE(31403), t49632, uint32_t(1)); }); }))); double b_25360 = Jmin(num(x12_25358), num(({ const Value t49633 = Q_25296; ({ const Value t49634[] = {Value(z_25356)}; invoke(t49633, NM(169), SITE(31404), t49634, uint32_t(1)); }); })));
if ((b_25360 > a2_25359)) {
{
(void)({ const Value t49635 = c2_25298; invoke(t49635, NM(132), SITE(31405), nullptr, uint32_t(0)); });
double J4_25361 = (truthy(get(st4_25297, NM(1572), SITE(31406))) ? 1.6 : 4.0);
{ double X_25362 = (std::ceil((a2_25359 / J4_25361)) * J4_25361);
for (; (X_25362 < b_25360); (void)(X_25362 = (X_25362 + J4_25361))) {
{
(void)({ const Value t49637 = c2_25298; ({ const Value t49638[] = {({ const Value t49639 = K_25295; ({ const Value t49640[] = {Value(X_25362), Value(50.4)}; invoke(t49639, NM(260), SITE(31407), t49640, uint32_t(2)); }); }), ({ const Value t49641 = K_25295; ({ const Value t49642[] = {add(({ const Value t49643 = Q_25296; ({ const Value t49644[] = {Value(X_25362)}; invoke(t49643, NM(336), SITE(31408), t49644, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t49641, NM(261), SITE(31409), t49642, uint32_t(2)); }); })}; invoke(t49637, NM(139), SITE(31410), t49638, uint32_t(2)); }); });
(void)({ const Value t49645 = c2_25298; ({ const Value t49646[] = {({ const Value t49647 = K_25295; ({ const Value t49648[] = {Value(X_25362), Value(38.6)}; invoke(t49647, NM(260), SITE(31411), t49648, uint32_t(2)); }); }), ({ const Value t49649 = K_25295; ({ const Value t49650[] = {add(({ const Value t49651 = Q_25296; ({ const Value t49652[] = {Value(X_25362)}; invoke(t49651, NM(336), SITE(31412), t49652, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t49649, NM(261), SITE(31413), t49650, uint32_t(2)); }); })}; invoke(t49645, NM(138), SITE(31414), t49646, uint32_t(2)); }); });
}
} }
(void)({ const Value t49658 = ({ const Value t49653 = K_25295; ({ const Value t49654[] = {({ const Value t49655 = K_25295; ({ const Value t49656[] = {f2933(get(st4_25297, NM(1571), SITE(31415)), K_25295, L2_25299), get(L2_25299, NM(195), SITE(31416)), Value(0.4)}; invoke(t49655, NM(189), SITE(31417), t49656, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t49657[] = {Value((num(get(K_25295, NM(343), SITE(31418))) / 1.4))}; call(G.clamp_25, undefined, t49657, uint32_t(1)); }))))))}; invoke(t49653, NM(188), SITE(31419), t49654, uint32_t(2)); }); }); set(c2_25298, NM(131), t49658, SITE(31420)); t49658; });
(void)({ const double t49659 = 0.8; set(c2_25298, NM(135), Value(t49659), SITE(31421)); t49659; });
(void)({ const Value t49660 = c2_25298; invoke(t49660, NM(136), SITE(31422), nullptr, uint32_t(0)); });
}
}
}
Value row7_25308 = Value(array());
Value at11_25309 = Value(function(w2943, "at11", 2, {row7_25308}, 2)); Value U2_25310 = made(SHAPE(454), {at11_25309, seen2_25305, cells3_25306, thing2_25307, busy3_25302, P14_25303});
if (truthy(get(K_25295, NM(1557), SITE(31423)))) {
{
if (truthy(get(st4_25297, NM(1574), SITE(31424)))) {
(void)({ const Value t49661 = K_25295; ({ const Value t49662[] = {TX(1648), made(SHAPE(455), {Value(47.6)})}; invoke(t49661, NM(1557), SITE(31425), t49662, uint32_t(2)); }); });
}
if (truthy(get(st4_25297, NM(1575), SITE(31426)))) {
(void)({ const Value t49663 = K_25295; ({ const Value t49664[] = {TX(1981), made(SHAPE(455), {Value(46.3)})}; invoke(t49663, NM(1557), SITE(31427), t49664, uint32_t(2)); }); });
}
(void)({ const Value t49665 = K_25295; ({ const Value t49666[] = {TX(1278), st4_25297}; invoke(t49665, NM(1557), SITE(31428), t49666, uint32_t(2)); }); });
}
} else {
if (truthy(get(st4_25297, NM(1574), SITE(31429)))) {
{
double z_25365 = 47.6; Value a2_25366 = ({ const Value t49667 = Q_25296; ({ const Value t49668[] = {Value(z_25365)}; invoke(t49667, NM(100), SITE(31430), t49668, uint32_t(1)); }); }); double m3_25367 = ({ Value t49669 = get(K_25295, NM(154), SITE(31431)); (num(t49669) / num(add(Value(z_25365), get(K_25295, NM(249), SITE(31432))))); });
(void)({ const Value t49670 = c2_25298; invoke(t49670, NM(132), SITE(31433), nullptr, uint32_t(0)); });
for (Walk t49671(listed({Value((-0.7)), Value(0.7)})); t49671.next();) { Value e_25368 = t49671.now();
{
const Value t49673 = listOf(({ const Value t49672[] = {K_25295, add(Value(z_25365), e_25368), Value(4.0)}; call(G.span3_2414, undefined, t49672, uint32_t(3)); })); Value x02_25369 = element(t49673, 0.0); Value x12_25370 = element(t49673, 1.0); double p_25371 = Jmax(num(x02_25369), num(a2_25366)); double q2_25372 = Jmin(num(x12_25370), num(({ const Value t49674 = Q_25296; ({ const Value t49675[] = {Value(z_25365)}; invoke(t49674, NM(169), SITE(31434), t49675, uint32_t(1)); }); })));
if ((q2_25372 > p_25371)) {
{
(void)({ const Value t49676 = c2_25298; ({ const Value t49677[] = {({ const Value t49678 = K_25295; ({ const Value t49679[] = {Value(p_25371), add(Value(z_25365), e_25368)}; invoke(t49678, NM(260), SITE(31435), t49679, uint32_t(2)); }); }), ({ const Value t49680 = K_25295; ({ const Value t49681[] = {add(({ const Value t49682 = Q_25296; ({ const Value t49683[] = {Value(p_25371)}; invoke(t49682, NM(336), SITE(31436), t49683, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49680, NM(261), SITE(31437), t49681, uint32_t(2)); }); })}; invoke(t49676, NM(139), SITE(31438), t49677, uint32_t(2)); }); });
{ double X_25373 = (std::ceil((p_25371 / 20.0)) * 20.0);
for (; (X_25373 < q2_25372); (void)(X_25373 = (X_25373 + 20.0))) {
(void)({ const Value t49685 = c2_25298; ({ const Value t49686[] = {({ const Value t49687 = K_25295; ({ const Value t49688[] = {Value(X_25373), add(Value(z_25365), e_25368)}; invoke(t49687, NM(260), SITE(31439), t49688, uint32_t(2)); }); }), ({ const Value t49689 = K_25295; ({ const Value t49690[] = {add(({ const Value t49691 = Q_25296; ({ const Value t49692[] = {Value(X_25373)}; invoke(t49691, NM(336), SITE(31440), t49692, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49689, NM(261), SITE(31441), t49690, uint32_t(2)); }); })}; invoke(t49685, NM(138), SITE(31442), t49686, uint32_t(2)); }); });
} }
(void)({ const Value t49693 = c2_25298; ({ const Value t49694[] = {({ const Value t49695 = K_25295; ({ const Value t49696[] = {Value(q2_25372), add(Value(z_25365), e_25368)}; invoke(t49695, NM(260), SITE(31443), t49696, uint32_t(2)); }); }), ({ const Value t49697 = K_25295; ({ const Value t49698[] = {add(({ const Value t49699 = Q_25296; ({ const Value t49700[] = {Value(q2_25372)}; invoke(t49699, NM(336), SITE(31444), t49700, uint32_t(1)); }); }), Value(0.04)), add(Value(z_25365), e_25368)}; invoke(t49697, NM(261), SITE(31445), t49698, uint32_t(2)); }); })}; invoke(t49693, NM(138), SITE(31446), t49694, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t49703 = ({ const Value t49701 = K_25295; ({ const Value t49702[] = {f2933(listed({Value(176.0), Value(184.0), Value(188.0)}), K_25295, L2_25299), Value(0.8)}; invoke(t49701, NM(188), SITE(31447), t49702, uint32_t(2)); }); }); set(c2_25298, NM(131), t49703, SITE(31448)); t49703; });
(void)({ const double t49704 = 1.0; set(c2_25298, NM(135), Value(t49704), SITE(31449)); t49704; });
(void)({ const Value t49705 = c2_25298; invoke(t49705, NM(136), SITE(31450), nullptr, uint32_t(0)); });
for (Walk t49706(({ const Value t49708[] = {Q_25296, Value(z_25365), time_25300}; call(G.tramsAt_2417, undefined, t49708, uint32_t(3)); })); t49706.next();) { const Value t49707 = t49706.now(); needObject(t49707); Value X_25374 = get(t49707, NM(76), SITE(31451)); Value d_25375 = get(t49707, NM(755), SITE(31452)); Value j_25376 = get(t49707, NM(327), SITE(31453));
{
double zz_25377 = (z_25365 + (truthy(j_25376) ? 1.3 : (-1.3)));
(void)f2943(Value(zz_25377), Value(function(w2944, "", 0, {X_25374, d_25375, a2_25366, Q_25296, Value(z_25365), K_25295, j_25376, Value(zz_25377), L2_25299, Value(m3_25367)}, 2)), row7_25308);
}
}
}
}
}
(void)f2935(Value(54.0), Value(9.0), Value(function(w2946, "", 2, {st4_25297, seen2_25305, at11_25309, K_25295, Q_25296, U2_25310, thing2_25307, busy3_25302, time_25300, c2_25298, row7_25308}, 2)), K_25295, Q_25296);
double S37_25311 = (num(get(st4_25297, NM(101), SITE(31454))) * num(busy3_25302));
if (!equal(get(Q_25296, NM(9), SITE(31455)), TX(1639))) {
(void)f2943(Value(51.0), Value(function(w2956, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
}
(void)f2943(Value(45.2), Value(function(w2957, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
(void)f2943(Value(41.4), Value(function(w2958, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
(void)f2943(Value(39.7), Value(function(w2959, "", 0, {K_25295, Q_25296, Value(S37_25311), st4_25297}, 2)), row7_25308);
if (truthy(get(st4_25297, NM(1576), SITE(31456)))) {
(void)f2943(Value(40.4), Value(function(w2960, "", 0, {K_25295, Q_25296, st4_25297}, 2)), row7_25308);
}
for (Walk t49709(({ const Value t49715 = ({ Value t49711; t49711 = ({ const Value t49712 = st4_25297; const Value t49713 = get(t49712, NM(1577), SITE(31457)); if (t49713.none()) goto L49710; ({ const Value t49714[] = {K_25295, Q_25296, U2_25310}; call(t49713, t49712, t49714, uint32_t(3)); }); }); L49710: t49711; }); truthy(t49715) ? t49715 : Value(array()); })); t49709.next();) { Value q2_25402 = t49709.now();
(void)({ const Value t49716 = row7_25308; ({ const Value t49717[] = {q2_25402}; invoke(t49716, NM(5), SITE(31458), t49717, uint32_t(1)); }); });
}
if (truthy(get(st4_25297, NM(1578), SITE(31459)))) {
for (Walk t49718(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t49718.next();) { const Value t49719 = listOf(t49718.now()); Value v_25403 = element(t49719, 0.0); Value G14_25404 = element(t49719, 1.0); Value k_25405 = element(t49719, 2.0);
(void)({ double t49720 = (less(v_25403, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25297, NM(1574), SITE(31460))) ? 1.0 : 0.0))); f2943(Value(t49720), Value(function(w2961, "", 0, {K_25295, Q_25296, v_25403, st4_25297, G14_25404, busy3_25302, k_25405}, 2)), row7_25308); });
}
}
if (truthy(get(st4_25297, NM(1579), SITE(31461)))) {
{ Box* e_25406 = box(Value(0.0));
for (bool t49721 = false;; t49721 = true) { if (t49721) { e_25406 = box(e_25406->v); (e_25406->v = Value((num(e_25406->v) + 1.0)));
 } if (!({ Value t49722 = e_25406->v; less(t49722, get(st4_25297, NM(1579), SITE(31462)), 0); })) break;
(void)({ double t49723 = (40.0 + (num(e_25406->v) * 0.7)); f2943(Value(t49723), Value(function(w2962, "", 0, {K_25295, Q_25296, Value(reinterpret_cast<uint64_t>(e_25406), 0), busy3_25302}, 2)), row7_25308); });
} }
}
if (truthy(({ const Value t49724 = get(st4_25297, NM(1575), SITE(31463)); !truthy(t49724) ? t49724 : Value(!truthy(get(K_25295, NM(1557), SITE(31464)))); }))) {
(void)f2943(Value(46.3), Value(function(w2964, "", 0, {K_25295, Q_25296}, 2)), row7_25308);
}
(void)({ const Value t49725 = row7_25308; ({ const Value t49726[] = {Value(function(w2965, "", 2, {}, 2))}; invoke(t49725, NM(21), SITE(31465), t49726, uint32_t(1)); }); });
for (Walk t49727(row7_25308); t49727.next();) { Value q2_25410 = t49727.now();
(void)({ const Value t49728 = q2_25410; const Value t49729 = element(t49728, Value(1.0)); call(t49729, t49728, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 84019
Value w2984(const Call& c) { (void)c;   const Value K_25474 = c.fn->held_()[0]; const Value Q_25475 = c.fn->held_()[1]; const Value U2_25476 = c.fn->held_()[2]; const double X_25484 = num(c.fn->held_()[3]); const Value r_25483 = c.fn->held_()[4];   
return f2993(K_25474, Q_25475, U2_25476, Value(X_25484), ({ const Value t50128[] = {Value(3.0)}; call(r_25483, undefined, t50128, uint32_t(1)); }));
}
// t 84026
Value f2989(Value q2_25494, Value K_25485, Value U2_25487) { 
return ({ const Value t50169 = K_25485; ({ const Value t50170[] = {({ const Value t50171 = U2_25487; ({ const Value t50172[] = {q2_25494}; invoke(t50171, NM(601), SITE(31698), t50172, uint32_t(1)); }); })}; invoke(t50169, NM(188), SITE(31699), t50170, uint32_t(1)); }); });
}
// function 84214
Value w3005(const Call& c) { (void)c;   const double T4_25643 = num(c.fn->held_()[0]); const Value h4_25616 = c.fn->held_()[1]; const double v_25648 = num(c.fn->held_()[2]);  Value B8_25650 = c[0]; 
return ({ Value t50616 = get(h4_25616, NM(9), SITE(31928)); f3031(B8_25650, T4_25643, t50616, add(get(h4_25616, NM(72), SITE(31929)), Value(v_25648))); });
}
// heaven3 85212
Value f3104(Value E2_26304) { Globals& G = *now_; 
const Value t52043 = E2_26304; needObject(t52043); Value w_26305 = get(t52043, NM(90), SITE(32859)); Value s2_26306 = get(t52043, NM(81), SITE(32860)); Value c2_26307 = get(t52043, NM(99), SITE(32861)); Value L2_26308 = get(t52043, NM(190), SITE(32862)); Value box10_26309 = get(t52043, NM(204), SITE(32863)); Value right_26310 = get(t52043, NM(264), SITE(32864)); Value yh_26311 = get(t52043, NM(574), SITE(32865)); Value turn4_26312 = get(t52043, NM(335), SITE(32866)); Value f3_26313 = get(t52043, NM(154), SITE(32867)); Value time_26314 = get(t52043, NM(94), SITE(32868)); double view10_26315 = (num(({ const Value t52044 = w_26305; ({ const Value t52045[] = {s2_26306}; invoke(t52044, NM(384), SITE(32869), t52045, uint32_t(1)); }); })) - (M_PI / 2.0)); double big3_26316 = (num(f3_26313) / 444.0); double near11_26317 = M_PI;
if (less(get(L2_26308, NM(292), SITE(32870)), Value(0.02), 1)) {
{
Value el2_26323 = f3102(get(w_26305, NM(72), SITE(32871))); double px3_26324 = (truthy(get(get(E2_26304, NM(92), SITE(32874)), NM(40), SITE(32875))) ? Jmin((M_PI * 0.99), (((num(right_26310) - num(get(box10_26309, NM(0), SITE(32872)))) / 2.0) / num(f3_26313))) : std::atan((((num(right_26310) - num(get(box10_26309, NM(0), SITE(32873)))) / 2.0) / num(f3_26313)))); double top2_26325 = std::atan(((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32876)))) / num(f3_26313)));
if (truthy(el2_26323)) {
{
double X02_26326 = ({ double t52046 = Jmod((Jmod(((view10_26315 - px3_26324) / G.TAU45_2459), 1.0) + 1.0), 1.0); (t52046 * G.NW_2473); }); double W6_26327 = ({ double t52047 = ((2.0 * px3_26324) / G.TAU45_2459); (t52047 * G.NW_2473); }); double y02_26328 = Jmax(0.0, ((0.5 - (top2_26325 / 2.2)) * G.NH_2474)); double y12_26329 = (0.5 * G.NH_2474); double one7_26330 = Jmin(W6_26327, (G.NW_2473 - X02_26326)); double cut3_26331 = ((one7_26330 / W6_26327) * (num(right_26310) - num(get(box10_26309, NM(0), SITE(32877)))));
(void)({ const double t52048 = (0.8 * num(get(L2_26308, NM(292), SITE(32878)))); set(c2_26307, NM(151), Value(t52048), SITE(32879)); t52048; });
(void)({ const Value t52049 = TX(283); set(c2_26307, NM(273), t52049, SITE(32880)); t52049; });
(void)({ const bool t52050 = true; set(c2_26307, NM(1161), Value(t52050), SITE(32881)); t52050; });
(void)({ const Value t52051 = c2_26307; ({ const Value t52052[] = {el2_26323, Value(X02_26326), Value(y02_26328), Value(one7_26330), Value((y12_26329 - y02_26328)), get(box10_26309, NM(0), SITE(32882)), get(box10_26309, NM(33), SITE(32883)), Value(cut3_26331), Value((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32884)))))}; invoke(t52051, NM(152), SITE(32885), t52052, uint32_t(9)); }); });
if ((one7_26330 < (W6_26327 - 0.01))) {
(void)({ const Value t52053 = c2_26307; ({ const Value t52054[] = {el2_26323, Value(0.0), Value(y02_26328), Value((W6_26327 - one7_26330)), Value((y12_26329 - y02_26328)), add(get(box10_26309, NM(0), SITE(32886)), Value(cut3_26331)), get(box10_26309, NM(33), SITE(32887)), Value(((num(right_26310) - num(get(box10_26309, NM(0), SITE(32888)))) - cut3_26331)), Value((num(yh_26311) - num(get(box10_26309, NM(33), SITE(32889)))))}; invoke(t52053, NM(152), SITE(32890), t52054, uint32_t(9)); }); });
}
(void)({ const double t52055 = 1.0; set(c2_26307, NM(151), Value(t52055), SITE(32891)); t52055; });
(void)({ const Value t52056 = TX(98); set(c2_26307, NM(273), t52056, SITE(32892)); t52056; });
}
}
}
}
{
double sway_26332 = ({ double t52059 = ({ double t52057 = ((num(get(get(E2_26304, NM(92), SITE(32893)), NM(93), SITE(32894))) / 24.0) / 27.3); (t52057 * G.TAU45_2459); }); (t52059 + (6.0 * num(({ const Value t52058[] = {get(w_26305, NM(72), SITE(32895)), Value(1.0)}; call(G.hash_29, undefined, t52058, uint32_t(2)); })))); }); double az_26333 = (f3105((near11_26317 + (0.06 * std::sin(sway_26332))), MISSING, view10_26315) - 0.1); double el2_26334 = (0.245 + (0.035 * std::cos(sway_26332))); Value p_26335 = ({ const Value t52060[] = {Value(az_26333), Value(el2_26334)}; call(turn4_26312, undefined, t52060, uint32_t(2)); }); double r_26336 = (19.0 * big3_26316);
if (truthy(p_26335)) {
{
Value sun_26337 = get(get(E2_26304, NM(287), SITE(32896)), NM(222), SITE(32897)); Value li_26338 = f3097(made(SHAPE(481), {made(SHAPE(482), {({ Obj* t52061 = object(2); copyInto(t52061, sun_26337); t52061->put(NM(293), Value((view10_26315 + (1.35 * std::atan((1.5 * ({ double t52064 = (num(get(sun_26337, NM(293), SITE(32898))) - view10_26315); (t52064 - ({ double t52063 = G.TAU45_2459; (t52063 * Jround(({ double t52062 = (num(get(sun_26337, NM(293), SITE(32899))) - view10_26315); (t52062 / G.TAU45_2459); }))); })); }))))))); Value{t52061}; })})}), az_26333, el2_26334, undefined);
(void)({ const double t52065 = Jmax(0.2, num(element(li_26338, 1.0))); put(li_26338, Value(1.0), Value(t52065)); t52065; });
(void)({ Value t52068 = glue({TX(2018), Value(Jround((r_26336 * 4.0))), TX(470), ({ const Value t52066 = element(li_26338, 0.0); ({ const Value t52067[] = {Value(2.0)}; invoke(t52066, NM(145), SITE(32900), t52067, uint32_t(1)); }); }), TX(470), element(li_26338, 1.0)}); Value t52069 = element(p_26335, 0.0); Value t52070 = element(p_26335, 1.0); f3096(E2_26304, t52068, t52069, t52070, (56.0 * big3_26316), (56.0 * big3_26316), 1.0, Value(function(w3106, "", 1, {Value(r_26336), li_26338}, 2))); });
}
}
}
Value C3_26319 = f3094(w_26305, s2_26306);
if (truthy(C3_26319)) {
{
double az_26341 = f3105((near11_26317 + ({ double t52071 = (less(f3107(2.0, C3_26319), Value(0.5), 0) ? (-1.0) : 1.0); (t52071 * (0.5 + (0.4 * num(f3107(3.0, C3_26319))))); })), MISSING, view10_26315); double el2_26342 = (0.2 + (0.14 * num(f3107(4.0, C3_26319)))); Value p_26343 = ({ const Value t52072[] = {Value(az_26341), Value(el2_26342)}; call(turn4_26312, undefined, t52072, uint32_t(2)); }); Value q2_26344 = ({ const Value t52073[] = {get(get(get(E2_26304, NM(287), SITE(32901)), NM(222), SITE(32902)), NM(293), SITE(32903)), get(get(get(E2_26304, NM(287), SITE(32904)), NM(222), SITE(32905)), NM(290), SITE(32906))}; call(turn4_26312, undefined, t52073, uint32_t(2)); }); const Value t52074 = listOf(f3097(E2_26304, az_26341, el2_26342, undefined)); Value a2_26345 = element(t52074, 0.0);
if (truthy(p_26343)) {
{
Value away3_26347 = (truthy(q2_26344) ? Value(({ double t52077 = ({ Value t52075 = element(p_26343, 1.0); (num(t52075) - num(element(q2_26344, 1.0))); }); std::atan2(t52077, ({ Value t52076 = element(p_26343, 0.0); (num(t52076) - num(element(q2_26344, 0.0))); })); })) : add(a2_26345, Value(M_PI)));
(void)({ const Value t52078 = c2_26307; invoke(t52078, NM(54), SITE(32907), nullptr, uint32_t(0)); });
(void)({ const Value t52079 = c2_26307; ({ const Value t52080[] = {element(p_26343, 0.0), element(p_26343, 1.0)}; invoke(t52079, NM(153), SITE(32908), t52080, uint32_t(2)); }); });
(void)({ const Value t52081 = c2_26307; ({ const Value t52082[] = {away3_26347}; invoke(t52081, NM(526), SITE(32909), t52082, uint32_t(1)); }); });
double W6_26348 = ((110.0 + (70.0 * num(f3107(5.0, C3_26319)))) * big3_26316);
(void)({ const Value t52084 = ({ const Value t52083[] = {Value(0.7), Value(1.0), get(L2_26308, NM(292), SITE(32910))}; call(G.mix_26, undefined, t52083, uint32_t(3)); }); set(c2_26307, NM(151), t52084, SITE(32911)); t52084; });
if (less(f3107(6.0, C3_26319), Value(0.5), 0)) {
(void)({ const Value t52085 = c2_26307; ({ const Value t52086[] = {Value(1.0), Value((-1.0))}; invoke(t52085, NM(128), SITE(32912), t52086, uint32_t(2)); }); });
}
(void)f3100(c2_26307, W6_26348);
(void)({ const Value t52087 = c2_26307; invoke(t52087, NM(61), SITE(32913), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3108(E2_26304, view10_26315, turn4_26312, big3_26316);
return undefined;
}
Value w3104(const Call& c) { (void)c;  return Value(f3104(c[0])); }
// face4 96174
Value f3556(double s0_29860, Value s1_29861, double y02_29862, double y12_29863, Value c2_29864, double k_29865, double f3_29866, double P14_29811, Value e_29856, Value L2_29790, Value a2_29794) { if (missing(f3_29866)) f3_29866 = (P14_29811 + (num(e_29856) * 0.285)); 
return (less(e_29856, Value(0.0), 0) ? ({ const Value t60379 = L2_29790; ({ const Value t60380[] = {({ const Value t60381[] = {s1_29861, Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60381, uint32_t(3)); }), ({ const Value t60382[] = {Value(s0_29860), Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60382, uint32_t(3)); }), ({ const Value t60383[] = {Value(s0_29860), Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60383, uint32_t(3)); }), ({ const Value t60384[] = {s1_29861, Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60384, uint32_t(3)); }), c2_29864, Value(k_29865)}; invoke(t60379, NM(1588), SITE(37249), t60380, uint32_t(6)); }); }) : ({ const Value t60385 = L2_29790; ({ const Value t60386[] = {({ const Value t60387[] = {Value(s0_29860), Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60387, uint32_t(3)); }), ({ const Value t60388[] = {s1_29861, Value(f3_29866), Value(y02_29862)}; call(a2_29794, undefined, t60388, uint32_t(3)); }), ({ const Value t60389[] = {s1_29861, Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60389, uint32_t(3)); }), ({ const Value t60390[] = {Value(s0_29860), Value(f3_29866), Value(y12_29863)}; call(a2_29794, undefined, t60390, uint32_t(3)); }), c2_29864, Value(k_29865)}; invoke(t60385, NM(1588), SITE(37250), t60386, uint32_t(6)); }); }));
}
// round13 98444
double f3675(Value p_30465, Value q2_30466) { 
return (((!truthy(get(p_30465, NM(81), SITE(38509))) || !truthy(get(q2_30466, NM(81), SITE(38510)))) || (!equal(get(get(p_30465, NM(81), SITE(38511)), NM(9), SITE(38512)), TX(1711)) && !equal(get(get(q2_30466, NM(81), SITE(38513)), NM(9), SITE(38514)), TX(1711)))) ? 0.0 : (0.25 * ({ Value t61628 = get(get(p_30465, NM(81), SITE(38505)), NM(827), SITE(38506)); Jmin(num(t61628), num(get(get(q2_30466, NM(81), SITE(38507)), NM(827), SITE(38508)))); })));
}
// line8 99955
Value f3808(Value p_31365, Value X_31353, Value k_31357, Value b_31354, Value e_31352) { 
double d_31366 = 0.006; Value w_31367 = listed({Value((num(element(X_31353, 0.0)) * d_31366)), Value(0.0), Value((num(element(X_31353, 2.0)) * d_31366))});
for (Walk t63014(listed({listed({element(k_31357, 0.0), Value((-1.0))}), listed({element(k_31357, 0.0), Value(1.0)}), listed({p_31365, Value(1.0)}), listed({element(k_31357, 0.0), Value((-1.0))}), listed({p_31365, Value(1.0)}), listed({p_31365, Value((-1.0))})})); t63014.next();) { const Value t63015 = listOf(t63014.now()); Value o_31371 = element(t63015, 0.0); Value g_31372 = element(t63015, 1.0);
(void)f3806(f3809(o_31371, g_31372, w_31367), 0.012, 0.012, b_31354, e_31352);
}
return undefined;
}
// slim2 102303
Value f3923(double x_32015, Value y_32016, Value z_32017, Value E2_31755) { Globals& G = *now_; 
Value g_32018 = get(E2_31755, NM(1691), SITE(40086));
if ((!truthy(g_32018) || less(z_32017, element(({ const Value t64231 = get(g_32018, NM(6), SITE(40087)); ({ const Value t64232[] = {Value((-1.0))}; invoke(t64231, NM(6), SITE(40088), t64232, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_32015);
}
double f3_32019 = ({ Value t64237 = ({ const Value t64233[] = {g_32018, y_32016}; call(G.round8_3151, undefined, t64233, uint32_t(2)); }); (num(t64237) * num(({ const Value t64234[] = {Value(((num(element(({ const Value t64235 = get(g_32018, NM(6), SITE(40089)); ({ const Value t64236[] = {Value((-1.0))}; invoke(t64235, NM(6), SITE(40090), t64236, uint32_t(1)); }); }), 0.0)) - num(z_32017)) / 14.0))}; call(G.clamp_25, undefined, t64234, uint32_t(1)); }))); });
return (truthy(f3_32019) ? ({ const Value t64238[] = {Value(x_32015), Value(Jmin(x_32015, num(({ const Value t64239[] = {get(g_32018, NM(6), SITE(40091)), z_32017}; call(G.line4_3155, undefined, t64239, uint32_t(2)); })))), Value(f3_32019)}; call(G.mix_26, undefined, t64238, uint32_t(3)); }) : Value(x_32015));
}
// function 102789
Value w4033(const Call& c) { (void)c;     Value p_32552 = c[0]; 
return element(p_32552, 1.0);
}
// rlf 103247
Value f4048(Value P14_32610, double x_32611, double y_32612, double r_32613) { Globals& G = *now_; 
(void)({ const Value t64906 = P14_32610; ({ const Value t64907[] = {({ const Value t64908[] = {Value(x_32611), Value(y_32612), Value(r_32613)}; call(G.ov_3163, undefined, t64908, uint32_t(3)); }), TX(1591), Value(0.75)}; invoke(t64906, NM(169), SITE(40371), t64907, uint32_t(3)); }); });
(void)({ const Value t64909 = P14_32610; ({ const Value t64910[] = {({ const Value t64911[] = {Value(x_32611), Value(y_32612), Value(r_32613)}; call(G.ov_3163, undefined, t64911, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t64909, NM(1709), SITE(40372), t64910, uint32_t(4)); }); });
return undefined;
}
// function 105168
Value w4068(const Call& c) { Globals& G = *now_; (void)c;   const double o_32681 = num(c.fn->held_()[0]); const Value P14_32680 = c.fn->held_()[1];  const Value t65200 = listOf(c[0]); Value y_32683 = element(t65200, 0.0); Value r_32684 = element(t65200, 1.0); Value n3_32685 = element(t65200, 2.0); Value j_32686 = c[1]; 
{ double i_32687 = 0.0;
for (; less(Value(i_32687), n3_32685, 0); (i_32687 = (i_32687 + 1.0))) {
{
double h4_32688 = (Jmod((({ double t65202 = (i_32687 * 37.0); (t65202 + (num(j_32686) * 53.0)); }) + (o_32681 * 11.0)), 17.0) / 17.0); double w_32689 = (equal(n3_32685, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t65203[] = {P14_32680, add(({ const Value t65204[] = {Value((-w_32689)), Value(w_32689), Value(({ double t65205 = i_32687; (t65205 / (num(n3_32685) - 1.0)); }))}; call(G.I_3160, undefined, t65204, uint32_t(3)); }), Value((3.0 * (h4_32688 - 0.5)))), add(y_32683, Value((4.0 * (h4_32688 - 0.5)))), Value((num(r_32684) * (0.84 + (0.2 * h4_32688)))), Value((({ double t65206 = i_32687; (t65206 + (num(j_32686) * 3.0)); }) + o_32681))}; call(G.LOG_3245, undefined, t65203, uint32_t(5)); });
}
} }
return undefined;
}
// monowheel 107144
Value f4088(Value P14_32821, double front5_32822) { Globals& G = *now_; 
double r_32823 = 98.0; Value d_32824 = ({ const Value t65659[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_32823)), Value(7.5)}; call(G.bx_3162, undefined, t65659, uint32_t(5)); });
Value b_32825 = ({ const Value t65660[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3161, undefined, t65660, uint32_t(6)); });
if (!truthy(get(get(P14_32821, NM(80), SITE(40676)), NM(514), SITE(40677)))) {
{
Value c2_32826 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t65661 = P14_32821; ({ const Value t65662[] = {TX(2351), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t65661, NM(1709), SITE(40678), t65662, uint32_t(4)); }); });
(void)({ const Value t65663 = P14_32821; ({ const Value t65664[] = {({ const Value t65665[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3162, undefined, t65665, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t65663, NM(169), SITE(40679), t65664, uint32_t(2)); }); });
(void)({ const Value t65666 = P14_32821; ({ const Value t65667[] = {({ const Value t65668[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3161, undefined, t65668, uint32_t(4)); }), c2_32826}; invoke(t65666, NM(169), SITE(40680), t65667, uint32_t(2)); }); });
(void)({ const Value t65669 = P14_32821; ({ const Value t65670[] = {TX(2352), Value(8.0), c2_32826, Value(1.0)}; invoke(t65669, NM(1709), SITE(40681), t65670, uint32_t(4)); }); });
(void)({ const Value t65671 = P14_32821; ({ const Value t65672[] = {({ const Value t65673[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3163, undefined, t65673, uint32_t(3)); }), TX(2304)}; invoke(t65671, NM(169), SITE(40682), t65672, uint32_t(2)); }); });
}
}
(void)({ const Value t65674 = P14_32821; ({ const Value t65675[] = {b_32825, TX(1430)}; invoke(t65674, NM(154), SITE(40683), t65675, uint32_t(2)); }); });
(void)({ const Value t65676 = P14_32821; ({ const Value t65677[] = {b_32825, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t65676, NM(192), SITE(40684), t65677, uint32_t(4)); }); });
(void)({ const Value t65678 = P14_32821; ({ const Value t65679[] = {b_32825, Value(0.6), TX(2299), Value(0.7)}; invoke(t65678, NM(156), SITE(40685), t65679, uint32_t(4)); }); });
if (!truthy(get(get(P14_32821, NM(80), SITE(40686)), NM(514), SITE(40687)))) {
{
(void)({ const Value t65680 = P14_32821; ({ const Value t65681[] = {({ const Value t65682[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65682, uint32_t(4)); }), TX(2349)}; invoke(t65680, NM(154), SITE(40688), t65681, uint32_t(2)); }); });
if (truthy(front5_32822)) {
(void)({ const Value t65683 = P14_32821; ({ const Value t65684[] = {({ const Value t65685[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3163, undefined, t65685, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t65683, NM(154), SITE(40689), t65684, uint32_t(2)); }); });
}
(void)({ const Value t65686 = P14_32821; ({ const Value t65687[] = {({ const Value t65688[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65688, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t65686, NM(192), SITE(40690), t65687, uint32_t(4)); }); });
(void)({ const Value t65689 = P14_32821; ({ const Value t65690[] = {({ const Value t65691[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3163, undefined, t65691, uint32_t(4)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65689, NM(156), SITE(40691), t65690, uint32_t(4)); }); });
}
}
(void)({ const Value t65692 = P14_32821; ({ const Value t65693[] = {d_32824, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t65692, NM(154), SITE(40692), t65693, uint32_t(2)); }); });
(void)({ const Value t65694 = P14_32821; ({ const Value t65695[] = {d_32824, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1551), Value(0.1)}), listed({Value(0.7), TX(1551), Value(0.02)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t65694, NM(1708), SITE(40693), t65695, uint32_t(4)); }); });
{ double y_32827 = 8.0;
for (; (y_32827 < 192.0); (void)(y_32827 = (y_32827 + 9.0))) {
(void)({ const Value t65697 = P14_32821; ({ const Value t65698[] = {glue({TX(2353), Value(y_32827), TX(2316), Value((y_32827 + 4.0)), TX(2354), Value(y_32827)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t65697, NM(156), SITE(40694), t65698, uint32_t(4)); }); });
} }
(void)({ const Value t65699 = P14_32821; ({ const Value t65700[] = {d_32824, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65699, NM(192), SITE(40695), t65700, uint32_t(4)); }); });
(void)({ const Value t65701 = P14_32821; ({ const Value t65702[] = {d_32824, Value(0.7), TX(1408), Value(0.8)}; invoke(t65701, NM(156), SITE(40696), t65702, uint32_t(4)); }); });
(void)({ const Value t65703 = P14_32821; ({ const Value t65704[] = {({ const Value t65705[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3162, undefined, t65705, uint32_t(5)); }), TX(1408)}; invoke(t65703, NM(169), SITE(40697), t65704, uint32_t(2)); }); });
if (truthy(front5_32822)) {
(void)({ const Value t65706 = P14_32821; ({ const Value t65707[] = {TX(166), ({ const Value t65708[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65708, uint32_t(5)); })}; invoke(t65706, NM(217), SITE(40698), t65707, uint32_t(2)); }); });
} else {
(void)({ const Value t65709 = P14_32821; ({ const Value t65710[] = {TX(23), ({ const Value t65711[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3162, undefined, t65711, uint32_t(5)); })}; invoke(t65709, NM(217), SITE(40699), t65710, uint32_t(2)); }); });
}
(void)({ const Value t65712 = P14_32821; ({ const Value t65713[] = {TX(1711), ({ const Value t65714[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3162, undefined, t65714, uint32_t(5)); })}; invoke(t65712, NM(217), SITE(40700), t65713, uint32_t(2)); }); });
return undefined;
}
// at11 107723
Value f4093(double i_32845, Value shut3_32839, Value p_32838, Value n3_32840) { 
return (truthy(shut3_32839) ? element(p_32838, Jmod(num(add(Value(i_32845), n3_32840)), num(n3_32840))) : element(p_32838, i_32845));
}
// other2 139073
Value f4302(Value b_34084) { Globals& G = *now_; 
return ({ const Value t68295 = get(b_34084, NM(606), SITE(42551)); !truthy(t68295) ? t68295 : Value(!!truthy(({ Value t68290; t68290 = get(({ const Value t68294 = ({ const Value t68292 = get(({ Value t68291 = G.KITS_161; element(t68291, get(b_34084, NM(107), SITE(42552))); }), NM(589), SITE(42553)); ({ const Value t68293[] = {Value(function(w4303, "", 1, {}, 2))}; invoke(t68292, NM(326), SITE(42554), t68293, uint32_t(1)); }); }); if (t68294.none()) goto L68289; get(t68294, NM(606), SITE(42555)); }), NM(1861), SITE(42556)); L68289: t68290; }))); });
}
// function 141508
Value w4494(const Call& c) { (void)c;   const Value e_34666 = c.fn->held_()[0];  Value k3_34675 = c[0]; 
return Value(({ Value t70296 = ({ Value t70295 = get(e_34666, NM(1969), SITE(44312)); element(t70295, double(i32(num(k3_34675)) ^ i32(1.0))); }); !equal(t70296, get(e_34666, NM(1967), SITE(44313))); }));
}
// function 141805
Value w4514(const Call& c) { (void)c;   const Value car3_34773 = c.fn->held_()[0];  Value x_34785 = c[0]; 
return Value(!equal(x_34785, car3_34773));
}
// function 141955
Value w4522(const Call& c) { (void)c;     Value x_34828 = c[0]; 
return Value(!looseEqual(get(x_34828, NM(1919), SITE(45168)), null));
}
// function 141955
Value w4523(const Call& c) { (void)c;     Value x_34829 = c[0]; 
return get(x_34829, NM(1919), SITE(45169));
}
// function 143795
Value w4688(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35377 = c[0]; 
(void)({ const Value t72503 = p2_35377; ({ const Value t72504[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2516), Value(1.0), Value(0.02)}; invoke(t72503, NM(97), SITE(46309), t72504, uint32_t(7)); }); });
(void)({ const Value t72505 = p2_35377; ({ const Value t72506[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3619), Value(1.0), Value(0.02)}; invoke(t72505, NM(97), SITE(46310), t72506, uint32_t(7)); }); });
(void)({ const Value t72507 = p2_35377; ({ const Value t72508[] = {TX(3620), Value(0.31), Value(0.335), Value(0.066), TX(252)}; invoke(t72507, NM(93), SITE(46311), t72508, uint32_t(5)); }); });
(void)({ const Value t72509 = p2_35377; ({ const Value t72510[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2519), Value(1.0), Value(0.01)}; invoke(t72509, NM(97), SITE(46312), t72510, uint32_t(7)); }); });
(void)({ const Value t72511 = p2_35377; ({ const Value t72512[] = {Value(toStr(({ const Value t72513 = get(s2_35361, NM(2044), SITE(46313)); !t72513.none() ? t72513 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3621)}; invoke(t72511, NM(93), SITE(46314), t72512, uint32_t(5)); }); });
return undefined;
}
// function 144172
Value w4721(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35497 = c[0]; 
return ({ const Value t72739[] = {p2_35497}; call(G.silencer_3732, undefined, t72739, uint32_t(1)); });
}
// function 144196
Value w4732(const Call& c) { (void)c;     Value q2_35532 = c[0]; 
return Value((less(element(q2_35532, 0.0), Value(7.94), 0) || less(element(q2_35532, 0.0), Value(8.5), 1)));
}
// function 144526
Value w4750(const Call& c) { (void)c;     Value p2_35617 = c[0]; 
(void)({ const Value t72984 = p2_35617; ({ const Value t72985[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3698)}; invoke(t72984, NM(97), SITE(46576), t72985, uint32_t(5)); }); });
(void)({ const Value t72986 = p2_35617; ({ const Value t72987[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3699)}; invoke(t72986, NM(97), SITE(46577), t72987, uint32_t(5)); }); });
return undefined;
}
// function 144641
Value w4770(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35664 = c[0]; 
return ({ const Value t73168 = p2_35664; ({ const Value t73169[] = {TX(3766), G.SHEET2_4440}; invoke(t73168, NM(755), SITE(46659), t73169, uint32_t(2)); }); });
}
// function 145039
Value w4801(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35752 = c.fn->held_()[0];  Value p2_35760 = c[0]; 
return ({ const Value t73372[] = {p2_35760, y_35752}; call(G.boxjack_3736, undefined, t73372, uint32_t(2)); });
}
// swap 145074
Value f4806(Value c2_35777) { Globals& G = *now_; 
const Value t73403 = c2_35777; needObject(t73403); Value G14_35778 = get(t73403, NM(398), SITE(46794)); Value i1_35779 = ({ const Value t73404 = get(c2_35777, NM(2057), SITE(46795)); !t73404.none() ? t73404 : get(G14_35778, NM(78), SITE(46796)); }); Value i2_35780 = ({ const Value t73405 = get(c2_35777, NM(2058), SITE(46797)); !t73405.none() ? t73405 : get(G14_35778, NM(78), SITE(46798)); }); Value H1_35781 = element(({ const Value t73406[] = {i1_35779}; call(G.engineSize_3728, undefined, t73406, uint32_t(1)); }), 1.0); Value H22_35782 = element(({ const Value t73407[] = {i2_35780}; call(G.engineSize_3728, undefined, t73407, uint32_t(1)); }), 1.0); Value d_35783 = ({ const Value t73408[] = {G14_35778}; call(G.side5_4478, undefined, t73408, uint32_t(1)); }); double y02_35784 = (0.24 + G.DECK3_4434); Value clear_35785 = add(({ Value t73409 = get(G14_35778, NM(2040), SITE(46799)); add(t73409, Value(G.DECK3_4434)); }), Value(0.12)); Value far6_35786 = (less(d_35783, Value(0.0), 1) ? get(G14_35778, NM(507), SITE(46800)) : get(G14_35778, NM(509), SITE(46801))); Value mx_35787 = add(far6_35786, Value((num(d_35783) * 0.62))); Value near11_35788 = listed({({ Value t73410 = get(G14_35778, NM(1805), SITE(46802)); add(t73410, Value((num(d_35783) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_35789 = listed({get(G14_35778, NM(99), SITE(46803)), Value(1.25), Value(1.05)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w4807, "view", 1, {near11_35788, all6_35789}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2706), TX(2562)}), listed({Value(8.7), TX(2706), TX(2570)}), listed({Value(11.3), TX(2706), TX(3794)})}), ({ Arr* t73411 = array(6); spread(t73411, ({ const Value t73412[] = {Value(0.3), Value(2.1)}; call(G.hauled_4481, undefined, t73412, uint32_t(2)); })); t73411->push(listed({Value(2.36), TX(3649), Value((-5.0)), Value(0.5), Value(3.64)})); t73411->push(listed({Value(3.86), TX(3649), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t73411, ({ const Value t73413[] = {Value(5.4), Value(7.0)}; call(G.hauled_4481, undefined, t73413, uint32_t(2)); })); t73411->push(listed({Value(7.58), TX(3649), Value((-5.0)), Value(0.5), Value(8.53)})); t73411->push(listed({Value(11.4), TX(772)})); Value{t73411}; }), listed({Value(9.7), Value(10.6)}), Value(function(w4808, "at", 1, {Value(y02_35784), clear_35785, far6_35786, d_35783, mx_35787, G14_35778, i1_35779, i2_35780, H1_35781, H22_35782}, 0))});
}
Value w4806(const Call& c) { (void)c;  return Value(f4806(c[0])); }
// function 145466
Value w4833(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value D9_35843 = c.fn->held_()[1];  Value p2_35907 = c[0]; 
(void)({ const Value t73773 = p2_35907; ({ const Value t73774[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(3832)}; invoke(t73773, NM(97), SITE(47002), t73774, uint32_t(5)); }); });
for (Walk t73775(listed({Value(0.5), Value(2.2)})); t73775.next();) { Value a2_35908 = t73775.now();
(void)({ const Value t73776 = p2_35907; ({ const Value t73777[] = {a2_35908, Value(2.7), Value(0.07), TX(3691)}; invoke(t73776, NM(80), SITE(47003), t73777, uint32_t(4)); }); });
}
(void)({ const Value t73778 = p2_35907; ({ const Value t73779[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t73780[] = {get(D9_35843, NM(826), SITE(47004))}; call(dim6_35845, undefined, t73780, uint32_t(1)); })}; invoke(t73778, NM(97), SITE(47005), t73779, uint32_t(5)); }); });
{ double a2_35909 = 0.0;
for (; (a2_35909 < 2.7); (void)(a2_35909 = (a2_35909 + 0.27))) {
(void)({ const Value t73782 = p2_35907; ({ const Value t73783[] = {listed({listed({Value(a2_35909), Value(0.0)}), listed({Value(a2_35909), Value(2.66)})}), TX(3476), Value(0.012)}; invoke(t73782, NM(156), SITE(47006), t73783, uint32_t(3)); }); });
} }
for (Walk t73784(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t73784.next();) { const Value t73785 = listOf(t73784.now()); Value a2_35910 = element(t73785, 0.0); Value b_35911 = element(t73785, 1.0); Value c2_35912 = element(t73785, 2.0); Value e_35913 = element(t73785, 3.0);
(void)({ const Value t73786 = p2_35907; ({ const Value t73787[] = {listed({listed({a2_35910, b_35911}), listed({c2_35912, e_35913})}), ({ const Value t73788[] = {get(D9_35843, NM(1025), SITE(47007))}; call(dim6_35845, undefined, t73788, uint32_t(1)); }), Value(0.1)}; invoke(t73786, NM(156), SITE(47008), t73787, uint32_t(3)); }); });
}
for (Walk t73789(listed({Value(0.06), Value(1.33), Value(2.6)})); t73789.next();) { Value y_35914 = t73789.now();
(void)({ const Value t73790 = p2_35907; ({ const Value t73791[] = {listed({listed({Value(0.04), y_35914}), listed({Value(2.66), y_35914})}), ({ const Value t73792[] = {get(D9_35843, NM(1025), SITE(47009))}; call(dim6_35845, undefined, t73792, uint32_t(1)); }), Value(0.1)}; invoke(t73790, NM(156), SITE(47010), t73791, uint32_t(3)); }); });
}
return undefined;
}
// function 145577
Value w4846(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35950 = c[0]; 
return ({ const Value t73998[] = {p3_35950, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t73998, uint32_t(2)); });
}
// put5 145840
Value f4856(Value id_35980, double x_35981, double y_35982, Value on13_35983, Value more7_35984, Value W6_35976) { Globals& G = *now_; 
const Value t74114 = listOf(({ const Value t74113 = ({ const Value t74112 = ({ Value t74105; t74105 = ({ const Value t74106 = more7_35984; if (t74106.none()) goto L74104; get(t74106, NM(148), SITE(47135)); }); L74104: t74105; }); truthy(t74112) ? t74112 : ({ Value t74111 = G.SIZE6_4515; element(t74111, ({ const Value t74110 = ({ Value t74108; t74108 = ({ const Value t74109 = more7_35984; if (t74109.none()) goto L74107; get(t74109, NM(2026), SITE(47136)); }); L74107: t74108; }); truthy(t74110) ? t74110 : id_35980; })); }); }); truthy(t74113) ? t74113 : listed({Value(0.3), Value(0.3)}); })); Value w_35985 = element(t74114, 0.0); Value h5_35986 = element(t74114, 1.0);
(void)({ const Value t74115 = W6_35976; ({ const Value t74116[] = {({ Obj* t74117 = object(7); t74117->put(NM(1), id_35980); t74117->put(NM(0), Value(x_35981)); t74117->put(NM(33), Value(y_35982)); t74117->put(NM(32), w_35985); t74117->put(NM(155), h5_35986); t74117->put(NM(171), on13_35983); copyInto(t74117, more7_35984); Value{t74117}; })}; invoke(t74115, NM(5), SITE(47137), t74116, uint32_t(1)); }); });
return undefined;
}
// function 146213
Value w4878(const Call& c) { (void)c;     Value p2_36057 = c[0]; 
(void)({ const Value t74383 = p2_36057; ({ const Value t74384[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(2474), Value(0.0)}; invoke(t74383, NM(97), SITE(47299), t74384, uint32_t(6)); }); });
(void)({ const Value t74385 = p2_36057; ({ const Value t74386[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3828), Value(1.0), Value(0.004)}; invoke(t74385, NM(97), SITE(47300), t74386, uint32_t(7)); }); });
(void)({ const Value t74387 = p2_36057; ({ const Value t74388[] = {TX(3955), Value(0.05), Value(0.055), Value(0.06), TX(3956)}; invoke(t74387, NM(93), SITE(47301), t74388, uint32_t(5)); }); });
(void)({ const Value t74389 = p2_36057; ({ const Value t74390[] = {TX(3957), Value(0.05), Value(0.015), Value(0.04), TX(3956)}; invoke(t74389, NM(93), SITE(47302), t74390, uint32_t(5)); }); });
return undefined;
}
// function 146579
Value w4920(const Call& c) { (void)c;   const Value p2_36136 = c.fn->held_()[0];  const Value t74659 = listOf(c[0]); Value y_36137 = element(t74659, 0.0); Value q2_36138 = element(t74659, 1.0); 
(void)({ const Value t74660 = p2_36136; ({ const Value t74661[] = {listed({listed({Value(0.0), y_36137}), listed({Value(0.07), y_36137})}), TX(3956), Value(0.006)}; invoke(t74660, NM(156), SITE(47459), t74661, uint32_t(3)); }); });
(void)({ const Value t74662 = p2_36136; ({ const Value t74663[] = {q2_36138, Value(0.09), Value((num(y_36137) - 0.012)), Value(0.034), TX(3956), TX(35)}; invoke(t74662, NM(93), SITE(47460), t74663, uint32_t(6)); }); });
return undefined;
}
// corner3 147709
Value f5045(Value c2_36522) { Globals& G = *now_; 
const Value t75472 = c2_36522; needObject(t75472); Value P14_36523 = get(t75472, NM(601), SITE(47929)); Value G14_36524 = get(t75472, NM(398), SITE(47930)); double hit2_36525 = 1.7; double len_36527 = 12.6; Value C3_36528 = add(get(G14_36524, NM(99), SITE(47931)), Value(0.3)); Value d_36529 = ({ const Value t75473[] = {TX(4126), C3_36528, made(SHAPE(832), {Value(4.2), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t75473, uint32_t(3)); });
(void)({ const Value t75476 = ({ const Value t75474 = d_36529; ({ const Value t75475[] = {add(get(G14_36524, NM(507), SITE(47932)), Value(0.25)), Value(1.0)}; invoke(t75474, NM(886), SITE(47933), t75475, uint32_t(2)); }); }); ({ const Value t75477[] = {Value((-1.0))}; invoke(t75476, NM(613), SITE(47934), t75477, uint32_t(1)); }); });
Value wave_36530 = get(d_36529, NM(93), SITE(47935));
(void)({ const Value t75486 = ({ const Value t75484 = ({ const Value t75482 = ({ const Value t75480 = ({ const Value t75478 = d_36529; ({ const Value t75479[] = {TX(940), Value(1.6)}; invoke(t75478, NM(890), SITE(47936), t75479, uint32_t(2)); }); }); ({ const Value t75481[] = {TX(969), Value(1.0)}; invoke(t75480, NM(890), SITE(47937), t75481, uint32_t(2)); }); }); ({ const Value t75483[] = {TX(769), Value(1.8)}; invoke(t75482, NM(890), SITE(47938), t75483, uint32_t(2)); }); }); ({ const Value t75485[] = {TX(773), Value(9.0)}; invoke(t75484, NM(890), SITE(47939), t75485, uint32_t(2)); }); }); invoke(t75486, NM(82), SITE(47940), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(len_36527), Value(function(w5047, "view", 1, {P14_36523}, 2)), listed({listed({Value(8.2), TX(2596), TX(4127)})}), listed({listed({Value(0.0), TX(4128), Value(0.0), Value(0.6), Value(hit2_36525)}), listed({Value(hit2_36525), TX(4117), Value(4.0), Value(0.2)}), listed({Value((hit2_36525 + 0.01)), TX(4129), Value(4.0), Value(0.15)}), listed({add(wave_36530, Value(0.2)), TX(946), Value(4.0)})}), Value(function(w5048, "at", 1, {Value(hit2_36525), d_36529, P14_36523, G14_36524}, 0))});
}
Value w5045(const Call& c) { (void)c;  return Value(f5045(c[0])); }
// fit2 148353
Value f5201(Value c2_37088) { Globals& G = *now_; 
const Value t76519 = c2_37088; needObject(t76519); Value G14_37089 = get(t76519, NM(398), SITE(48580)); Value d_37090 = ({ const Value t76520[] = {G14_37089}; call(G.side6_4629, undefined, t76520, uint32_t(1)); }); Value mx_37091 = ({ const Value t76521[] = {G14_37089}; call(G.lean4_4630, undefined, t76521, uint32_t(1)); }); bool gas_37092 = equal(get(c2_37088, NM(1313), SITE(48581)), TX(4230)); Value y_37093 = get(G14_37089, NM(2040), SITE(48582));
if (truthy(({ const bool t76522 = gas_37092; !t76522 ? Value(t76522) : get(G14_37089, NM(826), SITE(48583)); }))) {
return f5197(c2_37088);
}
return made(SHAPE(758), {TX(4227), listed({Value((num(mx_37091) - (num(d_37090) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_37088, NM(877), SITE(48584)), TX(4227)})}), ({ Arr* t76523 = array(3); t76523->push(listed({Value(0.06), TX(4226)})); spread(t76523, ({ const Value t76524[] = {({ const Value t76525[] = {Value(1.72), Value(3.2)}; call(G.backs2_4400, undefined, t76525, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76524, uint32_t(2)); })); t76523->push(listed({Value(3.83), TX(4220)})); Value{t76523}; }), Value(function(w5202, "at", 1, {c2_37088, mx_37091, d_37090, y_37093, Value(gas_37092)}, 0))});
}
Value w5201(const Call& c) { (void)c;  return Value(f5201(c[0])); }
// at 148356
Value w5202(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37088 = c.fn->held_()[0]; const Value mx_37091 = c.fn->held_()[1]; const Value d_37090 = c.fn->held_()[2]; const Value y_37093 = c.fn->held_()[3]; const bool gas_37092 = truthy(c.fn->held_()[4]);  Value t_37094 = c[0]; 
Value put5_37095 = ({ const Value t76526[] = {t_37094, Value(0.9), Value(1.6)}; call(G.S21_4622, undefined, t76526, uint32_t(3)); }); Value m3_37096 = ({ Value t76527 = get(c2_37088, NM(877), SITE(48585)); Value t76528 = listed({listed({Value(0.0), mx_37091, TX(3792)}), listed({Value(1.65), mx_37091, TX(1091), made(SHAPE(92), {TX(3642)})}), listed({Value(3.2), mx_37091, (equal(get(c2_37088, NM(877), SITE(48586)), TX(2705)) ? TX(797) : TX(3792))})}); f4697(t_37094, t76527, t76528, made(SHAPE(171), {Value((-num(d_37090)))})); }); Value hx7_37097 = ({ const Value t76529[] = {Value((num(mx_37091) - (num(d_37090) * 0.4))), Value((num(mx_37091) - (num(d_37090) * 0.54))), put5_37095}; call(G.mix26_4618, undefined, t76529, uint32_t(3)); }); Value hy2_37098 = ({ const Value t76530[] = {Value(1.34), Value((num(y_37093) - 0.12)), put5_37095}; call(G.mix26_4618, undefined, t76530, uint32_t(3)); });
if (less(t_37094, Value(1.65), 0)) {
(void)f4698(m3_37096, hx7_37097, hy2_37098, made(SHAPE(766), {Value(1.0)}));
} else {
if (less(t_37094, Value(3.2), 0)) {
{
(void)({ const Value t76531 = made(SHAPE(889), {Value(0.6)}); set(m3_37096, NM(601), t76531, SITE(48587)); t76531; });
(void)({ double t76533 = (num(mx_37091) - (num(d_37090) * 0.5)); f4698(m3_37096, Value(t76533), add(y_37093, Value((0.03 * num(({ const Value t76532[] = {t_37094, Value(1.72)}; call(G.swing2_4399, undefined, t76532, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76536 = ({ const Value t76534[] = {t_37094, Value(0.06), Value(0.42)}; call(G.S21_4622, undefined, t76534, uint32_t(3)); }); (num(t76536) * (1.0 - num(({ const Value t76535[] = {t_37094, Value(3.5), Value(3.85)}; call(G.S21_4622, undefined, t76535, uint32_t(3)); })))); }))}), listed({m3_37096}), listed({Value(function(w5203, "", 1, {t_37094, hx7_37097, hy2_37098, Value(gas_37092)}, 2))})});
}
// function 148363
Value w5203(const Call& c) { (void)c;   const Value t_37094 = c.fn->held_()[0]; const Value hx7_37097 = c.fn->held_()[1]; const Value hy2_37098 = c.fn->held_()[2]; const bool gas_37092 = truthy(c.fn->held_()[3]);  Value p_37099 = c[0]; 
if (less(t_37094, Value(1.62), 0)) {
(void)({ const Value t76537 = p_37099; ({ const Value t76538[] = {hx7_37097, hy2_37098, Value(function(w5204, "", 1, {Value(gas_37092)}, 2))}; invoke(t76537, NM(404), SITE(48588), t76538, uint32_t(3)); }); });
}
return undefined;
}
// at 151118
Value w5316(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37584 = c.fn->held_()[0]; const double t1_37586 = num(c.fn->held_()[1]); const double off3_37588 = num(c.fn->held_()[2]); const double up6_37587 = num(c.fn->held_()[3]); const bool first3_37583 = truthy(c.fn->held_()[4]); const Value hx7_37591 = c.fn->held_()[5]; const double h4_37585 = num(c.fn->held_()[6]); const Value shots_37590 = c.fn->held_()[7]; const Value d_37580 = c.fn->held_()[8]; const Value P14_37581 = c.fn->held_()[9];  Value t_37594 = c[0]; 
Value y_37595 = made(SHAPE(831), {TX(2701), a2_37584, Value(1.0), TX(48), t_37594}); Value o_37596 = ({ Value t77392 = listed({listed({Value(0.0), add(a2_37584, Value(0.86)), TX(48)}), listed({Value((t1_37586 + 1.1)), add(a2_37584, Value(0.86)), TX(955)}), listed({Value((off3_37588 + 0.5)), add(a2_37584, Value(0.86)), TX(48)})}); f4697(t_37594, TX(4136), t77392, made(SHAPE(171), {Value((-1.0))})); }); Value f3_37597 = made(SHAPE(929), {TX(4141), add(a2_37584, Value(1.36)), Value((-1.0)), TX(603), TX(607), t_37594}); Value u_37598 = ({ const Value t77393[] = {t_37594, Value(t1_37586), Value((t1_37586 + 0.9))}; call(G.S35_4734, undefined, t77393, uint32_t(3)); }); double w_37599 = ({ Value t77396 = ({ const Value t77394[] = {t_37594, Value(up6_37587), Value((up6_37587 + 0.6))}; call(G.S35_4734, undefined, t77394, uint32_t(3)); }); (num(t77396) * (1.0 - num(({ const Value t77395[] = {t_37594, Value((off3_37588 + 0.9)), Value((off3_37588 + 1.5))}; call(G.S35_4734, undefined, t77395, uint32_t(3)); })))); }); Value Y_37600 = ({ const Value t77397[] = {Value(0.98), Value((first3_37583 ? 1.62 : 1.66)), Value(w_37599)}; call(G.mix30_4731, undefined, t77397, uint32_t(3)); }); Value X_37601 = ({ const Value t77398[] = {Value((num(add(a2_37584, Value(0.86))) - 0.42)), Value((num(hx7_37591) - (0.1 * w_37599))), u_37598}; call(G.mix30_4731, undefined, t77398, uint32_t(3)); });
if (less(t_37594, Value((t1_37586 + 1.0)), 0)) {
(void)({ Value t77399 = add(X_37601, Value(0.06)); f4698(o_37596, t77399, Value(1.02), made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37594, Value((t1_37586 - 0.3)), 1)) {
(void)({ double t77400 = (num(X_37601) - 0.05); Value t77401 = add(Y_37600, Value(0.06)); f4698(y_37595, Value(t77400), t77401, made(SHAPE(766), {Value(1.0)})); });
}
if (less(t_37594, Value((off3_37588 + 0.5)), 1)) {
(void)({ const Value t77403 = ({ Obj* t77402 = object(2); copyInto(t77402, get(y_37595, NM(601), SITE(49230))); t77402->put(NM(608), Value(0.35)); Value{t77402}; }); set(y_37595, NM(601), t77403, SITE(49231)); t77403; });
}
if (less(t_37594, Value((off3_37588 + 1.4)), 1)) {
(void)({ const Value t77404 = TX(48); set(y_37595, NM(84), t77404, SITE(49232)); t77404; });
}
double v_37602 = (num(t_37594) - off3_37588); Value lx2_37603 = add(X_37601, Value((0.5 * num(({ const Value t77405[] = {Value(v_37602), Value(0.0), Value(0.9)}; call(G.clamp43_4730, undefined, t77405, uint32_t(3)); }))))); double g_37604 = Jmax(0.0, v_37602); Value y02_37605 = add(Y_37600, Value((0.86 * h4_37585))); Value lit6_37606 = ({ const Value t77406 = shots_37590; ({ const Value t77407[] = {Value(function(w5317, "", 1, {t_37594}, 2))}; invoke(t77406, NM(8), SITE(49233), t77407, uint32_t(1)); }); }); double fall2_37607 = (num(y02_37605) - ((4.9 * g_37604) * g_37604)); double land_37608 = std::sqrt((num(y02_37605) / 4.9)); double ly2_37609 = ((g_37604 < land_37608) ? fall2_37607 : Jmax(0.02, (0.16 * std::sin((num(({ const Value t77408[] = {Value(((g_37604 - land_37608) / 0.34))}; call(G.clamp43_4730, undefined, t77408, uint32_t(1)); })) * M_PI))))); bool open10_37610 = less(t_37594, Value(off3_37588), 1);
return made(SHAPE(930), {made(SHAPE(741), {Value(false)}), made(SHAPE(931), {lit6_37606}), ({ Arr* t77409 = array(4); spread(t77409, (first3_37583 ? Value(array()) : listed({made(SHAPE(921), {TX(2707), Value((num(a2_37584) - 0.5)), Value(1.0), (less(t_37594, Value((off3_37588 + 0.6)), 0) ? TX(955) : TX(922)), t_37594, Value(1.0)}), made(SHAPE(921), {TX(2705), add(a2_37584, Value(0.42)), Value(1.0), (less(t_37594, Value((off3_37588 + 0.4)), 0) ? TX(772) : TX(969)), t_37594, Value(1.0)})}))); t77409->push(f3_37597); t77409->push(o_37596); t77409->push(y_37595); Value{t77409}; }), made(SHAPE(928), {get(d_37580, NM(1919), SITE(49234)), Value((first3_37583 ? 0.0 : (less(t_37594, Value(5.0), 0) ? 1.0 : 0.4)))}), listed({Value(function(w5318, "", 1, {X_37601, Y_37600, Value(h4_37585), Value(open10_37610), Value(first3_37583), Value(g_37604), Value(land_37608), Value(ly2_37609), t_37594, P14_37581}, 2))}), Value(function(w5322, "fx", 2, {t_37594, shots_37590}, 2))});
}
// function 151149
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37631 = c.fn->held_()[0]; const Value d_37630 = c.fn->held_()[1]; const Value t_37639 = c.fn->held_()[2]; const double A3_37635 = num(c.fn->held_()[3]);  Value p_37642 = c[0]; 
return ({ const Value t77446[] = {p_37642, get(P14_37631, NM(99), SITE(49256)), Value(1.3), d_37630, ({ const Value t77447[] = {t_37639, Value((A3_37635 + 0.5)), Value((A3_37635 + 2.6))}; call(G.S35_4734, undefined, t77447, uint32_t(3)); })}; call(G.page2_4743, undefined, t77446, uint32_t(5)); });
}
// function 157116
Value w5401(const Call& c) { Globals& G = *now_; (void)c;     Value k_37906 = c[0]; 
return listed({k_37906, element(get(G.S36_4966, NM(2184), SITE(50119)), k_37906)});
}
// now 25
Value w5449(const Call& c) { (void)c;      
return ({ const Value t79286 = global(NM(997), SITE(51278)); invoke(t79286, NM(907), SITE(51279), nullptr, uint32_t(0)); });
}
// lanesOf 468
Value w5525(const Call& c) { (void)c;     Value q2_38218 = c[0]; Value dir_38219 = c[1]; 
return Value(std::floor(num(add((less(dir_38219, Value(0.0), 1) ? get(q2_38218, NM(86), SITE(51789)) : get(q2_38218, NM(191), SITE(51790))), Value(0.02)))));
}
// read 1561
Value w5610(const Call& c) { Globals& G = *now_; (void)c;     const Value t81090 = listOf(c[0]); Value k_38753 = element(t81090, 0.0); Value name_38754 = element(t81090, 1.0); Value unit2_38755 = element(t81090, 2.0); Value dec_38756 = element(t81090, 3.0); Value top2_38757 = element(t81090, 4.0); Value t81091 = element(t81090, 5.0); if (t81091.undef()) t81091 = Value(0.0); Value warn_38758 = t81091; Value t81092 = element(t81090, 6.0); if (t81092.undef()) t81092 = Value(0.0); Value alarm_38759 = t81092; Value t81093 = element(t81090, 7.0); if (t81093.undef()) t81093 = Value(0.0); Value low9_38760 = t81093; Value t81094 = element(t81090, 8.0); if (t81094.undef()) t81094 = Value(1.0); Value mul_38761 = t81094; 
if (!truthy(element(get(G.U_107, NM(524), SITE(52903)), unit2_38755))) {
return listed({k_38753, name_38754, unit2_38755, dec_38756, top2_38757, warn_38758, alarm_38759, low9_38760, mul_38761, Value(0.0)});
}

return listed({k_38753, name_38754, ({ const Value t81095 = G.U_107; ({ const Value t81096[] = {unit2_38755}; invoke(t81095, NM(18), SITE(52904), t81096, uint32_t(1)); }); }), ({ const Value t81097 = G.U_107; ({ const Value t81098[] = {unit2_38755, dec_38756}; invoke(t81097, NM(2379), SITE(52905), t81098, uint32_t(2)); }); }), f5611(top2_38757, unit2_38755), ({ const Value t81099 = warn_38758; !truthy(t81099) ? t81099 : f5611(warn_38758, unit2_38755); }), ({ const Value t81100 = alarm_38759; !truthy(t81100) ? t81100 : f5611(alarm_38759, unit2_38755); }), (truthy(({ const Value t81101 = low9_38760; truthy(t81101) ? t81101 : element(element(get(G.U_107, NM(524), SITE(52906)), unit2_38755), 2.0); })) ? f5611(low9_38760, unit2_38755) : Value(0.0)), Value((num(mul_38761) * num(element(element(get(G.U_107, NM(524), SITE(52907)), unit2_38755), 0.0)))), ({ const Value t81102 = element(element(get(G.U_107, NM(524), SITE(52908)), unit2_38755), 2.0); truthy(t81102) ? t81102 : Value(0.0); })});
}
// function 1617
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_38801 = c.fn->held_()[0]; const Value cw_38799 = c.fn->held_()[1]; const double pad2_38802 = num(c.fn->held_()[2]); const Value row7_38800 = c.fn->held_()[3]; const double base9_38807 = num(c.fn->held_()[4]); const Value small9_38805 = c.fn->held_()[5]; const double foot7_38806 = num(c.fn->held_()[6]);  Value b_38808 = c[0]; 
for (Walk t81202(out7_38801); t81202.next();) { Value i_38809 = t81202.now();
{
double px3_38810 = ((num(get(i_38809, NM(199), SITE(52985))) * num(cw_38799)) + pad2_38802); double W6_38811 = (num(cw_38799) - (pad2_38802 * 2.0)); Value y_38812 = get(i_38809, NM(33), SITE(52986));
if (truthy(get(i_38809, NM(86), SITE(52987)))) {
{
(void)({ const Value t81203[] = {b_38808, get(i_38809, NM(86), SITE(52988)), Value(px3_38810), Value((num(add(y_38812, Value((num(row7_38800) * 0.72)))) - 6.0)), Value(12.0), get(G.C_113, NM(60), SITE(52989)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81203, uint32_t(8)); });
continue;
}
}
(void)({ const Value t81204[] = {b_38808, element(get(i_38809, NM(99), SITE(52990)), 1.0), Value(px3_38810), Value((num(add(y_38812, row7_38800)) - base9_38807)), small9_38805, get(G.C_113, NM(210), SITE(52991))}; call(G.label_132, undefined, t81204, uint32_t(6)); });
(void)({ const Value t81206 = ({ const Value t81205[] = {Value(Jmin(11.0, num(small9_38805))), Value(500.0)}; call(G.F_114, undefined, t81205, uint32_t(2)); }); set(b_38808, NM(48), t81206, SITE(52992)); t81206; });
(void)({ const Value t81207 = get(G.C_113, NM(210), SITE(52993)); set(b_38808, NM(49), t81207, SITE(52994)); t81207; });
(void)({ const Value t81208 = TX(32); set(b_38808, NM(52), t81208, SITE(52995)); t81208; });
(void)({ const Value t81209 = b_38808; ({ const Value t81210[] = {element(get(i_38809, NM(99), SITE(52996)), 2.0), Value((px3_38810 + W6_38811)), Value((num(add(y_38812, row7_38800)) - base9_38807))}; invoke(t81209, NM(53), SITE(52997), t81210, uint32_t(3)); }); });
(void)({ const Value t81211 = TX(35); set(b_38808, NM(52), t81211, SITE(52998)); t81211; });
(void)({ const Value t81212 = get(G.C_113, NM(195), SITE(52999)); set(b_38808, NM(49), t81212, SITE(53000)); t81212; });
(void)({ const Value t81213 = b_38808; ({ const Value t81214[] = {Value(px3_38810), Value((num(add(y_38812, row7_38800)) - foot7_38806)), Value(W6_38811), Value(2.0)}; invoke(t81213, NM(235), SITE(53001), t81214, uint32_t(4)); }); });
{ double k_38813 = 0.0;
for (; (k_38813 <= 10.0); (k_38813 = (k_38813 + 1.0))) {
{
(void)({ const Value t81216 = (truthy(Jmod(k_38813, 5.0)) ? TX(4713) : TX(4714)); set(b_38808, NM(49), t81216, SITE(53002)); t81216; });
(void)({ const Value t81217 = b_38808; ({ const Value t81218[] = {Value((px3_38810 + (((W6_38811 - 1.0) * k_38813) / 10.0))), Value(((num(add(y_38812, row7_38800)) - foot7_38806) + 2.0)), Value(1.0), Value((truthy(Jmod(k_38813, 5.0)) ? 1.0 : 2.0))}; invoke(t81217, NM(235), SITE(53003), t81218, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// constructor 2010
Value w5686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_39082 = c[0]; 
(void)({ const Value t81747 = ({ const Value t81746[] = {el2_39082}; construct(G.Surface_129, t81746, uint32_t(1)); }); set(self, NM(81), t81747, SITE(53454)); t81747; });
return self;
}
// back 2851
Value w5757(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_39546 = c[0]; Value S37_39547 = c[1]; Value D9_39548 = c[2]; 
Value W6_39549 = TX(5080); Value st4_39550 = made(SHAPE(1044), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t82951 = p_39546; ({ const Value t82952[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t82953 = p_39546; ({ const Value t82954[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5081), TX(5082), TX(231)}; invoke(t82953, NM(1031), SITE(54172), t82954, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t82951, NM(242), SITE(54173), t82952, uint32_t(5)); }); });
(void)({ const Value t82955 = p_39546; ({ const Value t82956[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5083), TX(4778), Value(1.2)}; invoke(t82955, NM(242), SITE(54174), t82956, uint32_t(5)); }); });
for (Walk t82957(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t82957.next();) { const Value t82958 = listOf(t82957.now()); Value X_39551 = element(t82958, 0.0); Value y_39552 = element(t82958, 1.0); Value r_39553 = element(t82958, 2.0);
{
(void)({ const Value t82959 = p_39546; ({ const Value t82960[] = {X_39551, y_39552, add(r_39553, Value(2.0)), TX(4778)}; invoke(t82959, NM(207), SITE(54175), t82960, uint32_t(4)); }); });
(void)({ const Value t82961 = p_39546; ({ const Value t82962[] = {X_39551, y_39552, r_39553, TX(5084), TX(5085)}; invoke(t82961, NM(650), SITE(54176), t82962, uint32_t(5)); }); });
(void)({ const Value t82963 = p_39546; ({ const Value t82964[] = {X_39551, y_39552, Value((num(r_39553) - 0.6)), Value(0.8), TX(5086)}; invoke(t82963, NM(306), SITE(54177), t82964, uint32_t(5)); }); });
}
}
(void)({ const Value t82965 = p_39546; ({ const Value t82966[] = {S37_39547, Value(58.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39549, W6_39549, W6_39549}), TX(5087)})}; invoke(t82965, NM(2431), SITE(54178), t82966, uint32_t(3)); }); });
(void)({ const Value t82967 = p_39546; ({ const Value t82968[] = {S37_39547, get(S37_39547, NM(1067), SITE(54179)), get(S37_39547, NM(252), SITE(54180)), Value(57.0), Value(3.2), TX(5088)}; invoke(t82967, NM(869), SITE(54181), t82968, uint32_t(6)); }); });
(void)({ const Value t82969 = p_39546; ({ const Value t82970[] = {S37_39547, Value(41.0), Value(13.0), W6_39549, made(SHAPE(1021), {st4_39550, TX(5089)})}; invoke(t82969, NM(2432), SITE(54182), t82970, uint32_t(5)); }); });
(void)({ const Value t82971 = p_39546; ({ const Value t82972[] = {add(add(TX(4794), get(S37_39547, NM(2433), SITE(54183))), TX(4808)), Value((-98.0)), Value(42.0), Value(6.6), W6_39549, made(SHAPE(1024), {Value(46.0)})}; invoke(t82971, NM(565), SITE(54184), t82972, uint32_t(6)); }); });
(void)({ const Value t82973[] = {p_39546, Value(28.0), Value(2.0), Value(58.0), Value(f5694(D9_39548)), made(SHAPE(1045), {Value((-126.0)), Value(126.0), Value(8.4), st4_39550, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39138, undefined, t82973, uint32_t(6)); });
(void)({ const Value t82974 = p_39546; ({ const Value t82975[] = {get(U2_39121, NM(86), SITE(54185)), Value(28.0), Value((-17.0)), Value(6.6), W6_39549}; invoke(t82974, NM(565), SITE(54186), t82975, uint32_t(5)); }); });
for (Walk t82976(get(self, NM(1121), SITE(54187))); t82976.next();) { const Value t82977 = listOf(t82976.now()); Value X_39554 = element(t82977, 0.0); Value y_39555 = element(t82977, 1.0); Value n3_39556 = element(t82977, 2.0); Value l_39557 = element(t82977, 3.0); Value r_39558 = element(t82977, 4.0);
{
(void)({ const Value t82978 = p_39546; ({ const Value t82979[] = {X_39554, y_39555, Value(32.0), TX(4778)}; invoke(t82978, NM(207), SITE(54188), t82979, uint32_t(4)); }); });
(void)({ const Value t82980 = p_39546; ({ const Value t82981[] = {X_39554, y_39555, Value(30.4), TX(5084), TX(5085)}; invoke(t82980, NM(650), SITE(54189), t82981, uint32_t(5)); }); });
{ double k_39559 = 0.0;
for (; (k_39559 <= 4.0); (k_39559 = (k_39559 + 1.0))) {
{
Value w_39560 = ({ const Value t82983[] = {Value(((-60.0) + (k_39559 * 30.0)))}; call(clk2_39110, undefined, t82983, uint32_t(1)); }); double c2_39561 = std::cos(num(w_39560)); double s2_39562 = std::sin(num(w_39560)); bool hot3_39563 = (equal(n3_39556, TX(4752)) ? (k_39559 == 4.0) : (k_39559 == 0.0));
(void)({ const Value t82984 = p_39546; ({ const Value t82985[] = {(hot3_39563 ? TX(5087) : W6_39549), Value((truthy(Jmod(k_39559, 2.0)) ? 1.1 : 2.2)), add(X_39554, Value((c2_39561 * 27.0))), add(add(y_39555, Value(4.0)), Value((s2_39562 * 27.0))), add(X_39554, Value((c2_39561 * 20.0))), add(add(y_39555, Value(4.0)), Value((s2_39562 * 20.0)))}; invoke(t82984, NM(195), SITE(54190), t82985, uint32_t(6)); }); });
}
} }
(void)({ const Value t82986 = p_39546; ({ const Value t82987[] = {l_39557, Value((num(X_39554) - 20.0)), add(y_39555, Value(12.0)), Value(7.0), W6_39549, st4_39550}; invoke(t82986, NM(2430), SITE(54191), t82987, uint32_t(6)); }); });
(void)({ const Value t82988 = p_39546; ({ const Value t82989[] = {r_39558, add(X_39554, Value(20.0)), add(y_39555, Value(12.0)), Value(7.0), W6_39549, st4_39550}; invoke(t82988, NM(2430), SITE(54192), t82989, uint32_t(6)); }); });
(void)({ const Value t82990 = p_39546; ({ const Value t82991[] = {n3_39556, X_39554, add(y_39555, Value(19.0)), Value(6.0), W6_39549, made(SHAPE(1024), {Value(28.0)})}; invoke(t82990, NM(565), SITE(54193), t82991, uint32_t(6)); }); });
}
}
return undefined;
}
// live 3475
Value w5809(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1];  Value p_39946 = c[0]; Value S37_39947 = c[1]; Value D9_39948 = c[2]; Value v_39949 = c[3]; 
Value t_39950 = get(v_39949, NM(93), SITE(54731)); Value I2_39951 = TX(5258); Value off3_39952 = TX(5259); Value on13_39953 = listed({({ const Value t83925 = get(v_39949, NM(171), SITE(54732)); !truthy(t83925) ? t83925 : Value((less(({ const Value t83923 = get(t_39950, NM(2437), SITE(54733)); !t83923.none() ? t83923 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t83924 = get(t_39950, NM(2419), SITE(54734)); truthy(t83924) ? t83924 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_39950, NM(2445), SITE(54735))))});
(void)({ const Value t83926 = listed({listed({Value(43.0), Value((-86.0)), TX(5260)}), listed({Value(149.0), Value((-86.0)), TX(4760)})}); ({ const Value t83927[] = {Value(function(w5810, "", 2, {p_39946, v_39949, on13_39953}, 2))}; invoke(t83926, NM(12), SITE(54736), t83927, uint32_t(1)); }); });
(void)({ const Value t83928 = p_39946; ({ const Value t83929[] = {get(v_39949, NM(867), SITE(54737)), Value(74.0), Value(56.0), Value(22.0), I2_39951, off3_39952, made(SHAPE(1053), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t83928, NM(2438), SITE(54738), t83929, uint32_t(7)); }); });
(void)({ const Value t83930 = p_39946; ({ const Value t83931[] = {get(v_39949, NM(57), SITE(54739)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t83932 = v_39949; ({ const Value t83933[] = {I2_39951, TX(5261)}; invoke(t83932, NM(196), SITE(54740), t83933, uint32_t(2)); }); }), off3_39952, made(SHAPE(1054), {Value(20.0), Value(0.08)})}; invoke(t83930, NM(2438), SITE(54741), t83931, uint32_t(7)); }); });
(void)({ const Value t83934 = p_39946; ({ const Value t83935[] = {Value(98.0), Value((-22.0)), ({ const Value t83936[] = {Value(((-120.0) + (240.0 * num(({ const Value t83937[] = {Value((num((truthy(get(v_39949, NM(171), SITE(54743))) ? ({ const Value t83938 = get(t_39950, NM(1803), SITE(54742)); truthy(t83938) ? t83938 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp50_39112, undefined, t83937, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83936, uint32_t(1)); }), TX(4797), Value(43.0), Value(4.0), TX(5262), Value(10.0)}; invoke(t83934, NM(522), SITE(54744), t83935, uint32_t(8)); }); });
(void)({ const Value t83939 = p_39946; ({ const Value t83940[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t83941 = p_39946; ({ const Value t83942[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5263), TX(4241)}; invoke(t83941, NM(1031), SITE(54745), t83942, uint32_t(6)); }); })}; invoke(t83939, NM(207), SITE(54746), t83940, uint32_t(4)); }); });
(void)({ const Value t83943 = p_39946; ({ const Value t83944[] = {Value((-66.0)), Value((-2.0)), ({ const Value t83945 = p_39946; ({ const Value t83946[] = {S37_39947, get(v_39949, NM(28), SITE(54747))}; invoke(t83945, NM(1353), SITE(54748), t83946, uint32_t(2)); }); }), TX(4797), Value(76.0), Value(5.4), TX(5262), Value(17.0)}; invoke(t83943, NM(522), SITE(54749), t83944, uint32_t(8)); }); });
(void)({ const Value t83947 = p_39946; ({ const Value t83948[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t83949 = p_39946; ({ const Value t83950[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5264), TX(4241)}; invoke(t83949, NM(1031), SITE(54750), t83950, uint32_t(6)); }); })}; invoke(t83947, NM(207), SITE(54751), t83948, uint32_t(4)); }); });
(void)({ const Value t83951 = p_39946; ({ const Value t83952[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5193)}; invoke(t83951, NM(306), SITE(54752), t83952, uint32_t(5)); }); });
return undefined;
}
// live 3931
Value w5854(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_39113 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilT2_39114 = c.fn->held_()[2]; const Value water5_39115 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value SANS3_39123 = c.fn->held_()[6]; const Value SOFT7_39127 = c.fn->held_()[7]; const Value U2_39121 = c.fn->held_()[8];  Value p_40247 = c[0]; Value S37_40248 = c[1]; Value D9_40249 = c[2]; Value v_40250 = c[3]; 
Value t_40251 = get(v_40250, NM(93), SITE(55132)); Value O2_40252 = TX(4822); Value hub2_40253 = TX(4855);
(void)({ const Value t84632 = listed({({ const Value t84628[] = {t_40251}; call(oilP2_39113, undefined, t84628, uint32_t(1)); }), ({ const Value t84629[] = {t_40251, D9_40249}; call(fuel2_39116, undefined, t84629, uint32_t(2)); }), ({ const Value t84630[] = {t_40251}; call(oilT2_39114, undefined, t84630, uint32_t(1)); }), ({ const Value t84631[] = {t_40251}; call(water5_39115, undefined, t84631, uint32_t(1)); })}); ({ const Value t84633[] = {Value(function(w5855, "", 2, {p_40247, clk2_39110, clamp50_39112, O2_40252, hub2_40253, self}, 2))}; invoke(t84632, NM(12), SITE(55133), t84633, uint32_t(1)); }); });
(void)({ const Value t84639 = listed({listed({TX(5092), ({ const Value t84634 = get(v_40250, NM(171), SITE(55134)); !truthy(t84634) ? t84634 : Value(!truthy(get(t_40251, NM(2178), SITE(55135)))); })}), listed({TX(5092), ({ const Value t84637 = ({ const Value t84635 = get(v_40250, NM(171), SITE(55136)); !truthy(t84635) ? t84635 : get(t_40251, NM(2178), SITE(55137)); }); !truthy(t84637) ? t84637 : Value(less(({ const Value t84636 = get(t_40251, NM(2419), SITE(55138)); truthy(t84636) ? t84636 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t84638 = get(v_40250, NM(171), SITE(55139)); !truthy(t84638) ? t84638 : Value(!!truthy(get(t_40251, NM(2445), SITE(55140)))); })}), listed({TX(5092), Value(!!truthy(get(t_40251, NM(522), SITE(55141))))})}); ({ const Value t84640[] = {Value(function(w5856, "", 2, {p_40247}, 2))}; invoke(t84639, NM(12), SITE(55142), t84640, uint32_t(1)); }); });
(void)({ const Value t84641 = p_40247; ({ const Value t84642[] = {get(v_40250, NM(57), SITE(55143)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t84643 = v_40250; ({ const Value t84644[] = {TX(5341), TX(5347)}; invoke(t84643, NM(196), SITE(55144), t84644, uint32_t(2)); }); }), ({ Obj* t84645 = object(2); copyInto(t84645, SANS3_39123); t84645->put(NM(2400), Value(14.0)); Value{t84645}; })}; invoke(t84641, NM(2430), SITE(55145), t84642, uint32_t(6)); }); });
(void)f5693(p_40247, get(v_40250, NM(867), SITE(55146)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT7_39127);
for (Walk t84646(listed({listed({Value((-58.0)), ({ const Value t84648[] = {Value(((-128.0) + (256.0 * num(f5698(v_40250, (less(({ const Value t84649 = get(get(D9_40249, NM(898), SITE(55147)), NM(2165), SITE(55148)); truthy(t84649) ? t84649 : Value(0.0); }), Value(215.0), 1) ? f5694(D9_40249) : 220.0), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t84648, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t84650 = p_40247; ({ const Value t84651[] = {S37_40248, get(v_40250, NM(28), SITE(55149))}; invoke(t84650, NM(1353), SITE(55150), t84651, uint32_t(2)); }); })})})); t84646.next();) { const Value t84647 = listOf(t84646.now()); Value x_40261 = element(t84647, 0.0); Value w_40262 = element(t84647, 1.0);
{
(void)({ const Value t84652 = p_40247; ({ const Value t84653[] = {x_40261, Value((-4.0)), w_40262, TX(4797), Value(46.0), Value(4.2), O2_40252, Value(0.0)}; invoke(t84652, NM(522), SITE(55151), t84653, uint32_t(8)); }); });
(void)({ const Value t84654 = p_40247; ({ const Value t84655[] = {x_40261, Value((-4.0)), Value(9.5), hub2_40253}; invoke(t84654, NM(207), SITE(55152), t84655, uint32_t(4)); }); });
(void)({ const Value t84656 = p_40247; ({ const Value t84657[] = {x_40261, Value((-4.0)), Value(9.5), Value(1.0), TX(4996)}; invoke(t84656, NM(306), SITE(55153), t84657, uint32_t(5)); }); });
}
}
return undefined;
}
// arc2 3965
Value f5859(Value f3_40274, Value t_40275, Value c2_40276, Value p_40264, Value S37_40265) { 
{ Value r_40277 = f3_40274;
for (; ({ Value t84719 = r_40277; less(t84719, Value((num(t_40275) - 1.0)), 0); }); (void)(r_40277 = add(r_40277, Value(500.0)))) {
(void)({ const Value t84720 = p_40264; ({ const Value t84721[] = {S37_40265, add(r_40277, Value(25.0)), Value(Jmin(num(add(r_40277, Value(475.0))), num(t_40275))), Value(60.5), Value(3.6), c2_40276}; invoke(t84720, NM(869), SITE(55183), t84721, uint32_t(6)); }); });
} }
return undefined;
}
// live 6177
Value w6006(const Call& c) { Globals& G = *now_; (void)c;     Value p_41197 = c[0]; Value S37_41198 = c[1]; Value D9_41199 = c[2]; Value v_41200 = c[3]; 
Value a2_41201 = ({ const Value t87115 = p_41197; ({ const Value t87116[] = {S37_41198, get(v_41200, NM(28), SITE(56695))}; invoke(t87115, NM(1353), SITE(56696), t87116, uint32_t(2)); }); }); Value x_41202 = get(p_41197, NM(0), SITE(56697)); Value t_41203 = get(v_41200, NM(93), SITE(56698));
{ double i_41206 = 0.0;
for (; (i_41206 < 12.0); (i_41206 = (i_41206 + 1.0))) {
{
double e_41207 = (num(a2_41201) - (i_41206 * 0.04));
if (less(Value(e_41207), ({ const Value t87118 = p_41197; ({ const Value t87119[] = {S37_41198, Value(0.0)}; invoke(t87118, NM(1353), SITE(56699), t87119, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t87120 = (0.16 * (1.0 - (i_41206 / 12.0))); set(x_41202, NM(151), Value(t87120), SITE(56700)); t87120; });
(void)({ const Value t87121 = p_41197; ({ const Value t87122[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5716), Value((e_41207 - 0.042)), Value(e_41207)}; invoke(t87121, NM(306), SITE(56701), t87122, uint32_t(7)); }); });
}
} }
(void)({ const double t87123 = 1.0; set(x_41202, NM(151), Value(t87123), SITE(56702)); t87123; });
Value b_41204 = ({ const Value t87124[] = {({ const Value t87125[] = {t_41203, D9_41199}; call(G.press_181, undefined, t87125, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87124, uint32_t(1)); }); Value g_41205 = ({ const Value t87126[] = {({ const Value t87127 = get(t_41203, NM(517), SITE(56703)); truthy(t87127) ? t87127 : Value(0.0); })}; call(G.clamp3_167, undefined, t87126, uint32_t(1)); });
if (less(b_41204, Value(0.01), 1)) {
(void)({ const Value t87128 = p_41197; ({ const Value t87129[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5720), ({ const Value t87130[] = {Value(212.0)}; call(G.clk_168, undefined, t87130, uint32_t(1)); }), ({ const Value t87131[] = {Value((212.0 + (108.0 * num(b_41204))))}; call(G.clk_168, undefined, t87131, uint32_t(1)); })}; invoke(t87128, NM(306), SITE(56704), t87129, uint32_t(7)); }); });
}
if (less(g_41205, Value(0.01), 1)) {
(void)({ const Value t87132 = p_41197; ({ const Value t87133[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5721), ({ const Value t87134[] = {Value((148.0 - (108.0 * num(g_41205))))}; call(G.clk_168, undefined, t87134, uint32_t(1)); }), ({ const Value t87135[] = {Value(148.0)}; call(G.clk_168, undefined, t87135, uint32_t(1)); })}; invoke(t87132, NM(306), SITE(56705), t87133, uint32_t(7)); }); });
}
(void)({ const Value t87136 = p_41197; ({ const Value t87137[] = {get(v_41200, NM(57), SITE(56706)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t87138 = v_41200; ({ const Value t87139[] = {TX(5714), TX(1542)}; invoke(t87138, NM(196), SITE(56707), t87139, uint32_t(2)); }); }), made(SHAPE(1063), {Value(600.0), Value(56.0)})}; invoke(t87136, NM(60), SITE(56708), t87137, uint32_t(6)); }); });
(void)({ const Value t87140[] = {p_41197, get(v_41200, NM(867), SITE(56709)), Value(0.0), Value(25.0), Value(25.0), TX(5714), Value(58.0)}; call(G.num2_196, undefined, t87140, uint32_t(7)); });
(void)({ const Value t87141 = p_41197; ({ const Value t87142[] = {get(v_41200, NM(2439), SITE(56710)), Value(0.0), Value(42.0), Value(8.6), TX(1529)}; invoke(t87141, NM(60), SITE(56711), t87142, uint32_t(5)); }); });
(void)({ const Value t87143 = p_41197; ({ const Value t87144[] = {Value(0.0), Value(0.0), a2_41201, TX(4340), Value(96.0), Value(4.4), TX(5716), Value(0.0), made(SHAPE(96), {Value(60.0)})}; invoke(t87143, NM(522), SITE(56712), t87144, uint32_t(9)); }); });
return undefined;
}
// cell 6328
Value w6021(const Call& c) { (void)c; Value self = c.self;    Value p_41257 = c[0]; Value f3_41258 = c[1]; Value c2_41259 = c[2]; 
Value x_41260 = ({ const Value t87328 = self; ({ const Value t87329[] = {f3_41258}; invoke(t87328, NM(76), SITE(56833), t87329, uint32_t(1)); }); }); Value y_41261 = ({ const Value t87330 = self; ({ const Value t87331[] = {f3_41258}; invoke(t87330, NM(198), SITE(56834), t87331, uint32_t(1)); }); });
(void)({ const Value t87332 = p_41257; ({ const Value t87333[] = {listed({Value(((num(x_41260) - 2.6) + 4.0)), Value((num(y_41261) - 22.0)), add(add(x_41260, Value(2.4)), Value(4.0)), Value((num(y_41261) - 24.5)), Value((num(add(x_41260, Value(2.4))) - 4.0)), y_41261, Value(((num(x_41260) - 2.6) - 4.0)), add(y_41261, Value(2.5))})}; invoke(t87332, NM(202), SITE(56835), t87333, uint32_t(1)); }); });
(void)({ const Value t87334 = c2_41259; set(get(p_41257, NM(0), SITE(56836)), NM(49), t87334, SITE(56837)); t87334; });
(void)({ const Value t87335 = get(p_41257, NM(0), SITE(56838)); invoke(t87335, NM(134), SITE(56839), nullptr, uint32_t(0)); });
return undefined;
}
// function 6990
Value w6100(const Call& c) { (void)c;   const Value v_41574 = c.fn->held_()[0]; const Value S37_41572 = c.fn->held_()[1];  Value f3_41576 = c[0]; 
return (truthy(({ const Value t88298 = v_41574; ({ const Value t88299[] = {f3_41576}; invoke(t88298, NM(180), SITE(57487), t88299, uint32_t(1)); }); })) ? (less(f3_41576, get(S37_41572, NM(1067), SITE(57486)), 3) ? TX(5116) : TX(5920)) : Value(0.0));
}
// VINES 9678
Value w6249(const Call& c) { Globals& G = *now_; (void)c;     Value doy_42337 = c[0]; 
Value go4_42338 = ({ const Value t89943[] = {doy_42337, Value(268.0), Value(292.0)}; call(G.ease_28, undefined, t89943, uint32_t(3)); }); Value off3_42339 = ({ const Value t89944[] = {doy_42337, Value(312.0), Value(326.0)}; call(G.ease_28, undefined, t89944, uint32_t(3)); }); double up6_42340 = ({ Value t89946 = ({ const Value t89945[] = {doy_42337, Value(112.0), Value(150.0)}; call(G.ease_28, undefined, t89945, uint32_t(3)); }); (num(t89946) * (1.0 - num(off3_42339))); }); Value l_42341 = listed({listed({Value(124.0), Value(152.0), Value(62.0)}), listed({Value(106.0), Value(138.0), Value(56.0)}), listed({Value(142.0), Value(158.0), Value(72.0)})}); Value g_42342 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(150.0), Value(146.0), Value(66.0)})});
return Value(function(w6250, "", 1, {l_42341, g_42342, go4_42338, Value(up6_42340)}, 2));
}
// draw 10082
Value w6291(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42567 = c[0]; Value r_42568 = c[1]; Value s2_42569 = c[2]; 
(void)({ const Value t90421 = P14_42567; ({ const Value t90422[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED_350}; invoke(t90421, NM(204), SITE(59078), t90422, uint32_t(5)); }); });
(void)({ const Value t90423 = P14_42567; ({ const Value t90424[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t90425 = P14_42567; ({ const Value t90426[] = {G.SLATE2_355}; invoke(t90425, NM(209), SITE(59079), t90426, uint32_t(1)); }); })}; invoke(t90423, NM(203), SITE(59080), t90424, uint32_t(2)); }); });
{ double e_42570 = 0.0;
for (; (e_42570 < 3.0); (e_42570 = (e_42570 + 1.0))) {
{
double a2_42571 = (13.0 + (e_42570 * 11.0));
(void)({ const Value t90428 = P14_42567; ({ const Value t90429[] = {listed({listed({Value(a2_42571), Value((-2.0))}), listed({Value(a2_42571), Value(13.0)}), listed({Value((a2_42571 + 4.6)), Value(21.5)}), listed({Value((a2_42571 + 9.2)), Value(13.0)}), listed({Value((a2_42571 + 9.2)), Value((-2.0))})}), G.RED_350}; invoke(t90428, NM(203), SITE(59081), t90429, uint32_t(2)); }); });
(void)({ const Value t90430 = P14_42567; ({ const Value t90431[] = {listed({listed({listed({Value(a2_42571), Value(13.0)}), listed({Value((a2_42571 + 4.6)), Value(21.5)}), listed({Value((a2_42571 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P14_42567, NM(191), SITE(59082))))))}; invoke(t90430, NM(205), SITE(59083), t90431, uint32_t(3)); }); });
(void)({ const Value t90432[] = {P14_42567, listed({listed({Value((a2_42571 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK_365}; call(G.gothic_364, undefined, t90432, uint32_t(3)); });
(void)({ const Value t90433[] = {P14_42567, Value((a2_42571 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_42569, Value(e_42570)), Value(0.3)}; call(G.win_359, undefined, t90433, uint32_t(9)); });
}
} }
(void)({ const Value t90434 = P14_42567; ({ const Value t90435[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED_350}; invoke(t90434, NM(204), SITE(59084), t90435, uint32_t(5)); }); });
for (Walk t90436(listed({Value(12.0), Value(24.0), Value(35.0)})); t90436.next();) { Value b_42572 = t90436.now();
(void)({ const Value t90437 = P14_42567; ({ const Value t90438[] = {listed({listed({listed({Value(0.0), b_42572}), listed({Value(10.0), b_42572})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P14_42567, NM(191), SITE(59085))))))}; invoke(t90437, NM(205), SITE(59086), t90438, uint32_t(3)); }); });
}
(void)({ const Value t90439[] = {P14_42567, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK_365}; call(G.gothic_364, undefined, t90439, uint32_t(3)); });
(void)({ const Value t90440[] = {P14_42567, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_361, undefined, t90440, uint32_t(4)); });
(void)({ const Value t90441 = P14_42567; ({ const Value t90442[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t90443 = P14_42567; ({ const Value t90444[] = {G.COPPER_354}; invoke(t90443, NM(209), SITE(59087), t90444, uint32_t(1)); }); })}; invoke(t90441, NM(203), SITE(59088), t90442, uint32_t(2)); }); });
for (Walk t90445(listed({Value((-0.4)), Value(8.2)})); t90445.next();) { Value a2_42573 = t90445.now();
{
(void)({ const Value t90446 = P14_42567; ({ const Value t90447[] = {a2_42573, Value(33.0), Value(2.2), Value(5.0), G.RED_350}; invoke(t90446, NM(204), SITE(59089), t90447, uint32_t(5)); }); });
(void)({ const Value t90448[] = {P14_42567, a2_42573, Value(38.0), Value(2.2), Value(6.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90448, uint32_t(7)); });
}
}
(void)({ const Value t90449[] = {P14_42567, Value(5.0), Value(63.0)}; call(G.cross_360, undefined, t90449, uint32_t(3)); });
return undefined;
}
// function 10573
Value w6340(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42788 = c.fn->held_()[0]; const Value i_42789 = c.fn->held_()[1];  Value z_42790 = c[0]; 
(void)({ const Value t90995[] = {K_42788, add(get(i_42789, NM(81), SITE(59421)), Value(40.0)), z_42790, TX(927), TX(5971)}; call(G.cab_397, undefined, t90995, uint32_t(5)); });
for (Walk t90996(listed({Value(0.0), Value(1.0)})); t90996.next();) { Value e_42791 = t90996.now();
{
Value P14_42792 = f89(K_42788, made(SHAPE(29), {({ const Value t90997 = K_42788; ({ const Value t90998[] = {Value(({ double t90999 = (num(get(i_42789, NM(81), SITE(59422))) - 40.0); (t90999 + (num(e_42791) * 26.0)); })), z_42790}; invoke(t90997, NM(260), SITE(59423), t90998, uint32_t(2)); }); }), add(({ const Value t91000 = K_42788; ({ const Value t91001[] = {({ const Value t91002 = get(K_42788, NM(62), SITE(59424)); ({ const Value t91003[] = {Value(({ double t91004 = (num(get(i_42789, NM(81), SITE(59425))) - 40.0); (t91004 + (num(e_42791) * 26.0)); })), z_42790}; invoke(t91002, NM(6), SITE(59426), t91003, uint32_t(2)); }); }), z_42790}; invoke(t91000, NM(261), SITE(59427), t91001, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t91005 = get(K_42788, NM(154), SITE(59428)); (num(t91005) / num(add(z_42790, get(K_42788, NM(249), SITE(59429))))); })), ({ const Value t91006[] = {K_42788, z_42790}; call(G.matAt_381, undefined, t91006, uint32_t(2)); }), ({ const Value t91007 = K_42788; ({ const Value t91008[] = {get(K_42788, NM(195), SITE(59430)), Value(0.5)}; invoke(t91007, NM(188), SITE(59431), t91008, uint32_t(2)); }); }), Value(function(w6341, "r", 1, {i_42789, e_42791}, 2))}), undefined);
(void)({ const Value t91009 = P14_42792; ({ const Value t91010[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t91009, NM(204), SITE(59432), t91010, uint32_t(5)); }); });
(void)({ const Value t91011 = P14_42792; ({ const Value t91012[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t91013 = K_42788; ({ const Value t91014[] = {({ const Value t91015 = K_42788; ({ const Value t91016[] = {({ const Value t91017 = get(K_42788, NM(190), SITE(59433)); ({ const Value t91018[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t91017, NM(229), SITE(59434), t91018, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t91019 = get(K_42788, NM(190), SITE(59435)); ({ const Value t91020[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91019, NM(171), SITE(59436), t91020, uint32_t(4)); }); }))))}; invoke(t91015, NM(189), SITE(59437), t91016, uint32_t(3)); }); })}; invoke(t91013, NM(188), SITE(59438), t91014, uint32_t(1)); }); })}; invoke(t91011, NM(204), SITE(59439), t91012, uint32_t(5)); }); });
(void)({ const Value t91021 = P14_42792; ({ const Value t91022[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t91021, NM(203), SITE(59440), t91022, uint32_t(2)); }); });
(void)({ const Value t91023 = P14_42792; ({ const Value t91024[] = {(truthy(e_42791) ? TX(5972) : TX(5973)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t91023, NM(60), SITE(59441), t91024, uint32_t(4)); }); });
}
}
return undefined;
}
// function 10583
Value w6342(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42789 = c.fn->held_()[0]; const Value K_42788 = c.fn->held_()[1];  Value z_42794 = c[0]; 
{ double e_42795 = 0.0;
for (; (e_42795 < 6.0); (e_42795 = (e_42795 + 1.0))) {
if (less(({ const Value t91027[] = {get(i_42789, NM(72), SITE(59443)), Value(e_42795), Value(3.0)}; call(G.hash_29, undefined, t91027, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t91028[] = {K_42788, Value(({ double t91029 = (num(get(i_42789, NM(81), SITE(59444))) - 30.0); (t91029 + (e_42795 * 6.2)); })), z_42794, (truthy(double(i32(e_42795) & i32(1.0))) ? TX(1816) : TX(1915))}; call(G.cab_397, undefined, t91028, uint32_t(4)); });
}
} }
return undefined;
}
// stationhall 10695
Value w6351(const Call& c) { Globals& G = *now_; (void)c;     Value K_42886 = c[0]; Value i_42887 = c[1]; Value T4_42888 = c[2]; 
Value P14_42889 = f89(K_42886, T4_42888, made(SHAPE(1113), {Value(1.0)})); double W6_42890 = 92.0; double H5_42891 = 24.0; Value gl_42892 = ({ const Value t91208 = K_42886; ({ const Value t91209[] = {({ const Value t91210 = K_42886; ({ const Value t91211[] = {({ const Value t91212 = K_42886; ({ const Value t91213[] = {({ const Value t91214 = get(K_42886, NM(190), SITE(59549)); ({ const Value t91215[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t91214, NM(229), SITE(59550), t91215, uint32_t(1)); }); }), get(get(K_42886, NM(190), SITE(59551)), NM(238), SITE(59552)), Value(0.3)}; invoke(t91212, NM(189), SITE(59553), t91213, uint32_t(3)); }); }), G.WARM3_262, Value((0.35 * num(({ const Value t91216 = get(K_42886, NM(190), SITE(59554)); ({ const Value t91217[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91216, NM(171), SITE(59555), t91217, uint32_t(4)); }); }))))}; invoke(t91210, NM(189), SITE(59556), t91211, uint32_t(3)); }); }), Value(0.96)}; invoke(t91208, NM(188), SITE(59557), t91209, uint32_t(2)); }); }); Value q2_42893 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t91218 = P14_42889; ({ const Value t91219[] = {Value((-W6_42890)), Value((-2.0)), Value((2.0 * W6_42890)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t91218, NM(204), SITE(59558), t91219, uint32_t(5)); }); });
{ double e_42895 = 0.0;
for (; (e_42895 < 12.0); (e_42895 = (e_42895 + 1.0))) {
(void)({ const Value t91221 = P14_42889; ({ const Value t91222[] = {listed({listed({Value((((-W6_42890) + 4.0) + (e_42895 * 15.4))), Value(0.0)}), listed({Value((((-W6_42890) + 4.0) + (e_42895 * 15.4))), Value(2.7)}), listed({Value((((-W6_42890) + 4.7) + (e_42895 * 15.4))), Value(4.0)}), listed({Value((((-W6_42890) + 6.4) + (e_42895 * 15.4))), Value(5.0)}), listed({Value((((-W6_42890) + 8.5) + (e_42895 * 15.4))), Value(5.3)}), listed({Value((((-W6_42890) + 10.6) + (e_42895 * 15.4))), Value(5.0)}), listed({Value((((-W6_42890) + 12.3) + (e_42895 * 15.4))), Value(4.0)}), listed({Value((((-W6_42890) + 13.0) + (e_42895 * 15.4))), Value(2.7)}), listed({Value((((-W6_42890) + 13.0) + (e_42895 * 15.4))), Value(0.0)})}), ({ const Value t91223 = K_42886; ({ const Value t91224[] = {({ const Value t91225 = K_42886; ({ const Value t91226[] = {({ const Value t91227 = get(K_42886, NM(190), SITE(59559)); ({ const Value t91228[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t91227, NM(229), SITE(59560), t91228, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t91229 = get(K_42886, NM(190), SITE(59561)); ({ const Value t91230[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t91229, NM(171), SITE(59562), t91230, uint32_t(4)); }); }))))}; invoke(t91225, NM(189), SITE(59563), t91226, uint32_t(3)); }); })}; invoke(t91223, NM(188), SITE(59564), t91224, uint32_t(1)); }); })}; invoke(t91221, NM(203), SITE(59565), t91222, uint32_t(2)); }); });
} }
for (Walk t91231(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t91231.next();) { const Value t91232 = listOf(t91231.now()); Value v_42896 = element(t91232, 0.0); Value k_42897 = element(t91232, 1.0);
{
Value x_42898 = ({ const Value t91233[] = {K_42886, v_42896, Value(9.0), add(k_42897, Value((num(get(i_42887, NM(72), SITE(59566))) * 0.01))), Value((less(k_42897, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_268, undefined, t91233, uint32_t(5)); });
{ double e_42899 = 0.0;
for (; (e_42899 < 7.0); (e_42899 = (e_42899 + 1.0))) {
{
Value a2_42900 = add(x_42898, Value(((e_42899 - 3.5) * 25.0)));
if ((std::fabs(num(a2_42900)) > 330.0)) {
continue;
}
bool red_42901 = less(k_42897, Value(0.5), 0);
(void)({ const Value t91235 = P14_42889; ({ const Value t91236[] = {a2_42900, Value(5.6), Value(24.4), Value(3.9), (red_42901 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t91235, NM(204), SITE(59567), t91236, uint32_t(5)); }); });
(void)({ const Value t91237 = P14_42889; ({ const Value t91238[] = {a2_42900, Value(6.2), Value(24.4), Value(0.5), (red_42901 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t91237, NM(204), SITE(59568), t91238, uint32_t(6)); }); });
(void)({ const Value t91239 = P14_42889; ({ const Value t91240[] = {add(a2_42900, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(408), {Value(1.0)})}; invoke(t91239, NM(214), SITE(59569), t91240, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t91241 = P14_42889; ({ const Value t91242[] = {listed({listed({Value((-W6_42890)), Value(9.8)}), listed({Value((-W6_42890)), Value(15.0)}), listed({Value(((-W6_42890) + 3.0)), Value(20.0)}), listed({Value(((-W6_42890) + 8.0)), Value(H5_42891)}), listed({Value((W6_42890 - 8.0)), Value(H5_42891)}), listed({Value((W6_42890 - 3.0)), Value(20.0)}), listed({Value(W6_42890), Value(15.0)}), listed({Value(W6_42890), Value(9.8)})}), gl_42892}; invoke(t91241, NM(203), SITE(59570), t91242, uint32_t(2)); }); });
(void)({ const Value t91243 = P14_42889; ({ const Value t91244[] = {listed({listed({Value(((-W6_42890) + 6.0)), Value(H5_42891)}), listed({Value(((-W6_42890) + 9.0)), Value((H5_42891 + 3.0))}), listed({Value((W6_42890 - 9.0)), Value((H5_42891 + 3.0))}), listed({Value((W6_42890 - 6.0)), Value(H5_42891)})}), ({ const Value t91245 = P14_42889; ({ const Value t91246[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t91245, NM(209), SITE(59571), t91246, uint32_t(1)); }); })}; invoke(t91243, NM(203), SITE(59572), t91244, uint32_t(2)); }); });
Value l_42894 = Value(array());
{ double e_42902 = 0.0;
for (; (e_42902 <= 20.0); (e_42902 = (e_42902 + 1.0))) {
{
double a2_42903 = ((-W6_42890) + ((e_42902 * W6_42890) / 10.0));
(void)({ const Value t91248 = l_42894; ({ const Value t91249[] = {listed({listed({Value(a2_42903), Value(9.8)}), listed({Value(a2_42903), Value(15.4)}), listed({({ const Value t91250[] = {Value(a2_42903), Value(0.0), Value(0.02)}; call(G.mix_26, undefined, t91250, uint32_t(3)); }), Value(H5_42891)})})}; invoke(t91248, NM(5), SITE(59573), t91249, uint32_t(1)); }); });
}
} }
(void)({ const Value t91251 = l_42894; ({ const Value t91252[] = {listed({listed({Value((-W6_42890)), Value(13.0)}), listed({Value(W6_42890), Value(13.0)})}), listed({listed({Value(((-W6_42890) + 1.6)), Value(17.6)}), listed({Value((W6_42890 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W6_42890) + 5.0)), Value(21.4)}), listed({Value((W6_42890 - 5.0)), Value(21.4)})})}; invoke(t91251, NM(5), SITE(59574), t91252, uint32_t(3)); }); });
(void)({ const Value t91253 = P14_42889; ({ const Value t91254[] = {l_42894, q2_42893, Value(Jmax(1.0, (0.34 * num(get(T4_42888, NM(191), SITE(59575))))))}; invoke(t91253, NM(205), SITE(59576), t91254, uint32_t(3)); }); });
(void)({ const Value t91255 = P14_42889; ({ const Value t91256[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t91257 = K_42886; ({ const Value t91258[] = {({ const Value t91259 = K_42886; ({ const Value t91260[] = {({ const Value t91261 = K_42886; ({ const Value t91262[] = {get(i_42887, NM(74), SITE(59577)), ({ const Value t91263 = get(K_42886, NM(190), SITE(59578)); ({ const Value t91264[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t91263, NM(229), SITE(59579), t91264, uint32_t(1)); }); })}; invoke(t91261, NM(248), SITE(59580), t91262, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t91265 = get(K_42886, NM(190), SITE(59581)); ({ const Value t91266[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t91265, NM(171), SITE(59582), t91266, uint32_t(4)); }); }))))}; invoke(t91259, NM(189), SITE(59583), t91260, uint32_t(3)); }); })}; invoke(t91257, NM(188), SITE(59584), t91258, uint32_t(1)); }); })}; invoke(t91255, NM(207), SITE(59585), t91256, uint32_t(4)); }); });
(void)({ const Value t91267 = P14_42889; ({ const Value t91268[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t91269 = (num(get(get(K_42886, NM(92), SITE(59586)), NM(93), SITE(59587))) / 12.0); (t91269 * G.TAU6_260); })) * 1.4)), Value((28.6 + (std::cos(({ double t91270 = (num(get(get(K_42886, NM(92), SITE(59588)), NM(93), SITE(59589))) / 12.0); (t91270 * G.TAU6_260); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t91271 = get(get(K_42886, NM(92), SITE(59590)), NM(93), SITE(59591)); (num(t91271) * G.TAU6_260); })) * 2.1)), Value((28.6 + (std::cos(({ Value t91272 = get(get(K_42886, NM(92), SITE(59592)), NM(93), SITE(59593)); (num(t91272) * G.TAU6_260); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t91267, NM(205), SITE(59594), t91268, uint32_t(3)); }); });
(void)({ const Value t91273 = P14_42889; ({ const Value t91274[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM3_262, Value(0.22)}; invoke(t91273, NM(219), SITE(59595), t91274, uint32_t(5)); }); });
return undefined;
}
// kid 11850
Value w6426(const Call& c) { Globals& G = *now_; (void)c;     Value K_43393 = c[0]; Value i_43394 = c[1]; Value t92562 = c[2]; if (t92562.undef()) t92562 = Value(object()); Value o_43395 = t92562; 
return ({ Obj* t92563 = object(5); copyInto(t92563, ({ const Value t92564 = K_43393; ({ const Value t92565[] = {i_43394}; invoke(t92564, NM(323), SITE(60490), t92565, uint32_t(1)); }); })); t92563->put(NM(107), Value(0.64)); t92563->put(NM(115), Value((less(get(K_43393, NM(300), SITE(60491)), Value(0.4), 1) ? 3.0 : 0.0))); t92563->put(NM(116), element(G.HATS_424, Jmod(std::fabs(num(i_43394)), 5.0))); copyInto(t92563, o_43395); Value{t92563}; });
}
// marmots 11867
Value w6432(const Call& c) { Globals& G = *now_; (void)c;     Value K_43406 = c[0]; Value q2_43407 = c[1]; Value T4_43408 = c[2]; 
const Value t92576 = K_43406; needObject(t92576); Value c2_43409 = get(t92576, NM(99), SITE(60498)); bool shy_43410 = ((std::fabs(({ Value t92577 = get(q2_43407, NM(81), SITE(60499)); (num(t92577) - num(get(K_43406, NM(81), SITE(60500)))); })) < 46.0) && less(get(K_43406, NM(141), SITE(60501)), Value(2.0), 1)); Value col_43411 = TX(364);
(void)({ const Value t92578 = T4_43408; ({ const Value t92579[] = {get(T4_43408, NM(0), SITE(60502)), get(T4_43408, NM(33), SITE(60503)), Value(1.0)}; invoke(t92578, NM(281), SITE(60504), t92579, uint32_t(3)); }); });
(void)({ const Value t92582 = ({ const Value t92580 = T4_43408; ({ const Value t92581[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t92580, NM(134), SITE(60505), t92581, uint32_t(1)); }); }); set(c2_43409, NM(49), t92582, SITE(60506)); t92582; });
(void)({ const Value t92583 = c2_43409; invoke(t92583, NM(132), SITE(60507), nullptr, uint32_t(0)); });
(void)({ const Value t92584 = c2_43409; ({ const Value t92585[] = {get(T4_43408, NM(0), SITE(60508)), get(T4_43408, NM(33), SITE(60509)), Value((1.2 * num(get(T4_43408, NM(191), SITE(60510))))), Value((0.32 * num(get(T4_43408, NM(191), SITE(60511))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t92584, NM(133), SITE(60512), t92585, uint32_t(7)); }); });
(void)({ const Value t92586 = c2_43409; invoke(t92586, NM(134), SITE(60513), nullptr, uint32_t(0)); });
Value u_43412 = ({ const Value t92587[] = {Value(((46.0 - std::fabs(({ Value t92588 = get(q2_43407, NM(81), SITE(60514)); (num(t92588) - num(get(K_43406, NM(81), SITE(60515)))); }))) / 26.0))}; call(G.clamp_25, undefined, t92587, uint32_t(1)); });
{ double j_43413 = 0.0;
for (; (j_43413 < 4.0); (j_43413 = (j_43413 + 1.0))) {
{
double a2_43414 = ({ double t92592 = ((num(({ const Value t92590 = T4_43408; ({ const Value t92591[] = {Value((1.0 + j_43413))}; invoke(t92590, NM(97), SITE(60516), t92591, uint32_t(1)); }); })) - 0.5) * 9.0); (t92592 + ((j_43413 - 1.5) * 1.6)); }); double x_43415 = (shy_43410 ? (a2_43414 * (1.0 - num(u_43412))) : (a2_43414 + (truthy(j_43413) ? 0.0 : 0.0)));
if ((shy_43410 && less(u_43412, Value(0.94), 1))) {
continue;
}
bool run9_43416 = (shy_43410 && less(u_43412, Value(0.03), 1));
(void)({ const Value t92593 = K_43406; ({ const Value t92594[] = {((!run9_43416 && ((j_43413 == 0.0) || less(({ const Value t92595[] = {get(q2_43407, NM(78), SITE(60517)), Value(j_43413), Value(double(i32((num(get(K_43406, NM(94), SITE(60518))) / 5.0)) | i32(0.0)))}; call(G.hash_29, undefined, t92595, uint32_t(3)); }), Value(0.3), 0))) ? TX(6030) : TX(722)), add(get(q2_43407, NM(81), SITE(60519)), Value(x_43415)), get(q2_43407, NM(74), SITE(60520)), made(SHAPE(1127), {Value((shy_43410 ? (-Jsign(a2_43414)) : (less(({ const Value t92596[] = {get(q2_43407, NM(78), SITE(60521)), Value(j_43413)}; call(G.hash_29, undefined, t92596, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_43411, (run9_43416 ? Value(({ double t92597 = (num(get(K_43406, NM(81), SITE(60522))) * 3.0); (t92597 + j_43413); })) : ({ 0.0; undefined; }))})}; invoke(t92593, NM(914), SITE(60523), t92594, uint32_t(4)); }); });
}
} }
return undefined;
}
// krampus 12463
Value w6460(const Call& c) { Globals& G = *now_; (void)c;     Value K_43668 = c[0]; Value q2_43669 = c[1]; Value T4_43670 = c[2]; 
{ double j_43674 = 0.0;
for (; (j_43674 < 5.0); (j_43674 = (j_43674 + 1.0))) {
{
Value X_43675 = ({ Value t93627 = ({ Value t93625 = get(q2_43669, NM(81), SITE(61304)); add(t93625, Value(((j_43674 - 2.0) * 1.7))); }); add(t93627, Value((0.5 * std::sin(({ double t93626 = (num(get(K_43668, NM(94), SITE(61305))) * 1.4); (t93626 + (j_43674 * 2.0)); }))))); }); const Value t93630 = listOf(({ const Value t93628 = T4_43670; ({ const Value t93629[] = {X_43675}; invoke(t93628, NM(6), SITE(61306), t93629, uint32_t(1)); }); })); Value x2_43676 = element(t93630, 0.0); Value y2_43677 = element(t93630, 1.0); const Value t93631 = K_43668; needObject(t93631); Value c3_43678 = get(t93631, NM(99), SITE(61307)); const Value t93632 = T4_43670; needObject(t93632); Value m3_43679 = get(t93632, NM(191), SITE(61308));
(void)({ const Value t93633 = K_43668; ({ const Value t93634[] = {X_43675, get(q2_43669, NM(74), SITE(61309)), made(SHAPE(1137), {TX(6038), TX(6055), TX(1140), Value(({ double t93635 = (num(get(K_43668, NM(94), SITE(61310))) * 5.0); (t93635 + j_43674); })), Value(((std::sin(({ double t93636 = (num(get(K_43668, NM(94), SITE(61311))) * 0.7); (t93636 + j_43674); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t93633, NM(96), SITE(61312), t93634, uint32_t(3)); }); });
(void)({ const Value t93639 = ({ const Value t93637 = T4_43670; ({ const Value t93638[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t93637, NM(134), SITE(61313), t93638, uint32_t(1)); }); }); set(c3_43678, NM(131), t93639, SITE(61314)); t93639; });
(void)({ const double t93640 = Jmax(1.0, (0.07 * num(m3_43679))); set(c3_43678, NM(135), Value(t93640), SITE(61315)); t93640; });
(void)({ const Value t93641 = c3_43678; invoke(t93641, NM(132), SITE(61316), nullptr, uint32_t(0)); });
(void)({ const Value t93642 = c3_43678; ({ const Value t93643[] = {Value((num(x2_43676) - (0.07 * num(m3_43679)))), Value((num(y2_43677) - (1.64 * num(m3_43679))))}; invoke(t93642, NM(139), SITE(61317), t93643, uint32_t(2)); }); });
(void)({ const Value t93644 = c3_43678; ({ const Value t93645[] = {Value((num(x2_43676) - (0.26 * num(m3_43679)))), Value((num(y2_43677) - (1.86 * num(m3_43679)))), Value((num(x2_43676) - (0.14 * num(m3_43679)))), Value((num(y2_43677) - (2.14 * num(m3_43679))))}; invoke(t93644, NM(322), SITE(61318), t93645, uint32_t(4)); }); });
(void)({ const Value t93646 = c3_43678; ({ const Value t93647[] = {add(x2_43676, Value((0.09 * num(m3_43679)))), Value((num(y2_43677) - (1.64 * num(m3_43679))))}; invoke(t93646, NM(139), SITE(61319), t93647, uint32_t(2)); }); });
(void)({ const Value t93648 = c3_43678; ({ const Value t93649[] = {add(x2_43676, Value((0.28 * num(m3_43679)))), Value((num(y2_43677) - (1.86 * num(m3_43679)))), add(x2_43676, Value((0.16 * num(m3_43679)))), Value((num(y2_43677) - (2.14 * num(m3_43679))))}; invoke(t93648, NM(322), SITE(61320), t93649, uint32_t(4)); }); });
(void)({ const Value t93650 = c3_43678; invoke(t93650, NM(136), SITE(61321), nullptr, uint32_t(0)); });
}
} }
const Value t93653 = listOf(({ const Value t93651 = T4_43670; ({ const Value t93652[] = {add(get(q2_43669, NM(81), SITE(61322)), Value(5.0))}; invoke(t93651, NM(6), SITE(61323), t93652, uint32_t(1)); }); })); Value x_43671 = element(t93653, 0.0); Value y_43672 = element(t93653, 1.0); const Value t93654 = K_43668; needObject(t93654); Value c2_43673 = get(t93654, NM(99), SITE(61324));
if (less(get(get(K_43668, NM(190), SITE(61325)), NM(179), SITE(61326)), Value(0.01), 1)) {
{
(void)({ const Value t93659 = ({ const Value t93655 = K_43668; ({ const Value t93656[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t93657 = get(K_43668, NM(190), SITE(61327)); ({ const Value t93658[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t93657, NM(171), SITE(61328), t93658, uint32_t(4)); }); }))))}; invoke(t93655, NM(188), SITE(61329), t93656, uint32_t(2)); }); }); set(c2_43673, NM(49), t93659, SITE(61330)); t93659; });
(void)({ const Value t93660 = c2_43673; invoke(t93660, NM(132), SITE(61331), nullptr, uint32_t(0)); });
(void)({ const Value t93661 = c2_43673; ({ const Value t93662[] = {x_43671, Value((num(y_43672) - (0.5 * num(get(T4_43670, NM(191), SITE(61332)))))), Value(({ double t93663 = (0.4 + (0.1 * std::sin((num(get(K_43668, NM(94), SITE(61333))) * 12.0)))); (t93663 * num(get(T4_43670, NM(191), SITE(61334)))); })), Value(0.0), Value(G.TAU10_407)}; invoke(t93661, NM(146), SITE(61335), t93662, uint32_t(5)); }); });
(void)({ const Value t93664 = c2_43673; invoke(t93664, NM(134), SITE(61336), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13181
Value w6500(const Call& c) { (void)c;     Value e_44043 = c[0]; 
return listed({listed({Value(((-8.2) + (num(e_44043) * 0.7))), Value(0.0)}), listed({Value(((-8.2) + (num(e_44043) * 0.7))), Value(2.2)})});
}
// court 14365
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44782 = c[0]; Value r_44783 = c[1]; Value s2_44784 = c[2]; 
{ double e_44785 = 0.0;
for (; (e_44785 < 3.0); (e_44785 = (e_44785 + 1.0))) {
{
double a2_44786 = ((-36.0) + (e_44785 * 24.0)); double f3_44787 = (5.0 + double(i32((num(({ const Value t96858[] = {s2_44784, Value(e_44785)}; call(G.hash_29, undefined, t96858, uint32_t(2)); })) * 2.0)) | i32(0.0)));
(void)({ const Value t96859 = P14_44782; ({ const Value t96860[] = {Value(a2_44786), Value((-1.0)), Value(23.4), Value(((f3_44787 * 3.5) + 2.0)), ({ Value t96862 = listed({listed({Value(186.0), Value(170.0), Value(146.0)}), listed({Value(170.0), Value(144.0), Value(122.0)}), listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(160.0), Value(152.0), Value(142.0)})}); element(t96862, double(i32((num(({ const Value t96861[] = {s2_44784, Value(e_44785), Value(1.0)}; call(G.hash_29, undefined, t96861, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t96859, NM(204), SITE(63283), t96860, uint32_t(5)); }); });
(void)({ const Value t96863 = P14_44782; ({ const Value t96864[] = {Value((a2_44786 + 1.6)), Value(2.0), Value(7.0), Value(f3_44787), Value(3.1), Value(3.5), Value(1.2), Value(1.9), add(s2_44784, Value(e_44785))}; invoke(t96863, NM(214), SITE(63284), t96864, uint32_t(9)); }); });
(void)({ const Value t96865 = P14_44782; ({ const Value t96866[] = {listed({listed({Value((a2_44786 - 0.3)), Value(((f3_44787 * 3.5) + 1.0))}), listed({Value((a2_44786 + 2.0)), Value(((f3_44787 * 3.5) + 4.0))}), listed({Value((a2_44786 + 21.4)), Value(((f3_44787 * 3.5) + 4.0))}), listed({Value((a2_44786 + 23.7)), Value(((f3_44787 * 3.5) + 1.0))})}), ({ const Value t96867 = P14_44782; ({ const Value t96868[] = {listed({Value(128.0), Value(86.0), Value(72.0)})}; invoke(t96867, NM(209), SITE(63285), t96868, uint32_t(1)); }); })}; invoke(t96865, NM(203), SITE(63286), t96866, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 14435
Value w6616(const Call& c) { (void)c;     Value R3_44869 = c[0]; 
return Value((truthy(get(R3_44869, NM(318), SITE(63405))) ? 1.0 : 0.0));
}
// function 15910
Value w6718(const Call& c) { Globals& G = *now_; (void)c;   const double R3_45355 = num(c.fn->held_()[0]);  Value __45357 = c[0]; Value e_45358 = c[1]; 
double u_45359 = ((num(e_45358) * G.TAU6_260) / 10.0);
return listed({listed({Value(((-std::cos(u_45359)) * R3_45355)), Value(((R3_45355 + 0.7) - (std::sin(u_45359) * R3_45355)))}), listed({Value((std::cos(u_45359) * R3_45355)), Value(((R3_45355 + 0.7) + (std::sin(u_45359) * R3_45355)))})});
}
// function 15956
Value w6721(const Call& c) { (void)c;     Value e_45390 = c[0]; 
return listed({listed({Value(((-num(e_45390)) * 0.8)), Value(1.0)}), listed({Value(((-0.35) - (num(e_45390) * 0.8))), Value(0.05)})});
}
// side 18364
Value w6813(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_45688 = c[0]; 
Value T4_45689 = get(self, NM(798), SITE(64578));
if (({ Value t98920 = get(o_45688, NM(74), SITE(64579)); !equal(t98920, ({ 0.0; undefined; })); })) {
return ({ double t98921 = (num(get(o_45688, NM(74), SITE(64580))) - 30.0); add(Value(t98921), get(T4_45689, NM(200), SITE(64581))); });
}
return Value(({ Value t98927 = ({ double t98924 = (num(({ const Value t98922 = get(T4_45689, NM(32), SITE(64582)); ({ const Value t98923[] = {get(o_45688, NM(81), SITE(64583)), get(o_45688, NM(6), SITE(64584)), get(o_45688, NM(85), SITE(64585))}; invoke(t98922, NM(74), SITE(64586), t98923, uint32_t(3)); }); })) - 30.0); add(Value(t98924), get(T4_45689, NM(200), SITE(64587))); }); (num(t98927) - (less(get(T4_45689, NM(892), SITE(64591)), Value(0.0), 1) ? (3.7 * num(({ const Value t98925 = T4_45689; ({ const Value t98926[] = {get(T4_45689, NM(892), SITE(64588))}; invoke(t98925, NM(454), SITE(64589), t98926, uint32_t(1)); }); }))) : (2.4 * num(get(T4_45689, NM(892), SITE(64590)))))); }));
}
// good 18830
Value w6849(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45814 = c[0]; Value v_45815 = c[1]; Value here3_45816 = c[2]; Value k_45817 = c[3]; 
if (truthy(({ const Value t99334 = ({ const Value t99333 = ({ const Value t99332 = ({ const Value t99331 = get(here3_45816, NM(66), SITE(65035)); truthy(t99331) ? t99331 : get(here3_45816, NM(427), SITE(65036)); }); truthy(t99332) ? t99332 : Value(equal(get(here3_45816, NM(385), SITE(65037)), TX(97))); }); truthy(t99333) ? t99333 : Value(((!equal(k_45817, TX(294)) && !equal(k_45817, TX(296))) && equal(get(here3_45816, NM(385), SITE(65038)), TX(162)))); }); truthy(t99334) ? t99334 : Value(((equal(k_45817, TX(294)) || equal(k_45817, TX(296))) && !truthy(get(get(self, NM(798), SITE(65039)), NM(1041), SITE(65040))))); }))) {
return Value(false);
}
for (Walk t99335(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t99335.next();) { Value a2_45818 = t99335.now();
{
Value c2_45819 = ({ const Value t99336 = get(get(self, NM(798), SITE(65041)), NM(1204), SITE(65042)); ({ const Value t99337[] = {add(s2_45814, a2_45818)}; invoke(t99336, NM(6), SITE(65043), t99337, uint32_t(1)); }); });
if (truthy(({ const Value t99340 = ({ const Value t99338 = get(c2_45819, NM(66), SITE(65044)); truthy(t99338) ? t99338 : Value((equal(get(c2_45819, NM(385), SITE(65045)), TX(162)) && equal(k_45817, TX(298)))); }); truthy(t99340) ? t99340 : ({ const Value t99339 = get(c2_45819, NM(427), SITE(65046)); !truthy(t99339) ? t99339 : Value(equal(k_45817, TX(298))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// lane 19841
Value w6958(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(self, NM(107), SITE(66521)), null) ? get(self, NM(156), SITE(66516)) : ({ Value t100780 = ({ const Value t100779 = ({ Value t100777; t100777 = ({ const Value t100778 = get(self, NM(524), SITE(66517)); if (t100778.none()) goto L100776; get(t100778, NM(86), SITE(66518)); }); L100776: t100777; }); !t100779.none() ? t100779 : get(self, NM(86), SITE(66519)); }); add(t100780, get(self, NM(107), SITE(66520))); }));
}
// react 20263
Value w6994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46609 = c[0]; Value s2_46610 = c[1]; Value v_46611 = c[2]; Value N8_46612 = c[3]; 
Value T4_46613 = get(self, NM(798), SITE(67144)); Value me_46614 = ({ const Value t101370 = self; ({ const Value t101371[] = {get(T4_46613, NM(892), SITE(67145))}; invoke(t101370, NM(33), SITE(67146), t101371, uint32_t(1)); }); }); Value goal_46615 = ({ const Value t101372 = self; ({ const Value t101373[] = {get(self, NM(493), SITE(67147))}; invoke(t101372, NM(33), SITE(67148), t101373, uint32_t(1)); }); });
(void)({ const double t101374 = Jmax(0.0, (num(get(self, NM(2078), SITE(67149))) - num(dt_46609))); set(self, NM(2078), Value(t101374), SITE(67150)); t101374; });
for (Walk t101375(get(T4_46613, NM(156), SITE(67151))); t101375.next();) { Value o_46618 = t101375.now();
if (((less(get(o_46618, NM(2573), SITE(67152)), Value(0.0), 1) && less(get(o_46618, NM(85), SITE(67153)), Value(0.0), 1)) && !truthy(get(o_46618, NM(497), SITE(67154))))) {
{
for (Walk t101376(get(T4_46613, NM(156), SITE(67155))); t101376.next();) { Value q2_46619 = t101376.now();
if (((((((!equal(q2_46619, o_46618) && less(get(q2_46619, NM(85), SITE(67156)), Value(0.0), 1)) && !truthy(get(q2_46619, NM(497), SITE(67157)))) && ({ Value t101377 = get(q2_46619, NM(81), SITE(67158)); less(t101377, get(o_46618, NM(81), SITE(67159)), 1); })) && (std::fabs(({ Value t101378 = get(q2_46619, NM(6), SITE(67160)); (num(t101378) - num(get(o_46618, NM(6), SITE(67161)))); })) < 0.58)) && ({ double t101383 = ({ double t101381 = ({ Value t101379 = get(q2_46619, NM(81), SITE(67162)); (num(t101379) - num(get(o_46618, NM(81), SITE(67163)))); }); (t101381 - (num(({ Value t101380 = get(q2_46619, NM(11), SITE(67164)); add(t101380, get(o_46618, NM(11), SITE(67165))); })) / 2.0)); }); (t101383 < (5.0 + (Jmax(0.0, ({ Value t101382 = get(o_46618, NM(141), SITE(67166)); (num(t101382) - num(get(q2_46619, NM(141), SITE(67167)))); })) * 2.4))); })) && !less(get(q2_46619, NM(2573), SITE(67168)), Value(0.3), 1))) {
(void)({ const Value t101384 = add(get(o_46618, NM(2573), SITE(67169)), Value(0.4)); set(q2_46619, NM(2573), t101384, SITE(67170)); t101384; });
}
}
}
}
}
bool shut3_46616 = (equal(N8_46612, Value(1.0)) && !truthy(({ const Value t101385 = self; ({ const Value t101386[] = {add(s2_46610, Value((num(v_46611) * 1.5)))}; invoke(t101385, NM(59), SITE(67171), t101386, uint32_t(1)); }); })));
bool shoved_46617 = false;
for (Walk t101387(get(T4_46613, NM(156), SITE(67172))); t101387.next();) { Value o_46620 = t101387.now();
{
if (truthy(({ const Value t101389 = get(o_46620, NM(497), SITE(67173)); truthy(t101389) ? t101389 : ({ const Value t101388 = get(o_46620, NM(547), SITE(67174)); !truthy(t101388) ? t101388 : Value(less(get(o_46620, NM(85), SITE(67175)), Value(0.0), 1)); }); }))) {
continue;
}
double d_46621 = (num(get(o_46620, NM(81), SITE(67176))) - num(s2_46610)); double half5_46622 = (num(({ Value t101390 = get(o_46620, NM(11), SITE(67177)); add(t101390, get(T4_46613, NM(11), SITE(67178))); })) / 2.0); double g_46623 = (std::fabs(d_46621) - half5_46622);
if ((g_46623 > 700.0)) {
continue;
}
Value NEAR3_46624 = ({ const Value t101391 = self; ({ const Value t101392[] = {o_46620}; invoke(t101391, NM(173), SITE(67179), t101392, uint32_t(1)); }); });
if (less(get(o_46620, NM(85), SITE(67180)), Value(0.0), 1)) {
{
double lat2_46625 = std::fabs((num(get(o_46620, NM(6), SITE(67181))) - num(me_46614))); bool path4_46626 = less(Value(Jmin(lat2_46625, std::fabs((num(get(o_46620, NM(6), SITE(67182))) - num(goal_46615))))), NEAR3_46624, 0); double rel_46627 = (num(v_46611) - num(get(o_46620, NM(141), SITE(67183))));
if (!path4_46626) {
{
(void)({ const double t101393 = 0.0; set(o_46620, NM(2573), Value(t101393), SITE(67184)); t101393; });
if (({ Value t101394 = get(o_46620, NM(2585), SITE(67185)); !equal(t101394, ({ 0.0; undefined; })); })) {
{
(void)({ const double t101397 = ({ Value t101396 = get(o_46620, NM(2585), SITE(67186)); Jmax(num(t101396), ({ Value t101395 = get(o_46620, NM(141), SITE(67187)); (num(t101395) - (((d_46621 < 0.0) ? 22.0 : 10.0) * num(dt_46609))); })); }); set(o_46620, NM(141), Value(t101397), SITE(67188)); t101397; });
if (({ Value t101398 = get(o_46620, NM(141), SITE(67189)); less(t101398, get(o_46620, NM(2585), SITE(67190)), 2); })) {
(void)({ const Value t101399 = ({ 0.0; undefined; }); set(o_46620, NM(2585), t101399, SITE(67191)); t101399; });
}
}
}
}
}
if (((((({ Value t101400 = get(o_46620, NM(2546), SITE(67192)); !equal(t101400, ({ 0.0; undefined; })); }) && (d_46621 > 0.0)) && less(Value(lat2_46625), add(NEAR3_46624, Value(0.1)), 0)) && less(get(o_46620, NM(141), SITE(67193)), Value(9.0), 0)) && (rel_46627 > 3.0))) {
(void)({ const Value t101401 = o_46620; const Value t101403 = get(t101401, NM(141), SITE(67194)); const Value t101404 = add(t101403, Value(((((g_46623 > 14.0) || (lat2_46625 > 0.3)) ? 9.0 : 4.0) * num(dt_46609)))); set(t101401, NM(141), t101404, SITE(67195)); t101404; });
}
if (less(get(o_46620, NM(2573), SITE(67196)), Value(0.0), 1)) {
{
(void)({ const Value t101405 = o_46620; const Value t101407 = get(t101405, NM(2573), SITE(67197)); const double t101408 = (num(t101407) - num(dt_46609)); set(t101405, NM(2573), Value(t101408), SITE(67198)); t101408; });
if (({ Value t101409 = get(o_46620, NM(141), SITE(67199)); less(t101409, add(v_46611, Value(3.0)), 0); })) {
(void)({ const Value t101410 = o_46620; const Value t101412 = get(t101410, NM(141), SITE(67200)); const Value t101413 = add(t101412, Value(((shut3_46616 ? 11.0 : 6.5) * num(dt_46609)))); set(t101410, NM(141), t101413, SITE(67201)); t101413; });
}
}
}
double t_46628 = ((g_46623 < 0.0) ? 0.0 : ((rel_46627 > 0.3) ? (g_46623 / rel_46627) : 99.0)); double far6_46629 = Jmin(1.5, ((2.0 * half5_46622) / Jmax(1.0, rel_46627)));
if (((({ Value t101414 = get(o_46620, NM(2546), SITE(67202)); !equal(t101414, ({ 0.0; undefined; })); }) && (d_46621 > (-half5_46622))) && (t_46628 < 2.8))) {
{
Value B8_46630 = ({ const Value t101415 = self; ({ const Value t101416[] = {Value(t_46628), Value((t_46628 + far6_46629)), o_46620}; invoke(t101415, NM(1175), SITE(67203), t101416, uint32_t(3)); }); }); Value z_46631 = ({ const Value t101417 = get(T4_46613, NM(32), SITE(67204)); ({ const Value t101418[] = {get(o_46620, NM(81), SITE(67205)), get(o_46620, NM(2546), SITE(67206)), Value(1.0)}; invoke(t101417, NM(74), SITE(67207), t101418, uint32_t(3)); }); });
if (truthy(({ const Value t101422 = ({ const Value t101419 = self; ({ const Value t101420[] = {o_46620, B8_46630, z_46631, Value(0.05)}; invoke(t101419, NM(2586), SITE(67208), t101420, uint32_t(4)); }); }); !truthy(t101422) ? t101422 : Value(!({ Value t101421 = get(o_46620, NM(1599), SITE(67209)); less(t101421, get(T4_46613, NM(94), SITE(67210)), 1); })); }))) {
{
Value r_46632 = ({ const Value t101423 = self; ({ const Value t101424[] = {o_46620, Value(t_46628), B8_46630, Value(Jmin(9.0, ((t_46628 + far6_46629) + 1.5)))}; invoke(t101423, NM(1204), SITE(67211), t101424, uint32_t(4)); }); });
if (truthy(r_46632)) {
{
(void)({ const Value t101425 = add(get(T4_46613, NM(94), SITE(67212)), Value(0.25)); set(o_46620, NM(1599), t101425, SITE(67213)); t101425; });
(void)({ const Value t101426 = self; ({ const Value t101427[] = {o_46620, r_46632, Value(t_46628), (truthy(get(r_46632, NM(820), SITE(67214))) ? TX(6169) : TX(931))}; invoke(t101426, NM(2583), SITE(67215), t101427, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t101428 = get(o_46620, NM(2546), SITE(67216)); !equal(t101428, ({ 0.0; undefined; })); }) && ({ Value t101429 = get(o_46620, NM(2546), SITE(67217)); less(t101429, Value((num(get(get(T4_46613, NM(442), SITE(67218)), NM(86), SITE(67219))) - 0.7)), 1); }))) {
(void)({ const Value t101430 = self; ({ const Value t101431[] = {o_46620, me_46614}; invoke(t101430, NM(405), SITE(67220), t101431, uint32_t(2)); }); });
}
if (({ Value t101432 = get(o_46620, NM(2546), SITE(67221)); !equal(t101432, ({ 0.0; undefined; })); })) {
{
if (((((g_46623 > 1.0) && ({ Value t101433 = get(o_46620, NM(2547), SITE(67222)); less(t101433, get(T4_46613, NM(94), SITE(67223)), 1); })) && equal(({ Value t101435; t101435 = ({ const Value t101436 = get(get(T4_46613, NM(802), SITE(67224)), NM(2236), SITE(67225)); if (t101436.none()) goto L101434; get(t101436, NM(1122), SITE(67226)); }); L101434: t101435; }), o_46620)) && ({ Value t101437 = get(o_46620, NM(6), SITE(67227)); less(t101437, add(get(get(T4_46613, NM(442), SITE(67228)), NM(86), SITE(67229)), Value(0.15)), 0); }))) {
continue;
}
if (((d_46621 > ((-half5_46622) - 1.0)) && ((d_46621 < (half5_46622 + 5.0)) || ((rel_46627 > 0.0) && (t_46628 < 2.6))))) {
(void)({ const Value t101438 = get(T4_46613, NM(802), SITE(67230)); ({ const Value t101439[] = {o_46620, get(o_46620, NM(2546), SITE(67231)), Value(0.7), Value(true)}; invoke(t101438, NM(1900), SITE(67232), t101439, uint32_t(4)); }); });
} else {
(void)({ const Value t101440 = self; ({ const Value t101441[] = {o_46620}; invoke(t101440, NM(420), SITE(67233), t101441, uint32_t(1)); }); });
}
}
}
if ((((d_46621 > 0.0) && path4_46626) && less(v_46611, Value(2.0), 1))) {
{
if ((t_46628 < 2.2)) {
(void)({ const bool t101442 = true; set(T4_46613, NM(916), Value(t101442), SITE(67234)); t101442; });
}
if ((((less(N8_46612, Value(1.0), 1) && less(get(o_46620, NM(493), SITE(67235)), Value(0.0), 1)) && less(Value(t_46628), ({ const Value t101443 = self; ({ const Value t101444[] = {o_46620}; invoke(t101443, NM(1607), SITE(67236), t101444, uint32_t(1)); }); }), 0)) && ({ Value t101445 = get(o_46620, NM(2587), SITE(67237)); equal(t101445, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t101447 = less(({ const Value t101446 = T4_46613; invoke(t101446, NM(1274), SITE(67238), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_46620, NM(2587), Value(t101447), SITE(67239)); t101447; });
if (truthy(get(o_46620, NM(2587), SITE(67240)))) {
{
(void)({ const double t101448 = 4.0; set(o_46620, NM(2513), Value(t101448), SITE(67241)); t101448; });
(void)({ const double t101449 = 0.0; set(o_46620, NM(2514), Value(t101449), SITE(67242)); t101449; });
}
}
}
}
if (((((t_46628 < 3.2) || ((g_46623 < 1.6) && (rel_46627 > (-0.4)))) && ({ Value t101450 = get(o_46620, NM(2546), SITE(67243)); equal(t101450, ({ 0.0; undefined; })); })) && !(less(get(o_46620, NM(2573), SITE(67244)), Value(0.0), 1) && (rel_46627 < 9.0)))) {
{
Value B8_46633 = ({ const Value t101451 = self; ({ const Value t101452[] = {Value(Jmin(t_46628, 4.0)), Value((t_46628 + far6_46629)), o_46620}; invoke(t101451, NM(1175), SITE(67245), t101452, uint32_t(3)); }); });
if (truthy(({ const Value t101453 = self; ({ const Value t101454[] = {o_46620, B8_46633}; invoke(t101453, NM(2586), SITE(67246), t101454, uint32_t(2)); }); }))) {
(void)({ const Value t101455 = self; ({ const Value t101456[] = {o_46620, v_46611, N8_46612, Value(t_46628), B8_46633, Value(rel_46627)}; invoke(t101455, NM(2571), SITE(67247), t101456, uint32_t(6)); }); });
}
}
}
if (((lat2_46625 < (num(NEAR3_46624) - 0.06)) && (g_46623 < 0.9))) {
{
(void)({ const Value t101458 = o_46620; Value t101457 = get(t101458, NM(2585), SITE(67248)); if (t101457.none()) { t101457 = get(o_46620, NM(141), SITE(67250)); set(t101458, NM(2585), t101457, SITE(67249)); } t101457; });
(void)({ const double t101460 = ({ Value t101459 = get(o_46620, NM(141), SITE(67251)); Jmax(num(t101459), num(add(v_46611, Value(1.2)))); }); set(o_46620, NM(141), Value(t101460), SITE(67252)); t101460; });
(void)({ const double t101464 = ({ Value t101463 = get(o_46620, NM(81), SITE(67253)); Jmax(num(t101463), ({ Value t101462 = add(add(s2_46610, Value(half5_46622)), Value(0.9)); Jmin(num(t101462), num(({ Value t101461 = get(o_46620, NM(81), SITE(67254)); add(t101461, Value((9.0 * num(dt_46609)))); }))); })); }); set(o_46620, NM(81), Value(t101464), SITE(67255)); t101464; });
(void)(shoved_46617 = true);
}
}
}
} else {
if ((((((d_46621 < 0.0) && less(Value(lat2_46625), NEAR3_46624, 0)) && ({ Value t101465 = get(o_46620, NM(141), SITE(67256)); less(t101465, add(v_46611, Value(0.5)), 1); })) && ((g_46623 / (num(get(o_46620, NM(141), SITE(67257))) - num(v_46611))) < 1.5)) && !({ Value t101466 = get(o_46620, NM(442), SITE(67258)); less(t101466, get(T4_46613, NM(94), SITE(67259)), 1); }))) {
{
(void)({ const Value t101467 = add(get(T4_46613, NM(94), SITE(67260)), Value(5.0)); set(o_46620, NM(442), t101467, SITE(67261)); t101467; });
({ const Value t101468 = get(self, NM(2147), SITE(67262)); const Value t101470 = get(t101468, NM(1657), SITE(67263)); const double t101471 = (num(t101470) + 1.0); set(t101468, NM(1657), Value(t101471), SITE(67264)); t101471; });
(void)({ const Value t101472 = self; ({ const Value t101473[] = {o_46620, Value(((rel_46627 < (-8.0)) ? G.LONG_600 : G.DOUBLE_601)), TX(6171)}; invoke(t101472, NM(1980), SITE(67265), t101473, uint32_t(3)); }); });
}
}
}
if (((((((g_46623 < 0.6) && (lat2_46625 > 0.02)) && (lat2_46625 < 1.3)) && less(Value(std::fabs((num(goal_46615) - num(get(o_46620, NM(6), SITE(67266)))))), NEAR3_46624, 0)) && ({ double t101474 = Jsign((num(goal_46615) - num(me_46614))); (t101474 == Jsign((num(get(o_46620, NM(6), SITE(67267))) - num(me_46614)))); })) && !({ Value t101475 = get(o_46620, NM(2581), SITE(67268)); less(t101475, get(T4_46613, NM(94), SITE(67269)), 1); }))) {
{
(void)({ const Value t101476 = add(get(T4_46613, NM(94), SITE(67270)), Value(2.0)); set(o_46620, NM(2581), t101476, SITE(67271)); t101476; });
({ const Value t101477 = get(self, NM(2147), SITE(67272)); const Value t101479 = get(t101477, NM(2574), SITE(67273)); const double t101480 = (num(t101479) + 1.0); set(t101477, NM(2574), Value(t101480), SITE(67274)); t101480; });
(void)({ const double t101481 = 1.0; set(self, NM(2078), Value(t101481), SITE(67275)); t101481; });
(void)({ const Value t101482 = TX(728); set(self, NM(1276), t101482, SITE(67276)); t101482; });
(void)({ const Value t101483 = self; ({ const Value t101484[] = {o_46620, Value(G.LONG_600), TX(6166), Value(0.05)}; invoke(t101483, NM(1980), SITE(67277), t101484, uint32_t(4)); }); });
double up6_46634 = (less(goal_46615, me_46614, 1) ? 1.0 : (-1.0)); Value h4_46635 = ({ const Value t101485[] = {T4_46613}; call(G.halfOf_635, undefined, t101485, uint32_t(1)); }); double z0_46636 = ({ double t101486 = G.OURS_33; (t101486 + (G.LANE_32 * num(goal_46615))); }); Value r_46637 = ({ const Value t101487 = get(self, NM(616), SITE(67278)); ({ const Value t101488[] = {o_46620, Value(0.35), made(SHAPE(1214), {Value((z0_46636 - num(h4_46635))), add(Value(z0_46636), h4_46635)}), Value(2.5)}; invoke(t101487, NM(326), SITE(67279), t101488, uint32_t(4)); }); });
if (truthy(({ const Value t101492 = r_46637; !truthy(t101492) ? t101492 : Value(((({ Value t101491 = get(r_46637, NM(74), SITE(67280)); (num(t101491) - num(({ const Value t101489 = get(self, NM(616), SITE(67281)); ({ const Value t101490[] = {o_46620}; invoke(t101489, NM(74), SITE(67282), t101490, uint32_t(1)); }); }))); }) * up6_46634) > 0.0)); }))) {
(void)({ const Value t101493 = self; ({ const Value t101494[] = {o_46620, r_46637, Value(0.35), TX(931)}; invoke(t101493, NM(2583), SITE(67283), t101494, uint32_t(4)); }); });
} else {
(void)({ const double t101495 = ((d_46621 > 0.0) ? 1.0 : (-1.0)); set(o_46620, NM(2588), Value(t101495), SITE(67284)); t101495; });
}
}
}
if (truthy(get(o_46620, NM(2588), SITE(67285)))) {
{
if (((g_46623 > 1.6) || ((lat2_46625 > 1.3) && (std::fabs((num(goal_46615) - num(get(o_46620, NM(6), SITE(67286))))) > 1.0)))) {
(void)({ const double t101496 = 0.0; set(o_46620, NM(2588), Value(t101496), SITE(67287)); t101496; });
} else {
if (less(get(o_46620, NM(2588), SITE(67288)), Value(0.0), 1)) {
(void)({ const Value t101497 = o_46620; const Value t101499 = get(t101497, NM(141), SITE(67289)); const Value t101500 = add(t101499, Value((8.0 * num(dt_46609)))); set(t101497, NM(141), t101500, SITE(67290)); t101500; });
} else {
(void)({ const double t101502 = Jmax(0.0, ({ Value t101501 = get(o_46620, NM(141), SITE(67291)); (num(t101501) - (8.0 * num(dt_46609))); })); set(o_46620, NM(141), Value(t101502), SITE(67292)); t101502; });
}
}
}
}
}
} else {
(void)({ const Value t101503 = self; ({ const Value t101504[] = {o_46620, dt_46609, s2_46610, v_46611, Value(d_46621), Value(half5_46622)}; invoke(t101503, NM(2589), SITE(67293), t101504, uint32_t(6)); }); });
}
}
}
if (shoved_46617) {
{
Value l_46638 = ({ const Value t101507 = ({ const Value t101505 = get(T4_46613, NM(156), SITE(67294)); ({ const Value t101506[] = {Value(function(w6995, "", 1, {s2_46610, me_46614}, 2))}; invoke(t101505, NM(4), SITE(67295), t101506, uint32_t(1)); }); }); ({ const Value t101508[] = {Value(function(w6996, "", 2, {}, 2))}; invoke(t101507, NM(21), SITE(67296), t101508, uint32_t(1)); }); });
{ double i_46642 = 1.0;
for (; ({ double t101510 = i_46642; less(Value(t101510), lengthOf(l_46638, SITE(67297)), 0); }); (i_46642 = (i_46642 + 1.0))) {
{
Value p_46643 = element(l_46638, (i_46642 - 1.0)); Value q2_46644 = element(l_46638, i_46642); Value need3_46645 = add(({ Value t101512 = get(p_46643, NM(81), SITE(67298)); add(t101512, Value((num(({ Value t101511 = get(p_46643, NM(11), SITE(67299)); add(t101511, get(q2_46644, NM(11), SITE(67300))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_46644, NM(81), SITE(67301)), need3_46645, 0)) {
{
(void)({ const double t101514 = Jmin(num(need3_46645), num(({ Value t101513 = get(q2_46644, NM(81), SITE(67302)); add(t101513, Value((9.0 * num(dt_46609)))); }))); set(q2_46644, NM(81), Value(t101514), SITE(67303)); t101514; });
(void)({ const Value t101516 = q2_46644; Value t101515 = get(t101516, NM(2585), SITE(67304)); if (t101515.none()) { t101515 = get(q2_46644, NM(141), SITE(67306)); set(t101516, NM(2585), t101515, SITE(67305)); } t101515; });
(void)({ const double t101518 = ({ Value t101517 = get(q2_46644, NM(141), SITE(67307)); Jmax(num(t101517), num(get(p_46643, NM(141), SITE(67308)))); }); set(q2_46644, NM(141), Value(t101518), SITE(67309)); t101518; });
(void)({ const double t101520 = Jmax(num(({ const Value t101519 = get(q2_46644, NM(2573), SITE(67310)); truthy(t101519) ? t101519 : Value(0.0); })), 1.0); set(q2_46644, NM(2573), Value(t101520), SITE(67311)); t101520; });
}
}
}
} }
}
}
return undefined;
}
// over 20602
Value w7017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_46752 = c[0]; 
return (truthy(({ const Value t101904 = get(self, NM(442), SITE(67729)); !truthy(t101904) ? t101904 : Value(less(out7_46752, Value(0.0), 1)); })) ? Value((num(({ const Value t101903[] = {get(self, NM(442), SITE(67728)), out7_46752}; call(G.oursAt_41, undefined, t101903, uint32_t(2)); })) / 3.7)) : out7_46752);
}
// night 20607
Value w7018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t101905 = c[0]; if (t101905.undef()) t101905 = Value(21.0); Value t_46753 = t101905; 
double h4_46754 = Jmod(num(add(t_46753, Value(24.0))), 24.0);
return ((h4_46754 > 12.0) ? ((h4_46754 < 21.0) ? Value(0.7) : ({ const Value t101906[] = {Value(0.7), Value(0.5), ({ const Value t101907[] = {Value(((h4_46754 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101907, uint32_t(3)); })}; call(G.mix_26, undefined, t101906, uint32_t(3)); })) : ((h4_46754 < 1.0) ? ({ const Value t101908[] = {Value(0.5), Value(0.45), Value(h4_46754)}; call(G.mix_26, undefined, t101908, uint32_t(3)); }) : ((h4_46754 < 4.0) ? Value(0.45) : ({ const Value t101909[] = {Value(0.45), Value(0.75), ({ const Value t101910[] = {Value(((h4_46754 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t101910, uint32_t(3)); })}; call(G.mix_26, undefined, t101909, uint32_t(3)); }))));
}
// thumb 21644
Value w7057(const Call& c) { Globals& G = *now_; (void)c;     Value t_47074 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.48), Value((-0.04))}), G.E_682, Value((0.1 * num(({ const Value t102961[] = {Value((num(t_47074) * 4.0))}; call(G.sin2_668, undefined, t102961, uint32_t(1)); }))))});
}
// coat 26143
Value w7301(const Call& c) { Globals& G = *now_; (void)c;     Value id_47771 = c[0]; 
return made(SHAPE(1282), {({ const Value t104220[] = {({ const Value t104221 = G.KIDS_846; ({ const Value t104222[] = {G.TOPS_844}; invoke(t104221, NM(360), SITE(69753), t104222, uint32_t(1)); }); }), id_47771, Value(8120.0)}; call(G.q_849, undefined, t104220, uint32_t(3)); }), ({ const Value t104223[] = {G.BOOTS_847, id_47771, Value(8121.0)}; call(G.q_849, undefined, t104223, uint32_t(3)); }), ({ const Value t104224[] = {G.PACKS_848, id_47771, Value(8122.0)}; call(G.q_849, undefined, t104224, uint32_t(3)); }), (less(({ const Value t104225[] = {id_47771, Value(8123.0)}; call(G.hash_29, undefined, t104225, uint32_t(2)); }), Value(0.5), 0) ? TX(615) : Value(0.0))});
}
// outfit 26145
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value K_47774 = c[0]; Value a2_47775 = c[1]; Value t104231 = c[2]; if (t104231.undef()) t104231 = (equal(get(a2_47775, NM(9), SITE(69758)), TX(613)) ? Value(7.0) : get(a2_47775, NM(1), SITE(69757))); Value id_47776 = t104231; 
return ({ Obj* t104232 = object(5); copyInto(t104232, f688(id_47776, a2_47775)); t104232->put(NM(280), get(get(K_47774, NM(190), SITE(69759)), NM(179), SITE(69760))); t104232->put(NM(613), Value(function(w7305, "face", 1, {K_47774}, 2))); copyInto(t104232, (truthy(get(a2_47775, NM(938), SITE(69761))) ? made(SHAPE(1283), {made(SHAPE(1284), {TX(6202), Value(1.0)}), TX(6203), TX(6203), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t104232, (truthy(get(a2_47775, NM(10), SITE(69766))) ? made(SHAPE(92), {(truthy(({ const Value t104235 = G.NOTOUT_855; ({ const Value t104236[] = {get(a2_47775, NM(10), SITE(69764))}; invoke(t104235, NM(10), SITE(69765), t104236, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t104234 = ({ Value t104233 = G.PACKET_850; element(t104233, get(a2_47775, NM(10), SITE(69762))); }); truthy(t104234) ? t104234 : get(a2_47775, NM(10), SITE(69763)); }))}) : Value(0.0))); Value{t104232}; });
}
// sit 26299
static Sleeper g7328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47836 = c[0]; Value secs_47837 = c[1]; 
Value S37_47838 = get(a2_47836, NM(616), SITE(69958)); Value p_47839 = get(self, NM(571), SITE(69959));
if (looseEqual(get(p_47839, NM(798), SITE(69960)), null)) {
co_return Value(false);
}
Value n3_47840 = ({ const Value t104434 = get(self, NM(926), SITE(69961)); ({ const Value t104435[] = {null}; invoke(t104434, NM(328), SITE(69962), t104435, uint32_t(1)); }); });
if (less(n3_47840, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t104436 = a2_47836; put(get(self, NM(926), SITE(69963)), n3_47840, t104436); t104436; });
(void)(co_await Each{({ const Value t104437 = a2_47836; ({ const Value t104438[] = {({ Value t104439 = get(p_47839, NM(798), SITE(69964)); add(t104439, Value((truthy(n3_47840) ? 0.62 : (-0.62)))); }), add(get(G.IN_865, NM(330), SITE(69965)), Value(0.3)), made(SHAPE(1286), {Value(true)})}; invoke(t104437, NM(886), SITE(69966), t104438, uint32_t(3)); }); })});
(void)({ const double t104440 = (truthy(n3_47840) ? (-1.0) : 1.0); set(a2_47836, NM(85), Value(t104440), SITE(69967)); t104440; });
(void)({ const Value t104442 = ({ const Value t104441 = TX(847); set(a2_47836, NM(84), t104441, SITE(69968)); t104441; }); set(a2_47836, NM(433), t104442, SITE(69969)); t104442; });
Value T4_47841 = add(get(S37_47838, NM(93), SITE(69970)), secs_47837);
while ((less(get(S37_47838, NM(93), SITE(69971)), T4_47841, 0) && !truthy(get(self, NM(2615), SITE(69972))))) {
{
Value two6_47842 = ({ const Value t104443 = get(self, NM(926), SITE(69973)); ({ const Value t104444[] = {global(NM(476), SITE(69974))}; invoke(t104443, NM(268), SITE(69975), t104444, uint32_t(1)); }); }); Value k_47843 = (truthy(({ const Value t104449 = two6_47842; !truthy(t104449) ? t104449 : ({ const Value t104447 = S37_47838; ({ const Value t104448[] = {Value(0.6)}; invoke(t104447, NM(571), SITE(69977), t104448, uint32_t(1)); }); }); })) ? TX(991) : ({ const Value t104445 = S37_47838; ({ const Value t104446[] = {TX(990), TX(1149), TX(847), TX(990), TX(46), TX(674)}; invoke(t104445, NM(887), SITE(69976), t104446, uint32_t(6)); }); }));
if ((equal(k_47843, TX(46)) || equal(k_47843, TX(674)))) {
(void)(co_await Each{({ const Value t104450 = a2_47836; ({ const Value t104451[] = {TX(847), ({ const Value t104452 = S37_47838; ({ const Value t104453[] = {Value(5.0), Value(12.0)}; invoke(t104452, NM(86), SITE(69978), t104453, uint32_t(2)); }); }), made(SHAPE(92), {k_47843})}; invoke(t104450, NM(890), SITE(69979), t104451, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t104454 = a2_47836; ({ const Value t104455[] = {k_47843, ({ const Value t104456 = S37_47838; ({ const Value t104457[] = {Value(4.0), Value(11.0)}; invoke(t104456, NM(86), SITE(69980), t104457, uint32_t(2)); }); }), made(SHAPE(92), {(equal(k_47843, TX(990)) ? TX(606) : (equal(k_47843, TX(1149)) ? TX(657) : ({ 0.0; undefined; })))})}; invoke(t104454, NM(890), SITE(69981), t104455, uint32_t(3)); }); })});
}
}
}
(void)({ const double t104458 = 0.0; set(a2_47836, NM(433), Value(t104458), SITE(69982)); t104458; });
(void)({ const Value t104459 = TX(48); set(a2_47836, NM(84), t104459, SITE(69983)); t104459; });
(void)({ const Value t104460 = null; put(get(self, NM(926), SITE(69984)), n3_47840, t104460); t104460; });
co_return Value(true);
}
Value w7328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27137
Value w7378(const Call& c) { (void)c;   const Value lane3_47990 = c.fn->held_()[0]; const Value us_47996 = c.fn->held_()[1]; const Value ahead2_47992 = c.fn->held_()[2];  Value q2_48010 = c[0]; 
return (equal(lane3_47990, TX(6188)) ? Value(true) : ({ const bool t105174 = (less(q2_48010, add(us_47996, Value(1.0)), 2) && !(equal(q2_48010, us_47996) && less(us_47996, Value(0.0), 1))); t105174 ? Value(t105174) : ahead2_47992; }));
}
// function 31897
static Sleeper g7479(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48352 = c[0]; 
Value a2_48353 = ({ const Value t106507 = S37_48352; ({ const Value t106508[] = {TX(665), ({ const Value t106509 = S37_48352; ({ const Value t106510[] = {TX(35), TX(32)}; invoke(t106509, NM(887), SITE(71708), t106510, uint32_t(2)); }); })}; invoke(t106507, NM(888), SITE(71709), t106508, uint32_t(2)); }); });
if (truthy(({ const Value t106511 = S37_48352; ({ const Value t106512[] = {Value(0.5)}; invoke(t106511, NM(571), SITE(71710), t106512, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t106513 = a2_48353; ({ const Value t106514[] = {get(S37_48352, NM(0), SITE(71711))}; invoke(t106513, NM(886), SITE(71712), t106514, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t106515[] = {S37_48352, a2_48353, ({ const Value t106516 = S37_48352; ({ const Value t106517[] = {Value(3.0), Value(9.0)}; invoke(t106516, NM(86), SITE(71713), t106517, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t106515, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t106518 = a2_48353; ({ const Value t106519[] = {Value((equal(get(a2_48353, NM(127), SITE(71714)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106518, NM(892), SITE(71715), t106519, uint32_t(1)); }); })});
co_return undefined;
}
Value w7479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// table 34280
Value w7662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48930 = c[0]; Value t109563 = c[1]; if (t109563.undef()) t109563 = Value(0.0); Value x_48931 = t109563; 
Value F6_48932 = ({ const Value t109565 = ({ const Value t109564 = get(self, NM(1508), SITE(74066)); truthy(t109564) ? t109564 : Value(array()); }); ({ const Value t109566[] = {Value(function(w7663, "", 1, {}, 2))}; invoke(t109565, NM(4), SITE(74067), t109566, uint32_t(1)); }); });
if ((!truthy(lengthOf(F6_48932, SITE(74068))) || ((!truthy(get(get(S37_48930, NM(857), SITE(74069)), NM(1115), SITE(74070))) && less(lengthOf(F6_48932, SITE(74071)), Value(2.0), 0)) && !truthy(get(self, NM(1661), SITE(74072)))))) {
return null;
}
Value t_48933 = element(({ const Value t109567 = F6_48932; ({ const Value t109568[] = {Value(function(w7664, "", 2, {x_48931}, 2))}; invoke(t109567, NM(21), SITE(74073), t109568, uint32_t(1)); }); }), 0.0);
(void)({ const Value t109569 = S37_48930; set(t_48933, NM(1752), t109569, SITE(74074)); t109569; });
return t_48933;
}
// quiet 34313
Value w7672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t109610 = ({ const Value t109609 = self; invoke(t109609, NM(2131), SITE(74127), nullptr, uint32_t(0)); }); less(t109610, get(self, NM(565), SITE(74128)), 0); }) && less(({ const Value t109611 = self; invoke(t109611, NM(1747), SITE(74129), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// packets 34732
Value w7757(const Call& c) { Globals& G = *now_; (void)c;     Value K_49247 = c[0]; Value a2_49248 = c[1]; Value x_49249 = c[2]; Value y_49250 = c[3]; Value m3_49251 = c[4]; Value t_49252 = c[5]; Value line8_49253 = c[6]; 
Value P14_49254 = ({ const Value t110285[] = {K_49247, a2_49248, x_49249, y_49250, m3_49251, line8_49253}; call(G.pen2_997, undefined, t110285, uint32_t(6)); });
(void)({ const Value t110286 = P14_49254; ({ const Value t110287[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t110288[] = {TX(69)}; call(t_49252, undefined, t110288, uint32_t(1)); })}; invoke(t110286, NM(204), SITE(74708), t110287, uint32_t(5)); }); });
for (Walk t110289(listed({listed({Value((-0.16)), TX(1230), Value(0.12)}), listed({Value((-0.03)), TX(1256), Value(0.16)}), listed({Value(0.09), TX(6273), Value(0.1)})})); t110289.next();) { const Value t110290 = listOf(t110289.now()); Value u_49255 = element(t110290, 0.0); Value q2_49256 = element(t110290, 1.0); Value h4_49257 = element(t110290, 2.0);
{
(void)({ const Value t110291 = P14_49254; ({ const Value t110292[] = {listed({listed({u_49255, Value(0.025)}), listed({add(u_49255, Value(0.1)), Value(0.025)}), listed({add(u_49255, Value(0.09)), h4_49257}), listed({add(u_49255, Value(0.01)), h4_49257})}), ({ const Value t110293[] = {q2_49256}; call(t_49252, undefined, t110293, uint32_t(1)); })}; invoke(t110291, NM(242), SITE(74709), t110292, uint32_t(2)); }); });
(void)({ const Value t110294 = P14_49254; ({ const Value t110295[] = {listed({listed({add(u_49255, Value(0.05)), h4_49257}), listed({add(u_49255, Value(0.06)), add(h4_49257, Value(0.07))})}), ({ const Value t110296[] = {TX(323)}; call(t_49252, undefined, t110296, uint32_t(1)); }), Value(0.012)}; invoke(t110294, NM(195), SITE(74710), t110295, uint32_t(3)); }); });
}
}
return undefined;
}
// stool 34815
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value K_49365 = c[0]; Value a2_49366 = c[1]; Value x_49367 = c[2]; Value y_49368 = c[3]; Value m3_49369 = c[4]; Value t_49370 = c[5]; Value line8_49371 = c[6]; 
Value P14_49372 = ({ const Value t110444[] = {K_49365, a2_49366, x_49367, y_49368, m3_49369, line8_49371}; call(G.pen2_997, undefined, t110444, uint32_t(6)); });
(void)({ const Value t110445 = P14_49372; ({ const Value t110446[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t110447[] = {({ const Value t110448 = get(a2_49366, NM(121), SITE(74769)); truthy(t110448) ? t110448 : TX(810); })}; call(t_49370, undefined, t110447, uint32_t(1)); })}; invoke(t110445, NM(242), SITE(74770), t110446, uint32_t(2)); }); });
return undefined;
}
// cooler 34840
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value K_49406 = c[0]; Value a2_49407 = c[1]; Value x_49408 = c[2]; Value y_49409 = c[3]; Value m3_49410 = c[4]; Value t_49411 = c[5]; Value line8_49412 = c[6]; 
Value P14_49413 = ({ const Value t110480[] = {K_49406, a2_49407, x_49408, y_49409, m3_49410, line8_49412}; call(G.pen2_997, undefined, t110480, uint32_t(6)); });
(void)({ const Value t110481 = P14_49413; ({ const Value t110482[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t110483[] = {({ const Value t110484 = get(a2_49407, NM(121), SITE(74784)); truthy(t110484) ? t110484 : TX(810); })}; call(t_49411, undefined, t110483, uint32_t(1)); })}; invoke(t110481, NM(204), SITE(74785), t110482, uint32_t(5)); }); });
(void)({ const Value t110485 = P14_49413; ({ const Value t110486[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t110487[] = {TX(974)}; call(t_49411, undefined, t110487, uint32_t(1)); })}; invoke(t110485, NM(204), SITE(74786), t110486, uint32_t(5)); }); });
return undefined;
}
// soft_ 43170
Value w8005(const Call& c) { Globals& G = *now_; (void)c;     Value x_50607 = c[0]; Value a2_50608 = c[1]; Value b_50609 = c[2]; 
(void)(x_50607 = ({ const Value t113041[] = {Value(({ double t113042 = (num(x_50607) - num(a2_50608)); (t113042 / (num(b_50609) - num(a2_50608))); })), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t113041, uint32_t(3)); }));
return Value(({ double t113044 = ({ Value t113043 = x_50607; (num(t113043) * num(x_50607)); }); (t113044 * (3.0 - (2.0 * num(x_50607)))); }));
}
// function 43205
Value w8015(const Call& c) { (void)c;     Value i_50628 = c[0]; 
return Value(equal(get(i_50628, NM(9), SITE(76608)), TX(41)));
}
// function 43529
Value w8084(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value j_50961 = c.fn->held_()[1]; const Value dirt2_50969 = c.fn->held_()[2]; const Value area5_50965 = c.fn->held_()[3];  Value h4_50988 = c[0]; 
Value X_50989 = add(S03_50962, Value(({ Value t113777 = ({ const Value t113776[] = {Value(0.0)}; call(h4_50988, undefined, t113776, uint32_t(1)); }); (num(t113777) * G.CELL7_1145); }))); Value o_50990 = ({ Value t113779 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t113779, double(i32((num(({ const Value t113778[] = {Value(1.0)}; call(h4_50988, undefined, t113778, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_50991 = (0.3 + (0.35 * num(({ const Value t113780[] = {Value(2.0)}; call(h4_50988, undefined, t113780, uint32_t(1)); })))); Value id_50992 = ({ double t113783 = (num(j_50961) * 3.0); add(Value(t113783), ({ const Value t113781[] = {Value((num(({ const Value t113782[] = {Value(3.0)}; call(h4_50988, undefined, t113782, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113781, uint32_t(1)); })); });
if ((!truthy(({ const Value t113784[] = {Value((num(X_50989) - 2.0))}; call(dirt2_50969, undefined, t113784, uint32_t(1)); })) || !truthy(({ const Value t113785[] = {add(X_50989, Value(2.0))}; call(dirt2_50969, undefined, t113785, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t113786[] = {({ const Value t113787 = self; ({ const Value t113788[] = {X_50989, o_50990, Value((r_50991 * 1.2)), Value(2.2), id_50992}; invoke(t113787, NM(1701), SITE(76874), t113788, uint32_t(5)); }); }), Value(1.08), made(SHAPE(184), {Value(1.4)})}; call(area5_50965, undefined, t113786, uint32_t(3)); });
(void)({ const Value t113789[] = {({ const Value t113790 = self; ({ const Value t113791[] = {X_50989, o_50990, Value(r_50991), Value(2.2), id_50992}; invoke(t113790, NM(1701), SITE(76875), t113791, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1386), {Value(1.2), Value(1.0)})}; call(area5_50965, undefined, t113789, uint32_t(3)); });
return undefined;
}
// within 44390
Value w8124(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51200 = c[0]; Value x_51201 = c[1]; Value wa_51202 = c[2]; 
double m3_51203 = ({ double t114050 = (num(W6_51200) * 0.5); Jmin(t114050, (({ double t114049 = (num(wa_51202) * 1.12); (t114049 + (num(W6_51200) * 0.035)); }) + 0.05)); });
return ({ const Value t114051[] = {x_51201, Value(m3_51203), Value((num(W6_51200) - m3_51203))}; call(G.clamp_25, undefined, t114051, uint32_t(3)); });
}
// arc 44555
Value w8134(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51312 = c[0]; Value seed2_51313 = c[1]; Value ph_51314 = c[2]; 
Value r_51315 = ({ const Value t114239[] = {seed2_51313, Value(19.0)}; call(G.dice4_1202, undefined, t114239, uint32_t(2)); }); Value s2_51316 = ({ const Value t114240[] = {seed2_51313, Value(6.0)}; call(G.hash_29, undefined, t114240, uint32_t(2)); }); double mid6_51317 = (num(W6_51312) * num(({ const Value t114241[] = {Value(0.35), Value(0.65)}; call(r_51315, undefined, t114241, uint32_t(2)); }))); Value bow4_51318 = ({ const Value t114242[] = {Value(0.24), Value(0.36)}; call(r_51315, undefined, t114242, uint32_t(2)); }); Value tilt2_51319 = ({ const Value t114243[] = {Value((-0.1)), Value(0.1)}; call(r_51315, undefined, t114243, uint32_t(2)); }); Value steps3_51320 = ({ const Value t114244[] = {Value(2.2), Value(3.4)}; call(r_51315, undefined, t114244, uint32_t(2)); });
return Value(function(w8135, "", 2, {Value(mid6_51317), W6_51312, s2_51316, ph_51314, bow4_51318, tilt2_51319, steps3_51320}, 2));
}
// cc 44708
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51539 = c[0]; Value ph_51540 = c[1]; Value r_51541 = c[2]; 
Value a2_51542 = ({ const Value t114521[] = {Value((-0.6)), Value(0.6)}; call(r_51541, undefined, t114521, uint32_t(2)); }); double ca_51543 = std::cos(num(a2_51542)); double sa_51544 = std::sin(num(a2_51542)); Value k_51545 = ({ const Value t114522[] = {Value(9.0), Value(12.0)}; call(r_51541, undefined, t114522, uint32_t(2)); }); Value s0_51546 = ({ const Value t114523[] = {s2_51539, Value(7.0)}; call(G.hash_29, undefined, t114523, uint32_t(2)); }); Value s1_51547 = ({ const Value t114524[] = {s2_51539, Value(8.0)}; call(G.hash_29, undefined, t114524, uint32_t(2)); });
return Value(function(w8154, "", 3, {s0_51546, s1_51547, ph_51540, Value(ca_51543), Value(sa_51544), k_51545}, 2));
}
// soak 46347
Value w8228(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52008 = c[0]; Value o_52009 = c[1]; Value rate_52010 = c[2]; 
Value g_52011 = get(self, NM(336), SITE(78128)); Value T4_52012 = get(o_52009, NM(70), SITE(78129)); double m3_52013 = ({ double t115826 = (num(dt_52008) / 60.0); (t115826 * num(({ const Value t115825[] = {rate_52010, Value(12.0), Value(90.0)}; call(G.clamp_25, undefined, t115825, uint32_t(3)); }))); }); bool dry6_52014 = !!truthy(get(o_52009, NM(427), SITE(78130))); Value r_52015 = (dry6_52014 ? Value(0.0) : get(o_52009, NM(69), SITE(78131))); double liquid_52016 = ({ Value t115828 = ({ const Value t115827[] = {r_52015}; call(G.mmh_1275, undefined, t115827, uint32_t(1)); }); (num(t115828) * (1.0 - num(get(o_52009, NM(856), SITE(78132))))); }); double I2_52017 = (liquid_52016 + Jmin(2.6, (({ Value t115829 = get(g_52011, NM(2693), SITE(78133)); (num(t115829) * Jmax(0.0, (num(T4_52012) - 0.5))); }) * 0.3))); Value was_52018 = ({ const Value t115831 = ({ const bool t115830 = equal(get(self, NM(907), SITE(78134)), TX(6423)); !t115830 ? Value(t115830) : get(o_52009, NM(467), SITE(78135)); }); truthy(t115831) ? t115831 : Value(0.0); });
double aim2_52019 = ({ Value t115833 = ({ const Value t115832[] = {Value(I2_52017)}; call(G.film_1276, undefined, t115832, uint32_t(1)); }); double t115834 = (num(was_52018) * 0.2); double t115835 = ((less(get(o_52009, NM(1154), SITE(78137)), Value(0.5), 1) && less(T4_52012, Value(0.0), 1)) ? (0.02 * num(get(o_52009, NM(1154), SITE(78136)))) : 0.0); Jmax(Jmax(Jmax(num(t115833), t115834), t115835), ((less(get(g_52011, NM(201), SITE(78139)), Value(0.1), 1) && less(T4_52012, Value((-4.0)), 1)) ? (0.1 * num(get(g_52011, NM(201), SITE(78138)))) : 0.0)); });
if (less(Value(aim2_52019), get(g_52011, NM(484), SITE(78140)), 1)) {
(void)({ const Value t115836 = g_52011; const Value t115838 = get(t115836, NM(484), SITE(78141)); const Value t115839 = add(t115838, Value(({ double t115840 = (aim2_52019 - num(get(g_52011, NM(484), SITE(78142)))); (t115840 * (1.0 - std::exp(((-num(dt_52008)) / 11.0)))); }))); set(t115836, NM(484), t115839, SITE(78143)); t115839; });
} else {
{
if (less(get(g_52011, NM(484), SITE(78144)), Value(0.25), 1)) {
(void)({ const Value t115841 = g_52011; const Value t115843 = get(t115841, NM(484), SITE(78145)); const double t115844 = (num(t115843) - ({ double t115845 = ((num(get(g_52011, NM(484), SITE(78146))) - Jmax(0.25, aim2_52019)) + 0.01); (t115845 * (1.0 - std::exp(((-num(dt_52008)) / 22.0)))); })); set(t115841, NM(484), Value(t115844), SITE(78147)); t115844; });
}
(void)({ const double t115849 = Jmax(aim2_52019, ({ Value t115848 = get(g_52011, NM(484), SITE(78148)); (num(t115848) - ({ double t115847 = (({ double t115846 = ((0.0024 * (1.0 + (0.06 * Jmax(0.0, num(T4_52012))))) * (1.0 + (0.1 * num(get(o_52009, NM(285), SITE(78149)))))); (t115846 * (1.0 - (0.5 * num(get(o_52009, NM(159), SITE(78150)))))); }) * m3_52013); (t115847 * (less(get(self, NM(916), SITE(78151)), Value(0.0), 1) ? 0.4 : 1.0)); })); })); set(g_52011, NM(484), Value(t115849), SITE(78152)); t115849; });
}
}
(void)({ const Value t115853 = ({ const Value t115850[] = {Value(({ Value t115852 = ({ Value t115851 = get(g_52011, NM(1629), SITE(78153)); add(t115851, Value(((((I2_52017 / 60.0) * 3.0) - (0.26 * Jmax(0.0, (num(get(g_52011, NM(1629), SITE(78154))) - 1.2)))) * m3_52013))); }); (num(t115852) - (((0.004 + (0.0004 * Jmax(0.0, num(T4_52012)))) * (less(get(g_52011, NM(1629), SITE(78155)), Value(0.0), 1) ? 1.0 : 0.0)) * m3_52013)); })), Value(0.0), Value(12.0)}; call(G.clamp_25, undefined, t115850, uint32_t(3)); }); set(g_52011, NM(1629), t115853, SITE(78156)); t115853; });
(void)({ const Value t115855 = ({ const Value t115854[] = {add(get(g_52011, NM(212), SITE(78157)), Value((((Jmax(0.0, (I2_52017 - 24.0)) / 60.0) - 0.12) * m3_52013))), Value(0.0), Value(26.0)}; call(G.clamp_25, undefined, t115854, uint32_t(3)); }); set(g_52011, NM(212), t115855, SITE(78158)); t115855; });
double fall2_52020 = ((5.0 * Jpow(num(r_52015), 1.4)) * num(get(o_52009, NM(856), SITE(78159))));
(void)({ const Value t115858 = ({ const Value t115856[] = {Value((({ Value t115857 = add(get(g_52011, NM(2693), SITE(78160)), Value(((fall2_52020 / 60.0) * m3_52013))); (num(t115857) - ((Jmax(0.0, (num(T4_52012) - 0.5)) * 0.06) * m3_52013)); }) - (truthy(liquid_52016) ? ((liquid_52016 * 0.004) * m3_52013) : 0.0))), Value(0.0), Value(60.0)}; call(G.clamp_25, undefined, t115856, uint32_t(3)); }); set(g_52011, NM(2693), t115858, SITE(78161)); t115858; });
(void)({ const Value t115862 = ({ const Value t115859[] = {({ Value t115861 = get(g_52011, NM(201), SITE(78162)); add(t115861, Value((((((fall2_52020 / 4.0) / 45.0) - (1.0 / 240.0)) - (num(({ const Value t115860[] = {Value((num(T4_52012) - 1.0)), Value(0.0), Value(1.8)}; call(G.clamp_25, undefined, t115860, uint32_t(3)); })) / 25.0)) * num(dt_52008)))); })}; call(G.clamp_25, undefined, t115859, uint32_t(1)); }); set(g_52011, NM(201), t115862, SITE(78163)); t115862; });
(void)({ const Value t115866 = ({ const Value t115863[] = {({ Value t115865 = get(g_52011, NM(2682), SITE(78164)); add(t115865, Value(((equal(get(self, NM(907), SITE(78165)), TX(6429)) && less(T4_52012, Value(0.0), 0)) ? (num(dt_52008) / 40.0) : ({ double t115864 = ((-num(dt_52008)) / 90.0); (t115864 - ((Jmax(0.0, num(T4_52012)) * num(dt_52008)) / 60.0)); })))); })}; call(G.clamp_25, undefined, t115863, uint32_t(1)); }); set(g_52011, NM(2682), t115866, SITE(78166)); t115866; });
(void)({ const Value t115871 = ({ const Value t115867[] = {({ Value t115870 = get(g_52011, NM(2679), SITE(78167)); add(t115870, Value((less(T4_52012, Value((-0.5)), 0) ? (((less(get(g_52011, NM(484), SITE(78169)), Value(0.04), 1) || less(get(g_52011, NM(2682), SITE(78170)), Value(0.3), 1)) || less(get(g_52011, NM(201), SITE(78171)), Value(0.5), 1)) ? ({ double t115868 = (num(dt_52008) / 80.0); (t115868 * (less(get(g_52011, NM(2682), SITE(78168)), Value(0.3), 1) ? 0.5 : 0.75)); }) : ((-num(dt_52008)) / 300.0)) : (((-num(({ const Value t115869[] = {T4_52012, Value(0.3), Value(0.9)}; call(G.clamp_25, undefined, t115869, uint32_t(3)); }))) * num(dt_52008)) / 12.0)))); }), Value(0.0), Value((less(get(g_52011, NM(2682), SITE(78172)), Value(0.3), 1) ? 0.34 : 0.55))}; call(G.clamp_25, undefined, t115867, uint32_t(3)); }); set(g_52011, NM(2679), t115871, SITE(78173)); t115871; });
if ((less(T4_52012, Value((-1.0)), 0) && !truthy(liquid_52016))) {
(void)({ const double t115873 = Jmax(0.0, ({ Value t115872 = get(g_52011, NM(484), SITE(78174)); (num(t115872) - (num(dt_52008) / 200.0)); })); set(g_52011, NM(484), Value(t115873), SITE(78175)); t115873; });
}
{
double u_52021 = ({ double t115878 = (0.96 * num(({ const Value t115874[] = {Value(({ Value t115875 = get(g_52011, NM(201), SITE(78176)); Jmax(num(t115875), (num(get(g_52011, NM(2693), SITE(78177))) / 2.2)); })), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t115874, uint32_t(3)); }))); double t115879 = (0.92 * num(({ const Value t115876[] = {get(o_52009, NM(1187), SITE(78178)), Value(0.34), Value(0.8)}; call(G.ease_28, undefined, t115876, uint32_t(3)); }))); Jmax(Jmax(t115878, t115879), (0.42 * num(({ const Value t115877[] = {get(o_52009, NM(1307), SITE(78179)), Value(0.4), Value(1.0)}; call(G.ease_28, undefined, t115877, uint32_t(3)); })))); });
(void)({ const double t115882 = (less(Value(u_52021), get(g_52011, NM(1175), SITE(78183)), 1) ? Jmin(u_52021, num(({ Value t115880 = get(g_52011, NM(1175), SITE(78180)); add(t115880, Value((num(dt_52008) / (less(get(self, NM(916), SITE(78181)), Value(0.0), 1) ? 130.0 : 42.0)))); }))) : Jmax(u_52021, ({ Value t115881 = get(g_52011, NM(1175), SITE(78182)); (num(t115881) - (num(dt_52008) / 80.0)); }))); set(g_52011, NM(1175), Value(t115882), SITE(78184)); t115882; });
}
(void)({ const Value t115886 = ({ const Value t115883[] = {Value(({ Value t115885 = ({ Value t115884 = get(g_52011, NM(163), SITE(78185)); add(t115884, Value((dry6_52014 ? 0.0 : (less(get(o_52009, NM(163), SITE(78187)), Value(0.15), 1) ? ((num(get(o_52009, NM(163), SITE(78186))) * num(dt_52008)) / 45.0) : ((-num(dt_52008)) / 220.0))))); }); (num(t115885) - ((num(r_52015) * num(dt_52008)) / 30.0)); }))}; call(G.clamp_25, undefined, t115883, uint32_t(1)); }); set(g_52011, NM(163), t115886, SITE(78188)); t115886; });
return undefined;
}
// trampoline 46788
Value w8269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52197 = c[0]; Value e_52198 = c[1]; Value c2_52199 = c[2]; Value P14_52200 = c[3]; Value t_52201 = c[4]; 
(void)({ const Value t116390 = c2_52199; ({ const Value t116391[] = {Value(0.0), Value(1.8)}; invoke(t116390, NM(153), SITE(78611), t116391, uint32_t(2)); }); });
double a2_52202 = ({ double t116392 = ((-num(t_52201)) * 1.9); (t116392 * Jsign(num(get(e_52198, NM(2711), SITE(78612))))); }); double sq_52203 = (0.42 + (0.2 * std::sin(num(({ double t116393 = (num(t_52201) * 0.8); add(Value(t116393), get(e_52198, NM(1), SITE(78613))); })))));
(void)({ const Value t116394 = c2_52199; ({ const Value t116395[] = {Value(1.0), Value(1.0)}; invoke(t116394, NM(128), SITE(78614), t116395, uint32_t(2)); }); });
(void)({ const Value t116396 = c2_52199; ({ const Value t116397[] = {Value((0.15 * std::sin(num(t_52201))))}; invoke(t116396, NM(526), SITE(78615), t116397, uint32_t(1)); }); });
(void)({ const Value t116398 = c2_52199; invoke(t116398, NM(54), SITE(78616), nullptr, uint32_t(0)); });
(void)({ const Value t116399 = c2_52199; ({ const Value t116400[] = {Value(sq_52203), Value(1.0)}; invoke(t116399, NM(128), SITE(78617), t116400, uint32_t(2)); }); });
(void)({ const Value t116401 = c2_52199; invoke(t116401, NM(132), SITE(78618), nullptr, uint32_t(0)); });
(void)({ const Value t116402 = c2_52199; ({ const Value t116403[] = {Value(0.0), Value(0.0), Value(1.8), Value(0.0), Value(G.TAU26_1287)}; invoke(t116402, NM(146), SITE(78619), t116403, uint32_t(5)); }); });
(void)({ const Value t116405 = ({ const Value t116404[] = {listed({Value(40.0), Value(46.0), Value(50.0)})}; call(P14_52200, undefined, t116404, uint32_t(1)); }); set(c2_52199, NM(49), t116405, SITE(78620)); t116405; });
(void)({ const Value t116406 = c2_52199; const Value t116408 = get(t116406, NM(151), SITE(78621)); const double t116409 = (num(t116408) * 0.75); set(t116406, NM(151), Value(t116409), SITE(78622)); t116409; });
(void)({ const Value t116410 = c2_52199; invoke(t116410, NM(134), SITE(78623), nullptr, uint32_t(0)); });
(void)({ const Value t116411 = c2_52199; const Value t116413 = get(t116411, NM(151), SITE(78624)); const double t116414 = (num(t116413) / 0.75); set(t116411, NM(151), Value(t116414), SITE(78625)); t116414; });
(void)({ const Value t116416 = ({ const Value t116415[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P14_52200, undefined, t116415, uint32_t(1)); }); set(c2_52199, NM(131), t116416, SITE(78626)); t116416; });
(void)({ const double t116417 = 0.24; set(c2_52199, NM(135), Value(t116417), SITE(78627)); t116417; });
(void)({ const Value t116418 = c2_52199; invoke(t116418, NM(132), SITE(78628), nullptr, uint32_t(0)); });
(void)({ const Value t116419 = c2_52199; ({ const Value t116420[] = {Value(0.0), Value(0.0), Value(1.68), Value(0.0), Value(G.TAU26_1287)}; invoke(t116419, NM(146), SITE(78629), t116420, uint32_t(5)); }); });
(void)({ const Value t116421 = c2_52199; invoke(t116421, NM(136), SITE(78630), nullptr, uint32_t(0)); });
(void)({ const Value t116422 = c2_52199; invoke(t116422, NM(61), SITE(78631), nullptr, uint32_t(0)); });
(void)({ const Value t116423 = get(K_52197, NM(196), SITE(78632)); set(c2_52199, NM(131), t116423, SITE(78633)); t116423; });
(void)({ const double t116424 = 0.06; set(c2_52199, NM(135), Value(t116424), SITE(78634)); t116424; });
(void)({ const Value t116425 = c2_52199; invoke(t116425, NM(132), SITE(78635), nullptr, uint32_t(0)); });
{ double i_52204 = 0.0;
for (; (i_52204 < 4.0); (i_52204 = (i_52204 + 1.0))) {
{
double b_52205 = (a2_52202 + (({ double t116427 = i_52204; (t116427 * G.TAU26_1287); }) / 4.0)); double X_52206 = ((std::cos(b_52205) * 1.75) * sq_52203); double Y_52207 = (std::sin(b_52205) * 1.75);
(void)({ const Value t116428 = c2_52199; ({ const Value t116429[] = {Value(X_52206), Value(Y_52207)}; invoke(t116428, NM(139), SITE(78636), t116429, uint32_t(2)); }); });
(void)({ const Value t116430 = c2_52199; ({ const Value t116431[] = {Value((X_52206 + 0.75)), Value((Y_52207 * 0.96))}; invoke(t116430, NM(138), SITE(78637), t116431, uint32_t(2)); }); });
}
} }
(void)({ const Value t116432 = c2_52199; invoke(t116432, NM(136), SITE(78638), nullptr, uint32_t(0)); });
return undefined;
}
// frac3 48836
Value w8419(const Call& c) { (void)c;     Value x_53500 = c[0]; 
return Value((num(x_53500) - std::floor(num(x_53500))));
}
// constructor 48945
Value w8424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119196 = Value(array()); set(self, NM(167), t119196, SITE(80773)); t119196; });
(void)({ const Value t119197 = null; set(self, NM(190), t119197, SITE(80774)); t119197; });
(void)({ const double t119198 = 0.0; set(self, NM(86), Value(t119198), SITE(80775)); t119198; });
(void)({ const Value t119201 = ({ const Value t119199[] = {Value((({ double t119200 = G.TX_1343; (t119200 * G.TY_1344); }) * 4.0))}; construct(global(NM(485), SITE(80776)), t119199, uint32_t(1)); }); set(self, NM(1283), t119201, SITE(80777)); t119201; });
return self;
}
// LANDS 53791
Value w8504(const Call& c) { Globals& G = *now_; (void)c;      
return G.LANDS_2858;
}
// twincastles 54389
Value w8552(const Call& c) { Globals& G = *now_; (void)c;     Value K_54355 = c[0]; Value i_54356 = c[1]; Value T4_54357 = c[2]; 
Value g_54358 = ({ const Value t121221 = K_54355; ({ const Value t121222[] = {Value(0.5), get(T4_54357, NM(191), SITE(82035))}; invoke(t121221, NM(349), SITE(82036), t121222, uint32_t(2)); }); }); Value P14_54359 = f89(K_54355, T4_54357, made(SHAPE(1148), {g_54358, Value((less(({ const Value t121223 = T4_54357; ({ const Value t121224[] = {Value(1.0)}; invoke(t121223, NM(97), SITE(82037), t121224, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54360 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock2_54361 = ({ const Value t121225[] = {K_54355, get(i_54356, NM(74), SITE(82038)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__421, undefined, t121225, uint32_t(4)); }); Value green4_54362 = ({ const Value t121226[] = {K_54355, get(i_54356, NM(74), SITE(82039)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__421, undefined, t121226, uint32_t(3)); });
for (Walk t121227(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t121227.next();) { const Value t121228 = listOf(t121227.now()); Value a2_54363 = element(t121228, 0.0); Value w_54364 = element(t121228, 1.0); Value h4_54365 = element(t121228, 2.0);
{
double flat9_54366 = (num(w_54364) * 0.4); Value l_54368 = listed({listed({Value((num(a2_54363) - num(w_54364))), Value((-16.0))})});
{ double e_54374 = 0.0;
for (; (e_54374 <= 40.0); (e_54374 = (e_54374 + 1.0))) {
{
double x_54375 = ({ double t121231 = (num(a2_54363) - num(w_54364)); (t121231 + (({ double t121230 = (2.0 * num(w_54364)); (t121230 * e_54374); }) / 40.0)); });
(void)({ const Value t121232 = l_54368; ({ const Value t121233[] = {listed({Value(x_54375), Value(f8553(Value(x_54375), a2_54363, flat9_54366, w_54364, h4_54365, i_54356))})}; invoke(t121232, NM(5), SITE(82040), t121233, uint32_t(1)); }); });
}
} }
(void)({ const Value t121234 = l_54368; ({ const Value t121235[] = {listed({add(a2_54363, w_54364), Value((-16.0))})}; invoke(t121234, NM(5), SITE(82041), t121235, uint32_t(1)); }); });
(void)({ const Value t121236 = P14_54359; ({ const Value t121237[] = {l_54368, rock2_54361}; invoke(t121236, NM(203), SITE(82042), t121237, uint32_t(2)); }); });
(void)({ const Value t121238 = P14_54359; ({ const Value t121239[] = {({ Arr* t121240 = array(5); t121240->push(listed({add(a2_54363, Value((flat9_54366 * 0.4))), Value((num(h4_54365) - 8.0))})); spread(t121240, ({ const Value t121241 = l_54368; ({ const Value t121242[] = {Value(function(w8554, "", 1, {a2_54363, Value(flat9_54366)}, 2))}; invoke(t121241, NM(4), SITE(82043), t121242, uint32_t(1)); }); })); t121240->push(listed({add(a2_54363, w_54364), Value((-14.0))})); t121240->push(listed({add(a2_54363, Value((num(w_54364) * 0.3))), Value((-14.0))})); t121240->push(listed({add(a2_54363, Value((flat9_54366 * 0.7))), Value((num(h4_54365) * 0.4))})); Value{t121240}; }), Value(0.13)}; invoke(t121238, NM(210), SITE(82044), t121239, uint32_t(2)); }); });
Value g__54369 = listed({listed({Value((num(a2_54363) - num(w_54364))), Value((-16.0))})});
{ double e_54377 = 0.0;
for (; (e_54377 <= 24.0); (e_54377 = (e_54377 + 1.0))) {
{
double x_54378 = ({ double t121245 = (num(a2_54363) - num(w_54364)); (t121245 + (({ double t121244 = (2.0 * num(w_54364)); (t121244 * e_54377); }) / 24.0)); });
(void)({ const Value t121246 = g__54369; ({ const Value t121247[] = {listed({Value(x_54378), Value(({ double t121249 = f8553(Value(x_54378), a2_54363, flat9_54366, w_54364, h4_54365, i_54356); Jmin(t121249, ((num(h4_54365) * (0.2 + (0.26 * num(({ const Value t121248[] = {get(i_54356, NM(72), SITE(82045)), Value(e_54377), add(a2_54363, Value(7.0))}; call(G.hash_29, undefined, t121248, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t121246, NM(5), SITE(82046), t121247, uint32_t(1)); }); });
}
} }
(void)({ const Value t121250 = g__54369; ({ const Value t121251[] = {listed({add(a2_54363, w_54364), Value((-16.0))})}; invoke(t121250, NM(5), SITE(82047), t121251, uint32_t(1)); }); });
(void)({ const Value t121252 = P14_54359; ({ const Value t121253[] = {g__54369, green4_54362, Value(false)}; invoke(t121252, NM(203), SITE(82048), t121253, uint32_t(3)); }); });
Value v_54370 = Value(array());
{ double e_54379 = 0.0;
for (; (e_54379 < 12.0); (e_54379 = (e_54379 + 1.0))) {
{
Value x_54380 = add(a2_54363, Value(({ double t121256 = (num(w_54364) * 1.3); (t121256 * (num(({ const Value t121255[] = {get(i_54356, NM(72), SITE(82049)), Value(e_54379), add(a2_54363, Value(9.0))}; call(G.hash_29, undefined, t121255, uint32_t(3)); })) - 0.5)); }))); double b_54381 = ({ double t121258 = f8553(x_54380, a2_54363, flat9_54366, w_54364, h4_54365, i_54356); (t121258 * (0.6 + (0.3 * num(({ const Value t121257[] = {get(i_54356, NM(72), SITE(82050)), Value(e_54379), add(a2_54363, Value(11.0))}; call(G.hash_29, undefined, t121257, uint32_t(3)); }))))); });
if ((b_54381 > (num(h4_54365) * 0.4))) {
(void)({ const Value t121259 = v_54370; ({ const Value t121260[] = {listed({listed({x_54380, Value(b_54381)}), listed({add(x_54380, Value(1.5)), Value((b_54381 - 6.0))}), listed({Value((num(x_54380) - 1.0)), Value((b_54381 - 13.0))})})}; invoke(t121259, NM(5), SITE(82051), t121260, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t121261 = P14_54359; ({ const Value t121262[] = {v_54370, ({ const Value t121263 = K_54355; ({ const Value t121264[] = {G.BLACK2_263, Value(0.22)}; invoke(t121263, NM(188), SITE(82052), t121264, uint32_t(2)); }); }), Value(0.8)}; invoke(t121261, NM(205), SITE(82053), t121262, uint32_t(3)); }); });
{ double e_54382 = 0.0;
for (; (e_54382 < 14.0); (e_54382 = (e_54382 + 1.0))) {
{
Value x_54383 = add(a2_54363, Value(({ double t121267 = (num(w_54364) * 1.8); (t121267 * (num(({ const Value t121266[] = {get(i_54356, NM(72), SITE(82054)), Value(e_54382), add(a2_54363, Value(13.0))}; call(G.hash_29, undefined, t121266, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t121268 = P14_54359; ({ const Value t121269[] = {x_54383, Value(({ double t121272 = (f8553(x_54383, a2_54363, flat9_54366, w_54364, h4_54365, i_54356) - 3.0); Jmin(t121272, (({ double t121271 = (num(h4_54365) * 0.3); (t121271 * num(({ const Value t121270[] = {get(i_54356, NM(72), SITE(82055)), Value(e_54382), add(a2_54363, Value(15.0))}; call(G.hash_29, undefined, t121270, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t121273[] = {get(i_54356, NM(72), SITE(82056)), Value(e_54382), add(a2_54363, Value(17.0))}; call(G.hash_29, undefined, t121273, uint32_t(3)); }))))), (truthy(Jmod(e_54382, 3.0)) ? TX(70) : TX(77)), Value(Jmod(e_54382, 5.0))}; invoke(t121268, NM(221), SITE(82057), t121269, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t121274 = P14_54359; ({ const Value t121275[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_54360}; invoke(t121274, NM(204), SITE(82058), t121275, uint32_t(5)); }); });
(void)({ const Value t121276 = P14_54359; ({ const Value t121277[] = {listed({({ const Value t121278 = global(NM(126), SITE(82059)); ({ const Value t121279[] = {made(SHAPE(9), {Value(41.0)}), Value(function(w8555, "", 2, {}, 2))}; invoke(t121278, NM(127), SITE(82060), t121279, uint32_t(2)); }); })}), s2_54360, Value(1.2)}; invoke(t121276, NM(205), SITE(82061), t121277, uint32_t(3)); }); });
(void)({ const Value t121280 = P14_54359; ({ const Value t121281[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_54360, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t121280, NM(123), SITE(82062), t121281, uint32_t(8)); }); });
(void)({ const Value t121282 = P14_54359; ({ const Value t121283[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_54360}; invoke(t121282, NM(204), SITE(82063), t121283, uint32_t(5)); }); });
(void)({ const Value t121284 = P14_54359; ({ const Value t121285[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_54356, NM(72), SITE(82064))}; invoke(t121284, NM(214), SITE(82065), t121285, uint32_t(9)); }); });
(void)({ const Value t121286 = P14_54359; ({ const Value t121287[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t121288 = P14_54359; ({ const Value t121289[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t121288, NM(209), SITE(82066), t121289, uint32_t(1)); }); })}; invoke(t121286, NM(203), SITE(82067), t121287, uint32_t(2)); }); });
(void)({ const Value t121290 = P14_54359; ({ const Value t121291[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_54360}; invoke(t121290, NM(203), SITE(82068), t121291, uint32_t(2)); }); });
(void)({ const Value t121292 = P14_54359; ({ const Value t121293[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_54356, NM(72), SITE(82069)), Value(1.0)), made(SHAPE(1153), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t121292, NM(214), SITE(82070), t121293, uint32_t(10)); }); });
(void)({ const Value t121294 = P14_54359; ({ const Value t121295[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t121294, NM(212), SITE(82071), t121295, uint32_t(3)); }); });
(void)({ const Value t121296 = P14_54359; ({ const Value t121297[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t121296, NM(212), SITE(82072), t121297, uint32_t(3)); }); });
return undefined;
}
// matAt2 54654
Value w8572(const Call& c) { (void)c;     Value K_54511 = c[0]; Value z_54512 = c[1]; 
const Value t121686 = K_54511; needObject(t121686); Value css11_54513 = get(t121686, NM(188), SITE(82349)); Value mixc12_54514 = get(t121686, NM(189), SITE(82350)); Value L2_54515 = get(t121686, NM(190), SITE(82351)); double dark4_54516 = (0.5 * (1.0 - num(get(L2_54515, NM(223), SITE(82352))))); Value mat5_54517 = Value(function(w8573, "mat5", 1, {css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, Value(dark4_54516)}, 2));
(void)({ const Value t121687 = Value(function(w8574, "", 1, {K_54511, mat5_54517, css11_54513, mixc12_54514, z_54512, L2_54515, Value(dark4_54516)}, 2)); set(mat5_54517, NM(222), t121687, SITE(82353)); t121687; });
return mat5_54517;
}
// has 55173
Value w8654(const Call& c) { (void)c;     Value R3_54891 = c[0]; 
return get(R3_54891, NM(2471), SITE(82890));
}
// gelato 55716
Value w8711(const Call& c) { Globals& G = *now_; (void)c;     Value K_55056 = c[0]; Value q2_55057 = c[1]; Value T4_55058 = c[2]; 
if ((!truthy(({ const Value t122807[] = {K_55056}; call(G.warm5_1534, undefined, t122807, uint32_t(1)); })) || less(get(get(K_55056, NM(91), SITE(83084)), NM(69), SITE(83085)), Value(0.3), 1))) {
return undefined;
}
Value P14_55059 = f89(K_55056, T4_55058, undefined);
(void)({ const Value t122808[] = {P14_55059, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1539, undefined, t122808, uint32_t(6)); });
for (Walk t122809(listed({Value((-0.8)), Value(0.8)})); t122809.next();) { Value a2_55060 = t122809.now();
(void)({ const Value t122810 = P14_55059; ({ const Value t122811[] = {a2_55060, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t122810, NM(207), SITE(83086), t122811, uint32_t(4)); }); });
}
(void)({ const Value t122812[] = {P14_55059, TX(6578), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1542, undefined, t122812, uint32_t(6)); });
if (truthy(({ const Value t122813[] = {K_55056}; call(G.out3_1533, undefined, t122813, uint32_t(1)); }))) {
{
(void)({ const Value t122814[] = {K_55056, q2_55057, Value((-2.0)), made(SHAPE(1446), {Value(1.0), TX(1954)})}; call(G.one3_1536, undefined, t122814, uint32_t(4)); });
{ double e_55061 = 0.0;
for (; (e_55061 < 4.0); (e_55061 = (e_55061 + 1.0))) {
(void)({ const Value t122816 = K_55056; ({ const Value t122817[] = {({ Value t122818 = add(get(q2_55057, NM(81), SITE(83087)), Value(2.2)); add(t122818, Value((e_55061 * 0.95))); }), get(q2_55057, NM(74), SITE(83088)), (truthy(double(i32(e_55061) & i32(1.0))) ? ({ const Value t122819[] = {K_55056, ({ Value t122820 = get(q2_55057, NM(78), SITE(83089)); add(t122820, Value(e_55061)); }), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122819, uint32_t(3)); }) : ({ Obj* t122821 = object(3); copyInto(t122821, ({ const Value t122822 = K_55056; ({ const Value t122823[] = {({ Value t122824 = get(q2_55057, NM(78), SITE(83090)); add(t122824, Value(e_55061)); })}; invoke(t122822, NM(323), SITE(83091), t122823, uint32_t(1)); }); })); t122821->put(NM(85), Value((-1.0))); t122821->put(NM(10), ((e_55061 == 0.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t122821}; }))}; invoke(t122816, NM(96), SITE(83092), t122817, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// scooters 55728
Value w8712(const Call& c) { Globals& G = *now_; (void)c;     Value K_55062 = c[0]; Value q2_55063 = c[1]; Value T4_55064 = c[2]; 
Value P14_55065 = f89(K_55062, T4_55064, undefined);
{ double e_55066 = 0.0;
for (; (e_55066 < 4.0); (e_55066 = (e_55066 + 1.0))) {
{
double a2_55067 = ((-4.0) + (e_55066 * 1.9)); Value c2_55068 = ({ Value t122827 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t122827, double(i32(num(({ double t122826 = e_55066; add(Value(t122826), get(q2_55063, NM(78), SITE(83093))); }))) & i32(3.0))); });
for (Walk t122828(listed({Value((-0.55)), Value(0.6)})); t122828.next();) { Value b_55069 = t122828.now();
(void)({ const Value t122829 = P14_55065; ({ const Value t122830[] = {add(Value(a2_55067), b_55069), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t122829, NM(207), SITE(83094), t122830, uint32_t(4)); }); });
}
(void)({ const Value t122831 = P14_55065; ({ const Value t122832[] = {listed({listed({Value((a2_55067 - 0.9)), Value(0.4)}), listed({Value((a2_55067 - 0.75)), Value(0.85)}), listed({Value((a2_55067 - 0.1)), Value(0.8)}), listed({Value((a2_55067 + 0.05)), Value(0.38)}), listed({Value((a2_55067 + 0.35)), Value(0.36)}), listed({Value((a2_55067 + 0.5)), Value(1.02)}), listed({Value((a2_55067 + 0.64)), Value(0.98)}), listed({Value((a2_55067 + 0.55)), Value(0.24)}), listed({Value((a2_55067 - 0.3)), Value(0.22)})}), c2_55068}; invoke(t122831, NM(203), SITE(83095), t122832, uint32_t(2)); }); });
(void)({ const Value t122833 = P14_55065; ({ const Value t122834[] = {listed({listed({Value((a2_55067 - 0.75)), Value(0.85)}), listed({Value((a2_55067 - 0.7)), Value(0.98)}), listed({Value((a2_55067 - 0.05)), Value(0.95)}), listed({Value((a2_55067 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t122833, NM(203), SITE(83096), t122834, uint32_t(2)); }); });
(void)({ const Value t122835 = P14_55065; ({ const Value t122836[] = {listed({listed({listed({Value((a2_55067 + 0.5)), Value(1.02)}), listed({Value((a2_55067 + 0.36)), Value(1.12)})})}), get(P14_55065, NM(196), SITE(83097)), Value(1.1)}; invoke(t122835, NM(205), SITE(83098), t122836, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t122837[] = {K_55062}; call(G.out3_1533, undefined, t122837, uint32_t(1)); }))) {
{
(void)({ const Value t122838[] = {K_55062, q2_55063, Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one3_1536, undefined, t122838, uint32_t(4)); });
(void)({ const Value t122839[] = {K_55062, q2_55063, Value(4.9), made(SHAPE(1161), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one3_1536, undefined, t122839, uint32_t(5)); });
}
}
return undefined;
}
// slide 56524
Value w8780(const Call& c) { (void)c;     Value d_55382 = c[0]; Value dx_55383 = c[1]; 
return ({ const Value t123590 = d_55382; ({ const Value t123591[] = {regex(TX(6620), "g"), Value(function(w8781, "", 3, {dx_55383}, 2))}; invoke(t123590, NM(1497), SITE(83549), t123591, uint32_t(2)); }); });
}
// function 57219
Value w8839(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55616 = c.fn->held_()[0]; const Value i_55617 = c.fn->held_()[1]; const Value r_55619 = c.fn->held_()[2];   
return ({ const Value t124008[] = {K_55616, i_55617, Value((-0.6)), Value((num(get(i_55617, NM(74), SITE(83759))) - 5.0)), Value(Jmod(num(get(i_55617, NM(72), SITE(83760))), 97.0)), made(SHAPE(532), {(less(({ const Value t124009[] = {Value(7.0)}; call(r_55619, undefined, t124009, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))})}; call(G.people2_1602, undefined, t124008, uint32_t(6)); });
}
// q2 57446
Value f8852(double a2_55770, double b_55771, double big3_55768) { 
return listed({Value((a2_55770 * big3_55768)), Value((b_55771 * big3_55768))});
}
// function 57542
Value w8857(const Call& c) { Globals& G = *now_; (void)c;   const Value i_55792 = c.fn->held_()[0]; const Value K_55791 = c.fn->held_()[1]; const Value P14_55795 = c.fn->held_()[2]; const Value T4_55793 = c.fn->held_()[3]; const Value L2_55798 = c.fn->held_()[4];   
double f3_55819 = (1.0 + (0.3 * num(({ const Value t124737[] = {Value(3.0), get(i_55792, NM(72), SITE(84179)), Value((num(get(K_55791, NM(94), SITE(84180))) * 6.0))}; call(G.noise_30, undefined, t124737, uint32_t(3)); }))));
(void)({ const Value t124738[] = {K_55791, ({ const Value t124739 = P14_55795; ({ const Value t124740[] = {Value((-7.0))}; invoke(t124739, NM(76), SITE(84181), t124740, uint32_t(1)); }); }), ({ const Value t124741 = P14_55795; ({ const Value t124742[] = {Value(0.6)}; invoke(t124741, NM(198), SITE(84182), t124742, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_55793, NM(191), SITE(84183)))) * f3_55819)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L2_55798, NM(179), SITE(84184)))))}; call(G.glow_1570, undefined, t124738, uint32_t(6)); });
(void)({ const Value t124743 = P14_55795; ({ const Value t124744[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_55819))}), listed({Value((-7.0)), Value((1.1 * f3_55819))}), listed({Value((-6.8)), Value((0.6 * f3_55819))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t124745 = K_55791; ({ const Value t124746[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t124745, NM(188), SITE(84185), t124746, uint32_t(2)); }); }), Value(false)}; invoke(t124743, NM(203), SITE(84186), t124744, uint32_t(3)); }); });
(void)({ const Value t124747[] = {K_55791, i_55792, Value((-9.0)), Value((num(get(i_55792, NM(74), SITE(84187))) - 1.0)), Value((31.0 + Jmod(num(get(i_55792, NM(72), SITE(84188))), 60.0))), made(SHAPE(1163), {TX(847), TX(1833)})}; call(G.people2_1602, undefined, t124747, uint32_t(6)); });
(void)({ const Value t124748[] = {K_55791, i_55792, Value((-5.0)), Value((num(get(i_55792, NM(74), SITE(84189))) - 1.0)), Value((32.0 + Jmod(num(get(i_55792, NM(72), SITE(84190))), 60.0))), made(SHAPE(1117), {TX(847), TX(1833), Value((-1.0))})}; call(G.people2_1602, undefined, t124748, uint32_t(6)); });
return undefined;
}
// function 58051
Value w8926(const Call& c) { (void)c;     const Value t125984 = listOf(c[0]); Value a2_56203 = element(t125984, 0.0); Value b_56204 = element(t125984, 1.0); 
return listed({add(a2_56203, Value((num(b_56204) * 0.2))), b_56204});
}
// tamarisk 58460
Value w8978(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126377[] = {Value(6.0), G.feather_1641}; call(G.set4_1633, undefined, t126377, uint32_t(2)); });
}
// hue 58766
Value w8989(const Call& c) { Globals& G = *now_; (void)c;     Value K_56474 = c[0]; Value k_56475 = c[1]; Value t126439 = c[2]; if (t126439.undef()) t126439 = Value(26.0); Value slow4_56476 = t126439; 
double u_56477 = ({ double t126440 = (num(get(K_56474, NM(94), SITE(85272))) / num(slow4_56476)); (t126440 + (num(k_56475) * 3.7)); }); double i_56478 = std::floor(u_56477); Value t_56479 = ({ const Value t126441[] = {Value((u_56477 - i_56478)), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t126441, uint32_t(3)); });
return ({ const Value t126442 = K_56474; ({ const Value t126443[] = {({ Value t126444 = G.HUES2_1651; element(t126444, Jmod((Jmod(num(add(Value((i_56478 * 3.0)), k_56475)), 7.0) + 7.0), 7.0)); }), ({ Value t126445 = G.HUES2_1651; element(t126445, Jmod((Jmod(num(add(Value(((i_56478 + 1.0) * 3.0)), k_56475)), 7.0) + 7.0), 7.0)); }), t_56479}; invoke(t126442, NM(189), SITE(85273), t126443, uint32_t(3)); }); });
}
// smelter 61321
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value K_57457 = c[0]; Value i_57458 = c[1]; Value T4_57459 = c[2]; 
Value g_57460 = ({ const Value t128819 = K_57457; ({ const Value t128820[] = {Value(0.62), get(T4_57459, NM(191), SITE(86743))}; invoke(t128819, NM(349), SITE(86744), t128820, uint32_t(2)); }); }); Value P14_57461 = ({ const Value t128821[] = {K_57457, T4_57459, made(SHAPE(1148), {g_57460, Value((less(({ const Value t128822 = T4_57459; ({ const Value t128823[] = {Value(1.0)}; invoke(t128822, NM(97), SITE(86745), t128823, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128821, uint32_t(3)); });
(void)({ const Value t128824 = P14_57461; ({ const Value t128825[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t128824, NM(203), SITE(86746), t128825, uint32_t(2)); }); });
(void)({ const Value t128826 = P14_57461; ({ const Value t128827[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t128826, NM(215), SITE(86747), t128827, uint32_t(6)); }); });
for (Walk t128828(listed({Value(104.0), Value(122.0), Value(138.0)})); t128828.next();) { Value b_57462 = t128828.now();
(void)({ const Value t128829 = P14_57461; ({ const Value t128830[] = {listed({listed({listed({Value((45.4 + ((num(b_57462) - 104.0) * 0.02))), b_57462}), listed({Value(55.0), b_57462})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_57461, NM(191), SITE(86748))))))}; invoke(t128829, NM(205), SITE(86749), t128830, uint32_t(3)); }); });
}
(void)({ const Value t128831 = P14_57461; ({ const Value t128832[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128831, NM(217), SITE(86750), t128832, uint32_t(4)); }); });
(void)({ const Value t128833 = P14_57461; ({ const Value t128834[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t128833, NM(217), SITE(86751), t128834, uint32_t(4)); }); });
(void)({ const Value t128835 = P14_57461; ({ const Value t128836[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t128835, NM(220), SITE(86752), t128836, uint32_t(7)); }); });
for (Walk t128837(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST_1721}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_1722}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST_1721})})); t128837.next();) { const Value t128838 = listOf(t128837.now()); Value a2_57463 = element(t128838, 0.0); Value w_57464 = element(t128838, 1.0); Value h4_57465 = element(t128838, 2.0); Value q2_57466 = element(t128838, 3.0);
{
(void)({ const Value t128839 = P14_57461; ({ const Value t128840[] = {a2_57463, Value((-10.0)), w_57464, add(h4_57465, Value(10.0)), q2_57466}; invoke(t128839, NM(204), SITE(86753), t128840, uint32_t(5)); }); });
(void)({ const Value t128841 = P14_57461; ({ const Value t128842[] = {listed({listed({Value((num(a2_57463) - 1.0)), h4_57465}), listed({add(a2_57463, Value((num(w_57464) / 2.0))), add(h4_57465, Value((num(w_57464) * 0.16)))}), listed({add(add(a2_57463, w_57464), Value(1.0)), h4_57465})}), ({ const Value t128843 = q2_57466; ({ const Value t128844[] = {Value(function(w9187, "", 1, {}, 2))}; invoke(t128843, NM(41), SITE(86754), t128844, uint32_t(1)); }); })}; invoke(t128841, NM(203), SITE(86755), t128842, uint32_t(2)); }); });
(void)({ const Value t128845 = P14_57461; ({ const Value t128846[] = {add(a2_57463, Value((num(w_57464) * 0.7))), Value(0.0), Value((num(w_57464) * 0.3)), h4_57465, Value(0.14)}; invoke(t128845, NM(211), SITE(86756), t128846, uint32_t(5)); }); });
(void)({ const Value t128847 = P14_57461; ({ const Value t128848[] = {add(a2_57463, Value(2.0)), Value((num(h4_57465) * 0.4)), Value(double(i32((num(w_57464) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_57465) * 0.24)), Value(2.6), Value(2.4), add(get(i_57458, NM(72), SITE(86757)), a2_57463), made(SHAPE(413), {Value(0.9)})}; invoke(t128847, NM(214), SITE(86758), t128848, uint32_t(10)); }); });
}
}
(void)({ const Value t128849 = P14_57461; ({ const Value t128850[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t128849, NM(216), SITE(86759), t128850, uint32_t(5)); }); });
{ double e_57468 = 0.0;
for (; (e_57468 < 7.0); (e_57468 = (e_57468 + 1.0))) {
(void)({ const Value t128852 = P14_57461; ({ const Value t128853[] = {Value(((-34.0) + (e_57468 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t128852, NM(217), SITE(86760), t128853, uint32_t(4)); }); });
} }
(void)({ const Value t128854 = P14_57461; ({ const Value t128855[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t128854, NM(219), SITE(86761), t128855, uint32_t(5)); }); });
return undefined;
}
// car 61737
Value w9240(const Call& c) { (void)c;     Value P14_57769 = c[0]; Value a2_57770 = c[1]; Value len_57771 = c[2]; Value q2_57772 = c[3]; Value t129599 = c[4]; if (t129599.undef()) t129599 = Value(1.45); Value top2_57773 = t129599; Value t129600 = c[5]; if (t129600.undef()) t129600 = Value(object()); Value o_57774 = t129600; 
(void)({ const Value t129601 = P14_57769; ({ const Value t129602[] = {listed({listed({Value((num(a2_57770) - (num(len_57771) / 2.0))), Value(0.35)}), listed({Value((num(a2_57770) - (num(len_57771) / 2.0))), Value(0.85)}), listed({Value(((num(a2_57770) - (num(len_57771) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_57770) - (num(len_57771) * 0.33))), Value(1.02)}), listed({Value((num(a2_57770) - (num(len_57771) * 0.24))), top2_57773}), listed({add(a2_57770, Value((num(len_57771) * num(({ const Value t129603 = get(o_57774, NM(123), SITE(87234)); truthy(t129603) ? t129603 : Value(0.16); }))))), top2_57773}), listed({add(a2_57770, Value((num(len_57771) * num(add(({ const Value t129604 = get(o_57774, NM(123), SITE(87235)); truthy(t129604) ? t129604 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_57770, Value((num(len_57771) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_57770, Value((num(len_57771) / 2.0))), Value(0.7)}), listed({add(a2_57770, Value((num(len_57771) / 2.0))), Value(0.35)})}), q2_57772}; invoke(t129601, NM(203), SITE(87236), t129602, uint32_t(2)); }); });
(void)({ const Value t129605 = P14_57769; ({ const Value t129606[] = {listed({listed({Value((num(a2_57770) - (num(len_57771) * 0.3))), Value(1.02)}), listed({Value((num(a2_57770) - (num(len_57771) * 0.225))), Value((num(top2_57773) - 0.1))}), listed({add(a2_57770, Value((num(len_57771) * (num(({ const Value t129607 = get(o_57774, NM(123), SITE(87237)); truthy(t129607) ? t129607 : Value(0.16); })) - 0.01)))), Value((num(top2_57773) - 0.1))}), listed({add(a2_57770, Value((num(len_57771) * num(add(({ const Value t129608 = get(o_57774, NM(123), SITE(87238)); truthy(t129608) ? t129608 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t129605, NM(203), SITE(87239), t129606, uint32_t(2)); }); });
for (Walk t129609(listed({Value((((-num(len_57771)) / 2.0) + 0.85)), Value(((num(len_57771) / 2.0) - 0.95))})); t129609.next();) { Value b_57775 = t129609.now();
{
(void)({ const Value t129610 = P14_57769; ({ const Value t129611[] = {add(a2_57770, b_57775), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t129610, NM(207), SITE(87240), t129611, uint32_t(4)); }); });
(void)({ const Value t129612 = P14_57769; ({ const Value t129613[] = {add(a2_57770, b_57775), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t129612, NM(207), SITE(87241), t129613, uint32_t(5)); }); });
}
}
(void)({ const Value t129614 = P14_57769; ({ const Value t129615[] = {add(a2_57770, Value((num(len_57771) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t129614, NM(217), SITE(87242), t129615, uint32_t(4)); }); });
(void)({ const Value t129616 = P14_57769; ({ const Value t129617[] = {Value((num(a2_57770) - (num(len_57771) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t129616, NM(217), SITE(87243), t129617, uint32_t(4)); }); });
return undefined;
}
// r 61748
Value w9242(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_57777 = c.fn->held_()[0]; Box* e_57781 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_57782 = c[0]; 
return ({ const Value t129636[] = {get(q2_57777, NM(78), SITE(87254)), e_57781->v, add(k_57782, Value(40.0))}; call(G.hash_29, undefined, t129636, uint32_t(3)); });
}
// sunkcar 61802
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value K_57808 = c[0]; Value q2_57809 = c[1]; Value T4_57810 = c[2]; 
Value P14_57811 = f89(K_57808, T4_57810, made(SHAPE(171), {Value((less(({ const Value t129707 = T4_57810; ({ const Value t129708[] = {Value(1.0)}; invoke(t129707, NM(97), SITE(87298), t129708, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t129709 = get(K_57808, NM(99), SITE(87299)); invoke(t129709, NM(54), SITE(87300), nullptr, uint32_t(0)); });
(void)({ const Value t129710 = get(K_57808, NM(99), SITE(87301)); invoke(t129710, NM(132), SITE(87302), nullptr, uint32_t(0)); });
(void)({ const Value t129711 = get(K_57808, NM(99), SITE(87303)); ({ const Value t129712[] = {Value((num(get(T4_57810, NM(0), SITE(87304))) - 90.0)), Value((num(get(T4_57810, NM(33), SITE(87305))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t129711, NM(227), SITE(87306), t129712, uint32_t(4)); }); });
(void)({ const Value t129713 = get(K_57808, NM(99), SITE(87307)); invoke(t129713, NM(254), SITE(87308), nullptr, uint32_t(0)); });
(void)({ const Value t129714 = get(K_57808, NM(99), SITE(87309)); ({ const Value t129715[] = {get(T4_57810, NM(0), SITE(87310)), get(T4_57810, NM(33), SITE(87311))}; invoke(t129714, NM(153), SITE(87312), t129715, uint32_t(2)); }); });
(void)({ const Value t129716 = get(K_57808, NM(99), SITE(87313)); ({ const Value t129717[] = {Value((0.16 * num(get(P14_57811, NM(85), SITE(87314)))))}; invoke(t129716, NM(526), SITE(87315), t129717, uint32_t(1)); }); });
(void)({ const Value t129718 = get(K_57808, NM(99), SITE(87316)); ({ const Value t129719[] = {Value((-num(get(T4_57810, NM(0), SITE(87317))))), Value((-num(get(T4_57810, NM(33), SITE(87318)))))}; invoke(t129718, NM(153), SITE(87319), t129719, uint32_t(2)); }); });
(void)({ const Value t129720 = P14_57811; ({ const Value t129721[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t129720, NM(203), SITE(87320), t129721, uint32_t(2)); }); });
(void)({ const Value t129722 = P14_57811; ({ const Value t129723[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t129722, NM(203), SITE(87321), t129723, uint32_t(2)); }); });
(void)({ const Value t129724 = get(K_57808, NM(99), SITE(87322)); invoke(t129724, NM(61), SITE(87323), nullptr, uint32_t(0)); });
(void)({ const Value t129725 = P14_57811; ({ const Value t129726[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t129727 = K_57808; ({ const Value t129728[] = {({ const Value t129729 = K_57808; ({ const Value t129730[] = {get(get(K_57808, NM(190), SITE(87324)), NM(62), SITE(87325)), G.WHITE2_261, Value((0.3 * num(get(get(K_57808, NM(190), SITE(87326)), NM(223), SITE(87327)))))}; invoke(t129729, NM(189), SITE(87328), t129730, uint32_t(3)); }); }), Value(0.5)}; invoke(t129727, NM(188), SITE(87329), t129728, uint32_t(2)); }); }), Value(1.4)}; invoke(t129725, NM(205), SITE(87330), t129726, uint32_t(3)); }); });
return undefined;
}
// crowd 62026
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value K_57946 = c[0]; Value q2_57947 = c[1]; Value T4_57948 = c[2]; 
double n3_57949 = (less(get(get(K_57946, NM(190), SITE(87508)), NM(179), SITE(87509)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_57946, NM(91), SITE(87510)), NM(69), SITE(87511)), Value(0.5), 1)) {
return ({ const Value t130027[] = {K_57946, q2_57947, Value(1.0), Value(6.0)}; call(G.walkers_1757, undefined, t130027, uint32_t(4)); });
}
(void)({ const Value t130028[] = {K_57946, q2_57947, Value(n3_57949), Value(5.0)}; call(G.walkers_1757, undefined, t130028, uint32_t(4)); });
return undefined;
}
// function 63138
Value w9393(const Call& c) { (void)c;   const double s2_58646 = num(c.fn->held_()[0]);  Value u_58649 = c[0]; 
return listed({Value((s2_58646 * num(f9391((num(u_58649) * 56.0))))), Value(({ double t131863 = (num(u_58649) * 56.0); (t131863 - (truthy(u_58649) ? 0.0 : 8.0)); }))});
}
// watchtower 63374
Value w9414(const Call& c) { Globals& G = *now_; (void)c;     Value K_58794 = c[0]; Value i_58795 = c[1]; Value T4_58796 = c[2]; 
Value P14_58797 = ({ const Value t132268[] = {K_58794, ({ const Value t132269[] = {K_58794, i_58795, T4_58796}; call(G.atRoad_1761, undefined, t132269, uint32_t(3)); })}; call(G.kit4_1759, undefined, t132268, uint32_t(2)); }); Value q2_58798 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H5_58799 = 20.6; Value c2_58800 = get(K_58794, NM(99), SITE(88872)); Value prof_58801 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H5_58799)}), listed({Value(3.9), Value(H5_58799)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t132270 = P14_58797; ({ const Value t132271[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t132270, NM(203), SITE(88873), t132271, uint32_t(2)); }); });
(void)({ const Value t132272 = P14_58797; ({ const Value t132273[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t132274 = P14_58797; ({ const Value t132275[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t132274, NM(209), SITE(88874), t132275, uint32_t(1)); }); })}; invoke(t132272, NM(203), SITE(88875), t132273, uint32_t(2)); }); });
{ double e_58802 = 0.0;
for (; (e_58802 < 5.0); (e_58802 = (e_58802 + 1.0))) {
(void)({ const Value t132277 = P14_58797; ({ const Value t132278[] = {Value((6.0 + (e_58802 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t132277, NM(207), SITE(88876), t132278, uint32_t(4)); }); });
} }
(void)({ const Value t132279 = P14_58797; ({ const Value t132280[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_58795, NM(72), SITE(88877)), made(SHAPE(408), {Value(1.0)})}; invoke(t132279, NM(214), SITE(88878), t132280, uint32_t(10)); }); });
(void)({ const Value t132281 = P14_58797; ({ const Value t132282[] = {prof_58801, q2_58798}; invoke(t132281, NM(203), SITE(88879), t132282, uint32_t(2)); }); });
(void)({ const Value t132283 = c2_58800; invoke(t132283, NM(54), SITE(88880), nullptr, uint32_t(0)); });
(void)({ const Value t132284 = P14_58797; ({ const Value t132285[] = {prof_58801}; invoke(t132284, NM(202), SITE(88881), t132285, uint32_t(1)); }); });
(void)({ const Value t132286 = c2_58800; invoke(t132286, NM(254), SITE(88882), nullptr, uint32_t(0)); });
{ double y_58803 = 0.0; double j_58804 = 0.0;
for (; (y_58803 < H5_58799); (void)(y_58803 = (y_58803 + 0.52)), (j_58804 = (j_58804 + 1.0))) {
{
double x_58805 = ((-5.0) + (0.4 * num(({ const Value t132288[] = {Value(j_58804), Value(1.0)}; call(G.hash_29, undefined, t132288, uint32_t(2)); }))));
while ((x_58805 < 5.0)) {
{
double w_58806 = (0.5 + (0.9 * num(({ const Value t132289[] = {Value(j_58804), Value(double(i32((x_58805 * 10.0)) | i32(0.0)))}; call(G.hash_29, undefined, t132289, uint32_t(2)); })))); Value v_58807 = ({ const Value t132290[] = {Value(j_58804), Value(double(i32((x_58805 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t132290, uint32_t(3)); });
if (less(v_58807, Value(0.66), 0)) {
{
(void)({ const Value t132291 = P14_58797; ({ const Value t132292[] = {Value(x_58805), Value(y_58803), Value((w_58806 - 0.06)), Value(0.46), (less(v_58807, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_58807, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t132291, NM(204), SITE(88883), t132292, uint32_t(6)); }); });
}
}
(void)(x_58805 = (x_58805 + w_58806));
}
}
}
} }
(void)({ const Value t132293 = P14_58797; ({ const Value t132294[] = {({ const Value t132295 = global(NM(126), SITE(88884)); ({ const Value t132296[] = {made(SHAPE(9), {Value(40.0)}), Value(function(w9415, "", 2, {}, 2))}; invoke(t132295, NM(127), SITE(88885), t132296, uint32_t(2)); }); }), ({ const Value t132297 = K_58794; ({ const Value t132298[] = {get(get(K_58794, NM(190), SITE(88886)), NM(62), SITE(88887)), Value(0.3)}; invoke(t132297, NM(188), SITE(88888), t132298, uint32_t(2)); }); }), Value(0.7)}; invoke(t132293, NM(205), SITE(88889), t132294, uint32_t(3)); }); });
(void)({ const Value t132299 = c2_58800; invoke(t132299, NM(61), SITE(88890), nullptr, uint32_t(0)); });
(void)({ const Value t132300 = P14_58797; ({ const Value t132301[] = {Value((-4.3)), Value((H5_58799 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t132300, NM(204), SITE(88891), t132301, uint32_t(5)); }); });
for (Walk t132302(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t132302.next();) { const Value t132303 = listOf(t132302.now()); Value a2_58810 = element(t132303, 0.0); Value b_58811 = element(t132303, 1.0); Value w_58812 = element(t132303, 2.0); Value h4_58813 = element(t132303, 3.0);
(void)({ const Value t132304 = P14_58797; ({ const Value t132305[] = {a2_58810, b_58811, w_58812, h4_58813, ({ const Value t132306 = K_58794; ({ const Value t132307[] = {({ const Value t132308 = K_58794; ({ const Value t132309[] = {({ const Value t132310 = get(K_58794, NM(190), SITE(88892)); ({ const Value t132311[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t132310, NM(229), SITE(88893), t132311, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132312 = get(K_58794, NM(190), SITE(88894)); ({ const Value t132313[] = {({ const Value t132314[] = {b_58811, Value(1.0)}; call(G.hash_29, undefined, t132314, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132312, NM(171), SITE(88895), t132313, uint32_t(4)); }); }))))}; invoke(t132308, NM(189), SITE(88896), t132309, uint32_t(3)); }); })}; invoke(t132306, NM(188), SITE(88897), t132307, uint32_t(1)); }); })}; invoke(t132304, NM(204), SITE(88898), t132305, uint32_t(5)); }); });
}
{ double e_58814 = 0.0;
for (; (e_58814 < 5.0); (e_58814 = (e_58814 + 1.0))) {
(void)({ const Value t132316 = P14_58797; ({ const Value t132317[] = {Value(((-3.4) + (e_58814 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t132318 = K_58794; ({ const Value t132319[] = {({ const Value t132320 = K_58794; ({ const Value t132321[] = {({ const Value t132322 = get(K_58794, NM(190), SITE(88899)); ({ const Value t132323[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t132322, NM(229), SITE(88900), t132323, uint32_t(1)); }); }), G.WARM3_262, Value((0.7 * num(({ const Value t132324 = get(K_58794, NM(190), SITE(88901)); ({ const Value t132325[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t132324, NM(171), SITE(88902), t132325, uint32_t(4)); }); }))))}; invoke(t132320, NM(189), SITE(88903), t132321, uint32_t(3)); }); })}; invoke(t132318, NM(188), SITE(88904), t132319, uint32_t(1)); }); })}; invoke(t132316, NM(204), SITE(88905), t132317, uint32_t(5)); }); });
} }
(void)({ const Value t132326 = P14_58797; ({ const Value t132327[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(94), Value(2.0)}; invoke(t132326, NM(221), SITE(88906), t132327, uint32_t(5)); }); });
(void)({ const Value t132328 = P14_58797; ({ const Value t132329[] = {Value(21.0), Value(0.0), Value(5.0), TX(94), Value(5.0)}; invoke(t132328, NM(221), SITE(88907), t132329, uint32_t(5)); }); });
(void)({ const Value t132330[] = {K_58794, i_58795, Value((num(get(i_58795, NM(74), SITE(88908))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value(1.2), made(SHAPE(171), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(171), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(7092)})})})}; call(G.people4_1762, undefined, t132330, uint32_t(4)); });
(void)({ const Value t132331[] = {K_58794, i_58795, Value((num(get(i_58795, NM(74), SITE(88909))) - 0.4)), listed({listed({Value(27.0), TX(1913), TX(1820)}), listed({Value(33.0), TX(299), TX(7015), Value(1.0), Value(7.0)})})}; call(G.cars3_1763, undefined, t132331, uint32_t(4)); });
return undefined;
}
// piles 64737
Value w9539(const Call& c) { Globals& G = *now_; (void)c;     Value T4_59333 = c[0]; Value P14_59334 = c[1]; Value x_59335 = c[2]; Value y_59336 = c[3]; Value w_59337 = c[4]; Value n3_59338 = c[5]; Value t133116 = c[6]; if (t133116.undef()) t133116 = Value(0.075); Value k_59339 = t133116; 
double s2_59340 = (num(w_59337) / num(n3_59338));
{ double e_59341 = 0.0;
for (; less(Value(e_59341), n3_59338, 0); (e_59341 = (e_59341 + 1.0))) {
{
Value col_59342 = ({ const Value t133118 = T4_59333; ({ const Value t133119[] = {({ Value t133122 = G.FRUIT2_1848; element(t133122, double(i32((num(({ const Value t133120 = T4_59333; ({ const Value t133121[] = {Value((70.0 + e_59341))}; invoke(t133120, NM(97), SITE(89269), t133121, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t133118, NM(134), SITE(89270), t133119, uint32_t(1)); }); }); Value a2_59343 = add(x_59335, Value((s2_59340 * (e_59341 + 0.5))));
for (Walk t133123(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t133123.next();) { const Value t133124 = listOf(t133123.now()); Value u_59344 = element(t133124, 0.0); Value v_59345 = element(t133124, 1.0);
(void)({ const Value t133125 = P14_59334; ({ const Value t133126[] = {add(a2_59343, Value(((num(u_59344) * num(k_59339)) * 1.7))), ({ Value t133127 = add(y_59336, k_59339); add(t133127, Value(((num(v_59345) * num(k_59339)) * 1.6))); }), k_59339, col_59342, Value(less(get(P14_59334, NM(191), SITE(89271)), Value(9.0), 1))}; invoke(t133125, NM(207), SITE(89272), t133126, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 65626
Value w9676(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_59998 = c.fn->held_()[0]; const double x_60002 = num(c.fn->held_()[1]); const double R3_60003 = num(c.fn->held_()[2]); const Value K_59995 = c.fn->held_()[3];   
return ({ const Value t134997 = P14_59998; ({ const Value t134998[] = {listed({listed({Value((x_60002 - (R3_60003 * 0.1))), Value((R3_60003 * 0.8))}), listed({Value((x_60002 - (R3_60003 * 0.05))), Value((R3_60003 * 1.69))}), listed({Value((x_60002 + (R3_60003 * 0.15))), Value((R3_60003 * 1.68))}), listed({Value((x_60002 + (R3_60003 * 0.1))), Value((R3_60003 * 0.8))})}), ({ const Value t134999 = K_59995; ({ const Value t135000[] = {G.BLACK8_1826, Value(0.9)}; invoke(t134999, NM(188), SITE(90483), t135000, uint32_t(2)); }); }), Value(false)}; invoke(t134997, NM(203), SITE(90484), t134998, uint32_t(3)); }); });
}
// function 65703
Value w9684(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_1865 + 0.95));
}
// airstrip 66005
Value w9711(const Call& c) { Globals& G = *now_; (void)c;     Value K_60241 = c[0]; Value i_60242 = c[1]; Value T4_60243 = c[2]; 
if (!truthy(({ const Value t135798[] = {K_60241, i_60242, Value((-30.0)), Value(30.0)}; call(G.wide2_1857, undefined, t135798, uint32_t(4)); }))) {
return undefined;
}
Value P14_60244 = ({ const Value t135799[] = {K_60241, i_60242, T4_60243, Value((-4.0))}; call(G.at5_1856, undefined, t135799, uint32_t(4)); }); Value w_60245 = ({ const Value t135800 = T4_60243; ({ const Value t135801[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; invoke(t135800, NM(197), SITE(91050), t135801, uint32_t(1)); }); }); Value r_60246 = ({ const Value t135802 = T4_60243; ({ const Value t135803[] = {listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t135802, NM(197), SITE(91051), t135803, uint32_t(1)); }); });
(void)({ const Value t135804 = P14_60244; ({ const Value t135805[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(2.6), Value(1.1)}), listed({Value(2.6), Value(0.3)})})}), get(T4_60243, NM(195), SITE(91052)), Value(1.4)}; invoke(t135804, NM(205), SITE(91053), t135805, uint32_t(3)); }); });
for (Walk t135806(listed({listed({Value((-1.9)), Value(0.3)}), listed({Value(2.6), Value(0.3)})})); t135806.next();) { const Value t135807 = listOf(t135806.now()); Value a2_60248 = element(t135807, 0.0); Value b_60249 = element(t135807, 1.0);
(void)({ const Value t135808 = P14_60244; ({ const Value t135809[] = {a2_60248, b_60249, Value(0.3), ({ const Value t135810 = T4_60243; ({ const Value t135811[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t135810, NM(197), SITE(91054), t135811, uint32_t(1)); }); }), Value(true)}; invoke(t135808, NM(207), SITE(91055), t135809, uint32_t(5)); }); });
}
(void)({ const Value t135812 = P14_60244; ({ const Value t135813[] = {listed({listed({Value((-5.4)), Value(1.7)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-5.2)), Value(3.0)}), listed({Value((-4.2)), Value(2.1)}), listed({Value((-1.0)), Value(2.4)}), listed({Value(1.0), Value(2.4)}), listed({Value(2.1), Value(1.9)}), listed({Value(3.1), Value(1.8)}), listed({Value(3.3), Value(1.3)}), listed({Value(2.6), Value(0.9)}), listed({Value((-1.0)), Value(0.8)})}), w_60245}; invoke(t135812, NM(203), SITE(91056), t135813, uint32_t(2)); }); });
(void)({ const Value t135814 = P14_60244; ({ const Value t135815[] = {listed({listed({Value((-1.0)), Value(1.7)}), listed({Value((-0.9)), Value(2.3)}), listed({Value(0.8), Value(2.3)}), listed({Value(1.8), Value(1.8)})}), ({ const Value t135816 = T4_60243; ({ const Value t135817[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t135816, NM(197), SITE(91057), t135817, uint32_t(1)); }); })}; invoke(t135814, NM(203), SITE(91058), t135815, uint32_t(2)); }); });
(void)({ const Value t135818 = P14_60244; ({ const Value t135819[] = {listed({listed({Value((-2.2)), Value(2.5)}), listed({Value((-2.0)), Value(2.75)}), listed({Value(1.6), Value(2.75)}), listed({Value(1.8), Value(2.5)})}), r_60246}; invoke(t135818, NM(203), SITE(91059), t135819, uint32_t(2)); }); });
(void)({ const Value t135820 = P14_60244; ({ const Value t135821[] = {listed({listed({listed({Value(3.4), Value(0.6)}), listed({Value(3.4), Value(2.5)})})}), get(T4_60243, NM(195), SITE(91060)), Value(1.4)}; invoke(t135820, NM(205), SITE(91061), t135821, uint32_t(3)); }); });
(void)({ const Value t135822 = P14_60244; ({ const Value t135823[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(5.0)})})}), get(T4_60243, NM(195), SITE(91062)), Value(1.2)}; invoke(t135822, NM(205), SITE(91063), t135823, uint32_t(3)); }); });
double s2_60247 = ({ double t135825 = Jsign(({ const double t135824 = (-num(get(get(K_60241, NM(91), SITE(91064)), NM(237), SITE(91065)))); truthy(t135824) ? t135824 : 1.0; })); (t135825 * Jmin(1.0, (num(get(get(K_60241, NM(91), SITE(91066)), NM(285), SITE(91067))) / 7.0))); });
(void)({ const Value t135826 = P14_60244; ({ const Value t135827[] = {listed({listed({Value(14.0), Value(5.0)}), listed({Value((14.0 + (2.8 * s2_60247))), Value((4.7 - (1.8 * (1.0 - std::fabs(s2_60247)))))}), listed({Value((14.0 + (2.8 * s2_60247))), Value((4.3 - (1.8 * (1.0 - std::fabs(s2_60247)))))}), listed({Value(14.0), Value(4.0)})}), ({ const Value t135828 = T4_60243; ({ const Value t135829[] = {listed({Value(226.0), Value(120.0), Value(50.0)})}; invoke(t135828, NM(197), SITE(91068), t135829, uint32_t(1)); }); })}; invoke(t135826, NM(203), SITE(91069), t135827, uint32_t(2)); }); });
(void)({ const Value t135830[] = {K_60241, P14_60244, get(T4_60243, NM(197), SITE(91070)), get(i_60242, NM(72), SITE(91071)), made(SHAPE(1605), {Value(17.0), Value(6.0), listed({Value(222.0), Value(210.0), Value(184.0)})})}; call(G.tinhouse_5503, undefined, t135830, uint32_t(5)); });
return undefined;
}
// function 66505
Value w9731(const Call& c) { (void)c;   const double y_60337 = num(c.fn->held_()[0]);  Value a2_60351 = c[0]; 
return listed({listed({Value((num(a2_60351) * 0.62)), Value((y_60337 + 2.7))}), listed({Value((num(a2_60351) * 1.08)), Value(y_60337)})});
}
// function 66719
Value w9762(const Call& c) { (void)c;   const Value S37_60451 = c.fn->held_()[0]; const Value x_60452 = c.fn->held_()[1]; const Value e_60453 = c.fn->held_()[2];   
const Value t136353 = S37_60451; needObject(t136353); Value K_60454 = get(t136353, NM(956), SITE(91409)); Value r_60455 = get(t136353, NM(97), SITE(91410));
if (less(({ const Value t136354[] = {Value(70.0)}; call(r_60455, undefined, t136354, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t136357 = add(get(S37_60451, NM(76), SITE(91411)), x_60452); Value t136358 = add(get(S37_60451, NM(74), SITE(91412)), Value(0.4)); Value t136359 = add(get(S37_60451, NM(78), SITE(91413)), e_60453); f2462(K_60454, t136357, t136358, t136359, made(SHAPE(2), {(less(({ const Value t136355[] = {Value(71.0)}; call(r_60455, undefined, t136355, uint32_t(1)); }), Value(0.3), 0) ? TX(608) : TX(48)), Value((less(({ const Value t136356[] = {Value(72.0)}; call(r_60455, undefined, t136356, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t136360 = S37_60451; ({ const Value t136361[] = {x_60452, made(SHAPE(1611), {Value((-0.4)), Value((less(({ const Value t136362[] = {Value(72.0)}; call(r_60455, undefined, t136362, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t136363[] = {Value(71.0)}; call(r_60455, undefined, t136363, uint32_t(1)); }), Value(0.4), 0) ? TX(608) : TX(48))}), e_60453}; invoke(t136360, NM(96), SITE(91414), t136361, uint32_t(3)); }); });
}
return undefined;
}
// coconuts 66984
Value w9805(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60587 = c[0]; 
const Value t136788 = S37_60587; needObject(t136788); Value P14_60588 = get(t136788, NM(601), SITE(91663)); Value mat5_60589 = get(t136788, NM(197), SITE(91664)); Value K_60590 = get(t136788, NM(956), SITE(91665));
(void)({ const Value t136789[] = {S37_60587, Value((-0.5)), ({ const Value t136790 = S37_60587; ({ const Value t136791[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136790, NM(887), SITE(91666), t136791, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136789, uint32_t(3)); });
(void)({ const Value t136792 = P14_60588; ({ const Value t136793[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t136794[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_60589, undefined, t136794, uint32_t(1)); })}; invoke(t136792, NM(204), SITE(91667), t136793, uint32_t(5)); }); });
(void)({ const Value t136795 = P14_60588; ({ const Value t136796[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t136797[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60589, undefined, t136797, uint32_t(1)); })}; invoke(t136795, NM(207), SITE(91668), t136796, uint32_t(4)); }); });
(void)({ const Value t136798 = P14_60588; ({ const Value t136799[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t136800[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60589, undefined, t136800, uint32_t(1)); })}; invoke(t136798, NM(207), SITE(91669), t136799, uint32_t(4)); }); });
(void)({ const Value t136801 = S37_60587; ({ const Value t136802[] = {Value(function(w9806, "", 0, {S37_60587}, 2))}; invoke(t136801, NM(1003), SITE(91670), t136802, uint32_t(1)); }); });
(void)({ const Value t136803[] = {S37_60587, listed({Value(0.0)})}; call(G.buyers_1894, undefined, t136803, uint32_t(2)); });
(void)({ K_60590; undefined; });
return undefined;
}
// bikes 67079
Value w9817(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60624 = c[0]; 
const Value t136932 = S37_60624; needObject(t136932); Value P14_60625 = get(t136932, NM(601), SITE(91736)); Value mat5_60626 = get(t136932, NM(197), SITE(91737)); Value K_60627 = get(t136932, NM(956), SITE(91738));
(void)({ const Value t136933[] = {S37_60624, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_5524, undefined, t136933, uint32_t(5)); });
{ double e_60628 = 0.0;
for (; (e_60628 < 4.0); (e_60628 = (e_60628 + 1.0))) {
{
(void)({ const double t136935 = 1.2; set(get(K_60627, NM(99), SITE(91739)), NM(135), Value(t136935), SITE(91740)); t136935; });
(void)({ const Value t136936 = P14_60625; ({ const Value t136937[] = {Value(((-2.2) + (e_60628 * 0.1))), Value((0.36 + (e_60628 * 0.02))), Value(0.34), ({ const Value t136938 = K_60627; ({ const Value t136939[] = {({ const Value t136940 = get(K_60627, NM(190), SITE(91741)); ({ const Value t136941[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t136940, NM(229), SITE(91742), t136941, uint32_t(1)); }); }), Value((truthy(e_60628) ? 0.5 : 0.9))}; invoke(t136938, NM(188), SITE(91743), t136939, uint32_t(2)); }); }), Value(false)}; invoke(t136936, NM(207), SITE(91744), t136937, uint32_t(5)); }); });
(void)({ const Value t136942 = P14_60625; ({ const Value t136943[] = {Value(((-2.2) + (e_60628 * 0.1))), Value((0.36 + (e_60628 * 0.02))), Value(0.26), ({ const Value t136944[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_60626, undefined, t136944, uint32_t(1)); }), Value(false)}; invoke(t136942, NM(207), SITE(91745), t136943, uint32_t(5)); }); });
}
} }
(void)({ const Value t136945 = S37_60624; ({ const Value t136946[] = {Value(function(w9818, "", 0, {K_60627, S37_60624}, 2))}; invoke(t136945, NM(1003), SITE(91746), t136946, uint32_t(1)); }); });
(void)({ const Value t136947 = P14_60625; ({ const Value t136948[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t136949[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_60626, undefined, t136949, uint32_t(1)); })}; invoke(t136947, NM(204), SITE(91747), t136948, uint32_t(5)); }); });
(void)({ const Value t136950[] = {S37_60624, listed({Value(2.6)})}; call(G.buyers_1894, undefined, t136950, uint32_t(2)); });
return undefined;
}
// sunSide2 67342
Value w9848(const Call& c) { (void)c;     Value K_60750 = c[0]; 
return Value(((std::sin(({ Value t137241 = get(get(get(K_60750, NM(287), SITE(91947)), NM(222), SITE(91948)), NM(293), SITE(91949)); (num(t137241) - (num(({ const Value t137239 = get(K_60750, NM(90), SITE(91950)); ({ const Value t137240[] = {get(K_60750, NM(81), SITE(91951))}; invoke(t137239, NM(384), SITE(91952), t137240, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// set6 67355
Value w9852(const Call& c) { (void)c;     Value n3_60760 = c[0]; Value f3_60761 = c[1]; 
return ({ const Value t137255 = global(NM(126), SITE(91954)); ({ const Value t137256[] = {made(SHAPE(9), {n3_60760}), Value(function(w9853, "", 2, {f3_60761}, 2))}; invoke(t137255, NM(127), SITE(91955), t137256, uint32_t(2)); }); });
}
// jungle 67525
Value w9876(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137468[] = {Value(8.0), ({ const Value t137469[] = {G.jungle_1936}; call(G.mid3_1941, undefined, t137469, uint32_t(1)); })}; call(G.set6_1924, undefined, t137468, uint32_t(2)); });
}
// room 69726
Value w9992(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(624)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// cones 69901
Value w10013(const Call& c) { (void)c;     Value sd_62008 = c[0]; Value X_62009 = c[1]; 
double i_62010 = std::floor((num(X_62009) / 19000.0));
return ({ const Value t140720 = listed({Value((i_62010 - 1.0)), Value(i_62010), Value((i_62010 + 1.0))}); ({ const Value t140721[] = {Value(function(w10014, "", 1, {sd_62008}, 2))}; invoke(t140720, NM(41), SITE(94220), t140721, uint32_t(1)); }); });
}
// tukrank 71509
Value w10108(const Call& c) { Globals& G = *now_; (void)c;     Value K_62811 = c[0]; Value q2_62812 = c[1]; Value T4_62813 = c[2]; 
double n3_62814 = (3.0 + double(i32((num(({ const Value t143121 = T4_62813; ({ const Value t143122[] = {Value(1.0)}; invoke(t143121, NM(97), SITE(95645), t143122, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_62815 = 0.0;
for (; (e_62815 < n3_62814); (e_62815 = (e_62815 + 1.0))) {
(void)({ const Value t143124 = K_62811; ({ const Value t143125[] = {made(SHAPE(457), {TX(1853), ({ Value t143126 = get(q2_62812, NM(78), SITE(95646)); add(t143126, Value(e_62815)); }), ({ Value t143127 = get(q2_62812, NM(81), SITE(95647)); add(t143127, Value(((e_62815 - (n3_62814 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t143129 = listed({TX(7266), TX(7278), TX(7279), TX(7277), TX(7326)}); element(t143129, Jmod(double(i32(num(({ Value t143128 = get(q2_62812, NM(78), SITE(95648)); add(t143128, Value(e_62815)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_62812, NM(74), SITE(95649)), ({ const Value t143130[] = {K_62811, q2_62812}; call(G.verge3_2012, undefined, t143130, uint32_t(2)); })}; invoke(t143124, NM(1442), SITE(95650), t143125, uint32_t(3)); }); });
} }
(void)({ const Value t143131 = K_62811; ({ const Value t143132[] = {Value(((num(get(q2_62812, NM(81), SITE(95651))) - (n3_62814 * 2.4)) - 1.0)), get(q2_62812, NM(74), SITE(95652)), ({ Obj* t143133 = object(4); copyInto(t143133, ({ const Value t143134 = K_62811; ({ const Value t143135[] = {get(q2_62812, NM(78), SITE(95653))}; invoke(t143134, NM(323), SITE(95654), t143135, uint32_t(1)); }); })); t143133->put(NM(84), TX(847)); t143133->put(NM(512), TX(1025)); t143133->put(NM(85), Value(1.0)); Value{t143133}; })}; invoke(t143131, NM(96), SITE(95655), t143132, uint32_t(3)); }); });
(void)({ const Value t143136 = K_62811; ({ const Value t143137[] = {Value(((num(get(q2_62812, NM(81), SITE(95656))) - (n3_62814 * 2.4)) - 2.6)), get(q2_62812, NM(74), SITE(95657)), ({ Obj* t143138 = object(3); copyInto(t143138, ({ const Value t143139 = K_62811; ({ const Value t143140[] = {add(get(q2_62812, NM(78), SITE(95658)), Value(1.0))}; invoke(t143139, NM(323), SITE(95659), t143140, uint32_t(1)); }); })); t143138->put(NM(84), TX(46)); t143138->put(NM(85), Value(1.0)); Value{t143138}; })}; invoke(t143136, NM(96), SITE(95660), t143137, uint32_t(3)); }); });
return undefined;
}
// noviceride 71516
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K_62816 = c[0]; Value q2_62817 = c[1]; Value T4_62818 = c[2]; 
double dir_62819 = (less(({ const Value t143141 = T4_62818; ({ const Value t143142[] = {Value(1.0)}; invoke(t143141, NM(97), SITE(95661), t143142, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_62820 = (Jmod((Jmod(({ double t143145 = (num(get(K_62816, NM(94), SITE(95662))) * 0.7); (t143145 + (num(({ const Value t143143 = T4_62818; ({ const Value t143144[] = {Value(2.0)}; invoke(t143143, NM(97), SITE(95663), t143144, uint32_t(1)); }); })) * 50.0)); }), 70.0) + 70.0), 70.0) - 35.0); Value f3_62821 = get(T4_62818, NM(134), SITE(95664)); Value a2_62822 = get(get(K_62816, NM(99), SITE(95665)), NM(151), SITE(95666));
(void)({ Value t143148 = get(K_62816, NM(99), SITE(95667)); ({ const double t143147 = (num(a2_62822) * num(({ const Value t143146[] = {Value(std::fabs(u_62820)), Value(35.0), Value(30.0)}; call(G.ease_28, undefined, t143146, uint32_t(3)); }))); set(t143148, NM(151), Value(t143147), SITE(95668)); t143147; }); });
{ double j_62823 = 0.0;
for (; (j_62823 < 3.0); (j_62823 = (j_62823 + 1.0))) {
{
Value X_62824 = ({ Value t143150 = get(q2_62817, NM(81), SITE(95669)); add(t143150, Value((dir_62819 * (u_62820 - (j_62823 * 4.0))))); }); const Value t143152 = listOf(({ const Value t143151[] = {K_62816, X_62824, get(q2_62817, NM(74), SITE(95670))}; call(G.foot4_1958, undefined, t143151, uint32_t(3)); })); Value x_62825 = element(t143152, 0.0); Value y_62826 = element(t143152, 1.0); Value m3_62827 = element(t143152, 2.0); Value P14_62828 = ({ const Value t143153[] = {K_62816, x_62825, y_62826, m3_62827, get(T4_62818, NM(196), SITE(95671)), Value(dir_62819)}; call(G.pen4_1916, undefined, t143153, uint32_t(6)); });
(void)({ const Value t143154 = K_62816; ({ const Value t143155[] = {TX(958), X_62824, get(q2_62817, NM(74), SITE(95672)), made(SHAPE(1640), {Value(dir_62819), Value(((u_62820 * 1.5) + j_62823)), ({ Value t143156 = listed({TX(1014), TX(6663), TX(7327)}); element(t143156, j_62823); }), ({ Value t143157 = get(K_62816, NM(94), SITE(95673)); add(t143157, Value(j_62823)); }), Value(0.84)})}; invoke(t143154, NM(914), SITE(95674), t143155, uint32_t(4)); }); });
(void)({ const Value t143158 = P14_62828; ({ const Value t143159[] = {listed({listed({Value((-0.4)), Value(1.3)}), listed({Value(0.0), Value(1.16), Value(0.4), Value(1.3)}), listed({Value(0.34), Value(0.74)}), listed({Value((-0.34)), Value(0.74)})}), ({ const Value t143160[] = {listed({Value(196.0), Value(58.0), Value(96.0)})}; call(f3_62821, undefined, t143160, uint32_t(1)); })}; invoke(t143158, NM(456), SITE(95675), t143159, uint32_t(2)); }); });
(void)({ const Value t143161 = P14_62828; ({ const Value t143162[] = {listed({listed({Value((-0.18)), Value(1.28)}), listed({Value((-0.16)), Value(1.76)}), listed({Value(0.12), Value(1.76)}), listed({Value(0.18), Value(1.28)})}), ({ const Value t143163[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62821, undefined, t143163, uint32_t(1)); })}; invoke(t143161, NM(203), SITE(95676), t143162, uint32_t(2)); }); });
(void)({ const Value t143164 = P14_62828; ({ const Value t143165[] = {Value((-0.02)), Value(1.9), Value(0.12), ({ const Value t143166[] = {listed({Value(170.0), Value(128.0), Value(96.0)})}; call(f3_62821, undefined, t143166, uint32_t(1)); })}; invoke(t143164, NM(207), SITE(95677), t143165, uint32_t(4)); }); });
(void)({ const Value t143167 = P14_62828; ({ const Value t143168[] = {listed({listed({Value((-0.13)), Value(1.96)}), listed({Value((-0.02)), Value(2.3)}), listed({Value(0.11), Value(1.96)})}), ({ const Value t143169[] = {listed({Value(232.0), Value(190.0), Value(84.0)})}; call(f3_62821, undefined, t143169, uint32_t(1)); })}; invoke(t143167, NM(203), SITE(95678), t143168, uint32_t(2)); }); });
(void)({ const Value t143170 = K_62816; ({ const Value t143171[] = {Value((num(X_62824) - (dir_62819 * 0.9))), Value((num(get(q2_62817, NM(74), SITE(95679))) - 0.3)), ({ Obj* t143172 = object(3); copyInto(t143172, ({ const Value t143173 = K_62816; ({ const Value t143174[] = {({ Value t143175 = get(q2_62817, NM(78), SITE(95680)); add(t143175, Value(j_62823)); })}; invoke(t143173, NM(323), SITE(95681), t143174, uint32_t(1)); }); })); t143172->put(NM(79), Value(((u_62820 * 4.2) + j_62823))); t143172->put(NM(85), Value(dir_62819)); Value{t143172}; })}; invoke(t143170, NM(96), SITE(95682), t143171, uint32_t(3)); }); });
(void)({ const Value t143176 = P14_62828; ({ const Value t143177[] = {listed({listed({listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.5)), Value(3.0)})})}), get(T4_62818, NM(196), SITE(95683)), Value(1.2)}; invoke(t143176, NM(205), SITE(95684), t143177, uint32_t(3)); }); });
(void)({ const Value t143178 = P14_62828; ({ const Value t143179[] = {listed({listed({Value((-1.3)), Value(2.9)}), listed({Value((-1.1)), Value(3.5), Value((-0.5)), Value(3.5)}), listed({Value(0.1), Value(3.5), Value(0.3), Value(2.9)})}), ({ const Value t143180[] = {listed({Value(236.0), Value(188.0), Value(70.0)})}; call(f3_62821, undefined, t143180, uint32_t(1)); })}; invoke(t143178, NM(456), SITE(95685), t143179, uint32_t(2)); }); });
}
} }
{ double j_62829 = 0.0;
for (; (j_62829 < 3.0); (j_62829 = (j_62829 + 1.0))) {
{
(void)({ const Value t143182 = K_62816; ({ const Value t143183[] = {({ Value t143184 = get(q2_62817, NM(81), SITE(95686)); add(t143184, Value((dir_62819 * ((u_62820 + 3.4) + (j_62829 * 1.2))))); }), get(q2_62817, NM(74), SITE(95687)), ({ Obj* t143185 = object(3); copyInto(t143185, ({ const Value t143186 = K_62816; ({ const Value t143187[] = {({ Value t143188 = add(get(q2_62817, NM(78), SITE(95688)), Value(5.0)); add(t143188, Value(j_62829)); })}; invoke(t143186, NM(323), SITE(95689), t143187, uint32_t(1)); }); })); t143185->put(NM(79), Value(((u_62820 * 4.2) + j_62829))); t143185->put(NM(85), Value(dir_62819)); Value{t143185}; })}; invoke(t143182, NM(96), SITE(95690), t143183, uint32_t(3)); }); });
const Value t143191 = listOf(({ const Value t143189[] = {K_62816, ({ Value t143190 = get(q2_62817, NM(81), SITE(95691)); add(t143190, Value((dir_62819 * ((u_62820 + 3.4) + (j_62829 * 1.2))))); }), get(q2_62817, NM(74), SITE(95692))}; call(G.foot4_1958, undefined, t143189, uint32_t(3)); })); Value x_62830 = element(t143191, 0.0); Value y_62831 = element(t143191, 1.0); Value m3_62832 = element(t143191, 2.0); Value P14_62833 = ({ const Value t143192[] = {K_62816, x_62830, y_62831, m3_62832, get(T4_62818, NM(196), SITE(95693)), Value(dir_62819)}; call(G.pen4_1916, undefined, t143192, uint32_t(6)); });
if ((j_62829 < 2.0)) {
(void)({ const Value t143193 = P14_62833; ({ const Value t143194[] = {Value(0.36), Value(1.1), Value(0.24), ({ const Value t143195[] = {(truthy(j_62829) ? listed({Value(214.0), Value(170.0), Value(80.0)}) : listed({Value(176.0), Value(70.0), Value(58.0)}))}; call(f3_62821, undefined, t143195, uint32_t(1)); })}; invoke(t143193, NM(207), SITE(95694), t143194, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t143196 = a2_62822; set(get(K_62816, NM(99), SITE(95695)), NM(151), t143196, SITE(95696)); t143196; });
return undefined;
}
// rgb3 73035
Value w10238(const Call& c) { (void)c;     Value a2_63700 = c[0]; Value b_63701 = c[1]; Value t_63702 = c[2]; 
return ({ const Value t145606 = a2_63700; ({ const Value t145607[] = {Value(function(w10239, "", 2, {b_63701, t_63702}, 2))}; invoke(t145606, NM(41), SITE(97135), t145607, uint32_t(1)); }); });
}
// dry 73395
Value w10274(const Call& c) { Globals& G = *now_; (void)c;     Value d_63829 = c[0]; 
return Value(((0.3 * num(({ const Value t145735[] = {d_63829}; call(G.green2_2058, undefined, t145735, uint32_t(1)); }))) - 0.12));
}
// coco 75879
Value w10448(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146891[] = {Value(8.0), ({ const Value t146892[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t146892, uint32_t(1)); })}; call(G.set6_1924, undefined, t146891, uint32_t(2)); });
}
// parasail 76472
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64582 = c[0]; Value i_64583 = c[1]; Value T4_64584 = c[2]; 
const Value t147421 = K_64582; needObject(t147421); Value c2_64585 = get(t147421, NM(99), SITE(98107)); Value css11_64586 = get(t147421, NM(188), SITE(98108)); Value L2_64587 = get(t147421, NM(190), SITE(98109)); Value time_64588 = get(t147421, NM(94), SITE(98110)); double a2_64589 = (1.0 - num(({ const Value t147422[] = {get(L2_64587, NM(179), SITE(98111)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t147422, uint32_t(3)); })));
if (((a2_64589 < 0.02) || less(get(get(K_64582, NM(91), SITE(98112)), NM(69), SITE(98113)), Value(0.3), 1))) {
return undefined;
}
double q__64590 = ({ double t147425 = (num(time_64588) * 0.045); (t147425 + (num(({ const Value t147423 = T4_64584; ({ const Value t147424[] = {Value(2.0)}; invoke(t147423, NM(97), SITE(98114), t147424, uint32_t(1)); }); })) * 6.0)); }); double u_64591 = (130.0 * std::sin(q__64590)); double lean5_64592 = std::cos(q__64590); double dir_64593 = ((lean5_64592 < 0.0) ? (-1.0) : 1.0); Value z_64594 = get(i_64583, NM(74), SITE(98115)); double m3_64595 = ({ Value t147426 = get(K_64582, NM(154), SITE(98116)); (num(t147426) / num(add(z_64594, get(K_64582, NM(249), SITE(98117))))); }); Value P14_64596 = ({ const Value t147427[] = {K_64582, ({ const Value t147428 = K_64582; ({ const Value t147429[] = {add(get(i_64583, NM(81), SITE(98118)), Value(u_64591)), z_64594}; invoke(t147428, NM(260), SITE(98119), t147429, uint32_t(2)); }); }), ({ const Value t147430 = K_64582; ({ const Value t147431[] = {Value(0.0), z_64594}; invoke(t147430, NM(261), SITE(98120), t147431, uint32_t(2)); }); }), Value((m3_64595 * 1.4)), get(T4_64584, NM(195), SITE(98121)), Value(dir_64593)}; call(G.pen4_1916, undefined, t147427, uint32_t(6)); });
(void)({ const Value t147432 = c2_64585; invoke(t147432, NM(54), SITE(98122), nullptr, uint32_t(0)); });
(void)({ const double t147433 = a2_64589; set(c2_64585, NM(151), Value(t147433), SITE(98123)); t147433; });
(void)({ const double t147434 = 0.9; set(c2_64585, NM(135), Value(t147434), SITE(98124)); t147434; });
(void)({ const Value t147435[] = {K_64582, P14_64596, Value(0.0), Value(9.0), ({ const Value t147436 = T4_64584; ({ const Value t147437[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t147436, NM(197), SITE(98125), t147437, uint32_t(1)); }); }), made(SHAPE(470), {Value(1.0)})}; call(G.boat2_2140, undefined, t147435, uint32_t(6)); });
(void)({ const Value t147438 = P14_64596; ({ const Value t147439[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t147440[] = {G.WHITE15_2142, Value((0.5 * std::fabs(lean5_64592)))}; call(css11_64586, undefined, t147440, uint32_t(2)); }), Value(false)}; invoke(t147438, NM(203), SITE(98126), t147439, uint32_t(3)); }); });
double x_64597 = ((-26.0) * std::fabs(lean5_64592)); double y_64598 = (22.0 + (1.5 * std::sin((num(time_64588) * 0.5))));
(void)({ const Value t147441 = P14_64596; ({ const Value t147442[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_64597), Value(y_64598)})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value((x_64597 - 4.6)), Value((y_64598 + 7.0))})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value((x_64597 + 4.6)), Value((y_64598 + 7.0))})}), listed({listed({Value(x_64597), Value(y_64598)}), listed({Value(x_64597), Value((y_64598 + 8.4))})})}), ({ const Value t147443[] = {get(K_64582, NM(195), SITE(98127)), Value(0.5)}; call(css11_64586, undefined, t147443, uint32_t(2)); }), Value(0.7)}; invoke(t147441, NM(205), SITE(98128), t147442, uint32_t(3)); }); });
{ double e_64599 = 0.0;
for (; (e_64599 < 6.0); (e_64599 = (e_64599 + 1.0))) {
{

(void)({ const Value t147445 = P14_64596; ({ const Value t147446[] = {listed({f10484(e_64599, x_64597, y_64598), f10484((e_64599 + 0.5), x_64597, y_64598), f10484((e_64599 + 1.0), x_64597, y_64598), listed({Value((x_64597 + (((e_64599 + 1.0) - 3.0) * 1.5))), Value((y_64598 + 7.4))}), listed({Value((x_64597 + ((e_64599 - 3.0) * 1.5))), Value((y_64598 + 7.4))})}), ({ const Value t147447 = T4_64584; ({ const Value t147448[] = {({ Value t147451 = G.SHADE_2149; element(t147451, ((Jmod(num(({ double t147450 = e_64599; add(Value(t147450), get(i_64583, NM(72), SITE(98130))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t147449 = get(i_64583, NM(72), SITE(98129)); add(t147449, Value((double(i32(e_64599) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t147447, NM(197), SITE(98131), t147448, uint32_t(1)); }); }), Value(false)}; invoke(t147445, NM(203), SITE(98132), t147446, uint32_t(3)); }); });
}
} }
(void)({ const Value t147452 = P14_64596; ({ const Value t147453[] = {Value((x_64597 - 0.3)), Value((y_64598 - 1.4)), Value(0.6), Value(1.4), ({ const Value t147454 = T4_64584; ({ const Value t147455[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t147454, NM(197), SITE(98133), t147455, uint32_t(1)); }); }), Value(false)}; invoke(t147452, NM(204), SITE(98134), t147453, uint32_t(6)); }); });
(void)({ const Value t147456 = c2_64585; invoke(t147456, NM(61), SITE(98135), nullptr, uint32_t(0)); });
return undefined;
}
// flats 77449
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_65282 = c[0]; Value q2_65283 = c[1]; Value T4_65284 = c[2]; 
Value z_65285 = get(q2_65283, NM(74), SITE(99511)); double m3_65286 = ({ Value t149717 = get(K_65282, NM(154), SITE(99512)); (num(t149717) / num(add(z_65285, get(K_65282, NM(249), SITE(99513))))); }); Value P14_65287 = ({ const Value t149718[] = {K_65282, ({ const Value t149719 = K_65282; ({ const Value t149720[] = {({ Value t149721 = get(q2_65283, NM(81), SITE(99514)); add(t149721, Value((3.0 * std::sin((num(get(K_65282, NM(94), SITE(99515))) * 0.04))))); }), z_65285}; invoke(t149719, NM(260), SITE(99516), t149720, uint32_t(2)); }); }), ({ const Value t149722 = K_65282; ({ const Value t149723[] = {Value(0.0), z_65285}; invoke(t149722, NM(261), SITE(99517), t149723, uint32_t(2)); }); }), Value(m3_65286), get(T4_65284, NM(196), SITE(99518))}; call(G.pen4_1916, undefined, t149718, uint32_t(5)); }); Value f3_65288 = get(T4_65284, NM(134), SITE(99519));
(void)({ const Value t149724[] = {K_65282, P14_65287, Value(0.0), Value(5.6), ({ const Value t149725[] = {listed({Value(232.0), Value(232.0), Value(224.0)})}; call(f3_65288, undefined, t149725, uint32_t(1)); }), made(SHAPE(470), {Value(0.5)})}; call(G.boat2_2140, undefined, t149724, uint32_t(6)); });
(void)({ const Value t149726 = P14_65287; ({ const Value t149727[] = {listed({listed({listed({Value((-2.2)), Value(0.6)}), listed({Value((-2.2)), Value(1.9)})}), listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.4)), Value(1.9)})}), listed({listed({Value((-2.6)), Value(1.9)}), listed({Value((-1.1)), Value(1.9)})})}), get(T4_65284, NM(196), SITE(99520)), Value(1.0)}; invoke(t149726, NM(205), SITE(99521), t149727, uint32_t(3)); }); });

(void)f10571((-1.9), 1.95, listed({Value(92.0), Value(146.0), Value(156.0)}), P14_65287, f3_65288, m3_65286);
(void)f10571(1.6, 0.55, listed({Value(222.0), Value(214.0), Value(196.0)}), P14_65287, f3_65288, m3_65286);
(void)({ const Value t149728 = P14_65287; ({ const Value t149729[] = {listed({listed({listed({Value((-1.8)), Value(3.0)}), listed({Value((-4.4)), Value((-0.2))})}), listed({listed({Value(1.8), Value(1.8)}), listed({Value(4.6), Value(3.6)}), listed({Value(7.0), Value(1.2)})})}), ({ const Value t149730 = K_65282; ({ const Value t149731[] = {get(K_65282, NM(195), SITE(99522)), Value(0.7)}; invoke(t149730, NM(188), SITE(99523), t149731, uint32_t(2)); }); }), Value(0.8)}; invoke(t149728, NM(205), SITE(99524), t149729, uint32_t(3)); }); });
return undefined;
}
// oakgate 79291
Value w10696(const Call& c) { Globals& G = *now_; (void)c;     Value K_66075 = c[0]; Value i_66076 = c[1]; Value T4_66077 = c[2]; 
Value P14_66078 = ({ const Value t152044[] = {K_66075, T4_66077}; call(G.P04_2217, undefined, t152044, uint32_t(2)); }); Value mat5_66079 = get(T4_66077, NM(197), SITE(100867)); Value br_66080 = ({ const Value t152045[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_66079, undefined, t152045, uint32_t(1)); }); Value w_66081 = ({ const Value t152046[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_66079, undefined, t152046, uint32_t(1)); });
for (Walk t152047(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t152047.next();) { const Value t152048 = listOf(t152047.now()); Value x_66082 = element(t152048, 0.0); Value z_66083 = element(t152048, 1.0); Value h4_66084 = element(t152048, 2.0);
{
Value zz_66085 = add(get(i_66076, NM(74), SITE(100868)), z_66083); Value Q_66086 = ({ const Value t152049[] = {K_66075, ({ const Value t152050 = K_66075; ({ const Value t152051[] = {add(get(i_66076, NM(81), SITE(100869)), x_66082), zz_66085}; invoke(t152050, NM(260), SITE(100870), t152051, uint32_t(2)); }); }), add(({ const Value t152052 = K_66075; ({ const Value t152053[] = {({ const Value t152054 = get(K_66075, NM(62), SITE(100871)); ({ const Value t152055[] = {add(get(i_66076, NM(81), SITE(100872)), x_66082), zz_66085}; invoke(t152054, NM(6), SITE(100873), t152055, uint32_t(2)); }); }), zz_66085}; invoke(t152052, NM(261), SITE(100874), t152053, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t152056 = get(K_66075, NM(154), SITE(100875)); (num(t152056) / num(add(zz_66085, get(K_66075, NM(249), SITE(100876))))); })), get(T4_66077, NM(195), SITE(100877))}; call(G.pen4_1916, undefined, t152049, uint32_t(5)); });
(void)({ double t152066 = double(i32(num(({ Value t152057 = get(i_66076, NM(72), SITE(100878)); add(t152057, Value((num(x_66082) * 3.0))); }))) | i32(0.0)); f2761(K_66075, Q_66086, Value(0.0), h4_66084, Value(t152066), ({ const Value t152058 = K_66075; ({ const Value t152059[] = {({ const Value t152060 = K_66075; ({ const Value t152061[] = {({ const Value t152062 = K_66075; ({ const Value t152063[] = {zz_66085, ({ const Value t152064 = get(K_66075, NM(190), SITE(100879)); ({ const Value t152065[] = {G.OAK_2214}; invoke(t152064, NM(229), SITE(100880), t152065, uint32_t(1)); }); })}; invoke(t152062, NM(248), SITE(100881), t152063, uint32_t(2)); }); }), get(get(K_66075, NM(190), SITE(100882)), NM(62), SITE(100883)), Value((0.3 * (1.0 - num(get(get(K_66075, NM(190), SITE(100884)), NM(223), SITE(100885))))))}; invoke(t152060, NM(189), SITE(100886), t152061, uint32_t(3)); }); })}; invoke(t152058, NM(188), SITE(100887), t152059, uint32_t(1)); }); }), TX(1907)); });
}
}
(void)({ const Value t152067 = P14_66078; ({ const Value t152068[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t152069[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_66079, undefined, t152069, uint32_t(1)); }), Value(false)}; invoke(t152067, NM(203), SITE(100888), t152068, uint32_t(3)); }); });
for (Walk t152070(listed({Value((-1.0)), Value(1.0)})); t152070.next();) { Value d_66087 = t152070.now();
{
(void)({ const Value t152071 = P14_66078; ({ const Value t152072[] = {listed({listed({Value((num(d_66087) * 4.6)), Value(0.0)}), listed({Value((num(d_66087) * 4.6)), Value(1.8)}), listed({Value((num(d_66087) * 9.0)), Value(1.7), Value((num(d_66087) * 13.0)), Value(1.0)}), listed({Value((num(d_66087) * 13.0)), Value(0.0)})}), br_66080}; invoke(t152071, NM(456), SITE(100889), t152072, uint32_t(2)); }); });
(void)({ const Value t152073 = P14_66078; ({ const Value t152074[] = {Value(((num(d_66087) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_66080}; invoke(t152073, NM(204), SITE(100890), t152074, uint32_t(5)); }); });
(void)({ const Value t152075 = P14_66078; ({ const Value t152076[] = {Value(((num(d_66087) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_66081}; invoke(t152075, NM(204), SITE(100891), t152076, uint32_t(5)); }); });
(void)({ const Value t152077 = P14_66078; ({ const Value t152078[] = {Value((num(d_66087) * 5.0)), Value(4.0), Value(0.42), w_66081}; invoke(t152077, NM(207), SITE(100892), t152078, uint32_t(4)); }); });
(void)({ const Value t152079 = P14_66078; ({ const Value t152080[] = {({ Arr* t152081 = array(4); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(0.2)}), listed({Value((num(d_66087) * 4.1)), Value(2.6)})})); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(2.6)}), listed({Value((num(d_66087) * 1.2)), Value(3.0)})})); t152081->push(listed({listed({Value((num(d_66087) * 4.1)), Value(0.4)}), listed({Value((num(d_66087) * 1.2)), Value(0.4)})})); spread(t152081, ({ const Value t152082 = global(NM(126), SITE(100893)); ({ const Value t152083[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10697, "", 2, {d_66087}, 2))}; invoke(t152082, NM(127), SITE(100894), t152083, uint32_t(2)); }); })); Value{t152081}; }), ({ const Value t152084[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_66079, undefined, t152084, uint32_t(1)); }), Value(1.1)}; invoke(t152079, NM(205), SITE(100895), t152080, uint32_t(3)); }); });
}
}
(void)({ const Value t152085 = P14_66078; ({ const Value t152086[] = {({ Value t152087 = listed({TX(7580), TX(7581), TX(7582), TX(7583)}); element(t152087, Jmod(num(get(i_66076, NM(72), SITE(100896))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_66081}; invoke(t152085, NM(60), SITE(100897), t152086, uint32_t(5)); }); });
(void)({ const Value t152088[] = {K_66075, P14_66078, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152088, uint32_t(6)); });
return undefined;
}
// carriage 80089
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_66681 = c[0]; Value q2_66682 = c[1]; Value T4_66683 = c[2]; 
double dir_66684 = (less(({ const Value t153983 = T4_66683; ({ const Value t153984[] = {Value(1.0)}; invoke(t153983, NM(97), SITE(101926), t153984, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t153986 = listOf(({ const Value t153985[] = {K_66681, T4_66683, Value(1.5), Value(36.0)}; call(G.pace3_2260, undefined, t153985, uint32_t(4)); })); Value u_66685 = element(t153986, 0.0); Value a2_66686 = element(t153986, 1.0); Value f3_66687 = get(T4_66683, NM(134), SITE(101927));
(void)({ const Value t153987[] = {K_66681, a2_66686, Value(function(w10785, "", 0, {q2_66682, Value(dir_66684), u_66685, K_66681, T4_66683, f3_66687}, 2))}; call(G.faded2_2261, undefined, t153987, uint32_t(3)); });
return undefined;
}
// function 80395
Value w10813(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66831 = c.fn->held_()[0];  Value i_66833 = c[0]; Value X_66834 = c[1]; Value m3_66835 = c[2]; 
double b_66836 = std::floor(({ Value t154357 = add(X_66834, Value(18.0)); (num(t154357) / G.BLOCK_2272); })); Value kind3_66837 = ({ const Value t154358[] = {get(get(K_66831, NM(90), SITE(102128)), NM(72), SITE(102129)), Value(b_66836)}; call(G.kindOf3_2274, undefined, t154358, uint32_t(2)); });
if (((((!truthy(({ const Value t154359[] = {K_66831, add(X_66834, Value(18.0))}; call(G.isCity_2276, undefined, t154359, uint32_t(2)); })) || !truthy(({ const Value t154360[] = {K_66831, add(X_66834, Value(18.0)), Value(130.0)}; call(G.inTown_2275, undefined, t154360, uint32_t(3)); }))) || equal(kind3_66837, TX(7604))) || ({ Value t154361 = f10814(1.0, K_66831, i_66833); less(t154361, Value((equal(kind3_66837, TX(83)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t154362[] = {K_66831, add(X_66834, Value(18.0)), Value(10.0)}; call(G.free_2278, undefined, t154362, uint32_t(3)); })))) {
return undefined;
}
double w_66839 = (17.0 + (10.0 * num(f10814(2.0, K_66831, i_66833))));
(void)({ const double t154363 = 0.9; set(get(K_66831, NM(99), SITE(102130)), NM(135), Value(t154363), SITE(102131)); t154363; });
(void)({ Value t154376 = ({ const Value t154364[] = {K_66831, ({ const Value t154365 = K_66831; ({ const Value t154366[] = {add(X_66834, Value((4.0 * num(f10814(3.0, K_66831, i_66833))))), Value(88.0)}; invoke(t154365, NM(260), SITE(102132), t154366, uint32_t(2)); }); }), add(({ const Value t154367 = K_66831; ({ const Value t154368[] = {({ const Value t154369 = get(K_66831, NM(62), SITE(102133)); ({ const Value t154370[] = {add(X_66834, Value(18.0)), Value(88.0)}; invoke(t154369, NM(6), SITE(102134), t154370, uint32_t(2)); }); }), Value(88.0)}; invoke(t154367, NM(261), SITE(102135), t154368, uint32_t(2)); }); }), Value(1.0)), m3_66835, ({ const Value t154371 = K_66831; ({ const Value t154372[] = {({ const Value t154373 = K_66831; ({ const Value t154374[] = {get(K_66831, NM(195), SITE(102136)), get(get(K_66831, NM(190), SITE(102137)), NM(238), SITE(102138)), Value(0.12)}; invoke(t154373, NM(189), SITE(102139), t154374, uint32_t(3)); }); }), Value(0.6)}; invoke(t154371, NM(188), SITE(102140), t154372, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t154364, uint32_t(5)); }); double t154377 = double(i32(num(i_66833)) & i32(4095.0)); f2839(K_66831, t154376, t154377, w_66839, (8.0 + double(i32(({ double t154375 = Jpow(num(f10814(4.0, K_66831, i_66833)), 1.3); (t154375 * (equal(kind3_66837, TX(83)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// species 81047
Value w10870(const Call& c) { (void)c;     Value r_66987 = c[0]; 
return (less(r_66987, Value(0.4), 0) ? listed({TX(1906), Value(10.0), Value(15.0)}) : (less(r_66987, Value(0.7), 0) ? listed({TX(1905), Value(7.0), Value(11.0)}) : listed({TX(1907), Value(7.0), Value(11.0)})));
}
// function 81589
Value w10912(const Call& c) { (void)c;      
return Value(0.0);
}
// function 82449
Value w11005(const Call& c) { (void)c;     Value p_67545 = c[0]; 
return element(p_67545, 0.0);
}
// swing 82715
Value w11031(const Call& c) { (void)c;     Value B8_67705 = c[0]; 
for (Walk t155972(listed({Value((-1.0)), Value(1.0)})); t155972.next();) { Value s2_67706 = t155972.now();
{
(void)({ const Value t155973 = B8_67705; ({ const Value t155974[] = {listed({listed({Value(((num(s2_67706) * 2.3) - 0.7)), Value(0.0)}), listed({Value((num(s2_67706) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155973, NM(195), SITE(103007), t155974, uint32_t(3)); }); });
(void)({ const Value t155975 = B8_67705; ({ const Value t155976[] = {listed({listed({Value(((num(s2_67706) * 2.3) + 0.7)), Value(0.0)}), listed({Value((num(s2_67706) * 2.3)), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155975, NM(195), SITE(103008), t155976, uint32_t(3)); }); });
}
}
(void)({ const Value t155977 = B8_67705; ({ const Value t155978[] = {listed({listed({Value((-2.3)), Value(4.2)}), listed({Value(2.3), Value(4.2)})}), listed({Value(196.0), Value(98.0), Value(62.0)}), Value(0.13)}; invoke(t155977, NM(195), SITE(103009), t155978, uint32_t(3)); }); });
return undefined;
}
// clock 82753
Value w11038(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67720 = c[0]; Value w_67721 = c[1]; Value h4_67722 = c[2]; 
(void)({ const Value t156029 = B8_67720; ({ const Value t156030[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_67722, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t156029, NM(204), SITE(103032), t156030, uint32_t(5)); }); });
(void)({ const Value t156031 = B8_67720; ({ const Value t156032[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156031, NM(204), SITE(103033), t156032, uint32_t(5)); }); });
(void)({ const Value t156033 = B8_67720; ({ const Value t156034[] = {Value((-1.8)), h4_67722, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t156033, NM(204), SITE(103034), t156034, uint32_t(5)); }); });
(void)({ const Value t156035[] = {B8_67720, listed({listed({Value((-1.9)), add(h4_67722, Value(0.5))}), listed({Value(0.0), add(h4_67722, Value(5.0))}), listed({Value(1.9), add(h4_67722, Value(0.5))})}), element(G.ROOFS4_2388, 0.0)}; call(G.tiles2_2386, undefined, t156035, uint32_t(3)); });
(void)({ const Value t156036 = B8_67720; ({ const Value t156037[] = {listed({listed({Value(0.0), add(h4_67722, Value(5.0))}), listed({Value(0.0), add(h4_67722, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t156036, NM(195), SITE(103035), t156037, uint32_t(3)); }); });
(void)({ const Value t156038 = B8_67720; ({ const Value t156039[] = {Value(0.0), add(h4_67722, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t156038, NM(207), SITE(103036), t156039, uint32_t(4)); }); });
(void)({ const Value t156040 = B8_67720; ({ const Value t156041[] = {Value(0.0), Value((num(h4_67722) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t156040, NM(207), SITE(103037), t156041, uint32_t(4)); }); });
(void)({ const Value t156042 = B8_67720; ({ const Value t156043[] = {Value(0.0), Value((num(h4_67722) - 1.8)), Value(1.0), ({ const Value t156044 = B8_67720; ({ const Value t156045[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t156044, NM(171), SITE(103038), t156045, uint32_t(3)); }); })}; invoke(t156042, NM(207), SITE(103039), t156043, uint32_t(4)); }); });
{ double i_67723 = 0.0;
for (; (i_67723 < 12.0); (i_67723 = (i_67723 + 1.0))) {
{
double a2_67724 = ({ double t156047 = (i_67723 / 12.0); (t156047 * G.TAU43_2375); });
(void)({ const Value t156048 = B8_67720; ({ const Value t156049[] = {listed({listed({Value((std::cos(a2_67724) * 0.78)), Value(((num(h4_67722) - 1.8) + (std::sin(a2_67724) * 0.78)))}), listed({Value((std::cos(a2_67724) * 0.92)), Value(((num(h4_67722) - 1.8) + (std::sin(a2_67724) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t156048, NM(195), SITE(103040), t156049, uint32_t(3)); }); });
}
} }
{ double y_67725 = 2.4;
for (; ({ double t156051 = y_67725; (t156051 < (num(h4_67722) - 4.0)); }); (void)(y_67725 = (y_67725 + 3.0))) {
(void)({ const Value t156052[] = {B8_67720, Value((-0.45)), Value(y_67725), Value(0.9), Value(1.4), G.WARM17_2357, Value(1.0), Value(0.0)}; call(G.win2_2384, undefined, t156052, uint32_t(8)); });
} }
(void)({ const Value t156053 = B8_67720; ({ const Value t156054[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t156053, NM(203), SITE(103041), t156054, uint32_t(3)); }); });
return undefined;
}
// catch 82898
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67810 = c[0]; 
if ((!truthy(get(E2_67810, NM(223), SITE(103158))) || less(get(E2_67810, NM(891), SITE(103159)), Value(0.3), 0))) {
return undefined;
}
double T4_67811 = 2.6; Value b_67812 = ({ const Value t156253[] = {({ Value t156256 = get(E2_67810, NM(93), SITE(103160)); add(t156256, Value((num(({ const Value t156254 = E2_67810; ({ const Value t156255[] = {Value(5.0)}; invoke(t156254, NM(97), SITE(103161), t156255, uint32_t(1)); }); })) * 9.0))); }), Value(T4_67811)}; call(G.flight2_2399, undefined, t156253, uint32_t(2)); }); double left_67813 = double(i32(num(get(b_67812, NM(86), SITE(103162)))) & i32(1.0)); Value u_67814 = (truthy(left_67813) ? Value((1.0 - num(get(b_67812, NM(818), SITE(103163))))) : get(b_67812, NM(818), SITE(103164)));
(void)({ const Value t156257[] = {E2_67810, Value(1.0), Value((-2.6)), made(SHAPE(2), {(truthy(left_67813) ? TX(771) : TX(916)), Value(1.0)})}; call(G.kid2_2403, undefined, t156257, uint32_t(4)); });
(void)({ const Value t156258[] = {E2_67810, Value(2.0), Value(2.6), made(SHAPE(2), {(truthy(left_67813) ? TX(916) : TX(771)), Value((-1.0))})}; call(G.kid2_2403, undefined, t156258, uint32_t(4)); });
(void)({ const Value t156259[] = {E2_67810, ({ const Value t156260[] = {Value((-2.3)), Value(2.3), u_67814}; call(G.mix_26, undefined, t156260, uint32_t(3)); }), add(Value(1.2), get(b_67812, NM(155), SITE(103165))), listed({Value(230.0), Value(90.0), Value(60.0)}), Value(0.13)}; call(G.ball2_2402, undefined, t156259, uint32_t(5)); });
return undefined;
}
// function 83294
Value w11109(const Call& c) { (void)c;   const Value d_67984 = c.fn->held_()[0]; const Value w_67983 = c.fn->held_()[1];   

return made(SHAPE(1718), {d_67984, add(TX(5382), get(d_67984, NM(72), SITE(103452))), get(d_67984, NM(72), SITE(103453)), TX(1394), Value(function(w11111, "a", 1, {d_67984}, 2)), Value(function(w11112, "b", 1, {d_67984}, 2)), Value(function(w11113, "ground", 1, {w_67983, d_67984}, 2)), Value(function(w11114, "may", 2, {d_67984}, 2))});
}
// more 83971
Value w11132(const Call& c) { (void)c;     Value K_68049 = c[0]; Value Q_68050 = c[1]; Value U2_68051 = c[2]; 
return f2976(K_68049, Q_68050, 52.0, U2_68051);
}
// hx6 87079
Value w11294(const Call& c) { (void)c;     Value v_68807 = c[0]; 
return (equal(Value(kindOf(v_68807)), TX(86)) ? ({ const Value t158782 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t158783[] = {Value(function(w11295, "", 1, {v_68807}, 2))}; invoke(t158782, NM(41), SITE(104716), t158783, uint32_t(1)); }); }) : v_68807);
}
// nanohana 88314
Value w11384(const Call& c) { Globals& G = *now_; (void)c;     Value d_69296 = c[0]; 
return ({ const Value t159953[] = {d_69296, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_2631, undefined, t159953, uint32_t(5)); });
}
// function 91639
Value w11567(const Call& c) { (void)c;   const double dir_70339 = num(c.fn->held_()[0]);  Value __70344 = c[0]; Value e_70345 = c[1]; 
return f11565(Value((num(e_70345) / 12.0)), dir_70339);
}
// vending 92594
Value w11656(const Call& c) { Globals& G = *now_; (void)c;     Value K_70962 = c[0]; Value q2_70963 = c[1]; Value T4_70964 = c[2]; 
Value P14_70965 = ({ const Value t163677[] = {K_70962, T4_70964}; call(G.at7_2782, undefined, t163677, uint32_t(2)); }); double n3_70966 = (1.0 + double(i32((num(({ const Value t163678 = T4_70964; ({ const Value t163679[] = {Value(1.0)}; invoke(t163678, NM(97), SITE(107270), t163679, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_70967 = ({ const Value t163680[] = {K_70962}; call(G.near6_1913, undefined, t163680, uint32_t(1)); }); const Value t163681 = K_70962; needObject(t163681); Value L2_70968 = get(t163681, NM(190), SITE(107271));
(void)({ const Value t163682 = T4_70964; ({ const Value t163683[] = {get(T4_70964, NM(0), SITE(107272)), get(T4_70964, NM(33), SITE(107273)), Value((n3_70966 * 0.7))}; invoke(t163682, NM(281), SITE(107274), t163683, uint32_t(3)); }); });
(void)({ const Value t163684 = P14_70965; ({ const Value t163685[] = {Value((((-n3_70966) * 0.55) - 0.1)), Value(0.0), Value(((n3_70966 * 1.1) + 0.2)), Value(0.08), ({ const Value t163686[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_70967, undefined, t163686, uint32_t(1)); })}; invoke(t163684, NM(204), SITE(107275), t163685, uint32_t(5)); }); });
{ double e_70969 = 0.0;
for (; (e_70969 < n3_70966); (e_70969 = (e_70969 + 1.0))) {
(void)({ double t163689 = (((-n3_70966) * 0.55) + (e_70969 * 1.1)); f3298(K_70962, P14_70965, Value(t163689), ({ Value t163688 = get(q2_70963, NM(78), SITE(107276)); add(t163688, Value(e_70969)); }), MISSING); });
} }
(void)({ const Value t163690 = P14_70965; ({ const Value t163691[] = {Value(((n3_70966 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t163692[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_70967, undefined, t163692, uint32_t(1)); })}; invoke(t163690, NM(204), SITE(107277), t163691, uint32_t(5)); }); });
(void)({ const Value t163693 = P14_70965; ({ const Value t163694[] = {Value(((n3_70966 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t163695[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_70967, undefined, t163695, uint32_t(1)); }), Value(false)}; invoke(t163693, NM(207), SITE(107278), t163694, uint32_t(5)); }); });
(void)({ const Value t163696 = P14_70965; ({ const Value t163697[] = {Value(((n3_70966 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t163698[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_70967, undefined, t163698, uint32_t(1)); }), Value(false)}; invoke(t163696, NM(207), SITE(107279), t163697, uint32_t(5)); }); });
if (less(({ const Value t163699[] = {K_70962}; call(G.eve3_2639, undefined, t163699, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t163700 = get(K_70962, NM(99), SITE(107280)); invoke(t163700, NM(54), SITE(107281), nullptr, uint32_t(0)); });
(void)({ const Value t163701 = get(K_70962, NM(99), SITE(107282)); ({ const Value t163702[] = {({ const Value t163703 = P14_70965; ({ const Value t163704[] = {Value(0.0)}; invoke(t163703, NM(76), SITE(107283), t163704, uint32_t(1)); }); }), ({ const Value t163705 = P14_70965; ({ const Value t163706[] = {Value((-0.05))}; invoke(t163705, NM(198), SITE(107284), t163706, uint32_t(1)); }); })}; invoke(t163701, NM(153), SITE(107285), t163702, uint32_t(2)); }); });
(void)({ const Value t163707 = get(K_70962, NM(99), SITE(107286)); ({ const Value t163708[] = {Value(1.0), Value(0.16)}; invoke(t163707, NM(128), SITE(107287), t163708, uint32_t(2)); }); });
(void)({ const Value t163709[] = {K_70962, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_70965, NM(191), SITE(107288))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t163710[] = {K_70962}; call(G.eve3_2639, undefined, t163710, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163709, uint32_t(6)); });
(void)({ const Value t163711 = get(K_70962, NM(99), SITE(107289)); invoke(t163711, NM(61), SITE(107290), nullptr, uint32_t(0)); });
{ double e_70970 = 0.0;
for (; (e_70970 < 4.0); (e_70970 = (e_70970 + 1.0))) {
{
double a2_70971 = ({ double t163714 = ({ Value t163713 = get(K_70962, NM(94), SITE(107291)); (num(t163713) * (1.7 + (e_70970 * 0.3))); }); (t163714 + (e_70970 * 2.0)); });
(void)({ const Value t163715 = P14_70965; ({ const Value t163716[] = {Value((std::sin(a2_70971) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_70971 * 1.7) + e_70970))))), Value(0.03), ({ const Value t163717 = K_70962; ({ const Value t163718[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t163719[] = {K_70962}; call(G.eve3_2639, undefined, t163719, uint32_t(1)); }))))}; invoke(t163717, NM(188), SITE(107292), t163718, uint32_t(2)); }); }), Value(false)}; invoke(t163715, NM(207), SITE(107293), t163716, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t163720 = T4_70964; ({ const Value t163721[] = {Value(3.0)}; invoke(t163720, NM(97), SITE(107294), t163721, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t163722[] = {K_70962}; call(G.hourOf_2628, undefined, t163722, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t163723 = K_70962; ({ const Value t163724[] = {Value((num(get(q2_70963, NM(81), SITE(107295))) - 0.3)), Value((num(get(q2_70963, NM(74), SITE(107296))) - 0.3)), ({ Obj* t163725 = object(3); copyInto(t163725, ({ const Value t163726 = K_70962; ({ const Value t163727[] = {get(q2_70963, NM(78), SITE(107297))}; invoke(t163726, NM(323), SITE(107298), t163727, uint32_t(1)); }); })); t163725->put(NM(84), TX(638)); t163725->put(NM(85), Value(1.0)); Value{t163725}; })}; invoke(t163723, NM(96), SITE(107299), t163724, uint32_t(3)); }); });
}
return undefined;
}
// function 94041
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value e_71902 = c[0]; 
return ({ const Value t166212 = ({ const Value t166210[] = {e_71902}; call(G.night8_2824, undefined, t166210, uint32_t(1)); }); !truthy(t166212) ? t166212 : ({ const Value t166211[] = {e_71902}; call(G.dry4_2828, undefined, t166211, uint32_t(1)); }); });
}
// clip 95159
Value w11873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_72094 = c[0]; 
for (Walk t166583(({ Arr* t166584 = array(2); t166584->push(get(self, NM(351), SITE(108982))); spread(t166584, ({ const Value t166588 = ({ Value t166586; t166586 = ({ const Value t166587 = get(self, NM(2291), SITE(108983)); if (t166587.none()) goto L166585; invoke(t166587, NM(1114), SITE(108984), nullptr, uint32_t(0)); }); L166585: t166586; }); truthy(t166588) ? t166588 : Value(array()); })); Value{t166584}; })); t166583.next();) { Value c2_72095 = t166583.now();
if (truthy(on13_72094)) {
(void)({ const Value t166589 = Value(function(w11874, "", 0, {}, 2)); set(c2_72095, NM(254), t166589, SITE(108985)); t166589; });
} else {
(void)eraseName(c2_72095, NM(254));
}
}
return undefined;
}
// box10 95744
Value f11933(double u0_72416, double u1_72417, double y02_72418, double y12_72419, double w2_72420, Value c3_72421, Value roof4_72422, double back4_72384, Value L2_72375, double near11_72383, Value m3_72380, Value U2_72378, Value V3_72379) { if (missing(roof4_72422)) roof4_72422 = f11930(c3_72421, 1.12); 
(void)f11932(u0_72416, Value(u1_72417), y02_72418, y12_72419, w2_72420, c3_72421, MISSING, MISSING, L2_72375, near11_72383, m3_72380, U2_72378, V3_72379);
double u_72423 = ((back4_72384 > 0.0) ? u1_72417 : u0_72416);
(void)({ const Value t167103 = L2_72375; ({ const Value t167104[] = {f11929(Value(u_72423), Value(y02_72418), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y02_72418), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u_72423), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11930(c3_72421, 0.8), Value(3.0)}; invoke(t167103, NM(1588), SITE(109372), t167104, uint32_t(6)); }); });
(void)({ const Value t167105 = L2_72375; ({ const Value t167106[] = {f11929(Value(u0_72416), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u1_72417), Value(y12_72419), (-w2_72420), m3_72380, U2_72378, V3_72379), f11929(Value(u1_72417), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), f11929(Value(u0_72416), Value(y12_72419), w2_72420, m3_72380, U2_72378, V3_72379), roof4_72422, Value(3.0)}; invoke(t167105, NM(1588), SITE(109373), t167106, uint32_t(6)); }); });
return undefined;
}
// list 96007
Value w11944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_72493 = c[0]; Value K_72494 = c[1]; Value st4_72495 = c[2]; Value s2_72496 = c[3]; 
Value out7_72497 = Value(array()); const Value t167157 = A3_72493; needObject(t167157); Value T4_72498 = get(t167157, NM(1405), SITE(109397)); Value w_72499 = get(t167157, NM(32), SITE(109398)); Value l_72500 = Value(array());
for (Walk t167158(({ const Value t167159 = get(get(A3_72493, NM(1698), SITE(109399)), NM(173), SITE(109400)); invoke(t167159, NM(1114), SITE(109401), nullptr, uint32_t(0)); })); t167158.next();) { Value q2_72501 = t167158.now();
for (Walk t167160(get(q2_72501, NM(413), SITE(109402))); t167160.next();) { Value i_72502 = t167160.now();
if (truthy(({ const Value t167168 = ({ const Value t167166 = ({ const Value t167164 = ({ Value t167162; t167162 = ({ const Value t167163 = i_72502; if (t167163.none()) goto L167161; get(t167163, NM(757), SITE(109403)); }); L167161: t167162; }); !truthy(t167164) ? t167164 : Value(!truthy(get(get(i_72502, NM(757), SITE(109404)), NM(480), SITE(109405)))); }); !truthy(t167166) ? t167166 : Value(({ Value t167165 = get(i_72502, NM(76), SITE(109406)); less(t167165, Value((num(s2_72496) - 100.0)), 1); })); }); !truthy(t167168) ? t167168 : Value(({ Value t167167 = get(i_72502, NM(76), SITE(109407)); less(t167167, add(s2_72496, Value(G.FAR7_2921)), 0); })); }))) {
(void)({ const Value t167169 = l_72500; ({ const Value t167170[] = {i_72502}; invoke(t167169, NM(5), SITE(109408), t167170, uint32_t(1)); }); });
}
}
}
(void)({ const Value t167171 = l_72500; ({ const Value t167172[] = {Value(function(w11945, "", 2, {s2_72496}, 2))}; invoke(t167171, NM(21), SITE(109409), t167172, uint32_t(1)); }); });
for (Walk t167173(l_72500); t167173.next();) { const Value t167174 = t167173.now(); needObject(t167174); Value X_72505 = get(t167174, NM(76), SITE(109410)); Value v_72506 = get(t167174, NM(757), SITE(109411));
{
if (({ Value t167175 = lengthOf(out7_72497, SITE(109412)); less(t167175, Value(G.MOST10_2922), 1); })) {
break;
}
Value q2_72507 = made(SHAPE(1792), {get(v_72506, NM(81), SITE(109413)), get(v_72506, NM(74), SITE(109414)), get(v_72506, NM(78), SITE(109415)), get(v_72506, NM(18), SITE(109416)), get(v_72506, NM(1352), SITE(109417)), Value(function(w11946, "r", 1, {w_72499, v_72506}, 2))}); double turn4_72508 = (truthy(({ const bool t167176 = less(get(v_72506, NM(77), SITE(109418)), Value(0.0), 0); t167176 ? Value(t167176) : get(v_72506, NM(1352), SITE(109419)); })) ? 1.0 : (-1.0));
double n3_72509 = 0.0;
for (Walk t167177(({ const Value t167179 = K_72494; ({ const Value t167180[] = {q2_72507}; invoke(t167179, NM(1443), SITE(109420), t167180, uint32_t(1)); }); })); t167177.next();) { const Value t167178 = listOf(t167177.now()); Value kind3_72511 = element(t167178, 0.0); Value x_72512 = element(t167178, 1.0); Value z_72513 = element(t167178, 2.0); Value o_72514 = element(t167178, 3.0); Value a2_72515 = element(t167178, 4.0);
{
if (equal(kind3_72511, TX(1705))) {
continue;
}
Value id_72516 = glue({TX(4435), get(v_72506, NM(78), SITE(109421)), TX(470), Value(double(i32(num(get(v_72506, NM(81), SITE(109422)))) | i32(0.0))), TX(470), get(v_72506, NM(77), SITE(109423)), TX(470), Value(({ const double t167181 = n3_72509; n3_72509 = (t167181 + 1.0); t167181; }))}); double d_72517 = ((num(x_72512) - num(get(v_72506, NM(81), SITE(109424)))) * turn4_72508); Value X12_72518 = add(X_72505, Value(d_72517));
if (((less(a2_72515, Value(0.35), 0) || less(X12_72518, Value((num(s2_72496) - 4.0)), 0)) || less(X12_72518, add(s2_72496, Value(G.FAR7_2921)), 1))) {
continue;
}
double u_72519 = Jmax(0.0, ({ double t167183 = ((2.0 * G.FEET_2919) - 0.001); Jmin(t167183, ({ double t167182 = (d_72517 / G.STEP10_2920); (t167182 + G.FEET_2919); })); })); double j_72520 = std::floor(u_72519); Value foot7_72521 = ({ Value t167185 = element(get(v_72506, NM(2888), SITE(109425)), j_72520); add(t167185, Value((({ Value t167184 = element(get(v_72506, NM(2888), SITE(109426)), (j_72520 + 1.0)); (num(t167184) - num(element(get(v_72506, NM(2888), SITE(109427)), j_72520))); }) * (u_72519 - j_72520)))); });
Value B8_72522 = ({ const bool t167190 = !equal(kind3_72511, TX(1671)); !t167190 ? Value(t167190) : ({ const Value t167189 = ({ Value t167187; t167187 = ({ const Value t167188 = get(get(w_72499, NM(62), SITE(109428)), NM(985), SITE(109429)); if (t167188.none()) goto L167186; element(t167188, kind3_72511); }); L167186: t167187; }); truthy(t167189) ? t167189 : element(G.BEASTS_772, kind3_72511); }); }); Value k_72523 = ({ const Value t167191 = get(o_72514, NM(107), SITE(109430)); truthy(t167191) ? t167191 : Value(1.0); }); double up6_72524 = (truthy(B8_72522) ? ((({ Value t167193 = ({ const Value t167192 = get(B8_72522, NM(969), SITE(109431)); truthy(t167192) ? t167192 : Value(0.0); }); Jmax(num(t167193), (num(get(B8_72522, NM(401), SITE(109432))) * 1.35)); }) * num(k_72523)) + 0.3) : (2.55 * num(k_72523))); double wide3_72525 = (truthy(B8_72522) ? ((({ Value t167195 = ({ const Value t167194 = get(B8_72522, NM(263), SITE(109433)); truthy(t167194) ? t167194 : Value(0.0); }); Jmax(Jmax(num(t167195), num(get(B8_72522, NM(401), SITE(109434)))), 0.5); }) * 2.4) * num(k_72523)) : (equal(get(o_72514, NM(10), SITE(109435)), TX(61)) ? 3.0 : 2.3)); Value p_72526 = ({ const Value t167196 = T4_72498; ({ const Value t167197[] = {X12_72518, Value(object())}; invoke(t167196, NM(6), SITE(109436), t167197, uint32_t(2)); }); });
(void)({ const Value t167198 = out7_72497; ({ const Value t167199[] = {made(SHAPE(1793), {id_72516, X12_72518, ({ const Value t167200[] = {({ Obj* t167201 = object(2); copyInto(t167201, p_72526); copyInto(t167201, ({ const Value t167202 = T4_72498; ({ const Value t167203[] = {X12_72518, Value(object())}; invoke(t167202, NM(949), SITE(109437), t167203, uint32_t(2)); }); })); Value{t167201}; }), ({ Value t167204 = get(v_72506, NM(367), SITE(109438)); add(t167204, Value((less(get(v_72506, NM(77), SITE(109441)), Value(0.0), 0) ? (num(get(v_72506, NM(74), SITE(109439))) - num(z_72513)) : (num(z_72513) - num(get(v_72506, NM(74), SITE(109440))))))); })}; call(G.bow2_2864, undefined, t167200, uint32_t(2)); }), foot7_72521, get(K_72494, NM(81), SITE(109442)), get(v_72506, NM(74), SITE(109443)), Value(wide3_72525), Value(up6_72524), Value(0.25), Value(true), Value(function(w11947, "paint", 0, {K_72494, B8_72522, kind3_72511, v_72506, o_72514}, 2))})}; invoke(t167198, NM(5), SITE(109444), t167199, uint32_t(1)); }); });
}
}
}
}
return out7_72497;
}
// function 96715
Value w12036(const Call& c) { (void)c;     Value i_72938 = c[0]; 
return Value((equal(get(i_72938, NM(9), SITE(110004)), TX(17)) || (equal(get(i_72938, NM(9), SITE(110005)), TX(18)) && ({ Value t167899 = get(i_72938, NM(72), SITE(110006)); !equal(t167899, ({ 0.0; undefined; })); }))));
}
// function 96745
Value w12054(const Call& c) { (void)c;     Value f3_72986 = c[0]; 
return Value(((-num(get(f3_72986, NM(1628), SITE(110042)))) - 0.5));
}
// o 97113
Value w12146(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73492 = c.fn->held_()[0]; const Value z_73494 = c.fn->held_()[1];  Value f3_73508 = c[0]; 
return ({ const Value t168749 = self; ({ const Value t168750[] = {get(Q_73492, NM(77), SITE(110413)), f3_73508, z_73494}; invoke(t168749, NM(367), SITE(110414), t168750, uint32_t(3)); }); });
}
// P14 97210
Value f12201(Value e_73702, double r_73703, double u_73704, Value pt_73690, Value f3_73698, Value o_73699) { 
Value p_73705 = ({ const Value t168946[] = {f3_73698, add(o_73699, Value(((std::sin(num(e_73702)) * r_73703) * 0.5))), Value(u_73704)}; call(pt_73690, undefined, t168946, uint32_t(3)); }); double d_73706 = (std::cos(num(e_73702)) * r_73703);
return listed({({ Value t168947 = element(p_73705, 0.0); add(t168947, Value((num(get(f3_73698, NM(86), SITE(110551))) * d_73706))); }), element(p_73705, 1.0), Value(({ Value t168948 = element(p_73705, 2.0); (num(t168948) - (num(get(f3_73698, NM(99), SITE(110552))) * d_73706)); }))});
}
// spark 99428
Value w12357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74341 = c[0]; Value y_74342 = c[1]; Value vx_74343 = c[2]; Value vy_74344 = c[3]; Value life_74345 = c[4]; 
Value s2_74346 = get(self, NM(956), SITE(111436)); double i_74347 = (num(get(self, NM(2923), SITE(111437))) * 6.0);
(void)({ const double t169951 = ({ Value t169950 = add(get(self, NM(2923), SITE(111438)), Value(1.0)); Jmod(num(t169950), G.NK_3056); }); set(self, NM(2923), Value(t169951), SITE(111439)); t169951; });
(void)({ const Value t169952 = x_74341; put(s2_74346, Value(i_74347), t169952); t169952; });
(void)({ const Value t169953 = y_74342; put(s2_74346, Value((i_74347 + 1.0)), t169953); t169953; });
(void)({ const Value t169954 = vx_74343; put(s2_74346, Value((i_74347 + 2.0)), t169954); t169954; });
(void)({ const Value t169955 = vy_74344; put(s2_74346, Value((i_74347 + 3.0)), t169955); t169955; });
(void)({ const Value t169956 = life_74345; put(s2_74346, Value((i_74347 + 4.0)), t169956); t169956; });
(void)({ const Value t169957 = life_74345; put(s2_74346, Value((i_74347 + 5.0)), t169957); t169957; });
return undefined;
}
// colours 100193
Value w12398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74548 = c[0]; Value z_74549 = c[1]; Value h4_74550 = c[2]; Value side7_74551 = c[3]; Value s0_74552 = c[4]; 
Value w_74553 = get(self, NM(32), SITE(111794)); const Value t170523 = listOf(({ const Value t170521 = w_74553; ({ const Value t170522[] = {X_74548}; invoke(t170521, NM(373), SITE(111795), t170522, uint32_t(1)); }); })); Value a2_74554 = element(t170523, 0.0); Value b_74555 = element(t170523, 1.0); Value t_74556 = element(t170523, 2.0); Value R3_74557 = ({ Value t170525 = get(get(self, NM(62), SITE(111796)), NM(344), SITE(111797)); element(t170525, (less(({ const Value t170524[] = {get(w_74553, NM(72), SITE(111798)), Value(77.0), Value(std::floor((num(X_74548) / 9.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170524, uint32_t(4)); }), t_74556, 0) ? b_74555 : a2_74554)); });
if ((less(z_74549, Value(34.0), 0) && false)) {
return get(R3_74557, NM(336), SITE(111799));
}
Value c2_74558 = undefined;
if (truthy(get(self, NM(291), SITE(111800)))) {
{
Value A3_74561 = element(get(get(self, NM(62), SITE(111801)), NM(344), SITE(111802)), a2_74554); Value B8_74562 = element(get(get(self, NM(62), SITE(111803)), NM(344), SITE(111804)), b_74555); double d2_74563 = (0.95 + (0.1 * num(({ const Value t170526[] = {get(w_74553, NM(72), SITE(111805)), Value(22.0), Value(std::floor((num(X_74548) / 20.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170526, uint32_t(4)); }))));
return made(SHAPE(1820), {({ const Value t170532 = ({ const Value t170527[] = {({ const Value t170528 = self; ({ const Value t170529[] = {get(A3_74561, NM(336), SITE(111806))}; invoke(t170528, NM(907), SITE(111807), t170529, uint32_t(1)); }); }), ({ const Value t170530 = self; ({ const Value t170531[] = {get(B8_74562, NM(336), SITE(111808))}; invoke(t170530, NM(907), SITE(111809), t170531, uint32_t(1)); }); }), t_74556}; call(G.mixc6_3112, undefined, t170527, uint32_t(3)); }); ({ const Value t170533[] = {Value(function(w12399, "", 1, {Value(d2_74563)}, 2))}; invoke(t170532, NM(41), SITE(111810), t170533, uint32_t(1)); }); }), ({ const Value t170534[] = {({ const Value t170537 = ({ const Value t170535 = self; ({ const Value t170536[] = {get(A3_74561, NM(308), SITE(111811))}; invoke(t170535, NM(907), SITE(111812), t170536, uint32_t(1)); }); }); truthy(t170537) ? t170537 : G.ROCK2_3118; }), ({ const Value t170540 = ({ const Value t170538 = self; ({ const Value t170539[] = {get(B8_74562, NM(308), SITE(111813))}; invoke(t170538, NM(907), SITE(111814), t170539, uint32_t(1)); }); }); truthy(t170540) ? t170540 : G.ROCK2_3118; }), t_74556}; call(G.mixc6_3112, undefined, t170534, uint32_t(3)); }), ({ Value t170541 = get(get(self, NM(62), SITE(111815)), NM(344), SITE(111816)); element(t170541, (less(t_74556, Value(0.5), 0) ? a2_74554 : b_74555)); })});
}
}
if (truthy(({ const Value t170543 = ({ const bool t170542 = less(z_74549, Value(62.0), 1); !t170542 ? Value(t170542) : get(R3_74557, NM(1347), SITE(111817)); }); !truthy(t170543) ? t170543 : Value(!truthy(get(R3_74557, NM(66), SITE(111818)))); }))) {
{
double W6_74565 = ((num(z_74549) * 0.42) + 26.0); double cell3_74566 = std::floor(num(({ double t170545 = (num(X_74548) / W6_74565); add(Value(t170545), ({ const Value t170544[] = {get(w_74553, NM(72), SITE(111819)), Value(9.0), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170544, uint32_t(3)); })); }))); Value F6_74567 = get(R3_74557, NM(1347), SITE(111820)); Value q2_74568 = ({ const Value t170546 = self; ({ const Value t170547[] = {element(F6_74567, ({ double t170550 = std::floor(({ Value t170549 = ({ const Value t170548[] = {get(w_74553, NM(72), SITE(111821)), Value(21.0), Value(cell3_74566), Value(double(i32(num(z_74549)) | i32(0.0))), side7_74551}; call(G.hash_29, undefined, t170548, uint32_t(5)); }); (num(t170549) * num(lengthOf(F6_74567, SITE(111822)))); })); Jmod(t170550, num(lengthOf(F6_74567, SITE(111823)))); }))}; invoke(t170546, NM(907), SITE(111824), t170547, uint32_t(1)); }); });
(void)(c2_74558 = (truthy(({ const Value t170553 = global(NM(126), SITE(111827)); ({ const Value t170554[] = {q2_74568}; invoke(t170553, NM(1505), SITE(111828), t170554, uint32_t(1)); }); })) ? q2_74568 : ({ const Value t170551 = self; ({ const Value t170552[] = {get(R3_74557, NM(336), SITE(111825))}; invoke(t170551, NM(907), SITE(111826), t170552, uint32_t(1)); }); })));
if (truthy(get(R3_74557, NM(453), SITE(111829)))) {
(void)(c2_74558 = ({ const Value t170555[] = {({ const Value t170556 = self; ({ const Value t170557[] = {get(R3_74557, NM(336), SITE(111830))}; invoke(t170556, NM(907), SITE(111831), t170557, uint32_t(1)); }); }), c2_74558, Value((0.4 + (0.45 * num(({ const Value t170558[] = {z_74549, Value(150.0), Value(900.0)}; call(G.ease_28, undefined, t170558, uint32_t(3)); })))))}; call(G.mixc6_3112, undefined, t170555, uint32_t(3)); }));
}
}
} else {
(void)(c2_74558 = ({ const Value t170559 = self; ({ const Value t170560[] = {get(R3_74557, NM(336), SITE(111832))}; invoke(t170559, NM(907), SITE(111833), t170560, uint32_t(1)); }); }));
}
double d_74559 = (0.94 + (0.12 * num(({ const Value t170561[] = {get(w_74553, NM(72), SITE(111834)), Value(22.0), Value(std::floor((num(X_74548) / 20.0))), Value(double(i32(num(z_74549)) | i32(0.0)))}; call(G.hash_29, undefined, t170561, uint32_t(4)); }))));
(void)(c2_74558 = listed({Value((num(element(c2_74558, 0.0)) * d_74559)), Value((num(element(c2_74558, 1.0)) * d_74559)), Value((num(element(c2_74558, 2.0)) * d_74559))}));
Value rock2_74560 = ({ const Value t170562 = self; ({ const Value t170563[] = {get(R3_74557, NM(308), SITE(111835))}; invoke(t170562, NM(907), SITE(111836), t170563, uint32_t(1)); }); });
return made(SHAPE(1820), {c2_74558, rock2_74560, R3_74557});
}
// cut3 100296
Value f12422(Value q3_74706, Value r_74707, Value p_74708, double u_74697, double w0_74696, Value at11_74623, Value side7_74657, Value oy_74607) { Globals& G = *now_; 
Value h4_74709 = ({ const Value t170920[] = {get(q3_74706, NM(155), SITE(112169)), get(r_74707, NM(155), SITE(112170)), Value(u_74697)}; call(G.mix_26, undefined, t170920, uint32_t(3)); });
return ({ Obj* t170921 = object(4); copyInto(t170921, q3_74706); t170921->put(NM(755), Value(w0_74696)); t170921->put(NM(155), h4_74709); t170921->put(NM(571), f12415(p_74708, Value((num(side7_74657) * num(add((less(side7_74657, Value(0.0), 0) ? get(p_74708, NM(1628), SITE(112171)) : get(p_74708, NM(1655), SITE(112172))), Value(w0_74696))))), h4_74709, oy_74607)); Value{t170921}; });
}
// post 100428
Value w12450(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_74789 = c[0]; Value p_74790 = c[1]; Value at11_74791 = c[2]; Value o_74792 = c[3]; Value w_74793 = c[4]; Value h4_74794 = c[5]; Value d_74795 = c[6]; Value col_74796 = c[7]; Value t171001 = c[8]; if (t171001.undef()) t171001 = Value(0.0); Value up6_74797 = t171001; Value t171002 = c[9]; if (t171002.undef()) t171002 = Value(3.0); Value kind3_74798 = t171002; 
Value y_74799 = add(get(p_74790, NM(176), SITE(112289)), up6_74797); Value a2_74800 = ({ const Value t171003[] = {p_74790, Value((num(o_74792) - (num(w_74793) / 2.0))), y_74799}; call(at11_74791, undefined, t171003, uint32_t(3)); }); Value b_74801 = ({ const Value t171004[] = {p_74790, add(o_74792, Value((num(w_74793) / 2.0))), y_74799}; call(at11_74791, undefined, t171004, uint32_t(3)); }); double dx_74802 = (num(get(p_74790, NM(86), SITE(112290))) * num(d_74795)); double dz_74803 = ((-num(get(p_74790, NM(99), SITE(112291)))) * num(d_74795));
(void)({ const Value t171005 = L2_74789; ({ const Value t171006[] = {a2_74800, b_74801, f12451(b_74801, h4_74794), f12451(a2_74800, h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.86)), kind3_74798}; invoke(t171005, NM(1588), SITE(112292), t171006, uint32_t(6)); }); });
if (less(o_74792, Value(0.0), 1)) {
(void)({ const Value t171007 = L2_74789; ({ const Value t171008[] = {f12452(a2_74800, dx_74802, dz_74803), a2_74800, f12451(a2_74800, h4_74794), f12451(f12452(a2_74800, dx_74802, dz_74803), h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.72)), kind3_74798}; invoke(t171007, NM(1588), SITE(112293), t171008, uint32_t(6)); }); });
} else {
(void)({ const Value t171009 = L2_74789; ({ const Value t171010[] = {b_74801, f12452(b_74801, dx_74802, dz_74803), f12451(f12452(b_74801, dx_74802, dz_74803), h4_74794), f12451(b_74801, h4_74794), f12453(col_74796, (equal(kind3_74798, Value(2.0)) ? 1.0 : 0.72)), kind3_74798}; invoke(t171009, NM(1588), SITE(112294), t171010, uint32_t(6)); }); });
}
(void)({ const Value t171011 = L2_74789; ({ const Value t171012[] = {f12451(a2_74800, h4_74794), f12451(b_74801, h4_74794), f12451(f12452(b_74801, dx_74802, dz_74803), h4_74794), f12451(f12452(a2_74800, dx_74802, dz_74803), h4_74794), f12453(col_74796, 1.06), kind3_74798}; invoke(t171011, NM(1588), SITE(112295), t171012, uint32_t(6)); }); });
if (less(up6_74797, Value(0.0), 1)) {
(void)({ const Value t171013 = L2_74789; ({ const Value t171014[] = {f12452(a2_74800, dx_74802, dz_74803), f12452(b_74801, dx_74802, dz_74803), b_74801, a2_74800, f12453(col_74796, 0.5), kind3_74798}; invoke(t171013, NM(1588), SITE(112296), t171014, uint32_t(6)); }); });
}
return undefined;
}
// add9 100684
Value f12496(Value o_75102, Value out7_75085) { 
return ({ const Value t171704 = get(out7_75085, NM(413), SITE(112841)); ({ const Value t171705[] = {o_75102}; invoke(t171704, NM(5), SITE(112842), t171705, uint32_t(1)); }); });
}
// rise 101020
Value w12548(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value hs_75404 = c.fn->held_()[0]; const Value out7_75396 = c.fn->held_()[1]; const double lat2_75403 = num(c.fn->held_()[2]); const Value sg_75402 = c.fn->held_()[3]; const Value i_75395 = c.fn->held_()[4];  Value X_75415 = c[0]; 
(void)(X_75415 = Value(Jround(num(X_75415))));
Value v_75416 = ({ const Value t172304 = hs_75404; ({ const Value t172305[] = {X_75415}; invoke(t172304, NM(147), SITE(113613), t172305, uint32_t(1)); }); });
if (({ Value t172306 = v_75416; equal(t172306, ({ 0.0; undefined; })); })) {
{
Value p_75417 = ({ const Value t172307 = self; ({ const Value t172308[] = {X_75415, out7_75396}; invoke(t172307, NM(199), SITE(113614), t172308, uint32_t(2)); }); }); double o_75418 = std::fabs(lat2_75403);
(void)(v_75416 = Value(({ Value t172320 = ({ const Value t172309 = self; ({ const Value t172310[] = {({ Obj* t172311 = object(2); copyInto(t172311, p_75417); t172311->put(NM(81), X_75415); Value{t172311}; }), sg_75402, Value(o_75418), ({ const Value t172312 = self; ({ const Value t172313[] = {p_75417, Value(lat2_75403)}; invoke(t172312, NM(2885), SITE(113615), t172313, uint32_t(2)); }); })}; invoke(t172309, NM(726), SITE(113616), t172310, uint32_t(4)); }); }); (num(t172320) - num(({ const Value t172314 = get(self, NM(2882), SITE(113617)); ({ const Value t172315[] = {({ Value t172319 = get(i_75395, NM(2951), SITE(113618)); add(t172319, Value(({ double t172318 = ({ double t172317 = ({ Value t172316 = X_75415; (num(t172316) - num(get(i_75395, NM(76), SITE(113619)))); }); (t172317 - (num(get(i_75395, NM(736), SITE(113620))) / 2.0)); }); (t172318 * (-num(sg_75402))); }))); }), get(i_75395, NM(74), SITE(113621))}; invoke(t172314, NM(6), SITE(113622), t172315, uint32_t(2)); }); }))); })));
(void)({ const Value t172321 = hs_75404; ({ const Value t172322[] = {X_75415, v_75416}; invoke(t172321, NM(150), SITE(113623), t172322, uint32_t(2)); }); });
}
}
return v_75416;
}
// back 104158
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76264 = c[0]; 
(void)({ const Value t174884[] = {P14_76264, ({ const Value t174885[] = {Value(130.0), Value(68.0), Value(186.0), Value(60.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174885, uint32_t(7)); }), Value(function(w12765, "", 0, {P14_76264}, 2))}; call(G.inside7_3169, undefined, t174884, uint32_t(3)); });
(void)({ const Value t174886[] = {P14_76264, TX(8106)}; call(G.line5_3185, undefined, t174886, uint32_t(2)); });
(void)({ const Value t174887[] = {P14_76264, listed({listed({Value(72.0), Value(60.0)}), listed({Value(84.0), Value(60.0)}), listed({Value(83.6), Value(108.0)}), listed({Value(73.4), Value(108.0)})}), TX(8107), Value(true), Value(1.6)}; call(G.lam_5878, undefined, t174887, uint32_t(5)); });
(void)({ const Value t174888 = P14_76264; ({ const Value t174889[] = {({ const Value t174890[] = {Value((-14.0)), Value(98.0), Value(14.0), Value(102.0), Value(1.2)}; call(G.bx_3162, undefined, t174890, uint32_t(5)); }), TX(2304)}; invoke(t174888, NM(154), SITE(115070), t174889, uint32_t(2)); }); });
(void)({ const Value t174891 = P14_76264; ({ const Value t174892[] = {TX(1405), ({ const Value t174893[] = {Value((-10.0)), Value(193.0), Value(10.0), Value(195.4), Value(1.0)}; call(G.bx_3162, undefined, t174893, uint32_t(5)); })}; invoke(t174891, NM(217), SITE(115071), t174892, uint32_t(2)); }); });
return undefined;
}
// back 104200
Value w12767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76268 = c[0]; 
(void)({ const Value t174906[] = {P14_76268, ({ const Value t174907[] = {Value(142.0), Value(78.0), Value(204.0), Value(70.0), Value(8.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t174907, uint32_t(7)); }), Value(function(w12768, "", 0, {P14_76268}, 2))}; call(G.inside7_3169, undefined, t174906, uint32_t(3)); });
(void)({ const Value t174908[] = {P14_76268, TX(8108)}; call(G.line5_3185, undefined, t174908, uint32_t(2)); });
(void)({ const Value t174909[] = {P14_76268, listed({listed({Value(80.0), Value(76.0)}), listed({Value(94.0), Value(76.0)}), listed({Value(93.0), Value(136.0)}), listed({Value(82.0), Value(136.0)})}), TX(8109), Value(true), Value(2.0), TX(8024)}; call(G.lam_5878, undefined, t174909, uint32_t(6)); });
(void)({ const Value t174910 = P14_76268; ({ const Value t174911[] = {({ const Value t174912[] = {Value((-22.0)), Value(93.0), Value(22.0), Value(98.0), Value(1.2)}; call(G.bx_3162, undefined, t174912, uint32_t(5)); }), TX(1407)}; invoke(t174910, NM(154), SITE(115074), t174911, uint32_t(2)); }); });
(void)({ const Value t174913 = P14_76268; ({ const Value t174914[] = {TX(1405), ({ const Value t174915[] = {Value((-11.0)), Value(211.0), Value(11.0), Value(213.6), Value(1.0)}; call(G.bx_3162, undefined, t174915, uint32_t(5)); })}; invoke(t174913, NM(217), SITE(115075), t174914, uint32_t(2)); }); });
(void)({ const Value t174916 = P14_76268; ({ const Value t174917[] = {({ const Value t174918[] = {Value(62.0), Value(48.0), Value(78.0), Value(51.0), Value(1.0)}; call(G.bx_3162, undefined, t174918, uint32_t(5)); }), TX(8024)}; invoke(t174916, NM(169), SITE(115076), t174917, uint32_t(2)); }); });
return undefined;
}
// function 104651
Value w12811(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76352 = c.fn->held_()[0];   
(void)({ const Value t175548 = P14_76352; ({ const Value t175549[] = {({ const Value t175550[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175550, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175548, NM(154), SITE(115257), t175549, uint32_t(2)); }); });
(void)({ const Value t175551 = P14_76352; ({ const Value t175552[] = {({ const Value t175553[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175553, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175551, NM(192), SITE(115258), t175552, uint32_t(4)); }); });
return undefined;
}
// nose 105102
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76425 = c[0]; 
(void)f4067(P14_76425, 5.0);
(void)({ const Value t175916 = P14_76425; ({ const Value t175917[] = {({ const Value t175918[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3162, undefined, t175918, uint32_t(5)); }), TX(2318)}; invoke(t175916, NM(154), SITE(115354), t175917, uint32_t(2)); }); });
{ double y_76426 = 146.0;
for (; (y_76426 < 246.0); (void)(y_76426 = (y_76426 + 12.0))) {
(void)({ const Value t175920 = P14_76425; ({ const Value t175921[] = {glue({TX(8158), Value(y_76426), TX(8159), Value(y_76426)}), Value(1.0), TX(1408), Value(0.4)}; invoke(t175920, NM(156), SITE(115355), t175921, uint32_t(4)); }); });
} }
(void)({ const Value t175922 = P14_76425; ({ const Value t175923[] = {({ const Value t175924[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175924, uint32_t(5)); }), TX(2318)}; invoke(t175922, NM(169), SITE(115356), t175923, uint32_t(2)); }); });
(void)({ const Value t175925 = P14_76425; ({ const Value t175926[] = {({ const Value t175927[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175927, uint32_t(4)); }), TX(2304)}; invoke(t175925, NM(169), SITE(115357), t175926, uint32_t(2)); }); });
return undefined;
}
// stacks 105738
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76542 = c[0]; Value x_76543 = c[1]; Value y02_76544 = c[2]; Value y12_76545 = c[3]; 
Value d_76546 = ({ const Value t176487[] = {Value((num(x_76543) - 6.4)), y02_76544, add(x_76543, Value(6.4)), y12_76545, Value(2.0)}; call(G.bx_3162, undefined, t176487, uint32_t(5)); });
(void)({ const Value t176488 = P14_76542; ({ const Value t176489[] = {d_76546, TX(1407)}; invoke(t176488, NM(169), SITE(115539), t176489, uint32_t(2)); }); });
(void)({ const Value t176490 = P14_76542; ({ const Value t176491[] = {({ const Value t176492[] = {Value((num(x_76543) - 6.4)), y02_76544, Value((num(x_76543) - 2.6)), y12_76545, Value(1.0)}; call(G.bx_3162, undefined, t176492, uint32_t(5)); }), TX(1408), Value(0.4)}; invoke(t176490, NM(169), SITE(115540), t176491, uint32_t(3)); }); });
(void)({ const Value t176493 = P14_76542; ({ const Value t176494[] = {({ const Value t176495[] = {add(x_76543, Value(3.4)), y02_76544, add(x_76543, Value(6.4)), y12_76545, Value(1.0)}; call(G.bx_3162, undefined, t176495, uint32_t(5)); }), TX(1408), Value(0.3)}; invoke(t176493, NM(169), SITE(115541), t176494, uint32_t(3)); }); });
(void)({ const Value t176496 = P14_76542; ({ const Value t176497[] = {d_76546, Value(0.5), TX(1408), Value(0.7)}; invoke(t176496, NM(1709), SITE(115542), t176497, uint32_t(4)); }); });
{ Value y_76547 = add(y02_76544, Value(30.0));
for (; ({ Value t176499 = y_76547; less(t176499, add(y02_76544, Value(90.0)), 0); }); (void)(y_76547 = add(y_76547, Value(9.0)))) {
(void)({ const Value t176500 = P14_76542; ({ const Value t176501[] = {glue({TX(2295), Value((num(x_76543) - 4.6)), TX(25), y_76547, TX(2296), add(x_76543, Value(4.6)), TX(25), y_76547}), Value(2.2), TX(1408), Value(0.55)}; invoke(t176500, NM(1709), SITE(115543), t176501, uint32_t(4)); }); });
} }
return undefined;
}
// back 106726
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76743 = c[0]; 
Value d_76744 = ({ const Value t177748[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t177748, uint32_t(5)); });
(void)({ const Value t177749 = P14_76743; ({ const Value t177750[] = {d_76744, Value(0.7), TX(2299), Value(0.8)}; invoke(t177749, NM(156), SITE(115957), t177750, uint32_t(4)); }); });
(void)({ const Value t177751 = P14_76743; ({ const Value t177752[] = {d_76744, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177751, NM(192), SITE(115958), t177752, uint32_t(4)); }); });
(void)({ const Value t177753 = P14_76743; ({ const Value t177754[] = {({ const Value t177755[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3162, undefined, t177755, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177753, NM(154), SITE(115959), t177754, uint32_t(3)); }); });
(void)({ const Value t177756[] = {P14_76743, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8286), Value(true), Value(1.6), TX(1407)}; call(G.lam_5878, undefined, t177756, uint32_t(6)); });
(void)({ const Value t177757 = P14_76743; ({ const Value t177758[] = {({ const Value t177759[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177759, uint32_t(5)); }), TX(1407)}; invoke(t177757, NM(154), SITE(115960), t177758, uint32_t(2)); }); });
(void)({ const Value t177760 = P14_76743; ({ const Value t177761[] = {({ const Value t177762[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177762, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.6), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177760, NM(192), SITE(115961), t177761, uint32_t(4)); }); });
(void)({ const Value t177763 = P14_76743; ({ const Value t177764[] = {({ const Value t177765[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177765, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177763, NM(156), SITE(115962), t177764, uint32_t(4)); }); });
(void)({ const Value t177766 = P14_76743; ({ const Value t177767[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t177766, NM(542), SITE(115963), t177767, uint32_t(4)); }); });
for (Walk t177768(listed({Value(16.0), Value(28.0), Value(40.0)})); t177768.next();) { Value x_76745 = t177768.now();
(void)({ const Value t177769 = P14_76743; ({ const Value t177770[] = {({ const Value t177771[] = {x_76745, Value(95.0), Value(2.4)}; call(G.ov_3163, undefined, t177771, uint32_t(3)); }), (equal(x_76745, Value(28.0)) ? TX(1410) : TX(22))}; invoke(t177769, NM(169), SITE(115964), t177770, uint32_t(2)); }); });
}
(void)({ const Value t177772[] = {P14_76743, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177772, uint32_t(4)); });
return undefined;
}
// regolith 107200
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76830 = c[0]; Value w_76831 = c[1]; Value y_76832 = c[2]; Value h4_76833 = c[3]; 
Value d_76834 = glue({TX(2295), Value((-num(w_76831))), TX(25), y_76832, TX(2312), Value(((-num(w_76831)) * 0.8)), TX(25), add(y_76832, Value((num(h4_76833) * 0.62))), TX(183), Value(((-num(w_76831)) * 0.42)), TX(25), add(y_76832, Value((num(h4_76833) * 0.8))), TX(183), Value(((-num(w_76831)) * 0.12)), TX(25), add(y_76832, h4_76833), TX(2312), Value((num(w_76831) * 0.2)), TX(25), add(y_76832, Value((num(h4_76833) * 1.02))), TX(183), Value((num(w_76831) * 0.52)), TX(25), add(y_76832, Value((num(h4_76833) * 0.78))), TX(183), Value((num(w_76831) * 0.7)), TX(25), add(y_76832, Value((num(h4_76833) * 0.52))), TX(2312), Value((num(w_76831) * 0.84)), TX(25), add(y_76832, Value((num(h4_76833) * 0.36))), TX(183), Value((num(w_76831) * 0.94)), TX(25), add(y_76832, Value((num(h4_76833) * 0.2))), TX(183), w_76831, TX(25), y_76832, TX(2297)});
(void)({ const Value t178262 = P14_76830; ({ const Value t178263[] = {d_76834, listed({Value(128.0), Value(126.0), Value(120.0)})}; invoke(t178262, NM(154), SITE(116123), t178263, uint32_t(2)); }); });
(void)({ const Value t178264[] = {P14_76830, d_76834, Value(function(w12993, "", 0, {w_76831, y_76832, h4_76833, P14_76830}, 2))}; call(G.inside7_3169, undefined, t178264, uint32_t(3)); });
(void)({ const Value t178265 = P14_76830; ({ const Value t178266[] = {d_76834, y_76832, add(y_76832, h4_76833), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.08)})})}; invoke(t178265, NM(192), SITE(116124), t178266, uint32_t(4)); }); });
return undefined;
}
// n2 107717
Value w13041(const Call& c) { (void)c;     Value v_76925 = c[0]; 
return Value((Jround((num(v_76925) * 100.0)) / 100.0));
}
// dash 108642
Value w13082(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77158 = c[0]; 
Value TOP12_77159 = TX(8782); Value SHINY_77160 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t180718 = P14_77158; ({ const Value t180719[] = {({ const Value t180720[] = {add(TOP12_77159, TX(8783))}; call(G.s_3291, undefined, t180720, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t180718, NM(154), SITE(116927), t180719, uint32_t(2)); }); });
(void)({ const Value t180721 = P14_77158; ({ const Value t180722[] = {({ const Value t180723[] = {add(TOP12_77159, TX(8784))}; call(G.s_3291, undefined, t180723, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t180721, NM(192), SITE(116928), t180722, uint32_t(4)); }); });
(void)({ const Value t180724 = P14_77158; ({ const Value t180725[] = {({ const Value t180726[] = {TX(8785)}; call(G.s_3291, undefined, t180726, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t180724, NM(156), SITE(116929), t180725, uint32_t(4)); }); });
(void)({ const Value t180727 = P14_77158; ({ const Value t180728[] = {({ const Value t180729[] = {TX(8786)}; call(G.s_3291, undefined, t180729, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180727, NM(154), SITE(116930), t180728, uint32_t(2)); }); });
(void)({ const Value t180730 = P14_77158; ({ const Value t180731[] = {({ const Value t180732[] = {TX(8787)}; call(G.s_3291, undefined, t180732, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t180730, NM(156), SITE(116931), t180731, uint32_t(4)); }); });
for (Walk t180733(listed({Value((-60.0))})); t180733.next();) { Value x_77163 = t180733.now();
{
Value V3_77164 = ({ const Value t180734[] = {glue({Value((num(x_77163) - 7.0)), TX(8788), add(x_77163, Value(6.4)), TX(8789), add(x_77163, Value(7.4)), TX(8423), add(x_77163, Value(5.0)), TX(8790), Value((num(x_77163) - 6.0)), TX(8791)})}; call(G.s_3291, undefined, t180734, uint32_t(1)); });
(void)({ const Value t180735 = P14_77158; ({ const Value t180736[] = {V3_77164, TX(1408)}; invoke(t180735, NM(154), SITE(116932), t180736, uint32_t(2)); }); });
(void)({ const Value t180737 = P14_77158; ({ const Value t180738[] = {V3_77164, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t180737, NM(156), SITE(116933), t180738, uint32_t(4)); }); });
{ double i_77165 = 0.0;
for (; (i_77165 < 8.0); (i_77165 = (i_77165 + 1.0))) {
(void)({ const Value t180740 = P14_77158; ({ const Value t180741[] = {glue({TX(2295), Value((num(x_77163) - 6.0)), TX(25), ({ const Value t180742[] = {Value(((-28.0) - (i_77165 * 2.2)))}; call(G.n2_3289, undefined, t180742, uint32_t(1)); }), TX(2296), add(x_77163, Value(6.4)), TX(25), ({ const Value t180743[] = {Value(((-27.0) - (i_77165 * 2.2)))}; call(G.n2_3289, undefined, t180743, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180740, NM(156), SITE(116934), t180741, uint32_t(4)); }); });
} }
}
}
for (Walk t180744(listed({TX(8792), TX(8793)})); t180744.next();) { Value q2_77166 = t180744.now();
{
(void)({ const Value t180745 = P14_77158; ({ const Value t180746[] = {({ const Value t180747[] = {q2_77166}; call(G.s_3291, undefined, t180747, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180745, NM(154), SITE(116935), t180746, uint32_t(2)); }); });
(void)({ const Value t180748 = P14_77158; ({ const Value t180749[] = {({ const Value t180750[] = {q2_77166}; call(G.s_3291, undefined, t180750, uint32_t(1)); }), Value((equal(element(q2_77166, 0.0), TX(1356)) ? (-49.0) : 27.0)), Value((equal(element(q2_77166, 0.0), TX(1356)) ? (-40.0) : 38.0)), SHINY_77160}; invoke(t180748, NM(1708), SITE(116936), t180749, uint32_t(4)); }); });
(void)({ const Value t180751 = P14_77158; ({ const Value t180752[] = {({ const Value t180753[] = {q2_77166}; call(G.s_3291, undefined, t180753, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t180751, NM(156), SITE(116937), t180752, uint32_t(4)); }); });
}
}
(void)({ const Value t180754 = P14_77158; ({ const Value t180755[] = {({ const Value t180756[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180756, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180754, NM(154), SITE(116938), t180755, uint32_t(2)); }); });
(void)({ const Value t180757 = P14_77158; ({ const Value t180758[] = {({ const Value t180759[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box4_3295, undefined, t180759, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t180757, NM(156), SITE(116939), t180758, uint32_t(4)); }); });
(void)({ const Value t180760 = P14_77158; ({ const Value t180761[] = {({ const Value t180762[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180762, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t180760, NM(154), SITE(116940), t180761, uint32_t(2)); }); });
(void)({ const Value t180763 = P14_77158; ({ const Value t180764[] = {({ const Value t180765[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring3_3294, undefined, t180765, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t180763, NM(156), SITE(116941), t180764, uint32_t(4)); }); });
(void)({ const Value t180766 = P14_77158; ({ const Value t180767[] = {TX(8794), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t180766, NM(156), SITE(116942), t180767, uint32_t(4)); }); });
for (Walk t180768(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t180768.next();) { Value y_77167 = t180768.now();
(void)({ const Value t180769 = P14_77158; ({ const Value t180770[] = {({ const Value t180771[] = {Value((-31.0)), y_77167, Value(2.6), Value(1.7), Value(0.3)}; call(G.box4_3295, undefined, t180771, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t180769, NM(154), SITE(116943), t180770, uint32_t(2)); }); });
}
Value H5_77161 = ({ const Value t180772[] = {TX(8795)}; call(G.m_3292, undefined, t180772, uint32_t(1)); });
(void)({ const Value t180773 = P14_77158; ({ const Value t180774[] = {H5_77161, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180773, NM(154), SITE(116944), t180774, uint32_t(2)); }); });
(void)({ const Value t180775 = P14_77158; ({ const Value t180776[] = {H5_77161, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t180775, NM(192), SITE(116945), t180776, uint32_t(4)); }); });
(void)({ const Value t180777 = P14_77158; ({ const Value t180778[] = {H5_77161, Value(0.4), TX(1408), Value(0.8)}; invoke(t180777, NM(156), SITE(116946), t180778, uint32_t(4)); }); });
(void)({ const Value t180779 = P14_77158; ({ const Value t180780[] = {({ const Value t180781[] = {TX(8796)}; call(G.m_3292, undefined, t180781, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t180779, NM(156), SITE(116947), t180780, uint32_t(4)); }); });
(void)({ const Value t180782 = P14_77158; ({ const Value t180783[] = {({ const Value t180784[] = {TX(8797)}; call(G.m_3292, undefined, t180784, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t180782, NM(154), SITE(116948), t180783, uint32_t(2)); }); });
for (Walk t180785(listed({Value((-1.0)), Value(1.0)})); t180785.next();) { Value k_77168 = t180785.now();
{
Value T4_77169 = ({ const Value t180786[] = {add(({ const Value t180789 = ({ const Value t180787 = listed({TX(8798), TX(8799), TX(8800), TX(8801), TX(8802), TX(8803), TX(8804), TX(8805), TX(8806), TX(8807)}); ({ const Value t180788[] = {Value(function(w13083, "", 1, {k_77168}, 2))}; invoke(t180787, NM(41), SITE(116949), t180788, uint32_t(1)); }); }); ({ const Value t180790[] = {TX(183)}; invoke(t180789, NM(42), SITE(116950), t180790, uint32_t(1)); }); }), TX(8696))}; call(G.s_3291, undefined, t180786, uint32_t(1)); });
(void)({ const Value t180791 = P14_77158; ({ const Value t180792[] = {T4_77169, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t180791, NM(154), SITE(116951), t180792, uint32_t(2)); }); });
(void)({ const Value t180793 = P14_77158; ({ const Value t180794[] = {T4_77169, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t180793, NM(156), SITE(116952), t180794, uint32_t(4)); }); });
(void)({ const Value t180795 = P14_77158; ({ const Value t180796[] = {T4_77169, Value(0.65), TX(2336), Value(1.0)}; invoke(t180795, NM(156), SITE(116953), t180796, uint32_t(4)); }); });
(void)({ const Value t180797 = P14_77158; ({ const Value t180798[] = {T4_77169, Value(0.22), TX(1551), Value(0.7)}; invoke(t180797, NM(156), SITE(116954), t180798, uint32_t(4)); }); });
}
}
(void)({ const Value t180799 = P14_77158; ({ const Value t180800[] = {({ const Value t180801[] = {TX(8808)}; call(G.m_3292, undefined, t180801, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t180799, NM(154), SITE(116955), t180800, uint32_t(2)); }); });
(void)({ const Value t180802 = P14_77158; ({ const Value t180803[] = {({ const Value t180804[] = {TX(8808)}; call(G.m_3292, undefined, t180804, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t180802, NM(156), SITE(116956), t180803, uint32_t(4)); }); });
(void)({ const Value t180805 = P14_77158; ({ const Value t180806[] = {({ const Value t180807[] = {TX(8809)}; call(G.m_3292, undefined, t180807, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t180805, NM(154), SITE(116957), t180806, uint32_t(2)); }); });
for (Walk t180808(listed({Value(42.0), Value(57.0)})); t180808.next();) { Value x_77173 = t180808.now();
{
(void)({ const Value t180809 = P14_77158; ({ const Value t180810[] = {({ const Value t180811[] = {x_77173, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180811, uint32_t(5)); }), TX(1408)}; invoke(t180809, NM(154), SITE(116958), t180810, uint32_t(2)); }); });
(void)({ const Value t180812 = P14_77158; ({ const Value t180813[] = {({ const Value t180814[] = {x_77173, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box4_3295, undefined, t180814, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t180812, NM(156), SITE(116959), t180813, uint32_t(4)); }); });
{ double i_77174 = 0.0;
for (; (i_77174 < 4.0); (i_77174 = (i_77174 + 1.0))) {
(void)({ const Value t180816 = P14_77158; ({ const Value t180817[] = {glue({TX(2295), Value((num(x_77173) - 6.0)), TX(25), ({ const Value t180818[] = {Value(((-27.6) + (i_77174 * 1.75)))}; call(G.n2_3289, undefined, t180818, uint32_t(1)); }), TX(8810)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t180816, NM(156), SITE(116960), t180817, uint32_t(4)); }); });
} }
(void)({ const Value t180819 = P14_77158; ({ const Value t180820[] = {glue({TX(2295), x_77173, TX(8811)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t180819, NM(156), SITE(116961), t180820, uint32_t(4)); }); });
}
}
Value S37_77162 = ({ const Value t180821[] = {TX(8812)}; call(G.s_3291, undefined, t180821, uint32_t(1)); });
(void)({ const Value t180822 = P14_77158; ({ const Value t180823[] = {S37_77162, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t180822, NM(154), SITE(116962), t180823, uint32_t(2)); }); });
(void)({ const Value t180824 = P14_77158; ({ const Value t180825[] = {S37_77162, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t180824, NM(156), SITE(116963), t180825, uint32_t(4)); }); });
(void)({ const Value t180826 = P14_77158; ({ const Value t180827[] = {({ const Value t180828[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180828, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t180826, NM(154), SITE(116964), t180827, uint32_t(2)); }); });
(void)({ const Value t180829 = P14_77158; ({ const Value t180830[] = {({ const Value t180831[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box4_3295, undefined, t180831, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t180829, NM(192), SITE(116965), t180830, uint32_t(4)); }); });
for (Walk t180832(({ const Value t180834 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t180834, NM(3), SITE(116966), nullptr, uint32_t(0)); })); t180832.next();) { const Value t180833 = listOf(t180832.now()); Value i_77175 = element(t180833, 0.0); Value y_77176 = element(t180833, 1.0);
(void)({ const Value t180835 = P14_77158; ({ const Value t180836[] = {glue({TX(8813), y_77176, TX(2300), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_77175)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t180835, NM(156), SITE(116967), t180836, uint32_t(4)); }); });
}
(void)({ const Value t180837 = P14_77158; ({ const Value t180838[] = {({ const Value t180839[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring3_3294, undefined, t180839, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t180837, NM(154), SITE(116968), t180838, uint32_t(3)); }); });
(void)({ const Value t180840 = P14_77158; ({ const Value t180841[] = {({ const Value t180842[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180842, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t180840, NM(154), SITE(116969), t180841, uint32_t(2)); }); });
(void)({ const Value t180843 = P14_77158; ({ const Value t180844[] = {({ const Value t180845[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring3_3294, undefined, t180845, uint32_t(3)); }), Value(0.7), TX(2336), Value(1.0)}; invoke(t180843, NM(156), SITE(116970), t180844, uint32_t(4)); }); });
for (Walk t180846(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t180846.next();) { Value x_77177 = t180846.now();
for (Walk t180847(listed({Value((-44.0)), Value((-46.6))})); t180847.next();) { Value y_77178 = t180847.now();
(void)({ const Value t180848 = P14_77158; ({ const Value t180849[] = {({ const Value t180850[] = {x_77177, y_77178, Value(3.8), Value(1.8), Value(0.3)}; call(G.box4_3295, undefined, t180850, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t180848, NM(154), SITE(116971), t180849, uint32_t(2)); }); });
}
}
(void)({ const Value t180851 = P14_77158; ({ const Value t180852[] = {({ const Value t180853[] = {TX(8814)}; call(G.s_3291, undefined, t180853, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t180851, NM(154), SITE(116972), t180852, uint32_t(2)); }); });
for (Walk t180854(listed({Value(41.0), Value(50.0), Value(59.0)})); t180854.next();) { Value x_77179 = t180854.now();
{
(void)({ const Value t180855 = P14_77158; ({ const Value t180856[] = {({ const Value t180857[] = {x_77179, Value((-53.6)), Value(3.0)}; call(G.ring3_3294, undefined, t180857, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t180855, NM(154), SITE(116973), t180856, uint32_t(2)); }); });
(void)({ const Value t180858 = P14_77158; ({ const Value t180859[] = {({ const Value t180860[] = {x_77179, Value((-53.6)), Value(2.8)}; call(G.ring3_3294, undefined, t180860, uint32_t(3)); }), Value(0.9), TX(2336), Value(0.95)}; invoke(t180858, NM(156), SITE(116974), t180859, uint32_t(4)); }); });
(void)({ const Value t180861 = P14_77158; ({ const Value t180862[] = {glue({TX(2295), x_77179, TX(8815)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t180861, NM(156), SITE(116975), t180862, uint32_t(4)); }); });
}
}
{ double x_77180 = 39.0;
for (; (x_77180 < 63.0); (void)(x_77180 = (x_77180 + 4.0))) {
(void)({ const Value t180864 = P14_77158; ({ const Value t180865[] = {({ const Value t180866[] = {Value(x_77180), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box4_3295, undefined, t180866, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t180864, NM(154), SITE(116976), t180865, uint32_t(2)); }); });
} }
(void)({ const Value t180867 = P14_77158; ({ const Value t180868[] = {({ const Value t180869[] = {TX(8816)}; call(G.s_3291, undefined, t180869, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t180867, NM(154), SITE(116977), t180868, uint32_t(2)); }); });
(void)({ const Value t180870 = P14_77158; ({ const Value t180871[] = {({ const Value t180872[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180872, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t180870, NM(154), SITE(116978), t180871, uint32_t(2)); }); });
(void)({ const Value t180873 = P14_77158; ({ const Value t180874[] = {({ const Value t180875[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring3_3294, undefined, t180875, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t180873, NM(156), SITE(116979), t180874, uint32_t(4)); }); });
(void)({ const Value t180876 = P14_77158; ({ const Value t180877[] = {({ const Value t180878[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring3_3294, undefined, t180878, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t180876, NM(192), SITE(116980), t180877, uint32_t(4)); }); });
for (Walk t180879(listed({Value(45.4), Value(50.0), Value(54.6)})); t180879.next();) { Value x_77181 = t180879.now();
(void)({ const Value t180880 = P14_77158; ({ const Value t180881[] = {glue({TX(2295), x_77181, TX(8817)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t180880, NM(156), SITE(116981), t180881, uint32_t(4)); }); });
}
(void)({ const Value t180882 = P14_77158; ({ const Value t180883[] = {TX(8818), Value(1.1), TX(1408), Value(1.0)}; invoke(t180882, NM(156), SITE(116982), t180883, uint32_t(4)); }); });
(void)({ const Value t180884 = P14_77158; ({ const Value t180885[] = {TX(8819), Value(1.1), TX(1408), Value(1.0)}; invoke(t180884, NM(156), SITE(116983), t180885, uint32_t(4)); }); });
(void)({ const Value t180886 = P14_77158; ({ const Value t180887[] = {({ const Value t180888[] = {TX(8820)}; call(G.s_3291, undefined, t180888, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(1551)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t180886, NM(1708), SITE(116984), t180887, uint32_t(4)); }); });
(void)({ const Value t180889 = P14_77158; ({ const Value t180890[] = {({ const Value t180891[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box4_3295, undefined, t180891, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(1551)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t180889, NM(1708), SITE(116985), t180890, uint32_t(4)); }); });
for (Walk t180892(listed({Value((-61.4)), Value((-65.2))})); t180892.next();) { Value y_77182 = t180892.now();
(void)({ const Value t180893 = P14_77158; ({ const Value t180894[] = {glue({TX(8821), y_77182, TX(8822)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t180893, NM(156), SITE(116986), t180894, uint32_t(4)); }); });
}
(void)({ const Value t180895 = P14_77158; ({ const Value t180896[] = {({ const Value t180897[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring3_3294, undefined, t180897, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t180895, NM(154), SITE(116987), t180896, uint32_t(2)); }); });
(void)({ const Value t180898 = P14_77158; ({ const Value t180899[] = {({ const Value t180900[] = {TX(8823)}; call(G.s_3291, undefined, t180900, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t180898, NM(154), SITE(116988), t180899, uint32_t(2)); }); });
(void)({ const Value t180901 = P14_77158; ({ const Value t180902[] = {({ const Value t180903[] = {TX(8604)}; call(G.s_3291, undefined, t180903, uint32_t(1)); }), TX(1408)}; invoke(t180901, NM(154), SITE(116989), t180902, uint32_t(2)); }); });
(void)({ const Value t180904 = P14_77158; ({ const Value t180905[] = {({ const Value t180906[] = {TX(8694)}; call(G.s_3291, undefined, t180906, uint32_t(1)); }), TX(1408)}; invoke(t180904, NM(154), SITE(116990), t180905, uint32_t(2)); }); });
(void)({ const Value t180907 = P14_77158; ({ const Value t180908[] = {({ const Value t180909[] = {TX(8695)}; call(G.s_3291, undefined, t180909, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t180907, NM(154), SITE(116991), t180908, uint32_t(2)); }); });
return undefined;
}
// dash 112288
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78045 = c[0]; 
(void)({ const Value t188138 = P14_78045; ({ const Value t188139[] = {({ const Value t188140[] = {TX(10136)}; call(G.run4_3319, undefined, t188140, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t188138, NM(1709), SITE(119437), t188139, uint32_t(4)); }); });
Value h4_78046 = ({ const Value t188141[] = {TX(10137)}; call(G.shut_3318, undefined, t188141, uint32_t(1)); });
(void)({ const Value t188142 = P14_78045; ({ const Value t188143[] = {h4_78046, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t188142, NM(154), SITE(119438), t188143, uint32_t(2)); }); });
(void)({ const Value t188144 = P14_78045; ({ const Value t188145[] = {h4_78046, Value((-37.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.8), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t188144, NM(192), SITE(119439), t188145, uint32_t(4)); }); });
(void)({ const Value t188146 = P14_78045; ({ const Value t188147[] = {h4_78046, Value(0.5), TX(1408), Value(0.8)}; invoke(t188146, NM(156), SITE(119440), t188147, uint32_t(4)); }); });
(void)({ const Value t188148 = P14_78045; ({ const Value t188149[] = {({ const Value t188150[] = {TX(10138)}; call(G.shut_3318, undefined, t188150, uint32_t(1)); }), listed({Value(11.0), Value(13.0), Value(15.0)})}; invoke(t188148, NM(154), SITE(119441), t188149, uint32_t(2)); }); });
Value y_78047 = ({ const Value t188151[] = {TX(10139)}; call(G.half2_3316, undefined, t188151, uint32_t(1)); });
(void)({ const Value t188152 = P14_78045; ({ const Value t188153[] = {y_78047, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t188152, NM(154), SITE(119442), t188153, uint32_t(2)); }); });
(void)({ const Value t188154 = P14_78045; ({ const Value t188155[] = {y_78047, Value((-48.0)), Value((-38.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188154, NM(192), SITE(119443), t188155, uint32_t(4)); }); });
(void)({ const Value t188156 = P14_78045; ({ const Value t188157[] = {y_78047, Value(0.4), TX(1408), Value(0.8)}; invoke(t188156, NM(156), SITE(119444), t188157, uint32_t(4)); }); });
(void)({ const Value t188158 = P14_78045; ({ const Value t188159[] = {({ const Value t188160[] = {Value(14.0), Value((-42.8)), Value(3.2)}; call(G.ov2_3320, undefined, t188160, uint32_t(3)); }), listed({Value(131.0), Value(122.0), Value(114.0)})}; invoke(t188158, NM(169), SITE(119445), t188159, uint32_t(2)); }); });
(void)({ const Value t188161 = P14_78045; ({ const Value t188162[] = {({ const Value t188163[] = {Value(14.0), Value((-42.8)), Value(1.5)}; call(G.ov2_3320, undefined, t188163, uint32_t(3)); }), TX(22)}; invoke(t188161, NM(169), SITE(119446), t188162, uint32_t(2)); }); });
(void)({ const Value t188164 = P14_78045; ({ const Value t188165[] = {({ const Value t188166[] = {Value(0.0), Value((-43.4)), Value(2.6)}; call(G.ov2_3320, undefined, t188166, uint32_t(3)); }), TX(2317)}; invoke(t188164, NM(154), SITE(119447), t188165, uint32_t(2)); }); });
(void)({ const Value t188167 = P14_78045; ({ const Value t188168[] = {({ const Value t188169[] = {Value(0.0), Value((-43.4)), Value(1.7)}; call(G.ov2_3320, undefined, t188169, uint32_t(3)); }), TX(1408)}; invoke(t188167, NM(154), SITE(119448), t188168, uint32_t(2)); }); });
(void)({ const Value t188170 = P14_78045; ({ const Value t188171[] = {({ const Value t188172[] = {Value(4.0), Value((-41.0)), Value(5.0), Value(6.0), Value(1.0)}; call(G.box5_3321, undefined, t188172, uint32_t(5)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t188170, NM(169), SITE(119449), t188171, uint32_t(2)); }); });
Value t_78048 = ({ const Value t188173[] = {TX(10140)}; call(G.half2_3316, undefined, t188173, uint32_t(1)); });
(void)({ const Value t188174 = P14_78045; ({ const Value t188175[] = {t_78048}; invoke(t188174, NM(154), SITE(119450), t188175, uint32_t(1)); }); });
(void)({ const Value t188176 = P14_78045; ({ const Value t188177[] = {t_78048, Value((-68.0)), Value((-48.4)), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t188176, NM(192), SITE(119451), t188177, uint32_t(4)); }); });
(void)({ const Value t188178 = P14_78045; ({ const Value t188179[] = {t_78048, Value(0.45), TX(2299), Value(0.7)}; invoke(t188178, NM(156), SITE(119452), t188179, uint32_t(4)); }); });
return undefined;
}
// bonnet 115267
Value w13369(const Call& c) { (void)c;     Value P14_78820 = c[0]; 
Value d_78821 = TX(11175);
(void)({ const Value t193187 = P14_78820; ({ const Value t193188[] = {d_78821, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t193187, NM(192), SITE(121424), t193188, uint32_t(4)); }); });
(void)({ const Value t193189 = P14_78820; ({ const Value t193190[] = {TX(11176), Value(0.6), TX(1339), Value(0.5)}; invoke(t193189, NM(156), SITE(121425), t193190, uint32_t(4)); }); });
(void)({ const Value t193191 = P14_78820; ({ const Value t193192[] = {TX(11177), Value(0.6), TX(1339), Value(0.5)}; invoke(t193191, NM(156), SITE(121426), t193192, uint32_t(4)); }); });
(void)({ const Value t193193 = P14_78820; ({ const Value t193194[] = {TX(11178), Value(0.8), TX(1408), Value(0.9)}; invoke(t193193, NM(156), SITE(121427), t193194, uint32_t(4)); }); });
return undefined;
}
// bonnet 116999
Value w13428(const Call& c) { (void)c;     Value P14_79306 = c[0]; 
(void)({ const Value t196223 = P14_79306; ({ const Value t196224[] = {TX(11229), TX(1408)}; invoke(t196223, NM(154), SITE(122610), t196224, uint32_t(2)); }); });
Value N8_79307 = TX(11779);
(void)({ const Value t196225 = P14_79306; ({ const Value t196226[] = {N8_79307, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t196225, NM(192), SITE(122611), t196226, uint32_t(4)); }); });
(void)({ const Value t196227 = P14_79306; ({ const Value t196228[] = {TX(11780), Value(0.4), TX(2299), Value(0.55)}; invoke(t196227, NM(156), SITE(122612), t196228, uint32_t(4)); }); });
(void)({ const Value t196229 = P14_79306; ({ const Value t196230[] = {TX(11781), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.9)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t196229, NM(192), SITE(122613), t196230, uint32_t(4)); }); });
(void)({ const Value t196231 = P14_79306; ({ const Value t196232[] = {TX(11782), TX(1408)}; invoke(t196231, NM(154), SITE(122614), t196232, uint32_t(2)); }); });
(void)({ const Value t196233 = P14_79306; ({ const Value t196234[] = {TX(11783), Value(1.6), TX(1408), Value(1.0)}; invoke(t196233, NM(156), SITE(122615), t196234, uint32_t(4)); }); });
(void)({ const Value t196235 = P14_79306; ({ const Value t196236[] = {TX(11784), Value(0.4), TX(2318), Value(0.6)}; invoke(t196235, NM(156), SITE(122616), t196236, uint32_t(4)); }); });
return undefined;
}
// function 121697
Value w13749(const Call& c) { Globals& G = *now_; (void)c;   const Value o_81155 = c.fn->held_()[0]; const Value H5_81151 = c.fn->held_()[1];   
return ({ const Value t204011[] = {o_81155, H5_81151}; call(G.stands2_3575, undefined, t204011, uint32_t(2)); });
}
// heat 122794
Value w13878(const Call& c) { (void)c;     Value p_81893 = c[0]; Value x_81894 = c[1]; Value y_81895 = c[2]; Value h4_81896 = c[3]; Value c2_81897 = c[4]; Value w_81898 = c[5]; 
double q2_81899 = (num(h4_81896) / 2.0);
(void)({ const Value t205944 = p_81893; ({ const Value t205945[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - q2_81899)), x_81894, add(y_81895, Value((q2_81899 * 0.3)))}; invoke(t205944, NM(195), SITE(128343), t205945, uint32_t(6)); }); });
(void)({ const Value t205946 = p_81893; ({ const Value t205947[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - (q2_81899 * 0.8))), add(x_81894, Value((q2_81899 * 0.5))), Value((num(y_81895) - (q2_81899 * 0.8)))}; invoke(t205946, NM(195), SITE(128344), t205947, uint32_t(6)); }); });
(void)({ const Value t205948 = p_81893; ({ const Value t205949[] = {c2_81897, w_81898, x_81894, Value((num(y_81895) - (q2_81899 * 0.3))), add(x_81894, Value((q2_81899 * 0.5))), Value((num(y_81895) - (q2_81899 * 0.3)))}; invoke(t205948, NM(195), SITE(128345), t205949, uint32_t(6)); }); });
(void)({ const Value t205950 = p_81893; ({ const Value t205951[] = {x_81894, add(y_81895, Value((q2_81899 * 0.35))), Value((q2_81899 * 0.26)), c2_81897}; invoke(t205950, NM(207), SITE(128346), t205951, uint32_t(4)); }); });
for (Walk t205952(listed({Value((-1.0)), Value(1.0)})); t205952.next();) { Value m3_81900 = t205952.now();
(void)({ const Value t205953 = p_81893; ({ const Value t205954[] = {c2_81897, w_81898, add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.45))), add(y_81895, Value((q2_81899 * 0.55))), add(x_81894, Value(((num(m3_81900) * q2_81899) * 0.75))), add(y_81895, Value((q2_81899 * 0.4))), add(x_81894, Value((num(m3_81900) * q2_81899))), add(y_81895, Value((q2_81899 * 0.55)))}; invoke(t205953, NM(195), SITE(128347), t205954, uint32_t(8)); }); });
}
(void)({ const Value t205955 = p_81893; ({ const Value t205956[] = {c2_81897, w_81898, Value((num(x_81894) - q2_81899)), add(y_81895, Value(q2_81899)), Value((num(x_81894) - (q2_81899 * 0.5))), add(y_81895, Value((q2_81899 * 0.82))), x_81894, add(y_81895, Value(q2_81899)), add(x_81894, Value((q2_81899 * 0.5))), add(y_81895, Value((q2_81899 * 0.82))), add(x_81894, Value(q2_81899)), add(y_81895, Value(q2_81899))}; invoke(t205955, NM(195), SITE(128348), t205956, uint32_t(12)); }); });
return undefined;
}
// on 123064
Value w13901(const Call& c) { (void)c;     Value p_82032 = c[0]; Value v_82033 = c[1]; Value t_82034 = c[2]; 
(void)({ const Value t206166 = listed({listed({TX(4765), Value((num(add(get(v_82033, NM(1803), SITE(128523)), Value(1.0))) / 2.6))}), listed({TX(3546), Value(((num(get(v_82033, NM(2179), SITE(128524))) - 40.0) / 110.0))}), listed({TX(4755), Value(((num(get(v_82033, NM(1439), SITE(128525))) - 40.0) / 90.0))})}); ({ const Value t206167[] = {Value(function(w13902, "", 2, {p_82032}, 2))}; invoke(t206166, NM(12), SITE(128526), t206167, uint32_t(1)); }); });
return undefined;
}
// after 124716
Value w14069(const Call& c) { (void)c;     Value D9_82817 = c[0]; Value P14_82818 = c[1]; Value far6_82819 = c[2]; 

if (truthy(far6_82819)) {
return f14070(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_82818, D9_82817);
}
(void)f14070(listed({({ const Value t208438 = D9_82817; ({ const Value t208439[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t208438, NM(6), SITE(130075), t208439, uint32_t(3)); }); }), ({ const Value t208440 = D9_82817; ({ const Value t208441[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t208440, NM(6), SITE(130076), t208441, uint32_t(3)); }); })}), 3.4, P14_82818, D9_82817);
(void)f14070(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_82818, D9_82817);
return undefined;
}
// packed 126007
Value w14172(const Call& c) { Globals& G = *now_; (void)c;      
return G.packed_3792;
}
// g 126247
Value w14259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83262 = c[0]; Value b_83263 = c[1]; Value c2_83264 = c[2]; Value d_83265 = c[3]; Value s2_83266 = restArgs(c, 4); 
Value q2_83267 = ({ const Value t209957 = get(self, NM(0), SITE(131071)); ({ const Value t209958[] = {a2_83262, b_83263, c2_83264, d_83265}; invoke(t209957, NM(225), SITE(131072), t209958, uint32_t(4)); }); });
(void)({ const Value t209959 = s2_83266; ({ const Value t209960[] = {Value(function(w14260, "", 1, {q2_83267}, 2))}; invoke(t209959, NM(12), SITE(131073), t209960, uint32_t(1)); }); });
return q2_83267;
}
// function 126755
Value w14310(const Call& c) { (void)c;     Value p3_83463 = c[0]; 
return ({ const Value t210587 = p3_83463; ({ const Value t210588[] = {Value(0.1), Value(0.01), Value(0.09), Value(0.045), TX(13091), Value(0.0)}; invoke(t210587, NM(586), SITE(131421), t210588, uint32_t(6)); }); });
}
// noise2 127378
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value u_83704 = c[0]; Value s2_83705 = c[1]; 
double i_83706 = std::floor(num(u_83704)); double f3_83707 = (num(u_83704) - i_83706); Value a2_83708 = ({ const Value t211183[] = {add(Value((i_83706 * 7919.0)), s2_83705)}; call(G.grain_3797, undefined, t211183, uint32_t(1)); }); Value b_83709 = ({ const Value t211184[] = {add(Value(((i_83706 + 1.0) * 7919.0)), s2_83705)}; call(G.grain_3797, undefined, t211184, uint32_t(1)); });
return add(a2_83708, Value(((((num(b_83709) - num(a2_83708)) * f3_83707) * f3_83707) * (3.0 - (2.0 * f3_83707)))));
}
// body 128930
Value w14522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84289 = c[0]; Value dt_84290 = c[1]; Value v_84291 = c[2]; Value w_84292 = c[3]; 
Value p_84293 = get(self, NM(2268), SITE(133007)); Value c2_84294 = get(self, NM(99), SITE(133008)); Value q2_84295 = (truthy(get(self, NM(2003), SITE(133010))) ? Value(0.0) : ({ const Value t212956[] = {({ const Value t212957 = get(t_84289, NM(192), SITE(133009)); truthy(t212957) ? t212957 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp18_3810, undefined, t212956, uint32_t(3)); })); double W6_84296 = ({ double t212958 = G.TAU60_3804; (t212958 * num(get(c2_84294, NM(2405), SITE(133011)))); }); double n3_84297 = Jmax(1.0, std::ceil((num(dt_84290) / 0.008))); double h4_84298 = (num(dt_84290) / n3_84297); double want_84299 = ({ double t212960 = ({ double t212959 = (num(q2_84295) * num(get(c2_84294, NM(3168), SITE(133012)))); (t212959 * G.D5_3805); }); (t212960 * ((equal(get(self, NM(9), SITE(133013)), TX(1209)) && less(q2_84295, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_84300 = ({ const Value t212961 = get(c2_84294, NM(169), SITE(133014)); truthy(t212961) ? t212961 : Value((equal(get(self, NM(9), SITE(133016)), TX(7983)) ? (num(get(self, NM(1087), SITE(133015))) * 0.36) : 0.0)); }); Value hc_84301 = ({ const Value t212962 = get(c2_84294, NM(3232), SITE(133017)); truthy(t212962) ? t212962 : Value(0.62); });
{ double i_84305 = 0.0;
for (; (i_84305 < n3_84297); (i_84305 = (i_84305 + 1.0))) {
{
(void)({ const Value t212964 = p_84293; const Value t212966 = get(t212964, NM(3201), SITE(133018)); const Value t212967 = add(t212966, Value((({ double t212968 = (((want_84299 - num(get(p_84293, NM(143), SITE(133019)))) * W6_84296) * W6_84296); (t212968 - (((2.0 * 0.3) * W6_84296) * num(get(p_84293, NM(3201), SITE(133020))))); }) * h4_84298))); set(t212964, NM(3201), t212967, SITE(133021)); t212967; });
(void)({ const Value t212969 = p_84293; const Value t212971 = get(t212969, NM(143), SITE(133022)); const Value t212972 = add(t212971, Value((num(get(p_84293, NM(3201), SITE(133023))) * h4_84298))); set(t212969, NM(143), t212972, SITE(133024)); t212972; });
(void)({ const Value t212973 = p_84293; const Value t212975 = get(t212973, NM(3200), SITE(133025)); const Value t212976 = add(t212975, Value((({ double t212977 = ((((-num(get(p_84293, NM(3174), SITE(133026)))) * W6_84296) * W6_84296) * 1.2); (t212977 - (((2.0 * 0.3) * W6_84296) * num(get(p_84293, NM(3200), SITE(133027))))); }) * h4_84298))); set(t212973, NM(3200), t212976, SITE(133028)); t212976; });
(void)({ const Value t212980 = ({ const Value t212978[] = {({ Value t212979 = get(p_84293, NM(3174), SITE(133029)); add(t212979, Value((num(get(p_84293, NM(3200), SITE(133030))) * h4_84298))); }), Value((-0.07)), Value(0.07)}; call(G.clamp18_3810, undefined, t212978, uint32_t(3)); }); set(p_84293, NM(3174), t212980, SITE(133031)); t212980; });
if (truthy(({ const Value t212981 = b_84300; !truthy(t212981) ? t212981 : Value(!truthy(get(self, NM(2003), SITE(133032)))); }))) {
{
Value a2_84306 = get(p_84293, NM(1058), SITE(133033)); double r22_84307 = (({ double t212982 = (num(b_84300) * num(b_84300)); (t212982 + (num(hc_84301) * num(hc_84301))); }) + 0.2); double up6_84308 = ({ double t212985 = (num(q2_84295) * ({ double t212983 = (num(hc_84301) * std::cos(num(a2_84306))); (t212983 + (num(b_84300) * std::sin(num(a2_84306)))); })); (t212985 - ({ double t212984 = (num(b_84300) * std::cos(num(a2_84306))); (t212984 - (num(hc_84301) * std::sin(num(a2_84306)))); })); });
(void)({ const Value t212986 = p_84293; const Value t212988 = get(t212986, NM(3199), SITE(133034)); const Value t212989 = add(t212988, Value((({ double t212991 = ({ double t212990 = ((G.G11_3806 * up6_84308) / r22_84307); (t212990 - (less(a2_84306, Value(0.1), 1) ? ((num(a2_84306) - 0.1) * 55.0) : 0.0)); }); (t212991 - (num(get(p_84293, NM(3199), SITE(133035))) * 5.0)); }) * h4_84298))); set(t212986, NM(3199), t212989, SITE(133036)); t212989; });
(void)({ const Value t212992 = add(a2_84306, Value((num(get(p_84293, NM(3199), SITE(133037))) * h4_84298))); set(p_84293, NM(1058), t212992, SITE(133038)); t212992; });
if (less(get(p_84293, NM(1058), SITE(133039)), Value(0.0), 0)) {
{
if (less(get(p_84293, NM(3199), SITE(133040)), Value((-0.3)), 0)) {
(void)({ const Value t212993 = p_84293; const Value t212995 = get(t212993, NM(3200), SITE(133041)); const double t212996 = (num(t212995) - 0.1); set(t212993, NM(3200), Value(t212996), SITE(133042)); t212996; });
}
(void)({ const double t212997 = 0.0; set(p_84293, NM(1058), Value(t212997), SITE(133043)); t212997; });
(void)({ const double t212998 = 0.0; set(p_84293, NM(3199), Value(t212998), SITE(133044)); t212998; });
}
}
}
} else {
(void)({ const double t213000 = ({ const double t212999 = 0.0; set(p_84293, NM(3199), Value(t212999), SITE(133045)); t212999; }); set(p_84293, NM(1058), Value(t213000), SITE(133046)); t213000; });
}
}
} }
bool run9_84302 = (less(get(t_84289, NM(2178), SITE(133047)), Value(0.0), 1) && less(get(t_84289, NM(1780), SITE(133048)), Value(0.0), 1)); bool crank7_84303 = (!run9_84302 && less(get(t_84289, NM(2252), SITE(133049)), Value(0.0), 1));
(void)({ const double t213007 = (equal(get(self, NM(9), SITE(133052)), TX(1209)) ? 0.0 : (({ double t213006 = ({ double t213004 = ({ Value t213003 = ({ const Value t213001[] = {Value((((num(w_84292) - num(v_84291)) / 9.0) - 0.15))}; call(G.clamp18_3810, undefined, t213001, uint32_t(1)); }); (num(t213003) * num(({ const Value t213002[] = {Value((1.0 - (num(v_84291) / 25.0)))}; call(G.clamp18_3810, undefined, t213002, uint32_t(1)); }))); }); (t213004 * (less(get(t_84289, NM(57), SITE(133050)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t213006 * std::sin((({ Value t213005 = get(self, NM(94), SITE(133051)); (num(t213005) * G.TAU60_3804); }) * 11.5))); }) * 0.022)); set(p_84293, NM(787), Value(t213007), SITE(133053)); t213007; });
Value idle5_84304 = (run9_84302 ? ({ const Value t213008[] = {Value((1.35 - ({ Value t213011 = ({ const Value t213009 = get(t_84289, NM(28), SITE(133054)); truthy(t213009) ? t213009 : Value(0.0); }); (num(t213011) / (num(({ const Value t213010 = get(get(self, NM(3178), SITE(133055)), NM(1748), SITE(133056)); truthy(t213010) ? t213010 : Value(900.0); })) * 2.6)); })))}; call(G.clamp18_3810, undefined, t213008, uint32_t(1)); }) : Value((crank7_84303 ? 0.8 : 0.0)));
(void)({ const double t213017 = ({ double t213016 = ((num(idle5_84304) * num(get(c2_84294, NM(2078), SITE(133057)))) * 0.01); (t213016 * std::sin(({ double t213015 = ({ Value t213012 = get(self, NM(94), SITE(133058)); (num(t213012) * G.TAU60_3804); }); (t213015 * Jmin(13.0, ({ double t213014 = (crank7_84303 ? 4.0 : (num(({ const Value t213013 = get(t_84289, NM(28), SITE(133059)); truthy(t213013) ? t213013 : Value(0.0); })) / 60.0)); (t213014 * num(get(c2_84294, NM(3169), SITE(133060)))); }))); }))); }); set(p_84293, NM(2078), Value(t213017), SITE(133061)); t213017; });
(void)({ const Value t213018 = p_84293; const Value t213020 = get(t213018, NM(3175), SITE(133062)); const Value t213021 = add(t213020, Value(({ double t213024 = ({ Value t213023 = (truthy(get(self, NM(1939), SITE(133066))) ? ({ const Value t213022[] = {get(self, NM(78), SITE(133063)), get(get(self, NM(1939), SITE(133064)), NM(6), SITE(133065))}; call(G.flatDrop_3876, undefined, t213022, uint32_t(2)); }) : Value(0.0)); (num(t213023) - num(get(p_84293, NM(3175), SITE(133067)))); }); (t213024 * Jmin(1.0, (num(dt_84290) * 14.0))); }))); set(t213018, NM(3175), t213021, SITE(133068)); t213021; });
return undefined;
}
// function 130130
Value w14588(const Call& c) { (void)c;   const Value q2_84891 = c.fn->held_()[0];  Value i_84892 = c[0]; 
return ({ const Value t214757[] = {({ const Value t214758 = element(q2_84891, 1.0); ({ const Value t214759[] = {i_84892, add(i_84892, Value(2.0))}; invoke(t214758, NM(187), SITE(134621), t214759, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(134620)), undefined, t214757, uint32_t(2)); });
}
// warm12 130845
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value worker_85336 = c[0]; 
(void)({ const Value t215774 = G.GL2_3561; invoke(t215774, NM(483), SITE(135541), nullptr, uint32_t(0)); });
if (truthy(worker_85336)) {
(void)call(G.warm11_3512, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 131569
Value w14721(const Call& c) { (void)c;   const Value id_85673 = c.fn->held_()[0];  Value p_85674 = c[0]; 
return Value(equal(get(p_85674, NM(1), SITE(136759)), id_85673));
}
// function 132888
Value w14854(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_86064 = c[0]; 
return Value(((num(get(self, NM(93), SITE(138419))) - num(t_86064)) < 60.0));
}
// F6 133023
Value f14880(Value type_86133, double f3_86134, Value c2_86116) { 
Value b2_86135 = ({ const Value t218784 = c2_86116; invoke(t218784, NM(3395), SITE(138642), nullptr, uint32_t(0)); });
(void)({ const Value t218785 = type_86133; set(b2_86135, NM(67), t218785, SITE(138643)); t218785; });
(void)({ const double t218786 = f3_86134; set(get(b2_86135, NM(3396), SITE(138644)), NM(470), Value(t218786), SITE(138645)); t218786; });
return b2_86135;
}
// function 133132
Value w14891(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_86164 = c.fn->held_()[0]; const Value m3_86163 = c.fn->held_()[1];  Value buf2_86166 = c[0]; 
(void)({ const bool t218886 = false; set(b_86164, NM(822), Value(t218886), SITE(138750)); t218886; });
if (truthy(({ const Value t218891 = ({ const Value t218889 = ({ const bool t218887 = !truthy(buf2_86166); t218887 ? Value(t218887) : get(b_86164, NM(1993), SITE(138751)); }); truthy(t218889) ? t218889 : Value(!truthy(({ const Value t218888 = self; invoke(t218888, NM(3380), SITE(138752), nullptr, uint32_t(0)); }))); }); truthy(t218891) ? t218891 : Value(({ Value t218890 = get(self, NM(3375), SITE(138753)); !equal(t218890, get(get(self, NM(155), SITE(138754)), NM(3375), SITE(138755))); })); }))) {
{
(void)({ const bool t218892 = true; set(b_86164, NM(1993), Value(t218892), SITE(138756)); t218892; });
return undefined;
}
}
Value c2_86167 = get(self, NM(3375), SITE(138757)); Value s2_86168 = ({ const Value t218893 = c2_86167; invoke(t218893, NM(3399), SITE(138758), nullptr, uint32_t(0)); }); Value g_86169 = ({ const Value t218894 = c2_86167; invoke(t218894, NM(3394), SITE(138759), nullptr, uint32_t(0)); });
(void)({ const Value t218895 = buf2_86166; set(s2_86168, NM(1626), t218895, SITE(138760)); t218895; });
(void)({ const bool t218896 = true; set(s2_86168, NM(905), Value(t218896), SITE(138761)); t218896; });
(void)({ const Value t218897 = element(get(m3_86163, NM(905), SITE(138762)), 0.0); set(s2_86168, NM(3408), t218897, SITE(138763)); t218897; });
(void)({ const Value t218898 = element(get(m3_86163, NM(905), SITE(138764)), 1.0); set(s2_86168, NM(3409), t218898, SITE(138765)); t218898; });
(void)({ const double t218899 = 0.0; set(get(g_86169, NM(590), SITE(138766)), NM(470), Value(t218899), SITE(138767)); t218899; });
(void)({ const Value t218900 = s2_86168; ({ const Value t218901[] = {g_86169}; invoke(t218900, NM(3386), SITE(138768), t218901, uint32_t(1)); }); });
(void)({ const Value t218902 = g_86169; ({ const Value t218903[] = {(equal(get(buf2_86166, NM(3405), SITE(138771)), Value(1.0)) ? get(self, NM(263), SITE(138769)) : get(self, NM(508), SITE(138770)))}; invoke(t218902, NM(3386), SITE(138772), t218903, uint32_t(1)); }); });
(void)({ const Value t218904 = Value(function(w14892, "", 0, {g_86169, s2_86168}, 2)); set(s2_86168, NM(3406), t218904, SITE(138773)); t218904; });
(void)({ const Value t218905 = s2_86168; ({ const Value t218906[] = {Value(0.0), ({ Value t218910 = element(get(m3_86163, NM(905), SITE(138774)), 0.0); add(t218910, Value(({ Value t218909 = ({ const Value t218907 = self; invoke(t218907, NM(1274), SITE(138775), nullptr, uint32_t(0)); }); (num(t218909) * ({ Value t218908 = element(get(m3_86163, NM(905), SITE(138776)), 1.0); (num(t218908) - num(element(get(m3_86163, NM(905), SITE(138777)), 0.0))); })); }))); })}; invoke(t218905, NM(900), SITE(138778), t218906, uint32_t(2)); }); });
(void)({ const Value t218911 = s2_86168; set(b_86164, NM(814), t218911, SITE(138779)); t218911; });
(void)({ const Value t218912 = g_86169; set(b_86164, NM(590), t218912, SITE(138780)); t218912; });
return undefined;
}
// function 133274
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value e_86240 = c[0]; 
return Value((({ double t219317 = ({ double t219315 = ({ Value t219312 = ({ const Value t219310[] = {e_86240, TX(1729), TX(6502)}; call(G.at9_3975, undefined, t219310, uint32_t(3)); }); (num(t219312) * num(({ Value t219311 = get(e_86240, NM(292), SITE(139036)); add(t219311, Value((0.4 * num(get(e_86240, NM(3415), SITE(139037)))))); }))); }); (t219315 * num(({ const Value t219313 = e_86240; ({ const Value t219314[] = {Value(112.0), Value(240.0)}; invoke(t219313, NM(368), SITE(139038), t219314, uint32_t(2)); }); }))); }); (t219317 * num(({ const Value t219316[] = {get(e_86240, NM(70), SITE(139039)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t219316, uint32_t(3)); }))); }) * 1.3));
}
// function 133477
Value w15115(const Call& c) { (void)c;     Value e_86425 = c[0]; 
return Value(1.0);
}
// function 133546
Value w15135(const Call& c) { (void)c;     Value e_86450 = c[0]; 
return Value(({ double t220592 = ({ double t220591 = ({ double t220588 = ({ double t220585 = (truthy(({ const Value t220581 = e_86450; ({ const Value t220582[] = {TX(137)}; invoke(t220581, NM(6), SITE(139629), t220582, uint32_t(1)); }); })) ? 0.15 : 1.0); (t220585 * num(({ const Value t220583 = e_86450; ({ const Value t220584[] = {TX(191), TX(13490)}; invoke(t220583, NM(6), SITE(139630), t220584, uint32_t(2)); }); }))); }); (t220588 * num(({ const Value t220586 = e_86450; ({ const Value t220587[] = {Value((-2.0)), Value(4.0)}; invoke(t220586, NM(350), SITE(139631), t220587, uint32_t(2)); }); }))); }); (t220591 * num(({ const Value t220589 = e_86450; ({ const Value t220590[] = {Value(70.0), Value(225.0)}; invoke(t220589, NM(368), SITE(139632), t220590, uint32_t(2)); }); }))); }); (t220592 * (truthy(get(e_86450, NM(2879), SITE(139633))) ? 1.1 : 0.8)); }));
}
// function 133604
Value w15190(const Call& c) { (void)c;     Value e_86505 = c[0]; 
return Value((({ Value t220985 = ({ Value t220982 = ({ Value t220981 = get(e_86505, NM(292), SITE(139840)); add(t220981, Value((0.7 * num(get(e_86505, NM(3415), SITE(139841)))))); }); add(t220982, Value((0.5 * num(get(e_86505, NM(3414), SITE(139842)))))); }); (num(t220985) * num(({ const Value t220983 = e_86505; ({ const Value t220984[] = {TX(77), TX(1760), TX(1654), TX(1708)}; invoke(t220983, NM(6), SITE(139843), t220984, uint32_t(4)); }); }))); }) * 1.2));
}
// function 133624
Value w15209(const Call& c) { (void)c;     Value e_86524 = c[0]; 
return Value((({ Value t221093 = ({ Value t221090 = get(e_86524, NM(292), SITE(139909)); add(t221090, get(e_86524, NM(3415), SITE(139910))); }); (num(t221093) * num(({ const Value t221091 = e_86524; ({ const Value t221092[] = {TX(13171), TX(7380), TX(168)}; invoke(t221091, NM(6), SITE(139911), t221092, uint32_t(3)); }); }))); }) * 0.9));
}
// function 133668
Value w15258(const Call& c) { (void)c;     Value e_86573 = c[0]; 
return Value((({ Value t221457 = ({ Value t221454 = ({ double t221453 = (0.35 * num(get(e_86573, NM(223), SITE(140106)))); add(Value(t221453), get(e_86573, NM(3415), SITE(140107))); }); add(t221454, get(e_86573, NM(292), SITE(140108))); }); (num(t221457) * num(({ const Value t221455 = e_86573; ({ const Value t221456[] = {TX(13171), TX(168), TX(7380), TX(44), TX(97)}; invoke(t221455, NM(6), SITE(140109), t221456, uint32_t(5)); }); }))); }) * 0.9));
}
// function 133670
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value e_86582 = c[0]; 
return Value(({ double t221524 = ({ double t221522 = ({ Value t221519 = ({ Value t221516 = get(e_86582, NM(292), SITE(140143)); add(t221516, Value((0.7 * num(get(e_86582, NM(3415), SITE(140144)))))); }); (num(t221519) * num(({ const Value t221517 = e_86582; ({ const Value t221518[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t221517, NM(368), SITE(140145), t221518, uint32_t(3)); }); }))); }); (t221522 * num(({ const Value t221520 = e_86582; ({ const Value t221521[] = {TX(1904), TX(13503), TX(97)}; invoke(t221520, NM(6), SITE(140146), t221521, uint32_t(3)); }); }))); }); (t221524 * num(({ const Value t221523[] = {get(e_86582, NM(70), SITE(140147)), Value(14.0), Value(20.0)}; call(G.up4_3995, undefined, t221523, uint32_t(3)); }))); }));
}
// function 133963
Value w15308(const Call& c) { (void)c;   const Value spl_86711 = c.fn->held_()[0];  Value q2_86721 = c[0]; 
return Value((({ Value t222163 = get(q2_86721, NM(3443), SITE(140745)); less(t222163, Value((num(spl_86711) - 9.0)), 1); }) && less(get(q2_86721, NM(3443), SITE(140746)), Value(40.0), 1)));
}
// own8 134080
Value w15329(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C3_86774 = c.fn->held_()[0];  Value k_86796 = c[0]; Value n4_86797 = c[1]; 
Value B8_86798 = ({ const Value t222350 = self; ({ const Value t222351[] = {k_86796}; invoke(t222350, NM(3444), SITE(140909), t222351, uint32_t(1)); }); });
return element(B8_86798, ({ double t222354 = double(i32(({ Value t222353 = ({ const Value t222352[] = {get(C3_86774, NM(72), SITE(140910)), n4_86797}; call(G.hash_29, undefined, t222352, uint32_t(2)); }); (num(t222353) * num(lengthOf(B8_86798, SITE(140911)))); })) | i32(0.0)); Jmod(t222354, num(lengthOf(B8_86798, SITE(140912)))); }));
}
// function 136159
Value w15568(const Call& c) { (void)c;     Value a2_87708 = c[0]; 
return listed({a2_87708, get(a2_87708, NM(0), SITE(143879))});
}
// function 137411
Value w15658(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88358 = c.fn->held_()[0];  Value q2_88381 = c[0]; 
return Value((less(get(q2_88381, NM(81), SITE(145440)), s2_88358, 1) && (equal(get(q2_88381, NM(9), SITE(145441)), TX(17)) || ({ double t227269 = (num(get(q2_88381, NM(81), SITE(145442))) - num(s2_88358)); less(Value(t227269), ({ Value t227268 = get(G.REST4_4066, NM(353), SITE(145443)); add(t227268, get(G.STOP_527, NM(127), SITE(145444))); }), 0); }))));
}
// learn 139985
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89121 = c[0]; Value k_89122 = c[1]; 
if (!truthy(get(car3_89121, NM(1842), SITE(147788)))) {
(void)({ const Value t229454 = ({ const Value t229449[] = {({ const Value t229450[] = {({ Value t229453 = ({ const Value t229451 = get(car3_89121, NM(1863), SITE(147789)); truthy(t229451) ? t229451 : Value(0.0); }); add(t229453, Value(((100.0 - num(({ const Value t229452 = get(car3_89121, NM(1863), SITE(147790)); truthy(t229452) ? t229452 : Value(0.0); }))) * num(k_89122)))); }), Value(0.0), Value(100.0)}; call(G.clamp28_4128, undefined, t229450, uint32_t(3)); })}; call(G.r2_4129, undefined, t229449, uint32_t(1)); }); set(car3_89121, NM(1863), t229454, SITE(147791)); t229454; });
}
return undefined;
}
// labour 139988
Value w15922(const Call& c) { (void)c;     Value car3_89123 = c[0]; 
return Value((less(({ const Value t229456 = get(car3_89123, NM(1863), SITE(147793)); truthy(t229456) ? t229456 : Value(0.0); }), Value(70.0), 3) ? 0.75 : (less(({ const Value t229455 = get(car3_89123, NM(1863), SITE(147792)); truthy(t229455) ? t229455 : Value(0.0); }), Value(45.0), 3) ? 0.85 : 1.0)));
}
// asked3 140037
Value w15941(const Call& c) { (void)c;     Value s2_89154 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t229540 = get(s2_89154, NM(1944), SITE(147841)); truthy(t229540) ? t229540 : Value(0.0); }))))));
}
// text 140380
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value r_89202 = c[0]; 
return glue({({ const Value t229613[] = {({ const Value t229614[] = {r_89202}; call(G.he_4194, undefined, t229614, uint32_t(1)); })}; call(G.cap2_4196, undefined, t229613, uint32_t(1)); }), TX(13835), ({ const Value t229615[] = {r_89202}; call(G.he_4194, undefined, t229615, uint32_t(1)); }), TX(13836)});
}
// function 140599
Value w16063(const Call& c) { (void)c;   const Value l_89290 = c.fn->held_()[0];  Value x_89296 = c[0]; 
return Value(!equal(x_89296, l_89290));
}
// function 141148
Value w16112(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89463 = c[0]; 
return ({ const bool t230672 = (!truthy(get(c3_89463, NM(1804), SITE(148686))) && ({ Value t230669 = get(c3_89463, NM(892), SITE(148687)); less(t230669, ({ const Value t230668[] = {s2_89431}; call(G.stamp2_4225, undefined, t230668, uint32_t(1)); }), 2); })); !t230672 ? Value(t230672) : ({ const Value t230670 = get(c3_89463, NM(1801), SITE(148688)); ({ const Value t230671[] = {Value(function(w16113, "", 1, {}, 2))}; invoke(t230670, NM(8), SITE(148689), t230671, uint32_t(1)); }); }); });
}
// function 142405
Value w16235(const Call& c) { (void)c;   const Value look7_89717 = c.fn->held_()[0];  const Value t231532 = listOf(c[0]); Value k_89735 = element(t231532, 0.0); Value n3_89736 = element(t231532, 1.0); 
return listed({n3_89736, ({ const Value t231533 = look7_89717; ({ const Value t231534[] = {Value(function(w16236, "", 1, {k_89735}, 2))}; invoke(t231533, NM(8), SITE(149621), t231534, uint32_t(1)); }); })});
}
// function 142414
Value w16245(const Call& c) { (void)c;   const Value o_89748 = c.fn->held_()[0];  Value x_89754 = c[0]; 
return Value((!truthy(get(o_89748, NM(2015), SITE(149696))) || !truthy(({ const Value t231626 = x_89754; ({ const Value t231627[] = {TX(14315)}; invoke(t231626, NM(325), SITE(149697), t231627, uint32_t(1)); }); }))));
}
// function 142433
Value w16263(const Call& c) { (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value j_89784 = c.fn->held_()[2];  Value h4_89786 = c[0]; 
return made(SHAPE(2293), {h4_89786, f4456(s2_89764, c2_89767, j_89784, h4_89786)});
}
// feel 142633
Value w16347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_89939 = c[0]; Value t_89940 = c[1]; 
Value n3_89941 = get(r_89939, NM(3636), SITE(150548)); double q2_89942 = 0.25; bool on13_89943 = less(get(t_89940, NM(2178), SITE(150549)), Value(0.0), 1); Value hit2_89946 = Value(function(w16350, "hit2", 1, {r_89939, self}, 2));
if (!on13_89943) {
(void)({ const bool t232383 = less(get(t_89940, NM(2179), SITE(150550)), Value(50.0), 0); set(n3_89941, NM(423), Value(t232383), SITE(150551)); t232383; });
} else {
if (truthy(get(n3_89941, NM(423), SITE(150552)))) {
{
(void)({ const double t232384 = 0.0; set(n3_89941, NM(423), Value(t232384), SITE(150553)); t232384; });
(void)({ const double t232385 = 1.0; set(n3_89941, NM(874), Value(t232385), SITE(150554)); t232385; });
}
}
}
if (truthy(({ const Value t232387 = ({ const Value t232386 = get(n3_89941, NM(874), SITE(150555)); !truthy(t232386) ? t232386 : Value(on13_89943); }); !truthy(t232387) ? t232387 : Value(f16349(TX(14509), true, 4.0, n3_89941, q2_89942)); }))) {
(void)({ const Value t232388[] = {TX(4578)}; call(hit2_89946, undefined, t232388, uint32_t(1)); });
}
if (f16349(TX(14510), (on13_89943 && less(get(t_89940, NM(1739), SITE(150556)), Value(1.0), 0)), 12.0, n3_89941, q2_89942)) {
(void)({ const Value t232389[] = {TX(2727)}; call(hit2_89946, undefined, t232389, uint32_t(1)); });
}
if (((less(get(t_89940, NM(57), SITE(150557)), Value(0.0), 1) && ({ Value t232390 = get(t_89940, NM(57), SITE(150558)); !equal(t232390, get(n3_89941, NM(57), SITE(150559))); })) && less(get(t_89940, NM(1739), SITE(150560)), Value(8.0), 1))) {
{
(void)({ const Value t232391 = get(t_89940, NM(57), SITE(150561)); set(n3_89941, NM(57), t232391, SITE(150562)); t232391; });
(void)({ const Value t232393 = add(({ const Value t232392 = get(n3_89941, NM(1887), SITE(150563)); truthy(t232392) ? t232392 : Value(0.0); }), Value(1.0)); set(n3_89941, NM(1887), t232393, SITE(150564)); t232393; });
if (less(get(n3_89941, NM(1887), SITE(150565)), Value(10.0), 3)) {
(void)({ const Value t232394[] = {TX(12607)}; call(hit2_89946, undefined, t232394, uint32_t(1)); });
}
}
}
if (f16348(TX(14511), (((on13_89943 && less(get(t_89940, NM(517), SITE(150566)), Value(0.8), 1)) && ({ Value t232395 = get(t_89940, NM(28), SITE(150567)); less(t232395, Value((num(get(t_89940, NM(1749), SITE(150568))) * 0.6)), 1); })) && less(get(t_89940, NM(1739), SITE(150569)), Value(20.0), 1)), 2.0, n3_89941, q2_89942)) {
{
(void)({ const double t232396 = (-4.0); set(n3_89941, NM(3641), Value(t232396), SITE(150570)); t232396; });
(void)({ const Value t232398 = add(({ const Value t232397 = get(n3_89941, NM(3642), SITE(150571)); truthy(t232397) ? t232397 : Value(0.0); }), Value(1.0)); set(n3_89941, NM(3642), t232398, SITE(150572)); t232398; });
if (less(get(n3_89941, NM(3642), SITE(150573)), Value(2.0), 3)) {
(void)({ const Value t232399[] = {TX(2868)}; call(hit2_89946, undefined, t232399, uint32_t(1)); });
}
}
}
Value up6_89947 = ({ const Value t232404 = ({ Value t232401; t232401 = ({ const Value t232403 = get(({ const Value t232402 = get(self, NM(3283), SITE(150574)); invoke(t232402, NM(3275), SITE(150575), nullptr, uint32_t(0)); }), NM(91), SITE(150576)); if (t232403.none()) goto L232400; element(t232403, 0.0); }); L232400: t232401; }); !t232404.none() ? t232404 : Value(0.0); });
if (f16349(TX(771), (((on13_89943 && less(up6_89947, Value(0.03), 1)) && less(get(t_89940, NM(517), SITE(150577)), Value(0.15), 1)) && less(get(t_89940, NM(1739), SITE(150578)), Value(20.0), 1)), 20.0, n3_89941, q2_89942)) {
(void)({ const Value t232405[] = {TX(2244)}; call(hit2_89946, undefined, t232405, uint32_t(1)); });
}
if (f16348(TX(184), ((on13_89943 && less(get(t_89940, NM(1739), SITE(150579)), Value(50.0), 1)) && (std::fabs(({ Value t232407 = get(t_89940, NM(1739), SITE(150580)); (num(t232407) - num(({ const Value t232406 = get(n3_89941, NM(141), SITE(150581)); !t232406.none() ? t232406 : get(t_89940, NM(1739), SITE(150582)); }))); })) < 8.0)), 30.0, n3_89941, q2_89942)) {
(void)({ const Value t232408[] = {TX(4494)}; call(hit2_89946, undefined, t232408, uint32_t(1)); });
}
if (!truthy(get(n3_89941, NM(15), SITE(150583)))) {
(void)({ const Value t232409 = get(t_89940, NM(1739), SITE(150584)); set(n3_89941, NM(141), t232409, SITE(150585)); t232409; });
}
if (({ Value t232411 = get(r_89939, NM(1936), SITE(150586)); less(t232411, add(({ const Value t232410 = get(n3_89941, NM(1823), SITE(150587)); truthy(t232410) ? t232410 : Value(0.0); }), Value(0.05)), 1); })) {
{
(void)({ const Value t232412 = get(r_89939, NM(1936), SITE(150588)); set(n3_89941, NM(1823), t232412, SITE(150589)); t232412; });
(void)({ const Value t232413 = get(self, NM(3283), SITE(150590)); ({ const Value t232414[] = {glue({({ const Value t232415 = G.U_107; ({ const Value t232416[] = {TX(4683), get(r_89939, NM(1936), SITE(150591)), Value(1.0)}; invoke(t232415, NM(81), SITE(150592), t232416, uint32_t(3)); }); }), TX(14512), ({ const Value t232419 = Value(({ Value t232418 = get(r_89939, NM(1936), SITE(150593)); (num(t232418) * num(({ const Value t232417[] = {get(get(r_89939, NM(1577), SITE(150594)), NM(81), SITE(150595)), get(self, NM(62), SITE(150596))}; call(G.fuelPrice_4258, undefined, t232417, uint32_t(2)); }))); })); ({ const Value t232420[] = {Value(2.0)}; invoke(t232419, NM(145), SITE(150597), t232420, uint32_t(1)); }); })}), TX(2606), Value(900.0)}; invoke(t232413, NM(935), SITE(150598), t232414, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t232425 = ({ const Value t232421 = get(get(r_89939, NM(1577), SITE(150599)), NM(1463), SITE(150600)); !truthy(t232421) ? t232421 : Value(!truthy(get(r_89939, NM(1943), SITE(150601)))); }); !truthy(t232425) ? t232425 : Value(({ Value t232424 = ({ const Value t232422 = self; ({ const Value t232423[] = {r_89939}; invoke(t232422, NM(305), SITE(150602), t232423, uint32_t(1)); }); }); less(t232424, get(get(r_89939, NM(1577), SITE(150603)), NM(1463), SITE(150604)), 3); })); }))) {
{
(void)({ const bool t232426 = true; set(r_89939, NM(1943), Value(t232426), SITE(150605)); t232426; });
(void)({ const Value t232427 = get(self, NM(3283), SITE(150606)); ({ const Value t232428[] = {(truthy(get(get(r_89939, NM(1577), SITE(150607)), NM(898), SITE(150608))) ? TX(14513) : TX(14514)), TX(2606), Value(8000.0)}; invoke(t232427, NM(935), SITE(150609), t232428, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 143476
Value w16441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232865 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(1153), t232865, SITE(151181)); t232865; });
(void)({ Value t232868 = get(self, NM(1153), SITE(151184)); ({ const bool t232867 = ({ const bool t232866 = true; set(get(self, NM(1153), SITE(151182)), NM(1203), Value(t232866), SITE(151183)); t232866; }); set(t232868, NM(838), Value(t232867), SITE(151185)); t232867; }); });
return self;
}
// swing2 143972
Value w16494(const Call& c) { (void)c;     Value t_90323 = c[0]; Value from3_90324 = c[1]; 
return Value((-std::cos(((num(t_90323) - num(from3_90324)) * 9.0))));
}
// function 144853
Value w16620(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90580 = c[0]; 
double a2_90581 = (truthy(get(get(c2_90580, NM(81), SITE(152091)), NM(3194), SITE(152092))) ? 0.5 : (num(get(c2_90580, NM(93), SITE(152090))) * 1.9)); double R3_90582 = 1.08; double Y_90583 = ({ Value t234034 = get(get(c2_90580, NM(2067), SITE(152093)), NM(799), SITE(152094)); (num(t234034) - ({ double t234033 = (G.HIGH5_4430 - 0.45); (t234033 * num(get(get(c2_90580, NM(2067), SITE(152095)), NM(107), SITE(152096)))); })); });
(void)({ const Value t234035 = get(c2_90580, NM(571), SITE(152097)); ({ const Value t234036[] = {({ const Value t234037 = c2_90580; ({ const Value t234038[] = {get(get(c2_90580, NM(601), SITE(152098)), NM(2016), SITE(152099))}; invoke(t234037, NM(76), SITE(152100), t234038, uint32_t(1)); }); }), Value(Y_90583), Value(function(w16621, "", 1, {Value(a2_90581), Value(R3_90582)}, 2))}; invoke(t234035, NM(6), SITE(152101), t234036, uint32_t(3)); }); });
return undefined;
}
// function 145240
Value w16702(const Call& c) { (void)c;     Value c2_90806 = c[0]; 
return ({ const Value t234603 = get(c2_90806, NM(945), SITE(152525)); truthy(t234603) ? t234603 : get(get(c2_90806, NM(398), SITE(152526)), NM(1140), SITE(152527)); });
}
// css 145294
Value w16742(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4500;
}
// function 145353
Value w16763(const Call& c) { (void)c;   const Value d_90822 = c.fn->held_()[0];  Value q2_90830 = c[0]; 
return Value((num(q2_90830) * (0.2 + (0.8 * num(d_90822)))));
}
// function 145718
Value w16772(const Call& c) { (void)c;     Value c2_90855 = c[0]; 
if (!equal(get(get(c2_90855, NM(601), SITE(152649)), NM(897), SITE(152650)), TX(3061))) {
return undefined;
}
const Value t234732 = get(c2_90855, NM(2067), SITE(152651)); needObject(t234732); Value k_90856 = get(t234732, NM(107), SITE(152652)); Value B8_90857 = get(t234732, NM(799), SITE(152653)); Value w_90858 = get(t234732, NM(32), SITE(152654)); double L2_90859 = (num(w_90858) / num(k_90856)); double S03_90860 = (L2_90859 * 0.1); double T03_90861 = (L2_90859 * 0.56); Value u_90862 = ({ const Value t234733 = get(get(c2_90855, NM(81), SITE(152655)), NM(2149), SITE(152656)); truthy(t234733) ? t234733 : Value(0.0); });
if (truthy(u_90862)) {
(void)({ const Value t234734 = get(c2_90855, NM(571), SITE(152657)); ({ const Value t234735[] = {Value(0.0), B8_90857, Value(function(w16773, "", 1, {Value(S03_90860), u_90862, c2_90855}, 2))}; invoke(t234734, NM(6), SITE(152658), t234735, uint32_t(3)); }); });
}
if (({ Value t234736 = get(get(c2_90855, NM(81), SITE(152659)), NM(1638), SITE(152660)); !equal(t234736, ({ 0.0; undefined; })); })) {
(void)({ const Value t234737 = get(c2_90855, NM(571), SITE(152661)); ({ const Value t234738[] = {Value(((T03_90861 + 0.1) * num(k_90856))), Value((num(B8_90857) - (2.4 * num(k_90856)))), Value(function(w16774, "", 1, {c2_90855}, 2))}; invoke(t234737, NM(6), SITE(152662), t234738, uint32_t(3)); }); });
}
return undefined;
}
// extras2 145817
Value w16789(const Call& c) { (void)c;      
return undefined;
}
// state2 145820
Value w16791(const Call& c) { (void)c;     Value shop2_90923 = c[0]; Value s2_90924 = c[1]; 
return ({ Obj* t234875 = object(2); t234875->put(NM(26), Value(1.0)); copyInto(t234875, (({ Value t234876 = get(get(shop2_90923, NM(524), SITE(152795)), NM(463), SITE(152796)); !equal(t234876, ({ 0.0; undefined; })); }) ? made(SHAPE(1983), {get(get(shop2_90923, NM(524), SITE(152793)), NM(463), SITE(152794))}) : Value(0.0))); Value{t234875}; });
}
// under8 145962
Value w16813(const Call& c) { (void)c;     Value p_90974 = c[0]; 
return ({ const Value t235057 = listed({listed({Value(0.5), TX(3778), TX(14802)}), listed({Value(0.72), TX(14803), TX(14804)}), listed({Value(0.94), TX(3884), TX(14805)})}); ({ const Value t235058[] = {Value(function(w16814, "", 2, {p_90974}, 2))}; invoke(t235057, NM(12), SITE(152902), t235058, uint32_t(1)); }); });
}
// key 147118
Value w16973(const Call& c) { (void)c;      
return TX(14955);
}
// read6 149665
Value f17273(Value b_92171, Value c2_92154) { 
return ({ const Value t238143[] = {Value(function(w17274, "", 2, {c2_92154, b_92171}, 2))}; construct(global(NM(1742), SITE(155120)), t238143, uint32_t(1)); });
}
// function 150389
Value w17386(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_92436 = c.fn->held_()[0];  Value p2_92501 = c[0]; 
return f4696(p2_92501, get(self, NM(93), SITE(156475)), s2_92436);
}
// see2 150925
Value w17493(const Call& c) { (void)c;     Value G14_92799 = c[0]; Value m3_92800 = c[1]; Value t_92801 = c[2]; Value u_92802 = c[3]; 
return made(SHAPE(2448), {listed({Value(function(w17494, "", 1, {G14_92799, m3_92800, u_92802}, 2))}), listed({Value(function(w17495, "", 1, {G14_92799, m3_92800, t_92801}, 2))})});
}
// sounds 151324
Value w17545(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Film_92905 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_92914 = c[0]; Value info_92915 = c[1]; 
Value f3_92916 = ({ const Value t240459[] = {null}; construct(_Film_92905->v, t240459, uint32_t(1)); }); Value l_92917 = ({ const Value t240460[] = {(equal(get(q2_92914, NM(392), SITE(157345)), TX(2705)) ? listed({TX(3902), TX(15193), TX(1113)}) : Value(array()))}; construct(global(NM(428), SITE(157346)), t240460, uint32_t(1)); });
{ try {
(void)({ const Value t240462 = f3_92916; ({ const Value t240463[] = {({ Obj* t240464 = object(2); copyInto(t240464, q2_92914); t240464->put(NM(3178), info_92915); Value{t240464}; })}; invoke(t240462, NM(1003), SITE(157347), t240463, uint32_t(1)); }); });
(void)({ const Value t240465 = f3_92916; ({ const Value t240466[] = {Value(440.0), Value(330.0)}; invoke(t240465, NM(3576), SITE(157348), t240466, uint32_t(2)); }); });
for (Walk t240467(({ const Value t240472 = get(({ const Value t240468 = q2_92914; ({ const Value t240469[] = {({ Obj* t240470 = object(3); copyInto(t240470, ({ const Value t240471 = f3_92916; invoke(t240471, NM(3375), SITE(157349), nullptr, uint32_t(0)); })); t240470->put(NM(392), get(q2_92914, NM(392), SITE(157350))); t240470->put(NM(524), get(f3_92916, NM(524), SITE(157351))); Value{t240470}; })}; invoke(t240468, NM(857), SITE(157352), t240469, uint32_t(1)); }); }), NM(2049), SITE(157353)); truthy(t240472) ? t240472 : Value(array()); })); t240467.next();) { Value c2_92918 = t240467.now();
(void)({ const Value t240473 = l_92917; ({ const Value t240474[] = {element(c2_92918, 1.0)}; invoke(t240473, NM(432), SITE(157354), t240474, uint32_t(1)); }); });
}
}
 catch (Thrown& t240461) { (void)t240461; Value e_92919 = t240461.v;
(void)({ const Value t240475 = global(NM(2151), SITE(157355)); ({ const Value t240476[] = {TX(4333), e_92919}; invoke(t240475, NM(58), SITE(157356), t240476, uint32_t(2)); }); });
} }
return l_92917;
}
// tractor 151532
Value w17588(const Call& c) { Globals& G = *now_; (void)c;     Value p_93036 = c[0]; Value t240776 = c[1]; if (t240776.undef()) t240776 = Value(object()); Value o_93037 = t240776; 
Value red_93038 = ({ const Value t240777 = get(o_93037, NM(1067), SITE(157579)); truthy(t240777) ? t240777 : TX(15207); }); Value cream_93039 = TX(15208);
(void)({ const Value t240778 = p_93036; ({ const Value t240779[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5198)}; invoke(t240778, NM(571), SITE(157580), t240779, uint32_t(2)); }); });
(void)({ const Value t240780 = p_93036; ({ const Value t240781[] = {TX(15209), red_93038}; invoke(t240780, NM(755), SITE(157581), t240781, uint32_t(2)); }); });
(void)({ const Value t240782 = p_93036; ({ const Value t240783[] = {TX(15210), TX(4243)}; invoke(t240782, NM(755), SITE(157582), t240783, uint32_t(2)); }); });
for (Walk t240784(listed({Value(0.86), Value(0.97), Value(1.08)})); t240784.next();) { Value y_93046 = t240784.now();
(void)({ const Value t240785 = p_93036; ({ const Value t240786[] = {listed({listed({Value(1.1), y_93046}), listed({Value(2.05), y_93046})}), TX(15211), Value(0.03)}; invoke(t240785, NM(156), SITE(157583), t240786, uint32_t(3)); }); });
}
(void)({ const Value t240787 = p_93036; ({ const Value t240788[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5198), Value(0.07)}; invoke(t240787, NM(215), SITE(157584), t240788, uint32_t(3)); }); });
(void)({ const Value t240789 = p_93036; ({ const Value t240790[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4243), Value(0.04)}; invoke(t240789, NM(215), SITE(157585), t240790, uint32_t(3)); }); });
(void)({ const Value t240791 = p_93036; ({ const Value t240792[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_4758, Value(0.05)}; invoke(t240791, NM(156), SITE(157586), t240792, uint32_t(3)); }); });
(void)({ const Value t240793 = p_93036; ({ const Value t240794[] = {TX(15212), TX(4243)}; invoke(t240793, NM(755), SITE(157587), t240794, uint32_t(2)); }); });
(void)({ const Value t240795 = p_93036; ({ const Value t240796[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4243), Value(0.06)}; invoke(t240795, NM(156), SITE(157588), t240796, uint32_t(3)); }); });
(void)f17589(0.0, 0.72, 16.0, p_93036, cream_93039, red_93038, o_93037);
(void)f17589(2.05, 0.4, 12.0, p_93036, cream_93039, red_93038, o_93037);
(void)({ const Value t240797 = p_93036; ({ const Value t240798[] = {TX(15213), red_93038}; invoke(t240797, NM(755), SITE(157589), t240798, uint32_t(2)); }); });
(void)({ const Value t240799 = p_93036; ({ const Value t240800[] = {Value(2.5), Value(1.2), Value(0.09), TX(15214)}; invoke(t240799, NM(80), SITE(157590), t240800, uint32_t(4)); }); });
return undefined;
}
// function 151789
Value w17613(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_93181 = num(c.fn->held_()[0]); const Value car3_93177 = c.fn->held_()[1]; const double door4_93183 = num(c.fn->held_()[2]); const bool sat_93184 = truthy(c.fn->held_()[3]); const Value c2_93173 = c.fn->held_()[4];  Value x_93185 = c[0]; Value k_93186 = c[1]; 
double f3_93187 = Jmax(1.0, (52.0 / num(k_93186))); double K_93188 = (num(k_93186) * f3_93187);
(void)({ const Value t241161 = x_93185; ({ const Value t241162[] = {Value(0.0), Value(((-jolt_93181) * num(k_93186)))}; invoke(t241161, NM(153), SITE(157743), t241162, uint32_t(2)); }); });
(void)({ const Value t241163 = x_93185; ({ const Value t241164[] = {Value((1.0 / f3_93187)), Value((1.0 / f3_93187))}; invoke(t241163, NM(128), SITE(157744), t241164, uint32_t(2)); }); });
(void)({ const Value t241165 = car3_93177; ({ const Value t241166[] = {x_93185, made(SHAPE(2032), {Value(function(w17614, "X", 1, {Value(K_93188)}, 2)), Value(0.0), Value(K_93188), Value((60.0 * K_93188)), Value((12.0 * K_93188))}), made(SHAPE(2465), {({ const Value t241167[] = {Value(door4_93183)}; call(G.clamp45_4759, undefined, t241167, uint32_t(1)); }), Value(sat_93184), get(c2_93173, NM(171), SITE(157745))})}; invoke(t241165, NM(271), SITE(157746), t241166, uint32_t(3)); }); });
return undefined;
}
// function 151862
Value w17622(const Call& c) { (void)c;   const double say5_93206 = num(c.fn->held_()[0]); const Value c2_93197 = c.fn->held_()[1];  Value x_93242 = c[0]; 
return f4234(x_93242, TX(15289), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say5_93206 * 5.0)), ((4.4 - say5_93206) * 4.0)), Value((truthy(get(c2_93197, NM(423), SITE(157776))) ? 150.0 : 128.0)));
}
// function 152159
Value w17665(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93408 = c.fn->held_()[0]; const Value p_93407 = c.fn->held_()[1];  Value s2_93411 = c[0]; Value n3_93412 = c[1]; 
Value o_93413 = ({ const Value t241769 = G.bank5_4808; ({ const Value t241770[] = {c2_93408, n3_93412}; invoke(t241769, NM(353), SITE(158118), t241770, uint32_t(2)); }); }); Value q2_93414 = ({ const Value t241771 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t241772[] = {Value(function(w17666, "", 2, {o_93413}, 2))}; invoke(t241771, NM(41), SITE(158119), t241772, uint32_t(1)); }); });
(void)({ const Value t241773 = p_93407; ({ const Value t241774[] = {s2_93411, Value(((-1.32) + (num(n3_93412) * 0.88))), Value(2.98), Value(0.72), glue({TX(2251), q2_93414, TX(74)})}; invoke(t241773, NM(93), SITE(158120), t241774, uint32_t(5)); }); });
if (less(o_93413, Value(0.01), 1)) {
(void)({ const Value t241775 = p_93407; ({ const Value t241776[] = {Value(((-1.32) + (num(n3_93412) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_93413)))}; invoke(t241775, NM(280), SITE(158121), t241776, uint32_t(5)); }); });
}
return undefined;
}
// wall 152562
Value w17716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t242271 = self; needObject(t242271); Value L2_93564 = get(t242271, NM(190), SITE(158607)); Value w_93565 = get(t242271, NM(32), SITE(158608)); Value pd_93566 = get(t242271, NM(3747), SITE(158609)); double s2_93567 = ({ double t242272 = (1700.0 / (num(w_93565) * num(pd_93566))); Jmin(t242272, num((truthy(get(self, NM(423), SITE(158611))) ? Value(1.0) : get(L2_93564, NM(5), SITE(158610))))); }); Value c2_93568 = ({ const Value t242273 = self; ({ const Value t242274[] = {Value(((num(w_93565) * num(pd_93566)) * s2_93567)), Value(((num(get(L2_93564, NM(798), SITE(158612))) * num(pd_93566)) * s2_93567))}; invoke(t242273, NM(1461), SITE(158613), t242274, uint32_t(2)); }); }); Value x_93569 = ({ const Value t242275 = c2_93568; ({ const Value t242276[] = {TX(304)}; invoke(t242275, NM(592), SITE(158614), t242276, uint32_t(1)); }); }); Value P14_93570 = get(L2_93564, NM(2491), SITE(158615)); Value R3_93571 = ({ const Value t242277[] = {Value(5.0)}; call(G.rng8_4822, undefined, t242277, uint32_t(1)); }); Value r_93572 = get(L2_93564, NM(392), SITE(158616));
(void)({ const Value t242278 = x_93569; ({ const Value t242279[] = {Value((num(pd_93566) * s2_93567)), Value((num(pd_93566) * s2_93567))}; invoke(t242278, NM(128), SITE(158617), t242279, uint32_t(2)); }); });
(void)({ const Value t242280 = TX(15403); set(x_93569, NM(49), t242280, SITE(158618)); t242280; });
(void)({ const Value t242281 = x_93569; ({ const Value t242282[] = {Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158619))}; invoke(t242281, NM(235), SITE(158620), t242282, uint32_t(4)); }); });
{ double a2_93582 = 0.0;
for (; less(Value(a2_93582), w_93565, 0); (void)(a2_93582 = ({ double t242283 = a2_93582; (t242283 + (num(r_93572) * 0.11)); }))) {
{
(void)({ const Value t242285 = TX(15404); set(x_93569, NM(49), t242285, SITE(158621)); t242285; });
(void)({ const Value t242286 = x_93569; ({ const Value t242287[] = {Value(a2_93582), Value(0.0), Value((num(r_93572) * 0.05)), get(L2_93564, NM(798), SITE(158622))}; invoke(t242286, NM(235), SITE(158623), t242287, uint32_t(4)); }); });
}
} }
{ double i_93583 = 0.0;
for (; ({ double t242289 = i_93583; (t242289 < ((num(w_93565) * num(get(L2_93564, NM(798), SITE(158624)))) / 900.0)); }); (i_93583 = (i_93583 + 1.0))) {
{
(void)({ const Value t242290 = (less(call(R3_93571, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15405) : TX(15406)); set(x_93569, NM(49), t242290, SITE(158625)); t242290; });
(void)({ const Value t242291 = x_93569; ({ const Value t242292[] = {Value((num(call(R3_93571, undefined, nullptr, uint32_t(0))) * num(w_93565))), Value(({ Value t242293 = call(R3_93571, undefined, nullptr, uint32_t(0)); (num(t242293) * num(get(L2_93564, NM(798), SITE(158626)))); })), Value((2.0 + (5.0 * num(call(R3_93571, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t242291, NM(235), SITE(158627), t242292, uint32_t(4)); }); });
}
} }
double q2_93573 = (num(r_93572) * 0.1); Value y02_93574 = ({ Value t242295 = ({ Value t242294 = get(P14_93570, NM(33), SITE(158628)); add(t242294, get(P14_93570, NM(155), SITE(158629))); }); add(t242295, Value((num(r_93572) * 0.07))); });
(void)({ const Value t242296 = TX(15407); set(x_93569, NM(49), t242296, SITE(158630)); t242296; });
(void)({ const Value t242297 = x_93569; ({ const Value t242298[] = {Value(0.0), y02_93574, w_93565, Value((num(get(L2_93564, NM(798), SITE(158631))) - num(y02_93574)))}; invoke(t242297, NM(235), SITE(158632), t242298, uint32_t(4)); }); });
{ Value y2_93584 = y02_93574; double n3_93585 = 0.0;
for (; ({ Value t242300 = y2_93584; less(t242300, get(L2_93564, NM(798), SITE(158633)), 0); }); (void)(y2_93584 = add(y2_93584, Value(q2_93573))), (n3_93585 = (n3_93585 + 1.0))) {
{ double a2_93586 = (-Jmod((num(w_93565) / 2.0), q2_93573));
for (; less(Value(a2_93586), w_93565, 0); (void)(a2_93586 = (a2_93586 + q2_93573))) {
{
(void)({ const Value t242304 = glue({TX(73), (less(call(R3_93571, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15408) : TX(15409)), TX(25), ({ const Value t242302 = Value((0.12 * num(call(R3_93571, undefined, nullptr, uint32_t(0))))); ({ const Value t242303[] = {Value(3.0)}; invoke(t242302, NM(145), SITE(158634), t242303, uint32_t(1)); }); }), TX(74)}); set(x_93569, NM(49), t242304, SITE(158635)); t242304; });
(void)({ const Value t242305 = x_93569; ({ const Value t242306[] = {Value(a2_93586), y2_93584, Value(q2_93573), Value(q2_93573)}; invoke(t242305, NM(235), SITE(158636), t242306, uint32_t(4)); }); });
(void)({ const Value t242307 = TX(15410); set(x_93569, NM(131), t242307, SITE(158637)); t242307; });
(void)({ const double t242308 = 1.0; set(x_93569, NM(135), Value(t242308), SITE(158638)); t242308; });
(void)({ const Value t242309 = x_93569; ({ const Value t242310[] = {Value(a2_93586), y2_93584, Value(q2_93573), Value(q2_93573)}; invoke(t242309, NM(332), SITE(158639), t242310, uint32_t(4)); }); });
if (!truthy(n3_93585)) {
{
(void)({ const Value t242311 = TX(3852); set(x_93569, NM(49), t242311, SITE(158640)); t242311; });
(void)({ const Value t242312 = x_93569; ({ const Value t242313[] = {Value((a2_93586 + 1.0)), y2_93584, Value((q2_93573 - 2.0)), Value((num(r_93572) * 0.022))}; invoke(t242312, NM(235), SITE(158641), t242313, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_93575 = (num(r_93572) * 0.062); double g_93576 = (num(r_93572) * 0.045);
(void)({ const Value t242314 = TX(14905); set(x_93569, NM(49), t242314, SITE(158642)); t242314; });
(void)({ const Value t242315 = x_93569; ({ const Value t242316[] = {Value((((num(get(P14_93570, NM(0), SITE(158643))) - f3_93575) - g_93576) + 3.0)), Value((((num(get(P14_93570, NM(33), SITE(158644))) - f3_93575) - g_93576) + 4.0)), add(get(P14_93570, NM(32), SITE(158645)), Value((2.0 * (f3_93575 + g_93576)))), add(get(P14_93570, NM(155), SITE(158646)), Value((2.0 * (f3_93575 + g_93576))))}; invoke(t242315, NM(235), SITE(158647), t242316, uint32_t(4)); }); });
(void)({ double t242317 = ((num(get(P14_93570, NM(0), SITE(158648))) - f3_93575) - g_93576); double t242318 = ((num(get(P14_93570, NM(33), SITE(158649))) - f3_93575) - g_93576); Value t242319 = add(get(P14_93570, NM(32), SITE(158650)), Value((2.0 * (f3_93575 + g_93576)))); f17717(Value(t242317), Value(t242318), t242319, add(add(add(get(P14_93570, NM(155), SITE(158651)), Value(f3_93575)), Value(g_93576)), Value(g_93576)), TX(15411), x_93569); });
(void)({ double t242320 = (num(get(P14_93570, NM(0), SITE(158652))) - g_93576); double t242321 = (num(get(P14_93570, NM(33), SITE(158653))) - g_93576); Value t242322 = add(get(P14_93570, NM(32), SITE(158654)), Value((2.0 * g_93576))); f17717(Value(t242320), Value(t242321), t242322, add(get(P14_93570, NM(155), SITE(158655)), Value((2.0 * g_93576))), TX(15412), x_93569); });
(void)({ const Value t242323 = TX(15413); set(x_93569, NM(49), t242323, SITE(158656)); t242323; });
(void)({ const Value t242324 = x_93569; ({ const Value t242325[] = {Value((num(get(P14_93570, NM(0), SITE(158657))) - g_93576)), Value((num(get(P14_93570, NM(33), SITE(158658))) - g_93576)), add(get(P14_93570, NM(32), SITE(158659)), Value((2.0 * g_93576))), Value((g_93576 * 0.35))}; invoke(t242324, NM(235), SITE(158660), t242325, uint32_t(4)); }); });
(void)({ Value t242328 = add(({ Value t242326 = get(P14_93570, NM(0), SITE(158661)); add(t242326, get(P14_93570, NM(32), SITE(158662))); }), Value((g_93576 * 0.22))); Value t242329 = ({ Value t242327 = get(P14_93570, NM(33), SITE(158663)); add(t242327, Value((num(get(P14_93570, NM(155), SITE(158664))) * 0.46))); }); f17717(t242328, t242329, Value((g_93576 * 0.5)), Value((num(r_93572) * 0.05)), TX(15347), x_93569); });
(void)({ const Value t242330 = x_93569; invoke(t242330, NM(132), SITE(158665), nullptr, uint32_t(0)); });
(void)({ const Value t242331 = x_93569; ({ const Value t242332[] = {add(({ Value t242333 = get(P14_93570, NM(0), SITE(158666)); add(t242333, get(P14_93570, NM(32), SITE(158667))); }), Value((g_93576 * 0.3))), ({ Value t242335 = ({ Value t242334 = get(P14_93570, NM(33), SITE(158668)); add(t242334, Value((num(get(P14_93570, NM(155), SITE(158669))) * 0.46))); }); add(t242335, Value((num(r_93572) * 0.01))); }), Value((g_93576 * 0.34)), Value((num(r_93572) * 0.13)), Value(2.0)}; invoke(t242331, NM(1468), SITE(158670), t242332, uint32_t(5)); }); });
(void)({ const Value t242336 = TX(1535); set(x_93569, NM(49), t242336, SITE(158671)); t242336; });
(void)({ const Value t242337 = x_93569; invoke(t242337, NM(134), SITE(158672), nullptr, uint32_t(0)); });
(void)({ const Value t242338 = x_93569; invoke(t242338, NM(136), SITE(158673), nullptr, uint32_t(0)); });
(void)({ double t242342 = ({ double t242339 = ((num(get(P14_93570, NM(0), SITE(158674))) - f3_93575) - g_93576); (t242339 - (num(r_93572) * 0.05)); }); Value t242343 = add(({ Value t242340 = get(P14_93570, NM(33), SITE(158675)); add(t242340, get(P14_93570, NM(155), SITE(158676))); }), Value(g_93576)); Value t242344 = ({ Value t242341 = add(get(P14_93570, NM(32), SITE(158677)), Value((2.0 * (f3_93575 + g_93576)))); add(t242341, Value((num(r_93572) * 0.1))); }); f17717(Value(t242342), t242343, t242344, Value((num(r_93572) * 0.05)), TX(15414), x_93569); });
(void)({ const Value t242345 = TX(15415); set(x_93569, NM(49), t242345, SITE(158678)); t242345; });
(void)({ const Value t242346 = x_93569; ({ const Value t242347[] = {Value(({ double t242348 = ((num(get(P14_93570, NM(0), SITE(158679))) - f3_93575) - g_93576); (t242348 - (num(r_93572) * 0.05)); })), ({ Value t242350 = add(({ Value t242349 = get(P14_93570, NM(33), SITE(158680)); add(t242349, get(P14_93570, NM(155), SITE(158681))); }), Value(g_93576)); add(t242350, Value((num(r_93572) * 0.05))); }), ({ Value t242351 = add(get(P14_93570, NM(32), SITE(158682)), Value((2.0 * (f3_93575 + g_93576)))); add(t242351, Value((num(r_93572) * 0.1))); }), Value((num(r_93572) * 0.02))}; invoke(t242346, NM(235), SITE(158683), t242347, uint32_t(4)); }); });
Value m3_93578 = ({ const Value t242352 = self; ({ const Value t242353[] = {Value((num(w_93565) / 4.0)), Value((num(get(L2_93564, NM(798), SITE(158684))) / 4.0))}; invoke(t242352, NM(1461), SITE(158685), t242353, uint32_t(2)); }); }); Value y_93579 = ({ const Value t242354 = m3_93578; ({ const Value t242355[] = {TX(304)}; invoke(t242354, NM(592), SITE(158686), t242355, uint32_t(1)); }); });
(void)({ const Value t242356 = y_93579; ({ const Value t242357[] = {Value(0.25), Value(0.25)}; invoke(t242356, NM(128), SITE(158687), t242357, uint32_t(2)); }); });
(void)({ const Value t242358 = TX(15416); set(y_93579, NM(49), t242358, SITE(158688)); t242358; });
(void)({ const Value t242359 = y_93579; ({ const Value t242360[] = {Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158689))}; invoke(t242359, NM(235), SITE(158690), t242360, uint32_t(4)); }); });
(void)({ const Value t242361 = TX(283); set(y_93579, NM(273), t242361, SITE(158691)); t242361; });
Value lx2_93580 = get(get(L2_93564, NM(217), SITE(158692)), NM(0), SITE(158693)); double D9_93581 = Jmax(num(w_93565), num(get(L2_93564, NM(798), SITE(158694))));
(void)({ Value t242362 = add(get(L2_93564, NM(798), SITE(158695)), Value((D9_93581 * 0.04))); f1825(y_93579, lx2_93580, t242362, Value((D9_93581 * 0.62)), Value((D9_93581 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t242364 = ({ Value t242363 = get(get(L2_93564, NM(217), SITE(158696)), NM(33), SITE(158697)); add(t242363, get(get(L2_93564, NM(217), SITE(158698)), NM(97), SITE(158699))); }); f1825(y_93579, lx2_93580, t242364, Value((D9_93581 * 0.3)), Value((D9_93581 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t242367 = ({ Value t242365 = get(get(L2_93564, NM(1089), SITE(158700)), NM(0), SITE(158701)); add(t242365, Value((num(get(get(L2_93564, NM(1089), SITE(158702)), NM(32), SITE(158703))) / 2.0))); }); Value t242368 = ({ Value t242366 = get(get(L2_93564, NM(1089), SITE(158704)), NM(33), SITE(158705)); add(t242366, Value((num(get(get(L2_93564, NM(1089), SITE(158706)), NM(32), SITE(158707))) * 0.7))); }); double t242369 = (num(get(get(L2_93564, NM(1089), SITE(158708)), NM(32), SITE(158709))) * 1.3); double t242370 = (num(get(get(L2_93564, NM(1089), SITE(158710)), NM(32), SITE(158711))) * 1.5); f1825(y_93579, t242367, t242368, Value(t242369), Value(t242370), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t242371 = TX(1722); set(x_93569, NM(273), t242371, SITE(158712)); t242371; });
(void)({ const Value t242372 = x_93569; ({ const Value t242373[] = {m3_93578, Value(1.0), Value(1.0), Value((num(get(m3_93578, NM(51), SITE(158713))) - 2.0)), Value((num(get(m3_93578, NM(338), SITE(158714))) - 2.0)), Value(0.0), Value(0.0), w_93565, get(L2_93564, NM(798), SITE(158715))}; invoke(t242372, NM(152), SITE(158716), t242373, uint32_t(9)); }); });
(void)({ const Value t242374 = TX(98); set(x_93569, NM(273), t242374, SITE(158717)); t242374; });
(void)({ const Value t242375 = x_93569; ({ const Value t242376[] = {get(P14_93570, NM(0), SITE(158718)), get(P14_93570, NM(33), SITE(158719)), get(P14_93570, NM(32), SITE(158720)), get(P14_93570, NM(155), SITE(158721))}; invoke(t242375, NM(1687), SITE(158722), t242376, uint32_t(4)); }); });
return made(SHAPE(787), {c2_93568});
}
// cash 154453
Value w17970(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94663 = c[0]; 
return made(SHAPE(2504), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.6), TX(4128), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4128), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(674), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(674), Value((-2.0)), Value(0.4)})}), Value(function(w17971, "back", 3, {}, 2)), Value(function(w17972, "live", 2, {q2_94663}, 2))});
}
// live 154546
Value w17988(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94706 = c.fn->held_()[0];  Value p_94713 = c[0]; Value t_94714 = c[1]; 
return ({ const Value t245051 = p_94713; ({ const Value t245052[] = {({ const Value t245053[] = {Value(0.72), Value(0.56), ({ const Value t245054[] = {t_94714, Value(1.15), Value(2.1)}; call(G.st3_4843, undefined, t245054, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245053, uint32_t(3)); }), Value(0.045), Value(function(w17989, "", 1, {q2_94706}, 2)), Value(0.05)}; invoke(t245051, NM(404), SITE(160431), t245052, uint32_t(4)); }); });
}
// function 154868
Value w18041(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94846 = c[0]; 
(void)({ const Value t245471 = p2_94846; ({ const Value t245472[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t245471, NM(281), SITE(160600), t245472, uint32_t(3)); }); });
(void)({ const Value t245473 = p2_94846; ({ const Value t245474[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(2446), Value(0.035)}; invoke(t245473, NM(156), SITE(160601), t245474, uint32_t(3)); }); });
(void)({ const Value t245475 = p2_94846; ({ const Value t245476[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(2446)}; invoke(t245475, NM(97), SITE(160602), t245476, uint32_t(5)); }); });
(void)({ const Value t245477 = p2_94846; ({ const Value t245478[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(14892), G.INK21_4886, Value(0.02)}; invoke(t245477, NM(97), SITE(160603), t245478, uint32_t(7)); }); });
return undefined;
}
// function 155402
Value w18140(const Call& c) { (void)c;     Value r_95087 = c[0]; 
return (truthy(get(r_95087, NM(1220), SITE(161007))) ? ({ const Value t246201 = r_95087; invoke(t246201, NM(1221), SITE(161006), nullptr, uint32_t(0)); }) : null);
}
// function 155630
Value w18172(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_95130 = c.fn->held_()[0];   
if (({ Value t246523 = get(self, NM(171), SITE(161346)); equal(t246523, get(own8_95130, NM(1), SITE(161347))); })) {
{
(void)({ const Value t246524 = self; invoke(t246524, NM(1971), SITE(161348), nullptr, uint32_t(0)); });
(void)({ const Value t246525 = self; ({ const Value t246526[] = {listed({TX(2727), get(own8_95130, NM(1), SITE(161349))})}; invoke(t246525, NM(890), SITE(161350), t246526, uint32_t(1)); }); });
}
}
return undefined;
}
// function 155665
Value w18175(const Call& c) { (void)c;   const Value c2_95136 = c.fn->held_()[0];  Value x_95142 = c[0]; 
return Value(({ Value t246550 = get(x_95142, NM(1), SITE(161372)); equal(t246550, get(c2_95136, NM(385), SITE(161373))); }));
}
// function 155765
Value w18190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95179 = c[0]; 
return Value((less(get(get(c2_95179, NM(1824), SITE(161612)), NM(37), SITE(161613)), Value(40.0), 1) && equal(get(({ Value t246724 = G.CARS3_4143; element(t246724, get(c2_95179, NM(78), SITE(161614))); }), NM(9), SITE(161615)), TX(2311))));
}
// function 155817
Value w18215(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95231 = c[0]; 
return ({ Obj* t246849 = object(2); copyInto(t246849, f18213(get(q2_95231, NM(898), SITE(161731)))); t246849->put(NM(452), ({ const Value t246850[] = {get(q2_95231, NM(492), SITE(161732))}; call(G.___4932, undefined, t246850, uint32_t(1)); })); Value{t246849}; });
}
// function 155824
Value w18221(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95243 = c[0]; 
return glue({TX(15993), get(c2_95243, NM(1), SITE(161852)), TX(15994), ({ const Value t246955[] = {({ const Value t246956[] = {get(c2_95243, NM(78), SITE(161853))}; call(G.ours2_4152, undefined, t246956, uint32_t(1)); })}; call(G.h3_4931, undefined, t246955, uint32_t(1)); }), TX(4396)});
}
// function 156963
Value w18413(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95519 = c[0]; 
return ({ const Value t248083[] = {q2_95519}; call(G.__4939, undefined, t248083, uint32_t(1)); });
}
// RUMBLES 157282
Value w18494(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95630 = ({ const Value t248504 = G.rum_5151; invoke(t248504, NM(642), SITE(163368), nullptr, uint32_t(0)); });
return (!truthy(get(G.pad_5152, NM(171), SITE(163370))) ? TX(16459) : (truthy(c2_95630) ? TX(16460) : (equal(c2_95630, null) ? TX(16461) : (truthy(get(G.rum_5151, NM(3283), SITE(163369))) ? TX(16462) : TX(16463)))));
}
// away2 157636
Value w18559(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_4966, NM(288), SITE(163744)), TX(178)) || equal(get(G.S36_4966, NM(288), SITE(163745)), TX(4414))));
}
// function 157934
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.down4_5052, undefined, nullptr, uint32_t(0));
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w243, "germanyland.js:138 function"},
{(const void*)f259, "road.js:67 vary"},
{(const void*)w300, "road.js:154 function"},
{(const void*)w681, "roadyard.js:18 function"},
{(const void*)g885, "stationlocal.js:88 function"}, {(const void*)w885, "stationlocal.js:88 function"},
{(const void*)w888, "stationlocal.js:91 function"},
{(const void*)w899, "stationlocal.js:94 function"},
{(const void*)w1032, "stationwild.js:17 function"},
{(const void*)w1082, "stationwild.js:39 function"},
{(const void*)g1142, "stationwild.js:61 function"}, {(const void*)w1142, "stationwild.js:61 function"},
{(const void*)g1220, "stationrest.js:63 function"}, {(const void*)w1220, "stationrest.js:63 function"},
{(const void*)g1262, "stationmoonrest.js:29 function"}, {(const void*)w1262, "stationmoonrest.js:29 function"},
{(const void*)w1271, "stationmoonrest.js:32 function"},
{(const void*)w1338, "stationmoon.js:20 function"},
{(const void*)g1354, "stationmoon.js:28 function"}, {(const void*)w1354, "stationmoon.js:28 function"},
{(const void*)w1400, "stationway.js:37 touch"},
{(const void*)w1526, "carart.js:1236 f3"},
{(const void*)f1591, "carart.js:1399 seg2"},
{(const void*)w1622, "roadcut.js:17 function"},
{(const void*)f1638, "roadcut.js:35 at11"},
{(const void*)f1650, "groundwork.js:8 groundwork"},
{(const void*)w1687, "roadpaint.js:36 function"},
{(const void*)f1724, "roadpaint.js:71 mid6"}, {(const void*)w1724, "roadpaint.js:71 mid6"},
{(const void*)w1773, "cloudpaint.js:100 function"},
{(const void*)f1806, "clouds.js:248 h4"},
{(const void*)w1849, "light.js:121 function"},
{(const void*)f1866, "lightview.js:36 dazzle"},
{(const void*)f1889, "roadview.js:302 show3"},
{(const void*)f1909, "roadview.js:333 headland"},
{(const void*)f1918, "roadview.js:346 homes"},
{(const void*)w1939, "roadview.js:391 function"},
{(const void*)w1955, "roadview.js:405 function"},
{(const void*)f2052, "roadview.js:604 sign4"}, {(const void*)w2052, "roadview.js:604 sign4"},
{(const void*)f2089, "roadview.js:681 zOf2"},
{(const void*)f2133, "roadview.js:180 coastOf"},
{(const void*)f2173, "roadview.js:523 land_2"},
{(const void*)w2212, "roadview.js:741 function"},
{(const void*)f2250, "tow.js:13 on"},
{(const void*)f2274, "nevadaview.js:113 ok2"},
{(const void*)f2310, "nevadaland.js:35 season"}, {(const void*)w2310, "nevadaland.js:35 season"},
{(const void*)f2327, "nevadaland.js:62 groves"},
{(const void*)w2356, "nevadaland.js:125 function"},
{(const void*)f2422, "nevadacity.js:150 carpet"},
{(const void*)w2488, "africaview.js:97 function"},
{(const void*)f2506, "africaview.js:139 grav"},
{(const void*)w2646, "asiaplaces.js:59 function"},
{(const void*)f2692, "africaplaces.js:40 snowcaps"},
{(const void*)f2743, "floridaview.js:78 r"},
{(const void*)w2786, "floridaview.js:329 function"},
{(const void*)f2806, "floridaplaces.js:69 cane"},
{(const void*)w2888, "moontown.js:148 function"},
{(const void*)f2902, "mooncity.js:39 columns"},
{(const void*)f2910, "mooncity.js:50 avenue2"},
{(const void*)f2932, "mooncity.js:93 street4"},
{(const void*)w2984, "mooncity.js:129 function"},
{(const void*)f2989, "mooncity.js:131 t"},
{(const void*)w3005, "mooncity.js:150 function"},
{(const void*)f3104, "moonsky.js:63 heaven3"}, {(const void*)w3104, "moonsky.js:63 heaven3"},
{(const void*)f3556, "stop.js:39 face4"},
{(const void*)f3675, "form3.js:156 round13"},
{(const void*)f3808, "meet.js:81 line8"},
{(const void*)f3923, "solid.js:58 slim2"},
{(const void*)w4033, "traffic.js:28 function"},
{(const void*)f4048, "traffic.js:109 rlf"},
{(const void*)w4068, "traffic.js:376 function"},
{(const void*)f4088, "traffic.js:623 monowheel"},
{(const void*)f4093, "eight.js:6 at11"},
{(const void*)f4302, "builder.js:15 other2"},
{(const void*)w4494, "career.js:664 function"},
{(const void*)w4514, "career.js:731 function"},
{(const void*)w4522, "career.js:768 function"},
{(const void*)w4523, "career.js:768 function"},
{(const void*)w4688, "shopmarta.js:20 function"},
{(const void*)w4721, "shopunder.js:39 function"},
{(const void*)w4732, "shopunder.js:49 function"},
{(const void*)w4750, "shopollie.js:65 function"},
{(const void*)w4770, "shopollie.js:73 function"},
{(const void*)w4801, "shopollie.js:144 function"},
{(const void*)f4806, "shopollie.js:159 swap"}, {(const void*)w4806, "shopollie.js:159 swap"},
{(const void*)w4833, "shopdrive.js:39 function"},
{(const void*)w4846, "shopdrive.js:47 function"},
{(const void*)f4856, "shophome.js:15 put5"},
{(const void*)w4878, "shophome.js:56 function"},
{(const void*)w4920, "shophome.js:110 function"},
{(const void*)f5045, "shopshed.js:249 corner3"}, {(const void*)w5045, "shopshed.js:249 corner3"},
{(const void*)f5201, "shopacts.js:101 fit2"}, {(const void*)w5201, "shopacts.js:101 fit2"},
{(const void*)w5202, "shopacts.js:103 at"},
{(const void*)w5203, "shopacts.js:105 function"},
{(const void*)w5316, "shopbig.js:31 at"},
{(const void*)w5328, "shopbig.js:43 function"},
{(const void*)w5401, "main.js:263 function"},
{(const void*)w5449, "report.js:6 now"},
{(const void*)w5525, "roadshape.js:22 lanesOf"},
{(const void*)w5610, "draw.js:104 read"},
{(const void*)w5625, "draw.js:127 function"},
{(const void*)w5686, "draw.js:247 constructor"},
{(const void*)w5757, "dials2.js:169 back"},
{(const void*)w5809, "dials2.js:307 live"},
{(const void*)w5854, "dials2.js:404 live"},
{(const void*)f5859, "dials2.js:412 arc2"},
{(const void*)w6006, "dials.js:306 live"},
{(const void*)w6021, "dials.js:334 cell"},
{(const void*)w6100, "dials.js:417 function"},
{(const void*)w6249, "germanyview.js:86 VINES"},
{(const void*)w6291, "germanchurches.js:26 draw"},
{(const void*)w6340, "germanydom.js:58 function"},
{(const void*)w6342, "germanydom.js:58 function"},
{(const void*)w6351, "germanydom.js:77 stationhall"},
{(const void*)w6426, "alpsview.js:121 kid"},
{(const void*)w6432, "alpsview.js:125 marmots"},
{(const void*)w6460, "alpsview.js:153 krampus"},
{(const void*)w6500, "germanysights.js:69 function"},
{(const void*)w6593, "germanyland.js:47 court"},
{(const void*)w6616, "germanyland.js:67 function"},
{(const void*)w6718, "germanylittles.js:96 function"},
{(const void*)w6721, "germanylittles.js:101 function"},
{(const void*)w6813, "roadhorn.js:18 side"},
{(const void*)w6849, "roadfast.js:23 good"},
{(const void*)w6958, "roadhand.js:11 lane"},
{(const void*)w6994, "roadhand.js:94 react"},
{(const void*)w7017, "traffic.js:46 over"},
{(const void*)w7018, "traffic.js:48 night"},
{(const void*)w7057, "figure.js:20 thumb"},
{(const void*)w7301, "moonsuit.js:17 coat"},
{(const void*)w7304, "moonsuit.js:20 outfit"},
{(const void*)g7328, "stationroom.js:37 sit"}, {(const void*)w7328, "stationroom.js:37 sit"},
{(const void*)w7378, "roadstop.js:128 function"},
{(const void*)g7479, "stationplays.js:68 function"}, {(const void*)w7479, "stationplays.js:68 function"},
{(const void*)w7662, "stationlife.js:142 table"},
{(const void*)w7672, "stationlife.js:149 quiet"},
{(const void*)w7757, "stationlife.js:246 packets"},
{(const void*)w7770, "stationlife.js:255 stool"},
{(const void*)w7775, "stationlife.js:256 cooler"},
{(const void*)w8005, "roadage.js:47 soft_"},
{(const void*)w8015, "roadage.js:53 function"},
{(const void*)w8084, "roadage.js:143 function"},
{(const void*)w8124, "cloudpaint.js:72 within"},
{(const void*)w8134, "cloudpaint.js:119 arc"},
{(const void*)w8153, "cloudpaint.js:163 cc"},
{(const void*)w8228, "weather.js:118 soak"},
{(const void*)w8269, "wild.js:68 trampoline"},
{(const void*)w8419, "light.js:149 frac3"},
{(const void*)w8424, "light.js:180 constructor"},
{(const void*)w8504, "index.js:1 LANDS"},
{(const void*)w8552, "alpssights.js:80 twincastles"},
{(const void*)w8572, "alpsvillage.js:5 matAt2"},
{(const void*)w8654, "alpsland.js:31 has"},
{(const void*)w8711, "alpslittles.js:19 gelato"},
{(const void*)w8712, "alpslittles.js:21 scooters"},
{(const void*)w8780, "tow.js:6 slide"},
{(const void*)w8839, "nevadaview.js:157 function"},
{(const void*)f8852, "nevadaview.js:198 q2"},
{(const void*)w8857, "nevadaview.js:210 function"},
{(const void*)w8926, "nevadaview.js:293 function"},
{(const void*)w8978, "nevadaland.js:31 tamarisk"},
{(const void*)w8989, "nevadaland.js:97 hue"},
{(const void*)w9186, "nevadasights.js:135 smelter"},
{(const void*)w9240, "nevadalittles.js:26 car"},
{(const void*)w9242, "nevadalittles.js:27 r"},
{(const void*)w9248, "nevadalittles.js:40 sunkcar"},
{(const void*)w9272, "nevadalittles.js:77 crowd"},
{(const void*)w9393, "nevadacity.js:51 function"},
{(const void*)w9414, "nevadacity.js:93 watchtower"},
{(const void*)w9539, "africalittles.js:26 piles"},
{(const void*)w9676, "africaview.js:44 function"},
{(const void*)w9684, "africaview.js:53 function"},
{(const void*)w9711, "africaview.js:74 airstrip"},
{(const void*)w9731, "africaview.js:161 function"},
{(const void*)w9762, "africamarket.js:5 function"},
{(const void*)w9805, "africamarket.js:38 coconuts"},
{(const void*)w9817, "africamarket.js:47 bikes"},
{(const void*)w9848, "asiaview.js:21 sunSide2"},
{(const void*)w9852, "asiaview.js:33 set6"},
{(const void*)w9876, "asiaview.js:53 jungle"},
{(const void*)w9992, "asiaview.js:417 room"},
{(const void*)w10013, "asiaplaces.js:23 cones"},
{(const void*)w10108, "asiaplaces.js:248 tukrank"},
{(const void*)w10109, "asiaplaces.js:250 noviceride"},
{(const void*)w10238, "africa.js:8 rgb3"},
{(const void*)w10274, "africa.js:72 dry"},
{(const void*)w10448, "floridaview.js:31 coco"},
{(const void*)w10483, "floridaview.js:155 parasail"},
{(const void*)w10570, "floridaview.js:254 flats"},
{(const void*)w10696, "floridaplaces.js:192 oakgate"},
{(const void*)w10784, "floridaplaces.js:278 carriage"},
{(const void*)w10813, "floridacity.js:23 function"},
{(const void*)w10870, "florida.js:70 species"},
{(const void*)w10912, "moonlock.js:28 function"},
{(const void*)w11005, "moontown.js:16 function"},
{(const void*)w11031, "moontown.js:55 swing"},
{(const void*)w11038, "moontown.js:61 clock"},
{(const void*)w11059, "moontown.js:86 catch"},
{(const void*)w11109, "mooncity.js:16 function"},
{(const void*)w11132, "mooncity.js:123 more"},
{(const void*)w11294, "dreamview.js:15 hx6"},
{(const void*)w11384, "japankit.js:15 nanohana"},
{(const void*)w11567, "japanplaces.js:39 function"},
{(const void*)w11656, "japanlittles.js:51 vending"},
{(const void*)w11813, "japan.js:35 function"},
{(const void*)w11873, "stamps.js:37 clip"},
{(const void*)f11933, "rails.js:70 box10"},
{(const void*)w11944, "alive.js:8 list"},
{(const void*)w12036, "moon.js:54 function"},
{(const void*)w12054, "moon.js:67 function"},
{(const void*)w12146, "moon.js:140 o"},
{(const void*)f12201, "moon.js:151 P14"},
{(const void*)w12357, "loose.js:44 spark"},
{(const void*)w12398, "scene.js:55 colours"},
{(const void*)f12422, "scene.js:80 cut3"},
{(const void*)w12450, "scene.js:99 post"},
{(const void*)f12496, "scene.js:152 add9"},
{(const void*)w12548, "scene.js:213 rise"},
{(const void*)w12764, "traffic.js:249 back"},
{(const void*)w12767, "traffic.js:253 back"},
{(const void*)w12811, "traffic.js:295 function"},
{(const void*)w12845, "traffic.js:367 nose"},
{(const void*)w12884, "traffic.js:445 stacks"},
{(const void*)w12956, "traffic.js:574 back"},
{(const void*)w12992, "traffic.js:632 regolith"},
{(const void*)w13041, "eight.js:3 n2"},
{(const void*)w13082, "eight.js:352 dash"},
{(const void*)w13232, "young.js:759 dash"},
{(const void*)w13369, "icons.js:566 bonnet"},
{(const void*)w13428, "cars3.js:377 bonnet"},
{(const void*)w13749, "others.js:41 function"},
{(const void*)w13878, "clocks.js:35 heat"},
{(const void*)w13901, "clocks.js:122 on"},
{(const void*)w14069, "eight.js:95 after"},
{(const void*)w14172, "shopwrecks.js:1 packed"},
{(const void*)w14259, "shopthings.js:33 g"},
{(const void*)w14310, "shopthings.js:114 function"},
{(const void*)w14395, "heat.js:4 noise2"},
{(const void*)w14522, "scene.js:425 body"},
{(const void*)w14588, "crash.js:9 function"},
{(const void*)w14631, "ride.js:4 warm12"},
{(const void*)w14721, "profile.js:13 function"},
{(const void*)w14854, "crowd.js:240 function"},
{(const void*)f14880, "crowd.js:271 F6"},
{(const void*)w14891, "crowd.js:290 function"},
{(const void*)w14933, "surroundlife.js:40 function"},
{(const void*)w15115, "surroundlife.js:210 function"},
{(const void*)w15135, "surround.js:43 function"},
{(const void*)w15190, "surround.js:100 function"},
{(const void*)w15209, "surround.js:120 function"},
{(const void*)w15258, "surround.js:164 function"},
{(const void*)w15267, "surround.js:166 function"},
{(const void*)w15308, "surround.js:229 function"},
{(const void*)w15329, "surround.js:253 own8"},
{(const void*)w15568, "stage.js:60 function"},
{(const void*)w15658, "roaddock.js:21 function"},
{(const void*)w15921, "career.js:293 learn"},
{(const void*)w15922, "career.js:293 labour"},
{(const void*)w15941, "career.js:325 asked3"},
{(const void*)w15978, "career.js:450 text"},
{(const void*)w16063, "career.js:517 function"},
{(const void*)w16112, "career.js:576 function"},
{(const void*)w16235, "career.js:913 function"},
{(const void*)w16245, "career.js:916 function"},
{(const void*)w16263, "career.js:925 function"},
{(const void*)w16347, "careerrun.js:51 feel"},
{(const void*)w16441, "shopcar.js:5 constructor"},
{(const void*)w16494, "shopway.js:11 swing2"},
{(const void*)w16620, "shopollie.js:108 function"},
{(const void*)w16702, "shopollie.js:188 function"},
{(const void*)w16742, "shopdrive.js:1 css"},
{(const void*)w16763, "shopdrive.js:26 function"},
{(const void*)w16772, "shopdrive.js:61 function"},
{(const void*)w16789, "shopdrive.js:69 extras2"},
{(const void*)w16791, "shopdrive.js:69 state2"},
{(const void*)w16813, "shophome.js:30 under8"},
{(const void*)w16973, "shopshed.js:66 key"},
{(const void*)f17273, "shopsound.js:30 read6"},
{(const void*)w17386, "shop.js:93 function"},
{(const void*)w17493, "shopdeal.js:60 see2"},
{(const void*)w17545, "shopfilm.js:28 sounds"},
{(const void*)w17588, "firstplaces.js:21 tractor"},
{(const void*)w17613, "firstplaces.js:80 function"},
{(const void*)w17622, "firstplaces.js:95 function"},
{(const void*)w17665, "firstplaces.js:162 function"},
{(const void*)w17716, "firstevening.js:97 wall"},
{(const void*)w17970, "weekcard.js:103 cash"},
{(const void*)w17988, "weekcard.js:113 live"},
{(const void*)w18041, "weekcard.js:144 function"},
{(const void*)w18140, "careerview.js:68 function"},
{(const void*)w18172, "careerview.js:110 function"},
{(const void*)w18175, "careerview.js:117 function"},
{(const void*)w18190, "careerview.js:138 function"},
{(const void*)w18215, "careerview.js:166 function"},
{(const void*)w18221, "careerview.js:172 function"},
{(const void*)w18413, "main.js:237 function"},
{(const void*)w18494, "main.js:316 RUMBLES"},
{(const void*)w18559, "main.js:379 away2"},
{(const void*)w18629, "main.js:429 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
