#include "game.hpp"
// lie 10035
Value f77(Value D10_7914, Value ground5_7915, Value X_7916, Value H6_7917, Value z_7918, double T5_7919, Value prof_7920, double near13_7921, double reach7_7922, Value memo2_7923, double k_7924, double soft9_7925, double foot8_7926) { Globals& G = *now_; if (missing(reach7_7922)) reach7_7922 = 1000000000.0; if (missing(memo2_7923)) memo2_7923 = Value(object()); if (missing(k_7924)) k_7924 = 1.0; if (missing(soft9_7925)) soft9_7925 = 0.0; if (missing(foot8_7926)) foot8_7926 = 0.0; 
double ex_7927 = (num(get(D10_7914, NM(7), SITE(593))) * T5_7919); double ez_7928 = (num(get(D10_7914, NM(133), SITE(594))) * T5_7919);
double tl_7929 = 1.0;
if (less(add(z_7918, Value(ez_7928)), Value(near13_7921), 0)) {
(void)(tl_7929 = Jmax(0.02, ((num(z_7918) - near13_7921) / (-ez_7928))));
}
if (((std::fabs(ez_7928) * tl_7929) > reach7_7922)) {
(void)(tl_7929 = (reach7_7922 / std::fabs(ez_7928)));
}
if ((({ Value t749 = get(memo2_7923, NM(208), SITE(595)); !equal(t749, get(D10_7914, NM(208), SITE(596))); }) || (std::fabs(({ Value t750 = get(memo2_7923, NM(209), SITE(597)); (num(t750) - tl_7929); })) > 0.08))) {
{
(void)({ const Value t751 = get(D10_7914, NM(208), SITE(598)); set(memo2_7923, NM(208), t751, SITE(599)); t751; });
(void)({ const double t752 = tl_7929; set(memo2_7923, NM(209), Value(t752), SITE(600)); t752; });
(void)({ const Value t754 = ({ const Value t753[] = {add(X_7916, Value(((ex_7927 * tl_7929) / 2.0))), add(z_7918, Value(((ez_7928 * tl_7929) / 2.0)))}; call(ground5_7915, undefined, t753, uint32_t(2)); }); set(memo2_7923, NM(120), t754, SITE(601)); t754; });
(void)({ const Value t756 = ({ const Value t755[] = {add(X_7916, Value((ex_7927 * tl_7929))), add(z_7918, Value((ez_7928 * tl_7929)))}; call(ground5_7915, undefined, t755, uint32_t(2)); }); set(memo2_7923, NM(121), t756, SITE(602)); t756; });
}
}
double t0_7930 = tl_7929; double ray_7931 = (T5_7919 * Jhypot(1.0, num(get(D10_7914, NM(198), SITE(603)))));
(void)(tl_7929 = Jmax(0.05, ({ double t758 = tl_7929; (t758 + Jmax((-0.3), ({ double t757 = f78(tl_7929, foot8_7926, soft9_7925, ray_7931); (t757 / Jmax(0.3, (num(get(D10_7914, NM(198), SITE(604))) * T5_7919))); }))); })));
if ((less(add(z_7918, Value((ez_7928 * tl_7929))), Value(near13_7921), 0) && (ez_7928 < 0.0))) {
(void)(tl_7929 = Jmax(0.02, ((num(z_7918) - near13_7921) / (-ez_7928))));
}
Value L3_7934 = Value(array()); Value R4_7935 = Value(array());
double last4_7936 = 0.0;
{ double i_7940 = 0.0;
for (; ({ double t760 = i_7940; less(Value(t760), lengthOf(G.LEVELS_388, SITE(605)), 0); }); (i_7940 = (i_7940 + 1.0))) {
{
double u_7941 = ({ Value t762 = ({ Value t761 = G.LEVELS_388; element(t761, i_7940); }); Jmin(num(t762), tl_7929); }); double w_7942 = Jmax(0.0, ({ double t763 = ((num(element(prof_7920, i_7940)) * T5_7919) * k_7924); (t763 + f78(u_7941, foot8_7926, soft9_7925, ray_7931)); })); Value y_7943 = f79(u_7941, t0_7930, H6_7917, memo2_7923);
(void)({ const Value t764 = L3_7934; ({ const Value t765[] = {Value(({ Value t766 = add(X_7916, Value((ex_7927 * u_7941))); (num(t766) - (num(get(D10_7914, NM(206), SITE(606))) * w_7942)); })), y_7943, Value(Jmax(near13_7921, ({ Value t767 = add(z_7918, Value((ez_7928 * u_7941))); (num(t767) - (num(get(D10_7914, NM(207), SITE(607))) * w_7942)); })))}; invoke(t764, NM(2), SITE(608), t765, uint32_t(3)); }); });
(void)({ const Value t768 = R4_7935; ({ const Value t769[] = {listed({({ Value t770 = add(X_7916, Value((ex_7927 * u_7941))); add(t770, Value((num(get(D10_7914, NM(206), SITE(609))) * w_7942))); }), y_7943, Value(Jmax(near13_7921, num(({ Value t771 = add(z_7918, Value((ez_7928 * u_7941))); add(t771, Value((num(get(D10_7914, NM(207), SITE(610))) * w_7942))); }))))})}; invoke(t768, NM(2), SITE(611), t769, uint32_t(1)); }); });
(void)(last4_7936 = u_7941);
if (({ Value t773 = ({ Value t772 = G.LEVELS_388; element(t772, i_7940); }); less(t773, Value(tl_7929), 3); })) {
break;
}
}
} }
if (({ double t774 = last4_7936; (t774 < tl_7929); })) {
(void)({ const Value t775 = L3_7934; ({ const Value t776[] = {add(X_7916, Value((ex_7927 * tl_7929))), f79(tl_7929, t0_7930, H6_7917, memo2_7923), add(z_7918, Value((ez_7928 * tl_7929)))}; invoke(t775, NM(2), SITE(612), t776, uint32_t(3)); }); });
}
{ double i_7944 = (num(lengthOf(R4_7935, SITE(613))) - 1.0);
for (; (i_7944 >= 0.0); (i_7944 = (i_7944 - 1.0))) {
(void)({ const Value t778 = L3_7934; ({ Arr* t779 = array(1); spread(t779, element(R4_7935, i_7944)); const Value t779r = invoke(t778, NM(2), SITE(614), t779->a, uint32_t(t779->n)); keep(t779); t779r; }); });
} }
(void)({ const Value t780 = add(z_7918, Value(Jmin(0.0, (ez_7928 * tl_7929)))); set(L3_7934, NM(75), t780, SITE(615)); t780; });
return L3_7934;
}
// dim 10672
Value w141(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_8336 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_8319 = c.fn->held_()[1]; const Value L3_8321 = c.fn->held_()[2]; const Value c2_8318 = c.fn->held_()[3];  Value l_8379 = c[0]; Value t1322 = c[1]; if (t1322.undef()) t1322 = Value(0.2); Value a2_8380 = t1322; 
(void)({ const Value t1323 = P15_8336->v; ({ const Value t1324[] = {l_8379}; invoke(t1323, NM(259), SITE(896), t1324, uint32_t(1)); }); });
(void)({ const Value t1326 = ({ const Value t1325[] = {G.BLACK2_423, Value((num(a2_8380) * (0.45 + (0.55 * num(get(L3_8321, NM(278), SITE(897)))))))}; call(css12_8319, undefined, t1325, uint32_t(2)); }); set(c2_8318, NM(25), t1326, SITE(898)); t1326; });
(void)({ const Value t1327 = c2_8318; invoke(t1327, NM(176), SITE(899), nullptr, uint32_t(0)); });
return undefined;
}
// function 11739
Value w190(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8883 = c.fn->held_()[0]; const Value b_8804 = c.fn->held_()[1]; const Value c2_8805 = c.fn->held_()[2];  Value p_8884 = c[0]; Value i_8885 = c[1]; 
Value y_8886 = ({ Value t2346 = ({ const Value t2343[] = {element(p_8884, 3.0), element(p_8884, 1.0), u_8883}; call(G.mix3_225, undefined, t2343, uint32_t(3)); }); add(t2346, Value((1.2 * num(({ const Value t2344[] = {get(b_8804, NM(135), SITE(1580)), Value(3110.0), Value(({ Value t2345 = element(p_8884, 4.0); (num(t2345) / (num(get(b_8804, NM(212), SITE(1581))) * 0.3)); }))}; call(G.noise_229, undefined, t2344, uint32_t(3)); }))))); }); Value x_8887 = ({ const Value t2347[] = {element(p_8884, 2.0), element(p_8884, 0.0), u_8883}; call(G.mix3_225, undefined, t2347, uint32_t(3)); });
(void)({ const Value t2348 = c2_8805; const Value t2349 = element(t2348, (truthy(i_8885) ? TX(106) : TX(107))); ({ const Value t2350[] = {x_8887, y_8886}; call(t2349, t2348, t2350, uint32_t(2)); }); });
return undefined;
}
// function 26501
Value w571(const Call& c) { (void)c;   const Value c2_11374 = c.fn->held_()[0];  Value q2_11500 = c[0]; Value i_11501 = c[1]; 
return ({ const Value t7901 = c2_11374; const Value t7902 = element(t7901, (truthy(i_11501) ? TX(106) : TX(107))); ({ const Value t7903[] = {element(q2_11500, 0.0), element(q2_11500, 1.0)}; call(t7902, t7901, t7903, uint32_t(2)); }); });
}
// nozzle 26957
Value w614(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8376 = listed({listed({Value((num(x_11550) - 0.04)), Value((num(y_11551) - 0.06))}), listed({x_11550, add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.12)), Value((num(y_11551) - 0.02))})}); f580(t8376, 0.05, ({ const Value t8375[] = {TX(79)}; call(tint4_11542, undefined, t8375, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// harp 27134
Value w663(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8589 = (num(x_11550) - 0.1); double t8590 = (num(y_11551) - 0.02); f579(Value(t8589), Value(t8590), 0.11, 0.045, ({ const Value t8588[] = {TX(437)}; call(tint4_11542, undefined, t8588, uint32_t(1)); }), undefined, area5_11545); });
}
// fill 29153
Value w733(const Call& c) { (void)c;   Box* c2_12170 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_12189 = c[0]; 
(void)({ const Value t11005 = col_12189; set(c2_12170->v, NM(25), t11005, SITE(7194)); t11005; });
(void)({ const Value t11006 = c2_12170->v; invoke(t11006, NM(176), SITE(7195), nullptr, uint32_t(0)); });
return undefined;
}
// when 33602
Value w1005(const Call& c) { (void)c;     Value N8_13682 = c[0]; 
return Value(less(get(N8_13682, NM(288), SITE(9957)), Value(8.0), 1));
}
// n 33723
Value w1026(const Call& c) { (void)c;     Value S37_13720 = c[0]; 
return ({ const Value t15753 = S37_13720; ({ const Value t15754[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t15753, NM(946), SITE(10149), t15754, uint32_t(3)); }); });
}
// function 34154
static Sleeper g1101(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13876 = c[0]; 
Value l_13877 = ({ const Value t16656[] = {S37_13876, Value(function(w1102, "", 1, {}, 2)), Value(3.0)}; call(G.group_1287, undefined, t16656, uint32_t(3)); });
(void)({ const Value t16657 = l_13877; ({ const Value t16658[] = {Value(function(w1103, "", 1, {}, 2))}; invoke(t16657, NM(21), SITE(10808), t16658, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16659 = S37_13876; ({ Arr* t16660 = array(1); spread(t16660, ({ const Value t16661 = l_13877; ({ const Value t16662[] = {Value(function(w1104, "", 2, {S37_13876}, 2))}; invoke(t16661, NM(16), SITE(10809), t16662, uint32_t(1)); }); })); const Value t16660r = invoke(t16659, NM(285), SITE(10810), t16660->a, uint32_t(t16660->n)); keep(t16660); t16660r; }); })});
(void)(co_await Each{({ const Value t16663 = S37_13876; ({ const Value t16664[] = {({ const Value t16665 = element(l_13877, 0.0); ({ const Value t16666[] = {TX(1016), Value(5.0), made(SHAPE(118), {TX(1016)})}; invoke(t16665, NM(949), SITE(10811), t16666, uint32_t(3)); }); }), ({ const Value t16667 = element(l_13877, 1.0); ({ const Value t16668[] = {TX(661), Value(5.0), made(SHAPE(118), {TX(665)})}; invoke(t16667, NM(949), SITE(10812), t16668, uint32_t(3)); }); }), ({ const Value t16669 = element(l_13877, 2.0); ({ const Value t16670[] = {TX(842), Value(5.0), made(SHAPE(118), {TX(793)})}; invoke(t16669, NM(949), SITE(10813), t16670, uint32_t(3)); }); })}; invoke(t16663, NM(285), SITE(10814), t16664, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16671 = element(l_13877, 0.0); ({ const Value t16672[] = {TX(511), Value(2.0)}; invoke(t16671, NM(949), SITE(10815), t16672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16673 = S37_13876; ({ const Value t16674[] = {({ const Value t16675 = element(l_13877, 0.0); ({ const Value t16676[] = {TX(511), Value(3.0)}; invoke(t16675, NM(949), SITE(10816), t16676, uint32_t(2)); }); }), ({ const Value t16677 = element(l_13877, 1.0); ({ const Value t16678[] = {TX(661), Value(3.0), made(SHAPE(235), {TX(665), get(element(l_13877, 0.0), NM(139), SITE(10817))})}; invoke(t16677, NM(949), SITE(10818), t16678, uint32_t(3)); }); }), ({ const Value t16679 = element(l_13877, 2.0); ({ const Value t16680[] = {TX(837), Value(3.0)}; invoke(t16679, NM(949), SITE(10819), t16680, uint32_t(2)); }); })}; invoke(t16673, NM(285), SITE(10820), t16674, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16681 = S37_13876; ({ Arr* t16682 = array(1); spread(t16682, ({ const Value t16683 = l_13877; ({ const Value t16684[] = {Value(function(w1105, "", 1, {}, 2))}; invoke(t16683, NM(16), SITE(10821), t16684, uint32_t(1)); }); })); const Value t16682r = invoke(t16681, NM(285), SITE(10822), t16682->a, uint32_t(t16682->n)); keep(t16682); t16682r; }); })});
(void)(co_await Each{({ const Value t16685 = S37_13876; ({ Arr* t16686 = array(1); spread(t16686, ({ const Value t16687 = l_13877; ({ const Value t16688[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16687, NM(16), SITE(10823), t16688, uint32_t(1)); }); })); const Value t16686r = invoke(t16685, NM(285), SITE(10824), t16686->a, uint32_t(t16686->n)); keep(t16686); t16686r; }); })});
co_return undefined;
}
Value w1101(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1101(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34165
static Sleeper g1107(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13884 = c[0]; 
Value v_13885 = (co_await Each{({ const Value t16701 = S37_13884; ({ const Value t16702[] = {made(SHAPE(215), {TX(988), TX(1106), Value((num(({ const Value t16703 = get(get(S37_13884, NM(956), SITE(10833)), NM(886), SITE(10834)); !t16703.none() ? t16703 : Value(0.0); })) - 5.0))})}; invoke(t16701, NM(957), SITE(10835), t16702, uint32_t(1)); }); })});
if (!truthy(v_13885)) {
co_return undefined;
}
(void)({ const Value t16704 = S37_13884; ({ const Value t16705[] = {TX(1107), Value((-14.0)), v_13885}; invoke(t16704, NM(930), SITE(10836), t16705, uint32_t(3)); }); });
Value l_13886 = Value(array());
{ Box* i_13887 = box(Value(0.0));
for (bool t16706 = false;; t16706 = true) { if (t16706) { i_13887 = box(i_13887->v); (i_13887->v = Value((num(i_13887->v) + 1.0)));
 } if (!less(i_13887->v, Value(6.0), 0)) break;
{
(void)({ const Value t16707 = l_13886; ({ const Value t16708[] = {({ const Value t16709 = v_13885; ({ const Value t16710[] = {({ const Value t16711 = S37_13884; ({ const Value t16712[] = {TX(715), TX(943), TX(943), TX(762), TX(39)}; invoke(t16711, NM(946), SITE(10837), t16712, uint32_t(5)); }); }), Value((0.4 + (num(i_13887->v) * 0.15)))}; invoke(t16709, NM(951), SITE(10838), t16710, uint32_t(2)); }); })}; invoke(t16707, NM(2), SITE(10839), t16708, uint32_t(1)); }); });
Value a2_13888 = element(l_13886, i_13887->v);
(void)({ const Value t16713 = S37_13884; ({ const Value t16714[] = {({ const Value t16715 = Value(function(w1108, "", 0, {a2_13888, v_13885, Value(reinterpret_cast<uint64_t>(i_13887), 0), S37_13884}, 0)); call(t16715, undefined, nullptr, uint32_t(0)); })}; invoke(t16713, NM(332), SITE(10840), t16714, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16716 = S37_13884; ({ const Value t16717[] = {Value(0.9)}; invoke(t16716, NM(881), SITE(10841), t16717, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t16718 = S37_13884; ({ const Value t16719[] = {Value(24.0)}; invoke(t16718, NM(881), SITE(10842), t16719, uint32_t(1)); }); })});
(void)({ const Value t16720 = S37_13884; ({ const Value t16721[] = {TX(1108), Value((-14.0)), v_13885}; invoke(t16720, NM(930), SITE(10843), t16721, uint32_t(3)); }); });
for (Walk t16722(l_13886); t16722.next();) { Value a2_13889 = t16722.now();
(void)({ const Value t16723 = S37_13884; ({ const Value t16724[] = {({ const Value t16725 = v_13885; ({ const Value t16726[] = {a2_13889, Value(0.6)}; invoke(t16725, NM(958), SITE(10844), t16726, uint32_t(2)); }); })}; invoke(t16723, NM(332), SITE(10845), t16724, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t16727 = S37_13884; ({ const Value t16728[] = {Value(function(w1109, "", 0, {l_13886}, 2)), Value(60.0)}; invoke(t16727, NM(962), SITE(10846), t16728, uint32_t(2)); }); })});
(void)({ const Value t16729 = v_13885; invoke(t16729, NM(959), SITE(10847), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16730 = S37_13884; ({ const Value t16731[] = {Value(1.4)}; invoke(t16730, NM(881), SITE(10848), t16731, uint32_t(1)); }); })});
(void)({ const Value t16732 = v_13885; invoke(t16732, NM(960), SITE(10849), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1107(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1107(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34269
Value w1119(const Call& c) { (void)c;   const Value S37_13915 = c.fn->held_()[0];  Value a2_13917 = c[0]; Value i_13918 = c[1]; 
return ({ const Value t16958 = a2_13917; ({ const Value t16959[] = {({ Value t16960 = get(S37_13915, NM(7), SITE(10993)); add(t16960, Value((1.4 * (num(i_13918) - 1.0)))); }), ({ Value t16961 = get(S37_13915, NM(133), SITE(10994)); add(t16961, Value((0.06 * Jmod(num(i_13918), 2.0)))); })}; invoke(t16958, NM(945), SITE(10995), t16959, uint32_t(2)); }); });
}
// function 34275
Value w1122(const Call& c) { (void)c;   const Value S37_13915 = c.fn->held_()[0];  Value a2_13924 = c[0]; 
return ({ const Value t16970 = a2_13924; ({ const Value t16971[] = {({ const Value t16972 = S37_13915; ({ const Value t16973[] = {Value((-1.0)), Value(1.0)}; invoke(t16972, NM(946), SITE(10999), t16973, uint32_t(2)); }); })}; invoke(t16970, NM(951), SITE(11000), t16971, uint32_t(1)); }); });
}
// function 34313
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_13538 = c.fn->held_()[0]; Value S37_13940 = c[0]; 
Value a2_13941 = ({ const Value t17086 = S37_13940; ({ const Value t17087[] = {TX(715), TX(12)}; invoke(t17086, NM(947), SITE(11066), t17087, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17088[] = {S37_13940, a2_13941, get(S37_13940, NM(7), SITE(11067))}; call(moonhop_13538, undefined, t17088, uint32_t(3)); })});
(void)(co_await Each{({ const Value t17089 = a2_13941; ({ const Value t17090[] = {TX(1015), Value(3.0)}; invoke(t17089, NM(949), SITE(11068), t17090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17091[] = {S37_13940, a2_13941, add(element(get(S37_13940, NM(337), SITE(11069)), 1.0), Value(2.0))}; call(moonhop_13538, undefined, t17091, uint32_t(3)); })});
(void)({ const bool t17092 = true; set(a2_13941, NM(955), Value(t17092), SITE(11070)); t17092; });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34347
static Sleeper g1135(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13948 = c[0]; 
const Value t17131 = listOf(({ const Value t17130[] = {S37_13948, TX(715), Value(2.0)}; call(G.group_1287, undefined, t17130, uint32_t(3)); })); Value a2_13949 = element(t17131, 0.0); Value b_13950 = element(t17131, 1.0);
(void)(co_await Each{({ const Value t17132 = S37_13948; ({ const Value t17133[] = {({ const Value t17134 = a2_13949; ({ const Value t17135[] = {add(get(S37_13948, NM(7), SITE(11099)), Value(0.5)), get(S37_13948, NM(133), SITE(11100)), made(SHAPE(207), {Value(0.8)})}; invoke(t17134, NM(945), SITE(11101), t17135, uint32_t(3)); }); }), ({ const Value t17136 = b_13950; ({ const Value t17137[] = {Value((num(get(S37_13948, NM(7), SITE(11102))) - 0.5)), get(S37_13948, NM(133), SITE(11103)), made(SHAPE(207), {Value(0.8)})}; invoke(t17136, NM(945), SITE(11104), t17137, uint32_t(3)); }); })}; invoke(t17132, NM(285), SITE(11105), t17133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17138[] = {S37_13948, a2_13949, b_13950, Value(14.0)}; call(G.chat_6414, undefined, t17138, uint32_t(4)); })});
(void)(co_await Each{({ const Value t17139 = S37_13948; ({ const Value t17140[] = {({ const Value t17141 = a2_13949; ({ const Value t17142[] = {Value(1.0), made(SHAPE(207), {Value(0.8)})}; invoke(t17141, NM(951), SITE(11106), t17142, uint32_t(2)); }); }), ({ const Value t17143 = b_13950; ({ const Value t17144[] = {Value((-1.0)), made(SHAPE(207), {Value(0.8)})}; invoke(t17143, NM(951), SITE(11107), t17144, uint32_t(2)); }); })}; invoke(t17139, NM(285), SITE(11108), t17140, uint32_t(2)); }); })});
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34459
Value w1151(const Call& c) { (void)c;     Value a2_13984 = c[0]; 
return ({ const Value t17393 = a2_13984; ({ const Value t17394[] = {TX(835), Value(1.8), made(SHAPE(209), {Value(1.0)})}; invoke(t17393, NM(949), SITE(11246), t17394, uint32_t(3)); }); });
}
// function 34498
Value w1156(const Call& c) { (void)c;   const Value S37_13991 = c.fn->held_()[0];  Value b_13994 = c[0]; Value i_13995 = c[1]; 
return ({ const Value t17509 = b_13994; ({ const Value t17510[] = {({ Value t17511 = add(get(S37_13991, NM(7), SITE(11315)), Value(1.5)); add(t17511, Value((num(i_13995) * 0.7))); }), get(S37_13991, NM(133), SITE(11316))}; invoke(t17509, NM(945), SITE(11317), t17510, uint32_t(2)); }); });
}
// function 34817
Value w1192(const Call& c) { (void)c;   const Value S37_14081 = c.fn->held_()[0];  Value r_14090 = c[0]; 
return Value(({ const double t18208 = (truthy(({ const Value t18206 = S37_14081; ({ const Value t18207[] = {Value(0.8)}; invoke(t18206, NM(236), SITE(11814), t18207, uint32_t(1)); }); })) ? 1.0 : 0.0); set(r_14090, NM(790), Value(t18208), SITE(11815)); t18208; }));
}
// back5 35633
Value f1286(Value S37_14282) { 
return get(S37_14282, NM(562), SITE(13017));
}
Value w1286(const Call& c) { (void)c; const Value S37_14282 = c.fn->held_()[0]; return Value(f1286(S37_14282)); }
// function 35816
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14335 = c[0]; 
Value a2_14336 = ({ const Value t20123 = S37_14335; ({ const Value t20124[] = {TX(732), TX(9)}; invoke(t20123, NM(947), SITE(13113), t20124, uint32_t(2)); }); });
(void)({ const Value t20125 = TX(664); set(a2_14336, NM(57), t20125, SITE(13114)); t20125; });
(void)(co_await Each{({ const Value t20126 = a2_14336; ({ const Value t20127[] = {get(S37_14335, NM(7), SITE(13115)), Value(23.8)}; invoke(t20126, NM(945), SITE(13116), t20127, uint32_t(2)); }); })});
Value c2_14337 = ({ const Value t20128 = S37_14335; ({ const Value t20129[] = {TX(1062), get(a2_14336, NM(7), SITE(13117)), Value(23.84)}; invoke(t20128, NM(954), SITE(13118), t20129, uint32_t(3)); }); }); Value s2_14338 = ({ const Value t20130 = S37_14335; ({ const Value t20131[] = {TX(1099), add(get(a2_14336, NM(7), SITE(13119)), Value(0.75)), Value(23.8), made(SHAPE(216), {TX(85)})}; invoke(t20130, NM(954), SITE(13120), t20131, uint32_t(4)); }); }); Value b_14339 = ({ const Value t20132 = S37_14335; ({ const Value t20133[] = {TX(880), add(get(a2_14336, NM(7), SITE(13121)), Value(0.75)), Value(23.78), made(SHAPE(272), {Value(0.4)})}; invoke(t20132, NM(954), SITE(13122), t20133, uint32_t(4)); }); });
(void)({ const double t20134 = 1.0; set(a2_14336, NM(139), Value(t20134), SITE(13123)); t20134; });
(void)({ const Value t20135 = TX(921); set(a2_14336, NM(476), t20135, SITE(13124)); t20135; });
(void)({ const Value t20136 = S37_14335; ({ const Value t20137[] = {({ const Value t20138 = Value(function(w1300, "", 0, {S37_14335}, 0)); call(t20138, undefined, nullptr, uint32_t(0)); })}; invoke(t20136, NM(332), SITE(13125), t20137, uint32_t(1)); }); });
{ double i_14340 = 0.0;
for (; ({ double t20142 = i_14340; less(Value(t20142), ({ const Value t20140 = S37_14335; ({ const Value t20141[] = {Value(4.0), Value(6.0)}; invoke(t20140, NM(946), SITE(13126), t20141, uint32_t(2)); }); }), 0); }); (i_14340 = (i_14340 + 1.0))) {
(void)(co_await Each{({ const Value t20143 = a2_14336; ({ const Value t20144[] = {({ const Value t20145 = S37_14335; ({ const Value t20146[] = {TX(1065), TX(1221), TX(921), TX(1067)}; invoke(t20145, NM(946), SITE(13127), t20146, uint32_t(4)); }); }), ({ const Value t20147 = S37_14335; ({ const Value t20148[] = {Value(5.0), Value(11.0)}; invoke(t20147, NM(140), SITE(13128), t20148, uint32_t(2)); }); }), made(SHAPE(118), {({ const Value t20149 = S37_14335; ({ const Value t20150[] = {TX(664), ({ 0.0; undefined; })}; invoke(t20149, NM(946), SITE(13129), t20150, uint32_t(2)); }); })})}; invoke(t20143, NM(949), SITE(13130), t20144, uint32_t(3)); }); })});
} }
(void)({ const double t20151 = 0.0; set(a2_14336, NM(476), Value(t20151), SITE(13131)); t20151; });
(void)(co_await Each{({ const Value t20152 = a2_14336; ({ const Value t20153[] = {TX(1109), Value(2.4)}; invoke(t20152, NM(949), SITE(13132), t20153, uint32_t(2)); }); })});
(void)({ const bool t20156 = ({ const bool t20155 = ({ const bool t20154 = true; set(b_14339, NM(955), Value(t20154), SITE(13133)); t20154; }); set(s2_14338, NM(955), Value(t20155), SITE(13134)); t20155; }); set(c2_14337, NM(955), Value(t20156), SITE(13135)); t20156; });
(void)(co_await Each{({ const Value t20157 = a2_14336; ({ const Value t20158[] = {Value(1.0)}; invoke(t20157, NM(951), SITE(13136), t20158, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36593
static Sleeper g1391(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14612 = c[0]; 
Value a2_14613 = ({ const Value t21835 = S37_14612; ({ const Value t21836[] = {({ const Value t21837 = S37_14612; ({ const Value t21838[] = {TX(765), TX(39), TX(715), TX(1000)}; invoke(t21837, NM(946), SITE(14217), t21838, uint32_t(4)); }); }), TX(12)}; invoke(t21835, NM(947), SITE(14218), t21836, uint32_t(2)); }); }); Value b_14614 = ({ const Value t21839 = S37_14612; ({ const Value t21840[] = {({ const Value t21841 = S37_14612; ({ const Value t21842[] = {TX(943), TX(715)}; invoke(t21841, NM(946), SITE(14219), t21842, uint32_t(2)); }); }), TX(12)}; invoke(t21839, NM(947), SITE(14220), t21840, uint32_t(2)); }); });
(void)({ const Value t21844 = ({ const Value t21843 = ({ 0.0; undefined; }); set(b_14614, NM(57), t21843, SITE(14221)); t21843; }); set(a2_14613, NM(57), t21844, SITE(14222)); t21844; });
(void)({ const Value t21845 = b_14614; const Value t21847 = get(t21845, NM(7), SITE(14223)); const double t21848 = (num(t21847) - 1.0); set(t21845, NM(7), Value(t21848), SITE(14224)); t21848; });
(void)({ const Value t21849 = S37_14612; ({ const Value t21850[] = {({ const Value t21851 = b_14614; ({ const Value t21852[] = {Value((G.SCOPE_1264 + 1.7)), Value(26.8), G.slow2_1299}; invoke(t21851, NM(945), SITE(14225), t21852, uint32_t(3)); }); })}; invoke(t21849, NM(332), SITE(14226), t21850, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21853 = a2_14613; ({ const Value t21854[] = {Value((G.SCOPE_1264 - 0.55)), Value(27.35), G.slow2_1299}; invoke(t21853, NM(945), SITE(14227), t21854, uint32_t(3)); }); })});
(void)({ const double t21855 = 1.0; set(a2_14613, NM(139), Value(t21855), SITE(14228)); t21855; });
(void)(co_await Each{({ const Value t21856 = a2_14613; ({ const Value t21857[] = {TX(1016), ({ const Value t21858 = S37_14612; ({ const Value t21859[] = {Value(9.0), Value(16.0)}; invoke(t21858, NM(140), SITE(14229), t21859, uint32_t(2)); }); })}; invoke(t21856, NM(949), SITE(14230), t21857, uint32_t(2)); }); })});
(void)({ const double t21860 = (-1.0); set(b_14614, NM(139), Value(t21860), SITE(14231)); t21860; });
(void)(co_await Each{({ const Value t21861 = S37_14612; ({ const Value t21862[] = {({ const Value t21863 = a2_14613; ({ const Value t21864[] = {TX(511), Value(2.6)}; invoke(t21863, NM(949), SITE(14232), t21864, uint32_t(2)); }); }), ({ const Value t21865 = b_14614; ({ const Value t21866[] = {TX(725), Value(2.6)}; invoke(t21865, NM(949), SITE(14233), t21866, uint32_t(2)); }); })}; invoke(t21861, NM(285), SITE(14234), t21862, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21867 = a2_14613; ({ const Value t21868[] = {Value((G.SCOPE_1264 + 0.9)), Value(26.4), G.slow2_1299}; invoke(t21867, NM(945), SITE(14235), t21868, uint32_t(3)); }); })});
(void)({ const Value t21869 = S37_14612; ({ const Value t21870[] = {({ const Value t21871 = a2_14613; ({ const Value t21872[] = {Value((G.SCOPE_1264 + 2.2)), Value(26.6), G.slow2_1299}; invoke(t21871, NM(945), SITE(14236), t21872, uint32_t(3)); }); })}; invoke(t21869, NM(332), SITE(14237), t21870, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21873 = b_14614; ({ const Value t21874[] = {Value((G.SCOPE_1264 - 0.55)), Value(27.3), G.slow2_1299}; invoke(t21873, NM(945), SITE(14238), t21874, uint32_t(3)); }); })});
(void)({ const double t21875 = 1.0; set(b_14614, NM(139), Value(t21875), SITE(14239)); t21875; });
(void)({ const double t21876 = 1.0; set(a2_14613, NM(139), Value(t21876), SITE(14240)); t21876; });
(void)(co_await Each{({ const Value t21877 = S37_14612; ({ const Value t21878[] = {({ const Value t21879 = b_14614; ({ const Value t21880[] = {TX(1016), ({ const Value t21881 = S37_14612; ({ const Value t21882[] = {Value(7.0), Value(12.0)}; invoke(t21881, NM(140), SITE(14241), t21882, uint32_t(2)); }); })}; invoke(t21879, NM(949), SITE(14242), t21880, uint32_t(2)); }); }), ({ const Value t21883 = a2_14613; ({ const Value t21884[] = {TX(64), Value(8.0)}; invoke(t21883, NM(949), SITE(14243), t21884, uint32_t(2)); }); })}; invoke(t21877, NM(285), SITE(14244), t21878, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21885 = S37_14612; ({ const Value t21886[] = {({ const Value t21887 = a2_14613; ({ const Value t21888[] = {Value((G.SCOPE_1264 + 4.8)), Value(26.4), G.slow2_1299}; invoke(t21887, NM(945), SITE(14245), t21888, uint32_t(3)); }); }), ({ const Value t21889 = b_14614; ({ const Value t21890[] = {Value((G.SCOPE_1264 + 3.9)), Value(26.5), G.slow2_1299}; invoke(t21889, NM(945), SITE(14246), t21890, uint32_t(3)); }); })}; invoke(t21885, NM(285), SITE(14247), t21886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21891[] = {S37_14612, a2_14613, b_14614, ({ const Value t21892 = S37_14612; ({ const Value t21893[] = {Value(8.0), Value(14.0)}; invoke(t21892, NM(140), SITE(14248), t21893, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t21891, uint32_t(4)); })});
(void)(co_await Each{({ const Value t21894 = S37_14612; ({ const Value t21895[] = {({ const Value t21896 = a2_14613; ({ const Value t21897[] = {TX(725), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21896, NM(949), SITE(14249), t21897, uint32_t(3)); }); }), ({ const Value t21898 = b_14614; ({ const Value t21899[] = {TX(511), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t21898, NM(949), SITE(14250), t21899, uint32_t(3)); }); })}; invoke(t21894, NM(285), SITE(14251), t21895, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21900 = S37_14612; ({ const Value t21901[] = {({ const Value t21902 = a2_14613; ({ const Value t21903[] = {Value(1.0), G.slow2_1299}; invoke(t21902, NM(951), SITE(14252), t21903, uint32_t(2)); }); }), ({ const Value t21904 = b_14614; ({ const Value t21905[] = {Value(1.0), G.slow2_1299}; invoke(t21904, NM(951), SITE(14253), t21905, uint32_t(2)); }); })}; invoke(t21900, NM(285), SITE(14254), t21901, uint32_t(2)); }); })});
co_return undefined;
}
Value w1391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42067
Value w1577(const Call& c) { (void)c;     Value p_15457 = c[0]; 
return element(p_15457, 0.0);
}
// function 42808
Value w1587(const Call& c) { (void)c;     Value q2_15561 = c[0]; 
return element(q2_15561, 1.0);
}
// trace2 46121
Value f1622(Value p_15939, Value str_15940, Value ax2_15941, Value voids_15942) { Globals& G = *now_; 
for (Walk t26058(({ const Value t26059 = str_15940; ({ const Value t26060[] = {TX(1441)}; invoke(t26059, NM(20), SITE(17209), t26060, uint32_t(1)); }); })); t26058.next();) { Value part2_15943 = t26058.now();
{
Value w_15944 = ({ const Value t26062 = ({ const Value t26061 = part2_15943; invoke(t26061, NM(1086), SITE(17210), nullptr, uint32_t(0)); }); ({ const Value t26063[] = {regex(TX(1442), "")}; invoke(t26062, NM(20), SITE(17211), t26063, uint32_t(1)); }); });
if (!truthy(element(w_15944, 0.0))) {
continue;
}
if (equal(element(w_15944, 0.0), TX(1443))) {
{
{ double i_15951 = 1.0;
for (; ({ double t26065 = i_15951; less(Value(t26065), lengthOf(w_15944, SITE(17212)), 0); }); (i_15951 = (i_15951 + 1.0))) {
{
if (equal(element(w_15944, i_15951), TX(1443))) {
continue;
}
const Value t26067 = listOf(({ const Value t26066[] = {element(w_15944, i_15951)}; call(G.num3_1477, undefined, t26066, uint32_t(1)); })); Value x_15952 = element(t26067, 0.0); Value y_15953 = element(t26067, 1.0); Value r_15954 = element(t26067, 2.0);
(void)({ const Value t26068 = p_15939; ({ const Value t26069[] = {add(x_15952, r_15954), y_15953}; invoke(t26068, NM(181), SITE(17213), t26069, uint32_t(2)); }); });
(void)({ const Value t26070 = p_15939; ({ const Value t26071[] = {x_15952, y_15953, r_15954, Value(0.0), Value(G.TAU23_1468)}; invoke(t26070, NM(190), SITE(17214), t26071, uint32_t(5)); }); });
}
} }
continue;
}
}
if (equal(element(w_15944, 0.0), TX(1444))) {
{
{ double i_15955 = 1.0;
for (; ({ double t26073 = i_15955; less(Value(t26073), lengthOf(w_15944, SITE(17215)), 0); }); (i_15955 = (i_15955 + 1.0))) {
{
const Value t26075 = listOf(({ const Value t26074[] = {element(w_15944, i_15955)}; call(G.num3_1477, undefined, t26074, uint32_t(1)); })); Value x_15956 = element(t26075, 0.0); Value y_15957 = element(t26075, 1.0); Value W9_15958 = element(t26075, 2.0); Value H6_15959 = element(t26075, 3.0); Value t26076 = element(t26075, 4.0); if (t26076.undef()) t26076 = Value(0.0); Value R4_15960 = t26076; Value t26077 = element(t26075, 5.0); if (t26077.undef()) t26077 = Value(0.0); Value deg_15961 = t26077; double a2_15962 = ((num(deg_15961) * G.TAU23_1468) / 360.0); double c2_15963 = std::cos(a2_15962); double d_15964 = std::sin(a2_15962); double q2_15965 = ({ double t26078 = (num(W9_15958) / 2.0); Jmin(Jmin(num(R4_15960), t26078), (num(H6_15959) / 2.0)); });
for (Walk t26079(listed({listed({Value(0.0), Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0), Value(1.0)}), listed({Value(2.0), Value((-1.0)), Value(1.0)}), listed({Value(3.0), Value((-1.0)), Value((-1.0))})})); t26079.next();) { const Value t26080 = listOf(t26079.now()); Value k_15969 = element(t26080, 0.0); Value sx_15970 = element(t26080, 1.0); Value sy_15971 = element(t26080, 2.0);
{
double u_15972 = (num(sx_15970) * ((num(W9_15958) / 2.0) - q2_15965)); double v_15973 = (num(sy_15971) * ((num(H6_15959) / 2.0) - q2_15965)); const Value t26081 = listOf(f1623(u_15972, v_15973, x_15956, c2_15963, d_15964, y_15957)); Value X_15974 = element(t26081, 0.0); Value Y_15975 = element(t26081, 1.0); double b_15976 = (a2_15962 + (({ double t26082 = (num(k_15969) - 1.0); (t26082 * G.TAU23_1468); }) / 4.0));
if (!truthy(k_15969)) {
(void)({ const Value t26083 = p_15939; ({ const Value t26084[] = {add(X_15974, Value((q2_15965 * std::cos(b_15976)))), add(Y_15975, Value((q2_15965 * std::sin(b_15976))))}; invoke(t26083, NM(181), SITE(17216), t26084, uint32_t(2)); }); });
}
if (truthy(q2_15965)) {
(void)({ const Value t26085 = p_15939; ({ const Value t26086[] = {X_15974, Y_15975, Value(q2_15965), Value(b_15976), Value((b_15976 + (G.TAU23_1468 / 4.0)))}; invoke(t26085, NM(190), SITE(17217), t26086, uint32_t(5)); }); });
} else {
(void)({ const Value t26087 = p_15939; ({ const Value t26088[] = {X_15974, Y_15975}; invoke(t26087, NM(180), SITE(17218), t26088, uint32_t(2)); }); });
}
}
}
(void)({ const Value t26089 = p_15939; invoke(t26089, NM(179), SITE(17219), nullptr, uint32_t(0)); });
}
} }
continue;
}
}
Value run9_15945 = Value(array()); Box* open11_15946 = box(Value(false));
bool close3_15947 = equal(element(w_15944, (num(lengthOf(w_15944, SITE(17220))) - 1.0)), TX(1445));
if (close3_15947) {
(void)({ const Value t26090 = w_15944; invoke(t26090, NM(217), SITE(17221), nullptr, uint32_t(0)); });
}
Value items_15948 = ({ const Value t26091 = w_15944; ({ const Value t26092[] = {Value(function(w1624, "", 1, {ax2_15941}, 2))}; invoke(t26091, NM(16), SITE(17222), t26092, uint32_t(1)); }); });
(void)({ const Value t26093 = items_15948; ({ const Value t26094[] = {Value(function(w1625, "", 2, {items_15948}, 2))}; invoke(t26093, NM(21), SITE(17223), t26094, uint32_t(1)); }); });
Value go4_15949 = Value(function(w1626, "go4", 2, {Value(reinterpret_cast<uint64_t>(open11_15946), 0), p_15939}, 2));

if (!truthy(({ const Value t26095 = items_15948; ({ const Value t26096[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t26095, NM(55), SITE(17224), t26096, uint32_t(1)); }); }))) {
{
(void)f1627(items_15948, Value(close3_15947), go4_15949, p_15939);
if (close3_15947) {
(void)({ const Value t26097 = p_15939; invoke(t26097, NM(179), SITE(17225), nullptr, uint32_t(0)); });
}
continue;
}
}
for (Walk t26098(items_15948); t26098.next();) { Value t_16030 = t26098.now();
if (truthy(get(t_16030, NM(1055), SITE(17226)))) {
{
double s2_16031 = std::sqrt(({ double t26101 = ({ Value t26099 = get(t_16030, NM(115), SITE(17227)); (num(t26099) * num(get(t_16030, NM(115), SITE(17228)))); }); (t26101 - Jpow(({ Value t26100 = get(t_16030, NM(120), SITE(17229)); (num(t26100) - num(get(t_16030, NM(1087), SITE(17230)))); }), 2.0)); })); double e_16032 = std::sqrt(({ double t26104 = ({ Value t26102 = get(t_16030, NM(115), SITE(17231)); (num(t26102) * num(get(t_16030, NM(115), SITE(17232)))); }); (t26104 - Jpow(({ Value t26103 = get(t_16030, NM(121), SITE(17233)); (num(t26103) - num(get(t_16030, NM(1087), SITE(17234)))); }), 2.0)); })); double a0_16033 = std::atan2(({ Value t26105 = get(t_16030, NM(120), SITE(17235)); (num(t26105) - num(get(t_16030, NM(1087), SITE(17236)))); }), s2_16031); double a1_16034 = ({ double t26108 = std::atan2(({ Value t26106 = get(t_16030, NM(121), SITE(17237)); (num(t26106) - num(get(t_16030, NM(1087), SITE(17238)))); }), (-e_16032)); (t26108 + (({ Value t26107 = get(t_16030, NM(121), SITE(17239)); less(t26107, get(t_16030, NM(1087), SITE(17240)), 0); }) ? G.TAU23_1468 : 0.0)); });
(void)({ const Value t26109 = run9_15945; ({ const Value t26110[] = {made(SHAPE(322), {add(get(t_16030, NM(1088), SITE(17241)), Value(s2_16031)), get(t_16030, NM(120), SITE(17242)), Value(1.0)})}; invoke(t26109, NM(2), SITE(17243), t26110, uint32_t(1)); }); });
(void)f1627(run9_15945, undefined, go4_15949, p_15939);
(void)({ const Value t26111 = p_15939; ({ const Value t26112[] = {get(t_16030, NM(1088), SITE(17244)), get(t_16030, NM(1087), SITE(17245)), get(t_16030, NM(115), SITE(17246)), Value(a0_16033), Value(a1_16034), Value(false)}; invoke(t26111, NM(190), SITE(17247), t26112, uint32_t(6)); }); });
(void)(run9_15945 = listed({made(SHAPE(322), {Value((num(get(t_16030, NM(1088), SITE(17248))) - e_16032)), get(t_16030, NM(121), SITE(17249)), Value(1.0)})}));
if (truthy(voids_15942)) {
{
Value j_16035 = ({ const Value t26113 = items_15948; ({ const Value t26114[] = {t_16030}; invoke(t26113, NM(372), SITE(17250), t26114, uint32_t(1)); }); }); Value f3_16036 = ({ const Value t26116 = element(items_15948, (num(j_16035) - 1.0)); truthy(t26116) ? t26116 : ({ const bool t26115 = close3_15947; !t26115 ? Value(t26115) : element(items_15948, (num(lengthOf(items_15948, SITE(17251))) - 1.0)); }); }); Value g_16037 = ({ const Value t26118 = element(items_15948, add(j_16035, Value(1.0))); truthy(t26118) ? t26118 : ({ const bool t26117 = close3_15947; !t26117 ? Value(t26117) : element(items_15948, 0.0); }); });
if (truthy(f1632(f3_16036, add(get(t_16030, NM(1088), SITE(17252)), Value(s2_16031))))) {
{
(void)({ const Value t26119 = voids_15942; ({ const Value t26120[] = {get(f3_16036, NM(7), SITE(17253)), get(f3_16036, NM(8), SITE(17254))}; invoke(t26119, NM(181), SITE(17255), t26120, uint32_t(2)); }); });
(void)({ const Value t26121 = voids_15942; ({ const Value t26122[] = {add(get(t_16030, NM(1088), SITE(17256)), Value(s2_16031)), get(t_16030, NM(120), SITE(17257))}; invoke(t26121, NM(180), SITE(17258), t26122, uint32_t(2)); }); });
}
} else {
(void)({ const Value t26123 = voids_15942; ({ const Value t26124[] = {add(get(t_16030, NM(1088), SITE(17259)), Value(s2_16031)), get(t_16030, NM(120), SITE(17260))}; invoke(t26123, NM(181), SITE(17261), t26124, uint32_t(2)); }); });
}
(void)({ const Value t26125 = voids_15942; ({ const Value t26126[] = {get(t_16030, NM(1088), SITE(17262)), get(t_16030, NM(1087), SITE(17263)), get(t_16030, NM(115), SITE(17264)), Value(a0_16033), Value(a1_16034), Value(false)}; invoke(t26125, NM(190), SITE(17265), t26126, uint32_t(6)); }); });
if (truthy(f1632(g_16037, Value((num(get(t_16030, NM(1088), SITE(17266))) - e_16032))))) {
(void)({ const Value t26127 = voids_15942; ({ const Value t26128[] = {get(g_16037, NM(7), SITE(17267)), get(g_16037, NM(8), SITE(17268))}; invoke(t26127, NM(180), SITE(17269), t26128, uint32_t(2)); }); });
}
(void)({ const Value t26129 = voids_15942; invoke(t26129, NM(179), SITE(17270), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t26130 = run9_15945; ({ const Value t26131[] = {t_16030}; invoke(t26130, NM(2), SITE(17271), t26131, uint32_t(1)); }); });
}
}
(void)f1627(run9_15945, undefined, go4_15949, p_15939);
if (close3_15947) {
(void)({ const Value t26132 = p_15939; invoke(t26132, NM(179), SITE(17272), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 46267
Value w1640(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_16054 = c.fn->held_()[0]; const Value r12_16051 = c.fn->held_()[1]; const Value p_16041 = c.fn->held_()[2]; const Value q2_16042 = c.fn->held_()[3]; const Value r0_16050 = c.fn->held_()[4];  Value A3_16089 = c[0]; Value i_16090 = c[1]; 
Value B13_16091 = element(L3_16054, ({ Value t26310 = add(i_16090, Value(1.0)); Jmod(num(t26310), num(lengthOf(L3_16054, SITE(17401)))); }));
const Value t26311 = listOf(f1637(A3_16089, 1.0, r0_16050, r12_16051)); Value a0_16092 = element(t26311, 0.0); Value a1_16093 = element(t26311, 1.0); const Value t26312 = listOf(f1637(B13_16091, (-1.0), r0_16050, r12_16051)); Value b0_16094 = element(t26312, 0.0); Value b1_16095 = element(t26312, 1.0); Value am_16096 = f1638(A3_16089, 1.0); Value bm_16097 = f1638(B13_16091, (-1.0));
if (truthy(({ const Value t26313 = am_16096; !truthy(t26313) ? t26313 : bm_16097; }))) {
{
double t2_16114 = ({ Value t26314 = am_16096; f1639(t26314, a1_16093, bm_16097, b1_16095); });
if (((t2_16114 > 0.0) && (t2_16114 < 0.95))) {
{
(void)(a0_16092 = am_16096);
(void)(b0_16094 = bm_16097);
(void)(am_16096 = (bm_16097 = null));
}
}
}
}
Value ea_16098 = ({ const Value t26315 = am_16096; truthy(t26315) ? t26315 : a1_16093; }); Value eb_16099 = ({ const Value t26316 = bm_16097; truthy(t26316) ? t26316 : b1_16095; }); double ux_16100 = ({ Value t26317 = element(ea_16098, 0.0); (num(t26317) - num(element(a0_16092, 0.0))); }); double uy_16101 = ({ Value t26318 = element(ea_16098, 1.0); (num(t26318) - num(element(a0_16092, 1.0))); }); double t_16102 = ({ Value t26319 = a0_16092; f1639(t26319, ea_16098, b0_16094, eb_16099); }); bool one9_16103 = ((t_16102 > 0.0) && (t_16102 < 0.95));
if (one9_16103) {
(void)(a0_16092 = (b0_16094 = listed({add(element(a0_16092, 0.0), Value((ux_16100 * t_16102))), add(element(a0_16092, 1.0), Value((uy_16101 * t_16102)))})));
}
double w_16104 = ({ double t26322 = ({ Value t26320 = element(b1_16095, 0.0); (num(t26320) - num(element(a1_16093, 0.0))); }); Jhypot(t26322, ({ Value t26321 = element(b1_16095, 1.0); (num(t26321) - num(element(a1_16093, 1.0))); })); }); double c2_16105 = Jmin(0.09, (w_16104 * 0.22));
Value p0_16107 = ({ Value t26324 = a0_16092; f1641(t26324, ({ const Value t26323 = am_16096; truthy(t26323) ? t26323 : a1_16093; }), c2_16105); }); Value p1_16108 = f1641(a1_16093, ({ const Value t26325 = am_16096; truthy(t26325) ? t26325 : a0_16092; }), c2_16105); Value p2_16109 = f1641(b1_16095, ({ const Value t26326 = bm_16097; truthy(t26326) ? t26326 : b0_16094; }), c2_16105); Value p3_16110 = ({ Value t26328 = b0_16094; f1641(t26328, ({ const Value t26327 = bm_16097; truthy(t26327) ? t26327 : b1_16095; }), c2_16105); }); double g0_16111 = ({ double t26330 = ({ Value t26329 = element(a1_16093, 1.0); std::atan2(num(t26329), num(element(a1_16093, 0.0))); }); (t26330 + (c2_16105 / num(r12_16051))); }); double g1_16112 = ({ double t26332 = ({ Value t26331 = element(b1_16095, 1.0); std::atan2(num(t26331), num(element(b1_16095, 0.0))); }); (t26332 - (c2_16105 / num(r12_16051))); });
(void)({ const Value t26333 = p_16041; ({ Arr* t26334 = array(1); spread(t26334, p0_16107); const Value t26334r = invoke(t26333, NM(181), SITE(17402), t26334->a, uint32_t(t26334->n)); keep(t26334); t26334r; }); });
if (truthy(am_16096)) {
{
(void)({ const Value t26335 = p_16041; ({ Arr* t26336 = array(1); spread(t26336, ({ Value t26337 = am_16096; f1641(t26337, a0_16092, (c2_16105 * 0.5)); })); const Value t26336r = invoke(t26335, NM(180), SITE(17403), t26336->a, uint32_t(t26336->n)); keep(t26336); t26336r; }); });
(void)({ const Value t26338 = p_16041; ({ Arr* t26339 = array(2); spread(t26339, am_16096); spread(t26339, f1641(am_16096, a1_16093, (c2_16105 * 0.5))); const Value t26339r = invoke(t26338, NM(227), SITE(17404), t26339->a, uint32_t(t26339->n)); keep(t26339); t26339r; }); });
}
}
(void)({ const Value t26340 = p_16041; ({ Arr* t26341 = array(1); spread(t26341, p1_16108); const Value t26341r = invoke(t26340, NM(180), SITE(17405), t26341->a, uint32_t(t26341->n)); keep(t26341); t26341r; }); });
(void)({ const Value t26342 = p_16041; ({ Arr* t26343 = array(3); spread(t26343, a1_16093); t26343->push(Value((num(r12_16051) * std::cos(g0_16111)))); t26343->push(Value((num(r12_16051) * std::sin(g0_16111)))); const Value t26343r = invoke(t26342, NM(227), SITE(17406), t26343->a, uint32_t(t26343->n)); keep(t26343); t26343r; }); });
double d_16113 = (g1_16112 - g0_16111);
while ((d_16113 < 0.0)) {
(void)(d_16113 = ({ double t26344 = d_16113; (t26344 + G.TAU23_1468); }));
}
if ((d_16113 < 2.0)) {
(void)({ const Value t26345 = p_16041; ({ const Value t26346[] = {Value(0.0), Value(0.0), r12_16051, Value(g0_16111), Value((g0_16111 + d_16113))}; invoke(t26345, NM(190), SITE(17407), t26346, uint32_t(5)); }); });
}
(void)({ const Value t26347 = p_16041; ({ Arr* t26348 = array(2); spread(t26348, b1_16095); spread(t26348, p2_16109); const Value t26348r = invoke(t26347, NM(227), SITE(17408), t26348->a, uint32_t(t26348->n)); keep(t26348); t26348r; }); });
if (truthy(bm_16097)) {
{
(void)({ const Value t26349 = p_16041; ({ Arr* t26350 = array(1); spread(t26350, f1641(bm_16097, b1_16095, (c2_16105 * 0.5))); const Value t26350r = invoke(t26349, NM(180), SITE(17409), t26350->a, uint32_t(t26350->n)); keep(t26350); t26350r; }); });
(void)({ const Value t26351 = p_16041; ({ Arr* t26352 = array(2); spread(t26352, bm_16097); spread(t26352, ({ Value t26353 = bm_16097; f1641(t26353, b0_16094, (c2_16105 * 0.5)); })); const Value t26352r = invoke(t26351, NM(227), SITE(17410), t26352->a, uint32_t(t26352->n)); keep(t26352); t26352r; }); });
}
}
(void)({ const Value t26354 = p_16041; ({ Arr* t26355 = array(1); spread(t26355, p3_16110); const Value t26355r = invoke(t26354, NM(180), SITE(17411), t26355->a, uint32_t(t26355->n)); keep(t26355); t26355r; }); });
if (one9_16103) {
(void)({ const Value t26356 = p_16041; ({ Arr* t26357 = array(2); spread(t26357, a0_16092); spread(t26357, p0_16107); const Value t26357r = invoke(t26356, NM(227), SITE(17412), t26357->a, uint32_t(t26357->n)); keep(t26357); t26357r; }); });
} else {
{
Value k_16120 = ({ Value t26358 = b0_16094; f1641(t26358, a0_16092, c2_16105); }); Value h4_16121 = ({ Value t26359 = a0_16092; f1641(t26359, b0_16094, c2_16105); });
(void)({ const Value t26360 = p_16041; ({ Arr* t26361 = array(2); spread(t26361, b0_16094); spread(t26361, k_16120); const Value t26361r = invoke(t26360, NM(227), SITE(17413), t26361->a, uint32_t(t26361->n)); keep(t26361); t26361r; }); });
(void)({ const Value t26362 = p_16041; ({ Arr* t26363 = array(1); spread(t26363, h4_16121); const Value t26363r = invoke(t26362, NM(180), SITE(17414), t26363->a, uint32_t(t26363->n)); keep(t26363); t26363r; }); });
(void)({ const Value t26364 = p_16041; ({ Arr* t26365 = array(2); spread(t26365, a0_16092); spread(t26365, p0_16107); const Value t26365r = invoke(t26364, NM(227), SITE(17415), t26365->a, uint32_t(t26365->n)); keep(t26365); t26365r; }); });
}
}
(void)({ const Value t26366 = p_16041; invoke(t26366, NM(179), SITE(17416), nullptr, uint32_t(0)); });
if ((less(lengthOf(L3_16054, SITE(17417)), Value(14.0), 2) || (Jmod(num(i_16090), 2.0) == 0.0))) {
{
(void)({ const Value t26367 = q2_16042; ({ Arr* t26368 = array(1); spread(t26368, f1636(A3_16089, Value(0.15), Value(0.0))); const Value t26368r = invoke(t26367, NM(181), SITE(17418), t26368->a, uint32_t(t26368->n)); keep(t26368); t26368r; }); });
(void)({ const Value t26369 = q2_16042; ({ Arr* t26370 = array(1); spread(t26370, f1636(A3_16089, Value(0.95), get(A3_16089, NM(669), SITE(17419)))); const Value t26370r = invoke(t26369, NM(180), SITE(17420), t26370->a, uint32_t(t26370->n)); keep(t26370); t26370r; }); });
}
}
return undefined;
}
// function 46558
Value w1662(const Call& c) { (void)c;   const Value b_16265 = c.fn->held_()[0]; const Value c2_16266 = c.fn->held_()[1]; const Value a2_16264 = c.fn->held_()[2]; const double t_16263 = num(c.fn->held_()[3]); const Value d_16267 = c.fn->held_()[4];  Value j_16268 = c[0]; 
return Value((0.5 * ({ double t26648 = ({ double t26644 = ({ double t26640 = (2.0 * num(element(b_16265, j_16268))); (t26640 + (({ Value t26639 = element(c2_16266, j_16268); (num(t26639) - num(element(a2_16264, j_16268))); }) * t_16263)); }); (t26644 + ((({ double t26643 = ({ double t26642 = ({ double t26641 = (2.0 * num(element(a2_16264, j_16268))); (t26641 - (5.0 * num(element(b_16265, j_16268)))); }); (t26642 + (4.0 * num(element(c2_16266, j_16268)))); }); (t26643 - num(element(d_16267, j_16268))); }) * t_16263) * t_16263)); }); (t26648 + (num(({ double t26647 = ({ double t26646 = ({ double t26645 = (3.0 * num(element(b_16265, j_16268))); (t26645 - num(element(a2_16264, j_16268))); }); (t26646 - (3.0 * num(element(c2_16266, j_16268)))); }); add(Value(t26647), element(d_16267, j_16268)); })) * Jpow(t_16263, 3.0))); })));
}
// function 55247
Value w1945(const Call& c) { (void)c;   Box* l_18625 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18626 = c[0]; 
return Value(({ Value t31717 = get(q2_18626, NM(140), SITE(20746)); less(t31717, add(l_18625->v, Value(0.55)), 1); }));
}
// lay3 58796
Value f2132(Value n3_20416, Value z_20417, Box* CASTS_19443, Box* c2_19382, Box* ROW6_19444, Box* L3_19439, Box* SUN2_19441, Box* SOFT9_19442, Box* PX_19418, Box* PY_19419, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_19443->v, SITE(23222)))) {
return undefined;
}
Value next3_20418 = ({ const Value t36084 = ({ Value t36083 = G.Z3_1882; element(t36083, add(n3_20416, Value(1.0))); }); !t36084.none() ? t36084 : Value((-1000000000.0)); }); Value far7_20419 = ({ const Value t36085 = CASTS_19443->v; ({ const Value t36086[] = {Value(function(w2133, "", 1, {}, 2))}; invoke(t36085, NM(55), SITE(23223), t36086, uint32_t(1)); }); });
if (truthy(far7_20419)) {
{
(void)({ const Value t36087 = c2_19382->v; invoke(t36087, NM(31), SITE(23224), nullptr, uint32_t(0)); });
(void)({ const Value t36088 = c2_19382->v; invoke(t36088, NM(174), SITE(23225), nullptr, uint32_t(0)); });
Value T6_20423 = get(ROW6_19444->v, NM(13), SITE(23226));
(void)call(T6_20423, undefined, nullptr, uint32_t(0));
(void)({ const Value t36089 = c2_19382->v; invoke(t36089, NM(305), SITE(23227), nullptr, uint32_t(0)); });
}
}
Value N8_20420 = ({ const Value t36090 = CASTS_19443->v; ({ const Value t36091[] = {Value(function(w2134, "", 2, {}, 2)), Value(1.0)}; invoke(t36090, NM(459), SITE(23228), t36091, uint32_t(2)); }); });
(void)({ Value t36105 = c2_19382->v; ({ const Value t36104 = ({ const Value t36092[] = {({ const Value t36093[] = {({ const Value t36094[] = {G.BLACK7_1892, G.SKYDARK_1893, get(L3_19439->v, NM(278), SITE(23229))}; call(G.mixc2_1814, undefined, t36094, uint32_t(3)); }), get(L3_19439->v, NM(78), SITE(23230)), Value((0.3 * num(get(L3_19439->v, NM(1349), SITE(23231)))))}; call(G.mixc2_1814, undefined, t36093, uint32_t(3)); }), ({ const Value t36095[] = {Value(({ double t36103 = ({ double t36102 = ({ double t36098 = (0.3 + (0.16 * num(get(L3_19439->v, NM(1349), SITE(23232))))); (t36098 * ({ double t36097 = (0.8 * num(get(L3_19439->v, NM(1349), SITE(23233)))); Jmax(t36097, ({ double t36096 = (num(get(L3_19439->v, NM(277), SITE(23234))) * 1.5); Jmin(t36096, (0.25 + (0.75 * num(get(L3_19439->v, NM(277), SITE(23235)))))); })); })); }); (t36102 * num(({ const Value t36099[] = {Value(0.62), Value(1.0), Value(({ Value t36101 = get(SUN2_19441->v, NM(198), SITE(23236)); (num(t36101) / num(({ const Value t36100 = get(get(L3_19439->v, NM(1065), SITE(23237)), NM(58), SITE(23238)); truthy(t36100) ? t36100 : Value(1.0); }))); }))}; call(G.mix3_225, undefined, t36099, uint32_t(3)); }))); }); (t36103 * num(get(SOFT9_19442->v, NM(32), SITE(23239)))); })), N8_20420}; call(G.each_387, undefined, t36095, uint32_t(2)); })}; call(G.css2_1813, undefined, t36092, uint32_t(2)); }); set(t36105, NM(25), t36104, SITE(23240)); t36104; }); });
{ double e_20426 = 0.0;
for (; less(Value(e_20426), N8_20420, 0); (e_20426 = (e_20426 + 1.0))) {
{
(void)({ const Value t36107 = c2_19382->v; invoke(t36107, NM(174), SITE(23241), nullptr, uint32_t(0)); });
for (Walk t36108(CASTS_19443->v); t36108.next();) { Value o_20427 = t36108.now();
{
Value q2_20428 = ({ Value t36110 = get(o_20427, NM(214), SITE(23242)); element(t36110, (equal(N8_20420, lengthOf(get(o_20427, NM(214), SITE(23245)), SITE(23246))) ? e_20426 : double(i32((({ double t36109 = e_20426; (t36109 * num(lengthOf(get(o_20427, NM(214), SITE(23243)), SITE(23244)))); }) / num(N8_20420))) | i32(0.0)))); });
{ double i_20429 = 0.0;
for (; ({ double t36112 = i_20429; less(Value(t36112), lengthOf(q2_20428, SITE(23247)), 0); }); (void)(i_20429 = (i_20429 + 3.0))) {
{
Value x_20430 = ({ Value t36113 = element(q2_20428, i_20429); f2318(t36113, element(q2_20428, (i_20429 + 2.0)), carX_19413, s2_19405, f3_19403, dz_19395); }); double y_20431 = (({ Value t36114 = element(q2_20428, (i_20429 + 1.0)); f2319(t36114, element(q2_20428, (i_20429 + 2.0)), yh_19415, H0_19412, f3_19403, dz_19395); }) + 0.8);
if (truthy(i_20429)) { (void)({ const Value t36115 = c2_19382->v; ({ const Value t36116[] = {x_20430, Value(y_20431)}; invoke(t36115, NM(180), SITE(23248), t36116, uint32_t(2)); }); });
 } else { (void)({ const Value t36117 = c2_19382->v; ({ const Value t36118[] = {x_20430, Value(y_20431)}; invoke(t36117, NM(181), SITE(23249), t36118, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36119 = c2_19382->v; invoke(t36119, NM(179), SITE(23250), nullptr, uint32_t(0)); });
(void)({ const Value t36120 = n3_20416; set(o_20427, NM(1404), t36120, SITE(23251)); t36120; });
}
}
(void)({ const Value t36121 = c2_19382->v; invoke(t36121, NM(176), SITE(23252), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_20419)) {
(void)({ const Value t36122 = c2_19382->v; invoke(t36122, NM(38), SITE(23253), nullptr, uint32_t(0)); });
}
double k2_20421 = 0.0;
for (Walk t36123(CASTS_19443->v); t36123.next();) { Value q2_20432 = t36123.now();
if (less(get(q2_20432, NM(75), SITE(23254)), next3_20418, 0)) {
(void)({ const Value t36125 = q2_20432; put(CASTS_19443->v, Value(({ const double t36124 = k2_20421; k2_20421 = (t36124 + 1.0); t36124; })), t36125); t36125; });
}
}
(void)({ const double t36126 = k2_20421; set(CASTS_19443->v, NM(54), Value(t36126), SITE(23255)); t36126; });
return undefined;
}
// shade8 59709
Value f2193(Value x2_20889, Value y2_20890, Value W9_20891, Box* L3_19439, Box* SOFT9_19442, Box* c2_19382, double m3_20875) { Globals& G = *now_; 
if (less(get(L3_19439->v, NM(277), SITE(24162)), Value(0.05), 0)) {
return undefined;
}
(void)({ Value t37686 = c2_19382->v; ({ const Value t37685 = ({ const Value t37682[] = {G.BLACK7_1892, ({ const Value t37683[] = {Value(({ double t37684 = (0.3 * num(get(L3_19439->v, NM(277), SITE(24163)))); (t37684 * num(get(SOFT9_19442->v, NM(32), SITE(24164)))); })), Value(5.0)}; call(G.each_387, undefined, t37683, uint32_t(2)); })}; call(G.css2_1813, undefined, t37682, uint32_t(2)); }); set(t37686, NM(25), t37685, SITE(24165)); t37685; }); });
{ double e_20892 = 0.0;
for (; (e_20892 < 5.0); (e_20892 = (e_20892 + 1.0))) {
{
double k2_20893 = (0.55 + (0.2 * e_20892));
(void)({ const Value t37688 = c2_19382->v; invoke(t37688, NM(174), SITE(24166), nullptr, uint32_t(0)); });
(void)({ const Value t37689 = c2_19382->v; ({ const Value t37690[] = {x2_20889, y2_20890, Value(((num(W9_20891) * m3_20875) * k2_20893)), Value((Jmax(1.0, ((num(W9_20891) * m3_20875) * 0.09)) * k2_20893)), Value(0.0), Value(0.0), Value(G.TAU34_1876)}; invoke(t37689, NM(175), SITE(24167), t37690, uint32_t(7)); }); });
(void)({ const Value t37691 = c2_19382->v; invoke(t37691, NM(176), SITE(24168), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
Value w2193(const Call& c) { (void)c; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* SOFT9_19442 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_20875 = num(c.fn->held_()[3]); return Value(f2193(c[0], c[1], c[2], L3_19439, SOFT9_19442, c2_19382, m3_20875)); }
// dust2 59927
Value f2208(Value X_21028, Value H6_21029, Value z_21030, Value dir_21031, Value n3_21032, Value long5_21033, Value tall2_21034, Value a0_21035, Value fast_21036, Box* f3_19403, Box* dz_19395, Box* time_19397, Box* c2_19382, Box* PX_19418, Box* PY_19419, Box* tone3_19482, Box* L3_19439, Box* here3_19410, Box* carX_19413, Box* s2_19405, Box* yh_19415, Box* H0_19412, Box* ground5_19475, Box* airy2_19480, Value st4_19385) { Globals& G = *now_; if (missing(fast_21036)) fast_21036 = Value(5.0); 
double m3_21037 = (num(f3_19403->v) / num(add(z_21030, dz_19395->v)));
{ double j_21038 = 0.0;
for (; less(Value(j_21038), n3_21032, 0); (j_21038 = (j_21038 + 1.0))) {
{
double go4_21039 = ({ double t37897 = ((num(time_19397->v) * num(fast_21036)) / num(long5_21033)); (t37897 + (j_21038 / num(n3_21032))); }); Value a2_21040 = ({ Value t37900 = ({ const Value t37898[] = {Value(go4_21039)}; call(G.frac__1941, undefined, t37898, uint32_t(1)); }); add(t37900, Value((((num(({ const Value t37899[] = {Value(j_21038), Value(78.0), Value(std::floor(go4_21039))}; call(G.hash_228, undefined, t37899, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_21032)))); });
if ((less(a2_21040, Value(0.0), 0) || less(a2_21040, Value(1.0), 1))) {
continue;
}
double X13_21041 = (num(X_21028) - ((num(dir_21031) * num(a2_21040)) * num(long5_21033)));
double r_21042 = (({ double t37902 = Jmin(0.9, (0.12 + (num(tall2_21034) * 0.5))); (t37902 + ({ double t37901 = (num(tall2_21034) * 0.7); (t37901 * Jpow(num(a2_21040), 0.7)); })); }) * m3_21037);
for (Walk t37903(listed({Value(0.0), Value(1.0), Value(2.0)})); t37903.next();) { Value e_21043 = t37903.now();
(void)({ Value t37914 = c2_19382->v; double t37915 = ({ Value t37904 = f2318(Value(X13_21041), z_21030, carX_19413, s2_19405, f3_19403, dz_19395); (num(t37904) - (((((num(dir_21031) * num(e_21043)) * num(long5_21033)) / num(n3_21032)) / 3.0) * m3_21037)); }); double t37916 = ({ double t37908 = f2319(({ const Value t37905[] = {Value(X13_21041)}; call(H6_21029, undefined, t37905, uint32_t(1)); }), z_21030, yh_19415, H0_19412, f3_19403, dz_19395); (t37908 - Jmax((r_21042 * 0.72), ((0.35 + ({ double t37907 = (num(a2_21040) * num(tall2_21034)); (t37907 * (0.55 + (0.5 * num(({ const Value t37906[] = {Value(j_21038), e_21043, Value(77.0)}; call(G.hash_228, undefined, t37906, uint32_t(3)); }))))); })) * m3_21037))); }); double t37917 = (r_21042 * (1.0 - (0.14 * num(e_21043)))); Value t37918 = ({ const Value t37909[] = {f2339(z_21030, undefined, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), ({ const Value t37910[] = {get(L3_19439->v, NM(289), SITE(24304)), G.WARM10_1888, Value(0.15)}; call(G.mixc2_1814, undefined, t37910, uint32_t(3)); }), Value(0.55)}; call(G.mixc2_1814, undefined, t37909, uint32_t(3)); }); double t37919 = ({ double t37913 = ({ double t37912 = ({ double t37911 = (num(a0_21035) * 0.85); (t37911 * (1.0 - num(a2_21040))); }); (t37912 * Jmin(1.0, (num(a2_21040) * 14.0))); }); (t37913 * (1.0 - num(get(here3_19410->v, NM(508), SITE(24305))))); }); f68(t37914, Value(t37915), Value(t37916), t37917, t37918, Value(t37919), add(Value(j_21038), e_21043)); });
}
}
} }
return undefined;
}
Value w2208(const Call& c) { (void)c; Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_19385 = c.fn->held_()[15]; return Value(f2208(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_19403, dz_19395, time_19397, c2_19382, PX_19418, PY_19419, tone3_19482, L3_19439, here3_19410, carX_19413, s2_19405, yh_19415, H0_19412, ground5_19475, airy2_19480, st4_19385)); }
// z 60370
double f2237(Value X_21192, Value world_19384) { 
return (num(f2362(X_21192, world_19384)) - 0.02);
}
// touch2 60917
Value f2279(Value X_21491, Value x_21492, Value aside6_21493, Value world_19384, Box* L3_19439, Box* facing_19426, Box* sunX_19424, Box* w_19387, Box* near13_19526) { Globals& G = *now_; if (missing(aside6_21493)) aside6_21493 = Value(0.0); 
double kin4_21494 = f25(world_19384, X_21491);
if ((kin4_21494 > 0.45)) {
return ({ const Value t39169[] = {Value(0.0), Value(1.0), Value((0.45 * num(({ const Value t39170[] = {Value(kin4_21494), Value(0.45), Value(0.9)}; call(G.ease_227, undefined, t39170, uint32_t(3)); })))), TX(1897)}; call(G.from_815, undefined, t39169, uint32_t(4)); });
}
Value best2_21495 = ((less(get(L3_19439->v, NM(1349), SITE(25070)), Value(0.05), 1) && less(facing_19426->v, Value(0.05), 1)) ? ({ const Value t39171[] = {({ const Value t39172[] = {Value(({ double t39173 = (num(sunX_19424->v) - num(x_21492)); (t39173 / (num(w_19387->v) * 0.3)); })), Value((-1.6)), Value(1.6)}; call(G.clamp4_224, undefined, t39172, uint32_t(3)); }), Value(0.6), Value(((0.8 * num(get(L3_19439->v, NM(1349), SITE(25068)))) * num(facing_19426->v))), ({ const Value t39174[] = {get(L3_19439->v, NM(246), SITE(25069))}; call(G.hexOf2_1875, undefined, t39174, uint32_t(1)); })}; call(G.from_815, undefined, t39171, uint32_t(4)); }) : null);
for (Walk t39175(near13_19526->v); t39175.next();) { Value t_21496 = t39175.now();
if ((((equal(get(t_21496, NM(56), SITE(25071)), TX(56)) && !truthy(get(t_21496, NM(119), SITE(25072)))) && less(X_21491, get(t_21496, NM(77), SITE(25073)), 1)) && less(X_21491, get(t_21496, NM(75), SITE(25074)), 0))) {
{
double N8_21497 = Jround((num(X_21491) / 35.0)); Value on13_21498 = ((less(Value((N8_21497 * 35.0)), add(get(t_21496, NM(77), SITE(25076)), Value(20.0)), 1) && ((N8_21497 * 35.0) < (num(get(t_21496, NM(75), SITE(25077))) - 20.0))) ? ({ const Value t39176[] = {L3_19439->v, ({ const Value t39177[] = {get(world_19384, NM(131), SITE(25075)), Value(1400.0), Value(N8_21497)}; call(G.hash_228, undefined, t39177, uint32_t(3)); })}; call(G.street_1852, undefined, t39176, uint32_t(2)); }) : Value(0.0)); double d_21499 = ((N8_21497 * 35.0) - num(X_21491)); double k2_21500 = ({ double t39180 = ({ double t39178 = (0.8 * num(on13_21498)); (t39178 * num(get(L3_19439->v, NM(218), SITE(25078)))); }); (t39180 * (1.0 - num(({ const Value t39179[] = {Value(std::fabs(d_21499)), Value(5.0), Value(17.0)}; call(G.ease_227, undefined, t39179, uint32_t(3)); })))); });
if (less(Value(k2_21500), ({ const Value t39184 = ({ Value t39182; t39182 = ({ const Value t39183 = best2_21495; if (t39183.none()) goto L39181; get(t39183, NM(158), SITE(25079)); }); L39181: t39182; }); truthy(t39184) ? t39184 : Value(0.04); }), 1)) {
(void)(best2_21495 = ({ const Value t39185[] = {Value(d_21499), Value(7.0), Value(k2_21500), ({ const Value t39186[] = {G.WARM10_1888}; call(G.hexOf2_1875, undefined, t39186, uint32_t(1)); })}; call(G.from_815, undefined, t39185, uint32_t(4)); }));
}
}
}
}
if ((less(aside6_21493, Value(2.0), 1) && less(get(L3_19439->v, NM(218), SITE(25080)), Value(0.05), 1))) {
{
for (Walk t39187(near13_19526->v); t39187.next();) { Value t_21501 = t39187.now();
if (equal(get(t_21501, NM(56), SITE(25081)), TX(40))) {
{
double k2_21502 = ({ double t39191 = ({ double t39189 = (0.75 * num(get(L3_19439->v, NM(218), SITE(25082)))); (t39189 * num(({ const Value t39188[] = {aside6_21493, Value(2.0), Value(9.0)}; call(G.ease_227, undefined, t39188, uint32_t(3)); }))); }); (t39191 * (1.0 - num(({ const Value t39190[] = {Value(std::fabs((num(X_21491) - num(get(t_21501, NM(77), SITE(25083)))))), Value(14.0), Value(30.0)}; call(G.ease_227, undefined, t39190, uint32_t(3)); })))); });
if (less(Value(k2_21502), ({ const Value t39195 = ({ Value t39193; t39193 = ({ const Value t39194 = best2_21495; if (t39194.none()) goto L39192; get(t39194, NM(158), SITE(25084)); }); L39192: t39193; }); truthy(t39195) ? t39195 : Value(0.04); }), 1)) {
(void)(best2_21495 = ({ const Value t39196[] = {Value((num(get(t_21501, NM(77), SITE(25085))) - num(X_21491))), Value(9.0), Value(k2_21502), TX(1898)}; call(G.from_815, undefined, t39196, uint32_t(4)); }));
}
}
}
}
}
}
return best2_21495;
}
// mead 57166
Value f2330(Value q2_21831, Box* L3_19439) { Globals& G = *now_; 
return ({ const Value t39960[] = {q2_21831, get(L3_19439->v, NM(1369), SITE(25516))}; call(G.meadow_788, undefined, t39960, uint32_t(2)); });
}
// orb 57296
Value f2361(Value o_21936, double r_21937, Value moon3_21938, Value turn6_21911, Value box10_19383, Box* k_19402, Box* here3_19410, Box* L3_19439, Value world_19384, Box* sunEl_19422, Box* c2_19382, Box* view10_19420, Value st4_19385, Box* w_19387, Box* f3_19403, Value cx_21910, Box* yh_19415, Box* RG_19396, Box* ra_19434, Box* rt_19436, Box* rb_19435) { Globals& G = *now_; 
Value p_21939 = ({ Value t40063 = get(o_21936, NM(342), SITE(25566)); f2359(t40063, ({ Value t40062 = get(o_21936, NM(339), SITE(25567)); add(t40062, Value(({ double t40061 = (1.7 * G.RAD7_1877); (t40061 * (1.0 - num(({ const Value t40059[] = {Value(({ Value t40060 = get(o_21936, NM(339), SITE(25568)); (num(t40060) / G.RAD7_1877); })), Value(3.0), Value(20.0)}; call(G.ease_227, undefined, t40059, uint32_t(3)); })))); }))); }), view10_19420, st4_19385, w_19387, f3_19403, cx_21910, yh_19415); });
if (((!truthy(p_21939) || less(get(o_21936, NM(339), SITE(25569)), Value((-0.06)), 0)) || ({ Value t40065 = element(p_21939, 1.0); less(t40065, Value(({ Value t40064 = get(box10_19383, NM(8), SITE(25570)); (num(t40064) - Jmax((9.0 * r_21937), ((118.0 * num(k_19402->v)) / 11.0))); })), 0); }))) {
return undefined;
}
const Value t40066 = listOf(p_21939); Value X_21940 = element(t40066, 0.0); Value Y2_21941 = element(t40066, 1.0); double a2_21942 = ({ double t40074 = ({ double t40071 = ({ double t40069 = (truthy(moon3_21938) ? (1.0 - num(({ const Value t40067[] = {get(here3_19410->v, NM(201), SITE(25571)), Value(0.3), Value(0.85)}; call(G.ease_227, undefined, t40067, uint32_t(3)); }))) : (1.0 - (0.85 * num(get(here3_19410->v, NM(201), SITE(25572)))))); (t40069 * num((truthy(moon3_21938) ? ({ const Value t40068[] = {Value(0.4), Value(1.0), get(L3_19439->v, NM(341), SITE(25573))}; call(G.mix3_225, undefined, t40068, uint32_t(3)); }) : Value(1.0)))); }); (t40071 * (1.0 - num(({ const Value t40070[] = {get(L3_19439->v, NM(1175), SITE(25574)), Value((truthy(moon3_21938) ? 0.1 : 0.35)), Value((truthy(moon3_21938) ? 0.6 : 0.95))}; call(G.ease_227, undefined, t40070, uint32_t(3)); })))); }); (t40074 * (truthy(get(get(world_19384, NM(78), SITE(25576)), NM(153), SITE(25577))) ? (1.0 - ({ Value t40073 = f2323(TX(1816), RG_19396, ra_19434, rt_19436, rb_19435); (num(t40073) * num(({ const Value t40072[] = {Value((-num(get(o_21936, NM(339), SITE(25575))))), Value(0.005), Value(0.055)}; call(G.ease_227, undefined, t40072, uint32_t(3)); }))); })) : 1.0)); }); double low9_21943 = (1.0 - num(({ const Value t40075[] = {get(o_21936, NM(339), SITE(25578)), Value(0.0), Value(0.25)}; call(G.ease_227, undefined, t40075, uint32_t(3)); })));
if (!truthy(moon3_21938)) {
{
double R4_21946 = ({ double t40077 = ((118.0 * num(k_19402->v)) / 11.0); (t40077 * num(({ const Value t40076[] = {Value(0.75), Value(1.0), get(L3_19439->v, NM(649), SITE(25579))}; call(G.mix3_225, undefined, t40076, uint32_t(3)); }))); }); double A4_21947 = ({ double t40080 = (a2_21942 * num(({ const Value t40078[] = {Value(0.3), Value(0.62), get(L3_19439->v, NM(649), SITE(25580))}; call(G.mix3_225, undefined, t40078, uint32_t(3)); }))); (t40080 * num(({ const Value t40079[] = {sunEl_19422->v, Value((-3.4)), Value((-0.4))}; call(G.ease_227, undefined, t40079, uint32_t(3)); }))); }); Value h5_21948 = ({ const Value t40081 = c2_19382->v; ({ const Value t40082[] = {X_21940, Y2_21941, Value(0.0), X_21940, Y2_21941, Value(R4_21946)}; invoke(t40081, NM(42), SITE(25581), t40082, uint32_t(6)); }); }); Value q2_21949 = ({ const Value t40083[] = {get(L3_19439->v, NM(246), SITE(25582)), G.WHITE9_1889, Value((0.35 * num(({ const Value t40084[] = {sunEl_19422->v, Value(0.0), Value(8.0)}; call(G.ease_227, undefined, t40084, uint32_t(3)); }))))}; call(G.mixc2_1814, undefined, t40083, uint32_t(3)); });
(void)({ const Value t40085 = h5_21948; ({ const Value t40086[] = {Value(0.0), ({ const Value t40087[] = {q2_21949, Value(A4_21947)}; call(G.css2_1813, undefined, t40087, uint32_t(2)); })}; invoke(t40085, NM(43), SITE(25583), t40086, uint32_t(2)); }); });
(void)({ const Value t40088 = h5_21948; ({ const Value t40089[] = {Value(0.1), ({ const Value t40090[] = {q2_21949, Value((A4_21947 * 0.62))}; call(G.css2_1813, undefined, t40090, uint32_t(2)); })}; invoke(t40088, NM(43), SITE(25584), t40089, uint32_t(2)); }); });
(void)({ const Value t40091 = h5_21948; ({ const Value t40092[] = {Value(0.3), ({ const Value t40093[] = {get(L3_19439->v, NM(246), SITE(25585)), Value((A4_21947 * 0.25))}; call(G.css2_1813, undefined, t40093, uint32_t(2)); })}; invoke(t40091, NM(43), SITE(25586), t40092, uint32_t(2)); }); });
(void)({ const Value t40094 = h5_21948; ({ const Value t40095[] = {Value(0.62), ({ const Value t40096[] = {get(L3_19439->v, NM(246), SITE(25587)), Value((A4_21947 * 0.06))}; call(G.css2_1813, undefined, t40096, uint32_t(2)); })}; invoke(t40094, NM(43), SITE(25588), t40095, uint32_t(2)); }); });
(void)({ const Value t40097 = h5_21948; ({ const Value t40098[] = {Value(1.0), ({ const Value t40099[] = {get(L3_19439->v, NM(246), SITE(25589)), Value(0.0)}; call(G.css2_1813, undefined, t40099, uint32_t(2)); })}; invoke(t40097, NM(43), SITE(25590), t40098, uint32_t(2)); }); });
(void)({ const Value t40100 = h5_21948; set(c2_19382->v, NM(25), t40100, SITE(25591)); t40100; });
(void)({ const Value t40101 = c2_19382->v; ({ const Value t40102[] = {Value((num(X_21940) - R4_21946)), Value((num(Y2_21941) - R4_21946)), Value((2.0 * R4_21946)), Value((2.0 * R4_21946))}; invoke(t40101, NM(44), SITE(25592), t40102, uint32_t(4)); }); });
}
}
Value gl_21944 = ({ const Value t40103 = c2_19382->v; ({ const Value t40104[] = {X_21940, Y2_21941, Value((r_21937 * 0.6)), X_21940, Y2_21941, Value((r_21937 * 9.0))}; invoke(t40103, NM(42), SITE(25593), t40104, uint32_t(6)); }); }); Value col_21945 = (truthy(moon3_21938) ? ({ const Value t40105[] = {listed({Value(214.0), Value(224.0), Value(232.0)}), listed({Value(230.0), Value(190.0), Value(140.0)}), Value(low9_21943)}; call(G.mixc2_1814, undefined, t40105, uint32_t(3)); }) : get(L3_19439->v, NM(246), SITE(25594)));
{
double g0_21950 = ((truthy(moon3_21938) ? ({ double t40106 = (0.26 * num(get(L3_19439->v, NM(341), SITE(25595)))); (t40106 * num(get(o_21936, NM(219), SITE(25596)))); }) : 0.2) * a2_21942);
(void)({ const Value t40107 = gl_21944; ({ const Value t40108[] = {Value(0.0), ({ const Value t40109[] = {col_21945, Value(g0_21950)}; call(G.css2_1813, undefined, t40109, uint32_t(2)); })}; invoke(t40107, NM(43), SITE(25597), t40108, uint32_t(2)); }); });
if (truthy(moon3_21938)) {
{
(void)({ const Value t40110 = gl_21944; ({ const Value t40111[] = {Value(0.12), ({ const Value t40112[] = {col_21945, Value((g0_21950 * 0.52))}; call(G.css2_1813, undefined, t40112, uint32_t(2)); })}; invoke(t40110, NM(43), SITE(25598), t40111, uint32_t(2)); }); });
(void)({ const Value t40113 = gl_21944; ({ const Value t40114[] = {Value(0.3), ({ const Value t40115[] = {col_21945, Value((g0_21950 * 0.22))}; call(G.css2_1813, undefined, t40115, uint32_t(2)); })}; invoke(t40113, NM(43), SITE(25599), t40114, uint32_t(2)); }); });
(void)({ const Value t40116 = gl_21944; ({ const Value t40117[] = {Value(0.6), ({ const Value t40118[] = {col_21945, Value((g0_21950 * 0.06))}; call(G.css2_1813, undefined, t40118, uint32_t(2)); })}; invoke(t40116, NM(43), SITE(25600), t40117, uint32_t(2)); }); });
}
}
(void)({ const Value t40119 = gl_21944; ({ const Value t40120[] = {Value(1.0), ({ const Value t40121[] = {col_21945, Value(0.0)}; call(G.css2_1813, undefined, t40121, uint32_t(2)); })}; invoke(t40119, NM(43), SITE(25601), t40120, uint32_t(2)); }); });
}
(void)({ const Value t40122 = gl_21944; set(c2_19382->v, NM(25), t40122, SITE(25602)); t40122; });
(void)({ const Value t40123 = c2_19382->v; ({ const Value t40124[] = {Value((num(X_21940) - (r_21937 * 9.0))), Value((num(Y2_21941) - (r_21937 * 9.0))), Value((r_21937 * 18.0)), Value((r_21937 * 18.0))}; invoke(t40123, NM(44), SITE(25603), t40124, uint32_t(4)); }); });
(void)({ Value t40127 = c2_19382->v; ({ const Value t40126 = ({ const Value t40125[] = {col_21945, Value((0.95 * a2_21942))}; call(G.css2_1813, undefined, t40125, uint32_t(2)); }); set(t40127, NM(25), t40126, SITE(25604)); t40126; }); });
if (!truthy(moon3_21938)) {
{
double seen2_21951 = (a2_21942 * (1.0 - num(({ const Value t40128[] = {get(here3_19410->v, NM(201), SITE(25605)), Value(0.5), Value(0.85)}; call(G.ease_227, undefined, t40128, uint32_t(3)); }))));
if ((seen2_21951 < 0.01)) {
return undefined;
}
double R4_21952 = (r_21937 * 1.5); Value q2_21953 = ({ const Value t40129 = c2_19382->v; ({ const Value t40130[] = {X_21940, Y2_21941, Value(0.0), X_21940, Y2_21941, Value(R4_21952)}; invoke(t40129, NM(42), SITE(25606), t40130, uint32_t(6)); }); }); Value core2_21954 = ({ const Value t40131[] = {get(L3_19439->v, NM(246), SITE(25607)), listed({Value(255.0), Value(250.0), Value(226.0)}), ({ const Value t40132[] = {Value(0.45), Value(0.95), ({ const Value t40133[] = {sunEl_19422->v, Value((-2.2)), Value(2.2)}; call(G.ease_227, undefined, t40133, uint32_t(3)); })}; call(G.mix3_225, undefined, t40132, uint32_t(3)); })}; call(G.mixc2_1814, undefined, t40131, uint32_t(3)); });
(void)({ const Value t40134 = q2_21953; ({ const Value t40135[] = {Value(0.0), ({ const Value t40136[] = {core2_21954, Value(seen2_21951)}; call(G.css2_1813, undefined, t40136, uint32_t(2)); })}; invoke(t40134, NM(43), SITE(25608), t40135, uint32_t(2)); }); });
(void)({ const Value t40137 = q2_21953; ({ const Value t40138[] = {Value(0.46), ({ const Value t40139[] = {core2_21954, Value(seen2_21951)}; call(G.css2_1813, undefined, t40139, uint32_t(2)); })}; invoke(t40137, NM(43), SITE(25609), t40138, uint32_t(2)); }); });
(void)({ const Value t40140 = q2_21953; ({ const Value t40141[] = {Value(0.64), ({ const Value t40142[] = {({ const Value t40143[] = {core2_21954, get(L3_19439->v, NM(246), SITE(25610)), Value(0.35)}; call(G.mixc2_1814, undefined, t40143, uint32_t(3)); }), Value((0.82 * seen2_21951))}; call(G.css2_1813, undefined, t40142, uint32_t(2)); })}; invoke(t40140, NM(43), SITE(25611), t40141, uint32_t(2)); }); });
(void)({ const Value t40144 = q2_21953; ({ const Value t40145[] = {Value(0.8), ({ const Value t40146[] = {get(L3_19439->v, NM(246), SITE(25612)), Value((0.3 * seen2_21951))}; call(G.css2_1813, undefined, t40146, uint32_t(2)); })}; invoke(t40144, NM(43), SITE(25613), t40145, uint32_t(2)); }); });
(void)({ const Value t40147 = q2_21953; ({ const Value t40148[] = {Value(1.0), ({ const Value t40149[] = {get(L3_19439->v, NM(246), SITE(25614)), Value(0.0)}; call(G.css2_1813, undefined, t40149, uint32_t(2)); })}; invoke(t40147, NM(43), SITE(25615), t40148, uint32_t(2)); }); });
(void)({ const Value t40150 = q2_21953; set(c2_19382->v, NM(25), t40150, SITE(25616)); t40150; });
(void)({ const Value t40151 = c2_19382->v; invoke(t40151, NM(174), SITE(25617), nullptr, uint32_t(0)); });
(void)({ const Value t40152 = c2_19382->v; ({ const Value t40153[] = {X_21940, Y2_21941, Value(R4_21952), Value(0.0), Value(G.TAU34_1876)}; invoke(t40152, NM(190), SITE(25618), t40153, uint32_t(5)); }); });
(void)({ const Value t40154 = c2_19382->v; invoke(t40154, NM(176), SITE(25619), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ Value t40161 = c2_19382->v; ({ const Value t40160 = ({ const Value t40155[] = {({ const Value t40156[] = {col_21945, listed({Value(150.0), Value(176.0), Value(200.0)}), Value(0.5)}; call(G.mixc2_1814, undefined, t40156, uint32_t(3)); }), Value(({ double t40159 = ((0.05 + (0.045 * (1.0 - num(({ const Value t40157[] = {get(o_21936, NM(219), SITE(25620)), Value(0.02), Value(0.35)}; call(G.ease_227, undefined, t40157, uint32_t(3)); }))))) * a2_21942); (t40159 * num(({ const Value t40158[] = {get(L3_19439->v, NM(341), SITE(25621)), Value(0.3), Value(1.0)}; call(G.ease_227, undefined, t40158, uint32_t(3)); }))); }))}; call(G.css2_1813, undefined, t40155, uint32_t(2)); }); set(t40161, NM(25), t40160, SITE(25622)); t40160; }); });
(void)({ const Value t40162 = c2_19382->v; invoke(t40162, NM(174), SITE(25623), nullptr, uint32_t(0)); });
(void)({ const Value t40163 = c2_19382->v; ({ const Value t40164[] = {X_21940, Y2_21941, Value(r_21937), Value(0.0), Value(G.TAU34_1876)}; invoke(t40163, NM(190), SITE(25624), t40164, uint32_t(5)); }); });
(void)({ const Value t40165 = c2_19382->v; invoke(t40165, NM(176), SITE(25625), nullptr, uint32_t(0)); });
(void)({ const Value t40166 = c2_19382->v; invoke(t40166, NM(31), SITE(25626), nullptr, uint32_t(0)); });
(void)({ const Value t40167 = c2_19382->v; ({ const Value t40168[] = {X_21940, Y2_21941}; invoke(t40167, NM(195), SITE(25627), t40168, uint32_t(2)); }); });
(void)({ const Value t40169 = c2_19382->v; ({ const Value t40170[] = {Value(({ double t40172 = ((truthy(get(o_21936, NM(533), SITE(25628))) ? 1.0 : (-1.0)) * 0.55); (t40172 * (1.0 - num(({ const Value t40171[] = {get(o_21936, NM(339), SITE(25629)), Value(0.0), Value(1.0)}; call(G.ease_227, undefined, t40171, uint32_t(3)); })))); }))}; invoke(t40169, NM(583), SITE(25630), t40170, uint32_t(1)); }); });
if (!truthy(get(o_21936, NM(533), SITE(25631)))) {
(void)({ const Value t40173 = c2_19382->v; ({ const Value t40174[] = {Value((-1.0)), Value(1.0)}; invoke(t40173, NM(170), SITE(25632), t40174, uint32_t(2)); }); });
}
(void)({ Value t40178 = c2_19382->v; ({ const Value t40177 = ({ const Value t40175[] = {(less(get(o_21936, NM(219), SITE(25633)), Value(0.4), 0) ? ({ const Value t40176[] = {col_21945, listed({Value(255.0), Value(252.0), Value(240.0)}), Value(0.7)}; call(G.mixc2_1814, undefined, t40176, uint32_t(3)); }) : col_21945), Value(Jmin(1.0, ((less(get(o_21936, NM(219), SITE(25634)), Value(0.4), 0) ? 1.3 : 0.95) * a2_21942)))}; call(G.css2_1813, undefined, t40175, uint32_t(2)); }); set(t40178, NM(25), t40177, SITE(25635)); t40177; }); });
(void)({ const Value t40179 = c2_19382->v; invoke(t40179, NM(174), SITE(25636), nullptr, uint32_t(0)); });
(void)({ const Value t40180 = c2_19382->v; ({ const Value t40181[] = {Value(0.0), Value(0.0), Value(r_21937), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0))}; invoke(t40180, NM(190), SITE(25637), t40181, uint32_t(5)); }); });
(void)({ const Value t40182 = c2_19382->v; ({ const Value t40183[] = {Value(0.0), Value(0.0), Value((std::fabs((1.0 - (2.0 * Jmax(0.13, num(get(o_21936, NM(219), SITE(25638))))))) * r_21937)), Value(r_21937), Value(0.0), Value((M_PI / 2.0)), Value(((-M_PI) / 2.0)), Value(less(get(o_21936, NM(219), SITE(25639)), Value(0.5), 0))}; invoke(t40182, NM(175), SITE(25640), t40183, uint32_t(8)); }); });
(void)({ const Value t40184 = c2_19382->v; invoke(t40184, NM(176), SITE(25641), nullptr, uint32_t(0)); });
(void)({ const Value t40185 = c2_19382->v; invoke(t40185, NM(38), SITE(25642), nullptr, uint32_t(0)); });
return undefined;
}
// function 61619
Value w2458(const Call& c) { (void)c;   const Value marks5_22364 = c.fn->held_()[0]; const double per_22359 = num(c.fn->held_()[1]);  Value q2_22435 = c[0]; 
return ({ const Value t40788 = get(q2_22435, NM(1528), SITE(26147)); !truthy(t40788) ? t40788 : Value(f2448(q2_22435, marks5_22364, per_22359)); });
}
// function 61619
Value w2459(const Call& c) { (void)c;   const Value x_22333 = c.fn->held_()[0]; const double a2_22338 = num(c.fn->held_()[1]); const Value b_22339 = c.fn->held_()[2]; const Value w_22335 = c.fn->held_()[3];  Value q2_22436 = c[0]; 
return ({ Value t40789 = f2441(get(q2_22436, NM(77), SITE(26148)), x_22333, a2_22338, b_22339, w_22335); add(t40789, get(q2_22436, NM(1531), SITE(26149))); });
}
// function 64773
Value w2507(const Call& c) { (void)c;   const Value x_22660 = c.fn->held_()[0]; const double w_22662 = num(c.fn->held_()[1]); const Value y_22661 = c.fn->held_()[2]; const double h4_22663 = num(c.fn->held_()[3]); const Value o_22664 = c.fn->held_()[4];  const Value t41421 = listOf(c[0]); Value a2_22694 = element(t41421, 0.0); Value b_22695 = element(t41421, 1.0); Value i_22696 = c[1]; 
return listed({add(x_22660, Value(((num(f2506(a2_22694, i_22696, o_22664)) * w_22662) * 0.5))), Value((num(y_22661) - ({ double t41422 = (num(f2506(b_22695, add(i_22696, Value(40.0)), o_22664)) * h4_22663); (t41422 * (truthy(b_22695) ? 1.0 : 0.0)); })))});
}
// groves 66633
Value f2580(Value K_23270, Value n3_23271, Value z_23272, Value i0_23273, Value N8_23274, Value x02_23275, Value dx_23276, Value SP_23277, Value Y_23278) { Globals& G = *now_; 
const Value t42508 = K_23270; needObject(t42508); Value c2_23279 = get(t42508, NM(154), SITE(27222)); Value css12_23280 = get(t42508, NM(248), SITE(27223)); Value L3_23281 = get(t42508, NM(186), SITE(27224)); Value sd_23282 = get(get(K_23270, NM(144), SITE(27225)), NM(131), SITE(27226)); double m3_23283 = ({ Value t42509 = get(K_23270, NM(196), SITE(27227)); (num(t42509) / num(add(z_23272, get(K_23270, NM(300), SITE(27228))))); }); Value on13_23284 = ({ const Value t42510[] = {K_23270, TX(550)}; call(G.share2_2145, undefined, t42510, uint32_t(2)); }); double doy_23285 = Jmod(num(({ Value t42511 = get(get(K_23270, NM(144), SITE(27229)), NM(366), SITE(27230)); add(t42511, Value((num(get(get(K_23270, NM(146), SITE(27231)), NM(147), SITE(27232))) / 24.0))); })), 365.0); Value d_23286 = Value(array());
{ double i_23288 = 0.0;
for (; less(Value(i_23288), N8_23274, 0); (i_23288 = (i_23288 + 1.0))) {
{
double X_23289 = (num(add(i0_23273, Value(i_23288))) * num(dx_23276));
(void)({ const Value t42513 = d_23286; ({ const Value t42514[] = {Value(((less(({ const Value t42518[] = {Value(X_23289)}; call(on13_23284, undefined, t42518, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t42519[] = {K_23270, TX(1950)}; call(G.has4_2144, undefined, t42519, uint32_t(2)); }))) ? (num(({ Value t42517 = ({ const Value t42515[] = {sd_23282, add(Value(1810.0), n3_23271), Value((X_23289 / (num(z_23272) * 0.3)))}; call(G.noise_229, undefined, t42515, uint32_t(3)); }); add(t42517, Value((0.5 * num(({ const Value t42516[] = {sd_23282, add(Value(1815.0), n3_23271), Value((X_23289 / (num(z_23272) * 0.08)))}; call(G.noise_229, undefined, t42516, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t42513, NM(2), SITE(27233), t42514, uint32_t(1)); }); });
}
} }
Value q2_23287 = get(f2557(G.leaf2_2156, Value(doy_23285)), NM(1545), SITE(27234));
(void)({ const Value t42520 = c2_23279; invoke(t42520, NM(174), SITE(27235), nullptr, uint32_t(0)); });
(void)({ const Value t42521[] = {N8_23274, Value(function(w2581, "", 1, {d_23286}, 2)), Value(function(w2582, "", 2, {c2_23279, x02_23275, SP_23277, Y_23278, d_23286, sd_23282, i0_23273, Value(m3_23283), z_23272}, 2))}; call(G.runs_2161, undefined, t42521, uint32_t(3)); });
(void)({ const Value t42529 = ({ const Value t42522[] = {({ const Value t42523 = K_23270; ({ const Value t42524[] = {z_23272, ({ const Value t42525 = K_23270; ({ const Value t42526[] = {({ const Value t42527 = L3_23281; ({ const Value t42528[] = {q2_23287}; invoke(t42527, NM(282), SITE(27236), t42528, uint32_t(1)); }); }), Value(0.5)}; invoke(t42525, NM(296), SITE(27237), t42526, uint32_t(2)); }); })}; invoke(t42523, NM(299), SITE(27238), t42524, uint32_t(2)); }); }), Value(0.9)}; call(css12_23280, undefined, t42522, uint32_t(2)); }); set(c2_23279, NM(25), t42529, SITE(27239)); t42529; });
(void)({ const Value t42530 = c2_23279; invoke(t42530, NM(176), SITE(27240), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 66892
Value f2600(Value K2_23429, Value P16_23430, Value glow_2_23431, Value k_23390, Value W9_23388, Value H6_23389, Value tops2_23398) { Globals& G = *now_; 
if (equal(k_23390, Value(6.0))) {
for (Walk t42796(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t42796.next();) { const Value t42797 = listOf(t42796.now()); Value a2_23432 = element(t42797, 0.0); Value h4_23433 = element(t42797, 1.0);
{
double w_23434 = 0.32; double d_23435 = ((w_23434 * 0.3) * num(W9_23388));
(void)({ const Value t42798[] = {K2_23429, P16_23430, listed({listed({Value((num(W9_23388) * num(a2_23432))), Value(0.0)}), listed({Value((num(W9_23388) * num(a2_23432))), Value(((num(H6_23389) * num(h4_23433)) - d_23435))}), listed({Value((num(W9_23388) * num(add(a2_23432, Value((w_23434 * 0.2)))))), Value((num(H6_23389) * num(h4_23433)))}), listed({Value((num(W9_23388) * num(add(a2_23432, Value((w_23434 * 0.8)))))), Value((num(H6_23389) * num(h4_23433)))}), listed({Value((num(W9_23388) * num(add(a2_23432, Value(w_23434))))), Value(((num(H6_23389) * num(h4_23433)) - d_23435))}), listed({Value((num(W9_23388) * num(add(a2_23432, Value(w_23434))))), Value(0.0)})}), glow_2_23431, Value(0.42)}; call(G.LIT3_2169, undefined, t42798, uint32_t(5)); });
}
}
} else {
(void)({ const Value t42799[] = {K2_23429, P16_23430, ({ Arr* t42800 = array(3); t42800->push(listed({Value(0.0), Value(0.0)})); spread(t42800, ({ const Value t42801 = tops2_23398; ({ const Value t42802[] = {Value(function(w2601, "", 1, {W9_23388, H6_23389}, 2))}; invoke(t42801, NM(16), SITE(27371), t42802, uint32_t(1)); }); })); t42800->push(listed({W9_23388, Value(0.0)})); Value{t42800}; }), glow_2_23431, Value(0.42)}; call(G.LIT3_2169, undefined, t42799, uint32_t(5)); });
}
return undefined;
}
// r 67197
Value f2643(Value n3_23631, Value sd_23619, Box* i_23625) { Globals& G = *now_; 
return ({ const Value t43320[] = {sd_23619, add(Value(1895.0), n3_23631), i_23625->v}; call(G.hash_228, undefined, t43320, uint32_t(3)); });
}
Value w2643(const Call& c) { (void)c; const Value sd_23619 = c.fn->held_()[0]; Box* i_23625 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2643(c[0], sd_23619, i_23625)); }
// stand3 74679
Value f2767(Value K_24578, Value X_24579, Value z_24580, double i_24581, Value o_24582) { Globals& G = *now_; if (missing(o_24582)) o_24582 = Value(object()); 
double m3_24583 = ({ Value t45370 = get(K_24578, NM(196), SITE(28970)); (num(t45370) / num(add(z_24580, get(K_24578, NM(300), SITE(28971))))); }); Value y_24584 = ({ const Value t45377 = get(o_24582, NM(8), SITE(28972)); !t45377.none() ? t45377 : add(({ const Value t45371 = K_24578; ({ const Value t45372[] = {(less(z_24580, Value(52.0), 0) ? ({ const Value t45373 = get(K_24578, NM(144), SITE(28973)); ({ const Value t45374[] = {X_24579}; invoke(t45373, NM(40), SITE(28974), t45374, uint32_t(1)); }); }) : ({ const Value t45375 = get(K_24578, NM(78), SITE(28975)); ({ const Value t45376[] = {X_24579, z_24580}; invoke(t45375, NM(53), SITE(28976), t45376, uint32_t(2)); }); })), z_24580}; invoke(t45371, NM(312), SITE(28977), t45372, uint32_t(2)); }); }), Value(1.0)); }); Value ink_24585 = ({ const Value t45378 = K_24578; ({ const Value t45379[] = {get(K_24578, NM(48), SITE(28978)), Value((0.72 * (1.0 - num(({ const Value t45380 = K_24578; ({ const Value t45381[] = {z_24580}; invoke(t45380, NM(307), SITE(28979), t45381, uint32_t(1)); }); })))))}; invoke(t45378, NM(248), SITE(28980), t45379, uint32_t(2)); }); }); Value P15_24586 = ({ const Value t45382[] = {K_24578, ({ const Value t45383 = K_24578; ({ const Value t45384[] = {X_24579, z_24580}; invoke(t45383, NM(311), SITE(28981), t45384, uint32_t(2)); }); }), y_24584, Value(m3_24583), ink_24585, ({ const Value t45385 = get(o_24582, NM(139), SITE(28982)); truthy(t45385) ? t45385 : Value(1.0); })}; call(G.pen4_2079, undefined, t45382, uint32_t(6)); }); Value mat5_24587 = (less(z_24580, Value(100.0), 0) ? ({ const Value t45386[] = {K_24578}; call(G.near5_2077, undefined, t45386, uint32_t(1)); }) : Value(function(w2768, "", 1, {K_24578, z_24580}, 2))); Value r_24588 = Value(function(w2769, "r", 1, {Value(i_24581)}, 2)); Value L3_24589 = get(K_24578, NM(186), SITE(28983)); Value area5_24590 = get(P15_24586, NM(260), SITE(28984));
(void)({ const Value t45387 = Value(function(w2770, "", 2, {area5_24590, P15_24586, Value(m3_24583)}, 2)); set(P15_24586, NM(260), t45387, SITE(28985)); t45387; });
double out10_24591 = (1.0 - num(({ const Value t45388 = L3_24589; ({ const Value t45389[] = {f2769(Value(90.0), i_24581), ({ const Value t45390 = get(o_24582, NM(399), SITE(28986)); !t45390.none() ? t45390 : Value((-3.0)); }), Value((num(({ const Value t45391 = get(o_24582, NM(399), SITE(28987)); !t45391.none() ? t45391 : Value((-3.0)); })) - 5.0)), Value(1.4)}; invoke(t45388, NM(126), SITE(28988), t45389, uint32_t(4)); }); }))); Value S37_24592 = made(SHAPE(465), {K_24578, P15_24586, mat5_24587, r_24588, X_24579, z_24580, Value(i_24581), Value(m3_24583), Value(out10_24591), get(L3_24589, NM(218), SITE(28989)), ink_24585, ({ const Value t45392[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; call(mat5_24587, undefined, t45392, uint32_t(1)); }), Value((m3_24583 > 4.5)), Value(function(w2771, "pick", 2, {r_24588, Value(i_24581)}, 2))});
(void)({ const Value t45393 = Value(function(w2772, "", 1, {Value(out10_24591), K_24578}, 2)); set(S37_24592, NM(1064), t45393, SITE(28990)); t45393; });
(void)({ const Value t45394 = Value(function(w2773, "", 1, {K_24578, Value(i_24581), o_24582, S37_24592, X_24579, z_24580}, 2)); set(S37_24592, NM(151), t45394, SITE(28991)); t45394; });
(void)({ const Value t45395 = Value(function(w2774, "", 2, {L3_24589, Value(out10_24591), P15_24586, K_24578, Value(m3_24583)}, 2)); set(S37_24592, NM(1572), t45395, SITE(28992)); t45395; });
(void)({ const double t45396 = Jmax(1.0, (0.07 * m3_24583)); set(S37_24592, NM(573), Value(t45396), SITE(28993)); t45396; });
return S37_24592;
}
// function 75733
Value w2814(const Call& c) { (void)c;   const Value c2_24827 = c.fn->held_()[0];   
return ({ const Value t45947 = c2_24827; invoke(t45947, NM(176), SITE(29329), nullptr, uint32_t(0)); });
}
// put7 75895
Value f2830(Value key7_25010, Value p_25011, Value G17_24990) { 
Value l_25012 = ({ const Value t46210 = G17_24990; ({ const Value t46211[] = {key7_25010}; invoke(t46210, NM(191), SITE(29486), t46211, uint32_t(1)); }); });
if (!truthy(l_25012)) {
(void)({ const Value t46212 = G17_24990; ({ const Value t46213[] = {key7_25010, (l_25012 = Value(array()))}; invoke(t46212, NM(194), SITE(29487), t46213, uint32_t(2)); }); });
}
(void)({ const Value t46214 = l_25012; ({ const Value t46215[] = {p_25011}; invoke(t46214, NM(2), SITE(29488), t46215, uint32_t(1)); }); });
return undefined;
}
// r 76068
Value f2848(double n3_25148, Value sd_25100, Value q2_25142, Box* e_25143) { Globals& G = *now_; 
return ({ const Value t46528[] = {sd_25100, Value((1944.0 + n3_25148)), element(q2_25142, 3.0), e_25143->v}; call(G.hash_228, undefined, t46528, uint32_t(4)); });
}
// town2 78446
Value f2917(double X_25826, Value K_25804) { Globals& G = *now_; 
return ({ const Value t48039[] = {K_25804, Value(X_25826)}; call(G.homeAt_338, undefined, t48039, uint32_t(2)); });
}
// function 79967
Value w2952(const Call& c) { (void)c;     Value q2_26152 = c[0]; 
return ({ const Value t48690 = get(q2_26152, NM(1601), SITE(30881)); truthy(t48690) ? t48690 : Value(0.0); });
}
// function 92088
Value w3204(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_28227 = c.fn->held_()[0]; const double X_28303 = num(c.fn->held_()[1]); const double z_28305 = num(c.fn->held_()[2]); const double sd_28306 = num(c.fn->held_()[3]); const Value seen2_28225 = c.fn->held_()[4]; const Value K_28215 = c.fn->held_()[5]; const Value Q4_28216 = c.fn->held_()[6];   
return f3191(TX(2169), Value(X_28303), Value(z_28305), Value(4.0), Value(1.0), Value(double(i32(sd_28306) & i32(7.0))), G.PLANTER_2957, seen2_28225, K_28215, Q4_28216);
}
// function 92126
Value w3212(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const double S37_28231 = num(c.fn->held_()[2]); const Value st4_28217 = c.fn->held_()[3];   
return f3179(K_28215, Q4_28216, 41.4, 1.3, 8.0, (0.55 * S37_28231), 3.0, st4_28217);
}
// belt 92346
Value f3248(Value K_28490, Value Q4_28491, Value U2_28492, double z_28493) { Globals& G = *now_; 
if (truthy(get(K_28490, NM(1619), SITE(33961)))) {
{
(void)({ const Value t54005 = K_28490; ({ const Value t54006[] = {TX(550), made(SHAPE(504), {Value(z_28493), Value(5.2)})}; invoke(t54005, NM(1619), SITE(33962), t54006, uint32_t(2)); }); });
return undefined;
}
}
const Value t54007 = K_28490; needObject(t54007); Value c2_28494 = get(t54007, NM(154), SITE(33963)); Value time_28495 = get(t54007, NM(148), SITE(33964)); const Value t54009 = listOf(({ const Value t54008[] = {K_28490, Value(z_28493), Value(6.0)}; call(G.span3_2932, undefined, t54008, uint32_t(3)); })); Value x02_28496 = element(t54009, 0.0); Value x12_28497 = element(t54009, 1.0); double a2_28498 = Jmax(num(x02_28496), num(add(({ const Value t54010 = Q4_28491; ({ const Value t54011[] = {Value(z_28493)}; invoke(t54010, NM(120), SITE(33965), t54011, uint32_t(1)); }); }), Value(14.0)))); double b_28499 = Jmin(num(x12_28497), (num(({ const Value t54012 = Q4_28491; ({ const Value t54013[] = {Value(z_28493)}; invoke(t54012, NM(121), SITE(33966), t54013, uint32_t(1)); }); })) - 14.0)); double m3_28500 = ({ Value t54014 = get(K_28490, NM(196), SITE(33967)); (num(t54014) / num(add(Value(z_28493), get(K_28490, NM(300), SITE(33968))))); }); double H6_28501 = 5.2;
if ((b_28499 <= a2_28498)) {
return undefined;
}

(void)({ const Value t54015 = c2_28494; invoke(t54015, NM(174), SITE(33969), nullptr, uint32_t(0)); });
{ double X_28507 = (std::ceil((a2_28498 / 9.0)) * 9.0);
for (; (X_28507 < b_28499); (void)(X_28507 = (X_28507 + 9.0))) {
{
(void)({ const Value t54017 = c2_28494; ({ const Value t54018[] = {({ const Value t54019 = K_28490; ({ const Value t54020[] = {Value((X_28507 - 0.7)), Value(z_28493)}; invoke(t54019, NM(311), SITE(33970), t54020, uint32_t(2)); }); }), f3249(X_28507, 0.0, K_28490, Q4_28491, z_28493)}; invoke(t54017, NM(181), SITE(33971), t54018, uint32_t(2)); }); });
(void)({ const Value t54021 = c2_28494; ({ const Value t54022[] = {({ const Value t54023 = K_28490; ({ const Value t54024[] = {Value(X_28507), Value(z_28493)}; invoke(t54023, NM(311), SITE(33972), t54024, uint32_t(2)); }); }), f3249(X_28507, H6_28501, K_28490, Q4_28491, z_28493)}; invoke(t54021, NM(180), SITE(33973), t54022, uint32_t(2)); }); });
(void)({ const Value t54025 = c2_28494; ({ const Value t54026[] = {({ const Value t54027 = K_28490; ({ const Value t54028[] = {Value((X_28507 + 0.7)), Value(z_28493)}; invoke(t54027, NM(311), SITE(33974), t54028, uint32_t(2)); }); }), f3249(X_28507, 0.0, K_28490, Q4_28491, z_28493)}; invoke(t54025, NM(180), SITE(33975), t54026, uint32_t(2)); }); });
}
} }
(void)({ const Value t54029 = f3250(listed({Value(112.0), Value(118.0), Value(124.0)}), K_28490, U2_28492); set(c2_28494, NM(173), t54029, SITE(33976)); t54029; });
(void)({ const double t54030 = Jmax(1.2, (0.16 * m3_28500)); set(c2_28494, NM(177), Value(t54030), SITE(33977)); t54030; });
(void)({ const Value t54031 = c2_28494; invoke(t54031, NM(178), SITE(33978), nullptr, uint32_t(0)); });
{ double i_28508 = std::floor(((a2_28498 - (num(time_28495) * 1.9)) / 1.3));
for (; ({ double t54033 = i_28508; (t54033 < ((b_28499 - (num(time_28495) * 1.9)) / 1.3)); }); (i_28508 = (i_28508 + 1.0))) {
{
Value r_28509 = ({ const Value t54034[] = {Value(77.0), Value(i_28508)}; call(G.hash_228, undefined, t54034, uint32_t(2)); });
if (less(r_28509, Value(0.8), 1)) {
continue;
}
double X_28510 = ({ double t54035 = (i_28508 * 1.3); (t54035 + (num(time_28495) * 1.9)); });
if (((X_28510 < a2_28498) || (X_28510 > b_28499))) {
continue;
}
(void)({ const Value t54036 = f3250((less(r_28509, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_28490, U2_28492); set(c2_28494, NM(25), t54036, SITE(33979)); t54036; });
(void)({ const Value t54037 = c2_28494; invoke(t54037, NM(174), SITE(33980), nullptr, uint32_t(0)); });
{ double e_28511 = 0.0;
for (; (e_28511 < 6.0); (e_28511 = (e_28511 + 1.0))) {
{
double a3_28512 = ({ double t54041 = (({ double t54040 = e_28511; (t54040 + (0.5 * num(({ const Value t54039[] = {Value(i_28508), Value(78.0), Value(e_28511)}; call(G.hash_228, undefined, t54039, uint32_t(3)); })))); }) / 6.0); (t54041 * G.TAU48_2928); }); double R4_28513 = (({ double t54043 = (0.26 + (0.3 * num(r_28509))); (t54043 * (0.8 + (0.4 * num(({ const Value t54042[] = {Value(i_28508), Value(79.0), Value(e_28511)}; call(G.hash_228, undefined, t54042, uint32_t(3)); }))))); }) * m3_28500);
(void)({ const Value t54044 = c2_28494; ({ const Value t54045[] = {add(({ const Value t54046 = K_28490; ({ const Value t54047[] = {Value(X_28510), Value(z_28493)}; invoke(t54046, NM(311), SITE(33981), t54047, uint32_t(2)); }); }), Value(((std::cos(a3_28512) * R4_28513) * 1.15))), add(f3249(X_28510, ((H6_28501 + 0.45) + (0.28 * num(r_28509))), K_28490, Q4_28491, z_28493), Value(((std::sin(a3_28512) * R4_28513) * 0.9)))}; invoke(t54044, NM(180), SITE(33982), t54045, uint32_t(2)); }); });
}
} }
(void)({ const Value t54048 = c2_28494; invoke(t54048, NM(179), SITE(33983), nullptr, uint32_t(0)); });
(void)({ const Value t54049 = c2_28494; invoke(t54049, NM(176), SITE(33984), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t54050 = c2_28494; invoke(t54050, NM(174), SITE(33985), nullptr, uint32_t(0)); });
(void)({ const Value t54051 = c2_28494; ({ const Value t54052[] = {({ const Value t54053 = K_28490; ({ const Value t54054[] = {Value(a2_28498), Value(z_28493)}; invoke(t54053, NM(311), SITE(33986), t54054, uint32_t(2)); }); }), f3249(a2_28498, H6_28501, K_28490, Q4_28491, z_28493)}; invoke(t54051, NM(181), SITE(33987), t54052, uint32_t(2)); }); });
(void)({ const Value t54055 = c2_28494; ({ const Value t54056[] = {({ const Value t54057 = K_28490; ({ const Value t54058[] = {Value(b_28499), Value(z_28493)}; invoke(t54057, NM(311), SITE(33988), t54058, uint32_t(2)); }); }), f3249(b_28499, H6_28501, K_28490, Q4_28491, z_28493)}; invoke(t54055, NM(180), SITE(33989), t54056, uint32_t(2)); }); });
(void)({ const Value t54059 = f3250(listed({Value(62.0), Value(66.0), Value(72.0)}), K_28490, U2_28492); set(c2_28494, NM(173), t54059, SITE(33990)); t54059; });
(void)({ const double t54060 = Jmax(2.4, (0.5 * m3_28500)); set(c2_28494, NM(177), Value(t54060), SITE(33991)); t54060; });
(void)({ const Value t54061 = c2_28494; invoke(t54061, NM(178), SITE(33992), nullptr, uint32_t(0)); });
(void)({ const Value t54062 = c2_28494; invoke(t54062, NM(174), SITE(33993), nullptr, uint32_t(0)); });
(void)({ const Value t54063 = c2_28494; ({ const Value t54064[] = {({ const Value t54065 = K_28490; ({ const Value t54066[] = {Value(a2_28498), Value(z_28493)}; invoke(t54065, NM(311), SITE(33994), t54066, uint32_t(2)); }); }), f3249(a2_28498, (H6_28501 + 0.3), K_28490, Q4_28491, z_28493)}; invoke(t54063, NM(181), SITE(33995), t54064, uint32_t(2)); }); });
(void)({ const Value t54067 = c2_28494; ({ const Value t54068[] = {({ const Value t54069 = K_28490; ({ const Value t54070[] = {Value(b_28499), Value(z_28493)}; invoke(t54069, NM(311), SITE(33996), t54070, uint32_t(2)); }); }), f3249(b_28499, (H6_28501 + 0.3), K_28490, Q4_28491, z_28493)}; invoke(t54067, NM(180), SITE(33997), t54068, uint32_t(2)); }); });
(void)({ const Value t54071 = f3250(listed({Value(214.0), Value(164.0), Value(62.0)}), K_28490, U2_28492); set(c2_28494, NM(173), t54071, SITE(33998)); t54071; });
(void)({ const double t54072 = 1.0; set(c2_28494, NM(177), Value(t54072), SITE(33999)); t54072; });
(void)({ const Value t54073 = c2_28494; invoke(t54073, NM(178), SITE(34000), nullptr, uint32_t(0)); });
return undefined;
}
// after 93179
Value w3340(const Call& c) { Globals& G = *now_; (void)c;   const double v_29078 = num(c.fn->held_()[0]); const double d_29079 = num(c.fn->held_()[1]);  Value L3_29083 = c[0]; Value q2_29084 = c[1]; 
(void)({ const double t55405 = 1.0; set(L3_29083, NM(1373), Value(t55405), SITE(34866)); t55405; });
{
double up6_29087 = (num(({ const Value t55406[] = {get(q2_29084, NM(1647), SITE(34867)), Value((-0.9)), Value(1.0)}; call(G.ease_227, undefined, t55406, uint32_t(3)); })) * (1.0 - v_29078)); double e_29088 = ({ double t55407 = Jmax(num(get(q2_29084, NM(1647), SITE(34868))), 2.6); (t55407 * G.RAD8_2978); }); double len2_29089 = Jmin(16.0, (1.0 / std::tan(e_29088)));
(void)({ const Value t55410 = made(SHAPE(367), {Value(((-std::sin(num(({ const Value t55408 = get(q2_29084, NM(342), SITE(34869)); !t55408.none() ? t55408 : Value(1.4); })))) * len2_29089)), Value(((-std::cos(num(({ const Value t55409 = get(q2_29084, NM(342), SITE(34870)); !t55409.none() ? t55409 : Value(1.4); })))) * len2_29089)), Value(len2_29089), Value(0.95)}); set(L3_29083, NM(1065), t55410, SITE(34871)); t55410; });
(void)({ const double t55411 = up6_29087; set(L3_29083, NM(297), Value(t55411), SITE(34872)); t55411; });
(void)({ const double t55413 = (up6_29087 * (1.0 - num(({ const Value t55412[] = {get(q2_29084, NM(1647), SITE(34873)), Value(6.0), Value(46.0)}; call(G.ease_227, undefined, t55412, uint32_t(3)); })))); set(L3_29083, NM(468), Value(t55413), SITE(34874)); t55413; });
}
Value T5_29085 = get(L3_29083, NM(1344), SITE(34875));
{ double r_29090 = 0.0;
for (; ({ double t55415 = r_29090; less(Value(t55415), get(L3_29083, NM(1346), SITE(34876)), 0); }); (r_29090 = (r_29090 + 1.0))) {
{
Value c2_29091 = ({ const Value t55416[] = {Value(((1.0 - ({ double t55417 = r_29090; (t55417 / (num(get(L3_29083, NM(1346), SITE(34877))) - 1.0)); })) * 0.48))}; call(G.space_2982, undefined, t55416, uint32_t(1)); });
{ double k_29092 = 0.0;
for (; ({ double t55419 = k_29092; less(Value(t55419), get(L3_29083, NM(1345), SITE(34878)), 0); }); (k_29092 = (k_29092 + 1.0))) {
{
double o_29093 = (({ double t55421 = ({ double t55420 = r_29090; (t55420 * num(get(L3_29083, NM(1345), SITE(34879)))); }); (t55421 + k_29092); }) * 4.0);
(void)({ const Value t55422 = element(c2_29091, 0.0); put(T5_29085, Value(o_29093), t55422); t55422; });
(void)({ const Value t55423 = element(c2_29091, 1.0); put(T5_29085, Value((o_29093 + 1.0)), t55423); t55423; });
(void)({ const Value t55424 = element(c2_29091, 2.0); put(T5_29085, Value((o_29093 + 2.0)), t55424); t55424; });
}
} }
}
} }
(void)({ const Value t55426 = ({ const Value t55425[] = {Value(0.005)}; call(G.space_2982, undefined, t55425, uint32_t(1)); }); set(L3_29083, NM(289), t55426, SITE(34880)); t55426; });
(void)({ const Value t55428 = ({ const Value t55427[] = {Value(0.37)}; call(G.space_2982, undefined, t55427, uint32_t(1)); }); set(L3_29083, NM(13), t55428, SITE(34881)); t55428; });
(void)({ const Value t55430 = ({ const Value t55429[] = {Value(1.0)}; call(G.space_2982, undefined, t55429, uint32_t(1)); }); set(L3_29083, NM(499), t55430, SITE(34882)); t55430; });
(void)({ const Value t55431 = Value(function(w3341, "", 0, {}, 2)); set(L3_29083, NM(363), t55431, SITE(34883)); t55431; });
(void)({ const Value t55432 = Value(function(w3342, "", 2, {}, 2)); set(L3_29083, NM(336), t55432, SITE(34884)); t55432; });
Value cl_29086 = get(L3_29083, NM(201), SITE(34885));
(void)({ const Value t55433 = Value(function(w3343, "", 3, {cl_29086}, 2)); set(L3_29083, NM(201), t55433, SITE(34886)); t55433; });
(void)({ const double t55434 = 0.0; set(L3_29083, NM(649), Value(t55434), SITE(34887)); t55434; });
(void)({ const double t55435 = 0.0; set(L3_29083, NM(1349), Value(t55435), SITE(34888)); t55435; });
(void)({ const Value t55437 = ({ const Value t55436[] = {Value(0.01)}; call(G.space_2982, undefined, t55436, uint32_t(1)); }); set(L3_29083, NM(352), t55437, SITE(34889)); t55437; });
if (truthy(get(L3_29083, NM(1348), SITE(34890)))) {
(void)({ const Value t55438 = Value(function(w3345, "", 0, {}, 2)); set(L3_29083, NM(1348), t55438, SITE(34891)); t55438; });
}
(void)({ const Value t55439 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_29083, NM(246), t55439, SITE(34892)); t55439; });
(void)({ const Value t55441 = ({ const Value t55440[] = {get(L3_29083, NM(78), SITE(34893)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_29083, NM(278), SITE(34894))))) * (1.0 - v_29078)))}; call(G.mixc2_1814, undefined, t55440, uint32_t(3)); }); set(L3_29083, NM(78), t55441, SITE(34895)); t55441; });
if ((v_29078 > 0.0)) {
(void)({ const Value t55443 = ({ const Value t55442[] = {get(L3_29083, NM(78), SITE(34896)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_29078) * (1.0 - d_29079)))}; call(G.mixc2_1814, undefined, t55442, uint32_t(3)); }); set(L3_29083, NM(78), t55443, SITE(34897)); t55443; });
}
(void)({ const Value t55444 = L3_29083; const Value t55446 = get(t55444, NM(221), SITE(34898)); const double t55447 = (num(t55446) * 0.4); set(t55444, NM(221), Value(t55447), SITE(34899)); t55447; });
(void)({ const Value t55448 = L3_29083; const Value t55450 = get(t55448, NM(277), SITE(34900)); const double t55451 = (num(t55450) * (1.0 - v_29078)); set(t55448, NM(277), Value(t55451), SITE(34901)); t55451; });
(void)({ const Value t55452 = listed({Value(0.0), Value(0.0)}); set(L3_29083, NM(1232), t55452, SITE(34902)); t55452; });
return undefined;
}
// function 93203
Value w3343(const Call& c) { (void)c;   const Value cl_29086 = c.fn->held_()[0];  Value x_29096 = c[0]; Value e_29097 = c[1]; Value y_29098 = c[2]; 
return ({ const Value t55458 = ({ const Value t55457[] = {x_29096, e_29097, y_29098}; call(cl_29086, undefined, t55457, uint32_t(3)); }); ({ const Value t55459[] = {Value(function(w3344, "", 0, {e_29097}, 2))}; invoke(t55458, NM(16), SITE(34903), t55459, uint32_t(1)); }); });
}
// door4 96174
Value f3476(double x_30183, double y_30184, Value P15_30159, Value dark5_30170, Value warm16_30172, Value L3_30165, Value K_30158) { Globals& G = *now_; if (missing(y_30184)) y_30184 = 0.0; 
(void)({ const Value t57794 = P15_30159; ({ const Value t57795[] = {Value((x_30183 - 1.2)), Value(y_30184), Value(2.4), Value(2.9), dark5_30170}; invoke(t57794, NM(107), SITE(36320), t57795, uint32_t(5)); }); });
(void)({ const Value t57796 = P15_30159; ({ const Value t57797[] = {Value((x_30183 - 0.8)), Value((y_30184 + 0.1)), Value(1.6), Value(2.4), warm16_30172}; invoke(t57796, NM(107), SITE(36321), t57797, uint32_t(5)); }); });
if (less(get(L3_30165, NM(218), SITE(36322)), Value(0.02), 1)) {
(void)({ const Value t57798[] = {K_30158, ({ const Value t57799 = P15_30159; ({ const Value t57800[] = {Value(x_30183)}; invoke(t57799, NM(108), SITE(36323), t57800, uint32_t(1)); }); }), ({ const Value t57801 = P15_30159; ({ const Value t57802[] = {Value((y_30184 + 1.6))}; invoke(t57801, NM(256), SITE(36324), t57802, uint32_t(1)); }); }), Value((3.4 * num(get(P15_30159, NM(250), SITE(36325))))), G.WARM23_3081, Value((0.5 * num(get(L3_30165, NM(218), SITE(36326)))))}; call(G.glow3_2428, undefined, t57798, uint32_t(6)); });
}
return undefined;
}
// function 97816
Value w3550(const Call& c) { (void)c;   const Value a2_30826 = c.fn->held_()[0]; const double w_30827 = num(c.fn->held_()[1]);  Value __30841 = c[0]; Value e_30842 = c[1]; 
return listed({listed({a2_30826, Value((0.3 + (num(e_30842) * 0.34)))}), listed({add(a2_30826, Value(w_30827)), Value((0.3 + (num(e_30842) * 0.34)))})});
}
// function 98698
Value w3649(const Call& c) { (void)c;   const double x_31447 = num(c.fn->held_()[0]); const double w_31448 = num(c.fn->held_()[1]);  Value y_31456 = c[0]; 
return listed({listed({Value((x_31447 - (w_31448 * 0.165))), y_31456}), listed({Value((x_31447 + (w_31448 * 0.165))), y_31456})});
}
// function 98760
Value w3656(const Call& c) { (void)c;   const double x_31485 = num(c.fn->held_()[0]); const double w_31486 = num(c.fn->held_()[1]); const double y_31494 = num(c.fn->held_()[2]);  Value __31499 = c[0]; Value e_31500 = c[1]; 
return listed({listed({Value(((x_31485 - (w_31486 * 0.43)) + ((num(e_31500) * w_31486) * 0.172))), Value(y_31494)}), listed({Value(((x_31485 - (w_31486 * 0.43)) + ((num(e_31500) * w_31486) * 0.172))), Value((y_31494 + (w_31486 * 0.13)))})});
}
// ryokan 98840
Value f3664(Value K_31556, Value P15_31557, double a2_31558, double w_31559, double s2_31560, Value X_31561) { Globals& G = *now_; 
Value f3_31562 = ({ const Value t61020[] = {K_31556}; call(G.near6_2424, undefined, t61020, uint32_t(1)); }); double fl_31564 = (3.0 + (less(f3665(1.0, s2_31560), Value(0.5), 0) ? 1.0 : 0.0)); double h4_31565 = 3.0; Value wood4_31566 = ({ const Value t61021[] = {({ Value t61022 = G.WOOD4_3253; element(t61022, double(i32((num(f3665(2.0, s2_31560)) * 3.0)) | i32(0.0))); })}; call(f3_31562, undefined, t61021, uint32_t(1)); }); Value tile_31567 = ({ const Value t61023[] = {({ Value t61024 = G.TILE5_3252; element(t61024, double(i32((num(f3665(3.0, s2_31560)) * 3.0)) | i32(0.0))); })}; call(f3_31562, undefined, t61023, uint32_t(1)); }); Value wall5_31568 = ({ const Value t61025[] = {({ Value t61026 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(206.0), Value(190.0), Value(160.0)}), listed({Value(236.0), Value(230.0), Value(216.0)})}); element(t61026, double(i32((num(f3665(4.0, s2_31560)) * 3.0)) | i32(0.0))); })}; call(f3_31562, undefined, t61025, uint32_t(1)); });
(void)({ const Value t61027[] = {K_31556, P15_31557, X_31561, Value((a2_31558 + 0.3)), Value((w_31559 - 0.6)), Value((fl_31564 * h4_31565)), Value(G.FZ_3210), Value(9.0), ({ const Value t61028[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_31562, undefined, t61028, uint32_t(1)); })}; call(G.flank2_3218, undefined, t61027, uint32_t(9)); });
(void)({ const Value t61029 = P15_31557; ({ const Value t61030[] = {Value((a2_31558 + 0.3)), Value(0.0), Value((w_31559 - 0.6)), Value((fl_31564 * h4_31565)), wall5_31568}; invoke(t61029, NM(107), SITE(38019), t61030, uint32_t(5)); }); });
{ double e_31570 = 1.0;
for (; (e_31570 < fl_31564); (e_31570 = (e_31570 + 1.0))) {
{
double y_31571 = (e_31570 * h4_31565); double n3_31572 = Jround((w_31559 / 2.4));
{ double k_31575 = 0.0;
for (; (k_31575 < n3_31572); (k_31575 = (k_31575 + 1.0))) {
(void)({ const Value t61033[] = {K_31556, P15_31557, Value(((a2_31558 + 0.7) + ((k_31575 * (w_31559 - 1.4)) / n3_31572))), Value((y_31571 + 0.5)), Value((((w_31559 - 1.4) / n3_31572) - 0.22)), Value(1.7), Value(3.0), Value(({ double t61034 = ((s2_31560 * 9.0) + (e_31570 * 5.0)); (t61034 + k_31575); })), wood4_31566}; call(G.shoji_3256, undefined, t61033, uint32_t(9)); });
} }
(void)({ const Value t61035 = P15_31557; ({ const Value t61036[] = {Value((a2_31558 - 0.1)), Value((y_31571 + 0.1)), Value((w_31559 + 0.2)), Value(0.16), wood4_31566, Value(false)}; invoke(t61035, NM(107), SITE(38020), t61036, uint32_t(6)); }); });
Value l_31573 = listed({listed({listed({Value((a2_31558 - 0.1)), Value((y_31571 + 0.95))}), listed({Value(((a2_31558 + w_31559) + 0.1)), Value((y_31571 + 0.95))})})});
double q2_31574 = Jround((w_31559 / 0.5));
{ double k_31576 = 0.0;
for (; (k_31576 <= q2_31574); (k_31576 = (k_31576 + 1.0))) {
(void)({ const Value t61038 = l_31573; ({ const Value t61039[] = {listed({listed({Value(((a2_31558 - 0.1) + ((k_31576 * (w_31559 + 0.2)) / q2_31574))), Value((y_31571 + 0.1))}), listed({Value(((a2_31558 - 0.1) + ((k_31576 * (w_31559 + 0.2)) / q2_31574))), Value((y_31571 + 0.95))})})}; invoke(t61038, NM(2), SITE(38021), t61039, uint32_t(1)); }); });
} }
if (less(get(P15_31557, NM(250), SITE(38022)), Value(4.0), 1)) {
(void)({ const Value t61040 = P15_31557; ({ const Value t61041[] = {l_31573, wood4_31566, Value(0.9)}; invoke(t61040, NM(261), SITE(38023), t61041, uint32_t(3)); }); });
}
if ((e_31570 > 1.0)) {
(void)({ const Value t61042 = P15_31557; ({ const Value t61043[] = {listed({listed({Value((a2_31558 - 0.4)), Value((y_31571 - 0.1))}), listed({Value(a2_31558), Value((y_31571 + 0.3))}), listed({Value((a2_31558 + w_31559)), Value((y_31571 + 0.3))}), listed({Value(((a2_31558 + w_31559) + 0.4)), Value((y_31571 - 0.1))})}), tile_31567}; invoke(t61042, NM(260), SITE(38024), t61043, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t61044 = P15_31557; ({ const Value t61045[] = {listed({listed({Value((a2_31558 - 0.6)), Value((h4_31565 - 0.2))}), listed({Value(a2_31558), Value((h4_31565 + 0.4))}), listed({Value((a2_31558 + w_31559)), Value((h4_31565 + 0.4))}), listed({Value(((a2_31558 + w_31559) + 0.6)), Value((h4_31565 - 0.2))})}), tile_31567}; invoke(t61044, NM(260), SITE(38025), t61045, uint32_t(2)); }); });
(void)({ const Value t61046[] = {K_31556, P15_31557, Value((a2_31558 + 0.7)), Value(0.5), Value((w_31559 * 0.32)), Value(1.8), Value(4.0), Value(s2_31560), wood4_31566}; call(G.shoji_3256, undefined, t61046, uint32_t(9)); });
(void)({ const Value t61047[] = {K_31556, P15_31557, Value((a2_31558 + (w_31559 * 0.64))), Value(0.5), Value((w_31559 * 0.3)), Value(1.8), Value(4.0), Value((s2_31560 + 1.0)), wood4_31566}; call(G.shoji_3256, undefined, t61047, uint32_t(9)); });
(void)({ const Value t61048 = P15_31557; ({ const Value t61049[] = {Value((a2_31558 + (w_31559 * 0.4))), Value(0.0), Value((w_31559 * 0.2)), Value(2.4), ({ const Value t61050 = K_31556; ({ const Value t61051[] = {({ const Value t61052 = K_31556; ({ const Value t61053[] = {({ const Value t61054 = get(K_31556, NM(186), SITE(38026)); ({ const Value t61055[] = {listed({Value(104.0), Value(76.0), Value(56.0)})}; invoke(t61054, NM(282), SITE(38027), t61055, uint32_t(1)); }); }), G.WARM24_3138, Value(((0.9 * num(({ const Value t61056[] = {K_31556}; call(G.eve3_3157, undefined, t61056, uint32_t(1)); }))) + 0.05))}; invoke(t61052, NM(249), SITE(38028), t61053, uint32_t(3)); }); })}; invoke(t61050, NM(248), SITE(38029), t61051, uint32_t(1)); }); })}; invoke(t61048, NM(107), SITE(38030), t61049, uint32_t(5)); }); });
(void)({ const Value t61057[] = {K_31556, P15_31557, Value((a2_31558 + (w_31559 * 0.38))), Value(2.5), Value((w_31559 * 0.24)), Value(0.8), ({ Value t61058 = listed({listed({Value(40.0), Value(56.0), Value(100.0)}), listed({Value(130.0), Value(40.0), Value(44.0)}), listed({Value(54.0), Value(84.0), Value(64.0)})}); element(t61058, double(i32((num(f3665(5.0, s2_31560)) * 3.0)) | i32(0.0))); }), TX(2324)}; call(G.noren_3171, undefined, t61057, uint32_t(8)); });
for (Walk t61059(listed({Value(0.36), Value(0.64)})); t61059.next();) { Value d_31577 = t61059.now();
(void)({ const Value t61060[] = {K_31556, P15_31557, Value((a2_31558 + (w_31559 * num(d_31577)))), Value(2.0), Value(0.5), Value(0.8), ({ const Value t61061[] = {listed({TX(2325), TX(2317), TX(2326)}), f3665(6.0, s2_31560)}; call(G.pickOf3_3212, undefined, t61061, uint32_t(2)); }), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3170, undefined, t61060, uint32_t(9)); });
}
(void)({ const Value t61062[] = {K_31556, P15_31557, Value((a2_31558 + (w_31559 * 0.3))), Value((h4_31565 + 0.5)), Value((w_31559 * 0.4)), Value(0.62), ({ const Value t61063[] = {listed({TX(2327), TX(2328), TX(2329), TX(2330), TX(2331), TX(2332)}), Value(s2_31560)}; call(G.turnOf_3209, undefined, t61063, uint32_t(2)); }), listed({Value(70.0), Value(50.0), Value(40.0)}), made(SHAPE(555), {Value(0.5), listed({Value(244.0), Value(226.0), Value(176.0)})})}; call(G.plate4_3163, undefined, t61062, uint32_t(9)); });
(void)({ const Value t61064[] = {K_31556, P15_31557, Value((a2_31558 + (w_31559 / 2.0))), Value((w_31559 - 0.6)), Value((fl_31564 * h4_31565)), Value(2.6), tile_31567, made(SHAPE(576), {Value(1.0), (less(f3665(8.0, s2_31560), Value(0.5), 0) ? TX(2333) : TX(180)), Value(0.7)})}; call(G.roof2_3166, undefined, t61064, uint32_t(8)); });
if (less(({ const Value t61065[] = {K_31556}; call(G.eve3_3157, undefined, t61065, uint32_t(1)); }), Value(0.04), 1)) {
(void)({ const Value t61066[] = {K_31556, P15_31557, Value(a2_31558), Value(0.0), Value(w_31559), Value((fl_31564 * h4_31565)), listed({Value(255.0), Value(184.0), Value(100.0)}), Value(0.3)}; call(G.halo4_3162, undefined, t61066, uint32_t(8)); });
}
if (less(f3665(9.0, s2_31560), Value(0.6), 0)) {
(void)({ const Value t61067[] = {K_31556, P15_31557, Value((a2_31558 + (w_31559 * 0.84))), Value(((fl_31564 * h4_31565) + 1.0)), Value(1.6), Value(9.0), Value(0.8), Value(s2_31560)}; call(G.steam_3206, undefined, t61067, uint32_t(8)); });
}
return undefined;
}
// function 98989
Value w3673(const Call& c) { (void)c;   const double a2_31613 = num(c.fn->held_()[0]); const double w_31614 = num(c.fn->held_()[1]);  Value __31631 = c[0]; Value e_31632 = c[1]; 
return listed({listed({Value(((a2_31613 + 0.3) + ((num(e_31632) * (w_31614 - 0.6)) / 8.0))), Value(0.1)}), listed({Value(((a2_31613 + 0.3) + ((num(e_31632) * (w_31614 - 0.6)) / 8.0))), Value(2.6)})});
}
// cranes 99487
Value f3705(Value K_31951, Value i_31952, Value T5_31953) { Globals& G = *now_; 
Value P15_31954 = ({ const Value t62263[] = {K_31951, T5_31953}; call(G.at7_3264, undefined, t62263, uint32_t(2)); }); Value q2_31955 = ({ const Value t62264 = T5_31953; ({ const Value t62265[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t62264, NM(255), SITE(38565), t62265, uint32_t(1)); }); }); Value w_31956 = ({ const Value t62266 = T5_31953; ({ const Value t62267[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t62266, NM(255), SITE(38566), t62267, uint32_t(1)); }); }); double n3_31957 = 5.0;
(void)({ const Value t62268[] = {K_31951, P15_31954, Value(140.0), T5_31953}; call(G.quay3_3277, undefined, t62268, uint32_t(4)); });
{ double e_31958 = 0.0;
for (; (e_31958 < 16.0); (e_31958 = (e_31958 + 1.0))) {
{ double k_31959 = 0.0;
for (; ({ double t62273 = k_31959; (t62273 < (1.0 + double(i32((num(({ const Value t62271 = T5_31953; ({ const Value t62272[] = {Value((30.0 + e_31958))}; invoke(t62271, NM(152), SITE(38567), t62272, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_31959 = (k_31959 + 1.0))) {
(void)({ const Value t62274 = P15_31954; ({ const Value t62275[] = {Value(((-120.0) + (e_31958 * 15.0))), Value((k_31959 * 2.6)), Value(14.0), Value(2.5), ({ const Value t62276 = T5_31953; ({ const Value t62277[] = {({ Value t62280 = G.BAND_3144; element(t62280, Jmod(double(i32(num(({ double t62279 = ({ double t62278 = (e_31958 * 3.0); (t62278 + (k_31959 * 5.0)); }); add(Value(t62279), get(i_31952, NM(131), SITE(38568))); }))) & i32(255.0)), 8.0)); })}; invoke(t62276, NM(255), SITE(38569), t62277, uint32_t(1)); }); }), Value(false)}; invoke(t62274, NM(107), SITE(38570), t62275, uint32_t(6)); }); });
} }
} }
{ double j_31960 = 0.0;
for (; (j_31960 < n3_31957); (j_31960 = (j_31960 + 1.0))) {
{
double a2_31961 = ({ double t62284 = ((j_31960 - 2.0) * 46.0); (t62284 + (12.0 * num(({ const Value t62282 = T5_31953; ({ const Value t62283[] = {Value(j_31960)}; invoke(t62282, NM(152), SITE(38571), t62283, uint32_t(1)); }); })))); }); double up6_31962 = (less(({ const Value t62285 = T5_31953; ({ const Value t62286[] = {Value((10.0 + j_31960))}; invoke(t62285, NM(152), SITE(38572), t62286, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_31963 = listed({listed({listed({Value((a2_31961 - 9.0)), Value(0.0)}), listed({Value((a2_31961 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_31961 + 9.0)), Value(0.0)}), listed({Value((a2_31961 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_31961 - 9.0)), Value(14.0)}), listed({Value((a2_31961 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_31961 - 9.0)), Value(38.0)}), listed({Value((a2_31961 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_31961 - 9.0)), Value(14.0)}), listed({Value((a2_31961 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_31961 + 2.0)), Value(46.0)}), listed({Value((a2_31961 + 4.0)), Value(66.0)}), listed({Value((a2_31961 + 9.0)), Value(46.0)})}), (truthy(up6_31962) ? listed({listed({Value((a2_31961 - 9.0)), Value(44.0)}), listed({Value((a2_31961 - 30.0)), Value(84.0)}), listed({Value((a2_31961 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_31961 - 48.0)), Value(44.0)}), listed({Value((a2_31961 + 24.0)), Value(44.0)})})), (truthy(up6_31962) ? listed({listed({Value((a2_31961 + 24.0)), Value(44.0)}), listed({Value((a2_31961 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_31961 - 44.0)), Value(45.0)}), listed({Value((a2_31961 + 4.0)), Value(66.0)}), listed({Value((a2_31961 + 22.0)), Value(45.0)})}))});
(void)({ const Value t62287 = P15_31954; ({ const Value t62288[] = {l_31963, (truthy(double(i32(j_31960) & i32(1.0))) ? w_31956 : q2_31955), Value(Jmax(1.1, (1.5 * num(get(P15_31954, NM(250), SITE(38573))))))}; invoke(t62287, NM(261), SITE(38574), t62288, uint32_t(3)); }); });
if (!truthy(up6_31962)) {
{
double x_31964 = ((a2_31961 - 28.0) + (22.0 * std::sin(({ double t62289 = (num(get(K_31951, NM(148), SITE(38575))) * 0.05); (t62289 + (j_31960 * 2.0)); })))); double y_31965 = (16.0 + (12.0 * std::sin(({ double t62290 = (num(get(K_31951, NM(148), SITE(38576))) * 0.07); (t62290 + j_31960); }))));
(void)({ const Value t62291 = P15_31954; ({ const Value t62292[] = {listed({listed({listed({Value(x_31964), Value(44.0)}), listed({Value(x_31964), Value(y_31965)})})}), get(T5_31953, NM(48), SITE(38577)), Value(0.7)}; invoke(t62291, NM(261), SITE(38578), t62292, uint32_t(3)); }); });
(void)({ const Value t62293 = P15_31954; ({ const Value t62294[] = {Value((x_31964 - 5.0)), Value((y_31965 - 2.6)), Value(10.0), Value(2.5), ({ const Value t62295 = T5_31953; ({ const Value t62296[] = {({ Value t62297 = G.BAND_3144; element(t62297, Jmod(((j_31960 * 3.0) + 1.0), 8.0)); })}; invoke(t62295, NM(255), SITE(38579), t62296, uint32_t(1)); }); }), Value(false)}; invoke(t62293, NM(107), SITE(38580), t62294, uint32_t(6)); }); });
}
}
if (less(({ const Value t62298[] = {K_31951}; call(G.eve3_3157, undefined, t62298, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t62299 = T5_31953; ({ const Value t62300[] = {({ const Value t62301 = P15_31954; ({ const Value t62302[] = {Value((a2_31961 + 4.0))}; invoke(t62301, NM(108), SITE(38581), t62302, uint32_t(1)); }); }), ({ const Value t62303 = P15_31954; ({ const Value t62304[] = {Value(66.0)}; invoke(t62303, NM(256), SITE(38582), t62304, uint32_t(1)); }); }), Value(1.6)}; invoke(t62299, NM(219), SITE(38583), t62300, uint32_t(3)); }); });
(void)({ const Value t62305 = T5_31953; ({ const Value t62306[] = {({ const Value t62307 = P15_31954; ({ const Value t62308[] = {Value((a2_31961 - 9.0))}; invoke(t62307, NM(108), SITE(38584), t62308, uint32_t(1)); }); }), ({ const Value t62309 = P15_31954; ({ const Value t62310[] = {Value(44.0)}; invoke(t62309, NM(256), SITE(38585), t62310, uint32_t(1)); }); }), Value(1.4)}; invoke(t62305, NM(219), SITE(38586), t62306, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3705(const Call& c) { (void)c;  return Value(f3705(c[0], c[1], c[2])); }
// bounds 103458
Value f3750(Value c2_32299, double W9_32300, double H6_32301, double least_32302) { if (missing(least_32302)) least_32302 = 24.0; 
Value d_32303 = ({ const Value t63214[] = {get(get(({ const Value t63215 = c2_32299; ({ const Value t63216[] = {Value(0.0), Value(0.0), Value(W9_32300), Value(H6_32301)}; invoke(t63215, NM(1070), SITE(39071), t63216, uint32_t(4)); }); }), NM(659), SITE(39072)), NM(1685), SITE(39073))}; construct(global(NM(1686), SITE(39074)), t63214, uint32_t(1)); });
double x02_32304 = W9_32300; double x12_32305 = (-1.0); double y02_32306 = H6_32301; double y12_32307 = (-1.0);
{ double y_32308 = 0.0;
for (; (y_32308 < H6_32301); (y_32308 = (y_32308 + 1.0))) {
{ double x_32309 = 0.0; double i_32310 = (y_32308 * W9_32300);
for (; (x_32309 < W9_32300); (x_32309 = (x_32309 + 1.0)), (i_32310 = (i_32310 + 1.0))) {
if ((double(u32(num(element(d_32303, i_32310))) >> (u32(24.0) & 31)) > least_32302)) {
{
if (({ double t63219 = x_32309; (t63219 < x02_32304); })) {
(void)(x02_32304 = x_32309);
}
if (({ double t63220 = x_32309; (t63220 > x12_32305); })) {
(void)(x12_32305 = x_32309);
}
if (({ double t63221 = y_32308; (t63221 < y02_32306); })) {
(void)(y02_32306 = y_32308);
}
if (({ double t63222 = y_32308; (t63222 > y12_32307); })) {
(void)(y12_32307 = y_32308);
}
}
}
} }
} }
return ((x12_32305 < 0.0) ? null : listed({Value(x02_32304), Value(y02_32306), Value(x12_32305), Value(y12_32307)}));
}
// function 104545
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33587 = c[0]; 
return ({ const Value t65244[] = {sc_33512, get(e_33587, NM(1016), SITE(40429))}; call(G.R__3461, undefined, t65244, uint32_t(2)); });
}
// half0 105982
double f4038(Value p_34397) { 
return ((num(({ Value t66832 = get(p_34397, NM(1688), SITE(41306)); add(t66832, get(p_34397, NM(1689), SITE(41307))); })) / 2.0) + 1.0);
}
// function 111416
Value w4240(const Call& c) { (void)c;   const Value r4_35888 = c.fn->held_()[0]; const double g_35900 = num(c.fn->held_()[1]); const Value rise_35895 = c.fn->held_()[2];  Value x_35934 = c[0]; Value y_35935 = c[1]; Value b2_35936 = c[2]; 
return listed({b2_35936, Value((((num(y_35935) - num(get(r4_35888, NM(239), SITE(43035)))) * g_35900) / num(rise_35895)))});
}
// deep4 112065
double f4359(Value s2_36599, Value off3_36567, Value sg_36571, Value sc_36563, Value M7_36572, Value cols2_36573, Value out10_36565) { 
double v_36600 = 1000000000.0;
for (Walk t70154(listed({get(s2_36599, NM(237), SITE(43647)), Value((num(({ Value t70155 = get(s2_36599, NM(237), SITE(43648)); add(t70155, get(s2_36599, NM(238), SITE(43649))); })) / 2.0)), get(s2_36599, NM(238), SITE(43650))})); t70154.next();) { Value x_36601 = t70154.now();
for (Walk t70156(listed({get(s2_36599, NM(121), SITE(43651)), ({ Value t70157 = get(s2_36599, NM(121), SITE(43652)); add(t70157, Value((num(get(s2_36599, NM(887), SITE(43653))) / 2.0))); }), ({ Value t70158 = get(s2_36599, NM(121), SITE(43654)); add(t70158, get(s2_36599, NM(887), SITE(43655))); })})); t70156.next();) { Value b_36602 = t70156.now();
{
Value p_36603 = f4355(x_36601, cols2_36573, sc_36563, M7_36572, sg_36571, out10_36565); double o_36604 = std::fabs(num(({ Value t70160 = ({ const Value t70159[] = {p_36603}; call(off3_36567, undefined, t70159, uint32_t(1)); }); add(t70160, Value((num(sg_36571) * num(b_36602)))); }))); Value e_36605 = (less(sg_36571, Value(0.0), 0) ? get(p_36603, NM(1688), SITE(43656)) : get(p_36603, NM(1689), SITE(43657)));
(void)(v_36600 = ({ double t70163 = v_36600; Jmin(t70163, num((less(Value(o_36604), add(e_36605, Value(0.3)), 0) ? get(p_36603, NM(215), SITE(43658)) : ({ const Value t70161 = sc_36563; ({ const Value t70162[] = {p_36603, sg_36571, Value(o_36604), Value((num(M7_36572) - (num(sg_36571) * num(x_36601))))}; invoke(t70161, NM(1194), SITE(43659), t70162, uint32_t(4)); }); })))); }));
}
}
}
return v_36600;
}
// function 113108
Value w4422(const Call& c) { (void)c;   const Value c2_36973 = c.fn->held_()[0]; const Value x_36974 = c.fn->held_()[1]; const double e_36989 = num(c.fn->held_()[2]); const Value y_36975 = c.fn->held_()[3]; const Value m3_36976 = c.fn->held_()[4];  const Value t70996 = listOf(c[0]); Value a2_36995 = element(t70996, 0.0); Value b_36996 = element(t70996, 1.0); Value i_36997 = c[1]; 
return (truthy(i_36997) ? ({ const Value t70997 = c2_36973; ({ const Value t70998[] = {add(x_36974, Value((num(a2_36995) * e_36989))), Value((num(y_36975) - (num(b_36996) * num(m3_36976))))}; invoke(t70997, NM(180), SITE(44293), t70998, uint32_t(2)); }); }) : ({ const Value t70999 = c2_36973; ({ const Value t71000[] = {add(x_36974, Value((num(a2_36995) * e_36989))), Value((num(y_36975) - (num(b_36996) * num(m3_36976))))}; invoke(t70999, NM(181), SITE(44294), t71000, uint32_t(2)); }); }));
}
// foot8 113336
Value f4444(Value g_37094, Value S37_37060, Value low9_37090, double a2_37047, Value b_37048, Value sc_37042, Value s2_37086, Value S03_37046, Value cache2_37049, Value out10_37044) { Globals& G = *now_; 
if (truthy(({ const bool t71400 = less(element(g_37094, 1.0), Value(13.0), 0); t71400 ? Value(t71400) : get(S37_37060, NM(264), SITE(44429)); }))) {
return Value(0.0);
}
Value k_37095 = ({ double t71401 = (num(element(g_37094, 0.0)) * 100.0); add(Value(t71401), element(g_37094, 1.0)); });
Value v_37096 = ({ const Value t71402 = low9_37090; ({ const Value t71403[] = {k_37095}; invoke(t71402, NM(191), SITE(44430), t71403, uint32_t(1)); }); });
if (({ Value t71404 = v_37096; equal(t71404, ({ 0.0; undefined; })); })) {
{
Value X_37097 = ({ const Value t71405[] = {element(g_37094, 0.0), Value(a2_37047), Value((num(b_37048) - 0.01))}; call(G.clamp4_224, undefined, t71405, uint32_t(3)); }); Value p_37098 = f4456(X_37097, cache2_37049, sc_37042, S03_37046, out10_37044);
(void)({ const Value t71406 = low9_37090; ({ const Value t71407[] = {k_37095, (v_37096 = Value(({ Value t71410 = ({ const Value t71408 = sc_37042; ({ const Value t71409[] = {p_37098, s2_37086, Value(std::fabs(num(f4443(element(g_37094, 1.0), s2_37086)))), add(S03_37046, X_37097)}; invoke(t71408, NM(1194), SITE(44431), t71409, uint32_t(4)); }); }); (num(t71410) - num(get(p_37098, NM(215), SITE(44432)))); })))}; invoke(t71406, NM(194), SITE(44433), t71407, uint32_t(2)); }); });
}
}
return v_37096;
}
// Q4 113760
Value f4498(Value x_37496, Value y_37497, Value c2_37484, Value X_37486, double r_37482) { 
return listed({({ Value t71968 = element(c2_37484, 0.0); add(t71968, Value(((num(element(X_37486, 0.0)) * num(x_37496)) * r_37482))); }), ({ Value t71969 = element(c2_37484, 1.0); add(t71969, Value(((num(y_37497) * r_37482) * 0.92))); }), ({ Value t71970 = element(c2_37484, 2.0); add(t71970, Value(((num(element(X_37486, 2.0)) * num(x_37496)) * r_37482))); })});
}
// quad2 113983
Value f4531(Value x_37703, Value ya_37704, Value y_37705, Value za_37706, Value col_37707, Value L3_37667, Value at15_37668, Value a2_37699, Value b_37700) { 
return ({ const Value t72244 = L3_37667; ({ const Value t72245[] = {({ const Value t72246[] = {a2_37699, ({ const Value t72247[] = {a2_37699}; call(x_37703, undefined, t72247, uint32_t(1)); }), ({ Value t72249 = get(a2_37699, NM(215), SITE(45034)); add(t72249, ({ const Value t72248[] = {get(a2_37699, NM(77), SITE(45035))}; call(ya_37704, undefined, t72248, uint32_t(1)); })); })}; call(at15_37668, undefined, t72246, uint32_t(3)); }), ({ const Value t72250[] = {b_37700, ({ const Value t72251[] = {b_37700}; call(x_37703, undefined, t72251, uint32_t(1)); }), ({ Value t72253 = get(b_37700, NM(215), SITE(45036)); add(t72253, ({ const Value t72252[] = {get(b_37700, NM(77), SITE(45037))}; call(ya_37704, undefined, t72252, uint32_t(1)); })); })}; call(at15_37668, undefined, t72250, uint32_t(3)); }), ({ const Value t72254[] = {b_37700, ({ const Value t72255[] = {b_37700}; call(za_37706, undefined, t72255, uint32_t(1)); }), ({ Value t72257 = get(b_37700, NM(215), SITE(45038)); add(t72257, ({ const Value t72256[] = {get(b_37700, NM(77), SITE(45039))}; call(y_37705, undefined, t72256, uint32_t(1)); })); })}; call(at15_37668, undefined, t72254, uint32_t(3)); }), ({ const Value t72258[] = {a2_37699, ({ const Value t72259[] = {a2_37699}; call(za_37706, undefined, t72259, uint32_t(1)); }), ({ Value t72261 = get(a2_37699, NM(215), SITE(45040)); add(t72261, ({ const Value t72260[] = {get(a2_37699, NM(77), SITE(45041))}; call(y_37705, undefined, t72260, uint32_t(1)); })); })}; call(at15_37668, undefined, t72258, uint32_t(3)); }), col_37707, Value(3.0)}; invoke(t72244, NM(1650), SITE(45042), t72245, uint32_t(6)); }); });
}
// horizon 114047
Value f4540(Value sc_37745, Value w_37746, Value s2_37747) { Globals& G = *now_; 
Value id_37748 = get(get(w_37746, NM(78), SITE(45065)), NM(49), SITE(45066)); Value rows4_37749 = element(G.ROWS8_3820, id_37748); Value marks5_37750 = element(G.MARKS3_3822, id_37748); Value out10_37751 = Value(array());
if (truthy(({ const Value t72293 = get(w_37746, NM(117), SITE(45067)); truthy(t72293) ? t72293 : Value((!truthy(rows4_37749) && !truthy(marks5_37750))); }))) {
return out10_37751;
}
{ Value X_37752 = Value((num(s2_37747) - 1500.0)); double n3_37753 = 0.0;
for (; (({ Value t72295 = X_37752; less(t72295, add(s2_37747, Value(14000.0)), 0); }) && (n3_37753 < 40.0)); (n3_37753 = (n3_37753 + 1.0))) {
{
Value c2_37754 = ({ const Value t72296 = w_37746; ({ const Value t72297[] = {X_37752}; invoke(t72296, NM(112), SITE(45068), t72297, uint32_t(1)); }); });
(void)(X_37752 = add(get(c2_37754, NM(75), SITE(45069)), Value(0.5)));
Value l_37755 = ({ const Value t72299 = c2_37754; Value t72298 = get(t72299, NM(1823), SITE(45070)); if (!truthy(t72298)) { t72298 = ({ Arr* t72300 = array(2); spread(t72300, ({ const Value t72306 = ({ const Value t72305 = ({ Value t72302; t72302 = ({ const Value t72303 = marks5_37750; if (t72303.none()) goto L72301; ({ const Value t72304[] = {c2_37754}; call(t72303, undefined, t72304, uint32_t(1)); }); }); L72301: t72302; }); truthy(t72305) ? t72305 : Value(array()); }); ({ const Value t72307[] = {Value(function(w4541, "", 1, {}, 2))}; invoke(t72306, NM(16), SITE(45072), t72307, uint32_t(1)); }); })); spread(t72300, ({ const Value t72313 = ({ const Value t72312 = ({ Value t72309; t72309 = ({ const Value t72310 = rows4_37749; if (t72310.none()) goto L72308; ({ const Value t72311[] = {get(c2_37754, NM(115), SITE(45073))}; call(t72310, undefined, t72311, uint32_t(1)); }); }); L72308: t72309; }); truthy(t72312) ? t72312 : Value(array()); }); ({ const Value t72314[] = {Value(function(w4542, "", 1, {c2_37754, id_37748}, 2))}; invoke(t72313, NM(490), SITE(45074), t72314, uint32_t(1)); }); })); Value{t72300}; }); set(t72299, NM(1823), t72298, SITE(45071)); } t72298; });
for (Walk t72315(l_37755); t72315.next();) { Value g_37770 = t72315.now();
{
(void)({ const bool t72316 = true; set(g_37770, NM(352), Value(t72316), SITE(45075)); t72316; });
(void)({ const Value t72317 = TX(2537); set(g_37770, NM(110), t72317, SITE(45076)); t72317; });
(void)({ const Value t72319 = ({ Value t72318 = add(add(TX(2537), get(g_37770, NM(133), SITE(45077))), TX(119)); add(t72318, Value(Jround(num(get(g_37770, NM(77), SITE(45078)))))); }); set(g_37770, NM(208), t72319, SITE(45079)); t72319; });
if ((({ Value t72321 = ({ Value t72320 = get(g_37770, NM(77), SITE(45080)); add(t72320, Value((num(element(get(g_37770, NM(192), SITE(45081)), 0.0)) / 2.0))); }); less(t72321, Value((num(s2_37747) - 60.0)), 1); }) && ({ double t72322 = (num(get(g_37770, NM(77), SITE(45082))) - num(s2_37747)); (t72322 < ((num(get(g_37770, NM(133), SITE(45083))) * 3.0) + 2500.0)); }))) {
(void)({ const Value t72323 = out10_37751; ({ const Value t72324[] = {g_37770}; invoke(t72323, NM(2), SITE(45084), t72324, uint32_t(1)); }); });
}
}
}
}
} }
return out10_37751;
}
// weld 116905
Value w4598(const Call& c) { Globals& G = *now_; (void)c;     Value c2_38064 = c[0]; const Value t72643 = c[1]; needObject(t72643); Value own9_38065 = get(t72643, NM(119), SITE(45253)); Value S37_38066 = get(t72643, NM(631), SITE(45254)); Value high4_38067 = get(t72643, NM(444), SITE(45255)); Value A3_38068 = get(t72643, NM(109), SITE(45256)); Value ends4_38069 = get(t72643, NM(521), SITE(45257)); Value len2_38070 = get(t72643, NM(58), SITE(45258)); Value base10_38071 = get(t72643, NM(113), SITE(45259)); Value belt2_38072 = get(t72643, NM(685), SITE(45260)); Value body3_38073 = get(t72643, NM(6), SITE(45261)); Value trim_38074 = get(t72643, NM(1086), SITE(45262)); Value two8_38075 = get(t72643, NM(517), SITE(45263)); Value edge5_38076 = get(t72643, NM(202), SITE(45264)); Value first3_38077 = get(t72643, NM(475), SITE(45265)); Value last4_38078 = get(t72643, NM(1297), SITE(45266)); Value pipe6_38079 = get(t72643, NM(772), SITE(45267)); Value cuts2_38080 = get(t72643, NM(1380), SITE(45268)); Value joints_38081 = get(t72643, NM(1825), SITE(45269)); Value low9_38082 = get(t72643, NM(468), SITE(45270)); 
Value im_38083 = ({ const Value t72644 = c2_38064; ({ const Value t72645[] = {Value(0.0), Value(0.0), S37_38066, high4_38067}; invoke(t72644, NM(1070), SITE(45271), t72645, uint32_t(4)); }); }); Value D10_38084 = get(im_38083, NM(659), SITE(45272)); Value body__38089 = f4602(body3_38073); Value trim__38090 = ({ const Value t72646 = trim_38074; !truthy(t72646) ? t72646 : f4602(trim_38074); });



if (truthy(low9_38082)) {
{ double X_38148 = Jmax(0.0, std::floor(num(f4600(Value(0.0), A3_38068))));
for (; ({ double t72648 = X_38148; less(Value(t72648), f4600(Value(48.0), A3_38068), 0); }); (X_38148 = (X_38148 + 1.0))) {
{
Value b_38149 = ({ const Value t72649[] = {Value(({ double t72651 = ({ double t72650 = X_38148; (t72650 - num(get(A3_38068, NM(7), SITE(45273)))); }); (t72651 / num(get(A3_38068, NM(158), SITE(45274)))); }))}; call(low9_38082, undefined, t72649, uint32_t(1)); });
if (equal(b_38149, null)) {
continue;
}
double q2_38150 = ({ double t72652 = X_38148; f4599(Value(t72652), f4601(add(b_38149, Value(1.6)), A3_38068), high4_38067, S37_38066); });
if (less(element(D10_38084, (q2_38150 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_38151 = std::ceil(f4601(add(b_38149, Value(1.0)), A3_38068));
for (; ({ double t72654 = Y_38151; (t72654 < Jmin(num(high4_38067), f4601(Value((num(base10_38071) - 3.0)), A3_38068))); }); (Y_38151 = (Y_38151 + 1.0))) {
{
double i_38152 = (({ double t72655 = (Y_38151 * num(S37_38066)); (t72655 + X_38148); }) * 4.0);
(void)({ const Value t72656 = element(D10_38084, q2_38150); put(D10_38084, Value(i_38152), t72656); t72656; });
(void)({ const Value t72657 = element(D10_38084, (q2_38150 + 1.0)); put(D10_38084, Value((i_38152 + 1.0)), t72657); t72657; });
(void)({ const Value t72658 = element(D10_38084, (q2_38150 + 2.0)); put(D10_38084, Value((i_38152 + 2.0)), t72658); t72658; });
(void)({ const double t72659 = 255.0; put(D10_38084, Value((i_38152 + 3.0)), Value(t72659)); t72659; });
}
} }
}
} }
}
for (Walk t72660(cuts2_38080); t72660.next();) { const Value t72661 = listOf(t72660.now()); Value z0_38153 = element(t72661, 0.0); Value z1_38154 = element(t72661, 1.0); Value y02_38155 = element(t72661, 2.0); Value y12_38156 = element(t72661, 3.0);
{
Value a2_38158 = f4612(z0_38153, (-1.0), y02_38155, y12_38156, trim__38090, two8_38075, body__38089, D10_38084, A3_38068, high4_38067, S37_38066); Value b_38159 = f4612(z1_38154, 1.0, y02_38155, y12_38156, trim__38090, two8_38075, body__38089, D10_38084, A3_38068, high4_38067, S37_38066);
if ((!truthy(a2_38158) && !truthy(b_38159))) {
continue;
}
{ double Y_38169 = std::ceil(f4601(y12_38156, A3_38068));
for (; ({ double t72663 = Y_38169; (t72663 < f4601(y02_38155, A3_38068)); }); (Y_38169 = (Y_38169 + 1.0))) {
{
Value n3_38170 = ({ const Value t72664[] = {Value(Jround(((({ double t72666 = ({ Value t72665 = get(A3_38068, NM(8), SITE(45275)); (num(t72665) - Y_38169); }); (t72666 / num(get(A3_38068, NM(158), SITE(45276)))); }) - num(y02_38155)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_38156) - num(y02_38155)) * 2.0)) - 1.0))}; call(G.clamp4_224, undefined, t72664, uint32_t(3)); }); double X02_38171 = Jround(num(f4600(z0_38153, A3_38068))); double X12_38172 = Jround(num(f4600(z1_38154, A3_38068)));
{ double X_38173 = X02_38171;
for (; (X_38173 <= X12_38172); (X_38173 = (X_38173 + 1.0))) {
{
double i_38174 = (({ double t72668 = (Y_38169 * num(S37_38066)); (t72668 + X_38173); }) * 4.0); double u_38175 = ((X_38173 - X02_38171) / (X12_38172 - X02_38171));
if (less(element(D10_38084, (i_38174 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_38176 = 0.0;
for (; (e_38176 < 3.0); (e_38176 = (e_38176 + 1.0))) {
(void)({ double t72676 = (i_38174 + e_38176); ({ const Value t72675 = ({ const Value t72670[] = {element(({ Value t72672 = ({ const Value t72671 = a2_38158; truthy(t72671) ? t72671 : b_38159; }); element(t72672, e_38176); }), n3_38170), element(({ Value t72674 = ({ const Value t72673 = b_38159; truthy(t72673) ? t72673 : a2_38158; }); element(t72674, e_38176); }), n3_38170), Value(u_38175)}; call(G.mix3_225, undefined, t72670, uint32_t(3)); }); put(D10_38084, Value(t72676), t72675); t72675; }); });
} }
(void)({ const double t72677 = 255.0; put(D10_38084, Value((i_38174 + 3.0)), Value(t72677)); t72677; });
}
} }
}
} }
}
}
{ Value y_38177 = base10_38071;
for (; ({ Value t72680 = y_38177; less(t72680, add(belt2_38072, Value((truthy(own9_38065) ? 60.0 : 0.0))), 0); }); (void)(y_38177 = ({ Value t72678 = y_38177; add(t72678, Value((1.0 / num(get(A3_38068, NM(158), SITE(45277)))))); }))) {
{
Value a2_38178 = ({ const Value t72681[] = {y_38177}; call(first3_38077, undefined, t72681, uint32_t(1)); }); Value b_38179 = ({ const Value t72682[] = {y_38177}; call(last4_38078, undefined, t72682, uint32_t(1)); });
if (equal(a2_38178, null)) {
continue;
}
Value z0_38180 = (({ Value t72684 = y_38177; less(t72684, element(pipe6_38079, 1.0), 0); }) ? Value(({ Value t72683 = add(a2_38178, Value(2.0)); Jmax(num(t72683), num(add(element(pipe6_38079, 0.0), Value(1.0)))); })) : add(a2_38178, Value(2.0)));
(void)({ Value t72686 = y_38177; f4605((-1.0), z0_38180, t72686, ({ Value t72685 = f4600(z0_38180, A3_38068); f4599(t72685, f4601(y_38177, A3_38068), high4_38067, S37_38066); }), D10_38084, high4_38067, S37_38066, A3_38068); });
(void)({ double t72688 = (num(b_38179) - 2.0); Value t72689 = add(len2_38070, Value(1.0)); Value t72690 = y_38177; f4605(t72688, t72689, t72690, ({ Value t72687 = f4600(Value((num(b_38179) - 2.0)), A3_38068); f4599(t72687, f4601(y_38177, A3_38068), high4_38067, S37_38066); }), D10_38084, high4_38067, S37_38066, A3_38068); });
}
} }
Value one9_38096 = listed({Value(0.0)});
for (Walk t72691(ends4_38069); t72691.next();) { Value q2_38194 = t72691.now();
{
double N8_38195 = std::floor((num(get(edge5_38076, NM(444), SITE(45278))) - num(base10_38071))); Value l_38196 = Value(array());
{ double n3_38205 = 0.0;
for (; (n3_38205 < N8_38195); (n3_38205 = (n3_38205 + 1.0))) {
{
Value y_38206 = add(add(base10_38071, Value(n3_38205)), Value(0.5)); Value z_38207 = ({ const Value t72693 = q2_38194; ({ const Value t72694[] = {y_38206}; invoke(t72693, NM(504), SITE(45279), t72694, uint32_t(1)); }); }); Value x_38208 = ({ const Value t72695 = q2_38194; ({ const Value t72696[] = {y_38206}; invoke(t72695, NM(314), SITE(45280), t72696, uint32_t(1)); }); }); Value p_38209 = f4603(y_38206, trim__38090, two8_38075, body__38089); Value r_38210 = Value(array()); Value s2_38211 = Value(array());
{ double d2_38214 = 1.0;
for (; (d2_38214 < 6.0); (void)(d2_38214 = (d2_38214 + 0.5))) {
{
(void)({ const Value t72698 = r_38210; ({ const Value t72699[] = {Value(({ Value t72703 = ({ Value t72701 = element(get(q2_38194, NM(7), SITE(45281)), 0.0); add(t72701, Value(({ double t72700 = (num(x_38208) - d2_38214); (t72700 * num(get(q2_38194, NM(158), SITE(45282)))); }))); }); f4599(t72703, ({ Value t72702 = get(q2_38194, NM(8), SITE(45283)); (num(t72702) - (num(y_38206) * num(get(q2_38194, NM(158), SITE(45284))))); }), high4_38067, S37_38066); }))}; invoke(t72698, NM(2), SITE(45285), t72699, uint32_t(1)); }); });
(void)({ const Value t72704 = s2_38211; ({ const Value t72705[] = {Value(({ Value t72707 = f4600(add(z_38207, Value(({ Value t72706 = get(q2_38194, NM(139), SITE(45286)); (num(t72706) * d2_38214); }))), A3_38068); f4599(t72707, f4601(y_38206, A3_38068), high4_38067, S37_38066); }))}; invoke(t72704, NM(2), SITE(45287), t72705, uint32_t(1)); }); });
}
} }
Value a2_38212 = f4606(r_38210, p_38209, undefined, D10_38084); Value b_38213 = f4606(s2_38211, p_38209, undefined, D10_38084);
(void)({ const Value t72708 = l_38196; ({ const Value t72709[] = {(truthy(({ const Value t72712 = a2_38212; !truthy(t72712) ? t72712 : b_38213; })) ? ({ const Value t72710 = a2_38212; ({ const Value t72711[] = {Value(function(w4617, "", 2, {b_38213}, 2))}; invoke(t72710, NM(16), SITE(45288), t72711, uint32_t(1)); }); }) : null)}; invoke(t72708, NM(2), SITE(45289), t72709, uint32_t(1)); }); });
}
} }
Value d_38197 = f4607(l_38196, 4.0);
if (!truthy(d_38197)) {
continue;
}
double near13_38198 = 20.0; double far7_38199 = 30.0; Value W22_38200 = ({ const Value t72713[] = {Value(257.0)}; construct(global(NM(440), SITE(45290)), t72713, uint32_t(1)); });
{ double i_38218 = 0.0;
for (; (i_38218 < 257.0); (i_38218 = (i_38218 + 1.0))) {
(void)({ double t72717 = i_38218; ({ const double t72716 = (0.5 * num(({ const Value t72715[] = {Value((i_38218 / 256.0))}; call(G.soft8_3887, undefined, t72715, uint32_t(1)); }))); put(W22_38200, Value(t72717), Value(t72716)); t72716; }); });
} }
Value more7_38203 = ({ const Value t72718 = get(q2_38194, NM(7), SITE(45291)); ({ const Value t72719[] = {Value(function(w4620, "", 1, {q2_38194}, 2))}; invoke(t72718, NM(16), SITE(45292), t72719, uint32_t(1)); }); });
{ double Y_38221 = std::ceil(({ Value t72722 = get(q2_38194, NM(8), SITE(45293)); (num(t72722) - ({ Value t72721 = add(base10_38071, Value(N8_38195)); (num(t72721) * num(get(q2_38194, NM(158), SITE(45294)))); })); }));
for (; ({ double t72724 = Y_38221; (t72724 < ({ Value t72723 = get(q2_38194, NM(8), SITE(45295)); (num(t72723) - (num(base10_38071) * num(get(q2_38194, NM(158), SITE(45296))))); })); }); (Y_38221 = (Y_38221 + 1.0))) {
{
double y_38222 = ({ double t72726 = ({ Value t72725 = get(q2_38194, NM(8), SITE(45297)); (num(t72725) - Y_38221); }); (t72726 / num(get(q2_38194, NM(158), SITE(45298)))); }); Value n3_38223 = ({ const Value t72727[] = {Value(std::floor((y_38222 - num(base10_38071)))), Value(0.0), Value((N8_38195 - 1.0))}; call(G.clamp4_224, undefined, t72727, uint32_t(3)); });
if (!f4618(n3_38223, d_38197)) {
continue;
}
Value x_38224 = ({ const Value t72728 = q2_38194; ({ const Value t72729[] = {Value(y_38222)}; invoke(t72728, NM(314), SITE(45299), t72729, uint32_t(1)); }); }); Value p_38225 = f4603(Value(y_38222), trim__38090, two8_38075, body__38089); double a2_38226 = Jmax(0.0, ({ double t72730 = (num(x_38224) - near13_38198); (t72730 * num(get(q2_38194, NM(158), SITE(45300)))); })); double b_38227 = ({ Value t72731 = add(x_38224, Value(4.0)); (num(t72731) * num(get(q2_38194, NM(158), SITE(45301)))); });
for (Walk t72732(listed({Value(1.0), Value((-1.0))})); t72732.next();) { Value s2_38228 = t72732.now();
{ double v_38229 = std::floor(a2_38226);
for (; (v_38229 < b_38227); (v_38229 = (v_38229 + 1.0))) {
{
double X_38230 = Jround(num(({ Value t72734 = element(get(q2_38194, NM(7), SITE(45302)), 0.0); add(t72734, Value((num(s2_38228) * v_38229))); })));
if (({ double t72735 = std::fabs((X_38230 - num(element(get(q2_38194, NM(7), SITE(45303)), 0.0)))); (t72735 >= (num(get(q2_38194, NM(360), SITE(45304))) - 1.0)); })) {
break;
}
(void)({ double t72737 = (((Y_38221 * num(S37_38066)) + X_38230) * 4.0); Value t72738 = f4619(((num(x_38224) - ({ double t72736 = v_38229; (t72736 / num(get(q2_38194, NM(158), SITE(45305)))); })) / near13_38198), W22_38200); f4616(t72737, t72738, d_38197, n3_38223, p_38225, more7_38203, (less(Value(y_38222), add(belt2_38072, Value(3.0)), 1) ? 0.5 : 0.16), one9_38096, D10_38084); });
}
} }
}
}
} }
Value neg_38204 = ({ const Value t72739 = d_38197; ({ const Value t72740[] = {Value(function(w4621, "", 1, {}, 2))}; invoke(t72739, NM(16), SITE(45306), t72740, uint32_t(1)); }); });
{ double Y_38233 = std::ceil(f4601(add(base10_38071, Value(N8_38195)), A3_38068));
for (; ({ double t72742 = Y_38233; (t72742 < f4601(base10_38071, A3_38068)); }); (Y_38233 = (Y_38233 + 1.0))) {
{
double y_38234 = ({ double t72744 = ({ Value t72743 = get(A3_38068, NM(8), SITE(45307)); (num(t72743) - Y_38233); }); (t72744 / num(get(A3_38068, NM(158), SITE(45308)))); }); Value n3_38235 = ({ const Value t72745[] = {Value(std::floor((y_38234 - num(base10_38071)))), Value(0.0), Value((N8_38195 - 1.0))}; call(G.clamp4_224, undefined, t72745, uint32_t(3)); });
if (!f4618(n3_38235, d_38197)) {
continue;
}
Value z_38236 = ({ const Value t72746 = q2_38194; ({ const Value t72747[] = {Value(y_38234)}; invoke(t72746, NM(504), SITE(45309), t72747, uint32_t(1)); }); }); Value p_38237 = f4603(Value(y_38234), trim__38090, two8_38075, body__38089); Value a2_38238 = f4600(Value((less(get(q2_38194, NM(139), SITE(45310)), Value(0.0), 1) ? (num(z_38236) - 4.0) : (num(z_38236) - far7_38199))), A3_38068); Value b_38239 = f4600((less(get(q2_38194, NM(139), SITE(45311)), Value(0.0), 1) ? add(z_38236, Value(far7_38199)) : add(z_38236, Value(4.0))), A3_38068);
{ double X_38240 = Jmax(0.0, std::floor(num(a2_38238)));
for (; (X_38240 < Jmin(num(S37_38066), num(b_38239))); (X_38240 = (X_38240 + 1.0))) {
(void)({ double t72753 = (({ double t72749 = (Y_38233 * num(S37_38066)); (t72749 + X_38240); }) * 4.0); Value t72754 = f4619((({ double t72752 = (({ double t72751 = ({ double t72750 = X_38240; (t72750 - num(get(A3_38068, NM(7), SITE(45312)))); }); (t72751 / num(get(A3_38068, NM(158), SITE(45313)))); }) - num(z_38236)); (t72752 * num(get(q2_38194, NM(139), SITE(45314)))); }) / far7_38199), W22_38200); f4616(t72753, t72754, neg_38204, n3_38235, p_38237, one9_38096, (less(Value(y_38234), add(belt2_38072, Value(3.0)), 1) ? 0.5 : 0.16), one9_38096, D10_38084); });
} }
}
} }
}
}
{
double N8_38241 = std::floor(num(len2_38070)); Value l_38242 = Value(array()); Value h4_38243 = Value(array());
{ double n3_38246 = 0.0;
for (; (n3_38246 < N8_38241); (n3_38246 = (n3_38246 + 1.0))) {
{
Value y_38247 = ({ const Value t72756[] = {Value((n3_38246 + 0.5))}; call(edge5_38076, undefined, t72756, uint32_t(1)); });
(void)({ const Value t72757 = h4_38243; ({ const Value t72758[] = {y_38247}; invoke(t72757, NM(2), SITE(45315), t72758, uint32_t(1)); }); });
if (equal(y_38247, null)) {
{
(void)({ const Value t72759 = l_38242; ({ const Value t72760[] = {null}; invoke(t72759, NM(2), SITE(45316), t72760, uint32_t(1)); }); });
continue;
}
}
Value s2_38248 = Value(array());
{ double d2_38250 = 0.5;
for (; (d2_38250 < 5.0); (void)(d2_38250 = (d2_38250 + 0.5))) {
(void)({ const Value t72762 = s2_38248; ({ const Value t72763[] = {Value(({ Value t72764 = f4600(Value((n3_38246 + 0.5)), A3_38068); f4599(t72764, f4601(Value((num(y_38247) - d2_38250)), A3_38068), high4_38067, S37_38066); }))}; invoke(t72762, NM(2), SITE(45317), t72763, uint32_t(1)); }); });
} }
Value m3_38249 = f4606(s2_38248, f4603(y_38247, trim__38090, two8_38075, body__38089), undefined, D10_38084);
(void)({ const Value t72765 = l_38242; ({ const Value t72766[] = {({ const Value t72769 = m3_38249; !truthy(t72769) ? t72769 : ({ const Value t72767 = m3_38249; ({ const Value t72768[] = {Value(function(w4623, "", 2, {y_38247, trim__38090, two8_38075, body__38089}, 2))}; invoke(t72767, NM(16), SITE(45318), t72768, uint32_t(1)); }); }); })}; invoke(t72765, NM(2), SITE(45319), t72766, uint32_t(1)); }); });
}
} }
Value d_38244 = f4607(l_38242, 5.0); Value on13_38245 = ({ const Value t72770[] = {({ const Value t72771 = h4_38243; ({ const Value t72772[] = {Value(function(w4624, "", 1, {}, 2))}; invoke(t72771, NM(16), SITE(45320), t72772, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3888, undefined, t72770, uint32_t(2)); });
if (truthy(d_38244)) {
{ double X_38254 = Jmax(0.0, std::ceil(num(f4600(Value(0.0), A3_38068))));
for (; ({ double t72774 = X_38254; (t72774 < Jmin(num(S37_38066), num(f4600(Value(N8_38241), A3_38068)))); }); (X_38254 = (X_38254 + 1.0))) {
{
Value n3_38255 = ({ const Value t72775[] = {Value(std::floor(({ double t72777 = ({ double t72776 = X_38254; (t72776 - num(get(A3_38068, NM(7), SITE(45321)))); }); (t72777 / num(get(A3_38068, NM(158), SITE(45322)))); }))), Value(0.0), Value((N8_38241 - 1.0))}; call(G.clamp4_224, undefined, t72775, uint32_t(3)); }); Value y_38256 = element(h4_38243, n3_38255);
if (equal(y_38256, null)) {
continue;
}
Value p_38257 = f4603(y_38256, trim__38090, two8_38075, body__38089); Value w_38258 = ({ const Value t72778[] = {Value(((num(element(on13_38245, n3_38255)) * 2.0) - 1.0))}; call(G.clamp4_224, undefined, t72778, uint32_t(1)); });
{ double Y_38259 = std::floor(f4601(add(y_38256, Value(4.0)), A3_38068));
for (; ({ double t72780 = Y_38259; (t72780 < f4601(Value((num(y_38256) - 11.0)), A3_38068)); }); (Y_38259 = (Y_38259 + 1.0))) {
(void)({ double t72785 = (({ double t72781 = (Y_38259 * num(S37_38066)); (t72781 + X_38254); }) * 4.0); f4616(t72785, Value((num(w_38258) * num(({ const Value t72782[] = {Value(((num(y_38256) - ({ double t72784 = ({ Value t72783 = get(A3_38068, NM(8), SITE(45323)); (num(t72783) - Y_38259); }); (t72784 / num(get(A3_38068, NM(158), SITE(45324)))); })) / 11.0))}; call(G.soft8_3887, undefined, t72782, uint32_t(1)); })))), d_38244, n3_38255, p_38257, undefined, MISSING, one9_38096, D10_38084); });
} }
}
} }
}
}
if (truthy(({ const Value t72786 = own9_38065; !truthy(t72786) ? t72786 : Value(less(element(f4603(add(belt2_38072, Value(9.0)), trim__38090, two8_38075, body__38089), 4.0), Value(90.0), 1)); }))) {
{
Value q2_38260 = element(ends4_38069, 0.0); Value more7_38261 = ({ const Value t72787 = get(q2_38260, NM(7), SITE(45325)); ({ const Value t72788[] = {Value(function(w4625, "", 1, {q2_38260}, 2))}; invoke(t72787, NM(16), SITE(45326), t72788, uint32_t(1)); }); }); double half5_38262 = ({ double t72792 = (num(get(q2_38260, NM(360), SITE(45327))) - 2.0); Jmin(t72792, ({ Value t72791 = ({ const Value t72789 = q2_38260; ({ const Value t72790[] = {belt2_38072}; invoke(t72789, NM(314), SITE(45328), t72790, uint32_t(1)); }); }); (num(t72791) * num(get(q2_38260, NM(158), SITE(45329)))); })); });
{ double Y_38264 = std::floor(({ Value t72795 = get(q2_38260, NM(8), SITE(45330)); (num(t72795) - ({ Value t72794 = add(get(edge5_38076, NM(444), SITE(45331)), Value(16.0)); (num(t72794) * num(get(q2_38260, NM(158), SITE(45332)))); })); }));
for (; ({ double t72798 = Y_38264; (t72798 < ({ Value t72797 = get(q2_38260, NM(8), SITE(45333)); (num(t72797) - ({ Value t72796 = add(belt2_38072, Value(1.0)); (num(t72796) * num(get(q2_38260, NM(158), SITE(45334)))); })); })); }); (Y_38264 = (Y_38264 + 1.0))) {
{
double y_38265 = ({ double t72800 = ({ Value t72799 = get(q2_38260, NM(8), SITE(45335)); (num(t72799) - Y_38264); }); (t72800 / num(get(q2_38260, NM(158), SITE(45336)))); }); Value p_38266 = f4603(Value(y_38265), trim__38090, two8_38075, body__38089); double w_38267 = (0.9 * num(({ const Value t72801[] = {Value((((y_38265 - num(belt2_38072)) - 1.0) / 9.0))}; call(G.clamp4_224, undefined, t72801, uint32_t(1)); })));
{ double X_38268 = std::ceil((-half5_38262));
for (; (X_38268 < half5_38262); (X_38268 = (X_38268 + 1.0))) {
{
double i_38269 = (({ double t72804 = (Y_38264 * num(S37_38066)); (t72804 + Jround(num(({ Value t72803 = element(get(q2_38260, NM(7), SITE(45337)), 0.0); add(t72803, Value(X_38268)); })))); }) * 4.0); double k_38270 = (f4604(Value(i_38269), p_38266, Value(0.6), D10_38084) * w_38267);
if ((k_38270 > 0.01)) {
{ double e_38271 = 0.0;
for (; (e_38271 < 3.0); (e_38271 = (e_38271 + 1.0))) {
{
double d_38272 = (({ Value t72806 = element(p_38266, e_38271); (num(t72806) - num(element(D10_38084, (i_38269 + e_38271)))); }) * k_38270);
for (Walk t72807(more7_38261); t72807.next();) { Value o_38273 = t72807.now();
(void)({ const Value t72808 = D10_38084; const Value t72809 = ({ Value t72812 = add(Value(i_38269), o_38273); add(t72812, Value(e_38271)); }); const Value t72810 = element(t72808, t72809); const Value t72811 = add(t72810, Value(d_38272)); put(t72808, t72809, t72811); t72811; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_38274 = element(ends4_38069, 0.0); double half5_38275 = std::floor(num(add(({ const Value t72813 = q2_38274; ({ const Value t72814[] = {belt2_38072}; invoke(t72813, NM(314), SITE(45338), t72814, uint32_t(1)); }); }), Value(4.0)))); Value more7_38276 = ({ const Value t72815 = get(q2_38274, NM(7), SITE(45339)); ({ const Value t72816[] = {Value(function(w4626, "", 1, {q2_38274}, 2))}; invoke(t72815, NM(16), SITE(45340), t72816, uint32_t(1)); }); });
for (Walk t72817(joints_38081); t72817.next();) { const Value t72818 = listOf(t72817.now()); Value y_38278 = element(t72818, 0.0); Value s2_38279 = element(t72818, 1.0);
{
Value p_38280 = f4603(y_38278, trim__38090, two8_38075, body__38089); Value l_38281 = Value(array());
{ double x_38283 = 0.0;
for (; (x_38283 < half5_38275); (x_38283 = (x_38283 + 1.0))) {
{
Value g_38284 = Value(array());
{ double d2_38286 = 0.6;
for (; (d2_38286 < 4.0); (void)(d2_38286 = (d2_38286 + 0.7))) {
(void)({ const Value t72821 = g_38284; ({ const Value t72822[] = {Value(({ Value t72827 = ({ Value t72824 = element(get(q2_38274, NM(7), SITE(45341)), 0.0); add(t72824, Value(({ double t72823 = (x_38283 + 0.5); (t72823 * num(get(q2_38274, NM(158), SITE(45342)))); }))); }); f4599(t72827, ({ Value t72826 = get(q2_38274, NM(8), SITE(45343)); (num(t72826) - ({ double t72825 = (num(y_38278) - (num(s2_38279) * d2_38286)); (t72825 * num(get(q2_38274, NM(158), SITE(45344)))); })); }), high4_38067, S37_38066); }))}; invoke(t72821, NM(2), SITE(45345), t72822, uint32_t(1)); }); });
} }
Value m3_38285 = f4606(g_38284, p_38280, Value(0.6), D10_38084);
(void)({ const Value t72828 = l_38281; ({ const Value t72829[] = {({ const Value t72832 = m3_38285; !truthy(t72832) ? t72832 : ({ const Value t72830 = m3_38285; ({ const Value t72831[] = {Value(function(w4627, "", 2, {p_38280}, 2))}; invoke(t72830, NM(16), SITE(45346), t72831, uint32_t(1)); }); }); })}; invoke(t72828, NM(2), SITE(45347), t72829, uint32_t(1)); }); });
}
} }
Value d_38282 = ({ const bool t72835 = less(lengthOf(({ const Value t72833 = l_38281; ({ const Value t72834[] = {Value(function(w4628, "", 1, {}, 2))}; invoke(t72833, NM(52), SITE(45348), t72834, uint32_t(1)); }); }), SITE(45349)), Value((half5_38275 * 0.15)), 1); !t72835 ? Value(t72835) : f4607(l_38281, 3.0); });
if (truthy(d_38282)) {
{ double Y_38290 = std::floor(({ Value t72838 = get(q2_38274, NM(8), SITE(45350)); (num(t72838) - ({ Value t72837 = add(y_38278, Value((less(s2_38279, Value(0.0), 1) ? 3.0 : 12.0))); (num(t72837) * num(get(q2_38274, NM(158), SITE(45351)))); })); }));
for (; ({ double t72841 = Y_38290; (t72841 < ({ Value t72840 = get(q2_38274, NM(8), SITE(45352)); (num(t72840) - ({ double t72839 = (num(y_38278) - (less(s2_38279, Value(0.0), 1) ? 12.0 : 3.0)); (t72839 * num(get(q2_38274, NM(158), SITE(45353)))); })); })); }); (Y_38290 = (Y_38290 + 1.0))) {
{
Value w_38291 = ({ const Value t72842[] = {Value((((num(y_38278) - ({ double t72844 = ({ Value t72843 = get(q2_38274, NM(8), SITE(45354)); (num(t72843) - Y_38290); }); (t72844 / num(get(q2_38274, NM(158), SITE(45355)))); })) * num(s2_38279)) / 12.0))}; call(G.soft8_3887, undefined, t72842, uint32_t(1)); });
{ double X_38292 = std::ceil(((-half5_38275) * num(get(q2_38274, NM(158), SITE(45356)))));
for (; ({ double t72846 = X_38292; (t72846 < (half5_38275 * num(get(q2_38274, NM(158), SITE(45357))))); }); (X_38292 = (X_38292 + 1.0))) {
(void)({ double t72850 = (({ double t72848 = (Y_38290 * num(S37_38066)); (t72848 + Jround(num(({ Value t72847 = element(get(q2_38274, NM(7), SITE(45358)), 0.0); add(t72847, Value(X_38292)); })))); }) * 4.0); f4616(t72850, w_38291, d_38282, Value(Jmin((half5_38275 - 1.0), std::floor(({ double t72849 = std::fabs(X_38292); (t72849 / num(get(q2_38274, NM(158), SITE(45359)))); })))), p_38280, more7_38276, 0.6, one9_38096, D10_38084); });
} }
}
} }
}
}
}
}
(void)({ const Value t72851 = c2_38064; ({ const Value t72852[] = {im_38083, Value(0.0), Value(0.0)}; invoke(t72851, NM(660), SITE(45360), t72852, uint32_t(3)); }); });
return undefined;
}
// function 117510
Value w4705(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_38648 = c.fn->held_()[0]; const Value i_38709 = c.fn->held_()[1]; const Value n3_38649 = c.fn->held_()[2]; const Value l_38708 = c.fn->held_()[3]; const Value m3_38650 = c.fn->held_()[4]; const double M7_38644 = num(c.fn->held_()[5]);  Value p_38710 = c[0]; Value j_38711 = c[1]; 
Value a2_38712 = element(element(ring7_38648, Jmax(0.0, (num(i_38709) - 1.0))), j_38711); Value b_38713 = element(element(ring7_38648, ({ double t74124 = (num(n3_38649) - 1.0); Jmin(t74124, num(add(i_38709, Value(1.0)))); })), j_38711); Value q2_38714 = element(l_38708, Jmax(0.0, (num(j_38711) - 1.0))); Value r_38715 = element(l_38708, ({ double t74125 = (num(m3_38650) - 1.0); Jmin(t74125, num(add(j_38711, Value(1.0)))); })); Value e_38716 = listed({Value(({ Value t74126 = element(b_38713, 0.0); (num(t74126) - num(element(a2_38712, 0.0))); })), Value(({ Value t74127 = element(b_38713, 1.0); (num(t74127) - num(element(a2_38712, 1.0))); })), Value(({ Value t74128 = element(b_38713, 2.0); (num(t74128) - num(element(a2_38712, 2.0))); }))}); Value f3_38717 = listed({Value(({ Value t74129 = element(r_38715, 0.0); (num(t74129) - num(element(q2_38714, 0.0))); })), Value(({ Value t74130 = element(r_38715, 1.0); (num(t74130) - num(element(q2_38714, 1.0))); })), Value(({ Value t74131 = element(r_38715, 2.0); (num(t74131) - num(element(q2_38714, 2.0))); }))});
Value v_38718 = listed({Value(({ double t74134 = ({ Value t74132 = element(e_38716, 1.0); (num(t74132) * num(element(f3_38717, 2.0))); }); (t74134 - ({ Value t74133 = element(e_38716, 2.0); (num(t74133) * num(element(f3_38717, 1.0))); })); })), Value(({ double t74137 = ({ Value t74135 = element(e_38716, 2.0); (num(t74135) * num(element(f3_38717, 0.0))); }); (t74137 - ({ Value t74136 = element(e_38716, 0.0); (num(t74136) * num(element(f3_38717, 2.0))); })); })), Value(({ double t74140 = ({ Value t74138 = element(e_38716, 0.0); (num(t74138) * num(element(f3_38717, 1.0))); }); (t74140 - ({ Value t74139 = element(e_38716, 1.0); (num(t74139) * num(element(f3_38717, 0.0))); })); }))});
double g_38719 = num(({ const Value t74143 = ({ const Value t74141 = global(NM(14), SITE(46101)); ({ Arr* t74142 = array(1); spread(t74142, v_38718); const Value t74142r = invoke(t74141, NM(1770), SITE(46102), t74142->a, uint32_t(t74142->n)); keep(t74142); t74142r; }); }); truthy(t74143) ? t74143 : Value(1.0); }));
(void)(v_38718 = ({ const Value t74144 = v_38718; ({ const Value t74145[] = {Value(function(w4706, "", 1, {Value(g_38719)}, 2))}; invoke(t74144, NM(16), SITE(46103), t74145, uint32_t(1)); }); }));
if ((({ double t74147 = ({ Value t74146 = element(v_38718, 0.0); (num(t74146) * num(element(p_38710, 0.0))); }); (t74147 + (less(j_38711, Value(M7_38644), 1) ? (num(element(v_38718, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_38718 = ({ const Value t74148 = v_38718; ({ const Value t74149[] = {Value(function(w4707, "", 1, {}, 2))}; invoke(t74148, NM(16), SITE(46104), t74149, uint32_t(1)); }); }));
}
if (equal(i_38709, Value(0.0))) {
(void)(v_38718 = ({ const Value t74150[] = {listed({element(v_38718, 0.0), element(v_38718, 1.0), Value((-0.9))})}; call(G.norm2_3894, undefined, t74150, uint32_t(1)); }));
}
if (equal(i_38709, Value((num(n3_38649) - 1.0)))) {
(void)(v_38718 = ({ const Value t74151[] = {listed({element(v_38718, 0.0), element(v_38718, 1.0), Value(0.9)})}; call(G.norm2_3894, undefined, t74151, uint32_t(1)); }));
}
if (equal(j_38711, Value((num(m3_38650) - 1.0)))) {
(void)(v_38718 = ({ const Value t74152[] = {listed({Value(0.0), element(v_38718, 1.0), element(v_38718, 2.0)})}; call(G.norm2_3894, undefined, t74152, uint32_t(1)); }));
}
return v_38718;
}
// function 117671
Value w4751(const Call& c) { (void)c;   const double dx_38868 = num(c.fn->held_()[0]); const double dz_38867 = num(c.fn->held_()[1]); const Value s2_38878 = c.fn->held_()[2]; const Value n3_38649 = c.fn->held_()[3]; const Value m3_38650 = c.fn->held_()[4]; const double M7_38644 = num(c.fn->held_()[5]); const Value ring7_38648 = c.fn->held_()[6];  const Value t74365 = listOf(c[0]); Value p_38883 = element(t74365, 0.0); Value o_38884 = element(t74365, 1.0); 
Value z_38885 = ({ Value t74366 = element(p_38883, 0.0); add(t74366, Value((dx_38868 * num(o_38884)))); }); double x_38886 = Jmax(0.0, ({ Value t74367 = element(p_38883, 1.0); (num(t74367) - (dz_38867 * num(o_38884))); }));
return listed({Value((num(s2_38878) * x_38886)), f4749(z_38885, x_38886, n3_38649, m3_38650, M7_38644, ring7_38648), z_38885});
}
// Q4 117763
Value f4774(Value q2_39030, double k_39031, Value n4_39032, Value put7_38443, Value V4_38442, Value len2_38403) { 
for (Walk t74450(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74450.next();) { Value i_39033 = t74450.now();
(void)({ Value t74451 = element(q2_39030, i_39033); f4692(t74451, listed({Value(0.0), Value(0.0)}), Value(k_39031), Value(0.0), n4_39032, V4_38442, len2_38403); });
}
return undefined;
}
// stack2 120513
Value f4866(Value P15_39535, double o_39536) { Globals& G = *now_; if (missing(o_39536)) o_39536 = 0.0; 
(void)({ const Value t75163 = P15_39535; ({ const Value t75164[] = {({ const Value t75165[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3900, undefined, t75165, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t75163, NM(196), SITE(46564), t75164, uint32_t(2)); }); });
Value R4_39537 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t75166 = R4_39537; ({ const Value t75167[] = {Value(function(w4867, "", 2, {Value(o_39536), P15_39535}, 2))}; invoke(t75166, NM(21), SITE(46565), t75167, uint32_t(1)); }); });
return undefined;
}
// function 136296
Value w4928(const Call& c) { (void)c;     Value d_39891 = c[0]; 
return listed({add(get(d_39891, NM(77), SITE(46976)), Value(40.0)), Value((num(get(d_39891, NM(75), SITE(46977))) - 40.0))});
}
// function 138112
Value w4943(const Call& c) { (void)c;   const Value L3_40096 = c.fn->held_()[0];  Value c2_40114 = c[0]; 
return ({ const Value t76465 = L3_40096; ({ const Value t76466[] = {c2_40114}; invoke(t76465, NM(282), SITE(47310), t76466, uint32_t(1)); }); });
}
// function 156403
Value w5172(const Call& c) { (void)c;     Value x_41376 = c[0]; 
return get(x_41376, NM(49), SITE(49304));
}
// standings 158325
Value f5277(Value s2_41733, Value cls_41734) { 
Value l_41735 = ({ const Value t79958 = ({ const Value t79956 = global(NM(50), SITE(50124)); ({ const Value t79957[] = {element(get(s2_41733, NM(2086), SITE(50125)), cls_41734)}; invoke(t79956, NM(51), SITE(50126), t79957, uint32_t(1)); }); }); ({ const Value t79959[] = {Value(function(w5278, "", 1, {s2_41733}, 2))}; invoke(t79958, NM(16), SITE(50127), t79959, uint32_t(1)); }); });
return ({ const Value t79960 = l_41735; ({ const Value t79961[] = {Value(function(w5279, "", 2, {}, 2))}; invoke(t79960, NM(67), SITE(50128), t79961, uint32_t(1)); }); });
}
// function 158434
Value w5287(const Call& c) { (void)c;   const Value i2_41765 = c.fn->held_()[0];  Value c2_41766 = c[0]; 
return Value(equal(get(c2_41766, NM(135), SITE(50177)), i2_41765));
}
// function 158450
Value w5294(const Call& c) { (void)c;   const Value s2_41769 = c.fn->held_()[0];  Value id2_41781 = c[0]; 
return Value(!truthy(get(element(get(s2_41769, NM(2006), SITE(50238)), id2_41781), NM(1154), SITE(50239))));
}
// prace 158474
Value w5296(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41775 = c.fn->held_()[0]; const Value car3_41770 = c.fn->held_()[1]; const Value q2_41774 = c.fn->held_()[2];   
return glue({({ const Value t80130[] = {({ const Value t80131[] = {r_41775}; call(G.he_4989, undefined, t80131, uint32_t(1)); })}; call(G.cap3_4991, undefined, t80130, uint32_t(1)); }), TX(3119), ({ const Value t80132[] = {get(car3_41770, NM(135), SITE(50241))}; call(G.ride5_4943, undefined, t80132, uint32_t(1)); }), TX(3120), ({ const Value t80133[] = {r_41775}; call(G.his_4990, undefined, t80133, uint32_t(1)); }), TX(3121), ({ const Value t80134[] = {r_41775}; call(G.he_4989, undefined, t80134, uint32_t(1)); }), TX(3122), ({ const Value t80135[] = {get(get(q2_41774, NM(251), SITE(50242)), NM(2122), SITE(50243))}; call(G.money_4917, undefined, t80135, uint32_t(1)); }), TX(3123)});
}
// clear2 158873
Value f5350(Value p_41986, Value car3_41974) { 
return ({ const Value t80821 = ({ const Value t80819 = get(car3_41974, NM(1968), SITE(50867)); ({ const Value t80820[] = {Value(function(w5351, "", 1, {p_41986}, 2))}; invoke(t80819, NM(52), SITE(50868), t80820, uint32_t(1)); }); }); set(car3_41974, NM(1968), t80821, SITE(50869)); t80821; });
}
// close 160424
Value f5416(Value s2_42240) { Globals& G = *now_; 
Value e_42241 = get(s2_42240, NM(2090), SITE(52044)); Value car3_42242 = ({ const Value t81913 = ({ const Value t81912[] = {s2_42240}; call(G.carOf_5128, undefined, t81912, uint32_t(1)); }); truthy(t81913) ? t81913 : made(SHAPE(853), {get(e_42241, NM(135), SITE(52045)), Value((-1.0)), Value(array())}); }); Value lines5_42243 = Value(array()); Value c2_42244 = ({ Value t81914 = G.CARS4_4928; element(t81914, get(car3_42242, NM(135), SITE(52046))); });
Value got_42245 = Value(0.0); Value name_42246 = ({ const Value t81915[] = {get(car3_42242, NM(135), SITE(52047)), ({ const Value t81916[] = {e_42241, car3_42242}; call(G.foreign_4940, undefined, t81916, uint32_t(2)); })}; call(G.ours2_4937, undefined, t81915, uint32_t(2)); });
if ((((equal(get(e_42241, NM(56), SITE(52048)), TX(569)) || equal(get(e_42241, NM(56), SITE(52049)), TX(3209))) || equal(get(e_42241, NM(56), SITE(52050)), TX(3071))) || equal(get(e_42241, NM(56), SITE(52051)), TX(3300)))) {
{
if (equal(get(e_42241, NM(56), SITE(52052)), TX(569))) {
(void)f5427(s2_42240, e_42241);
}
double idx_42247 = (truthy(get(e_42241, NM(2178), SITE(52057))) ? 0.0 : Jmax(1.0, ({ double t81918 = ({ Value t81917 = get(e_42241, NM(989), SITE(52053)); (num(t81917) - num(get(e_42241, NM(15), SITE(52054)))); }); (t81918 + ((equal(get(e_42241, NM(1799), SITE(52055)), TX(3387)) || equal(get(e_42241, NM(1799), SITE(52056)), TX(3377))) ? 0.0 : 1.0)); }))); Value p_42248 = (truthy(({ const Value t81920 = get(e_42241, NM(2063), SITE(52059)); truthy(t81920) ? t81920 : get(e_42241, NM(2178), SITE(52060)); })) ? ({ const Value t81919 = element(get(e_42241, NM(2074), SITE(52058)), idx_42247); truthy(t81919) ? t81919 : Value(0.0); }) : Value(0.0));
if (truthy(p_42248)) {
(void)(got_42245 = f5262(s2_42240, p_42248, undefined, undefined));
}
if (truthy(get(e_42241, NM(2178), SITE(52061)))) {
{
(void)({ const Value t81921[] = {s2_42240, get(e_42241, NM(665), SITE(52062))}; call(G.known2_4998, undefined, t81921, uint32_t(2)); });
Value w_42249 = ({ const Value t81923 = ({ const Value t81922 = get(e_42241, NM(2113), SITE(52063)); truthy(t81922) ? t81922 : get(e_42241, NM(2148), SITE(52064)); }); truthy(t81923) ? t81923 : (truthy(get(e_42241, NM(1474), SITE(52066))) ? TX(2494) : get(e_42241, NM(56), SITE(52065))); });
if (truthy(({ Value t81925; t81925 = ({ const Value t81926 = get(e_42241, NM(2037), SITE(52067)); if (t81926.none()) goto L81924; get(t81926, NM(1330), SITE(52068)); }); L81924: t81925; }))) {
{
if (!truthy(({ const Value t81929 = ({ const Value t81927 = global(NM(50), SITE(52069)); ({ const Value t81928[] = {get(s2_42240, NM(2093), SITE(52070))}; invoke(t81927, NM(1319), SITE(52071), t81928, uint32_t(1)); }); }); ({ const Value t81930[] = {global(NM(519), SITE(52072))}; invoke(t81929, NM(55), SITE(52073), t81930, uint32_t(1)); }); }))) {
(void)({ const double t81931 = 1.0; set(get(s2_42240, NM(1982), SITE(52074)), NM(2201), Value(t81931), SITE(52075)); t81931; });
}
}
} else {
if (truthy(get(get(s2_42240, NM(1982), SITE(52076)), NM(2201), SITE(52077)))) {
(void)({ const double t81932 = 0.0; set(get(s2_42240, NM(1982), SITE(52078)), NM(2201), Value(t81932), SITE(52079)); t81932; });
}
}
(void)({ Value t81935 = get(s2_42240, NM(2093), SITE(52081)); ({ const Value t81934 = add(({ const Value t81933 = element(get(s2_42240, NM(2093), SITE(52080)), w_42249); truthy(t81933) ? t81933 : Value(0.0); }), Value(1.0)); put(t81935, w_42249, t81934); t81934; }); });
(void)f5340(s2_42240, TX(1457), undefined);
}
}
if (!truthy(get(e_42241, NM(1986), SITE(52082)))) {
(void)f5340(s2_42240, TX(3216), undefined);
}
if (truthy(({ const bool t81936 = equal(get(e_42241, NM(56), SITE(52083)), TX(569)); !t81936 ? Value(t81936) : get(e_42241, NM(2178), SITE(52084)); }))) {
(void)({ const Value t81937[] = {s2_42240, e_42241, TX(2925), Value(5.0)}; call(G.gain_5141, undefined, t81937, uint32_t(4)); });
} else {
if (truthy(({ const bool t81938 = equal(get(e_42241, NM(56), SITE(52085)), TX(569)); !t81938 ? Value(t81938) : get(e_42241, NM(2192), SITE(52086)); }))) {
(void)({ const Value t81939[] = {s2_42240, e_42241, TX(2925), Value(2.0)}; call(G.gain_5141, undefined, t81939, uint32_t(4)); });
}
}
(void)({ const Value t81940[] = {s2_42240, f5428(s2_42240, e_42241, car3_42242, got_42245), (truthy(get(e_42241, NM(2178), SITE(52087))) ? TX(2831) : TX(2))}; call(G.note_4994, undefined, t81940, uint32_t(3)); });
}
}
if (equal(get(e_42241, NM(56), SITE(52088)), TX(3273))) {
{
Value g_42250 = get(e_42241, NM(251), SITE(52089)); Value m3_42251 = ({ Value t81941 = get(s2_42240, NM(2006), SITE(52090)); element(t81941, get(g_42250, NM(1800), SITE(52091))); }); Value r_42252 = ({ Value t81942 = G.RIVALS_4981; element(t81942, get(g_42250, NM(1800), SITE(52092))); });
if (truthy(({ const Value t81943 = get(e_42241, NM(2202), SITE(52093)); !truthy(t81943) ? t81943 : Value(!truthy(get(e_42241, NM(1227), SITE(52094)))); }))) {
{
(void)({ const Value t81944[] = {s2_42240, Value((-3.0))}; call(G.known2_4998, undefined, t81944, uint32_t(2)); });
(void)({ const Value t81945[] = {s2_42240, glue({TX(3474), get(r_42252, NM(140), SITE(52095)), TX(3475)}), TX(2799)}; call(G.note_4994, undefined, t81945, uint32_t(3)); });
}
} else {
if (truthy(get(g_42250, NM(835), SITE(52096)))) {
{
(void)({ Value t81947 = get(s2_42240, NM(1982), SITE(52097)); ({ const double t81946 = 1.0; put(t81947, add(TX(2109), get(s2_42240, NM(411), SITE(52098))), Value(t81946)); t81946; }); });
if (truthy(get(e_42241, NM(2178), SITE(52099)))) {
{
Value n3_42253 = f5263(s2_42240, get(r_42252, NM(135), SITE(52100)), Value(0.35));
(void)({ const double t81948 = 0.0; set(n3_42253, NM(1989), Value(t81948), SITE(52101)); t81948; });
(void)({ const Value t81954 = ({ const Value t81950 = ({ Value t81949 = G.PAINTS_1439; element(t81949, get(r_42252, NM(135), SITE(52102))); }); ({ const Value t81951[] = {({ const Value t81952[] = {get(r_42252, NM(135), SITE(52103)), ({ const Value t81953[] = {get(r_42252, NM(140), SITE(52104))}; call(G.idOf_1451, undefined, t81953, uint32_t(1)); }), null}; call(G.other_1454, undefined, t81952, uint32_t(3)); })}; invoke(t81950, NM(372), SITE(52105), t81951, uint32_t(1)); }); }); set(n3_42253, NM(1049), t81954, SITE(52106)); t81954; });
(void)({ const Value t81955 = get(s2_42240, NM(1417), SITE(52107)); ({ const Value t81956[] = {n3_42253}; invoke(t81955, NM(2), SITE(52108), t81956, uint32_t(1)); }); });
(void)({ const Value t81958 = add(({ const Value t81957[] = {s2_42240}; call(G.stamp2_5031, undefined, t81957, uint32_t(1)); }), Value(8.0)); set(m3_42251, NM(951), t81958, SITE(52109)); t81958; });
(void)({ const double t81959 = 5.0; set(m3_42251, NM(2097), Value(t81959), SITE(52110)); t81959; });
(void)({ const Value t81960[] = {s2_42240, Value(8.0)}; call(G.known2_4998, undefined, t81960, uint32_t(2)); });
(void)({ const Value t81961[] = {s2_42240, glue({TX(3476), get(r_42252, NM(140), SITE(52111)), TX(3477), get(e_42241, NM(2188), SITE(52112)), TX(220), ({ const Value t81962[] = {({ const Value t81963[] = {r_42252}; call(G.he_4989, undefined, t81963, uint32_t(1)); })}; call(G.cap3_4991, undefined, t81962, uint32_t(1)); }), TX(3478), ({ const Value t81964[] = {r_42252}; call(G.his_4990, undefined, t81964, uint32_t(1)); }), TX(220), ({ const Value t81965[] = {get(r_42252, NM(135), SITE(52113)), TX(3479), TX(3480)}; call(G.by2_4945, undefined, t81965, uint32_t(3)); }), TX(3481), ({ const Value t81966[] = {get(r_42252, NM(135), SITE(52114))}; call(G.a_4946, undefined, t81966, uint32_t(1)); }), TX(2846)}), TX(2831)}; call(G.note_4994, undefined, t81961, uint32_t(3)); });
}
} else {
{
(void)({ const Value t81969 = ({ const Value t81967 = get(s2_42240, NM(1417), SITE(52115)); ({ const Value t81968[] = {Value(function(w5417, "", 1, {car3_42242}, 2))}; invoke(t81967, NM(52), SITE(52116), t81968, uint32_t(1)); }); }); set(s2_42240, NM(1417), t81969, SITE(52117)); t81969; });
(void)({ const bool t81970 = true; set(e_42241, NM(955), Value(t81970), SITE(52118)); t81970; });
(void)({ const Value t81971[] = {s2_42240, Value(3.0)}; call(G.known2_4998, undefined, t81971, uint32_t(2)); });
(void)({ const Value t81972[] = {s2_42240, glue({TX(3476), get(r_42252, NM(140), SITE(52119)), TX(3477), get(e_42241, NM(2188), SITE(52120)), TX(3482), ({ const Value t81973[] = {get(car3_42242, NM(135), SITE(52121)), TX(3479), TX(3480)}; call(G.by2_4945, undefined, t81973, uint32_t(3)); }), TX(3483)}), TX(2799)}; call(G.note_4994, undefined, t81972, uint32_t(3)); });
}
}
}
} else {
if (truthy(get(e_42241, NM(2178), SITE(52122)))) {
{
(void)(got_42245 = f5262(s2_42240, get(g_42250, NM(2122), SITE(52123)), TX(3484), Value(false)));
(void)({ const Value t81974 = m3_42251; const Value t81976 = get(t81974, NM(2074), SITE(52124)); const double t81977 = (num(t81976) - num(get(g_42250, NM(2122), SITE(52125)))); set(t81974, NM(2074), Value(t81977), SITE(52126)); t81977; });
(void)({ const Value t81979 = add(({ const Value t81978 = get(m3_42251, NM(2203), SITE(52127)); truthy(t81978) ? t81978 : Value(0.0); }), Value(1.0)); set(m3_42251, NM(2203), t81979, SITE(52128)); t81979; });
(void)({ Value t81983 = get(s2_42240, NM(1982), SITE(52131)); ({ const Value t81982 = ({ const Value t81980[] = {add(({ const Value t81981 = get(get(s2_42240, NM(1982), SITE(52129)), NM(1570), SITE(52130)); truthy(t81981) ? t81981 : Value(0.0); }), Value(1.0))}; call(G.r2_4914, undefined, t81980, uint32_t(1)); }); set(t81983, NM(1570), t81982, SITE(52132)); t81982; }); });
(void)({ const Value t81984[] = {s2_42240, Value(1.5)}; call(G.known2_4998, undefined, t81984, uint32_t(2)); });
(void)({ const Value t81987 = ({ Value t81986 = ({ const Value t81985[] = {s2_42240}; call(G.stamp2_5031, undefined, t81985, uint32_t(1)); }); add(t81986, Value((less(get(m3_42251, NM(2203), SITE(52133)), Value(3.0), 3) ? 10.0 : 2.0))); }); set(m3_42251, NM(2099), t81987, SITE(52134)); t81987; });
if (less(get(m3_42251, NM(2203), SITE(52135)), Value(3.0), 3)) {
(void)({ const double t81988 = 0.0; set(m3_42251, NM(2203), Value(t81988), SITE(52136)); t81988; });
}
(void)({ const Value t81989[] = {s2_42240, ({ Value t82001 = ({ const Value t81990[] = {s2_42240, TX(3485), listed({glue({TX(3192), ({ const Value t81991[] = {got_42245}; call(G.money_4917, undefined, t81991, uint32_t(1)); }), TX(3486), get(r_42252, NM(140), SITE(52137)), TX(3487), get(e_42241, NM(2188), SITE(52138))}), glue({get(r_42252, NM(140), SITE(52139)), TX(2726), ({ const Value t81992[] = {get(g_42250, NM(2122), SITE(52140))}; call(G.money_4917, undefined, t81992, uint32_t(1)); }), TX(3488), get(e_42241, NM(2188), SITE(52141)), TX(220), ({ const Value t81993[] = {({ const Value t81994[] = {r_42252}; call(G.he_4989, undefined, t81994, uint32_t(1)); })}; call(G.cap3_4991, undefined, t81993, uint32_t(1)); }), TX(3489)}), glue({TX(3490), get(r_42252, NM(140), SITE(52142)), TX(2807), get(e_42241, NM(2188), SITE(52143)), TX(220), ({ const Value t81995[] = {got_42245}; call(G.money_4917, undefined, t81995, uint32_t(1)); }), TX(3491)})})}; call(G.say3_4926, undefined, t81990, uint32_t(3)); }); add(t82001, (({ Value t82000 = get(m3_42251, NM(2099), SITE(52144)); less(t82000, add(({ const Value t81999[] = {s2_42240}; call(G.stamp2_5031, undefined, t81999, uint32_t(1)); }), Value(5.0)), 1); }) ? glue({TX(220), ({ const Value t81996[] = {({ const Value t81997[] = {r_42252}; call(G.he_4989, undefined, t81997, uint32_t(1)); })}; call(G.cap3_4991, undefined, t81996, uint32_t(1)); }), TX(3492), ({ const Value t81998[] = {r_42252}; call(G.he_4989, undefined, t81998, uint32_t(1)); }), TX(3493)}) : TX(2))); }), TX(2831)}; call(G.note_4994, undefined, t81989, uint32_t(3)); });
}
} else {
{
(void)f5261(s2_42240, Value((-num(get(g_42250, NM(2122), SITE(52145))))), TX(3484));
(void)({ const Value t82002 = m3_42251; const Value t82004 = get(t82002, NM(2074), SITE(52146)); const Value t82005 = add(t82004, get(g_42250, NM(2122), SITE(52147))); set(t82002, NM(2074), t82005, SITE(52148)); t82005; });
(void)({ const double t82006 = 0.0; set(m3_42251, NM(2203), Value(t82006), SITE(52149)); t82006; });
(void)({ const Value t82008 = add(({ const Value t82007[] = {s2_42240}; call(G.stamp2_5031, undefined, t82007, uint32_t(1)); }), Value(1.0)); set(m3_42251, NM(2099), t82008, SITE(52150)); t82008; });
(void)({ const Value t82009[] = {s2_42240, ({ const Value t82010[] = {s2_42240, TX(3494), listed({glue({TX(3495), ({ const Value t82011[] = {get(g_42250, NM(2122), SITE(52151))}; call(G.money_4917, undefined, t82011, uint32_t(1)); }), TX(2874), get(r_42252, NM(140), SITE(52152)), TX(2807), get(e_42241, NM(2188), SITE(52153))}), glue({get(r_42252, NM(140), SITE(52154)), TX(3496), ({ const Value t82012[] = {get(g_42250, NM(2143), SITE(52155))}; call(G.sec5_4919, undefined, t82012, uint32_t(1)); }), TX(2807), (less(get(r_42252, NM(2141), SITE(52157)), Value(0.05), 1) ? add(add(TX(3497), ({ const Value t82013[] = {get(g_42250, NM(2143), SITE(52156))}; call(G.sec5_4919, undefined, t82013, uint32_t(1)); })), TX(2807)) : TX(3498)), get(e_42241, NM(2188), SITE(52158)), TX(220), ({ const Value t82014[] = {get(g_42250, NM(2122), SITE(52159))}; call(G.money_4917, undefined, t82014, uint32_t(1)); }), TX(3499)}), glue({TX(3500), ({ const Value t82015[] = {get(g_42250, NM(2122), SITE(52160))}; call(G.money_4917, undefined, t82015, uint32_t(1)); }), TX(2807), get(e_42241, NM(2188), SITE(52161)), TX(220), ({ const Value t82016[] = {({ const Value t82017[] = {r_42252}; call(G.he_4989, undefined, t82017, uint32_t(1)); })}; call(G.cap3_4991, undefined, t82016, uint32_t(1)); }), TX(3501)})})}; call(G.say3_4926, undefined, t82010, uint32_t(3)); }), TX(2799)}; call(G.note_4994, undefined, t82009, uint32_t(3)); });
}
}
}
}
}
}
if (equal(get(e_42241, NM(56), SITE(52162)), TX(3272))) {
{
Value l_42255 = ({ const Value t82020 = ({ const Value t82018 = get(e_42241, NM(1969), SITE(52163)); ({ const Value t82019[] = {Value(function(w5418, "", 1, {}, 2))}; invoke(t82018, NM(52), SITE(52164), t82019, uint32_t(1)); }); }); ({ const Value t82021[] = {Value(function(w5419, "", 1, {}, 2))}; invoke(t82020, NM(16), SITE(52165), t82021, uint32_t(1)); }); });
Value best0_42256 = ({ const Value t82022 = get(e_42241, NM(2154), SITE(52166)); !t82022.none() ? t82022 : Value(99.0); });
if (truthy(({ const Value t82031 = lengthOf(l_42255, SITE(52167)); !truthy(t82031) ? t82031 : Value((({ Value t82025 = ({ const Value t82023 = global(NM(14), SITE(52168)); ({ Arr* t82024 = array(1); spread(t82024, l_42255); const Value t82024r = invoke(t82023, NM(302), SITE(52169), t82024->a, uint32_t(t82024->n)); keep(t82024); t82024r; }); }); less(t82025, Value((num(best0_42256) - 0.03)), 0); }) || (({ Value t82030 = ({ const Value t82026 = global(NM(14), SITE(52170)); ({ Arr* t82027 = array(1); spread(t82027, l_42255); const Value t82027r = invoke(t82026, NM(303), SITE(52171), t82027->a, uint32_t(t82027->n)); keep(t82027); t82027r; }); }); (num(t82030) - num(({ const Value t82028 = global(NM(14), SITE(52172)); ({ Arr* t82029 = array(1); spread(t82029, l_42255); const Value t82029r = invoke(t82028, NM(302), SITE(52173), t82029->a, uint32_t(t82029->n)); keep(t82029); t82029r; }); }))); }) > 0.45))); }))) {
{
double best2_42259 = num(({ const Value t82032 = global(NM(14), SITE(52174)); ({ Arr* t82033 = array(1); spread(t82033, l_42255); const Value t82033r = invoke(t82032, NM(302), SITE(52175), t82033->a, uint32_t(t82033->n)); keep(t82033); t82033r; }); })); double sp_42260 = (num(({ const Value t82034 = global(NM(14), SITE(52176)); ({ Arr* t82035 = array(1); spread(t82035, l_42255); const Value t82035r = invoke(t82034, NM(303), SITE(52177), t82035->a, uint32_t(t82035->n)); keep(t82035); t82035r; }); })) - best2_42259);
(void)({ const Value t82036[] = {s2_42240, ({ const Value t82037[] = {s2_42240, TX(3272), listed({glue({TX(3502), lengthOf(l_42255, SITE(52178)), TX(3503), (less(lengthOf(l_42255, SITE(52179)), Value(1.0), 1) ? TX(535) : TX(2)), TX(3504), name_42246, TX(3505), ({ const Value t82038[] = {Value(best2_42259)}; call(G.sec5_4919, undefined, t82038, uint32_t(1)); }), (less(lengthOf(l_42255, SITE(52180)), Value(2.0), 1) ? glue({TX(3506), ({ const Value t82039[] = {Value(sp_42260)}; call(G.sec5_4919, undefined, t82039, uint32_t(1)); })}) : TX(2)), TX(2846)}), glue({TX(3507), ({ const Value t82040[] = {Value(best2_42259)}; call(G.sec5_4919, undefined, t82040, uint32_t(1)); }), TX(3508), name_42246, TX(2807), (truthy(get(e_42241, NM(2158), SITE(52181))) ? TX(3509) : TX(3510))}), glue({lengthOf(l_42255, SITE(52182)), TX(3503), (less(lengthOf(l_42255, SITE(52183)), Value(1.0), 1) ? TX(535) : TX(2)), TX(3511), ({ const Value t82041[] = {Value(best2_42259)}; call(G.sec5_4919, undefined, t82041, uint32_t(1)); }), TX(3512)})})}; call(G.say3_4926, undefined, t82037, uint32_t(3)); })}; call(G.note_4994, undefined, t82036, uint32_t(2)); });
}
}
if (truthy(({ const Value t82044 = get(e_42241, NM(1986), SITE(52184)); !truthy(t82044) ? t82044 : Value(!truthy(({ const Value t82042 = get(e_42241, NM(2094), SITE(52185)); ({ const Value t82043[] = {Value(function(w5420, "", 1, {}, 2))}; invoke(t82042, NM(55), SITE(52186), t82043, uint32_t(1)); }); }))); }))) {
(void)({ const Value t82045[] = {s2_42240, glue({TX(2980), name_42246, TX(3513), ({ const Value t82049 = ({ Value t82047; t82047 = ({ const Value t82048 = get(e_42241, NM(1772), SITE(52187)); if (t82048.none()) goto L82046; element(t82048, 0.0); }); L82046: t82047; }); truthy(t82049) ? t82049 : TX(2); })}), TX(2799)}; call(G.note_4994, undefined, t82045, uint32_t(3)); });
}
}
}
if (equal(get(e_42241, NM(56), SITE(52188)), TX(3270))) {
{
Value d_42262 = (equal(get(e_42241, NM(1360), SITE(52189)), Value(4.0)) ? TX(3514) : TX(3515));
if (truthy(get(e_42241, NM(2178), SITE(52190)))) {
{
(void)(got_42245 = f5262(s2_42240, Value((750.0 + (num(get(c2_42244, NM(2071), SITE(52191))) * 0.004))), undefined, undefined));
(void)({ const Value t82050[] = {s2_42240, Value(6.0)}; call(G.known2_4998, undefined, t82050, uint32_t(2)); });
(void)({ const Value t82051[] = {s2_42240, glue({TX(3516), d_42262, TX(3517), ({ const Value t82052[] = {get(car3_42242, NM(135), SITE(52192))}; call(G.a_4946, undefined, t82052, uint32_t(1)); }), TX(3518), ({ const Value t82053[] = {get(({ Value t82054 = get(s2_42240, NM(1040), SITE(52193)); element(t82054, glue({get(car3_42242, NM(135), SITE(52194)), TX(2846), get(e_42241, NM(1360), SITE(52195))})); }), NM(2107), SITE(52196)), Value(3.0)}; call(G.sec5_4919, undefined, t82053, uint32_t(2)); }), TX(2807), ({ const Value t82055[] = {got_42245}; call(G.money_4917, undefined, t82055, uint32_t(1)); }), TX(3519)}), TX(2831)}; call(G.note_4994, undefined, t82051, uint32_t(3)); });
}
} else {
(void)({ const Value t82056[] = {s2_42240, glue({TX(3520), d_42262, TX(2807), ({ const Value t82057 = get(e_42241, NM(2188), SITE(52197)); truthy(t82057) ? t82057 : TX(3521); })})}; call(G.note_4994, undefined, t82056, uint32_t(2)); });
}
}
}
if (equal(get(e_42241, NM(56), SITE(52198)), TX(3216))) {
{
Value bent2_42263 = ({ const Value t82058 = get(e_42241, NM(2094), SITE(52199)); ({ const Value t82059[] = {Value(function(w5421, "", 1, {}, 2))}; invoke(t82058, NM(55), SITE(52200), t82059, uint32_t(1)); }); });
if (truthy(({ const bool t82060 = !truthy(bent2_42263); !t82060 ? Value(t82060) : get(e_42241, NM(1227), SITE(52201)); }))) {
{
(void)(got_42245 = f5262(s2_42240, ({ Value t82061 = get(e_42241, NM(2074), SITE(52202)); element(t82061, (truthy(get(e_42241, NM(2178), SITE(52203))) ? 0.0 : 1.0)); }), TX(3066), Value(false)));
(void)({ const Value t82062[] = {s2_42240, Value((truthy(get(e_42241, NM(2178), SITE(52204))) ? 8.0 : 5.0))}; call(G.known2_4998, undefined, t82062, uint32_t(2)); });
(void)({ const Value t82063[] = {s2_42240, glue({TX(3522), name_42246, TX(2807), (truthy(get(({ const Value t82067 = get(e_42241, NM(1969), SITE(52208)); ({ const Value t82068[] = {Value((-1.0))}; invoke(t82067, NM(53), SITE(52209), t82068, uint32_t(1)); }); }), NM(2107), SITE(52210))) ? add(({ const Value t82064[] = {get(({ const Value t82065 = get(e_42241, NM(1969), SITE(52205)); ({ const Value t82066[] = {Value((-1.0))}; invoke(t82065, NM(53), SITE(52206), t82066, uint32_t(1)); }); }), NM(2107), SITE(52207))}; call(G.sec5_4919, undefined, t82064, uint32_t(1)); }), TX(3523)) : TX(2)), (truthy(get(e_42241, NM(2178), SITE(52211))) ? TX(3524) : TX(3525)), TX(3526), ({ const Value t82069[] = {get(e_42241, NM(2163), SITE(52212))}; call(G.carName_4934, undefined, t82069, uint32_t(1)); }), TX(2807), ({ const Value t82070[] = {s2_42240, TX(3216), listed({TX(3527), TX(3528), TX(3529)})}; call(G.say3_4926, undefined, t82070, uint32_t(3)); })}), TX(2831)}; call(G.note_4994, undefined, t82063, uint32_t(3)); });
}
} else {
(void)({ const Value t82071[] = {s2_42240, glue({TX(3530), name_42246, TX(3531)}), TX(2799)}; call(G.note_4994, undefined, t82071, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82076 = ({ const Value t82075 = ({ const Value t82074 = ({ const Value t82073 = ({ const Value t82072 = get(e_42241, NM(1986), SITE(52213)); !truthy(t82072) ? t82072 : Value(!truthy(get(e_42241, NM(955), SITE(52214)))); }); !truthy(t82073) ? t82073 : Value(!truthy(get(e_42241, NM(937), SITE(52215)))); }); !truthy(t82074) ? t82074 : c2_42244; }); !truthy(t82075) ? t82075 : Value(!equal(get(c2_42244, NM(56), SITE(52216)), TX(3070))); }); !truthy(t82076) ? t82076 : Value(!truthy(get(car3_42242, NM(2007), SITE(52217)))); }))) {
{
(void)f5261(s2_42240, Value((-G.TOW2_4977)), TX(3157));
(void)({ const Value t82077 = lines5_42243; ({ const Value t82078[] = {glue({TX(3532), ({ const Value t82079[] = {Value(G.TOW2_4977)}; call(G.money_4917, undefined, t82079, uint32_t(1)); }), TX(2846)})}; invoke(t82077, NM(2), SITE(52218), t82078, uint32_t(1)); }); });
if (!equal(get(e_42241, NM(56), SITE(52219)), TX(3272))) {
(void)({ const Value t82080[] = {s2_42240, ({ const Value t82087 = glue({TX(3533), ({ const Value t82081[] = {Value(G.TOW2_4977)}; call(G.money_4917, undefined, t82081, uint32_t(1)); }), TX(2807), ({ const Value t82086 = ({ Value t82083; t82083 = ({ const Value t82084 = get(e_42241, NM(1772), SITE(52220)); if (t82084.none()) goto L82082; ({ const Value t82085[] = {Value(function(w5422, "", 1, {}, 2))}; invoke(t82084, NM(370), SITE(52221), t82085, uint32_t(1)); }); }); L82082: t82083; }); truthy(t82086) ? t82086 : TX(2); })}); invoke(t82087, NM(1086), SITE(52222), nullptr, uint32_t(0)); }), TX(2799)}; call(G.note_4994, undefined, t82080, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t82091 = ({ const Value t82088 = get(e_42241, NM(1986), SITE(52223)); !truthy(t82088) ? t82088 : get(car3_42242, NM(2007), SITE(52224)); }); !truthy(t82091) ? t82091 : Value(!truthy(({ const Value t82089 = get(e_42241, NM(2094), SITE(52225)); ({ const Value t82090[] = {Value(function(w5423, "", 1, {}, 2))}; invoke(t82089, NM(55), SITE(52226), t82090, uint32_t(1)); }); }))); }))) {
{
Value b_42267 = f5408(s2_42240, car3_42242, Value((num(({ const Value t82095 = ({ Value t82093; t82093 = ({ const Value t82094 = c2_42244; if (t82094.none()) goto L82092; get(t82094, NM(1972), SITE(52227)); }); L82092: t82093; }); truthy(t82095) ? t82095 : Value(0.0); })) * 0.25)));
(void)({ const Value t82096[] = {s2_42240, glue({TX(3534), (truthy(get(e_42241, NM(60), SITE(52228))) ? TX(3535) : TX(3413)), TX(220), name_42246, TX(2807), (truthy(b_42267) ? glue({({ const Value t82097[] = {b_42267}; call(G.money_4917, undefined, t82097, uint32_t(1)); }), TX(3536)}) : TX(3417))}), TX(2799)}; call(G.note_4994, undefined, t82096, uint32_t(3)); });
if (truthy(b_42267)) {
(void)({ const Value t82098 = lines5_42243; ({ const Value t82099[] = {glue({({ const Value t82100[] = {b_42267}; call(G.money_4917, undefined, t82100, uint32_t(1)); }), TX(3537)})}; invoke(t82098, NM(2), SITE(52229), t82099, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t82102 = ({ const Value t82101 = get(s2_42240, NM(2039), SITE(52230)); !truthy(t82101) ? t82101 : Value(equal(get(e_42241, NM(1474), SITE(52231)), TX(35))); }); !truthy(t82102) ? t82102 : Value(!truthy(get(e_42241, NM(1789), SITE(52232)))); }))) {
(void)({ Value t82104 = get(get(s2_42240, NM(2039), SITE(52234)), NM(196), SITE(52235)); ({ const Value t82103 = get(e_42241, NM(2063), SITE(52233)); set(t82104, NM(63), t82103, SITE(52236)); t82103; }); });
}
if (truthy(get(e_42241, NM(2190), SITE(52237)))) {
{
Value m3_42268 = get(get(s2_42240, NM(2006), SITE(52238)), NM(2204), SITE(52239));
(void)({ const double t82105 = 5.0; set(m3_42268, NM(2097), Value(t82105), SITE(52240)); t82105; });
(void)({ const Value t82106[] = {s2_42240, TX(3538)}; call(G.note_4994, undefined, t82106, uint32_t(2)); });
}
}
if (truthy(({ const Value t82109 = get(e_42241, NM(873), SITE(52241)); !truthy(t82109) ? t82109 : Value(!truthy(({ const Value t82107 = get(e_42241, NM(2094), SITE(52242)); ({ const Value t82108[] = {Value(function(w5424, "", 1, {}, 2))}; invoke(t82107, NM(55), SITE(52243), t82108, uint32_t(1)); }); }))); }))) {
{
({ const Value t82110 = s2_42240; const Value t82112 = get(t82110, NM(1845), SITE(52244)); const double t82113 = (num(t82112) + 1.0); set(t82110, NM(1845), Value(t82113), SITE(52245)); t82113; });
if (less(get(s2_42240, NM(1845), SITE(52246)), Value(8.0), 3)) {
{
(void)({ const double t82114 = 0.0; set(s2_42240, NM(1845), Value(t82114), SITE(52247)); t82114; });
(void)({ const double t82115 = Jmax(0.0, (num(get(s2_42240, NM(2083), SITE(52248))) - 1.0)); set(s2_42240, NM(2083), Value(t82115), SITE(52249)); t82115; });
}
}
}
}
if (truthy(({ const Value t82121 = ({ const Value t82119 = ({ const Value t82116 = get(s2_42240, NM(2082), SITE(52250)); !truthy(t82116) ? t82116 : Value(equal(get(e_42241, NM(2153), SITE(52251)), TX(3334))); }); !truthy(t82119) ? t82119 : ({ const Value t82117 = listed({TX(3272), TX(3273)}); ({ const Value t82118[] = {get(e_42241, NM(56), SITE(52252))}; invoke(t82117, NM(292), SITE(52253), t82118, uint32_t(1)); }); }); }); !truthy(t82121) ? t82121 : ({ const Value t82120 = get(e_42241, NM(1986), SITE(52254)); truthy(t82120) ? t82120 : get(e_42241, NM(2037), SITE(52255)); }); }))) {
(void)({ const Value t82122 = lines5_42243; ({ const Value t82123[] = {TX(3539)}; invoke(t82122, NM(2), SITE(52256), t82123, uint32_t(1)); }); });
}
(void)({ const Value t82137 = made(SHAPE(854), {({ const Value t82124 = get(e_42241, NM(2037), SITE(52257)); truthy(t82124) ? t82124 : null; }), (truthy(get(e_42241, NM(1466), SITE(52265))) ? (truthy(get(e_42241, NM(2178), SITE(52258))) ? TX(3540) : TX(3541)) : (truthy(({ const bool t82127 = equal(get(e_42241, NM(56), SITE(52262)), TX(3273)); !t82127 ? Value(t82127) : ({ const Value t82125 = get(e_42241, NM(1969), SITE(52263)); ({ const Value t82126[] = {Value(function(w5425, "", 1, {}, 2))}; invoke(t82125, NM(55), SITE(52264), t82126, uint32_t(1)); }); }); })) ? (truthy(get(e_42241, NM(2178), SITE(52261))) ? TX(3542) : (truthy(get(get(e_42241, NM(251), SITE(52259)), NM(835), SITE(52260))) ? TX(3543) : TX(3544))) : TX(2))), ({ const Value t82128[] = {get(e_42241, NM(2102), SITE(52266))}; call(G.added_4995, undefined, t82128, uint32_t(1)); }), get(e_42241, NM(64), SITE(52267)), Value(!!truthy(get(e_42241, NM(2178), SITE(52268)))), ({ const Value t82129 = get(e_42241, NM(2188), SITE(52269)); truthy(t82129) ? t82129 : TX(2); }), ({ Arr* t82130 = array(2); spread(t82130, ({ const Value t82131 = get(e_42241, NM(1772), SITE(52270)); truthy(t82131) ? t82131 : Value(array()); })); spread(t82130, lines5_42243); Value{t82130}; }), got_42245, get(e_42241, NM(2063), SITE(52271)), ({ const Value t82134 = ({ const Value t82132 = get(e_42241, NM(1969), SITE(52272)); ({ const Value t82133[] = {Value((-8.0))}; invoke(t82132, NM(226), SITE(52273), t82133, uint32_t(1)); }); }); ({ const Value t82135[] = {Value(function(w5426, "", 1, {e_42241}, 2))}; invoke(t82134, NM(16), SITE(52274), t82135, uint32_t(1)); }); }), ({ const Value t82136 = get(e_42241, NM(1759), SITE(52275)); truthy(t82136) ? t82136 : TX(2); })}); set(s2_42240, NM(2049), t82137, SITE(52276)); t82137; });
if (truthy(({ const Value t82143 = get(s2_42240, NM(2082), SITE(52277)); !truthy(t82143) ? t82143 : ({ const bool t82142 = !truthy(({ const Value t82138 = listed({TX(3272), TX(3273)}); ({ const Value t82139[] = {get(e_42241, NM(56), SITE(52278))}; invoke(t82138, NM(292), SITE(52279), t82139, uint32_t(1)); }); })); t82142 ? Value(t82142) : ({ const bool t82141 = equal(get(e_42241, NM(2153), SITE(52280)), TX(3334)); !t82141 ? Value(t82141) : ({ const Value t82140 = get(e_42241, NM(1986), SITE(52281)); truthy(t82140) ? t82140 : get(e_42241, NM(2037), SITE(52282)); }); }); }); }))) {
(void)({ const Value t82144 = null; set(s2_42240, NM(2082), t82144, SITE(52283)); t82144; });
}
(void)({ const Value t82145 = null; set(s2_42240, NM(2090), t82145, SITE(52284)); t82145; });
return undefined;
}
// function 160766
Value w5453(const Call& c) { Globals& G = *now_; (void)c;     Value n3_42360 = c[0]; 
return (equal(n3_42360, TX(2925)) ? n3_42360 : add(TX(3364), ({ const Value t82539[] = {Value(23.0)}; call(G.carName_4934, undefined, t82539, uint32_t(1)); })));
}
// function 160815
Value w5473(const Call& c) { (void)c;     Value r_42409 = c[0]; 
return Value(!truthy(get(r_42409, NM(879), SITE(52864))));
}
// function 160821
Value w5478(const Call& c) { (void)c;   const Value sat_42372 = c.fn->held_()[0];  Value r_42414 = c[0]; 
return Value(({ Value t82768 = get(get(r_42414, NM(581), SITE(52867)), NM(208), SITE(52868)); equal(t82768, element(get(get(sat_42372, NM(2062), SITE(52869)), NM(522), SITE(52870)), 1.0)); }));
}
// function 160823
Value w5480(const Call& c) { (void)c;     Value g_42416 = c[0]; 
return Value(equal(get(g_42416, NM(1994), SITE(52874)), TX(2895)));
}
// function 160829
Value w5484(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42368 = c.fn->held_()[0];  Value d_42420 = c[0]; 
return glue({TX(3705), ({ const Value t82775[] = {({ const Value t82776 = global(NM(14), SITE(52879)); ({ Arr* t82777 = array(1); spread(t82777, ({ const Value t82778[] = {car3_42368, d_42420}; call(G.lastRuns_5024, undefined, t82778, uint32_t(2)); })); const Value t82777r = invoke(t82776, NM(302), SITE(52880), t82777->a, uint32_t(t82777->n)); keep(t82777); t82777r; }); })}; call(G.sec5_4919, undefined, t82775, uint32_t(1)); }), TX(3706), element(G.OVER3_5026, d_42420), TX(2846)});
}
// M7 162413
Value f5584(Value q2_42806, double left_42795) { 
return add(Value(left_42795), q2_42806);
}
// function 163274
Value w5667(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43108 = c[0]; 
(void)({ const Value t84352 = p2_43108; ({ const Value t84353[] = {Value(0.0), Value(0.0), Value(1.02), Value(0.46), TX(4073)}; invoke(t84352, NM(152), SITE(53868), t84353, uint32_t(5)); }); });
(void)({ const Value t84354 = G.HAM_5295; ({ const Value t84355[] = {Value(function(w5668, "", 2, {p2_43108}, 2))}; invoke(t84354, NM(21), SITE(53869), t84355, uint32_t(1)); }); });
return undefined;
}
// box9 163687
Value f5703(Value c2_43198, Value what_43199) { Globals& G = *now_; 
const Value t84562 = c2_43198; needObject(t84562); Value G17_43200 = get(t84562, NM(441), SITE(53985)); double up6_43201 = 1.62; Value X_43202 = ({ const Value t84563[] = {get(G17_43200, NM(107), SITE(53986)), Value((num(get(G17_43200, NM(154), SITE(53987))) - 1.3)), add(get(G17_43200, NM(154), SITE(53988)), Value(1.3))}; call(G.clamp37_5259, undefined, t84563, uint32_t(3)); }); double y02_43203 = (num(add(Value(up6_43201), get(G17_43200, NM(557), SITE(53989)))) - 0.03); double y12_43204 = 1.0; Value mx_43205 = add(X_43202, Value((({ Value t84564 = get(G17_43200, NM(107), SITE(53990)); less(t84564, get(G17_43200, NM(154), SITE(53991)), 1); }) ? (-0.62) : 0.62))); double dir_43206 = Jsign((num(X_43202) - num(mx_43205))); bool clu_43207 = equal(what_43199, TX(2774));
return made(SHAPE(885), {what_43199, listed({X_43202, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2930), what_43199})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.86), TX(3976), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(227)}), listed({Value(3.92), TX(227)}), listed({Value(4.27), TX(3975)})}), Value(function(w5704, "at", 1, {Value(y02_43203), Value(y12_43204), mx_43205, Value(dir_43206), X_43202, Value(up6_43201), G17_43200, Value(clu_43207)}, 0))});
}
// function 166040
Value w5862(const Call& c) { (void)c;   const Value u_43703 = c.fn->held_()[0]; const Value t_43702 = c.fn->held_()[1];  Value p2_43709 = c[0]; 
return f5844(p2_43709, Value(0.74), Value(1.06), u_43703, 1.02, 0.95, t_43702);
}
// function 166907
Value w6075(const Call& c) { Globals& G = *now_; (void)c;   const Value what_44425 = c.fn->held_()[0]; const Value t_44432 = c.fn->held_()[1];  Value p2_44441 = c[0]; 
return (equal(what_44425, TX(2774)) ? ({ const Value t87576[] = {p2_44441, made(SHAPE(888), {Value(less(t_44432, Value(2.3), 1))})}; call(G.clutch_1704, undefined, t87576, uint32_t(2)); }) : (equal(what_44425, TX(2772)) ? ({ const Value t87577 = p2_44441; ({ const Value t87578[] = {Value(0.0), Value((-0.1)), Value(function(w6076, "", 1, {t_44432}, 2))}; invoke(t87577, NM(447), SITE(55717), t87578, uint32_t(3)); }); }) : ({ const Value t87579[] = {p2_44441, t_44432}; call(G.gears_1741, undefined, t87579, uint32_t(2)); })));
}
// function 167112
Value w6125(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_44622 = c.fn->held_()[0]; const double u_44624 = num(c.fn->held_()[1]);  Value q2_44625 = c[0]; Value i_44626 = c[1]; 
return ({ const Value t87863[] = {element(all6_44622, i_44626), q2_44625, Value(u_44624)}; call(G.mix27_5455, undefined, t87863, uint32_t(3)); });
}
// weeks3 167859
Value f6145(Value room8_44697, Value q2_44698) { Globals& G = *now_; 
Value w_44699 = ({ const Value t87998 = get(q2_44698, NM(1957), SITE(55963)); truthy(t87998) ? t87998 : Value(1.0); }); Value s2_44700 = ({ const Value t87999 = get(q2_44698, NM(1365), SITE(55964)); truthy(t87999) ? t87999 : w_44699; }); Value L3_44701 = ({ const Value t88000[] = {Value(((num(w_44699) - 1.0) / 19.0))}; call(G.clamp43_5482, undefined, t88000, uint32_t(1)); });
if (truthy(element(G.OWN9_5440, room8_44697))) {
return ({ const Value t88006 = ({ Value t88002; t88002 = ({ const Value t88003 = element(G.OWN9_5440, room8_44697); const Value t88004 = get(t88003, NM(2018), SITE(55965)); if (t88004.none()) goto L88001; ({ const Value t88005[] = {q2_44698, s2_44700, L3_44701}; call(t88004, t88003, t88005, uint32_t(3)); }); }); L88001: t88002; }); truthy(t88006) ? t88006 : Value(object()); });
}
if (equal(room8_44697, TX(2929))) {
return made(SHAPE(1032), {Value(Jmod(num(add(({ const Value t88007[] = {w_44699}; call(G.monthOf_4882, undefined, t88007, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_44700), 9.0)), ({ Value t88008 = listed({TX(3879), TX(4576), TX(4577), TX(4578), TX(4579)}); element(t88008, Jmod(num(s2_44700), 5.0)); }), Value((((3.0 - Jmod(num(s2_44700), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_44700), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t88009[] = {Value((num(s2_44700) / 14.0))}; call(G.clamp43_5482, undefined, t88009, uint32_t(1)); })}), ((Jmod(num(s2_44700), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_44700), 6.0) == 3.0) ? TX(2788) : Value(true))), Value((Jmod(num(s2_44700), 6.0) == 4.0)), Value((Jmod(num(s2_44700), 4.0) == 3.0)), ((Jmod(num(s2_44700), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_44700), 40.0) < 6.0) ? made(SHAPE(1033), {Value(0.0), Value(1.0)}) : made(SHAPE(1034), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_44700), 20.0) == 19.0) ? TX(3860) : TX(4580))});
}
return made(SHAPE(1035), {Value((7.0 + std::floor((num(s2_44700) * 1.6)))), ({ const Value t88010[] = {add(Value(0.05), L3_44701)}; call(G.clamp43_5482, undefined, t88010, uint32_t(1)); }), ({ const Value t88011[] = {Value((0.15 + (num(L3_44701) * 0.85)))}; call(G.clamp43_5482, undefined, t88011, uint32_t(1)); })});
}
// home 169769
Value f6214(Value c2_45017, Value d_45018) { Globals& G = *now_; 
const Value t88607 = c2_45017; needObject(t88607); Value P15_45019 = get(t88607, NM(663), SITE(56445)); Value G17_45020 = get(t88607, NM(441), SITE(56446)); bool first3_45021 = equal(get(d_45018, NM(56), SITE(56447)), TX(4633)); Value a2_45022 = ({ const Value t88608[] = {P15_45019, Value(1.7)}; call(G.spot5_5577, undefined, t88608, uint32_t(2)); }); double stop2_45023 = 3.2; double len2_45024 = 6.6; Value small11_45026 = ({ const Value t88609 = get(G17_45020, NM(87), SITE(56448)); truthy(t88609) ? t88609 : Value(equal(get(G17_45020, NM(56), SITE(56449)), TX(1279))); }); Value who4_45027 = (first3_45021 ? listed({listed({TX(2929), Value(0.0)})}) : G.crew2_5576);
return made(SHAPE(954), {Value(len2_45024), listed({Value(0.62)}), Value(4.1), Value(function(w6216, "view", 1, {G17_45020, a2_45022}, 2)), Value(array()), (first3_45021 ? listed({listed({Value(1.0), TX(1021), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4634), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4634), Value((-1.0)), Value(0.3)})})), Value(function(w6217, "at", 1, {G17_45020, small11_45026, who4_45027, a2_45022, d_45018, Value(first3_45021), Value(stop2_45023)}, 0))});
}
Value w6214(const Call& c) { (void)c;  return Value(f6214(c[0], c[1])); }
// ADDED 20
Value w6396(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_195;
}
// plot3 1004
Value f6533(Value d_46144, Value ys2_46145, Value c2_46146, double lw_46147, Value dash_46148, Value b_46132, Value X_46126, Value Y_46139) { 
(void)({ const Value t92378 = b_46132; ({ const Value t92379[] = {dash_46148}; invoke(t92378, NM(1153), SITE(60268), t92379, uint32_t(1)); }); });
(void)({ const Value t92380 = c2_46146; set(b_46132, NM(173), t92380, SITE(60269)); t92380; });
(void)({ const double t92381 = lw_46147; set(b_46132, NM(177), Value(t92381), SITE(60270)); t92381; });
(void)({ const Value t92382 = TX(86); set(b_46132, NM(171), t92382, SITE(60271)); t92382; });
(void)({ const Value t92383 = b_46132; invoke(t92383, NM(174), SITE(60272), nullptr, uint32_t(0)); });
(void)({ const Value t92384 = get(d_46144, NM(0), SITE(60273)); ({ const Value t92385[] = {Value(function(w6534, "", 2, {b_46132, X_46126, Y_46139, ys2_46145}, 2))}; invoke(t92384, NM(21), SITE(60274), t92385, uint32_t(1)); }); });
(void)({ const Value t92386 = b_46132; invoke(t92386, NM(178), SITE(60275), nullptr, uint32_t(0)); });
(void)({ const Value t92387 = b_46132; ({ const Value t92388[] = {Value(array())}; invoke(t92387, NM(1153), SITE(60276), t92388, uint32_t(1)); }); });
return undefined;
}
// function 1166
Value w6559(const Call& c) { (void)c;   const double room8_46313 = num(c.fn->held_()[0]); const Value top3_46308 = c.fn->held_()[1]; const double h4_46312 = num(c.fn->held_()[2]);  Value e_46315 = c[0]; 
return Value(((room8_46313 / (num(top3_46308) / num(e_46315))) > (2.25 * h4_46312)));
}
// back 1264
Value w6568(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_46210 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4]; const Value figured_46227 = c.fn->held_()[5]; const Value LEAN0_46217 = c.fn->held_()[6];  Value p_46352 = c[0]; Value S37_46353 = c[1]; Value D10_46354 = c[2]; 
Value I2_46355 = get(self, NM(2556), SITE(60481)); Value dim15_46356 = TX(5259);
(void)({ const Value t92695 = p_46352; ({ const Value t92696[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5260), TX(5261), Value(1.4)}; invoke(t92695, NM(293), SITE(60482), t92696, uint32_t(5)); }); });
(void)({ const Value t92697 = p_46352; ({ const Value t92698[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5213), TX(5262)}; invoke(t92697, NM(107), SITE(60483), t92698, uint32_t(7)); }); });
(void)({ const Value t92699 = p_46352; ({ const Value t92700[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5213), TX(5262)}; invoke(t92699, NM(107), SITE(60484), t92700, uint32_t(7)); }); });
for (Walk t92701(listed({Value((-90.0)), Value(90.0)})); t92701.next();) { Value x_46357 = t92701.now();
{
(void)({ const Value t92702 = p_46352; ({ const Value t92703[] = {x_46357, Value((-14.0)), Value(65.0), TX(5263)}; invoke(t92702, NM(246), SITE(60485), t92703, uint32_t(4)); }); });
(void)({ const Value t92704 = p_46352; ({ const Value t92705[] = {x_46357, Value((-14.0)), Value(63.6), TX(5264), TX(5265)}; invoke(t92704, NM(712), SITE(60486), t92705, uint32_t(5)); }); });
(void)({ const Value t92706 = p_46352; ({ const Value t92707[] = {x_46357, Value((-14.0)), Value(55.0), Value(14.0), TX(5266)}; invoke(t92706, NM(47), SITE(60487), t92707, uint32_t(5)); }); });
}
}
(void)({ const Value t92708 = p_46352; ({ const Value t92709[] = {S37_46353, Value(61.0), made(SHAPE(1161), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_46355, I2_46355, I2_46355}), TX(5267)})}; invoke(t92708, NM(2558), SITE(60488), t92709, uint32_t(3)); }); });
(void)({ const Value t92710 = p_46352; ({ const Value t92711[] = {S37_46353, get(S37_46353, NM(1126), SITE(60489)), get(S37_46353, NM(303), SITE(60490)), Value(58.0), Value(5.4), TX(5268)}; invoke(t92710, NM(929), SITE(60491), t92711, uint32_t(6)); }); });
(void)({ const Value t92712 = p_46352; ({ const Value t92713[] = {S37_46353, Value(42.0), Value(13.0), I2_46355, made(SHAPE(1153), {DIN3_46210, I2_46355})}; invoke(t92712, NM(2559), SITE(60492), t92713, uint32_t(5)); }); });
(void)({ const Value t92714 = p_46352; ({ const Value t92715[] = {add(TX(5269), get(S37_46353, NM(2560), SITE(60493))), Value(90.0), Value((-33.0)), Value(7.6), dim15_46356}; invoke(t92714, NM(103), SITE(60494), t92715, uint32_t(5)); }); });
(void)({ Value t92716 = f6547(D10_46354, TOP13_46219, bodyOf3_46209); f6558(p_46352, (-90.0), (-14.0), 66.0, t92716, made(SHAPE(1162), {Value(20.0), I2_46355, Value((-126.0)), Value(126.0)}), figured_46227, LEAN0_46217, U2_46208); });
(void)({ const Value t92717 = p_46352; ({ const Value t92718[] = {get(U2_46208, NM(140), SITE(60495)), Value((-90.0)), Value((-33.0)), Value(8.0), dim15_46356}; invoke(t92717, NM(103), SITE(60496), t92718, uint32_t(5)); }); });
for (Walk t92719(({ const Value t92721 = listed({Value((-48.0)), Value(14.0)}); invoke(t92721, NM(51), SITE(60497), nullptr, uint32_t(0)); })); t92719.next();) { const Value t92720 = listOf(t92719.now()); Value i_46358 = element(t92720, 0.0); Value y_46359 = element(t92720, 1.0);
{
(void)({ const Value t92722 = p_46352; ({ const Value t92723[] = {Value(0.0), y_46359, Value(25.0), TX(5263)}; invoke(t92722, NM(246), SITE(60498), t92723, uint32_t(4)); }); });
(void)({ const Value t92724 = p_46352; ({ const Value t92725[] = {Value(0.0), y_46359, Value(23.8), TX(5264), TX(5265)}; invoke(t92724, NM(712), SITE(60499), t92725, uint32_t(5)); }); });
{ double k_46360 = 0.0;
for (; (k_46360 <= 4.0); (k_46360 = (k_46360 + 1.0))) {
{
Value w_46361 = ({ const Value t92727[] = {Value(((-60.0) + (k_46360 * 30.0)))}; call(clk2_46197, undefined, t92727, uint32_t(1)); }); double c2_46362 = std::cos(num(w_46361)); double s2_46363 = std::sin(num(w_46361));
(void)({ const Value t92728 = p_46352; ({ const Value t92729[] = {((truthy(i_46358) ? (k_46360 == 4.0) : (k_46360 == 0.0)) ? TX(5267) : I2_46355), Value((truthy(Jmod(k_46360, 2.0)) ? 1.1 : 2.0)), Value((c2_46362 * 20.5)), add(y_46359, Value((s2_46363 * 20.5))), Value((c2_46362 * 15.0)), add(y_46359, Value((s2_46363 * 15.0)))}; invoke(t92728, NM(48), SITE(60500), t92729, uint32_t(6)); }); });
}
} }
(void)({ const Value t92730 = p_46352; ({ const Value t92731[] = {(truthy(i_46358) ? TX(5179) : TX(5176)), Value(0.0), add(y_46359, Value(14.0)), Value(7.0), dim15_46356, made(SHAPE(122), {Value(5.4)})}; invoke(t92730, NM(103), SITE(60501), t92731, uint32_t(6)); }); });
}
}
{ double i_46364 = 0.0;
for (; (i_46364 < 7.0); (i_46364 = (i_46364 + 1.0))) {
(void)({ const Value t92733 = p_46352; ({ const Value t92734[] = {Value(((-146.0) + (i_46364 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5205), TX(5270), Value(0.8)}; invoke(t92733, NM(107), SITE(60502), t92734, uint32_t(8)); }); });
} }
(void)({ const Value t92735 = p_46352; ({ const Value t92736[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5205), TX(5270), Value(0.8)}; invoke(t92735, NM(107), SITE(60503), t92736, uint32_t(8)); }); });
return undefined;
}
// function 1848
Value w6607(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value p_46606 = c.fn->held_()[1]; const Value W9_46609 = c.fn->held_()[2];  const Value t93548 = listOf(c[0]); Value X_46618 = element(t93548, 0.0); Value y_46619 = element(t93548, 1.0); Value n3_46620 = element(t93548, 2.0); Value i_46621 = c[1]; 
{ double k_46622 = 0.0;
for (; (k_46622 <= 4.0); (k_46622 = (k_46622 + 1.0))) {
{
Value w_46623 = ({ const Value t93550[] = {Value(((-56.0) + (k_46622 * 28.0)))}; call(clk2_46197, undefined, t93550, uint32_t(1)); }); double c2_46624 = std::cos(num(w_46623)); double s2_46625 = std::sin(num(w_46623));
(void)({ const Value t93551 = p_46606; ({ const Value t93552[] = {((equal(i_46621, Value(1.0)) ? (k_46622 == 4.0) : (k_46622 == 0.0)) ? TX(5478) : W9_46609), Value((truthy(Jmod(k_46622, 2.0)) ? 1.0 : 2.0)), add(X_46618, Value((c2_46624 * 21.0))), add(add(y_46619, Value(8.0)), Value((s2_46625 * 21.0))), add(X_46618, Value((c2_46624 * 14.5))), add(add(y_46619, Value(8.0)), Value((s2_46625 * 14.5)))}; invoke(t93551, NM(48), SITE(60973), t93552, uint32_t(6)); }); });
}
} }
(void)({ const Value t93553 = p_46606; ({ const Value t93554[] = {n3_46620, X_46618, add(y_46619, Value(19.0)), Value(7.4), W9_46609, made(SHAPE(122), {Value(5.4)})}; invoke(t93553, NM(103), SITE(60974), t93554, uint32_t(6)); }); });
return undefined;
}
// back 3125
Value w6722(const Call& c) { (void)c; Value self = c.self;  const Value clk2_46197 = c.fn->held_()[0]; const Value figured_46227 = c.fn->held_()[1]; const Value U2_46208 = c.fn->held_()[2];  Value p_47441 = c[0]; Value S37_47442 = c[1]; Value D10_47443 = c[2]; 
Value W9_47444 = TX(5786); Value st4_47445 = made(SHAPE(1126), {Value(0.98), Value(0.13), Value(0.45)});
(void)({ const Value t95489 = p_47441; ({ const Value t95490[] = {row({-174.0, 70.0, -170.0, 4.0, -136.0, -58.0, -70.0, -78.0, 70.0, -78.0, 136.0, -58.0, 170.0, 4.0, 174.0, 70.0, 160.0, 86.0, -160.0, 86.0}), row({12.0, 40.0, 50.0, 60.0, 60.0, 50.0, 40.0, 12.0, 12.0, 12.0}), ({ const Value t95491 = p_47441; ({ const Value t95492[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(86.0), TX(5590), TX(5787), TX(268)}; invoke(t95491, NM(1092), SITE(62093), t95492, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95489, NM(293), SITE(62094), t95490, uint32_t(5)); }); });
(void)({ const Value t95493 = p_47441; ({ const Value t95494[] = {row({-166.0, 66.0, -161.0, 6.0, -130.0, -50.0, -68.0, -69.0, 68.0, -69.0, 130.0, -50.0, 161.0, 6.0, 166.0, 66.0, 154.0, 76.0, -154.0, 76.0}), row({10.0, 36.0, 46.0, 56.0, 56.0, 46.0, 36.0, 10.0, 9.0, 9.0}), TX(5458), TX(5203), Value(1.2)}; invoke(t95493, NM(293), SITE(62095), t95494, uint32_t(5)); }); });
Value top3_47446 = f6550(Value(240.0), U2_46208); double every2_47447 = (less(top3_47446, Value(180.0), 1) ? 40.0 : 20.0);
{ double k_47448 = 0.0;
for (; ({ double t95496 = k_47448; (t95496 <= (num(top3_47446) / 2.0)); }); (k_47448 = (k_47448 + 1.0))) {
if (truthy(Jmod(k_47448, 5.0))) {
{
Value a2_47449 = ({ const Value t95497[] = {Value(((-110.0) + ((440.0 * k_47448) / num(top3_47446))))}; call(clk2_46197, undefined, t95497, uint32_t(1)); }); double c2_47450 = std::cos(num(a2_47449)); double s2_47451 = std::sin(num(a2_47449));
(void)({ const Value t95498 = p_47441; ({ const Value t95499[] = {TX(5788), Value(0.7), Value(((-62.0) + (c2_47450 * 57.0))), Value((14.0 + (s2_47451 * 57.0))), Value(((-62.0) + (c2_47450 * 53.0))), Value((14.0 + (s2_47451 * 53.0)))}; invoke(t95498, NM(48), SITE(62096), t95499, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95500[] = {p_47441, Value((-62.0)), Value(14.0), Value(57.0), Value(240.0), made(SHAPE(1189), {Value((-110.0)), Value(110.0), Value(6.4), st4_47445, Value(every2_47447), listed({Value(0.15), Value(0.09)}), listed({Value(2.2), Value(1.6)}), Value(0.7), Value(0.36)})}; call(figured_46227, undefined, t95500, uint32_t(6)); });
(void)({ const Value t95501 = p_47441; ({ const Value t95502[] = {get(U2_46208, NM(140), SITE(62097)), Value((-62.0)), Value((-7.0)), Value(6.4), W9_47444}; invoke(t95501, NM(103), SITE(62098), t95502, uint32_t(5)); }); });
{ double r_47452 = 0.0;
for (; ({ double t95504 = r_47452; less(Value(t95504), get(S37_47442, NM(303), SITE(62099)), 2); }); (void)(r_47452 = (r_47452 + 100.0))) {
if (truthy(Jmod(r_47452, 500.0))) {
{
Value a2_47453 = ({ const Value t95505 = p_47441; ({ const Value t95506[] = {S37_47442, Value(r_47452)}; invoke(t95505, NM(1411), SITE(62100), t95506, uint32_t(2)); }); }); double c2_47454 = std::cos(num(a2_47453)); double s2_47455 = std::sin(num(a2_47453));
(void)({ const Value t95507 = p_47441; ({ const Value t95508[] = {TX(5788), Value(0.7), Value((62.0 + (c2_47454 * 57.0))), Value((14.0 + (s2_47455 * 57.0))), Value((62.0 + (c2_47454 * 53.0))), Value((14.0 + (s2_47455 * 53.0)))}; invoke(t95507, NM(48), SITE(62101), t95508, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t95509 = p_47441; ({ const Value t95510[] = {S37_47442, Value(57.0), made(SHAPE(1155), {listed({Value(8.5), Value(5.2), Value(0.0)}), listed({Value(2.2), Value(1.6), Value(0.0)}), listed({W9_47444, W9_47444, W9_47444})})}; invoke(t95509, NM(2558), SITE(62102), t95510, uint32_t(3)); }); });
(void)({ const Value t95511 = p_47441; ({ const Value t95512[] = {S37_47442, get(S37_47442, NM(1126), SITE(62103)), get(S37_47442, NM(303), SITE(62104)), Value(47.6), Value(2.2), TX(5789)}; invoke(t95511, NM(929), SITE(62105), t95512, uint32_t(6)); }); });
(void)({ const Value t95513 = p_47441; ({ const Value t95514[] = {S37_47442, Value(40.0), Value(8.4), W9_47444, made(SHAPE(1166), {st4_47445})}; invoke(t95513, NM(2559), SITE(62106), t95514, uint32_t(5)); }); });
(void)({ const Value t95515 = p_47441; ({ const Value t95516[] = {add(add(TX(5220), get(S37_47442, NM(2560), SITE(62107))), TX(2720)), Value(62.0), Value((-7.0)), Value(6.0), W9_47444, made(SHAPE(1156), {Value(46.0)})}; invoke(t95515, NM(103), SITE(62108), t95516, uint32_t(6)); }); });
(void)({ const Value t95517 = get(self, NM(1182), SITE(62109)); ({ const Value t95518[] = {Value(function(w6723, "", 2, {clk2_46197, p_47441, W9_47444, st4_47445}, 2))}; invoke(t95517, NM(21), SITE(62110), t95518, uint32_t(1)); }); });
return undefined;
}
// function 3817
Value w6735(const Call& c) { Globals& G = *now_; (void)c;   const Value place9_47509 = c.fn->held_()[0];  Value k_47510 = c[0]; 
return Value(equal(get(element(G.DOOMED_95, k_47510), NM(956), SITE(62201)), place9_47509));
}
// function 4583
Value w6836(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48080 = c.fn->held_()[0];  Value f3_48085 = c[0]; Value i_48086 = c[1]; 
double x_48087 = (82.0 + (double(i32(num(i_48086)) & i32(1.0)) * 40.0)); double y_48088 = ((-31.0) + (double(i32(num(i_48086)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t96668 = p_48080; ({ const Value t96669[] = {Value(x_48087), Value(y_48088), ({ const Value t96670[] = {Value(((-58.0) + (116.0 * num(({ const Value t96671[] = {f3_48085}; call(G.clamp2_100, undefined, t96671, uint32_t(1)); })))))}; call(G.clk_101, undefined, t96670, uint32_t(1)); }), TX(5252), Value(16.0), Value(2.6), TX(5849), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t96668, NM(579), SITE(62872), t96669, uint32_t(9)); }); });
(void)({ const Value t96672 = p_48080; ({ const Value t96673[] = {Value(x_48087), Value(y_48088), Value(3.4), TX(5854)}; invoke(t96672, NM(246), SITE(62873), t96673, uint32_t(4)); }); });
return undefined;
}
// back 5261
Value w6882(const Call& c) { Globals& G = *now_; (void)c;     Value p_48339 = c[0]; Value S37_48340 = c[1]; 
double q2_48341 = 97.0; double c2_48342 = 44.0; Value O2_48343 = listed({Value((-c2_48342)), Value((-q2_48341)), Value(c2_48342), Value((-q2_48341)), Value(q2_48341), Value((-c2_48342)), Value(q2_48341), Value(c2_48342), Value(c2_48342), Value(q2_48341), Value((-c2_48342)), Value(q2_48341), Value((-q2_48341)), Value(c2_48342), Value((-q2_48341)), Value((-c2_48342))});
(void)({ const Value t97734 = p_48339; ({ const Value t97735[] = {O2_48343, Value(7.0), TX(5509), TX(5713), Value(1.4)}; invoke(t97734, NM(293), SITE(63530), t97735, uint32_t(5)); }); });
(void)({ const Value t97736 = p_48339; ({ const Value t97737[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6068)}; invoke(t97736, NM(2569), SITE(63531), t97737, uint32_t(5)); }); });
for (Walk t97738(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t97738.next();) { const Value t97739 = listOf(t97738.now()); Value a2_48344 = element(t97739, 0.0); Value b_48345 = element(t97739, 1.0);
{
(void)({ const Value t97740 = p_48339; ({ const Value t97741[] = {Value((num(a2_48344) * 68.0)), Value((num(b_48345) * 68.0)), Value(8.6), TX(6003)}; invoke(t97740, NM(246), SITE(63532), t97741, uint32_t(4)); }); });
(void)({ const Value t97742 = p_48339; ({ const Value t97743[] = {Value((num(a2_48344) * 68.0)), Value((num(b_48345) * 68.0)), Value(6.4), Value(((num(a2_48344) * num(b_48345)) * 0.8))}; invoke(t97742, NM(2572), SITE(63533), t97743, uint32_t(4)); }); });
}
}
(void)({ const Value t97744 = p_48339; ({ const Value t97745[] = {Value(0.0), Value(0.0), Value(87.0), TX(5202)}; invoke(t97744, NM(246), SITE(63534), t97745, uint32_t(4)); }); });
(void)({ const Value t97746 = p_48339; ({ const Value t97747[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5456)}; invoke(t97746, NM(47), SITE(63535), t97747, uint32_t(5)); }); });
(void)({ const Value t97748 = p_48339; ({ const Value t97749[] = {Value(0.0), Value(0.0), Value(83.0), TX(6069), TX(6070)}; invoke(t97748, NM(712), SITE(63536), t97749, uint32_t(5)); }); });
(void)({ const Value t97750 = p_48339; ({ const Value t97751[] = {S37_48340, Value(77.0), made(SHAPE(1208), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6071), Value(0.0), TX(6072)})})}; invoke(t97750, NM(2558), SITE(63537), t97751, uint32_t(3)); }); });
(void)({ const Value t97752 = p_48339; ({ const Value t97753[] = {S37_48340, Value(50.0), Value(18.0), TX(6071), made(SHAPE(1166), {G.AIR2_135})}; invoke(t97752, NM(2559), SITE(63538), t97753, uint32_t(5)); }); });
(void)({ const Value t97754 = p_48339; ({ const Value t97755[] = {TX(6073), Value((-4.0)), Value(27.0), Value(10.5), TX(6071), made(SHAPE(1196), {TX(5663), Value(700.0), Value(44.0)})}; invoke(t97754, NM(37), SITE(63539), t97755, uint32_t(6)); }); });
(void)({ const Value t97756 = p_48339; ({ const Value t97757[] = {(equal(get(S37_48340, NM(2560), SITE(63540)), Value(100.0)) ? TX(6074) : TX(6075)), Value((-5.0)), Value(38.5), Value(6.4), TX(6072), made(SHAPE(1215), {TX(5663), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t97756, NM(103), SITE(63541), t97757, uint32_t(6)); }); });
(void)({ const Value t97758 = p_48339; ({ const Value t97759[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4593), TX(6076)}; invoke(t97758, NM(107), SITE(63542), t97759, uint32_t(7)); }); });
return undefined;
}
// live 5475
Value w6898(const Call& c) { Globals& G = *now_; (void)c;     Value p_48429 = c[0]; Value S37_48430 = c[1]; Value D10_48431 = c[2]; Value v_48432 = c[3]; 
(void)({ const Value t98012 = p_48429; ({ const Value t98013[] = {get(v_48432, NM(35), SITE(63701)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t98014 = v_48432; ({ const Value t98015[] = {TX(6123), TX(6124)}; invoke(t98014, NM(254), SITE(63702), t98015, uint32_t(2)); }); }), TX(6125), made(SHAPE(1156), {Value(52.0)})}; invoke(t98012, NM(850), SITE(63703), t98013, uint32_t(7)); }); });
(void)({ const Value t98016 = p_48429; ({ const Value t98017[] = {get(v_48432, NM(927), SITE(63704)), Value(90.0), Value(59.5), Value(18.5), TX(6123), TX(6125), made(SHAPE(1157), {Value(3.0), Value(60.0)})}; invoke(t98016, NM(850), SITE(63705), t98017, uint32_t(7)); }); });
(void)({ const Value t98018 = p_48429; ({ const Value t98019[] = {get(v_48432, NM(2566), SITE(63706)), Value(90.0), Value(77.0), Value(8.4), TX(6126)}; invoke(t98018, NM(37), SITE(63707), t98019, uint32_t(5)); }); });
(void)({ const Value t98020 = p_48429; ({ const Value t98021[] = {Value(55.0), Value((-52.0)), ({ const Value t98022[] = {Value(((-70.0) + (140.0 * num(({ const Value t98023[] = {({ const Value t98024[] = {get(v_48432, NM(147), SITE(63708))}; call(G.water_120, undefined, t98024, uint32_t(1)); })}; call(G.clamp2_100, undefined, t98023, uint32_t(1)); })))))}; call(G.clk_101, undefined, t98022, uint32_t(1)); }), TX(5252), Value(18.0), Value(2.8), TX(6127), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t98020, NM(579), SITE(63709), t98021, uint32_t(9)); }); });
(void)({ const Value t98025 = p_48429; ({ const Value t98026[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(6128)}; invoke(t98025, NM(246), SITE(63710), t98026, uint32_t(4)); }); });
(void)({ const Value t98027 = p_48429; ({ const Value t98028[] = {Value(105.0), Value((-35.0)), ({ const Value t98029[] = {Value(((-70.0) + (140.0 * num(({ const Value t98030[] = {get(v_48432, NM(147), SITE(63711)), D10_48431}; call(G.fuel_121, undefined, t98030, uint32_t(2)); })))))}; call(G.clk_101, undefined, t98029, uint32_t(1)); }), TX(5252), Value(18.0), Value(2.8), TX(6127), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t98027, NM(579), SITE(63712), t98028, uint32_t(9)); }); });
(void)({ const Value t98031 = p_48429; ({ const Value t98032[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(6128)}; invoke(t98031, NM(246), SITE(63713), t98032, uint32_t(4)); }); });
(void)({ const Value t98033 = p_48429; ({ const Value t98034[] = {Value((-42.0)), Value(6.0), ({ const Value t98035 = p_48429; ({ const Value t98036[] = {S37_48430, get(v_48432, NM(0), SITE(63714))}; invoke(t98035, NM(1411), SITE(63715), t98036, uint32_t(2)); }); }), TX(5223), Value(80.0), Value(4.8), TX(6127), Value(0.0)}; invoke(t98033, NM(579), SITE(63716), t98034, uint32_t(8)); }); });
(void)({ const Value t98037 = p_48429; ({ const Value t98038[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(6129)}; invoke(t98037, NM(246), SITE(63717), t98038, uint32_t(4)); }); });
(void)({ const Value t98039 = p_48429; ({ const Value t98040[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(6130)}; invoke(t98039, NM(47), SITE(63718), t98040, uint32_t(5)); }); });
return undefined;
}
// back 5717
Value w6917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48546 = c[0]; Value S37_48547 = c[1]; 
(void)({ const Value t98369 = p_48546; ({ const Value t98370[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5299), TX(5568), Value(1.4)}; invoke(t98369, NM(293), SITE(63929), t98370, uint32_t(5)); }); });
(void)({ const Value t98371 = p_48546; ({ const Value t98372[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6190), TX(3868)}; invoke(t98371, NM(293), SITE(63930), t98372, uint32_t(4)); }); });
(void)({ const Value t98373[] = {Value(34.0), Value(function(w6918, "", 2, {p_48546, S37_48547, self}, 2))}; call(G.rowOf_139, undefined, t98373, uint32_t(2)); });
(void)({ const Value t98374[] = {Value(20.0), Value(function(w6919, "", 2, {p_48546, self}, 2))}; call(G.rowOf_139, undefined, t98374, uint32_t(2)); });
double n3_48548 = ({ Value t98375 = get(S37_48547, NM(303), SITE(63931)); (num(t98375) / num(get(S37_48547, NM(2583), SITE(63932)))); });
Value e_48549 = ({ const Value t98376 = p_48546; ({ const Value t98377[] = {S37_48547, Value((206.0 / n3_48548)), Value(10.0)}; invoke(t98376, NM(319), SITE(63933), t98377, uint32_t(3)); }); });
{ Value i_48554 = Value(0.0);
for (; less(i_48554, Value(n3_48548), 2); (void)(i_48554 = add(i_48554, e_48549))) {
{
double f3_48555 = (num(i_48554) / n3_48548); bool r_48556 = ({ double t98380 = ({ Value t98379 = i_48554; (num(t98379) * num(get(S37_48547, NM(2583), SITE(63934)))); }); less(Value(t98380), get(S37_48547, NM(1126), SITE(63935)), 3); });
(void)({ const Value t98381 = p_48546; ({ const Value t98382[] = {Value(({ double t98384 = ({ Value t98383 = i_48554; (num(t98383) * num(get(S37_48547, NM(2583), SITE(63936)))); }); (t98384 / num(get(S37_48547, NM(2560), SITE(63937)))); })), Value((num(({ const Value t98385 = self; ({ const Value t98386[] = {Value(f3_48555)}; invoke(t98385, NM(108), SITE(63938), t98386, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t98387 = self; ({ const Value t98388[] = {Value(f3_48555)}; invoke(t98387, NM(256), SITE(63939), t98388, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_48548))), (r_48556 ? TX(5340) : TX(6191)), ({ Obj* t98389 = object(2); copyInto(t98389, G.SQUARE_133); t98389->put(NM(2534), Value(0.2)); Value{t98389}; })}; invoke(t98381, NM(2557), SITE(63940), t98382, uint32_t(6)); }); });
}
} }
(void)({ const Value t98390 = p_48546; ({ const Value t98391[] = {add(TX(5287), get(S37_48547, NM(2560), SITE(63941))), Value((-88.0)), Value(78.0), Value(7.6), TX(6192)}; invoke(t98390, NM(103), SITE(63942), t98391, uint32_t(5)); }); });
return undefined;
}
// live 5748
Value w6925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48572 = c[0]; Value S37_48573 = c[1]; Value D10_48574 = c[2]; Value v_48575 = c[3]; 
(void)({ const Value t98418[] = {Value(34.0), Value(function(w6926, "", 2, {v_48575, S37_48573, p_48572, self}, 2))}; call(G.rowOf_139, undefined, t98418, uint32_t(2)); });
double k_48576 = (truthy(get(v_48575, NM(225), SITE(63968))) ? 1.0 : (truthy(get(v_48575, NM(126), SITE(63967))) ? ({ Value t98419 = get(v_48575, NM(1883), SITE(63964)); (num(t98419) / num(get(get(D10_48574, NM(957), SITE(63965)), NM(2359), SITE(63966)))); }) : 0.0));
(void)({ const Value t98420[] = {Value(20.0), Value(function(w6927, "", 2, {Value(k_48576), p_48572, self}, 2))}; call(G.rowOf_139, undefined, t98420, uint32_t(2)); });
(void)({ const Value t98421 = p_48572; ({ const Value t98422[] = {get(v_48575, NM(927), SITE(63969)), Value(38.0), Value(30.0), Value(29.0), TX(6196), TX(6194), made(SHAPE(1186), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t98421, NM(2565), SITE(63970), t98422, uint32_t(7)); }); });
(void)({ const Value t98423 = p_48572; ({ const Value t98424[] = {get(v_48575, NM(2566), SITE(63971)), Value(32.0), Value(55.0), Value(9.0), TX(6192)}; invoke(t98423, NM(37), SITE(63972), t98424, uint32_t(5)); }); });
(void)({ const Value t98425 = p_48572; ({ const Value t98426[] = {get(v_48575, NM(35), SITE(63973)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t98427 = v_48575; ({ const Value t98428[] = {TX(6196), TX(6197)}; invoke(t98427, NM(254), SITE(63974), t98428, uint32_t(2)); }); }), TX(6194), made(SHAPE(1221), {Value(0.2)})}; invoke(t98425, NM(2565), SITE(63975), t98426, uint32_t(7)); }); });
return undefined;
}
// v 6943
Value w7057(const Call& c) { (void)c;     Value t_49170 = c[0]; 
return Value((truthy(get(t_49170, NM(2370), SITE(65340))) ? 0.55 : 0.0));
}
// H6 7139
Value f7081(double i_49281) { Globals& G = *now_; 
return ((i_49281 < 12.0) ? ({ const Value t100228[] = {Value(1.1), Value(3.2), Value((i_49281 / 12.0))}; call(G.mix2_153, undefined, t100228, uint32_t(3)); }) : Value(3.2));
}
// function 7764
Value w7158(const Call& c) { (void)c;   Box* list5_49587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* h4_49580 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_49616 = c[0]; Value i_49617 = c[1]; 
return Value(((!truthy(i_49617) || ({ double t100972 = std::fabs(({ Value t100968 = element(a2_49616, 1.0); (num(t100968) - num(element(({ Value t100967 = list5_49587->v; element(t100967, (num(i_49617) - 1.0)); }), 1.0))); })); (t100972 > ({ double t100971 = (num(({ Value t100970 = element(a2_49616, 3.0); add(t100970, element(({ Value t100969 = list5_49587->v; element(t100969, (num(i_49617) - 1.0)); }), 3.0)); })) / 2.0); (t100971 + (num(h4_49580->v) * 0.34)); })); })) || ({ double t100975 = std::fabs(({ Value t100974 = element(a2_49616, 2.0); (num(t100974) - num(element(({ Value t100973 = list5_49587->v; element(t100973, (num(i_49617) - 1.0)); }), 2.0))); })); (t100975 > (num(h4_49580->v) * 1.2)); })));
}
// function 8089
Value w7196(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_49792 = c[0]; 
return ({ const Value t101470 = self; ({ const Value t101471[] = {TX(6491), v_49792}; invoke(t101470, NM(2090), SITE(66681), t101471, uint32_t(2)); }); });
}
// event 8109
Value w7200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_49798 = c[0]; Value d_49799 = c[1]; 
if (!truthy(get(self, NM(126), SITE(66697)))) {
return undefined;
}
Value at15_49800 = undefined;
{ try {
(void)(at15_49800 = ({ Value t101493; t101493 = ({ const Value t101494 = self; const Value t101495 = get(t101494, NM(538), SITE(66698)); if (t101495.none()) goto L101492; call(t101495, t101494, nullptr, uint32_t(0)); }); L101492: t101493; }));
}
 catch (Thrown& t101491) { (void)t101491; 
} }
(void)({ const Value t101496 = self; ({ const Value t101497[] = {made(SHAPE(1247), {k_49798, at15_49800, d_49799})}; invoke(t101496, NM(2), SITE(66699), t101497, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(641), SITE(66700)), SITE(66701)), Value(30.0), 1) || equal(k_49798, TX(6492))) || equal(k_49798, TX(2795)))) {
(void)({ const bool t101498 = true; set(self, NM(2652), Value(t101498), SITE(66702)); t101498; });
}
return undefined;
}
// spring 8662
Value w7273(const Call& c) { (void)c;     Value q2_50036 = c[0]; Value to_50037 = c[1]; Value w_50038 = c[2]; Value dt_50039 = c[3]; 
double e_50040 = std::exp(((-num(w_50038)) * num(dt_50039))); double d_50041 = (num(get(q2_50036, NM(7), SITE(67184))) - num(to_50037)); double j_50042 = (num(({ Value t102090 = get(q2_50036, NM(182), SITE(67185)); add(t102090, Value((num(w_50038) * d_50041))); })) * num(dt_50039));
(void)({ const double t102092 = (({ Value t102091 = get(q2_50036, NM(182), SITE(67186)); (num(t102091) - (num(w_50038) * j_50042)); }) * e_50040); set(q2_50036, NM(182), Value(t102092), SITE(67187)); t102092; });
(void)({ const Value t102093 = add(to_50037, Value(((d_50041 + j_50042) * e_50040))); set(q2_50036, NM(7), t102093, SITE(67188)); t102093; });
return undefined;
}
// span7 9021
Value f7300(double z_50300, Value s2_50269, Value PX_50266, Value box10_50274, Value dz_50265, Value f3_50264, Value right_50275) { 
return listed({Value(((num(s2_50269) - (({ double t102711 = ({ Value t102710 = ({ const Value t102709[] = {s2_50269, Value(z_50300)}; call(PX_50266, undefined, t102709, uint32_t(2)); }); (num(t102710) - num(get(box10_50274, NM(7), SITE(67706)))); }); (t102711 * num(add(Value(z_50300), dz_50265))); }) / num(f3_50264))) - 2.0)), add(add(s2_50269, Value((({ double t102713 = (num(right_50275) - num(({ const Value t102712[] = {s2_50269, Value(z_50300)}; call(PX_50266, undefined, t102712, uint32_t(2)); }))); (t102713 * num(add(Value(z_50300), dz_50265))); }) / num(f3_50264)))), Value(2.0))});
}
// thing2 9041
Value f7301(double X_50313, double z_50314, double W9_50315, double H6_50316, Value col_50317, bool round13_50318, Value k_50319, Value f3_50264, Value dz_50265, double sm_50280, Value PX_50266, Value PY_50267, Value world_50268, Value q2_50278, Value box10_50274, Value right_50275, Value open11_50281, Value c2_50263, Value css12_50271) { Globals& G = *now_; if (missing(k_50319)) k_50319 = Value(1.0); 
double m3_50320 = (num(f3_50264) / num(add(Value(z_50314), dz_50265))); double sx_50321 = (sm_50280 * m3_50320); double w_50322 = (W9_50315 * m3_50320); Value x_50323 = ({ const Value t102714[] = {Value(X_50313), Value(z_50314)}; call(PX_50266, undefined, t102714, uint32_t(2)); }); Value y_50324 = ({ const Value t102715[] = {({ const Value t102716 = world_50268; ({ const Value t102717[] = {Value(X_50313)}; invoke(t102716, NM(40), SITE(67707), t102717, uint32_t(1)); }); }), Value(z_50314)}; call(PY_50267, undefined, t102715, uint32_t(2)); }); double a2_50325 = (((w_50322 / (w_50322 + sx_50321)) * num(q2_50278)) * num(k_50319));
if (((({ Value t102718 = add(add(x_50323, Value(w_50322)), Value(sx_50321)); less(t102718, get(box10_50274, NM(7), SITE(67708)), 0); }) || less(Value(((num(x_50323) - w_50322) - sx_50321)), right_50275, 1)) || !truthy(({ const Value t102719[] = {Value(X_50313)}; call(open11_50281, undefined, t102719, uint32_t(1)); })))) {
return undefined;
}
double h4_50326 = (H6_50316 * m3_50320); double x02_50327 = (num(x_50323) - ((w_50322 + sx_50321) / 2.0)); Value x12_50328 = add(x_50323, Value(((w_50322 + sx_50321) / 2.0))); Value g_50329 = ({ const Value t102720 = c2_50263; ({ const Value t102721[] = {Value(x02_50327), Value(0.0), x12_50328, Value(0.0)}; invoke(t102720, NM(280), SITE(67709), t102721, uint32_t(4)); }); }); Value e_50330 = ({ const Value t102722[] = {Value((sx_50321 / (w_50322 + sx_50321))), Value(0.08), Value(0.5)}; call(G.clamp4_224, undefined, t102722, uint32_t(3)); });
(void)({ const Value t102723 = g_50329; ({ const Value t102724[] = {Value(0.0), ({ const Value t102725[] = {col_50317, Value(0.0)}; call(css12_50271, undefined, t102725, uint32_t(2)); })}; invoke(t102723, NM(43), SITE(67710), t102724, uint32_t(2)); }); });
(void)({ const Value t102726 = g_50329; ({ const Value t102727[] = {e_50330, ({ const Value t102728[] = {col_50317, Value(a2_50325)}; call(css12_50271, undefined, t102728, uint32_t(2)); })}; invoke(t102726, NM(43), SITE(67711), t102727, uint32_t(2)); }); });
(void)({ const Value t102729 = g_50329; ({ const Value t102730[] = {Value((1.0 - num(e_50330))), ({ const Value t102731[] = {col_50317, Value(a2_50325)}; call(css12_50271, undefined, t102731, uint32_t(2)); })}; invoke(t102729, NM(43), SITE(67712), t102730, uint32_t(2)); }); });
(void)({ const Value t102732 = g_50329; ({ const Value t102733[] = {Value(1.0), ({ const Value t102734[] = {col_50317, Value(0.0)}; call(css12_50271, undefined, t102734, uint32_t(2)); })}; invoke(t102732, NM(43), SITE(67713), t102733, uint32_t(2)); }); });
(void)({ const Value t102735 = g_50329; set(c2_50263, NM(25), t102735, SITE(67714)); t102735; });
if (round13_50318) {
{
(void)({ const Value t102736 = c2_50263; invoke(t102736, NM(174), SITE(67715), nullptr, uint32_t(0)); });
(void)({ const Value t102737 = c2_50263; ({ const Value t102738[] = {x_50323, y_50324, Value(((w_50322 + sx_50321) / 2.0)), Value(h4_50326), Value(0.0), Value(M_PI), Value(G.TAU4_260)}; invoke(t102737, NM(175), SITE(67716), t102738, uint32_t(7)); }); });
(void)({ const Value t102739 = c2_50263; invoke(t102739, NM(176), SITE(67717), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t102740 = c2_50263; ({ const Value t102741[] = {Value(x02_50327), Value((num(y_50324) - h4_50326)), Value((num(x12_50328) - x02_50327)), Value((h4_50326 + 4.0))}; invoke(t102740, NM(44), SITE(67718), t102741, uint32_t(4)); }); });
}
return undefined;
}
// each 10002
Value w7380(const Call& c) { (void)c;     Value a2_50632 = c[0]; Value n3_50633 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_50632))), (1.0 / num(n3_50633)))));
}
// function 11490
Value w7450(const Call& c) { (void)c;   const Value n3_50897 = c.fn->held_()[0]; const Value q2_50896 = c.fn->held_()[1];  Value o_50898 = c[0]; Value m3_50899 = c[1]; 
return Value((((less(m3_50899, n3_50897, 0) && ({ double t103521 = std::fabs(({ Value t103519 = get(o_50898, NM(77), SITE(68308)); (num(t103519) - num(get(q2_50896, NM(77), SITE(68309)))); })); (t103521 < (num(({ Value t103520 = get(o_50898, NM(360), SITE(68310)); add(t103520, get(q2_50896, NM(360), SITE(68311))); })) * 1.1)); })) && ({ Value t103522 = get(o_50898, NM(212), SITE(68312)); less(t103522, Value((num(get(q2_50896, NM(352), SITE(68313))) * 1.25)), 0); })) && ({ Value t103523 = get(q2_50896, NM(212), SITE(68314)); less(t103523, Value((num(get(o_50898, NM(352), SITE(68315))) * 1.25)), 0); })));
}
// shopstreet 13183
Value w7594(const Call& c) { Globals& G = *now_; (void)c;     Value K_51757 = c[0]; Value i_51758 = c[1]; Value T5_51759 = c[2]; 
Value P15_51760 = f128(K_51757, T5_51759, undefined); const Value t105639 = K_51757; needObject(t105639); Value c2_51761 = get(t105639, NM(154), SITE(69682)); Value L3_51762 = get(t105639, NM(186), SITE(69683)); double W9_51763 = 8.4; double D10_51764 = 13.0;
(void)({ const Value t105640 = P15_51760; ({ const Value t105641[] = {listed({listed({Value((-W9_51763)), Value(0.0)}), f7596(Value((-W9_51763)), 0.0, Value(f7595(Value(D10_51764)))), f7596(Value(W9_51763), 0.0, Value(f7595(Value(D10_51764)))), listed({Value(W9_51763), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t105640, NM(260), SITE(69684), t105641, uint32_t(2)); }); });
{
double u_51773 = f7595(Value(D10_51764)); const Value t105642 = listOf(f7596(Value((-W9_51763)), 0.0, Value(u_51773))); Value a2_51774 = element(t105642, 0.0); Value b_51775 = element(t105642, 1.0); const Value t105643 = listOf(f7596(Value(W9_51763), 0.0, Value(u_51773))); Value d_51776 = element(t105643, 0.0);
(void)({ const Value t105644 = P15_51760; ({ const Value t105645[] = {listed({listed({a2_51774, b_51775}), listed({a2_51774, add(b_51775, Value(4.0))}), listed({d_51776, add(b_51775, Value(4.0))}), listed({d_51776, b_51775})}), ({ const Value t105646 = K_51757; ({ const Value t105647[] = {get(get(K_51757, NM(186), SITE(69685)), NM(289), SITE(69686))}; invoke(t105646, NM(248), SITE(69687), t105647, uint32_t(1)); }); })}; invoke(t105644, NM(260), SITE(69688), t105645, uint32_t(2)); }); });
(void)({ const Value t105648 = P15_51760; ({ const Value t105649[] = {listed({listed({Value((-0.7)), b_51775}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_51775})}), ({ const Value t105650[] = {Value(0.86)}; call(G.stone_548, undefined, t105650, uint32_t(1)); })}; invoke(t105648, NM(260), SITE(69689), t105649, uint32_t(2)); }); });
(void)({ const Value t105651 = P15_51760; ({ const Value t105652[] = {Value((-0.35)), b_51775, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t105651, NM(107), SITE(69690), t105652, uint32_t(6)); }); });
for (Walk t105653(listed({Value((-1.35)), Value(0.55)})); t105653.next();) { Value q2_51777 = t105653.now();
{
(void)({ const Value t105654 = P15_51760; ({ const Value t105655[] = {q2_51777, b_51775, Value(0.9), Value((6.2 - num(b_51775))), ({ const Value t105656[] = {Value(0.94)}; call(G.stone_548, undefined, t105656, uint32_t(1)); })}; invoke(t105654, NM(107), SITE(69691), t105655, uint32_t(5)); }); });
(void)({ const Value t105657 = P15_51760; ({ const Value t105658[] = {add(q2_51777, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t105657, NM(107), SITE(69692), t105658, uint32_t(6)); }); });
(void)({ const Value t105659 = P15_51760; ({ const Value t105660[] = {listed({listed({q2_51777, Value(6.2)}), listed({add(q2_51777, Value(0.45)), Value(9.4)}), listed({add(q2_51777, Value(0.9)), Value(6.2)})}), ({ const Value t105661[] = {Value(0.8)}; call(G.stone_548, undefined, t105661, uint32_t(1)); })}; invoke(t105659, NM(260), SITE(69693), t105660, uint32_t(2)); }); });
}
}
}
{ double e_51778 = (D10_51764 - 1.0);
for (; (e_51778 >= 0.0); (e_51778 = (e_51778 - 1.0))) {
for (Walk t105663(listed({Value((-1.0)), Value(1.0)})); t105663.next();) { Value d_51779 = t105663.now();
{
double u0_51780 = f7595(Value(e_51778)); double u1_51781 = f7595(Value((e_51778 + 1.0))); double h4_51782 = (12.0 + (5.0 * num(({ const Value t105664[] = {get(i_51758, NM(131), SITE(69694)), Value(e_51778), add(d_51779, Value(2.0))}; call(G.hash_228, undefined, t105664, uint32_t(3)); })))); Value q2_51783 = ({ Value t105666 = G.TINTS_549; element(t105666, double(i32((num(({ const Value t105665[] = {get(i_51758, NM(131), SITE(69695)), Value(e_51778), add(d_51779, Value(5.0))}; call(G.hash_228, undefined, t105665, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_51784 = f7596(Value((num(d_51779) * W9_51763)), 0.0, Value(u0_51780)); Value B13_51785 = f7596(Value((num(d_51779) * W9_51763)), h4_51782, Value(u0_51780)); Value C6_51786 = f7596(Value((num(d_51779) * W9_51763)), h4_51782, Value(u1_51781)); Value E2_51787 = f7596(Value((num(d_51779) * W9_51763)), 0.0, Value(u1_51781));
(void)({ const Value t105667 = P15_51760; ({ const Value t105668[] = {listed({A3_51784, B13_51785, C6_51786, E2_51787}), q2_51783}; invoke(t105667, NM(260), SITE(69696), t105668, uint32_t(2)); }); });
(void)({ const Value t105669 = P15_51760; ({ const Value t105670[] = {listed({A3_51784, B13_51785, C6_51786, E2_51787}), Value((less(d_51779, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t105669, NM(265), SITE(69697), t105670, uint32_t(2)); }); });
Value s2_51788 = listed({({ double t105672 = (num(d_51779) * W9_51763); f7596(Value(t105672), 0.3, ({ const Value t105671[] = {Value(u0_51780), Value(u1_51781), Value(0.1)}; call(G.mix3_225, undefined, t105671, uint32_t(3)); })); }), ({ double t105674 = (num(d_51779) * W9_51763); f7596(Value(t105674), 3.2, ({ const Value t105673[] = {Value(u0_51780), Value(u1_51781), Value(0.1)}; call(G.mix3_225, undefined, t105673, uint32_t(3)); })); }), ({ double t105676 = (num(d_51779) * W9_51763); f7596(Value(t105676), 3.2, ({ const Value t105675[] = {Value(u0_51780), Value(u1_51781), Value(0.9)}; call(G.mix3_225, undefined, t105675, uint32_t(3)); })); }), ({ double t105678 = (num(d_51779) * W9_51763); f7596(Value(t105678), 0.3, ({ const Value t105677[] = {Value(u0_51780), Value(u1_51781), Value(0.9)}; call(G.mix3_225, undefined, t105677, uint32_t(3)); })); })});
(void)({ const Value t105679 = P15_51760; ({ const Value t105680[] = {s2_51788, ({ const Value t105681 = K_51757; ({ const Value t105682[] = {({ const Value t105683 = K_51757; ({ const Value t105684[] = {({ const Value t105685 = L3_51762; ({ const Value t105686[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t105685, NM(282), SITE(69698), t105686, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t105689 = (0.85 * num(({ const Value t105687 = L3_51762; ({ const Value t105688[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t105687, NM(126), SITE(69699), t105688, uint32_t(4)); }); }))); (t105689 * ((less(get(K_51757, NM(127), SITE(69700)), Value(21.5), 1) || less(get(K_51757, NM(127), SITE(69701)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t105683, NM(249), SITE(69702), t105684, uint32_t(3)); }); })}; invoke(t105681, NM(248), SITE(69703), t105682, uint32_t(1)); }); }), Value((e_51778 < 4.0))}; invoke(t105679, NM(260), SITE(69704), t105680, uint32_t(3)); }); });
(void)({ const Value t105690 = P15_51760; ({ const Value t105691[] = {listed({({ double t105693 = (num(d_51779) * W9_51763); f7596(Value(t105693), 3.3, ({ const Value t105692[] = {Value(u0_51780), Value(u1_51781), Value(0.06)}; call(G.mix3_225, undefined, t105692, uint32_t(3)); })); }), ({ double t105695 = (num(d_51779) * W9_51763); f7596(Value(t105695), 4.0, ({ const Value t105694[] = {Value(u0_51780), Value(u1_51781), Value(0.06)}; call(G.mix3_225, undefined, t105694, uint32_t(3)); })); }), ({ double t105697 = (num(d_51779) * W9_51763); f7596(Value(t105697), 4.0, ({ const Value t105696[] = {Value(u0_51780), Value(u1_51781), Value(0.94)}; call(G.mix3_225, undefined, t105696, uint32_t(3)); })); }), ({ double t105699 = (num(d_51779) * W9_51763); f7596(Value(t105699), 3.3, ({ const Value t105698[] = {Value(u0_51780), Value(u1_51781), Value(0.94)}; call(G.mix3_225, undefined, t105698, uint32_t(3)); })); })}), ({ Value t105700 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t105700, Jmod(num(add(add(Value((e_51778 * 2.0)), d_51779), Value(7.0))), 5.0)); }), Value(false)}; invoke(t105690, NM(260), SITE(69705), t105691, uint32_t(3)); }); });
if ((e_51778 < 6.0)) {
{ double f3_51789 = 0.0;
for (; (f3_51789 < 3.0); (f3_51789 = (f3_51789 + 1.0))) {
{ double k_51790 = 0.0;
for (; (k_51790 < 2.0); (k_51790 = (k_51790 + 1.0))) {
{
Value g_51791 = ({ const Value t105703[] = {Value(u0_51780), Value(u1_51781), Value((0.2 + (k_51790 * 0.42)))}; call(G.mix3_225, undefined, t105703, uint32_t(3)); }); Value g2_51792 = ({ const Value t105704[] = {Value(u0_51780), Value(u1_51781), Value((0.4 + (k_51790 * 0.42)))}; call(G.mix3_225, undefined, t105704, uint32_t(3)); }); double y_51793 = (5.0 + (f3_51789 * 3.0));
if (((y_51793 + 1.8) > h4_51782)) {
continue;
}
(void)({ const Value t105705 = P15_51760; ({ const Value t105706[] = {listed({f7596(Value((num(d_51779) * W9_51763)), y_51793, g_51791), f7596(Value((num(d_51779) * W9_51763)), (y_51793 + 1.7), g_51791), f7596(Value((num(d_51779) * W9_51763)), (y_51793 + 1.7), g2_51792), f7596(Value((num(d_51779) * W9_51763)), y_51793, g2_51792)}), ({ const Value t105707 = K_51757; ({ const Value t105708[] = {({ const Value t105709 = K_51757; ({ const Value t105710[] = {({ const Value t105711 = L3_51762; ({ const Value t105712[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t105711, NM(282), SITE(69706), t105712, uint32_t(1)); }); }), G.WARM4_422, Value((0.85 * num(({ const Value t105713 = L3_51762; ({ const Value t105714[] = {({ const Value t105715[] = {get(i_51758, NM(131), SITE(69707)), Value(e_51778), Value(f3_51789)}; call(G.hash_228, undefined, t105715, uint32_t(3)); }), ({ const Value t105716[] = {get(i_51758, NM(131), SITE(69708)), Value(e_51778), Value((f3_51789 + 4.0))}; call(G.hash_228, undefined, t105716, uint32_t(3)); })}; invoke(t105713, NM(284), SITE(69709), t105714, uint32_t(2)); }); }))))}; invoke(t105709, NM(249), SITE(69710), t105710, uint32_t(3)); }); })}; invoke(t105707, NM(248), SITE(69711), t105708, uint32_t(1)); }); }), Value(false)}; invoke(t105705, NM(260), SITE(69712), t105706, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_51767 = ({ const Value t105717[] = {K_51757}; call(G.doyOf_430, undefined, t105717, uint32_t(1)); }); bool xmas_51768 = (less(doy_51767, Value(328.0), 1) || less(doy_51767, Value(6.0), 0));
for (Walk t105718(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t105718.next();) { Value e_51794 = t105718.now();
{
double u_51795 = f7595(e_51794); Value l_51796 = Value(array());
{ double k_51797 = 0.0;
for (; (k_51797 <= 12.0); (k_51797 = (k_51797 + 1.0))) {
(void)({ const Value t105720 = l_51796; ({ const Value t105721[] = {({ double t105722 = ((-W9_51763) + (((2.0 * W9_51763) * k_51797) / 12.0)); f7596(Value(t105722), (8.6 - (1.4 * std::sin(((k_51797 / 12.0) * M_PI)))), Value(u_51795)); })}; invoke(t105720, NM(2), SITE(69713), t105721, uint32_t(1)); }); });
} }
(void)({ const Value t105723 = P15_51760; ({ const Value t105724[] = {listed({l_51796}), get(P15_51760, NM(254), SITE(69714)), Value(0.8)}; invoke(t105723, NM(261), SITE(69715), t105724, uint32_t(3)); }); });
if (xmas_51768) {
{ double k_51798 = 1.0;
for (; (k_51798 < 12.0); (k_51798 = (k_51798 + 1.0))) {
{
(void)({ const Value t105726 = P15_51760; ({ Arr* t105727 = array(4); spread(t105727, element(l_51796, k_51798)); t105727->push(Value(Jmax(1.2, ((0.3 * num(get(P15_51760, NM(250), SITE(69716)))) * (1.0 - u_51795))))); t105727->push(({ Value t105728 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t105728, Jmod(k_51798, 3.0)); })); t105727->push(Value(0.95)); const Value t105727r = invoke(t105726, NM(272), SITE(69717), t105727->a, uint32_t(t105727->n)); keep(t105727); t105727r; }); });
}
} }
}
}
}
if (less(get(get(K_51757, NM(186), SITE(69718)), NM(367), SITE(69719)), Value((-12.0)), 1)) {
{ double e_51799 = 0.0;
for (; (e_51799 < 16.0); (e_51799 = (e_51799 + 1.0))) {
{
double u_51800 = f7595(Value(((6.4 * (1.0 - (e_51799 / 16.0))) + 0.1))); Value v_51801 = ({ const Value t105730[] = {K_51757, Value(0.8), Value(0.3), ({ const Value t105731[] = {Value(e_51799), Value(4.0)}; call(G.hash_228, undefined, t105731, uint32_t(2)); })}; call(G.toFro_429, undefined, t105730, uint32_t(4)); }); const Value t105734 = listOf(f7596(({ double t105733 = (((num(({ const Value t105732[] = {Value(e_51799), get(i_51758, NM(131), SITE(69720))}; call(G.hash_228, undefined, t105732, uint32_t(2)); })) - 0.5) * W9_51763) * 1.7); add(Value(t105733), get(v_51801, NM(7), SITE(69721))); }), 0.0, Value(u_51800))); Value x_51802 = element(t105734, 0.0); Value y_51803 = element(t105734, 1.0); double k_51804 = (1.0 - u_51800); const Value t105737 = listOf(listed({({ const Value t105735 = P15_51760; ({ const Value t105736[] = {x_51802}; invoke(t105735, NM(108), SITE(69722), t105736, uint32_t(1)); }); })})); Value X_51805 = element(t105737, 0.0); double h4_51806 = ((1.72 * k_51804) * num(get(P15_51760, NM(250), SITE(69723))));
for (Walk t105738(listed({Value((-1.0)), Value(1.0)})); t105738.next();) { Value q2_51807 = t105738.now();
{
(void)({ const Value t105739 = c2_51761; invoke(t105739, NM(174), SITE(69724), nullptr, uint32_t(0)); });
(void)({ const Value t105740 = c2_51761; ({ const Value t105741[] = {add(X_51805, Value(((num(q2_51807) * h4_51806) * 0.02))), Value((num(({ const Value t105742 = P15_51760; ({ const Value t105743[] = {y_51803}; invoke(t105742, NM(256), SITE(69725), t105743, uint32_t(1)); }); })) - (h4_51806 * 0.5)))}; invoke(t105740, NM(181), SITE(69726), t105741, uint32_t(2)); }); });
(void)({ const Value t105744 = c2_51761; ({ const Value t105745[] = {add(X_51805, Value(({ double t105747 = (num(q2_51807) * h4_51806); (t105747 * (0.05 + (0.05 * std::fabs(std::sin(({ double t105746 = (num(get(K_51757, NM(148), SITE(69727))) * 2.6); (t105746 + e_51799); })))))); }))), ({ const Value t105748 = P15_51760; ({ const Value t105749[] = {y_51803}; invoke(t105748, NM(256), SITE(69728), t105749, uint32_t(1)); }); })}; invoke(t105744, NM(180), SITE(69729), t105745, uint32_t(2)); }); });
(void)({ const Value t105752 = ({ const Value t105750 = P15_51760; ({ const Value t105751[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t105750, NM(188), SITE(69730), t105751, uint32_t(1)); }); }); set(c2_51761, NM(173), t105752, SITE(69731)); t105752; });
(void)({ const double t105753 = Jmax(0.8, (h4_51806 * 0.085)); set(c2_51761, NM(177), Value(t105753), SITE(69732)); t105753; });
(void)({ const Value t105754 = c2_51761; invoke(t105754, NM(178), SITE(69733), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105755 = c2_51761; invoke(t105755, NM(174), SITE(69734), nullptr, uint32_t(0)); });
(void)({ const Value t105756 = c2_51761; ({ const Value t105757[] = {X_51805, Value((num(({ const Value t105758 = P15_51760; ({ const Value t105759[] = {y_51803}; invoke(t105758, NM(256), SITE(69735), t105759, uint32_t(1)); }); })) - (h4_51806 * 0.65))), Value((h4_51806 * 0.12)), Value((h4_51806 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_420)}; invoke(t105756, NM(175), SITE(69736), t105757, uint32_t(7)); }); });
(void)({ const Value t105763 = ({ const Value t105760 = P15_51760; ({ const Value t105761[] = {({ Value t105762 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t105762, Jmod(e_51799, 5.0)); })}; invoke(t105760, NM(188), SITE(69737), t105761, uint32_t(1)); }); }); set(c2_51761, NM(25), t105763, SITE(69738)); t105763; });
(void)({ const Value t105764 = c2_51761; invoke(t105764, NM(176), SITE(69739), nullptr, uint32_t(0)); });
(void)({ const Value t105765 = c2_51761; invoke(t105765, NM(174), SITE(69740), nullptr, uint32_t(0)); });
(void)({ const Value t105766 = c2_51761; ({ const Value t105767[] = {X_51805, Value((num(({ const Value t105768 = P15_51760; ({ const Value t105769[] = {y_51803}; invoke(t105768, NM(256), SITE(69741), t105769, uint32_t(1)); }); })) - (h4_51806 * 0.92))), Value((h4_51806 * 0.085)), Value(0.0), Value(G.TAU7_420)}; invoke(t105766, NM(190), SITE(69742), t105767, uint32_t(5)); }); });
(void)({ const Value t105772 = ({ const Value t105770 = P15_51760; ({ const Value t105771[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t105770, NM(188), SITE(69743), t105771, uint32_t(1)); }); }); set(c2_51761, NM(25), t105772, SITE(69744)); t105772; });
(void)({ const Value t105773 = c2_51761; invoke(t105773, NM(176), SITE(69745), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t105774[] = {K_51757, i_51758, Value((num(get(i_51758, NM(133), SITE(69746))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(118), {TX(664)})}), listed({Value((-1.0)), made(SHAPE(1282), {Value(1.0), Value((num(get(K_51757, NM(148), SITE(69747))) * 5.0))})}), listed({Value(3.4), made(SHAPE(577), {TX(63)})}), listed({Value(6.0), made(SHAPE(209), {Value((-1.0))})})})}; call(G.people_555, undefined, t105774, uint32_t(4)); });
(void)({ const Value t105775 = P15_51760; ({ const Value t105776[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t105775, NM(274), SITE(69748), t105776, uint32_t(5)); }); });
for (Walk t105777(listed({Value((-1.0)), Value(1.0)})); t105777.next();) { Value d_51808 = t105777.now();
{
double a2_51809 = (less(d_51808, Value(0.0), 0) ? ((-W9_51763) - 15.0) : W9_51763);
(void)({ double t105778 = (16.5 + (2.0 * num(d_51808))); double t105779 = double(i32(num(add(get(i_51758, NM(131), SITE(69749)), d_51808))) & i32(1023.0)); f228(P15_51760, a2_51809, 15.0, t105778, t105779, get(P15_51760, NM(250), SITE(69750)), Value(true)); });
(void)({ const Value t105780 = P15_51760; ({ const Value t105781[] = {Value((a2_51809 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t105782 = K_51757; ({ const Value t105783[] = {({ const Value t105784 = K_51757; ({ const Value t105785[] = {({ const Value t105786 = L3_51762; ({ const Value t105787[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t105786, NM(282), SITE(69751), t105787, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t105788 = L3_51762; ({ const Value t105789[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t105788, NM(126), SITE(69752), t105789, uint32_t(4)); }); }))))}; invoke(t105784, NM(249), SITE(69753), t105785, uint32_t(3)); }); })}; invoke(t105782, NM(248), SITE(69754), t105783, uint32_t(1)); }); })}; invoke(t105780, NM(107), SITE(69755), t105781, uint32_t(5)); }); });
(void)({ const Value t105790 = P15_51760; ({ const Value t105791[] = {Value(a2_51809), Value(3.1), Value(15.0), Value(1.3), (less(d_51808, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t105790, NM(107), SITE(69756), t105791, uint32_t(5)); }); });
(void)({ const Value t105792 = P15_51760; ({ const Value t105793[] = {(less(d_51808, Value(0.0), 0) ? TX(6529) : TX(6530)), Value((a2_51809 + 7.5)), Value(3.34), Value(1.12)}; invoke(t105792, NM(37), SITE(69757), t105793, uint32_t(4)); }); });
}
}
return undefined;
}
// species 19563
Value w8107(const Call& c) { (void)c;     Value r_54807 = c[0]; 
return (less(r_54807, Value(0.74), 0) ? listed({TX(109), Value(13.0), Value(25.0)}) : (less(r_54807, Value(0.93), 0) ? listed({TX(86), Value(11.0), Value(19.0)}) : listed({TX(92), Value(1.5), Value(3.5)})));
}
// PANES 21152
Value w8160(const Call& c) { (void)c;     Value a2_54967 = c[0]; Value b_54968 = c[1]; Value n3_54969 = c[2]; 
return ({ const Value t114397 = ({ const Value t114395 = global(NM(169), SITE(75331)); ({ const Value t114396[] = {made(SHAPE(12), {add(n3_54969, Value(1.0))}), Value(function(w8161, "", 2, {a2_54967, b_54968, n3_54969}, 2))}; invoke(t114395, NM(125), SITE(75332), t114396, uint32_t(2)); }); }); ({ const Value t114398[] = {TX(2)}; invoke(t114397, NM(17), SITE(75333), t114398, uint32_t(1)); }); });
}
// useHorns 21834
Value w8182(const Call& c) { Globals& G = *now_; (void)c;     Value map_55035 = c[0]; 
return ({ const Value t114528 = global(NM(50), SITE(75401)); ({ const Value t114529[] = {G.number_872, map_55035}; invoke(t114528, NM(443), SITE(75402), t114529, uint32_t(2)); }); });
}
// hunt 22576
Value w8238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55242 = c[0]; Value v_55243 = c[1]; Value here3_55244 = c[2]; Value st4_55245 = c[3]; 
Value T5_55246 = get(self, NM(550), SITE(76085)); Value Q4_55247 = get(T5_55246, NM(550), SITE(76086)); Value P15_55248 = get(Q4_55247, NM(2751), SITE(76087)); Value S37_55249 = get(Q4_55247, NM(2776), SITE(76088)); Value e_55250 = ({ const Value t115165 = self; ({ const Value t115166[] = {S37_55249}; invoke(t115165, NM(957), SITE(76089), t115166, uint32_t(1)); }); }); Value k0_55251 = element(e_55250, 0.0);
if ((equal(k0_55251, Value(12.0)) || equal(k0_55251, Value(1.0)))) {
return Value(false);
}
double top3_55252 = ((({ Value t115167 = get(P15_55248, NM(13), SITE(76090)); Jmin(num(t115167), num(element(element(G.CAN_888, k0_55251), 1.0))); }) / 3.6) * 0.97); double lim9_55253 = (num(get(here3_55244, NM(486), SITE(76091))) / 3.6); Value moto2_55254 = get(T5_55246, NM(1100), SITE(76092)); bool ours3_55255 = (({ Value t115169 = ({ const Value t115168 = self; invoke(t115168, NM(1295), SITE(76093), nullptr, uint32_t(0)); }); less(t115169, get(get(Q4_55247, NM(2767), SITE(76094)), NM(517), SITE(76095)), 1); }) && less(add(v_55243, Value(15.0)), Value(top3_55252), 0)); double base10_55256 = (truthy(moto2_55254) ? ({ double t115173 = ({ const double t115170 = lim9_55253; truthy(t115170) ? t115170 : 47.0; }); (t115173 * num(({ const Value t115171 = self; ({ const Value t115172[] = {Value(1.42), Value(1.62)}; invoke(t115171, NM(447), SITE(76096), t115172, uint32_t(2)); }); }))); }) : ({ Value t115178 = ({ const Value t115174 = T5_55246; ({ const Value t115175[] = {here3_55244}; invoke(t115174, NM(500), SITE(76097), t115175, uint32_t(1)); }); }); (num(t115178) * num(({ const Value t115176 = self; ({ const Value t115177[] = {Value(1.45), Value(1.6)}; invoke(t115176, NM(447), SITE(76098), t115177, uint32_t(2)); }); }))); })); Value V4_55257 = ({ const Value t115179[] = {Value((ours3_55255 ? Jmax(base10_55256, num(add(v_55243, ({ const Value t115180 = self; ({ const Value t115181[] = {Value(14.0), Value(20.0)}; invoke(t115180, NM(447), SITE(76099), t115181, uint32_t(2)); }); })))) : base10_55256)), Value(30.0), Value(top3_55252)}; call(G.clamp4_224, undefined, t115179, uint32_t(3)); }); double dir_55258 = (ours3_55255 ? 1.0 : (-1.0));
Value D10_55259 = (ours3_55255 ? ({ const Value t115182[] = {Value(((num(V4_55257) - num(v_55243)) * 15.0)), Value(280.0), Value(640.0)}; call(G.clamp4_224, undefined, t115182, uint32_t(3)); }) : ({ const Value t115183[] = {Value((num(add(V4_55257, v_55243)) * 9.0)), Value(460.0), Value(900.0)}; call(G.clamp4_224, undefined, t115183, uint32_t(3)); })); Value at15_55260 = (ours3_55255 ? Value((num(s2_55242) - num(D10_55259))) : add(s2_55242, D10_55259)); double n3_55261 = (({ Value t115186 = ({ const Value t115184 = self; invoke(t115184, NM(1295), SITE(76100), nullptr, uint32_t(0)); }); less(t115186, ({ const Value t115185 = get(P15_55248, NM(517), SITE(76101)); !t115185.none() ? t115185 : Value(0.5); }), 0); }) ? 2.0 : 1.0); Value gaps_55262 = listed({Value(0.0), ({ const Value t115187 = self; ({ const Value t115188[] = {Value(30.0), Value(42.0)}; invoke(t115187, NM(447), SITE(76102), t115188, uint32_t(2)); }); })});
(void)({ const Value t115189 = gaps_55262; ({ const Value t115190[] = {({ Value t115193 = element(gaps_55262, 1.0); add(t115193, ({ const Value t115191 = self; ({ const Value t115192[] = {Value(24.0), Value(34.0)}; invoke(t115191, NM(447), SITE(76103), t115192, uint32_t(2)); }); })); })}; invoke(t115189, NM(2), SITE(76104), t115190, uint32_t(1)); }); });
{ double i_55267 = (num(lengthOf(get(T5_55246, NM(198), SITE(76105)), SITE(76106))) - 1.0);
for (; (i_55267 >= 0.0); (i_55267 = (i_55267 - 1.0))) {
{
Value o_55268 = ({ Value t115195 = get(T5_55246, NM(198), SITE(76107)); element(t115195, i_55267); }); double x_55269 = (num(get(o_55268, NM(77), SITE(76108))) - num(s2_55242));
if ((!truthy(get(o_55268, NM(630), SITE(76109))) && (((equal(get(o_55268, NM(139), SITE(76110)), Value(dir_55258)) && (std::fabs(x_55269) > 130.0)) && ((std::fabs((num(get(o_55268, NM(77), SITE(76111))) - num(at15_55260))) < 190.0) || (!ours3_55255 && !truthy(moto2_55254)))) || (((!truthy(moto2_55254) && ours3_55255) && less(get(o_55268, NM(139), SITE(76112)), Value(0.0), 0)) && (x_55269 > 200.0))))) {
(void)({ const Value t115196 = get(T5_55246, NM(198), SITE(76113)); ({ const Value t115197[] = {Value(i_55267), Value(1.0)}; invoke(t115196, NM(333), SITE(76114), t115197, uint32_t(2)); }); });
}
}
} }
Value L3_55263 = Value(array());
Value a2_55265 = f8239(k0_55251, at15_55260, Value(function(w8241, "", 1, {k0_55251, e_55250, S37_55249, self}, 2)), T5_55246, dir_55258, moto2_55254, st4_55245, L3_55263, V4_55257);
bool ok2_55266 = !!truthy(a2_55265);
{ double i_55276 = 1.0;
for (; (ok2_55266 && (i_55276 <= n3_55261)); (i_55276 = (i_55276 + 1.0))) {
(void)(ok2_55266 = !!truthy(({ Value t115200 = element(({ Value t115199 = get(P15_55248, NM(1417), SITE(76115)); element(t115199, (i_55276 - 1.0)); }), 0.0); double t115201 = (num(at15_55260) - (dir_55258 * num(element(gaps_55262, i_55276)))); f8239(t115200, Value(t115201), Value(function(w8242, "", 1, {P15_55248, self}, 2)), T5_55246, dir_55258, moto2_55254, st4_55245, L3_55263, V4_55257); })));
} }
if (!ok2_55266) {
{
for (Walk t115202(L3_55263); t115202.next();) { Value o_55278 = t115202.now();
(void)({ const Value t115203 = get(T5_55246, NM(198), SITE(76116)); ({ const Value t115204[] = {({ const Value t115205 = get(T5_55246, NM(198), SITE(76117)); ({ const Value t115206[] = {o_55278}; invoke(t115205, NM(372), SITE(76118), t115206, uint32_t(1)); }); }), Value(1.0)}; invoke(t115203, NM(333), SITE(76119), t115204, uint32_t(2)); }); });
}
return Value(false);
}
}
(void)({ const Value t115207 = made(SHAPE(1365), {L3_55263, Value(dir_55258), V4_55257, Value(top3_55252), Value(0.0), Value(0.0)}); set(self, NM(2767), t115207, SITE(76120)); t115207; });
({ const Value t115208 = get(self, NM(1867), SITE(76121)); const Value t115210 = get(t115208, NM(2767), SITE(76122)); const double t115211 = (num(t115210) + 1.0); set(t115208, NM(2767), Value(t115211), SITE(76123)); t115211; });
return Value(true);
}
// function 22734
Value w8259(const Call& c) { (void)c;   const Value T5_55334 = c.fn->held_()[0];  Value a2_55346 = c[0]; Value b_55347 = c[1]; 
return Value(({ double t115467 = ({ double t115465 = ({ double t115464 = (truthy(get(a2_55346, NM(605), SITE(76387))) ? 0.0 : 10000.0); (t115464 + std::fabs(({ Value t115463 = get(a2_55346, NM(77), SITE(76388)); (num(t115463) - num(get(T5_55334, NM(77), SITE(76389)))); }))); }); (t115465 - (truthy(get(b_55347, NM(605), SITE(76390))) ? 0.0 : 10000.0)); }); (t115467 - std::fabs(({ Value t115466 = get(b_55347, NM(77), SITE(76391)); (num(t115466) - num(get(T5_55334, NM(77), SITE(76392)))); }))); }));
}
// step 22860
Value w8279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55412 = c[0]; Value s2_55413 = c[1]; Value v_55414 = c[2]; Value q2_55415 = c[3]; Value N8_55416 = c[4]; Value st4_55417 = c[5]; Value here3_55418 = c[6]; 
Value T5_55419 = get(self, NM(550), SITE(76531)); Value l_55420 = get(T5_55419, NM(198), SITE(76532)); Value time_55421 = get(T5_55419, NM(148), SITE(76533));
(void)({ const Value t115591 = s2_55413; set(T5_55419, NM(77), t115591, SITE(76534)); t115591; });
(void)({ const Value t115592 = v_55414; set(T5_55419, NM(182), t115592, SITE(76535)); t115592; });
(void)({ const double t115593 = 1.0; set(T5_55419, NM(139), Value(t115593), SITE(76536)); t115593; });
(void)({ const Value t115594 = q2_55415; set(T5_55419, NM(581), t115594, SITE(76537)); t115594; });
(void)({ const Value t115595 = get(T5_55419, NM(951), SITE(76538)); set(T5_55419, NM(53), t115595, SITE(76539)); t115595; });
Value was_55422 = get(self, NM(2779), SITE(76540));
(void)({ const Value t115596 = null; set(self, NM(2779), t115596, SITE(76541)); t115596; });
for (Walk t115597(l_55420); t115597.next();) { Value o_55425 = t115597.now();
if (less(get(o_55425, NM(2780), SITE(76542)), Value(0.0), 1)) {
(void)({ const Value t115598 = o_55425; const Value t115600 = get(t115598, NM(2780), SITE(76543)); const double t115601 = (num(t115600) - num(dt_55412)); set(t115598, NM(2780), Value(t115601), SITE(76544)); t115601; });
} else {
if (({ Value t115602 = get(o_55425, NM(2049), SITE(76545)); !equal(t115602, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t115603 = ({ 0.0; undefined; }); set(o_55425, NM(2049), t115603, SITE(76546)); t115603; });
(void)({ const bool t115604 = false; set(o_55425, NM(1050), Value(t115604), SITE(76547)); t115604; });
}
}
}
}
bool open11_55423 = ((((((equal(N8_55416, Value(1.0)) && !truthy(get(here3_55418, NM(124), SITE(76548)))) && !truthy(get(here3_55418, NM(471), SITE(76549)))) && !truthy(get(st4_55417, NM(879), SITE(76550)))) && less(v_55414, Value(13.0), 1)) && !truthy(get(get(T5_55419, NM(630), SITE(76551)), NM(2767), SITE(76552)))) && !truthy(lengthOf(get(T5_55419, NM(2781), SITE(76553)), SITE(76554))));
if (equal(get(self, NM(514), SITE(76555)), null)) {
{
(void)({ const double t115609 = ({ Value t115608 = ({ const Value t115605 = self; ({ const Value t115606[] = {st4_55417}; invoke(t115605, NM(319), SITE(76556), t115606, uint32_t(1)); }); }); (num(t115608) * (0.3 + (0.7 * num(({ const Value t115607 = self; invoke(t115607, NM(1295), SITE(76557), nullptr, uint32_t(0)); }))))); }); set(self, NM(514), Value(t115609), SITE(76558)); t115609; });
(void)({ const Value t115612 = ({ const Value t115610 = self; ({ const Value t115611[] = {st4_55417, Value(2.2)}; invoke(t115610, NM(319), SITE(76559), t115611, uint32_t(2)); }); }); set(self, NM(1457), t115612, SITE(76560)); t115612; });
}
}
if ((open11_55423 && less(get(T5_55419, NM(950), SITE(76561)), Value(0.02), 1))) {
{
(void)({ const Value t115613 = self; const Value t115615 = get(t115613, NM(514), SITE(76562)); const double t115616 = (num(t115615) - num(dt_55412)); set(t115613, NM(514), Value(t115616), SITE(76563)); t115616; });
(void)({ const Value t115617 = self; const Value t115619 = get(t115617, NM(1457), SITE(76564)); const double t115620 = (num(t115619) - num(dt_55412)); set(t115617, NM(1457), Value(t115620), SITE(76565)); t115620; });
}
}
if (((equal(N8_55416, Value(1.0)) && !truthy(get(st4_55417, NM(879), SITE(76566)))) && !truthy(get(get(T5_55419, NM(579), SITE(76567)), NM(126), SITE(76568))))) {
(void)({ const Value t115621 = self; ({ const Value t115622[] = {dt_55412, s2_55413, v_55414, st4_55417, Value(open11_55423), time_55421}; invoke(t115621, NM(414), SITE(76569), t115622, uint32_t(6)); }); });
} else {
(void)({ const Value t115623 = null; set(self, NM(1174), t115623, SITE(76570)); t115623; });
}
if (((((equal(N8_55416, Value(1.0)) && !truthy(get(st4_55417, NM(879), SITE(76571)))) && !truthy(get(get(T5_55419, NM(579), SITE(76572)), NM(126), SITE(76573)))) && less(v_55414, Value(3.0), 2)) && less(get(T5_55419, NM(951), SITE(76574)), Value(0.3), 1))) {
{
for (Walk t115624(l_55420); t115624.next();) { Value o_55426 = t115624.now();
if ((less(get(o_55426, NM(139), SITE(76575)), Value(0.0), 0) && !truthy(get(o_55426, NM(541), SITE(76576))))) {
{
double d_55427 = (num(get(o_55426, NM(77), SITE(76577))) - num(s2_55413));
if (((d_55427 > (((-num(({ Value t115625 = get(o_55426, NM(58), SITE(76578)); add(t115625, get(T5_55419, NM(58), SITE(76579))); }))) / 2.0) - 1.0)) && (d_55427 < (40.0 + (num(get(o_55426, NM(182), SITE(76580))) * 3.2))))) {
{
(void)({ const Value t115626 = self; ({ const Value t115627[] = {o_55426, Value((-0.72)), Value(0.5), Value(true)}; invoke(t115626, NM(2049), SITE(76581), t115627, uint32_t(4)); }); });
if ((less(get(o_55426, NM(182), SITE(76582)), Value(6.0), 1) && (d_55427 > 0.0))) {
(void)({ const double t115629 = Jmax(num(({ const Value t115628 = get(o_55426, NM(1976), SITE(76583)); truthy(t115628) ? t115628 : Value(0.0); })), 0.2); set(o_55426, NM(1976), Value(t115629), SITE(76584)); t115629; });
}
}
}
}
}
}
}
}
for (Walk t115630(l_55420); t115630.next();) { Value o_55428 = t115630.now();
if (((((!truthy(get(o_55428, NM(541), SITE(76585))) && (({ Value t115631 = get(o_55428, NM(2782), SITE(76586)); equal(t115631, ({ 0.0; undefined; })); }) || (less(get(o_55428, NM(2783), SITE(76587)), time_55421, 1) && less(({ const Value t115632 = self; ({ const Value t115633[] = {o_55428}; invoke(t115632, NM(537), SITE(76588), t115633, uint32_t(1)); }); }), Value(1.15), 0)))) && (less(get(o_55428, NM(182), SITE(76589)), Value(4.0), 1) || !truthy(get(get(get(T5_55419, NM(4), SITE(76590)), NM(78), SITE(76591)), NM(2784), SITE(76592))))) && less((less(get(o_55428, NM(139), SITE(76597)), Value(0.0), 1) ? get(get(o_55428, NM(581), SITE(76593)), NM(140), SITE(76594)) : get(get(o_55428, NM(581), SITE(76595)), NM(250), SITE(76596))), Value(1.5), 0)) && less(({ const Value t115634 = self; ({ const Value t115635[] = {o_55428}; invoke(t115634, NM(537), SITE(76598), t115635, uint32_t(1)); }); }), Value(0.22), 1))) {
(void)({ const Value t115636 = self; ({ const Value t115637[] = {o_55428, dt_55412, st4_55417, s2_55413, v_55414}; invoke(t115636, NM(2785), SITE(76599), t115637, uint32_t(5)); }); });
}
}
if (((((equal(N8_55416, Value(1.0)) && !truthy(get(st4_55417, NM(879), SITE(76600)))) && !truthy(get(get(T5_55419, NM(579), SITE(76601)), NM(126), SITE(76602)))) && less(v_55414, Value(3.0), 1)) && (less(get(T5_55419, NM(951), SITE(76603)), Value(0.15), 1) || less(get(T5_55419, NM(552), SITE(76604)), Value(0.3), 1)))) {
(void)({ const Value t115638 = self; ({ const Value t115639[] = {T5_55419, dt_55412, st4_55417, s2_55413, v_55414}; invoke(t115638, NM(2785), SITE(76605), t115639, uint32_t(5)); }); });
}
if (truthy(({ const Value t115641 = ({ const Value t115640 = was_55422; !truthy(t115640) ? t115640 : Value(!truthy(get(self, NM(2779), SITE(76606)))); }); !truthy(t115641) ? t115641 : Value(less(get(was_55422, NM(53), SITE(76607)), Value(0.0), 0)); }))) {
(void)({ const Value t115644 = ((({ const double t115643 = (num(({ const Value t115642 = get(was_55422, NM(12), SITE(76608)); !t115642.none() ? t115642 : Value(0.5); })) - num(dt_55412)); set(was_55422, NM(12), Value(t115643), SITE(76609)); t115643; }) > 0.0) ? was_55422 : null); set(self, NM(2779), t115644, SITE(76610)); t115644; });
}
if (truthy(({ const Value t115649 = get(self, NM(1747), SITE(76611)); !truthy(t115649) ? t115649 : Value((({ const Value t115645 = get(self, NM(1747), SITE(76612)); const Value t115647 = get(t115645, NM(147), SITE(76613)); const double t115648 = (num(t115647) - num(dt_55412)); set(t115645, NM(147), Value(t115648), SITE(76614)); t115648; }) < 0.0)); }))) {
(void)({ const Value t115650 = null; set(self, NM(1747), t115650, SITE(76615)); t115650; });
}
for (Walk t115651(get(self, NM(2388), SITE(76616))); t115651.next();) { const Value t115652 = listOf(t115651.now()); Value o_55429 = element(t115652, 0.0); Value e_55430 = element(t115652, 1.0);
if ((!truthy(({ const Value t115653 = l_55420; ({ const Value t115654[] = {o_55429}; invoke(t115653, NM(292), SITE(76617), t115654, uint32_t(1)); }); })) || ((num(time_55421) - num(get(e_55430, NM(147), SITE(76618)))) > 30.0))) {
(void)({ const Value t115655 = get(self, NM(2388), SITE(76619)); ({ const Value t115656[] = {o_55429}; invoke(t115655, NM(516), SITE(76620), t115656, uint32_t(1)); }); });
}
}
for (Walk t115657(l_55420); t115657.next();) { Value o_55431 = t115657.now();
if (!truthy(get(o_55431, NM(541), SITE(76621)))) {
{
Value z2_55432 = ({ const Value t115658 = get(T5_55419, NM(4), SITE(76622)); ({ const Value t115659[] = {get(o_55431, NM(77), SITE(76623)), get(o_55431, NM(53), SITE(76624)), get(o_55431, NM(139), SITE(76625))}; invoke(t115658, NM(133), SITE(76626), t115659, uint32_t(3)); }); });
(void)({ const Value t115666 = ({ const Value t115660[] = {Value((less(get(o_55431, NM(139), SITE(76631)), Value(0.0), 1) ? ((num(({ const Value t115661 = T5_55419; ({ const Value t115662[] = {get(o_55431, NM(581), SITE(76627))}; invoke(t115661, NM(2786), SITE(76628), t115662, uint32_t(1)); }); })) - num(z2_55432)) + 0.85) : ({ Value t115665 = add(z2_55432, Value(0.85)); (num(t115665) - num(({ const Value t115663 = T5_55419; ({ const Value t115664[] = {get(o_55431, NM(581), SITE(76629))}; invoke(t115663, NM(2787), SITE(76630), t115664, uint32_t(1)); }); }))); }))), Value(0.0), Value(1.8)}; call(G.clamp4_224, undefined, t115660, uint32_t(3)); }); set(o_55431, NM(1315), t115666, SITE(76632)); t115666; });
}
}
}
Value z_55424 = add(Value(30.0), ({ const Value t115667[] = {q2_55415, get(T5_55419, NM(951), SITE(76633))}; call(G.oursAt_241, undefined, t115667, uint32_t(2)); }));
(void)({ const Value t115675 = (truthy(get(st4_55417, NM(879), SITE(76637))) ? Value((num(({ const Value t115668 = get(st4_55417, NM(1313), SITE(76634)); truthy(t115668) ? t115668 : Value(0.0); })) * 0.9)) : (less(v_55414, Value(2.0), 0) ? Value(0.0) : ({ const Value t115669[] = {Value((({ double t115674 = (num(({ const Value t115670 = T5_55419; ({ const Value t115671[] = {q2_55415}; invoke(t115670, NM(2786), SITE(76635), t115671, uint32_t(1)); }); })) - num(z_55424)); Jmax(t115674, (num(z_55424) - num(({ const Value t115672 = T5_55419; ({ const Value t115673[] = {q2_55415}; invoke(t115672, NM(2787), SITE(76636), t115673, uint32_t(1)); }); })))); }) + 0.85)), Value(0.0), Value(1.8)}; call(G.clamp4_224, undefined, t115669, uint32_t(3)); }))); set(self, NM(1315), t115675, SITE(76638)); t115675; });
return undefined;
}
// mine 23333
Value w8315(const Call& c) { Globals& G = *now_; (void)c;     Value T5_55620 = c[0]; Value t116160 = c[1]; if (t116160.undef()) t116160 = get(T5_55620, NM(485), SITE(77155)); Value q2_55621 = t116160; 
return made(SHAPE(93), {get(T5_55620, NM(77), SITE(77156)), Value((-num(({ const Value t116161[] = {q2_55621, get(T5_55620, NM(951), SITE(77157))}; call(G.oursAt_241, undefined, t116161, uint32_t(2)); })))), (truthy(get(T5_55620, NM(638), SITE(77160))) ? get(get(T5_55620, NM(638), SITE(77158)), NM(632), SITE(77159)) : Value(0.0)), Value(((num(get(T5_55620, NM(58), SITE(77161))) / 2.0) - 0.1)), Value((num(({ const Value t116162[] = {T5_55620}; call(G.halfOf_957, undefined, t116162, uint32_t(1)); })) - 0.02))});
}
// plan 23903
Value w8379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T5_55943 = get(self, NM(550), SITE(77834)); Value q2_55944 = get(T5_55943, NM(485), SITE(77835)); Value a2_55945 = get(self, NM(1459), SITE(77836)); Value fast_55946 = get(T5_55943, NM(976), SITE(77837)); double top3_55947 = ({ double t116870 = (truthy(fast_55946) ? 1.55 : 0.95); Jmin(t116870, (std::fabs(num(get(T5_55943, NM(182), SITE(77838)))) * 0.11)); }); double acc_55948 = (truthy(fast_55946) ? 2.6 : 1.05);
Value x_55949 = get(T5_55943, NM(951), SITE(77839)); Value u_55950 = get(T5_55943, NM(1488), SITE(77840));
{ double i_55951 = 0.0;
for (; ({ double t116872 = i_55951; (t116872 <= G.SEE_966); }); (i_55951 = (i_55951 + 1.0))) {
{
(void)({ double t116876 = i_55951; ({ const Value t116875 = ({ const Value t116873 = self; ({ const Value t116874[] = {x_55949, q2_55944}; invoke(t116873, NM(8), SITE(77841), t116874, uint32_t(2)); }); }); put(a2_55945, Value(t116876), t116875); t116875; }); });
{ double j_55952 = 0.0;
for (; (j_55952 < 2.0); (j_55952 = (j_55952 + 1.0))) {
{
double d_55953 = ({ Value t116878 = get(self, NM(2788), SITE(77842)); (num(t116878) - num(x_55949)); }); Value w_55954 = ({ const Value t116879[] = {Value((Jsign(d_55953) * Jmin((4.5 * std::fabs(d_55953)), std::sqrt(((1.7 * acc_55948) * std::fabs(d_55953)))))), Value((-top3_55947)), Value(top3_55947)}; call(G.clamp4_224, undefined, t116879, uint32_t(3)); });
double b_55955 = (({ double t116880 = (((std::fabs(num(w_55954)) < std::fabs(num(u_55950))) || ((num(w_55954) * num(u_55950)) < 0.0)) ? Jmax(acc_55948, 2.2) : acc_55948); (t116880 * G.STEP2_965); }) / 2.0);
(void)(u_55950 = ({ Value t116882 = u_55950; add(t116882, ({ const Value t116881[] = {Value((num(w_55954) - num(u_55950))), Value((-b_55955)), Value(b_55955)}; call(G.clamp4_224, undefined, t116881, uint32_t(3)); })); }));
(void)(x_55949 = ({ Value t116884 = x_55949; add(t116884, Value((({ Value t116883 = u_55950; (num(t116883) * G.STEP2_965); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// function 24133
Value w8400(const Call& c) { (void)c;     Value p_56099 = c[0]; Value q3_56100 = c[1]; 
return Value(({ Value t117269 = get(p_56099, NM(1166), SITE(78253)); (num(t117269) - num(get(q3_56100, NM(1166), SITE(78254)))); }));
}
// push 24644
Value w8430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_56310 = c[0]; Value sure3_56311 = c[1]; 
if (({ Value t118004 = lengthOf(get(self, NM(1359), SITE(79031)), SITE(79032)); less(t118004, Value((truthy(sure3_56311) ? 32.0 : 16.0)), 0); })) {
(void)({ const Value t118005 = get(self, NM(1359), SITE(79033)); ({ const Value t118006[] = {q2_56310}; invoke(t118005, NM(2), SITE(79034), t118006, uint32_t(1)); }); });
}
return undefined;
}
// ask 24969
Value w8468(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_56496 = c[0]; 
Value H6_56497 = get(self, NM(579), SITE(79679));
if (truthy(get(H6_56497, NM(126), SITE(79680)))) {
{
return ({ const Value t118594 = H6_56497; ({ const Value t118595[] = {side7_56496}; invoke(t118594, NM(535), SITE(79681), t118595, uint32_t(1)); }); });
}
}
if (less(side7_56496, Value(0.0), 0)) {
{
Value N8_56498 = get(self, NM(1418), SITE(79682)); Value out10_56499 = ({ const Value t118597 = ({ const Value t118596 = get(self, NM(12), SITE(79683)); truthy(t118596) ? t118596 : Value(less(get(self, NM(945), SITE(79684)), Value(0.0), 1)); }); truthy(t118597) ? t118597 : Value(less(get(self, NM(951), SITE(79685)), Value(0.5), 1)); }); Value busy3_56500 = ({ const bool t118600 = less(N8_56498, Value(2.0), 0); !t118600 ? Value(t118600) : ({ const Value t118598 = get(self, NM(198), SITE(79686)); ({ const Value t118599[] = {Value(function(w8469, "", 1, {self}, 2))}; invoke(t118598, NM(55), SITE(79687), t118599, uint32_t(1)); }); }); });
if (truthy((less(N8_56498, Value(2.0), 0) ? ({ const Value t118601 = out10_56499; truthy(t118601) ? t118601 : Value(!truthy(busy3_56500)); }) : out10_56499))) {
{
(void)({ const Value t118602 = N8_56498; set(H6_56497, NM(140), t118602, SITE(79688)); t118602; });
(void)({ const double t118605 = (less(N8_56498, Value(2.0), 0) ? 0.0 : Jmax(0.0, ({ double t118604 = (num(N8_56498) - 1.0); Jmin(t118604, Jround(({ Value t118603 = get(self, NM(951), SITE(79689)); Jmax(num(t118603), num(get(self, NM(552), SITE(79690)))); }))); }))); set(H6_56497, NM(537), Value(t118605), SITE(79691)); t118605; });
Value ok2_56502 = ({ const Value t118606 = H6_56497; ({ const Value t118607[] = {Value((-1.0))}; invoke(t118606, NM(535), SITE(79692), t118607, uint32_t(1)); }); });
if (truthy(ok2_56502)) {
{
(void)({ const bool t118609 = ({ const bool t118608 = true; set(H6_56497, NM(126), Value(t118608), SITE(79693)); t118608; }); set(self, NM(1778), Value(t118609), SITE(79694)); t118609; });
(void)({ const bool t118610 = false; set(self, NM(12), Value(t118610), SITE(79695)); t118610; });
(void)({ const double t118611 = 0.0; set(self, NM(945), Value(t118611), SITE(79696)); t118611; });
return Value(true);
}
}
if (less(N8_56498, Value(2.0), 0)) {
return Value(false);
}
}
}
}
}
if (less(get(self, NM(1418), SITE(79697)), Value(1.0), 1)) {
(void)({ const bool t118612 = less(side7_56496, Value(0.0), 0); set(self, NM(12), Value(t118612), SITE(79698)); t118612; });
} else {
{
(void)({ const bool t118613 = false; set(self, NM(12), Value(t118613), SITE(79699)); t118613; });
(void)({ const double t118614 = (less(side7_56496, Value(0.0), 0) ? 5.0 : 0.0); set(self, NM(945), Value(t118614), SITE(79700)); t118614; });
(void)({ const double t118615 = (less(side7_56496, Value(0.0), 1) ? 6.0 : 0.0); set(self, NM(941), Value(t118615), SITE(79701)); t118615; });
}
}
return Value(true);
}
// ground 26133
Value w8534(const Call& c) { Globals& G = *now_; (void)c;     Value t_56870 = c[0]; 
return made(SHAPE(1419), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t119883[] = {Value((num(t_56870) * 0.6))}; call(G.sin2_1004, undefined, t119883, uint32_t(1)); }))))});
}
// function 27385
Value w8643(const Call& c) { (void)c;     Value a2_57072 = c[0]; Value b_57073 = c[1]; 
return add(Value((num(a2_57072) * 7.0)), b_57073);
}
// hare 29871
Value w8671(const Call& c) { (void)c;     Value run9_57201 = c[0]; 
return Value((truthy(run9_57201) ? 1.5 : 0.93));
}
// cell 30380
Value w8700(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_57318 = c[0]; Value side7_57319 = c[1]; 
return ({ const Value t120638[] = {({ Value t120639 = get(self, NM(115), SITE(81552)); element(t120639, (less(side7_57319, Value(0.0), 1) ? 1.0 : 0.0)); }), n3_57318, Value(function(w8701, "", 0, {n3_57318, side7_57319, self}, 2))}; call(G.keep_1150, undefined, t120638, uint32_t(3)); });
}
// stream 31648
Value w8829(const Call& c) { Globals& G = *now_; (void)c;     Value K_57858 = c[0]; Value i_57859 = c[1]; Value B13_57860 = c[2]; Value T5_57861 = c[3]; 
Value P15_57862 = get(T5_57861, NM(663), SITE(82567)); const Value t122196 = K_57858; needObject(t122196); Value L3_57863 = get(t122196, NM(186), SITE(82568)); Value cream_57864 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_57865 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_57866 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t122197 = B13_57860; ({ const Value t122198[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t122199[] = {({ const Value t122200 = cream_57864; ({ const Value t122201[] = {Value(function(w8831, "", 1, {}, 2))}; invoke(t122200, NM(16), SITE(82569), t122201, uint32_t(1)); }); })}; call(P15_57862, undefined, t122199, uint32_t(1)); })}; invoke(t122197, NM(229), SITE(82570), t122198, uint32_t(5)); }); });
(void)({ const Value t122202 = B13_57860; ({ const Value t122203[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t122204[] = {sea_57865}; call(P15_57862, undefined, t122204, uint32_t(1)); })}; invoke(t122202, NM(229), SITE(82571), t122203, uint32_t(5)); }); });
(void)({ const Value t122205 = B13_57860; ({ const Value t122206[] = {({ const Value t122207[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows_1220, undefined, t122207, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t122205, NM(261), SITE(82572), t122206, uint32_t(3)); }); });
(void)({ const Value t122208 = B13_57860; ({ const Value t122209[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t122210[] = {cream_57864}; call(P15_57862, undefined, t122210, uint32_t(1)); })}; invoke(t122208, NM(229), SITE(82573), t122209, uint32_t(5)); }); });
(void)({ const Value t122211 = B13_57860; ({ const Value t122212[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t122213[] = {sea_57865}; call(P15_57862, undefined, t122213, uint32_t(1)); }), Value(false)}; invoke(t122211, NM(229), SITE(82574), t122212, uint32_t(6)); }); });
for (Walk t122214(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t122214.next();) { const Value t122215 = listOf(t122214.now()); Value x_57871 = element(t122215, 0.0); Value w_57872 = element(t122215, 1.0); Value k_57873 = element(t122215, 2.0);
(void)({ const Value t122216 = B13_57860; ({ const Value t122217[] = {x_57871, Value(0.42), w_57872, Value(3.68), ({ const Value t122218[] = {({ const Value t122219 = cream_57864; ({ const Value t122220[] = {Value(function(w8832, "", 1, {k_57873}, 2))}; invoke(t122219, NM(16), SITE(82575), t122220, uint32_t(1)); }); })}; call(P15_57862, undefined, t122218, uint32_t(1)); }), Value(false)}; invoke(t122216, NM(229), SITE(82576), t122217, uint32_t(6)); }); });
}
(void)({ const Value t122221 = T5_57861; ({ const Value t122222[] = {B13_57860}; invoke(t122221, NM(435), SITE(82577), t122222, uint32_t(1)); }); });
(void)({ const Value t122223 = B13_57860; ({ const Value t122224[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t122225[] = {cream_57864}; call(P15_57862, undefined, t122225, uint32_t(1)); })}; invoke(t122223, NM(229), SITE(82578), t122224, uint32_t(5)); }); });
(void)({ const Value t122226 = B13_57860; ({ const Value t122227[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t122228[] = {cream_57864}; call(P15_57862, undefined, t122228, uint32_t(1)); })}; invoke(t122226, NM(229), SITE(82579), t122227, uint32_t(5)); }); });
{ double e_57875 = 0.0;
for (; (e_57875 < 3.0); (e_57875 = (e_57875 + 1.0))) {
(void)({ const Value t122230 = B13_57860; ({ const Value t122231[] = {Value((-7.8)), Value((3.26 + (e_57875 * 0.24))), Value(13.6), Value(0.1), ({ const Value t122232[] = {(truthy(double(i32(e_57875) & i32(1.0))) ? sea_57865 : coral_57866)}; call(P15_57862, undefined, t122232, uint32_t(1)); }), Value(false)}; invoke(t122230, NM(229), SITE(82580), t122231, uint32_t(6)); }); });
} }
(void)({ const Value t122233 = B13_57860; ({ const Value t122234[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t122235[] = {cream_57864}; call(P15_57862, undefined, t122235, uint32_t(1)); })}; invoke(t122233, NM(293), SITE(82581), t122234, uint32_t(2)); }); });
(void)({ const Value t122236 = B13_57860; ({ const Value t122237[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t122238[] = {coral_57866}; call(P15_57862, undefined, t122238, uint32_t(1)); })}; invoke(t122236, NM(293), SITE(82582), t122237, uint32_t(2)); }); });
(void)({ const Value t122241 = ({ const Value t122239 = TX(123); ({ const Value t122240[] = {TX(2)}; invoke(t122239, NM(20), SITE(82583), t122240, uint32_t(1)); }); }); ({ const Value t122242[] = {Value(function(w8833, "", 2, {K_57858, B13_57860, T5_57861}, 2))}; invoke(t122241, NM(21), SITE(82584), t122242, uint32_t(1)); }); });
(void)({ Value t122243 = listed({Value(255.0), Value(120.0), Value(150.0)}); f8830(t122243, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L3_57863, B13_57860); });
(void)({ Value t122244 = listed({Value(120.0), Value(230.0), Value(220.0)}); f8830(t122244, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L3_57863, B13_57860); });
if (!truthy(get(T5_57861, NM(414), SITE(82585)))) {
for (Walk t122245(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t122245.next();) { const Value t122246 = listOf(t122245.now()); Value x_57878 = element(t122246, 0.0); Value h4_57879 = element(t122246, 1.0);
{
(void)({ const Value t122247[] = {B13_57860, T5_57861, x_57878, h4_57879, add(get(K_57858, NM(148), SITE(82586)), x_57878)}; call(G.palm_1227, undefined, t122247, uint32_t(5)); });
(void)({ const Value t122248 = B13_57860; ({ const Value t122249[] = {Value((num(x_57878) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t122250[] = {cream_57864}; call(P15_57862, undefined, t122250, uint32_t(1)); })}; invoke(t122248, NM(229), SITE(82587), t122249, uint32_t(5)); }); });
}
}
}
return undefined;
}
// neon 31649
Value f8830(Value x_57868, Value l_57869, Value L3_57863, Value B13_57860) { 
if (less(get(L3_57863, NM(218), SITE(82588)), Value(0.05), 1)) {
(void)({ const Value t122251 = B13_57860; ({ const Value t122252[] = {l_57869, Value(Jmax(1.4, (0.1 * num(get(B13_57860, NM(250), SITE(82589)))))), get(L3_57863, NM(218), SITE(82590)), x_57868}; invoke(t122251, NM(261), SITE(82591), t122252, uint32_t(4)); }); });
}
return undefined;
}
// flat2 32116
Value w8851(const Call& c) { (void)c;     Value h4_57956 = c[0]; Value th2_57957 = c[1]; Value t122437 = c[2]; if (t122437.undef()) t122437 = Value(17.0); Value w_57958 = t122437; Value t122438 = c[3]; if (t122438.undef()) t122438 = listed({Value(204.0), Value(206.0), Value(204.0)}); Value q2_57959 = t122438; 
return Value(function(w8852, "", 5, {w_57958, th2_57957, q2_57959}, 2));
}
// merge 32580
Value w8905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_58205 = c[0]; Value i_58206 = c[1]; Value dt_58207 = c[2]; 
if (truthy(({ const Value t123395 = get(g_58205, NM(193), SITE(83571)); truthy(t123395) ? t123395 : Value(!truthy(({ Value t123393; t123393 = ({ const Value t123394 = get(self, NM(428), SITE(83572)); if (t123394.none()) goto L123392; get(t123394, NM(198), SITE(83573)); }); L123392: t123393; }))); }))) {
return Value(true);
}
(void)({ const Value t123398 = ({ Value t123397 = ({ const Value t123396 = get(g_58205, NM(1470), SITE(83574)); truthy(t123396) ? t123396 : Value(0.0); }); add(t123397, (less(get(g_58205, NM(182), SITE(83575)), Value(0.5), 0) ? dt_58207 : Value(0.0))); }); set(g_58205, NM(1470), t123398, SITE(83576)); t123398; });
if (less(get(g_58205, NM(1470), SITE(83577)), Value(25.0), 1)) {
return Value(({ const bool t123399 = true; set(g_58205, NM(193), Value(t123399), SITE(83578)); t123399; }));
}
for (Walk t123400(get(get(self, NM(428), SITE(83579)), NM(198), SITE(83580))); t123400.next();) { Value o_58208 = t123400.now();
if (((less(get(o_58208, NM(139), SITE(83581)), Value(0.0), 1) && less(({ const Value t123401 = get(o_58208, NM(53), SITE(83582)); !t123401.none() ? t123401 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_58208, NM(541), SITE(83583))))) {
{
Value m3_58209 = add(({ Value t123402 = get(i_58206, NM(77), SITE(83584)); add(t123402, get(G.STOP_774, NM(125), SITE(83585))); }), Value(90.0)); double his2_58210 = ({ double t123403 = (num(m3_58209) - num(get(o_58208, NM(77), SITE(83586)))); (t123403 / Jmax(4.0, num(get(o_58208, NM(182), SITE(83587))))); }); double mine5_58211 = ({ double t123404 = (num(m3_58209) - num(get(g_58205, NM(77), SITE(83588)))); (t123404 / Jmax(9.0, num(add(get(g_58205, NM(182), SITE(83589)), Value(5.0))))); });
if (((less(get(o_58208, NM(77), SITE(83590)), m3_58209, 0) && (his2_58210 < (mine5_58211 + 1.5))) && ({ Value t123405 = get(o_58208, NM(77), SITE(83591)); less(t123405, Value((num(get(g_58205, NM(77), SITE(83592))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t123407 = get(g_58205, NM(77), SITE(83594)); less(t123407, add(get(i_58206, NM(77), SITE(83595)), Value(140.0)), 1); }) ? ({ const bool t123406 = true; set(g_58205, NM(193), Value(t123406), SITE(83593)); t123406; }) : true));
}
// oddPet 33130
Value w8943(const Call& c) { (void)c;     Value kind3_58325 = c[0]; Value t123878 = c[1]; if (t123878.undef()) t123878 = Value(object()); Value o_58326 = t123878; 
return Value(function(w8944, "", 1, {o_58326, kind3_58325}, 0));
}
// function 37337
Value w9001(const Call& c) { (void)c;   const Value q2_58486 = c.fn->held_()[0];   
return get(q2_58486, NM(885), SITE(84537));
}
// function 37858
Value w9048(const Call& c) { (void)c;   const Value q2_58614 = c.fn->held_()[0]; const Value S37_58605 = c.fn->held_()[1];   
return ({ const Value t125732 = ({ const Value t125731 = ({ const Value t125729 = q2_58614; ({ const Value t125730[] = {Value(function(w9049, "", 1, {}, 2))}; invoke(t125729, NM(319), SITE(85263), t125730, uint32_t(1)); }); }); truthy(t125731) ? t125731 : get(get(S37_58605, NM(966), SITE(85264)), NM(815), SITE(85265)); }); truthy(t125732) ? t125732 : Value(less(get(get(S37_58605, NM(966), SITE(85266)), NM(974), SITE(85267)), Value(0.6), 1)); });
}
// ours 38727
Value w9086(const Call& c) { Globals& G = *now_; (void)c;     Value L3_58735 = c[0]; Value x_58736 = c[1]; Value z_58737 = c[2]; 
return ({ const Value t126354 = ({ const Value t126352 = get(L3_58735, NM(872), SITE(85710)); !truthy(t126352) ? t126352 : Value(({ Value t126351 = ({ const Value t126350[] = {Value((num(x_58736) - num(get(get(L3_58735, NM(872), SITE(85711)), NM(7), SITE(85712)))))}; call(G.abs6_1324, undefined, t126350, uint32_t(1)); }); less(t126351, Value(((num(get(get(L3_58735, NM(872), SITE(85713)), NM(58), SITE(85714))) / 2.0) + 0.22)), 0); })); }); !truthy(t126354) ? t126354 : Value(less(({ const Value t126353[] = {Value((num(z_58737) - num(get(get(L3_58735, NM(872), SITE(85715)), NM(133), SITE(85716)))))}; call(G.abs6_1324, undefined, t126353, uint32_t(1)); }), Value(1.08), 0)); });
}
// function 39580
Value w9176(const Call& c) { (void)c;     Value a2_59038 = c[0]; 
return Value((((!truthy(get(a2_59038, NM(963), SITE(86716))) && !truthy(get(a2_59038, NM(979), SITE(86717)))) && !truthy(get(a2_59038, NM(447), SITE(86718)))) && !truthy(get(a2_59038, NM(955), SITE(86719)))));
}
// function 39651
Value w9190(const Call& c) { (void)c;     Value S37_59077 = c[0]; 
return Value(less(get(get(S37_59077, NM(919), SITE(86821)), NM(152), SITE(86822)), Value(1.0), 1));
}
// wide 39671
Value w9192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t127561 = get(self, NM(2901), SITE(86827)); ({ const Value t127562[] = {Value(function(w9193, "", 1, {}, 2))}; invoke(t127561, NM(55), SITE(86828), t127562, uint32_t(1)); }); });
}
// poly 39953
Value w9258(const Call& c) { (void)c;   const Value c2_59290 = c.fn->held_()[0]; const Value X_59292 = c.fn->held_()[1]; const Value Y_59293 = c.fn->held_()[2]; const Value line8_59289 = c.fn->held_()[3]; const Value x_59286 = c.fn->held_()[4]; const Value m3_59288 = c.fn->held_()[5]; const Value d_59291 = c.fn->held_()[6]; const Value y_59287 = c.fn->held_()[7];  Value p_59302 = c[0]; Value col_59303 = c[1]; Value t128076 = c[2]; if (t128076.undef()) t128076 = Value(true); Value ink_59304 = t128076; 
(void)({ const Value t128077 = c2_59290; invoke(t128077, NM(174), SITE(87291), nullptr, uint32_t(0)); });
(void)({ const Value t128078 = p_59302; ({ const Value t128079[] = {Value(function(w9259, "", 2, {c2_59290, X_59292, Y_59293, x_59286, m3_59288, d_59291, y_59287}, 2))}; invoke(t128078, NM(21), SITE(87292), t128079, uint32_t(1)); }); });
(void)({ const Value t128080 = c2_59290; invoke(t128080, NM(179), SITE(87293), nullptr, uint32_t(0)); });
if (truthy(col_59303)) {
{
(void)({ const Value t128081 = col_59303; set(c2_59290, NM(25), t128081, SITE(87294)); t128081; });
(void)({ const Value t128082 = c2_59290; invoke(t128082, NM(176), SITE(87295), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_59304)) {
{
(void)({ const Value t128083 = line8_59289; set(c2_59290, NM(173), t128083, SITE(87296)); t128083; });
(void)({ const double t128084 = 0.8; set(c2_59290, NM(177), Value(t128084), SITE(87297)); t128084; });
(void)({ const Value t128085 = c2_59290; invoke(t128085, NM(178), SITE(87298), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// split2 43652
Value w9442(const Call& c) { (void)c;     Value t_60417 = c[0]; 
return ({ const Value t130304 = ({ const Value t130302 = ({ const Value t130300 = ({ const Value t130297 = Value(array()); ({ const Value t130298[] = {({ const Value t130299 = t_60417; truthy(t130299) ? t130299 : Value(array()); })}; invoke(t130297, NM(402), SITE(88752), t130298, uint32_t(1)); }); }); ({ const Value t130301[] = {Value(function(w9443, "", 1, {}, 2))}; invoke(t130300, NM(490), SITE(88753), t130301, uint32_t(1)); }); }); ({ const Value t130303[] = {Value(function(w9444, "", 1, {}, 2))}; invoke(t130302, NM(16), SITE(88754), t130303, uint32_t(1)); }); }); ({ const Value t130305[] = {global(NM(519), SITE(88755))}; invoke(t130304, NM(52), SITE(88756), t130305, uint32_t(1)); }); });
}
// function 46668
Value w9472(const Call& c) { (void)c;   const Value d_60521 = c.fn->held_()[0];  Value m3_60530 = c[0]; 
return Value(({ double t130519 = ({ Value t130516 = element(m3_60530, 1.0); (num(t130516) * std::cos(num(get(d_60521, NM(798), SITE(88885))))); }); (t130519 - ({ double t130518 = ({ Value t130517 = element(m3_60530, 2.0); (num(t130517) - num(element(element(get(d_60521, NM(610), SITE(88886)), 0.0), 1.0))); }); (t130518 * std::sin(num(get(d_60521, NM(798), SITE(88887))))); })); }));
}
// function 46719
Value w9499(const Call& c) { (void)c;     Value t_60579 = c[0]; 
return ({ const Value t130672 = ({ const Value t130670 = t_60579; ({ const Value t130671[] = {TX(1)}; invoke(t130670, NM(20), SITE(88977), t130671, uint32_t(1)); }); }); ({ const Value t130673[] = {global(NM(243), SITE(88978))}; invoke(t130672, NM(16), SITE(88979), t130673, uint32_t(1)); }); });
}
// sanded 48208
Value w9602(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60665 = c[0]; 
return ({ const Value t130813[] = {({ const Value t130814[] = {Value((Jmod(num(s2_60665), G.LOOP_1539) * 0.04)), Value(7.0)}; call(G.worn2_1540, undefined, t130814, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1543, undefined, t130813, uint32_t(3)); });
}
// function 48532
Value w9676(const Call& c) { (void)c;   const Value b_61009 = c.fn->held_()[0]; const Value c2_61001 = c.fn->held_()[1]; Box* i_61007 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double n3_61003 = num(c.fn->held_()[3]);  Value v_61011 = c[0]; Value k_61012 = c[1]; 
return Value(({ double t131485 = (num(add(v_61011, element(b_61009, k_61012))) / 2.0); (t131485 + (0.055 * ({ double t131484 = ({ Value t131483 = add(v_61011, element(b_61009, k_61012)); (num(t131483) - num(element(element(c2_61001, Jmod((num(add(i_61007->v, Value(n3_61003))) - 1.0), n3_61003)), k_61012))); }); (t131484 - num(element(element(c2_61001, Jmod(num(add(i_61007->v, Value(2.0))), n3_61003)), k_61012))); }))); }));
}
// tow 48941
Value w9720(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61262 = c[0]; Value seed2_61263 = c[1]; Value r_61264 = c[2]; 
Value l_61265 = Value(array()); double foot8_61266 = 0.06; Value look7_61267 = call(r_61264, undefined, nullptr, uint32_t(0)); bool slim4_61268 = less(look7_61267, Value(0.3), 0); bool fat_61269 = less(look7_61267, Value(0.68), 1); Value big3_61270 = ({ const Value t131873[] = {Value(0.68), Value(0.88)}; call(r_61264, undefined, t131873, uint32_t(2)); }); double x_61271 = (num(W9_61262) * num(({ const Value t131874[] = {Value(0.42), Value(0.58)}; call(r_61264, undefined, t131874, uint32_t(2)); })));
(void)({ const Value t131875[] = {l_61265, r_61264, Value((num(W9_61262) * num(({ const Value t131876[] = {Value(0.05), Value(0.14)}; call(r_61264, undefined, t131876, uint32_t(2)); })))), Value((num(W9_61262) * num(({ const Value t131877[] = {Value(0.84), Value(0.95)}; call(r_61264, undefined, t131877, uint32_t(2)); })))), Value(foot8_61266), ({ const Value t131878[] = {Value(0.07), Value(0.13)}; call(r_61264, undefined, t131878, uint32_t(2)); }), Value(std::ceil((num(W9_61262) * 10.0)))}; call(G.bank2_1570, undefined, t131875, uint32_t(7)); });
(void)({ double t131883 = (num(W9_61262) * num((slim4_61268 ? ({ const Value t131879[] = {Value(0.15), Value(0.19)}; call(r_61264, undefined, t131879, uint32_t(2)); }) : (fat_61269 ? ({ const Value t131880[] = {Value(0.27), Value(0.33)}; call(r_61264, undefined, t131880, uint32_t(2)); }) : ({ const Value t131881[] = {Value(0.2), Value(0.26)}; call(r_61264, undefined, t131881, uint32_t(2)); }))))); double t131884 = (slim4_61268 ? 2.0 : (fat_61269 ? (4.0 + double(i32((num(call(r_61264, undefined, nullptr, uint32_t(0))) * 2.0)) | i32(0.0))) : 3.0)); f1758(l_61265, r_61264, x_61271, foot8_61266, big3_61270, t131883, t131884, ({ const Value t131882[] = {Value((-0.22)), Value(0.03)}; call(r_61264, undefined, t131882, uint32_t(2)); }), W9_61262, MISSING); });
return listed({l_61265, made(SHAPE(1569), {Value(3.0), Value(7.0), Value(foot8_61266), Value(1.0)}), made(SHAPE(1570), {Value(foot8_61266), Value(1.0), Value(0.1), Value(0.4), Value(0.62), Value(0.35)})});
}
// function 49116
Value w9735(const Call& c) { Globals& G = *now_; (void)c;   const Value l_61447 = c.fn->held_()[0]; const Value ph_61445 = c.fn->held_()[1]; const double d_61449 = num(c.fn->held_()[2]);  Value x_61453 = c[0]; Value y_61454 = c[1]; 
double a2_61455 = 0.0;
Value m3_61456 = ({ const Value t132145[] = {({ double t132146 = (num(x_61453) * 0.8); add(Value(t132146), element(element(l_61447, 0.0), 5.0)); }), Value(({ double t132147 = (num(y_61454) * 0.8); (t132147 + (num(ph_61445) * 0.012)); }))}; call(G.fb_1560, undefined, t132145, uint32_t(2)); }); Value m22_61457 = ({ const Value t132148[] = {Value((num(x_61453) * 1.9)), ({ double t132149 = (num(y_61454) * 1.9); add(Value(t132149), element(element(l_61447, 0.0), 5.0)); })}; call(G.fb_1560, undefined, t132148, uint32_t(2)); });
for (Walk t132150(l_61447); t132150.next();) { const Value t132151 = listOf(t132150.now()); Value hx7_61458 = element(t132151, 0.0); Value hy2_61459 = element(t132151, 1.0); Value L3_61460 = element(t132151, 2.0); Value drop3_61461 = element(t132151, 3.0); Value w_61462 = element(t132151, 4.0); Value s2_61463 = element(t132151, 5.0); Value k_61464 = element(t132151, 6.0);
{
double t_61465 = (((num(x_61453) - num(hx7_61458)) * d_61449) / num(L3_61460));
if (((t_61465 < (-0.16)) || (t_61465 > 1.05))) {
continue;
}
double p_61466 = Jmax(0.0, t_61465); double yc_61467 = ({ double t132152 = (num(hy2_61459) - ((num(drop3_61461) * (1.0 - std::exp(((-1.7) * p_61466)))) / 0.82)); (t132152 + ((t_61465 < 0.1) ? (((((0.5 * (0.1 - t_61465)) * (0.1 - t_61465)) * 8.0) * num(w_61462)) * 6.0) : 0.0)); }); double W_2_61468 = (num(w_61462) * ((1.0 - (0.1 * p_61466)) + ((0.9 * p_61466) * p_61466))); double v_61469 = (({ double t132153 = (num(y_61454) - yc_61467); (t132153 + (0.03 * num(m3_61456))); }) / W_2_61468);
if (((v_61469 < (-2.6)) || (v_61469 > 3.4))) {
continue;
}
Value th2_61470 = ({ const Value t132154[] = {add(Value((t_61465 * 0.13)), s2_61463), Value((({ double t132155 = ((v_61469 * 0.17) + (0.05 * num(m22_61457))); (t132155 + (num(s2_61463) * 0.713)); }) + 0.31))}; call(G.fb_1560, undefined, t132154, uint32_t(2)); }); double tuft3_61471 = std::exp((-Jpow(((t_61465 - 0.02) / 0.11), 2.0))); Value up6_61472 = ((v_61469 > 0.0) ? ({ const Value t132156[] = {Value(0.85), Value(0.3), Value(tuft3_61471)}; call(G.mix3_225, undefined, t132156, uint32_t(3)); }) : Value(1.5)); double e_61473 = ({ double t132160 = ({ double t132158 = std::exp((((-v_61469) * v_61469) * num(up6_61472))); (t132158 * num(({ const Value t132157[] = {Value(t_61465), Value((-0.16)), Value(0.03)}; call(G.ease_227, undefined, t132157, uint32_t(3)); }))); }); (t132160 * (1.0 - num(({ const Value t132159[] = {Value((t_61465 + (0.2 * num(m3_61456)))), Value(0.42), Value(1.02)}; call(G.ease_227, undefined, t132159, uint32_t(3)); })))); });
(void)(a2_61455 = ({ double t132164 = a2_61455; (t132164 + ({ double t132163 = (num(k_61464) * e_61473); (t132163 * num(({ const Value t132161[] = {Value(({ double t132162 = (0.4 + (1.25 * num(th2_61470))); (t132162 + ((1.1 * tuft3_61471) * num(add(Value(0.7), m22_61457)))); }))}; call(G.clamp4_224, undefined, t132161, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1562 = Value((1.0 - std::exp(((-1.6) * a2_61455)))));
(void)(G.H2_1563 = Value(0.0));
(void)(G.O_1564 = Value((0.2 * (1.0 - num(G.A_1562)))));
return undefined;
}
// when 51170
Value w9849(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62152 = c[0]; 
return ({ const Value t133951[] = {get(q2_62152, NM(146), SITE(90894)), Value(0.55), Value(0.9)}; call(G.ease_227, undefined, t133951, uint32_t(3)); });
}
// things 51559
Value w9883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62321 = c[0]; 
Value out10_62322 = Value(array()); double G17_62323 = 620.0;
if (truthy(get(get(K_62321, NM(145), SITE(91344)), NM(471), SITE(91345)))) {
return out10_62322;
}
for (Walk t134539(get(self, NM(198), SITE(91346))); t134539.next();) { Value e_62324 = t134539.now();
if (less(get(e_62324, NM(133), SITE(91347)), Value(45.0), 3)) {
(void)({ const Value t134540 = out10_62322; ({ const Value t134541[] = {made(SHAPE(386), {get(e_62324, NM(133), SITE(91348)), Value(function(w9884, "draw", 0, {K_62321, e_62324, self}, 2))})}; invoke(t134540, NM(2), SITE(91349), t134541, uint32_t(1)); }); });
}
}
{ double i_62325 = std::floor(((num(get(K_62321, NM(142), SITE(91350))) - 90.0) / G17_62323));
for (; ({ double t134543 = i_62325; (t134543 <= std::ceil((num(add(get(K_62321, NM(143), SITE(91351)), Value(90.0))) / G17_62323))); }); (i_62325 = (i_62325 + 1.0))) {
{
Value y_62326 = ({ const Value t134544 = self; ({ const Value t134545[] = {K_62321, Value(i_62325)}; invoke(t134544, NM(1441), SITE(91352), t134545, uint32_t(2)); }); });
if (!truthy(y_62326)) {
continue;
}
Value x_62327 = ({ const Value t134546 = K_62321; ({ const Value t134547[] = {get(y_62326, NM(108), SITE(91353)), get(y_62326, NM(133), SITE(91354))}; invoke(t134546, NM(311), SITE(91355), t134547, uint32_t(2)); }); }); double m3_62328 = ({ Value t134549 = get(K_62321, NM(196), SITE(91356)); (num(t134549) / num(({ Value t134548 = get(y_62326, NM(133), SITE(91357)); add(t134548, get(K_62321, NM(300), SITE(91358))); }))); });
if ((((less(x_62327, Value((num(get(get(K_62321, NM(107), SITE(91359)), NM(7), SITE(91360))) - (14.0 * m3_62328))), 0) || less(x_62327, add(get(K_62321, NM(315), SITE(91361)), Value((14.0 * m3_62328))), 1)) || less(({ const Value t134550 = get(K_62321, NM(78), SITE(91362)); ({ const Value t134551[] = {get(y_62326, NM(108), SITE(91363)), get(y_62326, NM(133), SITE(91364))}; invoke(t134550, NM(321), SITE(91365), t134551, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_62326, NM(133), SITE(91366)), Value(52.0), 1) && (std::fabs(({ Value t134556 = ({ const Value t134552 = get(K_62321, NM(78), SITE(91367)); ({ const Value t134553[] = {Value((num(get(y_62326, NM(108), SITE(91368))) - 8.0)), get(y_62326, NM(133), SITE(91369))}; invoke(t134552, NM(53), SITE(91370), t134553, uint32_t(2)); }); }); (num(t134556) - num(({ const Value t134554 = get(K_62321, NM(78), SITE(91371)); ({ const Value t134555[] = {add(get(y_62326, NM(108), SITE(91372)), Value(8.0)), get(y_62326, NM(133), SITE(91373))}; invoke(t134554, NM(53), SITE(91374), t134555, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t134557 = out10_62322; ({ const Value t134558[] = {made(SHAPE(386), {get(y_62326, NM(133), SITE(91375)), Value(function(w9885, "draw", 0, {K_62321, y_62326, x_62327, Value(m3_62328), self}, 2))})}; invoke(t134557, NM(2), SITE(91376), t134558, uint32_t(1)); }); });
}
} }
return out10_62322;
}
// dress 51812
Value w9901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_62384 = c[0]; Value X_62385 = c[1]; Value K_62386 = c[2]; 
Value q2_62387 = ({ const Value t134904 = get(self, NM(581), SITE(91579)); truthy(t134904) ? t134904 : ({ const Value t134902 = self; ({ const Value t134903[] = {get(K_62386, NM(145), SITE(91580))}; invoke(t134902, NM(538), SITE(91581), t134903, uint32_t(1)); }); }); }); Value id_62388 = ({ const Value t134905 = get(o_62384, NM(49), SITE(91582)); !t134905.none() ? t134905 : Value(Jround((num(X_62385) / 25.0))); }); Value r_62389 = Value(function(w9902, "r", 1, {id_62388, self}, 2)); Value n3_62390 = id_62388;
Value g_62391 = ({ const Value t134906 = get(self, NM(2053), SITE(91583)); ({ const Value t134907[] = {n3_62390}; invoke(t134906, NM(191), SITE(91584), t134907, uint32_t(1)); }); });
if (({ Value t134908 = g_62391; equal(t134908, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2053), SITE(91585)), NM(192), SITE(91586)), Value(90.0), 1)) {
(void)({ const Value t134909 = get(self, NM(2053), SITE(91587)); ({ const Value t134910[] = {get(({ const Value t134912 = ({ const Value t134911 = get(self, NM(2053), SITE(91588)); invoke(t134911, NM(458), SITE(91589), nullptr, uint32_t(0)); }); invoke(t134912, NM(514), SITE(91590), nullptr, uint32_t(0)); }), NM(515), SITE(91591))}; invoke(t134909, NM(516), SITE(91592), t134910, uint32_t(1)); }); });
}
(void)(g_62391 = Value(((equal(get(o_62384, NM(138), SITE(91593)), TX(921)) && less(({ Value t134913 = get(q2_62387, NM(128), SITE(91594)); add(t134913, get(q2_62387, NM(258), SITE(91595))); }), Value(0.1), 1)) || ({ Value t134918 = ({ const Value t134914[] = {Value(1.0)}; call(r_62389, undefined, t134914, uint32_t(1)); }); less(t134918, Value((0.9 * ({ Value t134917 = ({ const Value t134915[] = {get(q2_62387, NM(146), SITE(91596)), Value(0.3), Value(0.75)}; call(G.ease_227, undefined, t134915, uint32_t(3)); }); Jmax(num(t134917), (0.7 * num(({ const Value t134916[] = {get(q2_62387, NM(128), SITE(91597)), Value(0.35), Value(0.9)}; call(G.ease_227, undefined, t134916, uint32_t(3)); })))); }))), 0); }))));
(void)(g_62391 = made(SHAPE(1602), {g_62391, get(q2_62387, NM(83), SITE(91598))}));
(void)({ const Value t134919 = get(self, NM(2053), SITE(91599)); ({ const Value t134920[] = {n3_62390, g_62391}; invoke(t134919, NM(194), SITE(91600), t134920, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t134922 = ({ const Value t134921 = get(g_62391, NM(465), SITE(91601)); !truthy(t134921) ? t134921 : Value(!truthy(get(o_62384, NM(351), SITE(91602)))); }); !truthy(t134922) ? t134922 : Value(!truthy(get(o_62384, NM(948), SITE(91603)))); }))) {
return null;
}
Value p_62392 = ({ Obj* t134923 = object(1); copyInto(t134923, o_62384); Value{t134923}; });
if (truthy(({ const Value t134924 = get(g_62391, NM(83), SITE(91604)); !truthy(t134924) ? t134924 : Value(!truthy(get(p_62392, NM(98), SITE(91605)))); }))) {
{
(void)({ const double t134925 = 3.0; set(p_62392, NM(98), Value(t134925), SITE(91606)); t134925; });
(void)({ const Value t134928 = ({ Value t134927 = listed({TX(80), TX(6664), TX(7048), TX(7049)}); element(t134927, double(i32((num(({ const Value t134926[] = {Value(2.0)}; call(r_62389, undefined, t134926, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_62392, NM(99), t134928, SITE(91607)); t134928; });
}
}
if (truthy(({ const Value t134930 = ({ const Value t134929 = get(o_62384, NM(351), SITE(91608)); truthy(t134929) ? t134929 : Value(equal(get(o_62384, NM(138), SITE(91609)), TX(696))); }); truthy(t134930) ? t134930 : Value(equal(get(o_62384, NM(138), SITE(91610)), TX(666))); }))) {
return p_62392;
}
if (truthy(({ const Value t134937 = ({ const bool t134935 = less(({ Value t134931 = get(q2_62387, NM(128), SITE(91611)); add(t134931, get(q2_62387, NM(258), SITE(91612))); }), Value(0.06), 1); !t134935 ? Value(t134935) : ({ const Value t134934 = ({ const Value t134932 = get(o_62384, NM(948), SITE(91613)); truthy(t134932) ? t134932 : Value(equal(get(o_62384, NM(138), SITE(91614)), TX(921))); }); truthy(t134934) ? t134934 : Value(less(({ const Value t134933[] = {Value(3.0)}; call(r_62389, undefined, t134933, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t134937) ? t134937 : Value(!truthy(({ const Value t134936 = get(o_62384, NM(57), SITE(91615)); !truthy(t134936) ? t134936 : Value(!equal(get(o_62384, NM(57), SITE(91616)), TX(664))); }))); }))) {
{
(void)({ const double t134938 = (less(get(q2_62387, NM(146), SITE(91617)), Value(0.27), 1) ? 2.0 : 1.0); set(p_62392, NM(164), Value(t134938), SITE(91618)); t134938; });
(void)({ const Value t134941 = ({ const Value t134939[] = {({ Value t134940 = get(q2_62387, NM(128), SITE(91619)); add(t134940, get(q2_62387, NM(258), SITE(91620))); }), Value(0.06), Value(0.16)}; call(G.ease_227, undefined, t134939, uint32_t(3)); }); set(p_62392, NM(388), t134941, SITE(91621)); t134941; });
(void)({ const Value t134944 = ({ Value t134943 = listed({TX(7050), TX(7051), TX(7052), TX(7053), TX(7054)}); element(t134943, double(i32((num(({ const Value t134942[] = {Value(4.0)}; call(r_62389, undefined, t134942, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_62392, NM(91), t134944, SITE(91622)); t134944; });
}
}
(void)({ const Value t134945 = get(q2_62387, NM(146), SITE(91623)); set(p_62392, NM(288), t134945, SITE(91624)); t134945; });
return p_62392;
}
// function 52054
Value w9927(const Call& c) { (void)c;   const double d_62553 = num(c.fn->held_()[0]); const double k_62554 = num(c.fn->held_()[1]); const double m3_62526 = num(c.fn->held_()[2]); const Value K_62516 = c.fn->held_()[3]; const Value q2_62517 = c.fn->held_()[4]; const Value time_62523 = c.fn->held_()[5]; const Value z_62525 = c.fn->held_()[6]; const double slim4_62532 = num(c.fn->held_()[7]); const double H6_62528 = num(c.fn->held_()[8]); const double tip2_62531 = num(c.fn->held_()[9]); const Value G17_62527 = c.fn->held_()[10];  Value h4_62555 = c[0]; 
return listed({({ Value t135392 = f9922(h4_62555, K_62516, q2_62517, time_62523, z_62525); add(t135392, Value((((d_62553 * k_62554) * f9924(h4_62555, q2_62517, slim4_62532, H6_62528, time_62523, tip2_62531)) * m3_62526))); }), f9923(h4_62555, K_62516, G17_62527, z_62525)});
}
// spud 53918
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value p_63855 = c[0]; Value t137999 = c[1]; if (t137999.undef()) t137999 = Value(0.05); Value r_63856 = t137999; Value done2_63857 = c[2]; 
(void)({ const Value t138000 = p_63855; ({ const Value t138001[] = {Value(0.0), Value(0.0), Value((num(r_63856) * 1.25)), r_63856, (truthy(done2_63857) ? TX(7223) : G.SPUD_1752), G.INK5_1747, Value(0.004)}; invoke(t138000, NM(231), SITE(93950), t138001, uint32_t(7)); }); });
for (Walk t138002(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t138002.next();) { const Value t138003 = listOf(t138002.now()); Value a2_63858 = element(t138003, 0.0); Value b_63859 = element(t138003, 1.0);
(void)({ const Value t138004 = p_63855; ({ const Value t138005[] = {Value((num(a2_63858) * num(r_63856))), Value((num(b_63859) * num(r_63856))), Value((num(r_63856) * 0.1)), (truthy(done2_63857) ? TX(6322) : TX(7224)), Value(0.0)}; invoke(t138004, NM(137), SITE(93951), t138005, uint32_t(5)); }); });
}
return undefined;
}
// function 54103
Value w10129(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_63908 = c.fn->held_()[0]; const Value j_63910 = c.fn->held_()[1]; const Value o_63911 = c.fn->held_()[2];  Value p2_63912 = c[0]; 
(void)({ const Value t138093 = p2_63912; ({ const Value t138094[] = {Value((num(get(G17_63908, NM(563), SITE(93999))) - 0.2)), add(Value((0.38 - num(get(G17_63908, NM(152), SITE(94000))))), j_63910), Value(function(w10130, "", 1, {o_63911}, 2))}; invoke(t138093, NM(447), SITE(94001), t138094, uint32_t(3)); }); });
(void)({ const Value t138095 = p2_63912; ({ const Value t138096[] = {listed({listed({add(get(G17_63908, NM(563), SITE(94002)), Value(0.02)), Value((1.18 - num(get(G17_63908, NM(152), SITE(94003)))))}), listed({Value((num(get(G17_63908, NM(563), SITE(94004))) - 0.5)), Value((1.52 - num(get(G17_63908, NM(152), SITE(94005)))))})}), G.INK5_1747, Value(0.05)}; invoke(t138095, NM(198), SITE(94006), t138096, uint32_t(3)); }); });
(void)({ const Value t138097 = p2_63912; ({ const Value t138098[] = {listed({listed({add(get(G17_63908, NM(563), SITE(94007)), Value(0.02)), Value((1.18 - num(get(G17_63908, NM(152), SITE(94008)))))}), listed({Value((num(get(G17_63908, NM(563), SITE(94009))) - 0.5)), Value((1.52 - num(get(G17_63908, NM(152), SITE(94010)))))})}), ({ const Value t138099 = get(o_63911, NM(1049), SITE(94011)); truthy(t138099) ? t138099 : TX(4280); }), Value(0.034)}; invoke(t138097, NM(198), SITE(94012), t138098, uint32_t(3)); }); });
return undefined;
}
// pen3 54109
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value x_63914 = c[0]; Value k_63915 = c[1]; 
return ({ const Value t138101[] = {x_63914, k_63915}; construct(G.Pen2_1682, t138101, uint32_t(2)); });
}
// function 54962
Value w10194(const Call& c) { (void)c;     Value p_64239 = c[0]; Value q3_64240 = c[1]; 
return (({ double t138719 = ({ Value t138717 = get(q3_64240, NM(121), SITE(94458)); (num(t138717) - num(get(q3_64240, NM(120), SITE(94459)))); }); (t138719 > ({ Value t138718 = get(p_64239, NM(121), SITE(94460)); (num(t138718) - num(get(p_64239, NM(120), SITE(94461)))); })); }) ? q3_64240 : p_64239);
}
// paddle 62562
Value w10388(const Call& c) { Globals& G = *now_; (void)c;     Value K_65492 = c[0]; Value i_65493 = c[1]; Value T5_65494 = c[2]; 
for (Walk t141696(listed({Value(0.0), Value(1.0)})); t141696.next();) { Value e_65495 = t141696.now();
{
(void)({ const Value t141697 = get(K_65492, NM(154), SITE(96211)); invoke(t141697, NM(31), SITE(96212), nullptr, uint32_t(0)); });
(void)({ const Value t141698 = G.sights3_677; ({ const Value t141699[] = {K_65492, i_65493, ({ Obj* t141700 = object(2); copyInto(t141700, T5_65494); t141700->put(NM(152), Value(function(w10389, "r", 1, {T5_65494, e_65495}, 2))); Value{t141700}; })}; invoke(t141698, NM(3030), SITE(96213), t141699, uint32_t(3)); }); });
(void)({ const Value t141701 = get(K_65492, NM(154), SITE(96214)); invoke(t141701, NM(38), SITE(96215), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// crag 62976
Value w10448(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65737 = c[0]; Value X_65738 = c[1]; Value z_65739 = c[2]; 
return ({ const Value t142342[] = {({ Value t142345 = ({ const Value t142343[] = {sd_65737, Value((1660.0 + double(i32((num(z_65739) / 700.0)) | i32(0.0)))), Value((num(X_65738) / ((num(z_65739) * 0.5) + 320.0)))}; call(G.noise_229, undefined, t142343, uint32_t(3)); }); add(t142345, Value((0.12 * num(({ const Value t142344[] = {sd_65737, Value(1661.0), Value((num(X_65738) / ((num(z_65739) * 0.06) + 40.0)))}; call(G.noise_229, undefined, t142344, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_227, undefined, t142342, uint32_t(3)); });
}
// function 63013
Value w10459(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_65796 = c.fn->held_()[0];  Value K_65797 = c[0]; Value l_65798 = c[1]; Value T5_65799 = c[2]; 
for (Walk t142402(l_65798); t142402.next();) { Value p_65800 = t142402.now();
{
Value P15_65801 = ({ const Value t142403 = global(NM(50), SITE(96636)); ({ const Value t142404[] = {f128(K_65797, made(SHAPE(38), {get(p_65800, NM(7), SITE(96637)), get(p_65800, NM(8), SITE(96638)), get(T5_65799, NM(250), SITE(96639)), ({ const Value t142405[] = {K_65797, get(T5_65799, NM(133), SITE(96640))}; call(G.near23_2010, undefined, t142405, uint32_t(2)); }), get(T5_65799, NM(254), SITE(96641)), get(T5_65799, NM(152), SITE(96642))}), undefined), made(SHAPE(447), {K_65797})}; invoke(t142403, NM(443), SITE(96643), t142404, uint32_t(2)); }); });
(void)({ const Value t142406[] = {P15_65801, p_65800, T5_65799}; call(f3_65796, undefined, t142406, uint32_t(3)); });
}
}
return undefined;
}
// species 63568
Value w10514(const Call& c) { (void)c;     Value r_66005 = c[0]; Value d_66006 = c[1]; Value H6_66007 = c[2]; 
return (less(H6_66007, Value(1650.0), 1) ? (less(r_66005, Value(0.2), 0) ? listed({TX(1824), Value(6.0), Value(13.0)}) : (less(r_66005, Value(0.4), 0) ? listed({TX(7442), Value(0.9), Value(2.0)}) : listed({TX(114), Value(0.8), Value(3.2)}))) : (less(r_66005, Value(0.5), 0) ? listed({TX(109), Value(10.0), Value(22.0)}) : (less(r_66005, Value(0.7), 0) ? listed({TX(1824), Value(10.0), Value(20.0)}) : listed({TX(114), Value(0.8), Value(3.0)}))));
}
// saguaro 64722
Value w10644(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143945[] = {Value(8.0), G.saguaro_2089}; call(G.set4_2084, undefined, t143945, uint32_t(2)); });
}
// function 64736
Value w10652(const Call& c) { (void)c;   const Value a2_66593 = c.fn->held_()[0]; const Value b_66594 = c.fn->held_()[1]; const Value n3_66595 = c.fn->held_()[2]; const Value y02_66596 = c.fn->held_()[3]; const Value y12_66597 = c.fn->held_()[4];  Value __66598 = c[0]; Value i_66599 = c[1]; 
return glue({TX(1694), ({ const Value t143957 = add(a2_66593, Value(({ double t143956 = ({ double t143955 = (num(b_66594) - num(a2_66593)); (t143955 * num(add(i_66599, Value(1.0)))); }); (t143956 / num(add(n3_66595, Value(1.0)))); }))); ({ const Value t143958[] = {Value(2.0)}; invoke(t143957, NM(189), SITE(97585), t143958, uint32_t(1)); }); }), TX(220), y02_66596, TX(1673), y12_66597});
}
// giant 65556
Value w10686(const Call& c) { Globals& G = *now_; (void)c;     Value K_66861 = c[0]; Value i_66862 = c[1]; Value T5_66863 = c[2]; 
const Value t144936 = T5_66863; needObject(t144936); Value r_66864 = get(t144936, NM(152), SITE(98166)); Value P15_66865 = ({ const Value t144937[] = {K_66861, get(T5_66863, NM(108), SITE(98167)), add(get(T5_66863, NM(8), SITE(98168)), Value(1.0)), Value((num(get(T5_66863, NM(250), SITE(98169))) * 1.02)), get(T5_66863, NM(48), SITE(98170))}; call(G.pen4_2079, undefined, t144937, uint32_t(5)); }); Value mat5_66866 = ({ const Value t144938[] = {K_66861}; call(G.near5_2077, undefined, t144938, uint32_t(1)); }); const Value t144939 = K_66861; needObject(t144939); Value c2_66867 = get(t144939, NM(154), SITE(98171)); Value sh3_66868 = ({ const Value t144940[] = {({ Value t144942 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t144942, double(i32((num(({ const Value t144941[] = {Value(1.0)}; call(r_66864, undefined, t144941, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_66866, undefined, t144940, uint32_t(1)); }); Value jean_66869 = ({ const Value t144943[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_66866, undefined, t144943, uint32_t(1)); }); Value skin3_66870 = ({ const Value t144944[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_66866, undefined, t144944, uint32_t(1)); }); Value tan_66871 = ({ const Value t144945[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_66866, undefined, t144945, uint32_t(1)); });
(void)({ const double t144946 = 1.0; set(c2_66867, NM(177), Value(t144946), SITE(98172)); t144946; });
(void)({ const Value t144947 = P15_66865; ({ const Value t144948[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t144949[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_66866, undefined, t144949, uint32_t(1)); })}; invoke(t144947, NM(107), SITE(98173), t144948, uint32_t(5)); }); });
(void)({ const Value t144950 = P15_66865; ({ const Value t144951[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_66869}; invoke(t144950, NM(260), SITE(98174), t144951, uint32_t(2)); }); });
(void)({ const Value t144952 = P15_66865; ({ const Value t144953[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh3_66868}; invoke(t144952, NM(260), SITE(98175), t144953, uint32_t(2)); }); });
(void)({ const Value t144954 = P15_66865; ({ const Value t144955[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t144956[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_66866, undefined, t144956, uint32_t(1)); })}; invoke(t144954, NM(107), SITE(98176), t144955, uint32_t(5)); }); });
(void)({ const Value t144957 = P15_66865; ({ const Value t144958[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh3_66868, Value(Jmax(2.0, (0.62 * num(get(T5_66863, NM(250), SITE(98177))))))}; invoke(t144957, NM(261), SITE(98178), t144958, uint32_t(3)); }); });
(void)({ const Value t144959 = P15_66865; ({ const Value t144960[] = {Value(0.0), Value(7.5), Value(0.68), skin3_66870, Value(true)}; invoke(t144959, NM(246), SITE(98179), t144960, uint32_t(5)); }); });
(void)({ const Value t144961 = P15_66865; ({ const Value t144962[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_66871}; invoke(t144961, NM(260), SITE(98180), t144962, uint32_t(2)); }); });
if (less(({ const Value t144963[] = {Value(2.0)}; call(r_66864, undefined, t144963, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t144964 = P15_66865; ({ const Value t144965[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t144966[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_66866, undefined, t144966, uint32_t(1)); }), Value(true)}; invoke(t144964, NM(246), SITE(98181), t144965, uint32_t(5)); }); });
(void)({ const Value t144967 = P15_66865; ({ const Value t144968[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t144969[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_66866, undefined, t144969, uint32_t(1)); }), Value(true)}; invoke(t144967, NM(246), SITE(98182), t144968, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t144970 = P15_66865; ({ const Value t144971[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t144972[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_66866, undefined, t144972, uint32_t(1)); })}; invoke(t144970, NM(260), SITE(98183), t144971, uint32_t(2)); }); });
(void)({ const Value t144973 = P15_66865; ({ const Value t144974[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t144975[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_66866, undefined, t144975, uint32_t(1)); })}; invoke(t144973, NM(260), SITE(98184), t144974, uint32_t(2)); }); });
}
}
if (less(get(T5_66863, NM(250), SITE(98185)), Value(4.0), 1)) {
{
(void)({ const Value t144976 = P15_66865; ({ const Value t144977[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t144978 = K_66861; ({ const Value t144979[] = {G.BLACK8_2074, Value(0.7)}; invoke(t144978, NM(248), SITE(98186), t144979, uint32_t(2)); }); }), Value(1.0)}; invoke(t144976, NM(261), SITE(98187), t144977, uint32_t(3)); }); });
}
}
(void)({ const Value t144980 = P15_66865; ({ const Value t144981[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t144982[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_66866, undefined, t144982, uint32_t(1)); })}; invoke(t144980, NM(107), SITE(98188), t144981, uint32_t(5)); }); });
(void)({ const Value t144983 = P15_66865; ({ const Value t144984[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t144985[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_66866, undefined, t144985, uint32_t(1)); })}; invoke(t144983, NM(260), SITE(98189), t144984, uint32_t(2)); }); });
(void)({ const Value t144986 = P15_66865; ({ const Value t144987[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t144988 = K_66861; ({ const Value t144989[] = {({ const Value t144990 = K_66861; ({ const Value t144991[] = {({ const Value t144992 = get(K_66861, NM(186), SITE(98190)); ({ const Value t144993[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t144992, NM(282), SITE(98191), t144993, uint32_t(1)); }); }), G.WARM11_2073, Value((0.8 * num(get(get(K_66861, NM(186), SITE(98192)), NM(218), SITE(98193)))))}; invoke(t144990, NM(249), SITE(98194), t144991, uint32_t(3)); }); })}; invoke(t144988, NM(248), SITE(98195), t144989, uint32_t(1)); }); })}; invoke(t144986, NM(107), SITE(98196), t144987, uint32_t(5)); }); });
(void)({ const Value t144994 = P15_66865; ({ const Value t144995[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t144996[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_66866, undefined, t144996, uint32_t(1)); })}; invoke(t144994, NM(107), SITE(98197), t144995, uint32_t(5)); }); });
(void)({ const Value t144997 = P15_66865; ({ const Value t144998[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t144999[] = {K_66861, Value(0.1)}; call(G.pane2_2078, undefined, t144999, uint32_t(2)); })}; invoke(t144997, NM(107), SITE(98198), t144998, uint32_t(5)); }); });
(void)({ const Value t145000[] = {K_66861, P15_66865, (less(({ const Value t145001[] = {Value(2.0)}; call(r_66864, undefined, t145001, uint32_t(1)); }), Value(0.5), 0) ? TX(7504) : TX(7505)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2076, NM(924), SITE(98199)), ({ const Value t145002[] = {K_66861, get(i_66862, NM(131), SITE(98200))}; call(G.flick_2083, undefined, t145002, uint32_t(2)); })}; call(G.neonText_2082, undefined, t145000, uint32_t(8)); });
(void)({ const Value t145003[] = {K_66861, Value((1.0 - num(({ const Value t145004[] = {K_66861, ({ const Value t145005[] = {Value(63.0)}; call(r_66864, undefined, t145005, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2111, undefined, t145004, uint32_t(4)); })))), Value(function(w10687, "", 0, {K_66861, i_66862}, 2))}; call(G.shown_2112, undefined, t145003, uint32_t(3)); });
return undefined;
}
// jeffrey 66401
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67447 = c[0]; 
double lean5_67448 = ((num(({ const Value t146460[] = {s2_67447, Value(1.0)}; call(G.hash_228, undefined, t146460, uint32_t(2)); })) - 0.5) * 0.03); Value m3_67449 = listed({({ const Value t146461[] = {Value(0.0), Value(0.0), Value(lean5_67448), Value(0.97), Value(0.017), Value(0.004)}; call(G.stem_2148, undefined, t146461, uint32_t(6)); })});
{ double e_67451 = 0.0;
for (; (e_67451 < 9.0); (e_67451 = (e_67451 + 1.0))) {
{
double u_67452 = (e_67451 / 8.0); double w_67453 = ((0.155 - (0.115 * u_67452)) * (0.75 + (0.5 * num(({ const Value t146463[] = {s2_67447, Value(e_67451), Value(3.0)}; call(G.hash_228, undefined, t146463, uint32_t(3)); }))))); double d_67454 = (truthy(double(i32(e_67451) & i32(1.0))) ? 1.0 : (-1.0)); double y_67455 = (0.36 + (0.6 * u_67452));
(void)({ const Value t146464 = m3_67449; ({ const Value t146465[] = {({ const Value t146466 = listed({listed({Value(((d_67454 * w_67453) * 0.06)), Value((y_67455 + 0.045))}), listed({Value(((d_67454 * w_67453) * 0.6)), Value((y_67455 + 0.05))}), listed({Value(((d_67454 * w_67453) * 1.02)), Value((y_67455 + 0.012))}), listed({Value(((d_67454 * w_67453) * 0.84)), Value((y_67455 - 0.028))}), listed({Value(((d_67454 * w_67453) * 0.3)), Value((y_67455 - 0.034))}), listed({Value((((-d_67454) * w_67453) * 0.5)), Value((y_67455 - 0.02))}), listed({Value((((-d_67454) * w_67453) * 0.62)), Value((y_67455 + 0.014))}), listed({Value((((-d_67454) * w_67453) * 0.3)), Value((y_67455 + 0.04))})}); ({ const Value t146467[] = {Value(function(w10798, "", 1, {Value(lean5_67448), Value(y_67455)}, 2))}; invoke(t146466, NM(16), SITE(99175), t146467, uint32_t(1)); }); })}; invoke(t146464, NM(2), SITE(99176), t146465, uint32_t(1)); }); });
}
} }
(void)({ const Value t146468 = m3_67449; ({ const Value t146469[] = {listed({listed({Value(((-0.03) + lean5_67448)), Value(0.93)}), listed({Value(lean5_67448), Value(1.0)}), listed({Value((0.03 + lean5_67448)), Value(0.93)})})}; invoke(t146468, NM(2), SITE(99177), t146469, uint32_t(1)); }); });
Value g_67450 = ({ const Value t146470[] = {m3_67449}; call(G.group5_2149, undefined, t146470, uint32_t(1)); });
(void)({ const Value t146473 = listed({({ const Value t146471[] = {Value(0.0), Value(0.0), Value((lean5_67448 * 0.5)), Value(0.52), Value(0.019), Value(0.011)}; call(G.stem_2148, undefined, t146471, uint32_t(6)); }), ({ const Value t146472[] = {Value((lean5_67448 * 0.5)), Value(0.51), Value(lean5_67448), Value(0.95), Value(0.011), Value(0.003)}; call(G.stem_2148, undefined, t146472, uint32_t(6)); })}); set(g_67450, NM(651), t146473, SITE(99178)); t146473; });
return g_67450;
}
// function 66711
Value w10812(const Call& c) { (void)c;     Value R4_67501 = c[0]; 
return Value((truthy(get(R4_67501, NM(1186), SITE(99193))) ? 1.0 : 0.0));
}
// adobe 68420
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_67963 = c[0]; Value i_67964 = c[1]; Value T5_67965 = c[2]; 
Value P15_67966 = ({ const Value t147362[] = {K_67963, T5_67965, made(SHAPE(209), {Value((less(({ const Value t147363 = T5_67965; ({ const Value t147364[] = {Value(1.0)}; invoke(t147363, NM(152), SITE(99669), t147364, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147362, uint32_t(3)); }); Value q2_67967 = ({ Value t147365 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t147365, Jmod(num(get(i_67964, NM(131), SITE(99670))), 3.0)); });
for (Walk t147366(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t147366.next();) { const Value t147367 = listOf(t147366.now()); Value a2_67968 = element(t147367, 0.0); Value b_67969 = element(t147367, 1.0); Value w_67970 = element(t147367, 2.0); Value h4_67971 = element(t147367, 3.0);
{
(void)({ const Value t147368 = P15_67966; ({ const Value t147369[] = {listed({listed({Value((num(a2_67968) - 0.25)), Value((num(b_67969) - 0.3))}), listed({a2_67968, Value((num(add(b_67969, h4_67971)) - 0.3))}), listed({add(a2_67968, Value(0.5)), add(b_67969, h4_67971)}), listed({Value((num(add(a2_67968, w_67970)) - 0.5)), add(b_67969, h4_67971)}), listed({add(a2_67968, w_67970), Value((num(add(b_67969, h4_67971)) - 0.3))}), listed({add(add(a2_67968, w_67970), Value(0.25)), Value((num(b_67969) - 0.3))})}), q2_67967}; invoke(t147368, NM(260), SITE(99671), t147369, uint32_t(2)); }); });
(void)({ const Value t147370 = P15_67966; ({ const Value t147371[] = {({ const Value t147372 = global(NM(169), SITE(99672)); ({ const Value t147373[] = {made(SHAPE(12), {Value(Jround((num(w_67970) / 1.6)))}), Value(function(w10930, "", 2, {a2_67968, b_67969, h4_67971}, 2))}; invoke(t147372, NM(125), SITE(99673), t147373, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_67966, NM(250), SITE(99674))))))}; invoke(t147370, NM(261), SITE(99675), t147371, uint32_t(3)); }); });
}
}
(void)({ const Value t147374 = P15_67966; ({ const Value t147375[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t147374, NM(107), SITE(99676), t147375, uint32_t(5)); }); });
(void)({ const Value t147376 = P15_67966; ({ const Value t147377[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_67964, NM(131), SITE(99677)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147376, NM(269), SITE(99678), t147377, uint32_t(10)); }); });
(void)({ const Value t147378 = P15_67966; ({ const Value t147379[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_67964, NM(131), SITE(99679)), Value(1.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147378, NM(269), SITE(99680), t147379, uint32_t(10)); }); });
(void)({ const Value t147380 = P15_67966; ({ const Value t147381[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_67964, NM(131), SITE(99681)), Value(2.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147380, NM(269), SITE(99682), t147381, uint32_t(10)); }); });
(void)({ const Value t147382 = P15_67966; ({ const Value t147383[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_67964, NM(131), SITE(99683)), Value(3.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t147382, NM(269), SITE(99684), t147383, uint32_t(10)); }); });
(void)({ const Value t147384 = P15_67966; ({ const Value t147385[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t147384, NM(261), SITE(99685), t147385, uint32_t(3)); }); });
(void)({ const Value t147386 = P15_67966; ({ const Value t147387[] = {({ Arr* t147388 = array(3); t147388->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t147388->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t147388, ({ const Value t147389 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t147390[] = {Value(function(w10931, "", 1, {}, 2))}; invoke(t147389, NM(16), SITE(99686), t147390, uint32_t(1)); }); })); Value{t147388}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t147386, NM(261), SITE(99687), t147387, uint32_t(3)); }); });
(void)({ const Value t147391 = P15_67966; ({ const Value t147392[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_67967}; invoke(t147391, NM(260), SITE(99688), t147392, uint32_t(2)); }); });
(void)({ const Value t147393 = P15_67966; ({ const Value t147394[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t147393, NM(246), SITE(99689), t147394, uint32_t(5)); }); });
{ double e_67975 = 0.0;
for (; (e_67975 < 6.0); (e_67975 = (e_67975 + 1.0))) {
(void)({ const Value t147396 = P15_67966; ({ const Value t147397[] = {Value(0.7), Value((2.2 - (e_67975 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t147396, NM(246), SITE(99690), t147397, uint32_t(5)); }); });
} }
(void)({ const Value t147398[] = {K_67963, i_67964, Value((num(get(i_67964, NM(133), SITE(99691))) - 1.0)), listed({listed({Value((-20.0)), TX(1338), ({ Value t147399 = G.PAINT_2241; element(t147399, Jmod(num(get(i_67964, NM(131), SITE(99692))), 7.0)); })})})}; call(G.cars2_2238, undefined, t147398, uint32_t(4)); });
(void)({ const Value t147400[] = {K_67963, i_67964, Value((num(get(i_67964, NM(133), SITE(99693))) - 1.0)), listed({listed({Value((num(get(P15_67966, NM(139), SITE(99694))) * 21.0)), made(SHAPE(4), {TX(666), Value(1.0)})})})}; call(G.people3_2237, undefined, t147400, uint32_t(4)); });
return undefined;
}
// hoodoos 68511
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value K_68016 = c[0]; Value i_68017 = c[1]; Value T5_68018 = c[2]; 
Value P15_68019 = ({ const Value t147539[] = {K_68016, T5_68018}; call(G.kit3_2231, undefined, t147539, uint32_t(2)); }); Value s2_68020 = get(i_68017, NM(131), SITE(99780)); double n3_68021 = 11.0;
(void)({ const Value t147540 = P15_68019; ({ const Value t147541[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t147542 = K_68016; ({ const Value t147543[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t147542, NM(296), SITE(99781), t147543, uint32_t(2)); }); })}; invoke(t147540, NM(260), SITE(99782), t147541, uint32_t(2)); }); });
Value l_68022 = ({ const Value t147546 = ({ const Value t147544 = global(NM(169), SITE(99783)); ({ const Value t147545[] = {made(SHAPE(12), {Value(n3_68021)}), Value(function(w10939, "", 2, {s2_68020}, 2))}; invoke(t147544, NM(125), SITE(99784), t147545, uint32_t(2)); }); }); ({ const Value t147547[] = {Value(function(w10940, "", 2, {}, 2))}; invoke(t147546, NM(67), SITE(99785), t147547, uint32_t(1)); }); });
for (Walk t147548(l_68022); t147548.next();) { const Value t147549 = listOf(t147548.now()); Value a2_68027 = element(t147549, 0.0); Value h4_68028 = element(t147549, 1.0); Value w_68029 = element(t147549, 2.0); Value e_68030 = element(t147549, 3.0);
{
Value L3_68031 = Value(array()); Value R4_68032 = Value(array()); double k_68033 = 6.0;
{ double q2_68034 = 0.0;
for (; (q2_68034 <= k_68033); (q2_68034 = (q2_68034 + 1.0))) {
{
double u_68035 = (q2_68034 / k_68033); double t_68036 = (num(w_68029) * ((0.62 - (0.26 * u_68035)) + (0.16 * std::sin(num(add(Value((q2_68034 * 2.3)), e_68030))))));
(void)({ const Value t147551 = L3_68031; ({ const Value t147552[] = {listed({Value((num(a2_68027) - t_68036)), Value((num(h4_68028) * u_68035))})}; invoke(t147551, NM(2), SITE(99786), t147552, uint32_t(1)); }); });
(void)({ const Value t147553 = R4_68032; ({ const Value t147554[] = {listed({add(a2_68027, Value(t_68036)), Value((num(h4_68028) * u_68035))})}; invoke(t147553, NM(2), SITE(99787), t147554, uint32_t(1)); }); });
}
} }
(void)({ const Value t147555[] = {K_68016, P15_68019, ({ Arr* t147556 = array(2); spread(t147556, L3_68031); spread(t147556, ({ const Value t147557 = R4_68032; invoke(t147557, NM(216), SITE(99788), nullptr, uint32_t(0)); })); Value{t147556}; }), ({ Value t147558 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t147558, Jmod(num(e_68030), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2243, undefined, t147555, uint32_t(6)); });
(void)({ const Value t147559 = P15_68019; ({ const Value t147560[] = {listed({listed({add(a2_68027, Value((num(w_68029) * 0.1))), Value(0.0)}), listed({add(a2_68027, Value((num(w_68029) * 0.1))), h4_68028}), listed({add(a2_68027, Value((num(w_68029) * 0.36))), h4_68028}), listed({add(a2_68027, Value((num(w_68029) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t147559, NM(265), SITE(99789), t147560, uint32_t(2)); }); });
(void)({ const Value t147561 = P15_68019; ({ const Value t147562[] = {listed({listed({Value((num(a2_68027) - (num(w_68029) * 0.7))), h4_68028}), listed({Value((num(a2_68027) - (num(w_68029) * 0.6))), add(h4_68028, Value((num(w_68029) * 0.5)))}), listed({a2_68027, add(h4_68028, Value((num(w_68029) * 0.74)))}), listed({add(a2_68027, Value((num(w_68029) * 0.66))), add(h4_68028, Value((num(w_68029) * 0.46)))}), listed({add(a2_68027, Value((num(w_68029) * 0.74))), h4_68028})}), ({ const Value t147563 = K_68016; ({ const Value t147564[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t147563, NM(296), SITE(99790), t147564, uint32_t(2)); }); })}; invoke(t147561, NM(260), SITE(99791), t147562, uint32_t(2)); }); });
}
}
return undefined;
}
// radarhill 69261
Value w11001(const Call& c) { Globals& G = *now_; (void)c;     Value K_68447 = c[0]; Value i_68448 = c[1]; Value T5_68449 = c[2]; 
Value P15_68450 = ({ const Value t148833[] = {K_68447, T5_68449, made(SHAPE(1317), {({ const Value t148834 = K_68447; ({ const Value t148835[] = {Value(0.7), get(T5_68449, NM(250), SITE(100592))}; invoke(t148834, NM(30), SITE(100593), t148835, uint32_t(2)); }); }), Value((less(({ const Value t148836 = T5_68449; ({ const Value t148837[] = {Value(1.0)}; invoke(t148836, NM(152), SITE(100594), t148837, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148833, uint32_t(3)); });
(void)({ const Value t148838 = P15_68450; ({ const Value t148839[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t148840 = K_68447; ({ const Value t148841[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t148840, NM(296), SITE(100595), t148841, uint32_t(2)); }); })}; invoke(t148838, NM(260), SITE(100596), t148839, uint32_t(2)); }); });
(void)({ const Value t148842 = P15_68450; ({ const Value t148843[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t148842, NM(265), SITE(100597), t148843, uint32_t(2)); }); });
for (Walk t148844(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t148844.next();) { const Value t148845 = listOf(t148844.now()); Value a2_68452 = element(t148845, 0.0); Value b_68453 = element(t148845, 1.0); Value r_68454 = element(t148845, 2.0);
{
(void)({ const Value t148846 = P15_68450; ({ const Value t148847[] = {Value((num(a2_68452) - (num(r_68454) * 0.7))), Value((num(b_68453) - 3.0)), Value((num(r_68454) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t148846, NM(107), SITE(100598), t148847, uint32_t(5)); }); });
(void)({ const Value t148848 = P15_68450; ({ const Value t148849[] = {a2_68452, add(add(b_68453, Value((num(r_68454) * 0.7))), Value(2.0)), r_68454, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t148848, NM(246), SITE(100599), t148849, uint32_t(4)); }); });
Value l_68455 = Value(array());
{ double e_68456 = 1.0;
for (; (e_68456 < 4.0); (e_68456 = (e_68456 + 1.0))) {
(void)({ const Value t148851 = l_68455; ({ const Value t148852[] = {listed({listed({Value((num(a2_68452) - (num(r_68454) * std::sin((e_68456 * 0.785))))), ({ Value t148853 = add(add(b_68453, Value((num(r_68454) * 0.7))), Value(2.0)); add(t148853, Value((num(r_68454) * std::cos((e_68456 * 0.785))))); })}), listed({add(a2_68452, Value((num(r_68454) * std::sin((e_68456 * 0.785))))), ({ Value t148854 = add(add(b_68453, Value((num(r_68454) * 0.7))), Value(2.0)); add(t148854, Value((num(r_68454) * std::cos((e_68456 * 0.785))))); })})})}; invoke(t148851, NM(2), SITE(100600), t148852, uint32_t(1)); }); });
} }
(void)({ const Value t148855 = P15_68450; ({ const Value t148856[] = {l_68455, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t148855, NM(261), SITE(100601), t148856, uint32_t(3)); }); });
(void)({ const Value t148857 = P15_68450; ({ const Value t148858[] = {a2_68452, add(add(b_68453, Value((num(r_68454) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t148857, NM(272), SITE(100602), t148858, uint32_t(4)); }); });
}
}
double w_68451 = std::cos((num(get(K_68447, NM(148), SITE(100603))) * 0.5));
(void)({ const Value t148859 = P15_68450; ({ const Value t148860[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P15_68450, NM(254), SITE(100604)), Value(1.2)}; invoke(t148859, NM(261), SITE(100605), t148860, uint32_t(3)); }); });
(void)({ const Value t148861 = P15_68450; ({ const Value t148862[] = {listed({listed({Value((46.0 - (6.0 * w_68451))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_68451))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_68451))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_68451))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t148861, NM(260), SITE(100606), t148862, uint32_t(2)); }); });
return undefined;
}
// function 69578
Value w11035(const Call& c) { (void)c;   const Value K_68645 = c.fn->held_()[0]; const Value i_68646 = c.fn->held_()[1];  Value X_68656 = c[0]; 
return ({ const Value t149427 = get(K_68645, NM(78), SITE(100917)); ({ const Value t149428[] = {X_68656, Value((num(get(i_68646, NM(133), SITE(100918))) - 1.0))}; invoke(t149427, NM(53), SITE(100919), t149428, uint32_t(2)); }); });
}
// function 69621
Value w11040(const Call& c) { (void)c;   const Value a2_68678 = c.fn->held_()[0];  Value __68679 = c[0]; Value e_68680 = c[1]; 
return listed({Value(({ Value t149517 = add(a2_68678, Value(3.0)); (num(t149517) - (3.05 * std::cos(((M_PI * num(e_68680)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_68680)) / 8.0)))))});
}
// shore3 69683
Value w11046(const Call& c) { (void)c;     Value K_68708 = c[0]; Value X_68709 = c[1]; Value T5_68710 = c[2]; Value P15_68711 = c[3]; 
Value R4_68712 = ({ const Value t149598 = get(({ Value t149596 = get(K_68708, NM(389), SITE(101025)); element(t149596, get(K_68708, NM(390), SITE(101026))); }), NM(437), SITE(101027)); truthy(t149598) ? t149598 : get(({ Value t149597 = get(K_68708, NM(389), SITE(101028)); element(t149597, get(K_68708, NM(392), SITE(101029))); }), NM(437), SITE(101030)); });
double low9_68713 = 1000000000.0;
if (truthy(R4_68712)) {
{ double z_68714 = 40.0;
for (; (z_68714 < 260.0); (void)(z_68714 = (z_68714 + 6.0))) {
{
Value h4_68715 = ({ const Value t149600 = get(K_68708, NM(78), SITE(101031)); ({ const Value t149601[] = {X_68709, Value(z_68714)}; invoke(t149600, NM(53), SITE(101032), t149601, uint32_t(2)); }); });
if (less(h4_68715, get(R4_68712, NM(438), SITE(101033)), 1)) {
(void)(low9_68713 = ({ double t149604 = low9_68713; Jmin(t149604, num(({ const Value t149602 = K_68708; ({ const Value t149603[] = {h4_68715, Value(z_68714)}; invoke(t149602, NM(312), SITE(101034), t149603, uint32_t(2)); }); }))); }));
} else {
if (({ Value t149607 = ({ const Value t149605 = K_68708; ({ const Value t149606[] = {get(R4_68712, NM(438), SITE(101035)), Value(z_68714)}; invoke(t149605, NM(312), SITE(101036), t149606, uint32_t(2)); }); }); less(t149607, Value((low9_68713 - 5.0)), 0); })) {
return listed({Value(({ double t149611 = ({ Value t149610 = ({ const Value t149608 = K_68708; ({ const Value t149609[] = {X_68709, Value(z_68714)}; invoke(t149608, NM(311), SITE(101037), t149609, uint32_t(2)); }); }); (num(t149610) - num(get(T5_68710, NM(7), SITE(101038)))); }); (t149611 / num(get(T5_68710, NM(250), SITE(101039)))); })), Value(({ double t149615 = ({ Value t149614 = get(T5_68710, NM(8), SITE(101040)); (num(t149614) - num(({ const Value t149612 = K_68708; ({ const Value t149613[] = {get(R4_68712, NM(438), SITE(101041)), Value(z_68714)}; invoke(t149612, NM(312), SITE(101042), t149613, uint32_t(2)); }); }))); }); (t149615 / num(get(T5_68710, NM(250), SITE(101043)))); }))});
}
}
}
} }
}
return null;
}
// conjurer 70105
Value w11103(const Call& c) { Globals& G = *now_; (void)c;     Value K_69019 = c[0]; Value q2_69020 = c[1]; Value T5_69021 = c[2]; 
if (less(get(get(K_69019, NM(145), SITE(101488)), NM(128), SITE(101489)), Value(0.3), 1)) {
return undefined;
}
Value P15_69022 = f128(K_69019, T5_69021, undefined); double t_69023 = (num(get(K_69019, NM(148), SITE(101490))) * 2.2);
(void)({ const Value t150245 = P15_69022; ({ const Value t150246[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t150245, NM(107), SITE(101491), t150246, uint32_t(5)); }); });
(void)({ const Value t150247[] = {K_69019, q2_69020, Value((-1.1)), made(SHAPE(1716), {Value(1.0), TX(7891), TX(7891), Value(2.0), TX(7892), TX(666)})}; call(G.one4_2257, undefined, t150247, uint32_t(4)); });
{ double e_69024 = 0.0;
for (; (e_69024 < 4.0); (e_69024 = (e_69024 + 1.0))) {
{
double u_69025 = Jmod(((t_69023 / 4.0) + (e_69024 / 4.0)), 1.0);
(void)({ const Value t150249 = P15_69022; ({ const Value t150250[] = {Value(((-0.5) + (1.1 * u_69025))), Value((1.3 + ((3.4 * u_69025) * (1.0 - u_69025)))), Value(0.1), ({ Value t150251 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t150251, e_69024); }), Value(false)}; invoke(t150249, NM(246), SITE(101492), t150250, uint32_t(5)); }); });
}
} }
{ double e_69026 = 0.0;
for (; (e_69026 < 5.0); (e_69026 = (e_69026 + 1.0))) {
(void)({ const Value t150253[] = {K_69019, q2_69020, Value((2.0 + (e_69026 * 0.8))), made(SHAPE(1717), {Value((-1.0)), Value(((e_69026 == 1.0) ? 0.7 : 1.0)), ((e_69026 == 3.0) ? TX(665) : ({ 0.0; undefined; }))}), Value((2.0 + e_69026))}; call(G.one4_2257, undefined, t150253, uint32_t(5)); });
} }
return undefined;
}
// boattrailer 70312
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_69134 = c[0]; Value q2_69135 = c[1]; Value T5_69136 = c[2]; 
Value P15_69137 = f128(K_69134, T5_69136, undefined);
(void)({ const Value t150563[] = {K_69134, q2_69135, Value(3.6), TX(2098), Value(4.9), ({ Value t150564 = G.PAINT2_2261; element(t150564, Jmod((std::fabs(num(get(q2_69135, NM(135), SITE(101674)))) + 2.0), 7.0)); })}; call(G.lying2_2262, undefined, t150563, uint32_t(6)); });
(void)({ const Value t150565 = P15_69137; ({ const Value t150566[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_69137, NM(254), SITE(101675)), Value(1.6)}; invoke(t150565, NM(261), SITE(101676), t150566, uint32_t(3)); }); });
(void)({ const Value t150567 = P15_69137; ({ const Value t150568[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t150567, NM(246), SITE(101677), t150568, uint32_t(4)); }); });
(void)({ const Value t150569 = P15_69137; ({ const Value t150570[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t150569, NM(260), SITE(101678), t150570, uint32_t(2)); }); });
(void)({ const Value t150571 = P15_69137; ({ const Value t150572[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T5_69136, NM(250), SITE(101679))))))}; invoke(t150571, NM(261), SITE(101680), t150572, uint32_t(3)); }); });
(void)({ const Value t150573 = P15_69137; ({ const Value t150574[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t150573, NM(260), SITE(101681), t150574, uint32_t(2)); }); });
if (truthy(({ const Value t150575[] = {K_69134}; call(G.out5_2254, undefined, t150575, uint32_t(1)); }))) {
(void)({ const Value t150576[] = {K_69134, q2_69135, Value(6.8), made(SHAPE(213), {Value((-1.0)), TX(664)})}; call(G.one4_2257, undefined, t150576, uint32_t(4)); });
}
return undefined;
}
// snowshoes 70386
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value K_69175 = c[0]; Value q2_69176 = c[1]; Value T5_69177 = c[2]; 
(void)({ const Value t150685[] = {K_69175, q2_69176, Value(2.0), Value(6.0), made(SHAPE(1734), {TX(660), Value(3.0)})}; call(G.walkers_2271, undefined, t150685, uint32_t(5)); });
return undefined;
}
// round6 72270
Value w11287(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70056 = c[0]; Value t152842 = c[1]; if (t152842.undef()) t152842 = Value(object()); const Value t152843 = t152842; needObject(t152843); Value t152844 = get(t152843, NM(224), SITE(103060)); if (t152844.undef()) t152844 = Value(0.28); Value trunk3_70057 = t152844; Value t152845 = get(t152843, NM(3070), SITE(103061)); if (t152845.undef()) t152845 = Value(0.42); Value rx_70058 = t152845; Value t152846 = get(t152843, NM(1028), SITE(103062)); if (t152846.undef()) t152846 = Value(0.035); Value thick_70059 = t152846; Value t152847 = get(t152843, NM(3071), SITE(103063)); if (t152847.undef()) t152847 = Value(6.0); Value lobes_70060 = t152847; Value t152848 = get(t152843, NM(359), SITE(103064)); if (t152848.undef()) t152848 = Value(0.0); Value thin2_70061 = t152848; Value t152849 = get(t152843, NM(3072), SITE(103065)); if (t152849.undef()) t152849 = Value(1.0); Value flat__70062 = t152849; 
Value B13_70064 = Value(array()); Value cy_70065 = add(trunk3_70057, Value(((1.0 - num(trunk3_70057)) * 0.5))); double ry_70066 = ((1.0 - num(trunk3_70057)) * 0.5); Value L3_70067 = Value(array()); Value W9_70068 = listed({({ const Value t152850[] = {Value(0.0), Value(0.0), Value(0.01), add(trunk3_70057, Value(0.1)), thick_70059, Value((num(thick_70059) * 0.72))}; call(G.stick2_2308, undefined, t152850, uint32_t(6)); })});
{ double i_70072 = 0.0;
for (; less(Value(i_70072), lobes_70060, 0); (i_70072 = (i_70072 + 1.0))) {
{
double a2_70073 = (({ double t152853 = G.TAU37_2305; (t152853 * ({ double t152852 = i_70072; (t152852 + (0.5 * num(f11288((3.0 + i_70072), s2_70056)))); })); }) / num(lobes_70060)); double d_70074 = (0.5 + (0.12 * num(f11288((20.0 + i_70072), s2_70056))));
(void)({ const Value t152854 = B13_70064; ({ const Value t152855[] = {listed({Value((((std::cos(a2_70073) * d_70074) * num(rx_70058)) * 1.05)), add(cy_70065, Value(((((std::sin(a2_70073) * d_70074) * ry_70066) * 0.95) * num(flat__70062)))), Value((num(rx_70058) * (0.44 + (0.13 * num(f11288((40.0 + i_70072), s2_70056)))))), Value((ry_70066 * (0.42 + (0.12 * num(f11288((60.0 + i_70072), s2_70056))))))})}; invoke(t152854, NM(2), SITE(103066), t152855, uint32_t(1)); }); });
}
} }
if (truthy(thin2_70061)) {
{
for (Walk t152856(B13_70064); t152856.next();) { const Value t152857 = listOf(t152856.now()); Value x_70075 = element(t152857, 0.0); Value y_70076 = element(t152857, 1.0); Value a2_70077 = element(t152857, 2.0); Value b_70078 = element(t152857, 3.0);
{
(void)({ const Value t152858 = L3_70067; ({ const Value t152859[] = {({ const Value t152860[] = {Value(({ double t152861 = (num(s2_70056) * 7.0); (t152861 + double(i32((num(x_70075) * 50.0)) | i32(0.0))); })), x_70075, y_70076, Value((num(a2_70077) * 0.84)), Value((num(b_70078) * 0.7)), Value(16.0), Value(0.16)}; call(G.lobe_2309, undefined, t152860, uint32_t(7)); })}; invoke(t152858, NM(2), SITE(103067), t152859, uint32_t(1)); }); });
(void)({ const Value t152862 = W9_70068; ({ const Value t152863[] = {({ const Value t152864[] = {Value(0.0), Value((num(trunk3_70057) * 0.8)), Value((num(x_70075) * 0.8)), y_70076, Value((num(thick_70059) * 0.55)), Value((num(thick_70059) * 0.2))}; call(G.stick2_2308, undefined, t152864, uint32_t(6)); })}; invoke(t152862, NM(2), SITE(103068), t152863, uint32_t(1)); }); });
}
}
return ({ const Value t152865[] = {({ const Value t152866[] = {L3_70067, W9_70068}; call(G.many2_2307, undefined, t152866, uint32_t(2)); }), G.ball2_2313}; call(G.far3_2311, undefined, t152865, uint32_t(2)); });
}
}
Value l_70069 = Value(array()); double n3_70070 = 44.0;
{ double e_70079 = 0.0;
for (; (e_70079 < n3_70070); (e_70079 = (e_70079 + 1.0))) {
{
double a2_70080 = ({ double t152868 = (e_70079 / n3_70070); (t152868 * G.TAU37_2305); }); double ux_70081 = std::cos(a2_70080); double uy_70082 = std::sin(a2_70080);
double r_70083 = 0.0;
for (Walk t152869(B13_70064); t152869.next();) { const Value t152870 = listOf(t152869.now()); Value x_70084 = element(t152870, 0.0); Value y_70085 = element(t152870, 1.0); Value p_70086 = element(t152870, 2.0); Value q2_70087 = element(t152870, 3.0);
{
double X_70088 = (num(x_70084) / num(rx_70058)); double Y_70089 = ((num(y_70085) - num(cy_70065)) / ry_70066); double b_70090 = ((X_70088 * ux_70081) + (Y_70089 * uy_70082)); double k_70091 = ({ double t152871 = (num(p_70086) / num(rx_70058)); Jmin(t152871, (num(q2_70087) / ry_70066)); }); double D10_70092 = ((b_70090 * b_70090) - (((X_70088 * X_70088) + (Y_70089 * Y_70089)) - (k_70091 * k_70091)));
if ((D10_70092 > 0.0)) {
(void)(r_70083 = Jmax(r_70083, (b_70090 + std::sqrt(D10_70092))));
}
}
}
(void)(r_70083 = ({ double t152872 = Jmax(r_70083, 0.5); (t152872 * (0.965 + (0.07 * num(f11288((100.0 + e_70079), s2_70056))))); }));
(void)({ const Value t152873 = l_70069; ({ const Value t152874[] = {listed({Value(((ux_70081 * r_70083) * num(rx_70058))), Value(({ double t152875 = (num(trunk3_70057) * 0.6); Jmax(t152875, num(add(cy_70065, Value(((uy_70082 * r_70083) * ry_70066))))); }))})}; invoke(t152873, NM(2), SITE(103069), t152874, uint32_t(1)); }); });
}
} }
(void)({ const Value t152876 = l_70069; ({ const Value t152877[] = {element(l_70069, 0.0)}; invoke(t152876, NM(2), SITE(103070), t152877, uint32_t(1)); }); });
(void)({ const Value t152878 = L3_70067; ({ const Value t152879[] = {l_70069}; invoke(t152878, NM(2), SITE(103071), t152879, uint32_t(1)); }); });
for (Walk t152880(B13_70064); t152880.next();) { const Value t152881 = listOf(t152880.now()); Value x_70093 = element(t152881, 0.0); Value y_70094 = element(t152881, 1.0); Value p_70095 = element(t152881, 2.0); Value q2_70096 = element(t152881, 3.0);
{
Value g_70097 = Value(array());
{ double e_70098 = 0.0;
for (; (e_70098 <= 6.0); (e_70098 = (e_70098 + 1.0))) {
(void)({ const Value t152883 = g_70097; ({ const Value t152884[] = {listed({add(x_70093, Value(((std::cos((0.5 + (e_70098 * 0.38))) * num(p_70095)) * 0.74))), add(y_70094, Value(((std::sin((0.5 + (e_70098 * 0.38))) * num(q2_70096)) * 0.74)))})}; invoke(t152883, NM(2), SITE(103072), t152884, uint32_t(1)); }); });
} }
(void)({ const Value t152885 = L3_70067; ({ const Value t152886[] = {({ Arr* t152887 = array(2); spread(t152887, g_70097); spread(t152887, ({ const Value t152891 = ({ const Value t152890 = ({ const Value t152888 = g_70097; ({ const Value t152889[] = {Value(1.0), Value((-1.0))}; invoke(t152888, NM(226), SITE(103073), t152889, uint32_t(2)); }); }); invoke(t152890, NM(216), SITE(103074), nullptr, uint32_t(0)); }); ({ const Value t152892[] = {Value(function(w11289, "", 1, {}, 2))}; invoke(t152891, NM(16), SITE(103075), t152892, uint32_t(1)); }); })); Value{t152887}; })}; invoke(t152885, NM(2), SITE(103076), t152886, uint32_t(1)); }); });
}
}
return ({ const Value t152893[] = {({ const Value t152894[] = {L3_70067, W9_70068}; call(G.many2_2307, undefined, t152894, uint32_t(2)); }), G.ball2_2313}; call(G.far3_2311, undefined, t152893, uint32_t(2)); });
}
// reed 72386
Value w11305(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70192 = c[0]; 
Value L3_70193 = Value(array());
{ double i_70194 = 0.0;
for (; (i_70194 < 13.0); (i_70194 = (i_70194 + 1.0))) {
{
double x_70195 = ({ double t153013 = ((i_70194 - 6.0) * 0.1); (t153013 + (0.05 * num(({ const Value t153012[] = {s2_70192, Value(i_70194)}; call(G.hash_228, undefined, t153012, uint32_t(2)); })))); }); double t_70196 = (0.7 + (0.3 * num(({ const Value t153014[] = {s2_70192, Value(i_70194), Value(2.0)}; call(G.hash_228, undefined, t153014, uint32_t(3)); })))); double d_70197 = (0.16 * (num(({ const Value t153015[] = {s2_70192, Value(i_70194), Value(3.0)}; call(G.hash_228, undefined, t153015, uint32_t(3)); })) - 0.4));
(void)({ const Value t153016 = L3_70193; ({ const Value t153017[] = {({ const Value t153018[] = {Value(x_70195), Value(0.0), Value((x_70195 + d_70197)), Value(t_70196), Value(0.013), Value(0.005)}; call(G.stick2_2308, undefined, t153018, uint32_t(6)); })}; invoke(t153016, NM(2), SITE(103094), t153017, uint32_t(1)); }); });
if ((Jmod(i_70194, 3.0) == 0.0)) {
(void)({ const Value t153019 = L3_70193; ({ const Value t153020[] = {listed({listed({Value(((x_70195 + d_70197) - 0.02)), Value((t_70196 - 0.14))}), listed({Value(((x_70195 + d_70197) - 0.035)), Value(t_70196)}), listed({Value((x_70195 + d_70197)), Value((t_70196 + 0.06))}), listed({Value(((x_70195 + d_70197) + 0.035)), Value(t_70196)}), listed({Value(((x_70195 + d_70197) + 0.02)), Value((t_70196 - 0.14))})})}; invoke(t153019, NM(2), SITE(103095), t153020, uint32_t(1)); }); });
}
}
} }
return ({ const Value t153021[] = {({ const Value t153022[] = {L3_70193}; call(G.many2_2307, undefined, t153022, uint32_t(1)); }), listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.6)), Value(0.8)}), listed({Value((-0.3)), Value(0.94)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.3), Value(0.9)}), listed({Value(0.62), Value(0.82)}), listed({Value(0.66), Value(0.0)})})}; call(G.far3_2311, undefined, t153021, uint32_t(2)); });
}
// panes3 72635
Value w11349(const Call& c) { (void)c;     Value a2_70293 = c[0]; Value b_70294 = c[1]; Value n3_70295 = c[2]; Value y02_70296 = c[3]; Value y12_70297 = c[4]; Value t153158 = c[5]; if (t153158.undef()) t153158 = Value(0.08); Value gap3_70298 = t153158; 
Value t_70299 = TX(2);
double w_70300 = (({ double t153159 = (num(b_70294) - num(a2_70293)); (t153159 - (num(gap3_70298) * (num(n3_70295) - 1.0))); }) / num(n3_70295));
{ double i_70301 = 0.0;
for (; less(Value(i_70301), n3_70295, 0); (i_70301 = (i_70301 + 1.0))) {
{
Value x_70302 = add(a2_70293, Value(({ double t153161 = i_70301; (t153161 * num(add(Value(w_70300), gap3_70298))); })));
(void)(t_70299 = ({ Value t153166 = t_70299; add(t153166, glue({TX(1694), ({ const Value t153162 = x_70302; ({ const Value t153163[] = {Value(2.0)}; invoke(t153162, NM(189), SITE(103142), t153163, uint32_t(1)); }); }), TX(220), y02_70296, TX(1673), y12_70297, TX(1938), ({ const Value t153164 = add(x_70302, Value(w_70300)); ({ const Value t153165[] = {Value(2.0)}; invoke(t153164, NM(189), SITE(103143), t153165, uint32_t(1)); }); }), TX(1673), y02_70296, TX(3739)})); }));
}
} }
return t_70299;
}
// baboons 72825
Value w11383(const Call& c) { Globals& G = *now_; (void)c;     Value K_70439 = c[0]; Value q2_70440 = c[1]; Value T5_70441 = c[2]; 
Value n3_70442 = ({ const Value t153349[] = {T5_70441, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2351, undefined, t153349, uint32_t(4)); }); Value P15_70443 = ({ const Value t153350[] = {K_70439, q2_70440, T5_70441}; call(G.straight2_2350, undefined, t153350, uint32_t(3)); });
if (less(({ const Value t153351 = T5_70441; ({ const Value t153352[] = {Value(6.0)}; invoke(t153351, NM(152), SITE(103246), t153352, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t153353 = P15_70443; ({ const Value t153354[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t153355 = T5_70441; ({ const Value t153356[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t153355, NM(176), SITE(103247), t153356, uint32_t(1)); }); })}; invoke(t153353, NM(260), SITE(103248), t153354, uint32_t(2)); }); });
}
{ Box* j_70444 = box(Value(0.0));
for (bool t153357 = false;; t153357 = true) { if (t153357) { j_70444 = box(j_70444->v); (j_70444->v = Value((num(j_70444->v) + 1.0)));
 } if (!less(j_70444->v, n3_70442, 0)) break;
{
bool sit2_70446 = less(f11384(1.0, T5_70441, j_70444), Value(0.6), 0); Value X_70447 = ({ Value t153360 = ({ Value t153359 = get(q2_70440, NM(77), SITE(103249)); add(t153359, Value((({ Value t153358 = j_70444->v; (num(t153358) - (num(n3_70442) / 2.0)); }) * 1.7))); }); add(t153360, f11384(2.0, T5_70441, j_70444)); }); Value z_70448 = ({ Value t153361 = get(q2_70440, NM(133), SITE(103250)); add(t153361, Value((1.6 * (num(f11384(3.0, T5_70441, j_70444)) - 0.4)))); });
if (sit2_70446) {
(void)({ const Value t153362 = K_70439; ({ const Value t153363[] = {TX(1205), X_70447, z_70448, made(SHAPE(1769), {Value((less(f11384(4.0, T5_70441, j_70444), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f11384(5.0, T5_70441, j_70444), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t153364 = (num(get(K_70439, NM(148), SITE(103251))) * 0.8); (t153364 + (num(j_70444->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t153362, NM(973), SITE(103252), t153363, uint32_t(4)); }); });
} else {
{
double u_70450 = Jmod(num(({ double t153365 = (num(get(K_70439, NM(148), SITE(103253))) / 24.0); add(Value(t153365), f11384(4.0, T5_70441, j_70444)); })), 2.0); double go4_70451 = (((u_70450 < 1.0) ? u_70450 : (2.0 - u_70450)) * 16.0);
(void)({ const Value t153366 = K_70439; ({ const Value t153367[] = {TX(1204), Value((num(add(X_70447, Value(go4_70451))) - 8.0)), z_70448, made(SHAPE(1770), {Value(((u_70450 < 1.0) ? 1.0 : (-1.0))), Value(go4_70451), Value((less(f11384(5.0, T5_70441, j_70444), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t153366, NM(973), SITE(103254), t153367, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 74809
Value w11591(const Call& c) { (void)c;   const Value l_71517 = c.fn->held_()[0]; const Value S37_71516 = c.fn->held_()[1];   
return ({ const Value t156596 = l_71517; ({ const Value t156597[] = {Value(function(w11592, "", 2, {S37_71516}, 2))}; invoke(t156596, NM(21), SITE(105389), t156597, uint32_t(1)); }); });
}
// function 74963
Value w11617(const Call& c) { (void)c;     Value v_71599 = c[0]; 
return Value((num(v_71599) * 0.8));
}
// neonText2 75410
Value w11674(const Call& c) { Globals& G = *now_; (void)c;     Value K_71798 = c[0]; Value P15_71799 = c[1]; Value t_71800 = c[2]; Value a2_71801 = c[3]; Value b_71802 = c[4]; Value h4_71803 = c[5]; Value col_71804 = c[6]; Value t157430 = c[7]; if (t157430.undef()) t157430 = Value(1.0); Value on13_71805 = t157430; Value t157431 = c[8]; if (t157431.undef()) t157431 = TX(11); Value al_71806 = t157431; 
double n3_71807 = (num(get(get(K_71798, NM(186), SITE(105891)), NM(218), SITE(105892))) * num(on13_71805)); const Value t157432 = K_71798; needObject(t157432); Value c2_71808 = get(t157432, NM(154), SITE(105893));
if (((num(h4_71803) * num(get(P15_71799, NM(250), SITE(105894)))) < 3.4)) {
return undefined;
}
(void)({ const Value t157435 = ({ const Value t157433 = K_71798; ({ const Value t157434[] = {Value((num(h4_71803) * num(get(P15_71799, NM(250), SITE(105895))))), Value(700.0)}; invoke(t157433, NM(298), SITE(105896), t157434, uint32_t(2)); }); }); set(c2_71808, NM(24), t157435, SITE(105897)); t157435; });
(void)({ const Value t157436 = al_71806; set(c2_71808, NM(28), t157436, SITE(105898)); t157436; });
Value q2_71809 = ({ const Value t157437[] = {Value(n3_71807), Value(0.02), Value(0.4)}; call(G.ease_227, undefined, t157437, uint32_t(3)); });
if ((n3_71807 > 0.02)) {
{
(void)({ const Value t157440 = ({ const Value t157438 = K_71798; ({ const Value t157439[] = {col_71804, Value((0.3 * n3_71807))}; invoke(t157438, NM(248), SITE(105899), t157439, uint32_t(2)); }); }); set(c2_71808, NM(173), t157440, SITE(105900)); t157440; });
(void)({ const double t157441 = 3.0; set(c2_71808, NM(177), Value(t157441), SITE(105901)); t157441; });
(void)({ const Value t157442 = c2_71808; ({ const Value t157443[] = {t_71800, ({ const Value t157444 = P15_71799; ({ const Value t157445[] = {a2_71801}; invoke(t157444, NM(108), SITE(105902), t157445, uint32_t(1)); }); }), ({ const Value t157446 = P15_71799; ({ const Value t157447[] = {b_71802}; invoke(t157446, NM(256), SITE(105903), t157447, uint32_t(1)); }); })}; invoke(t157442, NM(1783), SITE(105904), t157443, uint32_t(3)); }); });
}
}
(void)({ const Value t157460 = ({ const Value t157448 = K_71798; ({ const Value t157449[] = {({ const Value t157450 = K_71798; ({ const Value t157451[] = {({ const Value t157452 = K_71798; ({ const Value t157453[] = {({ const Value t157454 = get(K_71798, NM(186), SITE(105905)); ({ const Value t157455[] = {({ const Value t157456 = K_71798; ({ const Value t157457[] = {col_71804, G.WHITE13_2417, Value(0.3)}; invoke(t157456, NM(249), SITE(105906), t157457, uint32_t(3)); }); })}; invoke(t157454, NM(282), SITE(105907), t157455, uint32_t(1)); }); }), get(get(K_71798, NM(186), SITE(105908)), NM(78), SITE(105909)), Value(0.15)}; invoke(t157452, NM(249), SITE(105910), t157453, uint32_t(3)); }); }), ({ const Value t157458 = K_71798; ({ const Value t157459[] = {col_71804, G.WHITE13_2417, Value(0.45)}; invoke(t157458, NM(249), SITE(105911), t157459, uint32_t(3)); }); }), q2_71809}; invoke(t157450, NM(249), SITE(105912), t157451, uint32_t(3)); }); }), Value((1.0 - ((num(q2_71809) * 0.7) * (1.0 - n3_71807))))}; invoke(t157448, NM(248), SITE(105913), t157449, uint32_t(2)); }); }); set(c2_71808, NM(25), t157460, SITE(105914)); t157460; });
(void)({ const Value t157461 = c2_71808; ({ const Value t157462[] = {t_71800, ({ const Value t157463 = P15_71799; ({ const Value t157464[] = {a2_71801}; invoke(t157463, NM(108), SITE(105915), t157464, uint32_t(1)); }); }), ({ const Value t157465 = P15_71799; ({ const Value t157466[] = {b_71802}; invoke(t157465, NM(256), SITE(105916), t157466, uint32_t(1)); }); })}; invoke(t157461, NM(29), SITE(105917), t157462, uint32_t(3)); }); });
(void)({ const Value t157467 = TX(12); set(c2_71808, NM(28), t157467, SITE(105918)); t157467; });
(void)({ const double t157468 = 1.0; set(c2_71808, NM(177), Value(t157468), SITE(105919)); t157468; });
return undefined;
}
// areca 75499
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71892 = c[0]; 
Value m3_71893 = listed({({ const Value t157560[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2438, undefined, t157560, uint32_t(6)); })});
{ double i_71895 = 0.0;
for (; (i_71895 < 7.0); (i_71895 = (i_71895 + 1.0))) {
{
double u_71896 = (i_71895 / 6.0); Value a2_71897 = ({ const Value t157562[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_71896)}; call(G.mix3_225, undefined, t157562, uint32_t(3)); });
(void)({ const Value t157563 = m3_71893; ({ const Value t157564[] = {({ const Value t157565[] = {Value(0.0), Value(0.8), a2_71897, Value((0.17 + (0.03 * num(({ const Value t157566[] = {s2_71892, Value(i_71895)}; call(G.hash_228, undefined, t157566, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2442, undefined, t157565, uint32_t(6)); })}; invoke(t157563, NM(2), SITE(105949), t157564, uint32_t(1)); }); });
}
} }
(void)({ const Value t157567 = m3_71893; ({ const Value t157568[] = {({ const Value t157569[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2438, undefined, t157569, uint32_t(5)); })}; invoke(t157567, NM(2), SITE(105950), t157568, uint32_t(1)); }); });
Value g_71894 = ({ const Value t157570[] = {m3_71893}; call(G.many3_2437, undefined, t157570, uint32_t(1)); });
(void)({ const Value t157571 = element(m3_71893, 0.0); set(g_71894, NM(224), t157571, SITE(105951)); t157571; });
return g_71894;
}
// put7 75625
Value f11700(double n3_71984, double w_71985, double y_71986, double rx_71987, double ry_71988, double k_71989, Value m3_71982, Value s2_71981) { Globals& G = *now_; 
{ double i_71990 = 0.0;
for (; (i_71990 < n3_71984); (i_71990 = (i_71990 + 1.0))) {
{
double u_71991 = ((n3_71984 > 1.0) ? (((i_71990 / (n3_71984 - 1.0)) * 2.0) - 1.0) : 0.0);
(void)({ const Value t157719 = m3_71982; ({ const Value t157720[] = {({ const Value t157721[] = {Value((({ double t157722 = (num(s2_71981) * 17.0); (t157722 + i_71990); }) + k_71989)), Value(((u_71991 * w_71985) + (0.06 * (num(({ const Value t157723[] = {s2_71981, Value(i_71990), Value(k_71989)}; call(G.hash_228, undefined, t157723, uint32_t(3)); })) - 0.5)))), Value((y_71986 + ((0.1 * (num(({ const Value t157724[] = {s2_71981, Value(i_71990), Value((k_71989 + 1.0))}; call(G.hash_228, undefined, t157724, uint32_t(3)); })) - 0.5)) * (truthy(k_71989) ? 1.0 : 0.4)))), Value((rx_71987 * (0.85 + (0.3 * num(({ const Value t157725[] = {s2_71981, Value(i_71990), Value((k_71989 + 2.0))}; call(G.hash_228, undefined, t157725, uint32_t(3)); })))))), Value(ry_71988), Value(13.0), Value(0.3)}; call(G.blob2_2441, undefined, t157721, uint32_t(7)); })}; invoke(t157719, NM(2), SITE(105989), t157720, uint32_t(1)); }); });
}
} }
return undefined;
}
// mirrorOf 76381
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_72098 = c[0]; Value x_72099 = c[1]; Value y_72100 = c[2]; Value w_72101 = c[3]; Value h4_72102 = c[4]; Value t157950 = c[5]; if (t157950.undef()) t157950 = Value(0.3); Value a2_72103 = t157950; 
const Value t157951 = K_72098; needObject(t157951); Value c2_72104 = get(t157951, NM(154), SITE(106124)); double r_72105 = (num(w_72101) / 2.0);
(void)(h4_72102 = Value(Jmax(1.0, num(h4_72102))));
(void)({ const Value t157956 = ({ const Value t157952 = K_72098; ({ const Value t157953[] = {({ const Value t157954 = K_72098; ({ const Value t157955[] = {get(get(K_72098, NM(186), SITE(106125)), NM(78), SITE(106126)), G.BLACK11_2419, Value(0.2)}; invoke(t157954, NM(249), SITE(106127), t157955, uint32_t(3)); }); }), a2_72103}; invoke(t157952, NM(248), SITE(106128), t157953, uint32_t(2)); }); }); set(c2_72104, NM(25), t157956, SITE(106129)); t157956; });
(void)({ const Value t157957 = c2_72104; invoke(t157957, NM(174), SITE(106130), nullptr, uint32_t(0)); });
(void)({ const Value t157958 = c2_72104; ({ const Value t157959[] = {Value((num(x_72099) - r_72105)), y_72100}; invoke(t157958, NM(181), SITE(106131), t157959, uint32_t(2)); }); });
(void)({ const Value t157960 = c2_72104; ({ const Value t157961[] = {Value((num(x_72099) - (r_72105 * 0.94))), add(y_72100, Value((num(h4_72102) * 0.9))), Value((num(x_72099) - (r_72105 * 0.62))), add(y_72100, h4_72102)}; invoke(t157960, NM(227), SITE(106132), t157961, uint32_t(4)); }); });
(void)({ const Value t157962 = c2_72104; ({ const Value t157963[] = {add(x_72099, Value((r_72105 * 0.62))), add(y_72100, h4_72102)}; invoke(t157962, NM(180), SITE(106133), t157963, uint32_t(2)); }); });
(void)({ const Value t157964 = c2_72104; ({ const Value t157965[] = {add(x_72099, Value((r_72105 * 0.94))), add(y_72100, Value((num(h4_72102) * 0.9))), add(x_72099, Value(r_72105)), y_72100}; invoke(t157964, NM(227), SITE(106134), t157965, uint32_t(4)); }); });
(void)({ const Value t157966 = c2_72104; invoke(t157966, NM(179), SITE(106135), nullptr, uint32_t(0)); });
(void)({ const Value t157967 = c2_72104; invoke(t157967, NM(176), SITE(106136), nullptr, uint32_t(0)); });
return undefined;
}
// function 77152
Value w11793(const Call& c) { (void)c;     Value a2_72669 = c[0]; 
return listed({listed({a2_72669, Value(0.0)}), listed({a2_72669, Value(2.3)})});
}
// caverock 78747
Value w11872(const Call& c) { Globals& G = *now_; (void)c;     Value K_73255 = c[0]; Value i_73256 = c[1]; Value T5_73257 = c[2]; 
const Value t161347 = T5_73257; needObject(t161347); Value r_73258 = get(t161347, NM(152), SITE(108387)); Value P15_73259 = ({ const Value t161348[] = {K_73255, T5_73257, Value((less(({ const Value t161349[] = {Value(1.0)}; call(r_73258, undefined, t161349, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2502, undefined, t161348, uint32_t(4)); }); const Value t161350 = K_73255; needObject(t161350); Value c2_73260 = get(t161350, NM(154), SITE(108388)); double W9_73261 = (17.0 + (5.0 * num(({ const Value t161351[] = {Value(2.0)}; call(r_73258, undefined, t161351, uint32_t(1)); })))); double H6_73262 = (20.0 + (9.0 * num(({ const Value t161352[] = {Value(3.0)}; call(r_73258, undefined, t161352, uint32_t(1)); })))); Value st4_73263 = ({ const Value t161353 = T5_73257; ({ const Value t161354[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t161353, NM(255), SITE(108389), t161354, uint32_t(1)); }); }); Value dk_73264 = ({ const Value t161355 = T5_73257; ({ const Value t161356[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t161355, NM(255), SITE(108390), t161356, uint32_t(1)); }); }); Value leaf4_73265 = ({ const Value t161357 = T5_73257; ({ const Value t161358[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t161357, NM(255), SITE(108391), t161358, uint32_t(1)); }); }); Value leaf22_73266 = ({ const Value t161359 = T5_73257; ({ const Value t161360[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t161359, NM(255), SITE(108392), t161360, uint32_t(1)); }); }); Value l_73267 = listed({listed({Value(((-W9_73261) - 2.0)), Value((-1.0))})});
{ double e_73271 = 0.0;
for (; (e_73271 <= 14.0); (e_73271 = (e_73271 + 1.0))) {
{
double u_73272 = (((e_73271 / 14.0) * 2.0) - 1.0); double h4_73273 = ((H6_73262 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_73272), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t161362[] = {Value((20.0 + e_73271))}; call(r_73258, undefined, t161362, uint32_t(1)); })) - 0.5))));
(void)({ const Value t161363 = l_73267; ({ const Value t161364[] = {listed({Value((u_73272 * W9_73261)), Value(Jmax(0.4, h4_73273))})}; invoke(t161363, NM(2), SITE(108393), t161364, uint32_t(1)); }); });
}
} }
(void)({ const Value t161365 = l_73267; ({ const Value t161366[] = {listed({Value((W9_73261 + 2.0)), Value((-1.0))})}; invoke(t161365, NM(2), SITE(108394), t161366, uint32_t(1)); }); });
(void)({ const Value t161367 = P15_73259; ({ const Value t161368[] = {l_73267, st4_73263}; invoke(t161367, NM(260), SITE(108395), t161368, uint32_t(2)); }); });
{ double e_73274 = 0.0;
for (; (e_73274 < 7.0); (e_73274 = (e_73274 + 1.0))) {
{
double a2_73275 = (((num(({ const Value t161370[] = {Value((40.0 + e_73274))}; call(r_73258, undefined, t161370, uint32_t(1)); })) - 0.5) * 1.6) * W9_73261); double b_73276 = (H6_73262 * (0.35 + (0.5 * num(({ const Value t161371[] = {Value((50.0 + e_73274))}; call(r_73258, undefined, t161371, uint32_t(1)); })))));
(void)({ const Value t161372 = P15_73259; ({ const Value t161373[] = {listed({listed({Value(a2_73275), Value(b_73276)}), listed({Value((a2_73275 + 1.4)), Value((b_73276 + 1.0))}), listed({Value((a2_73275 + 2.0)), Value((b_73276 - 3.0))}), listed({Value((a2_73275 + 1.2)), Value((b_73276 - 6.4))}), listed({Value((a2_73275 + 0.3)), Value((b_73276 - 4.0))})}), dk_73264, Value(false)}; invoke(t161372, NM(260), SITE(108396), t161373, uint32_t(3)); }); });
}
} }
(void)({ const Value t161374 = P15_73259; ({ const Value t161375[] = {({ const Value t161376 = global(NM(169), SITE(108397)); ({ const Value t161377[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w11873, "", 2, {r_73258, Value(W9_73261), Value(H6_73262)}, 2))}; invoke(t161376, NM(125), SITE(108398), t161377, uint32_t(2)); }); }), ({ const Value t161378[] = {K_73255, Value(0.32)}; call(G.shade5_2503, undefined, t161378, uint32_t(2)); }), Value(0.9)}; invoke(t161374, NM(261), SITE(108399), t161375, uint32_t(3)); }); });
{ double e_73281 = 0.0;
for (; (e_73281 < 11.0); (e_73281 = (e_73281 + 1.0))) {
{
double u_73282 = (((e_73281 / 10.0) * 2.0) - 1.0); double h4_73283 = (H6_73262 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_73282), 3.4))), 0.6));
(void)({ const Value t161380 = P15_73259; ({ const Value t161381[] = {({ const Value t161382[] = {({ Value t161383 = get(i_73256, NM(131), SITE(108400)); add(t161383, Value(e_73281)); }), Value((u_73282 * W9_73261)), Value(Jmax(1.4, (h4_73283 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t161384[] = {Value((100.0 + e_73281))}; call(r_73258, undefined, t161384, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t161385[] = {Value((112.0 + e_73281))}; call(r_73258, undefined, t161385, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2441, undefined, t161382, uint32_t(7)); }), (truthy(double(i32(e_73281) & i32(1.0))) ? leaf4_73265 : leaf22_73266)}; invoke(t161380, NM(260), SITE(108401), t161381, uint32_t(2)); }); });
}
} }
double cy_73268 = 5.4;
(void)({ const Value t161386 = P15_73259; ({ const Value t161387[] = {listed({listed({Value((-4.4)), Value(cy_73268)}), listed({Value((-5.0)), Value((cy_73268 + 4.6)), Value((-1.6)), Value((cy_73268 + 6.0))}), listed({Value(1.4), Value((cy_73268 + 6.8)), Value(3.6), Value((cy_73268 + 4.0))}), listed({Value(4.6), Value((cy_73268 + 2.0)), Value(3.8), Value(cy_73268)})}), ({ const Value t161388 = K_73255; ({ const Value t161389[] = {({ const Value t161390 = K_73255; ({ const Value t161391[] = {G.BLACK12_2500, get(get(K_73255, NM(186), SITE(108402)), NM(78), SITE(108403)), Value(0.4)}; invoke(t161390, NM(249), SITE(108404), t161391, uint32_t(3)); }); }), Value(0.92)}; invoke(t161388, NM(248), SITE(108405), t161389, uint32_t(2)); }); })}; invoke(t161386, NM(501), SITE(108406), t161387, uint32_t(2)); }); });
{ double e_73284 = 0.0;
for (; (e_73284 < 5.0); (e_73284 = (e_73284 + 1.0))) {
(void)({ const Value t161393 = P15_73259; ({ const Value t161394[] = {listed({listed({Value(((-3.0) + (e_73284 * 1.4))), Value(((cy_73268 + 5.6) - (0.3 * std::fabs((e_73284 - 2.0)))))}), listed({Value(((-2.7) + (e_73284 * 1.4))), add(Value((cy_73268 + 3.8)), ({ const Value t161395[] = {Value((130.0 + e_73284))}; call(r_73258, undefined, t161395, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_73284 * 1.4))), Value(((cy_73268 + 5.6) - (0.3 * std::fabs((e_73284 - 2.0)))))})}), st4_73263, Value(false)}; invoke(t161393, NM(260), SITE(108407), t161394, uint32_t(3)); }); });
} }
Value gold2_73269 = ({ const Value t161396 = T5_73257; ({ const Value t161397[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t161396, NM(255), SITE(108408), t161397, uint32_t(1)); }); });
(void)({ const Value t161398 = P15_73259; ({ const Value t161399[] = {listed({listed({Value((-1.4)), Value(cy_73268)}), listed({Value((-1.5)), Value((cy_73268 + 0.6)), Value((-0.6)), Value((cy_73268 + 0.7))}), listed({Value((-0.8)), Value((cy_73268 + 1.7)), Value((-0.3)), Value((cy_73268 + 1.9))}), listed({Value((-0.4)), Value((cy_73268 + 2.5)), Value(0.0), Value((cy_73268 + 2.8))}), listed({Value(0.4), Value((cy_73268 + 2.5)), Value(0.3), Value((cy_73268 + 1.9))}), listed({Value(0.8), Value((cy_73268 + 1.7)), Value(0.6), Value((cy_73268 + 0.7))}), listed({Value(1.5), Value((cy_73268 + 0.6)), Value(1.4), Value(cy_73268)})}), gold2_73269}; invoke(t161398, NM(501), SITE(108409), t161399, uint32_t(2)); }); });
if (less(get(get(K_73255, NM(186), SITE(108410)), NM(218), SITE(108411)), Value(0.01), 1)) {
{
(void)({ const Value t161400[] = {K_73255, ({ const Value t161401 = P15_73259; ({ const Value t161402[] = {Value(0.0)}; invoke(t161401, NM(108), SITE(108412), t161402, uint32_t(1)); }); }), ({ const Value t161403 = P15_73259; ({ const Value t161404[] = {Value((cy_73268 + 1.6))}; invoke(t161403, NM(256), SITE(108413), t161404, uint32_t(1)); }); }), Value((5.0 * num(get(T5_73257, NM(250), SITE(108414))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K_73255, NM(186), SITE(108415)), NM(218), SITE(108416)))))}; call(G.glow3_2428, undefined, t161400, uint32_t(6)); });
(void)({ const Value t161405[] = {K_73255, P15_73259, listed({listed({Value((-3.0)), Value((cy_73268 + 0.5))}), listed({Value(3.0), Value((cy_73268 + 0.5))})}), G.WARM15_2499, Value(1.0), Value(1.2)}; call(G.lampRow_2482, undefined, t161405, uint32_t(6)); });
}
}
(void)({ const Value t161406 = P15_73259; ({ const Value t161407[] = {listed({listed({Value(3.6), Value((cy_73268 + 0.1))}), listed({Value((-4.6)), Value((cy_73268 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t161408 = T5_73257; ({ const Value t161409[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t161408, NM(255), SITE(108417), t161409, uint32_t(1)); }); })}; invoke(t161406, NM(260), SITE(108418), t161407, uint32_t(2)); }); });
(void)({ const Value t161410 = P15_73259; ({ const Value t161411[] = {({ Arr* t161412 = array(2); t161412->push(listed({listed({Value((-4.6)), Value((cy_73268 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t161412, ({ const Value t161413 = global(NM(169), SITE(108419)); ({ const Value t161414[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11874, "", 2, {Value(cy_73268)}, 2))}; invoke(t161413, NM(125), SITE(108420), t161414, uint32_t(2)); }); })); Value{t161412}; }), ({ const Value t161415 = T5_73257; ({ const Value t161416[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t161415, NM(255), SITE(108421), t161416, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_73257, NM(250), SITE(108422))))))}; invoke(t161410, NM(261), SITE(108423), t161411, uint32_t(3)); }); });
Value f3_73270 = Value(array());
{ double e_73287 = 0.0;
for (; (e_73287 <= 8.0); (e_73287 = (e_73287 + 1.0))) {
(void)({ const Value t161418 = f3_73270; ({ const Value t161419[] = {listed({Value((4.0 + (e_73287 * 1.1))), Value(({ double t161420 = ((cy_73268 + 4.0) - (e_73287 * 0.55)); (t161420 - (0.7 * std::sin(((e_73287 / 8.0) * M_PI)))); }))})}; invoke(t161418, NM(2), SITE(108424), t161419, uint32_t(1)); }); });
} }
(void)({ const Value t161421 = P15_73259; ({ const Value t161422[] = {listed({f3_73270}), get(T5_73257, NM(48), SITE(108425)), Value(0.7)}; invoke(t161421, NM(261), SITE(108426), t161422, uint32_t(3)); }); });
(void)({ const Value t161423 = f3_73270; ({ const Value t161424[] = {Value(function(w11875, "", 2, {P15_73259, K_73255, T5_73257}, 2))}; invoke(t161423, NM(21), SITE(108427), t161424, uint32_t(1)); }); });
if ((less(get(T5_73257, NM(250), SITE(108428)), Value(3.0), 1) && less(get(get(K_73255, NM(186), SITE(108429)), NM(218), SITE(108430)), Value(0.7), 0))) {
{
(void)({ const Value t161425 = K_73255; ({ const Value t161426[] = {Value(({ Value t161427 = get(i_73256, NM(77), SITE(108431)); (num(t161427) - (num(get(P15_73259, NM(139), SITE(108432))) * 13.5)); })), Value((num(get(i_73256, NM(133), SITE(108433))) - 1.6)), ({ Obj* t161428 = object(3); copyInto(t161428, ({ const Value t161429 = K_73255; ({ const Value t161430[] = {get(i_73256, NM(131), SITE(108434))}; invoke(t161429, NM(368), SITE(108435), t161430, uint32_t(1)); }); })); t161428->put(NM(139), get(P15_73259, NM(139), SITE(108436))); t161428->put(NM(57), TX(665)); Value{t161428}; })}; invoke(t161425, NM(151), SITE(108437), t161426, uint32_t(3)); }); });
(void)({ const Value t161431 = K_73255; ({ const Value t161432[] = {Value(({ Value t161433 = get(i_73256, NM(77), SITE(108438)); (num(t161433) - (num(get(P15_73259, NM(139), SITE(108439))) * 14.6)); })), Value((num(get(i_73256, NM(133), SITE(108440))) - 1.6)), ({ Obj* t161434 = object(3); copyInto(t161434, ({ const Value t161435 = K_73255; ({ const Value t161436[] = {add(get(i_73256, NM(131), SITE(108441)), Value(3.0))}; invoke(t161435, NM(368), SITE(108442), t161436, uint32_t(1)); }); })); t161434->put(NM(139), get(P15_73259, NM(139), SITE(108443))); t161434->put(NM(158), Value(0.64)); Value{t161434}; })}; invoke(t161431, NM(151), SITE(108444), t161432, uint32_t(3)); }); });
}
}
(void)({ c2_73260; undefined; });
return undefined;
}
// tinlake 79213
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_73611 = c[0]; Value i_73612 = c[1]; Value T5_73613 = c[2]; 
const Value t162489 = K_73611; needObject(t162489); Value c2_73614 = get(t162489, NM(154), SITE(109043)); Value L3_73615 = get(t162489, NM(186), SITE(109044)); Value css12_73616 = get(t162489, NM(248), SITE(109045)); Value mixc17_73617 = get(t162489, NM(249), SITE(109046)); const Value t162490 = T5_73613; needObject(t162490); Value r_73618 = get(t162490, NM(152), SITE(109047)); Value X_73619 = get(i_73612, NM(77), SITE(109048)); double zf_73620 = 118.0; double zn_73621 = 57.0; Value H6_73622 = ({ const Value t162491 = get(K_73611, NM(78), SITE(109049)); ({ const Value t162492[] = {X_73619, Value(72.0)}; invoke(t162491, NM(53), SITE(109050), t162492, uint32_t(2)); }); }); Value sd_73623 = get(get(K_73611, NM(144), SITE(109051)), NM(131), SITE(109052)); Value pale2_73626 = ({ const Value t162493 = T5_73613; ({ const Value t162494[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t162493, NM(255), SITE(109053), t162494, uint32_t(1)); }); }); Value y02_73627 = element(f11919(0.0, Value(zf_73620), K_73611, X_73619, H6_73622), 1.0); Value y12_73628 = element(f11919(0.0, Value(zn_73621), K_73611, X_73619, H6_73622), 1.0); double m3_73629 = ({ Value t162495 = get(K_73611, NM(196), SITE(109054)); (num(t162495) / num(add(Value(zf_73620), get(K_73611, NM(300), SITE(109055))))); });
{
Value Q4_73645 = ({ const Value t162496[] = {K_73611, ({ const Value t162497 = K_73611; ({ const Value t162498[] = {X_73619, Value(zf_73620)}; invoke(t162497, NM(311), SITE(109056), t162498, uint32_t(2)); }); }), y02_73627, Value(m3_73629), get(T5_73613, NM(48), SITE(109057))}; call(G.pen5_2427, undefined, t162496, uint32_t(5)); });
(void)({ const double t162499 = 0.8; set(c2_73614, NM(177), Value(t162499), SITE(109058)); t162499; });
for (Walk t162500(listed({listed({Value((-46.0)), Value(15.0), Value(6.0)}), listed({Value((-26.0)), Value(19.0), Value(9.5)}), listed({Value((-2.0)), Value(14.0), Value(5.0)}), listed({Value(23.0), Value(21.0), Value(8.5)}), listed({Value(45.0), Value(14.0), Value(5.0)})})); t162500.next();) { const Value t162501 = listOf(t162500.now()); Value a2_73646 = element(t162501, 0.0); Value w_73647 = element(t162501, 1.0); Value h4_73648 = element(t162501, 2.0);
{
double h1_73649 = (num(h4_73648) * (0.7 + (0.5 * num(({ const Value t162502[] = {add(a2_73646, Value(90.0))}; call(r_73618, undefined, t162502, uint32_t(1)); })))));
(void)({ const Value t162503 = Q4_73645; ({ const Value t162504[] = {listed({listed({Value((num(a2_73646) - num(w_73647))), Value((-1.0))}), listed({Value((num(a2_73646) - (num(w_73647) * 0.3))), Value((h1_73649 * 0.8))}), listed({a2_73646, Value(h1_73649)}), listed({add(a2_73646, Value((num(w_73647) * 0.4))), Value((h1_73649 * 0.7))}), listed({add(a2_73646, w_73647), Value((-1.0))})}), pale2_73626}; invoke(t162503, NM(260), SITE(109059), t162504, uint32_t(2)); }); });
(void)({ const Value t162505 = Q4_73645; ({ const Value t162506[] = {listed({listed({a2_73646, Value(h1_73649)}), listed({add(a2_73646, Value((num(w_73647) * 0.4))), Value((h1_73649 * 0.7))}), listed({add(a2_73646, w_73647), Value((-1.0))}), listed({add(a2_73646, Value((num(w_73647) * 0.3))), Value((-1.0))}), listed({add(a2_73646, Value((num(w_73647) * 0.16))), Value((h1_73649 * 0.5))})}), ({ const Value t162507[] = {K_73611, Value(0.1)}; call(G.shade5_2503, undefined, t162507, uint32_t(2)); }), Value(false)}; invoke(t162505, NM(260), SITE(109060), t162506, uint32_t(3)); }); });
(void)({ const Value t162508 = Q4_73645; ({ const Value t162509[] = {listed({listed({listed({Value((num(a2_73646) - (num(w_73647) * 0.2))), Value((h1_73649 * 0.7))}), listed({Value((num(a2_73646) - (num(w_73647) * 0.4))), Value((h1_73649 * 0.2))})}), listed({listed({add(a2_73646, Value((num(w_73647) * 0.1))), Value((h1_73649 * 0.75))}), listed({a2_73646, Value((h1_73649 * 0.25))})})}), ({ const Value t162510[] = {K_73611, Value(0.16)}; call(G.shade5_2503, undefined, t162510, uint32_t(2)); }), Value(0.7)}; invoke(t162508, NM(261), SITE(109061), t162509, uint32_t(3)); }); });
}
}
}
(void)f11920(1.1, c2_73614, sd_73623, i_73612, zn_73621, zf_73620, K_73611, X_73619, H6_73622);
(void)({ const Value t162511 = pale2_73626; set(c2_73614, NM(25), t162511, SITE(109062)); t162511; });
(void)({ const Value t162512 = c2_73614; invoke(t162512, NM(176), SITE(109063), nullptr, uint32_t(0)); });
(void)f11920(1.0, c2_73614, sd_73623, i_73612, zn_73621, zf_73620, K_73611, X_73619, H6_73622);
Value g_73630 = ({ const Value t162513 = c2_73614; ({ const Value t162514[] = {Value(0.0), y02_73627, Value(0.0), y12_73628}; invoke(t162513, NM(280), SITE(109064), t162514, uint32_t(4)); }); }); Value deep4_73631 = ({ const Value t162515[] = {({ const Value t162516 = L3_73615; ({ const Value t162517[] = {listed({Value(58.0), Value(178.0), Value(176.0)})}; invoke(t162516, NM(282), SITE(109065), t162517, uint32_t(1)); }); }), get(L3_73615, NM(78), SITE(109066)), Value((0.1 + (0.6 * (1.0 - num(get(L3_73615, NM(278), SITE(109067)))))))}; call(mixc17_73617, undefined, t162515, uint32_t(3)); });
(void)({ const Value t162518 = g_73630; ({ const Value t162519[] = {Value(0.0), ({ const Value t162520[] = {({ const Value t162521[] = {deep4_73631, get(L3_73615, NM(289), SITE(109068)), Value(0.4)}; call(mixc17_73617, undefined, t162521, uint32_t(3)); })}; call(css12_73616, undefined, t162520, uint32_t(1)); })}; invoke(t162518, NM(43), SITE(109069), t162519, uint32_t(2)); }); });
(void)({ const Value t162522 = g_73630; ({ const Value t162523[] = {Value(1.0), ({ const Value t162524[] = {deep4_73631}; call(css12_73616, undefined, t162524, uint32_t(1)); })}; invoke(t162522, NM(43), SITE(109070), t162523, uint32_t(2)); }); });
(void)({ const Value t162525 = g_73630; set(c2_73614, NM(25), t162525, SITE(109071)); t162525; });
(void)({ const Value t162526 = c2_73614; invoke(t162526, NM(176), SITE(109072), nullptr, uint32_t(0)); });
(void)({ const Value t162528 = ({ const Value t162527[] = {get(K_73611, NM(48), SITE(109073)), Value(0.4)}; call(css12_73616, undefined, t162527, uint32_t(2)); }); set(c2_73614, NM(173), t162528, SITE(109074)); t162528; });
(void)({ const Value t162529 = c2_73614; invoke(t162529, NM(178), SITE(109075), nullptr, uint32_t(0)); });
{ double e_73650 = 0.0;
for (; (e_73650 < 14.0); (e_73650 = (e_73650 + 1.0))) {
{
const Value t162535 = listOf(({ double t162534 = ((num(({ const Value t162531[] = {Value(e_73650)}; call(r_73618, undefined, t162531, uint32_t(1)); })) - 0.5) * 80.0); f11919(t162534, ({ const Value t162532[] = {Value((zn_73621 + 9.0)), Value((zf_73620 - 16.0)), ({ const Value t162533[] = {Value((e_73650 + 10.0))}; call(r_73618, undefined, t162533, uint32_t(1)); })}; call(G.mix3_225, undefined, t162532, uint32_t(3)); }), K_73611, X_73619, H6_73622); })); Value px4_73651 = element(t162535, 0.0); Value py3_73652 = element(t162535, 1.0);
(void)({ const Value t162538 = ({ const Value t162536[] = {({ const Value t162537[] = {get(L3_73615, NM(48), SITE(109076)), G.WHITE14_2498, Value((0.5 * num(get(L3_73615, NM(278), SITE(109077)))))}; call(mixc17_73617, undefined, t162537, uint32_t(3)); }), Value(0.34)}; call(css12_73616, undefined, t162536, uint32_t(2)); }); set(c2_73614, NM(25), t162538, SITE(109078)); t162538; });
(void)({ const Value t162539 = c2_73614; ({ const Value t162540[] = {add(px4_73651, Value((2.0 * std::sin(({ double t162541 = (num(get(K_73611, NM(148), SITE(109079))) * 0.6); (t162541 + e_73650); }))))), py3_73652, Value((6.0 + (9.0 * num(({ const Value t162542[] = {Value((e_73650 + 20.0))}; call(r_73618, undefined, t162542, uint32_t(1)); }))))), Value(0.9)}; invoke(t162539, NM(44), SITE(109080), t162540, uint32_t(4)); }); });
}
} }
double zz_73632 = 84.0; const Value t162544 = listOf(f11919(((num(({ const Value t162543[] = {Value(30.0)}; call(r_73618, undefined, t162543, uint32_t(1)); })) - 0.5) * 56.0), Value(zz_73632), K_73611, X_73619, H6_73622)); Value px3_73633 = element(t162544, 0.0); Value py2_73634 = element(t162544, 1.0); Value P15_73635 = ({ const Value t162545[] = {K_73611, px3_73633, py2_73634, Value(({ Value t162546 = get(K_73611, NM(196), SITE(109081)); (num(t162546) / num(add(Value(zz_73632), get(K_73611, NM(300), SITE(109082))))); })), get(T5_73613, NM(48), SITE(109083)), Value((less(({ const Value t162547[] = {Value(31.0)}; call(r_73618, undefined, t162547, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t162545, uint32_t(6)); }); Value rust2_73636 = ({ const Value t162548 = T5_73613; ({ const Value t162549[] = {listed({Value(156.0), Value(96.0), Value(70.0)})}; invoke(t162548, NM(255), SITE(109084), t162549, uint32_t(1)); }); });
(void)({ const Value t162550[] = {K_73611, px3_73633, py2_73634, Value((10.0 * num(get(P15_73635, NM(250), SITE(109085))))), Value((1.6 * num(get(P15_73635, NM(250), SITE(109086)))))}; call(G.mirrorOf_2479, undefined, t162550, uint32_t(5)); });
(void)({ const Value t162551 = P15_73635; ({ const Value t162552[] = {Value((-9.0)), Value((-0.2)), Value(18.0), Value(1.5), rust2_73636}; invoke(t162551, NM(107), SITE(109087), t162552, uint32_t(5)); }); });
(void)({ const Value t162553 = P15_73635; ({ const Value t162554[] = {Value((-6.0)), Value(1.3), Value(10.0), Value(5.0), ({ const Value t162555 = T5_73613; ({ const Value t162556[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t162555, NM(255), SITE(109088), t162556, uint32_t(1)); }); })}; invoke(t162553, NM(107), SITE(109089), t162554, uint32_t(5)); }); });
(void)({ const Value t162557 = P15_73635; ({ const Value t162558[] = {listed({listed({Value((-6.7)), Value(6.2)}), listed({Value((-1.0)), Value(8.4)}), listed({Value(4.7), Value(6.2)})}), rust2_73636}; invoke(t162557, NM(260), SITE(109090), t162558, uint32_t(2)); }); });
(void)({ const Value t162559 = P15_73635; ({ const Value t162560[] = {listed({listed({listed({Value(6.4), Value(1.3)}), listed({Value(12.4), Value(7.6)}), listed({Value(5.0), Value(5.4)})}), listed({listed({Value(6.4), Value(1.3)}), listed({Value(5.0), Value(7.2)})}), listed({listed({Value(12.4), Value(7.6)}), listed({Value(13.8), Value((-0.2))})}), listed({listed({Value((-6.0)), Value(4.0)}), listed({Value((-12.0)), Value(6.8)}), listed({Value((-12.8)), Value(0.2)})})}), rust2_73636, Value(Jmax(1.1, (0.36 * num(get(P15_73635, NM(250), SITE(109091))))))}; invoke(t162559, NM(261), SITE(109092), t162560, uint32_t(3)); }); });
{ double e_73653 = 0.0;
for (; (e_73653 < 4.0); (e_73653 = (e_73653 + 1.0))) {
(void)({ const Value t162562 = P15_73635; ({ const Value t162563[] = {Value(((-5.0) + (e_73653 * 2.3))), Value(3.2), Value(1.2), Value(1.2), ({ const Value t162564[] = {K_73611, Value(0.5)}; call(G.shade5_2503, undefined, t162564, uint32_t(2)); }), Value(false)}; invoke(t162562, NM(107), SITE(109093), t162563, uint32_t(6)); }); });
} }
if (less(get(L3_73615, NM(218), SITE(109094)), Value(0.01), 1)) {
(void)({ const Value t162565[] = {K_73611, P15_73635, listed({listed({Value(0.0), Value(6.0)})}), G.WARM15_2499, Value(0.7), Value(2.0)}; call(G.lampRow_2482, undefined, t162565, uint32_t(6)); });
}
return undefined;
}
// function 79636
Value w11951(const Call& c) { (void)c;      
return null;
}
// rainNorth 81301
Value w12106(const Call& c) { Globals& G = *now_; (void)c;     Value d_74944 = c[0]; 
return Value(({ Value t166078 = ({ const Value t166076[] = {d_74944, Value(175.0), Value(215.0)}; call(G.ease_227, undefined, t166076, uint32_t(3)); }); (num(t166078) * (1.0 - num(({ const Value t166077[] = {d_74944, Value(262.0), Value(310.0)}; call(G.ease_227, undefined, t166077, uint32_t(3)); })))); }));
}
// snow 81367
Value w12113(const Call& c) { (void)c;     Value d_74955 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_74955) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 81898
Value w12130(const Call& c) { (void)c;     Value r_74973 = c[0]; 
return (less(r_74973, Value(0.8), 0) ? listed({TX(1793), Value(0.4), Value(0.9)}) : listed({TX(114), Value(0.5), Value(1.6)}));
}
// species 83546
Value w12264(const Call& c) { (void)c;     Value r_75360 = c[0]; 
return (less(r_75360, Value(0.34), 0) ? listed({TX(7597), Value(7.0), Value(13.0)}) : (less(r_75360, Value(0.62), 0) ? listed({TX(8310), Value(6.0), Value(12.0)}) : (less(r_75360, Value(0.8), 0) ? listed({TX(1092), Value(2.4), Value(4.4)}) : listed({TX(8312), Value(1.0), Value(2.4)}))));
}
// slashpine 83983
Value w12291(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75458 = c[0]; 
Value bark2_75459 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_75460 = listed({bark2_75459}); double n3_75461 = 8.0;
{ double i_75463 = 0.0;
for (; (i_75463 < n3_75461); (i_75463 = (i_75463 + 1.0))) {
{
double u_75464 = (i_75463 / (n3_75461 - 1.0)); double y_75465 = (0.58 + (0.38 * u_75464)); double d_75466 = (truthy(double(i32(i_75463) & i32(1.0))) ? 1.0 : (-1.0)); double w_75467 = ((0.17 - (0.11 * u_75464)) * (0.6 + (0.6 * num(({ const Value t167131[] = {s2_75458, Value(i_75463)}; call(G.hash_228, undefined, t167131, uint32_t(2)); })))));
(void)({ const Value t167132 = m3_75460; ({ const Value t167133[] = {({ const Value t167134[] = {Value(0.0), Value((y_75465 - 0.03)), Value(((d_75466 * w_75467) * 0.8)), Value((y_75465 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2438, undefined, t167134, uint32_t(6)); })}; invoke(t167132, NM(2), SITE(111776), t167133, uint32_t(1)); }); });
(void)({ const Value t167135 = m3_75460; ({ const Value t167136[] = {({ const Value t167137[] = {Value(({ double t167138 = (num(s2_75458) * 17.0); (t167138 + i_75463); })), Value((d_75466 * w_75467)), Value((y_75465 + 0.03)), Value((0.085 - (0.03 * u_75464))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2441, undefined, t167137, uint32_t(7)); })}; invoke(t167135, NM(2), SITE(111777), t167136, uint32_t(1)); }); });
}
} }
(void)({ const Value t167139 = m3_75460; ({ const Value t167140[] = {({ const Value t167141[] = {Value((num(s2_75458) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2441, undefined, t167141, uint32_t(7)); })}; invoke(t167139, NM(2), SITE(111778), t167140, uint32_t(1)); }); });
Value g_75462 = ({ const Value t167142[] = {m3_75460}; call(G.many3_2437, undefined, t167142, uint32_t(1)); });
(void)({ const Value t167143 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_75462, NM(224), t167143, SITE(111779)); t167143; });
(void)({ const double t167144 = 16.0; set(g_75462, NM(1446), Value(t167144), SITE(111780)); t167144; });
(void)({ const Value t167145 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_75462, NM(352), t167145, SITE(111781)); t167145; });
return g_75462;
}
// stadiumbowl 87093
Value w12513(const Call& c) { Globals& G = *now_; (void)c;     Value K_76953 = c[0]; Value i_76954 = c[1]; Value T5_76955 = c[2]; 
Value P15_76956 = ({ const Value t171478[] = {K_76953, i_76954, T5_76955}; call(G.PT3_2736, undefined, t171478, uint32_t(3)); }); const Value t171479 = T5_76955; needObject(t171479); Value r_76957 = get(t171479, NM(152), SITE(114387)); Value mat5_76958 = get(T5_76955, NM(255), SITE(114388)); double W9_76959 = 64.0; Value w_76960 = ({ const Value t171480[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_76958, undefined, t171480, uint32_t(1)); }); Value gl_76961 = ({ const Value t171481 = K_76953; ({ const Value t171482[] = {({ const Value t171483 = K_76953; ({ const Value t171484[] = {({ const Value t171485 = get(K_76953, NM(186), SITE(114389)); ({ const Value t171486[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t171485, NM(282), SITE(114390), t171486, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K_76953, NM(186), SITE(114391)), NM(218), SITE(114392)))))}; invoke(t171483, NM(249), SITE(114393), t171484, uint32_t(3)); }); })}; invoke(t171481, NM(248), SITE(114394), t171482, uint32_t(1)); }); });
(void)({ const Value t171487 = P15_76956; ({ const Value t171488[] = {listed({listed({Value((-W9_76959)), Value(0.0)}), listed({Value(((-W9_76959) - 3.0)), Value(14.0)}), listed({Value(((-W9_76959) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_76959 - 4.0)), Value(24.0), Value((W9_76959 + 3.0)), Value(14.0)}), listed({Value(W9_76959), Value(0.0)})}), w_76960}; invoke(t171487, NM(501), SITE(114395), t171488, uint32_t(2)); }); });
(void)({ const Value t171489 = P15_76956; ({ const Value t171490[] = {listed({listed({Value(((-W9_76959) + 5.0)), Value(3.0)}), listed({Value(((-W9_76959) + 3.0)), Value(14.0)}), listed({Value(((-W9_76959) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_76959 - 8.0)), Value(20.0), Value((W9_76959 - 3.0)), Value(14.0)}), listed({Value((W9_76959 - 5.0)), Value(3.0)})}), gl_76961}; invoke(t171489, NM(501), SITE(114396), t171490, uint32_t(2)); }); });
(void)({ const Value t171491 = P15_76956; ({ const Value t171492[] = {({ const Value t171493 = global(NM(169), SITE(114397)); ({ const Value t171494[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w12514, "", 2, {Value(W9_76959)}, 2))}; invoke(t171493, NM(125), SITE(114398), t171494, uint32_t(2)); }); }), w_76960, Value(Jmax(1.4, (1.0 * num(get(P15_76956, NM(250), SITE(114399))))))}; invoke(t171491, NM(261), SITE(114400), t171492, uint32_t(3)); }); });
(void)({ const Value t171495 = P15_76956; ({ const Value t171496[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t171497[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_76958, undefined, t171497, uint32_t(1)); })}; invoke(t171495, NM(107), SITE(114401), t171496, uint32_t(5)); }); });
Value on13_76962 = ({ Value t171499 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t171499, Jmod(std::floor(num(({ double t171498 = (num(get(K_76953, NM(148), SITE(114402))) / 6.0); add(Value(t171498), get(i_76954, NM(131), SITE(114403))); }))), 3.0)); });
(void)({ const Value t171500 = P15_76956; ({ const Value t171501[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t171502 = K_76953; ({ const Value t171503[] = {({ const Value t171504 = K_76953; ({ const Value t171505[] = {({ const Value t171506 = get(K_76953, NM(186), SITE(114404)); ({ const Value t171507[] = {on13_76962}; invoke(t171506, NM(282), SITE(114405), t171507, uint32_t(1)); }); }), on13_76962, get(get(K_76953, NM(186), SITE(114406)), NM(218), SITE(114407))}; invoke(t171504, NM(249), SITE(114408), t171505, uint32_t(3)); }); })}; invoke(t171502, NM(248), SITE(114409), t171503, uint32_t(1)); }); }), Value(false)}; invoke(t171500, NM(107), SITE(114410), t171501, uint32_t(6)); }); });
(void)({ const Value t171508 = P15_76956; ({ const Value t171509[] = {({ Value t171511 = listed({TX(8452), TX(8453), TX(8454)}); element(t171511, Jmod(std::floor(num(({ double t171510 = (num(get(K_76953, NM(148), SITE(114411))) / 6.0); add(Value(t171510), get(i_76954, NM(131), SITE(114412))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t171512 = K_76953; ({ const Value t171513[] = {G.WHITE17_2727, Value(0.95)}; invoke(t171512, NM(248), SITE(114413), t171513, uint32_t(2)); }); })}; invoke(t171508, NM(37), SITE(114414), t171509, uint32_t(5)); }); });
(void)({ const Value t171514[] = {K_76953, P15_76956, i_76954, Value(((-W9_76959) - 8.0)), Value((W9_76959 + 8.0)), mat5_76958}; call(G.quay2_2741, undefined, t171514, uint32_t(6)); });
(void)({ const Value t171515 = P15_76956; ({ const Value t171516[] = {Value(((-W9_76959) - 8.0)), Value(0.0), Value(((W9_76959 * 2.0) + 16.0)), Value(1.0), ({ const Value t171517[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_76958, undefined, t171517, uint32_t(1)); })}; invoke(t171515, NM(107), SITE(114415), t171516, uint32_t(5)); }); });
for (Walk t171518(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t171518.next();) { Value x_76967 = t171518.now();
(void)({ double t171521 = (9.0 + (3.0 * num(({ const Value t171519[] = {add(x_76967, Value(90.0))}; call(r_76957, undefined, t171519, uint32_t(1)); })))); double t171522 = double(i32(num(add(get(i_76954, NM(131), SITE(114416)), x_76967))) & i32(1023.0)); f3015(K_76953, P15_76956, x_76967, Value(t171521), Value(t171522), ({ const Value t171520[] = {G.LEAF2_2731}; call(mat5_76958, undefined, t171520, uint32_t(1)); }), TX(2091)); });
}
double n3_76963 = ((less(get(get(K_76953, NM(146), SITE(114417)), NM(147), SITE(114418)), Value(16.0), 1) && less(get(get(K_76953, NM(146), SITE(114419)), NM(147), SITE(114420)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_76968 = 0.0;
for (; (e_76968 < n3_76963); (e_76968 = (e_76968 + 1.0))) {
{
Value X_76969 = ({ Value t171525 = get(i_76954, NM(77), SITE(114421)); add(t171525, Value(((num(({ const Value t171524[] = {Value((20.0 + e_76968))}; call(r_76957, undefined, t171524, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_76970 = (num(get(i_76954, NM(133), SITE(114422))) - 1.0);
(void)({ const Value t171526 = get(K_76953, NM(154), SITE(114423)); invoke(t171526, NM(31), SITE(114424), nullptr, uint32_t(0)); });
(void)({ const Value t171527 = get(K_76953, NM(154), SITE(114425)); ({ const Value t171528[] = {Value(0.0), Value(({ double t171536 = ({ Value t171535 = ({ const Value t171529 = P15_76956; ({ const Value t171530[] = {Value(0.0)}; invoke(t171529, NM(256), SITE(114426), t171530, uint32_t(1)); }); }); (num(t171535) - num(({ const Value t171531 = K_76953; ({ const Value t171532[] = {({ const Value t171533 = get(K_76953, NM(78), SITE(114427)); ({ const Value t171534[] = {X_76969, Value(z_76970)}; invoke(t171533, NM(53), SITE(114428), t171534, uint32_t(2)); }); }), Value(z_76970)}; invoke(t171531, NM(312), SITE(114429), t171532, uint32_t(2)); }); }))); }); (t171536 + Jmod(e_76968, 3.0)); }))}; invoke(t171527, NM(195), SITE(114430), t171528, uint32_t(2)); }); });
(void)({ const Value t171537[] = {K_76953, X_76969, Value(z_76970), ({ Value t171538 = get(i_76954, NM(131), SITE(114431)); add(t171538, Value(e_76968)); }), Value((less(({ const Value t171539[] = {Value((40.0 + e_76968))}; call(r_76957, undefined, t171539, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t171540[] = {({ Value t171542 = get(K_76953, NM(148), SITE(114432)); add(t171542, Value((30.0 * num(({ const Value t171541[] = {Value((60.0 + e_76968))}; call(r_76957, undefined, t171541, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2704, undefined, t171540, uint32_t(3)); }), 0.0)}; call(G.walk2_2677, undefined, t171537, uint32_t(6)); });
(void)({ const Value t171543 = get(K_76953, NM(154), SITE(114433)); invoke(t171543, NM(38), SITE(114434), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K_76953, NM(186), SITE(114435)), NM(218), SITE(114436)), Value(0.01), 1)) {
(void)({ const Value t171544[] = {K_76953, ({ const Value t171545 = P15_76956; ({ const Value t171546[] = {Value((-11.0))}; invoke(t171545, NM(108), SITE(114437), t171546, uint32_t(1)); }); }), ({ const Value t171547 = P15_76956; ({ const Value t171548[] = {Value(14.0)}; invoke(t171547, NM(256), SITE(114438), t171548, uint32_t(1)); }); }), Value((26.0 * num(get(P15_76956, NM(250), SITE(114439))))), on13_76962, Value((0.35 * num(get(get(K_76953, NM(186), SITE(114440)), NM(218), SITE(114441)))))}; call(G.glow3_2428, undefined, t171544, uint32_t(6)); });
}
return undefined;
}
// launchcrowd 88373
Value w12645(const Call& c) { Globals& G = *now_; (void)c;     Value K_77873 = c[0]; Value q2_77874 = c[1]; Value T5_77875 = c[2]; 
Value P15_77876 = ({ const Value t174487[] = {K_77873, T5_77875}; call(G.S0_2777, undefined, t174487, uint32_t(2)); }); Value f3_77877 = get(T5_77875, NM(176), SITE(116008));
{ double e_77879 = 0.0;
for (; (e_77879 < 5.0); (e_77879 = (e_77879 + 1.0))) {
{
double a2_77880 = ((-4.5) + (e_77879 * 2.1));
(void)({ const Value t174489 = P15_77876; ({ const Value t174490[] = {listed({listed({listed({Value((a2_77880 - 0.3)), Value(0.0)}), listed({Value((a2_77880 + 0.2)), Value(0.5)}), listed({Value((a2_77880 - 0.3)), Value(0.5)}), listed({Value((a2_77880 + 0.2)), Value(0.0)})}), listed({listed({Value((a2_77880 - 0.3)), Value(0.5)}), listed({Value((a2_77880 - 0.42)), Value(1.05)})})}), ({ const Value t174491[] = {({ Value t174493 = G.SHADE_2667; element(t174493, Jmod(double(i32(num(({ double t174492 = e_77879; add(Value(t174492), get(q2_77874, NM(135), SITE(116009))); }))) & i32(1023.0)), 6.0)); })}; call(f3_77877, undefined, t174491, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(T5_77875, NM(250), SITE(116010))))))}; invoke(t174489, NM(261), SITE(116011), t174490, uint32_t(3)); }); });
(void)({ const Value t174494 = K_77873; ({ const Value t174495[] = {add(get(q2_77874, NM(77), SITE(116012)), Value(a2_77880)), get(q2_77874, NM(133), SITE(116013)), ({ Obj* t174496 = object(6); copyInto(t174496, ({ const Value t174497 = K_77873; ({ const Value t174498[] = {({ Value t174499 = get(q2_77874, NM(135), SITE(116014)); add(t174499, Value(e_77879)); })}; invoke(t174497, NM(368), SITE(116015), t174498, uint32_t(1)); }); })); t174496->put(NM(138), ((e_77879 == 2.0) ? TX(65) : TX(921))); t174496->put(NM(567), TX(1099)); t174496->put(NM(139), Value(1.0)); t174496->put(NM(57), ((e_77879 == 2.0) ? TX(665) : ((e_77879 == 3.0) ? TX(664) : ({ 0.0; undefined; })))); t174496->put(NM(158), Value(((e_77879 == 4.0) ? 0.7 : 1.0))); Value{t174496}; })}; invoke(t174494, NM(151), SITE(116016), t174495, uint32_t(3)); }); });
}
} }
(void)({ const Value t174500 = P15_77876; ({ const Value t174501[] = {Value(6.4), Value(0.0), Value(0.6), Value(0.42), ({ const Value t174502[] = {listed({Value(206.0), Value(62.0), Value(56.0)})}; call(f3_77877, undefined, t174502, uint32_t(1)); })}; invoke(t174500, NM(107), SITE(116017), t174501, uint32_t(5)); }); });
(void)({ const Value t174503 = P15_77876; ({ const Value t174504[] = {listed({listed({listed({Value(7.6), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.4), Value(0.0)}), listed({Value(8.0), Value(1.3)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(1.3)})})}), ({ const Value t174505[] = {listed({Value(72.0), Value(74.0), Value(74.0)})}; call(f3_77877, undefined, t174505, uint32_t(1)); }), Value(1.2)}; invoke(t174503, NM(261), SITE(116018), t174504, uint32_t(3)); }); });
(void)({ const Value t174506 = P15_77876; ({ const Value t174507[] = {listed({listed({listed({Value(7.6), Value(1.2)}), listed({Value(8.6), Value(1.66)})})}), ({ const Value t174508[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; call(f3_77877, undefined, t174508, uint32_t(1)); }), Value(Jmax(2.0, (0.18 * num(get(T5_77875, NM(250), SITE(116019))))))}; invoke(t174506, NM(261), SITE(116020), t174507, uint32_t(3)); }); });
(void)({ const Value t174509 = P15_77876; ({ const Value t174510[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.6)})})}), ({ const Value t174511[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_77877, undefined, t174511, uint32_t(1)); }), Value(1.3)}; invoke(t174509, NM(261), SITE(116021), t174510, uint32_t(3)); }); });
double s2_77878 = (0.1 * std::sin((num(get(K_77873, NM(148), SITE(116022))) * 2.6)));
(void)({ const Value t174512 = P15_77876; ({ const Value t174513[] = {listed({listed({Value((-6.0)), Value(2.6)}), listed({Value((-5.0)), Value((2.5 + s2_77878))}), listed({Value((-5.0)), Value((2.0 + s2_77878))}), listed({Value((-6.0)), Value(2.0)})}), ({ const Value t174514[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(f3_77877, undefined, t174514, uint32_t(1)); })}; invoke(t174512, NM(260), SITE(116023), t174513, uint32_t(2)); }); });
return undefined;
}
// kindOf5 88539
Value w12655(const Call& c) { Globals& G = *now_; (void)c;     Value sd_77942 = c[0]; Value b_77943 = c[1]; 
Value h4_77944 = ({ const Value t174669[] = {sd_77942, Value(2700.0), b_77943}; call(G.hash_228, undefined, t174669, uint32_t(3)); });
return ((f12656(b_77943, sd_77942) && !f12656(Value((num(b_77943) - 1.0)), sd_77942)) ? TX(8490) : (less(h4_77944, Value(0.5), 0) ? TX(2097) : ((less(h4_77944, Value(0.74), 0) || f12656(b_77943, sd_77942)) ? TX(98) : TX(2097))));
}
// terrace3 88674
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value K_77989 = c[0]; Value i_77990 = c[1]; Value X_77991 = c[2]; Value m3_77992 = c[3]; 

if ((less(f12674(Value(1.0), K_77989, i_77990), Value(0.62), 1) || less(get(get(K_77989, NM(145), SITE(116163)), NM(128), SITE(116164)), Value(0.4), 1))) {
return undefined;
}
Value mat5_77994 = ({ const Value t174747[] = {K_77989}; call(G.near6_2424, undefined, t174747, uint32_t(1)); }); Value P15_77995 = ({ const Value t174748[] = {K_77989, ({ const Value t174749 = K_77989; ({ const Value t174750[] = {X_77991, Value(56.6)}; invoke(t174749, NM(311), SITE(116165), t174750, uint32_t(2)); }); }), add(({ const Value t174751 = K_77989; ({ const Value t174752[] = {({ const Value t174753 = get(K_77989, NM(144), SITE(116166)); ({ const Value t174754[] = {add(X_77991, Value(9.0))}; invoke(t174753, NM(40), SITE(116167), t174754, uint32_t(1)); }); }), Value(56.6)}; invoke(t174751, NM(312), SITE(116168), t174752, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t174755 = get(K_77989, NM(196), SITE(116169)); (num(t174755) / num(add(Value(56.6), get(K_77989, NM(300), SITE(116170))))); })), ({ const Value t174756 = K_77989; ({ const Value t174757[] = {get(K_77989, NM(48), SITE(116171)), Value(0.7)}; invoke(t174756, NM(248), SITE(116172), t174757, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t174748, uint32_t(5)); }); Value q2_77996 = ({ const Value t174758[] = {({ Value t174759 = G.SHADE_2667; element(t174759, double(i32((num(f12674(Value(2.0), K_77989, i_77990)) * 6.0)) | i32(0.0))); })}; call(mat5_77994, undefined, t174758, uint32_t(1)); });
(void)({ const double t174760 = 0.9; set(get(K_77989, NM(154), SITE(116173)), NM(177), Value(t174760), SITE(116174)); t174760; });
{ double e_77998 = 0.0;
for (; (e_77998 < 4.0); (e_77998 = (e_77998 + 1.0))) {
{
double a2_77999 = (2.4 + (e_77998 * 4.0));
(void)({ const Value t174762[] = {K_77989, P15_77995, Value(a2_77999), Value(2.5), q2_77996, Value(0.0)}; call(G.parasol2_2708, undefined, t174762, uint32_t(6)); });
(void)({ const Value t174763 = P15_77995; ({ const Value t174764[] = {Value((a2_77999 - 0.6)), Value(0.7), Value(1.2), Value(0.1), ({ const Value t174765[] = {G.CREAM6_2788}; call(mat5_77994, undefined, t174765, uint32_t(1)); })}; invoke(t174763, NM(107), SITE(116175), t174764, uint32_t(5)); }); });
(void)({ const Value t174766 = P15_77995; ({ const Value t174767[] = {listed({listed({listed({Value(a2_77999), Value(0.0)}), listed({Value(a2_77999), Value(0.7)})})}), get(P15_77995, NM(254), SITE(116176)), Value(1.0)}; invoke(t174766, NM(261), SITE(116177), t174767, uint32_t(3)); }); });
if ((less(get(get(K_77989, NM(186), SITE(116178)), NM(367), SITE(116179)), Value((-22.0)), 1) && less(get(K_77989, NM(127), SITE(116180)), Value(8.0), 1))) {
{
for (Walk t174768(listed({Value((-1.0)), Value(1.0)})); t174768.next();) { Value d_78000 = t174768.now();
if (less(f12674(add(Value((10.0 + (e_77998 * 2.0))), d_78000), K_77989, i_77990), Value(0.72), 0)) {
(void)({ const Value t174769 = K_77989; ({ const Value t174770[] = {({ Value t174771 = add(X_77991, Value(a2_77999)); add(t174771, Value((num(d_78000) * 0.85))); }), Value(56.4), ({ Obj* t174772 = object(5); copyInto(t174772, ({ const Value t174773 = K_77989; ({ const Value t174774[] = {Value(double(i32(num(add(Value(({ double t174775 = (num(i_77990) * 11.0); (t174775 + (e_77998 * 2.0)); })), d_78000))) & i32(4095.0)))}; invoke(t174773, NM(368), SITE(116181), t174774, uint32_t(1)); }); })); t174772->put(NM(138), TX(921)); t174772->put(NM(567), TX(1062)); t174772->put(NM(139), Value((-num(d_78000)))); t174772->put(NM(57), (less(d_78000, Value(0.0), 1) ? TX(664) : ({ 0.0; undefined; }))); Value{t174772}; })}; invoke(t174769, NM(151), SITE(116182), t174770, uint32_t(3)); }); });
}
}
}
}
}
} }
(void)({ const Value t174776 = P15_77995; ({ const Value t174777[] = {listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.2), Value(1.3)}), listed({Value(17.9), Value(1.3)}), listed({Value(18.1), Value(0.0)})}), ({ const Value t174778[] = {listed({Value(52.0), Value(60.0), Value(62.0)})}; call(mat5_77994, undefined, t174778, uint32_t(1)); })}; invoke(t174776, NM(260), SITE(116183), t174777, uint32_t(2)); }); });
(void)({ m3_77992; undefined; });
return undefined;
}
// rest 89791
Value w12760(const Call& c) { (void)c;     Value q2_78199 = c[0]; Value i_78200 = c[1]; 
if (!truthy(get(q2_78199, NM(109), SITE(116399)))) {
return Value(1.0);
}
Value u_78201 = (less(get(q2_78199, NM(109), SITE(116401)), Value(0.0), 1) ? i_78200 : Value(((num(get(q2_78199, NM(1610), SITE(116400))) - 1.0) - num(i_78200))));
return ({ const Value t175097 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_78201); !t175097.none() ? t175097 : Value(1.0); });
}
// on 90178
Value w12799(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_78336 = c[0]; Value t175309 = c[1]; if (t175309.undef()) t175309 = Value(1.0); Value a2_78337 = t175309; Value t175310 = c[2]; if (t175310.undef()) t175310 = Value(0.3); Value idle5_78338 = t175310; 
return ({ const Value t175311[] = {(truthy(get(self, NM(140), SITE(116573))) ? v_78336 : ({ const Value t175312[] = {G.GLASS6_2884, v_78336, idle5_78338}; call(G.mixc3_2874, undefined, t175312, uint32_t(3)); })), a2_78337}; call(G.css3_2873, undefined, t175311, uint32_t(2)); });
}
// frontOf 90880
Value w12877(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_78811 = c[0]; Value r_78812 = c[1]; 
return ({ const Value t176245 = element(G.FRONT_2912, ch2_78811); !truthy(t176245) ? t176245 : made(SHAPE(1882), {Value(Jround(num(({ const Value t176242 = G.TALL6_2913; const Value t176243 = element(t176242, ch2_78811); ({ const Value t176244[] = {r_78812}; call(t176243, t176242, t176244, uint32_t(1)); }); })))), Value(5.0)}); });
}
// stage 93678
Value w13038(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79318 = c[0]; Value w_79319 = c[1]; Value h4_79320 = c[2]; Value sd_79321 = c[3]; 
(void)({ const Value t177342[] = {B13_79318, G.HULL2_3015, G.DADO_3016}; call(G.base5_3014, undefined, t177342, uint32_t(3)); });
(void)({ const Value t177343[] = {B13_79318, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3018, undefined, t177343, uint32_t(5)); });
(void)({ const Value t177344 = B13_79318; ({ const Value t177345[] = {add(TX(8623), Value((Jmod(num(sd_79321), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(12)}; invoke(t177344, NM(37), SITE(117707), t177345, uint32_t(7)); }); });
(void)({ const Value t177346 = B13_79318; ({ const Value t177347[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t177346, NM(107), SITE(117708), t177347, uint32_t(6)); }); });
(void)({ const Value t177348[] = {B13_79318, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3013, undefined, t177348, uint32_t(2)); });
(void)({ const Value t177349[] = {B13_79318, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe_3017, undefined, t177349, uint32_t(4)); });
return undefined;
}
// function 95269
Value w13138(const Call& c) { (void)c;   const Value s2_79923 = c.fn->held_()[0];  Value q2_79926 = c[0]; 
return Value((less(s2_79923, Value((num(get(q2_79926, NM(120), SITE(118688))) - 210.0)), 1) && less(s2_79923, add(get(q2_79926, NM(121), SITE(118689)), Value(300.0)), 0)));
}
// matsu 96791
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80667 = c[0]; 
double b_80668 = ((num(({ const Value t180739[] = {s2_80667, Value(1.0)}; call(G.hash_228, undefined, t180739, uint32_t(2)); })) - 0.5) * 0.5); Value m3_80670 = Value(array()); Value bark2_80671 = Value(array());
{ double i_80675 = 0.0;
for (; (i_80675 <= 8.0); (i_80675 = (i_80675 + 1.0))) {
(void)({ const Value t180741 = bark2_80671; ({ const Value t180742[] = {listed({Value(({ double t180743 = f13283(((i_80675 / 8.0) * 0.86), b_80668, s2_80667); (t180743 - (0.03 * (1.0 - (i_80675 / 11.0)))); })), Value(((i_80675 / 8.0) * 0.86))})}; invoke(t180741, NM(2), SITE(119633), t180742, uint32_t(1)); }); });
} }
{ double i_80676 = 8.0;
for (; (i_80676 >= 0.0); (i_80676 = (i_80676 - 1.0))) {
(void)({ const Value t180745 = bark2_80671; ({ const Value t180746[] = {listed({Value(({ double t180747 = f13283(((i_80676 / 8.0) * 0.86), b_80668, s2_80667); (t180747 + (0.03 * (1.0 - (i_80676 / 11.0)))); })), Value(((i_80676 / 8.0) * 0.86))})}; invoke(t180745, NM(2), SITE(119634), t180746, uint32_t(1)); }); });
} }
(void)({ const Value t180748 = m3_80670; ({ const Value t180749[] = {bark2_80671}; invoke(t180748, NM(2), SITE(119635), t180749, uint32_t(1)); }); });
double n3_80672 = 6.0;
{ double i_80677 = 0.0;
for (; (i_80677 < n3_80672); (i_80677 = (i_80677 + 1.0))) {
{
double u_80678 = (0.4 + ((0.56 * i_80677) / (n3_80672 - 1.0))); double d_80679 = (truthy(double(i32(i_80677) & i32(1.0))) ? 1.0 : (-1.0)); double w_80680 = ((0.27 * (1.15 - u_80678)) + 0.1); double x_80681 = ({ double t180751 = f13283((u_80678 * 0.86), b_80668, s2_80667); (t180751 + (((d_80679 * w_80680) * 0.72) * ((i_80677 == (n3_80672 - 1.0)) ? 0.0 : 1.0))); });
(void)({ const Value t180752 = m3_80670; ({ const Value t180753[] = {({ const Value t180754[] = {Value(f13283((u_80678 * 0.8), b_80668, s2_80667)), Value((u_80678 * 0.8)), Value(x_80681), Value((u_80678 * 0.95)), Value(0.011), Value(0.007)}; call(G.stick3_2438, undefined, t180754, uint32_t(6)); }), ({ const Value t180755[] = {Value(({ double t180756 = (num(s2_80667) * 11.0); (t180756 + i_80677); })), Value(x_80681), Value((u_80678 * 0.97)), Value(w_80680), Value((0.05 + (0.016 * num(({ const Value t180757[] = {s2_80667, Value(i_80677)}; call(G.hash_228, undefined, t180757, uint32_t(2)); }))))), Value(13.0), Value(0.16)}; call(G.blob2_2441, undefined, t180755, uint32_t(7)); }), ({ const Value t180758[] = {Value(({ double t180759 = (num(s2_80667) * 5.0); (t180759 + i_80677); })), Value((x_80681 + ((d_80679 * w_80680) * 0.2))), Value(((u_80678 * 0.97) + 0.035)), Value((w_80680 * 0.6)), Value(0.035), Value(9.0), Value(0.2)}; call(G.blob2_2441, undefined, t180758, uint32_t(7)); })}; invoke(t180752, NM(2), SITE(119636), t180753, uint32_t(3)); }); });
}
} }
Value g_80673 = ({ const Value t180760[] = {m3_80670}; call(G.many3_2437, undefined, t180760, uint32_t(1)); });
(void)({ const Value t180761 = bark2_80671; set(g_80673, NM(224), t180761, SITE(119637)); t180761; });
(void)({ const double t180762 = 20.0; set(g_80673, NM(1446), Value(t180762), SITE(119638)); t180762; });
(void)({ const Value t180763 = listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((f13283(0.3, b_80668, s2_80667) - 0.02)), Value(0.3)}), listed({Value((f13283(0.4, b_80668, s2_80667) - 0.34)), Value(0.42)}), listed({Value((f13283(0.6, b_80668, s2_80667) - 0.1)), Value(0.56)}), listed({Value((f13283(0.6, b_80668, s2_80667) - 0.26)), Value(0.68)}), listed({Value((f13283(0.8, b_80668, s2_80667) - 0.2)), Value(0.88)}), listed({Value(f13283(0.86, b_80668, s2_80667)), Value(1.0)}), listed({Value((f13283(0.8, b_80668, s2_80667) + 0.22)), Value(0.86)}), listed({Value((f13283(0.7, b_80668, s2_80667) + 0.06)), Value(0.72)}), listed({Value((f13283(0.6, b_80668, s2_80667) + 0.32)), Value(0.6)}), listed({Value((f13283(0.4, b_80668, s2_80667) + 0.05)), Value(0.44)}), listed({Value(0.03), Value(0.0)})}); set(g_80673, NM(352), t180763, SITE(119639)); t180763; });
return g_80673;
}
// deckAt 98486
Value w13367(const Call& c) { Globals& G = *now_; (void)c;     Value K_81094 = c[0]; Value X_81095 = c[1]; 
Value q2_81096 = ({ const Value t181379[] = {K_81094, X_81095}; call(G.lookAt2_3214, undefined, t181379, uint32_t(2)); });
return ({ const Value t181384 = ({ const bool t181381 = ((!!truthy(q2_81096) && equal(get(q2_81096, NM(116), SITE(119900)), TX(357))) && (std::fabs((num(X_81095) - num(get(q2_81096, NM(580), SITE(119901))))) > 130.0)); !t181381 ? Value(t181381) : ({ const Value t181380[] = {K_81094, X_81095}; call(G.stretch_3246, undefined, t181380, uint32_t(2)); }); }); !truthy(t181384) ? t181384 : ({ const Value t181382 = K_81094; ({ const Value t181383[] = {X_81095, Value(40.0)}; invoke(t181382, NM(320), SITE(119902), t181383, uint32_t(2)); }); }); });
}
// garden 100285
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value K_81767 = c[0]; Value i_81768 = c[1]; Value T5_81769 = c[2]; 
Value P15_81770 = ({ const Value t183206[] = {K_81767, T5_81769}; call(G.at7_3264, undefined, t183206, uint32_t(2)); }); Value f3_81771 = ({ const Value t183207[] = {K_81767}; call(G.near6_2424, undefined, t183207, uint32_t(1)); }); Value s2_81772 = get(i_81768, NM(131), SITE(120846));
(void)({ const Value t183208 = P15_81770; ({ const Value t183209[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t183210 = K_81767; ({ const Value t183211[] = {({ const Value t183212 = K_81767; ({ const Value t183213[] = {get(get(K_81767, NM(186), SITE(120847)), NM(289), SITE(120848)), ({ const Value t183214 = get(K_81767, NM(186), SITE(120849)); ({ const Value t183215[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t183214, NM(282), SITE(120850), t183215, uint32_t(1)); }); }), Value(0.45)}; invoke(t183212, NM(249), SITE(120851), t183213, uint32_t(3)); }); })}; invoke(t183210, NM(248), SITE(120852), t183211, uint32_t(1)); }); }), Value(false)}; invoke(t183208, NM(260), SITE(120853), t183209, uint32_t(3)); }); });
(void)({ const Value t183216 = P15_81770; ({ const Value t183217[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t183218 = K_81767; ({ const Value t183219[] = {({ const Value t183220 = K_81767; ({ const Value t183221[] = {get(get(K_81767, NM(186), SITE(120854)), NM(289), SITE(120855)), G.WHITE24_3137, Value(0.4)}; invoke(t183220, NM(249), SITE(120856), t183221, uint32_t(3)); }); }), Value(0.6)}; invoke(t183218, NM(248), SITE(120857), t183219, uint32_t(2)); }); }), Value(1.0)}; invoke(t183216, NM(261), SITE(120858), t183217, uint32_t(3)); }); });
(void)({ const Value t183222[] = {K_81767, P15_81770, listed({listed({Value((-17.0)), Value(7.0), TX(2296)}), listed({Value(15.0), Value(8.0), TX(2335)}), listed({Value((-11.0)), Value(5.0), TX(2335)}), listed({Value(19.0), Value(6.0), TX(2296)})}), s2_81772}; call(G.trees_3269, undefined, t183222, uint32_t(4)); });
(void)({ const Value t183223 = P15_81770; ({ const Value t183224[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t183225[] = {G.VERM_3142}; call(f3_81771, undefined, t183225, uint32_t(1)); })}; invoke(t183223, NM(501), SITE(120859), t183224, uint32_t(2)); }); });
(void)({ const Value t183226 = P15_81770; ({ const Value t183227[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t183228[] = {G.VERM_3142}; call(f3_81771, undefined, t183228, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_81770, NM(250), SITE(120860))))))}; invoke(t183226, NM(261), SITE(120861), t183227, uint32_t(3)); }); });
(void)({ const Value t183229[] = {K_81767, P15_81770, Value(9.6), Value(2.0)}; call(G.lantern_3258, undefined, t183229, uint32_t(4)); });
for (Walk t183230(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t183230.next();) { const Value t183231 = listOf(t183230.now()); Value a2_81773 = element(t183231, 0.0); Value r_81774 = element(t183231, 1.0);
(void)({ const Value t183232 = P15_81770; ({ const Value t183233[] = {({ const Value t183234[] = {add(s2_81772, a2_81773), a2_81773, Value(0.2), Value((num(r_81774) * 1.3)), r_81774, Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t183234, uint32_t(7)); }), ({ const Value t183235[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_81771, undefined, t183235, uint32_t(1)); })}; invoke(t183232, NM(260), SITE(120862), t183233, uint32_t(2)); }); });
}
{ double e_81775 = 0.0;
for (; (e_81775 < 7.0); (e_81775 = (e_81775 + 1.0))) {
(void)({ const Value t183237 = P15_81770; ({ const Value t183238[] = {({ const Value t183239[] = {add(s2_81772, Value((e_81775 * 5.0))), Value(((-18.0) + (e_81775 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2441, undefined, t183239, uint32_t(7)); }), ({ const Value t183240[] = {(less(({ const Value t183241 = G.WHEN_3150; ({ const Value t183242[] = {Value((num(({ const Value t183243[] = {K_81767}; call(G.dayOf2_3145, undefined, t183243, uint32_t(1)); })) - 30.0))}; invoke(t183241, NM(3112), SITE(120863), t183242, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_81771, undefined, t183240, uint32_t(1)); }), Value(false)}; invoke(t183237, NM(260), SITE(120864), t183238, uint32_t(3)); }); });
} }
{ double e_81776 = 0.0;
for (; (e_81776 < 4.0); (e_81776 = (e_81776 + 1.0))) {
{
double u_81777 = ({ double t183245 = (num(get(K_81767, NM(148), SITE(120865))) * 0.18); (t183245 + (e_81776 * 1.7)); });
(void)({ const Value t183246 = P15_81770; ({ const Value t183247[] = {({ const Value t183248[] = {Value(e_81776), Value((((-7.0) + (14.0 * num(({ const Value t183249 = T5_81769; ({ const Value t183250[] = {Value(e_81776)}; invoke(t183249, NM(152), SITE(120866), t183250, uint32_t(1)); }); })))) + (2.4 * std::sin(u_81777)))), Value(((-0.5) + (0.2 * std::cos((u_81777 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2441, undefined, t183248, uint32_t(7)); }), ({ const Value t183251[] = {({ Value t183252 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t183252, Jmod(e_81776, 3.0)); })}; call(f3_81771, undefined, t183251, uint32_t(1)); }), Value(false)}; invoke(t183246, NM(260), SITE(120867), t183247, uint32_t(3)); }); });
}
} }
(void)({ const Value t183253 = K_81767; ({ const Value t183254[] = {Value(({ double t183255 = (num(get(i_81768, NM(77), SITE(120868))) - 1.0); (t183255 + (2.0 * std::sin((num(get(K_81767, NM(148), SITE(120869))) * 0.1)))); })), Value((num(get(i_81768, NM(133), SITE(120870))) - 0.1)), ({ Obj* t183256 = object(3); copyInto(t183256, ({ const Value t183257 = K_81767; ({ const Value t183258[] = {s2_81772}; invoke(t183257, NM(368), SITE(120871), t183258, uint32_t(1)); }); })); t183256->put(NM(86), TX(8721)); t183256->put(NM(92), TX(8721)); Value{t183256}; })}; invoke(t183253, NM(151), SITE(120872), t183254, uint32_t(3)); }); });
return undefined;
}
// deckAt2 100592
Value w13484(const Call& c) { (void)c;     Value K_81984 = c[0]; Value X_81985 = c[1]; 
return ({ const Value t183823 = ({ const Value t183820 = ({ Value t183813; t183813 = ({ const Value t183817 = ({ Value t183816 = get(get(get(K_81984, NM(144), SITE(121146)), NM(78), SITE(121147)), NM(408), SITE(121148)); element(t183816, get(({ const Value t183814 = get(K_81984, NM(144), SITE(121149)); ({ const Value t183815[] = {X_81985}; invoke(t183814, NM(53), SITE(121150), t183815, uint32_t(1)); }); }), NM(393), SITE(121151))); }); if (t183817.none()) goto L183812; get(t183817, NM(1173), SITE(121152)); }); L183812: t183813; }); !truthy(t183820) ? t183820 : ({ const Value t183818 = K_81984; ({ const Value t183819[] = {X_81985, Value(30.0)}; invoke(t183818, NM(320), SITE(121153), t183819, uint32_t(2)); }); }); }); !truthy(t183823) ? t183823 : Value(!less(({ const Value t183821 = get(K_81984, NM(144), SITE(121154)); ({ const Value t183822[] = {X_81985}; invoke(t183821, NM(417), SITE(121155), t183822, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// walkers3 100776
Value w13498(const Call& c) { Globals& G = *now_; (void)c;     Value K_82043 = c[0]; Value q2_82044 = c[1]; Value T5_82045 = c[2]; Value n3_82046 = c[3]; Value reach7_82047 = c[4]; Value v_82048 = c[5]; Value f3_82049 = c[6]; 
double dir_82050 = (less(({ const Value t183924 = T5_82045; ({ const Value t183925[] = {Value(1.0)}; invoke(t183924, NM(152), SITE(121223), t183925, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t183929 = listOf(({ const Value t183926[] = {get(K_82043, NM(148), SITE(121224)), v_82048, reach7_82047, Value((num(({ const Value t183927 = T5_82045; ({ const Value t183928[] = {Value(2.0)}; invoke(t183927, NM(152), SITE(121225), t183928, uint32_t(1)); }); })) * num(reach7_82047))), Value(4.0)}; call(G.way_3208, undefined, t183926, uint32_t(5)); })); Value u_82051 = element(t183929, 0.0); Value a2_82052 = element(t183929, 1.0); Value c2_82053 = get(K_82043, NM(154), SITE(121226)); Value g_82054 = get(c2_82053, NM(45), SITE(121227));
if (less(a2_82052, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t183930 = (num(g_82054) * num(a2_82052)); set(c2_82053, NM(45), Value(t183930), SITE(121228)); t183930; });
{ double j_82055 = (num(n3_82046) - 1.0);
for (; (j_82055 >= 0.0); (j_82055 = (j_82055 - 1.0))) {
(void)({ const Value t183932[] = {({ Value t183933 = get(q2_82044, NM(77), SITE(121229)); add(t183933, Value((dir_82050 * (num(u_82051) - (j_82055 * 1.15))))); }), Value(j_82055), Value(dir_82050), Value((num(u_82051) - (j_82055 * 1.15)))}; call(f3_82049, undefined, t183932, uint32_t(4)); });
} }
(void)({ const Value t183934 = g_82054; set(c2_82053, NM(45), t183934, SITE(121230)); t183934; });
return undefined;
}
// r 101506
Value f13582(double n4_82600, Value q2_82580, Box* j_82585, double k_82587) { Globals& G = *now_; 
return ({ const Value t185619[] = {({ double t185620 = (num(get(q2_82580, NM(135), SITE(122217))) * 13.0); add(Value(t185620), j_82585->v); }), Value(k_82587), Value(n4_82600)}; call(G.hash_228, undefined, t185619, uint32_t(3)); });
}
// sospost 101629
Value w13594(const Call& c) { Globals& G = *now_; (void)c;     Value K_82679 = c[0]; Value q2_82680 = c[1]; Value T5_82681 = c[2]; 
Value P15_82682 = ({ const Value t185825[] = {K_82679, T5_82681}; call(G.at8_3303, undefined, t185825, uint32_t(2)); }); Value f3_82683 = ({ const Value t185826[] = {K_82679}; call(G.near6_2424, undefined, t185826, uint32_t(1)); });
(void)({ const Value t185827 = P15_82682; ({ const Value t185828[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t185829[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_82683, undefined, t185829, uint32_t(1)); })}; invoke(t185827, NM(107), SITE(122311), t185828, uint32_t(5)); }); });
(void)({ const Value t185830 = P15_82682; ({ const Value t185831[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t185832[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82683, undefined, t185832, uint32_t(1)); })}; invoke(t185830, NM(107), SITE(122312), t185831, uint32_t(5)); }); });
(void)({ const Value t185833 = P15_82682; ({ const Value t185834[] = {TX(8802), Value(0.0), Value(1.68), Value(0.36), ({ const Value t185835[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_82683, undefined, t185835, uint32_t(1)); })}; invoke(t185833, NM(37), SITE(122313), t185834, uint32_t(5)); }); });
(void)({ const Value t185836 = P15_82682; ({ const Value t185837[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t185838[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_82683, undefined, t185838, uint32_t(1)); })}; invoke(t185836, NM(107), SITE(122314), t185837, uint32_t(5)); }); });
(void)({ const Value t185839 = P15_82682; ({ const Value t185840[] = {TX(8802), Value(0.0), Value(1.72), Value(0.34), ({ const Value t185841[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_82683, undefined, t185841, uint32_t(1)); })}; invoke(t185839, NM(37), SITE(122315), t185840, uint32_t(5)); }); });
(void)({ const Value t185842 = P15_82682; ({ const Value t185843[] = {TX(8803), Value(0.0), Value(0.98), Value(0.15), ({ const Value t185844[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_82683, undefined, t185844, uint32_t(1)); })}; invoke(t185842, NM(37), SITE(122316), t185843, uint32_t(5)); }); });
return undefined;
}
// lanternrow 101732
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value K_82766 = c[0]; Value q2_82767 = c[1]; Value T5_82768 = c[2]; 
Value P15_82769 = ({ const Value t186037[] = {K_82766, T5_82768}; call(G.at8_3303, undefined, t186037, uint32_t(2)); }); double n3_82770 = 7.0; Value w_82771 = ({ const Value t186038[] = {listed({TX(2325), TX(2290), TX(2317), TX(2)}), ({ const Value t186039 = T5_82768; ({ const Value t186040[] = {Value(1.0)}; invoke(t186039, NM(152), SITE(122414), t186040, uint32_t(1)); }); })}; call(G.pickOf3_3212, undefined, t186038, uint32_t(2)); });
(void)({ const Value t186041 = P15_82769; ({ const Value t186042[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t186043 = global(NM(169), SITE(122415)); ({ const Value t186044[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13610, "", 2, {}, 2))}; invoke(t186043, NM(125), SITE(122416), t186044, uint32_t(2)); }); })}), ({ const Value t186046 = ({ const Value t186045[] = {K_82766}; call(G.near6_2424, undefined, t186045, uint32_t(1)); }); ({ const Value t186047[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t186046, undefined, t186047, uint32_t(1)); }); }), Value(1.1)}; invoke(t186041, NM(261), SITE(122417), t186042, uint32_t(3)); }); });
{ double e_82774 = 0.0;
for (; (e_82774 < n3_82770); (e_82774 = (e_82774 + 1.0))) {
{
double a2_82775 = ((-5.2) + ((e_82774 * 10.4) / (n3_82770 - 1.0))); double y_82776 = (3.3 - (0.5 * std::sin((((a2_82775 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t186049[] = {K_82766, P15_82769, Value(a2_82775), Value((y_82776 - 0.5)), Value(0.55), Value(0.8), w_82771, (less(({ const Value t186050 = T5_82768; ({ const Value t186051[] = {Value(2.0)}; invoke(t186050, NM(152), SITE(122418), t186051, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t186052 = T5_82768; ({ const Value t186053[] = {Value(2.0)}; invoke(t186052, NM(152), SITE(122419), t186053, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3170, undefined, t186049, uint32_t(9)); });
}
} }
return undefined;
}
// inside 103050
Value w13701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_83126 = c[0]; Value o_83127 = c[1]; 
double u_83128 = ((num(s2_83126) - num(get(self, NM(123), SITE(122799)))) / 50.0); double i_83129 = std::floor(u_83128); double t_83130 = (u_83128 - i_83129); Value get_83131 = Value(function(w13702, "get", 1, {self}, 2)); Value a2_83132 = ({ const Value t186764[] = {Value(i_83129)}; call(get_83131, undefined, t186764, uint32_t(1)); }); Value b_83133 = ({ const Value t186765[] = {Value((i_83129 + 1.0))}; call(get_83131, undefined, t186765, uint32_t(1)); });
(void)({ const Value t186768 = ({ Value t186767 = element(a2_83132, 0.0); add(t186767, Value((({ Value t186766 = element(b_83133, 0.0); (num(t186766) - num(element(a2_83132, 0.0))); }) * t_83130))); }); set(o_83127, NM(3137), t186768, SITE(122800)); t186768; });
(void)({ const Value t186771 = ({ Value t186770 = element(a2_83132, 1.0); add(t186770, Value((({ Value t186769 = element(b_83133, 1.0); (num(t186769) - num(element(a2_83132, 1.0))); }) * t_83130))); }); set(o_83127, NM(1405), t186771, SITE(122801)); t186771; });
return o_83127;
}
// function 103211
Value w13728(const Call& c) { (void)c;   const Value oy2_83257 = c.fn->held_()[0]; const Value k22_83259 = c.fn->held_()[1]; const Value m4_83255 = c.fn->held_()[2];  Value Y_83268 = c[0]; 
return Value(((num(oy2_83257) - (num(Y_83268) / num(k22_83259))) / num(m4_83255)));
}
// nose 105598
Value f13905(double g_84234, double N8_84235, double y02_84236, double y12_84237, double w2_84238, Value c3_84239, double h4_84180, Value L3_84174, double near13_84182, double back5_84183, Value m3_84179, Value U2_84177, Value V4_84178) { 
double a2_84240 = (g_84234 * (h4_84180 - N8_84235)); double z_84241 = (g_84234 * h4_84180); double q2_84242 = (g_84234 * (h4_84180 - (N8_84235 * 0.42))); double y2_84243 = (y12_84237 - ((y12_84237 - y02_84236) * 0.34));
for (Walk t188476(listed({listed({Value(a2_84240), Value(q2_84242), Value(y12_84237), Value(y2_84243)}), listed({Value(q2_84242), Value(z_84241), Value(y2_84243), Value((y02_84236 + 0.5))})})); t188476.next();) { const Value t188477 = listOf(t188476.now()); Value u0_84244 = element(t188477, 0.0); Value u1_84245 = element(t188477, 1.0); Value a1_84246 = element(t188477, 2.0); Value b1_84247 = element(t188477, 3.0);
{
double lo_84248 = 1.0;
(void)({ const Value t188478 = L3_84174; ({ const Value t188479[] = {f13897(u0_84244, Value(lo_84248), Value((near13_84182 * w2_84238)), m3_84179, U2_84177, V4_84178), f13897(u1_84245, Value(lo_84248), Value((near13_84182 * w2_84238)), m3_84179, U2_84177, V4_84178), f13897(u1_84245, b1_84247, Value(((near13_84182 * w2_84238) * 0.96)), m3_84179, U2_84177, V4_84178), f13897(u0_84244, a1_84246, Value((near13_84182 * w2_84238)), m3_84179, U2_84177, V4_84178), c3_84239, Value(3.0)}; invoke(t188478, NM(1650), SITE(123917), t188479, uint32_t(6)); }); });
(void)({ const Value t188480 = L3_84174; ({ const Value t188481[] = {f13897(u0_84244, a1_84246, Value((-w2_84238)), m3_84179, U2_84177, V4_84178), f13897(u0_84244, a1_84246, Value(w2_84238), m3_84179, U2_84177, V4_84178), f13897(u1_84245, b1_84247, Value((w2_84238 * 0.96)), m3_84179, U2_84177, V4_84178), f13897(u1_84245, b1_84247, Value(((-w2_84238) * 0.96)), m3_84179, U2_84177, V4_84178), f13898(c3_84239, 1.04), Value(3.0)}; invoke(t188480, NM(1650), SITE(123918), t188481, uint32_t(6)); }); });
}
}
if ((back5_84183 == g_84234)) {
(void)({ const Value t188482 = L3_84174; ({ const Value t188483[] = {f13897(Value(z_84241), Value(1.0), Value((-w2_84238)), m3_84179, U2_84177, V4_84178), f13897(Value(z_84241), Value(1.0), Value(w2_84238), m3_84179, U2_84177, V4_84178), f13897(Value(z_84241), Value((y02_84236 + 0.5)), Value((w2_84238 * 0.96)), m3_84179, U2_84177, V4_84178), f13897(Value(z_84241), Value((y02_84236 + 0.5)), Value(((-w2_84238) * 0.96)), m3_84179, U2_84177, V4_84178), f13898(c3_84239, 0.82), Value(3.0)}; invoke(t188482, NM(1650), SITE(123919), t188483, uint32_t(6)); }); });
}
return undefined;
}
// mixc8 105920
Value w13916(const Call& c) { Globals& G = *now_; (void)c;     Value a2_84313 = c[0]; Value b_84314 = c[1]; Value t_84315 = c[2]; 
return listed({({ const Value t188512[] = {element(a2_84313, 0.0), element(b_84314, 0.0), t_84315}; call(G.mix3_225, undefined, t188512, uint32_t(3)); }), ({ const Value t188513[] = {element(a2_84313, 1.0), element(b_84314, 1.0), t_84315}; call(G.mix3_225, undefined, t188513, uint32_t(3)); }), ({ const Value t188514[] = {element(a2_84313, 2.0), element(b_84314, 2.0), t_84315}; call(G.mix3_225, undefined, t188514, uint32_t(3)); })});
}
// pole 106609
Value w13935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84379 = c[0]; Value d_84380 = c[1]; Value y02_84381 = c[2]; Value y12_84382 = c[3]; Value w_84383 = c[4]; Value c2_84384 = c[5]; 
(void)({ const Value t188595 = self; ({ const Value t188596[] = {Value((num(X_84379) - (num(w_84383) / 2.0))), add(X_84379, Value((num(w_84383) / 2.0))), y02_84381, y12_84382, d_84380, c2_84384}; invoke(t188595, NM(356), SITE(124001), t188596, uint32_t(6)); }); });
(void)({ const Value t188597 = self; ({ const Value t188598[] = {X_84379, Value((num(d_84380) - (num(w_84383) / 2.0))), add(d_84380, Value((num(w_84383) / 2.0))), y02_84381, y12_84382, ({ const Value t188599[] = {c2_84384, Value(0.8)}; call(G.dim8_3568, undefined, t188599, uint32_t(2)); })}; invoke(t188597, NM(109), SITE(124002), t188598, uint32_t(6)); }); });
return undefined;
}
// car 106670
Value w13944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84448 = c[0]; Value d_84449 = c[1]; Value c2_84450 = c[2]; Value t188676 = c[3]; if (t188676.undef()) t188676 = Value(0.0); Value kind3_84451 = t188676; 
(void)({ const Value t188677 = self; ({ const Value t188678[] = {X_84448, d_84449}; invoke(t188677, NM(53), SITE(124045), t188678, uint32_t(2)); }); });
Value D10_84452 = add(d_84449, Value(1.75)); double L3_84453 = 4.3; double y_84454 = 0.88; double h4_84455 = 1.42; double a2_84456 = (truthy(kind3_84451) ? 0.15 : 0.75); double b_84457 = (truthy(kind3_84451) ? 2.9 : 3.15);
(void)({ const Value t188679 = self; ({ const Value t188680[] = {X_84448, add(X_84448, Value(L3_84453)), d_84449, D10_84452, Value(0.3), Value(y_84454), c2_84450}; invoke(t188679, NM(107), SITE(124046), t188680, uint32_t(7)); }); });
(void)({ const Value t188681 = self; ({ const Value t188682[] = {listed({listed({add(X_84448, Value(a2_84456)), Value(y_84454), add(d_84449, Value(0.08))}), listed({add(X_84448, Value(b_84457)), Value(y_84454), add(d_84449, Value(0.08))}), listed({Value((num(add(X_84448, Value(b_84457))) - 0.75)), Value(h4_84455), add(d_84449, Value(0.2))}), listed({add(add(X_84448, Value(a2_84456)), Value(0.45)), Value(h4_84455), add(d_84449, Value(0.2))})}), get(G.C2_3569, NM(281), SITE(124047))}; invoke(t188681, NM(674), SITE(124048), t188682, uint32_t(2)); }); });
(void)({ const Value t188683 = self; ({ const Value t188684[] = {add(add(X_84448, Value(a2_84456)), Value(0.45)), Value((num(add(X_84448, Value(b_84457))) - 0.75)), add(d_84449, Value(0.2)), Value((num(D10_84452) - 0.2)), Value(h4_84455), Value(h4_84455), c2_84450}; invoke(t188683, NM(434), SITE(124049), t188684, uint32_t(7)); }); });
(void)({ const Value t188685 = self; ({ const Value t188686[] = {listed({listed({add(X_84448, Value(b_84457)), Value(y_84454), add(d_84449, Value(0.08))}), listed({add(X_84448, Value(b_84457)), Value(y_84454), Value((num(D10_84452) - 0.08))}), listed({Value((num(add(X_84448, Value(b_84457))) - 0.75)), Value(h4_84455), Value((num(D10_84452) - 0.2))}), listed({Value((num(add(X_84448, Value(b_84457))) - 0.75)), Value(h4_84455), add(d_84449, Value(0.2))})}), get(G.C2_3569, NM(281), SITE(124050))}; invoke(t188685, NM(674), SITE(124051), t188686, uint32_t(2)); }); });
(void)({ const Value t188687 = self; ({ const Value t188688[] = {listed({listed({add(X_84448, Value(a2_84456)), Value(y_84454), add(d_84449, Value(0.08))}), listed({add(X_84448, Value(a2_84456)), Value(y_84454), Value((num(D10_84452) - 0.08))}), listed({add(add(X_84448, Value(a2_84456)), Value(0.45)), Value(h4_84455), Value((num(D10_84452) - 0.2))}), listed({add(add(X_84448, Value(a2_84456)), Value(0.45)), Value(h4_84455), add(d_84449, Value(0.2))})}), get(G.C2_3569, NM(281), SITE(124052))}; invoke(t188687, NM(674), SITE(124053), t188688, uint32_t(2)); }); });
(void)({ const Value t188689 = self; ({ const Value t188690[] = {listed({add(X_84448, Value(0.85)), Value((num(add(X_84448, Value(L3_84453))) - 0.85))}), Value((num(d_84449) - 0.03)), Value(0.32)}; invoke(t188689, NM(1458), SITE(124054), t188690, uint32_t(3)); }); });
return undefined;
}
// straw 107305
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value K_84927 = c[0]; Value a2_84928 = c[1]; Value b_84929 = c[2]; 
{ double X_84930 = (std::ceil((num(a2_84928) / 1.1)) * 1.1);
for (; less(Value(X_84930), b_84929, 0); (void)(X_84930 = (X_84930 + 1.1))) {
for (Walk t189713(listed({Value(0.0), Value(0.46)})); t189713.next();) { Value y_84931 = t189713.now();
{
double e_84932 = (truthy(y_84931) ? 0.5 : 0.0); Value c2_84933 = ({ const Value t189714[] = {get(G.C2_3569, NM(3158), SITE(124522)), Value((0.84 + (0.26 * num(({ const Value t189715[] = {Value(79.0), Value(Jround((X_84930 * 10.0))), add(get(K_84927, NM(77), SITE(124523)), Value(2.0)), y_84931}; call(G.hash_228, undefined, t189715, uint32_t(4)); })))))}; call(G.dim8_3568, undefined, t189714, uint32_t(2)); });
(void)({ const Value t189716 = K_84927; ({ const Value t189717[] = {Value((X_84930 + e_84932)), Value(((X_84930 + e_84932) + 1.06)), y_84931, add(y_84931, Value(0.44)), Value(0.06), ({ const Value t189718[] = {c2_84933, Value(0.9)}; call(G.dim8_3568, undefined, t189718, uint32_t(2)); })}; invoke(t189716, NM(356), SITE(124524), t189717, uint32_t(6)); }); });
(void)({ const Value t189719 = K_84927; ({ const Value t189720[] = {Value((X_84930 + e_84932)), Value(((X_84930 + e_84932) + 1.06)), Value(0.06), Value(0.52), add(y_84931, Value(0.44)), add(y_84931, Value(0.44)), ({ const Value t189721[] = {c2_84933, Value(1.1)}; call(G.dim8_3568, undefined, t189721, uint32_t(2)); })}; invoke(t189719, NM(434), SITE(124525), t189720, uint32_t(7)); }); });
for (Walk t189722(listed({Value(0.12), Value(0.3)})); t189722.next();) { Value q2_84934 = t189722.now();
(void)({ const Value t189723 = K_84927; ({ const Value t189724[] = {Value((X_84930 + e_84932)), Value(((X_84930 + e_84932) + 1.06)), add(y_84931, q2_84934), add(add(y_84931, q2_84934), Value(0.025)), Value(0.05), ({ const Value t189725[] = {c2_84933, Value(0.66)}; call(G.dim8_3568, undefined, t189725, uint32_t(2)); })}; invoke(t189723, NM(356), SITE(124526), t189724, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// up 107596
Value w14043(const Call& c) { (void)c;     Value X_85170 = c[0]; 
return (less(X_85170, Value(100.0), 0) ? TX(8861) : TX(2446));
}
// build 107798
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K_85224 = c[0]; Value X_85225 = c[1]; Value near13_85226 = c[2]; Value s2_85227 = c[3]; 
Value n3_85228 = get(K_85224, NM(140), SITE(124883));
(void)({ const Value t190453 = K_85224; ({ const Value t190454[] = {add(X_85225, Value(12.0)), Value(1.0)}; invoke(t190453, NM(53), SITE(124884), t190454, uint32_t(2)); }); });
(void)({ const double t190455 = (0.3 + (0.7 * num(near13_85226))); set(K_85224, NM(542), Value(t190455), SITE(124885)); t190455; });
(void)({ const Value t190456 = K_85224; ({ const Value t190457[] = {X_85225, add(X_85225, Value(25.0)), Value(0.85), Value(0.85)}; invoke(t190456, NM(1735), SITE(124886), t190457, uint32_t(4)); }); });
(void)({ const double t190458 = 1.0; set(K_85224, NM(542), Value(t190458), SITE(124887)); t190458; });
if (((less(s2_85227, Value(0.0), 0) && (equal(n3_85228, Value(0.0)) || equal(n3_85228, Value(1.0)))) || (less(s2_85227, Value(0.0), 1) && equal(n3_85228, Value(1.0))))) {
{
(void)({ const Value t190459 = K_85224; ({ const Value t190460[] = {add(X_85225, Value(1.0)), Value(22.0), Value(2.4), Value(5.0), listed({Value(170.0), Value(150.0), Value(118.0)})}; invoke(t190459, NM(656), SITE(124888), t190460, uint32_t(5)); }); });
if (equal(n3_85228, Value(0.0))) {
(void)({ const Value t190461 = K_85224; ({ const Value t190462[] = {add(X_85225, Value(24.0)), Value(2.0), Value(3.0)}; invoke(t190461, NM(3166), SITE(124889), t190462, uint32_t(3)); }); });
}
}
} else {
{
Value x_85229 = X_85225;
if (equal(n3_85228, Value((less(s2_85227, Value(0.0), 0) ? 3.0 : 0.0)))) {
{
(void)({ const Value t190463 = K_85224; ({ const Value t190464[] = {add(x_85229, Value(6.0)), Value(7.0)}; invoke(t190463, NM(53), SITE(124890), t190464, uint32_t(2)); }); });
for (Walk t190465(listed({Value(0.4), Value(5.0), Value(9.6)})); t190465.next();) { Value a2_85230 = t190465.now();
(void)({ const Value t190466 = K_85224; ({ const Value t190467[] = {add(x_85229, a2_85230), Value(6.0), Value(0.0), Value(2.7), Value(0.14), get(G.C2_3569, NM(224), SITE(124891))}; invoke(t190466, NM(478), SITE(124892), t190467, uint32_t(6)); }); });
}
(void)({ const Value t190468 = K_85224; ({ const Value t190469[] = {Value((num(x_85229) - 0.8)), add(x_85229, Value(10.8)), Value(5.0), Value(8.4), Value(2.2), Value(4.6), listed({Value(172.0), Value(146.0), Value(98.0)})}; invoke(t190468, NM(434), SITE(124893), t190469, uint32_t(7)); }); });
(void)({ const Value t190470 = K_85224; ({ const Value t190471[] = {Value((num(x_85229) - 0.8)), add(x_85229, Value(10.8)), Value(11.8), Value(8.4), Value(2.2), Value(4.6), ({ const Value t190472[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value(0.82)}; call(G.dim8_3568, undefined, t190472, uint32_t(2)); })}; invoke(t190470, NM(434), SITE(124894), t190471, uint32_t(7)); }); });
(void)({ const Value t190473 = K_85224; ({ const Value t190474[] = {add(x_85229, Value(0.6)), add(x_85229, Value(9.4)), Value(6.4), Value(7.1), Value(0.0), Value(1.08), listed({Value(146.0), Value(112.0), Value(76.0)})}; invoke(t190473, NM(107), SITE(124895), t190474, uint32_t(7)); }); });
(void)({ const Value t190475 = K_85224; ({ const Value t190476[] = {add(x_85229, Value(0.6)), add(x_85229, Value(9.4)), Value(0.4), Value(0.6), Value(6.37), listed({Value(84.0), Value(122.0), Value(124.0)})}; invoke(t190475, NM(356), SITE(124896), t190476, uint32_t(6)); }); });
{ double i_85231 = 0.0;
for (; (i_85231 < 6.0); (i_85231 = (i_85231 + 1.0))) {
{
(void)({ const Value t190478 = K_85224; ({ const Value t190479[] = {({ Value t190480 = add(x_85229, Value(1.2)); add(t190480, Value((i_85231 * 1.5))); }), Value(5.6), Value(0.0), Value(0.7), Value(0.08), get(G.C2_3569, NM(1745), SITE(124897))}; invoke(t190478, NM(478), SITE(124898), t190479, uint32_t(6)); }); });
(void)({ const Value t190481 = K_85224; ({ const Value t190482[] = {({ Value t190483 = add(x_85229, Value(1.2)); add(t190483, Value((i_85231 * 1.5))); }), Value(5.7), Value(0.72), Value(1.0)}; invoke(t190481, NM(1682), SITE(124899), t190482, uint32_t(4)); }); });
}
} }
{ double i_85232 = 0.0;
for (; (i_85232 < 12.0); (i_85232 = (i_85232 + 1.0))) {
(void)({ const Value t190485 = K_85224; ({ const Value t190486[] = {({ Value t190487 = add(x_85229, Value(1.0)); add(t190487, Value((i_85232 * 0.7))); }), ({ Value t190488 = add(x_85229, Value(1.16)); add(t190488, Value((i_85232 * 0.7))); }), Value(1.7), Value(2.02), Value(9.6), ({ const Value t190489 = K_85224; ({ const Value t190490[] = {listed({listed({Value(112.0), Value(140.0), Value(104.0)}), listed({Value(168.0), Value(116.0), Value(64.0)}), listed({Value(150.0), Value(160.0), Value(160.0)})})}; invoke(t190489, NM(946), SITE(124900), t190490, uint32_t(1)); }); })}; invoke(t190485, NM(356), SITE(124901), t190486, uint32_t(6)); }); });
} }
(void)({ const Value t190491 = K_85224; ({ const Value t190492[] = {add(x_85229, Value(0.6)), add(x_85229, Value(9.4)), Value(1.62), Value(1.7), Value(9.6), get(G.C2_3569, NM(651), SITE(124902))}; invoke(t190491, NM(356), SITE(124903), t190492, uint32_t(6)); }); });
(void)({ const Value t190493 = K_85224; ({ const Value t190494[] = {add(x_85229, Value(0.2)), add(x_85229, Value(9.8)), Value(2.24), Value(2.29), Value(5.4), get(G.C2_3569, NM(272), SITE(124904)), Value(2.0)}; invoke(t190493, NM(356), SITE(124905), t190494, uint32_t(7)); }); });
(void)({ const Value t190495 = get(K_85224, NM(273), SITE(124906)); ({ const Value t190496[] = {made(SHAPE(1987), {add(x_85229, Value(5.0)), Value(6.0), Value(2.3), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.44), Value(1.6), Value(1.0)})}; invoke(t190495, NM(2), SITE(124907), t190496, uint32_t(1)); }); });
(void)(x_85229 = add(x_85229, Value(13.0)));
}
}
if (equal(n3_85228, Value((less(s2_85227, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t190497 = K_85224; ({ const Value t190498[] = {add(x_85229, Value(3.0)), Value(10.0)}; invoke(t190497, NM(53), SITE(124908), t190498, uint32_t(2)); }); });
for (Walk t190499(listed({Value(0.0), Value(2.6)})); t190499.next();) { Value a2_85233 = t190499.now();
for (Walk t190500(listed({Value(10.0), Value(12.4)})); t190500.next();) { Value d_85234 = t190500.now();
{
(void)({ const Value t190501 = K_85224; ({ const Value t190502[] = {Value((num(add(add(x_85229, Value(1.6)), a2_85233)) - 0.08)), Value(0.0), d_85234, ({ Value t190503 = add(x_85229, Value(1.8)); add(t190503, Value((num(a2_85233) * 0.8))); }), Value(2.6), d_85234, Value(0.1), get(G.C2_3569, NM(347), SITE(124909))}; invoke(t190501, NM(603), SITE(124910), t190502, uint32_t(8)); }); });
(void)({ const Value t190504 = K_85224; ({ const Value t190505[] = {add(add(x_85229, Value(1.7)), a2_85233), d_85234, Value(0.0), Value(2.6), Value(0.14), get(G.C2_3569, NM(347), SITE(124911))}; invoke(t190504, NM(478), SITE(124912), t190505, uint32_t(6)); }); });
}
}
}
(void)({ const Value t190506 = K_85224; ({ const Value t190507[] = {add(x_85229, Value(1.2)), add(x_85229, Value(4.9)), Value(9.4), Value(12.8), Value(2.6), Value(2.75), get(G.C2_3569, NM(347), SITE(124913))}; invoke(t190506, NM(107), SITE(124914), t190507, uint32_t(7)); }); });
(void)({ const Value t190508 = K_85224; ({ const Value t190509[] = {add(x_85229, Value(1.7)), add(x_85229, Value(4.4)), Value(10.0), Value(12.3), Value(2.75), Value(4.9), listed({Value(176.0), Value(192.0), Value(184.0)})}; invoke(t190508, NM(107), SITE(124915), t190509, uint32_t(7)); }); });
(void)({ const Value t190510 = K_85224; ({ const Value t190511[] = {add(x_85229, Value(2.1)), add(x_85229, Value(4.0)), Value(3.6), Value(4.6), Value(9.97), get(G.C2_3569, NM(281), SITE(124916))}; invoke(t190510, NM(356), SITE(124917), t190511, uint32_t(6)); }); });
(void)({ const Value t190512 = K_85224; ({ const Value t190513[] = {add(x_85229, Value(1.2)), add(x_85229, Value(4.9)), Value(9.2), Value(12.8), Value(5.1), Value(4.8), listed({Value(150.0), Value(74.0), Value(60.0)})}; invoke(t190512, NM(434), SITE(124918), t190513, uint32_t(7)); }); });
(void)({ const Value t190514 = K_85224; ({ const Value t190515[] = {add(x_85229, Value(4.9)), Value(2.6), Value(9.6), add(x_85229, Value(7.4)), Value(0.0), Value(9.6), Value(0.16), get(G.C2_3569, NM(347), SITE(124919))}; invoke(t190514, NM(603), SITE(124920), t190515, uint32_t(8)); }); });
(void)(x_85229 = add(x_85229, Value(9.0)));
}
}
while (({ Value t190516 = x_85229; less(t190516, add(X_85225, Value(24.0)), 0); })) {
{
Value q2_85235 = ({ const Value t190517 = K_85224; invoke(t190517, NM(152), SITE(124921), nullptr, uint32_t(0)); });
if (({ Value t190519 = ({ const Value t190518 = K_85224; invoke(t190518, NM(152), SITE(124922), nullptr, uint32_t(0)); }); less(t190519, Value((0.35 + (0.65 * num(near13_85226)))), 1); })) {
{
(void)(x_85229 = add(x_85229, Value(6.0)));
continue;
}
}
if (less(q2_85235, Value(0.3), 0)) {
{
(void)({ const Value t190520 = K_85224; ({ const Value t190521[] = {add(x_85229, Value(1.4)), Value((5.0 + (5.0 * num(({ const Value t190522 = K_85224; invoke(t190522, NM(152), SITE(124923), nullptr, uint32_t(0)); }))))), ({ const Value t190523 = K_85224; ({ const Value t190524[] = {listed({listed({Value(156.0), Value(70.0), Value(58.0)}), listed({Value(92.0), Value(128.0), Value(138.0)}), listed({Value(196.0), Value(164.0), Value(92.0)}), listed({Value(204.0), Value(198.0), Value(182.0)})})}; invoke(t190523, NM(946), SITE(124924), t190524, uint32_t(1)); }); })}; invoke(t190520, NM(1739), SITE(124925), t190521, uint32_t(3)); }); });
(void)({ const Value t190525 = K_85224; ({ const Value t190526[] = {add(x_85229, Value(0.7)), Value(6.0)}; invoke(t190525, NM(3163), SITE(124926), t190526, uint32_t(2)); }); });
(void)({ const Value t190527 = K_85224; ({ const Value t190528[] = {add(x_85229, Value(2.0)), Value(6.0)}; invoke(t190527, NM(3163), SITE(124927), t190528, uint32_t(2)); }); });
(void)(x_85229 = add(x_85229, Value(3.6)));
}
} else {
if (less(q2_85235, Value(0.5), 0)) {
{
(void)({ const Value t190529 = K_85224; ({ const Value t190530[] = {x_85229, Value(8.0), ({ const Value t190531 = K_85224; ({ const Value t190532[] = {G.CARS2_3572}; invoke(t190531, NM(946), SITE(124928), t190532, uint32_t(1)); }); }), Value(3.0)}; invoke(t190529, NM(1744), SITE(124929), t190530, uint32_t(4)); }); });
(void)(x_85229 = add(x_85229, Value(6.0)));
}
} else {
if (less(q2_85235, Value(0.68), 0)) {
{
(void)({ const Value t190533 = K_85224; ({ const Value t190534[] = {x_85229, Value(5.4), ({ const Value t190535 = K_85224; ({ const Value t190536[] = {listed({listed({Value(190.0), Value(196.0), Value(190.0)}), listed({Value(172.0), Value(150.0), Value(104.0)}), listed({Value(120.0), Value(150.0), Value(152.0)})})}; invoke(t190535, NM(946), SITE(124930), t190536, uint32_t(1)); }); })}; invoke(t190533, NM(1736), SITE(124931), t190534, uint32_t(3)); }); });
(void)(x_85229 = add(x_85229, Value(7.0)));
}
} else {
if (less(q2_85235, Value(0.84), 0)) {
{
(void)({ const Value t190537 = K_85224; ({ const Value t190538[] = {x_85229, Value(9.0), ({ const Value t190539 = K_85224; ({ const Value t190540[] = {listed({listed({Value(150.0), Value(164.0), Value(156.0)}), listed({Value(186.0), Value(180.0), Value(164.0)}), listed({Value(120.0), Value(92.0), Value(70.0)})})}; invoke(t190539, NM(946), SITE(124932), t190540, uint32_t(1)); }); }), Value(4.6), Value(2.0)}; invoke(t190537, NM(1740), SITE(124933), t190538, uint32_t(5)); }); });
(void)({ const Value t190541 = K_85224; ({ const Value t190542[] = {x_85229, Value(9.0)}; invoke(t190541, NM(53), SITE(124934), t190542, uint32_t(2)); }); });
(void)({ const Value t190543 = K_85224; ({ const Value t190544[] = {add(x_85229, Value(0.4)), add(x_85229, Value(3.2)), Value(9.4), Value(10.2), Value(2.06), Value(2.16), listed({Value(196.0), Value(160.0), Value(88.0)})}; invoke(t190543, NM(107), SITE(124935), t190544, uint32_t(7)); }); });
(void)(x_85229 = add(x_85229, Value(6.0)));
}
} else {
{
(void)({ const Value t190545 = K_85224; ({ const Value t190546[] = {x_85229, Value(6.0), Value(3.4), ({ const Value t190547 = K_85224; ({ const Value t190548[] = {G.TENTS_3570}; invoke(t190547, NM(946), SITE(124936), t190548, uint32_t(1)); }); })}; invoke(t190545, NM(1741), SITE(124937), t190546, uint32_t(4)); }); });
(void)({ const Value t190549 = K_85224; ({ const Value t190550[] = {add(x_85229, Value(0.8)), Value(7.0)}; invoke(t190549, NM(3163), SITE(124938), t190550, uint32_t(2)); }); });
(void)({ const Value t190551 = K_85224; ({ const Value t190552[] = {add(x_85229, Value(1.9)), Value(7.0)}; invoke(t190551, NM(3163), SITE(124939), t190552, uint32_t(2)); }); });
(void)(x_85229 = add(x_85229, Value(4.6)));
}
}
}
}
}
}
}
}
}
{ double i_85236 = 0.0;
for (; (i_85236 < 2.0); (i_85236 = (i_85236 + 1.0))) {
if (less(({ const Value t190554 = K_85224; invoke(t190554, NM(152), SITE(124940), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t190555 = K_85224; ({ const Value t190556[] = {({ Value t190558 = add(X_85225, Value(4.0)); add(t190558, Value((22.0 * num(({ const Value t190557 = K_85224; invoke(t190557, NM(152), SITE(124941), nullptr, uint32_t(0)); }))))); }), Value((14.5 + (3.0 * num(({ const Value t190559 = K_85224; invoke(t190559, NM(152), SITE(124942), nullptr, uint32_t(0)); }))))), Value((6.5 + (3.0 * num(({ const Value t190560 = K_85224; invoke(t190560, NM(152), SITE(124943), nullptr, uint32_t(0)); })))))}; invoke(t190555, NM(3167), SITE(124944), t190556, uint32_t(3)); }); });
}
} }
if ((Jmod(num(n3_85228), 2.0) == 0.0)) {
(void)({ const Value t190561 = K_85224; ({ const Value t190562[] = {Value((num(X_85225) - 2.5)), Value(1.4), Value(9.0)}; invoke(t190561, NM(498), SITE(124945), t190562, uint32_t(3)); }); });
}
return undefined;
}
// grass 109380
Value w14127(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85545 = c[0]; Value pick7_85546 = c[1]; 
return ({ const Value t191502 = self; ({ const Value t191503[] = {add(TX(712), kind3_85545), pick7_85546, Value(function(w14128, "", 2, {kind3_85545, self}, 2)), Value(1.7)}; invoke(t191502, NM(1626), SITE(125480), t191503, uint32_t(4)); }); });
}
// function 109861
Value w14213(const Call& c) { (void)c;     Value f3_85982 = c[0]; 
return Value(((-num(get(f3_85982, NM(1688), SITE(126054)))) - 0.5));
}
// r0 110032
Value f14249(Value f3_86223) { 
return add(get(f3_86223, NM(1703), SITE(126210)), Value(1.2));
}
Value w14249(const Call& c) { (void)c;  return Value(f14249(c[0])); }
// at15 110152
Value f14282(double i_86385, double j_86386, double nu_86333, Value pts3_86344, double nv_86334, Value d_86317, Value F6_86320, Value pt_86321, Value G17_86332, Value out10_86325) { 
double n3_86387 = ((Jmod(i_86385, nu_86333) * 10.0) + j_86386);
Value p_86388 = ({ const Value t192885 = pts3_86344; ({ const Value t192886[] = {Value(n3_86387)}; invoke(t192885, NM(191), SITE(126314), t192886, uint32_t(1)); }); });
if (!truthy(p_86388)) {
(void)({ const Value t192887 = pts3_86344; ({ const Value t192888[] = {Value(n3_86387), (p_86388 = f14275(Jmod(i_86385, nu_86333), j_86386, nu_86333, nv_86334, d_86317, F6_86320, pt_86321, G17_86332, out10_86325))}; invoke(t192887, NM(194), SITE(126315), t192888, uint32_t(2)); }); });
}
return p_86388;
}
// pools 110366
Value w14361(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86714 = c[0]; Value h4_86715 = c[1]; Value Q4_86716 = c[2]; Value l_86717 = c[3]; const Value t193252 = c[4]; needObject(t193252); Value z_86718 = get(t193252, NM(133), SITE(126576)); Value a2_86719 = c[5]; Value b_86720 = c[6]; 
double G17_86721 = 90.0; const Value t193253 = k_86714; needObject(t193253); Value L3_86722 = get(t193253, NM(186), SITE(126577)); Value F6_86723 = get(t193253, NM(298), SITE(126578)); Value pt_86724 = get(t193253, NM(3190), SITE(126579)); Value x02_86725 = (less(get(Q4_86716, NM(109), SITE(126582)), Value(0.0), 0) ? a2_86719 : Value((num(({ Value t193254 = get(h4_86715, NM(120), SITE(126580)); add(t193254, get(h4_86715, NM(121), SITE(126581))); })) - num(b_86720)))); Value x12_86726 = (less(get(Q4_86716, NM(109), SITE(126585)), Value(0.0), 0) ? b_86720 : Value((num(({ Value t193255 = get(h4_86715, NM(120), SITE(126583)); add(t193255, get(h4_86715, NM(121), SITE(126584))); })) - num(a2_86719))));
{ double i_86727 = std::floor((num(x02_86725) / G17_86721));
for (; ({ double t193257 = i_86727; (t193257 <= std::ceil((num(x12_86726) / G17_86721))); }); (i_86727 = (i_86727 + 1.0))) {
{
if (less(({ const Value t193258[] = {get(Q4_86716, NM(131), SITE(126586)), Value(7660.0), Value(i_86727)}; call(G.hash_228, undefined, t193258, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_86728 = ((i_86727 + 0.5) * G17_86721); double wd_86729 = (16.0 + (12.0 * num(({ const Value t193259[] = {get(Q4_86716, NM(131), SITE(126587)), Value(7661.0), Value(i_86727)}; call(G.hash_228, undefined, t193259, uint32_t(3)); }))));
if ((((less(Value(X_86728), x02_86725, 0) || less(Value(X_86728), x12_86726, 3)) || less(Value((X_86728 - wd_86729)), ({ const Value t193260 = Q4_86716; ({ const Value t193261[] = {z_86718}; invoke(t193260, NM(120), SITE(126588), t193261, uint32_t(1)); }); }), 0)) || less(Value((X_86728 + wd_86729)), ({ const Value t193262 = Q4_86716; ({ const Value t193263[] = {z_86718}; invoke(t193262, NM(121), SITE(126589), t193263, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_86730 = ({ Value t193264 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t193264, Jmod(std::fabs(i_86727), 3.0)); }); Value s2_86731 = ({ const Value t193265 = Q4_86716; ({ const Value t193266[] = {Value(X_86728)}; invoke(t193265, NM(77), SITE(126590), t193266, uint32_t(1)); }); }); Value f3_86732 = ({ const Value t193267[] = {s2_86731}; call(F6_86723, undefined, t193267, uint32_t(1)); }); Value o_86733 = ({ const Value t193268 = self; ({ const Value t193269[] = {get(Q4_86716, NM(109), SITE(126591)), f3_86732, z_86718}; invoke(t193268, NM(410), SITE(126592), t193269, uint32_t(3)); }); }); Value c2_86735 = f14362(Value(0.0), 0.0, (-0.22), pt_86724, f3_86732, o_86733);
{ double e_86741 = 0.0;
for (; (e_86741 < 18.0); (e_86741 = (e_86741 + 1.0))) {
{
double p_86742 = ((e_86741 / 18.0) * 6.2832); double q2_86743 = (((e_86741 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t193271 = L3_86722; ({ const Value t193272[] = {c2_86735, f14362(Value(p_86742), wd_86729, (-0.22), pt_86724, f3_86732, o_86733), f14362(Value(q2_86743), wd_86729, (-0.22), pt_86724, f3_86732, o_86733), c2_86735, ({ const Value t193273[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_86730, Value(0.42)}; call(G.mixc10_3649, undefined, t193273, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t193274[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_86730, Value(0.3)}; call(G.mixc10_3649, undefined, t193274, uint32_t(3)); })}; invoke(t193271, NM(1650), SITE(126593), t193272, uint32_t(11)); }); });
(void)({ const Value t193275 = L3_86722; ({ const Value t193276[] = {f14362(Value(p_86742), wd_86729, (-0.2), pt_86724, f3_86732, o_86733), f14362(Value(q2_86743), wd_86729, (-0.2), pt_86724, f3_86732, o_86733), f14362(Value(q2_86743), (wd_86729 + 0.8), (-0.1), pt_86724, f3_86732, o_86733), f14362(Value(p_86742), (wd_86729 + 0.8), (-0.1), pt_86724, f3_86732, o_86733), ({ const Value t193277[] = {col_86730, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc10_3649, undefined, t193277, uint32_t(3)); }), Value(2.0)}; invoke(t193275, NM(1650), SITE(126594), t193276, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(882), SITE(126595)))) {
for (Walk t193278(listed({Value(0.0), Value(1.57)})); t193278.next();) { Value e_86744 = t193278.now();
(void)({ const Value t193279 = self; ({ const Value t193280[] = {f14362(e_86744, wd_86729, 0.0, pt_86724, f3_86732, o_86733), f14362(add(e_86744, Value(3.1416)), wd_86729, 0.0, pt_86724, f3_86732, o_86733), f14362(add(e_86744, Value(3.1416)), (wd_86729 * 0.8), 9.0, pt_86724, f3_86732, o_86733), f14362(e_86744, (wd_86729 * 0.8), 9.0, pt_86724, f3_86732, o_86733), col_86730, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t193279, NM(862), SITE(126596), t193280, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// cross3 110870
Value w14442(const Call& c) { (void)c;     Value a0_87168 = c[0]; Value a1_87169 = c[1]; Value b0_87170 = c[2]; Value b1_87171 = c[3]; 
return Value((Jmin(num(a1_87169), num(b1_87171)) - Jmax(num(a0_87168), num(b0_87170))));
}
// function 111382
Value w14464(const Call& c) { (void)c;   const Value k_87256 = c.fn->held_()[0];  Value v_87257 = c[0]; 
return Value((num(v_87257) * num(k_87256)));
}
// meet 112219
Value w14495(const Call& c) { Globals& G = *now_; (void)c;      
return G.meet_7012;
}
// hang 113821
Value w14551(const Call& c) { (void)c;     Value sc_87525 = c[0]; Value out10_87526 = c[1]; Value V4_87527 = c[2]; 
if (truthy(lengthOf(V4_87527, SITE(127808)))) {
(void)({ const Value t194797 = get(out10_87526, NM(456), SITE(127809)); ({ const Value t194798[] = {made(SHAPE(2043), {TX(553), get(out10_87526, NM(77), SITE(127810)), Value(true), Value(true), ({ const Value t194799 = get(sc_87525, NM(327), SITE(127811)); ({ const Value t194800[] = {TX(2466), ({ const Value t194801[] = {V4_87527}; construct(global(NM(528), SITE(127812)), t194801, uint32_t(1)); })}; invoke(t194799, NM(1776), SITE(127813), t194800, uint32_t(2)); }); }), made(SHAPE(2026), {f4510(sc_87525), listed({Value((-1.0)), Value(0.0), Value(0.0)}), Value(function(w14552, "free", 0, {}, 0))})})}; invoke(t194797, NM(2), SITE(127814), t194798, uint32_t(1)); }); });
}
return undefined;
}
// lowOf 114452
Value w14606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87682 = c[0]; 
Value M7_87683 = ({ const Value t195182 = self; Value t195181 = get(t195182, NM(1279), SITE(128136)); if (t195181.none()) { t195181 = construct(global(NM(412), SITE(128138)), nullptr, uint32_t(0)); set(t195182, NM(1279), t195181, SITE(128137)); } t195181; });
Value v_87684 = ({ const Value t195183 = M7_87683; ({ const Value t195184[] = {s2_87682}; invoke(t195183, NM(191), SITE(128139), t195184, uint32_t(1)); }); });
if (({ Value t195185 = v_87684; equal(t195185, ({ 0.0; undefined; })); })) {
{
(void)(v_87684 = Value(1000000000.0));
{ double e_87685 = (-2400.0);
for (; (e_87685 <= 6400.0); (void)(e_87685 = (e_87685 + 400.0))) {
(void)(v_87684 = Value(({ Value t195189 = v_87684; Jmin(num(t195189), num(({ const Value t195187 = get(self, NM(4), SITE(128140)); ({ const Value t195188[] = {add(s2_87682, Value(e_87685))}; invoke(t195187, NM(40), SITE(128141), t195188, uint32_t(1)); }); }))); })));
} }
(void)(v_87684 = Value((num(v_87684) - 40.0)));
if (less(get(M7_87683, NM(192), SITE(128142)), Value(600.0), 1)) {
(void)({ const Value t195190 = M7_87683; invoke(t195190, NM(193), SITE(128143), nullptr, uint32_t(0)); });
}
(void)({ const Value t195191 = M7_87683; ({ const Value t195192[] = {s2_87682, v_87684}; invoke(t195191, NM(194), SITE(128144), t195192, uint32_t(2)); }); });
}
}
return v_87684;
}
// function 115029
Value w14710(const Call& c) { (void)c;   const Value X2_88249 = c.fn->held_()[0]; const Value r_88250 = c.fn->held_()[1];  Value q2_88253 = c[0]; 
return Value((less(X2_88249, Value((num(get(q2_88253, NM(77), SITE(129148))) - num(r_88250))), 1) && less(X2_88249, add(get(q2_88253, NM(75), SITE(129149)), r_88250), 0)));
}
// RGN 115425
Value w14792(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value w_88634 = c.fn->held_()[0];  Value X_88650 = c[0]; 
const Value t197079 = listOf(({ const Value t197077 = w_88634; ({ const Value t197078[] = {X_88650}; invoke(t197077, NM(416), SITE(129810), t197078, uint32_t(1)); }); })); Value a2_88651 = element(t197079, 0.0); Value b_88652 = element(t197079, 1.0); Value t_88653 = element(t197079, 2.0);
return ({ const Value t197080[] = {({ const Value t197081 = get(element(get(get(self, NM(78), SITE(129811)), NM(389), SITE(129812)), a2_88651), NM(234), SITE(129813)); truthy(t197081) ? t197081 : Value(0.0); }), ({ const Value t197082 = get(element(get(get(self, NM(78), SITE(129814)), NM(389), SITE(129815)), b_88652), NM(234), SITE(129816)); truthy(t197082) ? t197082 : Value(0.0); }), t_88653}; call(G.mix3_225, undefined, t197080, uint32_t(3)); });
}
// function 117098
Value w14972(const Call& c) { (void)c;     Value v_89775 = c[0]; 
return Value(Jround(num(v_89775)));
}
// nose 119062
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90061 = c[0]; 
(void)({ const Value t200474 = P15_90061; ({ const Value t200475[] = {({ const Value t200476[] = {Value((-114.0)), Value(50.0), Value(114.0), Value(216.0)}; call(G.bx_3900, undefined, t200476, uint32_t(4)); }), TX(1477), Value(0.28)}; invoke(t200474, NM(196), SITE(132731), t200475, uint32_t(3)); }); });
Value c2_90062 = ({ const Value t200477[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(136.0), Value(10.0)}), listed({Value(86.0), Value(216.0), Value(10.0)}), listed({Value((-86.0)), Value(216.0), Value(10.0)}), listed({Value((-98.0)), Value(136.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3899, undefined, t200477, uint32_t(8)); });
(void)({ const Value t200478 = P15_90061; ({ const Value t200479[] = {c2_90062, TX(1499)}; invoke(t200478, NM(196), SITE(132732), t200479, uint32_t(2)); }); });
(void)({ const Value t200480 = P15_90061; ({ const Value t200481[] = {c2_90062, Value(40.0), Value(216.0), listed({listed({Value(0.0), G.SH_3908, Value(0.5)}), listed({Value(0.3), G.SH_3908, Value(0.0)})})}; invoke(t200480, NM(251), SITE(132733), t200481, uint32_t(4)); }); });
(void)({ const Value t200482 = P15_90061; ({ const Value t200483[] = {c2_90062, Value(0.6), TX(2550), Value(0.6)}; invoke(t200482, NM(198), SITE(132734), t200483, uint32_t(4)); }); });
Value a2_90063 = ({ const Value t200484[] = {Value(204.0), Value(113.0), Value(288.0), Value(108.0), Value(14.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3902, undefined, t200484, uint32_t(7)); });
(void)({ const Value t200485 = P15_90061; ({ const Value t200486[] = {a2_90063, Value(204.0), Value(290.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.14), TX(1499)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t200485, NM(251), SITE(132735), t200486, uint32_t(4)); }); });
(void)({ const Value t200487 = P15_90061; ({ const Value t200488[] = {({ const Value t200489[] = {Value(196.0), Value(104.0), Value(206.0), Value(112.0), Value(4.0), Value(0.0), Value((-2.0))}; call(G.pan2_3902, undefined, t200489, uint32_t(7)); }), Value(196.0), Value(206.0), listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(1.0), TX(1477), Value(0.25)})})}; invoke(t200487, NM(251), SITE(132736), t200488, uint32_t(4)); }); });
(void)({ const Value t200490 = P15_90061; ({ const Value t200491[] = {a2_90063, Value(0.5), TX(2550), Value(0.5)}; invoke(t200490, NM(198), SITE(132737), t200491, uint32_t(4)); }); });
(void)({ const Value t200492[] = {P15_90061, ({ const Value t200493[] = {Value((-44.0)), Value(236.0), Value(44.0), Value(262.0), Value(7.0)}; call(G.bx_3900, undefined, t200493, uint32_t(5)); }), Value(236.0), Value(262.0), Value(2.4)}; call(G.one6_3943, undefined, t200492, uint32_t(5)); });
(void)({ Value t200494 = listed({Value(136.0), Value(85.0), Value(196.0), Value(78.0), Value(8.0), Value((-1.4)), Value(1.0)}); f4855(P15_90061, t200494, TX(12), made(SHAPE(2102), {Value(170.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t200495 = P15_90061; ({ const Value t200496[] = {({ const Value t200497[] = {Value(100.0), Value(62.0), Value(133.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3902, undefined, t200497, uint32_t(7)); }), Value(100.0), Value(133.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t200495, NM(251), SITE(132738), t200496, uint32_t(4)); }); });
(void)({ const Value t200498[] = {P15_90061, Value(90.0)}; call(G.vanface_3953, undefined, t200498, uint32_t(2)); });
(void)({ const Value t200499[] = {P15_90061, ({ const Value t200500[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t200500, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3925, undefined, t200499, uint32_t(4)); });
(void)({ const Value t200501[] = {P15_90061, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2577), Value(0.8), Value(1.6)}; call(G.slats_3924, undefined, t200501, uint32_t(9)); });
(void)({ const Value t200502[] = {P15_90061, Value(38.0), Value(70.0), TX(2555), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7049, undefined, t200502, uint32_t(7)); });
(void)({ const Value t200503[] = {P15_90061, Value(56.0), TX(2572)}; call(G.plate5_7050, undefined, t200503, uint32_t(3)); });
(void)({ const Value t200504 = P15_90061; ({ const Value t200505[] = {({ const Value t200506[] = {Value(100.0), Value(280.0), Value(106.0), Value(284.0), Value(1.0)}; call(G.bx_3900, undefined, t200506, uint32_t(5)); }), TX(1479)}; invoke(t200504, NM(121), SITE(132739), t200505, uint32_t(2)); }); });
return undefined;
}
// function 120115
Value w15150(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90231 = c.fn->held_()[0];   
(void)({ const Value t201790 = P15_90231; ({ const Value t201791[] = {({ const Value t201792[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3900, undefined, t201792, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1477), Value(0.65)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t201790, NM(251), SITE(133090), t201791, uint32_t(4)); }); });
return undefined;
}
// nose 120138
Value w15152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90236 = c[0]; 
(void)({ Value t201794 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4855(P15_90236, t201794, TX(9), made(SHAPE(2102), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t201796 = ({ const Value t201795[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3899, undefined, t201795, uint32_t(4)); }); f4835(P15_90236, t201796, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t201797 = P15_90236; ({ const Value t201798[] = {TX(1905), ({ const Value t201799[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3900, undefined, t201799, uint32_t(5)); })}; invoke(t201797, NM(272), SITE(133091), t201798, uint32_t(2)); }); });
(void)({ const Value t201800 = P15_90236; ({ const Value t201801[] = {({ const Value t201802[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3900, undefined, t201802, uint32_t(5)); }), Value(0.6), TX(2550), Value(0.6)}; invoke(t201800, NM(198), SITE(133092), t201801, uint32_t(4)); }); });
(void)({ const Value t201803[] = {P15_90236, ({ const Value t201804[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3900, undefined, t201804, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3925, undefined, t201803, uint32_t(4)); });
(void)({ const Value t201805[] = {P15_90236, Value(34.0), Value(53.0), TX(2577), Value(73.0), Value(64.0)}; call(G.bump2_7049, undefined, t201805, uint32_t(6)); });
(void)({ const Value t201806[] = {P15_90236, Value(44.0)}; call(G.keip_3971, undefined, t201806, uint32_t(2)); });
return undefined;
}
// first 121447
Value w15252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90485 = c[0]; Value back5_90486 = c[1]; 
if (!truthy(back5_90486)) {
(void)f4879(P15_90485, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4879(P15_90485, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t202993 = P15_90485; ({ const Value t202994[] = {({ const Value t202995[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3900, undefined, t202995, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t202993, NM(196), SITE(133454), t202994, uint32_t(2)); }); });
(void)({ const Value t202996 = P15_90485; ({ const Value t202997[] = {({ const Value t202998[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3900, undefined, t202998, uint32_t(4)); }), TX(2555)}; invoke(t202996, NM(121), SITE(133455), t202997, uint32_t(2)); }); });
(void)({ const Value t202999 = P15_90485; ({ const Value t203000[] = {({ const Value t203001[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3900, undefined, t203001, uint32_t(5)); }), TX(2555)}; invoke(t202999, NM(196), SITE(133456), t203000, uint32_t(2)); }); });
(void)({ const Value t203002 = P15_90485; ({ const Value t203003[] = {({ const Value t203004[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3900, undefined, t203004, uint32_t(5)); }), TX(1479)}; invoke(t203002, NM(196), SITE(133457), t203003, uint32_t(2)); }); });
(void)({ const Value t203005 = P15_90485; ({ const Value t203006[] = {({ const Value t203007[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3900, undefined, t203007, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.25)})})}; invoke(t203005, NM(251), SITE(133458), t203006, uint32_t(4)); }); });
return undefined;
}
// nose 122420
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90671 = c[0]; 
(void)({ Value t204309 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4855(P15_90671, t204309, TX(12), made(SHAPE(697), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_90672 = ({ const Value t204310[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3899, undefined, t204310, uint32_t(6)); });
(void)({ const Value t204311 = P15_90671; ({ const Value t204312[] = {n3_90672, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3908, Value(0.1)}), listed({Value(0.8), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t204311, NM(251), SITE(133907), t204312, uint32_t(4)); }); });
(void)({ const Value t204313 = P15_90671; ({ const Value t204314[] = {n3_90672, Value(0.6), TX(2550), Value(0.6)}; invoke(t204313, NM(198), SITE(133908), t204314, uint32_t(4)); }); });
(void)({ const Value t204315 = P15_90671; ({ const Value t204316[] = {({ const Value t204317[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3902, undefined, t204317, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t204315, NM(196), SITE(133909), t204316, uint32_t(2)); }); });
(void)({ const Value t204318[] = {P15_90671, TX(202), ({ const Value t204319[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3900, undefined, t204319, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204318, uint32_t(3)); });
(void)({ const Value t204320[] = {P15_90671, TX(1905), ({ const Value t204321[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3900, undefined, t204321, uint32_t(5)); })}; call(G.strip2_4017, undefined, t204320, uint32_t(3)); });
(void)({ const Value t204322 = P15_90671; ({ const Value t204323[] = {({ const Value t204324[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3900, undefined, t204324, uint32_t(5)); }), TX(2607)}; invoke(t204322, NM(196), SITE(133910), t204323, uint32_t(2)); }); });
(void)({ const Value t204325[] = {P15_90671, Value(36.0), Value(54.0), TX(2577), Value(86.0), Value(80.0)}; call(G.bump2_7049, undefined, t204325, uint32_t(6)); });
return undefined;
}
// face 122930
Value w15361(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90771 = c[0]; 
(void)({ const Value t204826 = P15_90771; ({ const Value t204827[] = {({ const Value t204828[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx_3900, undefined, t204828, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204826, NM(196), SITE(134052), t204827, uint32_t(3)); }); });
return undefined;
}
// front 123512
Value w15399(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90905 = c[0]; 
Value B13_90906 = ({ const Value t205854[] = {G.S62_4038, TX(9482)}; call(G.hull4_4031, undefined, t205854, uint32_t(2)); });
(void)({ const Value t205855 = P15_90905; ({ const Value t205856[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t205855, NM(568), SITE(134402), t205856, uint32_t(3)); }); });
(void)({ const Value t205857 = P15_90905; ({ const Value t205858[] = {({ const Value t205859[] = {TX(9483)}; call(G.m_4030, undefined, t205859, uint32_t(1)); }), TX(1477)}; invoke(t205857, NM(196), SITE(134403), t205858, uint32_t(2)); }); });
(void)({ const Value t205860 = P15_90905; ({ const Value t205861[] = {B13_90906}; invoke(t205860, NM(196), SITE(134404), t205861, uint32_t(1)); }); });
(void)({ const Value t205862[] = {P15_90905, B13_90906, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_4034, undefined, t205862, uint32_t(6)); });
(void)({ const Value t205863 = P15_90905; ({ const Value t205864[] = {({ const Value t205865[] = {TX(9484)}; call(G.m_4030, undefined, t205865, uint32_t(1)); }), TX(1477)}; invoke(t205863, NM(196), SITE(134405), t205864, uint32_t(2)); }); });
(void)({ const Value t205866 = P15_90905; ({ const Value t205867[] = {({ const Value t205868[] = {TX(9485)}; call(G.m_4030, undefined, t205868, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t205866, NM(251), SITE(134406), t205867, uint32_t(4)); }); });
(void)({ const Value t205869 = P15_90905; ({ const Value t205870[] = {({ const Value t205871[] = {TX(9486)}; call(G.s_4029, undefined, t205871, uint32_t(1)); }), Value(0.8), TX(1409), Value(0.55)}; invoke(t205869, NM(1847), SITE(134407), t205870, uint32_t(4)); }); });
(void)({ const Value t205872 = P15_90905; ({ const Value t205873[] = {({ const Value t205874[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_4033, undefined, t205874, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t205872, NM(196), SITE(134408), t205873, uint32_t(3)); }); });
(void)({ const Value t205875 = P15_90905; ({ const Value t205876[] = {({ const Value t205877[] = {TX(9487)}; call(G.s_4029, undefined, t205877, uint32_t(1)); }), Value(0.6), TX(1477), Value(0.9)}; invoke(t205875, NM(198), SITE(134409), t205876, uint32_t(4)); }); });
Value K_90907 = ({ const Value t205878[] = {TX(9488)}; call(G.m_4030, undefined, t205878, uint32_t(1)); });
(void)({ const Value t205879 = P15_90905; ({ const Value t205880[] = {K_90907, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(0.5), TX(1409), Value(0.14)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t205879, NM(251), SITE(134410), t205880, uint32_t(4)); }); });
(void)({ const Value t205881 = P15_90905; ({ const Value t205882[] = {({ const Value t205883[] = {TX(9489)}; call(G.s_4029, undefined, t205883, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.85)}; invoke(t205881, NM(1847), SITE(134411), t205882, uint32_t(4)); }); });
(void)({ const Value t205884 = P15_90905; ({ const Value t205885[] = {TX(9490), Value(0.5), TX(2550), Value(0.85)}; invoke(t205884, NM(198), SITE(134412), t205885, uint32_t(4)); }); });
(void)({ const Value t205886 = P15_90905; ({ const Value t205887[] = {({ const Value t205888[] = {TX(9491)}; call(G.m_4030, undefined, t205888, uint32_t(1)); }), TX(1477)}; invoke(t205886, NM(196), SITE(134413), t205887, uint32_t(2)); }); });
(void)({ const Value t205889 = P15_90905; ({ const Value t205890[] = {({ const Value t205891[] = {TX(9492)}; call(G.s_4029, undefined, t205891, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t205889, NM(1847), SITE(134414), t205890, uint32_t(4)); }); });
(void)({ const Value t205892 = P15_90905; ({ const Value t205893[] = {({ const Value t205894[] = {TX(9493)}; call(G.m_4030, undefined, t205894, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.0)}), listed({Value(1.0), TX(1470), Value(0.28)})})}; invoke(t205892, NM(251), SITE(134415), t205893, uint32_t(4)); }); });
(void)({ const Value t205895 = P15_90905; ({ const Value t205896[] = {({ const Value t205897[] = {TX(9494)}; call(G.s_4029, undefined, t205897, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(0.5), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.46)})})}; invoke(t205895, NM(1848), SITE(134416), t205896, uint32_t(4)); }); });
(void)({ const Value t205898 = P15_90905; ({ const Value t205899[] = {({ const Value t205900[] = {TX(9495)}; call(G.s_4029, undefined, t205900, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1470), Value(0.38)})})}; invoke(t205898, NM(1848), SITE(134417), t205899, uint32_t(4)); }); });
(void)({ const Value t205901 = P15_90905; ({ const Value t205902[] = {({ const Value t205903[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring4_4032, undefined, t205903, uint32_t(4)); }), TX(1477)}; invoke(t205901, NM(121), SITE(134418), t205902, uint32_t(2)); }); });
(void)({ const Value t205904 = P15_90905; ({ const Value t205905[] = {({ const Value t205906[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring4_4032, undefined, t205906, uint32_t(4)); }), Value(0.6), TX(2594), Value(0.5)}; invoke(t205904, NM(1847), SITE(134419), t205905, uint32_t(4)); }); });
Value R4_90908 = ({ const Value t205907[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring4_4032, undefined, t205907, uint32_t(4)); });
(void)({ const Value t205908 = P15_90905; ({ const Value t205909[] = {TX(202), R4_90908, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t205908, NM(272), SITE(134420), t205909, uint32_t(3)); }); });
(void)({ const Value t205910 = P15_90905; ({ const Value t205911[] = {R4_90908, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t205910, NM(1848), SITE(134421), t205911, uint32_t(4)); }); });
(void)({ const Value t205912 = P15_90905; ({ const Value t205913[] = {({ const Value t205914[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4032, undefined, t205914, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t205912, NM(121), SITE(134422), t205913, uint32_t(2)); }); });
(void)({ const Value t205915 = P15_90905; ({ const Value t205916[] = {({ const Value t205917[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring4_4032, undefined, t205917, uint32_t(4)); }), Value(0.45), TX(2594), Value(0.8)}; invoke(t205915, NM(1847), SITE(134423), t205916, uint32_t(4)); }); });
(void)({ const Value t205918 = P15_90905; ({ const Value t205919[] = {({ const Value t205920[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring4_4032, undefined, t205920, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t205918, NM(121), SITE(134424), t205919, uint32_t(3)); }); });
(void)({ const Value t205921 = P15_90905; ({ const Value t205922[] = {({ const Value t205923[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring4_4032, undefined, t205923, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t205921, NM(1847), SITE(134425), t205922, uint32_t(4)); }); });
(void)({ const Value t205924 = P15_90905; ({ const Value t205925[] = {({ const Value t205926[] = {TX(9496)}; call(G.s_4029, undefined, t205926, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.8)}; invoke(t205924, NM(1847), SITE(134426), t205925, uint32_t(4)); }); });
(void)({ const Value t205927[] = {P15_90905, B13_90906, Value(41.0), Value(56.0), TX(1409), Value(0.34)}; call(G.band4_4035, undefined, t205927, uint32_t(6)); });
(void)({ const Value t205928 = P15_90905; ({ const Value t205929[] = {({ const Value t205930[] = {TX(9497)}; call(G.s_4029, undefined, t205930, uint32_t(1)); }), TX(1477)}; invoke(t205928, NM(121), SITE(134427), t205929, uint32_t(2)); }); });
(void)({ const Value t205931 = P15_90905; ({ const Value t205932[] = {TX(1905), ({ const Value t205933[] = {TX(9498)}; call(G.s_4029, undefined, t205933, uint32_t(1)); })}; invoke(t205931, NM(272), SITE(134428), t205932, uint32_t(2)); }); });
(void)({ const Value t205934 = P15_90905; ({ const Value t205935[] = {TX(202), ({ const Value t205936[] = {TX(9499)}; call(G.s_4029, undefined, t205936, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t205934, NM(272), SITE(134429), t205935, uint32_t(3)); }); });
(void)({ const Value t205937 = P15_90905; ({ const Value t205938[] = {TX(9500), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t205937, NM(1847), SITE(134430), t205938, uint32_t(4)); }); });
(void)({ const Value t205939 = P15_90905; ({ const Value t205940[] = {({ const Value t205941[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring4_4032, undefined, t205941, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t205939, NM(1847), SITE(134431), t205940, uint32_t(4)); }); });
{ double x_90911 = 67.4;
for (; (x_90911 < 78.0); (void)(x_90911 = (x_90911 + 1.5))) {
(void)({ const Value t205943 = P15_90905; ({ const Value t205944[] = {glue({TX(1694), Value(x_90911), TX(9501)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t205943, NM(1847), SITE(134432), t205944, uint32_t(4)); }); });
} }
(void)({ const Value t205945 = P15_90905; ({ const Value t205946[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t205945, NM(600), SITE(134433), t205946, uint32_t(4)); }); });
Value O2_90909 = ({ const Value t205947[] = {TX(9502)}; call(G.m_4030, undefined, t205947, uint32_t(1)); });
(void)({ const Value t205948 = P15_90905; ({ const Value t205949[] = {O2_90909, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.3)})})}; invoke(t205948, NM(251), SITE(134434), t205949, uint32_t(4)); }); });
(void)({ const Value t205950 = P15_90905; ({ const Value t205951[] = {O2_90909, Value(0.35), TX(2550), Value(0.4)}; invoke(t205950, NM(198), SITE(134435), t205951, uint32_t(4)); }); });
Value I2_90910 = ({ const Value t205952[] = {TX(9503)}; call(G.m_4030, undefined, t205952, uint32_t(1)); });
(void)({ const Value t205953 = P15_90905; ({ const Value t205954[] = {I2_90910, TX(1477)}; invoke(t205953, NM(196), SITE(134436), t205954, uint32_t(2)); }); });
(void)({ const Value t205955 = P15_90905; ({ const Value t205956[] = {({ const Value t205957[] = {TX(9504)}; call(G.m_4030, undefined, t205957, uint32_t(1)); }), TX(1499)}; invoke(t205955, NM(196), SITE(134437), t205956, uint32_t(2)); }); });
(void)({ const Value t205958 = P15_90905; ({ const Value t205959[] = {({ const Value t205960[] = {TX(9505)}; call(G.m_4030, undefined, t205960, uint32_t(1)); }), TX(1409), Value(0.6)}; invoke(t205958, NM(196), SITE(134438), t205959, uint32_t(3)); }); });
(void)({ const Value t205961 = P15_90905; ({ const Value t205962[] = {I2_90910, Value(0.4), TX(2550), Value(0.6)}; invoke(t205961, NM(198), SITE(134439), t205962, uint32_t(4)); }); });
(void)({ const Value t205963 = P15_90905; ({ const Value t205964[] = {({ const Value t205965[] = {TX(9506)}; call(G.s_4029, undefined, t205965, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.55)}; invoke(t205963, NM(1847), SITE(134440), t205964, uint32_t(4)); }); });
(void)({ const Value t205966 = P15_90905; ({ const Value t205967[] = {TX(9507), Value(0.4), TX(2550), Value(0.6)}; invoke(t205966, NM(1847), SITE(134441), t205967, uint32_t(4)); }); });
(void)({ const Value t205968 = P15_90905; ({ const Value t205969[] = {({ const Value t205970[] = {TX(9508)}; call(G.s_4029, undefined, t205970, uint32_t(1)); }), TX(1477)}; invoke(t205968, NM(121), SITE(134442), t205969, uint32_t(2)); }); });
for (Walk t205971(listed({Value(66.4), Value(69.6), Value(72.8)})); t205971.next();) { Value x_90912 = t205971.now();
(void)({ const Value t205972 = P15_90905; ({ const Value t205973[] = {glue({TX(1694), x_90912, TX(9509), add(x_90912, Value(1.6)), TX(9510)}), Value(0.4), TX(2555), Value(1.0)}; invoke(t205972, NM(1847), SITE(134443), t205973, uint32_t(4)); }); });
}
return undefined;
}
// function 123766
Value w15408(const Call& c) { (void)c;   const Value x_90957 = c.fn->held_()[0]; const Value z_90959 = c.fn->held_()[1]; const Value y_90958 = c.fn->held_()[2];  Value t_90964 = c[0]; 
Value h4_90965 = ({ const Value t206455 = t_90964; ({ const Value t206456[] = {TX(1450)}; invoke(t206455, NM(1089), SITE(134607), t206456, uint32_t(1)); }); }); const Value t206463 = listOf(({ const Value t206461 = ({ const Value t206459 = ({ const Value t206457 = t_90964; ({ const Value t206458[] = {TX(1450), TX(2)}; invoke(t206457, NM(1561), SITE(134608), t206458, uint32_t(2)); }); }); ({ const Value t206460[] = {TX(1)}; invoke(t206459, NM(20), SITE(134609), t206460, uint32_t(1)); }); }); ({ const Value t206462[] = {global(NM(1073), SITE(134610))}; invoke(t206461, NM(16), SITE(134611), t206462, uint32_t(1)); }); })); Value a2_90966 = element(t206463, 0.0); Value b_90967 = element(t206463, 1.0);
return glue({add(x_90957, Value((num(a2_90966) * num(z_90959)))), TX(1), add(y_90958, Value((num(b_90967) * num(z_90959)))), (truthy(h4_90965) ? TX(1450) : TX(2))});
}
// front 124557
Value w15431(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91163 = c[0]; 
(void)({ const Value t208065 = P15_91163; ({ const Value t208066[] = {({ const Value t208067[] = {TX(9920)}; call(G.m_4030, undefined, t208067, uint32_t(1)); }), TX(1628)}; invoke(t208065, NM(196), SITE(135166), t208066, uint32_t(2)); }); });
(void)({ const Value t208068 = P15_91163; ({ const Value t208069[] = {({ const Value t208070[] = {TX(9920)}; call(G.m_4030, undefined, t208070, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t208068, NM(251), SITE(135167), t208069, uint32_t(4)); }); });
(void)({ const Value t208071 = P15_91163; ({ const Value t208072[] = {TX(9921), Value(0.4), TX(1477), Value(0.5)}; invoke(t208071, NM(198), SITE(135168), t208072, uint32_t(4)); }); });
(void)({ const Value t208073 = P15_91163; ({ const Value t208074[] = {({ const Value t208075[] = {TX(9922)}; call(G.s_4029, undefined, t208075, uint32_t(1)); })}; invoke(t208073, NM(121), SITE(135169), t208074, uint32_t(1)); }); });
(void)({ const Value t208076 = P15_91163; ({ const Value t208077[] = {({ const Value t208078[] = {TX(9922)}; call(G.s_4029, undefined, t208078, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t208076, NM(1847), SITE(135170), t208077, uint32_t(4)); }); });
(void)({ const Value t208079 = P15_91163; ({ const Value t208080[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t208079, NM(568), SITE(135171), t208080, uint32_t(3)); }); });
Value B13_91164 = ({ const Value t208081[] = {G.S52_4042, TX(9900)}; call(G.hull4_4031, undefined, t208081, uint32_t(2)); });
(void)({ const Value t208082 = P15_91163; ({ const Value t208083[] = {({ const Value t208084[] = {TX(9923)}; call(G.m_4030, undefined, t208084, uint32_t(1)); }), TX(1477)}; invoke(t208082, NM(196), SITE(135172), t208083, uint32_t(2)); }); });
(void)({ const Value t208085 = P15_91163; ({ const Value t208086[] = {B13_91164}; invoke(t208085, NM(196), SITE(135173), t208086, uint32_t(1)); }); });
(void)({ const Value t208087[] = {P15_91163, B13_91164, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_4034, undefined, t208087, uint32_t(6)); });
(void)({ const Value t208088 = P15_91163; ({ const Value t208089[] = {({ const Value t208090[] = {TX(9924)}; call(G.s_4029, undefined, t208090, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.42)})})}; invoke(t208088, NM(1848), SITE(135174), t208089, uint32_t(4)); }); });
(void)({ const Value t208091 = P15_91163; ({ const Value t208092[] = {({ const Value t208093[] = {TX(9925)}; call(G.s_4029, undefined, t208093, uint32_t(1)); })}; invoke(t208091, NM(121), SITE(135175), t208092, uint32_t(1)); }); });
(void)({ const Value t208094 = P15_91163; ({ const Value t208095[] = {({ const Value t208096[] = {TX(9925)}; call(G.s_4029, undefined, t208096, uint32_t(1)); }), Value(0.3), TX(2550), Value(0.6)}; invoke(t208094, NM(1847), SITE(135176), t208095, uint32_t(4)); }); });
(void)({ const Value t208097 = P15_91163; ({ const Value t208098[] = {({ const Value t208099[] = {TX(9926)}; call(G.s_4029, undefined, t208099, uint32_t(1)); }), TX(1470)}; invoke(t208097, NM(121), SITE(135177), t208098, uint32_t(2)); }); });
Value I2_91165 = ({ const Value t208100[] = {TX(9927)}; call(G.s_4029, undefined, t208100, uint32_t(1)); });
(void)({ const Value t208101 = P15_91163; ({ const Value t208102[] = {I2_91165, TX(1477)}; invoke(t208101, NM(121), SITE(135178), t208102, uint32_t(2)); }); });
(void)({ const Value t208103 = P15_91163; ({ const Value t208104[] = {I2_91165, Value(0.8), TX(1470), Value(0.9)}; invoke(t208103, NM(1847), SITE(135179), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = P15_91163; ({ const Value t208106[] = {I2_91165, Value(0.35), TX(2550), Value(0.7)}; invoke(t208105, NM(1847), SITE(135180), t208106, uint32_t(4)); }); });
Value W9_91166 = ({ const Value t208107[] = {TX(9928)}; call(G.s_4029, undefined, t208107, uint32_t(1)); });
(void)({ const Value t208108 = P15_91163; ({ const Value t208109[] = {W9_91166, TX(1628)}; invoke(t208108, NM(121), SITE(135181), t208109, uint32_t(2)); }); });
(void)({ const Value t208110 = P15_91163; ({ const Value t208111[] = {W9_91166, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.6), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.03)})})}; invoke(t208110, NM(1848), SITE(135182), t208111, uint32_t(4)); }); });
(void)({ const Value t208112 = P15_91163; ({ const Value t208113[] = {W9_91166, Value(0.35), TX(1477), Value(0.6)}; invoke(t208112, NM(1847), SITE(135183), t208113, uint32_t(4)); }); });
(void)({ const Value t208114 = P15_91163; ({ const Value t208115[] = {({ const Value t208116[] = {TX(9929)}; call(G.s_4029, undefined, t208116, uint32_t(1)); })}; invoke(t208114, NM(121), SITE(135184), t208115, uint32_t(1)); }); });
Value A3_91167 = ({ const Value t208117[] = {TX(9930)}; call(G.m_4030, undefined, t208117, uint32_t(1)); });
(void)({ const Value t208118 = P15_91163; ({ const Value t208119[] = {A3_91167, TX(1477)}; invoke(t208118, NM(196), SITE(135185), t208119, uint32_t(2)); }); });
(void)({ const Value t208120 = P15_91163; ({ const Value t208121[] = {A3_91167, Value(0.8), TX(1409), Value(0.6)}; invoke(t208120, NM(198), SITE(135186), t208121, uint32_t(4)); }); });
(void)({ const Value t208122 = P15_91163; ({ const Value t208123[] = {A3_91167, Value(0.35), TX(2550), Value(0.8)}; invoke(t208122, NM(198), SITE(135187), t208123, uint32_t(4)); }); });
(void)({ const Value t208124 = P15_91163; ({ const Value t208125[] = {({ const Value t208126[] = {TX(9931)}; call(G.s_4029, undefined, t208126, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208124, NM(1848), SITE(135188), t208125, uint32_t(4)); }); });
Value H6_91168 = ({ const Value t208127[] = {TX(9932)}; call(G.m_4030, undefined, t208127, uint32_t(1)); });
(void)({ const Value t208128 = P15_91163; ({ const Value t208129[] = {({ const Value t208130[] = {TX(9933)}; call(G.m_4030, undefined, t208130, uint32_t(1)); }), TX(1477)}; invoke(t208128, NM(196), SITE(135189), t208129, uint32_t(2)); }); });
(void)({ const Value t208131 = P15_91163; ({ const Value t208132[] = {H6_91168, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t208131, NM(196), SITE(135190), t208132, uint32_t(2)); }); });
(void)({ const Value t208133 = P15_91163; ({ const Value t208134[] = {H6_91168, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t208133, NM(251), SITE(135191), t208134, uint32_t(4)); }); });
Value V4_91169 = ({ const Value t208135[] = {TX(9934)}; call(G.m_4030, undefined, t208135, uint32_t(1)); });
(void)({ const Value t208136 = P15_91163; ({ const Value t208137[] = {V4_91169, TX(1477)}; invoke(t208136, NM(196), SITE(135192), t208137, uint32_t(2)); }); });
(void)({ const Value t208138 = P15_91163; ({ const Value t208139[] = {V4_91169, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t208138, NM(251), SITE(135193), t208139, uint32_t(4)); }); });
(void)({ const Value t208140 = P15_91163; ({ const Value t208141[] = {H6_91168, Value(0.4), TX(1477), Value(0.7)}; invoke(t208140, NM(198), SITE(135194), t208141, uint32_t(4)); }); });
(void)({ const Value t208142 = P15_91163; ({ const Value t208143[] = {({ const Value t208144[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4033, undefined, t208144, uint32_t(5)); })}; invoke(t208142, NM(121), SITE(135195), t208143, uint32_t(1)); }); });
(void)({ const Value t208145 = P15_91163; ({ const Value t208146[] = {({ const Value t208147[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4033, undefined, t208147, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.4)})})}; invoke(t208145, NM(1848), SITE(135196), t208146, uint32_t(4)); }); });
(void)({ const Value t208148 = P15_91163; ({ const Value t208149[] = {({ const Value t208150[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_4033, undefined, t208150, uint32_t(5)); }), Value(0.35), TX(2550), Value(0.7)}; invoke(t208148, NM(1847), SITE(135197), t208149, uint32_t(4)); }); });
(void)({ const Value t208151 = P15_91163; ({ const Value t208152[] = {TX(9935), Value(1.0), TX(1470), Value(1.0)}; invoke(t208151, NM(1847), SITE(135198), t208152, uint32_t(4)); }); });
for (Walk t208153(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t208153.next();) { const Value t208154 = listOf(t208153.now()); Value a2_91174 = element(t208154, 0.0); Value b_91175 = element(t208154, 1.0); Value c2_91176 = element(t208154, 2.0); Value d_91177 = element(t208154, 3.0); Value w_91178 = element(t208154, 4.0);
{
(void)({ const Value t208155 = P15_91163; ({ const Value t208156[] = {glue({TX(1694), a2_91174, TX(1), b_91175, TX(2547), c2_91176, TX(1), d_91177}), w_91178, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t208155, NM(1847), SITE(135199), t208156, uint32_t(4)); }); });
(void)({ const Value t208157 = P15_91163; ({ const Value t208158[] = {glue({TX(1694), a2_91174, TX(1), add(b_91175, Value((num(w_91178) * 0.25))), TX(2547), c2_91176, TX(1), add(d_91177, Value((num(w_91178) * 0.25)))}), Value((num(w_91178) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t208157, NM(1847), SITE(135200), t208158, uint32_t(4)); }); });
}
}
(void)({ const Value t208159 = P15_91163; ({ const Value t208160[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t208159, NM(568), SITE(135201), t208160, uint32_t(3)); }); });
(void)({ const Value t208161 = P15_91163; ({ const Value t208162[] = {({ const Value t208163[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4033, undefined, t208163, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t208161, NM(1848), SITE(135202), t208162, uint32_t(4)); }); });
(void)({ const Value t208164 = P15_91163; ({ const Value t208165[] = {({ const Value t208166[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_4033, undefined, t208166, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t208164, NM(1847), SITE(135203), t208165, uint32_t(4)); }); });
Value N8_91170 = ({ const Value t208167[] = {TX(9936)}; call(G.m_4030, undefined, t208167, uint32_t(1)); });
(void)({ const Value t208168 = P15_91163; ({ const Value t208169[] = {N8_91170}; invoke(t208168, NM(196), SITE(135204), t208169, uint32_t(1)); }); });
(void)({ const Value t208170 = P15_91163; ({ const Value t208171[] = {N8_91170, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1816), Value(0.6)}), listed({Value(0.3), TX(1470), Value(0.1)}), listed({Value(0.65), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t208170, NM(251), SITE(135205), t208171, uint32_t(4)); }); });
(void)({ const Value t208172 = P15_91163; ({ const Value t208173[] = {N8_91170, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.22), TX(1816), Value(0.05)}), listed({Value(0.5), TX(1409), Value(0.2)}), listed({Value(0.78), TX(1816), Value(0.05)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t208172, NM(1846), SITE(135206), t208173, uint32_t(4)); }); });
(void)({ const Value t208174 = P15_91163; ({ const Value t208175[] = {N8_91170, Value(0.4), TX(2550), Value(0.7)}; invoke(t208174, NM(198), SITE(135207), t208175, uint32_t(4)); }); });
(void)({ const Value t208176 = P15_91163; ({ const Value t208177[] = {({ const Value t208179 = ({ const Value t208178[] = {TX(9937)}; call(G.m_4030, undefined, t208178, uint32_t(1)); }); ({ const Value t208180[] = {TX(2548), TX(2)}; invoke(t208179, NM(1561), SITE(135208), t208180, uint32_t(2)); }); }), Value(0.3), TX(1409), Value(0.3)}; invoke(t208176, NM(198), SITE(135209), t208177, uint32_t(4)); }); });
(void)({ const Value t208181 = P15_91163; ({ const Value t208182[] = {TX(9938), Value(0.5), TX(1477), Value(0.9)}; invoke(t208181, NM(198), SITE(135210), t208182, uint32_t(4)); }); });
(void)({ const Value t208183 = P15_91163; ({ const Value t208184[] = {TX(9939), Value(0.4), TX(1477), Value(0.8)}; invoke(t208183, NM(1847), SITE(135211), t208184, uint32_t(4)); }); });
(void)({ const Value t208185 = P15_91163; ({ const Value t208186[] = {({ const Value t208187[] = {TX(9940)}; call(G.s_4029, undefined, t208187, uint32_t(1)); }), TX(1470)}; invoke(t208185, NM(121), SITE(135212), t208186, uint32_t(2)); }); });
(void)({ const Value t208188 = P15_91163; ({ const Value t208189[] = {({ const Value t208190[] = {TX(9941)}; call(G.s_4029, undefined, t208190, uint32_t(1)); })}; invoke(t208188, NM(121), SITE(135213), t208189, uint32_t(1)); }); });
Value X_91171 = ({ const Value t208191[] = {TX(9942)}; call(G.m_4030, undefined, t208191, uint32_t(1)); });
Value Y_91172 = ({ const Value t208192[] = {TX(9943)}; call(G.s_4029, undefined, t208192, uint32_t(1)); });
(void)({ const Value t208193 = P15_91163; ({ const Value t208194[] = {Y_91172, TX(1628)}; invoke(t208193, NM(121), SITE(135214), t208194, uint32_t(2)); }); });
(void)({ const Value t208195 = P15_91163; ({ const Value t208196[] = {Y_91172, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(1.0), TX(1477), Value(0.03)})})}; invoke(t208195, NM(1848), SITE(135215), t208196, uint32_t(4)); }); });
(void)({ const Value t208197 = P15_91163; ({ const Value t208198[] = {Y_91172, Value(0.35), TX(1477), Value(0.6)}; invoke(t208197, NM(1847), SITE(135216), t208198, uint32_t(4)); }); });
(void)({ const Value t208199 = P15_91163; ({ const Value t208200[] = {({ const Value t208201[] = {TX(9944)}; call(G.s_4029, undefined, t208201, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.65)}; invoke(t208199, NM(1847), SITE(135217), t208200, uint32_t(4)); }); });
(void)({ const Value t208202 = P15_91163; ({ const Value t208203[] = {X_91171, TX(1628)}; invoke(t208202, NM(196), SITE(135218), t208203, uint32_t(2)); }); });
(void)({ const Value t208204 = P15_91163; ({ const Value t208205[] = {X_91171, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(1.0), TX(1477), Value(0.08)})})}; invoke(t208204, NM(251), SITE(135219), t208205, uint32_t(4)); }); });
(void)({ const Value t208206 = P15_91163; ({ const Value t208207[] = {X_91171, Value(0.35), TX(1477), Value(0.6)}; invoke(t208206, NM(198), SITE(135220), t208207, uint32_t(4)); }); });
(void)({ const Value t208208 = P15_91163; ({ const Value t208209[] = {({ const Value t208210[] = {TX(9945)}; call(G.s_4029, undefined, t208210, uint32_t(1)); }), Value(0.8), TX(1499), Value(1.0)}; invoke(t208208, NM(198), SITE(135221), t208209, uint32_t(4)); }); });
Value Z6_91173 = ({ const Value t208211[] = {TX(9946)}; call(G.s_4029, undefined, t208211, uint32_t(1)); });
(void)({ const Value t208212 = P15_91163; ({ const Value t208213[] = {Z6_91173}; invoke(t208212, NM(121), SITE(135222), t208213, uint32_t(1)); }); });
(void)({ const Value t208214 = P15_91163; ({ const Value t208215[] = {Z6_91173, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t208214, NM(1848), SITE(135223), t208215, uint32_t(4)); }); });
(void)({ const Value t208216 = P15_91163; ({ const Value t208217[] = {Z6_91173, Value(0.35), TX(2550), Value(0.7)}; invoke(t208216, NM(1847), SITE(135224), t208217, uint32_t(4)); }); });
return undefined;
}
// function 125310
Value w15474(const Call& c) { (void)c;   const Value b_91440 = c.fn->held_()[0]; const double t_91441 = num(c.fn->held_()[1]);  Value q2_91442 = c[0]; Value i_91443 = c[1]; 
return add(q2_91442, Value(((num(element(b_91440, i_91443)) - num(q2_91442)) * t_91441)));
}
// function 125350
Value w15482(const Call& c) { (void)c;   const Value L3_91485 = c.fn->held_()[0]; const Value u_91487 = c.fn->held_()[1]; const Value Q4_91486 = c.fn->held_()[2];  const Value t209622 = listOf(c[0]); Value x_91495 = element(t209622, 0.0); Value y_91496 = element(t209622, 1.0); Value r_91497 = element(t209622, 2.0); Value i_91498 = c[1]; 
(void)({ const Value t209623 = L3_91485; ({ const Value t209624[] = {listed({Value((num(x_91495) - (num(element(element(u_91487, i_91498), 1.0)) * num(r_91497)))), add(y_91496, Value((num(element(element(u_91487, i_91498), 0.0)) * num(r_91497))))})}; invoke(t209623, NM(2), SITE(135699), t209624, uint32_t(1)); }); });
(void)({ const Value t209625 = Q4_91486; ({ const Value t209626[] = {listed({add(x_91495, Value((num(element(element(u_91487, i_91498), 1.0)) * num(r_91497)))), Value((num(y_91496) - (num(element(element(u_91487, i_91498), 0.0)) * num(r_91497))))})}; invoke(t209625, NM(1002), SITE(135700), t209626, uint32_t(1)); }); });
return undefined;
}
// under8 125425
Value w15491(const Call& c) { (void)c;     Value P15_91538 = c[0]; 
const Value t209711 = listOf(get(get(P15_91538, NM(158), SITE(135740)), NM(6), SITE(135741))); Value r_91539 = element(t209711, 0.0); Value g_91540 = element(t209711, 1.0); Value b_91541 = element(t209711, 2.0);
return (less(b_91541, add(r_91539, Value(50.0)), 1) ? listed({Value(166.0), Value(173.0), Value(177.0)}) : (less(r_91539, add(g_91540, Value(80.0)), 1) ? listed({Value(214.0), Value(217.0), Value(218.0)}) : get(get(P15_91538, NM(158), SITE(135742)), NM(6), SITE(135743))));
}
// v 127843
Value f15582(double x_92018, double y_92019, double w_92020, double h4_92021, Value P15_92016) { Globals& G = *now_; 
(void)({ const Value t214588 = P15_92016; ({ const Value t214589[] = {({ const Value t214590[] = {Value(x_92018), Value(y_92019), Value(w_92020), Value(h4_92021), Value(1.0)}; call(G.box7_4108, undefined, t214590, uint32_t(5)); }), TX(1477)}; invoke(t214588, NM(196), SITE(137371), t214589, uint32_t(2)); }); });
{ double i_92022 = 1.0;
for (; (i_92022 < 5.0); (i_92022 = (i_92022 + 1.0))) {
(void)({ const Value t214592 = P15_92016; ({ const Value t214593[] = {glue({TX(1694), Value(((x_92018 - (w_92020 / 2.0)) + 1.0)), TX(1), Value(((y_92019 - (h4_92021 / 2.0)) + ((i_92022 * h4_92021) / 5.0))), TX(2547), Value(((x_92018 + (w_92020 / 2.0)) - 1.0)), TX(1), Value(((y_92019 - (h4_92021 / 2.0)) + ((i_92022 * h4_92021) / 5.0)))}), Value(0.5), TX(2577), Value(0.55)}; invoke(t214592, NM(198), SITE(137372), t214593, uint32_t(4)); }); });
} }
(void)({ const Value t214594 = P15_92016; ({ const Value t214595[] = {glue({TX(1694), Value(x_92018), TX(1), Value(((y_92019 - (h4_92021 / 2.0)) + 1.0)), TX(2552), Value((h4_92021 - 2.0))}), Value(0.5), TX(2577), Value(0.6)}; invoke(t214594, NM(198), SITE(137373), t214595, uint32_t(4)); }); });
return undefined;
}
// dash 128333
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92102 = c[0]; 
(void)({ const Value t215340 = P15_92102; ({ const Value t215341[] = {TX(11305), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t215340, NM(196), SITE(137685), t215341, uint32_t(2)); }); });
(void)({ const Value t215342 = P15_92102; ({ const Value t215343[] = {TX(11306), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t215342, NM(251), SITE(137686), t215343, uint32_t(4)); }); });
(void)({ const Value t215344 = P15_92102; ({ const Value t215345[] = {TX(11307), TX(1477)}; invoke(t215344, NM(196), SITE(137687), t215345, uint32_t(2)); }); });
(void)({ const Value t215346 = P15_92102; ({ const Value t215347[] = {TX(11308), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t215346, NM(198), SITE(137688), t215347, uint32_t(4)); }); });
(void)({ const Value t215348[] = {P15_92102, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2594)}; call(G.slats2_4134, undefined, t215348, uint32_t(7)); });
(void)({ const Value t215349 = P15_92102; ({ const Value t215350[] = {({ const Value t215351[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box7_4108, undefined, t215351, uint32_t(5)); }), TX(1477)}; invoke(t215349, NM(196), SITE(137689), t215350, uint32_t(2)); }); });
(void)({ const Value t215352 = P15_92102; ({ const Value t215353[] = {({ const Value t215354[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4107, undefined, t215354, uint32_t(3)); }), TX(2555)}; invoke(t215352, NM(196), SITE(137690), t215353, uint32_t(2)); }); });
(void)({ const Value t215355 = P15_92102; ({ const Value t215356[] = {({ const Value t215357[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_4107, undefined, t215357, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t215355, NM(198), SITE(137691), t215356, uint32_t(4)); }); });
(void)({ const Value t215358 = P15_92102; ({ const Value t215359[] = {TX(11309), Value(0.7), TX(2594), Value(0.9)}; invoke(t215358, NM(198), SITE(137692), t215359, uint32_t(4)); }); });
(void)({ const Value t215360 = P15_92102; ({ const Value t215361[] = {TX(11310), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t215360, NM(196), SITE(137693), t215361, uint32_t(2)); }); });
(void)({ const Value t215362[] = {P15_92102, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2594)}; call(G.slats2_4134, undefined, t215362, uint32_t(7)); });
(void)({ const Value t215363[] = {P15_92102, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2594)}; call(G.slats2_4134, undefined, t215363, uint32_t(7)); });
(void)({ const Value t215364 = P15_92102; ({ const Value t215365[] = {TX(11311), TX(45)}; invoke(t215364, NM(196), SITE(137694), t215365, uint32_t(2)); }); });
(void)({ const Value t215366 = P15_92102; ({ const Value t215367[] = {({ const Value t215368[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box7_4108, undefined, t215368, uint32_t(5)); }), TX(1477)}; invoke(t215366, NM(196), SITE(137695), t215367, uint32_t(2)); }); });
(void)({ const Value t215369 = P15_92102; ({ const Value t215370[] = {({ const Value t215371[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box7_4108, undefined, t215371, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t215369, NM(251), SITE(137696), t215370, uint32_t(4)); }); });
for (Walk t215372(listed({Value(28.6), Value(51.4)})); t215372.next();) { Value x_92103 = t215372.now();
(void)({ const Value t215373 = P15_92102; ({ const Value t215374[] = {({ const Value t215375[] = {x_92103, Value((-40.0)), Value(1.3)}; call(G.ell_4107, undefined, t215375, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t215373, NM(196), SITE(137697), t215374, uint32_t(3)); }); });
}
for (Walk t215376(listed({Value(30.6), Value(40.0), Value(49.4)})); t215376.next();) { Value x_92104 = t215376.now();
{
(void)({ const Value t215377 = P15_92102; ({ const Value t215378[] = {({ const Value t215379[] = {x_92104, Value((-47.4)), Value(2.8)}; call(G.ell_4107, undefined, t215379, uint32_t(3)); }), TX(1477)}; invoke(t215377, NM(196), SITE(137698), t215378, uint32_t(2)); }); });
(void)({ const Value t215380 = P15_92102; ({ const Value t215381[] = {({ const Value t215382[] = {x_92104, Value((-47.4)), Value(2.8)}; call(G.ell_4107, undefined, t215382, uint32_t(3)); }), Value(0.5), TX(2594), Value(0.8)}; invoke(t215380, NM(198), SITE(137699), t215381, uint32_t(4)); }); });
}
}
(void)({ const Value t215383 = P15_92102; ({ const Value t215384[] = {TX(11312), TX(1477)}; invoke(t215383, NM(196), SITE(137700), t215384, uint32_t(2)); }); });
(void)({ const Value t215385 = P15_92102; ({ const Value t215386[] = {TX(11313), Value(0.6), TX(2594), Value(0.7)}; invoke(t215385, NM(198), SITE(137701), t215386, uint32_t(4)); }); });
(void)({ const Value t215387[] = {P15_92102, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2594)}; call(G.slats2_4134, undefined, t215387, uint32_t(7)); });
(void)({ const Value t215388 = P15_92102; ({ const Value t215389[] = {TX(11314), Value(0.35), TX(1477), Value(0.7)}; invoke(t215388, NM(198), SITE(137702), t215389, uint32_t(4)); }); });
(void)({ const Value t215390[] = {P15_92102, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_4113, undefined, t215390, uint32_t(5)); });
return undefined;
}
// draw 130058
Value w15682(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92549 = c[0]; 
Value c2_92550 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_92551 = TX(11916);
(void)({ const Value t218400 = P15_92549; ({ const Value t218401[] = {d_92551, c2_92550}; invoke(t218400, NM(196), SITE(138875), t218401, uint32_t(2)); }); });
(void)({ const Value t218402 = P15_92549; ({ const Value t218403[] = {d_92551, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1477), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t218402, NM(251), SITE(138876), t218403, uint32_t(4)); }); });
(void)({ const Value t218404 = P15_92549; ({ const Value t218405[] = {d_92551, Value(0.4), TX(1477), Value(0.8)}; invoke(t218404, NM(198), SITE(138877), t218405, uint32_t(4)); }); });
(void)({ const Value t218406 = P15_92549; ({ const Value t218407[] = {({ const Value t218408[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4140, undefined, t218408, uint32_t(3)); }), TX(1477)}; invoke(t218406, NM(196), SITE(138878), t218407, uint32_t(2)); }); });
(void)({ const Value t218409 = P15_92549; ({ const Value t218410[] = {({ const Value t218411[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_4140, undefined, t218411, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t218409, NM(198), SITE(138879), t218410, uint32_t(4)); }); });
(void)({ const Value t218412[] = {P15_92549, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_4150, undefined, t218412, uint32_t(5)); });
(void)({ const Value t218413 = P15_92549; ({ const Value t218414[] = {({ const Value t218415[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4139, undefined, t218415, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t218413, NM(196), SITE(138880), t218414, uint32_t(2)); }); });
(void)({ const Value t218416 = P15_92549; ({ const Value t218417[] = {({ const Value t218418[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4139, undefined, t218418, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1477), Value(0.25)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t218416, NM(251), SITE(138881), t218417, uint32_t(4)); }); });
(void)({ const Value t218419 = P15_92549; ({ const Value t218420[] = {({ const Value t218421[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_4139, undefined, t218421, uint32_t(5)); }), Value(0.35), TX(1477), Value(0.8)}; invoke(t218419, NM(198), SITE(138882), t218420, uint32_t(4)); }); });
return undefined;
}
// bonnet 133863
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93505 = c[0]; 
Value d_93506 = ({ const Value t225250[] = {TX(13249)}; call(G.shut_4056, undefined, t225250, uint32_t(1)); });
(void)({ const Value t225251 = P15_93505; ({ const Value t225252[] = {d_93506}; invoke(t225251, NM(196), SITE(141432), t225252, uint32_t(1)); }); });
(void)({ const Value t225253 = P15_93505; ({ const Value t225254[] = {d_93506, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.55), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t225253, NM(251), SITE(141433), t225254, uint32_t(4)); }); });
(void)({ const Value t225255 = P15_93505; ({ const Value t225256[] = {({ const Value t225257[] = {TX(13250)}; call(G.run4_4057, undefined, t225257, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t225255, NM(198), SITE(141434), t225256, uint32_t(4)); }); });
(void)({ const Value t225258 = P15_93505; ({ const Value t225259[] = {({ const Value t225260[] = {TX(13251)}; call(G.run4_4057, undefined, t225260, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t225258, NM(198), SITE(141435), t225259, uint32_t(4)); }); });
return undefined;
}
// draw 134935
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94007 = c[0]; Value L3_94008 = c[1]; Value X_94009 = c[2]; 
const Value t227160 = listOf(({ const Value t227159[] = {P15_94007, L3_94008, X_94009, made(SHAPE(2135), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_4228, undefined, t227159, uint32_t(4)); })); Value x_94010 = element(t227160, 0.0); Value y_94011 = element(t227160, 1.0);
(void)({ const Value t227161[] = {P15_94007, ({ const Value t227162[] = {Value((num(x_94010) * 0.92)), Value(0.0), Value((num(x_94010) * 0.52)), Value((num(y_94011) - 2.0)), Value(4.0)}; call(G.between4_4239, undefined, t227162, uint32_t(5)); }), Value(0.0), y_94011, Value(0.08)}; call(G.raise_4231, undefined, t227161, uint32_t(5)); });
(void)({ const Value t227163[] = {P15_94007, ({ const Value t227164[] = {Value((num(x_94010) * 0.92)), Value(0.0), Value((num(x_94010) * 0.52)), Value((num(y_94011) - 2.0)), Value(4.0)}; call(G.two7_4237, undefined, t227164, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_4230, undefined, t227163, uint32_t(4)); });
(void)({ const Value t227165[] = {P15_94007, Value((num(x_94010) * 1.18)), Value((num(x_94010) * 1.3)), Value(0.0), add(L3_94008, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t227165, uint32_t(8)); });
for (Walk t227166(listed({Value((-1.0)), Value(1.0)})); t227166.next();) { Value s2_94012 = t227166.now();
(void)({ const Value t227167[] = {P15_94007, listed({listed({Value(((num(s2_94012) * num(x_94010)) * 0.34)), Value((num(L3_94008) * 0.13))}), listed({Value(((num(s2_94012) * num(x_94010)) * 0.74)), Value((num(L3_94008) * 0.08))}), listed({Value(((num(s2_94012) * num(x_94010)) * 0.8)), Value((num(L3_94008) * 0.13))}), listed({Value(((num(s2_94012) * num(x_94010)) * 0.46)), Value((num(L3_94008) * 0.2))})}), made(SHAPE(2139), {Value(1.0), Value(2.0)})}; call(G.hole3_4232, undefined, t227167, uint32_t(3)); });
}
return undefined;
}
// lean3 135689
Value w16019(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t228066; t228066 = ({ const Value t228067 = G.spare2_4265; if (t228067.none()) goto L228065; invoke(t228067, NM(3323), SITE(142579), nullptr, uint32_t(0)); }); L228065: t228066; });
(void)({ Value t228069; t228069 = ({ const Value t228070 = G.spare22_4266; if (t228070.none()) goto L228068; invoke(t228070, NM(3323), SITE(142580), nullptr, uint32_t(0)); }); L228068: t228069; });
(void)(G.spare2_4265 = (G.spare22_4266 = null));
return undefined;
}
// stopsItself 136020
Value w16050(const Call& c) { (void)c;     Value v_94565 = c[0]; Value left_94566 = c[1]; Value since2_94567 = c[2]; Value foot8_94568 = c[3]; Value way3_94569 = c[4]; 
return Value(((less(v_94565, Value(0.1), 3) && (less(left_94566, Value((({ double t228434 = (num(({ const Value t228433[] = {v_94565}; call(way3_94569, undefined, t228433, uint32_t(1)); })) * 1.08); (t228434 + (0.3 * num(v_94565))); }) + 4.0)), 0) || (less(since2_94567, Value(1.0), 1) && less(foot8_94568, Value(0.2), 0)))) ? 1.0 : 0.0));
}
// V4 136479
double f16113(Value y_94920) { 
return ({ double t229165 = ((744.0 + (280.0 * (1.0 - (num(y_94920) / 5.6)))) / 1024.0); (t229165 + (less(y_94920, Value(5.5), 1) ? 0.0012 : (less(y_94920, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// drop 136633
Value w16126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(147), SITE(143656)))) {
(void)({ const Value t229370 = get(self, NM(327), SITE(143657)); ({ const Value t229371[] = {get(self, NM(147), SITE(143658))}; invoke(t229370, NM(955), SITE(143659), t229371, uint32_t(1)); }); });
}
(void)({ const Value t229372 = null; set(self, NM(147), t229372, SITE(143660)); t229372; });
(void)({ const Value t229373 = TX(2); set(self, NM(208), t229373, SITE(143661)); t229373; });
(void)({ const Value t229374 = null; set(self, NM(154), t229374, SITE(143662)); t229374; });
return undefined;
}
// FS 136978
Value w16147(const Call& c) { Globals& G = *now_; (void)c;     Value out10_95232 = c[0]; Value body3_95233 = c[1]; 
return glue({TX(13517), G.COMMON_4319, TX(220), ({ const Value t229927 = out10_95232; ({ const Value t229928[] = {regex(TX(13519), "g"), TX(894)}; invoke(t229927, NM(1561), SITE(144159), t229928, uint32_t(2)); }); }), TX(13522), body3_95233});
}
// use 137238
Value w16154(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_95276 = c.fn->held_()[0]; const Value box10_95271 = c.fn->held_()[1]; const Value S37_95277 = c.fn->held_()[2];  Value kind3_95286 = c[0]; Value more7_95287 = c[1]; 
return ({ const Value t230161 = gl_95276; ({ const Value t230162[] = {kind3_95286, ({ Obj* t230163 = object(5); t230163->put(NM(107), box10_95271); t230163->put(NM(1117), S37_95277); t230163->put(NM(77), Value(0.0)); t230163->put(NM(468), get(self, NM(468), SITE(144379))); copyInto(t230163, more7_95287); Value{t230163}; })}; invoke(t230161, NM(625), SITE(144380), t230162, uint32_t(2)); }); });
}
// function 138799
Value w16277(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_95917 = c.fn->held_()[0]; const Value s2_95920 = c.fn->held_()[1]; const Value time_95925 = c.fn->held_()[2];   
return ({ const Value t232403 = get(self, NM(340), SITE(146339)); ({ const Value t232404[] = {st4_95917, s2_95920, time_95925}; invoke(t232403, NM(2102), SITE(146340), t232404, uint32_t(3)); }); });
}
// function 139310
Value w16333(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_96266 = c.fn->held_()[0]; const double go4_96281 = num(c.fn->held_()[1]);  const Value t233076 = listOf(c[0]); Value q2_96294 = element(t233076, 1.0); Value lit7_96295 = element(t233076, 2.0); Value i_96296 = c[1]; 
(void)({ Value t233084 = get(q2_96294, NM(137), SITE(146976)); ({ const Value t233083 = ({ Value t233082 = ({ const Value t233077 = get(get(q2_96294, NM(137), SITE(146969)), NM(3432), SITE(146970)); !t233077.none() ? t233077 : (truthy(get(st4_96266, NM(541), SITE(146971))) ? lit7_96295 : Value(0.0)); }); add(t233082, Value(({ double t233081 = ({ double t233080 = (less(i_96296, Value(3.0), 0) ? (num(lit7_96295) * (1.0 - num(({ const Value t233078[] = {get(q2_96294, NM(232), SITE(146972)), Value(150.0), Value(250.0)}; call(G.ease_227, undefined, t233078, uint32_t(3)); })))) : 0.0); (t233080 - num(({ const Value t233079 = get(get(q2_96294, NM(137), SITE(146973)), NM(3432), SITE(146974)); !t233079.none() ? t233079 : Value(0.0); }))); }); (t233081 * (truthy(get(st4_96266, NM(541), SITE(146975))) ? 1.0 : go4_96281)); }))); }); set(t233084, NM(3432), t233083, SITE(146977)); t233083; }); });
return undefined;
}
// door 139791
Value w16401(const Call& c) { Globals& G = *now_; (void)c;     Value D10_96659 = c[0]; 
(void)({ const Value t233853 = D10_96659; ({ const Value t233854[] = {TX(13579), Value(0.4), TX(1477), Value(0.7)}; invoke(t233853, NM(198), SITE(147398), t233854, uint32_t(4)); }); });
Value I2_96660 = TX(13594);
(void)({ const Value t233855 = D10_96659; ({ const Value t233856[] = {I2_96660, listed({Value(64.0), Value(68.0), Value(74.0)})}; invoke(t233855, NM(196), SITE(147399), t233856, uint32_t(2)); }); });
(void)({ const Value t233857 = D10_96659; ({ const Value t233858[] = {I2_96660, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.08)})})}; invoke(t233857, NM(251), SITE(147400), t233858, uint32_t(2)); }); });
(void)({ const Value t233859 = D10_96659; ({ const Value t233860[] = {I2_96660, Value(0.4), TX(1477), Value(0.7)}; invoke(t233859, NM(47), SITE(147401), t233860, uint32_t(4)); }); });
(void)({ const Value t233861 = D10_96659; ({ const Value t233862[] = {({ const Value t233863 = D10_96659; ({ const Value t233864[] = {Value(14.0), Value(8.6), Value(25.0), Value(13.8), Value(2.5)}; invoke(t233863, NM(107), SITE(147402), t233864, uint32_t(5)); }); }), TX(1477)}; invoke(t233861, NM(196), SITE(147403), t233862, uint32_t(2)); }); });
(void)({ const Value t233865 = D10_96659; ({ const Value t233866[] = {({ const Value t233867 = D10_96659; ({ const Value t233868[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.2), Value(1.1)}; invoke(t233867, NM(107), SITE(147404), t233868, uint32_t(5)); }); }), TX(2594), Value(1.0), Value(1.2)}; invoke(t233865, NM(196), SITE(147405), t233866, uint32_t(4)); }); });
(void)({ const Value t233869 = D10_96659; ({ const Value t233870[] = {TX(13595), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t233869, NM(196), SITE(147406), t233870, uint32_t(4)); }); });
(void)({ const Value t233871 = D10_96659; ({ const Value t233872[] = {TX(13596), Value(0.6), listed({Value(106.0), Value(111.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t233871, NM(198), SITE(147407), t233872, uint32_t(5)); }); });
(void)({ const Value t233873 = D10_96659; ({ const Value t233874[] = {({ const Value t233875 = D10_96659; ({ const Value t233876[] = {Value(22.0), Value(20.0), Value(44.0), Value(22.6), Value(1.2)}; invoke(t233875, NM(107), SITE(147408), t233876, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(5.4)}; invoke(t233873, NM(196), SITE(147409), t233874, uint32_t(4)); }); });
(void)({ const Value t233877[] = {D10_96659, Value(4.0), Value(32.0), Value(6.0)}; call(G.speaker_4429, undefined, t233877, uint32_t(4)); });
return undefined;
}
// speaker3 140421
Value w16442(const Call& c) { (void)c;     Value D10_96783 = c[0]; Value b_96784 = c[1]; Value h4_96785 = c[2]; Value r_96786 = c[3]; Value t234660 = c[4]; if (t234660.undef()) t234660 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_96787 = t234660; 
(void)({ const Value t234661 = D10_96783; ({ const Value t234662[] = {({ const Value t234663 = D10_96783; ({ const Value t234664[] = {b_96784, h4_96785, r_96786}; invoke(t234663, NM(15), SITE(147780), t234664, uint32_t(3)); }); }), col_96787}; invoke(t234661, NM(196), SITE(147781), t234662, uint32_t(2)); }); });
(void)({ const Value t234665 = D10_96783; ({ const Value t234666[] = {({ const Value t234667 = D10_96783; ({ const Value t234668[] = {b_96784, h4_96785, r_96786}; invoke(t234667, NM(15), SITE(147782), t234668, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t234665, NM(47), SITE(147783), t234666, uint32_t(4)); }); });
(void)({ const Value t234669 = D10_96783; ({ const Value t234670[] = {({ const Value t234671 = D10_96783; ({ const Value t234672[] = {b_96784, h4_96785, Value((num(r_96786) * 0.72))}; invoke(t234671, NM(15), SITE(147784), t234672, uint32_t(3)); }); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t234669, NM(47), SITE(147785), t234670, uint32_t(4)); }); });
return undefined;
}
// door 140563
Value w16452(const Call& c) { (void)c;     Value D10_96817 = c[0]; 
(void)({ const Value t234836 = D10_96817; ({ const Value t234837[] = {({ const Value t234838 = D10_96817; ({ const Value t234839[] = {Value(0.0), Value(60.0)}; invoke(t234838, NM(1196), SITE(147862), t234839, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.7)}), listed({Value(0.7), TX(1477), Value(0.42)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234836, NM(251), SITE(147863), t234837, uint32_t(2)); }); });
Value I2_96818 = TX(13660);
(void)({ const Value t234840 = D10_96817; ({ const Value t234841[] = {I2_96818, listed({Value(72.0), Value(75.0), Value(78.0)})}; invoke(t234840, NM(196), SITE(147864), t234841, uint32_t(2)); }); });
(void)({ const Value t234842 = D10_96817; ({ const Value t234843[] = {I2_96818, listed({listed({Value(0.0), TX(1477), Value(0.75)}), listed({Value(0.7), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234842, NM(251), SITE(147865), t234843, uint32_t(2)); }); });
(void)({ const Value t234844 = D10_96817; ({ const Value t234845[] = {I2_96818, Value(0.5), TX(1477), Value(0.8)}; invoke(t234844, NM(47), SITE(147866), t234845, uint32_t(4)); }); });
(void)({ const Value t234846 = D10_96817; ({ const Value t234847[] = {TX(13730), Value(0.5), TX(1477), Value(0.7)}; invoke(t234846, NM(198), SITE(147867), t234847, uint32_t(4)); }); });
(void)({ const Value t234848 = D10_96817; ({ const Value t234849[] = {TX(13731), Value(0.3), listed({Value(120.0), Value(124.0), Value(128.0)}), Value(0.4)}; invoke(t234848, NM(198), SITE(147868), t234849, uint32_t(4)); }); });
(void)({ const Value t234850 = D10_96817; ({ const Value t234851[] = {({ const Value t234852 = D10_96817; ({ const Value t234853[] = {Value(8.0), Value(9.0), Value(14.0), Value(13.0), Value(1.4)}; invoke(t234852, NM(107), SITE(147869), t234853, uint32_t(5)); }); }), TX(1477)}; invoke(t234850, NM(196), SITE(147870), t234851, uint32_t(2)); }); });
(void)({ const Value t234854 = D10_96817; ({ const Value t234855[] = {TX(13732), Value(1.4), TX(2576), Value(1.0), Value(2.0)}; invoke(t234854, NM(198), SITE(147871), t234855, uint32_t(5)); }); });
(void)({ const Value t234856 = D10_96817; ({ const Value t234857[] = {TX(13733), Value(1.2), TX(1477), Value(1.0), Value(3.0)}; invoke(t234856, NM(198), SITE(147872), t234857, uint32_t(5)); }); });
return undefined;
}
// function 141201
Value w16491(const Call& c) { (void)c;      
return undefined;
}
// smooth2 142165
Value w16585(const Call& c) { (void)c;     Value T5_97380 = c[0]; Value i_97381 = c[1]; Value f3_97382 = c[2]; 
double n3_97383 = (num(lengthOf(T5_97380, SITE(149158))) - 1.0); Value b_97384 = element(T5_97380, i_97381); Value c2_97385 = element(T5_97380, Jmin(n3_97383, num(add(i_97381, Value(1.0))))); Value a2_97386 = (truthy(i_97381) ? element(T5_97380, (num(i_97381) - 1.0)) : b_97384); Value d_97387 = element(T5_97380, Jmin(n3_97383, num(add(i_97381, Value(2.0)))));
return add(b_97384, Value(({ double t236578 = (0.5 * num(f3_97382)); (t236578 * ({ double t236577 = (num(c2_97385) - num(a2_97386)); (t236577 + (num(f3_97382) * ({ double t236576 = (({ double t236575 = ({ double t236574 = (2.0 * num(a2_97386)); (t236574 - (5.0 * num(b_97384))); }); (t236575 + (4.0 * num(c2_97385))); }) - num(d_97387)); (t236576 + (num(f3_97382) * (num(add(Value((3.0 * (num(b_97384) - num(c2_97385)))), d_97387)) - num(a2_97386)))); }))); })); })));
}
// call2 142885
Value w16633(const Call& c) { (void)c;     Value f3_97554 = c[0]; 
return made(SHAPE(2242), {TX(780), f3_97554});
}
// function 143337
Value w16676(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t237888 = 0.0; set(self, NM(3484), Value(t237888), SITE(150011)); t237888; });
(void)({ const double t237889 = Jmin(num(get(self, NM(1304), SITE(150012))), 0.45); set(self, NM(1304), Value(t237889), SITE(150013)); t237889; });
return undefined;
}
// kicked 143356
Value w16679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97784 = c[0]; 
Value g_97785 = get(self, NM(3211), SITE(150021)); Value x_97786 = get(self, NM(237), SITE(150022));
if (((!equal(get(self, NM(56), SITE(150023)), TX(2570)) && !equal(get(self, NM(56), SITE(150024)), TX(3022))) || less(get(self, NM(438), SITE(150025)), Value(2.0), 0))) {
return undefined;
}
bool old3_97787 = less(get(self, NM(411), SITE(150026)), Value(1994.0), 0); Value w_97788 = (({ double t237902 = std::fabs(({ Value t237900 = get(a2_97784, NM(7), SITE(150029)); (num(t237900) - num(add(x_97786, get(g_97785, NM(582), SITE(150030))))); })); (t237902 < std::fabs(({ Value t237901 = get(a2_97784, NM(7), SITE(150031)); (num(t237901) - num(add(x_97786, get(g_97785, NM(376), SITE(150032))))); }))); }) ? get(g_97785, NM(582), SITE(150027)) : get(g_97785, NM(376), SITE(150028)));
if ((old3_97787 && less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t237903 = self; ({ const Value t237904[] = {get(G.BIT_3741, NM(3524), SITE(150033)), add(add(x_97786, get(g_97785, NM(563), SITE(150034))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t237903, NM(3212), SITE(150035), t237904, uint32_t(8)); }); });
{ double n3_97789 = 0.0;
for (; (n3_97789 < 5.0); (n3_97789 = (n3_97789 + 1.0))) {
(void)({ const Value t237906 = self; ({ const Value t237907[] = {Value(5.0), ({ Value t237908 = add(add(x_97786, get(g_97785, NM(563), SITE(150036))), Value(0.5)); add(t237908, Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3734, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t237906, NM(822), SITE(150037), t237907, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3733, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_97787)) {
(void)({ const Value t237909 = self; ({ const Value t237910[] = {get(G.BIT_3741, NM(103), SITE(150038)), add(x_97786, w_97788), get(g_97785, NM(152), SITE(150039)), Value((-num(({ const Value t237911[] = {Value(1.2), Value(2.0)}; call(G.between3_3735, undefined, t237911, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t237909, NM(3212), SITE(150040), t237910, uint32_t(8)); }); });
}
}
return undefined;
}
// up 145565
Value w16817(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_98951 = c[0]; Value box10_98952 = c[1]; 
Value cv_98953 = get(get(self, NM(1411), SITE(152950)), NM(661), SITE(152951)); Value key7_98954 = glue({get(box10_98952, NM(7), SITE(152952)), TX(1), get(box10_98952, NM(8), SITE(152953)), TX(1), get(box10_98952, NM(4), SITE(152954)), TX(1), get(box10_98952, NM(197), SITE(152955)), TX(1), global(NM(9), SITE(152956)), TX(1), global(NM(10), SITE(152957)), TX(1), get(get(self, NM(1411), SITE(152958)), NM(12), SITE(152959))});
if (!equal(get(cv_98953, NM(3568), SITE(152960)), el2_98951)) {
{
(void)({ const Value t241146 = el2_98951; ({ const Value t241147[] = {cv_98953}; invoke(t241146, NM(1339), SITE(152961), t241147, uint32_t(1)); }); });
(void)({ const Value t241148 = cv_98953; set(self, NM(2334), t241148, SITE(152962)); t241148; });
(void)({ const Value t241149 = TX(2); set(self, NM(2946), t241149, SITE(152963)); t241149; });
}
}
if (truthy(({ const bool t241154 = equal(key7_98954, get(self, NM(2946), SITE(152964))); !t241154 ? Value(t241154) : Value(Jmod(({ const Value t241150 = self; const Value t241152 = get(t241150, NM(3569), SITE(152965)); const double t241153 = (num(t241152) + 1.0); set(t241150, NM(3569), Value(t241153), SITE(152966)); t241153; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t241155 = key7_98954; set(self, NM(2946), t241155, SITE(152967)); t241155; });
(void)({ const double t241156 = 0.0; set(self, NM(3569), Value(t241156), SITE(152968)); t241156; });
Value S37_98955 = get(cv_98953, NM(22), SITE(152969)); Value set8_98956 = Value(function(w16818, "set8", 2, {S37_98955, self}, 2)); Value c2_98957 = ({ const Value t241157[] = {el2_98951}; call(global(NM(2464), SITE(152970)), undefined, t241157, uint32_t(1)); }); bool stay_98958 = equal(get(c2_98957, NM(3570), SITE(152971)), TX(13888)); Value r_98959 = ({ const bool t241159 = stay_98958; !t241159 ? Value(t241159) : ({ const Value t241158 = el2_98951; invoke(t241158, NM(11), SITE(152972), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t241161; t241161 = ({ const Value t241162 = get(self, NM(3083), SITE(152973)); if (t241162.none()) goto L241160; get(t241162, NM(661), SITE(152974)); }); L241160: t241161; }), cv_98953)) {
(void)({ const Value t241163 = made(SHAPE(2274), {cv_98953}); set(self, NM(3083), t241163, SITE(152975)); t241163; });
}
(void)({ Value t241165 = get(cv_98953, NM(2410), SITE(152977)); ({ const Value t241164 = get(el2_98951, NM(49), SITE(152976)); set(t241165, NM(126), t241164, SITE(152978)); t241164; }); });
if ((equal(get(c2_98957, NM(3570), SITE(152979)), TX(13889)) && !equal(get(get(el2_98951, NM(22), SITE(152980)), NM(3571), SITE(152981)), TX(10)))) {
{
(void)({ const Value t241166 = TX(10); set(get(el2_98951, NM(22), SITE(152982)), NM(3571), t241166, SITE(152983)); t241166; });
(void)({ const Value t241167 = el2_98951; set(self, NM(499), t241167, SITE(152984)); t241167; });
}
}
(void)({ const Value t241168[] = {TX(13890), (stay_98958 ? TX(13888) : TX(13891))}; call(set8_98956, undefined, t241168, uint32_t(2)); });
(void)({ const Value t241169[] = {TX(13892), get(c2_98957, NM(3571), SITE(152985))}; call(set8_98956, undefined, t241169, uint32_t(2)); });
(void)({ const Value t241170[] = {TX(13893), TX(226)}; call(set8_98956, undefined, t241170, uint32_t(2)); });
(void)({ const Value t241171[] = {TX(12), add(({ Value t241172 = (stay_98958 ? get(r_98959, NM(12), SITE(152986)) : get(el2_98951, NM(3572), SITE(152987))); add(t241172, get(box10_98952, NM(7), SITE(152988))); }), TX(8))}; call(set8_98956, undefined, t241171, uint32_t(2)); });
(void)({ const Value t241173[] = {TX(5159), add(({ Value t241174 = (stay_98958 ? get(r_98959, NM(13), SITE(152989)) : get(el2_98951, NM(3573), SITE(152990))); add(t241174, get(box10_98952, NM(8), SITE(152991))); }), TX(8))}; call(set8_98956, undefined, t241173, uint32_t(2)); });
(void)({ const Value t241175[] = {TX(5085), add(get(box10_98952, NM(4), SITE(152992)), TX(8))}; call(set8_98956, undefined, t241175, uint32_t(2)); });
(void)({ const Value t241176[] = {TX(5086), add(get(box10_98952, NM(197), SITE(152993)), TX(8))}; call(set8_98956, undefined, t241176, uint32_t(2)); });
(void)({ const Value t241177[] = {TX(13894), (truthy(get(get(self, NM(1411), SITE(152994)), NM(12), SITE(152995))) ? TX(13895) : TX(226))}; call(set8_98956, undefined, t241177, uint32_t(2)); });
return undefined;
}
// len 146463
Value w16889(const Call& c) { Globals& G = *now_; (void)c;     Value mm_99366 = c[0]; 
return (less(get(G.U_21, NM(158), SITE(154428)), Value(1.0), 0) ? add(({ const Value t242566 = Value((num(mm_99366) / 25.4)); ({ const Value t242567[] = {Value(1.0)}; invoke(t242566, NM(189), SITE(154426), t242567, uint32_t(1)); }); }), TX(13935)) : add(({ const Value t242568 = Value((num(mm_99366) / 1000.0)); ({ const Value t242569[] = {Value(2.0)}; invoke(t242568, NM(189), SITE(154427), t242569, uint32_t(1)); }); }), TX(1809)));
}
// function 146480
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99371 = c[0]; 
return Value(!truthy(({ const Value t242581 = G.GONE_4619; ({ const Value t242582[] = {get(c2_99371, NM(135), SITE(154432))}; invoke(t242581, NM(57), SITE(154433), t242582, uint32_t(1)); }); })));
}
// save 146533
Value w16922(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t242647[] = {G.G16_4628, G.D8_4637}; call(G.write_4631, undefined, t242647, uint32_t(2)); });
}
// crossing 147158
Value w17000(const Call& c) { (void)c;     Value g_99612 = c[0]; Value finish2_99613 = c[1]; 
{ double k_99614 = 1.0;
for (; ({ double t243308 = k_99614; less(Value(t243308), lengthOf(g_99612, SITE(155185)), 0); }); (k_99614 = (k_99614 + 1.0))) {
if (less(element(g_99612, k_99614), finish2_99613, 3)) {
return Value((({ double t243311 = (k_99614 - 1.0); (t243311 + ({ double t243310 = (num(finish2_99613) - num(element(g_99612, (k_99614 - 1.0)))); (t243310 / ({ Value t243309 = element(g_99612, k_99614); (num(t243309) - num(element(g_99612, (k_99614 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// pulledUp 147703
Value w17036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_99691 = c[0]; 
Value n3_99692 = get(self, NM(966), SITE(155681));
if (truthy(get(n3_99692, NM(883), SITE(155682)))) {
return undefined;
}
if ((less(left_99691, Value(8.0), 0) && !truthy(get(n3_99692, NM(3676), SITE(155683))))) {
{
(void)({ const bool t243851 = true; set(n3_99692, NM(3676), Value(t243851), SITE(155684)); t243851; });
if (less(left_99691, Value(3.0), 0)) {
(void)({ const Value t243852 = self; ({ const Value t243853[] = {Value(2.0), TX(14104), made(SHAPE(2316), {Value(0.7)})}; invoke(t243852, NM(2819), SITE(155685), t243853, uint32_t(3)); }); });
} else {
(void)({ const Value t243854 = self; ({ const Value t243855[] = {Value(0.8), Value(2.0), listed({TX(14104), TX(776), TX(14091)}), made(SHAPE(2316), {Value(0.5)})}; invoke(t243854, NM(3657), SITE(155686), t243855, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t243857 = ({ const Value t243856 = get(n3_99692, NM(981), SITE(155687)); truthy(t243856) ? t243856 : get(n3_99692, NM(1986), SITE(155688)); }); !truthy(t243857) ? t243857 : Value(!truthy(get(n3_99692, NM(1232), SITE(155689)))); }))) {
return ({ const Value t243858 = self; invoke(t243858, NM(3667), SITE(155690), nullptr, uint32_t(0)); });
}
(void)({ const Value t243859 = self; ({ const Value t243860[] = {Value(0.25), Value(1.0), listed({TX(1030), TX(1274)}), made(SHAPE(2321), {Value(0.15), Value(0.6)})}; invoke(t243859, NM(3657), SITE(155691), t243860, uint32_t(4)); }); });
return undefined;
}
// function 148018
Value w17080(const Call& c) { (void)c;     Value r_99852 = c[0]; 
return (truthy(get(r_99852, NM(1241), SITE(156267))) ? ({ const Value t244461 = r_99852; invoke(t244461, NM(3691), SITE(156266), nullptr, uint32_t(0)); }) : null);
}
// function 148614
Value w17368(const Call& c) { (void)c;     Value e_100219 = c[0]; 
return Value(({ double t246565 = ({ double t246564 = ({ Value t246561 = ({ const Value t246557 = e_100219; ({ const Value t246558[] = {TX(228), TX(1849), TX(14117)}; invoke(t246557, NM(53), SITE(157470), t246558, uint32_t(3)); }); }); (num(t246561) * num(({ const Value t246559 = e_100219; ({ const Value t246560[] = {Value(3.0), Value(8.0)}; invoke(t246559, NM(394), SITE(157471), t246560, uint32_t(2)); }); }))); }); (t246564 * num(({ const Value t246562 = e_100219; ({ const Value t246563[] = {Value(65.0), Value(310.0)}; invoke(t246562, NM(411), SITE(157472), t246563, uint32_t(2)); }); }))); }); (t246565 * (truthy(get(e_100219, NM(3727), SITE(157473))) ? 0.05 : 0.4)); }));
}
// function 148686
Value w17434(const Call& c) { (void)c;     Value e_100285 = c[0]; 
return Value(({ double t246993 = ({ Value t246990 = ({ const Value t246987 = e_100285; ({ const Value t246988[] = {TX(1902), TX(3378), TX(1811)}; invoke(t246987, NM(53), SITE(157714), t246988, uint32_t(3)); }); }); (num(t246990) * num(({ Value t246989 = get(e_100285, NM(341), SITE(157715)); add(t246989, Value((0.6 * num(get(e_100285, NM(3725), SITE(157716)))))); }))); }); (t246993 * num(({ const Value t246991 = e_100285; ({ const Value t246992[] = {Value(118.0), Value(225.0), Value(8.0)}; invoke(t246991, NM(411), SITE(157717), t246992, uint32_t(3)); }); }))); }));
}
// function 148709
Value w17454(const Call& c) { (void)c;     Value e_100305 = c[0]; 
return Value(({ double t247137 = ({ double t247136 = ({ Value t247133 = ({ const Value t247129 = e_100305; ({ const Value t247130[] = {Value(75.0), Value(195.0)}; invoke(t247129, NM(411), SITE(157794), t247130, uint32_t(2)); }); }); (num(t247133) * num(({ const Value t247131 = e_100305; ({ const Value t247132[] = {Value((-3.0)), Value(3.0)}; invoke(t247131, NM(394), SITE(157795), t247132, uint32_t(2)); }); }))); }); (t247136 * num(({ const Value t247134 = e_100305; ({ const Value t247135[] = {TX(1902), TX(1849), TX(14117), TX(228)}; invoke(t247134, NM(53), SITE(157796), t247135, uint32_t(4)); }); }))); }); (t247137 * (truthy(get(e_100305, NM(3147), SITE(157797))) ? 0.5 : 1.0)); }));
}
// do 149103
Value w17533(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (!truthy(get(self, NM(231), SITE(158596)))) {
return undefined;
}
(void)({ const Value t248075 = self; ({ const Value t248076[] = {Value(9.0), Value(26.0), Value(1.0)}; invoke(t248075, NM(981), SITE(158597), t248076, uint32_t(3)); }); });
(void)({ const Value t248077 = self; ({ const Value t248078[] = {Value(1.5), Value(0.4)}; invoke(t248077, NM(1629), SITE(158598), t248078, uint32_t(2)); }); });
return undefined;
}
// stopMusic 149821
Value w17612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t249248 = c[0]; if (t249248.undef()) t249248 = Value(0.3); Value s2_100836 = t249248; 
Value m3_100837 = get(self, NM(966), SITE(159687));
if (!truthy(m3_100837)) {
return undefined;
}
(void)({ const Value t249249 = null; set(self, NM(966), t249249, SITE(159688)); t249249; });
(void)({ const bool t249250 = true; set(m3_100837, NM(2187), Value(t249250), SITE(159689)); t249250; });
(void)({ Value t249252; t249252 = ({ const Value t249253 = self; const Value t249254 = get(t249253, NM(1969), SITE(159690)); if (t249254.none()) goto L249251; ({ const Value t249255[] = {made(SHAPE(2386), {get(self, NM(147), SITE(159691)), get(m3_100837, NM(158), SITE(159692))})}; call(t249254, t249253, t249255, uint32_t(1)); }); }); L249251: t249252; });
if (truthy(get(m3_100837, NM(657), SITE(159693)))) {
{ try {
Value a2_100838 = get(get(self, NM(2047), SITE(159694)), NM(3686), SITE(159695));
(void)({ const Value t249257 = get(get(m3_100837, NM(657), SITE(159696)), NM(657), SITE(159697)); ({ const Value t249258[] = {Value(0.0), a2_100838, Value((num(s2_100836) / 3.0))}; invoke(t249257, NM(3688), SITE(159698), t249258, uint32_t(3)); }); });
(void)({ const Value t249259 = get(m3_100837, NM(871), SITE(159699)); ({ const Value t249260[] = {add(a2_100838, Value((num(s2_100836) * 1.6)))}; invoke(t249259, NM(971), SITE(159700), t249260, uint32_t(1)); }); });
}
 catch (Thrown& t249256) { (void)t249256; 
} }
}
return undefined;
}
// function 150581
Value w17686(const Call& c) { (void)c;   const Value style_101163 = c.fn->held_()[0]; const Value m3_101159 = c.fn->held_()[1];  Value k_101166 = c[0]; 
return made(SHAPE(2399), {k_101166, style_101163, get(element(m3_101159, k_101166), NM(1531), SITE(160794))});
}
// mood 152466
Value w17898(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102039 = get(get(self, NM(3580), SITE(163065)), NM(127), SITE(163066));
return made(SHAPE(2432), {Value((less(h4_102039, Value(5.5), 1) && less(h4_102039, Value(17.5), 0))), Value(less(({ const Value t253104 = ({ Value t253102; t253102 = ({ const Value t253103 = get(self, NM(145), SITE(163067)); if (t253103.none()) goto L253101; get(t253103, NM(129), SITE(163068)); }); L253101: t253102; }); !t253104.none() ? t253104 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(381), SITE(163069)), NM(900), SITE(163070)), Value(2.0), 3))});
}
// hz 152829
Value f17957(Value d_102363, Value here3_102326) { Globals& G = *now_; 
return ({ const Value t253932[] = {Value((1.0 - std::exp(({ double t253933 = ((-3.912) * num(add(Value(G.Z02_4787), d_102363))); (t253933 / num(get(here3_102326, NM(199), SITE(163785)))); }))))}; call(G.clamp4_224, undefined, t253932, uint32_t(1)); });
}
Value w17957(const Call& c) { (void)c; const Value here3_102326 = c.fn->held_()[0]; return Value(f17957(c[0], here3_102326)); }
// function 153042
Value w17986(const Call& c) { (void)c;   const Value c2_102510 = c.fn->held_()[0]; const Value box10_102511 = c.fn->held_()[1]; const Value K_102509 = c.fn->held_()[2]; const Value s2_102513 = c.fn->held_()[3]; const Value k_102514 = c.fn->held_()[4]; const Value at15_102517 = c.fn->held_()[5]; const Value y02_102507 = c.fn->held_()[6]; const Value y12_102508 = c.fn->held_()[7];  Value p_102547 = c[0]; Value i_102548 = c[1]; 
return (truthy(i_102548) ? ({ const Value t254221 = c2_102510; ({ const Value t254222[] = {f17980(element(p_102547, 0.0), box10_102511, K_102509, s2_102513, k_102514), f17981(element(p_102547, 1.0), at15_102517, y02_102507, y12_102508)}; invoke(t254221, NM(180), SITE(164029), t254222, uint32_t(2)); }); }) : ({ const Value t254223 = c2_102510; ({ const Value t254224[] = {f17980(element(p_102547, 0.0), box10_102511, K_102509, s2_102513, k_102514), f17981(element(p_102547, 1.0), at15_102517, y02_102507, y12_102508)}; invoke(t254223, NM(181), SITE(164030), t254224, uint32_t(2)); }); }));
}
// constructor 153268
Value w18014(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_102694 = c[0]; 
(void)({ const Value t254475 = world_102694; set(self, NM(4), t254475, SITE(164256)); t254475; });
(void)({ const double t254476 = 0.0; set(self, NM(879), Value(t254476), SITE(164257)); t254476; });
(void)({ const double t254477 = 0.0; set(self, NM(113), Value(t254477), SITE(164258)); t254477; });
(void)({ const double t254478 = 0.0; set(self, NM(878), Value(t254478), SITE(164259)); t254478; });
(void)({ const double t254479 = 0.0; set(self, NM(636), Value(t254479), SITE(164260)); t254479; });
(void)({ const double t254480 = 0.0; set(self, NM(1313), Value(t254480), SITE(164261)); t254480; });
(void)({ const Value t254481 = construct(G.Aside_1186, nullptr, uint32_t(0)); set(self, NM(2285), t254481, SITE(164262)); t254481; });
(void)({ const bool t254482 = false; set(self, NM(447), Value(t254482), SITE(164263)); t254482; });
(void)({ const bool t254483 = false; set(self, NM(1213), Value(t254483), SITE(164264)); t254483; });
(void)({ const bool t254484 = false; set(self, NM(380), Value(t254484), SITE(164265)); t254484; });
(void)({ const bool t254485 = false; set(self, NM(1226), Value(t254485), SITE(164266)); t254485; });
(void)({ const bool t254486 = false; set(self, NM(2922), Value(t254486), SITE(164267)); t254486; });
(void)({ const Value t254487 = null; set(self, NM(514), t254487, SITE(164268)); t254487; });
(void)({ const double t254488 = 0.0; set(self, NM(147), Value(t254488), SITE(164269)); t254488; });
(void)({ const Value t254489 = null; set(self, NM(1297), t254489, SITE(164270)); t254489; });
(void)({ const Value t254490 = made(SHAPE(2449), {TX(226), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(457), t254490, SITE(164271)); t254490; });
return self;
}
// function 154772
Value w18162(const Call& c) { (void)c;   const Value soft9_103185 = c.fn->held_()[0]; const Value x_103162 = c.fn->held_()[1]; const double n3_103326 = num(c.fn->held_()[2]); const double x12_103322 = num(c.fn->held_()[3]); const double y2_103323 = num(c.fn->held_()[4]); Box* X_103328 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_103201 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_103202 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_103204 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_103324 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_103327 = num(c.fn->held_()[10]);  const Value t256824 = listOf(c[0]); Value s2_103337 = element(t256824, 0.0); Value c2_103338 = element(t256824, 3.0); Value sign4_103339 = element(t256824, 4.0); Value k_103340 = c[1]; 
(void)({ const Value t256826 = ({ const Value t256825 = c2_103338; truthy(t256825) ? t256825 : soft9_103185; }); set(x_103162, NM(25), t256826, SITE(167006)); t256826; });
if (equal(k_103340, Value(n3_103326))) {
{
(void)({ const Value t256827 = TX(9); set(x_103162, NM(28), t256827, SITE(167007)); t256827; });
(void)({ const Value t256828 = x_103162; ({ const Value t256829[] = {s2_103337, Value(x12_103322), Value(y2_103323)}; invoke(t256828, NM(29), SITE(167008), t256829, uint32_t(3)); }); });
if (truthy(({ const Value t256830 = sign4_103339; !truthy(t256830) ? t256830 : s2_103337; }))) {
(void)({ const Value t256831[] = {Value(((x12_103322 - num(get(({ const Value t256832 = x_103162; ({ const Value t256833[] = {s2_103337}; invoke(t256832, NM(26), SITE(167009), t256833, uint32_t(1)); }); }), NM(27), SITE(167010)))) - 15.0)), Value(y2_103323)}; call(sign4_103339, undefined, t256831, uint32_t(2)); });
}
(void)({ const Value t256834 = TX(12); set(x_103162, NM(28), t256834, SITE(167011)); t256834; });
}
} else {
{
if (truthy(({ const Value t256835 = sign4_103339; !truthy(t256835) ? t256835 : s2_103337; }))) {
(void)({ const Value t256836[] = {X_103328->v, Value(y2_103323)}; call(sign4_103339, undefined, t256836, uint32_t(2)); });
}
if (truthy(({ const Value t256837 = pour_103201->v; !truthy(t256837) ? t256837 : Value(equal(s2_103337, fuel2_103202->v)); }))) {
{
(void)({ const Value t256838[] = {X_103328->v, Value(y2_103323)}; call(level2_103204->v, undefined, t256838, uint32_t(2)); });
(void)({ const Value t256839 = TX(14408); set(x_103162, NM(25), t256839, SITE(167012)); t256839; });
}
}
(void)({ const Value t256840 = x_103162; ({ const Value t256841[] = {s2_103337, ({ Value t256842 = X_103328->v; add(t256842, Value((truthy(sign4_103339) ? 15.0 : 0.0))); }), Value(y2_103323)}; invoke(t256840, NM(29), SITE(167013), t256841, uint32_t(3)); }); });
}
}
(void)(X_103328->v = ({ Value t256843 = X_103328->v; add(t256843, add(f18155(element(L3_103324->v, k_103340), x_103162), Value(gap3_103327))); }));
return undefined;
}
// wide_ 154809
Value f18164(Value q2_103356, Value x_103162) { 
return ({ double t256854 = (truthy(element(q2_103356, 4.0)) ? 16.0 : 0.0); add(Value(t256854), get(({ const Value t256852 = x_103162; ({ const Value t256853[] = {element(q2_103356, 1.0)}; invoke(t256852, NM(26), SITE(167020), t256853, uint32_t(1)); }); }), NM(27), SITE(167021))); });
}
// function 155305
Value w18215(const Call& c) { (void)c;     Value v_103567 = c[0]; 
return element(v_103567, 0.0);
}
// go 155317
Value w18217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_103570 = c[0]; 
(void)(n3_103570 = ({ const Value t257337[] = {n3_103570, Value(0.0), Value((G.PAGES_4851 - 1.0))}; call(G.clamp28_4847, undefined, t257337, uint32_t(3)); }));
if (((equal(get(self, NM(1961), SITE(167417)), Value(0.0)) && less(n3_103570, Value(0.0), 1)) && !equal(get(self, NM(1047), SITE(167418)), TX(3216)))) {
(void)({ const Value t257338 = self; invoke(t257338, NM(476), SITE(167419), nullptr, uint32_t(0)); });
}
(void)({ const Value t257339 = n3_103570; set(self, NM(1961), t257339, SITE(167420)); t257339; });
(void)({ const bool t257340 = true; set(self, NM(2763), Value(t257340), SITE(167421)); t257340; });
(void)({ const Value t257341 = self; invoke(t257341, NM(786), SITE(167422), nullptr, uint32_t(0)); });
return undefined;
}
// act 156963
Value w18377(const Call& c) { (void)c;     Value x_103970 = c[0]; 
(void)({ const double t258326 = 1.0; set(get(x_103970, NM(196), SITE(168342)), NM(438), Value(t258326), SITE(168343)); t258326; });
return undefined;
}
// none 157069
Value w18407(const Call& c) { (void)c;      
return TX(14970);
}
// only 157179
Value w18446(const Call& c) { Globals& G = *now_; (void)c;     Value x_104031 = c[0]; 
return Value(!truthy(({ const Value t258369[] = {x_104031}; call(G.know_4895, undefined, t258369, uint32_t(1)); })));
}
// log 157216
Value w18460(const Call& c) { Globals& G = *now_; (void)c;     Value x_104043 = c[0]; Value k_104044 = c[1]; 
return glue({TX(15119), (equal(k_104044, TX(3723)) ? TX(15120) : (equal(k_104044, TX(15101)) ? glue({TX(15121), G.FOOT3_4889, TX(15122)}) : TX(15123)))});
}
// tease 157248
Value w18470(const Call& c) { (void)c;      
return TX(15158);
}
// function 157605
Value w18563(const Call& c) { (void)c;     Value x_104147 = c[0]; 
return Value(equal(get(get(x_104147, NM(196), SITE(168598)), NM(2037), SITE(168599)), TX(3004)));
}
// function 157612
Value w18568(const Call& c) { (void)c;     Value x_104152 = c[0]; 
return Value((equal(get(get(get(x_104152, NM(77), SITE(168606)), NM(2039), SITE(168607)), NM(75), SITE(168608)), TX(3008)) || equal(get(get(get(x_104152, NM(77), SITE(168609)), NM(2039), SITE(168610)), NM(75), SITE(168611)), TX(2441))));
}
// function 157634
Value w18582(const Call& c) { (void)c;     Value x_104167 = c[0]; 
return Value(less(get(x_104167, NM(2053), SITE(168647)), Value(3.0), 1));
}
// The 157977
Value w18614(const Call& c) { Globals& G = *now_; (void)c;     Value i_104232 = c[0]; Value lent2_104233 = c[1]; 
return ({ const Value t258551 = ({ const bool t258549 = !truthy(lent2_104233); !t258549 ? Value(t258549) : ({ const Value t258548[] = {i_104232}; call(G.given_4935, undefined, t258548, uint32_t(1)); }); }); truthy(t258551) ? t258551 : add(TX(2980), ({ const Value t258550[] = {i_104232}; call(G.carName_4934, undefined, t258550, uint32_t(1)); })); });
}
// stamp2 158261
Value w18687(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104373 = c[0]; 
return ({ double t258807 = ({ double t258806 = (num(get(s2_104373, NM(411), SITE(168855))) - 1.0); (t258806 * G.WEEKS_4911); }); add(Value(t258807), get(s2_104373, NM(1957), SITE(168856))); });
}
// isRival 158304
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value id_104382 = c[0]; 
return Value(!!truthy(element(G.RIVALS_4981, id_104382)));
}
// function 158737
Value w18765(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_104497 = c.fn->held_()[0];  Value id2_104500 = c[0]; 
return ({ const Value t259052 = get(element(G.RIVALS_4981, id2_104500), NM(2113), SITE(169030)); ({ const Value t259053[] = {cls_104497}; invoke(t259052, NM(292), SITE(169031), t259053, uint32_t(1)); }); });
}
// dial 159659
Value w18941(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104827 = c[0]; Value v_104828 = c[1]; 
Value e_104829 = get(s2_104827, NM(2090), SITE(169964));
(void)({ const Value t260294[] = {({ const Value t260296 = ({ const Value t260295 = e_104829; !truthy(t260295) ? t260295 : Value(equal(get(e_104829, NM(1799), SITE(169965)), TX(3360))); }); !truthy(t260296) ? t260296 : get(e_104829, NM(2108), SITE(169966)); }), TX(15824)}; call(G.need2_5104, undefined, t260294, uint32_t(2)); });
(void)(v_104828 = ({ const Value t260297[] = {Value(num(v_104828))}; call(G.r2_4914, undefined, t260297, uint32_t(1)); }));
Value c2_104830 = ({ Value t260298 = G.CLASSES_4964; element(t260298, get(e_104829, NM(2113), SITE(169967))); });
if (truthy(({ const Value t260299 = c2_104830; !truthy(t260299) ? t260299 : Value(equal(get(e_104829, NM(1360), SITE(169968)), Value(2.0))); }))) {
(void)(v_104828 = ({ const Value t260300[] = {v_104828, get(c2_104830, NM(1084), SITE(169969)), get(c2_104830, NM(654), SITE(169970))}; call(G.clamp31_4913, undefined, t260300, uint32_t(3)); }));
}
(void)({ const Value t260301 = v_104828; set(e_104829, NM(2109), t260301, SITE(169971)); t260301; });
return undefined;
}
// level 159729
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104850 = c[0]; Value v_104851 = c[1]; 
(void)({ const Value t260361[] = {s2_104850}; call(G.free2_5105, undefined, t260361, uint32_t(1)); });
(void)({ const Value t260363 = ({ const Value t260362[] = {Value(num(v_104851)), Value(0.0), Value(4.0)}; call(G.clamp31_4913, undefined, t260362, uint32_t(3)); }); set(s2_104850, NM(438), t260363, SITE(170033)); t260363; });
return undefined;
}
// function 160899
Value w19050(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105048 = c[0]; 
return ({ const Value t260838[] = {glue({TX(15938), ({ const Value t260839[] = {get(c2_105048, NM(135), SITE(170529))}; call(G.the_4938, undefined, t260839, uint32_t(1)); })}), listed({TX(1165), Value(toStr(get(c2_105048, NM(49), SITE(170530))))}), made(SHAPE(747), {TX(15939)})}; call(G.go_5175, undefined, t260838, uint32_t(3)); });
}
// function 161012
Value w19119(const Call& c) { (void)c;   const Value c2_105156 = c.fn->held_()[0];  Value f3_105196 = c[0]; 
return Value(!equal(f3_105196, get(c2_105156, NM(1978), SITE(171370))));
}
// n 161116
Value w19184(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105307 = c[0]; 
return ({ const Value t262053 = G.TALE_5184; ({ const Value t262054[] = {s2_105307}; invoke(t262053, NM(140), SITE(171749), t262054, uint32_t(1)); }); });
}
// function 161157
Value w19198(const Call& c) { (void)c;   const Value S37_105330 = c.fn->held_()[0];  Value k_105334 = c[0]; 
return listed({k_105334, element(get(S37_105330, NM(2375), SITE(171829)), k_105334)});
}
// function 161193
Value w19205(const Call& c) { Globals& G = *now_; (void)c;   const Value land2_105346 = c.fn->held_()[0];  Value l_105348 = c[0]; 
return Value(equal(({ const Value t262170[] = {get(l_105348, NM(49), SITE(171876))}; call(G.landOf3_5064, undefined, t262170, uint32_t(1)); }), land2_105346));
}
// css9 161660
Value w19257(const Call& c) { (void)c;     Value c2_105489 = c[0]; Value t262624 = c[1]; if (t262624.undef()) t262624 = Value(1.0); Value a2_105490 = t262624; 
return glue({TX(89), element(c2_105489, 0.0), TX(1), element(c2_105489, 1.0), TX(1), element(c2_105489, 2.0), TX(1), a2_105490, TX(21)});
}
// constructor 162650
Value w19369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_105789 = c[0]; Value x_105790 = c[1]; Value t263348 = c[2]; if (t263348.undef()) t263348 = Value(object()); Value o_105791 = t263348; 
(void)({ const Value t263349 = who4_105789; set(self, NM(936), t263349, SITE(173214)); t263349; });
(void)({ const Value t263350 = x_105790; set(self, NM(7), t263350, SITE(173215)); t263350; });
(void)({ const Value t263352 = ({ const Value t263351 = get(o_105791, NM(53), SITE(173216)); truthy(t263351) ? t263351 : Value(0.0); }); set(self, NM(147), t263352, SITE(173217)); t263352; });
(void)({ const Value t263353 = o_105791; set(self, NM(137), t263353, SITE(173218)); t263353; });
(void)({ const Value t263355 = (truthy(({ const bool t263354 = less(get(self, NM(147), SITE(173219)), Value(0.0), 1); !t263354 ? Value(t263354) : get(o_105791, NM(979), SITE(173220)); })) ? listed({listed({Value(0.0), x_105790, TX(65), made(SHAPE(941), {Value(1.0)})})}) : Value(array())); set(self, NM(158), t263355, SITE(173221)); t263355; });
if ((less(get(self, NM(147), SITE(173222)), Value(0.0), 1) && !truthy(get(o_105791, NM(979), SITE(173223))))) {
(void)({ const Value t263356 = get(self, NM(158), SITE(173224)); ({ const Value t263357[] = {listed({Value(0.0), x_105790, TX(65)})}; invoke(t263356, NM(2), SITE(173225), t263357, uint32_t(1)); }); });
}
return self;
}
// state 162723
Value w19405(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_5310;
}
// run8 162896
Value w19430(const Call& c) { (void)c;     Value G17_105850 = c[0]; 
return Value(({ double t263433 = (truthy(({ const Value t263428 = get(G17_105850, NM(2223), SITE(173287)); !truthy(t263428) ? t263428 : get(G17_105850, NM(582), SITE(173288)); })) ? (({ double t263427 = ({ Value t263426 = get(G17_105850, NM(154), SITE(173284)); (num(t263426) - num(get(G17_105850, NM(1972), SITE(173285)))); }); (t263427 + (num(get(G17_105850, NM(799), SITE(173286))) / 2.0)); }) + 0.1) : 0.0); double t263434 = ({ Value t263430 = ({ Value t263429 = get(get(G17_105850, NM(376), SITE(173289)), NM(7), SITE(173290)); add(t263429, Value((num(get(get(G17_105850, NM(376), SITE(173291)), NM(152), SITE(173292))) * 0.6))); }); (num(t263430) - num(get(G17_105850, NM(154), SITE(173293)))); }); Jmax(Jmax(Jmax(1.95, t263433), t263434), ({ double t263432 = ({ Value t263431 = get(G17_105850, NM(154), SITE(173294)); (num(t263431) - num(get(get(G17_105850, NM(562), SITE(173295)), NM(7), SITE(173296)))); }); (t263432 + (num(get(get(G17_105850, NM(562), SITE(173297)), NM(152), SITE(173298))) * 0.6)); })); }));
}
// slung 163705
Value w19516(const Call& c) { (void)c;     Value G17_106126 = c[0]; Value i_106127 = c[1]; Value y_106128 = c[2]; Value x_106129 = c[3]; Value H6_106130 = c[4]; Value t_106131 = c[5]; Value pull2_106132 = c[6]; Value t264181 = c[7]; if (t264181.undef()) t264181 = Value(object()); Value s2_106133 = t264181; Value t264182 = c[8]; if (t264182.undef()) t264182 = Value(1.0); Value d_106134 = t264182; 
return Value(function(w19517, "", 1, {y_106128, H6_106130, i_106127, G17_106126, x_106129, t_106131, pull2_106132, d_106134, s2_106133}, 2));
}
// at 163779
Value w19527(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106156 = c.fn->held_()[0]; const Value t0_106158 = c.fn->held_()[1]; const Value x_106157 = c.fn->held_()[2];  Value t_106159 = c[0]; 
return made(SHAPE(2636), {({ const Value t264225 = w_106156; ({ const Value t264226[] = {t_106159}; invoke(t264225, NM(53), SITE(173838), t264226, uint32_t(1)); }); }), made(SHAPE(2637), {Value(less(t_106159, t0_106158, 0)), ({ const Value t264227[] = {t_106159, t0_106158, add(t0_106158, Value(2.4))}; call(G.on4_5265, undefined, t264227, uint32_t(3)); })}), (truthy(({ const Value t264228[] = {t_106159, t0_106158, add(t0_106158, Value(2.4))}; call(G.on4_5265, undefined, t264228, uint32_t(3)); })) ? listed({Value(function(w19528, "", 1, {x_106157, t_106159}, 2))}) : Value(array()))});
}
// function 163807
Value w19540(const Call& c) { (void)c;     Value p2_106181 = c[0]; 
(void)({ const Value t264311 = p2_106181; ({ const Value t264312[] = {Value((-0.03)), Value((-0.02)), Value(0.06), Value(0.04), TX(4269)}; invoke(t264311, NM(152), SITE(173894), t264312, uint32_t(5)); }); });
(void)({ const Value t264313 = p2_106181; ({ const Value t264314[] = {Value(0.0), Value(0.0), Value(0.06), Value(1.0), Value(5.3), TX(16452), Value(0.014)}; invoke(t264313, NM(190), SITE(173895), t264314, uint32_t(7)); }); });
(void)({ const Value t264315 = p2_106181; ({ const Value t264316[] = {Value(0.04), Value((-0.012)), Value(0.08), Value(0.024), TX(16452)}; invoke(t264315, NM(152), SITE(173896), t264316, uint32_t(5)); }); });
return undefined;
}
// function 165436
Value w19789(const Call& c) { (void)c;     Value c2_106693 = c[0]; 
return Value((less(get(c2_106693, NM(127), SITE(175029)), Value(1.0), 3) && less(get(c2_106693, NM(127), SITE(175030)), Value(4.0), 0)));
}
// function 165862
Value w19852(const Call& c) { (void)c;     Value p2_106861 = c[0]; 
(void)({ const Value t266342 = p2_106861; ({ const Value t266343[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t266342, NM(329), SITE(175327), t266343, uint32_t(5)); }); });
(void)({ const Value t266344 = p2_106861; ({ const Value t266345[] = {Value(0.0), Value(0.0), Value(0.15), TX(4143), Value(0.0)}; invoke(t266344, NM(137), SITE(175328), t266345, uint32_t(5)); }); });
return undefined;
}
// fell 165997
Value w19889(const Call& c) { Globals& G = *now_; (void)c;     Value d_106967 = c[0]; 
return made(SHAPE(2667), {glue({(equal(get(d_106967, NM(158), SITE(175459)), TX(4421)) ? TX(16842) : ({ const Value t266600 = get(({ Value t266599 = G.DOOMED_95; element(t266599, get(d_106967, NM(158), SITE(175456))); }), NM(95), SITE(175457)); ({ const Value t266601[] = {regex(TX(16843), ""), TX(1579)}; invoke(t266600, NM(1561), SITE(175458), t266601, uint32_t(2)); }); })), TX(16844)}), (equal(get(d_106967, NM(2066), SITE(175463)), TX(2949)) ? listed({({ Obj* t266602 = object(6); copyInto(t266602, d_106967); t266602->put(NM(435), TX(2243)); t266602->put(NM(956), TX(3379)); t266602->put(NM(127), ({ const Value t266603 = get(d_106967, NM(127), SITE(175460)); !t266603.none() ? t266603 : Value(14.0); })); t266602->put(NM(508), Value(0.0)); t266602->put(NM(919), Value(function(w19890, "play", 1, {d_106967}, 2))); Value{t266602}; })}) : (equal(get(d_106967, NM(2066), SITE(175462)), TX(2832)) ? listed({({ Obj* t266604 = object(6); copyInto(t266604, d_106967); t266604->put(NM(435), TX(2243)); t266604->put(NM(956), TX(16845)); t266604->put(NM(127), Value(15.0)); t266604->put(NM(508), Value(0.0)); t266604->put(NM(919), Value(function(w19891, "play", 1, {d_106967}, 2))); Value{t266604}; })}) : listed({({ Obj* t266605 = object(5); copyInto(t266605, d_106967); t266605->put(NM(435), (equal(get(d_106967, NM(2066), SITE(175461)), TX(2778)) ? TX(2931) : TX(2243))); t266605->put(NM(956), TX(3360)); t266605->put(NM(127), Value(15.0)); t266605->put(NM(919), Value(function(w19892, "play", 1, {d_106967}, 2))); Value{t266605}; })})))});
}
// hazyAt 166267
Value w19918(const Call& c) { Globals& G = *now_; (void)c;     Value x_107026 = c[0]; Value V4_107027 = c[1]; Value G17_107028 = c[2]; Value i_107029 = c[3]; Value t_107030 = c[4]; Value dx_107031 = c[5]; Value col_107032 = c[6]; Value a2_107033 = c[7]; 
return ({ const Value t266725[] = {x_107026, ({ Obj* t266726 = object(2); copyInto(t266726, V4_107027); t266726->put(NM(108), Value(function(w19919, "X", 1, {V4_107027, dx_107031}, 2))); Value{t266726}; }), G17_107028, i_107029, t_107030, Value(6.0), col_107032, a2_107033}; call(G.hazy_5417, undefined, t266725, uint32_t(8)); });
}
// state 168925
Value w20227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_107851 = ({ const Value t269076 = ({ Value t269073; t269073 = ({ const Value t269074 = get(self, NM(2245), SITE(177652)); const Value t269075 = get(t269074, NM(966), SITE(177653)); if (t269075.none()) goto L269072; call(t269075, t269074, nullptr, uint32_t(0)); }); L269072: t269073; }); truthy(t269076) ? t269076 : construct(global(NM(529), SITE(177654)), nullptr, uint32_t(0)); }); Value q2_107852 = get(self, NM(581), SITE(177655)); Value v_107853 = get(self, NM(182), SITE(177656)); Value w_107854 = get(self, NM(1094), SITE(177657)); Value r_107855 = get(v_107853, NM(1457), SITE(177658)); Value t_107856 = get(self, NM(147), SITE(177659)); Value touch2_107857 = Value(function(w20228, "touch2", 1, {t_107856, self}, 2)); Value s2_107858 = ({ Obj* t269077 = object(8); t269077->put(NM(147), t_107856); t269077->put(NM(2277), d_107851); t269077->put(NM(127), ({ Value t269080 = ({ const Value t269078 = d_107851; invoke(t269078, NM(1293), SITE(177660), nullptr, uint32_t(0)); }); add(t269080, Value((num(({ const Value t269079 = d_107851; invoke(t269079, NM(1294), SITE(177661), nullptr, uint32_t(0)); })) / 60.0))); })); t269077->put(NM(508), ({ const Value t269081[] = {({ const Value t269082 = get(q2_107852, NM(1365), SITE(177662)); truthy(t269082) ? t269082 : Value(1.0); }), get(q2_107852, NM(1957), SITE(177663))}; call(G.wetOf_5495, undefined, t269081, uint32_t(2)); })); t269077->put(NM(1370), ({ const Value t269083[] = {get(q2_107852, NM(1957), SITE(177664))}; call(G.season4_5494, undefined, t269083, uint32_t(1)); })); t269077->put(NM(140), get(v_107853, NM(140), SITE(177665))); t269077->put(NM(2227), get(v_107853, NM(2227), SITE(177666))); copyInto(t269077, w_107854); Value{t269077}; });
if (truthy(({ Value t269084 = G.PLACE5_5442; element(t269084, get(self, NM(435), SITE(177667))); }))) {
(void)({ const Value t269085 = global(NM(50), SITE(177668)); ({ const Value t269086[] = {s2_107858, ({ Value t269088; t269088 = ({ const Value t269090 = ({ Value t269089 = G.PLACE5_5442; element(t269089, get(self, NM(435), SITE(177669))); }); const Value t269091 = get(t269090, NM(538), SITE(177670)); if (t269091.none()) goto L269087; ({ const Value t269092[] = {self, s2_107858, r_107855, touch2_107857, Value(function(w20229, "", 1, {self}, 2))}; call(t269091, t269090, t269092, uint32_t(5)); }); }); L269087: t269088; })}; invoke(t269085, NM(443), SITE(177671), t269086, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(435), SITE(177672)), TX(2929))) {
(void)({ const Value t269093 = global(NM(50), SITE(177673)); ({ const Value t269094[] = {s2_107858, made(SHAPE(2725), {({ const Value t269095[] = {get(q2_107852, NM(135), SITE(177674))}; call(G.fires_1701, undefined, t269095, uint32_t(1)); }), Value(equal(r_107855, TX(3833))), (equal(r_107855, TX(16928)) ? TX(701) : null), Value(equal(r_107855, TX(2032))), (equal(r_107855, TX(16929)) ? get(q2_107852, NM(2229), SITE(177675)) : null), (equal(r_107855, TX(16931)) ? TX(16930) : get(w_107854, NM(107), SITE(177676))), (equal(r_107855, TX(16932)) ? ({ Obj* t269096 = object(2); copyInto(t269096, get(q2_107852, NM(475), SITE(177677))); t269096->put(NM(147), Value(14.0)); Value{t269096}; }) : null), ({ Obj* t269097 = object(4); t269097->put(NM(120), get(q2_107852, NM(135), SITE(177678))); t269097->put(NM(2918), get(q2_107852, NM(1049), SITE(177679))); t269097->put(NM(121), Value((equal(get(q2_107852, NM(135), SITE(177680)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t269097, (truthy(({ const bool t269098 = equal(r_107855, TX(16933)); !t269098 ? Value(t269098) : get(q2_107852, NM(1297), SITE(177682)); })) ? made(SHAPE(2726), {get(q2_107852, NM(1297), SITE(177681))}) : Value(0.0))); Value{t269097}; }), Value(equal(r_107855, TX(16934))), Value(equal(r_107855, TX(16934))), Value(equal(r_107855, TX(16935))), Value((less(({ const Value t269099[] = {TX(3840)}; call(touch2_107857, undefined, t269099, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t269100[] = {TX(3840)}; call(touch2_107857, undefined, t269100, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t269101[] = {TX(3840)}; call(touch2_107857, undefined, t269101, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t269102[] = {TX(3836)}; call(touch2_107857, undefined, t269102, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t269106 = ({ Value t269104; t269104 = ({ const Value t269105 = get(get(self, NM(1349), SITE(177683)), NM(2380), SITE(177684)); if (t269105.none()) goto L269103; get(t269105, NM(140), SITE(177685)); }); L269103: t269104; }); truthy(t269106) ? t269106 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t269111 = ({ Value t269109; t269109 = ({ const Value t269110 = get(get(self, NM(1349), SITE(177686)), NM(4057), SITE(177687)); if (t269110.none()) goto L269108; get(t269110, NM(140), SITE(177688)); }); L269108: t269109; }); truthy(t269111) ? t269111 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t269107[] = {TX(16936)}; call(touch2_107857, undefined, t269107, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_107856) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t269115 = ({ Value t269113; t269113 = ({ const Value t269114 = get(get(self, NM(1349), SITE(177689)), NM(4058), SITE(177690)); if (t269114.none()) goto L269112; get(t269114, NM(140), SITE(177691)); }); L269112: t269113; }); truthy(t269115) ? t269115 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t269116[] = {TX(16925)}; call(touch2_107857, undefined, t269116, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t269120 = ({ Value t269118; t269118 = ({ const Value t269119 = get(get(self, NM(1349), SITE(177692)), NM(1572), SITE(177693)); if (t269119.none()) goto L269117; get(t269119, NM(140), SITE(177694)); }); L269117: t269118; }); truthy(t269120) ? t269120 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t269121[] = {TX(3823)}; call(touch2_107857, undefined, t269121, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2813), SITE(177695)), (({ Value t269127 = ({ Value t269124; t269124 = ({ const Value t269125 = get(get(self, NM(2671), SITE(177703)), NM(499), SITE(177704)); if (t269125.none()) goto L269123; get(t269125, NM(1365), SITE(177705)); }); L269123: t269124; }); equal(t269127, ({ const Value t269126 = get(q2_107852, NM(1365), SITE(177706)); truthy(t269126) ? t269126 : Value(0.0); })); }) ? get(({ const Value t269122[] = {get(get(get(self, NM(2671), SITE(177696)), NM(499), SITE(177697)), NM(135), SITE(177698)), get(get(get(self, NM(2671), SITE(177699)), NM(499), SITE(177700)), NM(1049), SITE(177701))}; call(G.paintOf2_1445, undefined, t269122, uint32_t(2)); }), NM(154), SITE(177702)) : null)})}; invoke(t269093, NM(443), SITE(177707), t269094, uint32_t(2)); }); });
} else {
(void)({ const Value t269128 = global(NM(50), SITE(177708)); ({ const Value t269129[] = {s2_107858, made(SHAPE(2727), {(equal(r_107855, TX(16937)) ? get(q2_107852, NM(1297), SITE(177709)) : null), Value((equal(r_107855, TX(16938)) ? 1.0 : 0.0)), (equal(r_107855, TX(16939)) ? Value(1.0) : get(w_107854, NM(1874), SITE(177710))), Value(equal(r_107855, TX(3826))), Value(equal(r_107855, TX(861))), Value(equal(r_107855, TX(6648))), Value(equal(r_107855, TX(16940))), Value(equal(r_107855, TX(16941))), Value(equal(r_107855, TX(16940))), Value(equal(r_107855, TX(16941))), Value(!truthy(double(i32(num(({ const Value t269133 = ({ Value t269131; t269131 = ({ const Value t269132 = get(get(self, NM(1349), SITE(177711)), NM(2380), SITE(177712)); if (t269132.none()) goto L269130; get(t269132, NM(140), SITE(177713)); }); L269130: t269131; }); truthy(t269133) ? t269133 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t269134[] = {TX(967)}; call(touch2_107857, undefined, t269134, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t269136; t269136 = ({ const Value t269137 = get(self, NM(3138), SITE(177714)); if (t269137.none()) goto L269135; ({ const Value t269138[] = {Value(function(w20230, "", 1, {}, 2))}; invoke(t269137, NM(55), SITE(177715), t269138, uint32_t(1)); }); }); L269135: t269136; })) ? 0.06 : 0.0))})}; invoke(t269128, NM(443), SITE(177716), t269129, uint32_t(2)); }); });
}
}
return s2_107858;
}
// bonnet 169144
Value w20261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107995 = c[0]; Value V4_107996 = c[1]; Value G17_107997 = c[2]; Value rudy_107998 = c[3]; Value R4_107999 = c[4]; 
Value L3_108000 = get(get(get(self, NM(957), SITE(178133)), NM(1174), SITE(178134)), NM(877), SITE(178135)); Value q2_108001 = ({ const Value t269566 = L3_108000; !truthy(t269566) ? t269566 : (truthy(get(G17_107997, NM(582), SITE(178138))) ? get(L3_108000, NM(804), SITE(178136)) : get(L3_108000, NM(1304), SITE(178137))); });
if ((!truthy(q2_108001) || less(lengthOf(q2_108001, SITE(178139)), Value(3.0), 0))) {
return undefined;
}
double w_108002 = ({ Value t269569 = element(({ const Value t269567 = q2_108001; ({ const Value t269568[] = {Value((-1.0))}; invoke(t269567, NM(53), SITE(178140), t269568, uint32_t(1)); }); }), 0.0); (num(t269569) - num(element(element(q2_108001, 0.0), 0.0))); }); Value m3_108003 = (truthy(R4_107999) ? get(get(self, NM(463), SITE(178141)), NM(700), SITE(178142)) : (truthy(rudy_107998) ? Value((num(get(get(get(get(self, NM(463), SITE(178143)), NM(53), SITE(178144)), NM(1517), SITE(178145)), NM(7), SITE(178146))) - 0.02)) : add(get(get(get(get(self, NM(463), SITE(178147)), NM(53), SITE(178148)), NM(662), SITE(178149)), NM(7), SITE(178150)), Value(0.1))));
(void)({ const Value t269570 = p_107995; ({ const Value t269571[] = {({ const Value t269572 = V4_107996; ({ const Value t269573[] = {m3_108003}; invoke(t269572, NM(108), SITE(178151), t269573, uint32_t(1)); }); }), ({ Value t269574 = get(V4_107996, NM(113), SITE(178152)); add(t269574, Value((0.05 * num(get(V4_107996, NM(158), SITE(178153)))))); }), Value(function(w20262, "", 1, {Value(w_108002), self}, 2))}; invoke(t269570, NM(53), SITE(178154), t269571, uint32_t(3)); }); });
return undefined;
}
// function 169246
Value w20289(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_108055 = c.fn->held_()[0];  Value id_108063 = c[0]; 
Value l_108064 = element(G.BY_5480, id_108063);
if (truthy(l_108064)) {
(void)({ Value t269735 = get(self, NM(2143), SITE(178285)); ({ const Value t269734 = element(l_108064, 3.0); set(t269735, NM(2365), t269734, SITE(178286)); t269734; }); });
}
(void)({ Value t269737; t269737 = ({ const Value t269738 = app_108055; const Value t269739 = get(t269738, NM(2335), SITE(178287)); if (t269739.none()) goto L269736; ({ const Value t269740[] = {get(self, NM(377), SITE(178288)), id_108063}; call(t269739, t269738, t269740, uint32_t(2)); }); }); L269736: t269737; });
return undefined;
}
// bale 170419
Value f20476(double a2_108609, double y_108610, Value p_108587, Value R4_108589) { 
(void)({ const Value t271083 = p_108587; ({ const Value t271084[] = {Value(a2_108609), Value(y_108610), Value(0.92), Value(0.46), ({ const Value t271085 = p_108587; ({ const Value t271086[] = {Value(0.0), Value((y_108610 + 0.46)), Value(0.0), Value(y_108610), listed({Value(0.0), TX(17127)}), listed({Value(1.0), TX(17128)})}; invoke(t271085, NM(251), SITE(179280), t271086, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t271083, NM(152), SITE(179281), t271084, uint32_t(7)); }); });
{ double i_108611 = 0.0;
for (; (i_108611 < 26.0); (i_108611 = (i_108611 + 1.0))) {
{
double u_108612 = ((a2_108609 + 0.05) + (num(call(R4_108589, undefined, nullptr, uint32_t(0))) * 0.74)); double v_108613 = ((y_108610 + 0.05) + (num(call(R4_108589, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t271088 = p_108587; ({ const Value t271089[] = {listed({listed({Value(u_108612), Value(v_108613)}), listed({Value((u_108612 + 0.1)), Value((v_108613 + (0.03 * (num(call(R4_108589, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17129), Value(0.008)}; invoke(t271088, NM(198), SITE(179282), t271089, uint32_t(3)); }); });
}
} }
for (Walk t271090(listed({Value(0.26), Value(0.66)})); t271090.next();) { Value q2_108614 = t271090.now();
(void)({ const Value t271091 = p_108587; ({ const Value t271092[] = {listed({listed({add(Value(a2_108609), q2_108614), Value(y_108610)}), listed({add(Value(a2_108609), q2_108614), Value((y_108610 + 0.46))})}), TX(4111), Value(0.012)}; invoke(t271091, NM(198), SITE(179283), t271092, uint32_t(3)); }); });
}
return undefined;
}
// function 171987
Value w20679(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_109471 = c.fn->held_()[0];   
return Value((num(till2_109471) - num(get(self, NM(147), SITE(181059)))));
}
// function 172081
Value w20690(const Call& c) { (void)c;   const Value d_109517 = c.fn->held_()[0];  const Value t273457 = listOf(c[0]); Value k_109519 = element(t273457, 0.0); Value v_109520 = element(t273457, 1.0); 
return glue({({ const Value t273458 = d_109517; ({ const Value t273459[] = {k_109519}; invoke(t273458, NM(245), SITE(181166), t273459, uint32_t(1)); }); }), TX(220), (less(v_109520, Value(0.0), 1) ? TX(23) : TX(24)), TX(220), ({ const Value t273460 = d_109517; ({ const Value t273461[] = {Value(std::fabs(num(v_109520)))}; invoke(t273460, NM(1942), SITE(181167), t273461, uint32_t(1)); }); })});
}
// function 172453
Value w20743(const Call& c) { (void)c;   const Value z_109701 = c.fn->held_()[0]; const Value top3_109706 = c.fn->held_()[1];  Value o2_109712 = c[0]; 
return Value(less(({ Value t274020 = ({ Value t274019 = element(z_109701, o2_109712); add(t274019, element(z_109701, add(o2_109712, Value(1.0)))); }); add(t274020, element(z_109701, add(o2_109712, Value(2.0)))); }), top3_109706, 3));
}
// function 172631
Value w20763(const Call& c) { Globals& G = *now_; (void)c;   const Value u_109836 = c.fn->held_()[0];  const Value t274290 = listOf(c[0]); Value a2_109837 = element(t274290, 0.0); 
return Value((less(u_109836, a2_109837, 1) ? ({ Value t274293 = ({ const Value t274291[] = {Value((num(u_109836) - num(a2_109837))), Value(0.0), Value(0.14)}; call(G.st3_5683, undefined, t274291, uint32_t(3)); }); (num(t274293) * (1.0 - num(({ const Value t274292[] = {Value((num(u_109836) - num(a2_109837))), Value(0.3), Value(1.8)}; call(G.st3_5683, undefined, t274292, uint32_t(3)); })))); }) : 0.0));
}
// function 173630
Value w20923(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110340 = c[0]; 
(void)({ const Value t275573 = p3_110340; ({ const Value t275574[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4521), G.INK21_5726, Value(0.02)}; invoke(t275573, NM(152), SITE(182237), t275574, uint32_t(7)); }); });
(void)({ const Value t275575 = p3_110340; ({ const Value t275576[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17636), G.INK21_5726}; invoke(t275575, NM(152), SITE(182238), t275576, uint32_t(6)); }); });
return undefined;
}
// function 174002
Value w20983(const Call& c) { (void)c;     const Value t276070 = listOf(c[0]); Value t_110496 = element(t276070, 0.0); Value n3_110497 = element(t276070, 1.0); Value v_110498 = element(t276070, 2.0); Value s2_110499 = element(t276070, 3.0); Value b_110500 = element(t276070, 4.0); Value till2_110501 = element(t276070, 5.0); 
return listed({t_110496, n3_110497, Value((num(v_110498) - 3.0)), s2_110499, b_110500, till2_110501});
}
// X 174036
Value w20990(const Call& c) { (void)c;   const Value P15_110521 = c.fn->held_()[0]; const double M7_110510 = num(c.fn->held_()[1]);  Value a2_110522 = c[0]; 
return Value(((num(a2_110522) - num(get(P15_110521, NM(12), SITE(182510)))) * M7_110510));
}
// patch5 174266
Value w21001(const Call& c) { Globals& G = *now_; (void)c;     Value p_110564 = c[0]; Value a2_110565 = c[1]; Value b_110566 = c[2]; Value r_110567 = c[3]; Value c2_110568 = c[4]; Value old3_110569 = c[5]; 
(void)({ const Value t276170 = p_110564; ({ const Value t276171[] = {a2_110565, b_110566, r_110567, (truthy(old3_110569) ? TX(17733) : TX(7283)), (truthy(old3_110569) ? TX(17734) : G.INK4_1678), Value(0.003)}; invoke(t276170, NM(137), SITE(182565), t276171, uint32_t(6)); }); });
(void)({ const Value t276172 = p_110564; ({ const Value t276173[] = {a2_110565, b_110566, Value((num(r_110567) * 0.74)), c2_110568, Value(0.0)}; invoke(t276172, NM(137), SITE(182566), t276173, uint32_t(5)); }); });
(void)({ const Value t276174 = p_110564; ({ const Value t276175[] = {Value((num(a2_110565) - (num(r_110567) * 0.3))), Value((num(b_110566) - (num(r_110567) * 0.42))), Value((num(r_110567) * 0.2)), Value((num(r_110567) * 0.86)), (truthy(old3_110569) ? TX(17735) : TX(17736)), Value(0.0)}; invoke(t276174, NM(152), SITE(182567), t276175, uint32_t(6)); }); });
(void)({ const Value t276176 = p_110564; ({ const Value t276177[] = {Value((num(a2_110565) - (num(r_110567) * 0.06))), add(b_110566, Value((num(r_110567) * 0.16))), Value((num(r_110567) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_110569) ? TX(17735) : TX(17736)), Value((num(r_110567) * 0.17))}; invoke(t276176, NM(190), SITE(182568), t276177, uint32_t(7)); }); });
if (truthy(old3_110569)) {
{
(void)({ const Value t276178 = p_110564; ({ const Value t276179[] = {listed({listed({Value((num(a2_110565) - (num(r_110567) * 0.6))), Value((num(b_110566) - (num(r_110567) * 0.3)))}), listed({add(a2_110565, Value((num(r_110567) * 0.1))), Value((num(b_110566) - (num(r_110567) * 0.62)))})}), TX(17737), Value(0.004)}; invoke(t276178, NM(198), SITE(182569), t276179, uint32_t(3)); }); });
(void)({ const Value t276180 = p_110564; ({ const Value t276181[] = {listed({listed({add(a2_110565, Value((num(r_110567) * 0.3))), add(b_110566, Value((num(r_110567) * 0.55)))}), listed({add(a2_110565, Value((num(r_110567) * 0.6))), add(b_110566, Value((num(r_110567) * 0.2)))})}), TX(17738), Value(0.004)}; invoke(t276180, NM(198), SITE(182570), t276181, uint32_t(3)); }); });
}
}
return undefined;
}
// trees2 174374
Value w21009(const Call& c) { Globals& G = *now_; (void)c;     Value p_110607 = c[0]; Value w_110608 = c[1]; Value y_110609 = c[2]; Value t276237 = c[3]; if (t276237.undef()) t276237 = TX(17749); Value c2_110610 = t276237; Value t276238 = c[4]; if (t276238.undef()) t276238 = Value(16.0); Value n3_110611 = t276238; 
{ double i_110612 = 0.0;
for (; less(Value(i_110612), n3_110611, 0); (i_110612 = (i_110612 + 1.0))) {
{
double r_110613 = (0.22 + (0.2 * num(({ const Value t276240[] = {Value(5.0), Value(i_110612)}; call(G.hash_228, undefined, t276240, uint32_t(2)); }))));
(void)({ const Value t276241 = p_110607; ({ const Value t276242[] = {Value(((({ double t276244 = (i_110612 + 0.5); (t276244 + (0.4 * (num(({ const Value t276243[] = {Value(6.0), Value(i_110612)}; call(G.hash_228, undefined, t276243, uint32_t(2)); })) - 0.5))); }) / num(n3_110611)) * num(w_110608))), add(y_110609, Value((r_110613 * 0.7))), Value(r_110613), c2_110610, Value(0.0)}; invoke(t276241, NM(137), SITE(182587), t276242, uint32_t(5)); }); });
}
} }
(void)({ const Value t276245 = p_110607; ({ const Value t276246[] = {Value((-0.1)), Value((num(y_110609) - 0.2)), add(w_110608, Value(0.2)), Value(0.32), c2_110610, Value(0.0)}; invoke(t276245, NM(152), SITE(182588), t276246, uint32_t(6)); }); });
return undefined;
}
// magnet 174760
Value w21077(const Call& c) { Globals& G = *now_; (void)c;     Value p_110864 = c[0]; Value a2_110865 = c[1]; Value b_110866 = c[2]; Value c2_110867 = c[3]; 
(void)({ const Value t276827 = p_110864; ({ const Value t276828[] = {a2_110865, b_110866, Value(0.011), c2_110867, G.INK22_5781, Value(0.001)}; invoke(t276827, NM(137), SITE(182883), t276828, uint32_t(6)); }); });
(void)({ const Value t276829 = p_110864; ({ const Value t276830[] = {Value((num(a2_110865) - 0.003)), add(b_110866, Value(0.003)), Value(0.004), TX(6107), Value(0.0)}; invoke(t276829, NM(137), SITE(182884), t276830, uint32_t(5)); }); });
return undefined;
}
// live 174978
Value w21118(const Call& c) { (void)c;     Value p_110950 = c[0]; Value t_110951 = c[1]; Value q2_110952 = c[2]; 
(void)({ const Value t277155 = q2_110952; ({ const Value t277156[] = {p_110950, t_110951, TX(2497), Value(2.35), made(SHAPE(577), {TX(64)})}; invoke(t277155, NM(2032), SITE(183017), t277156, uint32_t(5)); }); });
(void)({ const Value t277157 = q2_110952; ({ const Value t277158[] = {p_110950, t_110951, TX(3005), Value(3.05), (equal(get(q2_110952, NM(946), SITE(183018)), TX(2828)) ? made(SHAPE(2843), {Value((-1.0)), TX(64), Value(1.0), TX(736)}) : made(SHAPE(2844), {Value((-1.0)), TX(836), TX(736), TX(836), Value(1.0)}))}; invoke(t277157, NM(2032), SITE(183019), t277158, uint32_t(5)); }); });
(void)({ const Value t277159 = q2_110952; ({ const Value t277160[] = {p_110950, t_110951, TX(14583), Value(4.9), made(SHAPE(1331), {Value((-1.0)), TX(997)})}; invoke(t277159, NM(2032), SITE(183020), t277160, uint32_t(5)); }); });
return undefined;
}
// function 175856
Value w21272(const Call& c) { Globals& G = *now_; (void)c;     Value p_111371 = c[0]; Value w_111372 = c[1]; Value h4_111373 = c[2]; Value q3_111374 = c[3]; 
bool out10_111375 = less(({ Value t278344; t278344 = ({ const Value t278345 = get(q3_111374, NM(232), SITE(183540)); if (t278345.none()) goto L278343; get(t278345, NM(140), SITE(183541)); }); L278343: t278344; }), Value(20.0), 1);
(void)({ const Value t278346 = p_111371; ({ const Value t278347[] = {Value((-0.1)), Value((-0.1)), add(w_111372, Value(0.2)), add(h4_111373, Value(0.2)), TX(18108), Value(0.0)}; invoke(t278346, NM(152), SITE(183542), t278347, uint32_t(6)); }); });
(void)({ const Value t278348 = p_111371; ({ const Value t278349[] = {Value((-0.1)), Value((-0.1)), add(w_111372, Value(0.2)), Value((num(h4_111373) * 0.2)), ({ const Value t278350 = p_111371; ({ const Value t278351[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_111373) * 0.14)), listed({Value(0.0), TX(18109)}), listed({Value(1.0), TX(18110)})}; invoke(t278350, NM(251), SITE(183543), t278351, uint32_t(6)); }); }), Value(0.0)}; invoke(t278348, NM(152), SITE(183544), t278349, uint32_t(6)); }); });
(void)({ const Value t278352 = p_111371; ({ const Value t278353[] = {listed({listed({Value(0.06), Value((num(h4_111373) * 0.14))}), listed({Value(0.98), Value((num(h4_111373) * 0.14))}), listed({Value(0.98), Value((num(h4_111373) * 0.92))}), listed({Value(0.3), Value((num(h4_111373) * 0.92))})}), ({ const Value t278354 = p_111371; ({ const Value t278355[] = {Value(0.0), Value((num(h4_111373) * 0.14)), Value(0.6), h4_111373, listed({Value(0.0), TX(18111)}), listed({Value(0.6), TX(18112)}), listed({Value(1.0), TX(18113)})}; invoke(t278354, NM(251), SITE(183545), t278355, uint32_t(7)); }); }), G.INK22_5781, Value(0.008)}; invoke(t278352, NM(236), SITE(183546), t278353, uint32_t(4)); }); });
(void)({ const Value t278356 = p_111371; ({ const Value t278357[] = {listed({listed({Value(0.4), Value((num(h4_111373) * 0.16))}), listed({Value(0.55), Value((num(h4_111373) * 0.16))}), listed({Value(0.72), Value((num(h4_111373) * 0.9))}), listed({Value(0.57), Value((num(h4_111373) * 0.9))})}), TX(18114), Value(0.0)}; invoke(t278356, NM(236), SITE(183547), t278357, uint32_t(3)); }); });
(void)({ const Value t278358 = p_111371; ({ const Value t278359[] = {listed({listed({Value(0.0), Value((num(h4_111373) * 0.13))}), listed({Value(1.1), Value((num(h4_111373) * 0.13))}), listed({Value(1.1), Value((num(h4_111373) * 0.16))}), listed({Value(0.0), Value((num(h4_111373) * 0.16))})}), TX(257), Value(0.0)}; invoke(t278358, NM(236), SITE(183548), t278359, uint32_t(3)); }); });
for (Walk t278360(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t278360.next();) { const Value t278361 = listOf(t278360.now()); Value d_111376 = element(t278361, 0.0); Value al_111377 = element(t278361, 1.0);
(void)({ const Value t278362 = p_111371; ({ const Value t278363[] = {TX(17816), add(Value(0.56), d_111376), add(Value(((num(h4_111373) * 0.5) - 0.06)), d_111376), Value(0.25), glue({TX(18115), al_111377, TX(21)}), TX(11), Value(500.0)}; invoke(t278362, NM(147), SITE(183549), t278363, uint32_t(7)); }); });
}
{ double i_111378 = 0.0;
for (; (i_111378 < 70.0); (i_111378 = (i_111378 + 1.0))) {
(void)({ const Value t278365 = p_111371; ({ const Value t278366[] = {Value((0.36 + (0.42 * num(({ const Value t278367[] = {Value(i_111378), Value(1.0)}; call(G.hash_228, undefined, t278367, uint32_t(2)); }))))), Value(({ double t278369 = ((num(h4_111373) * 0.5) - 0.08); (t278369 + (0.22 * num(({ const Value t278368[] = {Value(i_111378), Value(2.0)}; call(G.hash_228, undefined, t278368, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18116), Value(0.0)}; invoke(t278365, NM(152), SITE(183550), t278366, uint32_t(6)); }); });
} }
{ double i_111379 = 0.0;
for (; (i_111379 < 14.0); (i_111379 = (i_111379 + 1.0))) {
(void)({ const Value t278371 = p_111371; ({ const Value t278372[] = {Value((0.38 + (0.36 * num(({ const Value t278373[] = {Value(i_111379), Value(7.0)}; call(G.hash_228, undefined, t278373, uint32_t(2)); }))))), Value(({ double t278375 = ((num(h4_111373) * 0.5) - 0.08); (t278375 - (0.08 * num(({ const Value t278374[] = {Value(i_111379), Value(8.0)}; call(G.hash_228, undefined, t278374, uint32_t(2)); })))); })), Value(0.0022), TX(18117), Value(0.0)}; invoke(t278371, NM(137), SITE(183551), t278372, uint32_t(5)); }); });
} }
if (out10_111375) {
{
(void)({ const Value t278376 = p_111371; ({ const Value t278377[] = {Value(0.72), Value((num(h4_111373) * 0.02)), Value(0.16), Value(0.05), TX(1712), G.INK22_5781, Value(0.02)}; invoke(t278376, NM(152), SITE(183552), t278377, uint32_t(7)); }); });
(void)({ const Value t278378 = p_111371; ({ const Value t278379[] = {Value(0.8), Value(((num(h4_111373) * 0.02) + 0.025)), Value(0.014), TX(257)}; invoke(t278378, NM(137), SITE(183553), t278379, uint32_t(4)); }); });
}
}
return undefined;
}
// what 175946
Value w21289(const Call& c) { (void)c;     Value p2_111429 = c[0]; Value h4_111430 = c[1]; 
return ({ const Value t278519 = p2_111429; ({ const Value t278520[] = {add(element(h4_111430, 0.0), Value(0.1)), Value((num(element(h4_111430, 1.0)) - 0.09)), Value(function(w21290, "", 1, {}, 2))}; invoke(t278519, NM(447), SITE(183620), t278520, uint32_t(3)); }); });
}
// quiet 177037
Value w21496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t280097; t280097 = ({ const Value t280098 = get(get(self, NM(3587), SITE(184785)), NM(2212), SITE(184786)); if (t280098.none()) goto L280096; invoke(t280098, NM(971), SITE(184787), nullptr, uint32_t(0)); }); L280096: t280097; });
if (truthy(get(self, NM(126), SITE(184788)))) {
{
(void)({ const Value t280099 = null; set(self, NM(126), t280099, SITE(184789)); t280099; });
(void)({ Value t280101; t280101 = ({ const Value t280102 = get(self, NM(3587), SITE(184790)); const Value t280103 = get(t280102, NM(2024), SITE(184791)); if (t280103.none()) goto L280100; ({ const Value t280104[] = {null}; call(t280103, t280102, t280104, uint32_t(1)); }); }); L280100: t280101; });
}
}
return undefined;
}
// function 177495
Value w21605(const Call& c) { (void)c;   const Value b_112209 = c.fn->held_()[0];  const Value t281107 = listOf(c[0]); Value v_112210 = element(t281107, 0.0); Value n3_112211 = element(t281107, 1.0); 
return glue({TX(18458), v_112210, TX(4881), (equal(v_112210, b_112209) ? TX(2461) : TX(2)), TX(14022), Value(equal(v_112210, b_112209)), TX(4839), n3_112211, TX(4882)});
}
// function 177581
Value w21658(const Call& c) { (void)c;     Value c2_112329 = c[0]; 
return get(c2_112329, NM(2017), SITE(186265));
}
// function 177828
Value w21701(const Call& c) { (void)c;   const Value c2_112405 = c.fn->held_()[0];  Value b_112406 = c[0]; 
return Value(({ Value t281727 = get(b_112406, NM(135), SITE(186497)); equal(t281727, get(c2_112405, NM(135), SITE(186498))); }));
}
// function 178063
Value w21725(const Call& c) { Globals& G = *now_; (void)c;   const Value g_112422 = c.fn->held_()[0]; const Value k_112423 = c.fn->held_()[1];  Value __112424 = c[0]; Value n3_112425 = c[1]; 
return ({ const Value t281801[] = {g_112422, Value((num(n3_112425) * num(k_112423)))}; call(G.along2_4663, undefined, t281801, uint32_t(2)); });
}
// rules 179439
Value w21904(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_112623 = ({ const Value t282896[] = {get(G.S36_5897, NM(438), SITE(187655)), call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.changed_4282, undefined, t282896, uint32_t(2)); }); Value fr_112624 = get(({ Value t282897 = G.LEVELS3_4281; element(t282897, get(G.S36_5897, NM(438), SITE(187656))); }), NM(488), SITE(187657));
return glue({TX(18787), (truthy(get(G.S36_5897, NM(1826), SITE(187658))) ? TX(6489) : TX(2)), TX(14047), ({ const Value t282898[] = {get(G.S36_5897, NM(438), SITE(187659)), call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.levelName_4283, undefined, t282898, uint32_t(2)); }), TX(2807), (truthy(lengthOf(m3_112623, SITE(187660))) ? TX(18788) : TX(18789)), TX(2695), ({ const Value t282901 = ({ const Value t282899 = G.GROUPS_4279; ({ const Value t282900[] = {Value(function(w21905, "", 1, {fr_112624, m3_112623}, 2))}; invoke(t282899, NM(16), SITE(187661), t282900, uint32_t(1)); }); }); ({ const Value t282902[] = {TX(2)}; invoke(t282901, NM(17), SITE(187662), t282902, uint32_t(1)); }); })});
}
// rules 179574
Value w21966(const Call& c) { Globals& G = *now_; (void)c;      
Value l_112714 = get(({ Value t283282 = G.LEVELS3_4281; element(t283282, get(G.S36_5897, NM(438), SITE(187984))); }), NM(194), SITE(187985));
return ({ const Value t283285 = ({ const Value t283283 = global(NM(50), SITE(187986)); ({ const Value t283284[] = {l_112714}; invoke(t283283, NM(458), SITE(187987), t283284, uint32_t(1)); }); }); ({ const Value t283286[] = {Value(function(w21967, "", 1, {l_112714}, 2))}; invoke(t283285, NM(319), SITE(187988), t283286, uint32_t(1)); }); });
}
// car 179946
Value w22009(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5897, NM(135), SITE(188284));
}
// turn 180052
Value w22043(const Call& c) { Globals& G = *now_; (void)c;     Value v_112782 = c[0]; 
return ({ const Value t283675 = G.host3_5878; ({ const Value t283676[] = {TX(1199), made(SHAPE(67), {v_112782})}; invoke(t283675, NM(2366), SITE(188357), t283676, uint32_t(2)); }); });
}
// function 180102
Value w22053(const Call& c) { Globals& G = *now_; (void)c;     Value e_112789 = c[0]; 
Value k_112790 = get(e_112789, NM(1284), SITE(188402));
if ((!truthy(({ const Value t283733 = G.held5_6153; ({ const Value t283734[] = {k_112790}; invoke(t283733, NM(516), SITE(188403), t283734, uint32_t(1)); }); })) || !truthy(get(G.S36_5897, NM(2385), SITE(188404))))) {
return undefined;
}
if ((equal(k_112790, TX(19106)) || equal(k_112790, TX(19104)))) {
(void)({ const Value t283735[] = {Value(0.0)}; call(G.setGas_5955, undefined, t283735, uint32_t(1)); });
}
if ((equal(k_112790, TX(19107)) || equal(k_112790, TX(19105)))) {
(void)({ const Value t283736[] = {Value(0.0)}; call(G.setBrake_5956, undefined, t283736, uint32_t(1)); });
}
if ((equal(k_112790, TX(19108)) || equal(k_112790, TX(14471)))) {
(void)call(G.upUp_5982, undefined, nullptr, uint32_t(0));
}
if ((equal(k_112790, TX(19109)) || equal(k_112790, TX(14473)))) {
(void)call(G.downUp_6053, undefined, nullptr, uint32_t(0));
}
if (equal(k_112790, TX(19122))) {
(void)({ const Value t283737[] = {Value(false)}; call(G.crank6_6040, undefined, t283737, uint32_t(1)); });
}
if (equal(k_112790, TX(19112))) {
(void)call(G.handUp_6002, undefined, nullptr, uint32_t(0));
}
if (equal(k_112790, TX(19113))) {
(void)({ const Value t283738[] = {Value(false)}; call(G.horn2_6013, undefined, t283738, uint32_t(1)); });
}
if (equal(k_112790, TX(19114))) {
(void)f6355();
}
if (equal(k_112790, TX(19115))) {
(void)call(G.lampUp_6020, undefined, nullptr, uint32_t(0));
}
if (equal(k_112790, TX(19040))) {
(void)call(G.aUp_6036, undefined, nullptr, uint32_t(0));
}
if (equal(k_112790, TX(19110))) {
{
(void)(G.byKey_5979 = 0.0);
(void)call(G.foot7_5980, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f77, "shadows.js:24 lie"},
{(const void*)w141, "germanykit.js:17 dim"},
{(const void*)w190, "waterface.js:43 function"},
{(const void*)w571, "figure.js:171 function"},
{(const void*)w614, "figure.js:211 nozzle"},
{(const void*)w663, "figure.js:215 harp"},
{(const void*)w733, "wildkin.js:18 fill"},
{(const void*)w1005, "stationlocal.js:90 when"},
{(const void*)w1026, "stationlocal.js:105 n"},
{(const void*)g1101, "stationlocal.js:149 function"}, {(const void*)w1101, "stationlocal.js:149 function"},
{(const void*)g1107, "stationlocal.js:151 function"}, {(const void*)w1107, "stationlocal.js:151 function"},
{(const void*)w1119, "stationlocal.js:161 function"},
{(const void*)w1122, "stationlocal.js:161 function"},
{(const void*)g1132, "stationlocal.js:169 function"}, {(const void*)w1132, "stationlocal.js:169 function"},
{(const void*)g1135, "stationlocal.js:173 function"}, {(const void*)w1135, "stationlocal.js:173 function"},
{(const void*)w1151, "stationwild.js:17 function"},
{(const void*)w1156, "stationwild.js:19 function"},
{(const void*)w1192, "stationwild.js:33 function"},
{(const void*)f1286, "stationrest.js:14 back5"}, {(const void*)w1286, "stationrest.js:14 back5"},
{(const void*)g1299, "stationrest.js:49 function"}, {(const void*)w1299, "stationrest.js:49 function"},
{(const void*)g1391, "stationmoonrest.js:34 function"}, {(const void*)w1391, "stationmoonrest.js:34 function"},
{(const void*)w1577, "carlines.js:81 function"},
{(const void*)w1587, "carforms.js:393 function"},
{(const void*)f1622, "carart.js:1178 trace2"},
{(const void*)w1640, "carart.js:1222 function"},
{(const void*)w1662, "carart.js:1288 function"},
{(const void*)w1945, "roadpaint.js:70 function"},
{(const void*)f2132, "roadview.js:468 lay3"},
{(const void*)f2193, "roadview.js:572 shade8"}, {(const void*)w2193, "roadview.js:572 shade8"},
{(const void*)f2208, "roadview.js:601 dust2"}, {(const void*)w2208, "roadview.js:601 dust2"},
{(const void*)f2237, "roadview.js:682 z"},
{(const void*)f2279, "roadview.js:755 touch2"},
{(const void*)f2330, "roadview.js:202 mead"},
{(const void*)f2361, "roadview.js:231 orb"},
{(const void*)w2458, "roadview.js:886 function"},
{(const void*)w2459, "roadview.js:886 function"},
{(const void*)w2507, "nevadaview.js:77 function"},
{(const void*)f2580, "nevadaland.js:67 groves"},
{(const void*)f2600, "nevadaland.js:117 foot8"},
{(const void*)f2643, "nevadaland.js:181 r"}, {(const void*)w2643, "nevadaland.js:181 r"},
{(const void*)f2767, "stalls.js:26 stand3"},
{(const void*)w2814, "asiaview.js:94 function"},
{(const void*)f2830, "asiaview.js:125 put7"},
{(const void*)f2848, "asiaview.js:148 r"},
{(const void*)f2917, "asiaplaces.js:103 town2"},
{(const void*)w2952, "africaplaces.js:52 function"},
{(const void*)w3204, "mooncity.js:108 function"},
{(const void*)w3212, "mooncity.js:110 function"},
{(const void*)f3248, "mooncity.js:142 belt"},
{(const void*)w3340, "moonsky.js:12 after"},
{(const void*)w3343, "moonsky.js:16 function"},
{(const void*)f3476, "dreamview.js:175 door4"},
{(const void*)w3550, "japantokyo.js:95 function"},
{(const void*)w3649, "japantowns.js:16 function"},
{(const void*)w3656, "japantowns.js:24 function"},
{(const void*)f3664, "japantowns.js:34 ryokan"},
{(const void*)w3673, "japansights.js:20 function"},
{(const void*)f3705, "japansights.js:84 cranes"}, {(const void*)w3705, "japansights.js:84 cranes"},
{(const void*)f3750, "stamps.js:62 bounds"},
{(const void*)w3929, "earth.js:77 function"},
{(const void*)f4038, "borewall.js:27 half0"},
{(const void*)w4240, "form3.js:140 function"},
{(const void*)f4359, "houses.js:34 deep4"},
{(const void*)w4422, "cast.js:51 function"},
{(const void*)f4444, "meet.js:41 foot8"},
{(const void*)f4498, "meet.js:127 Q4"},
{(const void*)f4531, "tokyo.js:35 quad2"},
{(const void*)f4540, "skyline.js:12 horizon"},
{(const void*)w4598, "skin.js:17 weld"},
{(const void*)w4705, "solid.js:65 function"},
{(const void*)w4751, "solid.js:82 function"},
{(const void*)f4774, "solid.js:103 Q4"},
{(const void*)f4866, "traffic.js:376 stack2"},
{(const void*)w4928, "moonview.js:38 function"},
{(const void*)w4943, "rear.js:25 function"},
{(const void*)w5172, "builder.js:46 function"},
{(const void*)f5277, "career.js:288 standings"},
{(const void*)w5287, "career.js:351 function"},
{(const void*)w5294, "career.js:360 function"},
{(const void*)w5296, "career.js:363 prace"},
{(const void*)f5350, "career.js:533 clear2"},
{(const void*)f5416, "career.js:825 close"},
{(const void*)w5453, "career.js:900 function"},
{(const void*)w5473, "career.js:924 function"},
{(const void*)w5478, "career.js:927 function"},
{(const void*)w5480, "career.js:929 function"},
{(const void*)w5484, "career.js:931 function"},
{(const void*)f5584, "shopmarta.js:10 M7"},
{(const void*)w5667, "shopollie.js:70 function"},
{(const void*)f5703, "shopollie.js:139 box9"},
{(const void*)w5862, "shopshed.js:130 function"},
{(const void*)w6075, "shopacts.js:56 function"},
{(const void*)w6125, "shopacts.js:147 function"},
{(const void*)f6145, "shoplife.js:63 weeks3"},
{(const void*)f6214, "shopbig.js:22 home"}, {(const void*)w6214, "shopbig.js:22 home"},
{(const void*)w6396, "clocks.js:1 ADDED"},
{(const void*)f6533, "draw.js:261 plot3"},
{(const void*)w6559, "dials2.js:20 function"},
{(const void*)w6568, "dials2.js:42 back"},
{(const void*)w6607, "dials2.js:157 function"},
{(const void*)w6722, "dials2.js:432 back"},
{(const void*)w6735, "swaps.js:420 function"},
{(const void*)w6836, "dials.js:172 function"},
{(const void*)w6882, "dials.js:300 back"},
{(const void*)w6898, "dials.js:332 live"},
{(const void*)w6917, "dials.js:378 back"},
{(const void*)w6925, "dials.js:383 live"},
{(const void*)w7057, "clocks.js:21 v"},
{(const void*)f7081, "clocks.js:92 H6"},
{(const void*)w7158, "clocks.js:285 function"},
{(const void*)w7196, "report.js:20 function"},
{(const void*)w7200, "report.js:24 event"},
{(const void*)w7273, "motion.js:24 spring"},
{(const void*)f7300, "motion.js:121 span7"},
{(const void*)f7301, "motion.js:125 thing2"},
{(const void*)w7380, "shadows.js:12 each"},
{(const void*)w7450, "water.js:64 function"},
{(const void*)w7594, "germanydom.js:80 shopstreet"},
{(const void*)w8107, "europe.js:44 species"},
{(const void*)w8160, "roadcars.js:23 PANES"},
{(const void*)w8182, "roadhorn.js:7 useHorns"},
{(const void*)w8238, "roadfast.js:46 hunt"},
{(const void*)w8259, "roadfast.js:77 function"},
{(const void*)w8279, "roadclose.js:21 step"},
{(const void*)w8315, "roadsolid.js:24 mine"},
{(const void*)w8379, "roadhand.js:37 plan"},
{(const void*)w8400, "roadhand.js:84 function"},
{(const void*)w8430, "traffic.js:20 push"},
{(const void*)w8468, "traffic.js:99 ask"},
{(const void*)w8534, "figure.js:48 ground"},
{(const void*)w8643, "fauna.js:114 function"},
{(const void*)w8671, "wildkin.js:139 hare"},
{(const void*)w8700, "roadside.js:46 cell"},
{(const void*)w8829, "stationkinds.js:108 stream"},
{(const void*)f8830, "stationkinds.js:109 neon"},
{(const void*)w8851, "roadstop.js:74 flat2"},
{(const void*)w8905, "roadstop.js:184 merge"},
{(const void*)w8943, "stationlocal.js:30 oddPet"},
{(const void*)w9001, "stationplays.js:86 function"},
{(const void*)w9048, "stationplays.js:112 function"},
{(const void*)w9086, "stationway.js:48 ours"},
{(const void*)w9176, "stationlife.js:149 function"},
{(const void*)w9190, "stationlife.js:169 function"},
{(const void*)w9192, "stationlife.js:174 wide"},
{(const void*)w9258, "stationlife.js:247 poly"},
{(const void*)w9442, "carpipes.js:18 split2"},
{(const void*)w9472, "carart.js:1312 function"},
{(const void*)w9499, "carart.js:1335 function"},
{(const void*)w9602, "roadage.js:47 sanded"},
{(const void*)w9676, "roadage.js:135 function"},
{(const void*)w9720, "cloudpaint.js:90 tow"},
{(const void*)w9735, "cloudpaint.js:144 function"},
{(const void*)w9849, "wild.js:15 when"},
{(const void*)w9883, "wild.js:78 things"},
{(const void*)w9901, "wild.js:102 dress"},
{(const void*)w9927, "wild.js:146 function"},
{(const void*)w10111, "shopwrecks.js:9 spud"},
{(const void*)w10129, "shopwrecks.js:78 function"},
{(const void*)w10131, "shopwrecks.js:79 pen3"},
{(const void*)w10194, "roadpaint.js:14 function"},
{(const void*)w10388, "alpssights.js:105 paddle"},
{(const void*)w10448, "alpsland.js:9 crag"},
{(const void*)w10459, "alpsland.js:18 function"},
{(const void*)w10514, "alpsregions.js:40 species"},
{(const void*)w10644, "nevadaview.js:42 saguaro"},
{(const void*)w10652, "nevadaview.js:60 function"},
{(const void*)w10686, "nevadaview.js:222 giant"},
{(const void*)w10797, "nevadaland.js:28 jeffrey"},
{(const void*)w10812, "nevadaland.js:77 function"},
{(const void*)w10929, "nevadasights.js:40 adobe"},
{(const void*)w10938, "nevadasights.js:49 hoodoos"},
{(const void*)w11001, "nevadasights.js:127 radarhill"},
{(const void*)w11035, "nevadasights.js:159 function"},
{(const void*)w11040, "nevadasights.js:163 function"},
{(const void*)w11046, "nevadalittles.js:11 shore3"},
{(const void*)w11103, "nevadalittles.js:83 conjurer"},
{(const void*)w11123, "nevadalittles.js:106 boattrailer"},
{(const void*)w11132, "nevadalittles.js:117 snowshoes"},
{(const void*)w11287, "africaplants.js:11 round6"},
{(const void*)w11305, "africaplants.js:25 reed"},
{(const void*)w11349, "africahouses.js:40 panes3"},
{(const void*)w11383, "africalittles.js:39 baboons"},
{(const void*)w11591, "africamarket.js:6 function"},
{(const void*)w11617, "africamarket.js:27 function"},
{(const void*)w11674, "asiaview.js:20 neonText2"},
{(const void*)w11689, "asiaview.js:43 areca"},
{(const void*)f11700, "asiaview.js:55 put7"},
{(const void*)w11738, "asiaview.js:208 mirrorOf"},
{(const void*)w11793, "asiaview.js:320 function"},
{(const void*)w11872, "asiaplaces.js:157 caverock"},
{(const void*)w11918, "asiaplaces.js:203 tinlake"},
{(const void*)w11951, "asiaplaces.js:245 function"},
{(const void*)w12106, "africa.js:32 rainNorth"},
{(const void*)w12113, "africa.js:47 snow"},
{(const void*)w12130, "africa.js:107 species"},
{(const void*)w12264, "asia.js:84 species"},
{(const void*)w12291, "floridaview.js:22 slashpine"},
{(const void*)w12513, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w12645, "floridaplaces.js:288 launchcrowd"},
{(const void*)w12655, "floridacity.js:7 kindOf5"},
{(const void*)w12673, "floridacity.js:42 terrace3"},
{(const void*)w12760, "moonlock.js:23 rest"},
{(const void*)w12799, "moonstamp.js:12 on"},
{(const void*)w12877, "moontown.js:47 frontOf"},
{(const void*)w13038, "moonlockview.js:21 stage"},
{(const void*)w13138, "moonrest.js:48 function"},
{(const void*)w13282, "japankit.js:91 matsu"},
{(const void*)w13367, "japantokyo.js:210 deckAt"},
{(const void*)w13454, "japanplaces.js:73 garden"},
{(const void*)w13484, "japanroad.js:10 deckAt2"},
{(const void*)w13498, "japanlittles.js:25 walkers3"},
{(const void*)f13582, "japanlittles.js:116 r"},
{(const void*)w13594, "japanlittles.js:128 sospost"},
{(const void*)w13609, "japanlittles.js:144 lanternrow"},
{(const void*)w13701, "track.js:28 inside"},
{(const void*)w13728, "stamps.js:24 function"},
{(const void*)f13905, "rails.js:80 nose"},
{(const void*)w13916, "borewall.js:4 mixc8"},
{(const void*)w13935, "sites.js:30 pole"},
{(const void*)w13944, "sites.js:42 car"},
{(const void*)w14003, "sites.js:128 straw"},
{(const void*)w14043, "sites.js:178 up"},
{(const void*)w14052, "sites.js:200 build"},
{(const void*)w14127, "close.js:14 grass"},
{(const void*)w14213, "moon.js:74 function"},
{(const void*)f14249, "moon.js:111 r0"}, {(const void*)w14249, "moon.js:111 r0"},
{(const void*)f14282, "moon.js:130 at15"},
{(const void*)w14361, "moon.js:163 pools"},
{(const void*)w14442, "form3.js:12 cross3"},
{(const void*)w14464, "form3.js:101 function"},
{(const void*)w14495, "meet.js:1 meet"},
{(const void*)w14551, "lines.js:14 hang"},
{(const void*)w14606, "scene.js:58 lowOf"},
{(const void*)w14710, "scene.js:181 function"},
{(const void*)w14792, "scene.js:254 RGN"},
{(const void*)w14972, "solid.js:4 function"},
{(const void*)w15067, "traffic.js:187 nose"},
{(const void*)w15150, "traffic.js:316 function"},
{(const void*)w15152, "traffic.js:317 nose"},
{(const void*)w15252, "traffic.js:503 first"},
{(const void*)w15312, "traffic.js:613 nose"},
{(const void*)w15361, "traffic.js:669 face"},
{(const void*)w15399, "eight.js:184 front"},
{(const void*)w15408, "eight.js:276 function"},
{(const void*)w15431, "eight.js:535 front"},
{(const void*)w15474, "young.js:22 function"},
{(const void*)w15482, "young.js:32 function"},
{(const void*)w15491, "young.js:50 under8"},
{(const void*)f15582, "street.js:97 v"},
{(const void*)w15597, "street.js:247 dash"},
{(const void*)w15682, "icons.js:370 draw"},
{(const void*)w15816, "cars2.js:428 bonnet"},
{(const void*)w15901, "hoods.js:84 draw"},
{(const void*)w16019, "mirror.js:8 lean3"},
{(const void*)w16050, "rules.js:47 stopsItself"},
{(const void*)f16113, "moonview.js:77 V4"},
{(const void*)w16126, "folk.js:7 drop"},
{(const void*)w16147, "gl.js:55 FS"},
{(const void*)w16154, "sunmap.js:22 use"},
{(const void*)w16277, "view.js:57 function"},
{(const void*)w16333, "view.js:145 function"},
{(const void*)w16401, "young.js:33 door"},
{(const void*)w16442, "icons.js:2 speaker3"},
{(const void*)w16452, "icons.js:42 door"},
{(const void*)w16491, "cab.js:23 function"},
{(const void*)w16585, "scene.js:103 smooth2"},
{(const void*)w16633, "scene.js:252 call2"},
{(const void*)w16676, "scene.js:398 function"},
{(const void*)w16679, "scene.js:404 kicked"},
{(const void*)w16817, "ride.js:20 up"},
{(const void*)w16889, "carbook.js:14 len"},
{(const void*)w16894, "order.js:3 function"},
{(const void*)w16922, "profile.js:13 save"},
{(const void*)w17000, "rival.js:19 crossing"},
{(const void*)w17036, "crowd.js:157 pulledUp"},
{(const void*)w17080, "crowd.js:260 function"},
{(const void*)w17368, "surround.js:66 function"},
{(const void*)w17434, "surround.js:136 function"},
{(const void*)w17454, "surround.js:160 function"},
{(const void*)w17533, "surround.js:247 do"},
{(const void*)w17612, "station.js:130 stopMusic"},
{(const void*)w17686, "radio.js:34 function"},
{(const void*)w17898, "venue.js:39 mood"},
{(const void*)f17957, "venue.js:121 hz"}, {(const void*)w17957, "venue.js:121 hz"},
{(const void*)w17986, "venue.js:158 function"},
{(const void*)w18014, "roaddock.js:19 constructor"},
{(const void*)w18162, "tour.js:224 function"},
{(const void*)f18164, "tour.js:234 wide_"},
{(const void*)w18215, "hello.js:35 function"},
{(const void*)w18217, "hello.js:38 go"},
{(const void*)w18377, "story.js:149 act"},
{(const void*)w18407, "story.js:212 none"},
{(const void*)w18446, "story.js:275 only"},
{(const void*)w18460, "story.js:295 log"},
{(const void*)w18470, "story.js:312 tease"},
{(const void*)w18563, "story.js:480 function"},
{(const void*)w18568, "story.js:487 function"},
{(const void*)w18582, "story.js:510 function"},
{(const void*)w18614, "career.js:79 The"},
{(const void*)w18687, "career.js:249 stamp2"},
{(const void*)w18692, "career.js:274 isRival"},
{(const void*)w18765, "career.js:461 function"},
{(const void*)w18941, "career.js:628 dial"},
{(const void*)w18949, "career.js:636 level"},
{(const void*)w19050, "career.js:967 function"},
{(const void*)w19119, "career.js:1020 function"},
{(const void*)w19184, "career.js:1065 n"},
{(const void*)w19198, "careerrun.js:26 function"},
{(const void*)w19205, "careerrun.js:38 function"},
{(const void*)w19257, "shopyard.js:4 css9"},
{(const void*)w19369, "shopway.js:21 constructor"},
{(const void*)w19405, "shopollie.js:1 state"},
{(const void*)w19430, "shopollie.js:14 run8"},
{(const void*)w19516, "shopollie.js:148 slung"},
{(const void*)w19527, "shopollie.js:177 at"},
{(const void*)w19540, "shopollie.js:180 function"},
{(const void*)w19789, "shophome.js:146 function"},
{(const void*)w19852, "shopshed.js:82 function"},
{(const void*)w19889, "shopshed.js:114 fell"},
{(const void*)w19918, "shopshed.js:204 hazyAt"},
{(const void*)w20227, "shop.js:71 state"},
{(const void*)w20261, "shop.js:107 bonnet"},
{(const void*)w20289, "shopview.js:18 function"},
{(const void*)f20476, "firstplaces.js:69 bale"},
{(const void*)w20679, "tin.js:51 function"},
{(const void*)w20690, "tin.js:71 function"},
{(const void*)w20743, "lastweek.js:54 function"},
{(const void*)w20763, "lastweek.js:91 function"},
{(const void*)w20923, "weekcard.js:157 function"},
{(const void*)w20983, "weekcard.js:200 function"},
{(const void*)w20990, "weekcard.js:209 X"},
{(const void*)w21001, "storynear.js:85 patch5"},
{(const void*)w21009, "storyart.js:22 trees2"},
{(const void*)w21077, "storyart.js:86 magnet"},
{(const void*)w21118, "storyart.js:104 live"},
{(const void*)w21272, "storyart.js:187 function"},
{(const void*)w21289, "storyart.js:190 what"},
{(const void*)w21496, "careerview.js:80 quiet"},
{(const void*)w21605, "careerview.js:213 function"},
{(const void*)w21658, "careerview.js:263 function"},
{(const void*)w21701, "main.js:56 function"},
{(const void*)w21725, "main.js:111 function"},
{(const void*)w21904, "main.js:367 rules"},
{(const void*)w21966, "main.js:413 rules"},
{(const void*)w22009, "main.js:466 car"},
{(const void*)w22043, "main.js:480 turn"},
{(const void*)w22053, "main.js:488 function"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
