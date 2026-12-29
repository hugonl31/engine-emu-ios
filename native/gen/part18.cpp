#include "game.hpp"
// function 10390
Value w181(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8143 = c.fn->held_()[0]; const Value dom_8154 = c.fn->held_()[1]; const Value c2_8151 = c.fn->held_()[2];  Value a2_8167 = c[0]; Value b_8168 = c[1]; 
return Value(({ Value t2398 = f179(1.0, ({ const Value t2394 = G.NAMES2_381; ({ const Value t2395[] = {a2_8167}; invoke(t2394, NM(334), SITE(1589), t2395, uint32_t(1)); }); }), world_8143, dom_8154, c2_8151); (num(t2398) - num(f179(1.0, ({ const Value t2396 = G.NAMES2_381; ({ const Value t2397[] = {b_8168}; invoke(t2396, NM(334), SITE(1590), t2397, uint32_t(1)); }); }), world_8143, dom_8154, c2_8151))); }));
}
// shopfront 15015
Value f255(Value K_8781, Value P14_8782, double w_8783, double sign4_8784, Value r_8785) { Globals& G = *now_; 
const Value t3865 = K_8781; needObject(t3865); Value L3_8786 = get(t3865, NM(154), SITE(2456)); Value css11_8787 = get(t3865, NM(198), SITE(2457)); Value mixc14_8788 = get(t3865, NM(199), SITE(2458)); Value t_8789 = element(G.STREET_501, Jmod((Jmod(sign4_8784, 15.0) + 15.0), 15.0)); double open__8790 = ({ Value t3871 = ({ const Value t3866 = L3_8786; ({ const Value t3867[] = {({ const Value t3868[] = {Value(14.0)}; call(r_8785, undefined, t3868, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3866, NM(81), SITE(2459), t3867, uint32_t(4)); }); }); (num(t3871) * ((({ Value t3870 = get(K_8781, NM(82), SITE(2460)); less(t3870, add(Value(21.0), ({ const Value t3869[] = {Value(15.0)}; call(r_8785, undefined, t3869, uint32_t(1)); })), 1); }) || less(get(K_8781, NM(82), SITE(2461)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8791 = ({ Value t3873 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t3873, double(i32((num(({ const Value t3872[] = {Value(16.0)}; call(r_8785, undefined, t3872, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3874 = P14_8782; ({ const Value t3875[] = {Value(0.3), Value(0.3), Value((w_8783 - 0.6)), Value(2.7), ({ const Value t3876[] = {({ const Value t3877[] = {({ const Value t3878 = L3_8786; ({ const Value t3879[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t3878, NM(237), SITE(2462), t3879, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8790))}; call(mixc14_8788, undefined, t3877, uint32_t(3)); })}; call(css11_8787, undefined, t3876, uint32_t(1)); })}; invoke(t3874, NM(212), SITE(2463), t3875, uint32_t(5)); }); });
(void)({ const Value t3880[] = {K_8781, P14_8782, Value(0.3), Value(0.3), Value(((w_8783 * 0.7) - 0.3)), Value(2.7), made(SHAPE(34), {t_8789, Value(((sign4_8784 * 13.0) + 5.0)), Value(open__8790)})}; call(G.goods_5637, undefined, t3880, uint32_t(7)); });
(void)({ const Value t3881[] = {K_8781, P14_8782, Value(((w_8783 * 0.7) + 1.1)), Value(0.3), Value(((w_8783 * 0.3) - 1.4)), Value(2.7), made(SHAPE(34), {t_8789, Value(((sign4_8784 * 13.0) + 6.0)), Value(open__8790)})}; call(G.goods_5637, undefined, t3881, uint32_t(7)); });
(void)({ const Value t3882 = P14_8782; ({ const Value t3883[] = {listed({listed({listed({Value((w_8783 * 0.34)), Value(0.3)}), listed({Value((w_8783 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8783 * 0.7)), Value(0.3)}), listed({Value((w_8783 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3882, NM(213), SITE(2464), t3883, uint32_t(3)); }); });
(void)({ const Value t3884 = P14_8782; ({ const Value t3885[] = {Value(((w_8783 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t3884, NM(212), SITE(2465), t3885, uint32_t(5)); }); });
(void)({ const Value t3886 = P14_8782; ({ const Value t3887[] = {Value((-0.1)), Value(3.0), Value((w_8783 + 0.2)), Value(1.25), q2_8791}; invoke(t3886, NM(212), SITE(2466), t3887, uint32_t(5)); }); });
(void)({ const Value t3888 = P14_8782; ({ const Value t3889[] = {t_8789, Value((w_8783 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8783 * 0.9) / num(lengthOf(t_8789, SITE(2467)))) * 1.9))), (less(get(L3_8786, NM(189), SITE(2468)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t3888, NM(60), SITE(2469), t3889, uint32_t(5)); }); });
(void)({ const Value t3890 = P14_8782; ({ const Value t3891[] = {Value((w_8783 / 2.0)), Value(1.6), Value((w_8783 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8790))}; invoke(t3890, NM(227), SITE(2470), t3891, uint32_t(5)); }); });
return undefined;
}
// wished 16912
Value f341(Value c2_9274, Box* seed2_8851, Box* REG_8854, Box* journeys9_8861, Box* JOURNEYS_8855) { Globals& G = *now_; 
Value p_9276 = f339(c2_9274, journeys9_8861, JOURNEYS_8855, seed2_8851); Value pt_9277 = f342(p_9276, REG_8854); Value ct_9278 = f342(c2_9274, REG_8854); Value a2_9279 = (truthy(pt_9277) ? f340(f339(p_9276, journeys9_8861, JOURNEYS_8855, seed2_8851), REG_8854, seed2_8851) : f340(p_9276, REG_8854, seed2_8851)); Value b_9280 = (truthy(ct_9278) ? f340(f338(c2_9274, journeys9_8861, JOURNEYS_8855, seed2_8851), REG_8854, seed2_8851) : f340(c2_9274, REG_8854, seed2_8851));
Value far6_9283 = (truthy(ct_9278) ? f338(c2_9274, journeys9_8861, JOURNEYS_8855, seed2_8851) : (truthy(pt_9277) ? f339(p_9276, journeys9_8861, JOURNEYS_8855, seed2_8851) : c2_9274)); Value low9_9284 = ({ const Value t4789 = ({ const Value t4784 = f344(p_9276, REG_8854); truthy(t4784) ? t4784 : f344(c2_9274, REG_8854); }); truthy(t4789) ? t4789 : ({ const Value t4788 = ({ const Value t4785 = pt_9277; truthy(t4785) ? t4785 : ct_9278; }); !truthy(t4788) ? t4788 : ({ const Value t4787 = ({ const Value t4786 = f343(p_9276, REG_8854); truthy(t4786) ? t4786 : f343(c2_9274, REG_8854); }); truthy(t4787) ? t4787 : f343(far6_9283, REG_8854); }); }); });
if (truthy(low9_9284)) {
return Value((truthy(({ const Value t4795 = listed({p_9276, c2_9274, far6_9283}); ({ const Value t4796[] = {Value(function(w345, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2))}; invoke(t4795, NM(8), SITE(3051), t4796, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t4790[] = {seed2_8851->v, Value(32.0), get(c2_9274, NM(333), SITE(3044)), get(c2_9274, NM(92), SITE(3045))}; call(G.hash_29, undefined, t4790, uint32_t(4)); })))) : (truthy(({ const Value t4793 = listed({p_9276, c2_9274, far6_9283}); ({ const Value t4794[] = {Value(function(w346, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8854), 0)}, 2))}; invoke(t4793, NM(8), SITE(3050), t4794, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t4791[] = {seed2_8851->v, Value(32.0), get(c2_9274, NM(333), SITE(3046)), get(c2_9274, NM(92), SITE(3047))}; call(G.hash_29, undefined, t4791, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t4792[] = {seed2_8851->v, Value(32.0), get(c2_9274, NM(333), SITE(3048)), get(c2_9274, NM(92), SITE(3049))}; call(G.hash_29, undefined, t4792, uint32_t(4)); })))))));
}
if (truthy(({ const Value t4797 = pt_9277; truthy(t4797) ? t4797 : ct_9278; }))) {
return ({ const Value t4798[] = {a2_9279, b_9280, Value((truthy(pt_9277) ? 0.53 : 0.47))}; call(G.mix_26, undefined, t4798, uint32_t(3)); });
}
return Value((({ Value t4801 = get(p_9276, NM(68), SITE(3055)); equal(t4801, get(c2_9274, NM(68), SITE(3056))); }) ? (num(add(a2_9279, b_9280)) / 2.0) : (Jmin(num(a2_9279), num(b_9280)) + ({ double t4800 = std::fabs((num(a2_9279) - num(b_9280))); (t4800 * num(({ const Value t4799 = get((less(a2_9279, b_9280, 1) ? element(REG_8854->v, get(p_9276, NM(68), SITE(3052))) : element(REG_8854->v, get(c2_9274, NM(68), SITE(3053)))), NM(479), SITE(3054)); !t4799.none() ? t4799 : Value(0.42); }))); }))));
}
Value w341(const Call& c) { (void)c; Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8854 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f341(c[0], seed2_8851, REG_8854, journeys9_8861, JOURNEYS_8855)); }
// function 17484
Value w399(const Call& c) { (void)c;   const Value b_9446 = c.fn->held_()[0]; const Value a2_9445 = c.fn->held_()[1]; const Value kind4_9447 = c.fn->held_()[2]; const Value out9_9448 = c.fn->held_()[3];  Value c2_9449 = c[0]; 
for (Walk t5023(get(c2_9449, NM(419), SITE(3243))); t5023.next();) { Value i_9450 = t5023.now();
if (((less(get(i_9450, NM(64), SITE(3244)), b_9446, 0) && less(({ const Value t5024 = get(i_9450, NM(65), SITE(3245)); !t5024.none() ? t5024 : get(i_9450, NM(64), SITE(3246)); }), a2_9445, 3)) && (!truthy(kind4_9447) || equal(get(i_9450, NM(9), SITE(3247)), kind4_9447)))) {
(void)({ const Value t5025 = out9_9448; ({ const Value t5026[] = {i_9450}; invoke(t5025, NM(5), SITE(3248), t5026, uint32_t(1)); }); });
}
}
return undefined;
}
// heading 17507
Value w409(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_9477 = c[0]; 
Value c2_9478 = f368(s2_9477, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); double u_9479 = ({ double t5048 = (num(s2_9477) - num(get(c2_9478, NM(78), SITE(3262)))); (t5048 / num(get(c2_9478, NM(154), SITE(3263)))); });
return ({ const Value t5049[] = {Value(f366(c2_9478, seed2_8851)), Value(f366(f338(c2_9478, journeys9_8861, JOURNEYS_8855, seed2_8851), seed2_8851)), ({ const Value t5050[] = {Value(u_9479)}; call(G.S_27, undefined, t5050, uint32_t(1)); })}; call(G.mix_26, undefined, t5049, uint32_t(3)); });
}
// line8 18056
Value f439(Value Xa_9737, Value Ha_9738, Value Xb_9739, Value Hb_9740) { 
double g3_9741 = ({ double t5550 = (num(Hb_9740) - num(Ha_9738)); (t5550 / (num(Xb_9739) - num(Xa_9737))); });
return listed({Value(g3_9741), Value(function(w440, "", 1, {Ha_9738, Value(g3_9741), Xa_9737}, 2))});
}
// caps 22503
Value f491(Value l2_10302, double more7_10303, double least_10304, Value c2_10239) { Globals& G = *now_; 
(void)({ const Value t6991 = c2_10239; invoke(t6991, NM(141), SITE(4778), nullptr, uint32_t(0)); });
for (Walk t6992(l2_10302); t6992.next();) { const Value t6993 = listOf(t6992.now()); Value p_10305 = element(t6993, 0.0); Value T4_10306 = element(t6993, 1.0);
{
double r_10307 = (num(({ const Value t6994[] = {add(T4_10306, Value(more7_10303)), Value(least_10304)}; call(G.max2_712, undefined, t6994, uint32_t(2)); })) / 2.0);
{ double i_10308 = 0.0;
for (; ({ double t6997 = i_10308; less(Value(t6997), ({ const Value t6996[] = {Value(1.0), Value((num(lengthOf(p_10305, SITE(4779))) - 1.0))}; call(G.max2_712, undefined, t6996, uint32_t(2)); }), 0); }); (i_10308 = (i_10308 + 1.0))) {
{
const Value t6998 = listOf(element(p_10305, i_10308)); Value x02_10309 = element(t6998, 0.0); Value y02_10310 = element(t6998, 1.0); const Value t7000 = listOf(({ const Value t6999 = element(p_10305, (i_10308 + 1.0)); truthy(t6999) ? t6999 : element(p_10305, i_10308); })); Value x12_10311 = element(t7000, 0.0); Value y12_10312 = element(t7000, 1.0); double t2_10313 = ({ double t7001 = (num(y12_10312) - num(y02_10310)); std::atan2(t7001, (num(x12_10311) - num(x02_10309))); });
(void)({ const Value t7002 = c2_10239; ({ const Value t7003[] = {add(x12_10311, Value((r_10307 * num(({ const Value t7004[] = {Value(t2_10313)}; call(G.sin2_709, undefined, t7004, uint32_t(1)); }))))), Value((num(y12_10312) - (r_10307 * num(({ const Value t7005[] = {Value(t2_10313)}; call(G.cos2_710, undefined, t7005, uint32_t(1)); })))))}; invoke(t7002, NM(148), SITE(4780), t7003, uint32_t(2)); }); });
(void)({ const Value t7006 = c2_10239; ({ const Value t7007[] = {x12_10311, y12_10312, Value(r_10307), Value((t2_10313 - (num(G.PI3_714) / 2.0))), Value((t2_10313 + (num(G.PI3_714) / 2.0)))}; invoke(t7006, NM(158), SITE(4781), t7007, uint32_t(5)); }); });
(void)({ const Value t7008 = c2_10239; ({ const Value t7009[] = {x02_10309, y02_10310, Value(r_10307), Value((t2_10313 + (num(G.PI3_714) / 2.0))), Value((t2_10313 + (num(G.PI3_714) * 1.5)))}; invoke(t7008, NM(158), SITE(4782), t7009, uint32_t(5)); }); });
(void)({ const Value t7010 = c2_10239; invoke(t7010, NM(146), SITE(4783), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// surf 23205
Value w604(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10389 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value it_10402 = c.fn->held_()[3]; const Value line8_10393 = c.fn->held_()[4]; const Value w_10390 = c.fn->held_()[5];   
(void)({ const Value t7745 = c2_10389; invoke(t7745, NM(141), SITE(5086), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_10389; ({ const Value t7747[] = {add(x_10400, Value(0.02)), add(y_10401, Value(0.08)), Value(1.05), Value(0.16), Value(0.04), Value(0.0), Value(G.TAU14_708)}; invoke(t7746, NM(142), SITE(5087), t7747, uint32_t(7)); }); });
(void)({ const Value t7748 = it_10402; set(c2_10389, NM(49), t7748, SITE(5088)); t7748; });
(void)({ const Value t7749 = c2_10389; invoke(t7749, NM(143), SITE(5089), nullptr, uint32_t(0)); });
(void)({ const Value t7750 = line8_10393; set(c2_10389, NM(140), t7750, SITE(5090)); t7750; });
(void)({ const double t7751 = (0.8 * num(w_10390)); set(c2_10389, NM(144), Value(t7751), SITE(5091)); t7751; });
(void)({ const Value t7752 = c2_10389; invoke(t7752, NM(145), SITE(5092), nullptr, uint32_t(0)); });
return undefined;
}
// function 29071
Value w923(const Call& c) { (void)c;     Value b_12392 = c[0]; 
return ({ const Value t14350 = b_12392; ({ const Value t14351[] = {Value(1.0)}; invoke(t14350, NM(906), SITE(9117), t14351, uint32_t(1)); }); });
}
// function 29378
Value w972(const Call& c) { (void)c;     Value a2_12492 = c[0]; 
return ({ const Value t14994 = a2_12492; ({ const Value t14995[] = {Value(1.0)}; invoke(t14994, NM(906), SITE(9574), t14995, uint32_t(1)); }); });
}
// function 30272
Value w1101(const Call& c) { (void)c;   const Value S37_12778 = c.fn->held_()[0];  Value i_12782 = c[0]; 
return ({ const Value t17043 = S37_12778; ({ const Value t17044[] = {TX(1126), null, made(SHAPE(179), {Value(({ double t17045 = (num(element(get(S37_12778, NM(296), SITE(10940)), 0.0)) - 1.0); (t17045 - (num(i_12782) * 0.8)); })), Value((num(get(S37_12778, NM(88), SITE(10941))) - 0.06)), Value((truthy(i_12782) ? 0.75 : 1.0))})}; invoke(t17043, NM(903), SITE(10942), t17044, uint32_t(3)); }); });
}
// function 31021
static Sleeper g1185(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12953 = c[0]; 
Value a2_12954 = ({ const Value t18540 = S37_12953; ({ const Value t18541[] = {({ Obj* t18542 = object(6); copyInto(t18542, ({ const Value t18543 = S37_12953; ({ const Value t18544[] = {TX(663)}; invoke(t18543, NM(891), SITE(12010), t18544, uint32_t(1)); }); })); t18542->put(NM(112), TX(1152)); t18542->put(NM(113), TX(1152)); t18542->put(NM(122), Value(0.0)); t18542->put(NM(123), Value(0.0)); t18542->put(NM(125), Value(0.0)); Value{t18542}; }), TX(35)}; invoke(t18540, NM(902), SITE(12011), t18541, uint32_t(2)); }); }); Value c2_12955 = listed({({ const Value t18545 = S37_12953; ({ const Value t18546[] = {({ const Value t18547 = S37_12953; invoke(t18547, NM(934), SITE(12012), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18545, NM(902), SITE(12013), t18546, uint32_t(2)); }); }), ({ const Value t18548 = S37_12953; ({ const Value t18549[] = {({ const Value t18550 = S37_12953; invoke(t18550, NM(934), SITE(12014), nullptr, uint32_t(0)); }), TX(35)}; invoke(t18548, NM(902), SITE(12015), t18549, uint32_t(2)); }); })});
(void)({ const Value t18551 = element(c2_12955, 0.0); const Value t18553 = get(t18551, NM(0), SITE(12016)); const double t18554 = (num(t18553) - 5.0); set(t18551, NM(0), Value(t18554), SITE(12017)); t18554; });
(void)({ const Value t18555 = element(c2_12955, 1.0); const Value t18557 = get(t18555, NM(0), SITE(12018)); const double t18558 = (num(t18557) - 7.0); set(t18555, NM(0), Value(t18558), SITE(12019)); t18558; });
(void)({ const Value t18559 = S37_12953; ({ const Value t18560[] = {TX(1044), Value((-8.0)), element(c2_12955, 0.0)}; invoke(t18559, NM(884), SITE(12020), t18560, uint32_t(3)); }); });
(void)({ const Value t18561 = S37_12953; ({ const Value t18562[] = {TX(1153), Value((-12.0)), a2_12954}; invoke(t18561, NM(884), SITE(12021), t18562, uint32_t(3)); }); });
Value hide_12956 = ({ const Value t18563 = S37_12953; ({ const Value t18564[] = {Value(0.5)}; invoke(t18563, NM(584), SITE(12022), t18564, uint32_t(1)); }); });
(void)({ const Value t18565 = S37_12953; ({ const Value t18566[] = {({ const Value t18567 = S37_12953; ({ Arr* t18568 = array(1); spread(t18568, ({ const Value t18569 = c2_12955; ({ const Value t18570[] = {Value(function(w1186, "", 2, {S37_12953}, 2))}; invoke(t18569, NM(41), SITE(12023), t18570, uint32_t(1)); }); })); const Value t18568r = invoke(t18567, NM(240), SITE(12024), t18568->a, uint32_t(t18568->n)); keep(t18568); t18568r; }); })}; invoke(t18565, NM(291), SITE(12025), t18566, uint32_t(1)); }); });
if (truthy(hide_12956)) {
{
(void)(co_await Each{({ const Value t18571 = a2_12954; ({ const Value t18572[] = {Value((num(get(S37_12953, NM(0), SITE(12026))) - 1.0)), get(S37_12953, NM(88), SITE(12027)), made(SHAPE(175), {Value(4.6)})}; invoke(t18571, NM(900), SITE(12028), t18572, uint32_t(3)); }); })});
Value b_12959 = ({ const Value t18573 = S37_12953; ({ const Value t18574[] = {TX(921), Value((num(get(S37_12953, NM(0), SITE(12029))) - 0.4)), Value((num(get(S37_12953, NM(88), SITE(12030))) - 0.1))}; invoke(t18573, NM(909), SITE(12031), t18574, uint32_t(3)); }); });
(void)({ const bool t18575 = true; set(a2_12954, NM(933), Value(t18575), SITE(12032)); t18575; });
(void)(co_await Each{({ const Value t18576 = S37_12953; ({ const Value t18577[] = {Value(4.5)}; invoke(t18576, NM(837), SITE(12033), t18577, uint32_t(1)); }); })});
(void)({ const Value t18578 = c2_12955; ({ const Value t18579[] = {Value(function(w1187, "", 2, {}, 2))}; invoke(t18578, NM(12), SITE(12034), t18579, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18580 = S37_12953; ({ Arr* t18581 = array(1); spread(t18581, ({ const Value t18582 = c2_12955; ({ const Value t18583[] = {Value(function(w1188, "", 1, {}, 2))}; invoke(t18582, NM(41), SITE(12035), t18583, uint32_t(1)); }); })); const Value t18581r = invoke(t18580, NM(240), SITE(12036), t18581->a, uint32_t(t18581->n)); keep(t18581); t18581r; }); })});
(void)({ const Value t18584 = S37_12953; ({ const Value t18585[] = {TX(1007), Value((-10.0)), b_12959}; invoke(t18584, NM(884), SITE(12037), t18585, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18586 = S37_12953; ({ const Value t18587[] = {Value(1.4)}; invoke(t18586, NM(837), SITE(12038), t18587, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18588 = S37_12953; ({ Arr* t18589 = array(1); spread(t18589, ({ const Value t18590 = c2_12955; ({ const Value t18591[] = {Value(function(w1189, "", 2, {b_12959, S37_12953}, 2))}; invoke(t18590, NM(41), SITE(12039), t18591, uint32_t(1)); }); })); const Value t18589r = invoke(t18588, NM(240), SITE(12040), t18589->a, uint32_t(t18589->n)); keep(t18589); t18589r; }); })});
(void)({ const bool t18592 = false; set(a2_12954, NM(933), Value(t18592), SITE(12041)); t18592; });
(void)({ const bool t18593 = true; set(b_12959, NM(910), Value(t18593), SITE(12042)); t18593; });
(void)({ const Value t18595 = ({ const Value t18594 = TX(781); set(a2_12954, NM(95), t18594, SITE(12043)); t18594; }); set(a2_12954, NM(438), t18595, SITE(12044)); t18595; });
(void)(co_await Each{({ const Value t18596 = S37_12953; ({ const Value t18597[] = {Value(1.6)}; invoke(t18596, NM(837), SITE(12045), t18597, uint32_t(1)); }); })});
(void)({ const double t18598 = 0.0; set(a2_12954, NM(438), Value(t18598), SITE(12046)); t18598; });
(void)(co_await Each{({ const Value t18599[] = {S37_12953, element(c2_12955, 0.0), a2_12954}; call(G.cuff_5728, undefined, t18599, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18600 = S37_12953; ({ const Value t18601[] = {({ const Value t18602 = a2_12954; ({ const Value t18603[] = {Value((-1.0)), made(SHAPE(180), {Value(true), Value(1.1)})}; invoke(t18602, NM(906), SITE(12047), t18603, uint32_t(2)); }); }), ({ const Value t18604 = element(c2_12955, 0.0); ({ const Value t18605[] = {Value((-1.0)), made(SHAPE(175), {Value(1.1)})}; invoke(t18604, NM(906), SITE(12048), t18605, uint32_t(2)); }); }), ({ const Value t18606 = element(c2_12955, 1.0); ({ const Value t18607[] = {Value((-1.0)), made(SHAPE(175), {Value(1.1)})}; invoke(t18606, NM(906), SITE(12049), t18607, uint32_t(2)); }); })}; invoke(t18600, NM(240), SITE(12050), t18601, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18608 = S37_12953; ({ const Value t18609[] = {({ const Value t18610 = a2_12954; ({ const Value t18611[] = {Value(1.0), made(SHAPE(175), {Value(4.6)})}; invoke(t18610, NM(906), SITE(12051), t18611, uint32_t(2)); }); })}; invoke(t18608, NM(291), SITE(12052), t18609, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18612 = S37_12953; ({ const Value t18613[] = {Value(4.0)}; invoke(t18612, NM(837), SITE(12053), t18613, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18614 = element(c2_12955, 1.0); ({ const Value t18615[] = {TX(1031), Value(4.0)}; invoke(t18614, NM(904), SITE(12054), t18615, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18616 = element(c2_12955, 0.0); ({ const Value t18617[] = {TX(726), Value(4.0), made(SHAPE(98), {TX(49)})}; invoke(t18616, NM(904), SITE(12055), t18617, uint32_t(3)); }); })});
(void)({ const Value t18618 = S37_12953; ({ const Value t18619[] = {TX(1058), Value((-14.0)), element(c2_12955, 0.0)}; invoke(t18618, NM(884), SITE(12056), t18619, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18620 = S37_12953; ({ Arr* t18621 = array(1); spread(t18621, ({ const Value t18622 = c2_12955; ({ const Value t18623[] = {Value(function(w1190, "", 1, {}, 2))}; invoke(t18622, NM(41), SITE(12057), t18623, uint32_t(1)); }); })); const Value t18621r = invoke(t18620, NM(240), SITE(12058), t18621->a, uint32_t(t18621->n)); keep(t18621); t18621r; }); })});
}
}
co_return undefined;
}
Value w1185(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1185(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31311
Value w1217(const Call& c) { (void)c;   const Value a2_13042 = c.fn->held_()[0];  Value q2_13046 = c[0]; 
return Value((({ Value t19068 = get(q2_13046, NM(0), SITE(12316)); less(t19068, get(a2_13042, NM(0), SITE(12317)), 1); }) && !truthy(get(q2_13046, NM(840), SITE(12318)))));
}
// function 31413
Value w1233(const Call& c) { (void)c;   const Value p_13082 = c.fn->held_()[0];  Value a2_13083 = c[0]; Value i_13084 = c[1]; 
return ({ const Value t19313 = a2_13083; ({ const Value t19314[] = {p_13082, Value((3.6 + (num(i_13084) * 0.15))), made(SHAPE(177), {Value(1.0)})}; invoke(t19313, NM(904), SITE(12465), t19314, uint32_t(3)); }); });
}
// function 31503
Value w1244(const Call& c) { (void)c;   const Value S37_13114 = c.fn->held_()[0];  Value i_13118 = c[0]; 
Value a2_13119 = ({ const Value t19539 = S37_13114; ({ const Value t19540[] = {({ const Value t19541 = S37_13114; ({ const Value t19542[] = {TX(663), TX(877), TX(709)}; invoke(t19541, NM(901), SITE(12608), t19542, uint32_t(3)); }); }), TX(35)}; invoke(t19539, NM(902), SITE(12609), t19540, uint32_t(2)); }); });
(void)({ const Value t19543 = a2_13119; const Value t19545 = get(t19543, NM(0), SITE(12610)); const double t19546 = (num(t19545) - (num(i_13118) * 1.8)); set(t19543, NM(0), Value(t19546), SITE(12611)); t19546; });
(void)({ const double t19547 = 4.0; set(a2_13119, NM(125), Value(t19547), SITE(12612)); t19547; });
(void)({ const Value t19548 = (truthy(i_13118) ? TX(1215) : TX(1216)); set(a2_13119, NM(126), t19548, SITE(12613)); t19548; });
return a2_13119;
}
// poo 32272
static Sleeper g1328(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13374 = c[0]; Value d_13375 = c[1]; Value t21181 = c[2]; if (t21181.undef()) t21181 = Value(1.0); Value big3_13376 = t21181; 
(void)({ const bool t21182 = true; set(d_13375, NM(905), Value(t21182), SITE(13669)); t21182; });
(void)({ const double t21183 = 1.0; set(d_13375, NM(741), Value(t21183), SITE(13670)); t21183; });
(void)(co_await Each{({ const Value t21184 = S37_13374; ({ const Value t21185[] = {({ const Value t21186 = S37_13374; ({ const Value t21187[] = {Value(3.0), Value(5.5)}; invoke(t21186, NM(97), SITE(13671), t21187, uint32_t(2)); }); })}; invoke(t21184, NM(837), SITE(13672), t21185, uint32_t(1)); }); })});
Value p_13377 = ({ const Value t21188 = S37_13374; ({ const Value t21189[] = {TX(5), Value(({ Value t21190 = get(d_13375, NM(0), SITE(13673)); (num(t21190) - ((num(get(d_13375, NM(96), SITE(13674))) * 0.28) * num(big3_13376))); })), add(get(d_13375, NM(88), SITE(13675)), Value(0.05)), Value(150.0), made(SHAPE(190), {big3_13376})}; invoke(t21188, NM(915), SITE(13676), t21189, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21191 = S37_13374; ({ const Value t21192[] = {Value(1.0)}; invoke(t21191, NM(837), SITE(13677), t21192, uint32_t(1)); }); })});
(void)({ const double t21193 = 0.0; set(d_13375, NM(741), Value(t21193), SITE(13678)); t21193; });
(void)(co_await Each{({ const Value t21194 = d_13375; ({ const Value t21195[] = {({ Value t21196 = get(d_13375, NM(0), SITE(13679)); add(t21196, Value((num(get(d_13375, NM(96), SITE(13680))) * 0.5))); })}; invoke(t21194, NM(900), SITE(13681), t21195, uint32_t(1)); }); })});
(void)({ const bool t21197 = false; set(d_13375, NM(905), Value(t21197), SITE(13682)); t21197; });
co_return p_13377;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32387
Value w1336(const Call& c) { (void)c;     Value q2_13413 = c[0]; 
return get(q2_13413, NM(840), SITE(13804));
}
// wash 32399
static Sleeper g1337(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13414 = c[0]; Value a2_13415 = c[1]; Value car3_13416 = c[2]; 
(void)(co_await Each{({ const Value t21371 = a2_13415; ({ const Value t21372[] = {TX(683), ({ const Value t21373 = S37_13414; ({ const Value t21374[] = {Value(4.0), Value(9.0)}; invoke(t21373, NM(97), SITE(13805), t21374, uint32_t(2)); }); }), made(SHAPE(204), {TX(698), Value(1.0)})}; invoke(t21371, NM(904), SITE(13806), t21372, uint32_t(3)); }); })});
(void)({ const Value t21375 = S37_13414; ({ const Value t21376[] = {TX(698), Value((-24.0)), a2_13415}; invoke(t21375, NM(884), SITE(13807), t21376, uint32_t(3)); }); });
if (truthy(({ const Value t21377 = S37_13414; ({ const Value t21378[] = {Value(0.5)}; invoke(t21377, NM(584), SITE(13808), t21378, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21379 = a2_13415; ({ const Value t21380[] = {TX(173), Value(3.0), made(SHAPE(98), {TX(772)})}; invoke(t21379, NM(904), SITE(13809), t21380, uint32_t(3)); }); })});
}
if (truthy(({ const Value t21381 = S37_13414; ({ const Value t21382[] = {Value(0.3)}; invoke(t21381, NM(584), SITE(13810), t21382, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21383 = a2_13415; ({ const Value t21384[] = {TX(753), Value(2.0)}; invoke(t21383, NM(904), SITE(13811), t21384, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 32405
static Sleeper g1338(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13417 = c[0]; Value a2_13418 = c[1]; Value car3_13419 = c[2]; 
(void)({ const Value t21385 = S37_13417; ({ const Value t21386[] = {TX(1100), Value((-18.0)), a2_13418}; invoke(t21385, NM(884), SITE(13812), t21386, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21387 = a2_13418; ({ const Value t21388[] = {TX(1101), ({ const Value t21389 = S37_13417; ({ const Value t21390[] = {Value(4.0), Value(9.0)}; invoke(t21389, NM(97), SITE(13813), t21390, uint32_t(2)); }); }), made(SHAPE(177), {Value((-1.0))})}; invoke(t21387, NM(904), SITE(13814), t21388, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21391 = a2_13418; ({ const Value t21392[] = {TX(50), Value(2.0), made(SHAPE(98), {TX(772)})}; invoke(t21391, NM(904), SITE(13815), t21392, uint32_t(3)); }); })});
if (truthy(({ const Value t21393 = S37_13417; ({ const Value t21394[] = {Value(0.4)}; invoke(t21393, NM(584), SITE(13816), t21394, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21395 = a2_13418; ({ const Value t21396[] = {TX(979), Value(2.0)}; invoke(t21395, NM(904), SITE(13817), t21396, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34051
Value w1420(const Call& c) { (void)c;   const Value P14_13641 = c.fn->held_()[0]; const Value l_13643 = c.fn->held_()[1];  Value x_13657 = c[0]; Value q2_13658 = c[1]; 
if (less(f1419(add(Value(50.0), q2_13658), P14_13641), Value(0.16), 3)) {
(void)({ Value t22739 = add(x_13657, Value((1.6 * (num(f1419(add(Value(80.0), q2_13658), P14_13641)) - 0.5)))); f1418(TX(250), t22739, Value((27.2 - (1.2 * num(f1419(add(Value(90.0), q2_13658), P14_13641))))), 0.22, 0.2, undefined, l_13643); });
}
return undefined;
}
// function 35274
Value w1442(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_13805 = c.fn->held_()[0];  Value x2_13812 = c[0]; 
return ({ const Value t23099[] = {Value((1.5 - (num(({ const Value t23100[] = {Value((num(get(a2_13805, NM(0), SITE(14992))) - num(x2_13812)))}; call(G.abs7_1024, undefined, t23100, uint32_t(1)); })) / 6.0)))}; call(G.clamp5_1028, undefined, t23099, uint32_t(1)); });
}
// function 41867
Value w1579(const Call& c) { (void)c;     Value p_14925 = c[0]; 
return element(p_14925, 1.0);
}
// mass 44011
Value f1655(Value l_15500, Value r_15501, Value x_15502, Value foot7_15503, Value tall_15504, double wa_15505, Value full_15506, Value lean5_15507, Value z_15508) { if (missing(full_15506)) full_15506 = Value(1.4); if (missing(lean5_15507)) lean5_15507 = Value(0.0); if (missing(z_15508)) z_15508 = Value(0.0); 
double y_15509 = 0.0;
{ double g_15510 = 0.0;
for (; (g_15510 < 30.0); (g_15510 = (g_15510 + 1.0))) {
{
double u_15511 = (y_15509 / num(tall_15504)); double hw_15512 = ((wa_15505 * Jpow(Jmax(0.0, (1.0 - Jpow(u_15511, num(full_15506)))), 0.62)) * num(({ const Value t27207[] = {Value(0.86), Value(1.12)}; call(r_15501, undefined, t27207, uint32_t(2)); })));
if (((u_15511 > 0.93) || (hw_15512 < 0.012))) {
break;
}
double R02_15513 = ({ double t27210 = (num(tall_15504) * 0.36); Jmin(Jmin((hw_15512 * 0.72), t27210), ({ double t27209 = (num(tall_15504) * 0.1); Jmax(t27209, (hw_15512 * num(({ const Value t27208[] = {Value(0.36), Value(0.52)}; call(r_15501, undefined, t27208, uint32_t(2)); })))); })); }); double n3_15514 = Jmax(1.0, Jround((((hw_15512 - (R02_15513 * 0.6)) * 2.0) / (R02_15513 * 1.15))));
(void)({ const Value t27211 = l_15500; ({ const Value t27212[] = {listed({add(x_15502, Value((num(lean5_15507) * y_15509))), add(add(foot7_15503, Value(y_15509)), Value((R02_15513 * 0.3))), Value((num(z_15508) - (hw_15512 * 0.5))), Value(Jmin((hw_15512 * 0.86), ((num(tall_15504) - y_15509) * 0.62)))})}; invoke(t27211, NM(5), SITE(17930), t27212, uint32_t(1)); }); });
{ double k_15515 = 0.0;
for (; (k_15515 < n3_15514); (k_15515 = (k_15515 + 1.0))) {
{
Value q2_15516 = ((n3_15514 > 1.0) ? Value((((num(({ double t27215 = k_15515; add(Value(t27215), ({ const Value t27214[] = {Value((-0.3)), Value(0.3)}; call(r_15501, undefined, t27214, uint32_t(2)); })); })) / (n3_15514 - 1.0)) * 2.0) - 1.0)) : ({ const Value t27216[] = {Value((-0.15)), Value(0.15)}; call(r_15501, undefined, t27216, uint32_t(2)); })); double R3_15517 = (R02_15513 * num(({ const Value t27217[] = {Value(0.72), Value(1.25)}; call(r_15501, undefined, t27217, uint32_t(2)); })));
(void)({ const Value t27218 = l_15500; ({ const Value t27219[] = {listed({({ Value t27220 = add(x_15502, Value((num(lean5_15507) * y_15509))); add(t27220, Value((num(q2_15516) * (hw_15512 - (R3_15517 * 0.7))))); }), ({ Value t27222 = add(foot7_15503, Value(y_15509)); add(t27222, Value((R3_15517 * num(({ const Value t27221[] = {Value(0.1), Value(0.55)}; call(r_15501, undefined, t27221, uint32_t(2)); }))))); }), Value((num(add(z_15508, Value(((0.5 * hw_15512) * std::sqrt(Jmax(0.0, (1.0 - (num(q2_15516) * num(q2_15516))))))))) - (R3_15517 * 0.4))), Value(R3_15517)})}; invoke(t27218, NM(5), SITE(17931), t27219, uint32_t(1)); }); });
}
} }
(void)(y_15509 = ({ double t27224 = y_15509; (t27224 + (R02_15513 * num(({ const Value t27223[] = {Value(0.62), Value(0.92)}; call(r_15501, undefined, t27223, uint32_t(2)); })))); }));
}
} }
return undefined;
}
// n3 46103
Value f1700(Value x_16294) { 
return (truthy(({ const Value t28554 = global(NM(1025), SITE(18673)); ({ const Value t28555[] = {x_16294}; invoke(t28554, NM(1204), SITE(18674), t28555, uint32_t(1)); }); })) ? x_16294 : Value(0.0));
}
// cyl2 48961
Value f1728(double a2_16424, Value p_16420, Value hot3_16422, Value s2_16421) { Globals& G = *now_; 
double c2_16425 = std::cos(a2_16424); double z_16426 = std::fabs(std::sin(a2_16424)); double y02_16427 = (0.2 * c2_16425); double y12_16428 = (0.62 * c2_16425); double w_16429 = 0.13; double lo_16430 = (Jmin(y02_16427, y12_16428) - ((w_16429 * z_16426) * 0.8)); double hi_16431 = (Jmax(y02_16427, y12_16428) + ((w_16429 * z_16426) * 0.8)); Value G15_16432 = ({ const Value t28918 = p_16420; ({ const Value t28919[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1641)}), listed({Value(0.45), TX(1663)}), listed({Value(1.0), TX(1662)})}; invoke(t28918, NM(201), SITE(18852), t28919, uint32_t(7)); }); });
(void)({ const Value t28920 = p_16420; ({ const Value t28921[] = {Value((-0.13)), Value(lo_16430), Value(0.26), Value((hi_16431 - lo_16430)), G15_16432, G.INK4_1401, Value(0.02)}; invoke(t28920, NM(108), SITE(18853), t28921, uint32_t(7)); }); });
{ double y_16433 = (lo_16430 + 0.02);
for (; (y_16433 < hi_16431); (void)(y_16433 = (y_16433 + 0.026))) {
(void)({ const Value t28923 = p_16420; ({ const Value t28924[] = {listed({listed({Value((-0.135)), Value(y_16433)}), listed({Value(0.135), Value(y_16433)})}), TX(1655), Value(0.007)}; invoke(t28923, NM(168), SITE(18854), t28924, uint32_t(3)); }); });
} }
if (less(hot3_16422, Value(0.02), 1)) {
(void)({ const Value t28925 = p_16420; ({ const Value t28926[] = {Value((num(hot3_16422) * 0.55)), Value(function(w1729, "", 1, {Value(lo_16430), Value(hi_16431)}, 2))}; invoke(t28925, NM(966), SITE(18855), t28926, uint32_t(2)); }); });
}
if ((z_16426 > 0.7)) {
{
(void)({ const Value t28927 = p_16420; ({ const Value t28928[] = {Value(0.0), Value(((lo_16430 + hi_16431) / 2.0)), Value(0.085), TX(1664)}; invoke(t28927, NM(94), SITE(18856), t28928, uint32_t(4)); }); });
for (Walk t28929(listed({Value((-1.0)), Value(1.0)})); t28929.next();) { Value d_16435 = t28929.now();
(void)({ const Value t28930 = p_16420; ({ const Value t28931[] = {Value(((num(d_16435) * 0.075) - 0.04)), Value((((lo_16430 + hi_16431) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1639), G.INK4_1401, Value(0.02)}; invoke(t28930, NM(108), SITE(18857), t28931, uint32_t(7)); }); });
}
}
} else {
{
double q2_16436 = ((c2_16425 > 0.0) ? hi_16431 : lo_16430);
(void)({ const Value t28932 = p_16420; ({ const Value t28933[] = {Value((-0.11)), Value((q2_16436 - ((c2_16425 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1639), G.INK4_1401, Value(0.015)}; invoke(t28932, NM(108), SITE(18858), t28933, uint32_t(7)); }); });
(void)({ const Value t28934 = p_16420; ({ const Value t28935[] = {Value(0.01), Value((q2_16436 - ((c2_16425 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1639), G.INK4_1401, Value(0.015)}; invoke(t28934, NM(108), SITE(18859), t28935, uint32_t(7)); }); });
(void)({ const Value t28936 = p_16420; ({ const Value t28937[] = {listed({listed({Value(0.12), Value(((c2_16425 > 0.0) ? lo_16430 : hi_16431))}), listed({Value(0.1), Value(q2_16436)})}), TX(1656), Value(0.014)}; invoke(t28936, NM(168), SITE(18860), t28937, uint32_t(3)); }); });
}
}
if (((c2_16425 < 0.0) && !equal(get(s2_16421, NM(1256), SITE(18861)), Value(0.0)))) {
{
(void)({ const Value t28938 = p_16420; ({ const Value t28939[] = {Value((-0.12)), Value((lo_16430 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1404, Value(0.0)}; invoke(t28938, NM(108), SITE(18862), t28939, uint32_t(6)); }); });
(void)({ const Value t28940 = p_16420; ({ const Value t28941[] = {Value((-0.04)), Value((lo_16430 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1405, Value(0.0)}; invoke(t28940, NM(108), SITE(18863), t28941, uint32_t(6)); }); });
(void)({ const Value t28942 = p_16420; ({ const Value t28943[] = {Value((-0.13)), Value((lo_16430 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1404, Value(0.0)}; invoke(t28942, NM(108), SITE(18864), t28943, uint32_t(6)); }); });
}
}
return undefined;
}
// function 49347
Value w1745(const Call& c) { Globals& G = *now_; (void)c;   const double v_16532 = num(c.fn->held_()[0]); const Value sd_16507 = c.fn->held_()[1]; const Value m3_16497 = c.fn->held_()[2];  Value p_16535 = c[0]; 
return Value(({ Value t29390 = element(p_16535, 1.0); (num(t29390) - (((v_16532 + 1.7) + (0.5 * num(({ const Value t29389[] = {sd_16507, Value(1012.0), Value((num(element(p_16535, 3.0)) / 15.0))}; call(G.noise_30, undefined, t29389, uint32_t(3)); })))) * num(m3_16497))); }));
}
// col 50775
Value f1888(Value x_17557, Value out9_17558, double o_17559, Value SL__17560, Value az_17401, Value angle_17395, double D9_17394) { Globals& G = *now_; if (missing(SL__17560)) SL__17560 = G.SL_1501; 
double da_17561 = ({ double t31035 = std::fabs((num(az_17401) - num(({ const Value t31034[] = {x_17557}; call(angle_17395, undefined, t31034, uint32_t(1)); })))); Jmod(t31035, G.TAU30_1470); });
if ((da_17561 > M_PI)) {
(void)(da_17561 = ({ double t31036 = G.TAU30_1470; (t31036 - da_17561); }));
}
Value i_17562 = ({ const Value t31037[] = {G.VA_1462, Value((da_17561 / D9_17394)), G.W4_1483}; call(G.near4_1482, undefined, t31037, uint32_t(3)); });
{ double v_17563 = 0.0;
for (; ({ double t31039 = v_17563; less(Value(t31039), G.NV_1473, 0); }); (v_17563 = (v_17563 + 1.0))) {
{
double l_17564 = 0.0; double a2_17565 = 0.0; double b_17566 = 0.0;
{ double k_17567 = 0.0;
for (; (k_17567 < 4.0); (k_17567 = (k_17567 + 1.0))) {
{
Value w_17568 = ({ Value t31041 = G.W4_1483; element(t31041, k_17567); });
if (!truthy(w_17568)) {
continue;
}
double j_17569 = (({ double t31043 = (num(add(Value(({ double t31042 = v_17563; (t31042 * num(G.NA_1474)); })), i_17562)) - 1.0); (t31043 + k_17567); }) * 3.0);
(void)(l_17564 = ({ double t31044 = l_17564; (t31044 + (num(w_17568) * num(element(SL__17560, j_17569)))); }));
(void)(a2_17565 = ({ double t31045 = a2_17565; (t31045 + (num(w_17568) * num(element(SL__17560, (j_17569 + 1.0))))); }));
(void)(b_17566 = ({ double t31046 = b_17566; (t31046 + (num(w_17568) * num(element(SL__17560, (j_17569 + 2.0))))); }));
}
} }
(void)({ double t31048 = (o_17559 + (v_17563 * 3.0)); ({ const double t31047 = l_17564; put(out9_17558, Value(t31048), Value(t31047)); t31047; }); });
(void)({ double t31050 = ((o_17559 + (v_17563 * 3.0)) + 1.0); ({ const double t31049 = a2_17565; put(out9_17558, Value(t31050), Value(t31049)); t31049; }); });
(void)({ double t31052 = ((o_17559 + (v_17563 * 3.0)) + 2.0); ({ const double t31051 = b_17566; put(out9_17558, Value(t31052), Value(t31051)); t31051; }); });
}
} }
return undefined;
}
// mist 51197
Value f1910(Value K_17734, double n3_17735, Value z_17736, double a2_17737, Value Y_17738, double n__17739) { Globals& G = *now_; 
if ((!truthy(({ const Value t31270 = G.ROWS3_1529; ({ const Value t31271[] = {Value(n3_17735)}; invoke(t31270, NM(10), SITE(20078), t31271, uint32_t(1)); }); })) || (a2_17737 < 0.02))) {
return undefined;
}
const Value t31272 = K_17734; needObject(t31272); Value c2_17740 = get(t31272, NM(110), SITE(20079)); Value box10_17741 = get(t31272, NM(212), SITE(20080)); Value right_17742 = get(t31272, NM(272), SITE(20081)); Value s2_17743 = get(t31272, NM(64), SITE(20082)); Value f3_17744 = get(t31272, NM(166), SITE(20083)); Value dz_17745 = get(t31272, NM(257), SITE(20084)); Value world_17746 = get(t31272, NM(101), SITE(20085)); Value L3_17747 = get(t31272, NM(154), SITE(20086)); Value css11_17748 = get(t31272, NM(198), SITE(20087)); Value mixc14_17749 = get(t31272, NM(199), SITE(20088)); double m3_17750 = (num(f3_17744) / num(add(z_17736, dz_17745))); double w_17751 = (num(right_17742) - num(get(box10_17741, NM(0), SITE(20089))));
double y02_17752 = 0.0; double lo_17753 = 0.0;
{ double i_17759 = 0.0;
for (; (i_17759 < n__17739); (i_17759 = (i_17759 + 1.0))) {
(void)(y02_17752 = ({ double t31274 = y02_17752; (t31274 + (num(element(Y_17738, i_17759)) / n__17739)); }));
} }
{ double i_17760 = 0.0;
for (; (i_17760 < n__17739); (i_17760 = (i_17760 + 1.0))) {
(void)(lo_17753 = ({ double t31277 = lo_17753; (t31277 + ((Jmax(0.0, ({ Value t31276 = element(Y_17738, i_17760); (num(t31276) - y02_17752); })) * 2.0) / n__17739)); }));
} }
(void)(y02_17752 = ({ double t31278 = y02_17752; (t31278 + lo_17753); }));
double N8_17754 = 16.0; double top2_17755 = (y02_17752 - (23.0 * (0.5 + (0.5 * m3_17750)))); double low9_17756 = (y02_17752 + 30.0); Value col_17757 = ({ const Value t31279[] = {({ const Value t31280[] = {get(L3_17747, NM(246), SITE(20090)), get(L3_17747, NM(312), SITE(20091)), Value((0.55 * (1.0 - num(({ const Value t31281[] = {get(L3_17747, NM(298), SITE(20092)), Value((-2.0)), Value(5.0)}; call(G.ease_28, undefined, t31281, uint32_t(3)); })))))}; call(mixc14_17749, undefined, t31280, uint32_t(3)); }), listed({Value(214.0), Value(222.0), Value(232.0)}), Value((0.1 + (0.16 * num(get(L3_17747, NM(231), SITE(20093))))))}; call(mixc14_17749, undefined, t31279, uint32_t(3)); }); Value g_17758 = ({ const Value t31282 = c2_17740; ({ const Value t31283[] = {Value(0.0), Value(top2_17755), Value(0.0), Value(low9_17756)}; invoke(t31282, NM(233), SITE(20094), t31283, uint32_t(4)); }); });
for (Walk t31284(listed({listed({Value(0.0), Value(0.25)}), listed({Value(0.3), Value(0.8)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.68), Value(0.72)}), listed({Value(0.84), Value(0.28)}), listed({Value(1.0), Value(0.0)})})); t31284.next();) { const Value t31285 = listOf(t31284.now()); Value u_17761 = element(t31285, 0.0); Value q2_17762 = element(t31285, 1.0);
(void)({ const Value t31286 = g_17758; ({ const Value t31287[] = {u_17761, ({ const Value t31288[] = {col_17757, Value((((0.5 * num(q2_17762)) * a2_17737) * ((n3_17735 == 4.0) ? 1.0 : ((n3_17735 == 6.0) ? 0.8 : 0.5))))}; call(css11_17748, undefined, t31288, uint32_t(2)); })}; invoke(t31286, NM(234), SITE(20095), t31287, uint32_t(2)); }); });
}
(void)({ const Value t31289 = g_17758; set(c2_17740, NM(49), t31289, SITE(20096)); t31289; });
for (Walk t31290(listed({Value(16.0), Value(10.0), Value(5.0)})); t31290.next();) { Value up6_17763 = t31290.now();
{
(void)({ const Value t31291 = c2_17740; invoke(t31291, NM(141), SITE(20097), nullptr, uint32_t(0)); });
{ double i_17765 = 0.0;
for (; (i_17765 <= N8_17754); (i_17765 = (i_17765 + 1.0))) {
{
Value X_17766 = add(s2_17743, Value(((((i_17765 / N8_17754) - 0.3) * w_17751) / m3_17750)));
(void)({ const Value t31293 = c2_17740; ({ const Value t31294[] = {({ Value t31295 = get(box10_17741, NM(0), SITE(20098)); add(t31295, Value(((w_17751 * i_17765) / N8_17754))); }), Value(({ double t31298 = y02_17752; (t31298 - ({ double t31297 = (num(up6_17763) * (0.5 + (0.5 * m3_17750))); (t31297 * (0.75 + (0.7 * num(({ const Value t31296[] = {get(world_17746, NM(86), SITE(20099)), Value((889.0 + n3_17735)), Value((num(X_17766) / (260.0 + (num(z_17736) * 0.4))))}; call(G.noise_30, undefined, t31296, uint32_t(3)); }))))); })); }))}; invoke(t31293, NM(147), SITE(20100), t31294, uint32_t(2)); }); });
}
} }
double y12_17764 = low9_17756;
(void)({ const Value t31299 = c2_17740; ({ const Value t31300[] = {right_17742, Value(y12_17764)}; invoke(t31299, NM(147), SITE(20101), t31300, uint32_t(2)); }); });
(void)({ const Value t31301 = c2_17740; ({ const Value t31302[] = {get(box10_17741, NM(0), SITE(20102)), Value(y12_17764)}; invoke(t31301, NM(147), SITE(20103), t31302, uint32_t(2)); }); });
(void)({ const Value t31303 = c2_17740; invoke(t31303, NM(143), SITE(20104), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// glowOver 52862
Value f1943(double sun_18354, double all6_18355, Box* c2_17911, Value box10_17912, Box* right_17946, Box* w_17916, Box* sunX_17953, Box* L3_17968) { Globals& G = *now_; 
Value g_18356 = ({ const Value t33289 = c2_17911->v; ({ const Value t33290[] = {get(box10_17912, NM(0), SITE(21522)), Value(0.0), right_17946->v, Value(0.0)}; invoke(t33289, NM(233), SITE(21523), t33290, uint32_t(4)); }); });
{ double i_18357 = 0.0;
for (; (i_18357 <= 6.0); (i_18357 = (i_18357 + 1.0))) {
{
double u_18358 = (i_18357 / 6.0); double d_18359 = ({ double t33293 = (num(({ Value t33292 = get(box10_17912, NM(0), SITE(21524)); add(t33292, Value((num(w_17916->v) * u_18358))); })) - num(sunX_17953->v)); (t33293 / (num(w_17916->v) * 0.42)); }); double n3_18360 = (std::exp(((-d_18359) * d_18359)) * num(get(L3_17968->v, NM(1308), SITE(21525))));
(void)({ const Value t33294 = g_18356; ({ const Value t33295[] = {Value(u_18358), ({ const Value t33296[] = {({ const Value t33297[] = {({ const Value t33298 = L3_17968->v; ({ const Value t33299[] = {Value(u_18358)}; invoke(t33298, NM(324), SITE(21526), t33299, uint32_t(1)); }); }), get(L3_17968->v, NM(215), SITE(21527)), Value((0.7 * n3_18360))}; call(G.mixc_1469, undefined, t33297, uint32_t(3)); }), Value(((all6_18355 * num(get(L3_17968->v, NM(594), SITE(21528)))) + (sun_18354 * n3_18360)))}; call(G.css_1468, undefined, t33296, uint32_t(2)); })}; invoke(t33294, NM(234), SITE(21529), t33295, uint32_t(2)); }); });
}
} }
return g_18356;
}
// mat5 53647
Value f2015(Value q2_18902, Value a2_18903, Box* tone3_18008, Value i_18883, Box* L3_17968, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; if (missing(a2_18903)) a2_18903 = Value(1.0); 
return ({ const Value t35205[] = {({ const Value t35206[] = {({ Value t35209 = get(i_18883, NM(88), SITE(22612)); f2174(t35209, ({ const Value t35207 = L3_17968->v; ({ const Value t35208[] = {q2_18902}; invoke(t35207, NM(237), SITE(22613), t35208, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939); }), get(L3_17968->v, NM(63), SITE(22614)), Value((0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(22615))))))}; call(G.mixc_1469, undefined, t35206, uint32_t(3)); }), a2_18903}; call(G.css_1468, undefined, t35205, uint32_t(2)); });
}
Value w2015(const Call& c) { (void)c; Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18883 = c.fn->held_()[1]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17914 = c.fn->held_()[5]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2015(c[0], c[1], tone3_18008, i_18883, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); }
// posts3 55032
Value f2101(Value far6_19506, Box* X02_18043, Box* X12_18044, Box* RG_17925, Value world_17913, Box* blocked_18057, Box* land_17929, Box* stop2_18055, Box* near13_18051, Box* f3_17932, Box* dz_17924, Box* smear_18009, Box* mo_17918, Box* PX_17947, Box* PY_17948, Box* hot3_18138, Box* L3_17968, Box* c2_17911, Box* tunnels_18053, Box* stations_18054, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* own8_17919, Box* highK_17979, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* along3_18118, Box* inTunnel_18025, Value box10_17912, Box* right_17946, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* line8_18004, Box* pale2_18003, Box* white2_17962, Box* here3_17939, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* now4_17990, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* frost_17998, Box* dry6_17999, Box* ground4_18001, Box* rock3_18002, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
{ double j_19507 = (std::floor((num(X02_18043->v) / 10.0)) - 1.0); double e_19508 = (std::ceil((num(X12_18044->v) / 10.0)) + 1.0);
for (; (j_19507 < e_19508); (j_19507 = (j_19507 + 1.0))) {
{
double X_19509 = ({ double t36507 = (j_19507 * 10.0); (t36507 + (truthy(far6_19506) ? 7.0 : 5.0)); }); Value R3_19510 = element(RG_17925->v, element(({ const Value t36508 = world_17913; ({ const Value t36509[] = {Value(X_19509)}; invoke(t36508, NM(379), SITE(23339), t36509, uint32_t(1)); }); }), 0.0)); Value kind3_19511 = ({ const Value t36511 = ({ const Value t36510 = get(R3_19510, NM(862), SITE(23340)); !t36510.none() ? t36510 : get(get(world_17913, NM(63), SITE(23341)), NM(862), SITE(23342)); }); !t36511.none() ? t36511 : TX(1813); }); double every_19512 = (equal(kind3_19511, TX(1813)) ? 5.0 : (equal(kind3_19511, TX(1739)) ? 10.0 : 1.0));
if (truthy(({ const Value t36514 = ({ const bool t36512 = equal(kind3_19511, TX(196)); t36512 ? Value(t36512) : Value(Jmod((Jmod((j_19507 - 2.0), every_19512) + every_19512), every_19512)); }); truthy(t36514) ? t36514 : Value(((equal(kind3_19511, TX(80)) && !truthy(get(R3_19510, NM(396), SITE(23343)))) && less(({ const Value t36513[] = {get(world_17913, NM(86), SITE(23344)), Value(623.0), Value((X_19509 / 260.0))}; call(G.noise_30, undefined, t36513, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t36526 = ({ const Value t36523 = ({ const Value t36519 = ({ const bool t36515 = (((X_19509 < (num(X02_18043->v) - 4.0)) || less(Value(X_19509), add(X12_18044->v, Value(4.0)), 1)) || f2205(Value(X_19509), tunnels_18053, stations_18054)); t36515 ? Value(t36515) : f2253(Value(X_19509), near13_18051); }); truthy(t36519) ? t36519 : ({ const Value t36518 = far6_19506; !truthy(t36518) ? t36518 : Value(less(({ const Value t36516 = get(land_17929->v, NM(91), SITE(23345)); ({ const Value t36517[] = {Value(X_19509), Value((-1.0))}; invoke(t36516, NM(1369), SITE(23346), t36517, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t36523) ? t36523 : ({ const Value t36522 = ({ const bool t36520 = !truthy(far6_19506); !t36520 ? Value(t36520) : stop2_18055->v; }); !truthy(t36522) ? t36522 : Value(({ double t36521 = std::fabs((X_19509 - num(get(stop2_18055->v, NM(64), SITE(23347))))); less(Value(t36521), add(get(G.STOP_554, NM(80), SITE(23348)), Value(8.0)), 0); })); }); }); truthy(t36526) ? t36526 : ({ const Value t36524 = near13_18051->v; ({ const Value t36525[] = {Value(function(w2102, "", 1, {Value(X_19509)}, 2))}; invoke(t36524, NM(8), SITE(23349), t36525, uint32_t(1)); }); }); }))) {
continue;
}
double w0_19513 = (equal(kind3_19511, TX(1739)) ? 0.06 : (equal(kind3_19511, TX(80)) ? 0.17 : 0.13)); double tall_19514 = (equal(kind3_19511, TX(1739)) ? 1.2 : (equal(kind3_19511, TX(80)) ? 0.72 : 1.02)); Value q__19515 = ({ const Value t36527 = world_17913; ({ const Value t36528[] = {Value(X_19509)}; invoke(t36527, NM(98), SITE(23350), t36528, uint32_t(1)); }); }); Value z_19516 = (truthy(far6_19506) ? ({ Value t36534 = ({ const Value t36529[] = {q__19515}; call(G.farOf_43, undefined, t36529, uint32_t(1)); }); add(t36534, (truthy(({ const Value t36532 = get(land_17929->v, NM(91), SITE(23351)); ({ const Value t36533[] = {Value(X_19509), Value((-1.0))}; invoke(t36532, NM(485), SITE(23352), t36533, uint32_t(2)); }); })) ? Value((num(({ const Value t36530[] = {q__19515, Value((-1.0))}; call(G.railOff_844, undefined, t36530, uint32_t(2)); })) - 0.12)) : ({ const Value t36531[] = {q__19515, Value((-1.0))}; call(G.postOff_845, undefined, t36531, uint32_t(2)); }))); }) : Value(({ Value t36537 = ({ const Value t36535[] = {q__19515}; call(G.nearOf_42, undefined, t36535, uint32_t(1)); }); (num(t36537) - Jmin(1.7, num(({ const Value t36536[] = {q__19515, Value(1.0)}; call(G.postOff_845, undefined, t36536, uint32_t(2)); })))); }))); double m3_19517 = (num(f3_17932->v) / num(add(z_19516, dz_17924->v))); double W8_19518 = ({ double t36541 = ((w0_19513 * m3_19517) + ((num(smear_18009->v) * m3_19517) * 0.22)); (t36541 + (truthy(({ const Value t36540 = mo_17918->v; !truthy(t36540) ? t36540 : Value(!truthy(far6_19506)); })) ? (0.3 * num(({ const Value t36538 = mo_17918->v; ({ const Value t36539[] = {Value(m3_19517)}; invoke(t36538, NM(59), SITE(23353), t36539, uint32_t(1)); }); }))) : 0.0)); }); double thin2_19519 = (Jpow(((w0_19513 * m3_19517) / W8_19518), 0.5) * (truthy(({ const Value t36542 = mo_17918->v; !truthy(t36542) ? t36542 : Value(!truthy(far6_19506)); })) ? (1.0 - (0.5 * num(get(mo_17918->v, NM(172), SITE(23354))))) : 1.0)); Value x_19520 = f2154(Value(X_19509), z_19516, carX_17942, s2_17934, f3_17932, dz_17924); double y_19521 = f2155(({ const Value t36543 = world_17913; ({ const Value t36544[] = {Value(X_19509)}; invoke(t36543, NM(344), SITE(23355), t36544, uint32_t(1)); }); }), z_19516, yh_17944, H0_17941, f3_17932, dz_17924); double g_19522 = f2252(Value(X_19509), lamps3_17981, lampK_17978, glare_17983, own8_17919, highK_17979);
(void)({ Value t36550 = c2_17911->v; ({ const Value t36549 = ({ const Value t36545[] = {({ const Value t36546[] = {(equal(kind3_19511, TX(1739)) ? ({ const Value t36547 = L3_17968->v; ({ const Value t36548[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t36547, NM(237), SITE(23356), t36548, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L3_17968->v, NM(63), SITE(23357)), Value(((0.55 * num(get(L3_17968->v, NM(189), SITE(23358)))) * (1.0 - g_19522)))}; call(G.mixc_1469, undefined, t36546, uint32_t(3)); }), Value((0.95 * thin2_19519))}; call(G.css_1468, undefined, t36545, uint32_t(2)); }); set(t36550, NM(49), t36549, SITE(23359)); t36549; }); });
(void)({ const Value t36551 = c2_17911->v; ({ const Value t36552[] = {Value((num(x_19520) - (W8_19518 / 2.0))), Value((y_19521 - (tall_19514 * m3_19517))), Value(W8_19518), Value((tall_19514 * m3_19517))}; invoke(t36551, NM(243), SITE(23360), t36552, uint32_t(4)); }); });
if (equal(kind3_19511, TX(1813))) {
{
(void)({ Value t36555 = c2_17911->v; ({ const Value t36554 = ({ const Value t36553[] = {G.BLACK7_1547, Value((0.85 * thin2_19519))}; call(G.css_1468, undefined, t36553, uint32_t(2)); }); set(t36555, NM(49), t36554, SITE(23361)); t36554; }); });
(void)({ const Value t36556 = c2_17911->v; ({ const Value t36557[] = {Value((num(x_19520) - (W8_19518 / 2.0))), Value((y_19521 - (0.86 * m3_19517))), Value(W8_19518), Value((0.26 * m3_19517))}; invoke(t36556, NM(243), SITE(23362), t36557, uint32_t(4)); }); });
(void)({ Value t36561 = c2_17911->v; ({ const Value t36560 = ((g_19522 > 0.02) ? ({ const Value t36558[] = {G.LAMP2_1546, Value((g_19522 * thin2_19519))}; call(G.css_1468, undefined, t36558, uint32_t(2)); }) : ({ const Value t36559[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_19519) * (1.0 - (0.6 * num(get(L3_17968->v, NM(189), SITE(23363)))))))}; call(G.css_1468, undefined, t36559, uint32_t(2)); })); set(t36561, NM(49), t36560, SITE(23364)); t36560; }); });
(void)({ const Value t36562 = c2_17911->v; ({ const Value t36563[] = {Value((num(x_19520) - (W8_19518 * 0.3))), Value((y_19521 - (0.82 * m3_19517))), Value((W8_19518 * 0.6)), Value((0.17 * m3_19517))}; invoke(t36562, NM(243), SITE(23365), t36563, uint32_t(4)); }); });
}
} else {
if (equal(kind3_19511, TX(1739))) {
{
(void)({ Value t36568 = c2_17911->v; ({ const Value t36567 = ({ const Value t36564[] = {((g_19522 > 0.02) ? ({ const Value t36565[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1546, Value(g_19522)}; call(G.mixc_1469, undefined, t36565, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_19519 * num(({ const Value t36566[] = {Value((0.9 - (0.6 * num(get(L3_17968->v, NM(189), SITE(23366)))))), Value(1.0), Value(g_19522)}; call(G.mix_26, undefined, t36566, uint32_t(3)); }))))}; call(G.css_1468, undefined, t36564, uint32_t(2)); }); set(t36568, NM(49), t36567, SITE(23367)); t36567; }); });
(void)({ const Value t36569 = c2_17911->v; ({ const Value t36570[] = {Value((num(x_19520) - (Jmax(W8_19518, (0.1 * m3_19517)) / 2.0))), Value((y_19521 - (1.18 * m3_19517))), Value(Jmax(W8_19518, (0.1 * m3_19517))), Value((0.12 * m3_19517))}; invoke(t36569, NM(243), SITE(23368), t36570, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t36576 = c2_17911->v; ({ const Value t36575 = ({ const Value t36571[] = {({ const Value t36572[] = {({ const Value t36573 = L3_17968->v; ({ const Value t36574[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t36573, NM(237), SITE(23369), t36574, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_19522)}; call(G.mixc_1469, undefined, t36572, uint32_t(3)); }), Value((0.95 * thin2_19519))}; call(G.css_1468, undefined, t36571, uint32_t(2)); }); set(t36576, NM(49), t36575, SITE(23370)); t36575; }); });
(void)({ const Value t36577 = c2_17911->v; ({ const Value t36578[] = {Value((num(x_19520) - (W8_19518 / 2.0))), Value((y_19521 - (tall_19514 * m3_19517))), Value(W8_19518), Value((0.2 * m3_19517))}; invoke(t36577, NM(243), SITE(23371), t36578, uint32_t(4)); }); });
}
}
}
Value ring6_19523 = ({ const Value t36579[] = {Value(((g_19522 - 0.25) / 0.6))}; call(G.clamp_25, undefined, t36579, uint32_t(1)); });
if (less(ring6_19523, Value(0.0), 1)) {
{
(void)({ Value t36582 = c2_17911->v; ({ const Value t36581 = ({ const Value t36580[] = {G.LAMP2_1546, Value(((0.05 * num(ring6_19523)) * thin2_19519))}; call(G.css_1468, undefined, t36580, uint32_t(2)); }); set(t36582, NM(49), t36581, SITE(23372)); t36581; }); });
(void)({ const Value t36583 = c2_17911->v; invoke(t36583, NM(141), SITE(23373), nullptr, uint32_t(0)); });
(void)({ const Value t36584 = c2_17911->v; ({ const Value t36585[] = {x_19520, Value((y_19521 - ((0.74 * tall_19514) * m3_19517))), Value(5.0), Value(0.0), Value(G.TAU32_1533)}; invoke(t36584, NM(158), SITE(23374), t36585, uint32_t(5)); }); });
(void)({ const Value t36586 = c2_17911->v; invoke(t36586, NM(143), SITE(23375), nullptr, uint32_t(0)); });
(void)({ Value t36588; t36588 = ({ const Value t36589 = mo_17918->v; if (t36589.none()) goto L36587; ({ const Value t36590[] = {f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015), x_19520, Value((y_19521 - ((0.74 * tall_19514) * m3_19517))), Value(m3_19517), G.LAMP2_1546, ring6_19523}; invoke(t36589, NM(225), SITE(23376), t36590, uint32_t(6)); }); }); L36587: t36588; });
}
}
}
} }
return undefined;
}
Value w2101(const Call& c) { (void)c; Box* X02_18043 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18044 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_17925 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17913 = c.fn->held_()[3]; Box* blocked_18057 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_17929 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_18055 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_18051 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_17924 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_18009 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_17918 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_17947 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_17948 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_18138 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_18053 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_18054 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_17942 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_17934 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_17944 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17941 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_17981 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_17978 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_17983 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_17919 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_17979 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* keep4_18019 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big3_18012 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn5_17928 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_17953 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_17949 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along3_18118 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_18025 = reinterpret_cast<Box*>(c.fn->held_()[34].b); const Value box10_17912 = c.fn->held_()[35]; Box* right_17946 = reinterpret_cast<Box*>(c.fn->held_()[36].b); const Value st4_17914 = c.fn->held_()[37]; Box* v_17921 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_17920 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_17931 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_17945 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18004 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18003 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_17962 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__17966 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_17926 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_17950 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_17985 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_17984 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18011 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_17957 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_17951 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_17959 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_17958 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_17960 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_17963 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_17964 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_17965 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_17990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17930 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18024 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18033 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18038 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18039 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18079 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_17998 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_17999 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18002 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride4_18155 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_18157 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18111 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18107 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18115 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18113 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18112 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18110 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18116 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18117 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_18159 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18058 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18015 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2101(c[0], X02_18043, X12_18044, RG_17925, world_17913, blocked_18057, land_17929, stop2_18055, near13_18051, f3_17932, dz_17924, smear_18009, mo_17918, PX_17947, PY_17948, hot3_18138, L3_17968, c2_17911, tunnels_18053, stations_18054, carX_17942, s2_17934, yh_17944, H0_17941, lamps3_17981, lampK_17978, glare_17983, own8_17919, highK_17979, keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, box10_17912, right_17946, st4_17914, v_17921, vel_17920, k_17931, bot_17945, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, now4_17990, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, clearOf_18058, kit__18015)); }
// plate5 55196
Value f2112(Value X_19594, Value a2_19595, Value b_19596, Value col_19597, Value ink_19598, Box* c2_17911, Box* board9_18142, Value z_19560, bool US2_19559, Box* L3_17968, Box* PX_17947, Value box10_17912, Box* right_17946, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Value hot4_19558, Box* PY_17948, Value world_17913, Box* smear_18009, Box* line8_18004, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
if (!f2108(X_19594, 90.0, PX_17947, z_19560, box10_17912, right_17946, carX_17942, s2_17934, f3_17932, dz_17924)) {
return undefined;
}
Value q2_19599 = f2109(X_19594, L3_17968, hot4_19558);
(void)({ Value t36845 = c2_17911->v; ({ const Value t36844 = ({ const Value t36843[] = {Value(12.0), Value(600.0)}; call(G.F_115, undefined, t36843, uint32_t(2)); }); set(t36845, NM(48), t36844, SITE(23559)); t36844; }); });
double W8_19600 = (({ Value t36850 = get(({ const Value t36846 = c2_17911->v; ({ const Value t36847[] = {a2_19595}; invoke(t36846, NM(50), SITE(23560), t36847, uint32_t(1)); }); }), NM(51), SITE(23561)); Jmax(num(t36850), (truthy(b_19596) ? (num(get(({ const Value t36848 = c2_17911->v; ({ const Value t36849[] = {b_19596}; invoke(t36848, NM(50), SITE(23562), t36849, uint32_t(1)); }); }), NM(51), SITE(23563))) * 0.92) : 0.0)); }) + 14.0); double H6_19601 = (truthy(b_19596) ? 30.0 : 18.0); const Value t36859 = listOf(({ Value t36858 = ({ const Value t36851[] = {(US2_19559 ? ({ const Value t36852[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_19599}; call(G.mixc_1469, undefined, t36852, uint32_t(3)); }) : (truthy(col_19597) ? ({ const Value t36853[] = {({ const Value t36854[] = {col_19597, G.BLACK7_1547, Value(0.8)}; call(G.mixc_1469, undefined, t36854, uint32_t(3)); }), col_19597, q2_19599}; call(G.mixc_1469, undefined, t36853, uint32_t(3)); }) : ({ const Value t36855[] = {get(L3_17968->v, NM(63), SITE(23564)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1469, undefined, t36855, uint32_t(3)); })))}; call(G.css_1468, undefined, t36851, uint32_t(1)); }); f2105(X_19594, z_19560, Value(1.7), Value(W8_19600), Value(H6_19601), t36858, ({ const Value t36856[] = {({ const Value t36857 = ink_19598; truthy(t36857) ? t36857 : G.WHITE8_1544; }), Value(((truthy(ink_19598) ? 0.8 : 0.55) * num(q2_19599)))}; call(G.css_1468, undefined, t36856, uint32_t(2)); }), f3_17932, dz_17924, PX_17947, PY_17948, world_17913, smear_18009, line8_18004, c2_17911, carX_17942, s2_17934, yh_17944, H0_17941); })); Value x_19602 = element(t36859, 0.0); Value y_19603 = element(t36859, 1.0);
(void)({ Value t36862 = (truthy(b_19596) ? Value((num(y_19603) - 2.0)) : add(y_19603, Value(4.0))); f2110(a2_19595, x_19602, t36862, ({ const Value t36860[] = {({ const Value t36861 = ink_19598; truthy(t36861) ? t36861 : G.WHITE8_1544; }), q2_19599}; call(G.css_1468, undefined, t36860, uint32_t(2)); }), 12.0, MISSING, c2_17911); });
if (truthy(b_19596)) {
(void)({ Value t36865 = add(y_19603, Value(11.0)); f2110(b_19596, x_19602, t36865, ({ const Value t36863[] = {({ const Value t36864[] = {get(G.C_114, NM(59), SITE(23565))}; call(G.hex3_1467, undefined, t36864, uint32_t(1)); }), q2_19599}; call(G.css_1468, undefined, t36863, uint32_t(2)); }), 11.0, 500.0, c2_17911); });
}
(void)({ const double t36866 = 1.0; set(c2_17911->v, NM(163), Value(t36866), SITE(23566)); t36866; });
return undefined;
}
// beamOf 52002
Value f2165(Value o_19969, Box* L3_17968, Value world_17913, Box* need3_17976) { Globals& G = *now_; 
return (f2164(o_19969) ? Value(0.0) : ({ const Value t37760[] = {L3_17968->v, ({ const Value t37761[] = {get(world_17913, NM(86), SITE(24096)), Value(991.0), Value(double(i32(num(get(o_19969, NM(1), SITE(24097)))) | i32(0.0)))}; call(G.hash_29, undefined, t37761, uint32_t(3)); }), need3_17976->v}; call(G.driver2_1508, undefined, t37760, uint32_t(3)); }));
}
// rocks 62047
Value f2464(Value K_21707, Value n3_21708, Value z_21709, Value i0_21710, Value N8_21711, Value x02_21712, Value dx_21713, Value SP_21714, Value Y_21715) { Globals& G = *now_; 
Value deep4_21716 = ({ const Value t41014 = get(({ Value t41012 = get(K_21707, NM(351), SITE(26192)); element(t41012, get(K_21707, NM(352), SITE(26193))); }), NM(1515), SITE(26194)); truthy(t41014) ? t41014 : get(({ Value t41013 = get(K_21707, NM(351), SITE(26195)); element(t41013, get(K_21707, NM(354), SITE(26196))); }), NM(1515), SITE(26197)); });
if (((!truthy(deep4_21716) || less(z_21709, Value(150.0), 0)) || less(z_21709, Value(20000.0), 1))) {
return undefined;
}
const Value t41015 = K_21707; needObject(t41015); Value c2_21717 = get(t41015, NM(110), SITE(26198)); Value css11_21718 = get(t41015, NM(198), SITE(26199)); Value mixc14_21719 = get(t41015, NM(199), SITE(26200)); Value L3_21720 = get(t41015, NM(154), SITE(26201)); Value world_21721 = get(t41015, NM(101), SITE(26202)); Value tone3_21722 = get(t41015, NM(256), SITE(26203)); Value sd_21723 = get(world_21721, NM(86), SITE(26204)); double m3_21724 = ({ Value t41016 = get(K_21707, NM(166), SITE(26205)); (num(t41016) / num(add(z_21709, get(K_21707, NM(257), SITE(26206))))); }); Value on13_21725 = ({ const Value t41017[] = {K_21707, TX(1925)}; call(G.share2_1862, undefined, t41017, uint32_t(2)); }); double st4_21726 = Jmax(1.0, Jround((3.0 / num(SP_21714)))); bool rim4_21727 = equal(deep4_21716, TX(1926)); Value D9_21728 = ({ const Value t41018[] = {z_21709}; call(G.dip_1858, undefined, t41018, uint32_t(1)); }); double sh3_21729 = (rim4_21727 ? 0.0 : 0.0);

double a2_21731 = (-1.0);
{ double i_21800 = 0.0;
for (; less(Value(i_21800), N8_21711, 2); (i_21800 = (i_21800 + 1.0))) {
{
bool q2_21801 = (less(Value(i_21800), N8_21711, 0) && f2472(i_21800, i0_21710, dx_21713, Y_21715, K_21707, on13_21725, rim4_21727, z_21709, sd_21723));
if ((q2_21801 && (a2_21731 < 0.0))) {
(void)(a2_21731 = i_21800);
}
if ((q2_21801 || (a2_21731 < 0.0))) {
continue;
}
double b_21802 = (i_21800 - 1.0);
if (((b_21802 - a2_21731) > 2.0)) {
(void)f2465(a2_21731, b_21802, K_21707, D9_21728, sh3_21729, z_21709, m3_21724, sd_21723, i0_21710, dx_21713, on13_21725, css11_21718, c2_21717, x02_21712, SP_21714, Y_21715, st4_21726, tone3_21722, L3_21720, mixc14_21719, n3_21708);
}
(void)(a2_21731 = (-1.0));
}
} }
return undefined;
}
// function 70187
Value w2662(const Call& c) { (void)c;     Value q2_23195 = c[0]; 
return ({ const Value t44199 = get(q2_23195, NM(875), SITE(28170)); truthy(t44199) ? t44199 : Value(0.0); });
}
// function 72411
Value w2725(const Call& c) { (void)c;     Value q2_23792 = c[0]; 
return ({ const Value t45406 = get(q2_23792, NM(1549), SITE(28882)); truthy(t45406) ? t45406 : Value(0.0); });
}
// function 72559
Value w2735(const Call& c) { (void)c;   const double a2_23866 = num(c.fn->held_()[0]); const double w_23843 = num(c.fn->held_()[1]);  Value y_23868 = c[0]; 
return listed({listed({Value(a2_23866), y_23868}), listed({Value((a2_23866 + (w_23843 * 0.2))), y_23868})});
}
// function 74366
Value w2799(const Call& c) { (void)c;     Value v_24453 = c[0]; 
return Value((num(v_24453) * 0.94));
}
// over13 78541
Value f2831(Value K_24853, Value n3_24854, Value z_24855, Value i0_24856, Value N8_24857, Value x02_24858, Value dx_24859, Value SP_24860, Value Y_24861) { Globals& G = *now_; 
if (truthy(({ const Value t47612[] = {K_24853, TX(192)}; call(G.either_2340, undefined, t47612, uint32_t(2)); }))) {
{
if (equal(z_24855, Value(3600.0))) {
(void)f2809(K_24853);
}
if (truthy(({ const Value t47616 = ({ const Value t47615 = ({ const Value t47613[] = {K_24853, TX(2028)}; call(G.either_2340, undefined, t47613, uint32_t(2)); }); truthy(t47615) ? t47615 : ({ const Value t47614[] = {K_24853, TX(2029)}; call(G.either_2340, undefined, t47614, uint32_t(2)); }); }); !truthy(t47616) ? t47616 : element(G.WALL2_2342, z_24855); }))) {
(void)f2811(K_24853, n3_24854, z_24855, i0_24856, N8_24857, x02_24858, dx_24859, SP_24860, Y_24861);
}
if (truthy(({ const bool t47620 = (equal(z_24855, Value(95.0)) || equal(z_24855, Value(68.0))); !t47620 ? Value(t47620) : ({ const Value t47619 = get(({ Value t47617 = get(K_24853, NM(351), SITE(30102)); element(t47617, get(K_24853, NM(352), SITE(30103))); }), NM(1274), SITE(30104)); truthy(t47619) ? t47619 : get(({ Value t47618 = get(K_24853, NM(351), SITE(30105)); element(t47618, get(K_24853, NM(354), SITE(30106))); }), NM(1274), SITE(30107)); }); }))) {
(void)f2673(K_24853, z_24855, i0_24856, N8_24857, x02_24858, dx_24859, SP_24860, Y_24861, G.SAND2_2313);
}
if (truthy(({ const bool t47622 = equal(z_24855, Value(95.0)); !t47622 ? Value(t47622) : ({ const Value t47621[] = {K_24853, TX(2028)}; call(G.either_2340, undefined, t47621, uint32_t(2)); }); }))) {
(void)f2816(K_24853);
}
}
}
if (truthy(({ const bool t47626 = (equal(z_24855, Value(3600.0)) || equal(z_24855, Value(7500.0))); !t47626 ? Value(t47626) : ({ const Value t47625 = ({ const Value t47623[] = {K_24853, TX(1974)}; call(G.either_2340, undefined, t47623, uint32_t(2)); }); truthy(t47625) ? t47625 : ({ const Value t47624[] = {K_24853, TX(40)}; call(G.either_2340, undefined, t47624, uint32_t(2)); }); }); }))) {
(void)f2813(K_24853, n3_24854, z_24855, i0_24856, N8_24857, x02_24858, dx_24859, SP_24860, Y_24861);
}
if (truthy(({ const Value t47627[] = {K_24853, TX(2031)}; call(G.either_2340, undefined, t47627, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2343, z_24855))) {
(void)f2824(K_24853, n3_24854, z_24855, i0_24856, N8_24857, x02_24858, dx_24859, SP_24860, Y_24861);
}
if (truthy(element(G.POOLS_2345, z_24855))) {
(void)f2826(K_24853, n3_24854, z_24855, i0_24856, N8_24857, dx_24859);
}
if (truthy(element(G.BLADES_2344, z_24855))) {
(void)f2828(K_24853, n3_24854, z_24855, i0_24856, N8_24857, x02_24858, dx_24859, SP_24860, Y_24861);
}
if (equal(z_24855, Value(68.0))) {
(void)f2819(K_24853);
}
}
}
if (truthy(({ const Value t47629 = ({ const Value t47628[] = {K_24853, TX(2032)}; call(G.either_2340, undefined, t47628, uint32_t(2)); }); !truthy(t47629) ? t47629 : element(G.ROWS_2_2346, z_24855); }))) {
(void)f2829(K_24853, n3_24854, z_24855, i0_24856, N8_24857, x02_24858, dx_24859, SP_24860, Y_24861);
}
return undefined;
}
Value w2831(const Call& c) { (void)c;  return Value(f2831(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// flyers 85525
Value f2956(Value K_25895, Value Q_25896, double z_25897) { Globals& G = *now_; 
const Value t50081 = K_25895; needObject(t50081); Value c2_25898 = get(t50081, NM(110), SITE(31501)); Value time_25899 = get(t50081, NM(105), SITE(31502)); double m3_25900 = ({ Value t50082 = get(K_25895, NM(166), SITE(31503)); (num(t50082) / num(add(Value(z_25897), get(K_25895, NM(257), SITE(31504))))); });
{ double k_25901 = 0.0;
for (; (k_25901 < 2.0); (k_25901 = (k_25901 + 1.0))) {
{
double v_25902 = ((truthy(k_25901) ? (-1.0) : 1.0) * 6.5); double G__25903 = 240.0; double x02_25904 = ({ Value t50087 = get(K_25895, NM(64), SITE(31505)); (num(t50087) - (({ Value t50086 = ({ const Value t50084 = K_25895; ({ const Value t50085[] = {get(K_25895, NM(64), SITE(31506)), Value(z_25897)}; invoke(t50084, NM(268), SITE(31507), t50085, uint32_t(2)); }); }); (num(t50086) - num(get(get(K_25895, NM(212), SITE(31508)), NM(0), SITE(31509)))); }) / m3_25900)); }); double off3_25905 = ({ double t50088 = (v_25902 * num(time_25899)); (t50088 + (140.0 * k_25901)); }); double i_25906 = std::floor(((x02_25904 - off3_25905) / G__25903)); double X_25907 = (((i_25906 + 1.0) * G__25903) + off3_25905);
if (((less(Value(X_25907), add(({ const Value t50089 = Q_25896; ({ const Value t50090[] = {Value(z_25897)}; invoke(t50089, NM(75), SITE(31510), t50090, uint32_t(1)); }); }), Value(40.0)), 0) || (X_25907 > (num(({ const Value t50091 = Q_25896; ({ const Value t50092[] = {Value(z_25897)}; invoke(t50091, NM(76), SITE(31511), t50092, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t50093[] = {get(Q_25896, NM(86), SITE(31512)), Value(7970.0), Value(i_25906), Value(k_25901)}; call(G.hash_29, undefined, t50093, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_25908 = ({ const Value t50094 = K_25895; ({ const Value t50095[] = {Value(X_25907), Value(z_25897)}; invoke(t50094, NM(268), SITE(31513), t50095, uint32_t(2)); }); }); double H6_25909 = ({ double t50098 = (21.0 + (9.0 * num(({ const Value t50096[] = {Value(i_25906), Value(k_25901)}; call(G.hash_29, undefined, t50096, uint32_t(2)); })))); (t50098 + (3.0 * std::sin(({ double t50097 = (num(time_25899) * 0.4); (t50097 + k_25901); })))); }); Value y_25910 = ({ const Value t50099 = K_25895; ({ const Value t50100[] = {add(({ const Value t50101 = Q_25896; ({ const Value t50102[] = {Value(X_25907)}; invoke(t50101, NM(342), SITE(31514), t50102, uint32_t(1)); }); }), Value(H6_25909)), Value(z_25897)}; invoke(t50099, NM(269), SITE(31515), t50100, uint32_t(2)); }); }); double d_25911 = Jsign(v_25902); double f3_25912 = std::sin(({ double t50103 = (num(time_25899) * 3.1); (t50103 + k_25901); })); double glide_25913 = ((std::sin(({ double t50104 = (num(time_25899) * 0.5); (t50104 + (k_25901 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_25914 = (3.1 * m3_25900); Value q2_25915 = ({ Value t50105 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t50105, k_25901); });
if (truthy(({ const Value t50108 = get(Q_25896, NM(1578), SITE(31516)); !truthy(t50108) ? t50108 : Value(less(({ const Value t50106 = Q_25896; ({ const Value t50107[] = {Value(X_25907), Value(z_25897)}; invoke(t50106, NM(1578), SITE(31517), t50107, uint32_t(2)); }); }), Value((H6_25909 + 8.0)), 0)); }))) {
continue;
}
Value day17_25916 = get(get(K_25895, NM(154), SITE(31518)), NM(189), SITE(31519));
for (Walk t50109(listed({Value((-1.0)), Value(1.0)})); t50109.next();) { Value s2_25917 = t50109.now();
{
double tip2_25918 = (((-(0.25 + ((0.8 * f3_25912) * glide_25913))) * w_25914) * 0.55);
(void)({ const Value t50110 = c2_25898; invoke(t50110, NM(141), SITE(31520), nullptr, uint32_t(0)); });
(void)({ const Value t50111 = c2_25898; ({ const Value t50112[] = {add(x_25908, Value(((0.5 * m3_25900) * d_25911))), y_25910}; invoke(t50111, NM(148), SITE(31521), t50112, uint32_t(2)); }); });
(void)({ const Value t50113 = c2_25898; ({ const Value t50114[] = {add(x_25908, Value(((0.2 * m3_25900) * d_25911))), Value((num(add(y_25910, Value((tip2_25918 * 0.6)))) - (0.3 * m3_25900))), Value((num(x_25908) - (((0.4 + (less(s2_25917, Value(0.0), 0) ? 0.5 : 0.0)) * m3_25900) * d_25911))), add(y_25910, Value((tip2_25918 * (less(s2_25917, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t50113, NM(329), SITE(31522), t50114, uint32_t(4)); }); });
(void)({ const Value t50115 = c2_25898; ({ const Value t50116[] = {Value((num(x_25908) - ((1.0 * m3_25900) * d_25911))), add(y_25910, Value((tip2_25918 * 0.35))), Value((num(x_25908) - ((0.9 * m3_25900) * d_25911))), add(y_25910, Value((0.1 * m3_25900)))}; invoke(t50115, NM(329), SITE(31523), t50116, uint32_t(4)); }); });
(void)({ const Value t50117 = c2_25898; invoke(t50117, NM(146), SITE(31524), nullptr, uint32_t(0)); });
(void)({ const Value t50128 = ({ const Value t50118 = K_25895; ({ const Value t50119[] = {({ const Value t50120 = K_25895; ({ const Value t50121[] = {({ const Value t50122 = get(K_25895, NM(154), SITE(31525)); ({ const Value t50123[] = {(less(s2_25917, Value(0.0), 0) ? ({ const Value t50124 = q2_25915; ({ const Value t50125[] = {Value(function(w2957, "", 1, {}, 2))}; invoke(t50124, NM(41), SITE(31526), t50125, uint32_t(1)); }); }) : q2_25915)}; invoke(t50122, NM(237), SITE(31527), t50123, uint32_t(1)); }); }), ({ const Value t50126 = q2_25915; ({ const Value t50127[] = {Value(function(w2958, "", 1, {}, 2))}; invoke(t50126, NM(41), SITE(31528), t50127, uint32_t(1)); }); }), Value((0.5 * num(day17_25916)))}; invoke(t50120, NM(199), SITE(31529), t50121, uint32_t(3)); }); })}; invoke(t50118, NM(198), SITE(31530), t50119, uint32_t(1)); }); }); set(c2_25898, NM(49), t50128, SITE(31531)); t50128; });
(void)({ const Value t50129 = c2_25898; invoke(t50129, NM(143), SITE(31532), nullptr, uint32_t(0)); });
(void)({ const Value t50132 = ({ const Value t50130 = K_25895; ({ const Value t50131[] = {G.INK5_2541, Value(0.5)}; invoke(t50130, NM(198), SITE(31533), t50131, uint32_t(2)); }); }); set(c2_25898, NM(140), t50132, SITE(31534)); t50132; });
(void)({ const double t50133 = 0.8; set(c2_25898, NM(144), Value(t50133), SITE(31535)); t50133; });
(void)({ const Value t50134 = c2_25898; invoke(t50134, NM(145), SITE(31536), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t50141 = ({ const Value t50135 = K_25895; ({ const Value t50136[] = {({ const Value t50137 = K_25895; ({ const Value t50138[] = {({ const Value t50139 = get(K_25895, NM(154), SITE(31537)); ({ const Value t50140[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t50139, NM(237), SITE(31538), t50140, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_25916)))}; invoke(t50137, NM(199), SITE(31539), t50138, uint32_t(3)); }); })}; invoke(t50135, NM(198), SITE(31540), t50136, uint32_t(1)); }); }); set(c2_25898, NM(140), t50141, SITE(31541)); t50141; });
(void)({ const double t50142 = Jmax(1.4, (0.3 * m3_25900)); set(c2_25898, NM(144), Value(t50142), SITE(31542)); t50142; });
(void)({ const Value t50143 = TX(72); set(c2_25898, NM(139), t50143, SITE(31543)); t50143; });
(void)({ const Value t50144 = c2_25898; invoke(t50144, NM(141), SITE(31544), nullptr, uint32_t(0)); });
(void)({ const Value t50145 = c2_25898; ({ const Value t50146[] = {add(x_25908, Value(((0.5 * m3_25900) * d_25911))), y_25910}; invoke(t50145, NM(148), SITE(31545), t50146, uint32_t(2)); }); });
(void)({ const Value t50147 = c2_25898; ({ const Value t50148[] = {Value((num(x_25908) - ((1.1 * m3_25900) * d_25911))), add(y_25910, Value((0.16 * m3_25900)))}; invoke(t50147, NM(147), SITE(31546), t50148, uint32_t(2)); }); });
(void)({ const Value t50149 = c2_25898; invoke(t50149, NM(145), SITE(31547), nullptr, uint32_t(0)); });
(void)({ const Value t50150 = TX(657); set(c2_25898, NM(139), t50150, SITE(31548)); t50150; });
(void)({ const Value t50155 = ({ const Value t50151 = K_25895; ({ const Value t50152[] = {({ const Value t50153 = get(K_25895, NM(154), SITE(31549)); ({ const Value t50154[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t50153, NM(237), SITE(31550), t50154, uint32_t(1)); }); })}; invoke(t50151, NM(198), SITE(31551), t50152, uint32_t(1)); }); }); set(c2_25898, NM(49), t50155, SITE(31552)); t50155; });
(void)({ const Value t50156 = c2_25898; invoke(t50156, NM(141), SITE(31553), nullptr, uint32_t(0)); });
(void)({ const Value t50157 = c2_25898; ({ const Value t50158[] = {add(x_25908, Value(((0.72 * m3_25900) * d_25911))), Value((num(y_25910) - (0.04 * m3_25900))), Value(Jmax(1.0, (0.15 * m3_25900))), Value(0.0), Value(G.TAU45_2538)}; invoke(t50157, NM(158), SITE(31554), t50158, uint32_t(5)); }); });
(void)({ const Value t50159 = c2_25898; invoke(t50159, NM(143), SITE(31555), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 86193
Value w3023(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_26267 = c.fn->held_()[0]; const double X_26343 = num(c.fn->held_()[1]); const double z_26345 = num(c.fn->held_()[2]); const Value K_26255 = c.fn->held_()[3]; const Value c2_26258 = c.fn->held_()[4]; const Value time_26260 = c.fn->held_()[5]; const Value Q_26256 = c.fn->held_()[6]; const Value seen2_26265 = c.fn->held_()[7];   
(void)f3006(TX(2114), Value(X_26343), Value(z_26345), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2604, seen2_26265, K_26255, Q_26256);
double m3_26357 = ({ Value t51136 = get(K_26255, NM(166), SITE(32195)); (num(t51136) / num(add(Value(z_26345), get(K_26255, NM(257), SITE(32196))))); });
(void)({ const Value t51139 = ({ const Value t51137 = K_26255; ({ const Value t51138[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t51137, NM(198), SITE(32197), t51138, uint32_t(2)); }); }); set(c2_26258, NM(140), t51139, SITE(32198)); t51139; });
(void)({ const double t51140 = 1.0; set(c2_26258, NM(144), Value(t51140), SITE(32199)); t51140; });
(void)({ const Value t51141 = c2_26258; invoke(t51141, NM(141), SITE(32200), nullptr, uint32_t(0)); });
{ double e_26358 = 0.0;
for (; (e_26358 < 7.0); (e_26358 = (e_26358 + 1.0))) {
{
double a2_26359 = ({ double t51144 = ((e_26358 - 3.0) * 0.4); (t51144 * (0.9 + (0.1 * std::sin(({ double t51143 = (num(time_26260) * 3.0); (t51143 + e_26358); }))))); }); Value x_26360 = ({ const Value t51145 = K_26255; ({ const Value t51146[] = {Value(X_26343), Value(z_26345)}; invoke(t51145, NM(268), SITE(32201), t51146, uint32_t(2)); }); }); Value y_26361 = ({ const Value t51147 = K_26255; ({ const Value t51148[] = {add(({ const Value t51149 = Q_26256; ({ const Value t51150[] = {Value(X_26343)}; invoke(t51149, NM(342), SITE(32202), t51150, uint32_t(1)); }); }), Value(2.3)), Value(z_26345)}; invoke(t51147, NM(269), SITE(32203), t51148, uint32_t(2)); }); });
(void)({ const Value t51151 = c2_26258; ({ const Value t51152[] = {x_26360, y_26361}; invoke(t51151, NM(148), SITE(32204), t51152, uint32_t(2)); }); });
(void)({ const Value t51153 = c2_26258; ({ const Value t51154[] = {add(x_26360, Value(((a2_26359 * 0.7) * m3_26357))), Value((num(y_26361) - (1.3 * m3_26357))), add(x_26360, Value(((a2_26359 * 1.9) * m3_26357))), add(y_26361, Value((1.6 * m3_26357)))}; invoke(t51153, NM(329), SITE(32205), t51154, uint32_t(4)); }); });
}
} }
(void)({ const Value t51155 = c2_26258; invoke(t51155, NM(145), SITE(32206), nullptr, uint32_t(0)); });
return undefined;
}
// function 86220
Value w3030(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1]; const Value v_26363 = c.fn->held_()[2]; const Value st4_26257 = c.fn->held_()[3]; const Value G15_26364 = c.fn->held_()[4]; const Value busy3_26262 = c.fn->held_()[5]; const Value k_26365 = c.fn->held_()[6];   
return ({ double t51166 = (less(v_26363, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_26257, NM(1592), SITE(32208))) ? 1.0 : 0.0))); f3035(K_26255, Q_26256, t51166, v_26363, G15_26364, ((num(get(st4_26257, NM(1596), SITE(32209))) * num(busy3_26262)) * 0.8), k_26365); });
}
// function 86222
Value w3033(const Call& c) { (void)c;   const Value K_26255 = c.fn->held_()[0]; const Value Q_26256 = c.fn->held_()[1];   
return f2955(K_26255, Q_26256, 46.3);
}
// welders 86335
Value f3057(Value K_26445, Value Q_26446, Value U2_26447, Value X_26448, Value i_26449) { Globals& G = *now_; 
if (truthy(get(K_26445, NM(1575), SITE(32315)))) {
return ({ const Value t51364[] = {K_26445, Q_26446, TX(2124), G.welders_6055, X_26448, Value(55.0), i_26449, Value(18.0), Value(6.0)}; call(G.still4_2610, undefined, t51364, uint32_t(9)); });
}
const Value t51365 = K_26445; needObject(t51365); Value time_26450 = get(t51365, NM(105), SITE(32316)); double m3_26451 = ({ Value t51366 = get(K_26445, NM(166), SITE(32317)); (num(t51366) / num(add(Value(55.0), get(K_26445, NM(257), SITE(32318))))); }); Value P14_26452 = ({ const Value t51367[] = {K_26445, ({ const Value t51368 = K_26445; ({ const Value t51369[] = {X_26448, Value(55.0)}; invoke(t51368, NM(268), SITE(32319), t51369, uint32_t(2)); }); }), ({ const Value t51370 = K_26445; ({ const Value t51371[] = {add(({ const Value t51372 = Q_26446; ({ const Value t51373[] = {X_26448}; invoke(t51372, NM(342), SITE(32320), t51373, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t51370, NM(269), SITE(32321), t51371, uint32_t(2)); }); }), Value(m3_26451), ({ const Value t51374 = K_26445; ({ const Value t51375[] = {get(K_26445, NM(204), SITE(32322)), Value(0.7)}; invoke(t51374, NM(198), SITE(32323), t51375, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t51367, uint32_t(5)); });
for (Walk t51376(listed({Value((-1.0)), Value(1.0)})); t51376.next();) { Value s2_26455 = t51376.now();
{
double a2_26456 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_26450) * 0.8)), i_26449), s2_26455))))); double b_26457 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t51377 = (num(time_26450) * 1.3); (t51377 + (num(i_26449) * 2.0)); })), s2_26455))))); Value p_26458 = listed({Value(({ double t51378 = (num(s2_26455) * 4.0); (t51378 - ((num(s2_26455) * std::cos(a2_26456)) * 2.2)); })), Value((1.4 + (std::sin(a2_26456) * 2.2)))}); Value q2_26459 = listed({Value(({ Value t51379 = element(p_26458, 0.0); (num(t51379) - ((num(s2_26455) * std::cos(b_26457)) * 1.9)); })), Value((num(add(element(p_26458, 1.0), Value((std::sin(b_26457) * 1.9)))) - 0.8))});
(void)({ const Value t51380 = P14_26452; ({ const Value t51381[] = {Value(((num(s2_26455) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3058(listed({Value(92.0), Value(98.0), Value(104.0)}), K_26445, U2_26447)}; invoke(t51380, NM(212), SITE(32324), t51381, uint32_t(5)); }); });
(void)({ const Value t51382 = P14_26452; ({ const Value t51383[] = {listed({listed({listed({Value((num(s2_26455) * 4.0)), Value(1.3)}), p_26458, q2_26459})}), f3058(listed({Value(226.0), Value(150.0), Value(60.0)}), K_26445, U2_26447), Value(Jmax(2.0, (0.42 * m3_26451)))}; invoke(t51382, NM(213), SITE(32325), t51383, uint32_t(3)); }); });
(void)({ const Value t51384 = P14_26452; ({ const Value t51385[] = {element(p_26458, 0.0), element(p_26458, 1.0), Value(0.32), f3058(listed({Value(70.0), Value(74.0), Value(80.0)}), K_26445, U2_26447), Value(true)}; invoke(t51384, NM(215), SITE(32326), t51385, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t51386 = (num(time_26450) * 2.1); (t51386 + (num(i_26449) * 3.0)); })), s2_26455))) > 0.5)) {
{
(void)({ const Value t51387[] = {K_26445, ({ const Value t51388 = P14_26452; ({ const Value t51389[] = {element(q2_26459, 0.0)}; invoke(t51388, NM(90), SITE(32327), t51389, uint32_t(1)); }); }), ({ const Value t51390 = P14_26452; ({ const Value t51391[] = {element(q2_26459, 1.0)}; invoke(t51390, NM(207), SITE(32328), t51391, uint32_t(1)); }); }), Value((2.6 * m3_26451)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t51392[] = {Value(std::floor((num(time_26450) * 24.0))), i_26449}; call(G.hash_29, undefined, t51392, uint32_t(2)); })))))}; call(G.glow2_2080, undefined, t51387, uint32_t(6)); });
(void)({ const Value t51393 = TX(1348); set(get(K_26445, NM(110), SITE(32329)), NM(49), t51393, SITE(32330)); t51393; });
(void)({ const Value t51394 = get(K_26445, NM(110), SITE(32331)); ({ const Value t51395[] = {Value((num(({ const Value t51396 = P14_26452; ({ const Value t51397[] = {element(q2_26459, 0.0)}; invoke(t51396, NM(90), SITE(32332), t51397, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t51398 = P14_26452; ({ const Value t51399[] = {element(q2_26459, 1.0)}; invoke(t51398, NM(207), SITE(32333), t51399, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t51394, NM(243), SITE(32334), t51395, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t51400 = P14_26452; ({ const Value t51401[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3058(listed({Value(128.0), Value(132.0), Value(136.0)}), K_26445, U2_26447)}; invoke(t51400, NM(212), SITE(32335), t51401, uint32_t(5)); }); });
(void)({ const Value t51402 = P14_26452; ({ const Value t51403[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3058(listed({Value(176.0), Value(184.0), Value(190.0)}), K_26445, U2_26447)}; invoke(t51402, NM(211), SITE(32336), t51403, uint32_t(2)); }); });
return undefined;
}
Value w3057(const Call& c) { (void)c;  return Value(f3057(c[0], c[1], c[2], c[3], c[4])); }
// sparks 86352
Value f3059(Value K_26460, Value P14_26461, double x_26462, double y_26463, Value m3_26464, Value k_26465, double n3_26466) { if (missing(n3_26466)) n3_26466 = 16.0; 
const Value t51408 = K_26460; needObject(t51408); Value c2_26467 = get(t51408, NM(110), SITE(32339)); Value time_26468 = get(t51408, NM(105), SITE(32340));
(void)({ const double t51409 = Jmax(1.0, (0.05 * num(m3_26464))); set(c2_26467, NM(144), Value(t51409), SITE(32341)); t51409; });
{ double i_26469 = 0.0;
for (; (i_26469 < n3_26466); (i_26469 = (i_26469 + 1.0))) {
{
const Value t51411 = listOf(f48(time_26468, Value(0.55), Value(i_26469), k_26465)); Value u_26470 = element(t51411, 0.0); Value r_26471 = element(t51411, 1.0); double T4_26472 = (num(u_26470) * 2.2); double v_26473 = (1.4 + (2.6 * num(({ const Value t51412[] = {Value(1.0)}; call(r_26471, undefined, t51412, uint32_t(1)); })))); double a2_26474 = (0.3 + (1.5 * num(({ const Value t51413[] = {Value(2.0)}; call(r_26471, undefined, t51413, uint32_t(1)); })))); double X_26475 = (x_26462 - ((std::cos(a2_26474) * v_26473) * T4_26472)); double Y_26476 = ((y_26463 + ((std::sin(a2_26474) * v_26473) * T4_26472)) - ((0.81 * T4_26472) * T4_26472));
if ((Y_26476 < 0.05)) {
continue;
}
(void)({ const Value t51418 = ({ const Value t51414 = K_26460; ({ const Value t51415[] = {({ const Value t51416 = K_26460; ({ const Value t51417[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_26470}; invoke(t51416, NM(199), SITE(32342), t51417, uint32_t(3)); }); }), Value((1.0 - (num(u_26470) * 0.8)))}; invoke(t51414, NM(198), SITE(32343), t51415, uint32_t(2)); }); }); set(c2_26467, NM(49), t51418, SITE(32344)); t51418; });
(void)({ const Value t51419 = c2_26467; ({ const Value t51420[] = {({ const Value t51421 = P14_26461; ({ const Value t51422[] = {Value(X_26475)}; invoke(t51421, NM(90), SITE(32345), t51422, uint32_t(1)); }); }), ({ const Value t51423 = P14_26461; ({ const Value t51424[] = {Value(Y_26476)}; invoke(t51423, NM(207), SITE(32346), t51424, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_26464)))), Value(Jmax(1.3, (0.07 * num(m3_26464))))}; invoke(t51419, NM(243), SITE(32347), t51420, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 87197
Value w3137(const Call& c) { (void)c;     Value B12_27065 = c[0]; 
(void)({ const Value t52938 = B12_27065; ({ const Value t52939[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t52938, NM(212), SITE(33278), t52939, uint32_t(5)); }); });
(void)({ const Value t52940 = B12_27065; ({ const Value t52941[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t52940, NM(212), SITE(33279), t52941, uint32_t(6)); }); });
return undefined;
}
// function 90228
Value w3282(const Call& c) { (void)c;   const double X_28171 = num(c.fn->held_()[0]); const double G15_28165 = num(c.fn->held_()[1]);  Value q2_28176 = c[0]; 
return Value(((equal(get(q2_28176, NM(9), SITE(34721)), TX(165)) && less(get(q2_28176, NM(88), SITE(34722)), Value(90.0), 0)) && (std::fabs(((X_28171 + (G15_28165 / 2.0)) - num(get(q2_28176, NM(64), SITE(34723))))) < 26.0)));
}
// h4 91172
Value f3303(double q2_28341, Value sd_28309, Box* i_28322, Value n3_28290) { Globals& G = *now_; 
return ({ const Value t55657[] = {sd_28309, Value((3400.0 + q2_28341)), i_28322->v, n3_28290}; call(G.hash_29, undefined, t55657, uint32_t(4)); });
}
// function 91895
Value w3368(const Call& c) { (void)c;   const Value K_28843 = c.fn->held_()[0];  Value __28874 = c[0]; Value e_28875 = c[1]; 
return Value(Jmod(num(add(e_28875, Value(std::floor((num(get(K_28843, NM(105), SITE(35632))) * 3.0))))), 3.0));
}
// function 92863
Value w3474(const Call& c) { (void)c;   const double a2_29533 = num(c.fn->held_()[0]); const double w_29534 = num(c.fn->held_()[1]);  Value __29555 = c[0]; Value e_29556 = c[1]; 
return listed({listed({Value(((a2_29533 + 0.5) + ((num(e_29556) * w_29534) * 0.055))), Value(0.0)}), listed({Value(((a2_29533 + 0.62) + ((num(e_29556) * w_29534) * 0.055))), Value(1.0)})});
}
// function 92945
Value w3483(const Call& c) { (void)c;     Value K2_29614 = c[0]; Value P14_29615 = c[1]; Value r_29616 = c[2]; Value i_29617 = c[3]; Value G15_29618 = c[4]; Value X_29619 = c[5]; 
double n3_29620 = std::fabs(num(i_29617));
if (less(({ const Value t58679[] = {Value(1.0)}; call(r_29616, undefined, t58679, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3484(K2_29614, P14_29615, (num(G15_29618) / 2.0), 10.0, Value(n3_29620));
}
} else {
if (less(({ const Value t58680[] = {Value(1.0)}; call(r_29616, undefined, t58680, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3475(K2_29614, P14_29615, 0.2, (num(G15_29618) * 0.48), (n3_29620 * 2.0), X_29619);
(void)({ double t58681 = (num(G15_29618) * 0.52); f3475(K2_29614, P14_29615, t58681, (num(G15_29618) * 0.46), ((n3_29620 * 2.0) + 1.0), X_29619); });
}
} else {
(void)f3477(K2_29614, P14_29615, 0.3, (num(G15_29618) - 0.8), n3_29620, X_29619);
}
}
return undefined;
}
// plaza 93202
Value f3494(Value K_29719, Value i_29720, Value T4_29721) { Globals& G = *now_; 
Value P14_29722 = ({ const Value t59040[] = {K_29719, T4_29721}; call(G.at6_2908, undefined, t59040, uint32_t(2)); }); Value f3_29723 = ({ const Value t59041[] = {K_29719}; call(G.near6_2076, undefined, t59041, uint32_t(1)); }); const Value t59042 = K_29719; needObject(t59042); Value L3_29724 = get(t59042, NM(154), SITE(36630)); Value s2_29725 = get(i_29720, NM(86), SITE(36631));
(void)({ const Value t59043 = P14_29722; ({ const Value t59044[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t59045[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_29723, undefined, t59045, uint32_t(1)); })}; invoke(t59043, NM(212), SITE(36632), t59044, uint32_t(5)); }); });
(void)({ const Value t59046 = P14_29722; ({ const Value t59047[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t59048 = K_29719; ({ const Value t59049[] = {({ const Value t59050 = K_29719; ({ const Value t59051[] = {({ const Value t59052 = K_29719; ({ const Value t59053[] = {({ const Value t59054 = L3_29724; ({ const Value t59055[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t59054, NM(237), SITE(36633), t59055, uint32_t(1)); }); }), get(L3_29724, NM(246), SITE(36634)), Value(0.35)}; invoke(t59052, NM(199), SITE(36635), t59053, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t59056[] = {K_29719}; call(G.eve3_2802, undefined, t59056, uint32_t(1)); }))))}; invoke(t59050, NM(199), SITE(36636), t59051, uint32_t(3)); }); })}; invoke(t59048, NM(198), SITE(36637), t59049, uint32_t(1)); }); })}; invoke(t59046, NM(212), SITE(36638), t59047, uint32_t(5)); }); });
(void)({ const Value t59057 = P14_29722; ({ const Value t59058[] = {({ const Value t59059 = global(NM(136), SITE(36639)); ({ const Value t59060[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w3495, "", 2, {}, 2))}; invoke(t59059, NM(80), SITE(36640), t59060, uint32_t(2)); }); }), ({ const Value t59061[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_29723, undefined, t59061, uint32_t(1)); }), Value(1.2)}; invoke(t59057, NM(213), SITE(36641), t59058, uint32_t(3)); }); });
(void)({ const Value t59062 = P14_29722; ({ const Value t59063[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t59064[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_29723, undefined, t59064, uint32_t(1)); })}; invoke(t59062, NM(212), SITE(36642), t59063, uint32_t(5)); }); });
(void)({ const Value t59065 = P14_29722; ({ const Value t59066[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t59067 = K_29719; ({ const Value t59068[] = {({ const Value t59069 = K_29719; ({ const Value t59070[] = {({ const Value t59071 = L3_29724; ({ const Value t59072[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t59071, NM(237), SITE(36643), t59072, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t59073[] = {K_29719}; call(G.eve3_2802, undefined, t59073, uint32_t(1)); })))))}; invoke(t59069, NM(199), SITE(36644), t59070, uint32_t(3)); }); })}; invoke(t59067, NM(198), SITE(36645), t59068, uint32_t(1)); }); })}; invoke(t59065, NM(212), SITE(36646), t59066, uint32_t(5)); }); });
const Value t59074 = K_29719; needObject(t59074); Value c2_29726 = get(t59074, NM(110), SITE(36647));
(void)({ const double t59075 = Jmax(2.0, (0.55 * num(get(P14_29722, NM(200), SITE(36648))))); set(c2_29726, NM(144), Value(t59075), SITE(36649)); t59075; });
(void)({ const Value t59077 = ({ const Value t59076[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_29723, undefined, t59076, uint32_t(1)); }); set(c2_29726, NM(140), t59077, SITE(36650)); t59077; });
(void)({ const Value t59078 = c2_29726; invoke(t59078, NM(141), SITE(36651), nullptr, uint32_t(0)); });
(void)({ const Value t59079 = c2_29726; ({ const Value t59080[] = {({ const Value t59081 = P14_29722; ({ const Value t59082[] = {Value((-9.6))}; invoke(t59081, NM(90), SITE(36652), t59082, uint32_t(1)); }); }), ({ const Value t59083 = P14_29722; ({ const Value t59084[] = {Value(2.9)}; invoke(t59083, NM(207), SITE(36653), t59084, uint32_t(1)); }); }), Value((2.3 * num(get(P14_29722, NM(200), SITE(36654))))), Value((2.4 * num(get(P14_29722, NM(200), SITE(36655))))), Value(0.5), Value(0.0), Value(G.TAU52_2781)}; invoke(t59079, NM(142), SITE(36656), t59080, uint32_t(7)); }); });
(void)({ const Value t59085 = c2_29726; invoke(t59085, NM(145), SITE(36657), nullptr, uint32_t(0)); });
(void)({ const double t59086 = 0.9; set(c2_29726, NM(144), Value(t59086), SITE(36658)); t59086; });
(void)({ const Value t59087[] = {K_29719, P14_29722, listed({listed({Value((-19.5)), Value(8.0), TX(2245)}), listed({Value(9.6), Value(7.0), TX(2245)}), listed({Value(14.4), Value(8.4), TX(2245)}), listed({Value(19.6), Value(7.4), TX(2231)})}), s2_29725}; call(G.trees_2913, undefined, t59087, uint32_t(4)); });
for (Walk t59088(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t59088.next();) { Value a2_29730 = t59088.now();
(void)({ const Value t59089 = P14_29722; ({ const Value t59090[] = {Value((num(a2_29730) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t59091[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_29723, undefined, t59091, uint32_t(1)); })}; invoke(t59089, NM(212), SITE(36659), t59090, uint32_t(5)); }); });
}
Value t_29727 = ({ const Value t59092[] = {K_29719}; call(G.hourOf_2791, undefined, t59092, uint32_t(1)); });
if ((less(t_29727, Value(7.0), 1) && less(t_29727, Value(21.0), 0))) {
(void)({ const Value t59093[] = {K_29719, add(get(i_29720, NM(64), SITE(36660)), Value(4.0)), Value((num(get(i_29720, NM(88), SITE(36661))) - 0.6)), Value((4.0 + ((less(t_29727, Value(11.5), 1) && less(t_29727, Value(13.5), 0)) ? 4.0 : 0.0))), s2_29725, Value(26.0), made(SHAPE(549), {TX(2288)})}; call(G.crowd_2910, undefined, t59093, uint32_t(7)); });
}
return undefined;
}
Value w3494(const Call& c) { (void)c;  return Value(f3494(c[0], c[1], c[2])); }
// function 98058
Value w3640(const Call& c) { (void)c;   const Value lo_30814 = c.fn->held_()[0];  Value p2_30843 = c[0]; 
return Value((f3631(p2_30843) + 0.45));
}
// Q 98551
Value f3652(Value a2_30951, Value b_30952, Value c2_30953, Value d_30954, Value col_30955, Value L3_30906) { 
return ({ const Value t61697 = L3_30906; ({ const Value t61698[] = {a2_30951, b_30952, c2_30953, d_30954, col_30955, Value(3.0)}; invoke(t61697, NM(1606), SITE(37959), t61698, uint32_t(6)); }); });
}
// blob3 98881
Value f3702(double x_31322, double y_31323, double rx_31324, double ry_31325, Value col_31326, Value L3_31291) { 
return ({ const Value t62193 = L3_31291; ({ const Value t62194[] = {listed({Value(1.0), listed({Value(x_31322), Value(y_31323), Value(rx_31324), Value(ry_31325)}), Value(0.0), col_31326})}; invoke(t62193, NM(5), SITE(38215), t62194, uint32_t(1)); }); });
}
// cut3 101397
Value f3780(Value s2_31818, Value p_31806) { Globals& G = *now_; 
Value lo_31819 = Value(1000000000.0); Value hi_31820 = Value((-1000000000.0));
{ double i_31821 = 0.0;
for (; ({ double t62919 = i_31821; less(Value(t62919), lengthOf(p_31806, SITE(38484)), 0); }); (i_31821 = (i_31821 + 1.0))) {
{
Value q2_31822 = element(p_31806, i_31821); Value r_31823 = element(p_31806, ({ double t62920 = (i_31821 + 1.0); Jmod(t62920, num(lengthOf(p_31806, SITE(38485)))); })); double d_31824 = ({ Value t62921 = element(r_31823, 0.0); (num(t62921) - num(element(q2_31822, 0.0))); });
if ((std::fabs(d_31824) < 0.000001)) {
{
if ((std::fabs((num(element(q2_31822, 0.0)) - num(s2_31818))) < 0.002)) {
{
(void)(lo_31819 = ({ const Value t62922[] = {lo_31819, element(q2_31822, 1.0), element(r_31823, 1.0)}; call(G.min10_3163, undefined, t62922, uint32_t(3)); }));
(void)(hi_31820 = ({ const Value t62923[] = {hi_31820, element(q2_31822, 1.0), element(r_31823, 1.0)}; call(G.max10_3164, undefined, t62923, uint32_t(3)); }));
}
}
continue;
}
}
double u_31825 = ((num(s2_31818) - num(element(q2_31822, 0.0))) / d_31824);
if (((u_31825 < (-0.000001)) || (u_31825 > (1.0 + 0.000001)))) {
continue;
}
Value o_31826 = ({ Value t62925 = element(q2_31822, 1.0); add(t62925, Value((({ Value t62924 = element(r_31823, 1.0); (num(t62924) - num(element(q2_31822, 1.0))); }) * u_31825))); });
(void)(lo_31819 = ({ const Value t62926[] = {lo_31819, o_31826}; call(G.min10_3163, undefined, t62926, uint32_t(2)); }));
(void)(hi_31820 = ({ const Value t62927[] = {hi_31820, o_31826}; call(G.max10_3164, undefined, t62927, uint32_t(2)); }));
}
} }
return (({ Value t62928 = hi_31820; less(t62928, lo_31819, 3); }) ? listed({lo_31819, hi_31820}) : null);
}
// function 103711
Value w3849(const Call& c) { (void)c;   const Value bb_32320 = c.fn->held_()[0]; Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_32315 = c.fn->held_()[3]; const Value r4_32309 = c.fn->held_()[4]; const Value rise_32316 = c.fn->held_()[5]; const Value rear2_32318 = c.fn->held_()[6];  Value q3_32333 = c[0]; 
return listed({element(q3_32333, 0.0), element(q3_32333, 1.0), Value(f3847(element(q3_32333, 1.0), B12_32300, D9_32301, o_32315, r4_32309, rise_32316, rear2_32318))});
}
// afar 104262
Value f3953(Value i_32882, Value a2_32883, Value what_32884) { Globals& G = *now_; 
Value f3_32885 = get(i_32882, NM(361), SITE(40162)); Value H6_32886 = ({ const Value t64894[] = {what_32884}; call(G.hintOf_3269, undefined, t64894, uint32_t(1)); });
(void)f3938(f3_32885);
Value phi_32887 = ({ const Value t64895 = get(H6_32886, NM(341), SITE(40163)); !t64895.none() ? t64895 : Value(0.62); }); double cs2_32888 = std::cos(num(phi_32887)); double sn_32889 = std::sin(num(phi_32887)); double fx2_32890 = std::sin(num(a2_32883)); double fz_32891 = (-std::cos(num(a2_32883))); double rx_32892 = std::cos(num(a2_32883)); double rz_32893 = std::sin(num(a2_32883)); Value ex_32894 = listed({Value(((cs2_32888 * fx2_32890) + (sn_32889 * rx_32892))), Value(((cs2_32888 * fz_32891) + (sn_32889 * rz_32893)))}); Value eb_32895 = listed({Value((((-cs2_32888) * rx_32892) + (sn_32889 * fx2_32890))), Value((((-cs2_32888) * rz_32893) + (sn_32889 * fz_32891)))}); Value at14_32896 = Value(function(w3954, "at14", 3, {ex_32894, eb_32895}, 2));
return made(SHAPE(597), {ex_32894, eb_32895, listed({Value(rx_32892), Value(rz_32893)}), Value(function(w3955, "body", 1, {at14_32896, ex_32894, eb_32895, H6_32886}, 2)), Value(function(w3956, "sheet", 2, {at14_32896, ex_32894, eb_32895}, 2))});
}
// P14 104979
Value f3996(Value l_33166, Value c2_33167, double e_33168, Value K_33162, Value X_33163, Value d_33164) { if (missing(e_33168)) e_33168 = 0.0; 
{ double i_33169 = 1.0;
for (; ({ double t65397 = (i_33169 + 1.0); less(Value(t65397), lengthOf(l_33166, SITE(40529)), 0); }); (void)(i_33169 = (i_33169 + 2.0))) {
{
Value q2_33170 = ({ const Value t65398 = element(l_33166, (i_33169 + 2.0)); truthy(t65398) ? t65398 : element(l_33166, (i_33169 + 1.0)); });
(void)({ const Value t65399 = K_33162; ({ const Value t65400[] = {({ const Value t65401 = listed({element(l_33166, 0.0), element(l_33166, i_33169), element(l_33166, (i_33169 + 1.0)), q2_33170}); ({ const Value t65402[] = {Value(function(w3997, "", 1, {X_33163, d_33164, Value(e_33168)}, 2))}; invoke(t65401, NM(41), SITE(40530), t65402, uint32_t(1)); }); }), c2_33167}; invoke(t65399, NM(625), SITE(40531), t65400, uint32_t(2)); }); });
}
} }
return undefined;
}
// kiosk 105001
Value w3998(const Call& c) { Globals& G = *now_; (void)c;     Value K_33173 = c[0]; const Value t65404 = c[1]; needObject(t65404); Value X_33174 = get(t65404, NM(90), SITE(40532)); Value d_33175 = get(t65404, NM(768), SITE(40533)); 
(void)({ const Value t65405 = K_33173; ({ const Value t65406[] = {add(X_33174, Value(1.7)), d_33175}; invoke(t65405, NM(6), SITE(40534), t65406, uint32_t(2)); }); });
double W8_33176 = 3.4; Value D9_33177 = add(d_33175, Value(2.0)); double y_33178 = 2.35;
(void)({ const Value t65407 = K_33173; ({ const Value t65408[] = {X_33174, add(X_33174, Value(W8_33176)), Value(0.0), Value(y_33178), D9_33177, ({ const Value t65409[] = {get(G.C3_3314, NM(596), SITE(40535)), Value(0.55)}; call(G.dim7_3313, undefined, t65409, uint32_t(2)); })}; invoke(t65407, NM(317), SITE(40536), t65408, uint32_t(6)); }); });
(void)({ const Value t65410 = K_33173; ({ const Value t65411[] = {X_33174, add(d_33175, Value(0.1)), D9_33177, Value(0.0), Value(y_33178), ({ const Value t65412[] = {get(G.C3_3314, NM(25), SITE(40537)), Value(0.8)}; call(G.dim7_3313, undefined, t65412, uint32_t(2)); })}; invoke(t65410, NM(91), SITE(40538), t65411, uint32_t(6)); }); });
(void)({ const Value t65413 = K_33173; ({ const Value t65414[] = {add(X_33174, Value(W8_33176)), add(d_33175, Value(0.1)), D9_33177, Value(0.0), Value(y_33178), ({ const Value t65415[] = {get(G.C3_3314, NM(25), SITE(40539)), Value(0.72)}; call(G.dim7_3313, undefined, t65415, uint32_t(2)); })}; invoke(t65413, NM(91), SITE(40540), t65414, uint32_t(6)); }); });
(void)({ const Value t65416 = K_33173; ({ const Value t65417[] = {X_33174, add(X_33174, Value(W8_33176)), d_33175, add(d_33175, Value(0.6)), Value(0.0), Value(1.0), get(G.C3_3314, NM(25), SITE(40541))}; invoke(t65416, NM(212), SITE(40542), t65417, uint32_t(7)); }); });
{ double i_33179 = 1.0;
for (; (i_33179 < 9.0); (i_33179 = (i_33179 + 1.0))) {
(void)({ const Value t65419 = K_33173; ({ const Value t65420[] = {Value((num(add(X_33174, Value(((i_33179 * W8_33176) / 9.0)))) - 0.012)), add(add(X_33174, Value(((i_33179 * W8_33176) / 9.0))), Value(0.012)), Value(0.0), Value(0.96), Value((num(d_33175) - 0.012)), ({ const Value t65421[] = {get(G.C3_3314, NM(25), SITE(40543)), Value(0.72)}; call(G.dim7_3313, undefined, t65421, uint32_t(2)); })}; invoke(t65419, NM(317), SITE(40544), t65420, uint32_t(6)); }); });
} }
(void)({ const Value t65422 = K_33173; ({ const Value t65423[] = {Value((num(X_33174) - 0.08)), add(add(X_33174, Value(W8_33176)), Value(0.08)), Value((num(d_33175) - 0.1)), add(d_33175, Value(0.66)), Value(1.0), Value(1.06), get(G.C3_3314, NM(596), SITE(40545))}; invoke(t65422, NM(212), SITE(40546), t65423, uint32_t(7)); }); });
for (Walk t65424(listed({Value(1.38), Value(1.78)})); t65424.next();) { Value h4_33180 = t65424.now();
{
(void)({ const Value t65425 = K_33173; ({ const Value t65426[] = {add(X_33174, Value(0.1)), Value((num(add(X_33174, Value(W8_33176))) - 0.1)), Value((num(h4_33180) - 0.04)), h4_33180, Value((num(D9_33177) - 0.3)), ({ const Value t65427[] = {get(G.C3_3314, NM(596), SITE(40547)), Value(0.8)}; call(G.dim7_3313, undefined, t65427, uint32_t(2)); })}; invoke(t65425, NM(317), SITE(40548), t65426, uint32_t(6)); }); });
{ double i_33181 = 0.0;
for (; (i_33181 < 15.0); (i_33181 = (i_33181 + 1.0))) {
if ((std::fabs((i_33181 - 9.0)) > 1.5)) {
{
(void)({ const Value t65429 = K_33173; ({ const Value t65430[] = {({ Value t65431 = add(X_33174, Value(0.2)); add(t65431, Value((i_33181 * 0.21))); }), ({ Value t65432 = add(X_33174, Value(0.33)); add(t65432, Value((i_33181 * 0.21))); }), h4_33180, add(h4_33180, Value(0.17)), Value((num(D9_33177) - 0.31)), get(G.C3_3314, NM(1711), SITE(40549))}; invoke(t65429, NM(317), SITE(40550), t65430, uint32_t(6)); }); });
(void)({ const Value t65433 = K_33173; ({ const Value t65434[] = {({ Value t65435 = add(X_33174, Value(0.2)); add(t65435, Value((i_33181 * 0.21))); }), ({ Value t65436 = add(X_33174, Value(0.33)); add(t65436, Value((i_33181 * 0.21))); }), add(h4_33180, Value(0.15)), add(h4_33180, Value(0.18)), Value((num(D9_33177) - 0.32)), get(G.C3_3314, NM(1712), SITE(40551))}; invoke(t65433, NM(317), SITE(40552), t65434, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t65437(listed({Value(0.0), Value(1.0), Value(2.0)})); t65437.next();) { Value i_33182 = t65437.now();
(void)({ const Value t65438 = K_33173; ({ const Value t65439[] = {({ Value t65440 = add(X_33174, Value(0.3)); add(t65440, Value((num(i_33182) * 0.2))); }), ({ Value t65441 = add(X_33174, Value(0.43)); add(t65441, Value((num(i_33182) * 0.2))); }), Value(1.06), Value(1.23), add(d_33175, Value(0.1)), get(G.C3_3314, NM(1711), SITE(40553))}; invoke(t65438, NM(317), SITE(40554), t65439, uint32_t(6)); }); });
}
{
Value x_33183 = add(X_33174, Value(2.24)); Value e_33184 = add(d_33175, Value(1.05));
(void)f3999((-0.2), 0.2, 0.95, 1.5, get(G.C3_3314, NM(1713), SITE(40555)), MISSING, K_33173, x_33183, e_33184);
(void)f3999((-0.05), 0.05, 1.48, 1.6, ({ const Value t65442[] = {get(G.C3_3314, NM(115), SITE(40556)), Value(1.2)}; call(G.dim7_3313, undefined, t65442, uint32_t(2)); }), MISSING, K_33173, x_33183, e_33184);
(void)({ const Value t65443 = K_33173; ({ const Value t65444[] = {x_33183, Value(1.68), Value(0.12), Value((num(e_33184) - 0.01)), listed({Value(196.0), Value(150.0), Value(120.0)})}; invoke(t65443, NM(215), SITE(40557), t65444, uint32_t(5)); }); });
(void)f3999((-0.13), 0.13, 1.72, 1.82, get(G.C3_3314, NM(570), SITE(40558)), 0.02, K_33173, x_33183, e_33184);
(void)f3999((-0.24), (-0.02), 1.71, 1.745, ({ const Value t65445[] = {get(G.C3_3314, NM(570), SITE(40559)), Value(0.8)}; call(G.dim7_3313, undefined, t65445, uint32_t(2)); }), 0.03, K_33173, x_33183, e_33184);
(void)f3999((-0.2), (-0.13), 1.1, 1.42, ({ const Value t65446[] = {get(G.C3_3314, NM(1713), SITE(40560)), Value(0.8)}; call(G.dim7_3313, undefined, t65446, uint32_t(2)); }), 0.02, K_33173, x_33183, e_33184);
}
{ double i_33192 = 0.0;
for (; (i_33192 < 10.0); (i_33192 = (i_33192 + 1.0))) {
{
double a2_33193 = ({ double t65448 = (num(X_33174) - 0.15); (t65448 + ((i_33192 * (W8_33176 + 0.3)) / 10.0)); }); double b_33194 = (a2_33193 + ((W8_33176 + 0.3) / 10.0)); Value c2_33195 = (truthy(double(i32(i_33192) & i32(1.0))) ? get(G.C3_3314, NM(1657), SITE(40561)) : get(G.C3_3314, NM(1080), SITE(40562)));
(void)({ const Value t65449 = K_33173; ({ const Value t65450[] = {Value(a2_33193), Value(b_33194), Value((num(d_33175) - 0.75)), add(d_33175, Value(0.5)), Value(2.2), Value(2.62), c2_33195}; invoke(t65449, NM(397), SITE(40563), t65450, uint32_t(7)); }); });
(void)({ const Value t65451 = K_33173; ({ const Value t65452[] = {Value(a2_33193), Value(b_33194), Value(2.04), Value(2.2), Value((num(d_33175) - 0.75)), ({ const Value t65453[] = {c2_33195, Value(0.92)}; call(G.dim7_3313, undefined, t65453, uint32_t(2)); })}; invoke(t65451, NM(317), SITE(40564), t65452, uint32_t(6)); }); });
}
} }
(void)({ const Value t65454 = K_33173; ({ const Value t65455[] = {add(X_33174, Value(0.55)), Value((num(add(X_33174, Value(W8_33176))) - 0.55)), Value(2.62), Value(3.1), add(d_33175, Value(0.1)), get(G.C3_3314, NM(1657), SITE(40565))}; invoke(t65454, NM(317), SITE(40566), t65455, uint32_t(6)); }); });
(void)({ const Value t65456 = K_33173; ({ const Value t65457[] = {TX(2440), add(X_33174, Value((W8_33176 / 2.0))), Value(2.72), add(d_33175, Value(0.08)), Value(0.28), get(G.C3_3314, NM(1080), SITE(40567))}; invoke(t65456, NM(1714), SITE(40568), t65457, uint32_t(6)); }); });
(void)({ const Value t65458 = K_33173; ({ const Value t65459[] = {add(X_33174, Value(0.55)), add(d_33175, Value(0.1)), add(d_33175, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t65460[] = {get(G.C3_3314, NM(1657), SITE(40569)), Value(0.8)}; call(G.dim7_3313, undefined, t65460, uint32_t(2)); })}; invoke(t65458, NM(91), SITE(40570), t65459, uint32_t(6)); }); });
(void)({ const Value t65461 = K_33173; ({ const Value t65462[] = {Value((num(add(X_33174, Value(W8_33176))) - 0.55)), add(d_33175, Value(0.1)), add(d_33175, Value(0.2)), Value(2.62), Value(3.1), ({ const Value t65463[] = {get(G.C3_3314, NM(1657), SITE(40571)), Value(0.8)}; call(G.dim7_3313, undefined, t65463, uint32_t(2)); })}; invoke(t65461, NM(91), SITE(40572), t65462, uint32_t(6)); }); });
(void)({ const Value t65464 = K_33173; ({ const Value t65465[] = {add(X_33174, Value(0.22)), add(X_33174, Value(1.6)), Value(0.42), Value(0.86), Value((num(d_33175) - 0.02)), get(G.C3_3314, NM(679), SITE(40573))}; invoke(t65464, NM(317), SITE(40574), t65465, uint32_t(6)); }); });
(void)({ const Value t65466 = K_33173; ({ const Value t65467[] = {TX(2441), add(X_33174, Value(0.91)), Value(0.57), Value((num(d_33175) - 0.03)), Value(0.15), listed({Value(60.0), Value(84.0), Value(104.0)})}; invoke(t65466, NM(1714), SITE(40575), t65467, uint32_t(6)); }); });
(void)({ const Value t65468 = K_33173; ({ const Value t65469[] = {add(X_33174, Value(2.0)), add(X_33174, Value(3.0)), Value(0.42), Value(0.86), Value((num(d_33175) - 0.02)), get(G.C3_3314, NM(679), SITE(40576))}; invoke(t65468, NM(317), SITE(40577), t65469, uint32_t(6)); }); });
(void)({ const Value t65470 = K_33173; ({ const Value t65471[] = {TX(2442), add(X_33174, Value(2.5)), Value(0.57), Value((num(d_33175) - 0.03)), Value(0.15), get(G.C3_3314, NM(1080), SITE(40578))}; invoke(t65470, NM(1714), SITE(40579), t65471, uint32_t(6)); }); });
(void)({ const Value t65472 = get(K_33173, NM(226), SITE(40580)); ({ const Value t65473[] = {made(SHAPE(604), {add(X_33174, Value((W8_33176 / 2.0))), add(d_33175, Value(0.4)), Value(2.2), Value(2.6), listed({Value(1.0), Value(0.87), Value(0.64)}), Value(0.4), Value(1.0)})}; invoke(t65472, NM(5), SITE(40581), t65473, uint32_t(1)); }); });
return undefined;
}
// made 105378
Value w4025(const Call& c) { (void)c;      
return TX(15);
}
// function 105483
Value w4033(const Call& c) { Globals& G = *now_; (void)c;     Value f3_33363 = c[0]; 
return Value(({ Value t66080 = element(element(get(f3_33363, NM(584), SITE(40883)), 0.0), 0.0); less(t66080, Value(G.STALL_3155), 0); }));
}
// function 105683
Value w4062(const Call& c) { (void)c;   const double f3_33572 = num(c.fn->held_()[0]);  Value v_33573 = c[0]; 
return Value((num(v_33573) * f3_33572));
}
// up6 106132
double f4123(Value X_33977, Value hh_33958, double H6_33942, Value a0_33954, Value b0_33955) { 
return (f4118(X_33977, H6_33942, a0_33954, b0_33955) + 1.0);
}
Value w4123(const Call& c) { (void)c; const Value hh_33958 = c.fn->held_()[0]; const double H6_33942 = num(c.fn->held_()[1]); const Value a0_33954 = c.fn->held_()[2]; const Value b0_33955 = c.fn->held_()[3]; return Value(f4123(c[0], hh_33958, H6_33942, a0_33954, b0_33955)); }
// function 109104
Value w4329(const Call& c) { (void)c;   const Value q2_35047 = c.fn->held_()[0]; const Value ring6_34846 = c.fn->held_()[1];  const Value t68720 = listOf(c[0]); Value a2_35054 = element(t68720, 0.0); Value b_35055 = element(t68720, 1.0); 
return ({ const Value t68721[] = {element(element(ring6_34846, a2_35054), b_35055)}; call(q2_35047, undefined, t68721, uint32_t(1)); });
}
// nt 109294
Value f4367(Value t2_35340, Value i_35341, Value s2_35332, double N8_35317) { Globals& G = *now_; 
return ({ const Value t68840[] = {listed({Value((num(s2_35332) * std::cos((((num(t2_35340) / N8_35317) * 2.0) * M_PI)))), Value(std::sin((((num(t2_35340) / N8_35317) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_35341)})}; call(G.norm_3445, undefined, t68840, uint32_t(1)); });
}
// o 126609
Value f4460(double R3_35773, Value c2_35774, Value P14_35758) { 
return ({ const Value t70131 = P14_35758; ({ const Value t70132[] = {glue({TX(1626), Value((30.0 - R3_35773)), TX(2564), Value(R3_35773), TX(25), Value(R3_35773), TX(2565), Value((30.0 + R3_35773)), TX(2564), Value(R3_35773), TX(25), Value(R3_35773), TX(2565), Value((30.0 - R3_35773)), TX(2566)}), c2_35774}; invoke(t70131, NM(166), SITE(43073), t70132, uint32_t(2)); }); });
}
// bag 136528
Value w4548(const Call& c) { Globals& G = *now_; (void)c;     Value x_36395 = c[0]; Value w_36396 = c[1]; const Value t71160 = c[2]; needObject(t71160); Value k_36397 = get(t71160, NM(117), SITE(43668)); Value X_36398 = get(t71160, NM(90), SITE(43669)); Value Y_36399 = get(t71160, NM(207), SITE(43670)); Value light4_36400 = get(t71160, NM(241), SITE(43671)); 
if ((((!less(get(get(w_36396, NM(110), SITE(43672)), NM(374), SITE(43673)), Value(1993.0), 3) || !equal(get(get(w_36396, NM(110), SITE(43674)), NM(9), SITE(43675)), TX(2496))) || !equal(get(w_36396, NM(9), SITE(43676)), TX(2602))) || less(({ Value t71162; t71162 = ({ const Value t71163 = get(w_36396, NM(1064), SITE(43677)); if (t71163.none()) goto L71161; get(t71163, NM(1798), SITE(43678)); }); L71161: t71162; }), Value(25.0), 0))) {
return undefined;
}
double u_36401 = (num(get(w_36396, NM(104), SITE(43679))) - 0.015);
if ((u_36401 < 0.0)) {
return undefined;
}
Value f3_36402 = ((u_36401 < 0.035) ? ({ const Value t71164[] = {Value((u_36401 / 0.035))}; call(G.ease10_4104, undefined, t71164, uint32_t(1)); }) : ({ const Value t71165[] = {Value(1.0), Value(0.42), ({ const Value t71166[] = {Value(((u_36401 - 0.1) / 1.1))}; call(G.ease10_4104, undefined, t71166, uint32_t(1)); })}; call(G.mix14_4103, undefined, t71165, uint32_t(3)); })); double R3_36403 = ((33.0 * num(k_36397)) * std::sqrt(num(f3_36402))); Value sag_36404 = ({ const Value t71167[] = {Value(((u_36401 - 0.12) / 1.2))}; call(G.ease10_4104, undefined, t71167, uint32_t(1)); }); Value c2_36405 = ({ const Value t71168 = light4_36400; ({ const Value t71169[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t71168, NM(237), SITE(43680), t71169, uint32_t(1)); }); }); Value d_36406 = ({ const Value t71170 = light4_36400; ({ const Value t71171[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t71170, NM(237), SITE(43681), t71171, uint32_t(1)); }); }); double rx_36407 = (R3_36403 * (1.0 + (0.06 * num(sag_36404)))); double ry_36408 = (R3_36403 * (1.0 - (0.38 * num(sag_36404)))); Value cy_36409 = add(Y_36399, Value(((13.0 * num(k_36397)) * num(sag_36404))));
if ((R3_36403 < 2.0)) {
return undefined;
}
(void)({ const Value t71172 = x_36395; invoke(t71172, NM(54), SITE(43682), nullptr, uint32_t(0)); });
(void)({ const Value t71173 = x_36395; invoke(t71173, NM(141), SITE(43683), nullptr, uint32_t(0)); });
double N8_36410 = 26.0;
{ double i_36412 = 0.0;
for (; (i_36412 <= N8_36410); (i_36412 = (i_36412 + 1.0))) {
{
double a2_36413 = ({ double t71175 = (i_36412 / N8_36410); (t71175 * G.TAU63_4105); }); double q2_36414 = (1.0 + (num(sag_36404) * ((0.05 * std::sin(((a2_36413 * 5.0) + (num(element(get(w_36396, NM(86), SITE(43684)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_36413 * 9.0) + 2.0))))));
(void)({ const Value t71176 = x_36395; const Value t71177 = element(t71176, (truthy(i_36412) ? TX(89) : TX(90))); ({ const Value t71178[] = {add(X_36398, Value(((std::cos(a2_36413) * rx_36407) * q2_36414))), add(cy_36409, Value(((std::sin(a2_36413) * ry_36408) * q2_36414)))}; call(t71177, t71176, t71178, uint32_t(2)); }); });
}
} }
(void)({ const Value t71179 = x_36395; invoke(t71179, NM(146), SITE(43685), nullptr, uint32_t(0)); });
Value g_36411 = ({ const Value t71180 = x_36395; ({ const Value t71181[] = {Value((num(X_36398) - (R3_36403 * 0.25))), Value((num(cy_36409) - (ry_36408 * 0.3))), Value((R3_36403 * 0.1)), X_36398, cy_36409, Value((R3_36403 * 1.12))}; invoke(t71180, NM(244), SITE(43686), t71181, uint32_t(6)); }); });
(void)({ const Value t71182 = g_36411; ({ const Value t71183[] = {Value(0.0), ({ const Value t71184[] = {({ const Value t71185 = c2_36405; ({ const Value t71186[] = {Value(function(w4549, "", 1, {}, 2))}; invoke(t71185, NM(41), SITE(43687), t71186, uint32_t(1)); }); })}; call(G.css7_4113, undefined, t71184, uint32_t(1)); })}; invoke(t71182, NM(234), SITE(43688), t71183, uint32_t(2)); }); });
(void)({ const Value t71187 = g_36411; ({ const Value t71188[] = {Value(0.6), ({ const Value t71189[] = {({ const Value t71190 = c2_36405; ({ const Value t71191[] = {Value(function(w4550, "", 1, {}, 2))}; invoke(t71190, NM(41), SITE(43689), t71191, uint32_t(1)); }); })}; call(G.css7_4113, undefined, t71189, uint32_t(1)); })}; invoke(t71187, NM(234), SITE(43690), t71188, uint32_t(2)); }); });
(void)({ const Value t71192 = g_36411; ({ const Value t71193[] = {Value(1.0), ({ const Value t71194[] = {({ const Value t71195 = d_36406; ({ const Value t71196[] = {Value(function(w4551, "", 1, {}, 2))}; invoke(t71195, NM(41), SITE(43691), t71196, uint32_t(1)); }); })}; call(G.css7_4113, undefined, t71194, uint32_t(1)); })}; invoke(t71192, NM(234), SITE(43692), t71193, uint32_t(2)); }); });
(void)({ const Value t71197 = g_36411; set(x_36395, NM(49), t71197, SITE(43693)); t71197; });
(void)({ const Value t71198 = x_36395; invoke(t71198, NM(143), SITE(43694), nullptr, uint32_t(0)); });
(void)({ const Value t71199 = TX(2606); set(x_36395, NM(140), t71199, SITE(43695)); t71199; });
(void)({ const double t71200 = Jmax(1.0, (0.2 * num(k_36397))); set(x_36395, NM(144), Value(t71200), SITE(43696)); t71200; });
(void)({ const Value t71201 = x_36395; invoke(t71201, NM(145), SITE(43697), nullptr, uint32_t(0)); });
(void)({ const Value t71202 = x_36395; invoke(t71202, NM(262), SITE(43698), nullptr, uint32_t(0)); });
(void)({ const Value t71206 = ({ const Value t71203[] = {({ const Value t71204 = d_36406; ({ const Value t71205[] = {Value(function(w4552, "", 1, {}, 2))}; invoke(t71204, NM(41), SITE(43699), t71205, uint32_t(1)); }); }), Value(0.55)}; call(G.css7_4113, undefined, t71203, uint32_t(2)); }); set(x_36395, NM(140), t71206, SITE(43700)); t71206; });
(void)({ const double t71207 = Jmax(0.7, (0.16 * num(k_36397))); set(x_36395, NM(144), Value(t71207), SITE(43701)); t71207; });
(void)({ const Value t71208 = x_36395; invoke(t71208, NM(141), SITE(43702), nullptr, uint32_t(0)); });
(void)({ const Value t71209 = x_36395; ({ const Value t71210[] = {X_36398, cy_36409, Value((rx_36407 * 0.78)), Value((ry_36408 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4105)}; invoke(t71209, NM(142), SITE(43703), t71210, uint32_t(7)); }); });
{ double i_36419 = 0.0;
for (; (i_36419 < 8.0); (i_36419 = (i_36419 + 1.0))) {
{
double a2_36420 = (({ double t71212 = (i_36419 / 8.0); (t71212 * G.TAU63_4105); }) + 0.3); double r_36421 = (0.3 + (0.25 * num(({ const Value t71213[] = {Value((i_36419 + 4.0))}; call(G.rand_4108, undefined, t71213, uint32_t(1)); }))));
(void)({ const Value t71214 = x_36395; ({ const Value t71215[] = {add(X_36398, Value(((std::cos(a2_36420) * rx_36407) * 0.96))), add(cy_36409, Value(((std::sin(a2_36420) * ry_36408) * 0.96)))}; invoke(t71214, NM(148), SITE(43704), t71215, uint32_t(2)); }); });
(void)({ const Value t71216 = x_36395; ({ const Value t71217[] = {add(X_36398, Value(((std::cos((a2_36420 + 0.12)) * rx_36407) * 0.7))), add(cy_36409, Value(((std::sin((a2_36420 + 0.12)) * ry_36408) * 0.7))), add(X_36398, Value(((std::cos(a2_36420) * rx_36407) * num(({ const Value t71218[] = {Value(0.86), Value(r_36421), sag_36404}; call(G.mix14_4103, undefined, t71218, uint32_t(3)); }))))), add(cy_36409, Value(((std::sin(a2_36420) * ry_36408) * num(({ const Value t71219[] = {Value(0.86), Value(r_36421), sag_36404}; call(G.mix14_4103, undefined, t71219, uint32_t(3)); })))))}; invoke(t71216, NM(329), SITE(43705), t71217, uint32_t(4)); }); });
}
} }
(void)({ const Value t71220 = x_36395; invoke(t71220, NM(145), SITE(43706), nullptr, uint32_t(0)); });
(void)({ const Value t71221 = x_36395; invoke(t71221, NM(61), SITE(43707), nullptr, uint32_t(0)); });
return undefined;
}
// function 146044
Value w4626(const Call& c) { (void)c;   const Value c2_36831 = c.fn->held_()[0]; Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_36835 = c.fn->held_()[2]; Box* canHave2_36774 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value place8_36839 = c.fn->held_()[4];  Value f3_36851 = c[0]; 
return ({ const Value t71904 = f4624(f3_36851, canHave2_36774, place8_36839); !truthy(t71904) ? t71904 : Value(!truthy(({ const Value t71902 = get(c2_36831, NM(1861), SITE(44243)); ({ const Value t71903[] = {Value(function(w4627, "", 1, {f3_36851, Value(reinterpret_cast<uint64_t>(FAULTS2_36736), 0), b_36835}, 2))}; invoke(t71902, NM(8), SITE(44244), t71903, uint32_t(1)); }); }))); });
}
// function 146113
Value w4699(const Call& c) { (void)c;   const Value eid_37054 = c.fn->held_()[0];  Value x_37058 = c[0]; 
return Value(({ Value t72508 = get(x_37058, NM(1), SITE(44869)); equal(t72508, Value(num(eid_37054))); }));
}
// seen2 146358
Value f4725(Value s2_37119, Value c2_37120, Box* cond2_36755) { 
if ((!truthy(get(c2_37120, NM(382), SITE(45031))) || less(get(c2_37120, NM(1840), SITE(45032)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_37120, NM(382));
return glue({TX(2850), ({ const Value t72701[] = {get(c2_37120, NM(1840), SITE(45033))}; call(cond2_36755->v, undefined, t72701, uint32_t(1)); }), TX(2700)});
}
Value w4725(const Call& c) { (void)c; Box* cond2_36755 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4725(c[0], c[1], cond2_36755)); }
// steps3 146363
Value f4727(Value k_37122, Value done2_37123, Value at14_37124, Value keep4_37125, Box* money2_36766) { Globals& G = *now_; 
return made(SHAPE(715), {TX(2852), TX(2726), ({ const Value t72702 = get(element(G.KITS_164, k_37122), NM(602), SITE(45034)); ({ const Value t72703[] = {Value(function(w4728, "", 1, {keep4_37125, Value(reinterpret_cast<uint64_t>(money2_36766), 0), done2_37123, at14_37124}, 2))}; invoke(t72702, NM(41), SITE(45035), t72703, uint32_t(1)); }); }), Value(array())});
}
// telling 147371
Value f4741(Value D9_37152) { 
Box* n3_37153 = box();
Box* ctx_37154 = box();
Box* waiting_37156 = box();
Box* CATCH_37157 = box();
Box* TELL_37158 = box();
Box* SPARE_37159 = box();
Box* FIXED_37160 = box();
Box* begin4_37162 = box();
begin4_37162->v = Value(function(w4744, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_37157), 0), D9_37152, Value(reinterpret_cast<uint64_t>(SPARE_37159), 0), Value(reinterpret_cast<uint64_t>(TELL_37158), 0), Value(reinterpret_cast<uint64_t>(FIXED_37160), 0)}, 0));
Value answer3_37166 = Value(function(w4745, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), D9_37152, Value(reinterpret_cast<uint64_t>(n3_37153), 0)}, 0));
Value late_37167 = Value(function(w4746, "late", 1, {Value(reinterpret_cast<uint64_t>(waiting_37156), 0), Value(reinterpret_cast<uint64_t>(ctx_37154), 0), D9_37152, Value(reinterpret_cast<uint64_t>(n3_37153), 0)}, 0));
Value week2_37169 = Value(function(w4748, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_37162), 0), Value(reinterpret_cast<uint64_t>(ctx_37154), 0), D9_37152, Value(reinterpret_cast<uint64_t>(CATCH_37157), 0), Value(reinterpret_cast<uint64_t>(SPARE_37159), 0), Value(reinterpret_cast<uint64_t>(TELL_37158), 0), Value(reinterpret_cast<uint64_t>(FIXED_37160), 0), Value(reinterpret_cast<uint64_t>(n3_37153), 0)}, 0));
Value hear2_37170 = Value(function(w4749, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 0));
Value bark2_37172 = Value(function(w4752, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 0));
Value known4_37173 = Value(function(w4758, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 0));
n3_37153->v = Value(function(w4760, "n3", 1, {D9_37152}, 2));
ctx_37154->v = Value(function(w4761, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 2));
Value run9_37155 = Value(function(w4765, "run9", 1, {}, 2));
waiting_37156->v = Value(function(w4766, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_37153), 0), Value(reinterpret_cast<uint64_t>(ctx_37154), 0), D9_37152}, 2));
CATCH_37157->v = Value(14.0); TELL_37158->v = listed({TX(2869), TX(2870), TX(2871), TX(2872), TX(2873)}); SPARE_37159->v = listed({TX(2874), TX(175), TX(2875), TX(2647), TX(2876), TX(2877), TX(2878), TX(2467), TX(2879)}); FIXED_37160->v = made(SHAPE(719), {Value(5.0), Value(15.0)});
Value text2_37163 = Value(function(w4768, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), run9_37155, Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 2));
Value scene3_37164 = Value(function(w4769, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), text2_37163, Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152, run9_37155}, 2));
Value after_37165 = Value(function(w4771, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 2));
Value heard_37171 = Value(function(w4772, "heard", 1, {}, 2));
Value TRIPS_37174 = listed({listed({TX(12), TX(175)}), listed({TX(11), TX(644)}), listed({TX(41), TX(19)}), listed({TX(60), TX(10)})});
Value away3_37175 = Value(function(w4774, "away3", 2, {D9_37152, TRIPS_37174}, 2));
Value x__37176 = made(SHAPE(720), {n3_37153->v, waiting_37156->v, text2_37163, scene3_37164, after_37165, answer3_37166, late_37167, week2_37169, begin4_37162->v, hear2_37170, heard_37171, bark2_37172, known4_37173, away3_37175, Value(function(w4775, "short", 1, {}, 2)), Value(function(w4776, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 2)), Value(function(w4777, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 2)), Value(function(w4778, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_37154), 0), Value(reinterpret_cast<uint64_t>(n3_37153), 0), D9_37152}, 2)), ctx_37154->v});
return x__37176;
}
// roadJob 148100
Value f4814(Value s2_37441, Value kind3_37442) { Globals& G = *now_; 
Value wheels2_37443 = ({ const Value t73466 = get(s2_37441, NM(1376), SITE(45716)); ({ const Value t73467[] = {Value(function(w4815, "", 1, {s2_37441}, 2))}; invoke(t73466, NM(4), SITE(45717), t73467, uint32_t(1)); }); });
(void)({ Value t73468 = kind3_37442; if (!truthy(t73468)) { t73468 = (truthy(({ const bool t73470 = less(get(s2_37441, NM(18), SITE(45718)), Value(12.0), 3); !t73470 ? Value(t73470) : ({ const Value t73469[] = {s2_37441, Value(0.4)}; call(G.hit_4408, undefined, t73469, uint32_t(2)); }); })) ? TX(2496) : TX(2475)); kind3_37442 = t73468; } t73468; });
double total2_37444 = (Jround((num(({ const Value t73471[] = {s2_37441, Value(180.0), Value(380.0)}; call(G.between5_4407, undefined, t73471, uint32_t(3)); })) / 10.0)) * 10.0); double km_37445 = Jround((total2_37444 / 32.0)); double k_37446 = ({ double t73473 = (1.0 + (num(get(s2_37441, NM(18), SITE(45719))) / 250.0)); (t73473 * num(({ const Value t73472[] = {s2_37441}; call(G.asked4_4546, undefined, t73472, uint32_t(1)); }))); });
if (equal(kind3_37442, TX(2496))) {
{
Value i_37449 = ({ const Value t73474[] = {s2_37441, ({ const Value t73479 = ({ const Value t73477 = ({ const Value t73475 = global(NM(2), SITE(45720)); ({ const Value t73476[] = {G.CARS4_4412}; invoke(t73475, NM(421), SITE(45721), t73476, uint32_t(1)); }); }); ({ const Value t73478[] = {global(NM(1025), SITE(45722))}; invoke(t73477, NM(41), SITE(45723), t73478, uint32_t(1)); }); }); ({ const Value t73480[] = {Value(function(w4816, "", 1, {s2_37441}, 2))}; invoke(t73479, NM(4), SITE(45724), t73480, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t73474, uint32_t(2)); });
return made(SHAPE(746), {Value(({ const Value t73481 = s2_37441; const double t73483 = num(get(t73481, NM(1), SITE(45725))); const double t73484 = (t73483 + 1.0); set(t73481, NM(1), Value(t73484), SITE(45726)); t73483; })), TX(2496), i_37449, ({ const Value t73485[] = {s2_37441, made(SHAPE(747), {i_37449, ({ const Value t73486[] = {Value(Jmin(2500.0, (num(get(element(G.CARS4_4412, i_37449), NM(1965), SITE(45727))) * 0.02)))}; call(G.round52_4402, undefined, t73486, uint32_t(1)); })})}; call(G.lent_4597, undefined, t73485, uint32_t(2)); }), Value(km_37445), Value(total2_37444), ({ const Value t73487[] = {Value(((55.0 + (0.25 * total2_37444)) * k_37446))}; call(G.round52_4402, undefined, t73487, uint32_t(1)); }), ({ const Value t73488[] = {s2_37441, G.OWNERS_4545}; call(G.pick4_4406, undefined, t73488, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_37443, SITE(45728)))) {
return null;
}
Value id_37447 = ({ const Value t73489[] = {s2_37441, ({ const Value t73492 = ({ const Value t73490 = global(NM(2), SITE(45729)); ({ const Value t73491[] = {G.RIVALS_4455}; invoke(t73490, NM(421), SITE(45730), t73491, uint32_t(1)); }); }); ({ const Value t73493[] = {Value(function(w4818, "", 1, {s2_37441}, 2))}; invoke(t73492, NM(4), SITE(45731), t73493, uint32_t(1)); }); })}; call(G.pick4_4406, undefined, t73489, uint32_t(2)); });
return made(SHAPE(748), {Value(({ const Value t73494 = s2_37441; const double t73496 = num(get(t73494, NM(1), SITE(45732))); const double t73497 = (t73496 + 1.0); set(t73494, NM(1), Value(t73497), SITE(45733)); t73496; })), TX(2475), id_37447, ({ const Value t73498[] = {s2_37441, (truthy(({ const Value t73499 = wheels2_37443; ({ const Value t73500[] = {Value(function(w4819, "", 1, {}, 2))}; invoke(t73499, NM(276), SITE(45734), t73500, uint32_t(1)); }); })) ? G.SMALL6_4544 : G.LOADS2_4543)}; call(G.pick4_4406, undefined, t73498, uint32_t(2)); }), Value(km_37445), Value(total2_37444), ({ const Value t73501[] = {Value(((105.0 + (0.24 * total2_37444)) * k_37446))}; call(G.round52_4402, undefined, t73501, uint32_t(1)); })});
}
// prace 148144
Value w4826(const Call& c) { Globals& G = *now_; (void)c;   const Value r_37460 = c.fn->held_()[0]; const Value q2_37459 = c.fn->held_()[1];   
return glue({({ const Value t73579[] = {({ const Value t73580[] = {r_37460}; call(G.he_4463, undefined, t73580, uint32_t(1)); })}; call(G.cap3_4465, undefined, t73579, uint32_t(1)); }), TX(2978), ({ const Value t73581[] = {r_37460}; call(G.his_4464, undefined, t73581, uint32_t(1)); }), TX(2979), ({ const Value t73582[] = {r_37460}; call(G.he_4463, undefined, t73582, uint32_t(1)); }), TX(2980), ({ const Value t73583[] = {get(get(q2_37459, NM(201), SITE(45806)), NM(2017), SITE(45807))}; call(G.money_4401, undefined, t73583, uint32_t(1)); }), TX(2981)});
}
// function 148152
Value w4834(const Call& c) { (void)c;     Value x_37505 = c[0]; 
return element(x_37505, 0.0);
}
// down3 152302
Value f5120(Value c2_38520, Value what_38521) { Globals& G = *now_; 
const Value t77104 = c2_38520; needObject(t77104); Value G15_38522 = get(t77104, NM(404), SITE(48996)); Value up6_38523 = ({ const Value t77105[] = {G15_38522}; call(G.heightFor_4702, undefined, t77105, uint32_t(1)); }); Value X_38524 = ({ const Value t77106[] = {get(G15_38522, NM(212), SITE(48997)), Value((num(get(G15_38522, NM(110), SITE(48998))) - 1.1)), add(get(G15_38522, NM(110), SITE(48999)), Value(1.1))}; call(G.clamp34_4695, undefined, t77106, uint32_t(3)); }); double d_38525 = (({ Value t77107 = get(G15_38522, NM(212), SITE(49000)); less(t77107, get(G15_38522, NM(110), SITE(49001)), 1); }) ? (-1.0) : 1.0); double y02_38526 = (num(add(up6_38523, get(G15_38522, NM(508), SITE(49002)))) - 0.03); double y12_38527 = 0.19; Value x_38528 = add(X_38524, Value((d_38525 * 0.66))); bool clu_38529 = equal(what_38521, TX(2627)); double s2_38530 = (equal(what_38521, TX(2626)) ? 1.0 : 0.0);
return made(SHAPE(828), {what_38521, listed({add(X_38524, Value((d_38525 * 0.2))), Value(0.72), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({listed({Value(1.9), ({ const Value t77108 = get(c2_38520, NM(1341), SITE(49003)); truthy(t77108) ? t77108 : get(c2_38520, NM(891), SITE(49004)); }), what_38521})}), listed({listed({Value(0.02), TX(3788)}), listed({Value(0.92), TX(3789), Value(0.0), Value(0.5), Value(1.84)}), listed({Value(3.36), TX(197)}), listed({Value(3.8), TX(197)}), listed({Value(4.22), TX(3788)})}), Value(function(w5121, "at", 1, {Value(y02_38526), Value(y12_38527), c2_38520, x_38528, Value(d_38525), X_38524, up6_38523, G15_38522, Value(clu_38529)}, 0))});
}
// dim11 152945
Value f5192(Value c2_38770, Value d_38764) { Globals& G = *now_; 
return ({ const Value t77680[] = {({ const Value t77681 = c2_38770; ({ const Value t77682[] = {Value(function(w5193, "", 1, {d_38764}, 2))}; invoke(t77681, NM(41), SITE(49284), t77682, uint32_t(1)); }); })}; call(G.css9_4752, undefined, t77680, uint32_t(1)); });
}
// function 153243
Value w5223(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_38843 = truthy(c.fn->held_()[0]); const bool fresh4_38849 = truthy(c.fn->held_()[1]);  Value p2_38856 = c[0]; 
return (clu_38843 ? ({ const Value t77862[] = {p2_38856, made(SHAPE(831), {Value(fresh4_38849)})}; call(G.clutch_1358, undefined, t77862, uint32_t(2)); }) : ({ const Value t77863[] = {p2_38856}; call(G.gears_1395, undefined, t77863, uint32_t(1)); }));
}
// swap 153276
Value f5226(Value c2_38871) { Globals& G = *now_; 
const Value t77891 = c2_38871; needObject(t77891); Value G15_38872 = get(t77891, NM(404), SITE(49409)); Value i1_38873 = ({ const Value t77892 = get(c2_38871, NM(2140), SITE(49410)); !t77892.none() ? t77892 : get(G15_38872, NM(92), SITE(49411)); }); Value i2_38874 = ({ const Value t77893 = get(c2_38871, NM(2141), SITE(49412)); !t77893.none() ? t77893 : get(G15_38872, NM(92), SITE(49413)); }); Value H1_38875 = element(({ const Value t77894[] = {i1_38873}; call(G.engineSize_1356, undefined, t77894, uint32_t(1)); }), 1.0); Value H22_38876 = element(({ const Value t77895[] = {i2_38874}; call(G.engineSize_1356, undefined, t77895, uint32_t(1)); }), 1.0); Value d_38877 = ({ const Value t77896[] = {G15_38872}; call(G.side5_4764, undefined, t77896, uint32_t(1)); }); double y02_38878 = (0.24 + G.DECK3_4720); Value clear2_38879 = add(({ Value t77897 = get(G15_38872, NM(2123), SITE(49414)); add(t77897, Value(G.DECK3_4720)); }), Value(0.12)); Value far6_38880 = (less(d_38877, Value(0.0), 1) ? get(G15_38872, NM(512), SITE(49415)) : get(G15_38872, NM(514), SITE(49416))); Value mx_38881 = add(far6_38880, Value((num(d_38877) * 0.62))); Value near13_38882 = listed({({ Value t77898 = get(G15_38872, NM(1865), SITE(49417)); add(t77898, Value((num(d_38877) * 0.6))); }), Value(1.45), Value(1.25)}); Value all6_38883 = listed({get(G15_38872, NM(110), SITE(49418)), Value(1.25), Value(1.05)});
return made(SHAPE(850), {TX(2641), listed({Value(3.75), Value(8.7)}), Value(function(w5227, "view", 1, {near13_38882, all6_38883}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), TX(2786), TX(2641)}), listed({Value(8.7), TX(2786), TX(2649)}), listed({Value(11.3), TX(2786), TX(3940)})}), ({ Arr* t77899 = array(6); spread(t77899, ({ const Value t77900[] = {Value(0.3), Value(2.1)}; call(G.hauled_4767, undefined, t77900, uint32_t(2)); })); t77899->push(listed({Value(2.36), TX(3795), Value((-5.0)), Value(0.5), Value(3.64)})); t77899->push(listed({Value(3.86), TX(3795), Value((-5.0)), Value(0.5), Value(5.2)})); spread(t77899, ({ const Value t77901[] = {Value(5.4), Value(7.0)}; call(G.hauled_4767, undefined, t77901, uint32_t(2)); })); t77899->push(listed({Value(7.58), TX(3795), Value((-5.0)), Value(0.5), Value(8.53)})); t77899->push(listed({Value(11.4), TX(782)})); Value{t77899}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5228, "at", 1, {Value(y02_38878), clear2_38879, far6_38880, d_38877, mx_38881, G15_38872, i1_38873, i2_38874, H1_38875, H22_38876}, 0))});
}
Value w5226(const Call& c) { (void)c;  return Value(f5226(c[0])); }
// put6 153524
Value f5232(Value id_38919, double x_38920, double y_38921, Value on13_38922, Value more7_38923, Value W8_38916) { if (missing(more7_38923)) more7_38923 = Value(object()); 
return ({ const Value t77971 = W8_38916; ({ const Value t77972[] = {({ Obj* t77973 = object(7); t77973->put(NM(1), id_38919); t77973->put(NM(0), Value(x_38920)); t77973->put(NM(33), Value(y_38921)); t77973->put(NM(30), element(get(more7_38923, NM(160), SITE(49446)), 0.0)); t77973->put(NM(167), element(get(more7_38923, NM(160), SITE(49447)), 1.0)); t77973->put(NM(81), on13_38922); copyInto(t77973, more7_38923); Value{t77973}; })}; invoke(t77971, NM(5), SITE(49448), t77972, uint32_t(1)); }); });
}
// function 153715
Value w5260(const Call& c) { (void)c;   const Value dim11_38939 = c.fn->held_()[0];  Value p3_39024 = c[0]; 
(void)({ const Value t78352 = p3_39024; ({ const Value t78353[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t78354[] = {TX(3993)}; call(dim11_38939, undefined, t78354, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t78352, NM(108), SITE(49650), t78353, uint32_t(7)); }); });
(void)({ const Value t78355 = p3_39024; ({ const Value t78356[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t78357[] = {TX(3994)}; call(dim11_38939, undefined, t78357, uint32_t(1)); })}; invoke(t78355, NM(108), SITE(49651), t78356, uint32_t(5)); }); });
return undefined;
}
// function 154558
Value w5332(const Call& c) { (void)c;     Value p2_39205 = c[0]; 
return ({ const Value t79086 = p2_39205; ({ const Value t79087[] = {Value(0.0), Value(0.0), Value(function(w5333, "", 1, {}, 2))}; invoke(t79086, NM(410), SITE(50018), t79087, uint32_t(3)); }); });
}
// function 156019
Value w5507(const Call& c) { (void)c;   const bool second2_39719 = truthy(c.fn->held_()[0]); const Value lx2_39723 = c.fn->held_()[1]; const Value t_39718 = c.fn->held_()[2]; const Value up6_39724 = c.fn->held_()[3]; const double s2_39720 = num(c.fn->held_()[4]); const Value P14_39708 = c.fn->held_()[5]; const Value wheels2_39722 = c.fn->held_()[6];  Value p_39734 = c[0]; 
if (second2_39719) {
(void)({ const Value t80159 = p_39734; ({ const Value t80160[] = {lx2_39723, Value(0.0), Value(function(w5508, "", 1, {t_39718, up6_39724, Value(s2_39720)}, 2))}; invoke(t80159, NM(410), SITE(50699), t80160, uint32_t(3)); }); });
}
(void)({ const Value t80161 = p_39734; ({ const Value t80162[] = {Value((num(get(P14_39708, NM(110), SITE(50700))) - 2.0)), Value(0.1), Value(function(w5509, "", 1, {}, 2))}; invoke(t80161, NM(410), SITE(50701), t80162, uint32_t(3)); }); });
for (Walk t80163(wheels2_39722); t80163.next();) { const Value t80164 = listOf(t80163.now()); Value x_39737 = element(t80164, 0.0); Value n3_39738 = element(t80164, 1.0);
(void)({ const Value t80165 = p_39734; ({ const Value t80166[] = {x_39737, Value(0.28), Value(function(w5510, "", 1, {}, 2)), Value(((-num(x_39737)) / 0.28))}; invoke(t80165, NM(410), SITE(50702), t80166, uint32_t(4)); }); });
}
{ Value a2_39740 = get(P14_39708, NM(37), SITE(50703));
for (; ({ Value t80168 = a2_39740; less(t80168, get(P14_39708, NM(272), SITE(50704)), 0); }); (void)(a2_39740 = add(a2_39740, Value(0.11)))) {
(void)({ const Value t80169 = p_39734; ({ const Value t80170[] = {listed({listed({a2_39740, Value((-0.06))}), listed({({ Value t80171 = a2_39740; add(t80171, Value((0.03 * std::sin((num(a2_39740) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_39740) * 17.0))))))})}), TX(4294), Value(0.014)}; invoke(t80169, NM(168), SITE(50705), t80170, uint32_t(3)); }); });
} }
return undefined;
}
// view 156211
Value w5545(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39873 = c.fn->held_()[0]; const double B12_39876 = num(c.fn->held_()[1]);  Value t_39892 = c[0]; 
return listed({({ Value t80442 = get(G15_39873, NM(110), SITE(50903)); add(t80442, Value((less(t_39892, Value(B12_39876), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t80444 = ({ const Value t80443[] = {G15_39873}; call(G.close2_4897, undefined, t80443, uint32_t(1)); }); (num(t80444) * (less(t_39892, Value(B12_39876), 0) ? 1.0 : 0.88)); }))});
}
// wheels 156329
Value f5555(Value c2_39952) { 
const Value t80614 = c2_39952; needObject(t80614); Value G15_39953 = get(t80614, NM(404), SITE(50999)); Value n3_39954 = get(G15_39953, NM(518), SITE(51000)); Value w_39955 = get(G15_39953, NM(336), SITE(51001)); Value up6_39956 = ({ const Value t80615 = get(c2_39952, NM(616), SITE(51002)); !t80615.none() ? t80615 : Value((equal(get(c2_39952, NM(891), SITE(51003)), TX(2787)) ? 0.5 : 0.2)); }); Value hx7_39957 = get(w_39955, NM(0), SITE(51004)); Value hy2_39958 = add(up6_39956, get(w_39955, NM(108), SITE(51005))); Value r_39959 = get(w_39955, NM(108), SITE(51006)); Value mx_39960 = ({ Value t80616 = add(hx7_39957, r_39959); add(t80616, Value((equal(get(c2_39952, NM(891), SITE(51007)), TX(2787)) ? 0.3 : 0.22))); }); Value pose3_39961 = (equal(get(c2_39952, NM(891), SITE(51008)), TX(2787)) ? TX(173) : TX(4353)); double wait_39962 = ((num(hx7_39957) - (num(r_39959) * 2.0)) - 0.32);
bool one8_39963 = equal(get(G15_39953, NM(9), SITE(51009)), TX(1217)); bool marta_39964 = equal(get(c2_39952, NM(891), SITE(51010)), TX(2787)); double from3_39965 = 3.02; Value light4_39966 = (truthy(get(G15_39953, NM(1115), SITE(51011))) ? TX(4273) : TX(4261)); Value gun_39967 = made(SHAPE(101), {TX(4353), TX(3928)}); double CLICK_39968 = 4.62;
return made(SHAPE(828), {TX(2995), listed({add(hx7_39957, Value(0.1)), Value((0.95 + (num(up6_39956) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_39952, NM(891), SITE(51012)), TX(2995)})}), ({ Arr* t80617 = array(5); spread(t80617, (one8_39963 ? listed({listed({Value(0.03), TX(4354)})}) : ({ const Value t80618 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t80619[] = {Value(function(w5556, "", 1, {}, 2))}; invoke(t80618, NM(41), SITE(51013), t80619, uint32_t(1)); }); }))); t80617->push(listed({Value(1.3), light4_39966, Value((-2.0))})); t80617->push(listed({Value(1.4), TX(4233), Value((-2.0)), Value(0.4), Value((marta_39964 ? 2.18 : 2.97))})); t80617->push(listed({Value(2.95), TX(4273), Value((-7.0))})); spread(t80617, (marta_39964 ? listed({listed({Value(4.05), TX(4355)}), listed({Value(CLICK_39968), TX(4264)})}) : (one8_39963 ? listed({listed({Value((from3_39965 + 0.02)), TX(4354)})}) : ({ const Value t80620 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t80621[] = {Value(function(w5557, "", 1, {Value(from3_39965)}, 2))}; invoke(t80620, NM(41), SITE(51014), t80621, uint32_t(1)); }); })))); Value{t80617}; }), Value(function(w5558, "at", 1, {hx7_39957, Value(marta_39964), mx_39960, hy2_39958, r_39959, Value(wait_39962), Value(from3_39965), Value(one8_39963), c2_39952, pose3_39961, gun_39967, Value(CLICK_39968), up6_39956, n3_39954, G15_39953}, 0))});
}
Value w5555(const Call& c) { (void)c;  return Value(f5555(c[0])); }
// function 156697
Value w5650(const Call& c) { (void)c;     Value l_40308 = c[0]; 
return Value(!equal(element(l_40308, 1.0), TX(2781)));
}
// function 157492
Value w5670(const Call& c) { (void)c;   Box* s2_40414 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_40414->v = Value(Jmod((num(s2_40414->v) * 16807.0), 2147483647.0)));
return Value((num(s2_40414->v) / 2147483647.0));
}
// turn 111
Value w5923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_41294 = c[0]; 
(void)({ const bool t84294 = (!!truthy(on13_41294) && !!truthy(get(self, NM(1181), SITE(54316)))); set(self, NM(81), Value(t84294), SITE(54317)); t84294; });
{ try {
(void)({ Value t84297; t84297 = ({ const Value t84298 = get(self, NM(1911), SITE(54318)); if (t84298.none()) goto L84296; ({ const Value t84299[] = {made(SHAPE(524), {Value(!!truthy(on13_41294))})}; invoke(t84298, NM(2393), SITE(54319), t84299, uint32_t(1)); }); }); L84296: t84297; });
}
 catch (Thrown& t84295) { (void)t84295; 
} }
if (!truthy(get(self, NM(81), SITE(54320)))) {
{
(void)({ const double t84300 = 0.0; set(get(self, NM(586), SITE(54321)), NM(7), Value(t84300), SITE(54322)); t84300; });
(void)({ const Value t84301 = self; invoke(t84301, NM(161), SITE(54323), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fault 122
Value w5924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_41295 = c[0]; Value t_41296 = c[1]; 
(void)(t_41296 = ({ const Value t84302 = Value(toStr(t_41296)); ({ const Value t84303[] = {Value(0.0), Value(900.0)}; invoke(t84302, NM(197), SITE(54324), t84303, uint32_t(2)); }); }));
Value id_41297 = ({ const Value t84304 = t_41296; ({ const Value t84305[] = {Value(0.0), Value(120.0)}; invoke(t84304, NM(197), SITE(54325), t84305, uint32_t(2)); }); }); Value n3_41298 = add(({ const Value t84308 = ({ const Value t84306 = get(self, NM(2295), SITE(54326)); ({ const Value t84307[] = {id_41297}; invoke(t84306, NM(159), SITE(54327), t84307, uint32_t(1)); }); }); truthy(t84308) ? t84308 : Value(0.0); }), Value(1.0));
(void)({ const Value t84309 = get(self, NM(2295), SITE(54328)); ({ const Value t84310[] = {id_41297, n3_41298}; invoke(t84309, NM(162), SITE(54329), t84310, uint32_t(2)); }); });
if ((((equal(n3_41298, Value(1.0)) || equal(n3_41298, Value(10.0))) || equal(n3_41298, Value(100.0))) || equal(n3_41298, Value(1000.0)))) {
(void)({ const Value t84311 = self; ({ const Value t84312[] = {k_41295, made(SHAPE(1056), {n3_41298, t_41296})}; invoke(t84311, NM(1985), SITE(54330), t84312, uint32_t(2)); }); });
}
return undefined;
}
// function 223
Value w5933(const Call& c) { (void)c;     Value q2_41330 = c[0]; 
return Value(!equal(q2_41330, TX(26)));
}
// function 296
Value w5949(const Call& c) { (void)c;     Value a2_41362 = c[0]; Value b_41363 = c[1]; 
return Value((num(a2_41362) - num(b_41363)));
}
// tracksOf 603
Value w5985(const Call& c) { (void)c;     Value q2_41478 = c[0]; 
return Value((2.0 * ({ double t84780 = Jround(num(add(get(q2_41478, NM(97), SITE(54742)), Value(0.3)))); (t84780 + Jround(num(add(get(q2_41478, NM(200), SITE(54743)), Value(0.3))))); })));
}
// metres 808
Value w6002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_41566 = c[0]; Value k_41567 = c[1]; 
return Value(((num(get(self, NM(584), SITE(54965))) * Jmin(num(w_41566), 640.0)) / num(k_41567)));
}
// function 1705
Value w6092(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_42080 = c.fn->held_()[0]; const Value all6_42081 = c.fn->held_()[1];  Value k_42088 = c[0]; 
bool na_42089 = (equal(k_42088, TX(2467)) && equal(get(car3_42080, NM(1971), SITE(55983)), TX(2931))); Value c2_42090 = element(all6_42081, (equal(k_42088, TX(2467)) ? (na_42089 ? TX(1202) : TX(4748)) : k_42088));
if (!truthy(c2_42090)) {
return null;
}
Value o_42091 = ({ Arr* t86158 = array(1); spread(t86158, c2_42090); Value{t86158}; });
(void)({ const Value t86159 = (na_42089 ? TX(4925) : element(G.SIDE_150, k_42088)); put(o_42091, Value(1.0), t86159); t86159; });
return o_42091;
}
// max 3712
Value w6282(const Call& c) { (void)c;     Value r_43331 = c[0]; 
return Value((std::ceil(((num(r_43331) * 1.1) / 1000.0)) * 1000.0));
}
// back 5718
Value w6419(const Call& c) { Globals& G = *now_; (void)c;     Value p_44200 = c[0]; Value S37_44201 = c[1]; Value D9_44202 = c[2]; 
(void)({ const Value t91199 = p_44200; ({ const Value t91200[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5290), TX(5393), Value(1.4)}; invoke(t91199, NM(250), SITE(59129), t91200, uint32_t(5)); }); });
(void)({ const Value t91201 = p_44200; ({ const Value t91202[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5823)}; invoke(t91201, NM(250), SITE(59130), t91202, uint32_t(3)); }); });
(void)({ const Value t91203 = p_44200; ({ const Value t91204[] = {Value(50.0), Value(3.0), Value(87.0), TX(5824)}; invoke(t91203, NM(215), SITE(59131), t91204, uint32_t(4)); }); });
(void)({ const Value t91205 = p_44200; ({ const Value t91206[] = {Value(50.0), Value(3.0), Value(85.6), TX(5825), TX(5089)}; invoke(t91205, NM(663), SITE(59132), t91206, uint32_t(5)); }); });
(void)({ const Value t91207 = p_44200; ({ const Value t91208[] = {S37_44201, Value(83.0), made(SHAPE(1105), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5826), TX(5826), TX(5827)}), TX(5099)})}; invoke(t91207, NM(2522), SITE(59133), t91208, uint32_t(3)); }); });
(void)({ const Value t91209 = p_44200; ({ const Value t91210[] = {S37_44201, get(S37_44201, NM(1080), SITE(59134)), get(S37_44201, NM(260), SITE(59135)), Value(84.2), Value(2.6), TX(5099)}; invoke(t91209, NM(883), SITE(59136), t91210, uint32_t(6)); }); });
(void)({ const Value t91211 = p_44200; ({ const Value t91212[] = {S37_44201, Value(60.0), Value(13.5), TX(5826), made(SHAPE(1106), {made(SHAPE(1080), {Value(0.72), Value(0.13), Value(0.5)}), TX(5828)})}; invoke(t91211, NM(2523), SITE(59137), t91212, uint32_t(5)); }); });
(void)({ const Value t91213 = p_44200; ({ const Value t91214[] = {add(TX(5304), get(S37_44201, NM(2524), SITE(59138))), Value(50.0), Value(32.0), Value(8.0), TX(5829)}; invoke(t91213, NM(570), SITE(59139), t91214, uint32_t(5)); }); });
(void)({ const Value t91215 = p_44200; ({ const Value t91216[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5830), TX(5831)}; invoke(t91215, NM(212), SITE(59140), t91216, uint32_t(7)); }); });
for (Walk t91217(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t91219[] = {D9_44202}; call(G.two_186, undefined, t91219, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3693)}), listed({Value((-109.0)), Value(27.0), TX(5002)}), listed({Value((-61.0)), Value(27.0), TX(5001)})})); t91217.next();) { const Value t91218 = listOf(t91217.now()); Value px3_44203 = element(t91218, 0.0); Value py2_44204 = element(t91218, 1.0); Value n3_44205 = element(t91218, 2.0);
(void)({ const Value t91220 = p_44200; ({ const Value t91221[] = {px3_44203, py2_44204, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1157), {Value(4.0), n3_44205, TX(5826), TX(5824), Value(1.2), (equal(n3_44205, TX(5002)) ? TX(5099) : null), Value(8.4), Value(0.56)})}; invoke(t91220, NM(1115), SITE(59141), t91221, uint32_t(6)); }); });
}
return undefined;
}
// function 6623
Value w6498(const Call& c) { (void)c;   const Value p_44586 = c.fn->held_()[0]; const Value f3_44590 = c.fn->held_()[1]; const Value v_44589 = c.fn->held_()[2];  Value i_44593 = c[0]; Value q2_44594 = c[1]; 
return ({ const Value t92533 = p_44586; ({ const Value t92534[] = {Value(104.0), Value((80.0 - (num(i_44593) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t92535 = less(q2_44594, f3_44590, 0); t92535 ? Value(t92535) : get(v_44589, NM(196), SITE(59972)); })) ? TX(6061) : TX(6058))}; invoke(t92533, NM(235), SITE(59973), t92534, uint32_t(5)); }); });
}
// make 7744
Value w6596(const Call& c) { Globals& G = *now_; (void)c;     Value r_45028 = c[0]; Value g_45029 = c[1]; Value b_45030 = c[2]; Value n3_45031 = c[3]; 
Value cv_45032 = ({ const Value t93678 = global(NM(31), SITE(60915)); ({ const Value t93679[] = {TX(310)}; invoke(t93678, NM(604), SITE(60916), t93679, uint32_t(1)); }); });
(void)({ const double t93681 = ({ const double t93680 = G.S2_241; set(cv_45032, NM(344), Value(t93680), SITE(60917)); t93680; }); set(cv_45032, NM(51), Value(t93681), SITE(60918)); t93681; });
Value c2_45033 = ({ const Value t93682 = cv_45032; ({ const Value t93683[] = {TX(311)}; invoke(t93682, NM(605), SITE(60919), t93683, uint32_t(1)); }); });
if (!truthy(({ Value t93685; t93685 = ({ const Value t93686 = c2_45033; if (t93686.none()) goto L93684; get(t93686, NM(244), SITE(60920)); }); L93684: t93685; }))) {
return null;
}
double turn5_45034 = (num(n3_45031) * 2.1); double q2_45035 = (1.0 + (0.12 * (num(n3_45031) - 1.0)));
for (Walk t93687(({ const Value t93690 = G.LOBES_242; invoke(t93690, NM(3), SITE(60921), nullptr, uint32_t(0)); })); t93687.next();) { const Value t93688 = listOf(t93687.now()); Value i_45036 = element(t93688, 0.0); const Value t93689 = listOf(element(t93688, 1.0)); Value x_45037 = element(t93689, 0.0); Value y_45038 = element(t93689, 1.0); Value w_45039 = element(t93689, 2.0);
{
double X_45040 = ({ double t93693 = (G.S2_241 / 2.0); (t93693 + ((({ double t93692 = ({ double t93691 = (num(x_45037) * std::cos(turn5_45034)); (t93691 - (num(y_45038) * std::sin(turn5_45034))); }); (t93692 * G.S2_241); }) / 2.0) * q2_45035)); }); double Y_45041 = ({ double t93696 = (G.S2_241 / 2.0); (t93696 + (({ double t93695 = ({ double t93694 = (num(x_45037) * std::sin(turn5_45034)); (t93694 + (num(y_45038) * std::cos(turn5_45034))); }); (t93695 * G.S2_241); }) / 2.0)); }); double R3_45042 = ({ double t93698 = ((num(w_45039) * G.S2_241) / 2.0); (t93698 * (1.0 + (0.1 * (Jmod(({ double t93697 = (num(i_45036) * 7.0); (t93697 + (num(n3_45031) * 3.0)); }), 3.0) - 1.0)))); }); Value t_45043 = ({ const Value t93699 = c2_45033; ({ const Value t93700[] = {Value(X_45040), Value(Y_45041), Value(0.0), Value(X_45040), Value(Y_45041), Value(R3_45042)}; invoke(t93699, NM(244), SITE(60922), t93700, uint32_t(6)); }); });
(void)({ const Value t93701 = t_45043; ({ const Value t93702[] = {Value(0.0), glue({TX(75), r_45028, TX(25), g_45029, TX(25), b_45030, TX(6201)})}; invoke(t93701, NM(234), SITE(60923), t93702, uint32_t(2)); }); });
(void)({ const Value t93703 = t_45043; ({ const Value t93704[] = {Value(0.55), glue({TX(75), r_45028, TX(25), g_45029, TX(25), b_45030, TX(1355)})}; invoke(t93703, NM(234), SITE(60924), t93704, uint32_t(2)); }); });
(void)({ const Value t93705 = t_45043; ({ const Value t93706[] = {Value(1.0), glue({TX(75), r_45028, TX(25), g_45029, TX(25), b_45030, TX(248)})}; invoke(t93705, NM(234), SITE(60925), t93706, uint32_t(2)); }); });
(void)({ const Value t93707 = t_45043; set(c2_45033, NM(49), t93707, SITE(60926)); t93707; });
(void)({ const Value t93708 = c2_45033; ({ const Value t93709[] = {Value(0.0), Value(0.0), Value(G.S2_241), Value(G.S2_241)}; invoke(t93708, NM(243), SITE(60927), t93709, uint32_t(4)); }); });
}
}
return cv_45032;
}
// beginPath 8841
Value w6629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
(void)(G.has_303 = (G.held2_304 = false));
(void)(G.x0_291 = (G.y0_292 = Value(1000000000.0)));
(void)(G.x1_293 = (G.y1_294 = Value((-1000000000.0))));
(void)({ const Value t93873 = get(G.P_288, NM(141), SITE(61020)); ({ const Value t93874[] = {self}; invoke(t93873, NM(280), SITE(61021), t93874, uint32_t(1)); }); });
return undefined;
}
// draw 10345
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value P14_45865 = c[0]; Value r_45866 = c[1]; Value s2_45867 = c[2]; 
(void)({ const Value t95503 = P14_45865; ({ const Value t95504[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_366}; invoke(t95503, NM(223), SITE(62127), t95504, uint32_t(5)); }); });
(void)({ const Value t95505 = P14_45865; ({ const Value t95506[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t95507 = P14_45865; ({ const Value t95508[] = {G.COPPER_368}; invoke(t95507, NM(217), SITE(62128), t95508, uint32_t(1)); }); })}; invoke(t95505, NM(211), SITE(62129), t95506, uint32_t(2)); }); });
(void)({ const Value t95509 = P14_45865; ({ const Value t95510[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_45867, made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t95509, NM(222), SITE(62130), t95510, uint32_t(10)); }); });
(void)({ const Value t95511 = P14_45865; ({ const Value t95512[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_366}; invoke(t95511, NM(223), SITE(62131), t95512, uint32_t(5)); }); });
(void)({ const Value t95513 = P14_45865; ({ const Value t95514[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_45867, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t95513, NM(222), SITE(62132), t95514, uint32_t(10)); }); });
Value l_45868 = Value(array());
{ double e_45869 = 0.0;
for (; (e_45869 <= 10.0); (e_45869 = (e_45869 + 1.0))) {
{
double t_45870 = (M_PI * (1.0 - (e_45869 / 10.0)));
(void)({ const Value t95516 = l_45868; ({ const Value t95517[] = {listed({Value((20.0 + (12.5 * std::cos(t_45870)))), Value((24.3 + (7.6 * std::sin(t_45870))))})}; invoke(t95516, NM(5), SITE(62133), t95517, uint32_t(1)); }); });
}
} }
(void)({ const Value t95518 = P14_45865; ({ const Value t95519[] = {l_45868, ({ const Value t95520 = P14_45865; ({ const Value t95521[] = {G.COPPER_368}; invoke(t95520, NM(217), SITE(62134), t95521, uint32_t(1)); }); })}; invoke(t95518, NM(211), SITE(62135), t95519, uint32_t(2)); }); });
(void)({ const Value t95522 = P14_45865; ({ const Value t95523[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_366}; invoke(t95522, NM(212), SITE(62136), t95523, uint32_t(5)); }); });
(void)({ const Value t95524[] = {P14_45865, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_368, Value(0.2)}; call(G.tri_372, undefined, t95524, uint32_t(7)); });
(void)({ const Value t95525[] = {P14_45865, Value(20.0), Value(36.0)}; call(G.cross_374, undefined, t95525, uint32_t(3)); });
(void)({ const Value t95526 = P14_45865; ({ const Value t95527[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_366}; invoke(t95526, NM(212), SITE(62137), t95527, uint32_t(5)); }); });
(void)({ const Value t95528 = P14_45865; ({ const Value t95529[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_366}; invoke(t95528, NM(211), SITE(62138), t95529, uint32_t(2)); }); });
for (Walk t95530(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t95530.next();) { Value a2_45871 = t95530.now();
(void)({ const Value t95531 = P14_45865; ({ const Value t95532[] = {a2_45871, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t95531, NM(223), SITE(62139), t95532, uint32_t(5)); }); });
}
(void)({ const Value t95533 = P14_45865; ({ const Value t95534[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t95533, NM(212), SITE(62140), t95534, uint32_t(5)); }); });
return undefined;
}
// wet 10707
Value w6793(const Call& c) { (void)c;     Value K_46025 = c[0]; 
return ({ const Value t95853 = get(({ Value t95851 = get(K_46025, NM(351), SITE(62363)); element(t95851, get(K_46025, NM(352), SITE(62364))); }), NM(400), SITE(62365)); truthy(t95853) ? t95853 : get(({ Value t95852 = get(K_46025, NM(351), SITE(62366)); element(t95852, get(K_46025, NM(354), SITE(62367))); }), NM(400), SITE(62368)); });
}
// function 14195
Value w7008(const Call& c) { Globals& G = *now_; (void)c;     Value K_47705 = c[0]; Value i_47706 = c[1]; Value T4_47707 = c[2]; 
Value g_47708 = ({ const Value t100929 = K_47705; ({ const Value t100930[] = {Value(0.5), get(T4_47707, NM(200), SITE(65796))}; invoke(t100929, NM(356), SITE(65797), t100930, uint32_t(2)); }); }); double m3_47709 = (num(get(T4_47707, NM(200), SITE(65798))) * num(g_47708)); double n3_47710 = (9.0 + double(i32((num(({ const Value t100931 = T4_47707; ({ const Value t100932[] = {Value(1.0)}; invoke(t100931, NM(108), SITE(65799), t100932, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value type_47711 = ({ const Value t100933[] = {K_47705, i_47706}; call(G.regionAt_465, undefined, t100933, uint32_t(2)); }); Value l_47712 = Value(array());
{ double e_47716 = 0.0;
for (; (e_47716 < n3_47710); (e_47716 = (e_47716 + 1.0))) {
{
double back4_47717 = double(i32(e_47716) & i32(1.0)); double a2_47718 = ({ double t100937 = ((e_47716 - (n3_47710 / 2.0)) * 10.5); (t100937 + (4.0 * (num(({ const Value t100935 = T4_47707; ({ const Value t100936[] = {Value(2.0), Value(e_47716)}; invoke(t100935, NM(108), SITE(65800), t100936, uint32_t(2)); }); })) - 0.5))); });
if (((!truthy(back4_47717) && (a2_47718 > (-14.0))) && (a2_47718 < 24.0))) {
continue;
}
(void)({ const Value t100938 = l_47712; ({ const Value t100939[] = {listed({Value(a2_47718), Value((truthy(back4_47717) ? 3.4 : 0.0)), Value(e_47716)})}; invoke(t100938, NM(5), SITE(65801), t100939, uint32_t(1)); }); });
}
} }
(void)({ const Value t100940 = l_47712; ({ const Value t100941[] = {Value(function(w7009, "", 2, {}, 2))}; invoke(t100940, NM(21), SITE(65802), t100941, uint32_t(1)); }); });
Value P14_47713 = f92(K_47705, T4_47707, made(SHAPE(788), {g_47708})); Value P1_47714 = f92(K_47705, T4_47707, made(SHAPE(1226), {g_47708, Value(1.6)})); Value house7_47715 = Value(function(w7010, "house7", 1, {K_47705, T4_47707, Value(m3_47709), i_47706}, 2));
(void)({ const Value t100942 = P14_47713; ({ const Value t100943[] = {listed({listed({Value((((-n3_47710) * 5.6) - 14.0)), Value((-2.0))}), listed({Value(((-n3_47710) * 5.6)), Value(3.6)}), listed({Value((n3_47710 * 5.6)), Value(3.6)}), listed({Value(((n3_47710 * 5.6) + 16.0)), Value((-2.0))})}), get(T4_47707, NM(1270), SITE(65803)), Value(false)}; invoke(t100942, NM(211), SITE(65804), t100943, uint32_t(3)); }); });
(void)({ const Value t100944 = P14_47713; ({ const Value t100945[] = {Value((((-n3_47710) * 5.4) - 4.0)), Value(1.0), Value(12.0), TX(72), Value(Jmod(num(get(i_47706, NM(86), SITE(65805))), 5.0))}; invoke(t100944, NM(229), SITE(65806), t100945, uint32_t(5)); }); });
for (Walk t100946(l_47712); t100946.next();) { Value q2_47724 = t100946.now();
if (truthy(element(q2_47724, 1.0))) {
(void)({ const Value t100947[] = {q2_47724}; call(house7_47715, undefined, t100947, uint32_t(1)); });
}
}
{ double e_47725 = 0.0;
for (; (e_47725 < 3.0); (e_47725 = (e_47725 + 1.0))) {
(void)({ const Value t100949 = P14_47713; ({ const Value t100950[] = {Value(({ double t100953 = (((-n3_47710) * 4.0) + ((e_47725 * n3_47710) * 3.7)); (t100953 + (6.0 * num(({ const Value t100951 = T4_47707; ({ const Value t100952[] = {Value(7.0), Value(e_47725)}; invoke(t100951, NM(108), SITE(65807), t100952, uint32_t(2)); }); })))); })), Value(2.0), Value((9.0 + (4.0 * num(({ const Value t100954 = T4_47707; ({ const Value t100955[] = {Value(8.0), Value(e_47725)}; invoke(t100954, NM(108), SITE(65808), t100955, uint32_t(2)); }); }))))), TX(72), Value(({ double t100956 = e_47725; (t100956 + Jmod(num(get(i_47706, NM(86), SITE(65809))), 4.0)); }))}; invoke(t100949, NM(229), SITE(65810), t100950, uint32_t(5)); }); });
} }
(void)({ const Value t100957 = P1_47714; ({ const Value t100958[] = {Value((-6.0)), Value(function(w7011, "", 0, {P1_47714, i_47706, type_47711}, 2))}; invoke(t100957, NM(208), SITE(65811), t100958, uint32_t(2)); }); });
for (Walk t100959(l_47712); t100959.next();) { Value q2_47726 = t100959.now();
if (!truthy(element(q2_47726, 1.0))) {
(void)({ const Value t100960[] = {q2_47726}; call(house7_47715, undefined, t100960, uint32_t(1)); });
}
}
(void)({ const Value t100961 = P14_47713; ({ const Value t100962[] = {Value(((n3_47710 * 5.4) + 3.0)), Value(0.0), Value(10.0), TX(72), Value(3.0)}; invoke(t100961, NM(229), SITE(65812), t100962, uint32_t(5)); }); });
return undefined;
}
// beergarden 15907
Value w7152(const Call& c) { Globals& G = *now_; (void)c;     Value K_48444 = c[0]; Value q2_48445 = c[1]; Value T4_48446 = c[2]; 
Value P14_48447 = f92(K_48444, T4_48446, undefined);
(void)({ const Value t102597 = P14_48447; ({ const Value t102598[] = {Value((-9.0)), Value(0.0), Value(9.5), TX(72), Value(2.0)}; invoke(t102597, NM(229), SITE(66829), t102598, uint32_t(5)); }); });
(void)({ const Value t102599 = P14_48447; ({ const Value t102600[] = {Value(9.4), Value(0.0), Value(10.5), TX(72), Value(4.0)}; invoke(t102599, NM(229), SITE(66830), t102600, uint32_t(5)); }); });
{ double e_48448 = 0.0;
for (; (e_48448 < 4.0); (e_48448 = (e_48448 + 1.0))) {
(void)({ const Value t102602[] = {P14_48447, Value(((-6.6) + (e_48448 * 3.6))), Value(2.2)}; call(G.table_528, undefined, t102602, uint32_t(3)); });
} }
if ((!truthy(({ const Value t102603[] = {K_48444}; call(G.warm2_523, undefined, t102603, uint32_t(1)); })) || less(get(get(K_48444, NM(102), SITE(66831)), NM(83), SITE(66832)), Value(0.2), 1))) {
return undefined;
}
for (Walk t102604(listed({Value((-3.6)), Value(3.6)})); t102604.next();) { Value a2_48449 = t102604.now();
(void)({ const Value t102605[] = {P14_48447, a2_48449, Value(2.9), Value(1.7), ({ Value t102606 = listed({listed({Value(206.0), Value(196.0), Value(160.0)}), listed({Value(84.0), Value(128.0), Value(170.0)})}); element(t102606, (less(a2_48449, Value(0.0), 1) ? 1.0 : 0.0)); })}; call(G.umbrella_527, undefined, t102605, uint32_t(5)); });
}
if (less(get(get(K_48444, NM(154), SITE(66833)), NM(328), SITE(66834)), Value((-9.0)), 1)) {
{
{ double e_48451 = 0.0;
for (; (e_48451 < 8.0); (e_48451 = (e_48451 + 1.0))) {
if (less(({ const Value t102608 = T4_48446; ({ const Value t102609[] = {Value((e_48451 + 3.0))}; invoke(t102608, NM(108), SITE(66835), t102609, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t102610[] = {K_48444, q2_48445, Value(((-7.0) + (e_48451 * 1.85))), made(SHAPE(1253), {TX(857), Value((truthy(double(i32(e_48451) & i32(1.0))) ? (-1.0) : 1.0)), ((Jmod(e_48451, 3.0) == 0.0) ? TX(614) : ({ 0.0; undefined; })), Value(((e_48451 == 4.0) ? 2.0 : 0.0)), TX(6345)}), Value(e_48451)}; call(G.one2_524, undefined, t102610, uint32_t(5)); });
}
} }
Value g_48450 = ({ const Value t102611[] = {K_48444, Value(6.0), Value(0.9), ({ const Value t102612 = T4_48446; ({ const Value t102613[] = {Value(1.0)}; invoke(t102612, NM(108), SITE(66836), t102613, uint32_t(1)); }); })}; call(G.toFro_283, undefined, t102611, uint32_t(4)); });
(void)({ const Value t102614 = K_48444; ({ const Value t102615[] = {({ Value t102616 = get(q2_48445, NM(64), SITE(66837)); add(t102616, get(g_48450, NM(0), SITE(66838))); }), get(q2_48445, NM(88), SITE(66839)), made(SHAPE(1254), {TX(346), TX(6346), TX(74), TX(614), Value((num(get(g_48450, NM(1181), SITE(66840))) * 4.4)), get(g_48450, NM(96), SITE(66841))})}; invoke(t102614, NM(107), SITE(66842), t102615, uint32_t(3)); }); });
{ double e_48452 = 0.0;
for (; (e_48452 < 4.0); (e_48452 = (e_48452 + 1.0))) {
(void)({ const Value t102618 = P14_48447; ({ const Value t102619[] = {Value(((-6.0) + (e_48452 * 3.6))), Value(0.95), Value(0.09), Value(0.15), listed({Value(222.0), Value(176.0), Value(70.0)}), Value(false)}; invoke(t102618, NM(216), SITE(66843), t102619, uint32_t(6)); }); });
} }
}
}
{ double e_48453 = 0.0;
for (; (e_48453 <= 16.0); (e_48453 = (e_48453 + 1.0))) {
(void)({ const Value t102621 = P14_48447; ({ const Value t102622[] = {Value(((-8.0) + e_48453)), Value((3.7 + (0.5 * std::cos((e_48453 * 1.57))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t102621, NM(225), SITE(66844), t102622, uint32_t(6)); }); });
} }
return undefined;
}
// r 16851
Value f7219(Value a2_48820, Value b_48821, Value c2_48822, Box* n3_48823) { Globals& G = *now_; 
return ({ const Value t103619[] = {a2_48820, b_48821, c2_48822, (n3_48823->v = Value((num(n3_48823->v) + 1.0)))}; call(G.hash_29, undefined, t103619, uint32_t(4)); });
}
Value w7219(const Call& c) { (void)c; const Value a2_48820 = c.fn->held_()[0]; const Value b_48821 = c.fn->held_()[1]; const Value c2_48822 = c.fn->held_()[2]; Box* n3_48823 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7219(a2_48820, b_48821, c2_48822, n3_48823)); }
// function 18806
Value w7285(const Call& c) { (void)c;   const Value s2_49022 = c.fn->held_()[0]; const Value T4_49021 = c.fn->held_()[1]; const Value me_49023 = c.fn->held_()[2];  Value o2_49026 = c[0]; 
return Value(((((((less(get(o2_49026, NM(96), SITE(67828)), Value(0.0), 1) && !truthy(get(o2_49026, NM(502), SITE(67829)))) && !truthy(get(o2_49026, NM(552), SITE(67830)))) && !truthy(get(o2_49026, NM(2599), SITE(67831)))) && ({ Value t104108 = get(o2_49026, NM(64), SITE(67832)); less(t104108, add(s2_49022, Value(3.0)), 1); })) && ({ double t104109 = (num(get(o2_49026, NM(64), SITE(67833))) - num(s2_49022)); (t104109 < (70.0 + (Jmax(0.0, num(get(T4_49021, NM(150), SITE(67834)))) * 1.6))); })) && (std::fabs((num(get(o2_49026, NM(6), SITE(67835))) - num(me_49023))) < 0.6)));
}
// end 19379
Value w7336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49231 = c[0]; Value st4_49232 = c[1]; 
Value T4_49233 = get(self, NM(811), SITE(68440)); Value q2_49234 = get(self, NM(1939), SITE(68441)); double d_49235 = (num(get(q2_49234, NM(64), SITE(68442))) - num(s2_49231));
if (((d_49235 < (-1000.0)) || (d_49235 > 14000.0))) {
{
(void)({ const Value t104673 = null; set(self, NM(1939), t104673, SITE(68443)); t104673; });
return undefined;
}
}
if (truthy(({ const Value t104675 = ({ const Value t104674 = get(q2_49234, NM(168), SITE(68444)); truthy(t104674) ? t104674 : Value((d_49235 > 950.0)); }); truthy(t104675) ? t104675 : Value((d_49235 < 420.0)); }))) {
{
if ((!truthy(get(q2_49234, NM(168), SITE(68445))) && (d_49235 < 420.0))) {
(void)({ const Value t104676 = null; set(self, NM(1939), t104676, SITE(68446)); t104676; });
}
return undefined;
}
}
(void)({ st4_49232; undefined; });
Value A3_49236 = ({ const Value t104677 = get(T4_49233, NM(30), SITE(68447)); ({ const Value t104678[] = {get(q2_49234, NM(64), SITE(68448))}; invoke(t104677, NM(98), SITE(68449), t104678, uint32_t(1)); }); }); double at14_49237 = (less(get(A3_49236, NM(1289), SITE(68451)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_49236, NM(1289), SITE(68450)))) * 0.2)));
(void)({ const Value t104679 = Value(array()); set(q2_49234, NM(168), t104679, SITE(68452)); t104679; });
Box* x_49238 = box(get(q2_49234, NM(64), SITE(68453)));
(void)({ const Value t104680 = get(q2_49234, NM(1376), SITE(68454)); ({ const Value t104681[] = {Value(function(w7337, "", 2, {q2_49234, Value(reinterpret_cast<uint64_t>(x_49238), 0), Value(at14_49237), T4_49233}, 2))}; invoke(t104680, NM(12), SITE(68455), t104681, uint32_t(1)); }); });
({ const Value t104682 = get(self, NM(2224), SITE(68456)); const Value t104684 = get(t104682, NM(1939), SITE(68457)); const double t104685 = (num(t104684) + 1.0); set(t104682, NM(1939), Value(t104685), SITE(68458)); t104685; });
return undefined;
}
// slip 20178
Value w7412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49622 = c[0]; Value z_49623 = c[1]; 
return Value((less(get(o_49622, NM(96), SITE(69513)), Value(0.0), 1) ? ({ double t105654 = (num(z_49623) - G.OURS_33); (t105654 / G.LANE_32); }) : ({ double t105657 = (num(get(get(o_49622, NM(529), SITE(69510)), NM(200), SITE(69511))) - 1.0); (t105657 - ({ double t105656 = (num(z_49623) - num(({ const Value t105655[] = {get(o_49622, NM(529), SITE(69512))}; call(G.base_39, undefined, t105655, uint32_t(1)); }))); (t105656 / G.LANE_32); })); })));
}
// ahead 20424
Value w7444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_49790 = c[0]; Value t105988 = c[1]; if (t105988.undef()) t105988 = Value(1.0); Value secs_49791 = t105988; 
return Value((Jmax(110.0, (std::fabs(num(v_49790)) * 6.5)) * num(secs_49791)));
}
// free 21714
Value w7512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_50353 = c[0]; 
Value r_50354 = ({ const Value t107928 = self; ({ const Value t107929[] = {o_50353, Value(1.0), G.F2_692}; invoke(t107928, NM(70), SITE(72091), t107929, uint32_t(3)); }); });
return Value((less(get(r_50354, NM(336), SITE(72092)), Value(4.0), 1) && ({ Value t107931 = get(r_50354, NM(513), SITE(72093)); less(t107931, Value((6.0 + (Jmax(0.0, ({ Value t107930 = get(r_50354, NM(2684), SITE(72094)); (num(t107930) - num(get(o_50353, NM(150), SITE(72095)))); })) * 3.0))), 1); })));
}
// fan 22304
Value w7571(const Call& c) { Globals& G = *now_; (void)c;     Value t_50517 = c[0]; 
return made(SHAPE(1332), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t108292[] = {Value((num(t_50517) * 13.0))}; call(G.sin2_709, undefined, t108292, uint32_t(1)); })))))}), G.E_723, Value((-0.04)), Value((-0.12))});
}
// twist 22313
Value w7574(const Call& c) { Globals& G = *now_; (void)c;     Value t_50522 = c[0]; 
double b_50523 = (num(t_50522) * 6.0);
return made(SHAPE(1334), {Value(0.84), Value((0.05 * num(({ const Value t108304[] = {Value(b_50523)}; call(G.sin2_709, undefined, t108304, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t108305[] = {Value(b_50523)}; call(G.sin2_709, undefined, t108305, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t108306[] = {Value(b_50523)}; call(G.sin2_709, undefined, t108306, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t108307[] = {Value(b_50523)}; call(G.sin2_709, undefined, t108307, uint32_t(1)); })))))})})});
}
// bow 22374
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value t_50565 = c[0]; 
return made(SHAPE(1332), {listed({Value(0.05), Value((-0.5))}), listed({Value(0.02), Value((-0.5))}), Value((0.6 * num(({ const Value t108382[] = {t_50565, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_720, undefined, t108382, uint32_t(4)); })))), Value((0.2 * num(({ const Value t108383[] = {t_50565, Value(3.4), Value(0.7), Value(0.1)}; call(G.tog_720, undefined, t108383, uint32_t(4)); }))))});
}
// hash2 26813
Value w7796(const Call& c) { (void)c;     Value l_51191 = restArgs(c, 0); 
double h4_51192 = 2166136261.0;
for (Walk t109529(l_51191); t109529.next();) { Value v_51193 = t109529.now();
{
(void)(h4_51192 = ({ double t109530 = h4_51192; double(i32(t109530) ^ i32((double(i32((num(v_51193) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_51192 = Jimul(({ double t109531 = h4_51192; double(i32(t109531) ^ i32(double(u32(h4_51192) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_51192 = ({ double t109532 = h4_51192; double(i32(t109532) ^ i32(double(u32(h4_51192) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_51192) >> (u32(0.0) & 31)) / 4294967296.0));
}
// shop 27667
Value w7844(const Call& c) { Globals& G = *now_; (void)c;     Value K_51344 = c[0]; Value i_51345 = c[1]; Value B12_51346 = c[2]; Value T4_51347 = c[3]; 
(void)({ const Value t110145 = B12_51346; ({ const Value t110146[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t110147 = T4_51347; ({ const Value t110148[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t110147, NM(614), SITE(73589), t110148, uint32_t(1)); }); })}; invoke(t110145, NM(235), SITE(73590), t110146, uint32_t(5)); }); });
(void)({ const Value t110149 = B12_51346; ({ const Value t110150[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t110151 = T4_51347; ({ const Value t110152[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t110151, NM(614), SITE(73591), t110152, uint32_t(1)); }); })}; invoke(t110149, NM(235), SITE(73592), t110150, uint32_t(5)); }); });
(void)({ const Value t110153 = T4_51347; ({ const Value t110154[] = {B12_51346}; invoke(t110153, NM(398), SITE(73593), t110154, uint32_t(1)); }); });
(void)({ const Value t110155 = B12_51346; ({ const Value t110156[] = {TX(6458), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t110157 = K_51344; ({ const Value t110158[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t110157, NM(198), SITE(73594), t110158, uint32_t(2)); }); })}; invoke(t110155, NM(60), SITE(73595), t110156, uint32_t(5)); }); });
(void)({ const Value t110159[] = {B12_51346, T4_51347, listed({listed({TX(4667), Value((-8.8))}), listed({TX(632), Value(5.1)}), listed({TX(921), Value(7.95)}), listed({TX(6456), Value(8.6)}), listed({TX(6457), Value(12.9)})})}; call(G.front_924, undefined, t110159, uint32_t(3)); });
return undefined;
}
// berth 27788
Value w7860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_51397 = c[0]; Value len_51398 = c[1]; Value t110383 = c[2]; if (t110383.undef()) t110383 = Value(less(({ const Value t110384 = self; invoke(t110384, NM(108), SITE(73795), nullptr, uint32_t(0)); }), Value(0.3), 0)); Value ahead2_51399 = t110383; Value t110385 = c[3]; if (t110385.undef()) t110385 = null; Value but_51400 = t110385; 
Value i_51401 = get(self, NM(92), SITE(73796)); bool rest5_51402 = equal(get(i_51401, NM(9), SITE(73797)), TX(18)); Value us_51403 = (less(get(self, NM(864), SITE(73799)), Value(0.0), 3) ? get(self, NM(864), SITE(73798)) : Value(2.0)); Value l_51404 = ({ const Value t110388 = ({ const Value t110386 = get(self, NM(168), SITE(73800)); ({ const Value t110387[] = {Value(function(w7861, "", 1, {but_51400, lane3_51397}, 2))}; invoke(t110386, NM(4), SITE(73801), t110387, uint32_t(1)); }); }); ({ const Value t110389[] = {Value(function(w7862, "", 1, {lane3_51397, self}, 2))}; invoke(t110388, NM(41), SITE(73802), t110389, uint32_t(1)); }); });
if (truthy(({ const Value t110391 = ({ const Value t110390 = get(self, NM(827), SITE(73803)); !truthy(t110390) ? t110390 : Value(equal(lane3_51397, TX(6435))); }); !truthy(t110391) ? t110391 : Value(less(get(get(self, NM(827), SITE(73804)), NM(835), SITE(73805)), Value(4.0), 1)); }))) {
(void)({ const Value t110392 = l_51404; ({ const Value t110393[] = {listed({get(get(self, NM(827), SITE(73806)), NM(64), SITE(73807)), get(get(self, NM(827), SITE(73808)), NM(11), SITE(73809))})}; invoke(t110392, NM(5), SITE(73810), t110393, uint32_t(1)); }); });
}
if (rest5_51402) {
{
for (Walk t110394(get(self, NM(168), SITE(73811))); t110394.next();) { Value g_51412 = t110394.now();
if (truthy(get(g_51412, NM(2706), SITE(73812)))) {
(void)({ const Value t110395 = l_51404; ({ const Value t110396[] = {listed({get(g_51412, NM(64), SITE(73813)), Value((num(get(g_51412, NM(11), SITE(73814))) - 4.0))})}; invoke(t110395, NM(5), SITE(73815), t110396, uint32_t(1)); }); });
}
}
}
}
Value docks_51406 = (rest5_51402 ? listed({Value(4.0), Value(3.0), Value(0.0)}) : ({ const Value t110401 = ({ const Value t110400 = ({ Arr* t110397 = array(1); spread(t110397, ({ const Value t110399 = ({ const Value t110398[] = {get(G.STOP_554, NM(856), SITE(73817))}; call(global(NM(136), SITE(73816)), undefined, t110398, uint32_t(1)); }); invoke(t110399, NM(421), SITE(73818), nullptr, uint32_t(0)); })); Value{t110397}; }); invoke(t110400, NM(187), SITE(73819), nullptr, uint32_t(0)); }); ({ const Value t110402[] = {Value(function(w7866, "", 1, {lane3_51397, us_51403, ahead2_51399}, 2))}; invoke(t110401, NM(4), SITE(73820), t110402, uint32_t(1)); }); })); Value beside4_51408 = Value(function(w7868, "beside4", 1, {len_51398, l_51404, self}, 2));
for (Walk t110403(docks_51406); t110403.next();) { Value q2_51422 = t110403.now();
{
Box* x_51423 = box(f7867(q2_51422, i_51401));
for (Walk t110404(l_51404); t110404.next();) { const Value t110405 = listOf(t110404.now()); Value s2_51424 = element(t110405, 0.0); Value n3_51425 = element(t110405, 1.0); Value t110406 = element(t110405, 2.0); if (t110406.undef()) t110406 = Value(0.0); Value in__51426 = t110406;
if (less(s2_51424, x_51423->v, 1)) {
(void)(x_51423->v = Value(({ Value t110410 = x_51423->v; Jmin(num(t110410), ({ double t110409 = (num(s2_51424) - (num(add(n3_51425, len_51398)) / 2.0)); (t110409 - ({ double t110408 = G.KEEP3_865; Jmax(Jmax(t110408, num(add(({ const Value t110407[] = {len_51398}; call(G.need_886, undefined, t110407, uint32_t(1)); }), Value(0.15)))), num(in__51426)); })); })); })));
}
}
if (truthy(({ const Value t110422 = ({ const Value t110417 = ({ const Value t110414 = ({ const bool t110412 = (({ Value t110411 = f7867(q2_51422, i_51401); (num(t110411) - num(x_51423->v)); }) < 1.6); !t110412 ? Value(t110412) : f7864(x_51423->v, l_51404, len_51398, lane3_51397, rest5_51402); }); !truthy(t110414) ? t110414 : Value(((!equal(lane3_51397, TX(1099)) || rest5_51402) || !truthy(({ const Value t110413[] = {x_51423->v}; call(beside4_51408, undefined, t110413, uint32_t(1)); })))); }); !truthy(t110417) ? t110417 : ({ const bool t110416 = (!equal(lane3_51397, TX(6435)) || rest5_51402); t110416 ? Value(t110416) : ({ const Value t110415[] = {x_51423->v, len_51398, get(i_51401, NM(64), SITE(73821)), get(self, NM(735), SITE(73822))}; call(G.opens_887, undefined, t110415, uint32_t(4)); }); }); }); !truthy(t110422) ? t110422 : ({ const Value t110421 = ({ const Value t110418 = ahead2_51399; truthy(t110418) ? t110418 : Value(rest5_51402); }); truthy(t110421) ? t110421 : Value(!truthy(({ const Value t110419 = l_51404; ({ const Value t110420[] = {Value(function(w7871, "", 1, {Value(reinterpret_cast<uint64_t>(x_51423), 0)}, 2))}; invoke(t110419, NM(8), SITE(73823), t110420, uint32_t(1)); }); }))); }); }))) {
return made(SHAPE(1380), {q2_51422, x_51423->v});
}
}
}
return null;
}
// function 28444
static Sleeper g7908(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_51607 = c.fn->held_()[0]; const Value kind3_51606 = c.fn->held_()[1]; Value S37_51608 = c[0]; 
Value n3_51609 = (equal(Value(kindOf(get(o_51607, NM(97), SITE(74529)))), TX(98)) ? ({ const Value t111078 = o_51607; ({ const Value t111079[] = {S37_51608}; invoke(t111078, NM(97), SITE(74527), t111079, uint32_t(1)); }); }) : ({ const Value t111080 = get(o_51607, NM(97), SITE(74528)); truthy(t111080) ? t111080 : Value(1.0); })); Value s2_51610 = ({ const Value t111081 = S37_51608; ({ const Value t111082[] = {Value((-1.0)), Value(1.0)}; invoke(t111081, NM(901), SITE(74530), t111082, uint32_t(2)); }); }); const Value t111083 = listOf(get(S37_51608, NM(296), SITE(74531))); Value a2_51611 = element(t111083, 0.0); Value b_51612 = element(t111083, 1.0); Value l_51613 = Value(array());
{ double i_51617 = 0.0;
for (; less(Value(i_51617), n3_51609, 0); (i_51617 = (i_51617 + 1.0))) {
{
Value c2_51618 = ({ const Value t111085 = S37_51608; ({ const Value t111086[] = {(truthy(({ const Value t111089 = global(NM(136), SITE(74533)); ({ const Value t111090[] = {kind3_51606}; invoke(t111089, NM(1446), SITE(74534), t111090, uint32_t(1)); }); })) ? ({ const Value t111087 = S37_51608; ({ const Value t111088[] = {kind3_51606}; invoke(t111087, NM(901), SITE(74532), t111088, uint32_t(1)); }); }) : kind3_51606), null, ({ Obj* t111091 = object(5); t111091->put(NM(0), (less(s2_51610, Value(0.0), 1) ? Value(({ double t111094 = (num(a2_51611) - 1.0); (t111094 - ({ double t111093 = i_51617; (t111093 * num(({ const Value t111092 = get(o_51607, NM(275), SITE(74535)); truthy(t111092) ? t111092 : Value(1.2); }))); })); })) : ({ Value t111097 = add(b_51612, Value(1.0)); add(t111097, Value(({ double t111096 = i_51617; (t111096 * num(({ const Value t111095 = get(o_51607, NM(275), SITE(74536)); truthy(t111095) ? t111095 : Value(1.2); }))); }))); }))); t111091->put(NM(88), ({ Value t111100 = get(S37_51608, NM(88), SITE(74537)); add(t111100, ({ const Value t111098 = S37_51608; ({ const Value t111099[] = {Value((-0.25)), Value(0.25)}; invoke(t111098, NM(97), SITE(74538), t111099, uint32_t(2)); }); })); })); t111091->put(NM(117), Value(({ Value t111104 = ({ const Value t111101 = S37_51608; ({ const Value t111102[] = {Value(0.9), Value(1.1)}; invoke(t111101, NM(97), SITE(74539), t111102, uint32_t(2)); }); }); (num(t111104) * (truthy(({ const double t111103 = i_51617; !truthy(t111103) ? Value(t111103) : get(o_51607, NM(815), SITE(74540)); })) ? 0.6 : 1.0)); }))); copyInto(t111091, ({ const Value t111107 = get(o_51607, NM(156), SITE(74541)); !truthy(t111107) ? t111107 : made(SHAPE(489), {({ const Value t111105 = S37_51608; ({ const Value t111106[] = {get(o_51607, NM(156), SITE(74542))}; invoke(t111105, NM(901), SITE(74543), t111106, uint32_t(1)); }); })}); })); copyInto(t111091, ({ const Value t111108 = get(o_51607, NM(736), SITE(74544)); !truthy(t111108) ? t111108 : made(SHAPE(1385), {get(o_51607, NM(736), SITE(74545))}); })); Value{t111091}; })}; invoke(t111085, NM(903), SITE(74546), t111086, uint32_t(3)); }); });
(void)({ const Value t111109 = s2_51610; set(c2_51618, NM(96), t111109, SITE(74547)); t111109; });
(void)({ const Value t111110 = l_51613; ({ const Value t111111[] = {c2_51618}; invoke(t111110, NM(5), SITE(74548), t111111, uint32_t(1)); }); });
}
} }
Value v_51614 = ({ const Value t111112 = get(o_51607, NM(150), SITE(74549)); truthy(t111112) ? t111112 : Value(0.8); }); double gap3_51615 = ({ Value t111116 = ({ const Value t111113 = get(o_51607, NM(275), SITE(74550)); truthy(t111113) ? t111113 : Value(1.1); }); Jmax(num(t111116), ((2.0 * num(({ const Value t111114 = S37_51608; ({ const Value t111115[] = {element(l_51613, 0.0)}; invoke(t111114, NM(321), SITE(74551), t111115, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t111117 = l_51613; ({ const Value t111118[] = {Value(function(w7909, "", 2, {s2_51610, a2_51611, Value(gap3_51615), b_51612}, 2))}; invoke(t111117, NM(12), SITE(74552), t111118, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t111119 = S37_51608; ({ Arr* t111120 = array(1); spread(t111120, ({ const Value t111121 = l_51613; ({ const Value t111122[] = {Value(function(w7910, "", 2, {S37_51608, s2_51610, Value(gap3_51615), v_51614}, 2))}; invoke(t111121, NM(41), SITE(74553), t111122, uint32_t(1)); }); })); const Value t111120r = invoke(t111119, NM(240), SITE(74554), t111120->a, uint32_t(t111120->n)); keep(t111120); t111120r; }); })});
if (truthy(get(o_51607, NM(884), SITE(74555)))) {
(void)({ const Value t111123 = S37_51608; ({ const Value t111124[] = {({ const Value t111125 = S37_51608; ({ const Value t111126[] = {get(o_51607, NM(884), SITE(74556))}; invoke(t111125, NM(901), SITE(74557), t111126, uint32_t(1)); }); }), ({ const Value t111127 = get(o_51607, NM(885), SITE(74558)); truthy(t111127) ? t111127 : Value((-20.0)); }), element(l_51613, 0.0)}; invoke(t111123, NM(884), SITE(74559), t111124, uint32_t(3)); }); });
}
{ double r_51623 = 0.0;
for (; ({ double t111130 = r_51623; less(Value(t111130), ({ const Value t111129 = get(o_51607, NM(896), SITE(74560)); truthy(t111129) ? t111129 : Value(3.0); }), 0); }); (r_51623 = (r_51623 + 1.0))) {
{
(void)(co_await Each{({ const Value t111131 = S37_51608; ({ Arr* t111132 = array(1); spread(t111132, ({ const Value t111133 = l_51613; ({ const Value t111134[] = {Value(function(w7911, "", 1, {S37_51608, v_51614}, 2))}; invoke(t111133, NM(41), SITE(74561), t111134, uint32_t(1)); }); })); const Value t111132r = invoke(t111131, NM(240), SITE(74562), t111132->a, uint32_t(t111132->n)); keep(t111132); t111132r; }); })});
if (truthy(({ const bool t111135 = less(get(get(S37_51608, NM(921), SITE(74563)), NM(929), SITE(74564)), Value(0.5), 1); t111135 ? Value(t111135) : get(get(S37_51608, NM(921), SITE(74565)), NM(766), SITE(74566)); }))) {
{
if (truthy(get(o_51607, NM(884), SITE(74567)))) {
(void)({ const Value t111136 = S37_51608; ({ const Value t111137[] = {({ const Value t111138 = S37_51608; ({ const Value t111139[] = {get(o_51607, NM(884), SITE(74568))}; invoke(t111138, NM(901), SITE(74569), t111139, uint32_t(1)); }); }), ({ const Value t111140 = get(o_51607, NM(885), SITE(74570)); truthy(t111140) ? t111140 : Value((-18.0)); }), element(l_51613, 0.0)}; invoke(t111136, NM(884), SITE(74571), t111137, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_51616 = ({ const bool t111141 = less(get(get(S37_51608, NM(921), SITE(74572)), NM(929), SITE(74573)), Value(0.5), 1); t111141 ? Value(t111141) : get(get(S37_51608, NM(921), SITE(74574)), NM(766), SITE(74575)); });
(void)(co_await Each{({ const Value t111142 = S37_51608; ({ Arr* t111143 = array(1); spread(t111143, ({ const Value t111144 = l_51613; ({ const Value t111145[] = {Value(function(w7913, "", 2, {S37_51608, s2_51610, scared_51616, v_51614}, 2))}; invoke(t111144, NM(41), SITE(74576), t111145, uint32_t(1)); }); })); const Value t111143r = invoke(t111142, NM(240), SITE(74577), t111143->a, uint32_t(t111143->n)); keep(t111143); t111143r; }); })});
co_return undefined;
}
Value w7908(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7908(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28643
Value w7938(const Call& c) { (void)c;     Value a2_51691 = c[0]; 
return ({ const Value t111562 = a2_51691; ({ const Value t111563[] = {Value(1.0)}; invoke(t111562, NM(906), SITE(74873), t111563, uint32_t(1)); }); });
}
// door 29819
Value w7941(const Call& c) { (void)c;     Value S37_51700 = c[0]; 
return ({ const Value t111579 = get(get(S37_51700, NM(911), SITE(74883)), NM(841), SITE(74884)); !t111579.none() ? t111579 : get(S37_51700, NM(0), SITE(74885)); });
}
// function 33164
static Sleeper g8015(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51910 = c[0]; 
if (!truthy(get(S37_51910, NM(827), SITE(75891)))) {
co_return undefined;
}
Value k_51911 = ({ const Value t112983 = S37_51910; ({ const Value t112984[] = {({ const Value t112985 = S37_51910; ({ const Value t112986[] = {TX(935), TX(712), TX(1112)}; invoke(t112985, NM(901), SITE(75892), t112986, uint32_t(3)); }); }), TX(35)}; invoke(t112983, NM(902), SITE(75893), t112984, uint32_t(2)); }); }); Value m3_51912 = ({ const Value t112987 = S37_51910; ({ const Value t112988[] = {({ const Value t112989 = S37_51910; ({ const Value t112990[] = {TX(877), TX(663), TX(16)}; invoke(t112989, NM(901), SITE(75894), t112990, uint32_t(3)); }); }), TX(35)}; invoke(t112987, NM(902), SITE(75895), t112988, uint32_t(2)); }); });
(void)({ const Value t112991 = m3_51912; const Value t112993 = get(t112991, NM(0), SITE(75896)); const double t112994 = (num(t112993) - 1.4); set(t112991, NM(0), Value(t112994), SITE(75897)); t112994; });
(void)({ const Value t112995 = S37_51910; ({ const Value t112996[] = {({ const Value t112997 = m3_51912; ({ const Value t112998[] = {Value((({ Value t112999 = get(get(S37_51910, NM(827), SITE(75898)), NM(0), SITE(75899)); (num(t112999) - (num(get(get(S37_51910, NM(827), SITE(75900)), NM(11), SITE(75901))) / 2.0)); }) - 1.6)), get(G.Z_987, NM(183), SITE(75902))}; invoke(t112997, NM(900), SITE(75903), t112998, uint32_t(2)); }); })}; invoke(t112995, NM(291), SITE(75904), t112996, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t113000 = k_51911; ({ const Value t113001[] = {Value((({ Value t113002 = get(get(S37_51910, NM(827), SITE(75905)), NM(0), SITE(75906)); (num(t113002) - (num(get(get(S37_51910, NM(827), SITE(75907)), NM(11), SITE(75908))) / 2.0)); }) - 0.5)), get(G.Z_987, NM(183), SITE(75909)), made(SHAPE(185), {Value(true)})}; invoke(t113000, NM(900), SITE(75910), t113001, uint32_t(3)); }); })});
(void)({ const double t113003 = 1.0; set(k_51911, NM(96), Value(t113003), SITE(75911)); t113003; });
(void)(co_await Each{({ const Value t113004 = k_51911; ({ const Value t113005[] = {TX(460), Value(2.5)}; invoke(t113004, NM(904), SITE(75912), t113005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113006 = k_51911; ({ const Value t113007[] = {TX(941), Value(3.0)}; invoke(t113006, NM(904), SITE(75913), t113007, uint32_t(2)); }); })});
Value t_51913 = Value(0.0);
while ((less(t_51913, Value(5.0), 0) && less(get(get(S37_51910, NM(921), SITE(75914)), NM(929), SITE(75915)), Value(0.5), 0))) {
(void)(t_51913 = ({ Value t113008 = t_51913; add(t113008, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_51910, NM(921), SITE(75916)), NM(929), SITE(75917)), Value(0.5), 3)) {
{
(void)({ const Value t113009 = S37_51910; ({ const Value t113010[] = {TX(949), Value((-16.0)), k_51911}; invoke(t113009, NM(884), SITE(75918), t113010, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113011 = k_51911; ({ const Value t113012[] = {TX(782), Value(3.0)}; invoke(t113011, NM(904), SITE(75919), t113012, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t113013 = k_51911; ({ const Value t113014[] = {TX(950), Value(2.0)}; invoke(t113013, NM(904), SITE(75920), t113014, uint32_t(2)); }); })});
}
(void)({ const double t113015 = 1.0; set(m3_51912, NM(96), Value(t113015), SITE(75921)); t113015; });
(void)(co_await Each{({ const Value t113016 = m3_51912; ({ const Value t113017[] = {TX(950), Value(1.6)}; invoke(t113016, NM(904), SITE(75922), t113017, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113018 = S37_51910; ({ const Value t113019[] = {({ const Value t113020 = k_51911; ({ const Value t113021[] = {Value((-1.0))}; invoke(t113020, NM(906), SITE(75923), t113021, uint32_t(1)); }); }), ({ const Value t113022 = m3_51912; ({ const Value t113023[] = {Value((-1.0))}; invoke(t113022, NM(906), SITE(75924), t113023, uint32_t(1)); }); })}; invoke(t113018, NM(240), SITE(75925), t113019, uint32_t(2)); }); })});
co_return undefined;
}
Value w8015(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8015(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33352
static Sleeper g8040(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_51975 = c[0]; 
Value a2_51976 = ({ const Value t113367 = S37_51975; ({ const Value t113368[] = {TX(935), TX(35)}; invoke(t113367, NM(902), SITE(76166), t113368, uint32_t(2)); }); }); Value b_51977 = ({ const Value t113369 = S37_51975; ({ const Value t113370[] = {({ const Value t113371 = S37_51975; ({ const Value t113372[] = {TX(712), TX(663), TX(709)}; invoke(t113371, NM(901), SITE(76167), t113372, uint32_t(3)); }); }), TX(32)}; invoke(t113369, NM(902), SITE(76168), t113370, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t113373 = S37_51975; ({ const Value t113374[] = {({ const Value t113375 = a2_51976; ({ const Value t113376[] = {Value((num(get(S37_51975, NM(0), SITE(76169))) - 2.0)), get(S37_51975, NM(88), SITE(76170))}; invoke(t113375, NM(900), SITE(76171), t113376, uint32_t(2)); }); }), ({ const Value t113377 = b_51977; ({ const Value t113378[] = {add(get(S37_51975, NM(0), SITE(76172)), Value(2.0)), get(S37_51975, NM(88), SITE(76173))}; invoke(t113377, NM(900), SITE(76174), t113378, uint32_t(2)); }); })}; invoke(t113373, NM(240), SITE(76175), t113374, uint32_t(2)); }); })});
{ double i_51978 = 0.0;
for (; (i_51978 < 5.0); (i_51978 = (i_51978 + 1.0))) {
{
const Value t113380 = listOf((truthy(double(i32(i_51978) & i32(1.0))) ? listed({b_51977, a2_51976}) : listed({a2_51976, b_51977}))); Value p_51979 = element(t113380, 0.0); Value q2_51980 = element(t113380, 1.0);
(void)(co_await Each{({ const Value t113381 = p_51979; ({ const Value t113382[] = {TX(779), Value(1.0), made(SHAPE(177), {Value((equal(p_51979, a2_51976) ? 1.0 : (-1.0)))})}; invoke(t113381, NM(904), SITE(76176), t113382, uint32_t(3)); }); })});
Value s2_51981 = ({ const Value t113383 = S37_51975; ({ const Value t113384[] = {TX(936), get(p_51979, NM(0), SITE(76177)), get(S37_51975, NM(88), SITE(76178)), made(SHAPE(1389), {Value(true)})}; invoke(t113383, NM(909), SITE(76179), t113384, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t113385 = p_51979; ({ const Value t113386[] = {TX(926), Value(1.0)}; invoke(t113385, NM(904), SITE(76180), t113386, uint32_t(2)); }); })});
(void)({ const bool t113387 = false; set(s2_51981, NM(933), Value(t113387), SITE(76181)); t113387; });
double t_51982 = 0.0;
while ((t_51982 < 1.0)) {
{
(void)(t_51982 = ({ double t113388 = t_51982; (t113388 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t113392 = ({ Value t113391 = get(p_51979, NM(0), SITE(76182)); add(t113391, Value(({ double t113390 = ({ Value t113389 = get(q2_51980, NM(0), SITE(76183)); (num(t113389) - num(get(p_51979, NM(0), SITE(76184)))); }); (t113390 * t_51982); }))); }); set(s2_51981, NM(0), t113392, SITE(76185)); t113392; });
(void)({ const double t113395 = ({ double t113394 = (1.2 + ({ double t113393 = (1.4 * t_51982); (t113393 * (1.0 - t_51982)); })); (t113394 - (0.3 * t_51982)); }); set(s2_51981, NM(616), Value(t113395), SITE(76186)); t113395; });
}
}
(void)({ const bool t113396 = true; set(s2_51981, NM(910), Value(t113396), SITE(76187)); t113396; });
if (truthy(({ const Value t113397 = S37_51975; ({ const Value t113398[] = {Value(0.6)}; invoke(t113397, NM(584), SITE(76188), t113398, uint32_t(1)); }); }))) {
{
(void)({ const Value t113399 = S37_51975; ({ const Value t113400[] = {TX(949), Value((-18.0)), p_51979}; invoke(t113399, NM(884), SITE(76189), t113400, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113401 = q2_51980; ({ const Value t113402[] = {(truthy(({ const Value t113403 = S37_51975; ({ const Value t113404[] = {Value(0.3)}; invoke(t113403, NM(584), SITE(76190), t113404, uint32_t(1)); }); })) ? TX(996) : TX(677)), Value(1.8)}; invoke(t113401, NM(904), SITE(76191), t113402, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t113405 = S37_51975; ({ const Value t113406[] = {({ const Value t113407 = a2_51976; ({ const Value t113408[] = {Value((-1.0)), made(SHAPE(185), {Value(true)})}; invoke(t113407, NM(906), SITE(76192), t113408, uint32_t(2)); }); }), ({ const Value t113409 = b_51977; ({ const Value t113410[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t113409, NM(906), SITE(76193), t113410, uint32_t(2)); }); })}; invoke(t113405, NM(240), SITE(76194), t113406, uint32_t(2)); }); })});
co_return undefined;
}
Value w8040(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8040(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ours 34150
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value L3_52067 = c[0]; Value x_52068 = c[1]; Value z_52069 = c[2]; 
return ({ const Value t113860 = ({ const Value t113858 = get(L3_52067, NM(827), SITE(76512)); !truthy(t113858) ? t113858 : Value(({ Value t113857 = ({ const Value t113856[] = {Value((num(x_52068) - num(get(get(L3_52067, NM(827), SITE(76513)), NM(0), SITE(76514)))))}; call(G.abs6_1004, undefined, t113856, uint32_t(1)); }); less(t113857, Value(((num(get(get(L3_52067, NM(827), SITE(76515)), NM(11), SITE(76516))) / 2.0) + 0.22)), 0); })); }); !truthy(t113860) ? t113860 : Value(less(({ const Value t113859[] = {Value((num(z_52069) - num(get(get(L3_52067, NM(827), SITE(76517)), NM(88), SITE(76518)))))}; call(G.abs6_1004, undefined, t113859, uint32_t(1)); }), Value(1.08), 0)); });
}
// step4 34346
static Sleeper g8077(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_52115 = c[0]; Value z_52116 = c[1]; 
while (less(({ const Value t114014[] = {Value((num(get(a2_52115, NM(88), SITE(76654))) - num(z_52116)))}; call(G.abs7_1024, undefined, t114014, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_52117 = ({ const Value t114015[] = {({ const Value t114016[] = {Value((num(get(a2_52115, NM(88), SITE(76655))) - num(z_52116)))}; call(G.abs7_1024, undefined, t114016, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1022, undefined, t114015, uint32_t(2)); });
(void)({ const Value t114017 = a2_52115; const Value t114019 = get(t114017, NM(88), SITE(76656)); const Value t114020 = add(t114019, Value((Jsign((num(z_52116) - num(get(a2_52115, NM(88), SITE(76657))))) * num(q2_52117)))); set(t114017, NM(88), t114020, SITE(76658)); t114020; });
(void)({ const Value t114021 = a2_52115; ({ const Value t114022[] = {q2_52117, Value(0.9)}; invoke(t114021, NM(1693), SITE(76659), t114022, uint32_t(2)); }); });
}
}
(void)({ const Value t114023 = a2_52115; invoke(t114023, NM(502), SITE(76660), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8077(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8077(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// before 35016
Value w8167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_52377 = ({ const Value t114944 = self; ({ const Value t114945[] = {Value(0.0), G.CALM_1039}; invoke(t114944, NM(901), SITE(77508), t114945, uint32_t(2)); }); });
if (!truthy(p_52377)) {
return undefined;
}
Value S37_52378 = ({ const Value t114946 = self; ({ const Value t114947[] = {p_52377, get(p_52377, NM(807), SITE(77509))}; invoke(t114946, NM(871), SITE(77510), t114947, uint32_t(2)); }); }); double T4_52379 = (6.0 + (40.0 * num(({ const Value t114948 = self; invoke(t114948, NM(1251), SITE(77511), nullptr, uint32_t(0)); }))));
{ try {
{ double t_52380 = 0.0;
for (; truthy(({ const bool t114953 = (t_52380 < T4_52379); !t114953 ? Value(t114953) : ({ const Value t114951 = get(self, NM(2730), SITE(77512)); ({ const Value t114952[] = {S37_52378}; invoke(t114951, NM(249), SITE(77513), t114952, uint32_t(1)); }); }); })); (void)(t_52380 = (t_52380 + 0.1))) {
{
(void)({ const Value t114954 = self; const Value t114956 = get(t114954, NM(104), SITE(77514)); const Value t114957 = add(t114956, Value(0.1)); set(t114954, NM(104), t114957, SITE(77515)); t114957; });
if (!truthy(({ const Value t114958 = S37_52378; ({ const Value t114959[] = {Value(0.1)}; invoke(t114958, NM(376), SITE(77516), t114959, uint32_t(1)); }); }))) {
(void)({ const Value t114960 = self; ({ const Value t114961[] = {S37_52378}; invoke(t114960, NM(65), SITE(77517), t114961, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t114949) { (void)t114949; Value e_52381 = t114949.v;
(void)({ const Value t114962 = self; ({ const Value t114963[] = {S37_52378}; invoke(t114962, NM(65), SITE(77518), t114963, uint32_t(1)); }); });
if (truthy(get(self, NM(2732), SITE(77519)))) {
throw Thrown{({ const Value t114964 = global(NM(2), SITE(77520)); ({ const Value t114965[] = {e_52381, made(SHAPE(1416), {get(p_52377, NM(1), SITE(77521))})}; invoke(t114964, NM(406), SITE(77522), t114965, uint32_t(2)); }); })};
}
} }
(void)({ const double t114966 = 0.0; set(get(self, NM(906), SITE(77523)), NM(7), Value(t114966), SITE(77524)); t114966; });
return undefined;
}
// block 35142
Value w8198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52485 = c[0]; Value z_52486 = c[1]; Value x02_52487 = c[2]; Value z0_52488 = c[3]; 
Value P14_52489 = get(get(self, NM(911), SITE(77771)), NM(64), SITE(77772));
for (Walk t115200(get(get(self, NM(1383), SITE(77773)), NM(168), SITE(77774))); t115200.next();) { Value g_52494 = t115200.now();
{
Value l_52495 = ({ const Value t115207 = ({ Value t115202; t115202 = ({ const Value t115203 = get(g_52494, NM(341), SITE(77775)); if (t115203.none()) goto L115201; get(t115203, NM(168), SITE(77776)); }); L115201: t115202; }); truthy(t115207) ? t115207 : ({ Value t115205; t115205 = ({ const Value t115206 = get(g_52494, NM(2625), SITE(77777)); if (t115206.none()) goto L115204; get(t115206, NM(168), SITE(77778)); }); L115204: t115205; }); });
if (truthy(l_52495)) {
{

if (truthy(({ const Value t115208 = f8200(x_52485, z_52486, l_52495, P14_52489); !truthy(t115208) ? t115208 : Value(!truthy(f8200(x02_52487, z0_52488, l_52495, P14_52489))); }))) {
return g_52494;
}
}
}
}
}
for (Walk t115209(get(get(self, NM(1383), SITE(77779)), NM(168), SITE(77780))); t115209.next();) { Value g_52502 = t115209.now();
{
Value b_52503 = get(g_52502, NM(212), SITE(77781));
if ((!truthy(b_52503) || (less(({ const Value t115210[] = {get(g_52502, NM(150), SITE(77782))}; call(G.abs7_1024, undefined, t115210, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_52502, NM(576), SITE(77783)))))) {
continue;
}
Value n3_52505 = f8202(x_52485, z_52486, P14_52489, b_52503);
if ((less(n3_52505, Value(0.3), 0) && less(n3_52505, Value((num(f8202(x02_52487, z0_52488, P14_52489, b_52503)) - 0.0001)), 0))) {
return g_52502;
}
}
}
for (Walk t115211(get(get(self, NM(1383), SITE(77784)), NM(168), SITE(77785))); t115211.next();) { Value g_52510 = t115211.now();
if (truthy(({ const Value t115222 = f8199(g_52510, x_52485, z_52486, P14_52489); !truthy(t115222) ? t115222 : ({ const bool t115221 = !truthy(f8199(g_52510, x02_52487, z0_52488, P14_52489)); t115221 ? Value(t115221) : ({ const Value t115220 = ({ const Value t115212 = get(g_52510, NM(910), SITE(77786)); truthy(t115212) ? t115212 : Value(less(get(g_52510, NM(104), SITE(77787)), Value(0.0), 0)); }); !truthy(t115220) ? t115220 : Value(({ Value t115219 = ({ const Value t115213[] = {Value(({ Value t115214 = add(x_52485, P14_52489); (num(t115214) - num(get(g_52510, NM(64), SITE(77788)))); })), Value((({ double t115215 = (30.0 - num(z_52486)); (t115215 - num(get(g_52510, NM(835), SITE(77789)))); }) * 2.0))}; call(G.hypot5_1025, undefined, t115213, uint32_t(2)); }); less(t115219, ({ const Value t115216[] = {Value(({ Value t115217 = add(x02_52487, P14_52489); (num(t115217) - num(get(g_52510, NM(64), SITE(77790)))); })), Value((({ double t115218 = (30.0 - num(z0_52488)); (t115218 - num(get(g_52510, NM(835), SITE(77791)))); }) * 2.0))}; call(G.hypot5_1025, undefined, t115216, uint32_t(2)); }), 0); })); }); }); }))) {
return g_52510;
}
}
return null;
}
// function 35230
Value w8213(const Call& c) { (void)c;     Value a2_52562 = c[0]; 
return ({ const Value t115372 = ({ const Value t115371 = get(a2_52562, NM(410), SITE(77890)); !truthy(t115371) ? t115371 : Value(!truthy(get(a2_52562, NM(933), SITE(77891)))); }); !truthy(t115372) ? t115372 : Value(!truthy(get(a2_52562, NM(910), SITE(77892)))); });
}
// outside 35268
Value w8229(const Call& c) { (void)c;     Value K_52592 = c[0]; Value a2_52593 = c[1]; 
return Value(((equal(get(get(get(K_52592, NM(101), SITE(77981)), NM(63), SITE(77982)), NM(1), SITE(77983)), TX(43)) && !truthy(get(a2_52593, NM(410), SITE(77984)))) && !truthy(({ Value t115467; t115467 = ({ const Value t115469 = ({ const Value t115468 = get(K_52592, NM(854), SITE(77985)); if (t115468.none()) goto L115466; get(t115468, NM(921), SITE(77986)); }); if (t115469.none()) goto L115466; get(t115469, NM(470), SITE(77987)); }); L115466: t115467; }))));
}
// wheelchair 35605
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value K_52984 = c[0]; Value a2_52985 = c[1]; Value x_52986 = c[2]; Value y_52987 = c[3]; Value m3_52988 = c[4]; Value t_52989 = c[5]; Value line8_52990 = c[6]; 
Value P14_52991 = ({ const Value t115958[] = {K_52984, a2_52985, x_52986, y_52987, m3_52988, line8_52990}; call(G.pen2_1046, undefined, t115958, uint32_t(6)); });
(void)({ const Value t115959 = get(P14_52991, NM(110), SITE(78208)); invoke(t115959, NM(141), SITE(78209), nullptr, uint32_t(0)); });
(void)({ const Value t115960 = get(P14_52991, NM(110), SITE(78210)); ({ const Value t115961[] = {({ const Value t115962 = P14_52991; ({ const Value t115963[] = {Value((-0.08))}; invoke(t115962, NM(90), SITE(78211), t115963, uint32_t(1)); }); }), ({ const Value t115964 = P14_52991; ({ const Value t115965[] = {Value(0.3)}; invoke(t115964, NM(207), SITE(78212), t115965, uint32_t(1)); }); }), Value((0.3 * num(m3_52988))), Value(0.0), Value(G.TAU18_1027)}; invoke(t115960, NM(158), SITE(78213), t115961, uint32_t(5)); }); });
(void)({ Value t115968 = get(P14_52991, NM(110), SITE(78214)); ({ const Value t115967 = ({ const Value t115966[] = {TX(71)}; call(t_52989, undefined, t115966, uint32_t(1)); }); set(t115968, NM(140), t115967, SITE(78215)); t115967; }); });
(void)({ Value t115971 = get(P14_52991, NM(110), SITE(78216)); ({ const Value t115970 = ({ const Value t115969[] = {Value(1.2), Value((0.035 * num(m3_52988)))}; call(G.max8_1023, undefined, t115969, uint32_t(2)); }); set(t115971, NM(144), t115970, SITE(78217)); t115970; }); });
(void)({ const Value t115972 = get(P14_52991, NM(110), SITE(78218)); invoke(t115972, NM(145), SITE(78219), nullptr, uint32_t(0)); });
(void)({ const Value t115973 = P14_52991; ({ const Value t115974[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t115975[] = {TX(65)}; call(t_52989, undefined, t115975, uint32_t(1)); })}; invoke(t115973, NM(215), SITE(78220), t115974, uint32_t(4)); }); });
(void)({ const Value t115976 = P14_52991; ({ const Value t115977[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t115978[] = {TX(65)}; call(t_52989, undefined, t115978, uint32_t(1)); }), Value(0.05)}; invoke(t115976, NM(204), SITE(78221), t115977, uint32_t(3)); }); });
return undefined;
}
// handcart 35628
Value w8288(const Call& c) { Globals& G = *now_; (void)c;     Value K_53007 = c[0]; Value a2_53008 = c[1]; Value x_53009 = c[2]; Value y_53010 = c[3]; Value m3_53011 = c[4]; Value t_53012 = c[5]; Value line8_53013 = c[6]; 
Value P14_53014 = ({ const Value t115998[] = {K_53007, a2_53008, x_53009, y_53010, m3_53011, line8_53013}; call(G.pen2_1046, undefined, t115998, uint32_t(6)); });
(void)({ const Value t115999 = P14_53014; ({ const Value t116000[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t116001[] = {TX(702)}; call(t_53012, undefined, t116001, uint32_t(1)); }), Value(0.045)}; invoke(t115999, NM(204), SITE(78228), t116000, uint32_t(3)); }); });
(void)({ const Value t116002[] = {P14_53014, t_53012, Value((-0.08)), Value(0.12)}; call(G.wheel2_1047, undefined, t116002, uint32_t(4)); });
{ double i_53015 = 0.0;
for (; ({ double t116005 = i_53015; less(Value(t116005), ({ const Value t116004 = get(a2_53008, NM(97), SITE(78229)); truthy(t116004) ? t116004 : Value(3.0); }), 0); }); (i_53015 = (i_53015 + 1.0))) {
(void)({ const Value t116006 = P14_53014; ({ const Value t116007[] = {Value(((-0.08) + (i_53015 * 0.02))), Value((0.1 + (i_53015 * 0.31))), Value(0.4), Value(0.3), ({ const Value t116008[] = {({ Value t116009 = listed({TX(418), TX(1008), TX(6555)}); element(t116009, Jmod(i_53015, 3.0)); })}; call(t_53012, undefined, t116008, uint32_t(1)); })}; invoke(t116006, NM(212), SITE(78230), t116007, uint32_t(5)); }); });
} }
return undefined;
}
// saucer 35747
Value w8301(const Call& c) { Globals& G = *now_; (void)c;     Value K_53120 = c[0]; Value a2_53121 = c[1]; Value x_53122 = c[2]; Value y_53123 = c[3]; Value m3_53124 = c[4]; 
Value P14_53125 = ({ const Value t116196[] = {K_53120, a2_53121, x_53122, y_53123, m3_53124}; call(G.pen2_1046, undefined, t116196, uint32_t(5)); });
(void)({ const Value t116197 = P14_53125; ({ const Value t116198[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t116199 = K_53120; ({ const Value t116200[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t116199, NM(198), SITE(78351), t116200, uint32_t(2)); }); })}; invoke(t116197, NM(216), SITE(78352), t116198, uint32_t(5)); }); });
(void)({ const Value t116201 = P14_53125; ({ const Value t116202[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t116203 = K_53120; ({ const Value t116204[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t116203, NM(198), SITE(78353), t116204, uint32_t(2)); }); })}; invoke(t116201, NM(216), SITE(78354), t116202, uint32_t(5)); }); });
{ double i_53126 = 0.0;
for (; (i_53126 < 6.0); (i_53126 = (i_53126 + 1.0))) {
(void)({ const Value t116206 = P14_53125; ({ const Value t116207[] = {Value(((-1.7) + (i_53126 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t116208 = K_53120; ({ const Value t116209[] = {(({ double t116210 = Jmod(std::floor((num(get(K_53120, NM(105), SITE(78355))) * 6.0)), 6.0); (t116210 == i_53126); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t116208, NM(198), SITE(78356), t116209, uint32_t(2)); }); })}; invoke(t116206, NM(216), SITE(78357), t116207, uint32_t(5)); }); });
} }
return undefined;
}
// function 36966
Value w8341(const Call& c) { (void)c;   const double s2_53328 = num(c.fn->held_()[0]);  Value q3_53334 = c[0]; 
return Value(less(get(q3_53334, NM(65), SITE(78945)), Value((s2_53328 - 420.0)), 1));
}
// hills 38510
Value w8386(const Call& c) { (void)c;     Value x_53542 = c[0]; Value w_53543 = c[1]; Value h4_53544 = c[2]; Value y_53545 = c[3]; Value a2_53546 = c[4]; Value col_53547 = c[5]; Value r_53548 = c[6]; 
(void)({ const Value t117367 = col_53547; set(x_53542, NM(49), t117367, SITE(79302)); t117367; });
(void)({ const Value t117368 = x_53542; invoke(t117368, NM(141), SITE(79303), nullptr, uint32_t(0)); });
(void)({ const Value t117369 = x_53542; ({ const Value t117370[] = {Value(0.0), h4_53544}; invoke(t117369, NM(148), SITE(79304), t117370, uint32_t(2)); }); });
{ double i_53549 = 0.0;
for (; (i_53549 <= 24.0); (i_53549 = (i_53549 + 1.0))) {
(void)({ const Value t117372 = x_53542; ({ const Value t117373[] = {Value(((num(w_53543) * i_53549) / 24.0)), Value(({ double t117375 = (num(h4_53544) * num(y_53545)); (t117375 + ({ double t117374 = (num(a2_53546) * num(h4_53544)); (t117374 * (num(call(r_53548, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t117372, NM(147), SITE(79305), t117373, uint32_t(2)); }); });
} }
(void)({ const Value t117376 = x_53542; ({ const Value t117377[] = {w_53543, h4_53544}; invoke(t117376, NM(147), SITE(79306), t117377, uint32_t(2)); }); });
(void)({ const Value t117378 = x_53542; invoke(t117378, NM(143), SITE(79307), nullptr, uint32_t(0)); });
return undefined;
}
// other 38712
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value i_53688 = c[0]; Value t117626 = c[1]; if (t117626.undef()) t117626 = Value(0.0); Value id_53689 = t117626; Value t117627 = c[2]; if (t117627.undef()) t117627 = ({ const Value t117628[] = {i_53688}; call(G.worn_1127, undefined, t117628, uint32_t(1)); }); Value not_53690 = t117627; 
Value l_53691 = element(G.PAINTS_1117, i_53688);
double n3_53692 = ({ double t117630 = std::fabs((({ double t117629 = (num(id_53689) * 7.0); (t117629 + (num(i_53688) * 3.0)); }) + 1.0)); Jmod(t117630, num(lengthOf(l_53691, SITE(79428)))); });
if (equal(element(l_53691, n3_53692), not_53690)) {
(void)(n3_53692 = ({ double t117631 = (n3_53692 + 1.0); Jmod(t117631, num(lengthOf(l_53691, SITE(79429)))); }));
}
return element(l_53691, n3_53692);
}
// vivid 41950
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value h4_53870 = c[0]; 
return ({ const Value t118030 = G.VIV_1176; const Value t118031 = h4_53870; Value t118029 = element(t118030, t118031); if (t118029.none()) { t118029 = ({ const Value t118032 = Value(function(w8468, "", 0, {h4_53870}, 2)); call(t118032, undefined, nullptr, uint32_t(0)); }); put(t118030, t118031, t118029); } t118029; });
}
// vice 43301
Value w8542(const Call& c) { Globals& G = *now_; (void)c;      
return G.vice_1366;
}
// pick3 43336
Value w8545(const Call& c) { Globals& G = *now_; (void)c;     Value l_53877 = c[0]; Value u_53878 = c[1]; 
return element(l_53877, ({ const Value t118066[] = {Value((num(lengthOf(l_53877, SITE(79669))) - 1.0)), Value(double(i32((num(u_53878) * num(lengthOf(l_53877, SITE(79670))))) | i32(0.0)))}; call(G.min9_1188, undefined, t118066, uint32_t(2)); }));
}
// put6 43446
Value f8575(Value x02_53970, Value x12_53971, Value o0_53972, Value o1_53973, Value f3_53974, Value more7_53975, Value a2_53965, Value b_53966, Value out9_53967) { Globals& G = *now_; 
Value p_53976 = ({ const Value t118289[] = {a2_53965, x02_53970}; call(G.max9_1189, undefined, t118289, uint32_t(2)); }); Value q2_53977 = ({ const Value t118290[] = {b_53966, x12_53971}; call(G.min9_1188, undefined, t118290, uint32_t(2)); });
if (((num(q2_53977) - num(p_53976)) > 0.5)) {
(void)({ const Value t118291 = out9_53967; ({ const Value t118292[] = {({ Obj* t118293 = object(6); t118293->put(NM(75), p_53976); t118293->put(NM(76), q2_53977); t118293->put(NM(1279), o0_53972); t118293->put(NM(1277), o1_53973); t118293->put(NM(166), f3_53974); copyInto(t118293, more7_53975); Value{t118293}; })}; invoke(t118291, NM(5), SITE(79820), t118292, uint32_t(1)); }); });
}
return undefined;
}
// function 43766
Value w8641(const Call& c) { (void)c;     Value m3_54328 = c[0]; 
return get(m3_54328, NM(1923), SITE(80026));
}
// function 45016
Value w8727(const Call& c) { (void)c;   const Value k_54996 = c.fn->held_()[0];  Value q2_54997 = c[0]; 
return Value((truthy(element(q2_54997, k_54996)) ? 1.0 : 0.0));
}
// work 45155
Value w8737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_54980 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1279, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_55049 = get(_Heaven_54980->v, NM(930), SITE(80389));
double left_55050 = (truthy(rush2_55049) ? 300000.0 : (({ Value t119995 = get(self, NM(97), SITE(80391)); less(t119995, ({ const Value t119994 = get(self, NM(2413), SITE(80392)); truthy(t119994) ? t119994 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1276) : (({ Value t119993 = get(self, NM(97), SITE(80390)); less(t119993, Value(G.WARM6_1277), 0); }) ? G.START2_1276 : G.STEADY_1275))); double guard2_55051 = 0.0;
while ((less(get(self, NM(2754), SITE(80393)), Value(0.0), 1) && (left_55050 > 0.0))) {
{
(void)call(G.tileRow_1218, undefined, nullptr, uint32_t(0));
({ const Value t119996 = self; const Value t119998 = get(t119996, NM(2754), SITE(80394)); const double t119999 = (num(t119998) - 1.0); set(t119996, NM(2754), Value(t119999), SITE(80395)); t119999; });
(void)(left_55050 = (left_55050 - 420.0));
}
}
if (truthy(get(self, NM(2754), SITE(80396)))) {
{
(void)({ const bool t120000 = true; set(self, NM(905), Value(t120000), SITE(80397)); t120000; });
return undefined;
}
}
if ((!truthy(get(self, NM(1864), SITE(80398))) && !truthy(get(self, NM(2753), SITE(80399))))) {
{
for (Walk t120001(({ const Value t120002 = get(self, NM(419), SITE(80400)); invoke(t120002, NM(1278), SITE(80401), nullptr, uint32_t(0)); })); t120001.next();) { Value q2_55052 = t120001.now();
if (truthy(({ const Value t120010 = ({ const Value t120008 = ({ const Value t120006 = ({ const Value t120004 = ({ const Value t120003 = get(q2_55052, NM(75), SITE(80402)); !truthy(t120003) ? t120003 : Value(!truthy(get(q2_55052, NM(76), SITE(80403)))); }); !truthy(t120004) ? t120004 : get(q2_55052, NM(655), SITE(80404)); }); !truthy(t120006) ? t120006 : Value(({ Value t120005 = get(q2_55052, NM(2759), SITE(80405)); less(t120005, Value((num(get(self, NM(97), SITE(80406))) - 1.0)), 3); })); }); !truthy(t120008) ? t120008 : Value((({ Value t120007 = get(self, NM(105), SITE(80407)); (num(t120007) - num(get(q2_55052, NM(1186), SITE(80408)))); }) > 1.5)); }); !truthy(t120010) ? t120010 : Value(({ Value t120009 = get(self, NM(1427), SITE(80409)); less(t120009, Value((G.MOST5_1278 * 0.8)), 0); })); }))) {
{
(void)({ const Value t120012 = made(SHAPE(1492), {q2_55052, Value(true), ({ const Value t120011[] = {get(q2_55052, NM(9), SITE(80410)), get(q2_55052, NM(594), SITE(80411)), get(q2_55052, NM(1135), SITE(80412)), get(q2_55052, NM(86), SITE(80413)), add(get(q2_55052, NM(2454), SITE(80414)), Value(1.0)), get(q2_55052, NM(584), SITE(80415))}; call(G.shape4_5795, undefined, t120011, uint32_t(6)); })}); set(self, NM(1864), t120012, SITE(80416)); t120012; });
break;
}
}
}
}
}
if (truthy(({ const bool t120013 = !truthy(get(self, NM(1864), SITE(80417))); !t120013 ? Value(t120013) : get(self, NM(2753), SITE(80418)); }))) {
{
Value q2_55053 = get(self, NM(2753), SITE(80419));
(void)({ const Value t120015 = made(SHAPE(1493), {q2_55053, ({ const Value t120014[] = {get(q2_55053, NM(9), SITE(80420)), get(q2_55053, NM(594), SITE(80421)), get(q2_55053, NM(1135), SITE(80422)), get(q2_55053, NM(86), SITE(80423)), get(q2_55053, NM(2454), SITE(80424)), get(q2_55053, NM(584), SITE(80425))}; call(G.shape4_5795, undefined, t120014, uint32_t(6)); })}); set(self, NM(1864), t120015, SITE(80426)); t120015; });
}
}
if (truthy(({ const bool t120016 = !truthy(get(self, NM(2752), SITE(80427))); !t120016 ? Value(t120016) : get(self, NM(365), SITE(80428)); }))) {
(void)({ const Value t120017 = made(SHAPE(1490), {get(self, NM(365), SITE(80429)), Value(0.0)}); set(self, NM(2752), t120017, SITE(80430)); t120017; });
}
if (truthy(get(self, NM(2752), SITE(80431)))) {
{
Value d_55054 = get(self, NM(2752), SITE(80432)); Value q2_55055 = get(d_55054, NM(529), SITE(80433)); double all6_55056 = ({ Value t120018 = get(q2_55055, NM(594), SITE(80434)); (num(t120018) * num(get(q2_55055, NM(1135), SITE(80435)))); });
if (!truthy(get(d_55054, NM(1131), SITE(80436)))) {
{
(void)({ const Value t120019 = self; ({ const Value t120020[] = {q2_55055}; invoke(t120019, NM(205), SITE(80437), t120020, uint32_t(1)); }); });
(void)({ const Value t120021 = get(self, NM(2755), SITE(80438)); set(d_55054, NM(2755), t120021, SITE(80439)); t120021; });
(void)({ const Value t120024 = ({ const Value t120022 = self; ({ const Value t120023[] = {q2_55055}; invoke(t120022, NM(679), SITE(80440), t120023, uint32_t(1)); }); }); set(d_55054, NM(1131), t120024, SITE(80441)); t120024; });
(void)({ const Value t120028 = (truthy(get(q2_55055, NM(76), SITE(80446))) ? ({ const Value t120025[] = {Value(({ double t120027 = ({ Value t120026 = get(self, NM(105), SITE(80442)); (num(t120026) - num(get(q2_55055, NM(80), SITE(80443)))); }); (t120027 / num(get(get(q2_55055, NM(822), SITE(80444)), NM(276), SITE(80445)))); }))}; call(G.clamp_25, undefined, t120025, uint32_t(1)); }) : Value(0.0)); set(d_55054, NM(834), t120028, SITE(80447)); t120028; });
}
}
double to_55057 = Jmin(all6_55056, num(({ Value t120034 = get(d_55054, NM(92), SITE(80448)); add(t120034, Value(({ double t120033 = (truthy(({ const Value t120031 = rush2_55049; truthy(t120031) ? t120031 : Value(({ Value t120030 = get(self, NM(97), SITE(80449)); less(t120030, ({ const Value t120029 = get(self, NM(2413), SITE(80450)); truthy(t120029) ? t120029 : Value(0.0); }), 0); })); })) ? all6_55056 : 0.0); Jmax(t120033, (({ Value t120032 = get(self, NM(97), SITE(80451)); less(t120032, Value(G.WARM6_1277), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_55054, NM(1131), SITE(80452)))) {
(void)({ const Value t120035[] = {get(q2_55055, NM(75), SITE(80453)), get(q2_55055, NM(76), SITE(80454)), get(d_55054, NM(834), SITE(80455)), get(get(d_55054, NM(1131), SITE(80456)), NM(607), SITE(80457)), get(self, NM(2755), SITE(80458)), get(self, NM(1686), SITE(80459)), get(d_55054, NM(92), SITE(80460)), Value(to_55057)}; call(G.tint3_5796, undefined, t120035, uint32_t(8)); });
}
(void)(left_55050 = ({ double t120036 = left_55050; (t120036 - ((to_55057 - num(get(d_55054, NM(92), SITE(80461)))) * 0.012)); }));
(void)({ const double t120037 = to_55057; set(d_55054, NM(92), Value(t120037), SITE(80462)); t120037; });
if ((to_55057 >= all6_55056)) {
{
(void)({ const Value t120038 = self; ({ const Value t120039[] = {q2_55055, d_55054}; invoke(t120038, NM(1016), SITE(80463), t120039, uint32_t(2)); }); });
(void)({ const Value t120040 = null; set(self, NM(2752), t120040, SITE(80464)); t120040; });
}
}
}
}
while (truthy(({ const Value t120043 = ({ const Value t120041 = get(self, NM(1864), SITE(80465)); !truthy(t120041) ? t120041 : Value((left_55050 > 0.0)); }); !truthy(t120043) ? t120043 : Value((({ const double t120042 = guard2_55051; guard2_55051 = (t120042 + 1.0); t120042; }) < 4000.0)); }))) {
{
Value j_55058 = get(self, NM(1864), SITE(80466)); Value r_55059 = ({ const Value t120044 = get(j_55058, NM(201), SITE(80467)); invoke(t120044, NM(474), SITE(80468), nullptr, uint32_t(0)); });
if (!truthy(get(r_55059, NM(840), SITE(80469)))) {
{
(void)(left_55050 = ({ double t120046 = left_55050; (t120046 - ({ Value t120045 = get(r_55059, NM(475), SITE(80470)); (num(t120045) * num(get(get(get(j_55058, NM(529), SITE(80471)), NM(822), SITE(80472)), NM(505), SITE(80473)))); })); }));
continue;
}
}
Value q2_55060 = get(j_55058, NM(529), SITE(80474));
(void)({ const Value t120047 = self; const Value t120049 = get(t120047, NM(1427), SITE(80475)); const Value t120050 = add(t120049, Value(({ Value t120051 = get(q2_55060, NM(594), SITE(80476)); (num(t120051) * num(get(q2_55060, NM(1135), SITE(80477)))); }))); set(t120047, NM(1427), t120050, SITE(80478)); t120050; });
if (truthy(get(j_55058, NM(474), SITE(80479)))) {
{
(void)({ const Value t120052 = get(r_55059, NM(475), SITE(80480)); set(q2_55060, NM(76), t120052, SITE(80481)); t120052; });
(void)({ const Value t120053 = get(self, NM(105), SITE(80482)); set(q2_55060, NM(80), t120053, SITE(80483)); t120053; });
}
} else {
{
(void)({ const Value t120054 = get(r_55059, NM(475), SITE(80484)); set(q2_55060, NM(75), t120054, SITE(80485)); t120054; });
(void)({ const Value t120055 = get(self, NM(97), SITE(80486)); set(q2_55060, NM(6), t120055, SITE(80487)); t120055; });
}
}
(void)({ const Value t120056 = null; set(self, NM(1864), t120056, SITE(80488)); t120056; });
}
}
(void)({ const bool t120061 = !!truthy(({ const Value t120060 = ({ const Value t120058 = ({ const Value t120057 = get(self, NM(2753), SITE(80489)); truthy(t120057) ? t120057 : get(self, NM(2752), SITE(80490)); }); truthy(t120058) ? t120058 : get(self, NM(365), SITE(80491)); }); truthy(t120060) ? t120060 : ({ const Value t120059 = get(self, NM(1864), SITE(80492)); !truthy(t120059) ? t120059 : Value(!truthy(get(get(self, NM(1864), SITE(80493)), NM(474), SITE(80494)))); }); })); set(self, NM(905), Value(t120061), SITE(80495)); t120061; });
(void)({ const Value t120062 = null; set(self, NM(2753), t120062, SITE(80496)); t120062; });
(void)({ const double t120063 = 0.0; set(self, NM(2264), Value(t120063), SITE(80497)); t120063; });
(void)({ const Value t120064 = null; set(self, NM(365), t120064, SITE(80498)); t120064; });
(void)({ const double t120065 = 0.0; set(self, NM(1118), Value(t120065), SITE(80499)); t120065; });
if (((Jmod(num(get(self, NM(97), SITE(80500))), 40.0) == 0.0) || ({ Value t120066 = get(self, NM(1427), SITE(80501)); less(t120066, Value(G.MOST5_1278), 1); }))) {
{
for (Walk t120067(get(self, NM(419), SITE(80502))); t120067.next();) { const Value t120068 = listOf(t120067.now()); Value k_55061 = element(t120068, 0.0); Value q2_55062 = element(t120068, 1.0);
if (({ Value t120071 = get(q2_55062, NM(2759), SITE(80503)); less(t120071, Value(({ Value t120070 = get(self, NM(97), SITE(80504)); (num(t120070) - (({ Value t120069 = get(self, NM(1427), SITE(80505)); less(t120069, Value(G.MOST5_1278), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t120072 = self; ({ const Value t120073[] = {k_55061, q2_55062}; invoke(t120072, NM(895), SITE(80506), t120073, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// under 46028
Value w8768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55270 = c[0]; Value v_55271 = c[1]; 
Value g_55272 = get(self, NM(342), SITE(81302)); Value o_55273 = ({ const Value t120921 = get(self, NM(1253), SITE(81303)); truthy(t120921) ? t120921 : Value(object()); });
(void)({ const double t120922 = 0.0; set(self, NM(2266), Value(t120922), SITE(81304)); t120922; });
if (truthy(get(o_55273, NM(432), SITE(81305)))) {
return Value(0.0);
}
Value mm_55274 = ({ const Value t120923 = get(o_55273, NM(1803), SITE(81306)); truthy(t120923) ? t120923 : Value(0.0); });
Value film2_55275 = mm_55274;
if (less(get(g_55272, NM(1650), SITE(81307)), Value(0.6), 1)) {
for (Walk t120924(listed({Value((-1.3)), Value(1.3)})); t120924.next();) { Value q2_55276 = t120924.now();
{
double i_55277 = std::floor((num(add(s2_55270, q2_55276)) / 26.0));
for (Walk t120925(listed({Value(i_55277), Value((i_55277 - 1.0))})); t120925.next();) { Value j_55278 = t120925.now();
{
const Value t120928 = listOf(({ const Value t120926 = self; ({ const Value t120927[] = {j_55278}; invoke(t120926, NM(2786), SITE(81308), t120927, uint32_t(1)); }); })); Value a2_55279 = element(t120928, 0.0); Value b_55280 = element(t120928, 1.0); Value need3_55281 = element(t120928, 2.0);
if (((less(get(g_55272, NM(1650), SITE(81309)), need3_55281, 1) && less(add(s2_55270, q2_55276), a2_55279, 1)) && less(add(s2_55270, q2_55276), b_55280, 0))) {
{
(void)(mm_55274 = Value(({ Value t120929 = mm_55274; Jmax(num(t120929), Jmin(9.0, (2.0 + ((num(get(g_55272, NM(1650), SITE(81310))) - num(need3_55281)) * 0.8)))); })));
(void)({ const double t120930 = 0.5; set(self, NM(2266), Value(t120930), SITE(81311)); t120930; });
}
}
}
}
}
}
}
for (Walk t120931(({ const Value t120932 = self; ({ const Value t120933[] = {Value((num(s2_55270) - 3.0)), add(s2_55270, Value(3.0))}; invoke(t120932, NM(2787), SITE(81312), t120933, uint32_t(2)); }); })); t120931.next();) { Value f3_55282 = t120931.now();
if ((less(s2_55270, get(f3_55282, NM(80), SITE(81313)), 1) && less(s2_55270, get(f3_55282, NM(484), SITE(81314)), 0))) {
{
double d_55283 = (({ Value t120936 = get(f3_55282, NM(38), SITE(81315)); (num(t120936) - num(({ const Value t120934 = get(self, NM(101), SITE(81316)); ({ const Value t120935[] = {s2_55270}; invoke(t120934, NM(344), SITE(81317), t120935, uint32_t(1)); }); }))); }) * 1000.0);
if (less(Value(d_55283), mm_55274, 1)) {
{
(void)(mm_55274 = Value(d_55283));
(void)({ const double t120937 = 0.0; set(self, NM(2266), Value(t120937), SITE(81318)); t120937; });
}
}
}
}
}
(void)({ v_55271; undefined; });
(void)({ const Value t120938 = (truthy(get(self, NM(2266), SITE(81319))) ? film2_55275 : Value(0.0)); set(self, NM(2788), t120938, SITE(81320)); t120938; });
return mm_55274;
}
// shape11 47089
Value f8860(double a2_55732, double b_55733, double al_55734, Value col_55735, Value c2_55666, double N8_55686, Value hs_55687, double m3_55674, Value K_55664, Value q2_55665, Value time_55671, Value z_55673, double slim2_55680, double H6_55676, double tip2_55679, Value G15_55675) { 
Value l_55736 = f8856((-1.0), a2_55732, hs_55687, m3_55674, K_55664, q2_55665, time_55671, z_55673, slim2_55680, H6_55676, tip2_55679, G15_55675); Value r_55737 = f8856(1.0, b_55733, hs_55687, m3_55674, K_55664, q2_55665, time_55671, z_55673, slim2_55680, H6_55676, tip2_55679, G15_55675);
(void)({ const Value t122489 = c2_55666; invoke(t122489, NM(141), SITE(82537), nullptr, uint32_t(0)); });
(void)({ const Value t122490 = l_55736; ({ const Value t122491[] = {Value(function(w8861, "", 2, {c2_55666}, 2))}; invoke(t122490, NM(12), SITE(82538), t122491, uint32_t(1)); }); });
{ double i_55740 = N8_55686;
for (; (i_55740 >= 0.0); (i_55740 = (i_55740 - 1.0))) {
(void)({ const Value t122493 = c2_55666; ({ const Value t122494[] = {element(element(r_55737, i_55740), 0.0), element(element(r_55737, i_55740), 1.0)}; invoke(t122493, NM(147), SITE(82539), t122494, uint32_t(2)); }); });
} }
(void)({ const Value t122495 = c2_55666; invoke(t122495, NM(146), SITE(82540), nullptr, uint32_t(0)); });
(void)({ const double t122496 = al_55734; set(c2_55666, NM(163), Value(t122496), SITE(82541)); t122496; });
(void)({ const Value t122497 = col_55735; set(c2_55666, NM(49), t122497, SITE(82542)); t122497; });
(void)({ const Value t122498 = c2_55666; invoke(t122498, NM(143), SITE(82543), nullptr, uint32_t(0)); });
return undefined;
}
// function 50563
Value w9141(const Call& c) { Globals& G = *now_; (void)c;     Value __57458 = c[0]; Value i_57459 = c[1]; 
double e_57460 = ((-18.0) + (num(i_57459) * 0.5));
double q2_57461 = 0.0;
Value at14_57462 = ({ const Value t125866[] = {G.SE_1460, Value(e_57460), G.W4_1483}; call(G.near4_1482, undefined, t125866, uint32_t(3)); });
{ double k_57464 = 0.0;
for (; (k_57464 < 4.0); (k_57464 = (k_57464 + 1.0))) {
if (truthy(({ Value t125868 = G.W4_1483; element(t125868, k_57464); }))) {
{
double j_57465 = ({ double t125869 = (num(at14_57462) - 1.0); (t125869 + k_57464); });
(void)(q2_57461 = ({ double t125874 = q2_57461; (t125874 + ({ Value t125873 = ({ Value t125870 = G.W4_1483; element(t125870, k_57464); }); (num(t125873) * ({ double t125872 = (0.55 * num(element(G.LUX_1466, (j_57465 * 3.0)))); (t125872 + (0.45 * num(({ Value t125871 = G.LUX_1466; element(t125871, (num(add(G.NS_1472, Value(j_57465))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_57463 = 0.0;
{ double k_57466 = 0.0;
for (; (k_57466 < 4.0); (k_57466 = (k_57466 + 1.0))) {
if (truthy(({ Value t125876 = G.W4_1483; element(t125876, k_57466); }))) {
(void)(s2_57463 = ({ double t125885 = s2_57463; (t125885 + ({ Value t125884 = ({ Value t125877 = G.W4_1483; element(t125877, k_57466); }); (num(t125884) * ({ double t125883 = (0.55 * num(({ Value t125879 = G.SUN_1465; element(t125879, (({ double t125878 = (num(at14_57462) - 1.0); (t125878 + k_57466); }) * 12.0)); }))); (t125883 + (0.45 * num(({ Value t125882 = G.SUN_1465; element(t125882, (({ double t125881 = (num(G.NS_1472) * 4.0); (t125881 + (({ double t125880 = (num(at14_57462) - 1.0); (t125880 + k_57466); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t125887 = Jpow(10.0, q2_57461); (t125887 + ({ double t125886 = Jpow(10.0, s2_57463); (t125886 * Jmax(0.0, std::sin((e_57460 * G.RAD6_1471)))); })); })));
}
// S5 50911
Value w9151(const Call& c) { (void)c;     Value u_57491 = c[0]; 
return Value(({ double t125927 = (num(u_57491) * num(u_57491)); (t125927 * (3.0 - (2.0 * num(u_57491)))); }));
}
// across 56084
Value w9248(const Call& c) { Globals& G = *now_; (void)c;     Value K_57974 = c[0]; Value i_57975 = c[1]; Value T4_57976 = c[2]; Value t126956 = c[3]; if (t126956.undef()) t126956 = Value(14.0); Value off3_57977 = t126956; 
Value R3_57978 = ({ const Value t126957[] = {K_57974}; call(G.river3_1604, undefined, t126957, uint32_t(1)); });
if (!truthy(R3_57978)) {
return null;
}
Value z_57979 = add(({ const Value t126958[] = {get(K_57974, NM(101), SITE(85645)), get(i_57975, NM(64), SITE(85646))}; call(G.far2_359, undefined, t126958, uint32_t(2)); }), off3_57977);
if (less(z_57979, Value(210.0), 0)) {
return null;
}
double m3_57980 = ({ Value t126959 = get(K_57974, NM(166), SITE(85647)); (num(t126959) / num(add(z_57979, get(K_57974, NM(257), SITE(85648))))); });
return made(SHAPE(1528), {R3_57978, z_57979, ({ Obj* t126960 = object(4); copyInto(t126960, T4_57976); t126960->put(NM(90), ({ const Value t126961 = K_57974; ({ const Value t126962[] = {get(i_57975, NM(64), SITE(85649)), z_57979}; invoke(t126961, NM(268), SITE(85650), t126962, uint32_t(2)); }); })); t126960->put(NM(33), ({ const Value t126963 = K_57974; ({ const Value t126964[] = {add(get(R3_57978, NM(401), SITE(85651)), Value(1.2)), z_57979}; invoke(t126963, NM(269), SITE(85652), t126964, uint32_t(2)); }); })); t126960->put(NM(200), Value(m3_57980)); Value{t126960}; })});
}
// box 58880
Value w9537(const Call& c) { (void)c; Value self = c.self;    Value a2_59452 = c[0]; Value b_59453 = c[1]; Value w_59454 = c[2]; Value h4_59455 = c[3]; Value f3_59456 = c[4]; Value s2_59457 = c[5]; 
(void)({ const Value t130495 = self; ({ const Value t130496[] = {listed({listed({a2_59452, b_59453}), listed({add(a2_59452, w_59454), b_59453}), listed({add(a2_59452, w_59454), add(b_59453, h4_59455)}), listed({a2_59452, add(b_59453, h4_59455)})}), f3_59456, s2_59457}; invoke(t130495, NM(211), SITE(87825), t130496, uint32_t(3)); }); });
return undefined;
}
// pinyon 59051
Value w9568(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t130723[] = {Value(6.0), G.pinyon_1749}; call(G.set3_1736, undefined, t130723, uint32_t(2)); });
}
// mat5 60577
Value f9682(Value q2_60306, Value K_60294, Value T4_60297) { 
return ({ const Value t132997 = K_60294; ({ const Value t132998[] = {({ const Value t132999 = T4_60297; ({ const Value t133000[] = {q2_60306}; invoke(t132999, NM(614), SITE(89416), t133000, uint32_t(1)); }); })}; invoke(t132997, NM(198), SITE(89417), t132998, uint32_t(1)); }); });
}
// function 61056
Value w9733(const Call& c) { Globals& G = *now_; (void)c;   const Value l_60516 = c.fn->held_()[0]; const Value q2_60517 = c.fn->held_()[1]; const Value w_60518 = c.fn->held_()[2];  Value K2_60520 = c[0]; Value P15_60521 = c[1]; 
return ({ const Value t133305[] = {K2_60520, P15_60521, l_60516, ({ const Value t133306[] = {K2_60520, q2_60517}; call(G.hue_1815, undefined, t133306, uint32_t(2)); }), w_60518}; call(G.lightLine_1816, undefined, t133305, uint32_t(5)); });
}
// summer2 61486
Value w9768(const Call& c) { Globals& G = *now_; (void)c;     Value e_60628 = c[0]; 
return ({ const bool t133477 = (less(get(e_60628, NM(308), SITE(89668)), Value(130.0), 1) && less(get(e_60628, NM(308), SITE(89669)), Value(270.0), 0)); !t133477 ? Value(t133477) : ({ const Value t133476[] = {e_60628}; call(G.dry_1842, undefined, t133476, uint32_t(1)); }); });
}
// megachurch 63079
Value w9879(const Call& c) { Globals& G = *now_; (void)c;     Value K_61188 = c[0]; Value i_61189 = c[1]; Value T4_61190 = c[2]; 
(void)({ const Value t134776[] = {K_61188, i_61189, Value(function(w9880, "", 0, {K_61188, T4_61190, i_61189}, 2))}; call(G.rooted_1889, undefined, t134776, uint32_t(3)); });
(void)({ const Value t134777[] = {K_61188, i_61189, Value(Jmax(53.0, (num(get(i_61189, NM(88), SITE(90426))) - 5.0))), ({ const Value t134778 = global(NM(136), SITE(90427)); ({ const Value t134779[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9882, "", 2, {i_61189}, 2))}; invoke(t134778, NM(80), SITE(90428), t134779, uint32_t(2)); }); })}; call(G.cars2_1887, undefined, t134777, uint32_t(4)); });
return undefined;
}
// function 63085
Value w9881(const Call& c) { (void)c;     Value a2_61192 = c[0]; 
return listed({listed({a2_61192, Value(0.0)}), listed({a2_61192, Value(12.0)})});
}
// sternwheeler 63379
Value w9904(const Call& c) { Globals& G = *now_; (void)c;     Value K_61343 = c[0]; Value i_61344 = c[1]; Value T4_61345 = c[2]; 
Value o_61346 = ({ const Value t135282[] = {K_61343, i_61344, T4_61345, Value(2.6), Value(900.0)}; call(G.afloat2_1611, undefined, t135282, uint32_t(5)); });
if (!truthy(o_61346)) {
return undefined;
}
Value P14_61347 = ({ const Value t135283[] = {K_61343, get(o_61346, NM(811), SITE(90757)), made(SHAPE(1532), {get(o_61346, NM(96), SITE(90758)), Value(Jmax(1.0, (1.5 / num(get(o_61346, NM(200), SITE(90759))))))})}; call(G.kit3_1880, undefined, t135283, uint32_t(3)); }); Value W8_61348 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t135284 = P14_61347; ({ const Value t135285[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_61348}; invoke(t135284, NM(211), SITE(90760), t135285, uint32_t(2)); }); });
(void)({ const Value t135286 = P14_61347; ({ const Value t135287[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_61348}; invoke(t135286, NM(212), SITE(90761), t135287, uint32_t(5)); }); });
(void)({ const Value t135288 = P14_61347; ({ const Value t135289[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_61348}; invoke(t135288, NM(212), SITE(90762), t135289, uint32_t(5)); }); });
(void)({ const Value t135290 = P14_61347; ({ const Value t135291[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_61348}; invoke(t135290, NM(212), SITE(90763), t135291, uint32_t(5)); }); });
for (Walk t135292(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t135292.next();) { const Value t135293 = listOf(t135292.now()); Value a2_61350 = element(t135293, 0.0); Value b_61351 = element(t135293, 1.0); Value n3_61352 = element(t135293, 2.0);
(void)({ const Value t135294 = P14_61347; ({ const Value t135295[] = {a2_61350, b_61351, n3_61352, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_61344, NM(86), SITE(90764)), n3_61352), made(SHAPE(428), {Value(0.95)})}; invoke(t135294, NM(222), SITE(90765), t135295, uint32_t(10)); }); });
}
for (Walk t135296(listed({Value(4.1), Value(6.5)})); t135296.next();) { Value b_61353 = t135296.now();
(void)({ const Value t135297 = P14_61347; ({ const Value t135298[] = {({ Arr* t135299 = array(3); t135299->push(listed({listed({Value((-16.0)), b_61353}), listed({Value(14.0), b_61353})})); t135299->push(listed({listed({Value((-16.0)), add(b_61353, Value(0.9))}), listed({Value(14.0), add(b_61353, Value(0.9))})})); spread(t135299, ({ const Value t135300 = global(NM(136), SITE(90766)); ({ const Value t135301[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w9905, "", 2, {b_61353}, 2))}; invoke(t135300, NM(80), SITE(90767), t135301, uint32_t(2)); }); })); Value{t135299}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t135297, NM(213), SITE(90768), t135298, uint32_t(3)); }); });
}
for (Walk t135302(listed({Value(1.0), Value(5.0)})); t135302.next();) { Value a2_61356 = t135302.now();
{
(void)({ const Value t135303 = P14_61347; ({ const Value t135304[] = {a2_61356, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t135303, NM(223), SITE(90769), t135304, uint32_t(5)); }); });
(void)({ const Value t135305 = P14_61347; ({ const Value t135306[] = {listed({listed({Value((num(a2_61356) - 0.4)), Value(14.1)}), listed({Value((num(a2_61356) - 0.1)), Value(14.8)}), listed({add(a2_61356, Value(1.2)), Value(14.8)}), listed({add(a2_61356, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t135305, NM(211), SITE(90770), t135306, uint32_t(2)); }); });
}
}
if (less(get(get(K_61343, NM(102), SITE(90771)), NM(83), SITE(90772)), Value(0.5), 0)) {
(void)({ const Value t135307 = P14_61347; ({ const Value t135308[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t135307, NM(228), SITE(90773), t135308, uint32_t(7)); }); });
}
double w_61349 = (num(get(K_61343, NM(105), SITE(90774))) * 1.3);
(void)({ const Value t135309 = P14_61347; ({ const Value t135310[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t135309, NM(215), SITE(90775), t135310, uint32_t(4)); }); });
(void)({ const Value t135311 = P14_61347; ({ const Value t135312[] = {({ const Value t135313 = global(NM(136), SITE(90776)); ({ const Value t135314[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w9906, "", 2, {Value(w_61349)}, 2))}; invoke(t135313, NM(80), SITE(90777), t135314, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t135311, NM(213), SITE(90778), t135312, uint32_t(3)); }); });
{ double e_61359 = 0.0;
for (; (e_61359 < 9.0); (e_61359 = (e_61359 + 1.0))) {
(void)({ const Value t135316 = P14_61347; ({ const Value t135317[] = {Value(((-14.0) + (e_61359 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t135316, NM(225), SITE(90779), t135317, uint32_t(4)); }); });
} }
(void)({ const Value t135318[] = {K_61343, P14_61347, Value((-22.0)), Value(26.0)}; call(G.wake3_1612, undefined, t135318, uint32_t(4)); });
(void)({ const Value t135319[] = {K_61343, P14_61347, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_287, undefined, t135319, uint32_t(5)); });
(void)({ const double t135320 = 1.0; set(get(K_61343, NM(110), SITE(90780)), NM(163), Value(t135320), SITE(90781)); t135320; });
return undefined;
}
// runwayjets 63492
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K_61417 = c[0]; Value i_61418 = c[1]; Value T4_61419 = c[2]; 
Value P14_61420 = ({ const Value t135466[] = {K_61417, T4_61419, made(SHAPE(788), {({ const Value t135467 = K_61417; ({ const Value t135468[] = {Value(1.1), get(T4_61419, NM(200), SITE(90863))}; invoke(t135467, NM(356), SITE(90864), t135468, uint32_t(2)); }); })})}; call(G.kit3_1880, undefined, t135466, uint32_t(3)); });
(void)({ const Value t135469 = P14_61420; ({ const Value t135470[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t135469, NM(212), SITE(90865), t135470, uint32_t(6)); }); });
{ double e_61422 = (-12.0);
for (; (e_61422 < 13.0); (e_61422 = (e_61422 + 1.0))) {
(void)({ const Value t135472 = P14_61420; ({ const Value t135473[] = {Value((e_61422 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_61422) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t135472, NM(225), SITE(90866), t135473, uint32_t(6)); }); });
} }
(void)({ const Value t135474 = P14_61420; ({ const Value t135475[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t135474, NM(212), SITE(90867), t135475, uint32_t(5)); }); });
(void)({ const Value t135476 = P14_61420; ({ const Value t135477[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_61418, NM(86), SITE(90868))}; invoke(t135476, NM(222), SITE(90869), t135477, uint32_t(9)); }); });
{ double e_61423 = 0.0;
for (; (e_61423 < 3.0); (e_61423 = (e_61423 + 1.0))) {
(void)({ const Value t135479[] = {P14_61420, Value((20.0 + (e_61423 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_1895, undefined, t135479, uint32_t(4)); });
} }
if (!truthy(({ const Value t135480[] = {K_61417}; call(G.day6_1881, undefined, t135480, uint32_t(1)); }))) {
return undefined;
}
double t_61421 = Jmod(num(get(K_61417, NM(105), SITE(90870))), 34.0);
{ double e_61424 = 0.0;
for (; (e_61424 < 2.0); (e_61424 = (e_61424 + 1.0))) {
{
double u_61425 = (t_61421 - (e_61424 * 2.4));
if (((u_61425 < 0.0) || (u_61425 > 15.0))) {
continue;
}
double x_61426 = ((-230.0) + ((5.4 * u_61425) * u_61425)); double up6_61427 = Jmax(0.0, (x_61426 + 20.0)); double a2_61428 = (0.32 * num(({ const Value t135482[] = {Value(up6_61427), Value(0.0), Value(160.0)}; call(G.ease_28, undefined, t135482, uint32_t(3)); }))); double y_61429 = ((-0.4) + ((up6_61427 * up6_61427) * 0.00062)); double al_61430 = ({ Value t135485 = ({ const Value t135483[] = {Value(u_61425), Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t135483, uint32_t(3)); }); (num(t135485) * (1.0 - num(({ const Value t135484[] = {Value(up6_61427), Value(520.0), Value(700.0)}; call(G.ease_28, undefined, t135484, uint32_t(3)); })))); });
if ((al_61430 < 0.02)) {
continue;
}
(void)({ const Value t135486 = get(K_61417, NM(110), SITE(90871)); const Value t135488 = get(t135486, NM(163), SITE(90872)); const double t135489 = (num(t135488) * al_61430); set(t135486, NM(163), Value(t135489), SITE(90873)); t135489; });
{ double q2_61431 = 7.0;
for (; (q2_61431 > 0.0); (q2_61431 = (q2_61431 - 1.0))) {
(void)({ Value t135498 = get(K_61417, NM(110), SITE(90874)); Value t135499 = ({ const Value t135491 = P14_61420; ({ const Value t135492[] = {Value(((x_61426 - 8.0) - (q2_61431 * 5.0)))}; invoke(t135491, NM(90), SITE(90875), t135492, uint32_t(1)); }); }); Value t135500 = ({ const Value t135493 = P14_61420; ({ const Value t135494[] = {Value(((y_61429 + 1.4) - ((a2_61428 * q2_61431) * 4.0)))}; invoke(t135493, NM(207), SITE(90876), t135494, uint32_t(1)); }); }); double t135501 = ({ double t135495 = (0.7 + (q2_61431 * 0.28)); (t135495 * num(get(P14_61420, NM(200), SITE(90877)))); }); Value t135502 = ({ const Value t135496 = K_61417; ({ const Value t135497[] = {get(get(K_61417, NM(154), SITE(90878)), NM(246), SITE(90879)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t135496, NM(199), SITE(90880), t135497, uint32_t(3)); }); }); double t135503 = (0.22 * (1.0 - (q2_61431 / 8.0))); f55(t135498, t135499, t135500, t135501, t135502, Value(t135503), Value(q2_61431)); });
} }
(void)({ const Value t135504[] = {P14_61420, Value(x_61426), Value(y_61429), Value(1.0), Value(a2_61428)}; call(G.fighter_1895, undefined, t135504, uint32_t(5)); });
(void)({ const Value t135505 = P14_61420; ({ const Value t135506[] = {Value((x_61426 - 9.0)), Value((y_61429 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t135505, NM(227), SITE(90881), t135506, uint32_t(5)); }); });
(void)({ const Value t135507 = P14_61420; ({ const Value t135508[] = {Value((x_61426 - (8.8 * std::cos(a2_61428)))), Value(((y_61429 + 1.5) - (8.8 * std::sin(a2_61428)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t135507, NM(215), SITE(90882), t135508, uint32_t(5)); }); });
(void)({ const Value t135509 = get(K_61417, NM(110), SITE(90883)); const Value t135511 = get(t135509, NM(163), SITE(90884)); const double t135512 = (num(t135511) / al_61430); set(t135509, NM(163), Value(t135512), SITE(90885)); t135512; });
}
} }
return undefined;
}
// umbrella3 63985
Value w9973(const Call& c) { (void)c;     Value P14_61759 = c[0]; Value a2_61760 = c[1]; Value h4_61761 = c[2]; Value w_61762 = c[3]; Value q2_61763 = c[4]; 
(void)({ const Value t136380 = P14_61759; ({ const Value t136381[] = {listed({listed({listed({a2_61760, Value(0.0)}), listed({a2_61760, h4_61761})})}), get(P14_61759, NM(205), SITE(91420)), Value(1.0)}; invoke(t136380, NM(213), SITE(91421), t136381, uint32_t(3)); }); });
(void)({ const Value t136382 = P14_61759; ({ const Value t136383[] = {listed({listed({Value((num(a2_61760) - num(w_61762))), Value((num(h4_61761) - 0.5))}), listed({Value((num(a2_61760) - (num(w_61762) * 0.5))), Value((num(h4_61761) - 0.05))}), listed({a2_61760, add(h4_61761, Value(0.15))}), listed({add(a2_61760, Value((num(w_61762) * 0.5))), Value((num(h4_61761) - 0.05))}), listed({add(a2_61760, w_61762), Value((num(h4_61761) - 0.5))})}), q2_61763}; invoke(t136382, NM(211), SITE(91422), t136383, uint32_t(2)); }); });
return undefined;
}
// tractorold 65046
Value w10097(const Call& c) { (void)c;     Value K_62435 = c[0]; Value q2_62436 = c[1]; Value T4_62437 = c[2]; 
Value P14_62438 = f92(K_62435, T4_62437, made(SHAPE(177), {Value((less(({ const Value t138000 = T4_62437; ({ const Value t138001[] = {Value(1.0)}; invoke(t138000, NM(108), SITE(92423), t138001, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value c2_62439 = ({ Value t138002 = listed({listed({Value(176.0), Value(66.0), Value(48.0)}), listed({Value(84.0), Value(118.0), Value(74.0)}), listed({Value(186.0), Value(148.0), Value(70.0)})}); element(t138002, Jmod(std::fabs(num(get(q2_62436, NM(92), SITE(92424)))), 3.0)); });
(void)({ const Value t138003 = T4_62437; ({ const Value t138004[] = {get(T4_62437, NM(0), SITE(92425)), get(T4_62437, NM(33), SITE(92426)), Value(1.8)}; invoke(t138003, NM(289), SITE(92427), t138004, uint32_t(3)); }); });
(void)({ const Value t138005 = P14_62438; ({ const Value t138006[] = {Value((-0.2)), Value(0.8), Value(1.9), Value(0.7), c2_62439}; invoke(t138005, NM(212), SITE(92428), t138006, uint32_t(5)); }); });
(void)({ const Value t138007 = P14_62438; ({ const Value t138008[] = {listed({listed({listed({Value(1.1), Value(1.5)}), listed({Value(1.1), Value(2.1)})}), listed({listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.5)), Value(1.75)})})}), get(P14_62438, NM(205), SITE(92429)), Value(1.6)}; invoke(t138007, NM(213), SITE(92430), t138008, uint32_t(3)); }); });
(void)({ const Value t138009 = P14_62438; ({ const Value t138010[] = {listed({listed({listed({Value((-1.15)), Value(0.9)}), listed({Value((-1.15)), Value(1.3)})}), listed({listed({Value((-1.4)), Value(1.34)}), listed({Value((-0.9)), Value(1.3)}), listed({Value((-0.9)), Value(1.3)})}), listed({listed({Value((-1.42)), Value(1.34)}), listed({Value((-1.46)), Value(1.68)})})}), get(P14_62438, NM(205), SITE(92431)), Value(2.2)}; invoke(t138009, NM(213), SITE(92432), t138010, uint32_t(3)); }); });
(void)({ const Value t138011 = P14_62438; ({ const Value t138012[] = {Value((-1.4)), Value(1.05), Value(0.6), Value(0.16), c2_62439}; invoke(t138011, NM(212), SITE(92433), t138012, uint32_t(5)); }); });
(void)({ const Value t138013 = P14_62438; ({ const Value t138014[] = {Value((-0.9)), Value(0.72), Value(0.72), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t138013, NM(215), SITE(92434), t138014, uint32_t(4)); }); });
(void)({ const Value t138015 = P14_62438; ({ const Value t138016[] = {Value((-0.9)), Value(0.72), Value(0.34), c2_62439}; invoke(t138015, NM(215), SITE(92435), t138016, uint32_t(4)); }); });
(void)({ const Value t138017 = P14_62438; ({ const Value t138018[] = {Value(1.3), Value(0.42), Value(0.42), listed({Value(54.0), Value(50.0), Value(48.0)})}; invoke(t138017, NM(215), SITE(92436), t138018, uint32_t(4)); }); });
(void)({ const Value t138019 = P14_62438; ({ const Value t138020[] = {Value(1.3), Value(0.42), Value(0.2), c2_62439}; invoke(t138019, NM(215), SITE(92437), t138020, uint32_t(4)); }); });
return undefined;
}
// show3 65329
Value f10127(double k_62624, Value K_62605, Value c2_62609, Value x_62614, double r_62616, Value y_62615, Value i_62606, Value L3_62613, Value d_62612) { Globals& G = *now_; 
Value t_62625 = get(K_62605, NM(105), SITE(92758));
(void)({ const Value t138488 = f10128(element(listed({listed({Value(24.0), Value(62.0), Value(128.0)}), listed({Value(116.0), Value(118.0), Value(124.0)}), listed({Value(40.0), Value(22.0), Value(70.0)}), listed({Value(8.0), Value(52.0), Value(92.0)}), listed({Value(14.0), Value(12.0), Value(40.0)}), listed({Value(40.0), Value(20.0), Value(16.0)})}), k_62624), MISSING, K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(49), t138488, SITE(92759)); t138488; });
(void)({ const Value t138489 = c2_62609; ({ const Value t138490[] = {Value((num(x_62614) - r_62616)), Value((num(y_62615) - r_62616)), Value((2.0 * r_62616)), Value((2.0 * r_62616))}; invoke(t138489, NM(243), SITE(92760), t138490, uint32_t(4)); }); });
if ((k_62624 == 0.0)) {
{ double e_62626 = 0.0;
for (; (e_62626 < 16.0); (e_62626 = (e_62626 + 1.0))) {
{
double lon_62627 = ({ double t138494 = ({ Value t138493 = ({ const Value t138492[] = {Value(e_62626), Value(1.0)}; call(G.hash_29, undefined, t138492, uint32_t(2)); }); (num(t138493) * G.TAU6_274); }); (t138494 + (num(t_62625) * 0.16)); }); double lat2_62628 = ((num(({ const Value t138495[] = {Value(e_62626), Value(2.0)}; call(G.hash_29, undefined, t138495, uint32_t(2)); })) - 0.5) * 2.0); double s2_62629 = std::sin(lon_62627); double z_62630 = std::cos(lon_62627);
if ((z_62630 < 0.0)) {
continue;
}
double w_62631 = (r_62616 * (0.16 + (0.24 * num(({ const Value t138496[] = {Value(e_62626), Value(3.0)}; call(G.hash_29, undefined, t138496, uint32_t(2)); })))));
(void)({ const Value t138497 = c2_62609; invoke(t138497, NM(141), SITE(92761), nullptr, uint32_t(0)); });
{ double q2_62632 = 0.0;
for (; (q2_62632 < 14.0); (q2_62632 = (q2_62632 + 1.0))) {
{
double a2_62633 = ({ double t138499 = (q2_62632 / 14.0); (t138499 * G.TAU6_274); }); double rr2_62634 = ({ double t138500 = (1.0 + (0.3 * std::sin(((a2_62633 * 3.0) + e_62626)))); (t138500 + (0.16 * std::sin(((a2_62633 * 5.0) + (e_62626 * 2.0))))); });
(void)({ const Value t138501 = c2_62609; ({ const Value t138502[] = {add(add(x_62614, Value(((r_62616 * s2_62629) * std::cos(lat2_62628)))), Value((((std::cos(a2_62633) * w_62631) * rr2_62634) * Jmax(0.1, z_62630)))), Value(((num(y_62615) - (r_62616 * std::sin(lat2_62628))) + (((std::sin(a2_62633) * w_62631) * 0.7) * rr2_62634)))}; invoke(t138501, NM(147), SITE(92762), t138502, uint32_t(2)); }); });
}
} }
(void)({ const Value t138503 = c2_62609; invoke(t138503, NM(146), SITE(92763), nullptr, uint32_t(0)); });
(void)({ const Value t138505 = f10128(((Jmod(e_62626, 5.0) == 4.0) ? listed({Value(230.0), Value(236.0), Value(240.0)}) : ({ Value t138504 = listed({listed({Value(76.0), Value(146.0), Value(70.0)}), listed({Value(142.0), Value(140.0), Value(74.0)}), listed({Value(54.0), Value(120.0), Value(74.0)})}); element(t138504, Jmod(e_62626, 3.0)); })), (0.5 + (0.5 * z_62630)), K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(49), t138505, SITE(92764)); t138505; });
(void)({ const Value t138506 = c2_62609; invoke(t138506, NM(143), SITE(92765), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_62624 == 1.0)) {
{ double e_62635 = 0.0;
for (; (e_62635 < 26.0); (e_62635 = (e_62635 + 1.0))) {
{
double a2_62636 = ({ Value t138509 = ({ const Value t138508[] = {Value(e_62635), Value(5.0)}; call(G.hash_29, undefined, t138508, uint32_t(2)); }); (num(t138509) * G.TAU6_274); }); double q2_62637 = (std::sqrt(num(({ const Value t138510[] = {Value(e_62635), Value(6.0)}; call(G.hash_29, undefined, t138510, uint32_t(2)); }))) * 0.94); double w_62638 = (r_62616 * (0.04 + (0.13 * Jpow(num(({ const Value t138511[] = {Value(e_62635), Value(7.0)}; call(G.hash_29, undefined, t138511, uint32_t(2)); })), 2.0)))); double sq_62639 = std::sqrt((1.0 - ((q2_62637 * q2_62637) * 0.9)));
(void)({ const Value t138512 = c2_62609; invoke(t138512, NM(54), SITE(92766), nullptr, uint32_t(0)); });
(void)({ const Value t138513 = c2_62609; ({ const Value t138514[] = {add(x_62614, Value(((std::cos(a2_62636) * q2_62637) * r_62616))), add(y_62615, Value(((std::sin(a2_62636) * q2_62637) * r_62616)))}; invoke(t138513, NM(165), SITE(92767), t138514, uint32_t(2)); }); });
(void)({ const Value t138515 = c2_62609; ({ const Value t138516[] = {Value(a2_62636)}; invoke(t138515, NM(531), SITE(92768), t138516, uint32_t(1)); }); });
(void)({ const Value t138517 = c2_62609; invoke(t138517, NM(141), SITE(92769), nullptr, uint32_t(0)); });
(void)({ const Value t138518 = c2_62609; ({ const Value t138519[] = {Value(0.0), Value(0.0), Value((w_62638 * sq_62639)), Value(w_62638), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t138518, NM(142), SITE(92770), t138519, uint32_t(7)); }); });
(void)({ const Value t138520 = f10128((truthy(Jmod(e_62635, 4.0)) ? listed({Value(92.0), Value(94.0), Value(100.0)}) : listed({Value(78.0), Value(80.0), Value(86.0)})), 0.8, K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(49), t138520, SITE(92771)); t138520; });
(void)({ const Value t138521 = c2_62609; invoke(t138521, NM(143), SITE(92772), nullptr, uint32_t(0)); });
(void)({ const Value t138522 = c2_62609; invoke(t138522, NM(141), SITE(92773), nullptr, uint32_t(0)); });
(void)({ const Value t138523 = c2_62609; ({ const Value t138524[] = {Value(((-w_62638) * 0.12)), Value(((-w_62638) * 0.1)), Value(((w_62638 * sq_62639) * 0.8)), Value((w_62638 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t138523, NM(142), SITE(92774), t138524, uint32_t(7)); }); });
(void)({ const Value t138525 = f10128(listed({Value(138.0), Value(140.0), Value(146.0)}), 0.7, K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(49), t138525, SITE(92775)); t138525; });
(void)({ const Value t138526 = c2_62609; invoke(t138526, NM(143), SITE(92776), nullptr, uint32_t(0)); });
(void)({ const Value t138527 = c2_62609; invoke(t138527, NM(61), SITE(92777), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_62624 == 2.0)) {
{ double j_62640 = 3.0;
for (; (j_62640 > 0.0); (j_62640 = (j_62640 - 1.0))) {
{ double e_62641 = 0.0;
for (; (e_62641 < 9.0); (e_62641 = (e_62641 + 1.0))) {
{
double a2_62642 = ({ double t138532 = ({ double t138531 = ({ double t138530 = (e_62641 / 9.0); (t138530 * G.TAU6_274); }); (t138531 + (j_62640 * 0.35)); }); (t138532 + (num(t_62625) * 0.05)); }); double w_62643 = ({ double t138534 = (r_62616 * (0.24 + (0.17 * j_62640))); (t138534 * (1.0 + (0.05 * std::sin(({ double t138533 = (num(t_62625) * 0.7); (t138533 + j_62640); }))))); });
(void)({ const Value t138535 = c2_62609; invoke(t138535, NM(141), SITE(92778), nullptr, uint32_t(0)); });
(void)({ const Value t138536 = c2_62609; ({ const Value t138537[] = {x_62614, Value((num(y_62615) - (r_62616 * 0.1)))}; invoke(t138536, NM(148), SITE(92779), t138537, uint32_t(2)); }); });
(void)({ const Value t138538 = c2_62609; ({ const Value t138539[] = {add(x_62614, Value(((std::cos((a2_62642 - 0.42)) * w_62643) * 1.2))), Value(((num(y_62615) - (r_62616 * 0.1)) + ((std::sin((a2_62642 - 0.42)) * w_62643) * 1.2))), add(x_62614, Value(((std::cos(a2_62642) * w_62643) * 1.5))), Value(((num(y_62615) - (r_62616 * 0.1)) + ((std::sin(a2_62642) * w_62643) * 1.5)))}; invoke(t138538, NM(329), SITE(92780), t138539, uint32_t(4)); }); });
(void)({ const Value t138540 = c2_62609; ({ const Value t138541[] = {add(x_62614, Value(((std::cos((a2_62642 + 0.42)) * w_62643) * 1.2))), Value(((num(y_62615) - (r_62616 * 0.1)) + ((std::sin((a2_62642 + 0.42)) * w_62643) * 1.2))), x_62614, Value((num(y_62615) - (r_62616 * 0.1)))}; invoke(t138540, NM(329), SITE(92781), t138541, uint32_t(4)); }); });
(void)({ const Value t138543 = f10128(({ Value t138542 = listed({listed({Value(255.0), Value(196.0), Value(92.0)}), listed({Value(250.0), Value(112.0), Value(120.0)}), listed({Value(206.0), Value(62.0), Value(128.0)})}); element(t138542, (j_62640 - 1.0)); }), 0.92, K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(49), t138543, SITE(92782)); t138543; });
(void)({ const Value t138544 = c2_62609; invoke(t138544, NM(143), SITE(92783), nullptr, uint32_t(0)); });
}
} }
} }
} else {
if ((k_62624 == 3.0)) {
{ double e_62644 = 0.0;
for (; (e_62644 < 9.0); (e_62644 = (e_62644 + 1.0))) {
{
(void)({ const Value t138546 = c2_62609; invoke(t138546, NM(141), SITE(92784), nullptr, uint32_t(0)); });
double b_62645 = ({ double t138547 = (num(y_62615) - (r_62616 * 0.8)); (t138547 + ((e_62644 * r_62616) * 0.2)); });
(void)({ const Value t138548 = c2_62609; ({ const Value t138549[] = {Value((num(x_62614) - r_62616)), add(y_62615, Value(r_62616))}; invoke(t138548, NM(148), SITE(92785), t138549, uint32_t(2)); }); });
{ double q2_62646 = 0.0;
for (; (q2_62646 <= 16.0); (q2_62646 = (q2_62646 + 1.0))) {
{
double v_62647 = (((q2_62646 / 16.0) * 2.0) - 1.0);
(void)({ const Value t138551 = c2_62609; ({ const Value t138552[] = {add(x_62614, Value((v_62647 * r_62616))), Value(((b_62645 + (r_62616 * ({ double t138555 = (0.06 * std::sin(({ double t138553 = ((v_62647 * 5.0) + (num(t_62625) * 0.8)); (t138553 + (e_62644 * 1.3)); }))); (t138555 + (0.03 * std::sin(({ double t138554 = ((v_62647 * 11.0) - (num(t_62625) * 0.6)); (t138554 + e_62644); })))); }))) + (((v_62647 * v_62647) * r_62616) * 0.08)))}; invoke(t138551, NM(147), SITE(92786), t138552, uint32_t(2)); }); });
}
} }
(void)({ const Value t138556 = c2_62609; ({ const Value t138557[] = {add(x_62614, Value(r_62616)), add(y_62615, Value(r_62616))}; invoke(t138556, NM(147), SITE(92787), t138557, uint32_t(2)); }); });
(void)({ const Value t138558 = c2_62609; invoke(t138558, NM(146), SITE(92788), nullptr, uint32_t(0)); });
(void)({ const Value t138561 = f10128(({ const Value t138559 = K_62605; ({ const Value t138560[] = {listed({Value(140.0), Value(226.0), Value(232.0)}), listed({Value(8.0), Value(52.0), Value(110.0)}), Value((e_62644 / 9.0))}; invoke(t138559, NM(199), SITE(92789), t138560, uint32_t(3)); }); }), 0.62, K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(49), t138561, SITE(92790)); t138561; });
(void)({ const Value t138562 = c2_62609; invoke(t138562, NM(143), SITE(92791), nullptr, uint32_t(0)); });
}
} }
} else {
if ((k_62624 == 4.0)) {
{
(void)({ const double t138563 = Jmax(1.2, (r_62616 * 0.02)); set(c2_62609, NM(144), Value(t138563), SITE(92792)); t138563; });
{ double e_62648 = 0.0;
for (; (e_62648 < 12.0); (e_62648 = (e_62648 + 1.0))) {
{
double v_62649 = (Jmod(({ double t138565 = e_62648; (t138565 + (num(t_62625) * 0.12)); }), 12.0) / 12.0); double a2_62650 = std::cos((v_62649 * M_PI));
(void)({ const Value t138566 = c2_62609; invoke(t138566, NM(141), SITE(92793), nullptr, uint32_t(0)); });
(void)({ const Value t138567 = c2_62609; ({ const Value t138568[] = {x_62614, y_62615, Value((std::fabs(a2_62650) * r_62616)), Value(r_62616), Value(0.0), Value(((a2_62650 > 0.0) ? ((-M_PI) / 2.0) : (M_PI / 2.0))), Value(((a2_62650 > 0.0) ? (M_PI / 2.0) : (M_PI * 1.5)))}; invoke(t138567, NM(142), SITE(92794), t138568, uint32_t(7)); }); });
(void)({ const Value t138570 = f10128(({ const Value t138569[] = {K_62605, Value(Jmod(e_62648, 7.0)), Value(18.0)}; call(G.hue_1815, undefined, t138569, uint32_t(3)); }), 0.95, K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(140), t138570, SITE(92795)); t138570; });
(void)({ const Value t138571 = c2_62609; invoke(t138571, NM(145), SITE(92796), nullptr, uint32_t(0)); });
}
} }
{ double e_62651 = (-4.0);
for (; (e_62651 <= 4.0); (e_62651 = (e_62651 + 1.0))) {
{
double q2_62652 = (std::sqrt((1.0 - Jpow((e_62651 / 5.0), 2.0))) * r_62616);
(void)({ const Value t138573 = c2_62609; invoke(t138573, NM(141), SITE(92797), nullptr, uint32_t(0)); });
(void)({ const Value t138574 = c2_62609; ({ const Value t138575[] = {Value((num(x_62614) - q2_62652)), Value((num(y_62615) - ((e_62651 / 5.0) * r_62616)))}; invoke(t138574, NM(148), SITE(92798), t138575, uint32_t(2)); }); });
(void)({ const Value t138576 = c2_62609; ({ const Value t138577[] = {add(x_62614, Value(q2_62652)), Value((num(y_62615) - ((e_62651 / 5.0) * r_62616)))}; invoke(t138576, NM(147), SITE(92799), t138577, uint32_t(2)); }); });
(void)({ const Value t138578 = f10128(listed({Value(96.0), Value(200.0), Value(255.0)}), 0.8, K_62605, i_62606, L3_62613, d_62612); set(c2_62609, NM(140), t138578, SITE(92800)); t138578; });
(void)({ const Value t138579 = c2_62609; invoke(t138579, NM(145), SITE(92801), nullptr, uint32_t(0)); });
}
} }
}
} else {
{ double e_62653 = 0.0;
for (; (e_62653 < 60.0); (e_62653 = (e_62653 + 1.0))) {
{
Value q2_62654 = f47(t_62625, 0.05, e_62653, Value(60.0), undefined); Value X_62655 = ({ Value t138582 = add(x_62614, Value((((num(({ const Value t138581[] = {Value(e_62653), Value(8.0)}; call(G.hash_29, undefined, t138581, uint32_t(2)); })) * 2.0) - 1.0) * r_62616))); add(t138582, Value((9.0 * std::sin(num(add(t_62625, Value(e_62653))))))); }); double Y_62656 = ({ double t138583 = (num(y_62615) - r_62616); (t138583 + ((num(q2_62654) * 2.0) * r_62616)); }); double w_62657 = (r_62616 * (0.05 + (0.06 * num(({ const Value t138584[] = {Value(e_62653), Value(9.0)}; call(G.hash_29, undefined, t138584, uint32_t(2)); })))));
(void)({ const Value t138585 = c2_62609; invoke(t138585, NM(54), SITE(92802), nullptr, uint32_t(0)); });
(void)({ const Value t138586 = c2_62609; ({ const Value t138587[] = {X_62655, Value(Y_62656)}; invoke(t138586, NM(165), SITE(92803), t138587, uint32_t(2)); }); });
(void)({ const Value t138588 = c2_62609; ({ const Value t138589[] = {Value(({ double t138590 = (num(t_62625) * 0.5); (t138590 + e_62653); }))}; invoke(t138588, NM(531), SITE(92804), t138589, uint32_t(1)); }); });
(void)({ const Value t138591 = c2_62609; invoke(t138591, NM(141), SITE(92805), nullptr, uint32_t(0)); });
(void)({ const Value t138592 = c2_62609; ({ const Value t138593[] = {Value(0.0), Value(0.0), Value(w_62657), Value((w_62657 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU6_274)}; invoke(t138592, NM(142), SITE(92806), t138593, uint32_t(7)); }); });
(void)({ const Value t138597 = ({ Value t138596 = ({ Value t138594 = listed({listed({Value(232.0), Value(140.0), Value(44.0)}), listed({Value(214.0), Value(78.0), Value(40.0)}), listed({Value(246.0), Value(196.0), Value(70.0)}), listed({Value(158.0), Value(52.0), Value(40.0)})}); element(t138594, double(i32(e_62653) & i32(3.0))); }); f10128(t138596, (0.95 * ({ double t138595 = (num(q2_62654) * 6.0); Jmin(Jmin(1.0, t138595), ((1.0 - num(q2_62654)) * 6.0)); })), K_62605, i_62606, L3_62613, d_62612); }); set(c2_62609, NM(49), t138597, SITE(92807)); t138597; });
(void)({ const Value t138598 = c2_62609; invoke(t138598, NM(143), SITE(92808), nullptr, uint32_t(0)); });
(void)({ const Value t138599 = c2_62609; invoke(t138599, NM(61), SITE(92809), nullptr, uint32_t(0)); });
}
} }
}
}
}
}
}
return undefined;
}
// shirtOf 66983
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value K_63330 = c[0]; Value i_63331 = c[1]; 
return ({ Value t139925 = G.CLOTH3_2001; element(t139925, double(i32((num(({ const Value t139924[] = {i_63331, Value(501.0)}; call(G.hash_29, undefined, t139924, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// each 67061
Value w10294(const Call& c) { (void)c;     Value j_63412 = c[0]; Value r_63413 = c[1]; 
return made(SHAPE(1667), {Value(!(Jmod(num(j_63412), 5.0) == 0.0))});
}
// function 67227
Value w10330(const Call& c) { (void)c;     Value y_63577 = c[0]; 
return listed({listed({Value((-1.5)), y_63577}), listed({Value(0.1), add(y_63577, Value(0.03))})});
}
// function 67767
Value w10400(const Call& c) { (void)c;   const Value T4_63941 = c.fn->held_()[0]; const Value K_63939 = c.fn->held_()[1]; const Value i_63940 = c.fn->held_()[2];   
return f10397(listed({listed({TX(1032), Value((-27.0)), Value(1.0)}), listed({TX(1142), Value((-22.0)), Value(1.0)}), listed({TX(1336), Value(22.0), Value((-1.0))}), listed({TX(1336), Value(25.0), Value((-1.0))}), listed({TX(1336), Value(29.0), Value((-1.0))}), listed({TX(7681), Value(12.0), Value((-1.0))}), listed({TX(7681), Value(14.5), Value((-1.0))}), listed({TX(1335), Value(36.0), Value((-1.0))}), listed({TX(7680), Value((-13.0)), Value(1.0)}), listed({TX(7680), Value((-10.0)), Value(1.0)}), listed({TX(864), Value(3.0), Value(1.0)}), listed({TX(866), Value((-38.0)), Value(1.0)})}), T4_63941, K_63939, i_63940);
}
// hand7 69055
Value f10512(double x_64507, double y_64508, double k_64509, Value q2_64510, Value P14_64504, Value S37_64503, Value mat5_64505) { 
(void)({ const Value t143265 = P14_64504; ({ const Value t143266[] = {listed({listed({listed({Value(x_64507), Value((y_64508 + (0.55 * k_64509)))}), listed({Value(x_64507), Value((y_64508 + (0.8 * k_64509)))})})}), get(S37_64503, NM(205), SITE(95672)), Value(1.4)}; invoke(t143265, NM(213), SITE(95673), t143266, uint32_t(3)); }); });
{ double e_64511 = 0.0;
for (; (e_64511 < 3.0); (e_64511 = (e_64511 + 1.0))) {
(void)({ const Value t143268 = P14_64504; ({ const Value t143269[] = {listed({listed({Value(((x_64507 - (0.3 * k_64509)) + (e_64511 * 0.02))), Value(((y_64508 + (0.42 * k_64509)) - ((e_64511 * 0.22) * k_64509)))}), listed({Value((x_64507 - (0.24 * k_64509))), Value(((y_64508 + (0.2 * k_64509)) - ((e_64511 * 0.22) * k_64509)))}), listed({Value(x_64507), Value(((y_64508 + (0.1 * k_64509)) - ((e_64511 * 0.22) * k_64509)))}), listed({Value((x_64507 + (0.24 * k_64509))), Value(((y_64508 + (0.2 * k_64509)) - ((e_64511 * 0.22) * k_64509)))}), listed({Value((x_64507 + (0.3 * k_64509))), Value(((y_64508 + (0.42 * k_64509)) - ((e_64511 * 0.22) * k_64509)))}), listed({Value(x_64507), Value(((y_64508 + (0.56 * k_64509)) - ((e_64511 * 0.22) * k_64509)))})}), ({ const Value t143270[] = {q2_64510}; call(mat5_64505, undefined, t143270, uint32_t(1)); }), Value((e_64511 < 2.0))}; invoke(t143268, NM(211), SITE(95674), t143269, uint32_t(3)); }); });
} }
return undefined;
}
// X 69700
double f10602(double u_64858, double bend3_64851) { 
return ((bend3_64851 * u_64858) * u_64858);
}
// fern 69793
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64914 = c[0]; 
Value m3_64915 = Value(array());
{ double i_64916 = 0.0;
for (; (i_64916 < 9.0); (i_64916 = (i_64916 + 1.0))) {
{
Value a2_64917 = ({ Value t144276 = ({ const Value t144274[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_64916 / 8.0))}; call(G.mix_26, undefined, t144274, uint32_t(3)); }); add(t144276, Value((0.1 * (num(({ const Value t144275[] = {s2_64914, Value(i_64916)}; call(G.hash_29, undefined, t144275, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t144277 = m3_64915; ({ const Value t144278[] = {({ const Value t144279[] = {Value(0.0), Value(0.04), a2_64917, Value((0.72 + (0.3 * num(({ const Value t144280[] = {s2_64914, Value(i_64916), Value(2.0)}; call(G.hash_29, undefined, t144280, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_64917)))) + 0.04)), Value(0.1)}; call(G.frond_2094, undefined, t144279, uint32_t(6)); })}; invoke(t144277, NM(5), SITE(96230), t144278, uint32_t(1)); }); });
}
} }
return ({ const Value t144281[] = {m3_64915}; call(G.many3_2089, undefined, t144281, uint32_t(1)); });
}
// dogs 71373
Value w10694(const Call& c) { Globals& G = *now_; (void)c;     Value K_65617 = c[0]; Value q2_65618 = c[1]; Value T4_65619 = c[2]; 
const Value t146431 = T4_65619; needObject(t146431); Value r_65620 = get(t146431, NM(108), SITE(97622)); Value m3_65621 = get(t146431, NM(200), SITE(97623)); double n3_65622 = (1.0 + double(i32((num(({ const Value t146432[] = {Value(1.0)}; call(r_65620, undefined, t146432, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_65623 = ({ const Value t146433[] = {K_65617, get(T4_65619, NM(0), SITE(97624)), get(T4_65619, NM(33), SITE(97625)), m3_65621, get(T4_65619, NM(205), SITE(97626))}; call(G.pen5_2079, undefined, t146433, uint32_t(5)); }); Value f3_65624 = get(T4_65619, NM(143), SITE(97627));
{ double j_65625 = 0.0;
for (; (j_65625 < n3_65622); (j_65625 = (j_65625 + 1.0))) {
{
double u_65626 = Jmod(double(i32(({ double t146436 = (num(({ const Value t146435[] = {Value(8.0)}; call(r_65620, undefined, t146435, uint32_t(1)); })) * 3.0); (t146436 + j_65625); })) | i32(0.0)), 3.0); Value c0_65627 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_65626);
if (less(({ const Value t146437[] = {Value((3.0 + j_65625))}; call(r_65620, undefined, t146437, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_65628 = (j_65625 * 1.6);
(void)({ const Value t146438 = P14_65623; ({ const Value t146439[] = {listed({listed({Value((a2_65628 - 0.5)), Value(0.02)}), listed({Value((a2_65628 - 0.5)), Value(0.34), Value((a2_65628 - 0.1)), Value(0.34)}), listed({Value((a2_65628 + 0.3)), Value(0.32), Value((a2_65628 + 0.38)), Value(0.02)})}), ({ const Value t146440[] = {c0_65627}; call(f3_65624, undefined, t146440, uint32_t(1)); })}; invoke(t146438, NM(461), SITE(97628), t146439, uint32_t(2)); }); });
(void)({ const Value t146441 = P14_65623; ({ const Value t146442[] = {listed({listed({Value((a2_65628 + 0.3)), Value(0.04)}), listed({Value((a2_65628 + 0.4)), Value(0.26), Value((a2_65628 + 0.6)), Value(0.16)}), listed({Value((a2_65628 + 0.74)), Value(0.06)}), listed({Value((a2_65628 + 0.6)), Value(0.0)})}), ({ const Value t146443[] = {c0_65627}; call(f3_65624, undefined, t146443, uint32_t(1)); })}; invoke(t146441, NM(461), SITE(97629), t146442, uint32_t(2)); }); });
(void)({ const Value t146444 = P14_65623; ({ const Value t146445[] = {listed({listed({listed({Value((a2_65628 - 0.48)), Value(0.06)}), listed({Value((a2_65628 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t146446 = (num(get(K_65617, NM(105), SITE(97630))) * 2.0); (t146446 + j_65625); })))))})})}), ({ const Value t146447[] = {c0_65627}; call(f3_65624, undefined, t146447, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_65621))))}; invoke(t146444, NM(213), SITE(97631), t146445, uint32_t(3)); }); });
}
} else {
{
double w_65629 = ({ double t146449 = (num(get(K_65617, NM(105), SITE(97632))) * 0.2); (t146449 + (num(({ const Value t146448[] = {Value(5.0)}; call(r_65620, undefined, t146448, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t146450 = K_65617; ({ const Value t146451[] = {TX(503), ({ Value t146452 = add(get(q2_65618, NM(64), SITE(97633)), Value((std::sin(w_65629) * 3.0))); add(t146452, Value((j_65625 * 1.4))); }), get(q2_65618, NM(88), SITE(97634)), made(SHAPE(393), {Value(((std::cos(w_65629) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_65617, NM(105), SITE(97635))) * 5.0)), element(listed({TX(7773), TX(7774), TX(7775)}), u_65626), Value((num(get(K_65617, NM(105), SITE(97636))) * 5.0))})}; invoke(t146450, NM(928), SITE(97637), t146451, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// treefern 72202
Value w10753(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t147562[] = {Value(4.0), ({ const Value t147563[] = {G.treefern_2156}; call(G.mid3_2104, undefined, t147563, uint32_t(1)); })}; call(G.set6_2087, undefined, t147562, uint32_t(2)); });
}
// cabbages 73607
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value K_66705 = c[0]; Value q2_66706 = c[1]; Value T4_66707 = c[2]; 
Value f3_66708 = get(T4_66707, NM(143), SITE(99587)); const Value t149532 = K_66705; needObject(t149532); Value c2_66709 = get(t149532, NM(110), SITE(99588));
{ double j_66711 = 5.0;
for (; (j_66711 >= 0.0); (j_66711 = (j_66711 - 1.0))) {
{
Value z_66712 = ({ Value t149534 = get(q2_66706, NM(88), SITE(99589)); add(t149534, Value((j_66711 * 1.5))); }); const Value t149536 = listOf(({ const Value t149535[] = {K_66705, get(q2_66706, NM(64), SITE(99590)), z_66712}; call(G.foot4_2121, undefined, t149535, uint32_t(3)); })); Value x_66713 = element(t149536, 0.0); Value y_66714 = element(t149536, 1.0); Value m3_66715 = element(t149536, 2.0); bool on13_66716 = (Jmod(j_66711, 3.0) == 2.0); double w_66717 = (9.0 - (0.3 * j_66711));
(void)({ const Value t149538 = ({ const Value t149537[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_66708, undefined, t149537, uint32_t(1)); }); set(c2_66709, NM(49), t149538, SITE(99591)); t149538; });
(void)({ const Value t149539 = c2_66709; ({ const Value t149540[] = {Value((num(x_66713) - (w_66717 * num(m3_66715)))), Value((num(y_66714) - (0.16 * num(m3_66715)))), Value(((w_66717 * 2.0) * num(m3_66715))), Value(((0.3 * num(m3_66715)) + 1.0))}; invoke(t149539, NM(243), SITE(99592), t149540, uint32_t(4)); }); });
(void)({ const Value t149541 = c2_66709; invoke(t149541, NM(141), SITE(99593), nullptr, uint32_t(0)); });
{ double e_66718 = 0.0;
for (; (e_66718 < 26.0); (e_66718 = (e_66718 + 1.0))) {
{
Value px3_66719 = add(x_66713, Value(((((-w_66717) + 0.4) + ((e_66718 * ((2.0 * w_66717) - 0.8)) / 25.0)) * num(m3_66715))));
if (on13_66716) {
{
(void)({ const Value t149543 = c2_66709; ({ const Value t149544[] = {px3_66719, y_66714}; invoke(t149543, NM(148), SITE(99594), t149544, uint32_t(2)); }); });
(void)({ const Value t149545 = c2_66709; ({ const Value t149546[] = {Value((num(px3_66719) - (0.1 * num(m3_66715)))), Value((num(y_66714) - (0.5 * num(m3_66715))))}; invoke(t149545, NM(147), SITE(99595), t149546, uint32_t(2)); }); });
(void)({ const Value t149547 = c2_66709; ({ const Value t149548[] = {px3_66719, y_66714}; invoke(t149547, NM(148), SITE(99596), t149548, uint32_t(2)); }); });
(void)({ const Value t149549 = c2_66709; ({ const Value t149550[] = {add(px3_66719, Value((0.12 * num(m3_66715)))), Value((num(y_66714) - (0.46 * num(m3_66715))))}; invoke(t149549, NM(147), SITE(99597), t149550, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t149551 = c2_66709; ({ const Value t149552[] = {add(px3_66719, Value((0.26 * num(m3_66715)))), Value((num(y_66714) - (0.16 * num(m3_66715))))}; invoke(t149551, NM(148), SITE(99598), t149552, uint32_t(2)); }); });
(void)({ const Value t149553 = c2_66709; ({ const Value t149554[] = {px3_66719, Value((num(y_66714) - (0.16 * num(m3_66715)))), Value((0.26 * num(m3_66715))), Value((0.18 * num(m3_66715))), Value(0.0), Value(0.0), Value(G.TAU39_2144)}; invoke(t149553, NM(142), SITE(99599), t149554, uint32_t(7)); }); });
}
}
}
} }
if (on13_66716) {
{
(void)({ const Value t149556 = ({ const Value t149555[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_66708, undefined, t149555, uint32_t(1)); }); set(c2_66709, NM(140), t149556, SITE(99600)); t149556; });
(void)({ const double t149557 = Jmax(1.0, (0.07 * num(m3_66715))); set(c2_66709, NM(144), Value(t149557), SITE(99601)); t149557; });
(void)({ const Value t149558 = c2_66709; invoke(t149558, NM(145), SITE(99602), nullptr, uint32_t(0)); });
(void)({ const double t149559 = 0.9; set(c2_66709, NM(144), Value(t149559), SITE(99603)); t149559; });
}
} else {
{
(void)({ const Value t149561 = ({ const Value t149560[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_66708, undefined, t149560, uint32_t(1)); }); set(c2_66709, NM(49), t149561, SITE(99604)); t149561; });
(void)({ const Value t149562 = c2_66709; invoke(t149562, NM(143), SITE(99605), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_66720 = 0.0;
for (; (e_66720 < 2.0); (e_66720 = (e_66720 + 1.0))) {
(void)({ const Value t149564[] = {K_66705, Value(({ double t149565 = (num(get(q2_66706, NM(64), SITE(99606))) - 4.0); (t149565 + (e_66720 * 7.0)); })), Value((num(get(q2_66706, NM(88), SITE(99607))) - 0.4)), ({ Value t149566 = get(q2_66706, NM(92), SITE(99608)); add(t149566, Value(e_66720)); }), made(SHAPE(3), {TX(616), Value((truthy(e_66720) ? (-1.0) : 1.0))})}; call(G.farmer_2122, undefined, t149564, uint32_t(5)); });
} }
Value P14_66710 = ({ const Value t149567[] = {K_66705, ({ Value t149568 = get(T4_66707, NM(0), SITE(99609)); add(t149568, Value((1.2 * num(get(T4_66707, NM(200), SITE(99610)))))); }), get(T4_66707, NM(33), SITE(99611)), get(T4_66707, NM(200), SITE(99612)), get(T4_66707, NM(205), SITE(99613))}; call(G.pen5_2079, undefined, t149567, uint32_t(5)); });
(void)({ const Value t149569 = P14_66710; ({ const Value t149570[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t149571[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_66708, undefined, t149571, uint32_t(1)); })}; invoke(t149569, NM(461), SITE(99614), t149570, uint32_t(2)); }); });
(void)({ const Value t149572 = P14_66710; ({ const Value t149573[] = {({ const Value t149574[] = {get(q2_66706, NM(92), SITE(99615)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2093, undefined, t149574, uint32_t(7)); }), ({ const Value t149575[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_66708, undefined, t149575, uint32_t(1)); })}; invoke(t149572, NM(211), SITE(99616), t149573, uint32_t(2)); }); });
return undefined;
}
// hot2 75344
Value w10986(const Call& c) { (void)c;     Value e_67745 = c[0]; 
return Value(((less(get(e_67745, NM(189), SITE(101370)), Value(0.3), 0) && less(get(e_67745, NM(297), SITE(101371)), Value(22.0), 1)) && less(get(get(e_67745, NM(102), SITE(101372)), NM(468), SITE(101373)), Value(0.2), 0)));
}
// function 76659
Value w11049(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67907 = c.fn->held_()[0]; const Value x_67908 = c.fn->held_()[1]; const Value e_67909 = c.fn->held_()[2];   
if (less(({ const Value t152618 = S37_67907; ({ const Value t152619[] = {Value(70.0)}; invoke(t152618, NM(108), SITE(101409), t152619, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t152620[] = {get(S37_67907, NM(970), SITE(101410)), add(get(S37_67907, NM(90), SITE(101411)), x_67908), add(get(S37_67907, NM(88), SITE(101412)), Value(0.4)), Value(double(i32(num(add(get(S37_67907, NM(92), SITE(101413)), e_67909))) & i32(4095.0))), made(SHAPE(177), {Value((less(({ const Value t152621 = S37_67907; ({ const Value t152622[] = {Value(72.0)}; invoke(t152621, NM(108), SITE(101414), t152622, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2122, undefined, t152620, uint32_t(5)); });
} else {
(void)({ const Value t152623 = S37_67907; ({ const Value t152624[] = {x_67908, made(SHAPE(1705), {Value((-0.4)), Value((less(({ const Value t152625 = S37_67907; ({ const Value t152626[] = {Value(72.0)}; invoke(t152625, NM(108), SITE(101415), t152626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t152627 = S37_67907; ({ const Value t152628[] = {Value(71.0)}; invoke(t152627, NM(108), SITE(101416), t152628, uint32_t(1)); }); }), Value(0.5), 0) ? TX(616) : TX(51))}), e_67909}; invoke(t152623, NM(107), SITE(101417), t152624, uint32_t(3)); }); });
}
return undefined;
}
// delta 77181
Value w11134(const Call& c) { Globals& G = *now_; (void)c;     Value X_68229 = c[0]; Value z_68230 = c[1]; Value base9_68231 = c[2]; Value k_68232 = c[3]; Value sd_68233 = c[4]; Value w_68234 = c[5]; 
Value q2_68235 = ({ const Value t153460[] = {sd_68233, add(Value(1440.0), k_68232), Value((num(X_68229) / ((num(z_68230) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t153460, uint32_t(3)); }); double up6_68236 = Jmax(0.0, (num(base9_68231) - 9.5)); double W8_68237 = (G.WATER2_2285 + up6_68236);
if (((up6_68236 > 1.0) && less(z_68230, Value(60.0), 1))) {
return Value(({ double t153461 = (num(base9_68231) - 2.0); (t153461 + (0.4 * num(q2_68235))); }));
}
if (less(z_68230, Value(60.0), 0)) {
return Value(({ double t153462 = Jmax((W8_68237 + 1.9), (num(base9_68231) - 1.6)); (t153462 + (0.3 * num(q2_68235))); }));
}
if (less(z_68230, Value(80.0), 0)) {
return Value(((W8_68237 + 1.7) + (0.4 * num(q2_68235))));
}
if (less(z_68230, Value(120.0), 0)) {
return Value((W8_68237 + (less(({ const Value t153463[] = {sd_68233, Value(1450.0), Value((num(X_68229) / 500.0))}; call(G.noise_30, undefined, t153463, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_68235))) : (-3.0))));
}
if (less(z_68230, Value(200.0), 0)) {
return Value((W8_68237 - 4.0));
}
if (less(z_68230, Value(300.0), 0)) {
return Value((less(({ const Value t153464[] = {w_68234, X_68229}; call(G.far2_359, undefined, t153464, uint32_t(2)); }), Value(262.0), 0) ? ((W8_68237 + 1.4) + (0.6 * num(q2_68235))) : (W8_68237 - 4.0)));
}
return Value(({ double t153466 = ((W8_68237 + 2.0) + (num(q2_68235) * 0.8)); (t153466 + ({ double t153465 = (Jmax(0.0, (num(z_68230) - 6000.0)) * 0.0014); (t153465 * num(add(Value(1.0), q2_68235))); })); }));
}
// cinema 78876
Value w11232(const Call& c) { Globals& G = *now_; (void)c;     Value K_68701 = c[0]; Value i_68702 = c[1]; Value T4_68703 = c[2]; 
Value P14_68704 = ({ const Value t154478[] = {K_68701, i_68702, T4_68703}; call(G.begin_2316, undefined, t154478, uint32_t(3)); }); Value mat5_68705 = ({ const Value t154479[] = {K_68701}; call(G.near6_2076, undefined, t154479, uint32_t(1)); }); const Value t154480 = K_68701; needObject(t154480); Value c2_68706 = get(t154480, NM(110), SITE(102463)); Value L3_68707 = get(t154480, NM(154), SITE(102464)); Value time_68708 = get(t154480, NM(105), SITE(102465)); Value col_68709 = ({ Value t154482 = G.NEON3_2074; element(t154482, ({ Value t154481 = G.TUBES_2311; element(t154481, Jmod(num(get(i_68702, NM(86), SITE(102466))), 3.0)); })); }); Value wall4_68710 = ({ const Value t154483[] = {({ Value t154484 = G.PASTEL_2309; element(t154484, Jmod(double(i32(num(get(i_68702, NM(86), SITE(102467)))) >> (u32(3.0) & 31)), 8.0)); })}; call(mat5_68705, undefined, t154483, uint32_t(1)); });
(void)({ const Value t154485 = P14_68704; ({ const Value t154486[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(9.4), wall4_68710}; invoke(t154485, NM(212), SITE(102468), t154486, uint32_t(5)); }); });
(void)({ const Value t154487 = P14_68704; ({ const Value t154488[] = {listed({listed({Value((-5.0)), Value(9.4)}), listed({Value((-5.0)), Value(11.4)}), listed({Value((-3.0)), Value(11.4)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(3.0), Value(13.0)}), listed({Value(3.0), Value(11.4)}), listed({Value(5.0), Value(11.4)}), listed({Value(5.0), Value(9.4)})}), wall4_68710}; invoke(t154487, NM(211), SITE(102469), t154488, uint32_t(2)); }); });
(void)({ const Value t154489 = P14_68704; ({ const Value t154490[] = {({ const Value t154491 = listed({Value((-12.0)), Value((-10.0)), Value((-8.0)), Value(8.0), Value(10.0), Value(12.0)}); ({ const Value t154492[] = {Value(function(w11233, "", 1, {}, 2))}; invoke(t154491, NM(41), SITE(102470), t154492, uint32_t(1)); }); }), ({ const Value t154493[] = {({ Value t154494 = G.TRIM_2310; element(t154494, Jmod(num(get(i_68702, NM(86), SITE(102471))), 5.0)); })}; call(mat5_68705, undefined, t154493, uint32_t(1)); }), Value(Jmax(1.0, (0.3 * num(get(T4_68703, NM(200), SITE(102472))))))}; invoke(t154489, NM(213), SITE(102473), t154490, uint32_t(3)); }); });
(void)({ const Value t154495 = P14_68704; ({ const Value t154496[] = {listed({listed({Value((-1.4)), Value(5.0)}), listed({Value((-1.7)), Value(19.0)}), listed({Value(0.0), Value(20.6)}), listed({Value(1.7), Value(19.0)}), listed({Value(1.4), Value(5.0)})}), ({ const Value t154497[] = {listed({Value(200.0), Value(84.0), Value(90.0)})}; call(mat5_68705, undefined, t154497, uint32_t(1)); })}; invoke(t154495, NM(211), SITE(102474), t154496, uint32_t(2)); }); });
Value t_68711 = listed({TX(38), TX(1604), TX(1605), TX(1604), TX(1878), TX(38), TX(6435)}); double n3_68712 = 7.0;
{ double e_68714 = 0.0;
for (; (e_68714 < n3_68712); (e_68714 = (e_68714 + 1.0))) {
(void)({ const Value t154499[] = {K_68701, P14_68704, element(t_68711, e_68714), Value(0.0), Value((16.9 - (e_68714 * 1.75))), Value(1.5), col_68709, Value((({ double t154500 = Jmod(std::floor((num(time_68708) * 3.0)), 24.0); (t154500 == e_68714); }) ? 0.5 : 1.0))}; call(G.neonText2_2082, undefined, t154499, uint32_t(8)); });
} }
(void)({ const Value t154501[] = {K_68701, P14_68704, listed({listed({listed({Value((-1.9)), Value(5.4)}), listed({Value((-2.1)), Value(19.2)}), listed({Value(0.0), Value(21.1)}), listed({Value(2.1), Value(19.2)}), listed({Value(1.9), Value(5.4)})})}), get(G.NEON3_2074, NM(878), SITE(102475)), Value(1.4)}; call(G.tube4_2081, undefined, t154501, uint32_t(5)); });
(void)({ const Value t154502 = P14_68704; ({ const Value t154503[] = {Value((-9.5)), Value(3.4), Value(19.0), Value(1.9), ({ const Value t154504[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_68705, undefined, t154504, uint32_t(1)); })}; invoke(t154502, NM(212), SITE(102476), t154503, uint32_t(5)); }); });
(void)({ const Value t154507 = ({ const Value t154505 = K_68701; ({ const Value t154506[] = {listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.8 * num(get(L3_68707, NM(189), SITE(102477)))))}; invoke(t154505, NM(198), SITE(102478), t154506, uint32_t(2)); }); }); set(c2_68706, NM(49), t154507, SITE(102479)); t154507; });
(void)({ const Value t154508 = c2_68706; ({ const Value t154509[] = {({ const Value t154510 = P14_68704; ({ const Value t154511[] = {Value((-9.3))}; invoke(t154510, NM(90), SITE(102480), t154511, uint32_t(1)); }); }), ({ const Value t154512 = P14_68704; ({ const Value t154513[] = {Value(5.1)}; invoke(t154512, NM(207), SITE(102481), t154513, uint32_t(1)); }); }), Value((18.6 * num(get(T4_68703, NM(200), SITE(102482))))), Value((1.5 * num(get(T4_68703, NM(200), SITE(102483)))))}; invoke(t154508, NM(243), SITE(102484), t154509, uint32_t(4)); }); });
(void)({ const Value t154514 = P14_68704; ({ const Value t154515[] = {({ Value t154516 = listed({TX(7958), TX(7959), TX(7960)}); element(t154516, Jmod(num(get(i_68702, NM(86), SITE(102485))), 3.0)); }), Value(0.0), Value(4.35), Value(0.74), ({ const Value t154517 = K_68701; ({ const Value t154518[] = {listed({Value(34.0), Value(36.0), Value(44.0)})}; invoke(t154517, NM(198), SITE(102486), t154518, uint32_t(1)); }); })}; invoke(t154514, NM(60), SITE(102487), t154515, uint32_t(5)); }); });
(void)({ const Value t154519 = P14_68704; ({ const Value t154520[] = {TX(7961), Value(0.0), Value(3.62), Value(0.5), ({ const Value t154521 = K_68701; ({ const Value t154522[] = {listed({Value(150.0), Value(44.0), Value(44.0)})}; invoke(t154521, NM(198), SITE(102488), t154522, uint32_t(1)); }); })}; invoke(t154519, NM(60), SITE(102489), t154520, uint32_t(5)); }); });
(void)({ const Value t154523[] = {K_68701, P14_68704, ({ const Value t154524 = global(NM(136), SITE(102490)); ({ const Value t154525[] = {made(SHAPE(10), {Value(20.0)}), Value(function(w11234, "", 2, {}, 2))}; invoke(t154524, NM(80), SITE(102491), t154525, uint32_t(2)); }); }), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.6 + (0.4 * std::sin((num(time_68708) * 6.0))))), Value(0.5)}; call(G.lampRow_2129, undefined, t154523, uint32_t(6)); });
(void)({ const Value t154526 = P14_68704; ({ const Value t154527[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.1), ({ const Value t154528 = K_68701; ({ const Value t154529[] = {({ const Value t154530 = K_68701; ({ const Value t154531[] = {({ const Value t154532 = L3_68707; ({ const Value t154533[] = {listed({Value(58.0), Value(52.0), Value(50.0)})}; invoke(t154532, NM(237), SITE(102492), t154533, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.8 * num(get(L3_68707, NM(189), SITE(102493)))))}; invoke(t154530, NM(199), SITE(102494), t154531, uint32_t(3)); }); })}; invoke(t154528, NM(198), SITE(102495), t154529, uint32_t(1)); }); })}; invoke(t154526, NM(212), SITE(102496), t154527, uint32_t(5)); }); });
(void)({ const Value t154534 = P14_68704; ({ const Value t154535[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.3), ({ const Value t154536[] = {listed({Value(210.0), Value(186.0), Value(120.0)})}; call(mat5_68705, undefined, t154536, uint32_t(1)); })}; invoke(t154534, NM(212), SITE(102497), t154535, uint32_t(5)); }); });
{ double e_68717 = 0.0;
for (; (e_68717 < 4.0); (e_68717 = (e_68717 + 1.0))) {
(void)({ const Value t154538 = K_68701; ({ const Value t154539[] = {Value(({ double t154540 = (num(get(i_68702, NM(64), SITE(102498))) - 5.4); (t154540 + (e_68717 * 1.1)); })), Value((num(get(i_68702, NM(88), SITE(102499))) - 1.6)), ({ Obj* t154541 = object(2); copyInto(t154541, ({ const Value t154542 = K_68701; ({ const Value t154543[] = {Value(({ double t154544 = Jmod(num(get(i_68702, NM(86), SITE(102500))), 91.0); (t154544 + e_68717); }))}; invoke(t154542, NM(330), SITE(102501), t154543, uint32_t(1)); }); })); t154541->put(NM(96), Value(1.0)); Value{t154541}; })}; invoke(t154538, NM(107), SITE(102502), t154539, uint32_t(3)); }); });
} }
(void)({ const Value t154545[] = {K_68701, i_68702, Value((num(get(i_68702, NM(88), SITE(102503))) - 5.0)), listed({listed({Value(9.0), Value(0.0), TX(7962), Value(1.0)})})}; call(G.cars4_2319, undefined, t154545, uint32_t(4)); });
return undefined;
}
// gator 79822
Value w11317(const Call& c) { (void)c;     Value K_69353 = c[0]; Value q2_69354 = c[1]; Value T4_69355 = c[2]; 
double n3_69356 = (1.0 + double(i32((num(({ const Value t156709 = T4_69355; ({ const Value t156710[] = {Value(1.0)}; invoke(t156709, NM(108), SITE(103828), t156710, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_69357 = 0.0;
for (; (j_69357 < n3_69356); (j_69357 = (j_69357 + 1.0))) {
(void)({ const Value t156712 = K_69353; ({ const Value t156713[] = {TX(987), ({ Value t156714 = get(q2_69354, NM(64), SITE(103829)); add(t156714, Value((j_69357 * 3.6))); }), ({ Value t156715 = get(q2_69354, NM(88), SITE(103830)); add(t156715, Value((0.5 * j_69357))); }), made(SHAPE(1763), {Value((less(({ const Value t156716 = T4_69355; ({ const Value t156717[] = {Value((3.0 + j_69357))}; invoke(t156716, NM(108), SITE(103831), t156717, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t156718 = listed({TX(8034), TX(8035), TX(8036)}); element(t156718, Jmod(j_69357, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t156719 = T4_69355; ({ const Value t156720[] = {Value((6.0 + j_69357))}; invoke(t156719, NM(108), SITE(103832), t156720, uint32_t(1)); }); })))))})}; invoke(t156712, NM(928), SITE(103833), t156713, uint32_t(4)); }); });
} }
return undefined;
}
// lev_ 80053
Value w11349(const Call& c) { (void)c;     Value K_69560 = c[0]; Value X_69561 = c[1]; 
return ({ Value t157315 = ({ const Value t157312 = ({ const Value t157311 = ({ Value t157304; t157304 = ({ const Value t157306 = get(({ Value t157305 = get(K_69560, NM(351), SITE(104254)); element(t157305, get(K_69560, NM(352), SITE(104255))); }), NM(400), SITE(104256)); if (t157306.none()) goto L157303; get(t157306, NM(401), SITE(104257)); }); L157303: t157304; }); truthy(t157311) ? t157311 : ({ Value t157308; t157308 = ({ const Value t157310 = get(({ Value t157309 = get(K_69560, NM(351), SITE(104258)); element(t157309, get(K_69560, NM(354), SITE(104259))); }), NM(400), SITE(104260)); if (t157310.none()) goto L157307; get(t157310, NM(401), SITE(104261)); }); L157307: t157308; }); }); truthy(t157312) ? t157312 : Value(0.0); }); add(t157315, Value(Jmax(0.0, (num(({ const Value t157313 = get(K_69560, NM(101), SITE(104262)); ({ const Value t157314[] = {X_69561}; invoke(t157313, NM(344), SITE(104263), t157314, uint32_t(1)); }); })) - 5.5)))); });
}
// s2 81128
Value f11398(double x_69817, double y_69818, double lean5_69813) { 
return listed({Value((x_69817 + (y_69818 * lean5_69813))), Value(y_69818)});
}
// cathedral 81427
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value K_70001 = c[0]; Value i_70002 = c[1]; Value T4_70003 = c[2]; 
Value P14_70004 = ({ const Value t158521[] = {K_70001, i_70002, T4_70003}; call(G.PT3_2381, undefined, t158521, uint32_t(3)); }); Value mat5_70005 = ({ const Value t158522[] = {K_70001}; call(G.near6_2076, undefined, t158522, uint32_t(1)); }); Value wall4_70006 = ({ const Value t158523[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_70005, undefined, t158523, uint32_t(1)); }); Value dk_70007 = ({ const Value t158524[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_70005, undefined, t158524, uint32_t(1)); }); Value tile_70008 = ({ const Value t158525[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_70005, undefined, t158525, uint32_t(1)); });
(void)({ const Value t158526 = P14_70004; ({ const Value t158527[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_70006}; invoke(t158526, NM(212), SITE(104914), t158527, uint32_t(5)); }); });
(void)({ const Value t158528 = P14_70004; ({ const Value t158529[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_70006}; invoke(t158528, NM(211), SITE(104915), t158529, uint32_t(2)); }); });
for (Walk t158530(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t158530.next();) { const Value t158531 = listOf(t158530.now()); Value x_70009 = element(t158531, 0.0); Value y_70010 = element(t158531, 1.0); Value r_70011 = element(t158531, 2.0);
{
(void)({ const Value t158532 = P14_70004; ({ const Value t158533[] = {listed({listed({Value((num(x_70009) - num(r_70011))), y_70010}), listed({Value((num(x_70009) - num(r_70011))), add(y_70010, Value(1.2))}), listed({x_70009, add(y_70010, Value(2.3)), add(x_70009, r_70011), add(y_70010, Value(1.2))}), listed({add(x_70009, r_70011), y_70010})}), dk_70007}; invoke(t158532, NM(461), SITE(104916), t158533, uint32_t(2)); }); });
(void)({ const Value t158534 = P14_70004; ({ const Value t158535[] = {listed({listed({Value((num(x_70009) - 0.45)), add(y_70010, Value(0.3))}), listed({Value((num(x_70009) - 0.3)), add(y_70010, Value(1.2)), x_70009, add(y_70010, Value(1.3))}), listed({add(x_70009, Value(0.3)), add(y_70010, Value(1.2)), add(x_70009, Value(0.45)), add(y_70010, Value(0.3))})}), ({ const Value t158536[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_70005, undefined, t158536, uint32_t(1)); })}; invoke(t158534, NM(461), SITE(104917), t158535, uint32_t(2)); }); });
}
}
(void)({ const Value t158537 = P14_70004; ({ const Value t158538[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t158539[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_70005, undefined, t158539, uint32_t(1)); }), Value(1.6)}; invoke(t158537, NM(213), SITE(104918), t158538, uint32_t(3)); }); });
(void)({ const Value t158540 = P14_70004; ({ const Value t158541[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t158542[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_70005, undefined, t158542, uint32_t(1)); })}; invoke(t158540, NM(212), SITE(104919), t158541, uint32_t(5)); }); });
(void)({ const Value t158543 = P14_70004; ({ const Value t158544[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t158545[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_70005, undefined, t158545, uint32_t(1)); })}; invoke(t158543, NM(461), SITE(104920), t158544, uint32_t(2)); }); });
(void)({ const Value t158546 = P14_70004; ({ const Value t158547[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t158548[] = {K_70001, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2078, undefined, t158548, uint32_t(3)); })}; invoke(t158546, NM(215), SITE(104921), t158547, uint32_t(4)); }); });
(void)({ const Value t158549 = P14_70004; ({ const Value t158550[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_70006}; invoke(t158549, NM(212), SITE(104922), t158550, uint32_t(5)); }); });
(void)({ const Value t158551 = P14_70004; ({ const Value t158552[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_70008}; invoke(t158551, NM(211), SITE(104923), t158552, uint32_t(2)); }); });
for (Walk t158553(listed({Value(11.4), Value(15.0), Value(18.6)})); t158553.next();) { Value x_70012 = t158553.now();
(void)({ const Value t158554 = P14_70004; ({ const Value t158555[] = {listed({listed({Value((num(x_70012) - 0.8)), Value(2.0)}), listed({Value((num(x_70012) - 0.8)), Value(4.6)}), listed({x_70012, Value(6.0), add(x_70012, Value(0.8)), Value(4.6)}), listed({add(x_70012, Value(0.8)), Value(2.0)})}), ({ const Value t158556[] = {K_70001, Value((num(x_70012) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2078, undefined, t158556, uint32_t(3)); })}; invoke(t158554, NM(461), SITE(104924), t158555, uint32_t(2)); }); });
}
(void)({ const Value t158557[] = {K_70001, P14_70004, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t158557, uint32_t(6)); });
if (less(get(get(K_70001, NM(154), SITE(104925)), NM(189), SITE(104926)), Value(0.01), 1)) {
(void)({ const Value t158558[] = {K_70001, ({ const Value t158559 = P14_70004; ({ const Value t158560[] = {Value(0.0)}; invoke(t158559, NM(90), SITE(104927), t158560, uint32_t(1)); }); }), ({ const Value t158561 = P14_70004; ({ const Value t158562[] = {Value(8.0)}; invoke(t158561, NM(207), SITE(104928), t158562, uint32_t(1)); }); }), Value((13.0 * num(get(P14_70004, NM(200), SITE(104929))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_70001, NM(154), SITE(104930)), NM(189), SITE(104931)))))}; call(G.glow2_2080, undefined, t158558, uint32_t(6)); });
}
(void)({ Value t158564 = get(i_70002, NM(86), SITE(104932)); f2832(K_70001, P14_70004, Value((-13.0)), Value(9.0), t158564, ({ const Value t158563[] = {G.LEAF2_2376}; call(mat5_70005, undefined, t158563, uint32_t(1)); }), TX(2044)); });
return undefined;
}
// pirateship 81822
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_70300 = c[0]; Value i_70301 = c[1]; Value T4_70302 = c[2]; 
const Value t159468 = T4_70302; needObject(t159468); Value mat5_70303 = get(t159468, NM(206), SITE(105415)); Value r_70304 = get(t159468, NM(108), SITE(105416)); const Value t159472 = listOf(({ const Value t159469[] = {({ Value t159471 = get(K_70300, NM(105), SITE(105417)); add(t159471, Value((num(({ const Value t159470[] = {Value(1.0)}; call(r_70304, undefined, t159470, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2349, undefined, t159469, uint32_t(3)); })); Value u_70305 = element(t159472, 0.0); Value dir_70306 = element(t159472, 1.0); Value P14_70307 = ({ const Value t159473[] = {K_70300, ({ const Value t159474 = K_70300; ({ const Value t159475[] = {add(get(i_70301, NM(64), SITE(105418)), u_70305), get(i_70301, NM(88), SITE(105419))}; invoke(t159474, NM(268), SITE(105420), t159475, uint32_t(2)); }); }), ({ const Value t159476 = K_70300; ({ const Value t159477[] = {Value((0.15 * std::sin((num(get(K_70300, NM(105), SITE(105421))) * 0.6)))), get(i_70301, NM(88), SITE(105422))}; invoke(t159476, NM(269), SITE(105423), t159477, uint32_t(2)); }); }), get(T4_70302, NM(200), SITE(105424)), get(T4_70302, NM(204), SITE(105425)), dir_70306}; call(G.pen5_2079, undefined, t159473, uint32_t(6)); }); Value h4_70308 = ({ const Value t159478[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_70303, undefined, t159478, uint32_t(1)); }); Value g_70309 = ({ const Value t159479[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_70303, undefined, t159479, uint32_t(1)); });
(void)({ const Value t159480 = P14_70307; ({ const Value t159481[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_70308}; invoke(t159480, NM(461), SITE(105426), t159481, uint32_t(2)); }); });
(void)({ const Value t159482 = P14_70307; ({ const Value t159483[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_70309, Value(Jmax(1.2, (0.5 * num(get(P14_70307, NM(200), SITE(105427))))))}; invoke(t159482, NM(213), SITE(105428), t159483, uint32_t(3)); }); });
{ double e_70310 = 0.0;
for (; (e_70310 < 7.0); (e_70310 = (e_70310 + 1.0))) {
(void)({ const Value t159485 = P14_70307; ({ const Value t159486[] = {Value(((-10.0) + (e_70310 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t159487[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_70303, undefined, t159487, uint32_t(1)); })}; invoke(t159485, NM(212), SITE(105429), t159486, uint32_t(5)); }); });
} }
for (Walk t159488(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t159488.next();) { const Value t159489 = listOf(t159488.now()); Value x_70311 = element(t159489, 0.0); Value H6_70312 = element(t159489, 1.0);
{
(void)({ const Value t159490 = P14_70307; ({ const Value t159491[] = {listed({listed({listed({x_70311, Value(5.0)}), listed({x_70311, H6_70312})})}), h4_70308, Value(Jmax(1.4, (0.5 * num(get(P14_70307, NM(200), SITE(105430))))))}; invoke(t159490, NM(213), SITE(105431), t159491, uint32_t(3)); }); });
for (Walk t159492(listed({Value(0.42), Value(0.7)})); t159492.next();) { Value y_70314 = t159492.now();
{
double w_70315 = (less(y_70314, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t159493 = P14_70307; ({ const Value t159494[] = {listed({listed({Value((num(x_70311) - w_70315)), Value((num(H6_70312) * num(y_70314)))}), listed({Value((num(x_70311) - (w_70315 * 0.8))), Value((num(H6_70312) * num(add(y_70314, Value(0.22)))))}), listed({add(x_70311, Value((w_70315 * 0.8))), Value((num(H6_70312) * num(add(y_70314, Value(0.22)))))}), listed({add(x_70311, Value(w_70315)), Value((num(H6_70312) * num(y_70314)))}), listed({add(x_70311, Value(0.8)), Value(((num(H6_70312) * num(y_70314)) - 1.4)), Value((num(x_70311) - w_70315)), Value((num(H6_70312) * num(y_70314)))})}), ({ const Value t159495[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_70303, undefined, t159495, uint32_t(1)); })}; invoke(t159493, NM(461), SITE(105432), t159494, uint32_t(2)); }); });
}
}
double s2_70313 = (0.5 * std::sin(num(add(Value((num(get(K_70300, NM(105), SITE(105433))) * 2.0)), x_70311))));
(void)({ const Value t159496 = P14_70307; ({ const Value t159497[] = {listed({listed({x_70311, add(H6_70312, Value(2.0))}), listed({Value((num(x_70311) - 3.6)), add(add(H6_70312, Value(1.6)), Value(s2_70313))}), listed({Value((num(x_70311) - 3.6)), add(add(H6_70312, Value(0.2)), Value(s2_70313))}), listed({x_70311, H6_70312})}), ({ const Value t159498[] = {(less(x_70311, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_70303, undefined, t159498, uint32_t(1)); })}; invoke(t159496, NM(211), SITE(105434), t159497, uint32_t(2)); }); });
}
}
(void)({ const Value t159499 = P14_70307; ({ const Value t159500[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t159501[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_70303, undefined, t159501, uint32_t(1)); }), Value(0.9)}; invoke(t159499, NM(213), SITE(105435), t159500, uint32_t(3)); }); });
{ double e_70316 = 0.0;
for (; (e_70316 < 30.0); (e_70316 = (e_70316 + 1.0))) {
{
double x_70317 = ((-9.0) + (e_70316 * 0.9)); double y_70318 = (23.6 - (Jmod(e_70316, 9.0) * 0.3));
(void)({ const Value t159503 = P14_70307; ({ const Value t159504[] = {listed({listed({Value(x_70317), Value(y_70318)}), listed({Value((x_70317 + 0.3)), Value((y_70318 - 0.9))}), listed({Value((x_70317 + 0.6)), Value(y_70318)})}), ({ const Value t159505[] = {({ Value t159506 = G.LOUD_2414; element(t159506, Jmod(e_70316, 8.0)); })}; call(mat5_70303, undefined, t159505, uint32_t(1)); }), Value(false)}; invoke(t159503, NM(211), SITE(105436), t159504, uint32_t(3)); }); });
}
} }
{ double e_70319 = 0.0;
for (; (e_70319 < 6.0); (e_70319 = (e_70319 + 1.0))) {
(void)({ const Value t159508[] = {K_70300, P14_70307, Value(((-9.0) + (e_70319 * 3.4))), Value(5.4), ({ const Value t159509[] = {({ Value t159511 = G.LOUD_2414; element(t159511, Jmod(num(({ double t159510 = e_70319; add(Value(t159510), get(i_70301, NM(86), SITE(105437))); })), 8.0)); })}; call(mat5_70303, undefined, t159509, uint32_t(1)); }), ({ const Value t159512[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_70303, undefined, t159512, uint32_t(1)); }), Value(0.0)}; call(G.body_2390, undefined, t159508, uint32_t(7)); });
} }
{ double e_70320 = 0.0;
for (; (e_70320 < 5.0); (e_70320 = (e_70320 + 1.0))) {
{
double z_70321 = ({ Value t159514 = add(get(i_70301, NM(88), SITE(105438)), Value(20.0)); (num(t159514) - (e_70320 * 12.0)); }); double X_70322 = ({ double t159516 = (num(({ Value t159515 = get(i_70301, NM(64), SITE(105439)); add(t159515, Value((num(u_70305) * 0.8))); })) - 50.0); (t159516 + (e_70320 * 26.0)); }); Value Q_70323 = ({ const Value t159517[] = {K_70300, ({ const Value t159518 = K_70300; ({ const Value t159519[] = {Value(X_70322), Value(z_70321)}; invoke(t159518, NM(268), SITE(105440), t159519, uint32_t(2)); }); }), ({ const Value t159520 = K_70300; ({ const Value t159521[] = {Value(0.0), Value(z_70321)}; invoke(t159520, NM(269), SITE(105441), t159521, uint32_t(2)); }); }), Value(({ Value t159522 = get(K_70300, NM(166), SITE(105442)); (num(t159522) / num(add(Value(z_70321), get(K_70300, NM(257), SITE(105443))))); })), get(T4_70302, NM(204), SITE(105444)), dir_70306}; call(G.pen5_2079, undefined, t159517, uint32_t(6)); });
(void)({ const Value t159523[] = {K_70300, Q_70323, Value(0.0), Value(6.4), ({ const Value t159524[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_70303, undefined, t159524, uint32_t(1)); }), made(SHAPE(485), {Value(0.9)})}; call(G.boat2_2303, undefined, t159523, uint32_t(6)); });
(void)({ const Value t159525[] = {K_70300, Q_70323, Value((-0.6)), Value(0.9), ({ const Value t159526[] = {({ Value t159527 = G.SHADE_2312; element(t159527, e_70320); })}; call(mat5_70303, undefined, t159526, uint32_t(1)); }), ({ const Value t159528[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_70303, undefined, t159528, uint32_t(1)); })}; call(G.body_2390, undefined, t159525, uint32_t(6)); });
(void)({ const Value t159529 = Q_70323; ({ const Value t159530[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t159531[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_70303, undefined, t159531, uint32_t(1)); }), Value(0.9)}; invoke(t159529, NM(213), SITE(105445), t159530, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t159532[] = {K_70300}; call(G.day13_2385, undefined, t159532, uint32_t(1)); }))) {
{
double t_70324 = Jmod(num(({ Value t159533 = get(K_70300, NM(105), SITE(105446)); add(t159533, Value(Jmod(num(get(i_70301, NM(86), SITE(105447))), 13.0))); })), 13.0);
if ((t_70324 < 3.0)) {
{ double e_70325 = 0.0;
for (; (e_70325 < 4.0); (e_70325 = (e_70325 + 1.0))) {
(void)({ Value t159541 = get(K_70300, NM(110), SITE(105448)); Value t159542 = ({ const Value t159535 = P14_70307; ({ const Value t159536[] = {Value(((-9.0) + (Jmod(e_70325, 2.0) * 12.0)))}; invoke(t159535, NM(90), SITE(105449), t159536, uint32_t(1)); }); }); Value t159543 = ({ const Value t159537 = P14_70307; ({ const Value t159538[] = {Value(((4.0 + (t_70324 * 1.6)) + e_70325))}; invoke(t159537, NM(207), SITE(105450), t159538, uint32_t(1)); }); }); double t159544 = ((1.6 + (t_70324 * 1.8)) * num(get(P14_70307, NM(200), SITE(105451)))); Value t159545 = ({ const Value t159539 = K_70300; ({ const Value t159540[] = {get(get(K_70300, NM(154), SITE(105452)), NM(246), SITE(105453)), G.WHITE16_2372, Value((0.6 * num(get(get(K_70300, NM(154), SITE(105454)), NM(231), SITE(105455)))))}; invoke(t159539, NM(199), SITE(105456), t159540, uint32_t(3)); }); }); f55(t159541, t159542, t159543, t159544, t159545, Value((0.5 * (1.0 - (t_70324 / 3.0)))), Value(e_70325)); });
} }
}
}
}
(void)({ const Value t159546[] = {K_70300, P14_70307, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM15_2373, Value(1.0), Value(3.0)}; call(G.lampRow_2129, undefined, t159546, uint32_t(6)); });
return undefined;
}
// otters 82286
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value K_70620 = c[0]; Value q2_70621 = c[1]; Value T4_70622 = c[2]; 
Value lev_70623 = ({ const Value t160550[] = {K_70620, get(q2_70621, NM(64), SITE(105978))}; call(G.levOf_2409, undefined, t160550, uint32_t(2)); }); Value P14_70624 = ({ const Value t160551[] = {K_70620, get(T4_70622, NM(0), SITE(105979)), ({ const Value t160552 = K_70620; ({ const Value t160553[] = {lev_70623, get(q2_70621, NM(88), SITE(105980))}; invoke(t160552, NM(269), SITE(105981), t160553, uint32_t(2)); }); }), get(T4_70622, NM(200), SITE(105982)), get(T4_70622, NM(205), SITE(105983))}; call(G.pen5_2079, undefined, t160551, uint32_t(5)); }); Value f3_70625 = get(T4_70622, NM(143), SITE(105984));
(void)({ const Value t160554 = P14_70624; ({ const Value t160555[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t160556[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_70625, undefined, t160556, uint32_t(1)); })}; invoke(t160554, NM(211), SITE(105985), t160555, uint32_t(2)); }); });
{ double e_70626 = 0.0;
for (; (e_70626 < 3.0); (e_70626 = (e_70626 + 1.0))) {
{
double w_70627 = ({ double t160558 = (num(get(K_70620, NM(105), SITE(105986))) * 0.8); (t160558 + (e_70626 * 2.0)); }); double a2_70628 = (((-1.5) + (e_70626 * 1.4)) + (0.3 * std::sin(w_70627))); double up6_70629 = (0.1 * Jmax(0.0, std::sin((w_70627 * 1.7)))); double b_70630 = (0.3 + (e_70626 * 0.03)); double d_70631 = (truthy(double(i32(e_70626) & i32(1.0))) ? (-1.0) : 1.0); Value c0_70633 = ({ const Value t160559[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_70625, undefined, t160559, uint32_t(1)); });
(void)({ const Value t160560 = P14_70624; ({ const Value t160561[] = {listed({listed({Value(f11513((-0.5), a2_70628, d_70631)), Value(b_70630)}), listed({Value(f11513((-0.44), a2_70628, d_70631)), Value(((b_70630 + 0.3) + up6_70629)), Value(f11513(0.1, a2_70628, d_70631)), Value(((b_70630 + 0.3) + up6_70629))}), listed({Value(f11513(0.4, a2_70628, d_70631)), Value(((b_70630 + 0.5) + up6_70629)), Value(f11513(0.56, a2_70628, d_70631)), Value(((b_70630 + 0.4) + up6_70629))}), listed({Value(f11513(0.7, a2_70628, d_70631)), Value((b_70630 + 0.3)), Value(f11513(0.5, a2_70628, d_70631)), Value((b_70630 + 0.2))}), listed({Value(f11513(0.3, a2_70628, d_70631)), Value(b_70630)})}), c0_70633}; invoke(t160560, NM(461), SITE(105987), t160561, uint32_t(2)); }); });
(void)({ const Value t160562 = P14_70624; ({ const Value t160563[] = {listed({listed({listed({Value(f11513((-0.46), a2_70628, d_70631)), Value((b_70630 + 0.08))}), listed({Value(f11513((-1.0), a2_70628, d_70631)), Value((b_70630 - 0.04))})})}), c0_70633, Value(Jmax(1.2, (0.1 * num(get(P14_70624, NM(200), SITE(105988))))))}; invoke(t160562, NM(213), SITE(105989), t160563, uint32_t(3)); }); });
(void)({ const Value t160564 = P14_70624; ({ const Value t160565[] = {listed({listed({Value(f11513(0.4, a2_70628, d_70631)), Value(((b_70630 + 0.3) + up6_70629))}), listed({Value(f11513(0.66, a2_70628, d_70631)), Value(((b_70630 + 0.36) + up6_70629))}), listed({Value(f11513(0.52, a2_70628, d_70631)), Value((b_70630 + 0.18))})}), ({ const Value t160566[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_70625, undefined, t160566, uint32_t(1)); }), Value(false)}; invoke(t160564, NM(461), SITE(105990), t160565, uint32_t(3)); }); });
}
} }
return undefined;
}
// x 82347
double f11519(double u2_70683, double d_70678) { 
return (u2_70683 * d_70678);
}
// function 82351
Value w11520(const Call& c) { Globals& G = *now_; (void)c;   const double cx_70689 = num(c.fn->held_()[0]); const double r_70686 = num(c.fn->held_()[1]); const double h4_70687 = num(c.fn->held_()[2]); const double d_70678 = num(c.fn->held_()[3]);  Value __70691 = c[0]; Value e_70692 = c[1]; 
double a2_70693 = ({ double t160727 = (num(e_70692) / 18.0); (t160727 * G.TAU42_2371); });
return listed({Value(f11519((cx_70689 + (std::cos(a2_70693) * r_70686)), d_70678)), Value((h4_70687 + ((std::sin(a2_70693) * r_70686) * 0.4)))});
}
// locksNear 83877
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value w_71088 = c[0]; Value a2_71089 = c[1]; Value b_71090 = c[2]; 
Value out9_71091 = Value(array());
Value was_71092 = null;
for (Walk t161585(listed({a2_71089, Value((num(add(a2_71089, b_71090)) / 2.0)), b_71090})); t161585.next();) { Value s2_71093 = t161585.now();
{
Value l_71094 = ({ const Value t161586[] = {w_71088, s2_71093}; call(G.spot2_2484, undefined, t161586, uint32_t(2)); });
if (truthy(({ const Value t161587 = l_71094; !truthy(t161587) ? t161587 : Value(!equal(l_71094, was_71092)); }))) {
{
for (Walk t161588(l_71094); t161588.next();) { Value q2_71095 = t161588.now();
if (((less(get(q2_71095, NM(76), SITE(106622)), a2_71089, 1) && less(get(q2_71095, NM(75), SITE(106623)), b_71090, 0)) && !truthy(({ const Value t161589 = out9_71091; ({ const Value t161590[] = {q2_71095}; invoke(t161589, NM(249), SITE(106624), t161590, uint32_t(1)); }); })))) {
(void)({ const Value t161591 = out9_71091; ({ const Value t161592[] = {q2_71095}; invoke(t161591, NM(5), SITE(106625), t161592, uint32_t(1)); }); });
}
}
}
}
(void)(was_71092 = l_71094);
}
}
return out9_71091;
}
// r 84460
Value f11703(double i_71329, Value sd_71327) { Globals& G = *now_; 
return ({ const Value t161988[] = {sd_71327, Value(61.0), Value(i_71329)}; call(G.hash_29, undefined, t161988, uint32_t(3)); });
}
// r 84683
Value f11731(double q2_71511, Value sd_71495, Box* i_71498) { Globals& G = *now_; 
return ({ const Value t162333[] = {sd_71495, Value((40.0 + q2_71511)), i_71498->v}; call(G.hash_29, undefined, t162333, uint32_t(3)); });
}
// function 84894
Value w11756(const Call& c) { (void)c;     Value v_71674 = c[0]; 
return Value((num(v_71674) * 0.3));
}
// statue 85243
Value w11803(const Call& c) { (void)c;     Value E2_71859 = c[0]; 
(void)({ const Value t163153 = E2_71859; ({ const Value t163154[] = {TX(1065), Value(0.0), Value(0.0), Value(4.0), Value(4.0)}; invoke(t163153, NM(427), SITE(107433), t163154, uint32_t(5)); }); });
if (less(get(E2_71859, NM(905), SITE(107434)), Value(0.4), 1)) {
{
(void)({ const Value t163155 = E2_71859; ({ const Value t163156[] = {Value(1.0), Value(2.4), made(SHAPE(3), {TX(982), Value(1.0)})}; invoke(t163155, NM(891), SITE(107435), t163156, uint32_t(3)); }); });
if (less(({ const Value t163157 = E2_71859; ({ const Value t163158[] = {Value(4.0)}; invoke(t163157, NM(108), SITE(107436), t163158, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163159 = E2_71859; ({ const Value t163160[] = {Value(2.0), Value((-2.2)), made(SHAPE(3), {TX(916), Value(1.0)})}; invoke(t163159, NM(891), SITE(107437), t163160, uint32_t(3)); }); });
}
}
}
return undefined;
}
// ground 85607
Value w11853(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72015 = c.fn->held_()[0]; const Value d_72016 = c.fn->held_()[1];  Value X_72021 = c[0]; 
return Value((num(({ const Value t163490 = w_72015; ({ const Value t163491[] = {({ const Value t163492[] = {X_72021, get(d_72016, NM(64), SITE(107686)), get(d_72016, NM(65), SITE(107687))}; call(G.clamp_25, undefined, t163492, uint32_t(3)); })}; invoke(t163490, NM(344), SITE(107688), t163491, uint32_t(1)); }); })) - 0.35));
}
// function 89177
Value w12014(const Call& c) { (void)c;   const Value T4_72761 = c.fn->held_()[0];  Value q2_72765 = c[0]; 
return ({ const Value t165516 = T4_72761; ({ const Value t165517[] = {q2_72765}; invoke(t165516, NM(614), SITE(108855), t165517, uint32_t(1)); }); });
}
// add10 91015
Value f12193(Value e_73703, Value c2_73695, Value at14_73698) { 
(void)({ const Value t167472 = e_73703; ({ const Value t167473[] = {Value(function(w12194, "", 2, {c2_73695, at14_73698}, 2))}; invoke(t167472, NM(12), SITE(109920), t167473, uint32_t(1)); }); });
(void)({ const Value t167474 = c2_73695; invoke(t167474, NM(146), SITE(109921), nullptr, uint32_t(0)); });
return undefined;
}
// farmhouse 93751
Value w12284(const Call& c) { Globals& G = *now_; (void)c;     Value K_74215 = c[0]; Value i_74216 = c[1]; Value T4_74217 = c[2]; 
(void)({ Value t168324 = ({ const Value t168323[] = {K_74215, T4_74217}; call(G.at6_2908, undefined, t168323, uint32_t(2)); }); f3531(K_74215, t168324, 0.0, get(i_74216, NM(86), SITE(110335)), undefined); });
if (less(({ const Value t168325 = T4_74217; ({ const Value t168326[] = {Value(1.0)}; invoke(t168325, NM(108), SITE(110336), t168326, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t168327[] = {K_74215, Value((num(get(i_74216, NM(64), SITE(110337))) - 9.0)), Value((num(get(i_74216, NM(88), SITE(110338))) - 3.0)), (less(({ const Value t168328 = T4_74217; ({ const Value t168329[] = {Value(2.0)}; invoke(t168328, NM(108), SITE(110339), t168329, uint32_t(1)); }); }), Value(0.6), 0) ? TX(2331) : TX(2237)), Value(1.0), get(i_74216, NM(86), SITE(110340))}; call(G.park3_2911, undefined, t168327, uint32_t(6)); });
}
return undefined;
}
// function 94361
Value w12341(const Call& c) { (void)c;   const double w_74665 = num(c.fn->held_()[0]);  Value __74668 = c[0]; Value e_74669 = c[1]; 
return listed({listed({Value((((-w_74665) / 2.0) + ((num(e_74669) * w_74665) / 5.0))), Value(0.4)}), listed({Value((((-w_74665) / 2.0) + ((num(e_74669) * w_74665) / 5.0))), Value(3.8)})});
}
// runs2 94647
Value w12369(const Call& c) { (void)c;     Value K_74865 = c[0]; Value S37_74866 = c[1]; Value ok2_74867 = c[2]; 
Value l_74868 = Value(array());
Value a2_74869 = null;
{ Value X_74870 = Value((std::floor(((num(get(K_74865, NM(99), SITE(111356))) - 30.0) / num(S37_74866))) * num(S37_74866)));
for (; ({ Value t170283 = X_74870; less(t170283, add(add(get(K_74865, NM(100), SITE(111357)), Value(30.0)), S37_74866), 2); }); (void)(X_74870 = add(X_74870, S37_74866))) {
{
Value q2_74871 = ({ const bool t170287 = ({ Value t170284 = X_74870; less(t170284, add(get(K_74865, NM(100), SITE(111358)), Value(30.0)), 2); }); !t170287 ? Value(t170287) : ({ const Value t170285[] = {({ Value t170286 = X_74870; add(t170286, Value((num(S37_74866) / 2.0))); })}; call(ok2_74867, undefined, t170285, uint32_t(1)); }); });
if (truthy(({ const Value t170288 = q2_74871; !truthy(t170288) ? t170288 : Value(equal(a2_74869, null)); }))) {
(void)(a2_74869 = X_74870);
}
if ((!truthy(q2_74871) && !equal(a2_74869, null))) {
{
(void)({ const Value t170289 = l_74868; ({ const Value t170290[] = {listed({a2_74869, X_74870})}; invoke(t170289, NM(5), SITE(111359), t170290, uint32_t(1)); }); });
(void)(a2_74869 = null);
}
}
}
} }
return l_74868;
}
// function 96309
Value w12545(const Call& c) { (void)c;     Value i_75870 = c[0]; 
return get(i_75870, NM(64), SITE(112883));
}
// hills3 96315
Value w12546(const Call& c) { Globals& G = *now_; (void)c;     Value X_75872 = c[0]; Value z_75873 = c[1]; Value base9_75874 = c[2]; Value k_75875 = c[3]; Value sd_75876 = c[4]; Value w_75877 = c[5]; 
Value n3_75878 = ({ const Value t172979[] = {sd_75876, k_75875, X_75872, Value(((num(z_75873) * 0.4) + 180.0)), Value(((num(z_75873) * 0.15) + 60.0)), Value(((num(z_75873) * 0.05) + 20.0))}; call(G.N34_2995, undefined, t172979, uint32_t(6)); }); double off3_75879 = Jmax(0.0, (num(z_75873) - 42.0)); Value r_75880 = ({ const Value t172980[] = {sd_75876, add(k_75875, Value(100.0)), X_75872, Value(((num(z_75873) * 0.24) + 190.0))}; call(G.ribs2_2997, undefined, t172980, uint32_t(4)); }); Value view10_75881 = ({ const Value t172981[] = {w_75877, X_75872}; call(G.open6_3003, undefined, t172981, uint32_t(2)); }); double side7_75882 = ({ Value t172984 = ({ const Value t172982[] = {({ const Value t172983[] = {sd_75876, Value(610.0), Value((num(X_75872) / 900.0))}; call(G.noise_30, undefined, t172983, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_28, undefined, t172982, uint32_t(3)); }); (num(t172984) * (1.0 - (0.95 * num(view10_75881)))); });
if (less(z_75873, Value(60.0), 0)) {
return add(base9_75874, Value(((off3_75879 * 0.06) * side7_75882)));
}
return ({ Value t172988 = ({ Value t172987 = add(base9_75874, Value((((side7_75882 * Jmin(off3_75879, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_75880)))))); add(t172987, Value(({ double t172986 = (less(z_75873, Value(420.0), 1) ? ({ double t172985 = (60.0 + ((Jmin(num(z_75873), 6000.0) * 0.052) * num(r_75880))); (t172985 + (less(z_75873, Value(8000.0), 1) ? (500.0 * num(r_75880)) : 0.0)); }) : 0.0); (t172986 * (1.0 - (0.9 * num(view10_75881)))); }))); }); add(t172988, Value(((Jmin(off3_75879, 300.0) * 0.04) * num(n3_75878)))); });
}
// at8 98680
Value w12701(const Call& c) { Globals& G = *now_; (void)c;     Value w_76600 = c[0]; Value X_76601 = c[1]; 
return ({ const Value t174103 = ({ const Value t174102[] = {w_76600, X_76601}; call(G.near10_3114, undefined, t174102, uint32_t(2)); }); ({ const Value t174104[] = {Value(function(w12702, "", 1, {X_76601}, 2))}; invoke(t174103, NM(332), SITE(113696), t174104, uint32_t(1)); }); });
}
// pickup 99272
Value w12731(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76745 = c[0]; Value d_76746 = c[1]; Value c2_76747 = c[2]; Value t174281 = c[3]; if (t174281.undef()) t174281 = Value(0.0); Value people9_76748 = t174281; 
(void)({ const Value t174282 = self; ({ const Value t174283[] = {X_76745, d_76746}; invoke(t174282, NM(6), SITE(113800), t174283, uint32_t(2)); }); });
Value D9_76749 = add(d_76746, Value(1.9));
(void)({ const Value t174284 = self; ({ const Value t174285[] = {X_76745, add(X_76745, Value(5.3)), d_76746, D9_76749, Value(0.45), Value(1.02), c2_76747}; invoke(t174284, NM(212), SITE(113801), t174285, uint32_t(7)); }); });
(void)({ const Value t174286 = self; ({ const Value t174287[] = {add(X_76745, Value(2.2)), add(X_76745, Value(3.9)), add(d_76746, Value(0.05)), Value((num(D9_76749) - 0.05)), Value(1.02), Value(1.1), c2_76747}; invoke(t174286, NM(212), SITE(113802), t174287, uint32_t(7)); }); });
(void)({ const Value t174288 = self; ({ const Value t174289[] = {listed({listed({add(X_76745, Value(2.2)), Value(1.1), add(d_76746, Value(0.06))}), listed({add(X_76745, Value(4.3)), Value(1.1), add(d_76746, Value(0.06))}), listed({add(X_76745, Value(3.7)), Value(1.8), add(d_76746, Value(0.16))}), listed({add(X_76745, Value(2.35)), Value(1.8), add(d_76746, Value(0.16))})}), get(G.C2_3138, NM(236), SITE(113803))}; invoke(t174288, NM(625), SITE(113804), t174289, uint32_t(2)); }); });
(void)({ const Value t174290 = self; ({ const Value t174291[] = {add(X_76745, Value(2.35)), add(X_76745, Value(3.7)), add(d_76746, Value(0.16)), Value((num(D9_76749) - 0.16)), Value(1.8), Value(1.8), c2_76747}; invoke(t174290, NM(397), SITE(113805), t174291, uint32_t(7)); }); });
(void)({ const Value t174292 = self; ({ const Value t174293[] = {add(X_76745, Value(2.2)), add(d_76746, Value(0.06)), Value((num(D9_76749) - 0.06)), Value(1.1), Value(1.8), get(G.C2_3138, NM(236), SITE(113806))}; invoke(t174292, NM(91), SITE(113807), t174293, uint32_t(6)); }); });
(void)({ const Value t174294 = self; ({ const Value t174295[] = {listed({add(X_76745, Value(1.0)), add(X_76745, Value(4.35))}), Value((num(d_76746) - 0.03)), Value(0.4)}; invoke(t174294, NM(1415), SITE(113808), t174295, uint32_t(3)); }); });
{ double i_76750 = 0.0;
for (; less(Value(i_76750), people9_76748, 0); (i_76750 = (i_76750 + 1.0))) {
(void)({ const Value t174297 = self; ({ const Value t174298[] = {({ Value t174299 = add(X_76745, Value(0.35)); add(t174299, Value((i_76750 * 0.62))); }), add(d_76746, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t174297, NM(1639), SITE(113809), t174298, uint32_t(4)); }); });
} }
return undefined;
}
// turn 99454
Value w12751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_76886 = c[0]; Value X_76887 = c[1]; Value d_76888 = c[2]; Value a2_76889 = c[3]; 
double u_76890 = std::cos(num(a2_76889)); double v_76891 = std::sin(num(a2_76889));
{ Value i_76892 = i0_76886;
for (; ({ Value t174603 = i_76892; less(t174603, lengthOf(get(self, NM(166), SITE(113963)), SITE(113964)), 0); }); (i_76892 = Value((num(i_76892) + 1.0)))) {
{
Value f3_76893 = ({ Value t174604 = get(self, NM(166), SITE(113965)); element(t174604, i_76892); });
(void)({ const Value t174607 = ({ const Value t174605 = get(f3_76893, NM(584), SITE(113966)); ({ const Value t174606[] = {Value(function(w12752, "", 1, {X_76887, Value(u_76890), d_76888, Value(v_76891)}, 2))}; invoke(t174605, NM(41), SITE(113967), t174606, uint32_t(1)); }); }); set(f3_76893, NM(584), t174607, SITE(113968)); t174607; });
(void)({ const Value t174612 = ({ const Value t174608 = global(NM(39), SITE(113969)); ({ Arr* t174609 = array(1); spread(t174609, ({ const Value t174610 = get(f3_76893, NM(584), SITE(113970)); ({ const Value t174611[] = {Value(function(w12753, "", 1, {}, 2))}; invoke(t174610, NM(41), SITE(113971), t174611, uint32_t(1)); }); })); const Value t174609r = invoke(t174608, NM(259), SITE(113972), t174609->a, uint32_t(t174609->n)); keep(t174609); t174609r; }); }); set(f3_76893, NM(768), t174612, SITE(113973)); t174612; });
}
} }
return undefined;
}
// seat 99478
Value w12755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76912 = c[0]; Value d_76913 = c[1]; Value c2_76914 = c[2]; Value t174635 = c[3]; if (t174635.undef()) t174635 = Value(1.0); Value full_76915 = t174635; 
(void)({ const Value t174636 = self; ({ const Value t174637[] = {X_76912, d_76913}; invoke(t174636, NM(6), SITE(113987), t174637, uint32_t(2)); }); });
for (Walk t174638(listed({Value((-0.2)), Value(0.2)})); t174638.next();) { Value q2_76916 = t174638.now();
{
(void)({ const Value t174639 = self; ({ const Value t174640[] = {add(X_76912, q2_76916), d_76913, Value(0.0), Value(0.42), Value(0.045), ({ const Value t174641[] = {c2_76914, Value(0.8)}; call(G.dim5_3137, undefined, t174641, uint32_t(2)); })}; invoke(t174639, NM(440), SITE(113988), t174640, uint32_t(6)); }); });
(void)({ const Value t174642 = self; ({ const Value t174643[] = {add(X_76912, q2_76916), add(d_76913, Value(0.4)), Value(0.0), Value(0.42), Value(0.045), ({ const Value t174644[] = {c2_76914, Value(0.7)}; call(G.dim5_3137, undefined, t174644, uint32_t(2)); })}; invoke(t174642, NM(440), SITE(113989), t174643, uint32_t(6)); }); });
}
}
(void)({ const Value t174645 = self; ({ const Value t174646[] = {Value((num(X_76912) - 0.24)), add(X_76912, Value(0.24)), Value((num(d_76913) - 0.02)), add(d_76913, Value(0.42)), Value(0.42), Value(0.42), c2_76914}; invoke(t174645, NM(397), SITE(113990), t174646, uint32_t(7)); }); });
(void)({ const Value t174647 = self; ({ const Value t174648[] = {Value((num(X_76912) - 0.24)), add(X_76912, Value(0.24)), Value(0.46), Value(0.86), add(d_76913, Value(0.42)), ({ const Value t174649[] = {c2_76914, Value(0.92)}; call(G.dim5_3137, undefined, t174649, uint32_t(2)); })}; invoke(t174647, NM(317), SITE(113991), t174648, uint32_t(6)); }); });
if (truthy(full_76915)) {
(void)({ const Value t174650 = self; ({ const Value t174651[] = {X_76912, add(d_76913, Value(0.1)), Value(0.44), Value(1.0)}; invoke(t174650, NM(1639), SITE(113992), t174651, uint32_t(4)); }); });
}
return undefined;
}
// function 100034
Value w12816(const Call& c) { (void)c;   const Value K_77249 = c.fn->held_()[0]; const Value bam_77254 = c.fn->held_()[1];  Value X_77361 = c[0]; Value i_77362 = c[1]; Value h4_77363 = c[2]; 
Value c2_77364 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_77365 = add(X_77361, Value(1.9));
(void)f12799(X_77361, 0.22, 1.5, 0.04, K_77249, bam_77254);
{ double e_77366 = 0.0;
for (; (e_77366 < 4.0); (e_77366 = (e_77366 + 1.0))) {
{
Value u_77367 = add(X_77361, Value((e_77366 * 0.475))); double y_77368 = (0.12 + (0.06 * std::sin((num(u_77367) * 2.1))));
(void)({ const Value t175536 = K_77249; ({ const Value t175537[] = {listed({listed({u_77367, Value(y_77368), Value((0.2 + (0.05 * double(i32(e_77366) & i32(1.0)))))}), listed({add(u_77367, Value(0.475)), Value((y_77368 + 0.02)), Value((0.25 - (0.05 * double(i32(e_77366) & i32(1.0)))))}), listed({add(u_77367, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_77366) & i32(1.0)))))}), listed({u_77367, Value(1.2), Value((0.2 + (0.05 * double(i32(e_77366) & i32(1.0)))))})}), element(c2_77364, Jmod(({ double t175538 = (num(i_77362) * 4.0); (t175538 + e_77366); }), 4.0))}; invoke(t175536, NM(625), SITE(114347), t175537, uint32_t(2)); }); });
}
} }
(void)({ const Value t175539 = K_77249; ({ const Value t175540[] = {X_77361, E2_77365, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t175539, NM(317), SITE(114348), t175540, uint32_t(6)); }); });
return undefined;
}
// build 100521
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value K_77540 = c[0]; Value X_77541 = c[1]; Value near13_77542 = c[2]; Value s2_77543 = c[3]; 
Value n3_77544 = get(K_77540, NM(97), SITE(114730)); bool L3_77545 = less(s2_77543, Value(0.0), 0); Value lime_77546 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_77547 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET3_77548 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_77549 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_77550 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_77551 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_77552 = get(get(K_77540, NM(1716), SITE(114731)), NM(275), SITE(114732)); Value h4_77554 = Value(function(w12844, "h4", 0, {n3_77544, s2_77543}, 2));
if (less(near13_77542, Value(0.1), 1)) {
{ Box* X02_77562 = box(Value((num(X_77541) - 3.4)));
for (bool t176234 = false;; t176234 = true) { if (t176234) { X02_77562 = box(X02_77562->v);  } if (!({ Value t176235 = X02_77562->v; less(t176235, add(X_77541, Value(30.0)), 0); })) break;
{
double w_77563 = (2.4 + ((5.5 * num(({ const Value t176236 = K_77540; invoke(t176236, NM(108), SITE(114733), nullptr, uint32_t(0)); }))) * num(near13_77542))); double e_77564 = ({ Value t176237 = add(X02_77562->v, Value(w_77563)); Jmin(num(t176237), num(add(X_77541, Value(30.4)))); }); Value kind3_77565 = element(({ const Value t176239 = ({ const Value t176238[] = {s2_77543}; call(G.runs3_3148, undefined, t176238, uint32_t(1)); }); ({ const Value t176240[] = {Value(function(w12845, "", 1, {Value(reinterpret_cast<uint64_t>(X02_77562), 0)}, 2))}; invoke(t176239, NM(332), SITE(114734), t176240, uint32_t(1)); }); }), 2.0); double d_77566 = ({ double t176242 = (equal(kind3_77565, TX(8469)) ? 1.7 : (equal(kind3_77565, TX(1150)) ? 3.0 : (equal(kind3_77565, TX(7878)) ? 1.1 : 0.95))); (t176242 + (0.5 * num(({ const Value t176241 = K_77540; invoke(t176241, NM(108), SITE(114735), nullptr, uint32_t(0)); })))); }); Value thick_77567 = ({ const Value t176243 = K_77540; invoke(t176243, NM(108), SITE(114736), nullptr, uint32_t(0)); });
if ((f12843(X02_77562->v, Value(e_77564), g_77552) && ({ Value t176245 = ({ const Value t176244 = K_77540; invoke(t176244, NM(108), SITE(114737), nullptr, uint32_t(0)); }); less(t176245, Value((0.35 + (0.65 * num(near13_77542)))), 0); }))) {
{
{ double x2_77569 = num(add(X02_77562->v, Value(0.3)));
for (; (x2_77569 < e_77564); (void)(x2_77569 = ({ double t176247 = x2_77569; (t176247 + (0.62 + (0.5 * num(({ const Value t176246 = K_77540; invoke(t176246, NM(108), SITE(114738), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_77565, TX(8469)) && less(({ const Value t176249 = K_77540; invoke(t176249, NM(108), SITE(114739), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t176250 = K_77540; ({ const Value t176251[] = {Value((x2_77569 - 0.3)), Value((x2_77569 + 0.3)), Value((d_77566 - 0.35)), Value(d_77566), Value(0.0), Value(0.42), ({ const Value t176252[] = {get(G.C2_3138, NM(2980), SITE(114740)), Value(0.9)}; call(G.dim5_3137, undefined, t176252, uint32_t(2)); })}; invoke(t176250, NM(212), SITE(114741), t176251, uint32_t(7)); }); });
(void)({ const Value t176253 = K_77540; ({ const Value t176254[] = {Value(x2_77569), Value((d_77566 - 0.2)), Value(0.44), Value(1.0)}; invoke(t176253, NM(1639), SITE(114742), t176254, uint32_t(4)); }); });
}
} else {
(void)({ const Value t176255 = K_77540; ({ const Value t176256[] = {Value(x2_77569), Value((d_77566 + (0.5 * num(({ const Value t176257 = K_77540; invoke(t176257, NM(108), SITE(114743), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t176255, NM(1639), SITE(114744), t176256, uint32_t(3)); }); });
}
if ((less(thick_77567, Value(0.4), 1) && less(({ const Value t176258 = K_77540; invoke(t176258, NM(108), SITE(114745), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t176259 = K_77540; ({ const Value t176260[] = {Value((x2_77569 + 0.3)), Value(((d_77566 + 0.85) + (0.3 * num(({ const Value t176261 = K_77540; invoke(t176261, NM(108), SITE(114746), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t176259, NM(1639), SITE(114747), t176260, uint32_t(3)); }); });
}
if ((less(thick_77567, Value(0.82), 1) && less(({ const Value t176262 = K_77540; invoke(t176262, NM(108), SITE(114748), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t176263 = K_77540; ({ const Value t176264[] = {Value(x2_77569), Value((d_77566 + 1.6)), Value(0.66)}; invoke(t176263, NM(1639), SITE(114749), t176264, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_77562->v = Value(((e_77564 + 0.7) + ({ double t176266 = (3.6 * num(({ const Value t176265 = K_77540; invoke(t176265, NM(108), SITE(114750), nullptr, uint32_t(0)); }))); (t176266 * (1.3 - num(near13_77542))); }))));
}
} }
}
for (Walk t176267(listed({listed({Value(0.0), TX(8479)}), listed({get(K_77540, NM(255), SITE(114751)), TX(8479)})})); t176267.next();) { const Value t176268 = listOf(t176267.now()); Value Q_77570 = element(t176268, 0.0); Value t_77571 = element(t176268, 1.0);
if ((less(Q_77570, Value((num(X_77541) - 4.0)), 3) && less(Q_77570, add(X_77541, Value(30.0)), 0))) {
{
(void)({ const Value t176269 = K_77540; ({ const Value t176270[] = {Q_77570, Value(0.7)}; invoke(t176269, NM(6), SITE(114752), t176270, uint32_t(2)); }); });
(void)({ const Value t176271 = K_77540; ({ const Value t176272[] = {Value((num(Q_77570) - 0.3)), add(Q_77570, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_77546}; invoke(t176271, NM(212), SITE(114753), t176272, uint32_t(7)); }); });
(void)({ const Value t176273 = K_77540; ({ const Value t176274[] = {Value((num(Q_77570) - 0.3)), add(Q_77570, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t176273, NM(317), SITE(114754), t176274, uint32_t(6)); }); });
(void)({ const Value t176275 = K_77540; ({ const Value t176276[] = {t_77571, Q_77570, Value(0.5), Value(0.6), Value(0.1), get(G.C2_3138, NM(189), SITE(114755))}; invoke(t176275, NM(1714), SITE(114756), t176276, uint32_t(6)); }); });
(void)({ const Value t176277 = K_77540; ({ const Value t176278[] = {TX(8480), Q_77570, Value(0.26), Value(0.6), Value(0.16), get(G.C2_3138, NM(189), SITE(114757))}; invoke(t176277, NM(1714), SITE(114758), t176278, uint32_t(6)); }); });
}
}
}
Box* x_77555 = box(X_77541); Value end_77556 = add(X_77541, Value(25.0));

if ((L3_77545 && equal(n3_77544, Value((-1.0))))) {
{
(void)({ const Value t176279 = K_77540; ({ const Value t176280[] = {add(X_77541, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t176279, NM(1943), SITE(114759), t176280, uint32_t(3)); }); });
(void)({ const Value t176281 = K_77540; ({ const Value t176282[] = {add(X_77541, Value(23.0)), Value(2.8)}; invoke(t176281, NM(2990), SITE(114760), t176282, uint32_t(2)); }); });
(void)({ const Value t176283 = K_77540; ({ const Value t176284[] = {add(X_77541, Value(27.4)), Value(2.6)}; invoke(t176283, NM(1379), SITE(114761), t176284, uint32_t(2)); }); });
(void)({ const Value t176285 = K_77540; ({ const Value t176286[] = {add(X_77541, Value(12.0)), Value(2.6)}; invoke(t176285, NM(2991), SITE(114762), t176286, uint32_t(2)); }); });
(void)({ const Value t176287 = K_77540; ({ const Value t176288[] = {add(X_77541, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET3_77548, 3.0)}; invoke(t176287, NM(1148), SITE(114763), t176288, uint32_t(5)); }); });
{ double i_77574 = 0.0;
for (; (i_77574 < 4.0); (i_77574 = (i_77574 + 1.0))) {
(void)({ const Value t176290 = K_77540; ({ const Value t176291[] = {({ Value t176292 = add(X_77541, Value(3.0)); add(t176292, Value((i_77574 * 1.5))); }), Value(4.4), element(CHAIR_77551, i_77574)}; invoke(t176290, NM(517), SITE(114764), t176291, uint32_t(3)); }); });
} }
(void)(end_77556 = X_77541);
}
} else {
if ((L3_77545 && equal(n3_77544, Value(0.0)))) {
{
(void)({ const Value t176293 = K_77540; ({ const Value t176294[] = {Value((num(x_77555->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t176293, NM(2580), SITE(114765), t176294, uint32_t(3)); }); });
(void)({ const Value t176295 = K_77540; ({ const Value t176296[] = {add(x_77555->v, Value(4.0)), Value(3.4)}; invoke(t176295, NM(6), SITE(114766), t176296, uint32_t(2)); }); });
(void)({ const Value t176297 = K_77540; ({ const Value t176298[] = {add(x_77555->v, Value(1.4)), add(x_77555->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_3138, NM(596), SITE(114767))}; invoke(t176297, NM(212), SITE(114768), t176298, uint32_t(7)); }); });
for (Walk t176299(listed({Value(1.02), Value(1.36)})); t176299.next();) { Value y_77575 = t176299.now();
(void)({ const Value t176300 = K_77540; ({ const Value t176301[] = {add(x_77555->v, Value(1.4)), add(y_77575, Value(0.12)), Value(3.38), add(x_77555->v, Value(6.4)), add(y_77575, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t176302[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_77575, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim5_3137, undefined, t176302, uint32_t(2)); })}; invoke(t176300, NM(550), SITE(114769), t176301, uint32_t(8)); }); });
}
(void)({ const Value t176303 = K_77540; ({ const Value t176304[] = {listed({add(x_77555->v, Value(3.4)), add(x_77555->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t176303, NM(1415), SITE(114770), t176304, uint32_t(3)); }); });
for (Walk t176305(listed({Value(1.5), Value(6.3)})); t176305.next();) { Value q2_77576 = t176305.now();
for (Walk t176306(listed({Value(3.45), Value(5.5)})); t176306.next();) { Value e_77577 = t176306.now();
(void)({ const Value t176307 = K_77540; ({ const Value t176308[] = {add(x_77555->v, q2_77576), e_77577, Value(1.0), Value(3.9), Value(0.08), bam_77547}; invoke(t176307, NM(440), SITE(114771), t176308, uint32_t(6)); }); });
}
}
(void)({ const Value t176309 = K_77540; ({ const Value t176310[] = {add(x_77555->v, Value(2.2)), add(x_77555->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_3138, NM(596), SITE(114772))}; invoke(t176309, NM(212), SITE(114773), t176310, uint32_t(7)); }); });
(void)({ const Value t176311 = K_77540; ({ const Value t176312[] = {add(x_77555->v, Value(2.4)), add(x_77555->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t176311, NM(212), SITE(114774), t176312, uint32_t(7)); }); });
(void)({ const Value t176313 = K_77540; ({ const Value t176314[] = {add(x_77555->v, Value(3.2)), add(x_77555->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t176313, NM(212), SITE(114775), t176314, uint32_t(7)); }); });
(void)({ const Value t176315 = K_77540; ({ const Value t176316[] = {add(x_77555->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t176315, NM(1639), SITE(114776), t176316, uint32_t(5)); }); });
(void)({ const Value t176317 = K_77540; ({ const Value t176318[] = {add(x_77555->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t176317, NM(1639), SITE(114777), t176318, uint32_t(5)); }); });
(void)({ const Value t176319 = K_77540; ({ const Value t176320[] = {add(x_77555->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET3_77548, 0.0), Value(3.8)}; invoke(t176319, NM(1148), SITE(114778), t176320, uint32_t(6)); }); });
(void)({ const Value t176321 = K_77540; ({ const Value t176322[] = {add(x_77555->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t176321, NM(2992), SITE(114779), t176322, uint32_t(4)); }); });
(void)({ const Value t176323 = K_77540; ({ const Value t176324[] = {add(x_77555->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t176323, NM(2991), SITE(114780), t176324, uint32_t(4)); }); });
(void)({ const Value t176325 = K_77540; ({ const Value t176326[] = {add(x_77555->v, Value(9.0)), Value(5.2), Value(3.0), add(x_77555->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_3138, NM(189), SITE(114781))}; invoke(t176325, NM(550), SITE(114782), t176326, uint32_t(8)); }); });
(void)({ const Value t176327 = K_77540; ({ const Value t176328[] = {add(x_77555->v, Value(15.0)), Value(4.6)}; invoke(t176327, NM(6), SITE(114783), t176328, uint32_t(2)); }); });
for (Walk t176329(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_77546}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t176329.next();) { const Value t176330 = listOf(t176329.now()); Value a2_77578 = element(t176330, 0.0); Value b_77579 = element(t176330, 1.0); Value y_77580 = element(t176330, 2.0); Value z_77581 = element(t176330, 3.0); Value q2_77582 = element(t176330, 4.0);
{
(void)({ const Value t176331 = K_77540; ({ const Value t176332[] = {listed({listed({add(x_77555->v, a2_77578), y_77580, Value(4.6)}), listed({add(x_77555->v, b_77579), add(y_77580, Value(0.07)), Value(4.6)}), listed({add(x_77555->v, b_77579), add(z_77581, Value(0.05)), Value(4.6)}), listed({add(x_77555->v, a2_77578), z_77581, Value(4.6)})}), q2_77582}; invoke(t176331, NM(625), SITE(114784), t176332, uint32_t(2)); }); });
(void)({ const Value t176333 = K_77540; ({ const Value t176334[] = {add(x_77555->v, a2_77578), add(x_77555->v, b_77579), add(y_77580, Value(0.8)), add(y_77580, Value(0.83)), Value(4.59), ({ const Value t176335[] = {q2_77582, Value(0.86)}; call(G.dim5_3137, undefined, t176335, uint32_t(2)); })}; invoke(t176333, NM(317), SITE(114785), t176334, uint32_t(6)); }); });
}
}
(void)({ const Value t176336 = K_77540; ({ const Value t176337[] = {TX(8481), add(x_77555->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t176336, NM(1714), SITE(114786), t176337, uint32_t(6)); }); });
(void)({ const Value t176338 = K_77540; ({ const Value t176339[] = {TX(8482), add(x_77555->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t176338, NM(1714), SITE(114787), t176339, uint32_t(6)); }); });
for (Walk t176340(listed({Value(10.9), Value(15.5), Value(19.9)})); t176340.next();) { Value q2_77583 = t176340.now();
(void)({ const Value t176341 = K_77540; ({ const Value t176342[] = {add(x_77555->v, q2_77583), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_77547}; invoke(t176341, NM(440), SITE(114788), t176342, uint32_t(6)); }); });
}
(void)({ const Value t176343 = K_77540; ({ const Value t176344[] = {add(x_77555->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t176343, NM(2992), SITE(114789), t176344, uint32_t(4)); }); });
(void)({ const Value t176345 = K_77540; ({ const Value t176346[] = {add(x_77555->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t176345, NM(1718), SITE(114790), t176346, uint32_t(4)); }); });
(void)(end_77556 = X_77541);
}
} else {
if ((!L3_77545 && equal(n3_77544, Value(0.0)))) {
{
(void)({ const Value t176347 = K_77540; ({ const Value t176348[] = {add(x_77555->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t176347, NM(2993), SITE(114791), t176348, uint32_t(4)); }); });
(void)({ const Value t176349 = K_77540; ({ const Value t176350[] = {x_77555->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET3_77548, 1.0), Value(4.2)}; invoke(t176349, NM(1148), SITE(114792), t176350, uint32_t(6)); }); });
(void)({ const Value t176351 = K_77540; ({ const Value t176352[] = {add(x_77555->v, Value(11.0)), Value(2.7)}; invoke(t176351, NM(2991), SITE(114793), t176352, uint32_t(2)); }); });
(void)({ const Value t176353 = K_77540; ({ const Value t176354[] = {add(x_77555->v, Value(12.0)), Value(3.4), element(PAINTS2_77550, 0.0), Value(9.0)}; invoke(t176353, NM(2994), SITE(114794), t176354, uint32_t(4)); }); });
(void)({ const Value t176355 = K_77540; ({ const Value t176356[] = {add(x_77555->v, Value(19.2)), Value(2.5)}; invoke(t176355, NM(2990), SITE(114795), t176356, uint32_t(2)); }); });
(void)(end_77556 = X_77541);
(void)(x_77555->v = add(X_77541, Value(29.6)));
(void)f12846(3.0, Value(function(w12847, "", 1, {K_77540, SHEET3_77548}, 2)), x_77555, g_77552);
}
} else {
if (equal(n3_77544, Value((L3_77545 ? 1.0 : 2.0)))) {
{
(void)f12846(7.0, Value(function(w12848, "", 1, {K_77540}, 2)), x_77555, g_77552);
(void)({ const Value t176357 = K_77540; ({ const Value t176358[] = {add(x_77555->v, Value(0.3)), Value(2.6), element(CHAIR_77551, 0.0)}; invoke(t176357, NM(517), SITE(114796), t176358, uint32_t(3)); }); });
(void)(x_77555->v = add(x_77555->v, Value(1.4)));
(void)({ const Value t176359 = K_77540; ({ const Value t176360[] = {x_77555->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t176359, NM(2580), SITE(114797), t176360, uint32_t(3)); }); });
(void)({ const Value t176361 = K_77540; ({ const Value t176362[] = {Value((num(x_77555->v) - 4.4)), Value((num(x_77555->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_3138, NM(596), SITE(114798))}; invoke(t176361, NM(212), SITE(114799), t176362, uint32_t(7)); }); });
(void)({ const Value t176363 = K_77540; ({ const Value t176364[] = {listed({Value((num(x_77555->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t176363, NM(1415), SITE(114800), t176364, uint32_t(3)); }); });
{ double i_77586 = 0.0;
for (; (i_77586 < 6.0); (i_77586 = (i_77586 + 1.0))) {
(void)({ const Value t176366 = K_77540; ({ const Value t176367[] = {Value(({ double t176368 = (num(x_77555->v) - 4.0); (t176368 + (i_77586 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t176366, NM(1639), SITE(114801), t176367, uint32_t(4)); }); });
} }
(void)(x_77555->v = add(x_77555->v, Value(4.0)));
(void)(end_77556 = add(X_77541, Value(25.0)));
}
} else {
if (equal(n3_77544, Value((L3_77545 ? 2.0 : 1.0)))) {
{
(void)f12846(3.4, Value(function(w12849, "", 1, {K_77540, SHEET3_77548}, 2)), x_77555, g_77552);
(void)f12846(3.6, Value(function(w12850, "", 1, {K_77540, SHEET3_77548, PAINTS2_77550}, 2)), x_77555, g_77552);
(void)f12846(3.0, Value(function(w12851, "", 1, {K_77540, PAINTS2_77550}, 2)), x_77555, g_77552);
(void)({ const Value t176369 = K_77540; ({ const Value t176370[] = {x_77555->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t176369, NM(1718), SITE(114802), t176370, uint32_t(4)); }); });
(void)({ const Value t176371 = K_77540; ({ const Value t176372[] = {add(x_77555->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t176371, NM(1718), SITE(114803), t176372, uint32_t(4)); }); });
(void)(x_77555->v = add(x_77555->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t176373 = x_77555->v; less(t176373, end_77556, 0); })) {
{
Value q2_77592 = ({ const Value t176374 = K_77540; invoke(t176374, NM(108), SITE(114804), nullptr, uint32_t(0)); });
if (({ Value t176376 = ({ const Value t176375 = K_77540; invoke(t176375, NM(108), SITE(114805), nullptr, uint32_t(0)); }); less(t176376, Value((0.25 + (0.75 * num(near13_77542)))), 1); })) {
{
(void)(x_77555->v = ({ Value t176378 = x_77555->v; add(t176378, Value((5.0 + (3.0 * num(({ const Value t176377 = K_77540; invoke(t176377, NM(108), SITE(114806), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_77592, Value(0.2), 0)) {
(void)f12846(8.0, Value(function(w12852, "", 1, {K_77540, PAINTS2_77550}, 2)), x_77555, g_77552);
} else {
if (less(q2_77592, Value(0.33), 0)) {
(void)f12846(6.4, Value(function(w12853, "", 1, {K_77540}, 2)), x_77555, g_77552);
} else {
if (less(q2_77592, Value(0.46), 0)) {
(void)f12846(6.0, Value(function(w12854, "", 1, {K_77540}, 2)), x_77555, g_77552);
} else {
if (less(q2_77592, Value(0.58), 0)) {
(void)f12846(5.0, Value(function(w12855, "", 1, {K_77540, SHEET3_77548, CHAIR_77551}, 2)), x_77555, g_77552);
} else {
if (less(q2_77592, Value(0.68), 0)) {
(void)f12846(3.4, Value(function(w12856, "", 1, {K_77540, SHEET3_77548}, 2)), x_77555, g_77552);
} else {
if (less(q2_77592, Value(0.78), 0)) {
(void)f12846(4.4, Value(function(w12857, "", 1, {K_77540, lime_77546}, 2)), x_77555, g_77552);
} else {
if (less(q2_77592, Value(0.88), 0)) {
(void)f12846(8.0, Value(function(w12858, "", 1, {K_77540}, 2)), x_77555, g_77552);
} else {
(void)f12846(4.0, Value(function(w12859, "", 1, {K_77540}, 2)), x_77555, g_77552);
}
}
}
}
}
}
}
}
}
if (less(X_77541, add(get(K_77540, NM(255), SITE(114807)), Value(90.0)), 0)) {
{

Value k_77607 = (L3_77545 ? n3_77544 : ({ Value t176380 = ({ Value t176379 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t176379, Jmod(num(add(n3_77544, Value(40.0))), 4.0)); }); add(t176380, Value((less(n3_77544, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_77607, Value((-1.0))) || equal(k_77607, Value((-2.0))))) {
{
(void)({ Value t176381 = add(X_77541, Value(1.0)); f12861(t176381, 9.5, 0.0, made(SHAPE(1894), {Value(0.8), Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
(void)({ const Value t176382 = K_77540; ({ const Value t176383[] = {add(X_77541, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t176382, NM(229), SITE(114808), t176383, uint32_t(4)); }); });
(void)({ Value t176384 = add(X_77541, Value(18.0)); f12861(t176384, 15.0, 1.0, made(SHAPE(1895), {Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
}
} else {
if (equal(k_77607, Value(0.0))) {
{
(void)({ Value t176385 = add(X_77541, Value(0.4)); f12861(t176385, 11.0, 0.0, made(SHAPE(1894), {Value(0.9), Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
(void)({ const Value t176386 = K_77540; ({ const Value t176387[] = {add(X_77541, Value(15.0)), Value(19.0)}; invoke(t176386, NM(1424), SITE(114809), t176387, uint32_t(2)); }); });
(void)({ const Value t176388 = K_77540; ({ const Value t176389[] = {add(X_77541, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t176388, NM(229), SITE(114810), t176389, uint32_t(4)); }); });
(void)({ Value t176390 = add(X_77541, Value(23.5)); f12861(t176390, 12.5, 1.0, made(SHAPE(1895), {Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
(void)({ const Value t176391 = K_77540; ({ const Value t176392[] = {add(X_77541, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t176391, NM(229), SITE(114811), t176392, uint32_t(4)); }); });
}
} else {
if (equal(k_77607, Value(1.0))) {
{
double w_77621 = ({ Value t176393 = add(X_77541, Value(1.0)); f12861(t176393, 7.6, 0.0, made(SHAPE(1896), {Value(1.0), Value(1.0), Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
(void)({ Value t176394 = add(add(X_77541, Value(2.6)), Value(w_77621)); f12861(t176394, 8.6, 1.0, made(SHAPE(1897), {Value(0.7), Value(0.7)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
(void)({ const Value t176395 = K_77540; ({ const Value t176396[] = {add(X_77541, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t176395, NM(229), SITE(114812), t176396, uint32_t(4)); }); });
(void)({ Value t176397 = add(X_77541, Value(22.0)); f12861(t176397, 13.0, 2.0, made(SHAPE(1895), {Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
}
} else {
if (equal(k_77607, Value(2.0))) {
{
(void)({ const Value t176398 = K_77540; ({ const Value t176399[] = {add(X_77541, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t176398, NM(2995), SITE(114813), t176399, uint32_t(3)); }); });
(void)({ const Value t176400 = K_77540; ({ const Value t176401[] = {add(X_77541, Value(7.0)), add(X_77541, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t176402[] = {get(G.C2_3138, NM(2978), SITE(114814)), Value(0.95)}; call(G.dim5_3137, undefined, t176402, uint32_t(2)); })}; invoke(t176400, NM(212), SITE(114815), t176401, uint32_t(7)); }); });
(void)f12860(add(X_77541, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_77554, near13_77542, K_77540);
(void)({ Value t176403 = add(X_77541, Value(19.5)); f12861(t176403, 9.0, 0.0, made(SHAPE(1898), {Value(1.0), Value(0.6)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
}
} else {
if (equal(k_77607, Value(3.0))) {
{
(void)({ const Value t176404 = K_77540; ({ const Value t176405[] = {add(X_77541, Value(17.0)), Value(22.0)}; invoke(t176404, NM(2021), SITE(114816), t176405, uint32_t(2)); }); });
(void)({ Value t176406 = add(X_77541, Value(1.0)); f12861(t176406, 10.0, 0.0, made(SHAPE(1895), {Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
(void)({ Value t176407 = add(X_77541, Value(9.0)); f12861(t176407, 12.5, 1.0, made(SHAPE(1899), {Value(1.0), Value(1.0), Value(0.6)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
(void)({ const Value t176408 = K_77540; ({ const Value t176409[] = {add(X_77541, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t176408, NM(229), SITE(114817), t176409, uint32_t(4)); }); });
}
} else {
{
Value v_77622 = ({ const Value t176410[] = {Value(9.0)}; call(h4_77554, undefined, t176410, uint32_t(1)); });
if (less(v_77622, Value(0.55), 0)) {
(void)({ Value t176417 = ({ Value t176412 = add(X_77541, Value(2.0)); add(t176412, Value((6.0 * num(({ const Value t176411[] = {Value(10.0)}; call(h4_77554, undefined, t176411, uint32_t(1)); }))))); }); double t176418 = (9.0 + (5.0 * num(({ const Value t176413[] = {Value(11.0)}; call(h4_77554, undefined, t176413, uint32_t(1)); })))); f12861(t176417, t176418, 0.0, made(SHAPE(1900), {Value(0.5), Value(less(({ const Value t176414[] = {Value(12.0)}; call(h4_77554, undefined, t176414, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t176415[] = {Value(12.0)}; call(h4_77554, undefined, t176415, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t176416[] = {Value(13.0)}; call(h4_77554, undefined, t176416, uint32_t(1)); }), Value(0.4), 0))}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
}
if (less(v_77622, Value(0.4), 1)) {
(void)({ const Value t176419 = K_77540; ({ const Value t176420[] = {({ Value t176422 = add(X_77541, Value(16.0)); add(t176422, Value((4.0 * num(({ const Value t176421[] = {Value(14.0)}; call(h4_77554, undefined, t176421, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t176423[] = {Value(15.0)}; call(h4_77554, undefined, t176423, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t176424[] = {Value(16.0)}; call(h4_77554, undefined, t176424, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t176419, NM(229), SITE(114818), t176420, uint32_t(4)); }); });
}
if (less(v_77622, Value(0.3), 0)) {
(void)({ Value t176426 = add(X_77541, Value(21.0)); double t176427 = (13.0 + (4.0 * num(({ const Value t176425[] = {Value(17.0)}; call(h4_77554, undefined, t176425, uint32_t(1)); })))); f12861(t176426, t176427, 1.0, made(SHAPE(1901), {Value(1.0)}), h4_77554, K_77540, WALLS_77549, n3_77544, L3_77545, PAINTS2_77550, near13_77542); });
}
if ((Jmod(num(n3_77544), 5.0) == 2.0)) {
(void)({ const Value t176428 = K_77540; ({ const Value t176429[] = {add(X_77541, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t176428, NM(2995), SITE(114819), t176429, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_77608 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_77623 = 0.0;
for (; (r_77623 < 3.0); (r_77623 = (r_77623 + 1.0))) {
{ double i_77624 = 0.0;
for (; (i_77624 < 2.0); (i_77624 = (i_77624 + 1.0))) {
{
Value c2_77625 = element(CROP_77608, double(i32((num(({ const Value t176432[] = {Value(20.0), Value(r_77623), Value(i_77624)}; call(h4_77554, undefined, t176432, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_77623 == 0.0) && less(element(c2_77625, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t176433 = K_77540; ({ const Value t176434[] = {Value(({ double t176435 = (num(X_77541) - 3.6); (t176435 + (i_77624 * 17.0)); })), Value(({ double t176437 = (28.0 + (r_77623 * 13.0)); (t176437 + (2.0 * num(({ const Value t176436[] = {Value(21.0), Value(r_77623), Value(i_77624)}; call(h4_77554, undefined, t176436, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_77625, 0.0), ({ const Value t176438[] = {element(c2_77625, 1.0), Value((0.94 + (0.12 * num(({ const Value t176439[] = {Value(22.0), Value(r_77623), Value(i_77624)}; call(h4_77554, undefined, t176439, uint32_t(3)); })))))}; call(G.dim5_3137, undefined, t176438, uint32_t(2)); })}; invoke(t176433, NM(2996), SITE(114820), t176434, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t176440[] = {Value(23.0)}; call(h4_77554, undefined, t176440, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t176441 = K_77540; ({ const Value t176442[] = {add(X_77541, Value((26.0 * num(({ const Value t176443[] = {Value(24.0)}; call(h4_77554, undefined, t176443, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t176441, NM(229), SITE(114821), t176442, uint32_t(4)); }); });
}
}
}
if (less(X_77541, Value(330.0), 0)) {
{
for (Walk t176444(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t176444.next();) { Value a2_77626 = t176444.now();
{
(void)({ const Value t176445 = K_77540; ({ const Value t176446[] = {add(X_77541, a2_77626), Value(2.3)}; invoke(t176445, NM(6), SITE(114822), t176446, uint32_t(2)); }); });
double lean5_77627 = (0.3 * (num(({ const Value t176447[] = {Value(30.0), a2_77626}; call(h4_77554, undefined, t176447, uint32_t(2)); })) - 0.5));
(void)({ const Value t176448 = K_77540; ({ const Value t176449[] = {listed({listed({Value((num(add(X_77541, a2_77626)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_77541, a2_77626), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_77541, a2_77626), Value(0.04)), Value(lean5_77627)), Value((4.5 + (0.3 * num(({ const Value t176450 = K_77540; invoke(t176450, NM(108), SITE(114823), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_77541, a2_77626)) - 0.04) + lean5_77627)), Value(4.5), Value(2.3)})}), bam_77547}; invoke(t176448, NM(625), SITE(114824), t176449, uint32_t(2)); }); });
(void)({ const Value t176451 = K_77540; ({ const Value t176452[] = {listed({listed({add(X_77541, a2_77626), Value(0.0), Value(2.26)}), listed({add(X_77541, a2_77626), Value(0.0), Value(2.34)}), listed({add(add(X_77541, a2_77626), Value(lean5_77627)), Value(4.5), Value(2.34)}), listed({add(add(X_77541, a2_77626), Value(lean5_77627)), Value(4.5), Value(2.26)})}), ({ const Value t176453[] = {bam_77547, Value(0.8)}; call(G.dim5_3137, undefined, t176453, uint32_t(2)); })}; invoke(t176451, NM(625), SITE(114825), t176452, uint32_t(2)); }); });
if (less(({ const Value t176454[] = {Value(31.0), a2_77626}; call(h4_77554, undefined, t176454, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t176455 = K_77540; ({ const Value t176456[] = {add(X_77541, a2_77626), add(add(X_77541, a2_77626), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t176457 = K_77540; invoke(t176457, NM(108), SITE(114826), nullptr, uint32_t(0)); })))))}; invoke(t176455, NM(2987), SITE(114827), t176456, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_77544), 2.0) == 0.0)) {
(void)({ const Value t176458 = K_77540; ({ const Value t176459[] = {Value((num(X_77541) - 2.6)), Value(2.9)}; invoke(t176458, NM(2983), SITE(114828), t176459, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_77544), 3.0) == 1.0)) {
(void)({ const Value t176460 = K_77540; ({ const Value t176461[] = {add(X_77541, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t176462 = K_77540; ({ const Value t176463[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_3138, NM(307), SITE(114829)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t176462, NM(901), SITE(114830), t176463, uint32_t(1)); }); })}; invoke(t176460, NM(2984), SITE(114831), t176461, uint32_t(4)); }); });
}
if ((Jmod(num(n3_77544), 3.0) == 2.0)) {
(void)({ const Value t176464 = K_77540; ({ const Value t176465[] = {Value((num(X_77541) - 2.2)), Value(2.4), Value(4.4)}; invoke(t176464, NM(2991), SITE(114832), t176465, uint32_t(3)); }); });
}
double E2_77558 = (-0.62);
if (L3_77545) {
{
if (equal(n3_77544, Value(0.0))) {
{
(void)({ const Value t176466 = K_77540; ({ const Value t176467[] = {add(X_77541, Value(13.2)), Value((E2_77558 - 0.3)), element(CHAIR_77551, 0.0), Value(0.0)}; invoke(t176466, NM(517), SITE(114833), t176467, uint32_t(4)); }); });
}
}
if (equal(n3_77544, Value(1.0))) {
{
(void)({ const Value t176468 = K_77540; ({ const Value t176469[] = {add(X_77541, Value(1.2)), Value((E2_77558 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t176468, NM(1718), SITE(114834), t176469, uint32_t(4)); }); });
(void)({ const Value t176470 = K_77540; ({ const Value t176471[] = {add(X_77541, Value(15.0)), add(X_77541, Value(15.5)), Value(E2_77558), Value((E2_77558 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t176470, NM(212), SITE(114835), t176471, uint32_t(7)); }); });
}
}
if (equal(n3_77544, Value(2.0))) {
{
(void)({ const Value t176472 = K_77540; ({ const Value t176473[] = {add(X_77541, Value(6.0)), Value((E2_77558 - 0.3)), Value(0.9)}; invoke(t176472, NM(2990), SITE(114836), t176473, uint32_t(3)); }); });
(void)({ const Value t176474 = K_77540; ({ const Value t176475[] = {add(X_77541, Value(20.0)), Value((E2_77558 - 0.2)), element(CHAIR_77551, 1.0), Value(0.0)}; invoke(t176474, NM(517), SITE(114837), t176475, uint32_t(4)); }); });
}
}
if (equal(n3_77544, Value(4.0))) {
(void)({ const Value t176476 = K_77540; ({ const Value t176477[] = {add(X_77541, Value(9.0)), Value((E2_77558 - 0.2)), element(CHAIR_77551, 3.0), Value(0.0)}; invoke(t176476, NM(517), SITE(114838), t176477, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_77544, Value(0.0))) {
{
(void)({ const Value t176478 = K_77540; ({ const Value t176479[] = {add(X_77541, Value(7.2)), add(X_77541, Value(7.6)), Value((E2_77558 + 0.1)), Value((E2_77558 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t176478, NM(212), SITE(114839), t176479, uint32_t(7)); }); });
(void)({ const Value t176480 = K_77540; ({ const Value t176481[] = {add(X_77541, Value(7.24)), add(X_77541, Value(7.56)), Value(0.36), Value(0.4), Value((E2_77558 + 0.12)), ({ const Value t176482[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim5_3137, undefined, t176482, uint32_t(2)); })}; invoke(t176480, NM(317), SITE(114840), t176481, uint32_t(6)); }); });
}
}
if (equal(n3_77544, Value(1.0))) {
{
(void)({ const Value t176483 = K_77540; ({ const Value t176484[] = {add(X_77541, Value(7.0)), Value((E2_77558 - 0.1)), element(CHAIR_77551, 2.0), Value(0.0)}; invoke(t176483, NM(517), SITE(114841), t176484, uint32_t(4)); }); });
(void)({ const Value t176485 = K_77540; ({ const Value t176486[] = {add(X_77541, Value(21.0)), Value((E2_77558 - 0.2)), Value(1.0)}; invoke(t176485, NM(2990), SITE(114842), t176486, uint32_t(3)); }); });
}
}
if (equal(n3_77544, Value(2.0))) {
(void)({ const Value t176487 = K_77540; ({ const Value t176488[] = {add(X_77541, Value(11.0)), Value(E2_77558), Value(2.0), Value((E2_77558 + 0.75))}; invoke(t176487, NM(2992), SITE(114843), t176488, uint32_t(4)); }); });
}
if (equal(n3_77544, Value(3.0))) {
(void)({ const Value t176489 = K_77540; ({ const Value t176490[] = {add(X_77541, Value(8.0)), Value((E2_77558 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t176489, NM(1718), SITE(114844), t176490, uint32_t(4)); }); });
}
}
}
if ((less(near13_77542, Value(0.1), 1) && less(n3_77544, Value(1.0), 1))) {
{
Value a2_77628 = add(X_77541, Value((22.0 * num(({ const Value t176491[] = {Value(40.0)}; call(h4_77554, undefined, t176491, uint32_t(1)); })))));
if (f12843(a2_77628, add(a2_77628, Value(1.0)), g_77552)) {
{
(void)({ const Value t176492 = K_77540; ({ const Value t176493[] = {a2_77628, Value(0.8)}; invoke(t176492, NM(6), SITE(114845), t176493, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_77544)) & i32(1.0)))) {
{
(void)({ const Value t176494 = K_77540; ({ const Value t176495[] = {a2_77628, add(a2_77628, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t176494, NM(317), SITE(114846), t176495, uint32_t(6)); }); });
(void)({ const Value t176496 = K_77540; ({ const Value t176497[] = {add(a2_77628, Value(0.06)), add(a2_77628, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t176498[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim5_3137, undefined, t176498, uint32_t(2)); })}; invoke(t176496, NM(317), SITE(114847), t176497, uint32_t(6)); }); });
}
} else {
(void)({ const Value t176499 = K_77540; ({ const Value t176500[] = {a2_77628, add(a2_77628, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t176499, NM(212), SITE(114848), t176500, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// function 101900
Value w12920(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_77856 = c.fn->held_()[0]; const double k_77861 = num(c.fn->held_()[1]);  const Value t177206 = listOf(c[0]); Value x_77871 = element(t177206, 0.0); Value y_77872 = element(t177206, 1.0); Value i_77873 = c[1]; 
return ({ const Value t177207 = c2_77856; const Value t177208 = element(t177207, (truthy(i_77873) ? TX(89) : TX(90))); ({ const Value t177209[] = {Value(({ double t177210 = (G.CELL13_3202 / 2.0); (t177210 + (num(x_77871) * k_77861)); })), Value(({ double t177211 = (G.CELL13_3202 - 1.0); (t177211 - (num(y_77872) * k_77861)); }))}; call(t177208, t177207, t177209, uint32_t(2)); }); });
}
// bore 102195
Value w12972(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_78096 = c.fn->held_()[0]; Box* kit5_78111 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_78159 = c[0]; Value b_78160 = c[1]; 
Value x_78161 = a2_78159;
for (Walk t177666(({ const Value t177668 = ({ Arr* t177667 = array(1); spread(t177667, get(M7_78096, NM(2917), SITE(115688))); Value{t177667}; }); ({ const Value t177669[] = {Value(function(w12973, "", 2, {}, 2))}; invoke(t177668, NM(21), SITE(115689), t177669, uint32_t(1)); }); })); t177666.next();) { Value q2_78164 = t177666.now();
if (((!equal(get(q2_78164, NM(9), SITE(115690)), TX(1401)) && ({ Value t177670 = get(q2_78164, NM(76), SITE(115691)); less(t177670, x_78161, 1); })) && less(get(q2_78164, NM(75), SITE(115692)), b_78160, 0))) {
{
(void)({ const Value t177671 = self; ({ const Value t177672[] = {kit5_78111->v, get(M7_78096, NM(104), SITE(115693)), x_78161, Value(Jmin(num(b_78160), num(get(q2_78164, NM(75), SITE(115694)))))}; invoke(t177671, NM(3017), SITE(115695), t177672, uint32_t(4)); }); });
(void)(x_78161 = Value(({ Value t177673 = x_78161; Jmax(num(t177673), num(get(q2_78164, NM(76), SITE(115696)))); })));
}
}
}
(void)({ const Value t177674 = self; ({ const Value t177675[] = {kit5_78111->v, get(M7_78096, NM(104), SITE(115697)), x_78161, b_78160}; invoke(t177674, NM(3017), SITE(115698), t177675, uint32_t(4)); }); });
return undefined;
}
// r0 102387
Value f13030(Value f3_78437) { 
return add(get(f3_78437, NM(1651), SITE(115889)), Value(1.2));
}
Value w13030(const Call& c) { (void)c;  return Value(f13030(c[0])); }
// front 102606
Value w13081(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_78721 = c[0]; Value i_78722 = c[1]; Value out9_78723 = c[2]; Value paint4_78724 = c[3]; 
Value Q_78725 = ({ const Value t178474[] = {get(get(self, NM(103), SITE(116057)), NM(30), SITE(116058)), get(i_78722, NM(529), SITE(116059)), get(i_78722, NM(91), SITE(116060))}; call(G.place32_2619, undefined, t178474, uint32_t(3)); }); Value sum5_78726 = (({ Value t178476 = get(get(i_78722, NM(529), SITE(116067)), NM(75), SITE(116068)); !equal(t178476, ({ 0.0; undefined; })); }) ? ({ Value t178475 = get(get(i_78722, NM(529), SITE(116061)), NM(75), SITE(116062)); add(t178475, get(get(i_78722, NM(529), SITE(116063)), NM(76), SITE(116064))); }) : Value((2.0 * num(get(get(i_78722, NM(529), SITE(116065)), NM(1040), SITE(116066)))))); Value X2_78727 = add((less(get(i_78722, NM(91), SITE(116071)), Value(0.0), 0) ? get(i_78722, NM(90), SITE(116069)) : Value(((num(sum5_78726) - num(get(i_78722, NM(90), SITE(116070)))) - 50.0))), Value(25.0)); Value g_78728 = ({ const Value t178477 = get(get(self, NM(103), SITE(116072)), NM(30), SITE(116073)); ({ const Value t178478[] = {({ const Value t178479 = Q_78725; ({ const Value t178480[] = {X2_78727}; invoke(t178479, NM(64), SITE(116074), t178480, uint32_t(1)); }); })}; invoke(t178477, NM(344), SITE(116075), t178478, uint32_t(1)); }); }); Value flat10_78729 = ({ const Value t178481 = global(NM(2), SITE(116076)); ({ const Value t178482[] = {({ const Value t178483 = global(NM(2), SITE(116077)); ({ const Value t178484[] = {Q_78725}; invoke(t178483, NM(1467), SITE(116078), t178484, uint32_t(1)); }); }), made(SHAPE(1924), {Value(function(w13082, "ground", 0, {g_78728}, 2))})}; invoke(t178481, NM(406), SITE(116079), t178482, uint32_t(2)); }); });
(void)({ const Value t178486 = ({ const Value t178485[] = {made(SHAPE(1925), {X2_78727, Value(60.0), g_78728, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_78722, NM(2561), SITE(116080)))), Value(25.2)}), Value(function(w13083, "", 1, {g_78728, flat10_78729, X2_78727, self}, 2))}; call(paint4_78724, undefined, t178485, uint32_t(2)); }); set(i_78722, NM(1698), t178486, SITE(116081)); t178486; });
if (!truthy(get(i_78722, NM(1698), SITE(116082)))) {
return undefined;
}
(void)({ const Value t178487 = get(self, NM(189), SITE(116083)); set(i_78722, NM(97), t178487, SITE(116084)); t178487; });
(void)({ Value t178489 = get(i_78722, NM(1698), SITE(116085)); ({ const Value t178488 = listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}); set(t178489, NM(190), t178488, SITE(116086)); t178488; }); });
if (truthy(get(get(i_78722, NM(1698), SITE(116087)), NM(317), SITE(116088)))) {
(void)({ const Value t178490 = get(get(i_78722, NM(1698), SITE(116089)), NM(317), SITE(116090)); set(i_78722, NM(2561), t178490, SITE(116091)); t178490; });
}
(void)({ Value t178492 = get(i_78722, NM(1698), SITE(116093)); ({ const Value t178491 = get(i_78722, NM(2561), SITE(116092)); set(t178492, NM(317), t178491, SITE(116094)); t178491; }); });
(void)({ const Value t178493 = sc_78721; ({ const Value t178494[] = {i_78722, out9_78723}; invoke(t178493, NM(1364), SITE(116095), t178494, uint32_t(2)); }); });
return undefined;
}
// crane 102635
Value w13093(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78772 = c[0]; Value h4_78773 = c[1]; Value Q_78774 = c[2]; Value l_78775 = c[3]; const Value t178552 = c[4]; needObject(t178552); Value z_78776 = get(t178552, NM(88), SITE(116126)); Value H6_78777 = get(t178552, NM(186), SITE(116127)); Value a2_78778 = c[5]; Value b_78779 = c[6]; 
const Value t178553 = k_78772; needObject(t178553); Value L3_78780 = get(t178553, NM(154), SITE(116128)); Value F6_78781 = get(t178553, NM(255), SITE(116129)); Value pt_78782 = get(t178553, NM(3014), SITE(116130)); Value band5_78783 = get(t178553, NM(542), SITE(116131)); Value sc_78784 = get(t178553, NM(1128), SITE(116132)); Value o_78785 = Value(function(w13094, "o", 1, {Q_78774, z_78776, self}, 2)); Value st4_78786 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at14_78787 = Value(function(w13095, "at14", 3, {pt_78782}, 2)); Value m3_78788 = ({ const Value t178554 = l_78775; ({ const Value t178555[] = {Value(function(w13096, "", 1, {h4_78773}, 2))}; invoke(t178554, NM(4), SITE(116133), t178555, uint32_t(1)); }); });
if (less(lengthOf(m3_78788, SITE(116134)), Value(2.0), 0)) {
return undefined;
}
double e_78789 = (less(H6_78777, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t178556[] = {m3_78788, Value(function(w13097, "", 1, {o_78785, Value(e_78789)}, 2)), Value((num(H6_78777) - e_78789)), Value(function(w13098, "", 1, {o_78785, Value(e_78789)}, 2)), add(H6_78777, Value(e_78789)), st4_78786, get(self, NM(3021), SITE(116135))}; call(band5_78783, undefined, t178556, uint32_t(7)); });
(void)({ const Value t178557[] = {m3_78788, Value(function(w13099, "", 1, {o_78785, Value(e_78789)}, 2)), Value((num(H6_78777) - e_78789)), Value(function(w13100, "", 1, {o_78785, Value(e_78789)}, 2)), add(H6_78777, Value(e_78789)), st4_78786, get(self, NM(3021), SITE(116136))}; call(band5_78783, undefined, t178557, uint32_t(7)); });
(void)({ const Value t178558[] = {m3_78788, Value(function(w13101, "", 1, {o_78785, Value(e_78789)}, 2)), Value((num(H6_78777) - e_78789)), Value(function(w13102, "", 1, {o_78785, Value(e_78789)}, 2)), Value((num(H6_78777) - e_78789)), ({ const Value t178559[] = {st4_78786, Value(0.5)}; call(G.dim6_3212, undefined, t178559, uint32_t(2)); }), get(self, NM(3021), SITE(116137))}; call(band5_78783, undefined, t178558, uint32_t(7)); });
{ double s2_78801 = (std::ceil((num(a2_78778) / 64.0)) * 64.0);
for (; less(Value(s2_78801), b_78779, 0); (void)(s2_78801 = (s2_78801 + 64.0))) {
if ((({ double t178561 = s2_78801; less(Value(t178561), add(get(h4_78773, NM(75), SITE(116138)), Value(26.0)), 1); }) && ({ double t178562 = s2_78801; (t178562 < (num(get(h4_78773, NM(76), SITE(116139))) - 26.0)); }))) {
(void)({ const Value t178563 = sc_78784; ({ const Value t178564[] = {L3_78780, ({ const Value t178565[] = {Value(s2_78801)}; call(F6_78781, undefined, t178565, uint32_t(1)); }), at14_78787, ({ const Value t178566[] = {({ const Value t178567[] = {Value(s2_78801)}; call(F6_78781, undefined, t178567, uint32_t(1)); })}; call(o_78785, undefined, t178566, uint32_t(1)); }), Value((e_78789 * 1.5)), H6_78777, Value((e_78789 * 1.5)), st4_78786, Value((-0.4)), get(self, NM(3021), SITE(116140))}; invoke(t178563, NM(863), SITE(116141), t178564, uint32_t(10)); }); });
}
} }
{ double i_78802 = std::floor((num(a2_78778) / 230.0));
for (; less(Value(((i_78802 + 0.5) * 230.0)), b_78779, 0); (i_78802 = (i_78802 + 1.0))) {
{
double s2_78803 = ({ double t178570 = ((i_78802 + 0.5) * 230.0); (t178570 + (74.0 * std::sin((num(({ const Value t178569[] = {get(Q_78774, NM(86), SITE(116142)), Value(7670.0), Value(double(i32(num(z_78776)) | i32(0.0))), Value(i_78802)}; call(G.hash_29, undefined, t178569, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_78803), a2_78778, 0) || less(Value(s2_78803), b_78779, 3)) || less(Value(s2_78803), add(get(h4_78773, NM(75), SITE(116143)), Value(30.0)), 0)) || (s2_78803 > (num(get(h4_78773, NM(76), SITE(116144))) - 30.0)))) {
continue;
}
Value p_78804 = ({ const Value t178571[] = {Value(s2_78803)}; call(F6_78781, undefined, t178571, uint32_t(1)); }); double dn_78805 = (num(H6_78777) * (0.35 + (0.3 * num(({ const Value t178572[] = {get(Q_78774, NM(86), SITE(116145)), Value(7671.0), Value(i_78802)}; call(G.hash_29, undefined, t178572, uint32_t(3)); })))));
(void)({ const Value t178573 = sc_78784; ({ const Value t178574[] = {L3_78780, p_78804, at14_78787, ({ const Value t178575[] = {p_78804}; call(o_78785, undefined, t178575, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_78777) - 1.4)), get(self, NM(3021), SITE(116146))}; invoke(t178573, NM(863), SITE(116147), t178574, uint32_t(10)); }); });
for (Walk t178576(listed({Value((-2.0)), Value(2.0)})); t178576.next();) { Value q2_78806 = t178576.now();
(void)({ const Value t178577 = sc_78784; ({ const Value t178578[] = {L3_78780, p_78804, at14_78787, add(({ const Value t178579[] = {p_78804}; call(o_78785, undefined, t178579, uint32_t(1)); }), q2_78806), Value(0.16), Value(dn_78805), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_78777) - 1.4) - dn_78805)), get(self, NM(3021), SITE(116148))}; invoke(t178577, NM(863), SITE(116149), t178578, uint32_t(10)); }); });
}
(void)({ const Value t178580 = sc_78784; ({ const Value t178581[] = {L3_78780, p_78804, at14_78787, ({ const Value t178582[] = {p_78804}; call(o_78785, undefined, t178582, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t178583 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t178583, Jmod(std::fabs(i_78802), 3.0)); }), Value(((num(H6_78777) - 4.2) - dn_78805)), get(self, NM(3021), SITE(116150))}; invoke(t178580, NM(863), SITE(116151), t178581, uint32_t(10)); }); });
}
} }
return undefined;
}
// left 102788
bool f13156(Value t0_79053, Value budget_79052) { 
return less(Value((num(({ const Value t178879 = global(NM(1010), SITE(116369)); invoke(t178879, NM(921), SITE(116370), nullptr, uint32_t(0)); })) - num(t0_79053))), budget_79052, 0);
}
// function 103690
Value w13240(const Call& c) { (void)c;     Value a2_79456 = c[0]; Value b_79457 = c[1]; 
return Value((num(a2_79456) - num(b_79457)));
}
// where 105205
Value w13314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_79674 = c[0]; 
Value f3_79675 = get(get(self, NM(1927), SITE(117343)), NM(80), SITE(117344)); double a2_79676 = (less(f3_79675, Value(0.0), 1) ? ({ double t180118 = G.ER_3317; (t180118 + G.OUT3_3319); }) : ({ double t180119 = G.EL_3316; (t180119 - G.OUT3_3319); }));
return Value((a2_79676 - (num(f3_79675) * num(({ const Value t180120 = self; ({ const Value t180121[] = {q2_79674}; invoke(t180120, NM(459), SITE(117345), t180121, uint32_t(1)); }); })))));
}
// zOf 106540
Value w13374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79856 = c[0]; Value lat2_79857 = c[1]; 
return Value((less(lat2_79857, Value(0.0), 0) ? (30.0 - num(({ const Value t180557[] = {p_79856, lat2_79857}; call(G.bow2_3029, undefined, t180557, uint32_t(2)); }))) : ({ Value t180559 = add(Value(35.6), ({ const Value t180558[] = {p_79856, lat2_79857}; call(G.bow2_3029, undefined, t180558, uint32_t(2)); })); (num(t180559) - num(get(p_79856, NM(1648), SITE(117736)))); })));
}
// one8 106633
Value f13389(Value R3_79957, Value m3_79958, Value side7_79948, Value w_79949, Value X_79945, Value z_79946, Value h4_79947, Box* k_79955) { Globals& G = *now_; 
Value F6_79959 = get(R3_79957, NM(636), SITE(117850));
if ((!truthy(F6_79959) || less(m3_79958, Value(0.01), 0))) {
return undefined;
}
double S37_79960 = ((num(side7_79948) * 40.0) + 760.0); Value g_79961 = ({ const Value t180705[] = {get(w_79949, NM(86), SITE(117851)), Value((S37_79960 + 10.0)), Value(({ double t180706 = (num(X_79945) / (90.0 + (num(z_79946) * 0.22))); (t180706 + (num(z_79946) / 700.0)); }))}; call(G.noise_30, undefined, t180705, uint32_t(3)); }); double lo_79962 = ({ Value t180713 = ({ Value t180709 = element(F6_79959, 0.0); add(t180709, Value((46.0 * num(({ const Value t180707[] = {get(w_79949, NM(86), SITE(117852)), Value((S37_79960 + 14.0)), Value(({ double t180708 = (num(X_79945) / 90.0); (t180708 + (num(z_79946) / 160.0)); }))}; call(G.noise_30, undefined, t180707, uint32_t(3)); }))))); }); Jmax(num(t180713), num(({ Value t180712 = add(({ const Value t180710 = w_79949; ({ const Value t180711[] = {X_79945}; invoke(t180710, NM(344), SITE(117853), t180711, uint32_t(1)); }); }), Value(10.0)); add(t180712, Value((50.0 * num(g_79961)))); }))); }); Value hi_79963 = ({ Value t180715 = element(F6_79959, 1.0); add(t180715, Value((110.0 * num(({ const Value t180714[] = {get(w_79949, NM(86), SITE(117854)), Value(S37_79960), Value((num(X_79945) / 220.0))}; call(G.noise_30, undefined, t180714, uint32_t(3)); }))))); });
(void)(k_79955->v = ({ Value t180721 = k_79955->v; add(t180721, Value(({ double t180720 = ({ double t180718 = (num(m3_79958) * num(({ const Value t180716[] = {h4_79947, Value(lo_79962), Value((lo_79962 + 9.0))}; call(G.ease_28, undefined, t180716, uint32_t(3)); }))); (t180718 * (1.0 - num(({ const Value t180717[] = {h4_79947, Value((num(hi_79963) - 30.0)), add(hi_79963, Value(10.0))}; call(G.ease_28, undefined, t180717, uint32_t(3)); })))); }); (t180720 * (1.0 - num(({ const Value t180719[] = {g_79961, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t180719, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 106789
Value w13423(const Call& c) { Globals& G = *now_; (void)c;   const Value B12_80125 = c.fn->held_()[0]; const double f3_80126 = num(c.fn->held_()[1]);  Value v_80127 = c[0]; Value i2_80128 = c[1]; 
return ({ const Value t181207[] = {v_80127, element(get(B12_80125, NM(584), SITE(118351)), i2_80128), Value(f3_80126)}; call(G.mix_26, undefined, t181207, uint32_t(3)); });
}
// function 106844
Value w13446(const Call& c) { (void)c;   const Value at14_80006 = c.fn->held_()[0]; const Value oy_79986 = c.fn->held_()[1];  Value p_80178 = c[0]; Value o_80179 = c[1]; Value h4_80180 = c[2]; Value along3_80181 = c[3]; 
Value q2_80182 = f13407(p_80178, o_80179, h4_80180, oy_79986);
return listed({({ Value t181240 = element(q2_80182, 0.0); add(t181240, Value((num(get(p_80178, NM(97), SITE(118396))) * num(along3_80181)))); }), element(q2_80182, 1.0), Value(({ Value t181241 = element(q2_80182, 2.0); (num(t181241) - (num(get(p_80178, NM(110), SITE(118397))) * num(along3_80181))); }))});
}
// W8 106985
Value f13481(double a2_80340, Value b_80341, double y02_80342, double y12_80343, Value c3_80344, Value col_80334, Value L3_80289, Value R02_80301, Value p_80331) { if (missing(c3_80344)) c3_80344 = col_80334; 
return ({ const Value t181615 = L3_80289; ({ const Value t181616[] = {({ const Value t181617[] = {p_80331, Value(a2_80340), Value(y02_80342)}; call(R02_80301, undefined, t181617, uint32_t(3)); }), ({ const Value t181618[] = {p_80331, b_80341, Value(y02_80342)}; call(R02_80301, undefined, t181618, uint32_t(3)); }), ({ const Value t181619[] = {p_80331, b_80341, Value(y12_80343)}; call(R02_80301, undefined, t181619, uint32_t(3)); }), ({ const Value t181620[] = {p_80331, Value(a2_80340), Value(y12_80343)}; call(R02_80301, undefined, t181620, uint32_t(3)); }), c3_80344, Value(3.0)}; invoke(t181615, NM(1606), SITE(118676), t181616, uint32_t(6)); }); });
}
// work 107328
Value w13542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_80751 = c[0]; Value most_80752 = c[1]; Value t182226 = c[2]; if (t182226.undef()) t182226 = Value(7.0); Value budget_80753 = t182226; Value t182227 = c[3]; if (t182227.undef()) t182227 = Value(0.0); Value lead_80754 = t182227; 
Value t0_80755 = ({ const Value t182228 = global(NM(1010), SITE(119246)); invoke(t182228, NM(921), SITE(119247), nullptr, uint32_t(0)); });
Value n3_80756 = ({ const Value t182229 = get(self, NM(103), SITE(119248)); ({ const Value t182230[] = {Value(8.0)}; invoke(t182229, NM(1400), SITE(119249), t182230, uint32_t(1)); }); });
if (truthy(get(self, NM(299), SITE(119250)))) {
{
(void)(n3_80756 = ({ Value t182233 = n3_80756; add(t182233, ({ const Value t182231 = get(self, NM(299), SITE(119251)); ({ const Value t182232[] = {self, s2_80751, Value((num(budget_80753) * 0.7))}; invoke(t182231, NM(1171), SITE(119252), t182232, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t182234 = global(NM(1010), SITE(119253)); invoke(t182234, NM(921), SITE(119254), nullptr, uint32_t(0)); })) - num(t0_80755))), budget_80753, 1)) {
return n3_80756;
}
}
}
for (Walk t182235(({ const Value t182236 = get(self, NM(183), SITE(119255)); invoke(t182236, NM(1278), SITE(119256), nullptr, uint32_t(0)); })); t182235.next();) { Value q2_80758 = t182235.now();
if ((((!truthy(get(q2_80758, NM(2220), SITE(119257))) && !truthy(({ const Value t182238 = get(get(self, NM(30), SITE(119258)), NM(71), SITE(119259)); !truthy(t182238) ? t182238 : ({ const Value t182237[] = {get(self, NM(30), SITE(119260)), add(get(q2_80758, NM(64), SITE(119261)), Value(50.0))}; call(G.near11_3345, undefined, t182237, uint32_t(2)); }); }))) && ({ Value t182240 = ({ Value t182239 = get(q2_80758, NM(64), SITE(119262)); add(t182239, Value(G.PIECE_3390)); }); less(t182240, Value(((num(s2_80751) - 10.0) + Jmin(0.0, num(lead_80754)))), 1); })) && ((num(get(q2_80758, NM(64), SITE(119263))) - num(s2_80751)) < (330.0 + Jmax(0.0, num(lead_80754)))))) {
{
(void)({ const bool t182241 = true; set(q2_80758, NM(2220), Value(t182241), SITE(119264)); t182241; });
(void)({ const Value t182242 = get(self, NM(814), SITE(119265)); ({ const Value t182243[] = {self, q2_80758, G.NEARD_3399, made(SHAPE(1965), {({ const Value t182246 = ({ const Value t182244 = get(q2_80758, NM(73), SITE(119266)); ({ const Value t182245[] = {Value(function(w13543, "", 1, {}, 2))}; invoke(t182244, NM(4), SITE(119267), t182245, uint32_t(1)); }); }); ({ const Value t182247[] = {(truthy(get(self, NM(299), SITE(119272))) ? ({ const Value t182248 = get(self, NM(299), SITE(119268)); ({ const Value t182249[] = {get(q2_80758, NM(64), SITE(119269)), add(get(q2_80758, NM(64), SITE(119270)), Value(100.0))}; invoke(t182248, NM(2220), SITE(119271), t182249, uint32_t(2)); }); }) : Value(array()))}; invoke(t182246, NM(366), SITE(119273), t182247, uint32_t(1)); }); }), ({ const Value t182250 = get(q2_80758, NM(73), SITE(119274)); ({ const Value t182251[] = {Value(function(w13544, "", 1, {}, 2))}; invoke(t182250, NM(4), SITE(119275), t182251, uint32_t(1)); }); }), ({ const Value t182252 = get(q2_80758, NM(73), SITE(119276)); ({ const Value t182253[] = {Value(function(w13545, "", 1, {}, 2))}; invoke(t182252, NM(4), SITE(119277), t182253, uint32_t(1)); }); })})}; invoke(t182242, NM(1011), SITE(119278), t182243, uint32_t(4)); }); });
if ((less((n3_80756 = Value((num(n3_80756) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t182254 = global(NM(1010), SITE(119279)); invoke(t182254, NM(921), SITE(119280), nullptr, uint32_t(0)); })) - num(t0_80755))), budget_80753, 1))) {
return n3_80756;
}
}
}
}
Value all6_80757 = Value(array());
for (Walk t182255(({ const Value t182256 = get(self, NM(183), SITE(119281)); invoke(t182256, NM(1278), SITE(119282), nullptr, uint32_t(0)); })); t182255.next();) { Value q2_80762 = t182255.now();
for (Walk t182257(get(q2_80762, NM(419), SITE(119283))); t182257.next();) { Value i_80763 = t182257.now();
{
if (truthy(get(i_80763, NM(1703), SITE(119284)))) {
continue;
}
double d_80764 = (num(get(i_80763, NM(90), SITE(119285))) - num(s2_80751)); Value want_80765 = ({ const Value t182258[] = {Value(Jmax(num((equal(get(i_80763, NM(9), SITE(119287)), TX(653)) ? get(i_80763, NM(88), SITE(119286)) : Value(0.0))), (d_80764 - Jmax(0.0, num(lead_80754)))))}; call(G.levelAt_3397, undefined, t182258, uint32_t(1)); });
if (truthy(({ const bool t182262 = (d_80764 < Jmin((-60.0), num(lead_80754))); t182262 ? Value(t182262) : ({ const Value t182261 = ({ const Value t182259 = get(i_80763, NM(840), SITE(119288)); !truthy(t182259) ? t182259 : Value(less(get(i_80763, NM(401), SITE(119289)), want_80765, 3)); }); !truthy(t182261) ? t182261 : Value(!truthy(({ const Value t182260 = get(i_80763, NM(365), SITE(119290)); !truthy(t182260) ? t182260 : Value((d_80764 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t182263 = all6_80757; ({ const Value t182264[] = {listed({Value(({ double t182266 = (truthy(get(i_80763, NM(840), SITE(119292))) ? (less(get(i_80763, NM(401), SITE(119291)), want_80765, 0) ? 300.0 : 2500.0) : 0.0); (t182266 + (std::fabs(d_80764) * (truthy(({ const Value t182265 = get(i_80763, NM(840), SITE(119293)); !truthy(t182265) ? t182265 : Value(less(get(i_80763, NM(401), SITE(119294)), want_80765, 0)); })) ? 0.5 : 1.0))); })), i_80763, q2_80762, (truthy(get(i_80763, NM(840), SITE(119296))) ? Value(Jmax(num(want_80765), num(get(i_80763, NM(401), SITE(119295))))) : want_80765)})}; invoke(t182263, NM(5), SITE(119297), t182264, uint32_t(1)); }); });
}
}
}
(void)({ const Value t182267 = all6_80757; ({ const Value t182268[] = {Value(function(w13546, "", 2, {}, 2))}; invoke(t182267, NM(21), SITE(119298), t182268, uint32_t(1)); }); });
for (Walk t182269(all6_80757); t182269.next();) { const Value t182270 = listOf(t182269.now()); Value i_80768 = element(t182270, 1.0); Value q2_80769 = element(t182270, 2.0); Value l_80770 = element(t182270, 3.0);
{
if ((less(n3_80756, most_80752, 3) || less(Value((num(({ const Value t182271 = global(NM(1010), SITE(119299)); invoke(t182271, NM(921), SITE(119300), nullptr, uint32_t(0)); })) - num(t0_80755))), budget_80753, 1))) {
break;
}
(void)({ const Value t182272 = self; ({ const Value t182273[] = {i_80768, q2_80769, l_80770}; invoke(t182272, NM(1326), SITE(119301), t182273, uint32_t(3)); }); });
(n3_80756 = Value((num(n3_80756) + 1.0)));
}
}
(void)({ const double t182275 = Jmax(0.0, ({ Value t182274 = lengthOf(all6_80757, SITE(119302)); (num(t182274) - num(n3_80756)); })); set(self, NM(1568), Value(t182275), SITE(119303)); t182275; });
return n3_80756;
}
// function 108052
Value w13630(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value F6_81302 = c.fn->held_()[0]; const Value q2_81300 = c.fn->held_()[1]; const bool first3_81301 = truthy(c.fn->held_()[2]);  Value n3_81304 = c[0]; Value i_81305 = c[1]; 
Value t_81306 = ({ const Value t183443 = get(self, NM(1303), SITE(120701)); ({ const Value t183444[] = {get(n3_81304, NM(104), SITE(120702))}; invoke(t183443, NM(159), SITE(120703), t183444, uint32_t(1)); }); });
if (!truthy(t_81306)) {
return undefined;
}
Value e_81307 = ({ const Value t183445 = F6_81302; ({ const Value t183446[] = {get(n3_81304, NM(1), SITE(120704))}; invoke(t183445, NM(159), SITE(120705), t183446, uint32_t(1)); }); });
if (!truthy(e_81307)) {
(void)({ const Value t183447 = F6_81302; ({ const Value t183448[] = {get(n3_81304, NM(1), SITE(120706)), (e_81307 = made(SHAPE(1986), {({ Value t183449 = get(q2_81300, NM(75), SITE(120707)); add(t183449, get(n3_81304, NM(1185), SITE(120708))); }), get(n3_81304, NM(88), SITE(120709)), get(q2_81300, NM(64), SITE(120710)), t_81306, null, Value(0.0), (first3_81301 ? get(n3_81304, NM(242), SITE(120711)) : Value(0.0)), get(n3_81304, NM(584), SITE(120712)), ({ const Value t183450[] = {get(n3_81304, NM(584), SITE(120713))}; call(G.lifeOf_3422, undefined, t183450, uint32_t(1)); }), get(n3_81304, NM(30), SITE(120714)), get(n3_81304, NM(167), SITE(120715)), get(n3_81304, NM(1179), SITE(120716)), Value(0.0), Value(0.0)}))}; invoke(t183447, NM(162), SITE(120717), t183448, uint32_t(2)); }); });
} else {
{
(void)({ const Value t183451 = self; ({ const Value t183452[] = {e_81307, Value(({ Value t183453 = get(self, NM(6), SITE(120718)); (num(t183453) - num(get(e_81307, NM(64), SITE(120719)))); })), Value(0.0), get(self, NM(1181), SITE(120720))}; invoke(t183451, NM(2517), SITE(120721), t183452, uint32_t(4)); }); });
double Z6_81308 = Jmax(600.0, ({ Value t183455 = get(n3_81304, NM(88), SITE(120722)); (num(t183455) - ({ Value t183454 = get(e_81307, NM(64), SITE(120723)); (num(t183454) - num(get(q2_81300, NM(64), SITE(120724)))); })); })); Value A3_81309 = ({ Value t183460 = get(self, NM(1181), SITE(120725)); add(t183460, Value((({ Value t183459 = ({ const Value t183456[] = {Value(({ Value t183458 = ({ Value t183457 = get(q2_81300, NM(75), SITE(120726)); add(t183457, get(n3_81304, NM(1185), SITE(120727))); }); (num(t183458) - num(get(self, NM(1181), SITE(120728)))); }))}; call(G.wrap_3417, undefined, t183456, uint32_t(1)); }); (num(t183459) * num(get(n3_81304, NM(88), SITE(120729)))); }) / Z6_81308))); });
(void)({ Value t183463 = e_81307; ({ const Value t183462 = ({ const Value t183461[] = {Value((num(A3_81309) - num(get(e_81307, NM(1370), SITE(120730)))))}; call(G.wrap_3417, undefined, t183461, uint32_t(1)); }); set(t183463, NM(908), t183462, SITE(120731)); t183462; }); });
(void)({ Value t183465 = e_81307; ({ const double t183464 = (Z6_81308 - num(get(e_81307, NM(88), SITE(120732)))); set(t183465, NM(513), Value(t183464), SITE(120733)); t183464; }); });
if (!equal(t_81306, ({ const Value t183466 = get(e_81307, NM(3101), SITE(120734)); truthy(t183466) ? t183466 : get(e_81307, NM(104), SITE(120735)); }))) {
{
if (truthy(get(e_81307, NM(3101), SITE(120736)))) {
(void)({ Value t183468 = e_81307; ({ const Value t183467 = get(e_81307, NM(3101), SITE(120737)); set(t183468, NM(104), t183467, SITE(120738)); t183467; }); });
}
(void)({ const Value t183469 = t_81306; set(e_81307, NM(3101), t183469, SITE(120739)); t183469; });
(void)({ const double t183470 = 0.0; set(e_81307, NM(200), Value(t183470), SITE(120740)); t183470; });
}
}
}
}
(void)({ const Value t183471 = i_81305; set(e_81307, NM(97), t183471, SITE(120741)); t183471; });
(void)({ Value t183473 = e_81307; ({ const Value t183472 = get(n3_81304, NM(242), SITE(120742)); set(t183473, NM(81), t183472, SITE(120743)); t183472; }); });
(void)({ Value t183478 = e_81307; ({ const Value t183477 = ({ Value t183476 = get(n3_81304, NM(584), SITE(120744)); add(t183476, Value(({ double t183475 = ({ Value t183474 = get(e_81307, NM(64), SITE(120745)); (num(t183474) - num(get(q2_81300, NM(64), SITE(120746)))); }); (t183475 / num(get(n3_81304, NM(151), SITE(120747)))); }))); }); set(t183478, NM(584), t183477, SITE(120748)); t183477; }); });
(void)({ Value t183480 = e_81307; ({ const Value t183479 = get(n3_81304, NM(151), SITE(120749)); set(t183480, NM(151), t183479, SITE(120750)); t183479; }); });
(void)({ Value t183482 = e_81307; ({ const Value t183481 = get(n3_81304, NM(30), SITE(120751)); set(t183482, NM(3102), t183481, SITE(120752)); t183481; }); });
(void)({ Value t183484 = e_81307; ({ const Value t183483 = get(n3_81304, NM(167), SITE(120753)); set(t183484, NM(2797), t183483, SITE(120754)); t183483; }); });
(void)({ Value t183486 = e_81307; ({ const Value t183485 = get(n3_81304, NM(1179), SITE(120755)); set(t183486, NM(3103), t183485, SITE(120756)); t183485; }); });
(void)({ Value t183488 = e_81307; ({ const Value t183487 = get(n3_81304, NM(1157), SITE(120757)); set(t183488, NM(1157), t183487, SITE(120758)); t183487; }); });
return undefined;
}
// function 108588
Value w13679(const Call& c) { (void)c;   const Value s2_81517 = c.fn->held_()[0];  Value i_81518 = c[0]; 
return ({ const Value t183975[] = {({ const Value t183976 = s2_81517; ({ const Value t183977[] = {i_81518, add(i_81518, Value(2.0))}; invoke(t183976, NM(197), SITE(121127), t183977, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(121126)), undefined, t183975, uint32_t(2)); });
}
// back 110240
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81781 = c[0]; 
for (Walk t184738(listed({Value(30.0)})); t184738.next();) { Value x_81782 = t184738.now();
(void)({ const Value t184739 = P14_81781; ({ const Value t184740[] = {glue({TX(1626), x_81782, TX(8603), x_81782, TX(8604)}), Value(1.4), TX(1415), Value(0.95)}; invoke(t184739, NM(1775), SITE(121360), t184740, uint32_t(4)); }); });
}
(void)({ const Value t184741[] = {P14_81781, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8605), Value(true), Value(1.6), TX(2489)}; call(G.lam_6332, undefined, t184741, uint32_t(6)); });
(void)({ const Value t184742 = P14_81781; ({ const Value t184743[] = {({ const Value t184744[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3451, undefined, t184744, uint32_t(5)); }), Value(0.7), TX(2484), Value(0.9)}; invoke(t184742, NM(168), SITE(121361), t184743, uint32_t(4)); }); });
(void)({ const Value t184745 = P14_81781; ({ const Value t184746[] = {({ const Value t184747[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3451, undefined, t184747, uint32_t(5)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t184745, NM(168), SITE(121362), t184746, uint32_t(4)); }); });
(void)({ const Value t184748 = P14_81781; ({ const Value t184749[] = {({ const Value t184750[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3451, undefined, t184750, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1558), Value(0.05)}), listed({Value(0.9), TX(1415), Value(0.06)}), listed({Value(1.0), TX(1415), Value(0.2)})})}; invoke(t184748, NM(201), SITE(121363), t184749, uint32_t(4)); }); });
(void)({ const Value t184751 = P14_81781; ({ const Value t184752[] = {({ const Value t184753[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3451, undefined, t184753, uint32_t(5)); }), TX(1415), Value(0.9)}; invoke(t184751, NM(166), SITE(121364), t184752, uint32_t(3)); }); });
(void)({ const Value t184754 = P14_81781; ({ const Value t184755[] = {TX(1412), ({ const Value t184756[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3451, undefined, t184756, uint32_t(5)); })}; invoke(t184754, NM(225), SITE(121365), t184755, uint32_t(2)); }); });
(void)({ const Value t184757 = P14_81781; ({ const Value t184758[] = {({ const Value t184759[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3453, undefined, t184759, uint32_t(5)); }), TX(2489), Value(0.9)}; invoke(t184757, NM(166), SITE(121366), t184758, uint32_t(3)); }); });
return undefined;
}
// nose 110649
Value w13789(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81855 = c[0]; 
Value f3_81856 = ({ const Value t185265[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3450, undefined, t185265, uint32_t(6)); });
(void)({ const Value t185266 = P14_81855; ({ const Value t185267[] = {f3_81856}; invoke(t185266, NM(166), SITE(121500), t185267, uint32_t(1)); }); });
(void)({ const Value t185268 = P14_81855; ({ const Value t185269[] = {f3_81856, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3459, Value(0.5)}), listed({Value(0.5), G.SH_3459, Value(0.06)}), listed({Value(0.94), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t185268, NM(201), SITE(121501), t185269, uint32_t(4)); }); });
(void)({ const Value t185270 = P14_81855; ({ const Value t185271[] = {f3_81856, Value(0.7), TX(2484), Value(0.7)}; invoke(t185270, NM(168), SITE(121502), t185271, uint32_t(4)); }); });
(void)({ const Value t185272 = P14_81855; ({ const Value t185273[] = {({ const Value t185274[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3453, undefined, t185274, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t185272, NM(201), SITE(121503), t185273, uint32_t(4)); }); });
(void)({ const Value t185275 = P14_81855; ({ const Value t185276[] = {({ const Value t185277[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3453, undefined, t185277, uint32_t(5)); }), Value(0.6), TX(2484), Value(0.6)}; invoke(t185275, NM(168), SITE(121504), t185276, uint32_t(4)); }); });
(void)({ Value t185278 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4418(P14_81855, t185278, TX(35), made(SHAPE(1993), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t185279 = P14_81855; ({ const Value t185280[] = {TX(8637), Value(1.4), TX(1415), Value(0.9)}; invoke(t185279, NM(168), SITE(121505), t185280, uint32_t(4)); }); });
Value g_81857 = ({ const Value t185281[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3451, undefined, t185281, uint32_t(5)); });
(void)({ const Value t185282[] = {P14_81855, g_81857, Value(72.0), Value(108.0)}; call(G.hole2_3476, undefined, t185282, uint32_t(4)); });
(void)({ const Value t185283[] = {P14_81855, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2503), Value(0.8), Value(1.5)}; call(G.slats_3475, undefined, t185283, uint32_t(9)); });
(void)({ const Value t185284 = P14_81855; ({ const Value t185285[] = {g_81857, Value(1.2), TX(2489), Value(0.9)}; invoke(t185284, NM(168), SITE(121506), t185285, uint32_t(4)); }); });
(void)f4397(P14_81855, TX(173), Value(57.0), 92.0, 9.4, TX(2489), undefined);
(void)({ const Value t185286[] = {P14_81855, Value(77.0), Value(4.0), listed({listed({TX(1839), Value(99.0)})})}; call(G.discs_3513, undefined, t185286, uint32_t(4)); });
(void)({ const Value t185287 = P14_81855; ({ const Value t185288[] = {TX(8540), ({ const Value t185289[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3452, undefined, t185289, uint32_t(3)); })}; invoke(t185287, NM(225), SITE(121507), t185288, uint32_t(2)); }); });
(void)({ const Value t185290 = P14_81855; ({ const Value t185291[] = {({ const Value t185292[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3451, undefined, t185292, uint32_t(5)); }), TX(2489)}; invoke(t185290, NM(166), SITE(121508), t185291, uint32_t(2)); }); });
(void)({ const Value t185293 = P14_81855; ({ const Value t185294[] = {({ const Value t185295[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3451, undefined, t185295, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t185293, NM(201), SITE(121509), t185294, uint32_t(4)); }); });
(void)({ const Value t185296 = P14_81855; ({ const Value t185297[] = {TX(8638), Value(3.2), TX(2489), Value(1.0)}; invoke(t185296, NM(168), SITE(121510), t185297, uint32_t(4)); }); });
(void)({ const Value t185298 = P14_81855; ({ const Value t185299[] = {({ const Value t185300[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3451, undefined, t185300, uint32_t(5)); }), TX(2502), Value(0.7)}; invoke(t185298, NM(166), SITE(121511), t185299, uint32_t(3)); }); });
(void)({ const Value t185301 = P14_81855; ({ const Value t185302[] = {TX(8639), Value(3.0), TX(2503), Value(0.7)}; invoke(t185301, NM(168), SITE(121512), t185302, uint32_t(4)); }); });
(void)({ const Value t185303[] = {P14_81855, Value(75.0), TX(1813)}; call(G.plate4_6336, undefined, t185303, uint32_t(3)); });
(void)({ const Value t185304 = P14_81855; ({ const Value t185305[] = {({ const Value t185306[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3451, undefined, t185306, uint32_t(5)); }), TX(2489)}; invoke(t185304, NM(166), SITE(121513), t185305, uint32_t(2)); }); });
(void)({ const Value t185307 = P14_81855; ({ const Value t185308[] = {({ const Value t185309[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3451, undefined, t185309, uint32_t(5)); }), TX(2489)}; invoke(t185307, NM(166), SITE(121514), t185308, uint32_t(2)); }); });
(void)({ const Value t185310[] = {P14_81855, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2489)}; call(G.ears2_3467, undefined, t185310, uint32_t(6)); });
(void)({ const Value t185311 = P14_81855; ({ const Value t185312[] = {({ const Value t185313[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3451, undefined, t185313, uint32_t(5)); }), TX(2489)}; invoke(t185311, NM(76), SITE(121515), t185312, uint32_t(2)); }); });
(void)({ const Value t185314 = P14_81855; ({ const Value t185315[] = {({ const Value t185316[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3451, undefined, t185316, uint32_t(5)); }), TX(1579), Value(0.8)}; invoke(t185314, NM(76), SITE(121516), t185315, uint32_t(3)); }); });
return undefined;
}
// nose 112114
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82082 = c[0]; 
(void)f4434(P14_82082, made(SHAPE(2001), {Value(121.0), Value(48.0), Value(296.0), TX(2534), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2489)}), ({ const Value t186749[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3536, undefined, t186749, uint32_t(5)); }), Value(1.0)}));
for (Walk t186750(listed({Value(84.0)})); t186750.next();) { Value x_82084 = t186750.now();
{
(void)({ const Value t186751 = P14_82082; ({ const Value t186752[] = {glue({TX(1626), x_82084, TX(8716), Value((num(x_82084) - 6.0)), TX(8717)}), Value(3.0), TX(2489), Value(1.0)}; invoke(t186751, NM(1775), SITE(121918), t186752, uint32_t(4)); }); });
(void)({ const Value t186753 = P14_82082; ({ const Value t186754[] = {({ const Value t186755[] = {Value((num(x_82084) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3452, undefined, t186755, uint32_t(3)); }), TX(2489)}; invoke(t186753, NM(76), SITE(121919), t186754, uint32_t(2)); }); });
(void)({ const Value t186756 = P14_82082; ({ const Value t186757[] = {TX(173), ({ const Value t186758[] = {Value((num(x_82084) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3452, undefined, t186758, uint32_t(3)); })}; invoke(t186756, NM(225), SITE(121920), t186757, uint32_t(2)); }); });
(void)({ const Value t186759 = P14_82082; ({ const Value t186760[] = {TX(1839), ({ const Value t186761[] = {add(x_82084, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3452, undefined, t186761, uint32_t(3)); })}; invoke(t186759, NM(225), SITE(121921), t186760, uint32_t(2)); }); });
}
}
Value b_82083 = ({ const Value t186762[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3450, undefined, t186762, uint32_t(6)); });
(void)({ const Value t186763 = P14_82082; ({ const Value t186764[] = {b_82083, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t186763, NM(166), SITE(121922), t186764, uint32_t(2)); }); });
(void)({ const Value t186765 = P14_82082; ({ const Value t186766[] = {b_82083, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.35), TX(1415), Value(0.0)}), listed({Value(0.6), TX(1558), Value(0.22)}), listed({Value(0.8), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1415), Value(0.3)})})}; invoke(t186765, NM(201), SITE(121923), t186766, uint32_t(4)); }); });
(void)({ const Value t186767 = P14_82082; ({ const Value t186768[] = {b_82083, Value(0.9), TX(1415), Value(0.6)}; invoke(t186767, NM(168), SITE(121924), t186768, uint32_t(4)); }); });
(void)({ const Value t186769 = P14_82082; ({ const Value t186770[] = {({ const Value t186771[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3451, undefined, t186771, uint32_t(5)); }), TX(2502)}; invoke(t186769, NM(166), SITE(121925), t186770, uint32_t(2)); }); });
{ double x_82085 = (-120.0);
for (; (x_82085 < 140.0); (void)(x_82085 = (x_82085 + 44.0))) {
(void)({ const Value t186773 = P14_82082; ({ const Value t186774[] = {glue({TX(1626), Value(x_82085), TX(8718), Value((x_82085 - 2.0)), TX(25), ({ const Value t186775[] = {Value((100.0 + (x_82085 * 0.05)))}; call(G.N4_3448, undefined, t186775, uint32_t(1)); })}), Value(1.0), TX(1415), Value(0.3)}; invoke(t186773, NM(168), SITE(121926), t186774, uint32_t(4)); }); });
} }
for (Walk t186776(listed({Value((-144.0)), Value(144.0)})); t186776.next();) { Value x_82086 = t186776.now();
{
(void)({ const Value t186777 = P14_82082; ({ const Value t186778[] = {({ const Value t186779[] = {Value((num(x_82086) - 3.0)), Value(92.0), add(x_82086, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3451, undefined, t186779, uint32_t(5)); }), TX(1558)}; invoke(t186777, NM(166), SITE(121927), t186778, uint32_t(2)); }); });
{ double y_82087 = 96.0;
for (; (y_82087 < 150.0); (void)(y_82087 = (y_82087 + 18.0))) {
(void)({ const Value t186781 = P14_82082; ({ const Value t186782[] = {({ const Value t186783[] = {Value((num(x_82086) - 3.0)), Value(y_82087), add(x_82086, Value(3.0)), Value((y_82087 + 9.0))}; call(G.bx_3451, undefined, t186783, uint32_t(4)); }), TX(22)}; invoke(t186781, NM(166), SITE(121928), t186782, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// R 116564
Value w14155(const Call& c) { (void)c;     Value n3_83093 = c[0]; 
return Value((Jround((num(n3_83093) * 100.0)) / 100.0));
}
// t 116605
Value f14172(Value m3_83159, Value n3_83160, Value o_83161, Value c2_83162, Value q2_83149, Value p_83148, double l_83153) { 
return (truthy(c2_83162) ? listed({Value(({ Value t193938 = element(q2_83149, 0.0); (num(t193938) - num(element(p_83148, 0.0))); })), Value(({ Value t193939 = element(q2_83149, 1.0); (num(t193939) - num(element(p_83148, 1.0))); }))}) : listed({Value((({ double t193942 = ({ Value t193940 = element(o_83161, 0.0); (num(t193940) - num(element(m3_83159, 0.0))); }); (t193942 / ({ double t193941 = f14171(m3_83159, n3_83160); (t193941 + f14171(n3_83160, o_83161)); })); }) * l_83153)), Value((({ double t193945 = ({ Value t193943 = element(o_83161, 1.0); (num(t193943) - num(element(m3_83159, 1.0))); }); (t193945 / ({ double t193944 = f14171(m3_83159, n3_83160); (t193944 + f14171(n3_83160, o_83161)); })); }) * l_83153))}));
}
// rear 117234
Value w14206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83378 = c[0]; 
(void)({ const Value t195199 = P14_83378; ({ const Value t195200[] = {({ const Value t195201[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3610, undefined, t195201, uint32_t(4)); }), TX(1415)}; invoke(t195199, NM(166), SITE(124761), t195200, uint32_t(2)); }); });
(void)({ const Value t195202 = P14_83378; ({ const Value t195203[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t195202, NM(518), SITE(124762), t195203, uint32_t(3)); }); });
(void)({ const Value t195204 = P14_83378; ({ const Value t195205[] = {({ const Value t195206[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3610, undefined, t195206, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t195204, NM(201), SITE(124763), t195205, uint32_t(4)); }); });
(void)({ const Value t195207 = P14_83378; ({ const Value t195208[] = {({ const Value t195209[] = {G.E56r_3638}; call(G.half2_3605, undefined, t195209, uint32_t(1)); }), TX(2489)}; invoke(t195207, NM(166), SITE(124764), t195208, uint32_t(2)); }); });
(void)({ const Value t195210 = P14_83378; ({ const Value t195211[] = {({ const Value t195212[] = {TX(9997)}; call(G.half2_3605, undefined, t195212, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t195210, NM(201), SITE(124765), t195211, uint32_t(4)); }); });
(void)({ const Value t195213 = P14_83378; ({ const Value t195214[] = {({ const Value t195215[] = {TX(9998)}; call(G.arch2_3606, undefined, t195215, uint32_t(1)); }), Value(0.5), TX(2503), Value(0.5)}; invoke(t195213, NM(168), SITE(124766), t195214, uint32_t(4)); }); });
(void)({ const Value t195216 = P14_83378; ({ const Value t195217[] = {({ const Value t195218[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3610, undefined, t195218, uint32_t(5)); }), TX(1415)}; invoke(t195216, NM(166), SITE(124767), t195217, uint32_t(2)); }); });
(void)({ const Value t195219 = P14_83378; ({ const Value t195220[] = {({ const Value t195221[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3610, undefined, t195221, uint32_t(5)); }), TX(1415)}; invoke(t195219, NM(166), SITE(124768), t195220, uint32_t(2)); }); });
(void)({ const Value t195222 = P14_83378; ({ const Value t195223[] = {({ const Value t195224[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3610, undefined, t195224, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t195222, NM(201), SITE(124769), t195223, uint32_t(4)); }); });
(void)({ const Value t195225 = P14_83378; ({ const Value t195226[] = {({ const Value t195227[] = {TX(9999)}; call(G.shut_3607, undefined, t195227, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t195225, NM(1776), SITE(124770), t195226, uint32_t(4)); }); });
(void)({ const Value t195228 = P14_83378; ({ const Value t195229[] = {({ const Value t195230[] = {TX(10000)}; call(G.run4_3608, undefined, t195230, uint32_t(1)); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t195228, NM(1775), SITE(124771), t195229, uint32_t(4)); }); });
(void)({ const Value t195231 = P14_83378; ({ const Value t195232[] = {({ const Value t195233[] = {TX(10001)}; call(G.half2_3605, undefined, t195233, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1415)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t195231, NM(201), SITE(124772), t195232, uint32_t(4)); }); });
Value b_83379 = ({ const Value t195234[] = {TX(10002)}; call(G.half2_3605, undefined, t195234, uint32_t(1)); });
(void)({ const Value t195235 = P14_83378; ({ const Value t195236[] = {b_83379}; invoke(t195235, NM(166), SITE(124773), t195236, uint32_t(1)); }); });
(void)({ const Value t195237 = P14_83378; ({ const Value t195238[] = {b_83379, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.2), TX(1749), Value(0.4)}), listed({Value(0.42), TX(1749), Value(0.05)}), listed({Value(0.6), TX(1346), Value(0.0)}), listed({Value(0.82), TX(1346), Value(0.1)}), listed({Value(0.9), TX(1346), Value(0.42)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t195237, NM(201), SITE(124774), t195238, uint32_t(4)); }); });
(void)({ const Value t195239 = P14_83378; ({ const Value t195240[] = {b_83379, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1749), Value(0.65)}), listed({Value(0.08), TX(1749), Value(0.25)}), listed({Value(0.2), TX(1749), Value(0.0)}), listed({Value(0.8), TX(1749), Value(0.0)}), listed({Value(0.92), TX(1749), Value(0.25)}), listed({Value(1.0), TX(1749), Value(0.65)})})}; invoke(t195239, NM(1774), SITE(124775), t195240, uint32_t(4)); }); });
(void)({ const Value t195241 = P14_83378; ({ const Value t195242[] = {({ const Value t195243[] = {TX(10003)}; call(G.half2_3605, undefined, t195243, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1407), Value(0.34)}), listed({Value(0.75), TX(1407), Value(0.12)}), listed({Value(1.0), TX(1407), Value(0.0)})})}; invoke(t195241, NM(201), SITE(124776), t195242, uint32_t(4)); }); });
(void)({ const Value t195244 = P14_83378; ({ const Value t195245[] = {({ const Value t195246[] = {TX(10004)}; call(G.arch2_3606, undefined, t195246, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.28)}; invoke(t195244, NM(168), SITE(124777), t195245, uint32_t(4)); }); });
(void)({ const Value t195247 = P14_83378; ({ const Value t195248[] = {({ const Value t195249[] = {TX(10005)}; call(G.run4_3608, undefined, t195249, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t195247, NM(1775), SITE(124778), t195248, uint32_t(4)); }); });
(void)({ const Value t195250 = P14_83378; ({ const Value t195251[] = {({ const Value t195252[] = {TX(10006)}; call(G.run4_3608, undefined, t195252, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t195250, NM(1775), SITE(124779), t195251, uint32_t(4)); }); });
(void)({ const Value t195253 = P14_83378; ({ const Value t195254[] = {({ const Value t195255[] = {TX(10007)}; call(G.half2_3605, undefined, t195255, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t195253, NM(201), SITE(124780), t195254, uint32_t(4)); }); });
(void)({ const Value t195256 = P14_83378; ({ const Value t195257[] = {({ const Value t195258[] = {TX(10008)}; call(G.arch2_3606, undefined, t195258, uint32_t(1)); }), Value(0.6), TX(2484), Value(0.85)}; invoke(t195256, NM(168), SITE(124781), t195257, uint32_t(4)); }); });
(void)({ const Value t195259 = P14_83378; ({ const Value t195260[] = {({ const Value t195261[] = {TX(10009)}; call(G.arch2_3606, undefined, t195261, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t195259, NM(168), SITE(124782), t195260, uint32_t(4)); }); });
(void)({ const Value t195262 = P14_83378; ({ const Value t195263[] = {({ const Value t195264[] = {TX(10010)}; call(G.arch2_3606, undefined, t195264, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.3)}; invoke(t195262, NM(168), SITE(124783), t195263, uint32_t(4)); }); });
(void)({ const Value t195265 = P14_83378; ({ const Value t195266[] = {({ const Value t195267[] = {TX(10011)}; call(G.half2_3605, undefined, t195267, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.12)})})}; invoke(t195265, NM(201), SITE(124784), t195266, uint32_t(4)); }); });
(void)({ const Value t195268 = P14_83378; ({ const Value t195269[] = {({ const Value t195270[] = {TX(10012)}; call(G.half2_3605, undefined, t195270, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1749), Value(0.12)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t195268, NM(201), SITE(124785), t195269, uint32_t(4)); }); });
(void)({ const Value t195271 = P14_83378; ({ const Value t195272[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t195271, NM(547), SITE(124786), t195272, uint32_t(4)); }); });
(void)({ const Value t195273 = P14_83378; ({ const Value t195274[] = {({ const Value t195275[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3609, undefined, t195275, uint32_t(3)); }), TX(2489)}; invoke(t195273, NM(166), SITE(124787), t195274, uint32_t(2)); }); });
(void)({ const Value t195276 = P14_83378; ({ const Value t195277[] = {({ const Value t195278[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3610, undefined, t195278, uint32_t(5)); }), TX(1415), Value(0.5)}; invoke(t195276, NM(166), SITE(124788), t195277, uint32_t(3)); }); });
(void)({ const Value t195279 = P14_83378; ({ const Value t195280[] = {TX(1412), ({ const Value t195281[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3610, undefined, t195281, uint32_t(5)); }), TX(8564)}; invoke(t195279, NM(225), SITE(124789), t195280, uint32_t(3)); }); });
Value L3_83380 = TX(10013);
(void)({ const Value t195282 = P14_83378; ({ const Value t195283[] = {({ const Value t195284[] = {TX(10014)}; call(G.shut_3607, undefined, t195284, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t195282, NM(76), SITE(124790), t195283, uint32_t(3)); }); });
(void)({ const Value t195285 = P14_83378; ({ const Value t195286[] = {TX(23), ({ const Value t195287[] = {L3_83380}; call(G.shut_3607, undefined, t195287, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t195285, NM(225), SITE(124791), t195286, uint32_t(3)); }); });
(void)({ const Value t195288 = P14_83378; ({ const Value t195289[] = {TX(1839), ({ const Value t195290[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3609, undefined, t195290, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t195288, NM(225), SITE(124792), t195289, uint32_t(3)); }); });
(void)({ const Value t195291 = P14_83378; ({ const Value t195292[] = {TX(2514), ({ const Value t195293[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3609, undefined, t195293, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t195291, NM(225), SITE(124793), t195292, uint32_t(3)); }); });
(void)({ const Value t195294 = P14_83378; ({ const Value t195295[] = {({ const Value t195296[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3609, undefined, t195296, uint32_t(4)); }), Value(0.5), TX(1415), Value(0.5)}; invoke(t195294, NM(1775), SITE(124794), t195295, uint32_t(4)); }); });
(void)({ const Value t195297 = P14_83378; ({ const Value t195298[] = {({ const Value t195299[] = {L3_83380}; call(G.shut_3607, undefined, t195299, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t195297, NM(1776), SITE(124795), t195298, uint32_t(4)); }); });
(void)({ const Value t195300 = P14_83378; ({ const Value t195301[] = {({ const Value t195302[] = {TX(10015)}; call(G.shut_3607, undefined, t195302, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t195300, NM(76), SITE(124796), t195301, uint32_t(2)); }); });
(void)({ const Value t195303 = P14_83378; ({ const Value t195304[] = {({ const Value t195305[] = {TX(10016)}; call(G.shut_3607, undefined, t195305, uint32_t(1)); }), TX(1415)}; invoke(t195303, NM(166), SITE(124797), t195304, uint32_t(2)); }); });
(void)({ const Value t195306 = P14_83378; ({ const Value t195307[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t195306, NM(722), SITE(124798), t195307, uint32_t(5)); }); });
(void)({ const Value t195308 = P14_83378; ({ const Value t195309[] = {({ const Value t195310[] = {TX(10017)}; call(G.run4_3608, undefined, t195310, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.75)}; invoke(t195308, NM(1775), SITE(124799), t195309, uint32_t(4)); }); });
(void)({ const Value t195311 = P14_83378; ({ const Value t195312[] = {({ const Value t195313[] = {TX(10018)}; call(G.run4_3608, undefined, t195313, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t195311, NM(1775), SITE(124800), t195312, uint32_t(4)); }); });
return undefined;
}
// function 117911
Value w14231(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83468 = c.fn->held_()[0];   
Value b_83469 = ({ const Value t196692[] = {TX(10326)}; call(G.shut_3607, undefined, t196692, uint32_t(1)); });
(void)({ const Value t196693 = P14_83468; ({ const Value t196694[] = {b_83469, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t196693, NM(201), SITE(125254), t196694, uint32_t(4)); }); });
(void)({ const Value t196695 = P14_83468; ({ const Value t196696[] = {({ const Value t196697[] = {TX(10327)}; call(G.run4_3608, undefined, t196697, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t196695, NM(168), SITE(125255), t196696, uint32_t(4)); }); });
(void)({ const Value t196698 = P14_83468; ({ const Value t196699[] = {({ const Value t196700[] = {TX(10328)}; call(G.run4_3608, undefined, t196700, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t196698, NM(168), SITE(125256), t196699, uint32_t(4)); }); });
(void)({ const Value t196701 = P14_83468; ({ const Value t196702[] = {({ const Value t196703[] = {TX(10329)}; call(G.run4_3608, undefined, t196703, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t196701, NM(168), SITE(125257), t196702, uint32_t(4)); }); });
(void)({ const Value t196704 = P14_83468; ({ const Value t196705[] = {({ const Value t196706[] = {TX(10330)}; call(G.run4_3608, undefined, t196706, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t196704, NM(168), SITE(125258), t196705, uint32_t(4)); }); });
return undefined;
}
// knob 120590
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84137 = c[0]; Value x_84138 = c[1]; Value y_84139 = c[2]; Value r_84140 = c[3]; Value t201433 = c[4]; if (t201433.undef()) t201433 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_84141 = t201433; 
(void)({ const Value t201434 = P14_84137; ({ const Value t201435[] = {({ const Value t201436[] = {x_84138, y_84139, r_84140}; call(G.el_3691, undefined, t201436, uint32_t(3)); }), TX(1415)}; invoke(t201434, NM(166), SITE(127019), t201435, uint32_t(2)); }); });
(void)({ const Value t201437 = P14_84137; ({ const Value t201438[] = {({ const Value t201439[] = {x_84138, y_84139, Value((num(r_84140) * 0.8))}; call(G.el_3691, undefined, t201439, uint32_t(3)); }), col_84141}; invoke(t201437, NM(166), SITE(127020), t201438, uint32_t(2)); }); });
(void)({ const Value t201440 = P14_84137; ({ const Value t201441[] = {glue({TX(1626), x_84138, TX(25), add(y_84139, Value((num(r_84140) * 0.2))), TX(2481), x_84138, TX(25), add(y_84139, Value((num(r_84140) * 0.75)))}), Value((num(r_84140) * 0.18)), TX(2521), Value(0.8)}; invoke(t201440, NM(168), SITE(127021), t201441, uint32_t(4)); }); });
return undefined;
}
// dash 121345
Value w14384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84281 = c[0]; 
Value red_84282 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_84283 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t202812[] = {P14_84281, TX(11527), Value((-29.0)), Value((-23.4)), red_84282, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3702, undefined, t202812, uint32_t(6)); });
(void)({ const Value t202813 = P14_84281; ({ const Value t202814[] = {TX(11528), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_84283, Value(0.9)}), listed({Value(1.0), lo_84283, Value(0.25)})})}; invoke(t202813, NM(201), SITE(127540), t202814, uint32_t(4)); }); });
(void)({ const Value t202815 = P14_84281; ({ const Value t202816[] = {TX(11529), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t202815, NM(168), SITE(127541), t202816, uint32_t(4)); }); });
Value b_84284 = TX(11530);
(void)({ const Value t202817 = P14_84281; ({ const Value t202818[] = {b_84284, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t202817, NM(166), SITE(127542), t202818, uint32_t(2)); }); });
(void)({ const Value t202819 = P14_84281; ({ const Value t202820[] = {b_84284, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1415), Value(0.6)}), listed({Value(0.7), TX(1415), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t202819, NM(201), SITE(127543), t202820, uint32_t(4)); }); });
(void)({ const Value t202821 = P14_84281; ({ const Value t202822[] = {b_84284, Value(0.5), TX(1415), Value(0.9)}; invoke(t202821, NM(168), SITE(127544), t202822, uint32_t(4)); }); });

(void)f14385((-39.0), (-22.0), (-29.4), (-18.6), P14_84281);
(void)f14385((-39.0), (-22.0), (-40.4), (-29.8), P14_84281);
(void)f14385(17.0, 34.4, (-29.4), (-18.6), P14_84281);
(void)f14385(17.0, 35.4, (-40.4), (-29.8), P14_84281);
{ double i_84290 = 0.0;
for (; (i_84290 < 4.0); (i_84290 = (i_84290 + 1.0))) {
{
(void)({ const Value t202824 = P14_84281; ({ const Value t202825[] = {({ const Value t202826[] = {Value((19.0 + (i_84290 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3690, undefined, t202826, uint32_t(5)); }), TX(1415)}; invoke(t202824, NM(166), SITE(127545), t202825, uint32_t(2)); }); });
(void)({ const Value t202827 = P14_84281; ({ const Value t202828[] = {({ const Value t202829[] = {Value((20.0 + (i_84290 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3690, undefined, t202829, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t202827, NM(166), SITE(127546), t202828, uint32_t(2)); }); });
}
} }
(void)({ const Value t202830[] = {P14_84281, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3699, undefined, t202830, uint32_t(6)); });
(void)({ const Value t202831[] = {P14_84281, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3699, undefined, t202831, uint32_t(6)); });
(void)({ const Value t202832 = P14_84281; ({ const Value t202833[] = {({ const Value t202834[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3690, undefined, t202834, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t202832, NM(166), SITE(127547), t202833, uint32_t(2)); }); });
(void)({ const Value t202835 = P14_84281; ({ const Value t202836[] = {({ const Value t202837[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3690, undefined, t202837, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.15)})})}; invoke(t202835, NM(201), SITE(127548), t202836, uint32_t(4)); }); });
(void)({ const Value t202838[] = {P14_84281, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3699, undefined, t202838, uint32_t(6)); });
(void)({ const Value t202839[] = {P14_84281, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3703, undefined, t202839, uint32_t(5)); });
return undefined;
}
// front 123308
Value w14454(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84816 = c[0]; 
Value D9_84817 = ({ const Value t206176[] = {G.F40_3728}; call(G.sym_3656, undefined, t206176, uint32_t(1)); }); Value Q_84818 = TX(12181);
(void)({ const Value t206177 = P14_84816; ({ const Value t206178[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t206177, NM(518), SITE(128865), t206178, uint32_t(3)); }); });
(void)({ const Value t206179[] = {P14_84816, Value(116.0), Value(13.0), Value(24.0)}; call(G.under5_3662, undefined, t206179, uint32_t(4)); });
(void)({ const Value t206180 = P14_84816; ({ const Value t206181[] = {Q_84818, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t206180, NM(76), SITE(128866), t206181, uint32_t(2)); }); });
(void)({ const Value t206182 = P14_84816; ({ const Value t206183[] = {D9_84817}; invoke(t206182, NM(166), SITE(128867), t206183, uint32_t(1)); }); });
(void)({ const Value t206184[] = {P14_84816, D9_84817, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3660, undefined, t206184, uint32_t(5)); });
(void)({ const Value t206185 = P14_84816; ({ const Value t206186[] = {Q_84818, Value(0.3), TX(2484), Value(0.7)}; invoke(t206185, NM(1775), SITE(128868), t206186, uint32_t(4)); }); });
Value W8_84819 = TX(12198);
(void)({ const Value t206187[] = {P14_84816, W8_84819, TX(12199), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3663, undefined, t206187, uint32_t(6)); });
(void)({ const Value t206188 = P14_84816; ({ const Value t206189[] = {({ const Value t206190[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3659, undefined, t206190, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t206188, NM(166), SITE(128869), t206189, uint32_t(3)); }); });
(void)({ const Value t206191 = P14_84816; ({ const Value t206192[] = {TX(12200), Value(1.0), TX(1415)}; invoke(t206191, NM(168), SITE(128870), t206192, uint32_t(3)); }); });
(void)({ const Value t206193 = P14_84816; ({ const Value t206194[] = {({ const Value t206195[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3658, undefined, t206195, uint32_t(3)); }), TX(1415)}; invoke(t206193, NM(166), SITE(128871), t206194, uint32_t(2)); }); });
(void)({ const Value t206196 = P14_84816; ({ const Value t206197[] = {({ const Value t206198[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3658, undefined, t206198, uint32_t(3)); }), TX(1415)}; invoke(t206196, NM(166), SITE(128872), t206197, uint32_t(2)); }); });
Value N8_84820 = TX(12201);
(void)({ const Value t206199 = P14_84816; ({ const Value t206200[] = {N8_84820, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1346), Value(0.5)}), listed({Value(0.5), TX(1346), Value(0.24)}), listed({Value(1.0), TX(1407), Value(0.1)})})}; invoke(t206199, NM(201), SITE(128873), t206200, uint32_t(4)); }); });
(void)({ const Value t206201 = P14_84816; ({ const Value t206202[] = {TX(12202), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1407), Value(0.32)}), listed({Value(0.6), TX(1407), Value(0.18)}), listed({Value(1.0), TX(1407), Value(0.02)})})}; invoke(t206201, NM(1776), SITE(128874), t206202, uint32_t(4)); }); });
(void)({ const Value t206203 = P14_84816; ({ const Value t206204[] = {TX(12203), Value(0.45), TX(1346), Value(0.65)}; invoke(t206203, NM(1775), SITE(128875), t206204, uint32_t(4)); }); });
(void)({ const Value t206205 = P14_84816; ({ const Value t206206[] = {TX(12204), Value(0.5), TX(2484), Value(0.8)}; invoke(t206205, NM(1775), SITE(128876), t206206, uint32_t(4)); }); });
(void)({ const Value t206207 = P14_84816; ({ const Value t206208[] = {TX(12205), Value(0.45), TX(2484), Value(0.7)}; invoke(t206207, NM(168), SITE(128877), t206208, uint32_t(4)); }); });
(void)({ const Value t206209 = P14_84816; ({ const Value t206210[] = {TX(12206), Value(0.5), TX(2484), Value(0.8)}; invoke(t206209, NM(1775), SITE(128878), t206210, uint32_t(4)); }); });
Value G15_84821 = TX(12207);
(void)({ const Value t206211 = P14_84816; ({ const Value t206212[] = {TX(12208), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t206211, NM(201), SITE(128879), t206212, uint32_t(4)); }); });
(void)({ const Value t206213 = P14_84816; ({ const Value t206214[] = {G15_84821, TX(1414)}; invoke(t206213, NM(166), SITE(128880), t206214, uint32_t(2)); }); });
(void)({ const Value t206215 = P14_84816; ({ const Value t206216[] = {G15_84821, Value(0.4), TX(2484), Value(0.8)}; invoke(t206215, NM(168), SITE(128881), t206216, uint32_t(4)); }); });
Value V3_84822 = TX(12209);
(void)({ const Value t206217 = P14_84816; ({ const Value t206218[] = {V3_84822, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t206217, NM(166), SITE(128882), t206218, uint32_t(2)); }); });
{ double x_84826 = (-26.0);
for (; (x_84826 < 27.0); (void)(x_84826 = (x_84826 + 2.2))) {
(void)({ const Value t206220 = P14_84816; ({ const Value t206221[] = {glue({TX(1626), Value((x_84826 * 0.98)), TX(12210), Value((x_84826 * 1.05)), TX(10950)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t206220, NM(168), SITE(128883), t206221, uint32_t(4)); }); });
} }
(void)({ const Value t206222 = P14_84816; ({ const Value t206223[] = {TX(12211), Value(1.7), TX(1414)}; invoke(t206222, NM(168), SITE(128884), t206223, uint32_t(3)); }); });
(void)({ const Value t206224 = P14_84816; ({ const Value t206225[] = {({ const Value t206226[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3659, undefined, t206226, uint32_t(5)); }), TX(1414)}; invoke(t206224, NM(166), SITE(128885), t206225, uint32_t(2)); }); });
(void)({ const Value t206227 = P14_84816; ({ const Value t206228[] = {({ const Value t206229[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3659, undefined, t206229, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t206227, NM(166), SITE(128886), t206228, uint32_t(2)); }); });
(void)({ const Value t206230 = P14_84816; ({ const Value t206231[] = {({ const Value t206232[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3659, undefined, t206232, uint32_t(5)); }), Value(0.3), TX(2484), Value(0.7)}; invoke(t206230, NM(168), SITE(128887), t206231, uint32_t(4)); }); });
Value L3_84823 = TX(12212);
(void)({ const Value t206233 = P14_84816; ({ const Value t206234[] = {L3_84823, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t206233, NM(76), SITE(128888), t206234, uint32_t(2)); }); });
(void)({ const Value t206235 = P14_84816; ({ const Value t206236[] = {TX(12213), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t206235, NM(76), SITE(128889), t206236, uint32_t(2)); }); });
(void)({ const Value t206237 = P14_84816; ({ const Value t206238[] = {TX(8540), ({ const Value t206239[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3659, undefined, t206239, uint32_t(5)); })}; invoke(t206237, NM(225), SITE(128890), t206238, uint32_t(2)); }); });
(void)({ const Value t206240 = P14_84816; ({ const Value t206241[] = {TX(173), ({ const Value t206242[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3659, undefined, t206242, uint32_t(5)); })}; invoke(t206240, NM(225), SITE(128891), t206241, uint32_t(2)); }); });
(void)({ const Value t206243 = P14_84816; ({ const Value t206244[] = {({ const Value t206245[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3658, undefined, t206245, uint32_t(3)); }), TX(1558), Value(0.6)}; invoke(t206243, NM(76), SITE(128892), t206244, uint32_t(3)); }); });
{ double x_84827 = 36.6;
for (; (x_84827 < 66.0); (void)(x_84827 = (x_84827 + 1.5))) {
(void)({ const Value t206247 = P14_84816; ({ const Value t206248[] = {glue({TX(1626), Value(x_84827), TX(12214), Value(x_84827), TX(12215)}), Value(0.18), TX(2503), Value(0.5)}; invoke(t206247, NM(1775), SITE(128893), t206248, uint32_t(4)); }); });
} }
(void)({ const Value t206249 = P14_84816; ({ const Value t206250[] = {TX(1839), TX(12216), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t206249, NM(225), SITE(128894), t206250, uint32_t(3)); }); });
(void)({ const Value t206251 = P14_84816; ({ const Value t206252[] = {TX(12217), Value(0.5), TX(1415), Value(0.8)}; invoke(t206251, NM(1775), SITE(128895), t206252, uint32_t(4)); }); });
(void)({ const Value t206253 = P14_84816; ({ const Value t206254[] = {L3_84823, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t206253, NM(1776), SITE(128896), t206254, uint32_t(4)); }); });
(void)({ const Value t206255 = P14_84816; ({ const Value t206256[] = {L3_84823, Value(0.5), TX(2484), Value(0.85)}; invoke(t206255, NM(1775), SITE(128897), t206256, uint32_t(4)); }); });
(void)({ const Value t206257 = P14_84816; ({ const Value t206258[] = {TX(12218), Value(0.4), TX(2484), Value(0.5)}; invoke(t206257, NM(1775), SITE(128898), t206258, uint32_t(4)); }); });
Value U2_84824 = TX(12219);
(void)({ const Value t206259 = P14_84816; ({ const Value t206260[] = {U2_84824, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t206259, NM(166), SITE(128899), t206260, uint32_t(2)); }); });
(void)({ const Value t206261 = P14_84816; ({ const Value t206262[] = {U2_84824, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t206261, NM(201), SITE(128900), t206262, uint32_t(4)); }); });
(void)({ const Value t206263 = P14_84816; ({ const Value t206264[] = {U2_84824, Value(0.4), TX(2484), Value(0.8)}; invoke(t206263, NM(168), SITE(128901), t206264, uint32_t(4)); }); });
(void)({ const Value t206265 = P14_84816; ({ const Value t206266[] = {TX(12220), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1407), Value(0.16)})})}; invoke(t206265, NM(201), SITE(128902), t206266, uint32_t(4)); }); });
(void)({ const Value t206267 = P14_84816; ({ const Value t206268[] = {TX(12221), Value(0.35), TX(2484), Value(0.4)}; invoke(t206267, NM(168), SITE(128903), t206268, uint32_t(4)); }); });
(void)({ const Value t206269 = P14_84816; ({ const Value t206270[] = {({ const Value t206271[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3659, undefined, t206271, uint32_t(5)); }), TX(1415)}; invoke(t206269, NM(166), SITE(128904), t206270, uint32_t(2)); }); });
{ double y_84828 = 30.0;
for (; (y_84828 < 36.0); (void)(y_84828 = (y_84828 + 1.4))) {
(void)({ const Value t206273 = P14_84816; ({ const Value t206274[] = {glue({TX(11047), Value(y_84828), TX(12222), Value(y_84828)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t206273, NM(168), SITE(128905), t206274, uint32_t(4)); }); });
} }
Value O2_84825 = TX(12223);
(void)({ const Value t206275 = P14_84816; ({ const Value t206276[] = {O2_84825, TX(1415)}; invoke(t206275, NM(76), SITE(128906), t206276, uint32_t(2)); }); });
(void)({ const Value t206277 = P14_84816; ({ const Value t206278[] = {O2_84825, Value(0.45), TX(2484), Value(0.7)}; invoke(t206277, NM(1775), SITE(128907), t206278, uint32_t(4)); }); });
(void)({ const Value t206279 = P14_84816; ({ const Value t206280[] = {({ const Value t206281[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3659, undefined, t206281, uint32_t(5)); }), TX(1414)}; invoke(t206279, NM(76), SITE(128908), t206280, uint32_t(2)); }); });
(void)({ const Value t206282 = P14_84816; ({ const Value t206283[] = {TX(8540), ({ const Value t206284[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3659, undefined, t206284, uint32_t(5)); })}; invoke(t206282, NM(225), SITE(128909), t206283, uint32_t(2)); }); });
{ double y_84829 = 30.2;
for (; (y_84829 < 36.0); (void)(y_84829 = (y_84829 + 1.4))) {
(void)({ const Value t206286 = P14_84816; ({ const Value t206287[] = {glue({TX(12224), Value(y_84829), TX(12225), Value(y_84829)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t206286, NM(1775), SITE(128910), t206287, uint32_t(4)); }); });
} }
(void)({ const Value t206288 = P14_84816; ({ const Value t206289[] = {TX(12226), Value(0.5), TX(2484), Value(0.6)}; invoke(t206288, NM(168), SITE(128911), t206289, uint32_t(4)); }); });
(void)({ const Value t206290 = P14_84816; ({ const Value t206291[] = {TX(12227), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t206290, NM(201), SITE(128912), t206291, uint32_t(4)); }); });
(void)({ const Value t206292 = P14_84816; ({ const Value t206293[] = {({ const Value t206294[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3659, undefined, t206294, uint32_t(5)); }), TX(1415)}; invoke(t206292, NM(166), SITE(128913), t206293, uint32_t(2)); }); });
(void)({ const Value t206295 = P14_84816; ({ const Value t206296[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t206295, NM(547), SITE(128914), t206296, uint32_t(4)); }); });
(void)({ const Value t206297 = P14_84816; ({ const Value t206298[] = {({ const Value t206299[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3658, undefined, t206299, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t206297, NM(76), SITE(128915), t206298, uint32_t(2)); }); });
return undefined;
}
// outOf 126589
Value w14671(const Call& c) { Globals& G = *now_; (void)c;     Value place8_86070 = c[0]; Value tail3_86071 = c[1]; 
return (truthy(element(G.OUT2_1423, place8_86070)) ? Value(function(w14672, "", 1, {place8_86070, tail3_86071}, 2)) : null);
}
// beat 127263
Value w14739(const Call& c) { (void)c;     Value q2_86251 = c[0]; 
return Value(({ double t212886 = (less(get(q2_86251, NM(1789), SITE(131566)), Value(260.0), 1) ? 1.0 : (less(get(q2_86251, NM(1789), SITE(131565)), Value(110.0), 1) ? 2.0 : (less(get(q2_86251, NM(1789), SITE(131564)), Value(45.0), 1) ? 3.0 : 6.0))); (t212886 * (truthy(get(q2_86251, NM(503), SITE(131567))) ? 2.0 : 1.0)); }));
}
// tunnel 127567
Value w14779(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_86483 = c[0]; 
Value w_86484 = get(self, NM(30), SITE(131955));
for (Walk t213340(listed({s2_86483, add(s2_86483, Value(700.0)), add(s2_86483, Value(1800.0)), add(s2_86483, Value(3200.0))})); t213340.next();) { Value q2_86485 = t213340.now();
{
Value t_86486 = get(({ const Value t213341 = w_86484; ({ const Value t213342[] = {q2_86485}; invoke(t213341, NM(66), SITE(131956), t213342, uint32_t(1)); }); }), NM(1272), SITE(131957));
if (truthy(({ const Value t213346 = ({ const Value t213344 = t_86486; !truthy(t213344) ? t213344 : Value(({ Value t213343 = get(t_86486, NM(65), SITE(131958)); less(t213343, Value((num(s2_86483) - 60.0)), 1); })); }); !truthy(t213346) ? t213346 : Value(({ Value t213345 = get(t_86486, NM(64), SITE(131959)); less(t213345, add(s2_86483, Value(6400.0)), 0); })); }))) {
return t_86486;
}
}
}
return null;
}
// quad2 127645
Value f14790(Value a2_86540, Value b_86541, Value c2_86542, Value d_86543, double u0_86544, double v0_86545, double u1_86546, double v1_86547, double k_86548, Box* n3_86535, Value v_86534) { 
if (({ Value t213570 = add(n3_86535->v, Value(42.0)); less(t213570, lengthOf(v_86534, SITE(132146)), 1); })) {
return undefined;
}
for (Walk t213571(listed({listed({a2_86540, Value(u0_86544), Value(v0_86545)}), listed({b_86541, Value(u1_86546), Value(v0_86545)}), listed({c2_86542, Value(u1_86546), Value(v1_86547)}), listed({a2_86540, Value(u0_86544), Value(v0_86545)}), listed({c2_86542, Value(u1_86546), Value(v1_86547)}), listed({d_86543, Value(u0_86544), Value(v1_86547)})})); t213571.next();) { const Value t213572 = listOf(t213571.now()); Value p_86549 = element(t213572, 0.0); Value x_86550 = element(t213572, 1.0); Value y_86551 = element(t213572, 2.0);
{
(void)({ double t213575 = ({ const double t213573 = num(n3_86535->v); n3_86535->v = Value((t213573 + 1.0)); t213573; }); ({ const Value t213574 = element(p_86549, 0.0); put(v_86534, Value(t213575), t213574); t213574; }); });
(void)({ double t213578 = ({ const double t213576 = num(n3_86535->v); n3_86535->v = Value((t213576 + 1.0)); t213576; }); ({ const Value t213577 = element(p_86549, 1.0); put(v_86534, Value(t213578), t213577); t213577; }); });
(void)({ double t213581 = ({ const double t213579 = num(n3_86535->v); n3_86535->v = Value((t213579 + 1.0)); t213579; }); ({ const Value t213580 = element(p_86549, 2.0); put(v_86534, Value(t213581), t213580); t213580; }); });
(void)({ const Value t213583 = x_86550; put(v_86534, Value(({ const double t213582 = num(n3_86535->v); n3_86535->v = Value((t213582 + 1.0)); t213582; })), t213583); t213583; });
(void)({ const Value t213585 = y_86551; put(v_86534, Value(({ const double t213584 = num(n3_86535->v); n3_86535->v = Value((t213584 + 1.0)); t213584; })), t213585); t213585; });
(void)({ const double t213587 = 0.0; put(v_86534, Value(({ const double t213586 = num(n3_86535->v); n3_86535->v = Value((t213586 + 1.0)); t213586; })), Value(t213587)); t213587; });
(void)({ const double t213589 = k_86548; put(v_86534, Value(({ const double t213588 = num(n3_86535->v); n3_86535->v = Value((t213588 + 1.0)); t213588; })), Value(t213589)); t213589; });
}
}
return undefined;
}
// constructor 128466
Value w14834(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214507 = Value(array()); set(self, NM(168), t214507, SITE(132920)); t214507; });
(void)({ const Value t214508 = null; set(self, NM(827), t214508, SITE(132921)); t214508; });
(void)({ const double t214509 = 0.0; set(self, NM(521), Value(t214509), SITE(132922)); t214509; });
(void)({ const double t214510 = 0.0; set(self, NM(578), Value(t214510), SITE(132923)); t214510; });
(void)({ const Value t214511 = null; set(self, NM(150), t214511, SITE(132924)); t214511; });
(void)({ const double t214512 = 0.0; set(self, NM(94), Value(t214512), SITE(132925)); t214512; });
(void)({ const double t214513 = 0.0; set(self, NM(2618), Value(t214513), SITE(132926)); t214513; });
(void)({ const double t214514 = 0.0; set(self, NM(91), Value(t214514), SITE(132927)); t214514; });
(void)({ const double t214515 = 0.0; set(self, NM(2659), Value(t214515), SITE(132928)); t214515; });
(void)({ const double t214517 = ({ const double t214516 = 0.0; set(self, NM(3178), Value(t214516), SITE(132929)); t214516; }); set(self, NM(3179), Value(t214517), SITE(132930)); t214517; });
return self;
}
// function 128850
Value w14883(const Call& c) { Globals& G = *now_; (void)c;     Value o_87234 = c[0]; 
return ({ const Value t215307[] = {o_87234, Value(0.52)}; call(G.put4_3892, undefined, t215307, uint32_t(2)); });
}
// shine 128938
Value w14899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87268 = c[0]; Value r_87269 = c[1]; Value c2_87270 = c[2]; Value a2_87271 = c[3]; 
Value e_87272 = get(self, NM(785), SITE(133746)); double x_87273 = ({ Value t215416 = element(p_87268, 0.0); (num(t215416) - num(element(e_87272, 0.0))); }); double y_87274 = ({ Value t215417 = element(p_87268, 1.0); (num(t215417) - num(element(e_87272, 1.0))); }); double z_87275 = ({ Value t215418 = element(p_87268, 2.0); (num(t215418) - num(element(e_87272, 2.0))); }); double k_87276 = (1.0 - Jmin(0.12, (0.9 / ({ const double t215419 = Jhypot({x_87273, y_87274, z_87275}); truthy(t215419) ? t215419 : 1.0; }))));
(void)({ const Value t215420 = self; ({ const Value t215421[] = {listed({add(element(e_87272, 0.0), Value((x_87273 * k_87276))), add(element(e_87272, 1.0), Value((y_87274 * k_87276))), add(element(e_87272, 2.0), Value((z_87275 * k_87276)))}), Value((num(r_87269) * k_87276)), c2_87270, a2_87271}; invoke(t215420, NM(807), SITE(133747), t215421, uint32_t(4)); }); });
return undefined;
}
// on 129842
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value p_87861 = c[0]; Value v_87862 = c[1]; 
(void)({ const Value t217063 = p_87861; ({ const Value t217064[] = {TX(197), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_87862, NM(420), SITE(135217)), Value(0.1), 0) ? TX(13184) : TX(13185))}; invoke(t217063, NM(1482), SITE(135218), t217064, uint32_t(5)); }); });
(void)({ const Value t217065 = p_87861; ({ const Value t217066[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(13186)}; invoke(t217065, NM(235), SITE(135219), t217066, uint32_t(5)); }); });
(void)({ const Value t217067 = p_87861; ({ const Value t217068[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t217069[] = {get(v_87862, NM(420), SITE(135220))}; call(G.clamp13_3906, undefined, t217069, uint32_t(1)); })))), Value(0.84), (less(get(v_87862, NM(420), SITE(135221)), Value(0.1), 0) ? TX(13184) : TX(13185))}; invoke(t217067, NM(235), SITE(135222), t217068, uint32_t(5)); }); });
return undefined;
}
// on 129897
Value w15005(const Call& c) { Globals& G = *now_; (void)c;     Value p_87881 = c[0]; Value v_87882 = c[1]; 
(void)({ const Value t217110[] = {p_87881, v_87882, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5727), TX(5724), Value(2.9)}; call(G.TEMPS_3932, undefined, t217110, uint32_t(8)); });
return undefined;
}
// paint 130338
Value w15051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88064 = c[0]; const Value t217457 = c[1]; needObject(t217457); Value tone3_88065 = get(t217457, NM(256), SITE(135573)); Value t217458 = get(t217457, NM(288), SITE(135574)); if (t217458.undef()) t217458 = Value(0.0); Value glow3_88066 = t217458; Value t217459 = get(t217457, NM(81), SITE(135575)); if (t217459.undef()) t217459 = Value(1.0); Value on13_88067 = t217459; Value kc_88068 = get(t217457, NM(3239), SITE(135576)); Value k_88069 = get(t217457, NM(117), SITE(135577)); Value hid_88070 = get(t217457, NM(1691), SITE(135578)); 
Value p_88071 = get(self, NM(584), SITE(135579));
(void)({ const Value t217460 = x_88064; set(p_88071, NM(0), t217460, SITE(135580)); t217460; });
(void)({ const Value t217461 = k_88069; set(p_88071, NM(117), t217461, SITE(135581)); t217461; });
(void)({ const Value t217462 = kc_88068; set(p_88071, NM(3239), t217462, SITE(135582)); t217462; });
(void)({ const Value t217463 = self; invoke(t217463, NM(845), SITE(135583), nullptr, uint32_t(0)); });
Value ink_88073 = Value(function(w15054, "ink", 3, {tone3_88065, glow3_88066}, 2));
(void)({ const Value t217464 = Value(array()); set(self, NM(1180), t217464, SITE(135584)); t217464; });
for (Walk t217465(get(self, NM(154), SITE(135585))); t217465.next();) { Value c2_88083 = t217465.now();
{
if (truthy(({ Value t217467; t217467 = ({ const Value t217468 = hid_88070; if (t217468.none()) goto L217466; ({ const Value t217469[] = {c2_88083}; call(t217468, undefined, t217469, uint32_t(1)); }); }); L217466: t217467; }))) {
continue;
}
if (truthy(get(c2_88083, NM(518), SITE(135586)))) {
{
(void)({ const Value t217473 = listed({f15054(({ const Value t217470 = get(c2_88083, NM(835), SITE(135587)); truthy(t217470) ? t217470 : TX(203); }), undefined, undefined, tone3_88065, glow3_88066), ({ Value t217472 = ({ const Value t217471 = get(c2_88083, NM(1486), SITE(135588)); truthy(t217471) ? t217471 : TX(203); }); f15054(t217472, get(c2_88083, NM(1486), SITE(135589)), undefined, tone3_88065, glow3_88066); })}); set(c2_88083, NM(1165), t217473, SITE(135590)); t217473; });
continue;
}
}
const Value t217474 = c2_88083; needObject(t217474); Value X_88084 = get(t217474, NM(0), SITE(135591)); Value Y_88085 = get(t217474, NM(207), SITE(135592)); Value r_88086 = get(t217474, NM(108), SITE(135593)); Value I2_88087 = ({ const Value t217476 = ({ Value t217475 = get(c2_88083, NM(205), SITE(135594)); f15054(t217475, get(c2_88083, NM(97), SITE(135595)), undefined, tone3_88065, glow3_88066); }); set(c2_88083, NM(2520), t217476, SITE(135596)); t217476; }); Value N8_88088 = ({ const Value t217477 = get(c2_88083, NM(97), SITE(135597)); truthy(t217477) ? t217477 : (truthy(get(c2_88083, NM(3242), SITE(135599))) ? null : get(c2_88083, NM(205), SITE(135598))); }); Value F6_88089 = get(c2_88083, NM(3242), SITE(135600));
(void)({ const Value t217481 = listed({({ Value t217479 = get(c2_88083, NM(3243), SITE(135601)); f15054(t217479, (truthy(glow3_88066) ? ({ const Value t217478 = get(c2_88083, NM(3244), SITE(135602)); truthy(t217478) ? t217478 : get(c2_88083, NM(3243), SITE(135603)); }) : null), undefined, tone3_88065, glow3_88066); }), f15054((truthy(({ const Value t217480 = get(c2_88083, NM(3242), SITE(135604)); truthy(t217480) ? t217480 : Value(equal(get(c2_88083, NM(3243), SITE(135605)), TX(5283))); })) ? TX(238) : TX(3977)), undefined, undefined, tone3_88065, glow3_88066), I2_88087}); set(c2_88083, NM(1165), t217481, SITE(135606)); t217481; });
Value face4_88090 = Value(function(w15055, "face4", 2, {x_88064, X_88084, Y_88085, r_88086, ink_88073, F6_88089, tone3_88065, glow3_88066}, 2));
if (equal(get(c2_88083, NM(117), SITE(135607)), TX(13227))) {
{
if (!equal(get(c2_88083, NM(1486), SITE(135608)), Value(0.0))) {
{
(void)({ const Value t217482 = p_88071; ({ const Value t217483[] = {Value((num(X_88084) - (num(get(c2_88083, NM(30), SITE(135609))) / 2.0))), Value((num(Y_88085) - (num(get(c2_88083, NM(167), SITE(135610))) / 2.0))), get(c2_88083, NM(30), SITE(135611)), get(c2_88083, NM(167), SITE(135612)), Value(0.5), (truthy(get(c2_88083, NM(1486), SITE(135617))) ? (truthy(on13_88067) ? ({ Value t217485 = get(c2_88083, NM(1486), SITE(135613)); f15054(t217485, ({ const Value t217484 = get(c2_88083, NM(3245), SITE(135614)); truthy(t217484) ? t217484 : get(c2_88083, NM(1486), SITE(135615)); }), undefined, tone3_88065, glow3_88066); }) : f15054(get(c2_88083, NM(835), SITE(135616)), undefined, undefined, tone3_88065, glow3_88066)) : f15054(TX(5716), undefined, undefined, tone3_88065, glow3_88066))}; invoke(t217482, NM(212), SITE(135618), t217483, uint32_t(6)); }); });
(void)({ Value t217487 = get(p_88071, NM(0), SITE(135619)); ({ const Value t217486 = f15054(TX(13229), undefined, undefined, tone3_88065, glow3_88066); set(t217487, NM(140), t217486, SITE(135620)); t217486; }); });
(void)({ const double t217488 = 0.15; set(get(p_88071, NM(0), SITE(135621)), NM(144), Value(t217488), SITE(135622)); t217488; });
(void)({ const Value t217489 = get(p_88071, NM(0), SITE(135623)); invoke(t217489, NM(145), SITE(135624), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_88083, NM(117), SITE(135625)), TX(13228))) {
{
(void)({ const Value t217490 = self; ({ const Value t217491[] = {p_88071, c2_88083, ink_88073, on13_88067}; invoke(t217490, NM(2552), SITE(135626), t217491, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_88083, NM(212), SITE(135627)))) {
{
(void)({ const Value t217492 = p_88071; ({ const Value t217493[] = {Value((num(X_88084) - (num(element(get(c2_88083, NM(212), SITE(135628)), 0.0)) / 2.0))), Value((num(Y_88085) - (num(element(get(c2_88083, NM(212), SITE(135629)), 1.0)) / 2.0))), element(get(c2_88083, NM(212), SITE(135630)), 0.0), element(get(c2_88083, NM(212), SITE(135631)), 1.0), Value(0.5), ({ Value t217497 = element(get(c2_88083, NM(110), SITE(135632)), 1.0); f15054(t217497, ({ Value t217495; t217495 = ({ const Value t217496 = F6_88089; if (t217496.none()) goto L217494; element(t217496, 1.0); }); L217494: t217495; }), undefined, tone3_88065, glow3_88066); })}; invoke(t217492, NM(212), SITE(135633), t217493, uint32_t(6)); }); });
(void)({ const Value t217498 = f15054(TX(5425), undefined, undefined, tone3_88065, glow3_88066); set(x_88064, NM(140), t217498, SITE(135634)); t217498; });
(void)({ const double t217499 = 0.15; set(x_88064, NM(144), Value(t217499), SITE(135635)); t217499; });
(void)({ const Value t217500 = x_88064; invoke(t217500, NM(145), SITE(135636), nullptr, uint32_t(0)); });
(void)({ const Value t217501 = x_88064; invoke(t217501, NM(54), SITE(135637), nullptr, uint32_t(0)); });
(void)({ const Value t217502 = p_88071; ({ const Value t217503[] = {listed({Value((num(X_88084) - (num(element(get(c2_88083, NM(212), SITE(135638)), 0.0)) / 2.0))), Value((num(Y_88085) - (num(element(get(c2_88083, NM(212), SITE(135639)), 1.0)) / 2.0))), add(X_88084, Value((num(element(get(c2_88083, NM(212), SITE(135640)), 0.0)) / 2.0))), Value((num(Y_88085) - (num(element(get(c2_88083, NM(212), SITE(135641)), 1.0)) / 2.0))), add(X_88084, Value((num(element(get(c2_88083, NM(212), SITE(135642)), 0.0)) / 2.0))), add(Y_88085, Value((num(element(get(c2_88083, NM(212), SITE(135643)), 1.0)) / 2.0))), Value((num(X_88084) - (num(element(get(c2_88083, NM(212), SITE(135644)), 0.0)) / 2.0))), add(Y_88085, Value((num(element(get(c2_88083, NM(212), SITE(135645)), 1.0)) / 2.0)))})}; invoke(t217502, NM(210), SITE(135646), t217503, uint32_t(1)); }); });
(void)({ const Value t217504 = x_88064; invoke(t217504, NM(262), SITE(135647), nullptr, uint32_t(0)); });
(void)({ const Value t217505 = self; ({ const Value t217506[] = {p_88071, c2_88083, ink_88073}; invoke(t217505, NM(137), SITE(135648), t217506, uint32_t(3)); }); });
(void)({ const Value t217507 = x_88064; invoke(t217507, NM(61), SITE(135649), nullptr, uint32_t(0)); });
if (((num(kc_88068) * num(element(get(c2_88083, NM(212), SITE(135650)), 1.0))) > 15.0)) {
(void)({ const Value t217508 = self; ({ const Value t217509[] = {p_88071, c2_88083, ink_88073}; invoke(t217508, NM(3246), SITE(135651), t217509, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_88083, NM(248), SITE(135652))) && !truthy(get(c2_88083, NM(1148), SITE(135653))))) {
{
if (equal(get(c2_88083, NM(192), SITE(135654)), TX(1414))) {
{
Value g_88094 = ({ const Value t217510 = x_88064; ({ const Value t217511[] = {Value((num(X_88084) - (num(r_88086) * 0.6))), Value((num(Y_88085) - num(r_88086))), add(X_88084, Value((num(r_88086) * 0.6))), add(Y_88085, r_88086)}; invoke(t217510, NM(233), SITE(135655), t217511, uint32_t(4)); }); });
(void)({ const Value t217512 = listed({listed({Value(0.0), TX(13230)}), listed({Value(0.24), TX(5367)}), listed({Value(0.45), TX(5434)}), listed({Value(0.6), TX(5839)}), listed({Value(0.8), TX(13231)}), listed({Value(1.0), TX(13232)})}); ({ const Value t217513[] = {Value(function(w15056, "", 1, {g_88094, ink_88073, tone3_88065, glow3_88066}, 2))}; invoke(t217512, NM(12), SITE(135656), t217513, uint32_t(1)); }); });
(void)({ const Value t217514 = p_88071; ({ const Value t217515[] = {X_88084, Y_88085, Value((num(r_88086) * 1.12)), g_88094}; invoke(t217514, NM(215), SITE(135657), t217515, uint32_t(4)); }); });
(void)({ const Value t217516 = p_88071; ({ const Value t217517[] = {X_88084, Y_88085, Value((num(r_88086) * 1.02)), f15054(TX(5054), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217516, NM(215), SITE(135658), t217517, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_88083, NM(192), SITE(135659)), TX(2502)) || equal(get(c2_88083, NM(192), SITE(135660)), TX(7239)))) {
{
Value g_88097 = ({ const Value t217518 = x_88064; ({ const Value t217519[] = {X_88084, Value((num(Y_88085) - num(r_88086))), X_88084, add(Y_88085, r_88086)}; invoke(t217518, NM(233), SITE(135661), t217519, uint32_t(4)); }); });
(void)({ const Value t217520 = listed({listed({Value(0.0), TX(13233)}), listed({Value(0.5), TX(5034)}), listed({Value(1.0), TX(13234)})}); ({ const Value t217521[] = {Value(function(w15057, "", 1, {g_88097, ink_88073, tone3_88065, glow3_88066}, 2))}; invoke(t217520, NM(12), SITE(135662), t217521, uint32_t(1)); }); });
(void)({ const Value t217522 = p_88071; ({ const Value t217523[] = {X_88084, Y_88085, Value((num(r_88086) * (equal(get(c2_88083, NM(192), SITE(135663)), TX(7239)) ? 1.045 : 1.07))), g_88097}; invoke(t217522, NM(215), SITE(135664), t217523, uint32_t(4)); }); });
(void)({ const Value t217524 = p_88071; ({ const Value t217525[] = {X_88084, Y_88085, Value((num(r_88086) * 0.995)), f15054(TX(5037), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217524, NM(215), SITE(135665), t217525, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_88083, NM(192), SITE(135666)), TX(1415))) {
{
(void)({ const Value t217526 = p_88071; ({ const Value t217527[] = {X_88084, Y_88085, Value((num(r_88086) * 1.06)), f15054(TX(5037), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217526, NM(215), SITE(135667), t217527, uint32_t(4)); }); });
(void)({ const Value t217528 = p_88071; ({ const Value t217529[] = {X_88084, Y_88085, Value((num(r_88086) * 1.045)), Value((num(r_88086) * 0.025)), f15054(TX(5231), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217528, NM(313), SITE(135668), t217529, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_88083, NM(192), SITE(135669)), TX(13235))) {
{
(void)({ const Value t217530 = p_88071; ({ const Value t217531[] = {X_88084, Y_88085, Value((num(r_88086) * 1.05)), f15054(TX(5037), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217530, NM(215), SITE(135670), t217531, uint32_t(4)); }); });
(void)({ const Value t217532 = p_88071; ({ const Value t217533[] = {X_88084, Y_88085, Value((num(r_88086) * 1.03)), Value(({ double t217534 = (num(r_88086) * 0.03); Jmax(t217534, (0.8 / num(kc_88068))); })), f15054(TX(13236), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217532, NM(313), SITE(135671), t217533, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t217535 = p_88071; ({ const Value t217536[] = {X_88084, Y_88085, r_88086, ({ Arr* t217537 = array(1); spread(t217537, get(c2_88083, NM(110), SITE(135672))); const Value t217537r = call(face4_88090, undefined, t217537->a, uint32_t(t217537->n)); keep(t217537); t217537r; })}; invoke(t217535, NM(215), SITE(135673), t217536, uint32_t(4)); }); });
if (equal(get(c2_88083, NM(192), SITE(135674)), TX(502))) {
(void)({ const Value t217538 = p_88071; ({ const Value t217539[] = {X_88084, Y_88085, r_88086, Value(Jmax(0.14, (0.7 / num(kc_88068)))), f15054(TX(13237), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217538, NM(313), SITE(135675), t217539, uint32_t(5)); }); });
}
if (truthy(get(c2_88083, NM(321), SITE(135676)))) {
{
(void)({ const Value t217540 = x_88064; invoke(t217540, NM(54), SITE(135677), nullptr, uint32_t(0)); });
(void)({ const Value t217541 = x_88064; invoke(t217541, NM(141), SITE(135678), nullptr, uint32_t(0)); });
(void)({ const Value t217542 = x_88064; ({ const Value t217543[] = {X_88084, Y_88085, Value((num(r_88086) * 0.97)), Value(0.0), Value(G.TAU59_3905)}; invoke(t217542, NM(158), SITE(135679), t217543, uint32_t(5)); }); });
(void)({ const Value t217544 = x_88064; invoke(t217544, NM(262), SITE(135680), nullptr, uint32_t(0)); });
(void)({ const Value t217545 = p_88071; ({ const Value t217546[] = {Value((num(X_88084) - num(r_88086))), add(Y_88085, Value((num(r_88086) * 0.25))), Value((2.0 * num(r_88086))), r_88086, f15054(get(c2_88083, NM(321), SITE(135681)), undefined, undefined, tone3_88065, glow3_88066)}; invoke(t217545, NM(235), SITE(135682), t217546, uint32_t(5)); }); });
(void)({ const Value t217547 = x_88064; invoke(t217547, NM(61), SITE(135683), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_88083, NM(117), SITE(135684)), TX(13191))) {
{
{ double i_88101 = 0.0;
for (; (i_88101 < 12.0); (i_88101 = (i_88101 + 1.0))) {
{
double a2_88102 = (({ double t217549 = i_88101; (t217549 * G.TAU59_3905); }) / 12.0); double C5_88103 = std::cos(a2_88102); double s2_88104 = std::sin(a2_88102); double w_88105 = ({ double t217550 = (num(r_88086) * (truthy(Jmod(i_88101, 3.0)) ? 0.035 : 0.06)); Jmax(t217550, (0.7 / num(kc_88068))); });
(void)({ const Value t217551 = p_88071; ({ const Value t217552[] = {I2_88087, Value(w_88105), add(X_88084, Value(((C5_88103 * num(r_88086)) * 0.92))), add(Y_88085, Value(((s2_88104 * num(r_88086)) * 0.92))), add(X_88084, Value(({ double t217553 = (C5_88103 * num(r_88086)); (t217553 * (truthy(Jmod(i_88101, 3.0)) ? 0.8 : 0.72)); }))), add(Y_88085, Value(({ double t217554 = (s2_88104 * num(r_88086)); (t217554 * (truthy(Jmod(i_88101, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t217551, NM(204), SITE(135685), t217552, uint32_t(6)); }); });
}
} }
double h4_88100 = (5.2 / num(kc_88068));
if ((h4_88100 < (num(r_88086) * 0.34))) {
for (Walk t217555(listed({listed({TX(13238), Value((-90.0))}), listed({TX(7504), Value(0.0)}), listed({TX(5021), Value(90.0)}), listed({TX(36), Value(180.0)})})); t217555.next();) { const Value t217556 = listOf(t217555.now()); Value s2_88106 = element(t217556, 0.0); Value a2_88107 = element(t217556, 1.0);
(void)({ const Value t217557 = self; ({ const Value t217558[] = {p_88071, s2_88106, add(X_88084, Value(({ double t217559 = std::cos(((num(a2_88107) * M_PI) / 180.0)); (t217559 * ((num(r_88086) * 0.7) - (h4_88100 * 0.55))); }))), add(Y_88085, Value(({ double t217560 = std::sin(((num(a2_88107) * M_PI) / 180.0)); (t217560 * ((num(r_88086) * 0.7) - (h4_88100 * 0.55))); }))), Value(h4_88100), I2_88087, get(c2_88083, NM(103), SITE(135686))}; invoke(t217557, NM(1714), SITE(135687), t217558, uint32_t(7)); }); });
}
}
(void)({ const Value t217561 = self; ({ const Value t217562[] = {x_88064, c2_88083}; invoke(t217561, NM(430), SITE(135688), t217562, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_88083, NM(117), SITE(135689)), TX(800))) {
continue;
}
if (truthy(get(c2_88083, NM(1912), SITE(135690)))) {
(void)({ const Value t217563 = self; ({ const Value t217564[] = {p_88071, c2_88083, ink_88073, on13_88067}; invoke(t217563, NM(2004), SITE(135691), t217564, uint32_t(4)); }); });
} else {
{
(void)({ const Value t217565 = self; ({ const Value t217566[] = {p_88071, c2_88083, ink_88073}; invoke(t217565, NM(137), SITE(135692), t217566, uint32_t(3)); }); });
(void)({ const Value t217567 = self; ({ const Value t217568[] = {p_88071, c2_88083, ink_88073}; invoke(t217567, NM(3246), SITE(135693), t217568, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_88083, NM(248), SITE(135694))) && !truthy(get(c2_88083, NM(1148), SITE(135695)))) && !equal(get(c2_88083, NM(192), SITE(135696)), TX(502)))) {
(void)({ const Value t217569 = self; ({ const Value t217570[] = {x_88064, c2_88083}; invoke(t217569, NM(430), SITE(135697), t217570, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 130348
Value w15053(const Call& c) { (void)c;   const Value n3_88077 = c.fn->held_()[0]; const Value glow3_88066 = c.fn->held_()[1];  Value a2_88078 = c[0]; Value i_88079 = c[1]; 
return Value(Jmax(num(a2_88078), ((num(element(n3_88077, i_88079)) * num(glow3_88066)) * 0.92)));
}
// paper 133108
Value w15284(const Call& c) { (void)c;     Value c2_89111 = c[0]; Value w_89112 = c[1]; Value h4_89113 = c[2]; 
(void)(c2_89111 = ({ const Value t220974 = c2_89111; truthy(t220974) ? t220974 : ({ const Value t220972 = global(NM(31), SITE(137888)); ({ const Value t220973[] = {TX(310)}; invoke(t220972, NM(604), SITE(137889), t220973, uint32_t(1)); }); }); }));
if ((less(get(c2_89111, NM(51), SITE(137890)), w_89112, 0) || less(get(c2_89111, NM(344), SITE(137891)), h4_89113, 0))) {
{
(void)({ Value t220976 = c2_89111; ({ const double t220975 = Jmax(num(get(c2_89111, NM(51), SITE(137892))), num(w_89112)); set(t220976, NM(51), Value(t220975), SITE(137893)); t220975; }); });
(void)({ Value t220978 = c2_89111; ({ const double t220977 = Jmax(num(get(c2_89111, NM(344), SITE(137894))), num(h4_89113)); set(t220978, NM(344), Value(t220977), SITE(137895)); t220977; }); });
}
}
return c2_89111;
}
// engineGoes 134282
Value w15375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_89501 = c[0]; 
Value g_89502 = get(self, NM(3037), SITE(138591)); Value x_89503 = ({ Value t221931 = get(self, NM(304), SITE(138592)); add(t221931, get(get(self, NM(110), SITE(138593)), NM(1865), SITE(138594))); }); Value v_89504 = get(self, NM(150), SITE(138595)); double up6_89505 = (equal(get(self, NM(9), SITE(138596)), TX(8520)) ? 1.7 : 0.4); Value big3_89506 = ({ const Value t221932[] = {Value(Jpow((num(({ const Value t221933 = get(get(self, NM(3295), SITE(138597)), NM(500), SITE(138598)); truthy(t221933) ? t221933 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_4026, undefined, t221932, uint32_t(3)); });
(void)({ const Value t221934 = made(SHAPE(2131), {mode_89501, Value(0.0)}); set(self, NM(1971), t221934, SITE(138599)); t221934; });
(void)({ const double t221935 = (equal(mode_89501, Value(1.0)) ? 1.0 : (equal(mode_89501, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2139), Value(t221935), SITE(138600)); t221935; });
if (equal(mode_89501, Value(1.0))) {
{
(void)({ const Value t221936 = self; ({ const Value t221937[] = {get(G.BIT_3301, NM(694), SITE(138601)), x_89503, Value(up6_89505), Value((num(v_89504) * 0.9)), Value(2.5), Value((0.2 * num(big3_89506))), Value(0.05)}; invoke(t221936, NM(3038), SITE(138602), t221937, uint32_t(7)); }); });
(void)({ const Value t221938 = self; ({ const Value t221939[] = {get(G.BIT_3301, NM(3324), SITE(138603)), add(x_89503, Value(0.1)), Value(up6_89505), Value((num(v_89504) * 0.8)), Value(1.4), Value((0.1 * num(big3_89506))), Value((0.08 * num(big3_89506)))}; invoke(t221938, NM(3038), SITE(138604), t221939, uint32_t(7)); }); });
{ double n3_89507 = 0.0;
for (; (n3_89507 < 6.0); (n3_89507 = (n3_89507 + 1.0))) {
(void)({ const Value t221941 = self; ({ const Value t221942[] = {get(G.BIT_3301, NM(3039), SITE(138605)), add(x_89503, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_89505 - 0.1) + (num(call(G.rnd2_3293, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_89504) * num(({ const Value t221943[] = {Value(0.6), Value(1.0)}; call(G.between3_3295, undefined, t221943, uint32_t(2)); })))), ({ const Value t221944[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3295, undefined, t221944, uint32_t(2)); }), Value((num(({ const Value t221945[] = {Value(0.02), Value(0.07)}; call(G.between3_3295, undefined, t221945, uint32_t(2)); })) * num(big3_89506))), Value(0.03)}; invoke(t221941, NM(3038), SITE(138606), t221942, uint32_t(7)); }); });
} }
(void)({ const double t221946 = 0.8; set(self, NM(3307), Value(t221946), SITE(138607)); t221946; });
}
}
if (equal(mode_89501, Value(2.0))) {
{ double n3_89508 = 0.0;
for (; (n3_89508 < 4.0); (n3_89508 = (n3_89508 + 1.0))) {
(void)({ const Value t221948 = self; ({ const Value t221949[] = {get(G.BIT_3301, NM(3039), SITE(138608)), add(x_89503, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_89505 - 0.1)), Value((num(v_89504) * num(({ const Value t221950[] = {Value(0.7), Value(1.0)}; call(G.between3_3295, undefined, t221950, uint32_t(2)); })))), ({ const Value t221951[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3295, undefined, t221951, uint32_t(2)); }), Value((num(({ const Value t221952[] = {Value(0.03), Value(0.07)}; call(G.between3_3295, undefined, t221952, uint32_t(2)); })) * num(big3_89506))), Value(0.04)}; invoke(t221948, NM(3038), SITE(138609), t221949, uint32_t(7)); }); });
} }
}
{ double n3_89509 = (equal(mode_89501, Value(3.0)) ? 5.0 : (equal(mode_89501, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t221954 = n3_89509; n3_89509 = (t221954 - 1.0); t221954; })); ) {
(void)({ const Value t221955 = self; ({ const Value t221956[] = {Value((equal(mode_89501, Value(3.0)) ? 1.0 : 3.0)), add(x_89503, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_89502, NM(407), SITE(138610))) * 0.5)), add(v_89504, Value((num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t221957[] = {Value(0.5), Value(3.0)}; call(G.between3_3295, undefined, t221957, uint32_t(2)); }), ({ const Value t221958[] = {Value(1.4), Value(2.6)}; call(G.between3_3295, undefined, t221958, uint32_t(2)); }), Value(1.2)}; invoke(t221955, NM(775), SITE(138611), t221956, uint32_t(7)); }); });
} }
(void)({ const Value t221959 = get(self, NM(2362), SITE(138612)); const Value t221961 = get(t221959, NM(3318), SITE(138613)); const Value t221962 = add(t221961, Value(((equal(mode_89501, Value(5.0)) || equal(mode_89501, Value(2.0))) ? (-0.9) : 0.4))); set(t221959, NM(3318), t221962, SITE(138614)); t221962; });
return undefined;
}
// burns 134365
Value w15380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89534 = c[0]; 
return Value(((!!truthy(get(self, NM(1932), SITE(138727))) && less(get(get(self, NM(1932), SITE(138728)), NM(1289), SITE(138729)), Value(0.55), 1)) && less(({ const Value t222076 = get(t_89534, NM(2333), SITE(138730)); !t222076.none() ? t222076 : Value(5.0); }), Value(0.05), 1)));
}
// function 134500
Value w15398(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t222483 = 0.0; set(self, NM(3302), Value(t222483), SITE(138911)); t222483; });
(void)({ const double t222484 = Jmin(num(get(self, NM(1261), SITE(138912))), 0.45); set(self, NM(1261), Value(t222484), SITE(138913)); t222484; });
return undefined;
}
// stuck 134643
Value w15408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89687 = c[0]; 
return Value((((!!truthy(get(self, NM(1932), SITE(139137))) && less(get(get(self, NM(1932), SITE(139138)), NM(1897), SITE(139139)), Value(0.0), 1)) || less(get(t_89687, NM(1840), SITE(139140)), Value(0.0), 2)) || less(get(t_89687, NM(1860), SITE(139141)), Value(0.0), 2)));
}
// speed 136004
Value w15486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_90341 = get(self, NM(200), SITE(141011));
return Value((truthy(m3_90341) ? ({ Value t224759 = get(m3_90341, NM(2458), SITE(141012)); Jhypot(num(t224759), num(get(m3_90341, NM(3368), SITE(141013)))); }) : 0.0));
}
// marks 136228
Value w15496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90508 = c[0]; Value q2_90509 = c[1]; Value L3_90510 = c[2]; Value from3_90511 = c[3]; 
Value f3_90512 = get(self, NM(489), SITE(141370)); Value l_90513 = ({ const Value t225164 = self; Value t225163 = get(t225164, NM(1270), SITE(141371)); if (!truthy(t225163)) { t225163 = ({ const Value t225165[] = {Value((700.0 * 54.0))}; construct(global(NM(490), SITE(141373)), t225165, uint32_t(1)); }); set(t225164, NM(1270), t225163, SITE(141372)); } t225163; }); Value e_90514 = get(A3_90508, NM(785), SITE(141374)); Value g_90515 = get(get(A3_90508, NM(286), SITE(141375)), NM(201), SITE(141376)); Value pale2_90516 = ({ const Value t225168 = ({ const Value t225166 = L3_90510; ({ const Value t225167[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t225166, NM(237), SITE(141377), t225167, uint32_t(1)); }); }); ({ const Value t225169[] = {Value(function(w15497, "", 1, {}, 2))}; invoke(t225168, NM(41), SITE(141378), t225169, uint32_t(1)); }); });
Box* j_90517 = box(Value(0.0));
Value strip5_90518 = Value(function(w15498, "strip5", 7, {Value(reinterpret_cast<uint64_t>(j_90517), 0), l_90513, A3_90508, q2_90509, e_90514, self}, 2));
double t_90519 = (num(get(get(self, NM(110), SITE(141379)), NM(30), SITE(141380))) * 0.42); Value RUB2_90520 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t225171; t225171 = ({ const Value t225172 = f3_90512; if (t225172.none()) goto L225170; get(t225172, NM(1284), SITE(141381)); }); L225170: t225171; }))) {
{ double i_90535 = 0.0;
for (; ({ double t225174 = i_90535; less(Value(t225174), lengthOf(get(f3_90512, NM(1284), SITE(141382)), SITE(141383)), 0); }); (void)(i_90535 = (i_90535 + 4.0))) {
{
Value k_90536 = ({ Value t225175 = get(f3_90512, NM(1284), SITE(141384)); element(t225175, (i_90535 + 3.0)); });
if ((!truthy(k_90536) || less(({ Value t225176 = get(f3_90512, NM(1284), SITE(141385)); element(t225176, (i_90535 + 1.0)); }), from3_90511, 0))) {
continue;
}
const Value t225180 = listOf(listed({({ Value t225177 = get(f3_90512, NM(1284), SITE(141386)); element(t225177, i_90535); }), ({ Value t225178 = get(f3_90512, NM(1284), SITE(141387)); element(t225178, (i_90535 + 1.0)); }), ({ Value t225179 = get(f3_90512, NM(1284), SITE(141388)); element(t225179, (i_90535 + 2.0)); })})); Value x02_90537 = element(t225180, 0.0); Value x12_90538 = element(t225180, 1.0); Value dark4_90539 = element(t225180, 2.0);
if (equal(k_90536, Value(1.0))) {
{
(void)({ const Value t225181[] = {x02_90537, Value((-t_90519)), x12_90538, Value((-t_90519)), Value(0.13), RUB2_90520, Value((0.75 * num(dark4_90539)))}; call(strip5_90518, undefined, t225181, uint32_t(7)); });
(void)({ const Value t225182[] = {x02_90537, Value(t_90519), x12_90538, Value(t_90519), Value(0.13), RUB2_90520, Value((0.75 * num(dark4_90539)))}; call(strip5_90518, undefined, t225182, uint32_t(7)); });
}
} else {
if (equal(k_90536, Value(2.0))) {
(void)({ const Value t225183[] = {x02_90537, Value(0.12), x12_90538, Value(0.12), Value((0.2 + (0.1 * num(dark4_90539)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark4_90539)))}; call(strip5_90518, undefined, t225183, uint32_t(7)); });
} else {
(void)({ const Value t225184[] = {x02_90537, Value((equal(get(self, NM(9), SITE(141389)), TX(6485)) ? t_90519 : (-0.1))), x12_90538, Value((equal(get(self, NM(9), SITE(141390)), TX(6485)) ? t_90519 : (-0.1))), Value(0.05), pale2_90516, Value((0.55 * num(dark4_90539)))}; call(strip5_90518, undefined, t225184, uint32_t(7)); });
}
}
}
} }
}
for (Walk t225185(get(self, NM(3365), SITE(141391))); t225185.next();) { const Value t225186 = listOf(t225185.now()); Value x02_90540 = element(t225186, 0.0); Value z0_90541 = element(t225186, 1.0); Value x12_90542 = element(t225186, 2.0); Value z1_90543 = element(t225186, 3.0); Value dark4_90544 = element(t225186, 4.0); Value k_90545 = element(t225186, 5.0);
(void)({ const Value t225187[] = {x02_90540, z0_90541, x12_90542, z1_90543, Value((truthy(k_90545) ? 0.05 : 0.11)), (truthy(k_90545) ? pale2_90516 : RUB2_90520), Value((0.85 * num(dark4_90544)))}; call(strip5_90518, undefined, t225187, uint32_t(7)); });
}
if (!truthy(j_90517->v)) {
return undefined;
}
(void)({ const Value t225188 = g_90515; ({ const Value t225189[] = {get(g_90515, NM(1725), SITE(141392))}; invoke(t225188, NM(1726), SITE(141393), t225189, uint32_t(1)); }); });
(void)({ const Value t225190 = g_90515; ({ const Value t225191[] = {Value(false)}; invoke(t225190, NM(1727), SITE(141394), t225191, uint32_t(1)); }); });
(void)({ const Value t225192 = get(A3_90508, NM(286), SITE(141395)); ({ const Value t225193[] = {TX(2476)}; invoke(t225192, NM(573), SITE(141396), t225193, uint32_t(1)); }); });
(void)({ const Value t225194 = g_90515; ({ const Value t225195[] = {element(get(get(get(get(get(A3_90508, NM(286), SITE(141397)), NM(584), SITE(141398)), NM(59), SITE(141399)), NM(834), SITE(141400)), NM(6), SITE(141401)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t225194, NM(1728), SITE(141402), t225195, uint32_t(4)); }); });
(void)({ const Value t225196 = get(A3_90508, NM(286), SITE(141403)); ({ const Value t225197[] = {TX(2476), l_90513, j_90517->v}; invoke(t225196, NM(770), SITE(141404), t225197, uint32_t(3)); }); });
(void)({ const Value t225198 = g_90515; ({ const Value t225199[] = {Value(true)}; invoke(t225198, NM(1727), SITE(141405), t225199, uint32_t(1)); }); });
return undefined;
}
// sparks 136310
Value w15503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90607 = c[0]; Value q2_90608 = c[1]; 
Value f3_90609 = get(self, NM(489), SITE(141480));
if (!truthy(({ Value t225298; t225298 = ({ const Value t225299 = f3_90609; if (t225299.none()) goto L225297; get(t225299, NM(970), SITE(141481)); }); L225297: t225298; }))) {
return undefined;
}
Value l_90610 = get(A3_90607, NM(3187), SITE(141482)); Value e_90611 = get(A3_90607, NM(785), SITE(141483));
double n3_90612 = 0.0; double mx_90613 = 0.0; double my_90614 = 0.0; double mz_90615 = 0.0;
for (Walk t225300((truthy(({ const Value t225301 = get(self, NM(1595), SITE(141488)); !truthy(t225301) ? t225301 : Value(!truthy(get(self, NM(74), SITE(141489)))); })) ? listed({get(f3_90609, NM(970), SITE(141484)), get(get(self, NM(1595), SITE(141485)), NM(970), SITE(141486))}) : listed({get(f3_90609, NM(970), SITE(141487))}))); t225300.next();) { Value K_90616 = t225300.now();
{ double i_90617 = 0.0;
for (; ({ double t225303 = i_90617; less(Value(t225303), lengthOf(K_90616, SITE(141490)), 0); }); (void)(i_90617 = (i_90617 + 6.0))) {
{
if (!less(element(K_90616, (i_90617 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_90618 = ({ Value t225304 = element(K_90616, (i_90617 + 4.0)); (num(t225304) / num(element(K_90616, (i_90617 + 5.0)))); }); double s2_90619 = (i_90617 / 6.0); double age2_90620 = ({ Value t225305 = element(K_90616, (i_90617 + 5.0)); (num(t225305) - num(element(K_90616, (i_90617 + 4.0)))); }); double sv_90621 = ((num(({ const Value t225306[] = {Value((s2_90619 + 3.0))}; call(G.rand_4108, undefined, t225306, uint32_t(1)); })) - 0.5) * 5.0); Value z_90622 = ({ double t225311 = ((equal(get(self, NM(9), SITE(141500)), TX(2602)) ? (({ double t225308 = (num(({ const Value t225307[] = {Value(s2_90619)}; call(G.rand_4108, undefined, t225307, uint32_t(1)); })) - 0.5); (t225308 * num(get(get(self, NM(110), SITE(141491)), NM(30), SITE(141492)))); }) * 0.8) : (equal(get(self, NM(9), SITE(141499)), TX(6485)) ? (num(get(get(self, NM(110), SITE(141493)), NM(30), SITE(141494))) * 0.42) : (truthy(get(self, NM(1308), SITE(141498))) ? ({ Value t225309 = element(get(self, NM(1308), SITE(141495)), 1.0); (num(t225309) - num(get(get(self, NM(584), SITE(141496)), NM(91), SITE(141497)))); }) : ((num(({ const Value t225310[] = {Value(s2_90619)}; call(G.rand_4108, undefined, t225310, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_90621 * age2_90620) * 0.6)); add(Value(t225311), get(get(self, NM(584), SITE(141501)), NM(91), SITE(141502))); }); Value p_90623 = ({ const Value t225312 = self; ({ const Value t225313[] = {A3_90607, q2_90608, element(K_90616, i_90617), z_90622, Value(Jmax(0.02, num(element(K_90616, (i_90617 + 1.0)))))}; invoke(t225312, NM(6), SITE(141503), t225313, uint32_t(5)); }); }); Value at14_90624 = get(({ const Value t225314 = get(A3_90607, NM(1416), SITE(141504)); ({ const Value t225315[] = {({ Value t225316 = get(q2_90608, NM(6), SITE(141505)); add(t225316, element(K_90616, i_90617)); }), Value(object())}; invoke(t225314, NM(6), SITE(141506), t225315, uint32_t(2)); }); }), NM(75), SITE(141507)); double x_90625 = ({ Value t225317 = element(p_90623, 0.0); (num(t225317) - num(element(e_90611, 0.0))); }); double y_90626 = ({ Value t225318 = element(p_90623, 1.0); (num(t225318) - num(element(e_90611, 1.0))); }); double w_90627 = ({ Value t225319 = element(p_90623, 2.0); (num(t225319) - num(element(e_90611, 2.0))); }); double deep4_90628 = ({ double t225320 = (x_90625 * num(element(get(A3_90607, NM(2319), SITE(141508)), 0.0))); (t225320 + (w_90627 * num(element(get(A3_90607, NM(2319), SITE(141509)), 2.0)))); });
(void)(n3_90612 = (n3_90612 + h4_90618));
(void)(mx_90613 = ({ double t225321 = mx_90613; (t225321 + (num(element(p_90623, 0.0)) * h4_90618)); }));
(void)(my_90614 = ({ double t225322 = my_90614; (t225322 + (num(z_90622) * h4_90618)); }));
(void)(mz_90615 = ({ double t225323 = mz_90615; (t225323 + (num(element(p_90623, 2.0)) * h4_90618)); }));
if (((deep4_90628 < 0.45) || ({ Value t225324 = add(get(A3_90607, NM(3189), SITE(141510)), Value(54.0)); less(t225324, lengthOf(l_90610, SITE(141511)), 1); }))) {
continue;
}
double len_90629 = (0.014 + (0.01 * num(({ const Value t225325[] = {Value((s2_90619 + 9.0))}; call(G.rand_4108, undefined, t225325, uint32_t(1)); })))); double v_90630 = ({ Value t225328 = element(K_90616, (i_90617 + 2.0)); (num(t225328) - (num(({ const Value t225327 = ({ const Value t225326 = get(f3_90609, NM(150), SITE(141512)); truthy(t225326) ? t225326 : get(self, NM(881), SITE(141513)); }); truthy(t225327) ? t225327 : Value(0.0); })) * 0.7)); }); Value d_90631 = listed({Value(((-((std::sin(num(at14_90624)) * v_90630) + (std::cos(num(at14_90624)) * sv_90621))) * len_90629)), Value(((-num(element(K_90616, (i_90617 + 3.0)))) * len_90629)), Value((((std::cos(num(at14_90624)) * v_90630) - (std::sin(num(at14_90624)) * sv_90621)) * len_90629))}); Value c2_90632 = ((h4_90618 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_90618 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_90618 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_90633 = listed({Value((x_90625 + (num(element(d_90631, 0.0)) / 2.0))), Value((y_90626 + (num(element(d_90631, 1.0)) / 2.0))), Value((w_90627 + (num(element(d_90631, 2.0)) / 2.0)))});
Value X_90634 = listed({Value(({ double t225331 = ({ Value t225329 = element(d_90631, 1.0); (num(t225329) * num(element(m3_90633, 2.0))); }); (t225331 - ({ Value t225330 = element(d_90631, 2.0); (num(t225330) * num(element(m3_90633, 1.0))); })); })), Value(({ double t225334 = ({ Value t225332 = element(d_90631, 2.0); (num(t225332) * num(element(m3_90633, 0.0))); }); (t225334 - ({ Value t225333 = element(d_90631, 0.0); (num(t225333) * num(element(m3_90633, 2.0))); })); })), Value(({ double t225337 = ({ Value t225335 = element(d_90631, 0.0); (num(t225335) * num(element(m3_90633, 1.0))); }); (t225337 - ({ Value t225336 = element(d_90631, 1.0); (num(t225336) * num(element(m3_90633, 0.0))); })); }))});
double r_90635 = ((0.007 + (deep4_90628 * 0.0016)) / Jmax(0.000001, num(({ const Value t225338 = global(NM(39), SITE(141514)); ({ Arr* t225339 = array(1); spread(t225339, X_90634); const Value t225339r = invoke(t225338, NM(1696), SITE(141515), t225339->a, uint32_t(t225339->n)); keep(t225339); t225339r; }); }))));
(void)(X_90634 = ({ const Value t225340 = X_90634; ({ const Value t225341[] = {Value(function(w15504, "", 1, {Value(r_90635)}, 2))}; invoke(t225340, NM(41), SITE(141516), t225341, uint32_t(1)); }); }));
Value j_90636 = get(A3_90607, NM(3189), SITE(141517));
for (Walk t225342(G.CORN3_4111); t225342.next();) { const Value t225343 = listOf(t225342.now()); Value u_90638 = element(t225343, 0.0); Value t_90639 = element(t225343, 1.0);
{
double b_90640 = (less(t_90639, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t225347 = ({ const double t225345 = num(j_90636); j_90636 = Value((t225345 + 1.0)); t225345; }); ({ const double t225346 = ({ double t225344 = (x_90625 + ((num(element(X_90634, 0.0)) * num(u_90638)) * 2.4)); (t225344 + (num(element(d_90631, 0.0)) * b_90640)); }); put(l_90610, Value(t225347), Value(t225346)); t225346; }); });
(void)({ double t225351 = ({ const double t225349 = num(j_90636); j_90636 = Value((t225349 + 1.0)); t225349; }); ({ const double t225350 = ({ double t225348 = (y_90626 + ((num(element(X_90634, 1.0)) * num(u_90638)) * 2.4)); (t225348 + (num(element(d_90631, 1.0)) * b_90640)); }); put(l_90610, Value(t225351), Value(t225350)); t225350; }); });
(void)({ double t225355 = ({ const double t225353 = num(j_90636); j_90636 = Value((t225353 + 1.0)); t225353; }); ({ const double t225354 = ({ double t225352 = (w_90627 + ((num(element(X_90634, 2.0)) * num(u_90638)) * 2.4)); (t225352 + (num(element(d_90631, 2.0)) * b_90640)); }); put(l_90610, Value(t225355), Value(t225354)); t225354; }); });
(void)({ const Value t225357 = u_90638; put(l_90610, Value(({ const double t225356 = num(j_90636); j_90636 = Value((t225356 + 1.0)); t225356; })), t225357); t225357; });
(void)({ const double t225359 = 0.0; put(l_90610, Value(({ const double t225358 = num(j_90636); j_90636 = Value((t225358 + 1.0)); t225358; })), Value(t225359)); t225359; });
(void)({ double t225362 = ({ const double t225360 = num(j_90636); j_90636 = Value((t225360 + 1.0)); t225360; }); ({ const Value t225361 = element(c2_90632, 0.0); put(l_90610, Value(t225362), t225361); t225361; }); });
(void)({ double t225365 = ({ const double t225363 = num(j_90636); j_90636 = Value((t225363 + 1.0)); t225363; }); ({ const Value t225364 = element(c2_90632, 1.0); put(l_90610, Value(t225365), t225364); t225364; }); });
(void)({ double t225368 = ({ const double t225366 = num(j_90636); j_90636 = Value((t225366 + 1.0)); t225366; }); ({ const Value t225367 = element(c2_90632, 2.0); put(l_90610, Value(t225368), t225367); t225367; }); });
(void)({ const double t225370 = (truthy(b_90640) ? 0.0 : 1.0); put(l_90610, Value(({ const double t225369 = num(j_90636); j_90636 = Value((t225369 + 1.0)); t225369; })), Value(t225370)); t225370; });
}
}
(void)({ const Value t225371 = j_90636; set(A3_90607, NM(3189), t225371, SITE(141518)); t225371; });
}
} }
}
if ((n3_90612 > 0.5)) {
(void)({ const Value t225372 = A3_90607; ({ const Value t225373[] = {listed({Value(({ double t225374 = mx_90613; (t225374 / n3_90612); })), add(get(({ const Value t225375 = get(A3_90607, NM(1416), SITE(141519)); ({ const Value t225376[] = {get(q2_90608, NM(6), SITE(141520)), Value(object())}; invoke(t225375, NM(6), SITE(141521), t225376, uint32_t(2)); }); }), NM(33), SITE(141522)), Value(0.05)), Value(({ double t225377 = mz_90615; (t225377 / n3_90612); }))}), Value(Jmin(3.2, (0.6 + (n3_90612 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_90612 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t225372, NM(807), SITE(141523), t225373, uint32_t(5)); }); });
}
(void)({ my_90614; undefined; });
if (less(get(self, NM(1188), SITE(141524)), Value(0.03), 1)) {
{
Value p_90641 = ({ const Value t225378 = self; ({ const Value t225379[] = {A3_90607, q2_90608, ({ const Value t225380 = self; invoke(t225380, NM(1840), SITE(141525), nullptr, uint32_t(0)); }), get(get(self, NM(584), SITE(141526)), NM(91), SITE(141527)), Value(0.05)}; invoke(t225378, NM(6), SITE(141528), t225379, uint32_t(5)); }); });
(void)({ const Value t225381 = A3_90607; ({ const Value t225382[] = {p_90641, Value((2.4 + (3.0 * num(get(self, NM(1188), SITE(141529)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t225383[] = {Value((num(get(self, NM(1188), SITE(141530))) * 3.0))}; call(G.clamp19_4102, undefined, t225383, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t225381, NM(807), SITE(141531), t225382, uint32_t(5)); }); });
(void)({ const Value t225384 = A3_90607; ({ const Value t225385[] = {listed({element(p_90641, 0.0), add(element(p_90641, 1.0), Value(1.0)), element(p_90641, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1188), SITE(141532)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t225391 = (0.34 * num(({ const Value t225386[] = {Value((num(get(self, NM(1188), SITE(141533))) * 3.0))}; call(G.clamp19_4102, undefined, t225386, uint32_t(1)); }))); (t225391 * (0.25 + (0.75 * num(({ const Value t225387[] = {Value(((({ double t225390 = ({ Value t225388 = element(p_90641, 0.0); (num(t225388) - num(element(e_90611, 0.0))); }); Jhypot(t225390, ({ Value t225389 = element(p_90641, 2.0); (num(t225389) - num(element(e_90611, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_4102, undefined, t225387, uint32_t(1)); }))))); }))}; invoke(t225384, NM(807), SITE(141534), t225385, uint32_t(4)); }); });
}
}
return undefined;
}
// function 136436
Value w15515(const Call& c) { Globals& G = *now_; (void)c;     Value v_90737 = c[0]; 
return ({ const Value t225574[] = {Value(Jround(num(v_90737))), Value(0.0), Value(255.0)}; call(G.clamp19_4102, undefined, t225574, uint32_t(3)); });
}
// three 136851
Value w15561(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t226013; t226013 = ({ const Value t226014 = get(self, NM(3394), SITE(142185)); if (t226014.none()) goto L226012; get(t226014, NM(1674), SITE(142186)); }); L226012: t226013; })));
}
// waits 136854
Value w15562(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t226016; t226016 = ({ const Value t226017 = get(self, NM(3394), SITE(142187)); if (t226017.none()) goto L226015; get(t226017, NM(3395), SITE(142188)); }); L226015: t226016; }))) {
return made(SHAPE(2151), {get(get(self, NM(3394), SITE(142189)), NM(3395), SITE(142190))});
}
return ((!truthy(get(self, NM(1674), SITE(142194))) || !truthy(get(self, NM(2101), SITE(142195)))) ? null : (truthy(get(self, NM(1454), SITE(142193))) ? ({ const Value t226018 = get(self, NM(1454), SITE(142191)); invoke(t226018, NM(1568), SITE(142192), nullptr, uint32_t(0)); }) : made(SHAPE(2055), {G.START_17})));
}
// pick 138703
Value w15754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91497 = c[0]; Value want_91498 = c[1]; Value many4_91499 = c[2]; Value t228355 = c[3]; if (t228355.undef()) t228355 = add(({ const Value t228356 = get(self, NM(3450), SITE(144494)); truthy(t228356) ? t228356 : Value(1.0); }), Value(1.0)); Value most_91500 = t228355; 
double top2_91501 = (0.36 + (0.7 * num(get(self, NM(1023), SITE(144495))))); Value S37_91502 = ({ const Value t228357 = get(self, NM(3450), SITE(144496)); truthy(t228357) ? t228357 : Value(1.0); }); Value L3_91503 = ({ const Value t228358 = element(get(self, NM(1485), SITE(144497)), g_91497); ({ const Value t228359[] = {Value(function(w15755, "", 1, {Value(top2_91501), many4_91499, most_91500, want_91498, S37_91502, self}, 2))}; invoke(t228358, NM(4), SITE(144498), t228359, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_91503, SITE(144499)))) {
return null;
}
Value has8_91504 = ({ const Value t228360[] = {({ const Value t228361 = element(get(self, NM(527), SITE(144500)), g_91497); truthy(t228361) ? t228361 : Value(array()); })}; construct(global(NM(433), SITE(144501)), t228360, uint32_t(1)); }); Value w_91505 = ({ const Value t228362 = L3_91503; ({ const Value t228363[] = {Value(function(w15756, "", 1, {want_91498, has8_91504, self}, 2))}; invoke(t228362, NM(41), SITE(144502), t228363, uint32_t(1)); }); });
double r_91506 = ({ Value t228367 = ({ const Value t228364 = self; invoke(t228364, NM(1251), SITE(144503), nullptr, uint32_t(0)); }); (num(t228367) * num(({ const Value t228365 = w_91505; ({ const Value t228366[] = {Value(function(w15757, "", 2, {}, 2)), Value(0.0)}; invoke(t228365, NM(478), SITE(144504), t228366, uint32_t(2)); }); }))); }); double i_91507 = 0.0;
while ((({ double t228368 = i_91507; (t228368 < (num(lengthOf(w_91505, SITE(144505))) - 1.0)); }) && ((r_91506 = ({ double t228369 = r_91506; (t228369 - num(element(w_91505, i_91507))); })) > 0.0))) {
(i_91507 = (i_91507 + 1.0));
}
Value c2_91508 = element(L3_91503, i_91507);
(void)({ Value t228371 = get(self, NM(2759), SITE(144507)); Value t228372 = get(c2_91508, NM(1), SITE(144508)); ({ const Value t228370 = get(self, NM(311), SITE(144506)); put(t228371, t228372, t228370); t228370; }); });
if (truthy(element(get(self, NM(527), SITE(144509)), g_91497))) {
(void)({ Value t228376 = get(self, NM(527), SITE(144512)); ({ const Value t228375 = ({ const Value t228373 = element(get(self, NM(527), SITE(144510)), g_91497); ({ const Value t228374[] = {Value(function(w15758, "", 1, {c2_91508}, 2))}; invoke(t228373, NM(4), SITE(144511), t228374, uint32_t(1)); }); }); put(t228376, g_91497, t228375); t228375; }); });
}
return c2_91508;
}
// function 139113
Value w15841(const Call& c) { (void)c;     Value e_91709 = c[0]; 
return Value((({ double t229263 = ({ double t229260 = ({ bool t229259 = (less(get(e_91709, NM(167), SITE(145293)), Value(1400.0), 1) && less(get(e_91709, NM(167), SITE(145294)), Value(2350.0), 0)); (double(t229259) * num(({ const Value t229257 = e_91709; ({ const Value t229258[] = {TX(13793)}; invoke(t229257, NM(6), SITE(145295), t229258, uint32_t(1)); }); }))); }); (t229260 * num(get(e_91709, NM(3534), SITE(145296)))); }); (t229263 * num(({ const Value t229261 = e_91709; ({ const Value t229262[] = {Value(85.0), Value(150.0)}; invoke(t229261, NM(374), SITE(145297), t229262, uint32_t(2)); }); }))); }) * 1.6));
}
// function 139125
Value w15852(const Call& c) { Globals& G = *now_; (void)c;     Value e_91720 = c[0]; 
return Value(({ double t229346 = ({ double t229344 = ({ Value t229341 = ({ Value t229339 = ({ const Value t229335[] = {e_91720, TX(13798)}; call(G.at12_4200, undefined, t229335, uint32_t(2)); }); add(t229339, Value(({ double t229338 = (truthy(get(e_91720, NM(1310), SITE(145333))) ? 1.0 : 0.0); (t229338 * num(({ const Value t229336 = e_91720; ({ const Value t229337[] = {TX(13794), TX(184), TX(1744)}; invoke(t229336, NM(6), SITE(145334), t229337, uint32_t(3)); }); }))); }))); }); (num(t229341) * num(({ Value t229340 = get(e_91720, NM(300), SITE(145335)); add(t229340, Value((0.6 * num(get(e_91720, NM(3535), SITE(145336)))))); }))); }); (t229344 * num(({ const Value t229342 = e_91720; ({ const Value t229343[] = {Value(90.0), Value(262.0)}; invoke(t229342, NM(374), SITE(145337), t229343, uint32_t(2)); }); }))); }); (t229346 * num(({ const Value t229345[] = {get(e_91720, NM(84), SITE(145338)), Value(13.0), Value(18.0)}; call(G.up3_4198, undefined, t229345, uint32_t(3)); }))); }));
}
// function 139237
Value w15955(const Call& c) { Globals& G = *now_; (void)c;     Value e_91823 = c[0]; 
return Value((({ Value t230097 = ({ Value t230093 = ({ const Value t230089 = e_91823; ({ const Value t230090[] = {TX(40)}; invoke(t230089, NM(6), SITE(145679), t230090, uint32_t(1)); }); }); add(t230093, Value((0.4 * num(({ const Value t230091 = e_91823; ({ const Value t230092[] = {Value(500.0)}; invoke(t230091, NM(183), SITE(145680), t230092, uint32_t(1)); }); }))))); }); (num(t230097) * num(({ Value t230096 = ({ const Value t230094[] = {e_91823, Value(6.5), Value(9.2)}; call(G.hours_4201, undefined, t230094, uint32_t(3)); }); add(t230096, ({ const Value t230095[] = {e_91823, Value(18.0), Value(20.6)}; call(G.hours_4201, undefined, t230095, uint32_t(3)); })); }))); }) * 0.5));
}
// function 139405
Value w16063(const Call& c) { (void)c;     Value e_91939 = c[0]; 
return Value(({ double t230693 = ({ double t230692 = ({ Value t230689 = ({ const Value t230685 = e_91939; ({ const Value t230686[] = {TX(13793), TX(1782)}; invoke(t230685, NM(6), SITE(145968), t230686, uint32_t(2)); }); }); (num(t230689) * num(({ const Value t230687 = e_91939; ({ const Value t230688[] = {Value(1.0), Value(8.0)}; invoke(t230687, NM(357), SITE(145969), t230688, uint32_t(2)); }); }))); }); (t230692 * num(({ const Value t230690 = e_91939; ({ const Value t230691[] = {Value(150.0), Value(270.0)}; invoke(t230690, NM(374), SITE(145970), t230691, uint32_t(2)); }); }))); }); (t230693 * (truthy(get(e_91939, NM(2967), SITE(145971))) ? 0.02 : 0.09)); }));
}
// function 139406
Value w16064(const Call& c) { (void)c;     Value e_91940 = c[0]; 
return Value(({ double t230701 = ({ double t230700 = ({ double t230697 = ({ bool t230694 = less(get(e_91940, NM(167), SITE(145972)), Value(1200.0), 1); (double(t230694) * num(get(e_91940, NM(828), SITE(145973)))); }); (t230697 * num(({ const Value t230695 = e_91940; ({ const Value t230696[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t230695, NM(374), SITE(145974), t230696, uint32_t(3)); }); }))); }); (t230700 * num(({ const Value t230698 = e_91940; ({ const Value t230699[] = {Value(5.0), Value(25.0)}; invoke(t230698, NM(357), SITE(145975), t230699, uint32_t(2)); }); }))); }); (t230701 * (less(get(e_91940, NM(84), SITE(145976)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 139450
Value w16105(const Call& c) { (void)c;     Value e_91981 = c[0]; 
return Value((({ Value t230970 = ({ const Value t230966 = e_91981; ({ const Value t230967[] = {TX(175), TX(1782), TX(7718)}; invoke(t230966, NM(6), SITE(146124), t230967, uint32_t(3)); }); }); (num(t230970) * num(({ const Value t230968 = e_91981; ({ const Value t230969[] = {Value((-1.0)), Value(4.0)}; invoke(t230968, NM(357), SITE(146125), t230969, uint32_t(2)); }); }))); }) * 0.9));
}
// function 139502
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value e_92029 = c[0]; 
return Value(({ double t231309 = ({ double t231307 = ({ double t231304 = ({ Value t231302 = ({ const Value t231298 = e_92029; ({ const Value t231299[] = {Value(196.0), Value(280.0)}; invoke(t231298, NM(374), SITE(146312), t231299, uint32_t(2)); }); }); (num(t231302) * (0.5 + (0.5 * num(({ const Value t231300 = e_92029; ({ const Value t231301[] = {Value(51.0)}; invoke(t231300, NM(24), SITE(146313), t231301, uint32_t(1)); }); }))))); }); (t231304 * num(({ Value t231303 = get(e_92029, NM(3535), SITE(146314)); add(t231303, get(e_92029, NM(300), SITE(146315))); }))); }); (t231307 * num(({ const Value t231305 = e_92029; ({ const Value t231306[] = {TX(198), TX(1782), TX(13787), TX(13791), TX(40)}; invoke(t231305, NM(6), SITE(146316), t231306, uint32_t(5)); }); }))); }); (t231309 * num(({ const Value t231308[] = {get(e_92029, NM(84), SITE(146317)), Value(9.0), Value(14.0)}; call(G.up4_4220, undefined, t231308, uint32_t(3)); }))); }));
}
// function 139508
Value w16175(const Call& c) { (void)c;     Value e_92051 = c[0]; 
return Value(({ double t231471 = ({ double t231470 = ({ Value t231467 = ({ Value t231464 = get(e_92051, NM(300), SITE(146401)); add(t231464, Value((0.5 * num(get(e_92051, NM(3535), SITE(146402)))))); }); (num(t231467) * num(({ const Value t231465 = e_92051; ({ const Value t231466[] = {Value(80.0), Value(270.0)}; invoke(t231465, NM(374), SITE(146403), t231466, uint32_t(2)); }); }))); }); (t231470 * num(({ const Value t231468 = e_92051; ({ const Value t231469[] = {TX(13804)}; invoke(t231468, NM(6), SITE(146404), t231469, uint32_t(1)); }); }))); }); (t231471 * (truthy(get(e_92051, NM(1310), SITE(146405))) ? 1.2 : 0.6)); }));
}
// start 140708
Value w16318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92593 = c[0]; 
bool own8_92594 = equal(get(p_92593, NM(2042), SITE(148326)), TX(197));

if (((!own8_92594 && less(get(p_92593, NM(3480), SITE(148327)), Value(2.0), 0)) && ({ Value t233518 = lengthOf(({ const Value t233516 = get(self, NM(1342), SITE(148328)); ({ const Value t233517[] = {Value(function(w16320, "", 1, {p_92593}, 2))}; invoke(t233516, NM(4), SITE(148329), t233517, uint32_t(1)); }); }), SITE(148330)); less(t233518, Value((truthy(f16319(p_92593)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_92596 = made(SHAPE(2265), {get(p_92593, NM(117), SITE(148331)), p_92593, get(self, NM(104), SITE(148332)), ({ Value t233521 = get(self, NM(104), SITE(148333)); add(t233521, Value(({ Value t233520 = get(({ Value t233519 = get(self, NM(3448), SITE(148334)); element(t233519, get(p_92593, NM(117), SITE(148335))); }), NM(64), SITE(148336)); (num(t233520) / num(get(p_92593, NM(1570), SITE(148337)))); }))); })});
(void)({ const Value t233522 = get(self, NM(1342), SITE(148338)); ({ const Value t233523[] = {v_92596}; invoke(t233522, NM(5), SITE(148339), t233523, uint32_t(1)); }); });
(void)({ Value t233525; t233525 = ({ const Value t233526 = self; const Value t233527 = get(t233526, NM(1862), SITE(148340)); if (t233527.none()) goto L233524; ({ const Value t233528[] = {made(SHAPE(2266), {get(self, NM(104), SITE(148341)), get(p_92593, NM(117), SITE(148342)), get(p_92593, NM(885), SITE(148343)), get(p_92593, NM(2042), SITE(148344)), get(p_92593, NM(312), SITE(148345)), get(self, NM(1798), SITE(148346)), get(self, NM(183), SITE(148347)), Value(!!truthy(get(p_92593, NM(6), SITE(148348))))})}; call(t233527, t233526, t233528, uint32_t(1)); }); }); L233524: t233525; });
(void)({ const Value t233529 = self; ({ const Value t233530[] = {v_92596}; invoke(t233529, NM(2065), SITE(148349), t233530, uint32_t(1)); }); });
return v_92596;
}
// ground 143194
Value w16569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_93694 = ({ const Value t237088 = ({ const Value t237087 = get(self, NM(3645), SITE(151466)); truthy(t237087) ? t237087 : ({ Value t237086 = G.LANDS2_3153; element(t237086, ({ const Value t237085 = get(get(self, NM(3394), SITE(151467)), NM(1), SITE(151468)); !t237085.none() ? t237085 : ({ Value t237082; t237082 = ({ const Value t237084 = ({ const Value t237083 = get(get(self, NM(3394), SITE(151469)), NM(101), SITE(151470)); if (t237083.none()) goto L237081; get(t237083, NM(63), SITE(151471)); }); if (t237084.none()) goto L237081; get(t237084, NM(1), SITE(151472)); }); L237081: t237082; }); })); }); }); truthy(t237088) ? t237088 : TX(3221); });
return ({ const Value t237091 = ({ Value t237090 = G.GROUNDS_4162; element(t237090, ({ const Value t237089 = get(element(G.SITES_3152, q2_93694), NM(463), SITE(151473)); truthy(t237089) ? t237089 : TX(15); })); }); truthy(t237091) ? t237091 : get(G.GROUNDS_4162, NM(1151), SITE(151474)); });
}
// function 143435
Value w16609(const Call& c) { (void)c;     Value p_93903 = c[0]; Value q2_93904 = c[1]; 
return Value(({ Value t237651 = element(q2_93904, 0.0); (num(t237651) - num(element(p_93903, 0.0))); }));
}
// function 145186
Value w16796(const Call& c) { (void)c;   const Value L3_94826 = c.fn->held_()[0]; Box* k_94836 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_94837 = c[0]; Value i2_94838 = c[1]; 
if (({ Value t240145 = element(q2_94837, 2.0); less(t240145, element(element(L3_94826, k_94836->v), 2.0), 1); })) {
(void)(k_94836->v = i2_94838);
}
return undefined;
}
// layout3 145510
Value w16821(const Call& c) { Globals& G = *now_; (void)c;     Value t240440 = c[0]; if (t240440.undef()) t240440 = Value(0.0); Value steer2_94923 = t240440; Value t240441 = c[1]; if (t240441.undef()) t240441 = Value(1.0); Value feet3_94924 = t240441; 
Value m3_94925 = element(G.STEERS_4358, steer2_94923); Value x_94926 = (equal(steer2_94923, Value(2.0)) ? TX(14110) : TX(14111));
return (equal(feet3_94924, Value(2.0)) ? ({ Obj* t240442 = object(10); copyInto(t240442, m3_94925); t240442->put(NM(1868), TX(14112)); t240442->put(NM(515), TX(14113)); t240442->put(NM(527), TX(14114)); t240442->put(NM(2546), TX(6387)); t240442->put(NM(26), add(x_94926, TX(1363))); t240442->put(NM(1617), add(x_94926, TX(4648))); t240442->put(NM(1563), TX(4766)); t240442->put(NM(766), TX(4762)); t240442->put(NM(1674), TX(4763)); Value{t240442}; }) : (equal(feet3_94924, Value(3.0)) ? ({ Obj* t240443 = object(9); copyInto(t240443, m3_94925); t240443->put(NM(1813), TX(4766)); t240443->put(NM(515), TX(14113)); t240443->put(NM(1868), TX(14112)); t240443->put(NM(527), TX(14115)); t240443->put(NM(1563), TX(6387)); t240443->put(NM(26), TX(14116)); t240443->put(NM(766), TX(4762)); t240443->put(NM(1674), TX(4763)); Value{t240443}; }) : m3_94925));
}
// lasting 145774
Value w16861(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95008 = c[0]; Value dt_95009 = c[1]; Value road6_95010 = c[2]; 
Box* s2_95011 = box(Value(0.0)); Box* w_95012 = box(Value(0.0));
double v_95014 = std::fabs(num(({ const Value t240761 = get(t_95008, NM(1798), SITE(155205)); truthy(t240761) ? t240761 : Value(0.0); }))); Value beat3_95015 = Value(function(w16863, "beat3", 1, {self}, 2));
if ((less(get(t_95008, NM(2345), SITE(155206)), Value(0.0), 1) && !less(get(t_95008, NM(2273), SITE(155207)), Value(0.0), 1))) {
(void)f16862((truthy(({ const Value t240762[] = {Value(5.0)}; call(beat3_95015, undefined, t240762, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_95011, w_95012);
}
double slip3_95016 = std::fabs(num(({ const Value t240763 = get(t_95008, NM(1944), SITE(155208)); truthy(t240763) ? t240763 : Value(0.0); })));
if ((((slip3_95016 > 0.12) && (std::fabs(num(({ const Value t240764 = get(t_95008, NM(2457), SITE(155209)); truthy(t240764) ? t240764 : Value(0.0); }))) > (v_95014 + 4.0))) && less(get(t_95008, NM(2455), SITE(155210)), Value(0.1), 1))) {
(void)({ double t240767 = (0.1 + (0.22 * num(({ const Value t240765[] = {Value(slip3_95016)}; call(G.clamp28_4364, undefined, t240765, uint32_t(1)); })))); f16862(t240767, (0.22 + (0.5 * num(({ const Value t240766[] = {Value(slip3_95016)}; call(G.clamp28_4364, undefined, t240766, uint32_t(1)); })))), s2_95011, w_95012); });
}
if (less(get(t_95008, NM(2352), SITE(155211)), Value(0.0), 1)) {
(void)({ double t240770 = (truthy(({ const Value t240768[] = {Value(12.0)}; call(beat3_95015, undefined, t240768, uint32_t(1)); })) ? 0.42 : 0.08); f16862(t240770, (truthy(({ const Value t240769[] = {Value(12.0)}; call(beat3_95015, undefined, t240769, uint32_t(1)); })) ? 0.5 : 0.1), s2_95011, w_95012); });
} else {
if ((less(get(t_95008, NM(959), SITE(155212)), Value(0.0), 1) && (v_95014 > 5.0))) {
(void)f16862(0.38, 0.3, s2_95011, w_95012);
}
}
{
double c2_95020 = (1.0 - num(({ const Value t240771 = get(t_95008, NM(1868), SITE(155213)); !t240771.none() ? t240771 : Value(1.0); }))); Value x_95021 = ({ const Value t240772[] = {Value((c2_95020 * 1.15))}; call(G.clamp28_4364, undefined, t240772, uint32_t(1)); }); double grip_95022 = Jpow((1.0 - ({ double t240773 = (num(x_95021) * num(x_95021)); (t240773 * (3.0 - (2.0 * num(x_95021)))); })), 1.5); bool half5_95023 = (((less(get(t_95008, NM(2273), SITE(155214)), Value(0.0), 1) && !equal(({ const Value t240774 = get(t_95008, NM(57), SITE(155215)); truthy(t240774) ? t240774 : Value(0.0); }), Value(0.0))) && (c2_95020 > 0.3)) && (c2_95020 < 0.8));
if (truthy(({ const Value t240776 = ({ const bool t240775 = half5_95023; !t240775 ? Value(t240775) : get(self, NM(450), SITE(155216)); }); !truthy(t240776) ? t240776 : Value((grip_95022 > 0.03)); }))) {
{
(void)({ const bool t240777 = false; set(self, NM(450), Value(t240777), SITE(155217)); t240777; });
(void)({ const Value t240778 = self; ({ const Value t240779[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t240778, NM(838), SITE(155218), t240779, uint32_t(3)); }); });
}
}
if ((c2_95020 > 0.8)) {
(void)({ const bool t240780 = true; set(self, NM(450), Value(t240780), SITE(155219)); t240780; });
}
if ((half5_95023 && (less(get(t_95008, NM(3725), SITE(155220)), Value(0.0), 1) || (v_95014 < 8.0)))) {
{
double r_95024 = (0.75 + (0.25 * std::sin((num(get(self, NM(811), SITE(155221))) * 73.0))));
(void)f16862((0.05 * r_95024), ((0.1 + (0.22 * num(({ const Value t240781[] = {Value((grip_95022 * 3.0))}; call(G.clamp28_4364, undefined, t240781, uint32_t(1)); })))) * r_95024), s2_95011, w_95012);
}
}
}
if ((less(get(t_95008, NM(2255), SITE(155222)), Value(0.0), 1) && less(get(t_95008, NM(2273), SITE(155223)), Value(0.0), 1))) {
(void)f16862(0.1, (truthy(({ const Value t240782[] = {Value(14.0)}; call(beat3_95015, undefined, t240782, uint32_t(1)); })) ? 0.42 : 0.1), s2_95011, w_95012);
}
if ((less(get(t_95008, NM(2022), SITE(155224)), Value(0.0), 1) && (v_95014 > 4.0))) {
{
Value f3_95025 = ({ const Value t240783[] = {Value((v_95014 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp28_4364, undefined, t240783, uint32_t(3)); });
(void)f16862((truthy(({ const Value t240784[] = {f3_95025}; call(beat3_95015, undefined, t240784, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_95011, w_95012);
}
}
if (truthy(road6_95010)) {
{
double q2_95026 = ({ Value t240788 = ({ const Value t240785[] = {({ const Value t240786 = get(road6_95010, NM(2161), SITE(155225)); truthy(t240786) ? t240786 : Value(0.0); })}; call(G.clamp28_4364, undefined, t240785, uint32_t(1)); }); (num(t240788) * num(({ const Value t240787[] = {Value((v_95014 / 35.0))}; call(G.clamp28_4364, undefined, t240787, uint32_t(1)); }))); });
if ((q2_95026 > 0.04)) {
{
double r_95027 = (0.7 + ({ double t240789 = (0.3 * std::sin((num(get(self, NM(811), SITE(155226))) * 41.0))); (t240789 * std::sin((num(get(self, NM(811), SITE(155227))) * 27.3))); }));
(void)f16862(((0.42 * q2_95026) * r_95027), ((0.3 * q2_95026) * r_95027), s2_95011, w_95012);
}
}
if (truthy(({ const Value t240791 = ({ const Value t240790 = get(road6_95010, NM(265), SITE(155228)); !truthy(t240790) ? t240790 : Value((v_95014 > 15.0)); }); !truthy(t240791) ? t240791 : Value((v_95014 < 150.0)); }))) {
(void)({ const Value t240792 = self; ({ const Value t240793[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t240792, NM(838), SITE(155229), t240793, uint32_t(3)); }); });
}
if (less(get(road6_95010, NM(1676), SITE(155230)), Value(0.0), 1)) {
{
(void)({ const Value t240794 = self; ({ const Value t240795[] = {Value((70.0 + (90.0 * num(get(road6_95010, NM(1676), SITE(155231)))))), Value((0.35 + (0.5 * num(get(road6_95010, NM(1676), SITE(155232)))))), Value((0.3 + (0.4 * num(get(road6_95010, NM(1676), SITE(155233))))))}; invoke(t240794, NM(838), SITE(155234), t240795, uint32_t(3)); }); });
(void)({ const Value t240796 = self; ({ const Value t240797[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road6_95010, NM(1676), SITE(155235)))))), Value(0.1), Value(210.0)}; invoke(t240796, NM(838), SITE(155236), t240797, uint32_t(4)); }); });
(void)({ const double t240798 = 0.0; set(road6_95010, NM(1676), Value(t240798), SITE(155237)); t240798; });
}
}
}
}
return listed({s2_95011->v, w_95012->v});
}
// log 146637
Value w16926(const Call& c) { (void)c;     Value x_95103 = c[0]; Value k_95104 = c[1]; 
return (equal(k_95104, TX(108)) ? TX(14321) : TX(14322));
}
// then 146684
Value w16939(const Call& c) { (void)c;     Value x_95114 = c[0]; Value k_95115 = c[1]; 
return ({ Arr* t240909 = array(4); spread(t240909, (equal(k_95115, TX(14373)) ? listed({listed({TX(2675), TX(14379), TX(14380)}), listed({TX(26), TX(14381)}), listed({TX(2675), TX(14382), TX(14369)})}) : listed({listed({TX(26), TX(14383)}), listed({TX(2675), TX(14384), TX(14369)}), listed({TX(2675), TX(14385), TX(14369)})}))); t240909->push(listed({TX(1383), TX(185)})); t240909->push(listed({TX(26), TX(14386)})); t240909->push(listed({TX(14387), TX(14388), TX(14389)})); Value{t240909}; });
}
// log 146987
Value w17036(const Call& c) { (void)c;     Value x_95203 = c[0]; Value k_95204 = c[1]; 
return element(made(SHAPE(2366), {TX(14764), TX(14765), TX(14766), TX(14767)}), k_95204);
}
// then 147158
Value w17073(const Call& c) { Globals& G = *now_; (void)c;     Value x_95247 = c[0]; Value k_95248 = c[1]; 
return (equal(k_95248, TX(14924)) ? listed({listed({TX(14893), TX(14928), TX(14433)})}) : (equal(k_95248, TX(2769)) ? listed({listed({TX(14893), TX(14929), TX(14460)})}) : listed({listed({TX(26), (truthy(({ const Value t241017[] = {x_95247}; call(G.moved_4380, undefined, t241017, uint32_t(1)); })) ? TX(14930) : TX(14931))})})));
}
// none 147238
Value w17095(const Call& c) { (void)c;      
return TX(15040);
}
// function 147318
Value w17117(const Call& c) { Globals& G = *now_; (void)c;     Value x_95288 = c[0]; 
return ({ const Value t241043[] = {x_95288}; call(G.told2_4378, undefined, t241043, uint32_t(1)); });
}
// function 147337
Value w17128(const Call& c) { (void)c;     Value x_95299 = c[0]; 
return Value((equal(get(get(get(x_95299, NM(64), SITE(155645)), NM(1934), SITE(155646)), NM(65), SITE(155647)), TX(2866)) || equal(get(get(get(x_95299, NM(64), SITE(155648)), NM(1934), SITE(155649)), NM(65), SITE(155650)), TX(2382))));
}
// clamp29 147570
Value w17146(const Call& c) { (void)c;     Value x_95318 = c[0]; Value t241079 = c[1]; if (t241079.undef()) t241079 = Value(0.0); Value a2_95319 = t241079; Value t241080 = c[2]; if (t241080.undef()) t241080 = Value(1.0); Value b_95320 = t241080; 
return (less(x_95318, a2_95319, 0) ? a2_95319 : (less(x_95318, b_95320, 1) ? b_95320 : x_95318));
}
// expected 147919
Value w17219(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95464 = c[0]; Value t241298 = c[1]; if (t241298.undef()) t241298 = Value(2.0); Value dist_95465 = t241298; Value t241299 = c[2]; if (t241299.undef()) t241299 = TX(26); Value ground4_95466 = t241299; 
Value l_95467 = ({ const Value t241300[] = {car3_95464, dist_95465, ground4_95466}; call(G.lastRuns_4498, undefined, t241300, uint32_t(3)); }); Value own22_95468 = (truthy(get(car3_95464, NM(133), SITE(155824))) ? Value(1.0) : ({ const Value t241301[] = {get(car3_95464, NM(92), SITE(155823))}; call(G.shortK_4494, undefined, t241301, uint32_t(1)); }));
if (truthy(ground4_95466)) {
return (truthy(lengthOf(l_95467, SITE(155826))) ? f17220(l_95467) : Value(({ Value t241304 = ({ const Value t241302[] = {car3_95464, dist_95465}; call(G.expected_4499, undefined, t241302, uint32_t(2)); }); (num(t241304) * num(({ const Value t241303[] = {get(car3_95464, NM(92), SITE(155825)), dist_95465, ground4_95466}; call(G.over19_4491, undefined, t241303, uint32_t(3)); }))); })));
}
if (less(lengthOf(l_95467, SITE(155827)), Value(2.0), 3)) {
return f17220(l_95467);
}
for (Walk t241305(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t241305.next();) { Value d_95474 = t241305.now();
if (!equal(d_95474, dist_95465)) {
{
Value o_95475 = ({ const Value t241306[] = {car3_95464, d_95474}; call(G.lastRuns_4498, undefined, t241306, uint32_t(2)); });
if (less(lengthOf(o_95475, SITE(155828)), Value(2.0), 3)) {
return Value(({ double t241312 = ({ double t241311 = (({ double t241310 = ({ Value t241308 = f17220(o_95475); (num(t241308) * num(element(get(({ Value t241307 = G.T3_4417; element(t241307, get(car3_95464, NM(92), SITE(155829))); }), NM(1807), SITE(155830)), dist_95465))); }); (t241310 / num(element(get(({ Value t241309 = G.T3_4417; element(t241309, get(car3_95464, NM(92), SITE(155831))); }), NM(1807), SITE(155832)), d_95474))); }) * 1.004); (t241311 * (equal(d_95474, Value(2.0)) ? (1.0 / num(own22_95468)) : 1.0)); }); (t241312 * num((equal(dist_95465, Value(2.0)) ? own22_95468 : Value(1.0)))); }));
}
}
}
}
if (truthy(lengthOf(l_95467, SITE(155833)))) {
return element(l_95467, 0.0);
}
double w_95470 = std::sin(({ double t241317 = ({ double t241315 = (num((equal(get(car3_95464, NM(1), SITE(155835)), TX(15096)) ? Value(7.0) : ({ const Value t241313 = get(car3_95464, NM(1), SITE(155834)); truthy(t241313) ? t241313 : Value(1.0); }))) * 12.9898); (t241315 + (num(lengthOf(({ const Value t241314[] = {car3_95464}; call(G.setting_4488, undefined, t241314, uint32_t(1)); }), SITE(155836))) * 4.1)); }); (t241317 + (num(({ const Value t241316 = get(car3_95464, NM(1871), SITE(155837)); truthy(t241316) ? t241316 : Value(1.0); })) * 31.0)); }));
return Value(({ double t241320 = ({ double t241318 = f4796(car3_95464, dist_95465, undefined); (t241318 * num((equal(dist_95465, Value(2.0)) ? own22_95468 : Value(1.0)))); }); (t241320 * (1.0 + ((0.01 + (0.02 * w_95470)) * (1.0 - (num(({ const Value t241319 = get(car3_95464, NM(1923), SITE(155838)); truthy(t241319) ? t241319 : Value(0.0); })) / 100.0))))); }));
}
// ofWorth 148050
Value w17255(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95531 = c[0]; Value k_95532 = c[1]; 
return ({ const Value t241427[] = {Value((f4795(car3_95531) * num(k_95532)))}; call(G.round52_4402, undefined, t241427, uint32_t(1)); });
}
// clean 148372
Value w17276(const Call& c) { (void)c;     Value s2_95570 = c[0]; Value t241531 = c[1]; if (t241531.undef()) t241531 = Value(6.0); Value n3_95571 = t241531; 
return made(SHAPE(2380), {TX(3065), n3_95571, glue({n3_95571, TX(15112)}), Value(true)});
}
// title 148436
Value w17293(const Call& c) { (void)c;     Value r_95599 = c[0]; 
return glue({get(r_95599, NM(97), SITE(156018)), TX(15122)});
}
// title 148437
Value w17296(const Call& c) { (void)c;      
return TX(15125);
}
// ok 148439
Value w17301(const Call& c) { (void)c;     Value s2_95602 = c[0]; 
return Value((less(get(s2_95602, NM(18), SITE(156020)), Value(15.0), 1) && (Jmod(num(get(s2_95602, NM(1849), SITE(156021))), 2.0) == 0.0)));
}
// ok 148457
Value w17357(const Call& c) { (void)c;     Value s2_95633 = c[0]; 
return ({ const bool t241630 = ((!truthy(get(s2_95633, NM(1975), SITE(156074))) && !truthy(get(s2_95633, NM(1976), SITE(156075)))) && less(get(s2_95633, NM(1908), SITE(156076)), Value(0.0), 1)); !t241630 ? Value(t241630) : ({ const Value t241628 = get(s2_95633, NM(1376), SITE(156077)); ({ const Value t241629[] = {Value(function(w17358, "", 1, {s2_95633}, 2))}; invoke(t241628, NM(8), SITE(156078), t241629, uint32_t(1)); }); }); });
}
// put 151949
Value w17818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_96720 = c[0]; Value car3_96721 = c[1]; Value w_96722 = c[2]; Value h4_96723 = c[3]; 
if ((!equal(get(self, NM(92), SITE(159797)), i_96720) || !equal(get(self, NM(912), SITE(159798)), car3_96721))) {
(void)({ const Value t245408 = self; ({ const Value t245409[] = {i_96720, car3_96721}; invoke(t245408, NM(2265), SITE(159799), t245409, uint32_t(2)); }); });
}
(void)({ const Value t245410 = self; ({ const Value t245411[] = {w_96722, h4_96723}; invoke(t245410, NM(424), SITE(159800), t245411, uint32_t(2)); }); });
return self;
}
// rest 152263
Value w17890(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest3_4730;
}
// function 153115
Value w17991(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_97085 = c.fn->held_()[0]; const Value t_97087 = c.fn->held_()[1]; const Value pull2_97088 = c.fn->held_()[2]; const Value side7_97089 = c.fn->held_()[3];  Value p2_97091 = c[0]; 
(void)({ const Value t246307 = p2_97091; ({ const Value t246308[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3699)}; invoke(t246307, NM(94), SITE(160495), t246308, uint32_t(4)); }); });
(void)({ const Value t246309 = p2_97091; ({ const Value t246310[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3836)}; invoke(t246309, NM(94), SITE(160496), t246310, uint32_t(4)); }); });
double L3_97092 = (G.BEAM2_4721 - num(hook_97085));
(void)({ const Value t246311[] = {p2_97091, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L3_97092 - 0.06))))})}; call(G.chain_1363, undefined, t246311, uint32_t(3)); });
(void)({ const Value t246312 = p2_97091; ({ const Value t246313[] = {Value(0.0), Value((-L3_97092)), Value(0.035), Value((-2.4)), Value(1.6), TX(6705), Value(0.018)}; invoke(t246312, NM(158), SITE(160497), t246313, uint32_t(7)); }); });
double H6_97093 = (G.BEAM2_4721 - 1.02); double j_97094 = Jmod(((num(t_97087) * 1.2) * num(pull2_97088)), 0.09);
for (Walk t246314((truthy(pull2_97088) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t246314.next();) { Value q2_97095 = t246314.now();
{ double n3_97096 = 0.0;
for (; (n3_97096 < std::floor(((H6_97093 - 0.25) / 0.045))); (n3_97096 = (n3_97096 + 1.0))) {
(void)({ const Value t246316 = p2_97091; ({ const Value t246317[] = {Value((num(side7_97089) * num(q2_97095))), Value(({ double t246318 = ((-0.24) - (n3_97096 * 0.045)); (t246318 - Jmod((less(q2_97095, Value(0.1), 1) ? j_97094 : (0.045 - j_97094)), 0.045)); })), Value(0.011), Value(0.0), TX(6801), Value(0.005)}; invoke(t246316, NM(94), SITE(160498), t246317, uint32_t(6)); }); });
} }
}
(void)({ const Value t246319 = p2_97091; ({ const Value t246320[] = {Value((num(side7_97089) * 0.1)), Value(((-H6_97093) + 0.01)), Value(0.03), Value(M_PI), G.TAU71_4707, TX(6801), Value(0.008)}; invoke(t246319, NM(158), SITE(160499), t246320, uint32_t(7)); }); });
return undefined;
}
// key4 153142
Value w17994(const Call& c) { (void)c;     Value s2_97112 = c[0]; 
return ({ const Value t246330 = listed({get(s2_97112, NM(248), SITE(160509)), get(s2_97112, NM(3036), SITE(160510)), get(s2_97112, NM(2146), SITE(160511)), get(s2_97112, NM(350), SITE(160512)), get(s2_97112, NM(2020), SITE(160513)), get(s2_97112, NM(2147), SITE(160514)), get(s2_97112, NM(1783), SITE(160515))}); invoke(t246330, NM(42), SITE(160516), nullptr, uint32_t(0)); });
}
// state 153143
Value w17995(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_97113 = c[0]; Value s2_97114 = c[1]; Value r_97115 = c[2]; Value touch2_97116 = c[3]; Value n3_97117 = c[4]; 
Value cold3_97118 = ({ const Value t246333 = ({ const Value t246332 = ({ const Value t246331 = get(get(shop2_97113, NM(529), SITE(160517)), NM(959), SITE(160518)); truthy(t246331) ? t246331 : get(get(shop2_97113, NM(150), SITE(160519)), NM(1693), SITE(160520)); }); truthy(t246332) ? t246332 : get(get(shop2_97113, NM(404), SITE(160521)), NM(1115), SITE(160522)); }); truthy(t246333) ? t246333 : Value(!truthy(get(get(shop2_97113, NM(404), SITE(160523)), NM(912), SITE(160524)))); }); Value G15_97119 = get(shop2_97113, NM(404), SITE(160525)); Value run9_97120 = get(shop2_97113, NM(311), SITE(160526)); double x_97121 = (truthy(get(G15_97119, NM(530), SITE(160531))) ? ({ Value t246334 = get(G15_97119, NM(1865), SITE(160527)); Jmax(num(t246334), num(add(get(G15_97119, NM(514), SITE(160528)), Value(0.3)))); }) : ({ Value t246335 = add(get(G15_97119, NM(1865), SITE(160529)), Value(0.1)); Jmin(num(t246335), (num(get(G15_97119, NM(512), SITE(160530))) - 0.35)); })); Value lid6_97122 = ({ const bool t246337 = (!truthy(cold3_97118) && !truthy(get(get(shop2_97113, NM(529), SITE(160532)), NM(350), SITE(160533)))); !t246337 ? Value(t246337) : ({ const Value t246336[] = {shop2_97113, Value(x_97121)}; call(G.lidAt_4756, undefined, t246336, uint32_t(2)); }); });
if (truthy(({ const Value t246338 = run9_97120; !truthy(t246338) ? t246338 : Value(!truthy(get(get(shop2_97113, NM(150), SITE(160534)), NM(1693), SITE(160535)))); }))) {
(void)({ const double t246339 = 1.0; set(get(shop2_97113, NM(150), SITE(160536)), NM(1693), Value(t246339), SITE(160537)); t246339; });
}
if ((equal(({ Value t246341; t246341 = ({ const Value t246342 = run9_97120; if (t246342.none()) goto L246340; get(t246342, NM(1), SITE(160538)); }); L246340: t246341; }), TX(2641)) && ({ Value t246343 = get(run9_97120, NM(834), SITE(160539)); less(t246343, Value((num(get(run9_97120, NM(11), SITE(160540))) - 0.5)), 1); }))) {
(void)({ const double t246344 = 0.0; set(get(shop2_97113, NM(150), SITE(160541)), NM(1693), Value(t246344), SITE(160542)); t246344; });
}
return made(SHAPE(2485), {(equal(r_97115, TX(16017)) ? TX(3806) : (truthy(({ const Value t246345 = lid6_97122; !truthy(t246345) ? t246345 : Value(!truthy(run9_97120)); })) ? TX(1100) : TX(3806))), ({ const Value t246347 = lid6_97122; !truthy(t246347) ? t246347 : ({ Arr* t246346 = array(2); t246346->push(Value(x_97121)); spread(t246346, lid6_97122); Value{t246346}; }); }), Value((less(({ const Value t246348[] = {TX(3806)}; call(touch2_97116, undefined, t246348, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t246349[] = {TX(901)}; call(touch2_97116, undefined, t246349, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t246350[] = {TX(3804)}; call(touch2_97116, undefined, t246350, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t246351[] = {TX(3796)}; call(touch2_97116, undefined, t246351, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t246352[] = {TX(16018)}; call(n3_97117, undefined, t246352, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t246353[] = {TX(16019)}; call(n3_97117, undefined, t246353, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t246354[] = {TX(16018)}; call(touch2_97116, undefined, t246354, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t246355[] = {TX(16019)}; call(touch2_97116, undefined, t246355, uint32_t(1)); })) / 4.0)))), Value((equal(r_97115, TX(32)) || (less(({ const Value t246356[] = {TX(3799)}; call(touch2_97116, undefined, t246356, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t246357[] = {TX(3799)}; call(n3_97117, undefined, t246357, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_97115, TX(1726))), (equal(r_97115, TX(8520)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_97115, TX(6974))), Value(equal(r_97115, TX(16017))), Value(equal(r_97115, TX(16020))), Value(less(({ const Value t246358[] = {TX(16021)}; call(touch2_97116, undefined, t246358, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_97115, TX(16020))), Value(equal(r_97115, TX(3760))), Value(equal(r_97115, TX(16022))), Value(equal(r_97115, TX(16023))), Value(0.0)});
}
// function 153151
Value w17997(const Call& c) { Globals& G = *now_; (void)c;   const Value l_97127 = c.fn->held_()[0]; const Value V3_97124 = c.fn->held_()[1];  Value m3_97128 = c[0]; Value n3_97129 = c[1]; 
return ({ const Value t246377 = l_97127; ({ const Value t246378[] = {made(SHAPE(2486), {add(TX(1325), n3_97129), ({ const Value t246379 = V3_97124; ({ const Value t246380[] = {Value((num(m3_97128) - 0.25))}; invoke(t246379, NM(90), SITE(160570), t246380, uint32_t(1)); }); }), Value(({ Value t246382 = get(V3_97124, NM(67), SITE(160571)); (num(t246382) - ({ double t246381 = (G.HIGH5_4716 - 0.7); (t246381 * num(get(V3_97124, NM(117), SITE(160572)))); })); })), Value((0.5 * num(get(V3_97124, NM(117), SITE(160573))))), Value((0.3 * num(get(V3_97124, NM(117), SITE(160574)))))})}; invoke(t246377, NM(5), SITE(160575), t246378, uint32_t(1)); }); });
}
// slung 153248
Value w18004(const Call& c) { (void)c;     Value G15_97144 = c[0]; Value i_97145 = c[1]; Value y_97146 = c[2]; Value x_97147 = c[3]; Value H6_97148 = c[4]; Value t_97149 = c[5]; Value pull2_97150 = c[6]; Value t246410 = c[7]; if (t246410.undef()) t246410 = Value(object()); Value s2_97151 = t246410; Value t246411 = c[8]; if (t246411.undef()) t246411 = Value(1.0); Value d_97152 = t246411; 
return Value(function(w18005, "", 1, {y_97146, H6_97148, i_97145, G15_97144, x_97147, t_97149, pull2_97150, d_97152, s2_97151}, 2));
}
// function 153363
Value w18031(const Call& c) { (void)c;   const Value P14_97201 = c.fn->held_()[0]; const double u_97206 = num(c.fn->held_()[1]);  Value p_97207 = c[0]; 
return ({ const Value t246564 = p_97207; ({ const Value t246565[] = {add(get(get(get(P14_97201, NM(6), SITE(160690)), NM(3812), SITE(160691)), NM(0), SITE(160692)), Value(0.16)), Value(0.26), Value(function(w18032, "", 1, {Value(u_97206)}, 2))}; invoke(t246564, NM(410), SITE(160693), t246565, uint32_t(3)); }); });
}
// function 153454
Value w18066(const Call& c) { (void)c;     Value c2_97270 = c[0]; 
return Value((less(({ const Value t246777 = get(c2_97270, NM(1849), SITE(160841)); truthy(t246777) ? t246777 : Value(1.0); }), Value(4.0), 0) || less(get(c2_97270, NM(1849), SITE(160842)), Value(18.0), 1)));
}
// PLACES 153495
Value w18096(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4788;
}
// function 154131
Value w18163(const Call& c) { Globals& G = *now_; (void)c;     Value p2_97422 = c[0]; 
return ({ const Value t247196[] = {p2_97422}; call(G.turbo_1359, undefined, t247196, uint32_t(1)); });
}
// function 154173
Value w18171(const Call& c) { (void)c;   const Value p_97440 = c.fn->held_()[0];  Value y_97442 = c[0]; Value z_97443 = c[1]; Value n3_97444 = c[2]; 
(void)({ const Value t247252 = p_97440; ({ const Value t247253[] = {Value(0.03), y_97442, Value(0.62), Value((num(z_97443) - 0.02)), TX(4034), TX(1488), Value(0.006)}; invoke(t247252, NM(108), SITE(161222), t247253, uint32_t(7)); }); });
(void)({ const Value t247254 = p_97440; ({ const Value t247255[] = {Value(0.06), Value((num(add(y_97442, z_97443)) - 0.05)), Value(0.56), Value(0.014), TX(1644), Value(0.0)}; invoke(t247254, NM(108), SITE(161223), t247255, uint32_t(6)); }); });
(void)({ const Value t247256 = p_97440; ({ const Value t247257[] = {({ Value t247258 = listed({TX(16116), TX(16117), TX(16118), TX(16119), TX(16120)}); element(t247258, (4.0 - num(n3_97444))); }), Value(0.34), add(y_97442, Value(0.02)), Value(0.034), TX(16121)}; invoke(t247256, NM(104), SITE(161224), t247257, uint32_t(5)); }); });
return add(y_97442, z_97443);
}
// function 154575
Value w18188(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97476 = c.fn->held_()[0]; const Value h4_97477 = c.fn->held_()[1]; const Value up6_97483 = c.fn->held_()[2]; const Value d_97480 = c.fn->held_()[3]; const Value wet6_97481 = c.fn->held_()[4]; const Value s2_97478 = c.fn->held_()[5]; const Value t_97479 = c.fn->held_()[6];  Value p2_97487 = c[0]; 
(void)({ const Value t247422 = p2_97487; ({ const Value t247423[] = {Value(0.0), Value(0.0), w_97476, h4_97477, ({ const Value t247424[] = {up6_97483}; call(G.css10_4786, undefined, t247424, uint32_t(1)); }), Value(0.0)}; invoke(t247422, NM(108), SITE(161314), t247423, uint32_t(6)); }); });
if ((less(d_97480, Value(0.35), 0) && !truthy(wet6_97481))) {
{
{ double n3_97492 = 0.0;
for (; (n3_97492 < 7.0); (n3_97492 = (n3_97492 + 1.0))) {
(void)({ const Value t247426 = p2_97487; ({ const Value t247427[] = {Value(((Jmod((n3_97492 * 37.0), 100.0) / 100.0) * num(w_97476))), Value((num(h4_97477) * (0.62 + (Jmod((n3_97492 * 23.0), 36.0) / 100.0)))), Value(0.008), Value(0.008), TX(16154), Value(0.0)}; invoke(t247426, NM(108), SITE(161315), t247427, uint32_t(6)); }); });
} }
if (truthy(get(s2_97478, NM(1051), SITE(161316)))) {
{
double u_97493 = Jmod(num(t_97479), 5.0);
if ((u_97493 < 0.5)) {
(void)({ const Value t247428 = p2_97487; ({ const Value t247429[] = {listed({listed({Value(({ double t247430 = (num(w_97476) * 0.1); (t247430 + (u_97493 * num(w_97476))); })), Value(((num(h4_97477) * 0.95) - (u_97493 * 0.2)))}), listed({Value((({ double t247431 = (num(w_97476) * 0.1); (t247431 + (u_97493 * num(w_97476))); }) - 0.12)), Value((((num(h4_97477) * 0.95) - (u_97493 * 0.2)) + 0.05))})}), TX(259), Value(0.008)}; invoke(t247428, NM(168), SITE(161317), t247429, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t247432 = p2_97487; ({ const Value t247433[] = {listed({listed({Value((num(w_97476) * 0.3)), Value((num(h4_97477) * 0.62))}), listed({Value((num(w_97476) * 0.72)), Value((num(h4_97477) * 0.92))}), listed({Value((num(w_97476) * 1.2)), Value((num(h4_97477) * 0.62))})}), f18185((equal(wet6_97481, Value(2.0)) ? listed({Value(230.0), Value(236.0), Value(238.0)}) : listed({Value(128.0), Value(78.0), Value(62.0)})), d_97480), Value(0.0)}; invoke(t247432, NM(584), SITE(161318), t247433, uint32_t(3)); }); });
(void)({ const Value t247434 = p2_97487; ({ const Value t247435[] = {Value((num(w_97476) * 0.36)), Value(0.0), w_97476, Value((num(h4_97477) * 0.63)), f18185(listed({Value(196.0), Value(180.0), Value(150.0)}), d_97480), Value(0.0)}; invoke(t247434, NM(108), SITE(161319), t247435, uint32_t(6)); }); });
(void)({ const Value t247436 = p2_97487; ({ const Value t247437[] = {Value((num(w_97476) * 0.8)), Value((num(h4_97477) * 0.74)), Value(0.07), Value(0.2), f18185(listed({Value(128.0), Value(78.0), Value(62.0)}), d_97480), Value(0.0)}; invoke(t247436, NM(108), SITE(161320), t247437, uint32_t(6)); }); });
bool lit6_97488 = less(d_97480, Value(0.5), 0);
(void)({ const Value t247438 = p2_97487; ({ const Value t247439[] = {Value((num(w_97476) * 0.5)), Value((num(h4_97477) * 0.2)), Value(0.3), Value(0.28), (lit6_97488 ? TX(16155) : f18185(listed({Value(90.0), Value(106.0), Value(116.0)}), d_97480)), f18185(listed({Value(240.0), Value(236.0), Value(224.0)}), d_97480), Value(0.0), Value(0.02)}; invoke(t247438, NM(108), SITE(161321), t247439, uint32_t(8)); }); });
double a2_97489 = (0.5 + (0.5 * std::sin((num(t_97479) * 0.17)))); Value there2_97490 = ({ const Value t247440 = get(s2_97478, NM(3335), SITE(161322)); truthy(t247440) ? t247440 : Value(((Jmod(num(t_97479), 47.0) > 20.0) && (Jmod(num(t_97479), 47.0) < 34.0))); });
if (truthy(there2_97490)) {
{
(void)({ const Value t247441 = p2_97487; ({ const Value t247442[] = {Value((((num(w_97476) * 0.5) + 0.1) + (a2_97489 * 0.08))), Value(((num(h4_97477) * 0.2) + 0.1)), Value(0.042), (lit6_97488 ? TX(16156) : f18185(listed({Value(190.0), Value(150.0), Value(124.0)}), d_97480)), Value(0.0)}; invoke(t247441, NM(94), SITE(161323), t247442, uint32_t(5)); }); });
(void)({ const Value t247443 = p2_97487; ({ const Value t247444[] = {Value((((num(w_97476) * 0.5) + 0.04) + (a2_97489 * 0.08))), Value((num(h4_97477) * 0.2)), Value(0.12), Value(0.07), (lit6_97488 ? TX(16156) : f18185(listed({Value(110.0), Value(96.0), Value(120.0)}), d_97480)), Value(0.0)}; invoke(t247443, NM(108), SITE(161324), t247444, uint32_t(6)); }); });
}
}
(void)({ const Value t247445 = p2_97487; ({ const Value t247446[] = {listed({listed({Value((num(w_97476) * 0.5)), Value(((num(h4_97477) * 0.2) + 0.28))}), listed({Value((num(w_97476) * 0.5)), Value((num(h4_97477) * 0.2))}), listed({Value(({ double t247447 = (num(w_97476) * 0.5); (t247447 + (truthy(there2_97490) ? 0.03 : 0.07)); })), Value(((num(h4_97477) * 0.2) + 0.28))})}), f18185(listed({Value(222.0), Value(214.0), Value(196.0)}), d_97480), Value(0.0)}; invoke(t247445, NM(584), SITE(161325), t247446, uint32_t(3)); }); });
(void)({ const Value t247448 = p2_97487; ({ const Value t247449[] = {glue({TX(16157), Value((num(h4_97477) * 0.26)), TX(1508), Value((num(w_97476) * 0.08)), TX(190), Value((num(h4_97477) * 0.36)), TX(190), Value((num(w_97476) * 0.16)), TX(190), Value((num(h4_97477) * 0.27)), TX(1508), Value((num(w_97476) * 0.26)), TX(190), Value((num(h4_97477) * 0.34)), TX(190), Value((num(w_97476) * 0.34)), TX(190), Value((num(h4_97477) * 0.24)), TX(16158)}), f18185((equal(wet6_97481, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : (equal(get(s2_97478, NM(1330), SITE(161326)), TX(3916)) ? listed({Value(150.0), Value(110.0), Value(56.0)}) : listed({Value(82.0), Value(116.0), Value(66.0)}))), d_97480), Value(0.0)}; invoke(t247448, NM(768), SITE(161327), t247449, uint32_t(3)); }); });
double sw_97491 = (std::sin((num(t_97479) * 1.2)) * 0.06);
(void)({ const Value t247450 = p2_97487; ({ const Value t247451[] = {listed({listed({Value(0.0), Value((num(h4_97477) * 0.58))}), listed({Value((num(w_97476) * 0.36)), Value((num(h4_97477) * 0.56))})}), f18185(listed({Value(210.0), Value(210.0), Value(206.0)}), d_97480), Value(0.005)}; invoke(t247450, NM(168), SITE(161328), t247451, uint32_t(3)); }); });
if (!truthy(wet6_97481)) {
for (Walk t247452(listed({listed({Value(0.08), listed({Value(70.0), Value(96.0), Value(128.0)}), TX(16159)}), listed({Value(0.21), listed({Value(210.0), Value(204.0), Value(190.0)}), TX(16160)})})); t247452.next();) { const Value t247453 = listOf(t247452.now()); Value x_97494 = element(t247453, 0.0); Value c2_97495 = element(t247453, 1.0); Value q2_97496 = element(t247453, 2.0);
(void)({ const Value t247454 = p2_97487; ({ const Value t247455[] = {x_97494, Value((num(h4_97477) * 0.57)), Value(function(w18189, "", 1, {q2_97496, c2_97495, d_97480}, 2)), Value(sw_97491)}; invoke(t247454, NM(410), SITE(161329), t247455, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t247456 = get(s2_97478, NM(3816), SITE(161330)); !truthy(t247456) ? t247456 : Value(!truthy(wet6_97481)); }))) {
{
double u_97498 = Jmod((num(t_97479) * 0.012), 1.0);
(void)({ const Value t247457 = p2_97487; ({ const Value t247458[] = {Value((num(w_97476) * (0.1 + (u_97498 * 0.3)))), Value((num(h4_97477) * 0.27)), Value(function(w18190, "", 1, {d_97480}, 2))}; invoke(t247457, NM(410), SITE(161331), t247458, uint32_t(3)); }); });
}
}
if (equal(wet6_97481, Value(1.0))) {
{ double n3_97500 = 0.0;
for (; (n3_97500 < 24.0); (n3_97500 = (n3_97500 + 1.0))) {
{
double a3_97501 = ((Jmod((n3_97500 * 61.0), 100.0) / 100.0) * num(w_97476)); double b_97502 = (num(h4_97477) - Jmod(({ double t247460 = ((Jmod((n3_97500 * 37.0), 100.0) / 100.0) * num(h4_97477)); (t247460 + (num(t_97479) * 2.6)); }), num(h4_97477)));
(void)({ const Value t247461 = p2_97487; ({ const Value t247462[] = {listed({listed({Value(a3_97501), Value(b_97502)}), listed({Value((a3_97501 - 0.008)), Value((b_97502 - 0.05))})}), TX(3631), Value(0.004)}; invoke(t247461, NM(168), SITE(161332), t247462, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_97481, Value(2.0))) {
{ double n3_97503 = 0.0;
for (; (n3_97503 < 24.0); (n3_97503 = (n3_97503 + 1.0))) {
(void)({ const Value t247464 = p2_97487; ({ const Value t247465[] = {Value(Jmod(({ double t247467 = ((Jmod((n3_97503 * 61.0), 100.0) / 100.0) * num(w_97476)); (t247467 + (0.03 * std::sin(({ double t247466 = (num(t_97479) * 0.8); (t247466 + n3_97503); })))); }), num(w_97476))), Value((num(h4_97477) - Jmod(({ double t247468 = ((Jmod((n3_97503 * 37.0), 100.0) / 100.0) * num(h4_97477)); (t247468 + (num(t_97479) * 0.22)); }), num(h4_97477)))), Value(0.012), Value(0.012), TX(3632), Value(0.0)}; invoke(t247464, NM(108), SITE(161333), t247465, uint32_t(6)); }); });
} }
}
if (equal(wet6_97481, Value(3.0))) {
(void)({ const Value t247469 = p2_97487; ({ const Value t247470[] = {Value(0.0), Value(0.0), w_97476, h4_97477, ({ const Value t247471[] = {({ const Value t247472[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_97480}; call(G.mixc13_4785, undefined, t247472, uint32_t(3)); }), Value(0.55)}; call(G.css10_4786, undefined, t247471, uint32_t(2)); }), Value(0.0)}; invoke(t247469, NM(108), SITE(161334), t247470, uint32_t(6)); }); });
}
return undefined;
}
// function 154664
Value w18208(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97539 = c.fn->held_()[0];  Value p_97540 = c[0]; 
return ({ const Value t247551[] = {p_97540, get(c2_97539, NM(104), SITE(161401)), made(SHAPE(987), {get(get(c2_97539, NM(64), SITE(161402)), NM(3818), SITE(161403))})}; call(G.cold2_4817, undefined, t247551, uint32_t(3)); });
}
// at 154969
Value w18273(const Call& c) { (void)c;   const Value w_97702 = c.fn->held_()[0];  Value t_97703 = c[0]; 
return made(SHAPE(2492), {({ const Value t248064 = w_97702; ({ const Value t248065[] = {t_97703}; invoke(t248064, NM(6), SITE(161799), t248065, uint32_t(1)); }); })});
}
// function 155173
Value w18303(const Call& c) { (void)c;   Box* n3_97769 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_97770 = c[0]; 
(void)({ const Value t248244 = p3_97770; ({ const Value t248245[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4196)}; invoke(t248244, NM(108), SITE(161890), t248245, uint32_t(5)); }); });
(void)({ const Value t248246 = p3_97770; ({ const Value t248247[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16228), Value(0.0)}; invoke(t248246, NM(108), SITE(161891), t248247, uint32_t(6)); }); });
(void)({ const Value t248248 = p3_97770; ({ const Value t248249[] = {Value(0.016), Value(0.027), Value(0.01), TX(1680), Value(0.0)}; invoke(t248248, NM(94), SITE(161892), t248249, uint32_t(5)); }); });
(void)({ const Value t248250 = p3_97770; ({ const Value t248251[] = {glue({TX(16229)}), Value(0.0), ({ Value t248252 = listed({TX(1659), TX(1717), TX(1718)}); element(t248252, Jmod(num(n3_97769->v), 3.0)); }), Value(0.008)}; invoke(t248250, NM(768), SITE(161893), t248251, uint32_t(4)); }); });
return undefined;
}
// dropped 155637
Value w18394(const Call& c) { Globals& G = *now_; (void)c;     Value p_98012 = c[0]; Value x_98013 = c[1]; Value t248868 = c[2]; if (t248868.undef()) t248868 = Value(object()); Value o_98014 = t248868; Value t248869 = c[3]; if (t248869.undef()) t248869 = Value(0.0); Value y_98015 = t248869; 
(void)({ const Value t248870 = p_98012; ({ const Value t248871[] = {add(x_98013, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t248870, NM(289), SITE(162268), t248871, uint32_t(3)); }); });
(void)({ const Value t248872 = p_98012; ({ const Value t248873[] = {glue({TX(1626), add(x_98013, Value(0.3)), TX(16308), add(x_98013, Value(0.6)), TX(16152), add(x_98013, Value(0.95)), TX(16309), add(x_98013, Value(0.7)), TX(4291), add(x_98013, Value(0.3)), TX(16310)}), TX(4256), Value(0.0)}; invoke(t248872, NM(768), SITE(162269), t248873, uint32_t(3)); }); });
(void)({ const Value t248874 = p_98012; ({ const Value t248875[] = {x_98013, add(Value((-0.03)), y_98015), Value(function(w18395, "", 1, {o_98014}, 2)), Value(0.035)}; invoke(t248874, NM(410), SITE(162270), t248875, uint32_t(4)); }); });
(void)({ const Value t248876 = p_98012; ({ const Value t248877[] = {listed({listed({add(x_98013, Value(1.05)), Value(0.0)}), listed({add(x_98013, Value(1.2)), Value(0.01)}), listed({add(x_98013, Value(1.17)), Value(0.09)}), listed({add(x_98013, Value(1.08)), Value(0.06)})}), TX(1615), G.INK14_4849, Value(0.006)}; invoke(t248876, NM(584), SITE(162271), t248877, uint32_t(4)); }); });
(void)({ const Value t248878 = p_98012; ({ const Value t248879[] = {listed({listed({add(x_98013, Value(0.72)), Value(0.0)}), listed({add(x_98013, Value(0.8)), Value(0.0)}), listed({add(x_98013, Value(0.77)), Value(0.05)})}), TX(1615), G.INK14_4849, Value(0.005)}; invoke(t248878, NM(584), SITE(162272), t248879, uint32_t(4)); }); });
return undefined;
}
// S21 156313
Value w18424(const Call& c) { Globals& G = *now_; (void)c;     Value t_98110 = c[0]; Value a2_98111 = c[1]; Value b_98112 = c[2]; 
return ({ const Value t249049[] = {Value(({ double t249050 = (num(t_98110) - num(a2_98111)); (t249050 / (num(b_98112) - num(a2_98111))); }))}; call(G.ease18_4906, undefined, t249049, uint32_t(1)); });
}
// function 157071
Value w18468(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98214 = c[0]; 
const Value t249193 = c2_98214; needObject(t249193); Value P14_98215 = get(t249193, NM(614), SITE(162475)); Value w_98216 = ({ const Value t249194[] = {TX(2785), get(P14_98215, NM(426), SITE(162476))}; construct(G.Way2_4691, t249194, uint32_t(2)); });
(void)({ const Value t249199 = ({ const Value t249197 = ({ const Value t249195 = w_98216; ({ const Value t249196[] = {Value(1.0)}; invoke(t249195, NM(625), SITE(162477), t249196, uint32_t(1)); }); }); ({ const Value t249198[] = {TX(917), Value(1.4)}; invoke(t249197, NM(904), SITE(162478), t249198, uint32_t(2)); }); }); ({ const Value t249200[] = {Value((num(get(P14_98215, NM(108), SITE(162479))) - 0.28))}; invoke(t249199, NM(900), SITE(162480), t249200, uint32_t(1)); }); });
Value t1_98217 = get(w_98216, NM(104), SITE(162481));
(void)({ const Value t249205 = ({ const Value t249203 = ({ const Value t249201 = w_98216; ({ const Value t249202[] = {Value(1.0)}; invoke(t249201, NM(625), SITE(162482), t249202, uint32_t(1)); }); }); ({ const Value t249204[] = {TX(753), Value(1.2)}; invoke(t249203, NM(904), SITE(162483), t249204, uint32_t(2)); }); }); ({ const Value t249206[] = {TX(16333), Value(0.9)}; invoke(t249205, NM(904), SITE(162484), t249206, uint32_t(2)); }); });
double hit2_98218 = (num(get(w_98216, NM(104), SITE(162485))) - 0.3);
(void)({ const Value t249213 = ({ const Value t249211 = ({ const Value t249209 = ({ const Value t249207 = w_98216; ({ const Value t249208[] = {TX(753), Value(2.0)}; invoke(t249207, NM(904), SITE(162486), t249208, uint32_t(2)); }); }); ({ const Value t249210[] = {TX(781), Value(1.2), made(SHAPE(863), {made(SHAPE(2490), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t249209, NM(904), SITE(162487), t249210, uint32_t(3)); }); }); ({ const Value t249212[] = {get(P14_98215, NM(426), SITE(162488))}; invoke(t249211, NM(900), SITE(162489), t249212, uint32_t(1)); }); }); invoke(t249213, NM(65), SITE(162490), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98216, NM(104), SITE(162491)), listed({listed({Value((num(t1_98217) - 0.6)), TX(2785), TX(16334)}), listed({Value((hit2_98218 + 0.8)), TX(2785), TX(16335)})}), listed({listed({Value(hit2_98218), TX(3793), Value((-3.0)), Value(0.8)}), listed({Value((hit2_98218 + 0.02)), TX(16336), Value(0.0), Value(0.8)})}), Value(function(w18469, "at", 1, {w_98216, Value(hit2_98218)}, 0))});
}
// function 157093
Value w18477(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98241 = c[0]; 
return ({ const Value t249243[] = {p2_98241}; call(G.creeper_1351, undefined, t249243, uint32_t(1)); });
}
// at 157119
Value w18486(const Call& c) { (void)c;   const Value h4_98262 = c.fn->held_()[0]; const Value w_98261 = c.fn->held_()[1];  Value q2_98264 = c[0]; 
return made(SHAPE(2498), {({ const Value t249305 = h4_98262; ({ const Value t249306[] = {q2_98264}; invoke(t249305, NM(6), SITE(162563), t249306, uint32_t(1)); }); }), listed({({ const Value t249307 = w_98261; ({ const Value t249308[] = {q2_98264}; invoke(t249307, NM(6), SITE(162564), t249308, uint32_t(1)); }); })})});
}
// at 157269
Value w18532(const Call& c) { (void)c;   const Value h4_98396 = c.fn->held_()[0]; const Value k_98395 = c.fn->held_()[1];  Value t_98399 = c[0]; 
return made(SHAPE(2498), {({ const Value t249646 = h4_98396; ({ const Value t249647[] = {t_98399}; invoke(t249646, NM(6), SITE(162844), t249647, uint32_t(1)); }); }), listed({({ const Value t249648 = k_98395; ({ const Value t249649[] = {t_98399}; invoke(t249648, NM(6), SITE(162845), t249649, uint32_t(1)); }); })})});
}
// function 157397
Value w18581(const Call& c) { (void)c;      
return Value(1.0);
}
// at 158248
Value w18677(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_98775 = c[0]; 
return made(SHAPE(2497), {made(SHAPE(2569), {TX(2785), get(get(self, NM(424), SITE(163975)), NM(426), SITE(163976)), Value(1.0), TX(3938), t_98775, made(SHAPE(2490), {listed({Value(0.34), Value(0.06)}), Value((less(t_98775, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w18678, "", 1, {self}, 2))})});
}
// function 158577
Value w18737(const Call& c) { (void)c;   const Value G15_98898 = c.fn->held_()[0]; const double up6_98906 = num(c.fn->held_()[1]);  Value p2_98955 = c[0]; 
for (Walk t251681(get(G15_98898, NM(1675), SITE(164764))); t251681.next();) { Value m3_98956 = t251681.now();
(void)({ const Value t251682 = p2_98955; ({ const Value t251683[] = {m3_98956, Value(0.0), Value(function(w18738, "", 1, {Value(up6_98906), G15_98898}, 2))}; invoke(t251682, NM(410), SITE(164765), t251683, uint32_t(3)); }); });
}
return undefined;
}
// function 158745
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value p2_99064 = c[0]; 
return ({ const Value t251896[] = {p2_99064, made(SHAPE(2584), {Value(1.0)})}; call(G.mug_1372, undefined, t251896, uint32_t(2)); });
}
// function 158747
Value w18765(const Call& c) { (void)c;     Value p2_99065 = c[0]; 
for (Walk t251897(listed({Value(0.03), Value(0.022), Value(0.014)})); t251897.next();) { Value r_99066 = t251897.now();
(void)({ const Value t251898 = p2_99065; ({ const Value t251899[] = {Value(0.0), Value(0.0), Value((num(r_99066) * 0.72)), r_99066, Value(0.0), TX(16416), Value(0.006)}; invoke(t251898, NM(599), SITE(165011), t251899, uint32_t(7)); }); });
}
return undefined;
}
// function 159129
Value w18849(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_99262 = c.fn->held_()[0]; const Value m3_99263 = c.fn->held_()[1]; const Value u_99265 = c.fn->held_()[2];  Value p_99266 = c[0]; 
return ({ const Value t252422[] = {p_99266, G15_99262, m3_99263, u_99265}; call(G.floor8_4998, undefined, t252422, uint32_t(4)); });
}
// lit 160140
Value w18992(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99756 = c[0]; 
return ({ const Value t253552[] = {get(c2_99756, NM(104), SITE(166179)), Value(G.SIGN2_5083), Value((G.SIGN2_5083 + 0.3))}; call(G.st_5048, undefined, t253552, uint32_t(3)); });
}
// function 160448
Value w19034(const Call& c) { (void)c;     Value u_99910 = c[0]; 
return listed({Value((0.032 - (num(u_99910) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_99910) * 5.0)))))});
}
// function 160673
Value w19058(const Call& c) { (void)c;   const Value t_99963 = c.fn->held_()[0];  const Value t254324 = listOf(c[0]); Value a2_99966 = element(t254324, 0.0); Value d_99967 = element(t254324, 1.0); 
return Value((less(t_99963, a2_99966, 3) && less(t_99963, add(a2_99966, d_99967), 0)));
}
// goal 160734
Value w19064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t254393 = self; needObject(t254393); Value w_99992 = get(t254393, NM(30), SITE(166865)); Value L3_99993 = get(t254393, NM(154), SITE(166866)); Value low9_99994 = get(t254393, NM(429), SITE(166867)); Value on13_99995 = get(t254393, NM(81), SITE(166868)); Value t_99996 = get(self, NM(104), SITE(166869)); Value P14_99998 = get(L3_99993, NM(2579), SITE(166870)); Value rest5_99999 = made(SHAPE(2614), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_99995)) {
return rest5_99999;
}
if (truthy(low9_99994)) {
return ({ Obj* t254394 = object(2); copyInto(t254394, rest5_99999); t254394->put(NM(834), Value(1.0)); Value{t254394}; });
}
if ((equal(on13_99995, TX(2918)) && less(t_99996, Value((G.RING2_5112 - 1.1)), 1))) {
{
if (less(t_99996, Value((num(get(G.END_5110, NM(1910), SITE(166871))) - 1.1)), 1)) {
return rest5_99999;
}
Value c2_100005 = get(L3_99993, NM(1102), SITE(166872)); double s2_100006 = ({ double t254395 = (num(w_99992) * 0.6); (t254395 / num(get(c2_100005, NM(30), SITE(166873)))); });
Value g_100007 = ({ Value t254398 = ({ Value t254396 = get(c2_100005, NM(0), SITE(166874)); add(t254396, Value((num(get(c2_100005, NM(30), SITE(166875))) / 2.0))); }); Value t254399 = ({ Value t254397 = get(c2_100005, NM(33), SITE(166876)); add(t254397, Value((num(get(c2_100005, NM(30), SITE(166877))) * 0.71))); }); double t254400 = (num(w_99992) / 2.0); f19065(Value(s2_100006), t254398, t254399, t254400, (num(get(L3_99993, NM(811), SITE(166878))) * 0.53)); });
return ({ Obj* t254401 = object(3); copyInto(t254401, g_100007); t254401->put(NM(0), Value(({ Value t254402 = get(g_100007, NM(0), SITE(166879)); Jmax(num(t254402), (num(w_99992) - (num(w_99992) * s2_100006))); }))); t254401->put(NM(834), Value(1.0)); Value{t254401}; });
}
}
return ({ Obj* t254403 = object(2); copyInto(t254403, ({ Value t254406 = get(L3_99993, NM(5), SITE(166880)); Value t254407 = ({ Value t254404 = get(P14_99998, NM(0), SITE(166881)); add(t254404, Value((num(get(P14_99998, NM(30), SITE(166882))) / 2.0))); }); Value t254408 = ({ Value t254405 = get(P14_99998, NM(33), SITE(166883)); add(t254405, get(P14_99998, NM(167), SITE(166884))); }); double t254409 = (num(w_99992) / 2.0); f19065(t254406, t254407, t254408, t254409, (num(get(L3_99993, NM(811), SITE(166885))) - 16.0)); })); t254403->put(NM(834), Value(1.0)); Value{t254403}; });
}
// at14 160735
Value f19065(Value s2_100000, Value fx2_100001, Value fy2_100002, double X_100003, double Y_100004) { 
return made(SHAPE(2622), {s2_100000, Value((X_100003 - (num(fx2_100001) * num(s2_100000)))), Value((Y_100004 - (num(fy2_100002) * num(s2_100000))))});
}
// function 161432
Value w19154(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t255419 = null; set(self, NM(67), t255419, SITE(167680)); t255419; });
(void)({ const bool t255420 = true; set(self, NM(1255), Value(t255420), SITE(167681)); t255420; });
return undefined;
}
// function 162012
Value w19230(const Call& c) { Globals& G = *now_; (void)c;   const Value e_100747 = c.fn->held_()[0];  const Value t256341 = listOf(c[0]); Value q2_100752 = element(t256341, 0.0); Value r_100753 = element(t256341, 1.0); 
return Value(Jround(num(({ const Value t256342[] = {q2_100752, r_100753, e_100747}; call(G.mix37_5152, undefined, t256342, uint32_t(3)); }))));
}
// back 163271
Value w19429(const Call& c) { Globals& G = *now_; (void)c;     Value p_101396 = c[0]; Value w_101397 = c[1]; Value h4_101398 = c[2]; 
(void)({ const Value t257918[] = {p_101396, Value((-0.1)), add(w_101397, Value(0.2)), h4_101398, TX(17129)}; call(G.block5_5194, undefined, t257918, uint32_t(5)); });
(void)({ const Value t257919 = p_101396; ({ const Value t257920[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t257921 = p_101396; ({ const Value t257922[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17130)}), listed({Value(0.45), TX(17131)}), listed({Value(1.0), TX(1713)})}; invoke(t257921, NM(201), SITE(168997), t257922, uint32_t(7)); }); }), G.INK21_5172}; invoke(t257919, NM(108), SITE(168998), t257920, uint32_t(6)); }); });
(void)({ const Value t257923 = p_101396; ({ const Value t257924[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17132), Value(0.0)}; invoke(t257923, NM(584), SITE(168999), t257924, uint32_t(3)); }); });
(void)({ const Value t257925 = p_101396; ({ const Value t257926[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17133), Value(0.0)}; invoke(t257925, NM(108), SITE(169000), t257926, uint32_t(6)); }); });
(void)({ const Value t257927 = p_101396; ({ const Value t257928[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(3985)}; invoke(t257927, NM(108), SITE(169001), t257928, uint32_t(5)); }); });
(void)({ const Value t257929 = p_101396; ({ const Value t257930[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(3985)}; invoke(t257929, NM(108), SITE(169002), t257930, uint32_t(5)); }); });
(void)({ const Value t257931[] = {p_101396, Value(0.2), Value(1.16), Value(2.05), TX(4474), Value(0.23), Value(0.02)}; call(G.planks3_5201, undefined, t257931, uint32_t(7)); });
(void)({ const Value t257932 = p_101396; ({ const Value t257933[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17134), Value(0.1)}; invoke(t257932, NM(168), SITE(169003), t257933, uint32_t(3)); }); });
(void)({ const Value t257934[] = {p_101396, w_101397, TX(17071), Value(0.08)}; call(G.tarmac2_5193, undefined, t257934, uint32_t(4)); });
(void)({ const Value t257935 = p_101396; ({ const Value t257936[] = {Value(4.0), Value(1.08), Value(function(w19430, "", 1, {}, 2))}; invoke(t257935, NM(410), SITE(169004), t257936, uint32_t(3)); }); });
return undefined;
}
// palm4 163788
Value w19482(const Call& c) { Globals& G = *now_; (void)c;     Value p_101552 = c[0]; Value k_101553 = c[1]; 
return ({ const Value t258297 = p_101552; ({ const Value t258298[] = {TX(17194), k_101553, G.INK3_1332, Value(0.002)}; invoke(t258297, NM(768), SITE(169251), t258298, uint32_t(4)); }); });
}
// live 164500
Value w19610(const Call& c) { Globals& G = *now_; (void)c;     Value p_101950 = c[0]; Value t_101951 = c[1]; Value q2_101952 = c[2]; 
(void)({ const Value t259357 = q2_101952; ({ const Value t259358[] = {p_101950, t_101951, TX(14330), Value(0.72), made(SHAPE(2701), {Value(1.0), TX(1000), TX(614)}), Value((-0.02))}; invoke(t259357, NM(1927), SITE(169731), t259358, uint32_t(6)); }); });
(void)({ const Value t259359 = q2_101952; ({ const Value t259360[] = {p_101950, t_101951, TX(14326), Value(2.68), made(SHAPE(2702), {Value((-1.0)), Value(1.0), TX(857)})}; invoke(t259359, NM(1927), SITE(169732), t259360, uint32_t(5)); }); });
(void)({ const Value t259361[] = {p_101950, t_101951, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_5190, undefined, t259361, uint32_t(5)); });
(void)({ const Value t259362[] = {p_101950, t_101951, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_5190, undefined, t259362, uint32_t(5)); });
return undefined;
}
// back 164660
Value w19639(const Call& c) { Globals& G = *now_; (void)c;     Value p_102018 = c[0]; Value w_102019 = c[1]; Value h4_102020 = c[2]; Value q2_102021 = c[3]; 
(void)({ const Value t259567[] = {p_102018, Value((-0.1)), add(w_102019, Value(0.2)), add(h4_102020, Value(0.2)), TX(16659)}; call(G.block5_5194, undefined, t259567, uint32_t(5)); });
(void)({ const Value t259568 = p_102018; ({ const Value t259569[] = {Value((-0.1)), Value((-2.0)), add(w_102019, Value(0.2)), Value(2.0), ({ const Value t259570 = p_102018; ({ const Value t259571[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(17425)}), listed({Value(1.0), TX(17426)})}; invoke(t259570, NM(201), SITE(169809), t259571, uint32_t(6)); }); }), Value(0.0)}; invoke(t259568, NM(108), SITE(169810), t259569, uint32_t(6)); }); });
(void)({ const Value t259572 = p_102018; ({ const Value t259573[] = {Value(2.35), Value(1.35), Value(function(w19640, "", 1, {}, 2))}; invoke(t259572, NM(410), SITE(169811), t259573, uint32_t(3)); }); });
(void)({ const Value t259574 = p_102018; ({ const Value t259575[] = {Value(4.3), Value(1.2), Value(0.9), Value(0.7), ({ const Value t259576 = p_102018; ({ const Value t259577[] = {Value(0.0), Value(1.2), Value(0.0), Value(1.9), listed({Value(0.0), TX(17401)}), listed({Value(1.0), TX(17400)})}; invoke(t259576, NM(201), SITE(169812), t259577, uint32_t(6)); }); }), TX(17228), Value(0.0), Value(0.06)}; invoke(t259574, NM(108), SITE(169813), t259575, uint32_t(8)); }); });
(void)({ const Value t259578 = p_102018; ({ const Value t259579[] = {Value(0.22), Value(0.0), Value(function(w19641, "", 1, {}, 2))}; invoke(t259578, NM(410), SITE(169814), t259579, uint32_t(3)); }); });
if (truthy(get(q2_102021, NM(827), SITE(169815)))) {
(void)({ const Value t259580[] = {p_102018, get(q2_102021, NM(827), SITE(169816)), Value(4.4), Value(1.0)}; call(G.auto_5186, undefined, t259580, uint32_t(4)); });
}
return undefined;
}
// over 165772
Value w19857(const Call& c) { Globals& G = *now_; (void)c;     Value p_102685 = c[0]; Value t_102686 = c[1]; Value q3_102687 = c[2]; 
for (Walk t261215(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t261215.next();) { const Value t261216 = listOf(t261215.now()); Value a2_102688 = element(t261216, 0.0); Value b_102689 = element(t261216, 1.0);
(void)({ const Value t261217 = p_102685; ({ const Value t261218[] = {a2_102688, Value((num(get(q3_102687, NM(186), SITE(170580))) * num(b_102689))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t261219[] = {Value((num(t_102686) * 13.0))}; call(G.sin11_5227, undefined, t261219, uint32_t(1)); })))))}; invoke(t261217, NM(288), SITE(170581), t261218, uint32_t(5)); }); });
}
return undefined;
}
// skip 165867
Value w19877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(false);
}
// cast 166090
Value w19903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_102813 = c[0]; 
Value s2_102814 = construct(global(NM(433), SITE(170977)), nullptr, uint32_t(0));
for (Walk t261619(l_102813); t261619.next();) { Value q2_102815 = t261619.now();
{
if (equal(element(q2_102815, 0.0), TX(1383))) {
break;
}
if (truthy(element(q2_102815, 0.0))) {
(void)({ const Value t261620 = s2_102814; ({ const Value t261621[] = {element(q2_102815, 0.0)}; invoke(t261620, NM(437), SITE(170978), t261621, uint32_t(1)); }); });
}
}
}
return s2_102814;
}
// all 166125
Value w19908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_102821 = 0.0;
while (truthy(({ const Value t261669 = lengthOf(get(self, NM(213), SITE(171027)), SITE(171028)); !truthy(t261669) ? t261669 : Value((({ const double t261668 = n3_102821; n3_102821 = (t261668 + 1.0); t261668; }) < 60.0)); }))) {
{
Value told5_102822 = get(self, NM(2295), SITE(171029));
(void)({ const Value t261670 = self; invoke(t261670, NM(474), SITE(171030), nullptr, uint32_t(0)); });
if (!equal(told5_102822, get(self, NM(2295), SITE(171031)))) {
break;
}
}
}
return undefined;
}
// function 166832
Value w20084(const Call& c) { (void)c;     Value a2_103166 = c[0]; Value b_103167 = c[1]; 
return Value((num(a2_103166) - num(b_103167)));
}
// built2 166903
Value w20113(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t263223 = ({ const Value t263222 = ({ Value t263218; t263218 = ({ const Value t263221 = ({ const Value t263219 = G.store4_4149; ({ const Value t263220[] = {TX(4656), null}; invoke(t263219, NM(159), SITE(172689), t263220, uint32_t(2)); }); }); if (t263221.none()) goto L263217; get(t263221, NM(1376), SITE(172690)); }); L263217: t263218; }); truthy(t263222) ? t263222 : Value(array()); }); ({ const Value t263224[] = {Value(function(w20114, "", 1, {}, 2))}; invoke(t263223, NM(4), SITE(172691), t263224, uint32_t(1)); }); });
}
// function 167933
Value w20223(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_103320 = c.fn->held_()[0];   
(void)call(G.togThree_5450, undefined, nullptr, uint32_t(0));
if (!equal(q2_103320, TX(4708))) {
(void)call(G.peek_5439, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)w181, "germanchurches.js:49 function"},
{(const void*)f255, "germanyland.js:136 shopfront"},
{(const void*)f341, "road.js:35 wished"}, {(const void*)w341, "road.js:35 wished"},
{(const void*)w399, "road.js:208 function"},
{(const void*)w409, "road.js:211 heading"},
{(const void*)f439, "roadcars.js:75 line8"},
{(const void*)f491, "figure.js:154 caps"},
{(const void*)w604, "figure.js:203 surf"},
{(const void*)w923, "stationlocal.js:92 function"},
{(const void*)w972, "stationlocal.js:122 function"},
{(const void*)w1101, "stationwild.js:33 function"},
{(const void*)g1185, "stationwild.js:64 function"}, {(const void*)w1185, "stationwild.js:64 function"},
{(const void*)w1217, "stationrest.js:51 function"},
{(const void*)w1233, "stationrest.js:58 function"},
{(const void*)w1244, "stationrest.js:63 function"},
{(const void*)g1328, "stationplays.js:19 poo"}, {(const void*)w1328, "stationplays.js:19 poo"},
{(const void*)w1336, "stationplays.js:36 function"},
{(const void*)g1337, "stationplays.js:38 wash"}, {(const void*)w1337, "stationplays.js:38 wash"},
{(const void*)g1338, "stationplays.js:39 oil"}, {(const void*)w1338, "stationplays.js:39 oil"},
{(const void*)w1420, "stationway.js:22 function"},
{(const void*)w1442, "stationlife.js:229 function"},
{(const void*)w1579, "carart.js:1299 function"},
{(const void*)f1655, "cloudpaint.js:73 mass"},
{(const void*)f1700, "weather.js:169 n3"},
{(const void*)f1728, "shopwrecks.js:35 cyl2"},
{(const void*)w1745, "roadcut.js:18 function"},
{(const void*)f1888, "light.js:103 col"},
{(const void*)f1910, "lightview.js:9 mist"},
{(const void*)f1943, "roadview.js:322 glowOver"},
{(const void*)f2015, "roadview.js:439 mat5"}, {(const void*)w2015, "roadview.js:439 mat5"},
{(const void*)f2101, "roadview.js:620 posts3"}, {(const void*)w2101, "roadview.js:620 posts3"},
{(const void*)f2112, "roadview.js:637 plate5"},
{(const void*)f2165, "roadview.js:168 beamOf"},
{(const void*)f2464, "nevadacanyon.js:31 rocks"},
{(const void*)w2662, "asiaview.js:135 function"},
{(const void*)w2725, "asiaplaces.js:71 function"},
{(const void*)w2735, "asiaplaces.js:94 function"},
{(const void*)w2799, "africaplaces.js:109 function"},
{(const void*)f2831, "floridaview.js:120 over13"}, {(const void*)w2831, "floridaview.js:120 over13"},
{(const void*)f2956, "moontown.js:148 flyers"},
{(const void*)w3023, "mooncity.js:108 function"},
{(const void*)w3030, "mooncity.js:111 function"},
{(const void*)w3033, "mooncity.js:112 function"},
{(const void*)f3057, "mooncity.js:131 welders"}, {(const void*)w3057, "mooncity.js:131 welders"},
{(const void*)f3059, "mooncity.js:133 sparks"},
{(const void*)w3137, "mooncity.js:231 function"},
{(const void*)w3282, "dreamview.js:169 function"},
{(const void*)f3303, "japankit.js:143 h4"},
{(const void*)w3368, "japantokyo.js:101 function"},
{(const void*)w3474, "japantowns.js:30 function"},
{(const void*)w3483, "japantowns.js:41 function"},
{(const void*)f3494, "japansights.js:42 plaza"}, {(const void*)w3494, "japansights.js:42 plaza"},
{(const void*)w3640, "gallery.js:17 function"},
{(const void*)f3652, "portal.js:34 Q"},
{(const void*)f3702, "fans.js:32 blob3"},
{(const void*)f3780, "mend.js:20 cut3"},
{(const void*)w3849, "form3.js:124 function"},
{(const void*)f3953, "houses.js:26 afar"},
{(const void*)f3996, "storypeople.js:16 P14"},
{(const void*)w3998, "storypeople.js:21 kiosk"},
{(const void*)w4025, "meet.js:10 made"},
{(const void*)w4033, "meet.js:41 function"},
{(const void*)w4062, "meet.js:82 function"},
{(const void*)f4123, "tokyo.js:36 up6"}, {(const void*)w4123, "tokyo.js:36 up6"},
{(const void*)w4329, "solid.js:76 function"},
{(const void*)f4367, "solid.js:121 nt"},
{(const void*)f4460, "out.js:76 o"},
{(const void*)w4548, "crash.js:141 bag"},
{(const void*)w4626, "builder.js:31 function"},
{(const void*)w4699, "builder.js:45 function"},
{(const void*)f4725, "builder.js:95 seen2"}, {(const void*)w4725, "builder.js:95 seen2"},
{(const void*)f4727, "builder.js:98 steps3"},
{(const void*)f4741, "story.js:528 telling"},
{(const void*)f4814, "career.js:335 roadJob"},
{(const void*)w4826, "career.js:348 prace"},
{(const void*)w4834, "career.js:354 function"},
{(const void*)f5120, "shopunder.js:15 down3"},
{(const void*)f5192, "shopollie.js:89 dim11"},
{(const void*)w5223, "shopollie.js:144 function"},
{(const void*)f5226, "shopollie.js:159 swap"}, {(const void*)w5226, "shopollie.js:159 swap"},
{(const void*)f5232, "shopdrive.js:18 put6"},
{(const void*)w5260, "shopdrive.js:41 function"},
{(const void*)w5332, "shophome.js:71 function"},
{(const void*)w5507, "shopshed.js:280 function"},
{(const void*)w5545, "shoppaint.js:44 view"},
{(const void*)f5555, "shopacts.js:14 wheels"}, {(const void*)w5555, "shopacts.js:14 wheels"},
{(const void*)w5650, "shopacts.js:174 function"},
{(const void*)w5670, "shopvoice.js:30 function"},
{(const void*)w5923, "report.js:22 turn"},
{(const void*)w5924, "report.js:23 fault"},
{(const void*)w5933, "report.js:37 function"},
{(const void*)w5949, "beat.js:11 function"},
{(const void*)w5985, "roadshape.js:84 tracksOf"},
{(const void*)w6002, "motion.js:75 metres"},
{(const void*)w6092, "draw.js:161 function"},
{(const void*)w6282, "dials2.js:350 max"},
{(const void*)w6419, "dials.js:215 back"},
{(const void*)w6498, "dials.js:361 function"},
{(const void*)w6596, "puff.js:3 make"},
{(const void*)w6629, "form.js:37 beginPath"},
{(const void*)w6756, "germanchurches.js:38 draw"},
{(const void*)w6793, "germanydom.js:51 wet"},
{(const void*)w7008, "germanysights.js:149 function"},
{(const void*)w7152, "germanylittles.js:50 beergarden"},
{(const void*)f7219, "road.js:7 r"}, {(const void*)w7219, "road.js:7 r"},
{(const void*)w7285, "roadhorn.js:57 function"},
{(const void*)w7336, "roadfast.js:69 end"},
{(const void*)w7412, "roadroom.js:16 slip"},
{(const void*)w7444, "roadhand.js:21 ahead"},
{(const void*)w7512, "traffic.js:144 free"},
{(const void*)w7571, "figure.js:54 fan"},
{(const void*)w7574, "figure.js:57 twist"},
{(const void*)w7617, "figure.js:100 bow"},
{(const void*)w7796, "stationroom.js:7 hash2"},
{(const void*)w7844, "roadstop.js:95 shop"},
{(const void*)w7860, "roadstop.js:125 berth"},
{(const void*)g7908, "stationlocal.js:7 function"}, {(const void*)w7908, "stationlocal.js:7 function"},
{(const void*)w7938, "stationlocal.js:37 function"},
{(const void*)w7941, "stationwild.js:4 door"},
{(const void*)g8015, "stationplays.js:100 function"}, {(const void*)w8015, "stationplays.js:100 function"},
{(const void*)g8040, "stationplays.js:112 function"}, {(const void*)w8040, "stationplays.js:112 function"},
{(const void*)w8068, "stationway.js:48 ours"},
{(const void*)g8077, "stationlife.js:45 step4"}, {(const void*)w8077, "stationlife.js:45 step4"},
{(const void*)w8167, "stationlife.js:161 before"},
{(const void*)w8198, "stationlife.js:194 block"},
{(const void*)w8213, "stationlife.js:210 function"},
{(const void*)w8229, "stationlife.js:224 outside"},
{(const void*)w8285, "stationlife.js:257 wheelchair"},
{(const void*)w8288, "stationlife.js:257 handcart"},
{(const void*)w8301, "stationlife.js:260 saucer"},
{(const void*)w8341, "roadherd.js:17 function"},
{(const void*)w8386, "paint.js:72 hills"},
{(const void*)w8412, "paint.js:98 other"},
{(const void*)w8467, "carart.js:1332 vivid"},
{(const void*)w8542, "shopthings.js:1 vice"},
{(const void*)w8545, "roadage.js:40 pick3"},
{(const void*)f8575, "roadage.js:72 put6"},
{(const void*)w8641, "roadage.js:156 function"},
{(const void*)w8727, "clouds.js:119 function"},
{(const void*)w8737, "clouds.js:146 work"},
{(const void*)w8768, "weather.js:141 under"},
{(const void*)f8860, "wild.js:152 shape11"},
{(const void*)w9141, "light.js:31 function"},
{(const void*)w9151, "light.js:142 S5"},
{(const void*)w9248, "alpssights.js:6 across"},
{(const void*)w9537, "nevadaview.js:14 box"},
{(const void*)w9568, "nevadaview.js:41 pinyon"},
{(const void*)f9682, "nevadaview.js:341 mat5"},
{(const void*)w9733, "nevadaland.js:98 function"},
{(const void*)w9768, "nevadaregions.js:6 summer2"},
{(const void*)w9879, "nevadasights.js:81 megachurch"},
{(const void*)w9881, "nevadasights.js:81 function"},
{(const void*)w9904, "nevadasights.js:112 sternwheeler"},
{(const void*)w9915, "nevadasights.js:125 runwayjets"},
{(const void*)w9973, "nevadalittles.js:21 umbrella3"},
{(const void*)w10097, "nevadalittles.js:174 tractorold"},
{(const void*)f10127, "nevadacity.js:36 show3"},
{(const void*)w10272, "africalittles.js:15 shirtOf"},
{(const void*)w10294, "africalittles.js:37 each"},
{(const void*)w10330, "africalittles.js:60 function"},
{(const void*)w10400, "africaview.js:29 function"},
{(const void*)f10512, "africamarket.js:12 hand7"},
{(const void*)f10602, "asiaview.js:42 X"},
{(const void*)w10608, "asiaview.js:49 fern"},
{(const void*)w10694, "asiaview.js:316 dogs"},
{(const void*)w10753, "asiaplaces.js:18 treefern"},
{(const void*)w10834, "asiaplaces.js:229 cabbages"},
{(const void*)w10986, "africa.js:9 hot2"},
{(const void*)w11049, "asiabazaar.js:8 function"},
{(const void*)w11134, "asia.js:22 delta"},
{(const void*)w11232, "floridaview.js:164 cinema"},
{(const void*)w11317, "floridaview.js:261 gator"},
{(const void*)w11349, "floridaview.js:297 lev_"},
{(const void*)f11398, "floridaplaces.js:149 s2"},
{(const void*)w11424, "floridaplaces.js:176 cathedral"},
{(const void*)w11467, "floridaplaces.js:215 pirateship"},
{(const void*)w11512, "floridaplaces.js:262 otters"},
{(const void*)f11519, "floridaplaces.js:272 x"},
{(const void*)w11520, "floridaplaces.js:272 function"},
{(const void*)w11647, "moonlock.js:21 locksNear"},
{(const void*)f11703, "moonstamp.js:50 r"},
{(const void*)f11731, "moonstamp.js:78 r"},
{(const void*)w11756, "moontown.js:39 function"},
{(const void*)w11803, "moontown.js:91 statue"},
{(const void*)w11853, "mooncity.js:16 ground"},
{(const void*)w12014, "moonstation.js:71 function"},
{(const void*)f12193, "japankit.js:116 add10"},
{(const void*)w12284, "japanplaces.js:17 farmhouse"},
{(const void*)w12341, "japanplaces.js:74 function"},
{(const void*)w12369, "japanroad.js:11 runs2"},
{(const void*)w12545, "japan.js:18 function"},
{(const void*)w12546, "japan.js:19 hills3"},
{(const void*)w12701, "bridges.js:8 at8"},
{(const void*)w12731, "sites.js:43 pickup"},
{(const void*)w12751, "sites.js:71 turn"},
{(const void*)w12755, "sites.js:74 seat"},
{(const void*)w12816, "sites.js:147 function"},
{(const void*)w12842, "sites.js:213 build"},
{(const void*)w12920, "close.js:19 function"},
{(const void*)w12972, "moon.js:50 bore"},
{(const void*)f13030, "moon.js:99 r0"}, {(const void*)w13030, "moon.js:99 r0"},
{(const void*)w13081, "moon.js:138 front"},
{(const void*)w13093, "moon.js:143 crane"},
{(const void*)f13156, "moon.js:161 left"},
{(const void*)w13240, "form3.js:95 function"},
{(const void*)w13314, "cast.js:31 where"},
{(const void*)w13374, "scene.js:43 zOf"},
{(const void*)f13389, "scene.js:69 one8"},
{(const void*)w13423, "scene.js:90 function"},
{(const void*)w13446, "scene.js:99 function"},
{(const void*)f13481, "scene.js:130 W8"},
{(const void*)w13542, "scene.js:204 work"},
{(const void*)w13630, "sky.js:45 function"},
{(const void*)w13679, "solid.js:4 function"},
{(const void*)w13763, "traffic.js:173 back"},
{(const void*)w13789, "traffic.js:228 nose"},
{(const void*)w13901, "traffic.js:416 nose"},
{(const void*)w14155, "young.js:5 R"},
{(const void*)f14172, "young.js:16 t"},
{(const void*)w14206, "young.js:215 rear"},
{(const void*)w14231, "young.js:475 function"},
{(const void*)w14354, "icons.js:26 knob"},
{(const void*)w14384, "icons.js:360 dash"},
{(const void*)w14454, "cars3.js:299 front"},
{(const void*)w14671, "out.js:71 outOf"},
{(const void*)w14739, "herd.js:6 beat"},
{(const void*)w14779, "moonview.js:52 tunnel"},
{(const void*)f14790, "moonview.js:72 quad2"},
{(const void*)w14834, "others.js:16 constructor"},
{(const void*)w14883, "hall.js:10 function"},
{(const void*)w14899, "view.js:17 shine"},
{(const void*)w15000, "clocks.js:55 on"},
{(const void*)w15005, "clocks.js:72 on"},
{(const void*)w15051, "clocks.js:236 paint"},
{(const void*)w15053, "clocks.js:237 function"},
{(const void*)w15284, "heat.js:6 paper"},
{(const void*)w15375, "scene.js:313 engineGoes"},
{(const void*)w15380, "scene.js:344 burns"},
{(const void*)w15398, "scene.js:395 function"},
{(const void*)w15408, "scene.js:422 stuck"},
{(const void*)w15486, "crash.js:43 speed"},
{(const void*)w15496, "crash.js:86 marks"},
{(const void*)w15503, "crash.js:102 sparks"},
{(const void*)w15515, "crash.js:126 function"},
{(const void*)w15561, "strip.js:18 three"},
{(const void*)w15562, "strip.js:19 waits"},
{(const void*)w15754, "crowd.js:229 pick"},
{(const void*)w15841, "surroundlife.js:41 function"},
{(const void*)w15852, "surroundlife.js:53 function"},
{(const void*)w15955, "surroundlife.js:162 function"},
{(const void*)w16063, "surround.js:64 function"},
{(const void*)w16064, "surround.js:65 function"},
{(const void*)w16105, "surround.js:108 function"},
{(const void*)w16153, "surround.js:160 function"},
{(const void*)w16175, "surround.js:166 function"},
{(const void*)w16318, "station.js:144 start"},
{(const void*)w16569, "venue.js:39 ground"},
{(const void*)w16609, "venue.js:100 function"},
{(const void*)w16796, "tour.js:194 function"},
{(const void*)w16821, "pad.js:20 layout3"},
{(const void*)w16861, "rumble.js:16 lasting"},
{(const void*)w16926, "story.js:122 log"},
{(const void*)w16939, "story.js:147 then"},
{(const void*)w17036, "story.js:320 log"},
{(const void*)w17073, "story.js:383 then"},
{(const void*)w17095, "story.js:426 none"},
{(const void*)w17117, "story.js:478 function"},
{(const void*)w17128, "story.js:497 function"},
{(const void*)w17146, "career.js:13 clamp29"},
{(const void*)w17219, "career.js:231 expected"},
{(const void*)w17255, "career.js:301 ofWorth"},
{(const void*)w17276, "career.js:428 clean"},
{(const void*)w17293, "career.js:456 title"},
{(const void*)w17296, "career.js:457 title"},
{(const void*)w17301, "career.js:459 ok"},
{(const void*)w17357, "career.js:474 ok"},
{(const void*)w17818, "shopmarta.js:6 put"},
{(const void*)w17890, "shopollie.js:1 rest"},
{(const void*)w17991, "shopollie.js:116 function"},
{(const void*)w17994, "shopollie.js:120 key4"},
{(const void*)w17995, "shopollie.js:121 state"},
{(const void*)w17997, "shopollie.js:125 function"},
{(const void*)w18004, "shopollie.js:148 slung"},
{(const void*)w18031, "shopollie.js:181 function"},
{(const void*)w18066, "shopollie.js:192 function"},
{(const void*)w18096, "shopdrive.js:1 PLACES"},
{(const void*)w18163, "shophome.js:27 function"},
{(const void*)w18171, "shophome.js:31 function"},
{(const void*)w18188, "shophome.js:77 function"},
{(const void*)w18208, "shophome.js:93 function"},
{(const void*)w18273, "shophome.js:141 at"},
{(const void*)w18303, "shopshed.js:49 function"},
{(const void*)w18394, "shopshed.js:160 dropped"},
{(const void*)w18424, "shopacts.js:8 S21"},
{(const void*)w18468, "shoplife.js:22 function"},
{(const void*)w18477, "shoplife.js:23 function"},
{(const void*)w18486, "shoplife.js:26 at"},
{(const void*)w18532, "shoplife.js:39 at"},
{(const void*)w18581, "shoplife.js:57 function"},
{(const void*)w18677, "shop.js:33 at"},
{(const void*)w18737, "shop.js:92 function"},
{(const void*)w18764, "shop.js:116 function"},
{(const void*)w18765, "shop.js:116 function"},
{(const void*)w18849, "shopdeal.js:60 function"},
{(const void*)w18992, "firstplaces.js:118 lit"},
{(const void*)w19034, "firstevening.js:29 function"},
{(const void*)w19058, "firstevening.js:74 function"},
{(const void*)w19064, "firstevening.js:86 goal"},
{(const void*)f19065, "firstevening.js:87 at14"},
{(const void*)w19154, "tin.js:39 function"},
{(const void*)w19230, "lastweek.js:65 function"},
{(const void*)w19429, "weekcard.js:171 back"},
{(const void*)w19482, "storynear.js:96 palm4"},
{(const void*)w19610, "storyart.js:108 live"},
{(const void*)w19639, "storyart.js:121 back"},
{(const void*)w19857, "storyart.js:212 over"},
{(const void*)w19877, "storyart.js:228 skip"},
{(const void*)w19903, "storyview.js:44 cast"},
{(const void*)w19908, "storyview.js:54 all"},
{(const void*)w20084, "careerview.js:241 function"},
{(const void*)w20113, "main.js:21 built2"},
{(const void*)w20223, "main.js:252 function"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
