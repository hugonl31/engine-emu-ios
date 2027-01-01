#include "game.hpp"
// glows 10936
Value f110(Value q2_8967, Value soft9_8956) { 
Value f4_8968 = get(q2_8967, NM(27), SITE(793));
return ({ const bool t1128 = (!equal(Value(kindOf(f4_8968)), TX(112)) && !!truthy(f4_8968)); !t1128 ? Value(t1128) : ({ const Value t1127 = get(f4_8968, NM(240), SITE(794)); truthy(t1127) ? t1127 : ({ const Value t1125 = soft9_8956; ({ const Value t1126[] = {f4_8968}; invoke(t1125, NM(58), SITE(795), t1126, uint32_t(1)); }); }); }); });
}
Value w110(const Call& c) { (void)c; const Value soft9_8956 = c.fn->held_()[0]; return Value(f110(c[0], soft9_8956)); }
// function 12921
Value w223(const Call& c) { (void)c;   const Value d_9867 = c.fn->held_()[0];  Value v_9891 = c[0]; 
return Value((num(v_9891) * (truthy(d_9867) ? 0.8 : 0.98)));
}
// ink2 16489
Value f283(Value q2_10407, double up6_10408, Value K2_10393, Value L5_10401, Value on13_10400) { if (missing(up6_10408)) up6_10408 = 0.7; 
return ({ const Value t4013 = K2_10393; ({ const Value t4014[] = {({ const Value t4015 = K2_10393; ({ const Value t4016[] = {({ const Value t4017 = L5_10401; ({ const Value t4018[] = {({ const Value t4019 = q2_10407; ({ const Value t4020[] = {Value(function(w284, "", 2, {}, 2))}; invoke(t4019, NM(16), SITE(2562), t4020, uint32_t(1)); }); })}; invoke(t4017, NM(297), SITE(2563), t4018, uint32_t(1)); }); }), ({ const Value t4021 = q2_10407; ({ const Value t4022[] = {Value(function(w285, "", 1, {Value(up6_10408)}, 2))}; invoke(t4021, NM(16), SITE(2564), t4022, uint32_t(1)); }); }), on13_10400}; invoke(t4015, NM(264), SITE(2565), t4016, uint32_t(3)); }); })}; invoke(t4013, NM(263), SITE(2566), t4014, uint32_t(1)); }); });
}
// function 20544
Value w347(const Call& c) { (void)c;   Box* top3_10788 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10793 = c.fn->held_()[1]; Box* b_10868 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_10869 = c[0]; Value i_10870 = c[1]; 
if (({ double t5143 = std::fabs((num(x2_10869) - num(top3_10788->v))); (t5143 < std::fabs(({ Value t5142 = element(X_10793, b_10868->v); (num(t5142) - num(top3_10788->v)); }))); })) {
(void)(b_10868->v = i_10870);
}
return undefined;
}
// free4 20858
Value f398(Value x_11085, double r_11086, Value out10_11072, Value was_11080, Value what_11074) { 
return ({ const Value t5348 = ({ const bool t5345 = (less(x_11085, Value(4000.0), 1) && less(x_11085, Value((num(get(out10_11072, NM(192), SITE(3380))) - 4000.0)), 0)); !t5345 ? Value(t5345) : ({ const Value t5343 = was_11080; ({ const Value t5344[] = {Value(function(w399, "", 1, {x_11085}, 2))}; invoke(t5343, NM(331), SITE(3381), t5344, uint32_t(1)); }); }); }); !truthy(t5348) ? t5348 : Value(!truthy(({ const Value t5346 = get(out10_11072, NM(418), SITE(3382)); ({ const Value t5347[] = {Value(function(w400, "", 1, {x_11085, what_11074, Value(r_11086)}, 2))}; invoke(t5346, NM(56), SITE(3383), t5347, uint32_t(1)); }); }))); });
}
// has10 20431
Value f407(Value c2_11126, Value k_11127, Box* REG_10709) { 
return element(element(REG_10709->v, get(c2_11126, NM(120), SITE(3453))), k_11127);
}
// ok2 20500
Value f443(Value q2_11216, Value p_11214) { 
return ({ const Value t5535 = p_11214; ({ const Value t5536[] = {Value(function(w444, "", 1, {q2_11216}, 2))}; invoke(t5535, NM(331), SITE(3542), t5536, uint32_t(1)); }); });
}
Value w443(const Call& c) { (void)c; const Value p_11214 = c.fn->held_()[0]; return Value(f443(c[0], p_11214)); }
// function 23784
Value w600(const Call& c) { (void)c;     Value q2_12361 = c[0]; 
return element(q2_12361, 0.0);
}
// moto 26628
Value f649(Value st6_12726) { Globals& G = *now_; 
const Value t7878 = listOf(({ const Value t7876 = ({ const Value t7874 = ({ const Value t7872 = st6_12726; ({ const Value t7873[] = {Value(5.0)}; invoke(t7872, NM(232), SITE(4962), t7873, uint32_t(1)); }); }); ({ const Value t7875[] = {TX(349)}; invoke(t7874, NM(20), SITE(4963), t7875, uint32_t(1)); }); }); ({ const Value t7877[] = {Value(function(w650, "", 1, {}, 2))}; invoke(t7876, NM(16), SITE(4964), t7877, uint32_t(1)); }); })); Value a2_12727 = element(t7878, 0.0); Value rim4_12728 = element(t7878, 1.0); Value disc_12729 = element(t7878, 2.0); Value hub2_12730 = element(t7878, 3.0); Value laced_12731 = ({ const Value t7879 = a2_12727; ({ const Value t7880[] = {TX(360)}; invoke(t7879, NM(380), SITE(4965), t7880, uint32_t(1)); }); }); double n3_12732 = (truthy(laced_12731) ? num(element(({ const Value t7881 = a2_12727; ({ const Value t7882[] = {TX(235)}; invoke(t7881, NM(20), SITE(4966), t7882, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_12733 = construct(global(NM(397), SITE(4967)), nullptr, uint32_t(0)); Value hole5_12734 = construct(global(NM(397), SITE(4968)), nullptr, uint32_t(0)); const Value t7886 = listOf(({ const Value t7884 = ({ const Value t7883 = hub2_12730; truthy(t7883) ? t7883 : TX(361); }); ({ const Value t7885[] = {TX(1)}; invoke(t7884, NM(20), SITE(4969), t7885, uint32_t(1)); }); })); Value hr_12735 = element(t7886, 0.0); Value t7887 = element(t7886, 1.0); if (t7887.undef()) t7887 = TX(362); Value hm_12736 = t7887; Value p_12737 = construct(global(NM(397), SITE(4970)), nullptr, uint32_t(0)); Value q2_12738 = construct(global(NM(397), SITE(4971)), nullptr, uint32_t(0));
if (truthy(laced_12731)) {
{ double i_12740 = 0.0;
for (; (i_12740 < n3_12732); (i_12740 = (i_12740 + 1.0))) {
{
double t_12741 = (({ double t7889 = i_12740; (t7889 * G.TAU12_997); }) / n3_12732); double g_12742 = ((Jmod(i_12740, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_12743 = 0.2; double b_12744 = (t_12741 + (g_12742 * 0.98));
(void)({ const Value t7890 = p_12737; ({ const Value t7891[] = {Value((h4_12743 * std::cos(b_12744))), Value((h4_12743 * std::sin(b_12744)))}; invoke(t7890, NM(187), SITE(4972), t7891, uint32_t(2)); }); });
(void)({ const Value t7892 = p_12737; ({ const Value t7893[] = {Value((0.95 * std::cos(t_12741))), Value((0.95 * std::sin(t_12741)))}; invoke(t7892, NM(186), SITE(4973), t7893, uint32_t(2)); }); });
if ((Jmod(i_12740, 4.0) == 0.0)) {
{
(void)({ const Value t7894 = q2_12738; ({ const Value t7895[] = {Value((0.1 * std::cos(t_12741))), Value((0.1 * std::sin(t_12741)))}; invoke(t7894, NM(187), SITE(4974), t7895, uint32_t(2)); }); });
(void)({ const Value t7896 = q2_12738; ({ const Value t7897[] = {Value((0.95 * std::cos(t_12741))), Value((0.95 * std::sin(t_12741)))}; invoke(t7896, NM(186), SITE(4975), t7897, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t7898 = plate6_12733; ({ const Value t7899[] = {Value(1.0), Value(0.0)}; invoke(t7898, NM(187), SITE(4976), t7899, uint32_t(2)); }); });
(void)({ const Value t7900 = plate6_12733; ({ const Value t7901[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t7900, NM(196), SITE(4977), t7901, uint32_t(5)); }); });
(void)({ const Value t7902 = plate6_12733; invoke(t7902, NM(185), SITE(4978), nullptr, uint32_t(0)); });
(void)f624(plate6_12733, hole5_12734, element(({ const Value t7905 = ({ const Value t7903 = a2_12727; ({ const Value t7904[] = {Value(5.0)}; invoke(t7903, NM(232), SITE(4979), t7904, uint32_t(1)); }); }); ({ const Value t7906[] = {TX(348)}; invoke(t7905, NM(20), SITE(4980), t7906, uint32_t(1)); }); }), 0.0), Value(true));
(void)f624(p_12737, q2_12738, ({ const Value t7907 = a2_12727; ({ const Value t7908[] = {Value(5.0)}; invoke(t7907, NM(232), SITE(4981), t7908, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t7909 = global(NM(51), SITE(4982)); ({ const Value t7910[] = {listed({p_12737, q2_12738, Value(0.0)}), made(SHAPE(110), {made(SHAPE(111), {laced_12731, Value(n3_12732), plate6_12733, ({ const Value t7912 = ({ const Value t7911[] = {rim4_12728}; call(global(NM(259), SITE(4983)), undefined, t7911, uint32_t(1)); }); truthy(t7912) ? t7912 : Value(1.6); }), element(({ const Value t7914 = ({ const Value t7913 = rim4_12728; truthy(t7913) ? t7913 : TX(2); }); ({ const Value t7915[] = {TX(1)}; invoke(t7914, NM(20), SITE(4984), t7915, uint32_t(1)); }); }), 1.0), (truthy(disc_12729) ? ({ const Value t7918 = ({ const Value t7916 = disc_12729; ({ const Value t7917[] = {TX(1)}; invoke(t7916, NM(20), SITE(4985), t7917, uint32_t(1)); }); }); ({ const Value t7919[] = {global(NM(640), SITE(4986))}; invoke(t7918, NM(16), SITE(4987), t7919, uint32_t(1)); }); }) : null), Value(num(hr_12735)), hm_12736})})}; invoke(t7909, NM(470), SITE(4988), t7910, uint32_t(2)); }); });
}
// sits2 27081
Value f698(Value head6_12995, Value o_12837, Value p_12840, Value tone3_12850, Value d_12839, Value base11_12860, Value ctx_12832, bool tiny_12856, Value ink2_12851, Value grey2_12871, double u_12858, Value lv_12845, Value P15_12849, Value rgb12_12870) { Globals& G = *now_; 
if ((!truthy(get(o_12837, NM(681), SITE(5633))) || !truthy(get(p_12840, NM(682), SITE(5634))))) {
return undefined;
}
Value w_12996 = ({ const Value t8667 = get(o_12837, NM(731), SITE(5635)); truthy(t8667) ? t8667 : G.DRIVES_1049; }); Value J4_12997 = get(p_12840, NM(144), SITE(5636)); Value q2_12998 = (truthy(({ const Value t8668 = get(o_12837, NM(713), SITE(5638)); !truthy(t8668) ? t8668 : Value(less(get(get(o_12837, NM(713), SITE(5639)), NM(614), SITE(5640)), Value(0.01), 1)); })) ? get(o_12837, NM(713), SITE(5637)) : null); Value a3_12999 = ({ const Value t8670 = q2_12998; !truthy(t8670) ? t8670 : ({ const Value t8669[] = {J4_12997, q2_12998}; call(G.greets_953, undefined, t8669, uint32_t(2)); }); }); Value L5_13000 = (truthy(q2_12998) ? ({ const Value t8671[] = {J4_12997, made(SHAPE(117), {a3_12999})}; call(G.lines_965, undefined, t8671, uint32_t(2)); }) : get(p_12840, NM(682), SITE(5641))); Value c2_13001 = tone3_12850; Value R5_13002 = get(get(d_12839, NM(681), SITE(5642)), NM(227), SITE(5643)); Value skin4_13003 = ({ const Value t8672[] = {({ const Value t8673 = get(w_12996, NM(90), SITE(5644)); truthy(t8673) ? t8673 : TX(461); })}; call(c2_13001, undefined, t8672, uint32_t(1)); }); Value jac_13004 = ({ const Value t8674[] = {({ const Value t8675 = get(w_12996, NM(182), SITE(5645)); truthy(t8675) ? t8675 : get(G.DRIVES_1049, NM(182), SITE(5646)); })}; call(c2_13001, undefined, t8674, uint32_t(1)); }); Value dark5_13005 = ({ const Value t8676[] = {TX(462)}; call(c2_13001, undefined, t8676, uint32_t(1)); }); Value hat4_13006 = ({ const Value t8677 = get(d_12839, NM(642), SITE(5647)); truthy(t8677) ? t8677 : get(w_12996, NM(104), SITE(5648)); });
(void)({ const Value t8678 = base11_12860; set(ctx_12832, NM(30), t8678, SITE(5649)); t8678; });
if (truthy(R5_13002)) {
{
double t_13007 = ((num(element(R5_13002, 3.0)) * M_PI) / 180.0); double x2_13008 = (std::sin(t_13007) * num(element(R5_13002, 2.0))); double y2_13009 = (std::cos(t_13007) * num(element(R5_13002, 2.0)));
(void)({ const Value t8680 = (tiny_12856 ? ink2_12851 : ({ const Value t8679[] = {TX(463)}; call(c2_13001, undefined, t8679, uint32_t(1)); })); set(ctx_12832, NM(179), t8680, SITE(5650)); t8680; });
(void)({ const double t8681 = 2.8; set(ctx_12832, NM(183), Value(t8681), SITE(5651)); t8681; });
(void)({ const Value t8682 = TX(91); set(ctx_12832, NM(178), t8682, SITE(5652)); t8682; });
(void)({ const Value t8683 = ctx_12832; invoke(t8683, NM(180), SITE(5653), nullptr, uint32_t(0)); });
(void)({ const Value t8684 = ctx_12832; ({ const Value t8685[] = {Value((num(element(R5_13002, 0.0)) - x2_13008)), Value((num(element(R5_13002, 1.0)) - y2_13009))}; invoke(t8684, NM(187), SITE(5654), t8685, uint32_t(2)); }); });
(void)({ const Value t8686 = ctx_12832; ({ const Value t8687[] = {add(element(R5_13002, 0.0), Value(x2_13008)), add(element(R5_13002, 1.0), Value(y2_13009))}; invoke(t8686, NM(186), SITE(5655), t8687, uint32_t(2)); }); });
(void)({ const Value t8688 = ctx_12832; invoke(t8688, NM(184), SITE(5656), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8691 = ({ const Value t8690 = ({ const Value t8689 = q2_12998; !truthy(t8689) ? t8689 : Value(!truthy(get(q2_12998, NM(714), SITE(5657)))); }); !truthy(t8690) ? t8690 : Value(less(get(q2_12998, NM(614), SITE(5658)), Value(0.3), 1)); }); !truthy(t8691) ? t8691 : Value(!tiny_12856); }))) {
{
(void)({ const Value t8692 = (truthy(hat4_13006) ? dark5_13005 : skin4_13003); set(ctx_12832, NM(27), t8692, SITE(5659)); t8692; });
for (Walk t8693(({ const Value t8694[] = {a3_12999, get(q2_12998, NM(614), SITE(5660))}; call(G.fingers_1047, undefined, t8694, uint32_t(2)); })); t8693.next();) { Value f3_13010 = t8693.now();
(void)({ const Value t8695 = ctx_12832; ({ const Value t8696[] = {f3_13010}; invoke(t8695, NM(182), SITE(5661), t8696, uint32_t(1)); }); });
}
}
}
(void)({ Value t8698 = made(SHAPE(120), {jac_13004, (truthy(hat4_13006) ? dark5_13005 : skin4_13003), (truthy(hat4_13006) ? dark5_13005 : skin4_13003)}); f572(ctx_12832, L5_13000, t8698, made(SHAPE(119), {(tiny_12856 ? ink2_12851 : null), grey2_12871, Value(Jmax(0.45, (0.5 / u_12858))), (truthy(({ const Value t8697 = lv_12845; !truthy(t8697) ? t8697 : P15_12849; })) ? glue({TX(94), rgb12_12870, TX(464)}) : null)})); });
if (!truthy(get(d_12839, NM(642), SITE(5662)))) {
(void)({ Value t8702 = made(SHAPE(121), {skin4_13003, ({ const Value t8699[] = {({ const Value t8700 = get(w_12996, NM(162), SITE(5663)); truthy(t8700) ? t8700 : TX(465); })}; call(c2_13001, undefined, t8699, uint32_t(1)); }), (truthy(get(w_12996, NM(104), SITE(5665))) ? ({ const Value t8701[] = {get(w_12996, NM(104), SITE(5664))}; call(c2_13001, undefined, t8701, uint32_t(1)); }) : null)}); f569(ctx_12832, J4_12997, t8702, made(SHAPE(122), {(truthy(get(w_12996, NM(104), SITE(5666))) ? listed({call(G.HAT_1020, undefined, nullptr, uint32_t(0)), call(G.VISOR_1021, undefined, nullptr, uint32_t(0))}) : null), grey2_12871, Value(Jmax(0.45, (0.5 / u_12858))), (tiny_12856 ? ink2_12851 : null), G.GLASS3_1000, lv_12845})); });
}
return undefined;
}
// phone 35299
Value w868(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
return ({ double t12312 = (num(x_14211) - 0.02); double t12313 = (num(y_14212) - 0.01); f847(Value(t12312), Value(t12313), 0.045, 0.1, ({ const Value t12311[] = {TX(721)}; call(tint4_14203, undefined, t12311, uint32_t(1)); }), undefined, area5_14206); });
}
// I2 39531
Value f1062(Value v_15405, Value T6_15377, Value n3_15389) { 
Value o2_15406 = ({ const Value t16998 = T6_15377; ({ const Value t16999[] = {v_15405}; invoke(t16998, NM(832), SITE(11030), t16999, uint32_t(1)); }); }); double k_15407 = (0.34 + (0.62 * num(n3_15389)));
return ({ const Value t17000 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17001[] = {Value(function(w1063, "", 1, {o2_15406, Value(k_15407), v_15405, n3_15389}, 2))}; invoke(t17000, NM(16), SITE(11031), t17001, uint32_t(1)); }); });
}
Value w1062(const Call& c) { (void)c; const Value T6_15377 = c.fn->held_()[0]; const Value n3_15389 = c.fn->held_()[1]; return Value(f1062(c[0], T6_15377, n3_15389)); }
// function 41230
Value w1169(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_15982 = c.fn->held_()[0]; const Value P15_15983 = c.fn->held_()[1]; const Value warm16_15988 = c.fn->held_()[2]; const Value i_15971 = c.fn->held_()[3];  Value K3_16010 = c[0]; Value B13_16011 = c[1]; 
return ({ const Value t18040 = ({ const Value t18039 = get(look7_15982, NM(482), SITE(11770)); truthy(t18039) ? t18039 : G.house_7112; }); ({ const Value t18041[] = {K3_16010, B13_16011, look7_15982, P15_15983, warm16_15988, i_15971, G.WC_1563}; call(t18040, undefined, t18041, uint32_t(7)); }); });
}
// function 41816
static Sleeper g1219(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16234 = c[0]; 
Value l_16235 = ({ const Value t18879[] = {S37_16234, listed({TX(1246), TX(1022), TX(40)}), ({ const Value t18880 = S37_16234; ({ const Value t18881[] = {Value(2.0), Value(3.0)}; invoke(t18880, NM(1090), SITE(12184), t18881, uint32_t(2)); }); })}; call(G.group2_1589, undefined, t18879, uint32_t(3)); });
(void)({ const Value t18882 = l_16235; ({ const Value t18883[] = {Value(function(w1220, "", 1, {}, 2))}; invoke(t18882, NM(21), SITE(12185), t18883, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18884 = S37_16234; ({ Arr* t18885 = array(1); spread(t18885, ({ const Value t18886 = l_16235; ({ const Value t18887[] = {Value(function(w1221, "", 2, {S37_16234}, 2))}; invoke(t18886, NM(16), SITE(12186), t18887, uint32_t(1)); }); })); const Value t18885r = invoke(t18884, NM(300), SITE(12187), t18885->a, uint32_t(t18885->n)); keep(t18885); t18885r; }); })});
if (truthy(({ const Value t18888 = S37_16234; ({ const Value t18889[] = {Value(0.5)}; invoke(t18888, NM(254), SITE(12188), t18889, uint32_t(1)); }); }))) {
(void)({ const Value t18890 = S37_16234; ({ const Value t18891[] = {TX(1292), Value((-22.0)), element(l_16235, 0.0)}; invoke(t18890, NM(1075), SITE(12189), t18891, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t18892 = S37_16234; ({ Arr* t18893 = array(1); spread(t18893, ({ const Value t18894 = l_16235; ({ const Value t18895[] = {Value(function(w1222, "", 1, {}, 2))}; invoke(t18894, NM(16), SITE(12190), t18895, uint32_t(1)); }); })); const Value t18893r = invoke(t18892, NM(300), SITE(12191), t18893->a, uint32_t(t18893->n)); keep(t18893); t18893r; }); })});
(void)(co_await Each{({ const Value t18896 = S37_16234; ({ Arr* t18897 = array(1); spread(t18897, ({ const Value t18898 = l_16235; ({ const Value t18899[] = {Value(function(w1223, "", 1, {}, 2))}; invoke(t18898, NM(16), SITE(12192), t18899, uint32_t(1)); }); })); const Value t18897r = invoke(t18896, NM(300), SITE(12193), t18897->a, uint32_t(t18897->n)); keep(t18897); t18897r; }); })});
co_return undefined;
}
Value w1219(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1219(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42421
Value w1332(const Call& c) { (void)c;     Value a2_16461 = c[0]; 
return ({ const Value t20208 = ({ 0.0; undefined; }); set(a2_16461, NM(58), t20208, SITE(13094)); t20208; });
}
// function 42516
Value w1346(const Call& c) { (void)c;     Value S37_16493 = c[0]; 
return ({ Obj* t20380 = object(3); copyInto(t20380, ({ const Value t20381 = S37_16493; ({ const Value t20382[] = {TX(1069)}; invoke(t20381, NM(731), SITE(13230), t20382, uint32_t(1)); }); })); t20380->put(NM(104), Value(4.0)); t20380->put(NM(105), ({ const Value t20383 = S37_16493; ({ const Value t20384[] = {TX(1188), TX(1299), TX(1187)}; invoke(t20383, NM(1090), SITE(13231), t20384, uint32_t(3)); }); })); Value{t20380}; });
}
// function 43317
static Sleeper g1464(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16754 = c[0]; 
Value first4_16755 = ({ const Value t22217 = S37_16754; ({ const Value t22218[] = {Value(0.6)}; invoke(t22217, NM(254), SITE(14441), t22218, uint32_t(1)); }); }); Value D10_16756 = ({ const Value t22219[] = {S37_16754}; call(G.door_1591, undefined, t22219, uint32_t(1)); });
Value v_16757 = (truthy(first4_16755) ? (co_await Each{({ const Value t22220[] = {S37_16754, Value((num(D10_16756) - 5.0))}; call(G.police_7119, undefined, t22220, uint32_t(2)); })}) : null); Box* c2_16758 = box(null); Box* busy3_16759 = box(null);
if (truthy(v_16757)) {
{
(void)(c2_16758->v = ({ const Value t22221 = v_16757; ({ const Value t22222[] = {({ const Value t22223 = S37_16754; invoke(t22223, NM(1121), SITE(14442), nullptr, uint32_t(0)); })}; invoke(t22221, NM(590), SITE(14443), t22222, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t22224 = c2_16758->v; ({ const Value t22225[] = {TX(1082), Value(2.0)}; invoke(t22224, NM(1093), SITE(14444), t22225, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22226 = c2_16758->v; ({ const Value t22227[] = {TX(1058), Value(1.6)}; invoke(t22226, NM(1093), SITE(14445), t22227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22228 = c2_16758->v; ({ const Value t22229[] = {D10_16756, get(G.Z_1607, NM(367), SITE(14446)), made(SHAPE(269), {Value(true)})}; invoke(t22228, NM(1089), SITE(14447), t22229, uint32_t(3)); }); })});
(void)({ const Value t22230 = S37_16754; ({ const Value t22231[] = {TX(1493), Value((-18.0)), c2_16758->v}; invoke(t22230, NM(1075), SITE(14448), t22231, uint32_t(3)); }); });
Value R6_16765 = get(get(S37_16754, NM(1044), SITE(14449)), NM(430), SITE(14450));
if (truthy(R6_16765)) {
(void)(co_await Each{({ const Value t22232 = c2_16758->v; ({ const Value t22233[] = {get(get(R6_16765, NM(254), SITE(14451)), NM(110), SITE(14452)), Value(27.85), made(SHAPE(315), {Value(true), Value(true)})}; invoke(t22232, NM(1089), SITE(14453), t22233, uint32_t(3)); }); })});
}
(void)({ const bool t22234 = true; set(c2_16758->v, NM(1120), Value(t22234), SITE(14454)); t22234; });
(void)(co_await Each{({ const Value t22235 = S37_16754; ({ const Value t22236[] = {({ const Value t22237 = S37_16754; ({ const Value t22238[] = {Value(3.0), Value(6.0)}; invoke(t22237, NM(146), SITE(14455), t22238, uint32_t(2)); }); })}; invoke(t22235, NM(1030), SITE(14456), t22236, uint32_t(1)); }); })});
}
}
Value n3_16760 = ({ const Value t22239 = S37_16754; ({ const Value t22240[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t22239, NM(1090), SITE(14457), t22240, uint32_t(3)); }); }); Value l_16761 = ({ const Value t22241[] = {S37_16754, TX(1494), n3_16760, TX(13), Value(0.8)}; call(G.group3_1592, undefined, t22241, uint32_t(5)); });
(void)({ const Value t22242 = l_16761; ({ const Value t22243[] = {Value(function(w1465, "", 1, {}, 2))}; invoke(t22242, NM(21), SITE(14458), t22243, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22244 = S37_16754; ({ Arr* t22245 = array(1); spread(t22245, ({ const Value t22246 = l_16761; ({ const Value t22247[] = {Value(function(w1466, "", 2, {D10_16756}, 2))}; invoke(t22246, NM(16), SITE(14459), t22247, uint32_t(1)); }); })); const Value t22245r = invoke(t22244, NM(300), SITE(14460), t22245->a, uint32_t(t22245->n)); keep(t22245); t22245r; }); })});
(void)(co_await Each{({ const Value t22248 = S37_16754; ({ Arr* t22249 = array(1); spread(t22249, ({ const Value t22250 = l_16761; ({ const Value t22251[] = {Value(function(w1467, "", 2, {}, 2))}; invoke(t22250, NM(16), SITE(14461), t22251, uint32_t(1)); }); })); const Value t22249r = invoke(t22248, NM(300), SITE(14462), t22249->a, uint32_t(t22249->n)); keep(t22249); t22249r; }); })});
(void)({ const Value t22252 = l_16761; ({ const Value t22253[] = {Value(function(w1468, "", 1, {}, 2))}; invoke(t22252, NM(21), SITE(14463), t22253, uint32_t(1)); }); });
(void)({ const Value t22254 = TX(1495); set(element(l_16761, 0.0), NM(58), t22254, SITE(14464)); t22254; });
(void)(co_await Each{({ const Value t22255 = S37_16754; ({ Arr* t22256 = array(1); spread(t22256, ({ const Value t22257 = l_16761; ({ const Value t22258[] = {Value(function(w1469, "", 2, {S37_16754, D10_16756}, 2))}; invoke(t22257, NM(16), SITE(14465), t22258, uint32_t(1)); }); })); const Value t22256r = invoke(t22255, NM(300), SITE(14466), t22256->a, uint32_t(t22256->n)); keep(t22256); t22256r; }); })});
Value R5_16762 = get(get(S37_16754, NM(1044), SITE(14467)), NM(430), SITE(14468)); Value T6_16763 = ({ const Value t22259 = S37_16754; ({ const Value t22260[] = {Value(6.0), Value(10.0)}; invoke(t22259, NM(146), SITE(14469), t22260, uint32_t(2)); }); });
if (truthy(R5_16762)) {
{
(void)({ const Value t22261 = R5_16762; ({ const Value t22262[] = {add(T6_16763, Value(1.0))}; invoke(t22261, NM(1122), SITE(14470), t22262, uint32_t(1)); }); });
(void)({ const Value t22263 = l_16761; ({ const Value t22264[] = {Value(function(w1471, "", 2, {R5_16762}, 2))}; invoke(t22263, NM(21), SITE(14471), t22264, uint32_t(1)); }); });
}
} else {
(void)({ const Value t22265 = l_16761; ({ const Value t22266[] = {Value(function(w1472, "", 1, {}, 2))}; invoke(t22265, NM(21), SITE(14472), t22266, uint32_t(1)); }); });
}
(void)({ const Value t22267 = S37_16754; ({ const Value t22268[] = {TX(1496), Value((-12.0)), made(SHAPE(275), {D10_16756, get(G.Z_1607, NM(367), SITE(14473))}), Value(1.4)}; invoke(t22267, NM(1075), SITE(14474), t22268, uint32_t(4)); }); });
(void)(busy3_16759->v = ({ const Value t22269 = S37_16754; ({ const Value t22270[] = {({ const Value t22271[] = {S37_16754, ({ const Value t22272 = S37_16754; ({ const Value t22273[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22272, NM(1090), SITE(14475), t22273, uint32_t(3)); }); })}; call(G.panic_7120, undefined, t22271, uint32_t(2)); })}; invoke(t22269, NM(343), SITE(14476), t22270, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t22274 = S37_16754; ({ const Value t22275[] = {T6_16763}; invoke(t22274, NM(1030), SITE(14477), t22275, uint32_t(1)); }); })});
if (truthy(R5_16762)) {
{
(void)({ const Value t22276 = l_16761; ({ const Value t22277[] = {Value(function(w1473, "", 1, {n3_16760, l_16761}, 2))}; invoke(t22276, NM(21), SITE(14478), t22277, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22278 = S37_16754; ({ Arr* t22279 = array(1); spread(t22279, ({ const Value t22280 = l_16761; ({ const Value t22281[] = {Value(function(w1474, "", 2, {S37_16754, D10_16756}, 2))}; invoke(t22280, NM(16), SITE(14479), t22281, uint32_t(1)); }); })); const Value t22279r = invoke(t22278, NM(300), SITE(14480), t22279->a, uint32_t(t22279->n)); keep(t22279); t22279r; }); })});
}
}
(void)({ const Value t22282 = l_16761; ({ const Value t22283[] = {Value(function(w1476, "", 2, {D10_16756, n3_16760}, 2))}; invoke(t22282, NM(21), SITE(14481), t22283, uint32_t(1)); }); });
if (!truthy(v_16757)) {
{
(void)(co_await Each{({ const Value t22284 = S37_16754; ({ Arr* t22285 = array(1); spread(t22285, ({ const Value t22286 = l_16761; ({ const Value t22287[] = {Value(function(w1477, "", 1, {}, 2))}; invoke(t22286, NM(16), SITE(14482), t22287, uint32_t(1)); }); })); const Value t22285r = invoke(t22284, NM(300), SITE(14483), t22285->a, uint32_t(t22285->n)); keep(t22285); t22285r; }); })});
Value b_16782 = ({ const Value t22288 = S37_16754; ({ const Value t22289[] = {TX(1267), TX(254), get(G.Z_1607, NM(142), SITE(14484))}; invoke(t22288, NM(1091), SITE(14485), t22289, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22290 = b_16782; ({ const Value t22291[] = {TX(1286), Value(2.4)}; invoke(t22290, NM(1093), SITE(14486), t22291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22292 = b_16782; ({ const Value t22293[] = {TX(1087), Value(5.0), made(SHAPE(169), {TX(68)})}; invoke(t22292, NM(1093), SITE(14487), t22293, uint32_t(3)); }); })});
(void)(v_16757 = (co_await Each{({ const Value t22294[] = {S37_16754, Value((num(D10_16756) - 5.0)), Value(true)}; call(G.police_7119, undefined, t22294, uint32_t(3)); })}));
if (!truthy(v_16757)) {
{
(void)(co_await Each{({ const Value t22295 = b_16782; invoke(t22295, NM(485), SITE(14488), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_16758->v = ({ const Value t22296 = v_16757; ({ const Value t22297[] = {({ const Value t22298 = S37_16754; invoke(t22298, NM(1121), SITE(14489), nullptr, uint32_t(0)); })}; invoke(t22296, NM(590), SITE(14490), t22297, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t22299 = c2_16758->v; ({ const Value t22300[] = {Value((num(D10_16756) - 0.9)), get(G.Z_1607, NM(142), SITE(14491)), made(SHAPE(269), {Value(true)})}; invoke(t22299, NM(1089), SITE(14492), t22300, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22301 = S37_16754; ({ const Value t22302[] = {({ const Value t22303 = b_16782; ({ const Value t22304[] = {TX(828), Value(3.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t22303, NM(1093), SITE(14493), t22304, uint32_t(3)); }); }), ({ const Value t22305 = c2_16758->v; ({ const Value t22306[] = {TX(1280), Value(5.0), made(SHAPE(286), {TX(1043), Value(1.0)})}; invoke(t22305, NM(1093), SITE(14494), t22306, uint32_t(3)); }); })}; invoke(t22301, NM(300), SITE(14495), t22302, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22307 = b_16782; ({ const Value t22308[] = {TX(1283), Value(4.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t22307, NM(1093), SITE(14496), t22308, uint32_t(3)); }); })});
(void)({ const Value t22309 = S37_16754; ({ const Value t22310[] = {({ const Value t22311 = b_16782; invoke(t22311, NM(485), SITE(14497), nullptr, uint32_t(0)); })}; invoke(t22309, NM(343), SITE(14498), t22310, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22312 = v_16757; ({ const Value t22313[] = {c2_16758->v}; invoke(t22312, NM(1100), SITE(14499), t22313, uint32_t(1)); }); })});
(void)({ const Value t22314 = v_16757; invoke(t22314, NM(1101), SITE(14500), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22315 = S37_16754; ({ const Value t22316[] = {Value(1.0)}; invoke(t22315, NM(1030), SITE(14501), t22316, uint32_t(1)); }); })});
(void)({ const Value t22317 = S37_16754; ({ const Value t22318[] = {TX(1089), Value((-10.0)), v_16757}; invoke(t22317, NM(1075), SITE(14502), t22318, uint32_t(3)); }); });
(void)({ const Value t22319 = v_16757; invoke(t22319, NM(1123), SITE(14503), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_16764 = ({ const Value t22320 = S37_16754; ({ const Value t22321[] = {({ const Value t22322 = Value(function(w1478, "", 0, {S37_16754, Value(reinterpret_cast<uint64_t>(c2_16758), 0), D10_16756}, 0)); call(t22322, undefined, nullptr, uint32_t(0)); })}; invoke(t22320, NM(343), SITE(14504), t22321, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22323 = S37_16754; ({ Arr* t22324 = array(1); spread(t22324, ({ const Value t22325 = l_16761; ({ const Value t22326[] = {Value(function(w1479, "", 2, {D10_16756}, 2))}; invoke(t22325, NM(16), SITE(14505), t22326, uint32_t(1)); }); })); const Value t22324r = invoke(t22323, NM(300), SITE(14506), t22324->a, uint32_t(t22324->n)); keep(t22324); t22324r; }); })});
(void)(co_await Each{({ const Value t22327 = S37_16754; ({ const Value t22328[] = {Value(function(w1480, "", 0, {outside5_16764}, 2)), Value(14.0)}; invoke(t22327, NM(1104), SITE(14507), t22328, uint32_t(2)); }); })});
(void)({ const Value t22329 = S37_16754; ({ const Value t22330[] = {TX(1410), Value((-8.0)), c2_16758->v}; invoke(t22329, NM(1075), SITE(14508), t22330, uint32_t(3)); }); });
(void)({ Value t22333 = c2_16758->v; ({ const Value t22332 = ({ const Value t22331 = TX(1497); set(c2_16758->v, NM(496), t22331, SITE(14509)); t22331; }); set(t22333, NM(144), t22332, SITE(14510)); t22332; }); });
(void)({ const Value t22334 = TX(1495); set(c2_16758->v, NM(58), t22334, SITE(14511)); t22334; });
if (truthy(({ const Value t22335 = S37_16754; ({ const Value t22336[] = {Value(0.62)}; invoke(t22335, NM(254), SITE(14512), t22336, uint32_t(1)); }); }))) {
{
(void)({ const Value t22337 = l_16761; ({ const Value t22338[] = {Value(function(w1481, "", 1, {}, 2))}; invoke(t22337, NM(21), SITE(14513), t22338, uint32_t(1)); }); });
Value b_16786 = ({ const Value t22339 = S37_16754; ({ const Value t22340[] = {TX(683), add(get(element(l_16761, 0.0), NM(7), SITE(14514)), Value(0.5)), get(G.Z_1607, NM(142), SITE(14515)), made(SHAPE(267), {TX(1498)})}; invoke(t22339, NM(719), SITE(14516), t22340, uint32_t(4)); }); });
(void)({ const Value t22341 = S37_16754; ({ const Value t22342[] = {TX(1342), Value((-18.0)), b_16786}; invoke(t22341, NM(1075), SITE(14517), t22342, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22343 = S37_16754; ({ const Value t22344[] = {Value(2.4)}; invoke(t22343, NM(1030), SITE(14518), t22344, uint32_t(1)); }); })});
(void)({ const double t22345 = 0.0; set(c2_16758->v, NM(496), Value(t22345), SITE(14519)); t22345; });
(void)({ Value t22347 = c2_16758->v; ({ const Value t22346 = ({ 0.0; undefined; }); set(t22347, NM(58), t22346, SITE(14520)); t22346; }); });
for (Walk t22348(l_16761); t22348.next();) { Value r_16788 = t22348.now();
(void)(co_await Each{({ const Value t22349[] = {S37_16754, c2_16758->v, r_16788}; call(G.cuff_7121, undefined, t22349, uint32_t(3)); })});
}
(void)({ const bool t22350 = true; set(b_16786, NM(1097), Value(t22350), SITE(14521)); t22350; });
(void)(co_await Each{({ const Value t22351[] = {S37_16754, c2_16758->v, l_16761, v_16757}; call(G.takeAway_7122, undefined, t22351, uint32_t(4)); })});
if (truthy(({ const Value t22352 = S37_16754; ({ const Value t22353[] = {Value(0.5)}; invoke(t22352, NM(254), SITE(14522), t22353, uint32_t(1)); }); }))) {
{
Value h4_16789 = ({ const Value t22354 = S37_16754; ({ const Value t22355[] = {TX(1267), TX(254), get(G.Z_1607, NM(142), SITE(14523))}; invoke(t22354, NM(1091), SITE(14524), t22355, uint32_t(3)); }); });
(void)({ const Value t22356 = S37_16754; ({ const Value t22357[] = {TX(1323), Value((-16.0)), h4_16789}; invoke(t22356, NM(1075), SITE(14525), t22357, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22358 = h4_16789; ({ const Value t22359[] = {TX(1332), Value(3.0)}; invoke(t22358, NM(1093), SITE(14526), t22359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22360 = h4_16789; ({ const Value t22361[] = {TX(1033), Value(2.0)}; invoke(t22360, NM(1093), SITE(14527), t22361, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22362 = h4_16789; invoke(t22362, NM(485), SITE(14528), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t22363 = S37_16754; ({ const Value t22364[] = {Value(0.6)}; invoke(t22363, NM(1030), SITE(14529), t22364, uint32_t(1)); }); })});
(void)({ const double t22365 = 0.0; set(c2_16758->v, NM(496), Value(t22365), SITE(14530)); t22365; });
(void)({ Value t22367 = c2_16758->v; ({ const Value t22366 = ({ 0.0; undefined; }); set(t22367, NM(58), t22366, SITE(14531)); t22366; }); });
(void)({ const Value t22368 = S37_16754; ({ const Value t22369[] = {({ const Value t22370 = S37_16754; ({ Arr* t22371 = array(1); spread(t22371, ({ const Value t22372 = l_16761; ({ const Value t22373[] = {Value(function(w1482, "", 1, {}, 2))}; invoke(t22372, NM(16), SITE(14532), t22373, uint32_t(1)); }); })); const Value t22371r = invoke(t22370, NM(300), SITE(14533), t22371->a, uint32_t(t22371->n)); keep(t22371); t22371r; }); })}; invoke(t22368, NM(343), SITE(14534), t22369, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22374 = c2_16758->v; ({ const Value t22375[] = {Value((num(D10_16756) - 5.0)), get(G.Z_1607, NM(142), SITE(14535)), made(SHAPE(269), {Value(true)})}; invoke(t22374, NM(1089), SITE(14536), t22375, uint32_t(3)); }); })});
(void)({ const Value t22376 = S37_16754; ({ const Value t22377[] = {TX(1325), Value((-14.0)), c2_16758->v}; invoke(t22376, NM(1075), SITE(14537), t22377, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22378 = c2_16758->v; ({ const Value t22379[] = {TX(1363), Value(2.0)}; invoke(t22378, NM(1093), SITE(14538), t22379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22380 = c2_16758->v; ({ const Value t22381[] = {TX(1037), Value(3.0)}; invoke(t22380, NM(1093), SITE(14539), t22381, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22382 = c2_16758->v; ({ const Value t22383[] = {TX(1113), Value(2.0)}; invoke(t22382, NM(1093), SITE(14540), t22383, uint32_t(2)); }); })});
(void)({ const Value t22384 = S37_16754; ({ const Value t22385[] = {TX(1424), Value((-14.0)), c2_16758->v}; invoke(t22384, NM(1075), SITE(14541), t22385, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22386 = c2_16758->v; ({ const Value t22387[] = {TX(1087), Value(4.0), made(SHAPE(169), {TX(68)})}; invoke(t22386, NM(1093), SITE(14542), t22387, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22388 = v_16757; ({ const Value t22389[] = {c2_16758->v}; invoke(t22388, NM(1100), SITE(14543), t22389, uint32_t(1)); }); })});
(void)({ const Value t22390 = v_16757; invoke(t22390, NM(1101), SITE(14544), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22391 = S37_16754; ({ const Value t22392[] = {Value(0.8)}; invoke(t22391, NM(1030), SITE(14545), t22392, uint32_t(1)); }); })});
(void)({ const Value t22393[] = {S37_16754, TX(1419), v_16757, made(SHAPE(291), {Value(1.5)})}; call(G.ride3_1593, undefined, t22393, uint32_t(4)); });
(void)({ const Value t22394 = S37_16754; ({ const Value t22395[] = {TX(1089), Value((-10.0)), v_16757}; invoke(t22394, NM(1075), SITE(14546), t22395, uint32_t(3)); }); });
(void)({ const Value t22396 = v_16757; invoke(t22396, NM(1123), SITE(14547), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t22397 = S37_16754; ({ const Value t22398[] = {Value(function(w1483, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_16759), 0)}, 2)), Value(40.0)}; invoke(t22397, NM(1104), SITE(14548), t22398, uint32_t(2)); }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43445
Value w1483(const Call& c) { (void)c;   Box* busy3_16759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return get(busy3_16759->v, NM(1033), SITE(14605));
}
// function 44504
static Sleeper g1597(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17077 = c[0]; 
Value a2_17078 = ({ const Value t24613 = S37_17077; ({ const Value t24614[] = {TX(1246), TX(13)}; invoke(t24613, NM(1091), SITE(16038), t24614, uint32_t(2)); }); }); Value b_17079 = ({ const Value t24615 = S37_17077; ({ const Value t24616[] = {TX(1023), TX(13)}; invoke(t24615, NM(1091), SITE(16039), t24616, uint32_t(2)); }); });
(void)({ const Value t24617 = b_17079; const Value t24619 = get(t24617, NM(7), SITE(16040)); const double t24620 = (num(t24619) - 0.9); set(t24617, NM(7), Value(t24620), SITE(16041)); t24620; });
Value p_17080 = ({ const Value t24621 = S37_17077; ({ const Value t24622[] = {TX(1577), add(get(a2_17078, NM(7), SITE(16042)), Value(0.8)), Value((num(get(S37_17077, NM(139), SITE(16043))) - 0.03))}; invoke(t24621, NM(719), SITE(16044), t24622, uint32_t(3)); }); });
(void)({ const Value t24623 = S37_17077; ({ const Value t24624[] = {TX(1578), Value((-21.0)), p_17080}; invoke(t24623, NM(1075), SITE(16045), t24624, uint32_t(3)); }); });
(void)({ const Value t24625 = S37_17077; ({ const Value t24626[] = {({ const Value t24627 = Value(function(w1598, "", 0, {a2_17078, p_17080}, 0)); call(t24627, undefined, nullptr, uint32_t(0)); })}; invoke(t24625, NM(343), SITE(16046), t24626, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24628 = S37_17077; ({ const Value t24629[] = {({ const Value t24630 = a2_17078; ({ const Value t24631[] = {get(S37_17077, NM(7), SITE(16047)), get(S37_17077, NM(139), SITE(16048)), made(SHAPE(258), {Value(0.9)})}; invoke(t24630, NM(1089), SITE(16049), t24631, uint32_t(3)); }); }), ({ const Value t24632 = b_17079; ({ const Value t24633[] = {Value((num(get(S37_17077, NM(7), SITE(16050))) - 1.0)), get(S37_17077, NM(139), SITE(16051)), made(SHAPE(258), {Value(0.9)})}; invoke(t24632, NM(1089), SITE(16052), t24633, uint32_t(3)); }); })}; invoke(t24628, NM(300), SITE(16053), t24629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24634 = S37_17077; ({ const Value t24635[] = {({ const Value t24636 = a2_17078; ({ const Value t24637[] = {TX(216), Value(5.0)}; invoke(t24636, NM(1093), SITE(16054), t24637, uint32_t(2)); }); }), ({ const Value t24638 = b_17079; ({ const Value t24639[] = {TX(1579), Value(5.0)}; invoke(t24638, NM(1093), SITE(16055), t24639, uint32_t(2)); }); })}; invoke(t24634, NM(300), SITE(16056), t24635, uint32_t(2)); }); })});
(void)({ const Value t24640 = S37_17077; ({ const Value t24641[] = {TX(1578), Value((-24.0)), p_17080}; invoke(t24640, NM(1075), SITE(16057), t24641, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24642 = b_17079; ({ const Value t24643[] = {TX(1579), Value(9.0)}; invoke(t24642, NM(1093), SITE(16058), t24643, uint32_t(2)); }); })});
if (truthy(({ const Value t24644 = S37_17077; ({ const Value t24645[] = {Value(0.5)}; invoke(t24644, NM(254), SITE(16059), t24645, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24646 = b_17079; ({ const Value t24647[] = {TX(1331), Value(5.0)}; invoke(t24646, NM(1093), SITE(16060), t24647, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t24648 = S37_17077; ({ const Value t24649[] = {({ const Value t24650 = a2_17078; ({ const Value t24651[] = {Value(1.0), made(SHAPE(258), {Value(0.9)})}; invoke(t24650, NM(590), SITE(16061), t24651, uint32_t(2)); }); }), ({ const Value t24652 = b_17079; ({ const Value t24653[] = {Value(1.0), made(SHAPE(258), {Value(0.9)})}; invoke(t24652, NM(590), SITE(16062), t24653, uint32_t(2)); }); })}; invoke(t24648, NM(300), SITE(16063), t24649, uint32_t(2)); }); })});
co_return undefined;
}
Value w1597(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1597(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45133
Value w1666(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17287 = c.fn->held_()[0]; const Value at18_17293 = c.fn->held_()[1];  Value a2_17294 = c[0]; Value i_17295 = c[1]; 
return ({ const Value t26031[] = {S37_17287, a2_17294, add(at18_17293, Value(((num(i_17295) - 1.0) * 0.9))), ({ const Value t26032 = S37_17287; ({ const Value t26033[] = {Value(0.3), Value(0.6)}; invoke(t26032, NM(146), SITE(16952), t26033, uint32_t(2)); }); })}; call(G.leap_7128, undefined, t26031, uint32_t(4)); });
}
// function 46819
static Sleeper g1731(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17515 = c[0]; 
Value v_17516 = ({ const Value t27346 = S37_17515; ({ const Value t27347[] = {({ Obj* t27348 = object(4); copyInto(t27348, ({ const Value t27349 = S37_17515; ({ const Value t27350[] = {TX(1023)}; invoke(t27349, NM(731), SITE(17822), t27350, uint32_t(1)); }); })); t27348->put(NM(104), Value(0.0)); t27348->put(NM(165), Value(0.0)); t27348->put(NM(166), Value(0.0)); Value{t27348}; }), TX(9)}; invoke(t27346, NM(1091), SITE(17823), t27347, uint32_t(2)); }); });
(void)({ const double t27351 = 0.82; set(v_17516, NM(164), Value(t27351), SITE(17824)); t27351; });
(void)({ const double t27352 = 1.0; set(v_17516, NM(1138), Value(t27352), SITE(17825)); t27352; });
(void)(co_await Each{({ const Value t27353 = v_17516; ({ const Value t27354[] = {add(get(S37_17515, NM(7), SITE(17826)), Value(1.6)), get(S37_17515, NM(139), SITE(17827)), made(SHAPE(258), {Value(0.5)})}; invoke(t27353, NM(1089), SITE(17828), t27354, uint32_t(3)); }); })});
(void)({ const double t27355 = (-1.0); set(v_17516, NM(145), Value(t27355), SITE(17829)); t27355; });
Value a2_17517 = ({ const Value t27356 = S37_17515; ({ const Value t27357[] = {TX(1030), TX(13), Value(14.1)}; invoke(t27356, NM(1091), SITE(17830), t27357, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27358 = S37_17515; ({ const Value t27359[] = {({ const Value t27360 = v_17516; ({ const Value t27361[] = {TX(70), Value(9.0)}; invoke(t27360, NM(1093), SITE(17831), t27361, uint32_t(2)); }); }), ({ const Value t27362 = a2_17517; ({ const Value t27363[] = {Value((num(get(S37_17515, NM(7), SITE(17832))) - 3.0)), Value(14.1), G.slow3_1619}; invoke(t27362, NM(1089), SITE(17833), t27363, uint32_t(3)); }); })}; invoke(t27358, NM(300), SITE(17834), t27359, uint32_t(2)); }); })});
(void)({ const double t27364 = 1.0; set(a2_17517, NM(145), Value(t27364), SITE(17835)); t27364; });
(void)(co_await Each{({ const Value t27365 = a2_17517; ({ const Value t27366[] = {TX(1286), Value(1.6)}; invoke(t27365, NM(1093), SITE(17836), t27366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27367 = S37_17515; ({ const Value t27368[] = {({ const Value t27369 = v_17516; ({ const Value t27370[] = {TX(376), Value(2.6)}; invoke(t27369, NM(1093), SITE(17837), t27370, uint32_t(2)); }); }), ({ const Value t27371 = a2_17517; ({ const Value t27372[] = {TX(69), Value(3.0)}; invoke(t27371, NM(1093), SITE(17838), t27372, uint32_t(2)); }); })}; invoke(t27367, NM(300), SITE(17839), t27368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27373 = a2_17517; ({ const Value t27374[] = {TX(1317), Value(2.4)}; invoke(t27373, NM(1093), SITE(17840), t27374, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27375 = v_17516; ({ const Value t27376[] = {TX(1268), Value(2.2)}; invoke(t27375, NM(1093), SITE(17841), t27376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27377 = a2_17517; ({ const Value t27378[] = {TX(1087), Value(4.0), made(SHAPE(264), {Value((-1.0)), TX(68)})}; invoke(t27377, NM(1093), SITE(17842), t27378, uint32_t(3)); }); })});
(void)({ const double t27379 = 1.0; set(v_17516, NM(145), Value(t27379), SITE(17843)); t27379; });
(void)(co_await Each{({ const Value t27380 = v_17516; ({ const Value t27381[] = {add(element(get(S37_17515, NM(348), SITE(17844)), 1.0), Value(3.0)), get(S37_17515, NM(139), SITE(17845)), made(SHAPE(258), {Value(0.9)})}; invoke(t27380, NM(1089), SITE(17846), t27381, uint32_t(3)); }); })});
(void)({ const bool t27382 = true; set(v_17516, NM(1097), Value(t27382), SITE(17847)); t27382; });
(void)(co_await Each{({ const Value t27383 = a2_17517; ({ const Value t27384[] = {TX(1033), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t27383, NM(1093), SITE(17848), t27384, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27385 = a2_17517; ({ const Value t27386[] = {TX(1346), Value(2.4)}; invoke(t27385, NM(1093), SITE(17849), t27386, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27387 = a2_17517; ({ const Value t27388[] = {TX(1141), Value(2.0)}; invoke(t27387, NM(1093), SITE(17850), t27388, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27389 = a2_17517; ({ const Value t27390[] = {Value((-1.0)), G.slow3_1619}; invoke(t27389, NM(590), SITE(17851), t27390, uint32_t(2)); }); })});
co_return undefined;
}
Value w1731(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1731(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48383
Value w1801(const Call& c) { (void)c;      
return undefined;
}
// fromReport 53906
Value f1900(Value d_19146) { Globals& G = *now_; 
Value c2_19147 = ({ Value t30865; t30865 = ({ const Value t30866 = d_19146; if (t30866.none()) goto L30864; get(t30866, NM(1297), SITE(20279)); }); L30864: t30865; });
if (((!truthy(c2_19147) || !truthy(({ const Value t30867 = global(NM(640), SITE(20280)); ({ const Value t30868[] = {get(c2_19147, NM(1298), SITE(20281))}; invoke(t30867, NM(1299), SITE(20282), t30868, uint32_t(1)); }); }))) || !truthy(({ const Value t30869 = global(NM(640), SITE(20283)); ({ const Value t30870[] = {get(c2_19147, NM(1300), SITE(20284))}; invoke(t30869, NM(1299), SITE(20285), t30870, uint32_t(1)); }); })))) {
return null;
}
Value k_19148 = get(c2_19147, NM(1300), SITE(20286)); double i_19150 = (num(f1901(get(c2_19147, NM(1301), SITE(20287)))) * 4.0);
Value least_19151 = ({ const Value t30871 = element(made(SHAPE(384), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_19148); truthy(t30871) ? t30871 : Value(0.0); }); Value rain2_19152 = ({ const Value t30872[] = {Value(Jmax(num(least_19151), ((i_19150 > 0.1) ? Jpow((i_19150 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_260, undefined, t30872, uint32_t(1)); }); Value w_19153 = f1901(get(c2_19147, NM(1324), SITE(20288))); Value see3_19154 = (truthy(({ const Value t30873 = global(NM(640), SITE(20290)); ({ const Value t30874[] = {get(c2_19147, NM(1325), SITE(20291))}; invoke(t30873, NM(1299), SITE(20292), t30874, uint32_t(1)); }); })) ? get(c2_19147, NM(1325), SITE(20289)) : Value(20000.0));
Value fog_19155 = (((equal(k_19148, Value(45.0)) || equal(k_19148, Value(48.0))) || less(see3_19154, Value(1000.0), 0)) ? ({ const Value t30875[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_19154)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_260, undefined, t30875, uint32_t(1)); }) : Value(((less(see3_19154, Value(5000.0), 0) && less(rain2_19152, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_19156 = (num(f1901(get(c2_19147, NM(1326), SITE(20293)))) / 100.0); double lo_19157 = (truthy(({ const Value t30876 = global(NM(640), SITE(20295)); ({ const Value t30877[] = {get(c2_19147, NM(1327), SITE(20296))}; invoke(t30876, NM(1299), SITE(20297), t30877, uint32_t(1)); }); })) ? (num(get(c2_19147, NM(1327), SITE(20294))) / 100.0) : cc_19156); double mi_19158 = (num(f1901(get(c2_19147, NM(1328), SITE(20298)))) / 100.0); double hi_19159 = (num(f1901(get(c2_19147, NM(1329), SITE(20299)))) / 100.0); double open11_19160 = (1.0 - Jmax(lo_19157, (0.8 * mi_19158)));
return made(SHAPE(385), {Value(lo_19157), Value(mi_19158), Value(hi_19159), ({ const Value t30878[] = {Value(((1.1 * open11_19160) + 0.1))}; call(G.clamp4_260, undefined, t30878, uint32_t(1)); }), ({ const Value t30879[] = {Value(((1.15 * open11_19160) + 0.08))}; call(G.clamp4_260, undefined, t30879, uint32_t(1)); }), Value(cc_19156), rain2_19152, Value(((equal(k_19148, Value(96.0)) || equal(k_19148, Value(99.0))) ? 0.6 : 0.0)), fog_19155, w_19153, ({ const Value t30880[] = {Value(((num(f1901(get(c2_19147, NM(1336), SITE(20300)))) - num(w_19153)) / 10.0))}; call(G.clamp4_260, undefined, t30880, uint32_t(1)); }), Value(({ Value t30881 = f1901(get(c2_19147, NM(1337), SITE(20301))); (num(t30881) * G.RAD5_1818); })), Value((less(k_19148, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_19147, NM(1298), SITE(20302)), f1901(get(d_19146, NM(1334), SITE(20303))), (less(see3_19154, Value(1000.0), 0) ? Value(0.1) : ({ const Value t30882[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_19154)))) / 2.6))}; call(G.clamp4_260, undefined, t30882, uint32_t(1)); })), k_19148});
}
// function 56855
Value w1925(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_19312 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t31279 = listOf(c[0]); Value a2_19313 = element(t31279, 0.0); Value b_19314 = element(t31279, 1.0); 
return listed({add(a2_19313, Value((std::cos((({ Value t31280 = n3_19312->v; (num(t31280) * num(G.TAU30_1951)); }) / 18.0)) * 0.205))), add(b_19314, Value((std::sin((({ Value t31281 = n3_19312->v; (num(t31281) * num(G.TAU30_1951)); }) / 18.0)) * 0.205)))});
}
// far8 57989
Value f1993(Value X_19805, Value world_19783) { Globals& G = *now_; 
return ({ const Value t32334[] = {({ const Value t32335 = world_19783; ({ const Value t32336[] = {X_19805}; invoke(t32335, NM(147), SITE(21128), t32336, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t32334, uint32_t(1)); });
}
Value w1993(const Call& c) { (void)c; const Value world_19783 = c.fn->held_()[0]; return Value(f1993(c[0], world_19783)); }
// function 57990
Value w1995(const Call& c) { (void)c;     Value q2_19807 = c[0]; 
return Value(!equal(get(get(q2_19807, NM(164), SITE(21129)), NM(57), SITE(21130)), TX(29)));
}
// function 58097
Value w2008(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_19778 = c.fn->held_()[0]; const Value world_19783 = c.fn->held_()[1]; const Value open11_19821 = c.fn->held_()[2]; const Value wet7_19795 = c.fn->held_()[3];  Value v_19876 = c[0]; Value i_19877 = c[1]; 
return Value(({ Value t32383 = ({ const Value t32379[] = {Value((num(v_19876) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_19877)))), (truthy(get(K2_19778, NM(192), SITE(21166))) ? Value((num(element(({ const Value t32380[] = {get(world_19783, NM(79), SITE(21163)), ({ const Value t32381 = world_19783; ({ const Value t32382[] = {get(element(open11_19821, 0.0), NM(126), SITE(21164))}; invoke(t32381, NM(450), SITE(21165), t32382, uint32_t(1)); }); })}; call(G.soilOf_292, undefined, t32380, uint32_t(2)); }), i_19877)) * 0.8)) : v_19876), Value((truthy(get(get(element(open11_19821, 0.0), NM(402), SITE(21167)), NM(208), SITE(21168))) ? 0.8 : 0.25))}; call(G.mix__2007, undefined, t32379, uint32_t(3)); }); (num(t32383) * (1.0 - (0.4 * num(wet7_19795)))); }));
}
// flyer 63383
Value f2255(Value turn8_22014, double clear2_22015, Box* time_21676, Value world_21663, Box* view10_21699, Box* here3_21689, Value box11_21662, Box* w_21666, Box* f3_21682, Value st6_21664, Box* yh_21694, Box* L5_21718, Box* c2_21661, Value h4_21667) { Globals& G = *now_; 
double P16_22016 = 260.0; double n3_22017 = std::floor((num(time_21676->v) / P16_22016)); double u_22018 = ((((num(time_21676->v) / P16_22016) - n3_22017) * 1.9) - 0.1); Value r_22019 = (truthy(get(get(world_21663, NM(79), SITE(23605)), NM(1025), SITE(23606))) ? Value(1.0) : ({ const Value t36749[] = {get(world_21663, NM(137), SITE(23604)), Value(850.0), Value(n3_22017)}; call(G.hash_264, undefined, t36749, uint32_t(3)); })); Value jet_22020 = (equal(({ Value t36752; t36752 = ({ const Value t36753 = get(world_21663, NM(1519), SITE(23609)); if (t36753.none()) goto L36751; get(t36753, NM(146), SITE(23610)); }); L36751: t36752; }), Value(n3_22017)) ? get(world_21663, NM(1519), SITE(23607)) : ({ const Value t36750 = made(SHAPE(453), {Value(n3_22017), view10_21699->v}); set(world_21663, NM(1519), t36750, SITE(23608)); t36750; }));
if (((((u_22018 > 0.0) && (u_22018 < 1.0)) && less(r_22019, Value(0.75), 0)) && less(get(here3_21689->v, NM(207), SITE(23611)), Value(0.7), 0))) {
{
double dir_22023 = (less(r_22019, Value(0.37), 0) ? 1.0 : (-1.0)); Value way4_22024 = add(({ const Value t36754 = Value(function(w2256, "", 1, {}, 2)); ({ const Value t36755[] = {Value((num(get(jet_22020, NM(348), SITE(23612))) - num(view10_21699->v)))}; call(t36754, undefined, t36755, uint32_t(1)); }); }), Value(((dir_22023 * (u_22018 - 0.5)) * 1.7))); Value X_22025 = ({ Value t36758 = ({ Value t36756 = get(box11_21662, NM(7), SITE(23613)); add(t36756, Value((num(w_21666->v) / 2.0))); }); add(t36758, Value((num(f3_21682->v) * num((truthy(get(st6_21664, NM(15), SITE(23614))) ? way4_22024 : Value(std::tan(num(({ const Value t36757[] = {way4_22024, Value((-1.3)), Value(1.3)}; call(G.clamp4_260, undefined, t36757, uint32_t(3)); }))))))))); }); double Y2_22026 = (num(yh_21694->v) - ({ double t36761 = (num(f3_21682->v) * std::tan((0.19 + (0.15 * num(({ const Value t36759[] = {get(world_21663, NM(137), SITE(23615)), Value(851.0), Value(n3_22017)}; call(G.hash_264, undefined, t36759, uint32_t(3)); })))))); (t36761 / (truthy(get(st6_21664, NM(15), SITE(23616))) ? 1.0 : std::cos(num(({ const Value t36760[] = {way4_22024, Value((-1.3)), Value(1.3)}; call(G.clamp4_260, undefined, t36760, uint32_t(3)); }))))); }));
if (less(get(L5_21718->v, NM(224), SITE(23617)), Value(0.98), 0)) {
{
double len4_22028 = ({ double t36763 = (num(f3_21682->v) * 0.135); (t36763 * num(add(Value(0.4), ({ const Value t36762[] = {get(world_21663, NM(137), SITE(23618)), Value(852.0), Value(n3_22017)}; call(G.hash_264, undefined, t36762, uint32_t(3)); })))); }); Value g_22029 = ({ const Value t36764 = c2_21661->v; ({ const Value t36765[] = {X_22025, Value(0.0), Value((num(X_22025) - (dir_22023 * len4_22028))), Value(0.0)}; invoke(t36764, NM(295), SITE(23619), t36765, uint32_t(4)); }); });
Value tint4_22030 = element(({ const Value t36766 = L5_21718->v; ({ const Value t36767[] = {Value((({ double t36768 = (num(X_22025) - num(get(box11_21662, NM(7), SITE(23620)))); (t36768 - (num(w_21666->v) / 2.0)); }) / num(f3_21682->v))), Value(({ double t36769 = std::atan(((num(yh_21694->v) - Y2_22026) / num(f3_21682->v))); (t36769 / G.RAD7_2154); })), Value(1.0)}; invoke(t36766, NM(207), SITE(23621), t36767, uint32_t(3)); }); }), 1.0);
(void)({ const Value t36770 = g_22029; ({ const Value t36771[] = {Value(0.0), ({ const Value t36772[] = {tint4_22030, Value((0.8 * (1.0 - num(get(L5_21718->v, NM(224), SITE(23622))))))}; call(G.css2_2023, undefined, t36772, uint32_t(2)); })}; invoke(t36770, NM(45), SITE(23623), t36771, uint32_t(2)); }); });
(void)({ const Value t36773 = g_22029; ({ const Value t36774[] = {Value(1.0), ({ const Value t36775[] = {tint4_22030, Value(0.0)}; call(G.css2_2023, undefined, t36775, uint32_t(2)); })}; invoke(t36773, NM(45), SITE(23624), t36774, uint32_t(2)); }); });
(void)({ const Value t36776 = g_22029; set(c2_21661->v, NM(179), t36776, SITE(23625)); t36776; });
(void)({ const double t36777 = 1.0; set(c2_21661->v, NM(183), Value(t36777), SITE(23626)); t36777; });
(void)({ const Value t36778 = c2_21661->v; invoke(t36778, NM(180), SITE(23627), nullptr, uint32_t(0)); });
(void)({ const Value t36779 = c2_21661->v; ({ const Value t36780[] = {Value((num(X_22025) - (dir_22023 * 3.0))), Value(Y2_22026)}; invoke(t36779, NM(187), SITE(23628), t36780, uint32_t(2)); }); });
(void)({ const Value t36781 = c2_21661->v; ({ const Value t36782[] = {Value((num(X_22025) - (dir_22023 * len4_22028))), Value((Y2_22026 + (len4_22028 * 0.03)))}; invoke(t36781, NM(186), SITE(23629), t36782, uint32_t(2)); }); });
(void)({ const Value t36783 = c2_21661->v; invoke(t36783, NM(184), SITE(23630), nullptr, uint32_t(0)); });
(void)({ Value t36786 = c2_21661->v; ({ const Value t36785 = ({ const Value t36784[] = {G.WHITE11_2166, Value((0.6 * (1.0 - num(get(L5_21718->v, NM(224), SITE(23631))))))}; call(G.css2_2023, undefined, t36784, uint32_t(2)); }); set(t36786, NM(27), t36785, SITE(23632)); t36785; }); });
(void)({ const Value t36787 = c2_21661->v; ({ const Value t36788[] = {Value((num(X_22025) - 1.0)), Value((Y2_22026 - 0.5)), Value(2.2), Value(1.0)}; invoke(t36787, NM(46), SITE(23633), t36788, uint32_t(4)); }); });
}
}
if (less(get(L5_21718->v, NM(224), SITE(23634)), Value(0.05), 1)) {
{
double b_22031 = Jmod(num(time_21676->v), 1.2);
(void)({ Value t36792 = c2_21661->v; ({ const Value t36791 = ({ const Value t36789[] = {((b_22031 < 0.09) ? G.WHITE11_2166 : G.RED8_2167), Value((num(({ const Value t36790[] = {get(L5_21718->v, NM(224), SITE(23635)), Value(0.05), Value(0.9)}; call(G.ease_263, undefined, t36790, uint32_t(3)); })) * ((b_22031 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_2023, undefined, t36789, uint32_t(2)); }); set(t36792, NM(27), t36791, SITE(23636)); t36791; }); });
(void)({ const Value t36793 = c2_21661->v; ({ const Value t36794[] = {Value((num(X_22025) - 0.8)), Value((Y2_22026 - 0.8)), Value(1.6), Value(1.6)}; invoke(t36793, NM(46), SITE(23637), t36794, uint32_t(4)); }); });
}
}
}
}
double m3_22021 = std::floor((num(time_21676->v) / 700.0)); double q2_22022 = (({ double t36796 = ((num(time_21676->v) - (m3_22021 * 700.0)) - 80.0); (t36796 - (500.0 * num(({ const Value t36795[] = {get(world_21663, NM(137), SITE(23638)), Value(853.0), Value(m3_22021)}; call(G.hash_264, undefined, t36795, uint32_t(3)); })))); }) / 0.7);
if (((((q2_22022 > 0.0) && (q2_22022 < 1.0)) && (clear2_22015 > 0.05)) && !truthy(get(get(world_21663, NM(79), SITE(23639)), NM(1025), SITE(23640))))) {
{
Value X_22032 = add(({ Value t36798 = get(box11_21662, NM(7), SITE(23641)); add(t36798, Value((num(w_21666->v) * (0.2 + (0.6 * num(({ const Value t36797[] = {get(world_21663, NM(137), SITE(23642)), Value(854.0), Value(m3_22021)}; call(G.hash_264, undefined, t36797, uint32_t(3)); }))))))); }), Value((q2_22022 * 70.0))); Value Y2_22033 = add(({ Value t36799 = get(box11_21662, NM(8), SITE(23643)); add(t36799, Value((num(h4_21667) * 0.12))); }), Value((q2_22022 * 26.0)));
(void)({ Value t36803 = c2_21661->v; ({ const Value t36802 = ({ const Value t36800[] = {G.WHITE11_2166, Value(((0.7 * std::sin((q2_22022 * M_PI))) * num(({ const Value t36801[] = {Value((clear2_22015 * 1.4))}; call(G.clamp4_260, undefined, t36801, uint32_t(1)); }))))}; call(G.css2_2023, undefined, t36800, uint32_t(2)); }); set(t36803, NM(179), t36802, SITE(23644)); t36802; }); });
(void)({ const double t36804 = 1.0; set(c2_21661->v, NM(183), Value(t36804), SITE(23645)); t36804; });
(void)({ const Value t36805 = c2_21661->v; invoke(t36805, NM(180), SITE(23646), nullptr, uint32_t(0)); });
(void)({ const Value t36806 = c2_21661->v; ({ const Value t36807[] = {X_22032, Y2_22033}; invoke(t36806, NM(187), SITE(23647), t36807, uint32_t(2)); }); });
(void)({ const Value t36808 = c2_21661->v; ({ const Value t36809[] = {Value((num(X_22032) - 26.0)), Value((num(Y2_22033) - 9.6))}; invoke(t36808, NM(186), SITE(23648), t36809, uint32_t(2)); }); });
(void)({ const Value t36810 = c2_21661->v; invoke(t36810, NM(184), SITE(23649), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// still12 64052
Value f2282(double X_22264, double G21_22247, Value way4_22240, Value R5_22196, Box* land2_21679, double n3_22186, Box* f3_21682, double dx_22188, Value z_22187, Value z2_22203, Value R22_22205, double dx2_22204, Value world_21663) { Globals& G = *now_; 
return ({ const Value t37303[] = {Value(({ double t37310 = ((({ Value t37304 = f2277((X_22264 + G21_22247), R22_22205, land2_21679, n3_22186, f3_21682, dx2_22204, world_21663); (num(t37304) - num(f2277((X_22264 - G21_22247), R22_22205, land2_21679, n3_22186, f3_21682, dx2_22204, world_21663))); }) / (2.0 * G21_22247)) * num(way4_22240)); Jmax(t37310, ({ double t37309 = ({ Value t37308 = ({ Value t37307 = get(R5_22196, NM(203), SITE(23881)); element(t37307, ({ const Value t37305 = land2_21679->v; ({ const Value t37306[] = {Value(n3_22186), f3_21682->v, Value(Jround((X_22264 / dx_22188)))}; invoke(t37305, NM(1436), SITE(23882), t37306, uint32_t(3)); }); })); }); (num(t37308) - num(f2277(X_22264, R22_22205, land2_21679, n3_22186, f3_21682, dx2_22204, world_21663))); }); (t37309 / Jmax(4.0, (num(z_22187) - num(z2_22203)))); })); })), Value(0.35), Value(0.8)}; call(G.ease_263, undefined, t37303, uint32_t(3)); });
}
// function 64867
Value w2356(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t38594 = c2_21661->v; invoke(t38594, NM(182), SITE(24588), nullptr, uint32_t(0)); });
}
// banks2 66139
Value f2427(Box* FARS2_21791, Box* f3_21682, Box* dz_21674, Value world_21663, Box* white2_21712, Box* near14_21805, Box* blocked_21811, Value bridges_21806, Box* stop2_21809, Box* L5_21718, Box* c2_21661, Box* PX_21697, Box* PY_21698, Box* X02_21796, Box* X12_21797, Box* tunnels_21807, Box* stations_21808, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691) { Globals& G = *now_; 
Value z_23386 = add(FARS2_21791->v, Value(0.75)); double m3_23388 = (num(f3_21682->v) / num(add(z_23386, dz_21674->v)));
double step5_23391 = 1.5; Value up6_23392 = ({ const Value t40281[] = {get(L5_21718->v, NM(79), SITE(25565)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t40282 = (0.2 + (0.16 * num(get(L5_21718->v, NM(351), SITE(25566))))); (t40282 + (0.64 * num(get(L5_21718->v, NM(293), SITE(25567))))); }))}; call(G.mixc2_2024, undefined, t40281, uint32_t(3)); }); Value low9_23393 = ({ const Value t40283[] = {up6_23392, ({ const Value t40284[] = {get(L5_21718->v, NM(79), SITE(25568)), get(L5_21718->v, NM(13), SITE(25569)), Value(0.5)}; call(G.mixc2_2024, undefined, t40284, uint32_t(3)); }), Value(0.22)}; call(G.mixc2_2024, undefined, t40283, uint32_t(3)); });
Box* l_23394 = box(Value(array()));

{ double X_23416 = (std::floor((num(X02_21796->v) / step5_23391)) * step5_23391);
for (; ({ double t40286 = X_23416; less(Value(t40286), add(X12_21797->v, Value(step5_23391)), 2); }); (void)(X_23416 = (X_23416 + step5_23391))) {
{
if (f2430(X_23416, near14_21805, blocked_21811, bridges_21806, stop2_21809, tunnels_21807, stations_21808)) {
(void)({ const Value t40287 = l_23394->v; ({ const Value t40288[] = {listed({Value(X_23416), Value(Jmax(0.06, f2429(X_23416, world_21663, white2_21712)))})}; invoke(t40287, NM(2), SITE(25570), t40288, uint32_t(1)); }); });
} else {
(void)f2434(l_23394, c2_21661, PX_21697, PY_21698, world_21663, low9_23393, up6_23392, m3_23388, z_23386, L5_21718, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
}
}
} }
(void)f2434(l_23394, c2_21661, PX_21697, PY_21698, world_21663, low9_23393, up6_23392, m3_23388, z_23386, L5_21718, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691);
return undefined;
}
// top3 66140
double f2429(double X_23397, Value world_21663, Box* white2_21712) { Globals& G = *now_; 
Value h5_23398 = ({ const Value t40289 = world_21663; ({ const Value t40290[] = {Value(X_23397)}; invoke(t40289, NM(42), SITE(25571), t40290, uint32_t(1)); }); }); double high4_23399 = ({ double t40295 = ({ Value t40294 = ({ const Value t40291[] = {h5_23398, Value(1500.0), Value(2150.0)}; call(G.ease_263, undefined, t40291, uint32_t(3)); }); (num(t40294) * num(({ const Value t40292[] = {({ const Value t40293[] = {get(world_21663, NM(137), SITE(25572)), Value(830.0), Value((X_23397 / 700.0))}; call(G.noise_265, undefined, t40293, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_263, undefined, t40292, uint32_t(3)); }))); }); (t40295 * (less(white2_21712->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t40300 = (({ double t40298 = (0.32 + (0.22 * num(({ const Value t40296[] = {get(world_21663, NM(137), SITE(25573)), Value(831.0), Value((X_23397 / 7.0))}; call(G.noise_265, undefined, t40296, uint32_t(3)); })))); (t40298 + (0.1 * num(({ const Value t40297[] = {get(world_21663, NM(137), SITE(25574)), Value(832.0), Value((X_23397 / 1.7))}; call(G.noise_265, undefined, t40297, uint32_t(3)); })))); }) * num(white2_21712->v)); (t40300 + (high4_23399 * (1.7 + (0.25 * num(({ const Value t40299[] = {get(world_21663, NM(137), SITE(25575)), Value(833.0), Value((X_23397 / 60.0))}; call(G.noise_265, undefined, t40299, uint32_t(3)); })))))); });
}
// at18 66196
Value f2439(Value X_23430, Box* PX_21697, Value zf_23422, Box* PY_21698, Value world_21663, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { 
return listed({f2528(X_23430, ({ const Value t40423[] = {X_23430}; call(zf_23422, undefined, t40423, uint32_t(1)); }), carX_21692, s2_21684, f3_21682, dz_21674), Value(({ Value t40427 = ({ const Value t40424 = world_21663; ({ const Value t40425[] = {X_23430}; invoke(t40424, NM(42), SITE(25646), t40425, uint32_t(1)); }); }); f2529(t40427, ({ const Value t40426[] = {X_23430}; call(zf_23422, undefined, t40426, uint32_t(1)); }), yh_21694, H0_21691, f3_21682, dz_21674); }))});
}
// headlamp 66859
Value f2503(Value x_23827, Value y_23828, Value m3_23829, Value dir_23830, Value a2_23831, Value reach9_23832, Value z_23833, Value X_23834, Value H6_23835, Value world_21663, Box* PY_21698, Box* yh_21694, Box* H0_21691, Box* f3_21682, Box* dz_21674, Box* c2_21661) { if (missing(H6_23835)) H6_23835 = get(world_21663, NM(42), SITE(26323)); 
double y12_23836 = f2529(({ const Value t41487[] = {add(X_23834, Value((num(dir_23830) * num(reach9_23832))))}; call(H6_23835, undefined, t41487, uint32_t(1)); }), z_23833, yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ double t41490 = (num(y_23828) - (0.6 * num(m3_23829))); double t41491 = (num(reach9_23832) * num(m3_23829)); double t41492 = (1.15 * num(m3_23829)); double t41493 = ({ double t41489 = ({ double t41488 = (y12_23836 - (0.5 * num(m3_23829))); (t41488 - (num(y_23828) - (0.6 * num(m3_23829)))); }); std::atan2(t41489, (num(reach9_23832) * num(m3_23829))); }); f2504(x_23827, t41490, dir_23830, t41491, t41492, t41493, (num(a2_23831) * 1.25), undefined, c2_21661); });
return undefined;
}
Value w2503(const Call& c) { (void)c; const Value world_21663 = c.fn->held_()[0]; Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2503(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_21663, PY_21698, yh_21694, H0_21691, f3_21682, dz_21674, c2_21661)); }
// rigTrailer 70680
bool f2712(Value K2_24935, Value o_24936, Value z_24937, Value H6_24938) { Globals& G = *now_; 
Value q2_24939 = ({ Value t43453 = G.RIG_2382; element(t43453, get(o_24936, NM(164), SITE(27620))); });
if (!truthy(q2_24939)) {
return false;
}
(void)f2710(K2_24935, o_24936, z_24937, H6_24938, 1.0, Value(function(w2713, "", 3, {o_24936, q2_24939, K2_24935, z_24937}, 2)));
return true;
}
Value w2712(const Call& c) { (void)c;  return Value(f2712(c[0], c[1], c[2], c[3])); }
// function 72552
Value w2791(const Call& c) { (void)c;     Value p_25548 = c[0]; Value q2_25549 = c[1]; 
return Value(({ Value t44703 = element(p_25548, 1.0); (num(t44703) - num(element(q2_25549, 1.0))); }));
}
// function 80631
Value w2983(const Call& c) { (void)c;   const double out10_26844 = num(c.fn->held_()[0]); const Value K2_26831 = c.fn->held_()[1];  Value f3_26858 = c[0]; 
if ((out10_26844 < 0.02)) {
return undefined;
}
const Value t47581 = K2_26831; needObject(t47581); Value c2_26859 = get(t47581, NM(160), SITE(30124)); Value a2_26860 = get(c2_26859, NM(30), SITE(30125));
(void)({ const double t47582 = (num(a2_26860) * out10_26844); set(c2_26859, NM(30), Value(t47582), SITE(30126)); t47582; });
(void)call(f3_26858, undefined, nullptr, uint32_t(0));
(void)({ const Value t47583 = a2_26860; set(c2_26859, NM(30), t47583, SITE(30127)); t47583; });
return undefined;
}
// tower3 81721
Value f3027(Value K2_27142, Value x_27143, Value y_27144, double w_27145, Value h4_27146, Value o_27147) { Globals& G = *now_; 
const Value t48111 = K2_27142; needObject(t48111); Value c2_27148 = get(t48111, NM(160), SITE(30450)); Value L5_27149 = get(t48111, NM(192), SITE(30451)); Value css12_27150 = get(t48111, NM(263), SITE(30452)); Value mixc17_27151 = get(t48111, NM(264), SITE(30453)); double air_27153 = ({ double t48115 = (num(({ const Value t48112 = K2_27142; ({ const Value t48113[] = {get(o_27147, NM(139), SITE(30454))}; invoke(t48112, NM(319), SITE(30455), t48113, uint32_t(1)); }); })) * 0.82); (t48115 + (0.1 * num(({ const Value t48114[] = {get(o_27147, NM(139), SITE(30456)), Value(1500.0), Value(8000.0)}; call(G.ease_263, undefined, t48114, uint32_t(3)); })))); }); double n3_27155 = (less(h4_27146, Value(26.0), 1) ? 26.0 : 16.0); Value l_27156 = Value(array()); Value sh3_27157 = ({ const Value t48116[] = {Value(2.2), Value(5.0), f3028(1.0, MISSING, o_27147)}; call(G.mix3_261, undefined, t48116, uint32_t(3)); }); double lean5_27158 = ((num(f3028(2.0, MISSING, o_27147)) - 0.5) * 0.3); double step5_27159 = (less(f3028(3.0, MISSING, o_27147), Value(0.5), 0) ? (0.3 + (0.3 * num(f3028(4.0, MISSING, o_27147)))) : 0.0);
{ double i_27168 = 0.0;
for (; (i_27168 <= n3_27155); (i_27168 = (i_27168 + 1.0))) {
{
double a2_27169 = ((-1.0) + ((2.0 * i_27168) / n3_27155));
double v_27170 = Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(a2_27169), num(sh3_27157)))), 0.62);
if (truthy(({ const double t48118 = step5_27159; !truthy(t48118) ? Value(t48118) : Value(((a2_27169 * (less(f3028(5.0, MISSING, o_27147), Value(0.5), 0) ? 1.0 : (-1.0))) > 0.25)); }))) {
(void)(v_27170 = (v_27170 * (1.0 - step5_27159)));
}
(void)({ const Value t48119 = l_27156; ({ const Value t48120[] = {listed({add(x_27143, Value((((a2_27169 + ((lean5_27158 * v_27170) * 0.5)) * w_27145) / 2.0))), Value(({ double t48122 = (num(y_27144) - ({ double t48121 = (num(h4_27146) * v_27170); (t48121 * (1.0 + (0.07 * (num(f3028(10.0, i_27168, o_27147)) - 0.5)))); })); (t48122 - (truthy(double(i32(i_27168) & i32(1.0))) ? Jmin(1.8, (num(h4_27146) * 0.03)) : 0.0)); }))})}; invoke(t48119, NM(2), SITE(30457), t48120, uint32_t(1)); }); });
}
} }

(void)f3030(c2_27148, l_27156);
Value leaf4_27161 = f3029(listed({Value(74.0), Value(100.0), Value(58.0)}), mixc17_27151, L5_27149, air_27153);
(void)({ const Value t48124 = ({ const Value t48123[] = {leaf4_27161}; call(css12_27150, undefined, t48123, uint32_t(1)); }); set(c2_27148, NM(27), t48124, SITE(30458)); t48124; });
(void)({ const Value t48125 = c2_27148; invoke(t48125, NM(182), SITE(30459), nullptr, uint32_t(0)); });
if (less(h4_27146, Value(7.0), 0)) {
return undefined;
}
(void)({ const Value t48126 = c2_27148; invoke(t48126, NM(35), SITE(30460), nullptr, uint32_t(0)); });
(void)f3030(c2_27148, l_27156);
(void)({ const Value t48127 = c2_27148; invoke(t48127, NM(317), SITE(30461), nullptr, uint32_t(0)); });
(void)({ const Value t48128 = c2_27148; invoke(t48128, NM(180), SITE(30462), nullptr, uint32_t(0)); });
Value m3_27162 = ({ const Value t48129[] = {Value(Jround((w_27145 / 11.0))), Value(2.0), Value(7.0)}; call(G.clamp4_260, undefined, t48129, uint32_t(3)); });
{ double i_27173 = 0.0;
for (; less(Value(i_27173), m3_27162, 0); (i_27173 = (i_27173 + 1.0))) {
{
double a2_27174 = ((-0.86) + ((1.72 * ({ double t48131 = (i_27173 + 0.5); (t48131 + (0.5 * (num(f3028(20.0, i_27173, o_27147)) - 0.5))); })) / num(m3_27162))); double top3_27175 = ((0.8 - ((0.34 * a2_27174) * a2_27174)) - (0.22 * num(f3028(21.0, i_27173, o_27147)))); double bot_27176 = (0.1 + (0.3 * num(f3028(22.0, i_27173, o_27147)))); double b_27177 = (w_27145 * (0.045 + (0.05 * num(f3028(23.0, i_27173, o_27147))))); Value X_27178 = add(x_27143, Value((((a2_27174 + (lean5_27158 * 0.3)) * w_27145) / 2.0)));
if (less(f3028(24.0, i_27173, o_27147), Value(0.2), 0)) {
continue;
}
(void)({ const Value t48132 = c2_27148; ({ const Value t48133[] = {Value((num(X_27178) - (b_27177 * 0.7))), Value((num(y_27144) - (num(h4_27146) * top3_27175)))}; invoke(t48132, NM(187), SITE(30463), t48133, uint32_t(2)); }); });
(void)({ const Value t48134 = c2_27148; ({ const Value t48135[] = {add(X_27178, Value((b_27177 * 0.4))), Value((num(y_27144) - (num(h4_27146) * (top3_27175 + 0.06))))}; invoke(t48134, NM(186), SITE(30464), t48135, uint32_t(2)); }); });
(void)({ const Value t48136 = c2_27148; ({ const Value t48137[] = {add(X_27178, Value(b_27177)), Value((num(y_27144) - (num(h4_27146) * num(({ const Value t48138[] = {Value(top3_27175), Value(bot_27176), Value(0.35)}; call(G.mix3_261, undefined, t48138, uint32_t(3)); })))))}; invoke(t48136, NM(186), SITE(30465), t48137, uint32_t(2)); }); });
(void)({ const Value t48139 = c2_27148; ({ const Value t48140[] = {add(X_27178, Value((b_27177 * 0.7))), Value((num(y_27144) - (num(h4_27146) * num(({ const Value t48141[] = {Value(top3_27175), Value(bot_27176), Value(0.6)}; call(G.mix3_261, undefined, t48141, uint32_t(3)); })))))}; invoke(t48139, NM(186), SITE(30466), t48140, uint32_t(2)); }); });
(void)({ const Value t48142 = c2_27148; ({ const Value t48143[] = {add(X_27178, Value((b_27177 * 0.9))), Value((num(y_27144) - (num(h4_27146) * bot_27176)))}; invoke(t48142, NM(186), SITE(30467), t48143, uint32_t(2)); }); });
(void)({ const Value t48144 = c2_27148; ({ const Value t48145[] = {Value((num(X_27178) - (b_27177 * 0.5))), Value((num(y_27144) - (num(h4_27146) * (bot_27176 - 0.03))))}; invoke(t48144, NM(186), SITE(30468), t48145, uint32_t(2)); }); });
(void)({ const Value t48146 = c2_27148; ({ const Value t48147[] = {Value((num(X_27178) - (b_27177 * 1.1))), Value((num(y_27144) - (num(h4_27146) * num(({ const Value t48148[] = {Value(top3_27175), Value(bot_27176), Value(0.7)}; call(G.mix3_261, undefined, t48148, uint32_t(3)); })))))}; invoke(t48146, NM(186), SITE(30469), t48147, uint32_t(2)); }); });
(void)({ const Value t48149 = c2_27148; ({ const Value t48150[] = {Value((num(X_27178) - (b_27177 * 0.5))), Value((num(y_27144) - (num(h4_27146) * num(({ const Value t48151[] = {Value(top3_27175), Value(bot_27176), Value(0.3)}; call(G.mix3_261, undefined, t48151, uint32_t(3)); })))))}; invoke(t48149, NM(186), SITE(30470), t48150, uint32_t(2)); }); });
(void)({ const Value t48152 = c2_27148; invoke(t48152, NM(185), SITE(30471), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48154 = ({ const Value t48153[] = {f3029(listed({Value(186.0), Value(176.0), Value(154.0)}), mixc17_27151, L5_27149, air_27153), Value(0.92)}; call(css12_27150, undefined, t48153, uint32_t(2)); }); set(c2_27148, NM(27), t48154, SITE(30472)); t48154; });
(void)({ const Value t48155 = c2_27148; invoke(t48155, NM(182), SITE(30473), nullptr, uint32_t(0)); });
if (less(h4_27146, Value(16.0), 1)) {
{
(void)({ const Value t48157 = ({ const Value t48156[] = {f3029(listed({Value(92.0), Value(88.0), Value(76.0)}), mixc17_27151, L5_27149, air_27153), Value(0.5)}; call(css12_27150, undefined, t48156, uint32_t(2)); }); set(c2_27148, NM(179), t48157, SITE(30474)); t48157; });
(void)({ const double t48158 = 0.7; set(c2_27148, NM(183), Value(t48158), SITE(30475)); t48158; });
(void)({ const Value t48159 = c2_27148; invoke(t48159, NM(184), SITE(30476), nullptr, uint32_t(0)); });
}
}
if (less(h4_27146, Value(16.0), 1)) {
{
(void)({ const Value t48160 = c2_27148; invoke(t48160, NM(180), SITE(30477), nullptr, uint32_t(0)); });
{ double i_27179 = 0.0;
for (; ({ double t48162 = i_27179; (t48162 < (num(m3_27162) * 3.0)); }); (i_27179 = (i_27179 + 1.0))) {
{
Value X_27180 = add(x_27143, Value(((((-0.9) + (1.8 * num(f3028(30.0, i_27179, o_27147)))) * w_27145) / 2.0))); double y02_27181 = (num(y_27144) - (num(h4_27146) * (0.2 + (0.55 * num(f3028(31.0, i_27179, o_27147))))));
(void)({ const Value t48163 = c2_27148; ({ const Value t48164[] = {X_27180, Value(y02_27181)}; invoke(t48163, NM(187), SITE(30478), t48164, uint32_t(2)); }); });
(void)({ const Value t48165 = c2_27148; ({ const Value t48166[] = {add(X_27180, Value(((num(f3028(32.0, i_27179, o_27147)) - 0.5) * 2.0))), Value((y02_27181 + (num(h4_27146) * (0.08 + (0.16 * num(f3028(33.0, i_27179, o_27147)))))))}; invoke(t48165, NM(186), SITE(30479), t48166, uint32_t(2)); }); });
}
} }
(void)({ const Value t48168 = ({ const Value t48167[] = {f3029(listed({Value(56.0), Value(60.0), Value(48.0)}), mixc17_27151, L5_27149, air_27153), Value(0.45)}; call(css12_27150, undefined, t48167, uint32_t(2)); }); set(c2_27148, NM(179), t48168, SITE(30480)); t48168; });
(void)({ const double t48169 = 0.8; set(c2_27148, NM(183), Value(t48169), SITE(30481)); t48169; });
(void)({ const Value t48170 = c2_27148; invoke(t48170, NM(184), SITE(30482), nullptr, uint32_t(0)); });
}
}
Value d_27163 = get(o_27147, NM(292), SITE(30483)); double hard_27164 = ({ double t48171 = (0.2 + (0.5 * num(get(L5_27149, NM(292), SITE(30484))))); (t48171 * (0.35 + (0.65 * num(get(L5_27149, NM(293), SITE(30485)))))); });
(void)({ const Value t48172 = c2_27148; invoke(t48172, NM(180), SITE(30486), nullptr, uint32_t(0)); });
(void)({ const Value t48173 = c2_27148; ({ const Value t48174[] = {Value((num(x_27143) - ((num(d_27163) * w_27145) * 0.02))), Value((num(y_27144) - (num(h4_27146) * 1.1)))}; invoke(t48173, NM(187), SITE(30487), t48174, uint32_t(2)); }); });
(void)({ const Value t48175 = c2_27148; ({ const Value t48176[] = {Value((num(x_27143) - ((num(d_27163) * w_27145) * 0.1))), Value((num(y_27144) - (num(h4_27146) * 0.6)))}; invoke(t48175, NM(186), SITE(30488), t48176, uint32_t(2)); }); });
(void)({ const Value t48177 = c2_27148; ({ const Value t48178[] = {Value((num(x_27143) - ((num(d_27163) * w_27145) * 0.04))), Value((num(y_27144) - (num(h4_27146) * 0.3)))}; invoke(t48177, NM(186), SITE(30489), t48178, uint32_t(2)); }); });
(void)({ const Value t48179 = c2_27148; ({ const Value t48180[] = {Value((num(x_27143) - ((num(d_27163) * w_27145) * 0.12))), add(y_27144, Value(2.0))}; invoke(t48179, NM(186), SITE(30490), t48180, uint32_t(2)); }); });
(void)({ const Value t48181 = c2_27148; ({ const Value t48182[] = {Value((num(x_27143) - (num(d_27163) * w_27145))), add(y_27144, Value(2.0))}; invoke(t48181, NM(186), SITE(30491), t48182, uint32_t(2)); }); });
(void)({ const Value t48183 = c2_27148; ({ const Value t48184[] = {Value((num(x_27143) - (num(d_27163) * w_27145))), Value((num(y_27144) - (num(h4_27146) * 1.1)))}; invoke(t48183, NM(186), SITE(30492), t48184, uint32_t(2)); }); });
(void)({ const Value t48185 = c2_27148; invoke(t48185, NM(185), SITE(30493), nullptr, uint32_t(0)); });
(void)({ const Value t48188 = ({ const Value t48186[] = {({ const Value t48187[] = {f3029(listed({Value(44.0), Value(60.0), Value(50.0)}), mixc17_27151, L5_27149, air_27153), get(L5_27149, NM(79), SITE(30494)), Value(0.2)}; call(mixc17_27151, undefined, t48187, uint32_t(3)); }), Value(hard_27164)}; call(css12_27150, undefined, t48186, uint32_t(2)); }); set(c2_27148, NM(27), t48188, SITE(30495)); t48188; });
(void)({ const Value t48189 = c2_27148; invoke(t48189, NM(182), SITE(30496), nullptr, uint32_t(0)); });
(void)({ const Value t48190 = c2_27148; invoke(t48190, NM(180), SITE(30497), nullptr, uint32_t(0)); });
{ double i_27182 = 0.0;
for (; (i_27182 <= 12.0); (i_27182 = (i_27182 + 1.0))) {
(void)({ const Value t48192 = c2_27148; ({ const Value t48193[] = {Value(({ double t48194 = (num(x_27143) - (w_27145 * 0.6)); (t48194 + (((w_27145 * 1.2) * i_27182) / 12.0)); })), Value((num(y_27144) - (num(h4_27146) * (0.09 + (0.07 * num(f3028(40.0, i_27182, o_27147)))))))}; invoke(t48192, NM(186), SITE(30498), t48193, uint32_t(2)); }); });
} }
(void)({ const Value t48195 = c2_27148; ({ const Value t48196[] = {add(x_27143, Value(w_27145)), add(y_27144, Value(3.0))}; invoke(t48195, NM(186), SITE(30499), t48196, uint32_t(2)); }); });
(void)({ const Value t48197 = c2_27148; ({ const Value t48198[] = {Value((num(x_27143) - w_27145)), add(y_27144, Value(3.0))}; invoke(t48197, NM(186), SITE(30500), t48198, uint32_t(2)); }); });
(void)({ const Value t48199 = c2_27148; invoke(t48199, NM(185), SITE(30501), nullptr, uint32_t(0)); });
(void)({ const Value t48201 = ({ const Value t48200[] = {f3029((truthy(get(o_27147, NM(497), SITE(30502))) ? listed({Value(58.0), Value(62.0), Value(58.0)}) : listed({Value(58.0), Value(84.0), Value(48.0)})), mixc17_27151, L5_27149, air_27153)}; call(css12_27150, undefined, t48200, uint32_t(1)); }); set(c2_27148, NM(27), t48201, SITE(30503)); t48201; });
(void)({ const Value t48202 = c2_27148; invoke(t48202, NM(182), SITE(30504), nullptr, uint32_t(0)); });
(void)({ const Value t48203 = c2_27148; invoke(t48203, NM(40), SITE(30505), nullptr, uint32_t(0)); });
(void)({ const Value t48204 = c2_27148; invoke(t48204, NM(180), SITE(30506), nullptr, uint32_t(0)); });
(void)({ const Value t48205 = l_27156; ({ const Value t48206[] = {Value(function(w3032, "", 2, {c2_27148}, 2))}; invoke(t48205, NM(21), SITE(30507), t48206, uint32_t(1)); }); });
(void)({ const Value t48209 = ({ const Value t48207[] = {({ const Value t48208[] = {get(K2_27142, NM(49), SITE(30508)), get(L5_27149, NM(303), SITE(30509)), Value(air_27153)}; call(mixc17_27151, undefined, t48208, uint32_t(3)); }), Value(0.6)}; call(css12_27150, undefined, t48207, uint32_t(2)); }); set(c2_27148, NM(179), t48209, SITE(30510)); t48209; });
(void)({ const double t48210 = 0.9; set(c2_27148, NM(183), Value(t48210), SITE(30511)); t48210; });
(void)({ const Value t48211 = c2_27148; invoke(t48211, NM(184), SITE(30512), nullptr, uint32_t(0)); });
return undefined;
}
// r 83535
Value f3082(double n3_27604, double id_27595) { Globals& G = *now_; 
return ({ const Value t49208[] = {Value(id_27595), Value(n3_27604), Value(91.0)}; call(G.hash_264, undefined, t49208, uint32_t(3)); });
}
// R5 85803
Value f3156(Value q2_28318, Value world_28307, Value K2_28294) { 
return (equal(Value(kindOf(get(q2_28318, NM(1682), SITE(31922)))), TX(125)) ? ({ const Value t50710 = q2_28318; ({ const Value t50711[] = {Value(Jmod(num(({ Value t50712 = get(world_28307, NM(377), SITE(31917)); add(t50712, Value((num(get(get(K2_28294, NM(152), SITE(31918)), NM(153), SITE(31919))) / 24.0))); })), 365.0))}; invoke(t50710, NM(1682), SITE(31920), t50711, uint32_t(1)); }); }) : ({ const Value t50713 = get(q2_28318, NM(1682), SITE(31921)); truthy(t50713) ? t50713 : Value(100000.0); }));
}
// function 86067
Value w3179(const Call& c) { (void)c;   const Value X_28537 = c.fn->held_()[0];  Value q2_28546 = c[0]; 
return Value(((equal(get(q2_28546, NM(57), SITE(32143)), TX(61)) && less(X_28537, get(q2_28546, NM(78), SITE(32144)), 1)) && less(X_28537, get(q2_28546, NM(76), SITE(32145)), 0)));
}
// ok2 90183
bool f3215(double X_28875, Value K2_28851) { Globals& G = *now_; 
return less(({ const Value t51832[] = {K2_28851, Value(X_28875), TX(2184)}; call(G.share5_2977, undefined, t51832, uint32_t(3)); }), Value(0.6), 1);
}
// function 91876
Value w3235(const Call& c) { Globals& G = *now_; (void)c;   const double id_29081 = num(c.fn->held_()[0]);  Value c2_29092 = c[0]; Value dim15_29093 = c[1]; Value put7_29094 = c[2]; 
(void)({ const Value t52235[] = {G.HULL_2993, listed({Value(234.0), Value(234.0), Value(228.0)})}; call(put7_29094, undefined, t52235, uint32_t(2)); });
(void)({ const Value t52236[] = {G.STRIPE_2994, element(G.SHADE_2948, Jmod(id_29081, 6.0)), Value(false)}; call(put7_29094, undefined, t52236, uint32_t(3)); });
return undefined;
}
// tar2 91927
Value f3243(Value K2_29135) { Globals& G = *now_; 
if (truthy(({ const bool t52299 = !truthy(({ const Value t52298[] = {K2_29135, TX(61)}; call(G.either_2976, undefined, t52298, uint32_t(2)); })); t52299 ? Value(t52299) : get(K2_29135, NM(155), SITE(32857)); }))) {
return undefined;
}
const Value t52300 = K2_29135; needObject(t52300); Value world_29136 = get(t52300, NM(150), SITE(32858)); Value box11_29137 = get(t52300, NM(113), SITE(32859)); Value right2_29138 = get(t52300, NM(327), SITE(32860)); Value PX_29139 = get(t52300, NM(323), SITE(32861)); Value f3_29140 = get(t52300, NM(202), SITE(32862)); Value dz_29141 = get(t52300, NM(314), SITE(32863)); Value s2_29142 = get(t52300, NM(78), SITE(32864)); Value z_29143 = add(get(K2_29135, NM(1580), SITE(32865)), Value(3.6)); double m3_29144 = (num(f3_29140) / num(add(z_29143, dz_29141))); double G21_29145 = 7.4; double a2_29146 = (std::floor(((num(s2_29142) - (({ Value t52302 = ({ const Value t52301[] = {s2_29142, z_29143}; call(PX_29139, undefined, t52301, uint32_t(2)); }); (num(t52302) - num(get(box11_29137, NM(7), SITE(32866)))); }) / m3_29144)) / G21_29145)) - 1.0); double b_29147 = (std::ceil((num(add(s2_29142, Value(((num(right2_29138) - num(({ const Value t52303[] = {s2_29142, z_29143}; call(PX_29139, undefined, t52303, uint32_t(2)); }))) / m3_29144)))) / G21_29145)) + 1.0);
{ Box* i_29148 = box(Value(a2_29146));
for (bool t52304 = false;; t52304 = true) { if (t52304) { i_29148 = box(i_29148->v); (i_29148->v = Value((num(i_29148->v) + 1.0)));
 } if (!less(i_29148->v, Value(b_29147), 2)) break;
{
double X_29149 = (num(i_29148->v) * G21_29145); Value t_29152 = ({ const Value t52305[] = {K2_29135, Value(X_29149), Value((X_29149 + 9.0))}; call(G.homeAt_380, undefined, t52305, uint32_t(3)); });
if (((!truthy(t_29152) || !truthy(({ const Value t52306 = K2_29135; ({ const Value t52307[] = {Value(X_29149), Value(20.0)}; invoke(t52306, NM(332), SITE(32867), t52307, uint32_t(2)); }); }))) || ({ Value t52310 = f3244(0.0, world_29136, i_29148); less(t52310, Value((equal(get(({ const Value t52308 = world_29136; ({ const Value t52309[] = {Value(X_29149), Value(12.0)}; invoke(t52308, NM(54), SITE(32868), t52309, uint32_t(2)); }); }), NM(404), SITE(32869)), TX(2193)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_29153 = ({ Value t52311 = listed({Value(0.0), TX(243), TX(243), Value(1.0), TX(2100), TX(2194), Value(12.0), TX(1639), TX(2195), TX(2196)}); element(t52311, double(i32((f3245(1.0, i_29148, world_29136) * 10.0)) | i32(0.0))); });
(void)({ const Value t52312[] = {K2_29135, made(SHAPE(507), {k_29153, Value(X_29149), Value((less(f3244(2.0, world_29136, i_29148), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t52313 = G.COATS4_2957; element(t52313, double(i32((f3245(3.0, i_29148, world_29136) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_29143, Value(function(w3246, "", 1, {world_29136}, 2))}; call(G.park_2956, undefined, t52312, uint32_t(4)); });
}
} }
return undefined;
}
Value w3243(const Call& c) { (void)c;  return Value(f3243(c[0])); }
// fly2 95615
Value w3309(const Call& c) { Globals& G = *now_; (void)c;     Value world_29778 = c[0]; Value who3_29779 = c[1]; Value X_29780 = c[2]; Value v_29781 = c[3]; Value t_29782 = c[4]; const Value t53893 = c[5]; needObject(t53893); Value t53894 = get(t53893, NM(3), SITE(33597)); if (t53894.undef()) t53894 = Value(90.0); Value most2_29783 = t53894; Value t53895 = get(t53893, NM(249), SITE(33598)); if (t53895.undef()) t53895 = Value(function(w3310, "much2", 0, {}, 2)); Value much2_29784 = t53895; Value t53896 = get(t53893, NM(694), SITE(33599)); if (t53896.undef()) t53896 = Value(40.0); Value back6_29785 = t53896; Value r_29786 = get(t53893, NM(158), SITE(33600)); 
Value all6_29787 = ({ const Value t53897 = G.flights_3107; ({ const Value t53898[] = {world_29778}; invoke(t53897, NM(197), SITE(33601), t53898, uint32_t(1)); }); });
if (!truthy(all6_29787)) {
(void)({ const Value t53899 = G.flights_3107; ({ const Value t53900[] = {world_29778, (all6_29787 = construct(global(NM(439), SITE(33602)), nullptr, uint32_t(0)))}; invoke(t53899, NM(200), SITE(33603), t53900, uint32_t(2)); }); });
}
if (less(get(all6_29787, NM(198), SITE(33604)), Value(60.0), 1)) {
{
for (Walk t53901(all6_29787); t53901.next();) { const Value t53902 = listOf(t53901.now()); Value k_29791 = element(t53902, 0.0); Value q2_29792 = element(t53902, 1.0);
if ((std::fabs((num(t_29782) - num(get(q2_29792, NM(153), SITE(33605))))) > 4.0)) {
(void)({ const Value t53903 = all6_29787; ({ const Value t53904[] = {k_29791}; invoke(t53903, NM(537), SITE(33606), t53904, uint32_t(1)); }); });
}
}
}
}
Value f3_29788 = ({ const Value t53905 = all6_29787; ({ const Value t53906[] = {who3_29779}; invoke(t53905, NM(197), SITE(33607), t53906, uint32_t(1)); }); });
double dt_29789 = (truthy(f3_29788) ? (num(t_29782) - num(get(f3_29788, NM(153), SITE(33608)))) : 0.0); double run9_29790 = (truthy(f3_29788) ? (num(X_29780) - num(get(f3_29788, NM(114), SITE(33609)))) : 0.0);
if ((((!truthy(f3_29788) || (dt_29789 < 0.0)) || (dt_29789 > 0.5)) || (std::fabs(run9_29790) > (40.0 + std::fabs(num(v_29781)))))) {
{
(void)({ const Value t53907 = all6_29787; ({ const Value t53908[] = {who3_29779, (f3_29788 = ({ const Value t53909[] = {X_29780, t_29782}; call(G.fresh_3108, undefined, t53909, uint32_t(2)); }))}; invoke(t53907, NM(200), SITE(33610), t53908, uint32_t(2)); }); });
return get(f3_29788, NM(204), SITE(33611));
}
}
if ((dt_29789 > 0.0)) {
{
if ((std::fabs(num(v_29781)) > 3.0)) {
{
double s2_29793 = ({ const double t53910 = Jsign(run9_29790); truthy(t53910) ? t53910 : 1.0; }); double n0_29794 = std::floor(({ double t53911 = (num(get(f3_29788, NM(114), SITE(33612))) * s2_29793); (t53911 / G.STEP8_3110); })); double n12_29795 = std::floor(({ double t53912 = (num(X_29780) * s2_29793); (t53912 / G.STEP8_3110); })); double first4_29796 = Jmax((n0_29794 + 1.0), (n12_29795 - num(most2_29783)));
{ double i_29797 = first4_29796;
for (; (i_29797 <= n12_29795); (i_29797 = (i_29797 + 1.0))) {
{
double at18_29798 = (({ double t53914 = i_29797; (t53914 * G.STEP8_3110); }) * s2_29793); double u_29799 = Jmin(1.0, Jmax(0.0, ({ double t53916 = (at18_29798 - num(get(f3_29788, NM(114), SITE(33613)))); (t53916 / ({ const double t53915 = run9_29790; truthy(t53915) ? t53915 : 1.0; })); }))); double id_29800 = ({ const Value t53917 = f3_29788; const double t53919 = num(get(t53917, NM(146), SITE(33614))); const double t53920 = (t53919 + 1.0); set(t53917, NM(146), Value(t53920), SITE(33615)); t53919; });
if (({ Value t53923 = ({ const Value t53921[] = {Value(id_29800), Value(1.0)}; call(r_29786, undefined, t53921, uint32_t(2)); }); less(t53923, ({ const Value t53922[] = {Value(at18_29798)}; call(much2_29784, undefined, t53922, uint32_t(1)); }), 1); })) {
continue;
}
double a2_29801 = (0.04 + (0.32 * Jpow(num(({ const Value t53924[] = {Value(id_29800), Value(2.0)}; call(r_29786, undefined, t53924, uint32_t(2)); })), 2.0))); double k_29802 = (std::fabs(num(v_29781)) * (0.45 + (0.55 * num(({ const Value t53925[] = {Value(id_29800), Value(3.0)}; call(r_29786, undefined, t53925, uint32_t(2)); })))));
(void)({ const Value t53926 = get(f3_29788, NM(204), SITE(33616)); ({ const Value t53927[] = {made(SHAPE(527), {Value(at18_29798), add(get(f3_29788, NM(153), SITE(33617)), Value((u_29799 * dt_29789))), Value(((s2_29793 * k_29802) * (1.0 - std::cos(a2_29801)))), Value((k_29802 * std::sin(a2_29801))), ({ const Value t53928[] = {Value(id_29800), Value(4.0)}; call(r_29786, undefined, t53928, uint32_t(2)); }), Value(id_29800)})}; invoke(t53926, NM(2), SITE(33618), t53927, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t53929 = X_29780; set(f3_29788, NM(114), t53929, SITE(33619)); t53929; });
(void)({ const Value t53930 = t_29782; set(f3_29788, NM(153), t53930, SITE(33620)); t53930; });
(void)({ Value t53934 = f3_29788; ({ const Value t53933 = ({ const Value t53931 = get(f3_29788, NM(204), SITE(33621)); ({ const Value t53932[] = {Value(function(w3311, "", 1, {t_29782, X_29780, back6_29785}, 2))}; invoke(t53931, NM(53), SITE(33622), t53932, uint32_t(1)); }); }); set(t53934, NM(204), t53933, SITE(33623)); t53933; }); });
if (less(lengthOf(get(f3_29788, NM(204), SITE(33624)), SITE(33625)), most2_29783, 1)) {
(void)({ const Value t53935 = get(f3_29788, NM(204), SITE(33626)); ({ const Value t53936[] = {Value(0.0), Value((num(lengthOf(get(f3_29788, NM(204), SITE(33627)), SITE(33628))) - num(most2_29783)))}; invoke(t53935, NM(344), SITE(33629), t53936, uint32_t(2)); }); });
}
}
}
return get(f3_29788, NM(204), SITE(33630));
}
// airLevel 95710
Value f3313(Value w_29812, Value s2_29813, Value still12_29814) { Globals& G = *now_; 
Value q2_29815 = ({ const Value t53967[] = {w_29812, s2_29813}; call(G.lockAt_3121, undefined, t53967, uint32_t(2)); });
if (!truthy(q2_29815)) {
return Value((truthy(still12_29814) ? (truthy(({ const Value t53968[] = {w_29812, s2_29813}; call(still12_29814, undefined, t53968, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_29816 = ({ const Value t53969[] = {w_29812, q2_29815}; call(G.lockState_3129, undefined, t53969, uint32_t(2)); }); const Value t53971 = listOf(({ const Value t53970[] = {q2_29815}; call(G.ends3_3124, undefined, t53970, uint32_t(1)); })); Value lo_29817 = element(t53971, 0.0); Value hi_29818 = element(t53971, 1.0); Value i_29820 = ({ const Value t53972[] = {q2_29815, s2_29813}; call(G.roomAt_3125, undefined, t53972, uint32_t(2)); });
Value p_29821 = f3314(i_29820, lo_29817, q2_29815, hi_29818, S37_29816);
{ double k_29823 = 0.0;
for (; ({ double t53974 = k_29823; less(Value(t53974), lengthOf(get(q2_29815, NM(1691), SITE(33655)), SITE(33656)), 0); }); (k_29823 = (k_29823 + 1.0))) {
{
double d_29824 = (num(s2_29813) - num(({ Value t53975 = get(q2_29815, NM(1691), SITE(33657)); element(t53975, k_29823); })));
if (((std::fabs(d_29824) < 5.0) && less(({ Value t53976 = get(S37_29816, NM(143), SITE(33658)); element(t53976, k_29823); }), Value(0.0), 1))) {
(void)(p_29821 = ({ const Value t53977[] = {p_29821, ({ const Value t53978[] = {f3314(Value((k_29823 - 1.0)), lo_29817, q2_29815, hi_29818, S37_29816), f3314(Value(k_29823), lo_29817, q2_29815, hi_29818, S37_29816), ({ const Value t53979[] = {Value((0.5 + (d_29824 / 10.0)))}; call(G.clamp4_260, undefined, t53979, uint32_t(1)); })}; call(G.mix3_261, undefined, t53978, uint32_t(3)); }), ({ Value t53980 = get(S37_29816, NM(143), SITE(33659)); element(t53980, k_29823); })}; call(G.mix3_261, undefined, t53977, uint32_t(3)); }));
}
}
} }
return p_29821;
}
// function 98145
Value w3449(const Call& c) { (void)c;   const Value K2_30623 = c.fn->held_()[0]; const Value Q6_30624 = c.fn->held_()[1]; const Value U2_30625 = c.fn->held_()[2]; const double X_30633 = num(c.fn->held_()[3]); const Value r_30632 = c.fn->held_()[4];   
return f3458(K2_30623, Q6_30624, U2_30625, Value(X_30633), ({ const Value t55862[] = {Value(3.0)}; call(r_30632, undefined, t55862, uint32_t(1)); }));
}
// function 98340
Value w3470(const Call& c) { (void)c;   const double T6_30792 = num(c.fn->held_()[0]); const Value h4_30765 = c.fn->held_()[1]; const double v_30797 = num(c.fn->held_()[2]);  Value B13_30799 = c[0]; 
return ({ Value t56353 = get(h4_30765, NM(57), SITE(35192)); f3496(B13_30799, T6_30792, t56353, add(get(h4_30765, NM(137), SITE(35193)), Value(v_30797))); });
}
// basalt 98406
Value f3472(double z_30807, double hi_30808, Value K2_30763, Value Q6_30764) { 
return f3359(K2_30763, Q6_30764, Value(z_30807), made(SHAPE(561), {TX(2285), Value(33.0), Value(1.0), listed({Value((hi_30808 * 0.4)), Value(hi_30808)}), Value(7.0)}));
}
// lockWalls 99763
Value f3579(Value K2_31602) { Globals& G = *now_; 
for (Walk t58009(({ const Value t58010[] = {K2_31602}; call(G.seen_3293, undefined, t58010, uint32_t(1)); })); t58009.next();) { Value q2_31603 = t58009.now();
{
Value S37_31604 = ({ const Value t58011[] = {get(K2_31602, NM(150), SITE(36292)), q2_31603}; call(G.lockState_3129, undefined, t58011, uint32_t(2)); }); const Value t58012 = K2_31602; needObject(t58012); Value c2_31605 = get(t58012, NM(160), SITE(36293)); Value f3_31606 = get(t58012, NM(202), SITE(36294)); Value dz_31607 = get(t58012, NM(314), SITE(36295)); Value PX_31608 = get(t58012, NM(323), SITE(36296)); Value PY_31609 = get(t58012, NM(324), SITE(36297)); Value world_31610 = get(t58012, NM(150), SITE(36298)); double m1_31611 = (num(f3_31606) / num(add(G.Z1_3280, dz_31607))); double m0_31612 = (num(f3_31606) / num(add(G.Z0_3279, dz_31607))); double a2_31614 = ({ Value t58013 = get(q2_31603, NM(126), SITE(36299)); Jmax(num(t58013), (num(get(K2_31602, NM(148), SITE(36300))) - 14.0)); }); double b_31615 = ({ Value t58014 = get(q2_31603, NM(127), SITE(36301)); Jmin(num(t58014), num(add(get(K2_31602, NM(149), SITE(36302)), Value(14.0)))); }); bool stone3_31616 = !equal(get(q2_31603, NM(57), SITE(36303)), TX(364)); Value cold3_31617 = ({ const Value t58015[] = {Value(0.0)}; call(G.tone_3290, undefined, t58015, uint32_t(1)); });
if (!stone3_31616) {
(void)f3585(K2_31602, q2_31603, a2_31614, b_31615);
} else {
(void)f3588(K2_31602, q2_31603, a2_31614, b_31615);
}
{ double i_31619 = 0.0;
for (; ({ double t58017 = i_31619; less(Value(t58017), get(q2_31603, NM(1692), SITE(36304)), 0); }); (i_31619 = (i_31619 + 1.0))) {
{
Value x02_31620 = ({ Value t58018 = get(q2_31603, NM(1691), SITE(36305)); element(t58018, i_31619); }); Value x12_31621 = ({ Value t58019 = get(q2_31603, NM(1691), SITE(36306)); element(t58019, (i_31619 + 1.0)); });
if ((less(x12_31621, Value(a2_31614), 0) || less(x02_31620, Value(b_31615), 1))) {
continue;
}
Value p_31622 = ({ Value t58020 = get(S37_31604, NM(254), SITE(36307)); element(t58020, i_31619); }); Value T6_31623 = (truthy(get(q2_31603, NM(115), SITE(36308))) ? ({ const Value t58021[] = {p_31622}; call(G.tone_3290, undefined, t58021, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_31624 = Jround(({ double t58022 = (num(x12_31621) - num(x02_31620)); (t58022 / G.P12_3287); })); double W9_31625 = ((num(x12_31621) - num(x02_31620)) / n3_31624); Value u_31626 = ({ const Value t58023[] = {q2_31603, Value(i_31619)}; call(G.role_3291, undefined, t58023, uint32_t(2)); });
{ double j_31633 = 0.0;
for (; (j_31633 < n3_31624); (j_31633 = (j_31633 + 1.0))) {
{
Value X_31634 = add(x02_31620, Value(((j_31633 + 0.5) * W9_31625))); Value k_31635 = ({ const Value t58025[] = {q2_31603, Value(i_31619), Value(j_31633)}; call(G.panelAt_3302, undefined, t58025, uint32_t(3)); }); double sd_31636 = (equal(k_31635, TX(2305)) ? i_31619 : ({ double t58032 = Jmod(num(({ Value t58028 = ({ Value t58027 = ({ const Value t58026[] = {q2_31603}; call(G.sum2_3303, undefined, t58026, uint32_t(1)); }); add(t58027, Value((i_31619 * 5.0))); }); add(t58028, Value(j_31633)); })), 8.0); (t58032 + (!equal(k_31635, TX(2304)) ? 0.0 : (equal(({ Value t58030; t58030 = ({ const Value t58031 = get(q2_31603, NM(1690), SITE(36310)); if (t58031.none()) goto L58029; get(t58031, NM(57), SITE(36311)); }); L58029: t58030; }), TX(1931)) ? 8.0 : (less(get(q2_31603, NM(115), SITE(36309)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_31634, Value(7.0)), Value(a2_31614), 0) || ((num(X_31634) - 7.0) > b_31615))) {
continue;
}
Value x_31637 = ({ const Value t58033[] = {X_31634, G.Z1_3280}; call(PX_31608, undefined, t58033, uint32_t(2)); }); Value y_31638 = ({ const Value t58034[] = {f3580(X_31634, world_31610), G.Z1_3280}; call(PY_31609, undefined, t58034, uint32_t(2)); });
(void)({ const Value t58035[] = {K2_31602, glue({TX(2306), k_31635, TX(348), Value(sd_31636)}), Value(12.02), Value(0.0), Value(G.H3_3281), x_31637, y_31638, Value(((m1_31611 * W9_31625) / 12.0)), Value(function(w3581, "", 1, {k_31635, Value(sd_31636)}, 2)), Value(0.3)}; call(G.lay_7423, undefined, t58035, uint32_t(10)); });
(void)f3582(K2_31602, q2_31603, S37_31604, Value(i_31619), k_31635, X_31634, x_31637, y_31638, ((m1_31611 * W9_31625) / 12.0), p_31622, T6_31623);
}
} }
double l_31627 = Jmax(num(x02_31620), a2_31614); double r_31628 = Jmin(num(x12_31621), b_31615); double beat3_31629 = ((std::fabs(num(({ Value t58036 = get(S37_31604, NM(248), SITE(36313)); element(t58036, i_31619); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K2_31602, NM(154), SITE(36312))) * 7.0)))) : 0.0);
(void)({ const Value t58037 = c2_31605; invoke(t58037, NM(180), SITE(36314), nullptr, uint32_t(0)); });
(void)({ const Value t58038 = c2_31605; ({ const Value t58039[] = {({ const Value t58040[] = {Value(l_31627), G.Z1_3280}; call(PX_31608, undefined, t58040, uint32_t(2)); }), ({ const Value t58041[] = {({ Value t58042 = f3580(Value(l_31627), world_31610); add(t58042, Value(G.H3_3281)); }), G.Z1_3280}; call(PY_31609, undefined, t58041, uint32_t(2)); })}; invoke(t58038, NM(187), SITE(36315), t58039, uint32_t(2)); }); });
(void)({ const Value t58043 = c2_31605; ({ const Value t58044[] = {({ const Value t58045[] = {Value(r_31628), G.Z1_3280}; call(PX_31608, undefined, t58045, uint32_t(2)); }), ({ const Value t58046[] = {({ Value t58047 = f3580(Value(r_31628), world_31610); add(t58047, Value(G.H3_3281)); }), G.Z1_3280}; call(PY_31609, undefined, t58046, uint32_t(2)); })}; invoke(t58043, NM(186), SITE(36316), t58044, uint32_t(2)); }); });
(void)({ const Value t58048 = c2_31605; ({ const Value t58049[] = {({ const Value t58050[] = {Value(r_31628), G.Z1_3280}; call(PX_31608, undefined, t58050, uint32_t(2)); }), ({ const Value t58051[] = {f3580(Value(r_31628), world_31610), G.Z1_3280}; call(PY_31609, undefined, t58051, uint32_t(2)); })}; invoke(t58048, NM(186), SITE(36317), t58049, uint32_t(2)); }); });
(void)({ const Value t58052 = c2_31605; ({ const Value t58053[] = {({ const Value t58054[] = {Value(l_31627), G.Z1_3280}; call(PX_31608, undefined, t58054, uint32_t(2)); }), ({ const Value t58055[] = {f3580(Value(l_31627), world_31610), G.Z1_3280}; call(PY_31609, undefined, t58055, uint32_t(2)); })}; invoke(t58052, NM(186), SITE(36318), t58053, uint32_t(2)); }); });
(void)({ const Value t58056 = c2_31605; invoke(t58056, NM(185), SITE(36319), nullptr, uint32_t(0)); });
{ double j_31640 = 0.0;
for (; (j_31640 < n3_31624); (j_31640 = (j_31640 + 1.0))) {
if (equal(({ const Value t58058[] = {q2_31603, Value(i_31619), Value(j_31640)}; call(G.panelAt_3302, undefined, t58058, uint32_t(3)); }), TX(198))) {
for (Walk t58059(listed({Value((-5.1)), Value(0.5)})); t58059.next();) { Value e_31641 = t58059.now();
{
Value X_31642 = add(add(x02_31620, Value(((j_31640 + 0.5) * W9_31625))), e_31641);
if ((less(add(X_31642, Value(5.0)), Value(l_31627), 0) || less(X_31642, Value(r_31628), 1))) {
continue;
}
Value y_31643 = ({ const Value t58060[] = {add(f3580(X_31642, world_31610), Value(4.75)), G.Z1_3280}; call(PY_31609, undefined, t58060, uint32_t(2)); }); double h4_31644 = (3.0 * m1_31611);
(void)({ const Value t58061 = c2_31605; ({ const Value t58062[] = {({ const Value t58063[] = {X_31642, G.Z1_3280}; call(PX_31608, undefined, t58063, uint32_t(2)); }), y_31643}; invoke(t58061, NM(187), SITE(36320), t58062, uint32_t(2)); }); });
(void)({ const Value t58064 = c2_31605; ({ const Value t58065[] = {({ const Value t58066[] = {X_31642, G.Z1_3280}; call(PX_31608, undefined, t58066, uint32_t(2)); }), add(y_31643, Value(h4_31644))}; invoke(t58064, NM(186), SITE(36321), t58065, uint32_t(2)); }); });
(void)({ const Value t58067 = c2_31605; ({ const Value t58068[] = {({ const Value t58069[] = {add(X_31642, Value(4.6)), G.Z1_3280}; call(PX_31608, undefined, t58069, uint32_t(2)); }), add(y_31643, Value(h4_31644))}; invoke(t58067, NM(186), SITE(36322), t58068, uint32_t(2)); }); });
(void)({ const Value t58070 = c2_31605; ({ const Value t58071[] = {({ const Value t58072[] = {add(X_31642, Value(4.6)), G.Z1_3280}; call(PX_31608, undefined, t58072, uint32_t(2)); }), y_31643}; invoke(t58070, NM(186), SITE(36323), t58071, uint32_t(2)); }); });
(void)({ const Value t58073 = c2_31605; invoke(t58073, NM(185), SITE(36324), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t58076 = ({ const Value t58074 = K2_31602; ({ const Value t58075[] = {T6_31623, Value(((0.06 + (0.2 * (1.0 - num(p_31622)))) + (0.08 * beat3_31629)))}; invoke(t58074, NM(263), SITE(36325), t58075, uint32_t(2)); }); }); set(c2_31605, NM(27), t58076, SITE(36326)); t58076; });
(void)({ const Value t58077 = c2_31605; ({ const Value t58078[] = {TX(288)}; invoke(t58077, NM(182), SITE(36327), t58078, uint32_t(1)); }); });
(void)({ const Value t58079 = c2_31605; invoke(t58079, NM(180), SITE(36328), nullptr, uint32_t(0)); });
(void)({ const Value t58080 = c2_31605; ({ const Value t58081[] = {({ const Value t58082[] = {Value(l_31627), G.Z0_3279}; call(PX_31608, undefined, t58082, uint32_t(2)); }), ({ const Value t58083[] = {({ Value t58084 = f3580(Value(l_31627), world_31610); add(t58084, Value(G.H3_3281)); }), G.Z0_3279}; call(PY_31609, undefined, t58083, uint32_t(2)); })}; invoke(t58080, NM(187), SITE(36329), t58081, uint32_t(2)); }); });
(void)({ const Value t58085 = c2_31605; ({ const Value t58086[] = {({ const Value t58087[] = {Value(r_31628), G.Z0_3279}; call(PX_31608, undefined, t58087, uint32_t(2)); }), ({ const Value t58088[] = {({ Value t58089 = f3580(Value(r_31628), world_31610); add(t58089, Value(G.H3_3281)); }), G.Z0_3279}; call(PY_31609, undefined, t58088, uint32_t(2)); })}; invoke(t58085, NM(186), SITE(36330), t58086, uint32_t(2)); }); });
(void)({ const Value t58090 = c2_31605; ({ const Value t58091[] = {({ const Value t58092[] = {Value(r_31628), G.Z1_3280}; call(PX_31608, undefined, t58092, uint32_t(2)); }), ({ const Value t58093[] = {({ Value t58094 = f3580(Value(r_31628), world_31610); add(t58094, Value(G.H3_3281)); }), G.Z1_3280}; call(PY_31609, undefined, t58093, uint32_t(2)); })}; invoke(t58090, NM(186), SITE(36331), t58091, uint32_t(2)); }); });
(void)({ const Value t58095 = c2_31605; ({ const Value t58096[] = {({ const Value t58097[] = {Value(l_31627), G.Z1_3280}; call(PX_31608, undefined, t58097, uint32_t(2)); }), ({ const Value t58098[] = {({ Value t58099 = f3580(Value(l_31627), world_31610); add(t58099, Value(G.H3_3281)); }), G.Z1_3280}; call(PY_31609, undefined, t58098, uint32_t(2)); })}; invoke(t58095, NM(186), SITE(36332), t58096, uint32_t(2)); }); });
(void)({ const Value t58100 = c2_31605; invoke(t58100, NM(185), SITE(36333), nullptr, uint32_t(0)); });
(void)({ const Value t58102 = ({ const Value t58101[] = {K2_31602, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T6_31623}; call(G.lit5_3289, undefined, t58101, uint32_t(4)); }); set(c2_31605, NM(27), t58102, SITE(36334)); t58102; });
(void)({ const Value t58103 = c2_31605; invoke(t58103, NM(182), SITE(36335), nullptr, uint32_t(0)); });
double zl_31630 = 33.0; Value y02_31631 = ({ const Value t58104[] = {Value((num(({ Value t58105 = f3580(Value(l_31627), world_31610); add(t58105, Value(G.H3_3281)); })) - 0.06)), Value(zl_31630)}; call(PY_31609, undefined, t58104, uint32_t(2)); }); Value y12_31632 = ({ const Value t58106[] = {Value((num(({ Value t58107 = f3580(Value(r_31628), world_31610); add(t58107, Value(G.H3_3281)); })) - 0.06)), Value(zl_31630)}; call(PY_31609, undefined, t58106, uint32_t(2)); });
(void)({ const Value t58108 = c2_31605; invoke(t58108, NM(180), SITE(36336), nullptr, uint32_t(0)); });
{ double X_31645 = (std::ceil((l_31627 / 6.0)) * 6.0);
for (; (X_31645 < r_31628); (void)(X_31645 = (X_31645 + 6.0))) {
{
if ((({ double t58110 = (X_31645 - 1.9); less(Value(t58110), add(x02_31620, Value(1.0)), 0); }) || ({ double t58111 = (X_31645 + 1.9); (t58111 > (num(x12_31621) - 1.0)); }))) {
continue;
}
(void)({ const Value t58112 = c2_31605; ({ const Value t58113[] = {({ const Value t58114[] = {Value((X_31645 - 1.9)), Value(zl_31630)}; call(PX_31608, undefined, t58114, uint32_t(2)); }), ({ const Value t58115[] = {Value((num(({ Value t58116 = f3580(Value(X_31645), world_31610); add(t58116, Value(G.H3_3281)); })) - 0.06)), Value(zl_31630)}; call(PY_31609, undefined, t58115, uint32_t(2)); })}; invoke(t58112, NM(187), SITE(36337), t58113, uint32_t(2)); }); });
(void)({ const Value t58117 = c2_31605; ({ const Value t58118[] = {({ const Value t58119[] = {Value((X_31645 + 1.9)), Value(zl_31630)}; call(PX_31608, undefined, t58119, uint32_t(2)); }), ({ const Value t58120[] = {Value((num(({ Value t58121 = f3580(Value(X_31645), world_31610); add(t58121, Value(G.H3_3281)); })) - 0.06)), Value(zl_31630)}; call(PY_31609, undefined, t58120, uint32_t(2)); })}; invoke(t58117, NM(186), SITE(36338), t58118, uint32_t(2)); }); });
}
} }
(void)({ const Value t58126 = ({ const Value t58122 = K2_31602; ({ const Value t58123[] = {({ const Value t58124 = K2_31602; ({ const Value t58125[] = {T6_31623, G.WHITE22_3283, Value(0.45)}; invoke(t58124, NM(264), SITE(36339), t58125, uint32_t(3)); }); }), Value(0.95)}; invoke(t58122, NM(263), SITE(36340), t58123, uint32_t(2)); }); }); set(c2_31605, NM(179), t58126, SITE(36341)); t58126; });
(void)({ const double t58127 = Jmax(1.4, (0.14 * m0_31612)); set(c2_31605, NM(183), Value(t58127), SITE(36342)); t58127; });
(void)({ const Value t58128 = c2_31605; invoke(t58128, NM(184), SITE(36343), nullptr, uint32_t(0)); });
(void)({ const Value t58131 = ({ const Value t58129 = K2_31602; ({ const Value t58130[] = {T6_31623, Value(0.22)}; invoke(t58129, NM(263), SITE(36344), t58130, uint32_t(2)); }); }); set(c2_31605, NM(179), t58131, SITE(36345)); t58131; });
(void)({ const double t58132 = Jmax(5.0, (0.7 * m0_31612)); set(c2_31605, NM(183), Value(t58132), SITE(36346)); t58132; });
(void)({ const Value t58133 = c2_31605; invoke(t58133, NM(184), SITE(36347), nullptr, uint32_t(0)); });
(void)({ y02_31631; undefined; });
(void)({ y12_31632; undefined; });
(void)({ u_31626; undefined; });
}
} }
for (Walk t58134(get(q2_31603, NM(1691), SITE(36348))); t58134.next();) { Value x_31646 = t58134.now();
if ((less(x_31646, Value((a2_31614 - 4.0)), 1) && less(x_31646, Value((b_31615 + 4.0)), 0))) {
(void)f3590(K2_31602, q2_31603, S37_31604, x_31646);
}
}
(void)({ cold3_31617; undefined; });
}
}
return undefined;
}
// G21 99911
Value f3589(double X_31717, Value K2_31706) { 
return ({ const Value t58318 = get(K2_31706, NM(150), SITE(36449)); ({ const Value t58319[] = {Value(X_31717)}; invoke(t58318, NM(42), SITE(36450), t58319, uint32_t(1)); }); });
}
// function 100017
Value w3595(const Call& c) { (void)c;   const Value K2_31763 = c.fn->held_()[0]; const Value q2_31767 = c.fn->held_()[1]; const Value S37_31768 = c.fn->held_()[2]; Box* k_31769 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3605(K2_31763, q2_31767, S37_31768, num(k_31769->v));
}
// path4 102982
Value f3701(Value c2_32493, Value l1_32523, Value r12_32524, Value l2_32525, Value r22_32526, Value ya_32527, Value yb_32528, Value yc_32529, Value yd_32530) { 
(void)({ const Value t60128 = c2_32493; invoke(t60128, NM(180), SITE(37553), nullptr, uint32_t(0)); });
(void)({ const Value t60129 = c2_32493; ({ Arr* t60130 = array(1); spread(t60130, f3700(0.0, 0.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530)); const Value t60130r = invoke(t60129, NM(187), SITE(37554), t60130->a, uint32_t(t60130->n)); keep(t60130); t60130r; }); });
(void)({ const Value t60131 = c2_32493; ({ Arr* t60132 = array(1); spread(t60132, f3700(1.0, 0.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530)); const Value t60132r = invoke(t60131, NM(186), SITE(37555), t60132->a, uint32_t(t60132->n)); keep(t60132); t60132r; }); });
(void)({ const Value t60133 = c2_32493; ({ Arr* t60134 = array(1); spread(t60134, f3700(1.0, 1.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530)); const Value t60134r = invoke(t60133, NM(186), SITE(37556), t60134->a, uint32_t(t60134->n)); keep(t60134); t60134r; }); });
(void)({ const Value t60135 = c2_32493; ({ Arr* t60136 = array(1); spread(t60136, f3700(0.0, 1.0, l1_32523, r12_32524, l2_32525, r22_32526, ya_32527, yb_32528, yc_32529, yd_32530)); const Value t60136r = invoke(t60135, NM(186), SITE(37557), t60136->a, uint32_t(t60136->n)); keep(t60136); t60136r; }); });
(void)({ const Value t60137 = c2_32493; invoke(t60137, NM(185), SITE(37558), nullptr, uint32_t(0)); });
return undefined;
}
// seen2 103439
Value f3736(double a2_32827, double b_32828, Value K2_32810, double L0_32817, double nb_32818, Value hide_32819) { Globals& G = *now_; 
if (truthy(get(K2_32810, NM(415), SITE(37897)))) {
return Value(100000.0);
}
Value t_32829 = Value((-100000.0));
{ Value q2_32830 = ({ const Value t60691[] = {Value(std::floor(((a2_32827 - L0_32817) / G.BIN2_3509))), Value(0.0), Value((nb_32818 - 1.0))}; call(G.clamp4_260, undefined, t60691, uint32_t(3)); });
for (; ({ Value t60693 = q2_32830; less(t60693, ({ const Value t60692[] = {Value(std::floor(((b_32828 - L0_32817) / G.BIN2_3509))), Value(0.0), Value((nb_32818 - 1.0))}; call(G.clamp4_260, undefined, t60692, uint32_t(3)); }), 2); }); (q2_32830 = Value((num(q2_32830) + 1.0)))) {
if (({ Value t60694 = element(hide_32819, q2_32830); less(t60694, t_32829, 1); })) {
(void)(t_32829 = element(hide_32819, q2_32830));
}
} }
return t_32829;
}
// function 103847
Value w3780(const Call& c) { (void)c;     Value v_33184 = c[0]; 
return Value((num(v_33184) * 0.8));
}
// function 104445
Value w3845(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33626 = c.fn->held_()[0];  Value X_33630 = c[0]; 
return ({ Value t62685; t62685 = ({ const Value t62687 = ({ const Value t62686[] = {K2_33626, X_33630}; call(G.lookAt2_3493, undefined, t62686, uint32_t(2)); }); if (t62687.none()) goto L62684; get(t62687, NM(122), SITE(38852)); }); L62684: t62685; });
}
// bigferry 105367
Value f3914(Value K2_34180, Value i_34181, Value T6_34182) { Globals& G = *now_; 
const Value t64351 = listOf(({ const Value t64347[] = {({ Value t64350 = get(K2_34180, NM(154), SITE(39619)); add(t64350, Value((500.0 * num(({ const Value t64348 = T6_34182; ({ const Value t64349[] = {Value(1.0)}; invoke(t64348, NM(158), SITE(39620), t64349, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2505, undefined, t64347, uint32_t(4)); })); Value u_34183 = element(t64351, 0.0); Value off3_34184 = element(t64351, 1.0); Value h4_34185 = element(t64351, 2.0); Value z_34186 = add(get(i_34181, NM(139), SITE(39621)), off3_34184); Value P15_34187 = ({ const Value t64352[] = {K2_34180, ({ const Value t64353 = K2_34180; ({ const Value t64354[] = {add(get(i_34181, NM(78), SITE(39622)), u_34183), z_34186}; invoke(t64353, NM(323), SITE(39623), t64354, uint32_t(2)); }); }), ({ const Value t64355 = K2_34180; ({ const Value t64356[] = {Value(0.0), z_34186}; invoke(t64355, NM(324), SITE(39624), t64356, uint32_t(2)); }); }), Value(({ Value t64357 = get(K2_34180, NM(202), SITE(39625)); (num(t64357) / num(add(z_34186, get(K2_34180, NM(314), SITE(39626))))); })), get(T6_34182, NM(49), SITE(39627)), ({ const Value t64358[] = {h4_34185, Value(0.2)}; call(G.broad_2507, undefined, t64358, uint32_t(2)); })}; call(G.pen6_3427, undefined, t64352, uint32_t(6)); }); Value q2_34188 = get(T6_34182, NM(270), SITE(39628)); const Value t64359 = K2_34180; needObject(t64359); Value L5_34189 = get(t64359, NM(192), SITE(39629));
if ((({ Value t64363 = ({ const Value t64360 = P15_34187; ({ const Value t64361[] = {Value(0.0)}; invoke(t64360, NM(114), SITE(39630), t64361, uint32_t(1)); }); }); less(t64363, Value(({ Value t64362 = get(get(K2_34180, NM(113), SITE(39631)), NM(7), SITE(39632)); (num(t64362) - (160.0 * num(get(P15_34187, NM(265), SITE(39633))))); })), 0); }) || ({ Value t64367 = ({ const Value t64364 = P15_34187; ({ const Value t64365[] = {Value(0.0)}; invoke(t64364, NM(114), SITE(39634), t64365, uint32_t(1)); }); }); less(t64367, ({ Value t64366 = get(K2_34180, NM(327), SITE(39635)); add(t64366, Value((160.0 * num(get(P15_34187, NM(265), SITE(39636)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t64368 = P15_34187; ({ const Value t64369[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t64370[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_34188, undefined, t64370, uint32_t(1)); })}; invoke(t64368, NM(275), SITE(39637), t64369, uint32_t(2)); }); });
(void)({ const Value t64371 = P15_34187; ({ const Value t64372[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t64373[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_34188, undefined, t64373, uint32_t(1)); })}; invoke(t64371, NM(275), SITE(39638), t64372, uint32_t(2)); }); });
(void)({ const Value t64374 = P15_34187; ({ const Value t64375[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t64376[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34188, undefined, t64376, uint32_t(1)); })}; invoke(t64374, NM(113), SITE(39639), t64375, uint32_t(5)); }); });
(void)({ const Value t64377 = P15_34187; ({ const Value t64378[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t64379[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34188, undefined, t64379, uint32_t(1)); })}; invoke(t64377, NM(113), SITE(39640), t64378, uint32_t(5)); }); });
(void)({ const Value t64380 = P15_34187; ({ const Value t64381[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t64382[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34188, undefined, t64382, uint32_t(1)); })}; invoke(t64380, NM(113), SITE(39641), t64381, uint32_t(5)); }); });
(void)({ const Value t64383 = P15_34187; ({ const Value t64384[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t64385[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34188, undefined, t64385, uint32_t(1)); })}; invoke(t64383, NM(113), SITE(39642), t64384, uint32_t(5)); }); });
(void)({ const Value t64386 = P15_34187; ({ const Value t64387[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t64388[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_34188, undefined, t64388, uint32_t(1)); }), Value(false)}; invoke(t64386, NM(113), SITE(39643), t64387, uint32_t(6)); }); });
(void)({ const Value t64389[] = {K2_34180, P15_34187, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_34181, NM(137), SITE(39644)), made(SHAPE(603), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3443, undefined, t64389, uint32_t(10)); });
(void)({ const Value t64390 = P15_34187; ({ const Value t64391[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t64392[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_34188, undefined, t64392, uint32_t(1)); }), Value(false)}; invoke(t64390, NM(113), SITE(39645), t64391, uint32_t(6)); }); });
if (less(({ const Value t64393[] = {K2_34180}; call(G.eve3_3436, undefined, t64393, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t64394 = P15_34187; ({ const Value t64395[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t64396 = K2_34180; ({ const Value t64397[] = {({ const Value t64398 = K2_34180; ({ const Value t64399[] = {get(L5_34189, NM(303), SITE(39646)), G.WHITE26_3416, Value(0.5)}; invoke(t64398, NM(264), SITE(39647), t64399, uint32_t(3)); }); }), Value(0.4)}; invoke(t64396, NM(263), SITE(39648), t64397, uint32_t(2)); }); }), Value(false)}; invoke(t64394, NM(275), SITE(39649), t64395, uint32_t(3)); }); });
}
(void)({ const Value t64400[] = {K2_34180, P15_34187, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_34181, NM(137), SITE(39650)), ({ const Value t64401 = K2_34180; ({ const Value t64402[] = {get(L5_34189, NM(303), SITE(39651)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t64401, NM(264), SITE(39652), t64402, uint32_t(3)); }); })}; call(G.steam_3485, undefined, t64400, uint32_t(9)); });
return undefined;
}
Value w3914(const Call& c) { (void)c;  return Value(f3914(c[0], c[1], c[2])); }
// farwall 106491
Value f3937(Value K2_34333) { Globals& G = *now_; 
if ((!truthy(get(({ Value t64792 = get(K2_34333, NM(400), SITE(39841)); element(t64792, get(K2_34333, NM(401), SITE(39842))); }), NM(1207), SITE(39843))) && !truthy(get(({ Value t64793 = get(K2_34333, NM(400), SITE(39844)); element(t64793, get(K2_34333, NM(403), SITE(39845))); }), NM(1207), SITE(39846))))) {
return undefined;
}
const Value t64794 = K2_34333; needObject(t64794); Value L5_34334 = get(t64794, NM(192), SITE(39847)); Value css12_34335 = get(t64794, NM(263), SITE(39848)); Value mixc17_34336 = get(t64794, NM(264), SITE(39849)); Value f3_34337 = get(t64794, NM(202), SITE(39850)); Value dz_34338 = get(t64794, NM(314), SITE(39851)); Value PX_34339 = get(t64794, NM(323), SITE(39852)); Value PY_34340 = get(t64794, NM(324), SITE(39853)); Value world_34341 = get(t64794, NM(150), SITE(39854)); Value c2_34342 = get(t64794, NM(160), SITE(39855)); Value z_34343 = add(get(K2_34333, NM(1580), SITE(39856)), Value(0.7)); double m3_34344 = (num(f3_34337) / num(add(z_34343, dz_34338))); Value F7_34345 = ({ const Value t64795[] = {K2_34333}; call(G.near6_2704, undefined, t64795, uint32_t(1)); }); double thin3_34346 = (1.0 - (0.8 * num(({ const Value t64796[] = {Value(((num(get(K2_34333, NM(398), SITE(39857))) * m3_34344) / 14.0))}; call(G.clamp4_260, undefined, t64796, uint32_t(1)); }))));
for (Walk t64797(({ const Value t64799[] = {K2_34333, Value(10.0), Value(function(w3938, "", 1, {K2_34333}, 2))}; call(G.runs3_3575, undefined, t64799, uint32_t(3)); })); t64797.next();) { const Value t64798 = listOf(t64797.now()); Value a2_34348 = element(t64798, 0.0); Value b_34349 = element(t64798, 1.0);
{
(void)({ const Value t64800[] = {K2_34333, a2_34348, b_34349, z_34343, Value((-0.2)), Value(1.05), ({ const Value t64801[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F7_34345, undefined, t64801, uint32_t(1)); })}; call(G.band3_3576, undefined, t64800, uint32_t(7)); });
(void)({ const Value t64802[] = {K2_34333, a2_34348, b_34349, z_34343, Value(0.93), Value(1.05), ({ const Value t64803[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F7_34345, undefined, t64803, uint32_t(1)); })}; call(G.band3_3576, undefined, t64802, uint32_t(7)); });
for (Walk t64804(({ const Value t64806[] = {K2_34333, Value(10.0), Value(function(w3939, "", 1, {a2_34348, b_34349, world_34341}, 2))}; call(G.runs3_3575, undefined, t64806, uint32_t(3)); })); t64804.next();) { const Value t64805 = listOf(t64804.now()); Value p_34351 = element(t64805, 0.0); Value q2_34352 = element(t64805, 1.0);
{
bool clear2_34353 = less(({ const Value t64807[] = {get(world_34341, NM(137), SITE(39858)), Value(4812.0), Value(std::floor((num(p_34351) / 400.0)))}; call(G.hash_264, undefined, t64807, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t64808[] = {K2_34333, p_34351, q2_34352, z_34343, Value(1.05), Value(3.1), (clear2_34353 ? ({ const Value t64809[] = {({ const Value t64810[] = {({ const Value t64811 = L5_34334; ({ const Value t64812[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t64811, NM(297), SITE(39859), t64812, uint32_t(1)); }); }), get(L5_34334, NM(303), SITE(39860)), Value(0.5)}; call(mixc17_34336, undefined, t64810, uint32_t(3)); }), Value(0.34)}; call(css12_34335, undefined, t64809, uint32_t(2)); }) : ({ const Value t64813[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F7_34345, undefined, t64813, uint32_t(1)); }))}; call(G.band3_3576, undefined, t64808, uint32_t(7)); });
if (!clear2_34353) {
(void)({ const Value t64814[] = {K2_34333, p_34351, q2_34352, z_34343, Value(1.7), Value(1.86), ({ const Value t64815[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F7_34345, undefined, t64815, uint32_t(1)); })}; call(G.band3_3576, undefined, t64814, uint32_t(7)); });
}
(void)({ const Value t64816[] = {K2_34333, p_34351, q2_34352, z_34343, Value(4.0), Value(1.05), Value(3.15), ({ const Value t64817[] = {({ const Value t64818[] = {({ const Value t64819 = L5_34334; ({ const Value t64820[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t64819, NM(297), SITE(39861), t64820, uint32_t(1)); }); }), get(L5_34334, NM(79), SITE(39862)), Value(0.2)}; call(mixc17_34336, undefined, t64818, uint32_t(3)); }), Value((0.75 * thin3_34346))}; call(css12_34335, undefined, t64817, uint32_t(2)); }), Value(1.1)}; call(G.posts_3577, undefined, t64816, uint32_t(9)); });
(void)({ const Value t64821[] = {K2_34333, p_34351, q2_34352, z_34343, Value(3.05), Value(3.2), ({ const Value t64822[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F7_34345, undefined, t64822, uint32_t(1)); })}; call(G.band3_3576, undefined, t64821, uint32_t(7)); });
}
}
(void)({ const Value t64823[] = {K2_34333, a2_34348, b_34349, z_34343, Value(8.0), Value(0.0), Value(0.95), ({ const Value t64824[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin3_34346))}; call(css12_34335, undefined, t64824, uint32_t(2)); }), Value(1.0)}; call(G.posts_3577, undefined, t64823, uint32_t(9)); });
{ double X_34354 = (std::ceil((num(a2_34348) / 40.0)) * 40.0);
for (; less(Value(X_34354), b_34349, 0); (void)(X_34354 = (X_34354 + 40.0))) {
{
Value x_34355 = ({ const Value t64826[] = {Value(X_34354), z_34343}; call(PX_34339, undefined, t64826, uint32_t(2)); }); Value y_34356 = ({ const Value t64827[] = {add(({ const Value t64828 = world_34341; ({ const Value t64829[] = {Value(X_34354)}; invoke(t64828, NM(42), SITE(39863), t64829, uint32_t(1)); }); }), Value(9.4)), z_34343}; call(PY_34340, undefined, t64827, uint32_t(2)); });
(void)({ const Value t64830 = c2_34342; invoke(t64830, NM(180), SITE(39864), nullptr, uint32_t(0)); });
(void)({ const Value t64831 = c2_34342; ({ const Value t64832[] = {x_34355, ({ const Value t64833[] = {add(({ const Value t64834 = world_34341; ({ const Value t64835[] = {Value(X_34354)}; invoke(t64834, NM(42), SITE(39865), t64835, uint32_t(1)); }); }), Value(1.0)), z_34343}; call(PY_34340, undefined, t64833, uint32_t(2)); })}; invoke(t64831, NM(187), SITE(39866), t64832, uint32_t(2)); }); });
(void)({ const Value t64836 = c2_34342; ({ const Value t64837[] = {x_34355, y_34356}; invoke(t64836, NM(186), SITE(39867), t64837, uint32_t(2)); }); });
(void)({ const Value t64838 = c2_34342; ({ const Value t64839[] = {x_34355, Value((num(y_34356) - (0.7 * m3_34344))), add(x_34355, Value((1.9 * m3_34344))), Value((num(y_34356) - (0.8 * m3_34344)))}; invoke(t64838, NM(243), SITE(39868), t64839, uint32_t(4)); }); });
(void)({ const Value t64841 = ({ const Value t64840[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F7_34345, undefined, t64840, uint32_t(1)); }); set(c2_34342, NM(179), t64841, SITE(39869)); t64841; });
(void)({ const double t64842 = 1.5; set(c2_34342, NM(183), Value(t64842), SITE(39870)); t64842; });
(void)({ const Value t64843 = c2_34342; invoke(t64843, NM(184), SITE(39871), nullptr, uint32_t(0)); });
(void)({ const Value t64849 = ({ const Value t64844[] = {({ const Value t64845[] = {({ const Value t64846 = L5_34334; ({ const Value t64847[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t64846, NM(297), SITE(39872), t64847, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t64848[] = {K2_34333}; call(G.eve3_3436, undefined, t64848, uint32_t(1)); })}; call(mixc17_34336, undefined, t64845, uint32_t(3)); })}; call(css12_34335, undefined, t64844, uint32_t(1)); }); set(c2_34342, NM(27), t64849, SITE(39873)); t64849; });
(void)({ const Value t64850 = c2_34342; ({ const Value t64851[] = {add(x_34355, Value((1.5 * m3_34344))), Value((num(y_34356) - (0.92 * m3_34344))), Value((1.1 * m3_34344)), Value((0.2 * m3_34344))}; invoke(t64850, NM(46), SITE(39874), t64851, uint32_t(4)); }); });
if (less(({ const Value t64852[] = {K2_34333}; call(G.eve3_3436, undefined, t64852, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t64853[] = {K2_34333, add(x_34355, Value((2.0 * m3_34344))), Value((num(y_34356) - (0.7 * m3_34344))), Value((3.6 * m3_34344)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t64854[] = {K2_34333}; call(G.eve3_3436, undefined, t64854, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t64853, uint32_t(6)); });
}
}
} }
if (less(({ const Value t64855[] = {K2_34333}; call(G.eve3_3436, undefined, t64855, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_34357 = (std::ceil((num(a2_34348) / 8.0)) * 8.0);
for (; less(Value(X_34357), b_34349, 0); (void)(X_34357 = (X_34357 + 8.0))) {
{
(void)({ const Value t64859 = ({ const Value t64857[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t64858[] = {K2_34333}; call(G.eve3_3436, undefined, t64858, uint32_t(1)); }))) * thin3_34346))}; call(css12_34335, undefined, t64857, uint32_t(2)); }); set(c2_34342, NM(27), t64859, SITE(39875)); t64859; });
(void)({ const Value t64860 = c2_34342; ({ const Value t64861[] = {Value((num(({ const Value t64862[] = {Value(X_34357), z_34343}; call(PX_34339, undefined, t64862, uint32_t(2)); })) - 1.0)), ({ const Value t64863[] = {add(({ const Value t64864 = world_34341; ({ const Value t64865[] = {Value(X_34357)}; invoke(t64864, NM(42), SITE(39876), t64865, uint32_t(1)); }); }), Value(0.8)), z_34343}; call(PY_34340, undefined, t64863, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t64860, NM(46), SITE(39877), t64861, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// function 106494
Value w3938(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34333 = c.fn->held_()[0];  Value X_34347 = c[0]; 
return ({ const Value t64866[] = {K2_34333, X_34347}; call(G.deckAt2_3574, undefined, t64866, uint32_t(2)); });
}
// H6 106554
Value f3944(Value X_34387, Value world_34378) { 
return ({ const Value t64949 = world_34378; ({ const Value t64950[] = {X_34387}; invoke(t64949, NM(42), SITE(39934), t64950, uint32_t(1)); }); });
}
// function 110564
Value w4111(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0]; const Value tiled2_35757 = c.fn->held_()[1]; const double j_35742 = num(c.fn->held_()[2]); const Value c2_35755 = c.fn->held_()[3];  Value e_35760 = c[0]; 
return ({ const Value t67272[] = {({ const Value t67273 = sc_35736; ({ const Value t67274[] = {f4110(e_35760, tiled2_35757, j_35742, c2_35755), Value(0.6)}; invoke(t67273, NM(310), SITE(41395), t67274, uint32_t(2)); }); }), get(get(e_35760, NM(1157), SITE(41396)), NM(618), SITE(41397))}; call(G.dim4_3742, undefined, t67272, uint32_t(2)); });
}
// wordMesh 111247
Value f4193(Value sc_36160, Value i_36161, Value out10_36162) { Globals& G = *now_; 
Value c2_36163 = get(i_36161, NM(1794), SITE(41886)); Value V5_36164 = Value(array()); Value k_36165 = ({ const Value t67851[] = {get(get(get(sc_36160, NM(4), SITE(41887)), NM(79), SITE(41888)), NM(50), SITE(41889)), get(i_36161, NM(141), SITE(41890))}; call(G.kindOf_647, undefined, t67851, uint32_t(2)); });
Value S37_36167 = element(G.SLABS_612, k_36165); Value own9_36168 = ({ const Value t67853 = S37_36167; !truthy(t67853) ? t67853 : ({ const Value t67852 = Value(function(w4195, "", 0, {S37_36167}, 2)); call(t67852, undefined, nullptr, uint32_t(0)); }); });
for (Walk t67854(({ const Value t67859 = ({ const Value t67858 = ({ const Value t67856 = own9_36168; truthy(t67856) ? t67856 : element(G.HANG_3800, k_36165); }); truthy(t67858) ? t67858 : ({ Value t67857 = G.HANG_3800; element(t67857, get(get(get(sc_36160, NM(4), SITE(41891)), NM(79), SITE(41892)), NM(50), SITE(41893))); }); }); truthy(t67859) ? t67859 : G.FLAT_3801; })); t67854.next();) { const Value t67855 = listOf(t67854.now()); Value road7_36177 = element(t67855, 0.0); Value x_36178 = element(t67855, 1.0); Value o_36179 = element(t67855, 2.0); Value h4_36180 = element(t67855, 3.0); Value z_36181 = element(t67855, 4.0);
{
Value p_36183 = ({ Value t67860 = get(c2_36163, NM(255), SITE(41894)); f4196(t67860, get(c2_36163, NM(257), SITE(41895)), road7_36177, i_36161, x_36178, z_36181, o_36179, h4_36180, sc_36160, out10_36162); }); Value q2_36184 = ({ Value t67861 = get(c2_36163, NM(256), SITE(41896)); f4196(t67861, get(c2_36163, NM(257), SITE(41897)), road7_36177, i_36161, x_36178, z_36181, o_36179, h4_36180, sc_36160, out10_36162); }); Value r_36185 = ({ Value t67862 = get(c2_36163, NM(256), SITE(41898)); f4196(t67862, get(c2_36163, NM(258), SITE(41899)), road7_36177, i_36161, x_36178, z_36181, o_36179, h4_36180, sc_36160, out10_36162); }); Value t_36186 = ({ Value t67863 = get(c2_36163, NM(255), SITE(41900)); f4196(t67863, get(c2_36163, NM(258), SITE(41901)), road7_36177, i_36161, x_36178, z_36181, o_36179, h4_36180, sc_36160, out10_36162); });
for (Walk t67864(listed({listed({p_36183, Value(0.0), Value(1.0)}), listed({q2_36184, Value(1.0), Value(1.0)}), listed({r_36185, Value(1.0), Value(0.0)}), listed({p_36183, Value(0.0), Value(1.0)}), listed({r_36185, Value(1.0), Value(0.0)}), listed({t_36186, Value(0.0), Value(0.0)})})); t67864.next();) { const Value t67865 = listOf(t67864.now()); Value v_36189 = element(t67865, 0.0); Value u_36190 = element(t67865, 1.0); Value w_36191 = element(t67865, 2.0);
(void)({ const Value t67866 = V5_36164; ({ Arr* t67867 = array(3); spread(t67867, v_36189); t67867->push(u_36190); t67867->push(w_36191); const Value t67867r = invoke(t67866, NM(2), SITE(41902), t67867->a, uint32_t(t67867->n)); keep(t67867); t67867r; }); });
}
}
}
return ({ const Value t67868[] = {V5_36164}; construct(global(NM(549), SITE(41903)), t67868, uint32_t(1)); });
}
// function 111489
Value w4210(const Call& c) { (void)c;   const Value ro_36296 = c.fn->held_()[0];  Value p2_36319 = c[0]; 
return add(f4207(p2_36319), Value(0.4));
}
// join2 112533
Value f4298(double k_37023, Value N9_36998, Box* i_37015, Value n3_37018, Value X_36999) { 
Value m3_37024 = (((k_37023 > 0.0) && (k_37023 < (num(N9_36998) - 1.0))) ? (equal(Value(k_37023), i_37015->v) ? f4297(k_37023, (k_37023 + 1.0), X_36999) : f4297((k_37023 - 1.0), k_37023, X_36999)) : null);
if ((!truthy(m3_37024) || (({ double t69207 = ({ Value t69205 = element(m3_37024, 0.0); (num(t69205) * num(element(n3_37018, 0.0))); }); (t69207 + ({ Value t69206 = element(m3_37024, 1.0); (num(t69206) * num(element(n3_37018, 1.0))); })); }) < 0.3))) {
return n3_37018;
}
Value x_37025 = ({ Value t69208 = element(n3_37018, 0.0); add(t69208, element(m3_37024, 0.0)); }); Value z_37026 = ({ Value t69209 = element(n3_37018, 1.0); add(t69209, element(m3_37024, 1.0)); }); double q3_37027 = (2.0 / ({ double t69210 = (num(x_37025) * num(x_37025)); (t69210 + (num(z_37026) * num(z_37026))); }));
return listed({Value((num(x_37025) * q3_37027)), Value((num(z_37026) * q3_37027))});
}
// nose 112631
double f4304(Value sd_37064, Value X_37065) { Globals& G = *now_; 
double i_37066 = std::floor((num(X_37065) / G.WIDE9_3888));

if (less(Value(f4305(i_37066, sd_37064)), X_37065, 1)) {
(i_37066 = (i_37066 - 1.0));
}
double l_37068 = f4305(i_37066, sd_37064); double u_37069 = ({ double t69226 = (num(X_37065) - l_37068); (t69226 / (f4305((i_37066 + 1.0), sd_37064) - l_37068)); });
return ((0.45 + (0.55 * num(({ const Value t69227[] = {sd_37064, Value(2007.0), Value(i_37066)}; call(G.hash_264, undefined, t69227, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_37069)), 0.7));
}
// function 114966
Value w4377(const Call& c) { (void)c;   const Value l_37712 = c.fn->held_()[0];  Value a2_37728 = c[0]; Value b_37729 = c[1]; 
return Value(({ double t70543 = ({ Value t70541 = get(element(l_37712, b_37729), NM(4), SITE(43600)); (num(t70541) * num(get(element(l_37712, b_37729), NM(203), SITE(43601)))); }); (t70543 - ({ Value t70542 = get(element(l_37712, a2_37728), NM(4), SITE(43602)); (num(t70542) * num(get(element(l_37712, a2_37728), NM(203), SITE(43603)))); })); }));
}
// function 115184
Value w4399(const Call& c) { (void)c;   const Value w_37780 = c.fn->held_()[0];  Value v_37804 = c[0]; 
return Value(less(v_37804, Value((num(w_37780) * 1.1)), 1));
}
// function 121181
Value w4786(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_40127 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_40122 = c.fn->held_()[1]; const Value l_40120 = c.fn->held_()[2]; const Value e_40126 = c.fn->held_()[3];  Value v_40128 = c[0]; Value i_40129 = c[1]; 
while ((({ Value t74589 = h4_40127->v; less(t74589, Value((num(lengthOf(have2_40122, SITE(46467))) - 1.0)), 0); }) && less(element(have2_40122, add(h4_40127->v, Value(1.0))), i_40129, 2))) {
(h4_40127->v = Value((num(h4_40127->v) + 1.0)));
}
Value a2_40130 = element(have2_40122, h4_40127->v); Value b_40131 = element(have2_40122, ({ double t74590 = (num(lengthOf(have2_40122, SITE(46468))) - 1.0); Jmin(t74590, num(add(h4_40127->v, Value(1.0)))); }));
return ((less(i_40129, a2_40130, 2) || equal(a2_40130, b_40131)) ? element(element(l_40120, a2_40130), e_40126) : ({ const Value t74591[] = {element(element(l_40120, a2_40130), e_40126), element(element(l_40120, b_40131), e_40126), Value(({ double t74592 = (num(i_40129) - num(a2_40130)); (t74592 / (num(b_40131) - num(a2_40130))); }))}; call(G.mix3_261, undefined, t74591, uint32_t(3)); }));
}
// thin3 121679
double f4862(double z_40581, Value E2_40389) { 
return (truthy(({ const Value t75874 = get(E2_40389, NM(1042), SITE(47258)); !truthy(t75874) ? t75874 : Value(less(Value(z_40581), get(E2_40389, NM(1042), SITE(47259)), 1)); })) ? 0.5 : 1.0);
}
// function 121973
Value w4939(const Call& c) { (void)c;   const Value q2_40913 = c.fn->held_()[0]; const Value ring7_40660 = c.fn->held_()[1]; const Value nor_40664 = c.fn->held_()[2];  const Value t76225 = listOf(c[0]); Value a2_40927 = element(t76225, 0.0); Value b_40928 = element(t76225, 1.0); 
Value p_40929 = ({ const Value t76226[] = {element(element(ring7_40660, a2_40927), b_40928)}; call(q2_40913, undefined, t76226, uint32_t(1)); });
return made(SHAPE(707), {listed({Value((num(element(p_40929, 0.0)) * 0.996)), Value((num(element(p_40929, 1.0)) - 0.3)), element(p_40929, 2.0)}), ({ const Value t76227[] = {element(element(nor_40664, a2_40927), b_40928)}; call(q2_40913, undefined, t76227, uint32_t(1)); })});
}
// leaf4 122075
Value f4959(Value z_41098, double x02_41099, double x12_41100, double y02_41101, Value y12_41102, Value r_41103, Value put7_40446, double tw_40408, double kE_40410, double S37_40398, double sideY_40407, double th2_40409, double TT_40400, Value V5_40445, Value len3_40404) { 
Value q2_41104 = listed({listed({Value(x02_41099), Value(y02_41101), z_41098}), listed({Value(x12_41100), Value(y02_41101), z_41098}), listed({Value(x12_41100), y12_41102, z_41098}), listed({Value(x02_41099), y12_41102, z_41098})});
for (Walk t76307(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t76307.next();) { Value i_41105 = t76307.now();
(void)({ Value t76309 = element(q2_41104, i_41105); Value t76310 = ({ Value t76308 = (truthy(r_41103) ? Value((-num(element(element(q2_41104, i_41105), 0.0)))) : element(element(q2_41104, i_41105), 0.0)); f4867(t76308, element(element(q2_41104, i_41105), 1.0), r_41103, tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); }); double t76311 = (truthy(r_41103) ? 2.0 : 1.0); f4868(t76309, t76310, Value(0.25), Value(t76311), listed({Value(0.0), Value(0.0), Value((truthy(r_41103) ? 1.0 : (-1.0)))}), V5_40445, len3_40404); });
}
return undefined;
}
// function 122273
Value w5005(const Call& c) { (void)c;   const Value liftH_40439 = c.fn->held_()[0]; const double d_41394 = num(c.fn->held_()[1]);  Value x_41395 = c[0]; 
return ({ const Value t76436[] = {x_41395, Value((d_41394 + 14.0))}; call(liftH_40439, undefined, t76436, uint32_t(2)); });
}
// function 122274
Value w5006(const Call& c) { (void)c;   Box* topH_40441 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len3_40404 = c.fn->held_()[1]; const Value m3_41392 = c.fn->held_()[2]; const Value liftH_40439 = c.fn->held_()[3]; const Value Ol_40412 = c.fn->held_()[4];  Value __41396 = c[0]; Value i_41397 = c[1]; 
return Value((num(f5004(((num(i_41397) * 5.0) + 0.5), topH_40441, len3_40404, m3_41392, liftH_40439, Ol_40412)) / 100.0));
}
// function 145903
Value w5167(const Call& c) { (void)c;   const double s2_42409 = num(c.fn->held_()[0]);  const Value t78790 = listOf(c[0]); Value u_42418 = element(t78790, 0.0); Value v_42419 = element(t78790, 1.0); 
return listed({Value(((-num(u_42418)) * s2_42409)), v_42419});
}
// function 151321
Value w5231(const Call& c) { (void)c;     Value g2_42892 = c[0]; 
return lengthOf(get(g2_42892, NM(1503), SITE(49513)), SITE(49514));
}
// course 158658
Value f5310(Value x_43306, Value box11_43307, Value h4_43308, Value world_43309, Value air_43310) { Globals& G = *now_; 
Value c2_43311 = get(h4_43308, NM(1805), SITE(50008)); Value L5_43312 = f5309(h4_43308, world_43309); double n3_43313 = (num(lengthOf(L5_43312, SITE(50009))) - 1.0); Value l_43314 = ({ Value t80518 = get(box11_43307, NM(7), SITE(50010)); add(t80518, Value((truthy(({ const Value t80517 = air_43310; !truthy(t80517) ? t80517 : Value(less(get(box11_43307, NM(4), SITE(50011)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r_43315 = (num(({ Value t80519 = get(box11_43307, NM(7), SITE(50012)); add(t80519, get(box11_43307, NM(4), SITE(50013))); })) - 16.0); bool slim4_43316 = less(get(box11_43307, NM(203), SITE(50014)), Value(34.0), 0); double base11_43317 = (num(({ Value t80520 = get(box11_43307, NM(8), SITE(50015)); add(t80520, get(box11_43307, NM(203), SITE(50016))); })) - (slim4_43316 ? 7.0 : 16.0)); double lo_43318 = num(({ const Value t80521 = global(NM(14), SITE(50017)); ({ Arr* t80522 = array(1); spread(t80522, L5_43312); const Value t80522r = invoke(t80521, NM(252), SITE(50018), t80522->a, uint32_t(t80522->n)); keep(t80522); t80522r; }); })); double hi_43319 = num(({ const Value t80523 = global(NM(14), SITE(50019)); ({ Arr* t80524 = array(1); spread(t80524, L5_43312); const Value t80524r = invoke(t80523, NM(251), SITE(50020), t80524->a, uint32_t(t80524->n)); keep(t80524); t80524r; }); })); double T6_43320 = Jmax(4.0, (num(get(box11_43307, NM(203), SITE(50021))) - (slim4_43316 ? 18.0 : 39.0))); double span7_43321 = Jmax(40.0, (hi_43319 - lo_43318));
Value me_43326 = ({ const Value t80525[] = {get(h4_43308, NM(54), SITE(50022)), get(c2_43311, NM(78), SITE(50023)), ({ Value t80526 = get(c2_43311, NM(78), SITE(50024)); add(t80526, get(c2_43311, NM(59), SITE(50025))); })}; call(G.clamp24_5156, undefined, t80525, uint32_t(3)); });
(void)({ const Value t80527 = listed({l_43314, Value(((base11_43317 - T6_43320) - 9.0)), Value(r_43315), Value(base11_43317)}); set(h4_43308, NM(2010), t80527, SITE(50026)); t80527; });
(void)({ const Value t80528 = x_43306; invoke(t80528, NM(35), SITE(50027), nullptr, uint32_t(0)); });
(void)({ const Value t80529 = x_43306; invoke(t80529, NM(180), SITE(50028), nullptr, uint32_t(0)); });
(void)({ Value t80531 = get(c2_43311, NM(78), SITE(50029)); f5314(t80531, ({ Value t80530 = get(c2_43311, NM(78), SITE(50030)); add(t80530, get(c2_43311, NM(59), SITE(50031))); }), c2_43311, n3_43313, x_43306, l_43314, r_43315, base11_43317, lo_43318, span7_43321, T6_43320, L5_43312); });
(void)({ const Value t80532 = x_43306; ({ const Value t80533[] = {Value(r_43315), Value(base11_43317)}; invoke(t80532, NM(186), SITE(50032), t80533, uint32_t(2)); }); });
(void)({ const Value t80534 = x_43306; ({ const Value t80535[] = {l_43314, Value(base11_43317)}; invoke(t80534, NM(186), SITE(50033), t80535, uint32_t(2)); }); });
(void)({ const Value t80536 = x_43306; invoke(t80536, NM(185), SITE(50034), nullptr, uint32_t(0)); });
(void)({ const Value t80537 = (truthy(air_43310) ? TX(2890) : TX(2012)); set(x_43306, NM(27), t80537, SITE(50035)); t80537; });
(void)({ const Value t80538 = x_43306; invoke(t80538, NM(182), SITE(50036), nullptr, uint32_t(0)); });
if (truthy(air_43310)) {
{
(void)({ const double t80539 = 4.0; set(x_43306, NM(25), Value(t80539), SITE(50037)); t80539; });
(void)({ const Value t80540[] = {x_43306}; call(G.thin_5174, undefined, t80540, uint32_t(1)); });
}
}
(void)({ const double t80541 = 2.0; set(x_43306, NM(183), Value(t80541), SITE(50038)); t80541; });
(void)({ const Value t80542 = TX(91); set(x_43306, NM(177), t80542, SITE(50039)); t80542; });
(void)({ const Value t80543 = x_43306; invoke(t80543, NM(180), SITE(50040), nullptr, uint32_t(0)); });
(void)({ Value t80545 = get(c2_43311, NM(78), SITE(50041)); f5314(t80545, ({ Value t80544 = get(c2_43311, NM(78), SITE(50042)); add(t80544, get(c2_43311, NM(59), SITE(50043))); }), c2_43311, n3_43313, x_43306, l_43314, r_43315, base11_43317, lo_43318, span7_43321, T6_43320, L5_43312); });
(void)({ const Value t80546 = (truthy(air_43310) ? TX(2891) : TX(2892)); set(x_43306, NM(179), t80546, SITE(50044)); t80546; });
(void)({ const Value t80547 = x_43306; invoke(t80547, NM(184), SITE(50045), nullptr, uint32_t(0)); });
if (less(me_43326, add(get(c2_43311, NM(78), SITE(50046)), Value(1.0)), 1)) {
{
(void)({ const Value t80548 = x_43306; invoke(t80548, NM(180), SITE(50047), nullptr, uint32_t(0)); });
(void)f5314(get(c2_43311, NM(78), SITE(50048)), me_43326, c2_43311, n3_43313, x_43306, l_43314, r_43315, base11_43317, lo_43318, span7_43321, T6_43320, L5_43312);
(void)({ const Value t80549 = get(G.C_30, NM(1614), SITE(50049)); set(x_43306, NM(179), t80549, SITE(50050)); t80549; });
(void)({ const Value t80550 = x_43306; invoke(t80550, NM(184), SITE(50051), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t80551[] = {x_43306, Value(r_43315), Value(f5313(({ Value t80552 = get(c2_43311, NM(78), SITE(50052)); add(t80552, get(c2_43311, NM(59), SITE(50053))); }), base11_43317, lo_43318, span7_43321, T6_43320, c2_43311, n3_43313, L5_43312)), Value((slim4_43316 ? 0.8 : 1.0))}; call(G.FLAG_5181, undefined, t80551, uint32_t(4)); });
if (!slim4_43316) {
{
Value grey2_43338 = (truthy(air_43310) ? TX(329) : get(G.C_30, NM(280), SITE(50054)));
(void)({ const Value t80553[] = {x_43306, TX(2893), l_43314, Value((base11_43317 + 13.0)), Value(11.0), grey2_43338, TX(13), Value(600.0)}; call(G.label_59, undefined, t80553, uint32_t(8)); });
(void)({ const Value t80554[] = {x_43306, TX(2894), Value(r_43315), Value((base11_43317 + 13.0)), Value(11.0), grey2_43338, TX(9), Value(600.0)}; call(G.label_59, undefined, t80554, uint32_t(8)); });
(void)({ const Value t80556 = ({ const Value t80555[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t80555, uint32_t(2)); }); set(x_43306, NM(26), t80556, SITE(50055)); t80556; });
const Value t80559 = listOf(({ const Value t80557 = listed({TX(2893), TX(2894), get(c2_43311, NM(65), SITE(50056))}); ({ const Value t80558[] = {Value(function(w5315, "", 1, {x_43306}, 2))}; invoke(t80557, NM(16), SITE(50057), t80558, uint32_t(1)); }); })); Value a2_43339 = element(t80559, 0.0); Value b_43340 = element(t80559, 1.0); Value m3_43341 = element(t80559, 2.0);
if (({ Value t80560 = add(add(m3_43341, Value((2.0 * Jmax(num(a2_43339), num(b_43340))))), Value(16.0)); less(t80560, Value((r_43315 - num(l_43314))), 0); })) {
(void)({ const Value t80561[] = {x_43306, get(c2_43311, NM(65), SITE(50058)), Value((num(add(l_43314, Value(r_43315))) / 2.0)), Value((base11_43317 + 13.0)), Value(11.0), grey2_43338, TX(11), Value(600.0)}; call(G.label_59, undefined, t80561, uint32_t(8)); });
}
}
}
Value F_2_43327 = ({ const Value t80564 = ({ Arr* t80562 = array(1); spread(t80562, ({ const Value t80563 = get(get(h4_43308, NM(586), SITE(50059)), NM(1545), SITE(50060)); truthy(t80563) ? t80563 : Value(array()); })); Value{t80562}; }); ({ const Value t80565[] = {Value(function(w5316, "", 2, {}, 2))}; invoke(t80564, NM(68), SITE(50061), t80565, uint32_t(1)); }); });
for (Walk t80566(F_2_43327); t80566.next();) { Value q2_43345 = t80566.now();
{
Value px3_43346 = f5311((truthy(get(q2_43345, NM(1023), SITE(50064))) ? get(h4_43308, NM(54), SITE(50062)) : get(q2_43345, NM(78), SITE(50063))), l_43314, c2_43311, r_43315); double py2_43347 = f5313((truthy(get(q2_43345, NM(1023), SITE(50067))) ? get(h4_43308, NM(54), SITE(50065)) : get(q2_43345, NM(78), SITE(50066))), base11_43317, lo_43318, span7_43321, T6_43320, c2_43311, n3_43313, L5_43312);
if (truthy(get(q2_43345, NM(1023), SITE(50068)))) {
{
(void)({ const Value t80567 = get(G.C_30, NM(1614), SITE(50069)); set(x_43306, NM(27), t80567, SITE(50070)); t80567; });
(void)({ const Value t80568 = TX(2895); set(x_43306, NM(179), t80568, SITE(50071)); t80568; });
(void)({ const double t80569 = 1.0; set(x_43306, NM(183), Value(t80569), SITE(50072)); t80569; });
(void)({ const Value t80570 = x_43306; invoke(t80570, NM(180), SITE(50073), nullptr, uint32_t(0)); });
(void)({ const Value t80571 = x_43306; ({ const Value t80572[] = {px3_43346, Value((py2_43347 - 2.0))}; invoke(t80571, NM(187), SITE(50074), t80572, uint32_t(2)); }); });
(void)({ const Value t80573 = x_43306; ({ const Value t80574[] = {Value((num(px3_43346) - 5.5)), Value((py2_43347 - 11.0))}; invoke(t80573, NM(186), SITE(50075), t80574, uint32_t(2)); }); });
(void)({ const Value t80575 = x_43306; ({ const Value t80576[] = {add(px3_43346, Value(5.5)), Value((py2_43347 - 11.0))}; invoke(t80575, NM(186), SITE(50076), t80576, uint32_t(2)); }); });
(void)({ const Value t80577 = x_43306; invoke(t80577, NM(185), SITE(50077), nullptr, uint32_t(0)); });
(void)({ const Value t80578 = x_43306; invoke(t80578, NM(182), SITE(50078), nullptr, uint32_t(0)); });
(void)({ const Value t80579 = x_43306; invoke(t80579, NM(184), SITE(50079), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t80580 = x_43306; invoke(t80580, NM(180), SITE(50080), nullptr, uint32_t(0)); });
(void)({ const Value t80581 = x_43306; ({ const Value t80582[] = {px3_43346, Value(py2_43347), Value(3.6), Value(0.0), Value(G.TAU67_5157)}; invoke(t80581, NM(196), SITE(50081), t80582, uint32_t(5)); }); });
(void)({ const Value t80583 = (truthy(get(q2_43345, NM(590), SITE(50082))) ? TX(2896) : TX(398)); set(x_43306, NM(27), t80583, SITE(50083)); t80583; });
(void)({ const Value t80584 = x_43306; invoke(t80584, NM(182), SITE(50084), nullptr, uint32_t(0)); });
(void)({ const Value t80585 = TX(2895); set(x_43306, NM(179), t80585, SITE(50085)); t80585; });
(void)({ const double t80586 = 1.2; set(x_43306, NM(183), Value(t80586), SITE(50086)); t80586; });
(void)({ const Value t80587 = x_43306; invoke(t80587, NM(184), SITE(50087), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t80588 = x_43306; invoke(t80588, NM(40), SITE(50088), nullptr, uint32_t(0)); });
return undefined;
}
// X 158659
Value f5311(Value s2_43328, Value l_43314, Value c2_43311, double r_43315) { Globals& G = *now_; 
return add(l_43314, Value(({ Value t80591 = ({ const Value t80589[] = {Value(({ double t80590 = (num(s2_43328) - num(get(c2_43311, NM(78), SITE(50089)))); (t80590 / num(get(c2_43311, NM(59), SITE(50090)))); }))}; call(G.clamp24_5156, undefined, t80589, uint32_t(1)); }); (num(t80591) * (r_43315 - num(l_43314))); })));
}
// field4 163730
Value f5355(Value me_43682, Value track3_43683, Value cars6_43684, double n3_43685, Value level2_43686, Value r_43687) { Globals& G = *now_; 
Value T6_43688 = ({ const Value t81161 = get(me_43682, NM(154), SITE(50546)); truthy(t81161) ? t81161 : Value(({ Value t81159 = get(me_43682, NM(141), SITE(50547)); Value t81160 = get(me_43682, NM(1978), SITE(50548)); f5354(t81159, track3_43683, t81160, ({ const Value t81158 = get(me_43682, NM(1506), SITE(50549)); truthy(t81158) ? t81158 : Value(1.0); })); })); }); double want_43689 = (num(T6_43688) * num(add(Value(1.0), element(G.BIAS_5360, level2_43686)))); Value two10_43690 = ({ const Value t81162[] = {get(me_43682, NM(141), SITE(50550))}; call(G.bike_5365, undefined, t81162, uint32_t(1)); }); Value l_43691 = Value(array()); Value out10_43692 = Value(array()); Value far8_43693 = Value(array());
if (({ Value t81163 = get(me_43682, NM(141), SITE(50551)); !equal(t81163, Value(G.LORRY_5362)); })) {
{
for (Walk t81164(cars6_43684); t81164.next();) { Value i_43696 = t81164.now();
if (truthy(({ const Value t81169 = ({ const bool t81167 = (!equal(i_43696, get(me_43682, NM(141), SITE(50552))) && !truthy(({ const Value t81165 = G.LAW2_5364; ({ const Value t81166[] = {i_43696}; invoke(t81165, NM(58), SITE(50553), t81166, uint32_t(1)); }); }))); !t81167 ? Value(t81167) : f5352(i_43696); }); !truthy(t81169) ? t81169 : Value(equal(({ const Value t81168[] = {i_43696}; call(G.bike_5365, undefined, t81168, uint32_t(1)); }), two10_43690)); }))) {
(void)({ const Value t81170 = l_43691; ({ const Value t81171[] = {made(SHAPE(794), {i_43696, get(f5352(i_43696), NM(1978), SITE(50554)), Value(f5354(i_43696, track3_43683, undefined, undefined)), TX(2), Value(1.0)})}; invoke(t81170, NM(2), SITE(50555), t81171, uint32_t(1)); }); });
}
}
}
}
Value near14_43694 = ({ const Value t81172 = l_43691; ({ const Value t81173[] = {Value(function(w5356, "", 1, {Value(want_43689)}, 2))}; invoke(t81172, NM(53), SITE(50556), t81173, uint32_t(1)); }); });
while (truthy(({ const bool t81174 = less(lengthOf(out10_43692, SITE(50557)), Value(n3_43685), 0); !t81174 ? Value(t81174) : lengthOf(near14_43694, SITE(50558)); }))) {
(void)({ const Value t81175 = out10_43692; ({ const Value t81176[] = {element(({ const Value t81177 = near14_43694; ({ const Value t81178[] = {Value(({ double t81180 = (num(lengthOf(near14_43694, SITE(50559))) - 1.0); Jmin(t81180, double(i32(({ Value t81179 = call(r_43687, undefined, nullptr, uint32_t(0)); (num(t81179) * num(lengthOf(near14_43694, SITE(50560)))); })) | i32(0.0))); })), Value(1.0)}; invoke(t81177, NM(344), SITE(50561), t81178, uint32_t(2)); }); }), 0.0)}; invoke(t81175, NM(2), SITE(50562), t81176, uint32_t(1)); }); });
}
if (less(lengthOf(out10_43692, SITE(50563)), Value(n3_43685), 0)) {
{
for (Walk t81181(l_43691); t81181.next();) { Value q2_43698 = t81181.now();
if ((!truthy(({ const Value t81182 = out10_43692; ({ const Value t81183[] = {q2_43698}; invoke(t81182, NM(306), SITE(50564), t81183, uint32_t(1)); }); })) && (std::fabs(((num(get(q2_43698, NM(153), SITE(50565))) / want_43689) - 1.0)) < 0.2))) {
{
Value w_43699 = f5358(q2_43698, track3_43683, want_43689);
if (({ double t81184 = std::fabs(num(get(w_43699, NM(742), SITE(50566)))); (t81184 <= G.NEAR6_5361); })) {
(void)({ const Value t81185 = far8_43693; ({ const Value t81186[] = {w_43699}; invoke(t81185, NM(2), SITE(50567), t81186, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t81187 = far8_43693; ({ const Value t81188[] = {Value(function(w5357, "", 2, {}, 2))}; invoke(t81187, NM(68), SITE(50568), t81188, uint32_t(1)); }); });
while (truthy(({ const bool t81189 = less(lengthOf(out10_43692, SITE(50569)), Value(n3_43685), 0); !t81189 ? Value(t81189) : lengthOf(far8_43693, SITE(50570)); }))) {
(void)({ const Value t81190 = out10_43692; ({ const Value t81191[] = {({ const Value t81192 = far8_43693; invoke(t81192, NM(272), SITE(50571), nullptr, uint32_t(0)); })}; invoke(t81190, NM(2), SITE(50572), t81191, uint32_t(1)); }); });
}
}
}
while (less(lengthOf(out10_43692, SITE(50573)), Value(n3_43685), 0)) {
{
Value q2_43702 = made(SHAPE(794), {get(me_43682, NM(141), SITE(50574)), get(f5352(get(me_43682, NM(141), SITE(50575))), NM(1978), SITE(50576)), T6_43688, TX(2964), ({ const Value t81193 = get(me_43682, NM(1506), SITE(50577)); truthy(t81193) ? t81193 : Value(1.0); })});
(void)({ const double t81196 = ({ Value t81194 = get(q2_43702, NM(141), SITE(50578)); Value t81195 = get(q2_43702, NM(1978), SITE(50579)); f5354(t81194, track3_43683, t81195, get(q2_43702, NM(1506), SITE(50580))); }); set(q2_43702, NM(153), Value(t81196), SITE(50581)); t81196; });
(void)({ const Value t81197 = out10_43692; ({ const Value t81198[] = {q2_43702}; invoke(t81197, NM(2), SITE(50582), t81198, uint32_t(1)); }); });
}
}
{ double k_43703 = 0.0;
for (; ({ double t81200 = k_43703; less(Value(t81200), lengthOf(out10_43692, SITE(50583)), 0); }); (k_43703 = (k_43703 + 1.0))) {
{
Value q2_43704 = element(out10_43692, k_43703); double to2_43705 = (want_43689 * (1.0 + (0.012 * (num(call(r_43687, undefined, nullptr, uint32_t(0))) - 0.5))));
if (((std::fabs(((num(get(q2_43704, NM(153), SITE(50584))) / to2_43705) - 1.0)) > 0.003) && ({ Value t81201 = get(q2_43704, NM(141), SITE(50585)); !equal(t81201, get(me_43682, NM(141), SITE(50586))); }))) {
{
Value w_43706 = f5358(made(SHAPE(795), {get(q2_43704, NM(141), SITE(50587)), get(f5352(get(q2_43704, NM(141), SITE(50588))), NM(1978), SITE(50589))}), track3_43683, to2_43705);
if (({ double t81202 = std::fabs(num(get(w_43706, NM(742), SITE(50590)))); (t81202 < std::fabs(((num(get(q2_43704, NM(153), SITE(50591))) / to2_43705) - 1.0))); })) {
(void)({ const Value t81203 = w_43706; put(out10_43692, Value(k_43703), t81203); t81203; });
}
}
}
}
} }
Value who3_43695 = ({ const Value t81204 = G.DRIVERS_5359; invoke(t81204, NM(232), SITE(50592), nullptr, uint32_t(0)); });
for (Walk t81205(out10_43692); t81205.next();) { Value q2_43707 = t81205.now();
{
(void)({ const Value t81209 = element(({ const Value t81206 = who3_43695; ({ const Value t81207[] = {Value(double(i32(({ Value t81208 = call(r_43687, undefined, nullptr, uint32_t(0)); (num(t81208) * num(lengthOf(who3_43695, SITE(50593)))); })) | i32(0.0))), Value(1.0)}; invoke(t81206, NM(344), SITE(50594), t81207, uint32_t(2)); }); }), 0.0); set(q2_43707, NM(731), t81209, SITE(50595)); t81209; });
(void)({ const Value t81210 = get(f5352(get(q2_43707, NM(141), SITE(50596))), NM(65), SITE(50597)); set(q2_43707, NM(65), t81210, SITE(50598)); t81210; });
}
}
return out10_43692;
}
// weigh 163764
Value f5358(Value q2_43708, Value track3_43709, double want_43710) { 
Value own9_43711 = get(q2_43708, NM(1978), SITE(50606));
double a2_43712 = (num(own9_43711) * 0.88); double b_43713 = (num(own9_43711) * 1.2);
{ double k_43717 = 0.0;
for (; (k_43717 < 8.0); (k_43717 = (k_43717 + 1.0))) {
{
double m3_43718 = (({ double t81216 = a2_43712; (t81216 + b_43713); }) / 2.0);
if ((f5354(get(q2_43708, NM(141), SITE(50607)), track3_43709, Value(m3_43718), undefined) < want_43710)) {
(void)(a2_43712 = m3_43718);
} else {
(void)(b_43713 = m3_43718);
}
}
} }
double kg_43714 = (Jround((({ double t81217 = a2_43712; (t81217 + b_43713); }) / 20.0)) * 10.0); double t_43715 = f5354(get(q2_43708, NM(141), SITE(50608)), track3_43709, Value(kg_43714), undefined); double d_43716 = (kg_43714 - num(own9_43711));
return made(SHAPE(796), {get(q2_43708, NM(141), SITE(50609)), Value(kg_43714), Value(t_43715), Value(1.0), ((std::fabs(d_43716) < 10.0) ? TX(2) : ((d_43716 < 0.0) ? glue({Value(Jround((-d_43716))), TX(2965)}) : glue({Value(Jround(d_43716)), TX(2966)}))), Value(((t_43715 / want_43710) - 1.0))});
}
// function 164696
Value w5368(const Call& c) { (void)c;   Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_43836 = c[0]; 
return Value(!equal(get(element(FAULTS2_43743->v, get(x_43836, NM(202), SITE(50696))), NM(1895), SITE(50697)), TX(60)));
}
// put8 165034
Value f5390(Value t2_43908, Value R5_43902, Box* he2_43769, Box* his2_43770) { 
return (truthy(R5_43902) ? ({ const Value t81492 = ({ const Value t81489 = ({ const Value t81487 = t2_43908; ({ const Value t81488[] = {TX(3045), get(R5_43902, NM(146), SITE(50977))}; invoke(t81487, NM(1642), SITE(50978), t81488, uint32_t(2)); }); }); ({ const Value t81490[] = {TX(3046), ({ const Value t81491[] = {R5_43902}; call(he2_43769->v, undefined, t81491, uint32_t(1)); })}; invoke(t81489, NM(1642), SITE(50979), t81490, uint32_t(2)); }); }); ({ const Value t81493[] = {TX(3047), ({ const Value t81494[] = {R5_43902}; call(his2_43770->v, undefined, t81494, uint32_t(1)); })}; invoke(t81492, NM(1642), SITE(50980), t81493, uint32_t(2)); }); }) : t2_43908);
}
// cost 164686
Value f5431(Value x_44019, Value who3_44020, Box* round53_43774, Box* HANDS3_43742) { Globals& G = *now_; 
return ({ const Value t81782 = ({ const Value t81778[] = {({ Value t81781 = get(x_44019, NM(517), SITE(51293)); add(t81781, Value((equal(who3_44020, TX(3117)) ? 0.0 : ({ double t81780 = ({ Value t81779 = get(x_44019, NM(2132), SITE(51294)); (num(t81779) * G.HOURS3_5402); }); (t81780 * num(get(element(HANDS3_43742->v, who3_44020), NM(1696), SITE(51295)))); })))); })}; call(round53_43774->v, undefined, t81778, uint32_t(1)); }); truthy(t81782) ? t81782 : Value(0.0); });
}
// buildable 164747
Value f5439(Value s2_44031, Value c2_44032, Value k_44033, Value need3_43750, Box* stamp3_43753) { Globals& G = *now_; 
Value q2_44034 = element(G.KITS_126, k_44033);
(void)({ const Value t81807[] = {({ const Value t81808 = q2_44034; !truthy(t81808) ? t81808 : element(f5420(s2_44031), k_44033); }), TX(3146)}; call(need3_43750, undefined, t81807, uint32_t(2)); });
(void)({ const Value t81809[] = {({ const Value t81812 = ({ const Value t81811 = c2_44032; !truthy(t81811) ? t81811 : Value(({ Value t81810 = get(c2_44032, NM(141), SITE(51323)); equal(t81810, get(q2_44034, NM(6), SITE(51324))); })); }); !truthy(t81812) ? t81812 : Value(!truthy(get(c2_44032, NM(87), SITE(51325)))); }), TX(3147)}; call(need3_43750, undefined, t81809, uint32_t(2)); });
(void)({ const Value t81813[] = {f5417(s2_44031, c2_44032, stamp3_43753), TX(3048)}; call(need3_43750, undefined, t81813, uint32_t(2)); });
return q2_44034;
}
// mk 167424
Value f5667(Value by3_44802, Value g_44803, double base11_44804, Value s2_44794, double k_44795) { Globals& G = *now_; 
Value o_44805 = ({ const Value t83940 = G.GOALS_5627; const Value t83941 = element(t83940, g_44803); ({ const Value t83942[] = {s2_44794}; call(t83941, t83940, t83942, uint32_t(1)); }); });
return ({ Obj* t83943 = object(6); t83943->put(NM(1612), by3_44802); copyInto(t83943, o_44805); t83943->put(NM(586), Value(0.0)); t83943->put(NM(1036), ({ const Value t83944[] = {Value((base11_44804 * k_44795))}; call(G.round52_5453, undefined, t83944, uint32_t(1)); })); t83943->put(NM(614), ({ const Value t83945[] = {Value(((base11_44804 * k_44795) * 0.2))}; call(G.round52_5453, undefined, t83945, uint32_t(1)); })); t83943->put(NM(1042), Value(({ double t83947 = G.LAST_RACE_5509; Jmin(t83947, num(({ Value t83946 = get(s2_44794, NM(2079), SITE(53244)); add(t83946, Value((equal(g_44803, TX(670)) ? 9.0 : 8.0))); }))); }))); Value{t83943}; });
}
// function 170665
Value w5890(const Call& c) { (void)c;     Value p2_45570 = c[0]; 
return ({ const Value t86765 = p2_45570; ({ const Value t86766[] = {Value(0.115), Value(0.014), Value(function(w5891, "", 1, {}, 2))}; invoke(t86765, NM(419), SITE(55881), t86766, uint32_t(3)); }); });
}
// still7 171188
Value f5916(Value x_45692, Value V5_45693, Value P15_45694, Value s2_45695, Value stage2_45696) { Globals& G = *now_; 
(void)({ const Value t87034 = stage2_45696; ({ const Value t87035[] = {x_45692, get(V5_45693, NM(4), SITE(56073)), get(V5_45693, NM(203), SITE(56074))}; invoke(t87034, NM(430), SITE(56075), t87035, uint32_t(3)); }); });
const Value t87036 = V5_45693; needObject(t87036); Value k_45697 = get(t87036, NM(164), SITE(56076)); Value X_45698 = get(t87036, NM(114), SITE(56077)); Value B13_45699 = get(V5_45693, NM(119), SITE(56078)); Value p_45700 = ({ const Value t87037[] = {x_45692, k_45697}; construct(G.Pen2_1887, t87037, uint32_t(2)); });
(void)({ const Value t87038 = p_45700; ({ const Value t87039[] = {({ const Value t87040[] = {get(P15_45694, NM(160), SITE(56079))}; call(X_45698, undefined, t87040, uint32_t(1)); }), get(V5_45693, NM(8), SITE(56080)), Value(function(w5918, "", 1, {V5_45693, k_45697}, 2))}; invoke(t87038, NM(54), SITE(56081), t87039, uint32_t(3)); }); });
(void)f5917(TX(4060), Value(function(w5919, "", 1, {P15_45694}, 2)), P15_45694, p_45700, X_45698, B13_45699, k_45697);
(void)f5917(TX(4176), Value(function(w5920, "", 1, {P15_45694}, 2)), P15_45694, p_45700, X_45698, B13_45699, k_45697);
(void)f5917(TX(4177), Value(function(w5921, "", 1, {s2_45695}, 2)), P15_45694, p_45700, X_45698, B13_45699, k_45697);
(void)f5917(TX(4178), Value(function(w5922, "", 1, {s2_45695}, 2)), P15_45694, p_45700, X_45698, B13_45699, k_45697);
(void)f5917(TX(70), Value(function(w5924, "", 1, {s2_45695}, 2)), P15_45694, p_45700, X_45698, B13_45699, k_45697);
(void)f5917(TX(4179), Value(function(w5925, "", 1, {}, 2)), P15_45694, p_45700, X_45698, B13_45699, k_45697);
if (less(get(s2_45695, NM(1903), SITE(56082)), Value(0.99), 1)) {
(void)f5917(TX(70), Value(function(w5926, "", 1, {}, 2)), P15_45694, p_45700, X_45698, B13_45699, k_45697);
}
return undefined;
}
Value w5916(const Call& c) { (void)c;  return Value(f5916(c[0], c[1], c[2], c[3], c[4])); }
// function 171939
Value w5984(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45952 = c[0]; 
(void)({ const Value t87541 = p2_45952; ({ const Value t87542[] = {TX(4264), TX(4265)}; invoke(t87541, NM(248), SITE(56372), t87542, uint32_t(2)); }); });
(void)({ const Value t87543 = p2_45952; ({ const Value t87544[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(4266), G.BRASS_5812, Value(0.008)}; invoke(t87543, NM(158), SITE(56373), t87544, uint32_t(7)); }); });
(void)({ const Value t87545 = p2_45952; ({ const Value t87546[] = {({ const Value t87547 = global(NM(175), SITE(56374)); ({ const Value t87548[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w5985, "", 2, {}, 2))}; invoke(t87547, NM(131), SITE(56375), t87548, uint32_t(2)); }); }), TX(4267)}; invoke(t87545, NM(254), SITE(56376), t87546, uint32_t(2)); }); });
(void)({ const Value t87549 = p2_45952; ({ const Value t87550[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_5812}; invoke(t87549, NM(143), SITE(56377), t87550, uint32_t(4)); }); });
(void)({ const Value t87551 = p2_45952; ({ const Value t87552[] = {Value(0.21), Value(0.51), Value(0.158), TX(4268)}; invoke(t87551, NM(143), SITE(56378), t87552, uint32_t(4)); }); });
return undefined;
}
// still9 172764
Value f6047(Value x_46165, Value V5_46166, Value P15_46167, Value s2_46168) { Globals& G = *now_; 
const Value t88039 = V5_46166; needObject(t88039); Value k_46169 = get(t88039, NM(164), SITE(56629)); Value X_46170 = get(t88039, NM(114), SITE(56630)); Value g_46171 = get(t88039, NM(8), SITE(56631)); Value w_46172 = get(t88039, NM(4), SITE(56632)); Value h4_46173 = get(t88039, NM(203), SITE(56633)); Value B13_46174 = get(V5_46166, NM(119), SITE(56634)); Value p_46175 = ({ const Value t88040[] = {x_46165, k_46169}; construct(G.Pen2_1887, t88040, uint32_t(2)); }); Value R5_46176 = ({ const Value t88041[] = {Value(17.0)}; call(G.rng4_5868, undefined, t88041, uint32_t(1)); }); Value D10_46177 = ({ Value t88042 = G.PLACES7_5876; element(t88042, get(P15_46167, NM(1098), SITE(56635))); }); const Value t88044 = ({ const Value t88043[] = {s2_46168, Value((equal(get(P15_46167, NM(1098), SITE(56636)), TX(3601)) ? 0.56 : 0.0))}; call(G.light4_5878, undefined, t88043, uint32_t(2)); }); needObject(t88044); Value d_46178 = get(t88044, NM(248), SITE(56637)); Value dim15_46179 = get(t88044, NM(280), SITE(56638)); Value up6_46180 = get(t88044, NM(614), SITE(56639)); Value lo_46181 = get(t88044, NM(432), SITE(56640)); double L5_46182 = (num(w_46172) / num(k_46169)); bool sn_46183 = equal(get(s2_46168, NM(529), SITE(56641)), Value(2.0)); Value hz_46184 = get(s2_46168, NM(1459), SITE(56642));
Value G21_46185 = undefined;
(void)(G21_46185 = ({ const Value t88045 = x_46165; ({ const Value t88046[] = {Value(0.0), Value(0.0), Value(0.0), B13_46174}; invoke(t88045, NM(295), SITE(56643), t88046, uint32_t(4)); }); }));
(void)({ const Value t88047 = G21_46185; ({ const Value t88048[] = {Value(0.0), ({ const Value t88049[] = {up6_46180}; call(G.css11_5874, undefined, t88049, uint32_t(1)); })}; invoke(t88047, NM(45), SITE(56644), t88048, uint32_t(2)); }); });
(void)({ const Value t88050 = G21_46185; ({ const Value t88051[] = {Value(1.0), ({ const Value t88052[] = {lo_46181}; call(G.css11_5874, undefined, t88052, uint32_t(1)); })}; invoke(t88050, NM(45), SITE(56645), t88051, uint32_t(2)); }); });
(void)({ const Value t88053 = G21_46185; set(x_46165, NM(27), t88053, SITE(56646)); t88053; });
(void)({ const Value t88054 = x_46165; ({ const Value t88055[] = {Value(0.0), Value(0.0), w_46172, B13_46174}; invoke(t88054, NM(46), SITE(56647), t88055, uint32_t(4)); }); });
if ((less(d_46178, Value(0.35), 0) && !truthy(get(s2_46168, NM(529), SITE(56648))))) {
{ double n3_46192 = 0.0;
for (; (n3_46192 < 40.0); (n3_46192 = (n3_46192 + 1.0))) {
{
(void)({ const Value t88058 = glue({TX(4048), Value(({ double t88057 = ((0.35 - num(d_46178)) * 2.0); (t88057 * num(call(R5_46176, undefined, nullptr, uint32_t(0)))); })), TX(22)}); set(x_46165, NM(27), t88058, SITE(56649)); t88058; });
(void)({ const Value t88059 = x_46165; ({ const Value t88060[] = {Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * num(w_46172))), Value(((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * num(B13_46174)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t88059, NM(46), SITE(56650), t88060, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_46168, NM(529), SITE(56651))) && less(d_46178, Value(0.3), 0))) {
(void)({ const Value t88061 = p_46175; ({ const Value t88062[] = {({ const Value t88063[] = {Value((num(get(P15_46167, NM(204), SITE(56652))) - 0.9))}; call(X_46170, undefined, t88063, uint32_t(1)); }), Value(Jmax(18.0, (num(B13_46174) - (3.5 * num(k_46169))))), Value(function(w6048, "", 1, {up6_46180}, 2))}; invoke(t88061, NM(54), SITE(56653), t88062, uint32_t(3)); }); });
}
if (!equal(get(D10_46177, NM(57), SITE(56654)), TX(3601))) {
(void)({ const Value t88064 = p_46175; ({ const Value t88065[] = {Value(0.0), B13_46174, Value(function(w6049, "", 1, {Value(L5_46182), dim15_46179, Value(sn_46183), d_46178, R5_46176, hz_46184}, 2))}; invoke(t88064, NM(54), SITE(56655), t88065, uint32_t(3)); }); });
}
const Value t88066 = listOf(get(P15_46167, NM(482), SITE(56656))); Value a0_46188 = element(t88066, 0.0); Value a1_46189 = element(t88066, 1.0); double W9_46191 = (num(a1_46189) - num(a0_46188));
if (equal(get(D10_46177, NM(57), SITE(56657)), TX(1010))) {
{
(void)f6055(Value(function(w6056, "", 1, {Value(W9_46191), dim15_46179, D10_46177, R5_46176, Value(sn_46183), d_46178}, 2)), p_46175, X_46170, a0_46188, B13_46174);
(void)f6054(TX(4360), Value(function(w6060, "", 1, {dim15_46179, D10_46177}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4361), Value(function(w6061, "", 1, {dim15_46179, D10_46177, d_46178}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4362), Value(function(w6062, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(1863), Value(function(w6063, "", 1, {dim15_46179, D10_46177}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4363), Value(function(w6064, "", 1, {d_46178, dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
}
} else {
if (equal(get(D10_46177, NM(57), SITE(56658)), TX(4365))) {
{
(void)f6055(Value(function(w6065, "", 1, {Value(W9_46191), R5_46176, dim15_46179, D10_46177}, 2)), p_46175, X_46170, a0_46188, B13_46174);
(void)f6054(TX(4366), Value(function(w6066, "", 1, {dim15_46179, D10_46177}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4367), Value(function(w6067, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4368), Value(function(w6068, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(1958), Value(function(w6069, "", 1, {dim15_46179, R5_46176}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
}
} else {
if (equal(get(D10_46177, NM(57), SITE(56659)), TX(2107))) {
{
(void)f6055(Value(function(w6070, "", 1, {Value(W9_46191), dim15_46179, D10_46177}, 2)), p_46175, X_46170, a0_46188, B13_46174);
(void)f6054(TX(1863), Value(function(w6071, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(2297), Value(function(w6072, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4369), Value(function(w6074, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
}
}
}
}
if (equal(get(D10_46177, NM(57), SITE(56660)), TX(3601))) {
(void)({ const Value t88067 = p_46175; ({ const Value t88068[] = {Value(0.0), B13_46174, Value(function(w6076, "", 1, {Value(L5_46182), dim15_46179, R5_46176, d_46178}, 2))}; invoke(t88067, NM(54), SITE(56661), t88068, uint32_t(3)); }); });
}
(void)f6054(TX(1011), Value(function(w6077, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4370), Value(function(w6078, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4371), Value(function(w6082, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
if (equal(get(D10_46177, NM(57), SITE(56662)), TX(1010))) {
{
(void)f6054(TX(1638), Value(function(w6083, "", 1, {dim15_46179, D10_46177, s2_46168}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
(void)f6054(TX(4364), Value(function(w6084, "", 1, {dim15_46179}, 2)), p_46175, X_46170, B13_46174, k_46169, P15_46167);
}
}
if (equal(get(D10_46177, NM(57), SITE(56663)), TX(1010))) {
(void)({ const Value t88069 = p_46175; ({ const Value t88070[] = {({ const Value t88071[] = {get(P15_46167, NM(2292), SITE(56664))}; call(X_46170, undefined, t88071, uint32_t(1)); }), B13_46174, Value(function(w6086, "", 1, {Value(L5_46182), X_46170, P15_46167, k_46169, dim15_46179, D10_46177, Value(sn_46183), d_46178}, 2))}; invoke(t88069, NM(54), SITE(56665), t88070, uint32_t(3)); }); });
}
(void)(G21_46185 = ({ const Value t88072 = x_46165; ({ const Value t88073[] = {Value(0.0), B13_46174, Value(0.0), g_46171}; invoke(t88072, NM(295), SITE(56666), t88073, uint32_t(4)); }); }));
(void)({ const Value t88074 = G21_46185; ({ const Value t88075[] = {Value(0.0), ({ const Value t88076[] = {({ const Value t88077[] = {({ const Value t88078[] = {get(D10_46177, NM(392), SITE(56667))}; call(G.hex12_5875, undefined, t88078, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc16_5873, undefined, t88077, uint32_t(3)); })}; call(dim15_46179, undefined, t88076, uint32_t(1)); })}; invoke(t88074, NM(45), SITE(56668), t88075, uint32_t(2)); }); });
(void)({ const Value t88079 = G21_46185; ({ const Value t88080[] = {Value(1.0), ({ const Value t88081[] = {get(D10_46177, NM(392), SITE(56669))}; call(dim15_46179, undefined, t88081, uint32_t(1)); })}; invoke(t88079, NM(45), SITE(56670), t88080, uint32_t(2)); }); });
(void)({ const Value t88082 = G21_46185; set(x_46165, NM(27), t88082, SITE(56671)); t88082; });
(void)({ const Value t88083 = x_46165; ({ const Value t88084[] = {Value(0.0), B13_46174, w_46172, Value((num(g_46171) - num(B13_46174)))}; invoke(t88083, NM(46), SITE(56672), t88084, uint32_t(4)); }); });
{ double n3_46294 = 0.0;
for (; (n3_46294 < (L5_46182 * 26.0)); (n3_46294 = (n3_46294 + 1.0))) {
{
(void)({ const Value t88089 = ({ const Value t88086[] = {({ const Value t88087[] = {({ const Value t88088[] = {get(D10_46177, NM(392), SITE(56673))}; call(G.hex12_5875, undefined, t88088, uint32_t(1)); }), (less(call(R5_46176, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc16_5873, undefined, t88087, uint32_t(3)); }), Value(0.7)}; call(dim15_46179, undefined, t88086, uint32_t(2)); }); set(x_46165, NM(27), t88089, SITE(56674)); t88089; });
(void)({ const Value t88090 = x_46165; ({ const Value t88091[] = {Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * num(w_46172))), add(B13_46174, Value(({ Value t88092 = call(R5_46176, undefined, nullptr, uint32_t(0)); (num(t88092) * (num(g_46171) - num(B13_46174))); }))), Value(1.6), Value(1.1)}; invoke(t88090, NM(46), SITE(56675), t88091, uint32_t(4)); }); });
}
} }
(void)({ const Value t88093 = TX(4372); set(x_46165, NM(27), t88093, SITE(56676)); t88093; });
(void)({ const Value t88094 = x_46165; invoke(t88094, NM(180), SITE(56677), nullptr, uint32_t(0)); });
(void)({ const Value t88095 = x_46165; ({ const Value t88096[] = {({ const Value t88097[] = {add(get(P15_46167, NM(160), SITE(56678)), Value(0.8))}; call(X_46170, undefined, t88097, uint32_t(1)); }), Value((num(g_46171) - (0.17 * num(k_46169)))), Value((0.3 * num(k_46169))), Value((0.05 * num(k_46169))), Value(0.0), Value(0.0), G.TAU73_5864}; invoke(t88095, NM(181), SITE(56679), t88096, uint32_t(7)); }); });
(void)({ const Value t88098 = x_46165; ({ const Value t88099[] = {({ const Value t88100[] = {add(get(P15_46167, NM(160), SITE(56680)), Value(1.1))}; call(X_46170, undefined, t88100, uint32_t(1)); }), Value((num(g_46171) - (0.13 * num(k_46169)))), Value((0.12 * num(k_46169))), Value((0.03 * num(k_46169))), Value(0.0), Value(0.0), G.TAU73_5864}; invoke(t88098, NM(181), SITE(56681), t88099, uint32_t(7)); }); });
(void)({ const Value t88101 = x_46165; invoke(t88101, NM(182), SITE(56682), nullptr, uint32_t(0)); });
(void)({ const Value t88102 = p_46175; ({ const Value t88103[] = {Value(0.0), B13_46174, Value(function(w6087, "", 1, {Value(L5_46182), R5_46176, dim15_46179, Value(sn_46183)}, 2))}; invoke(t88102, NM(54), SITE(56683), t88103, uint32_t(3)); }); });
if (equal(get(s2_46168, NM(529), SITE(56684)), Value(1.0))) {
for (Walk t88104(listed({listed({Value((num(get(P15_46167, NM(160), SITE(56685))) - 0.7)), Value(0.5)}), listed({Value((num(get(P15_46167, NM(204), SITE(56686))) - 0.8)), Value(0.3)}), listed({add(get(P15_46167, NM(158), SITE(56687)), Value(0.7)), Value(0.35)})})); t88104.next();) { const Value t88105 = listOf(t88104.now()); Value a2_46297 = element(t88105, 0.0); Value r_46298 = element(t88105, 1.0);
{
(void)({ const Value t88108 = ({ const Value t88106[] = {({ const Value t88107[] = {lo_46181, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc16_5873, undefined, t88107, uint32_t(3)); }), Value(0.5)}; call(G.css11_5874, undefined, t88106, uint32_t(2)); }); set(x_46165, NM(27), t88108, SITE(56688)); t88108; });
(void)({ const Value t88109 = x_46165; invoke(t88109, NM(180), SITE(56689), nullptr, uint32_t(0)); });
(void)({ const Value t88110 = x_46165; ({ const Value t88111[] = {({ const Value t88112[] = {a2_46297}; call(X_46170, undefined, t88112, uint32_t(1)); }), Value((num(g_46171) - (0.12 * num(k_46169)))), Value((num(r_46298) * num(k_46169))), Value((0.05 * num(k_46169))), Value(0.0), Value(0.0), G.TAU73_5864}; invoke(t88110, NM(181), SITE(56690), t88111, uint32_t(7)); }); });
(void)({ const Value t88113 = x_46165; invoke(t88113, NM(182), SITE(56691), nullptr, uint32_t(0)); });
}
}
}
if (sn_46183) {
{
(void)({ const Value t88115 = ({ const Value t88114[] = {TX(4373), Value(0.82)}; call(dim15_46179, undefined, t88114, uint32_t(2)); }); set(x_46165, NM(27), t88115, SITE(56692)); t88115; });
(void)({ const Value t88116 = x_46165; ({ const Value t88117[] = {Value(0.0), B13_46174, w_46172, Value(((num(g_46171) - num(B13_46174)) * 0.42))}; invoke(t88116, NM(46), SITE(56693), t88117, uint32_t(4)); }); });
}
}
(void)(G21_46185 = ({ const Value t88118 = x_46165; ({ const Value t88119[] = {Value(0.0), g_46171, Value(0.0), h4_46173}; invoke(t88118, NM(295), SITE(56694), t88119, uint32_t(4)); }); }));
(void)({ const Value t88120 = G21_46185; ({ const Value t88121[] = {Value(0.0), ({ const Value t88122[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim15_46179, undefined, t88122, uint32_t(1)); })}; invoke(t88120, NM(45), SITE(56695), t88121, uint32_t(2)); }); });
(void)({ const Value t88123 = G21_46185; ({ const Value t88124[] = {Value(1.0), ({ const Value t88125[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim15_46179, undefined, t88125, uint32_t(1)); })}; invoke(t88123, NM(45), SITE(56696), t88124, uint32_t(2)); }); });
(void)({ const Value t88126 = G21_46185; set(x_46165, NM(27), t88126, SITE(56697)); t88126; });
(void)({ const Value t88127 = x_46165; ({ const Value t88128[] = {Value(0.0), g_46171, w_46172, Value((num(h4_46173) - num(g_46171)))}; invoke(t88127, NM(46), SITE(56698), t88128, uint32_t(4)); }); });
(void)({ const Value t88130 = ({ const Value t88129[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim15_46179, undefined, t88129, uint32_t(1)); }); set(x_46165, NM(27), t88130, SITE(56699)); t88130; });
(void)({ const Value t88131 = x_46165; ({ const Value t88132[] = {Value(0.0), g_46171, w_46172, Value((0.08 * num(k_46169)))}; invoke(t88131, NM(46), SITE(56700), t88132, uint32_t(4)); }); });
{ double n3_46299 = 0.0;
for (; (n3_46299 < (L5_46182 * 9.0)); (n3_46299 = (n3_46299 + 1.0))) {
{
(void)({ const Value t88135 = ({ const Value t88134[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim15_46179, undefined, t88134, uint32_t(2)); }); set(x_46165, NM(27), t88135, SITE(56701)); t88135; });
(void)({ const Value t88136 = x_46165; invoke(t88136, NM(180), SITE(56702), nullptr, uint32_t(0)); });
(void)({ const Value t88137 = x_46165; ({ const Value t88138[] = {Value((num(call(R5_46176, undefined, nullptr, uint32_t(0))) * num(w_46172))), add(g_46171, Value(((0.12 + (num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_46169)))), Value(((0.02 + (num(call(R5_46176, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_46169))), Value((0.02 * num(k_46169))), Value(0.0), Value(0.0), G.TAU73_5864}; invoke(t88137, NM(181), SITE(56703), t88138, uint32_t(7)); }); });
(void)({ const Value t88139 = x_46165; invoke(t88139, NM(182), SITE(56704), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t88141 = ({ const Value t88140[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim15_46179, undefined, t88140, uint32_t(2)); }); set(x_46165, NM(27), t88141, SITE(56705)); t88141; });
(void)({ const Value t88142 = x_46165; ({ const Value t88143[] = {Value(0.0), g_46171, w_46172, Value(1.0)}; invoke(t88142, NM(46), SITE(56706), t88143, uint32_t(4)); }); });
return undefined;
}
Value w6047(const Call& c) { (void)c;  return Value(f6047(c[0], c[1], c[2], c[3])); }
// extras3 173973
Value f6149(Value c2_46456, Value where_46457, Value at18_46458) { Globals& G = *now_; 
const Value t89175 = c2_46456; needObject(t89175); Value p_46459 = get(t89175, NM(254), SITE(57211)); Value P15_46460 = get(t89175, NM(832), SITE(57212)); Value V5_46461 = get(t89175, NM(570), SITE(57213)); Value X_46462 = get(t89175, NM(114), SITE(57214)); Value s2_46463 = get(t89175, NM(78), SITE(57215)); Value t_46464 = get(t89175, NM(153), SITE(57216)); Value k_46465 = get(V5_46461, NM(164), SITE(57217));
if (truthy(get(P15_46460, NM(590), SITE(57218)))) {
return undefined;
}
if (equal(where_46457, TX(1435))) {
{
if (truthy(get(s2_46463, NM(2412), SITE(57219)))) {
(void)({ const Value t89176[] = {add(get(P15_46460, NM(160), SITE(57220)), Value(0.56)), Value(1.06), Value(function(w6150, "", 1, {}, 2))}; call(at18_46458, undefined, t89176, uint32_t(3)); });
}
if (truthy(get(s2_46463, NM(2413), SITE(57221)))) {
(void)({ const Value t89177[] = {add(get(get(get(P15_46460, NM(54), SITE(57222)), NM(2370), SITE(57223)), NM(7), SITE(57224)), Value(1.0)), Value(0.5), Value(function(w6152, "", 1, {}, 2))}; call(at18_46458, undefined, t89177, uint32_t(3)); });
}
if (truthy(get(s2_46463, NM(2406), SITE(57225)))) {
(void)({ const Value t89178[] = {Value((num(get(P15_46460, NM(160), SITE(57226))) - 0.4)), Value((G.HIGH8_5894 - 0.02)), Value(function(w6154, "", 1, {t_46464}, 2))}; call(at18_46458, undefined, t89178, uint32_t(3)); });
}
}
}
if (equal(where_46457, TX(1013))) {
{
if (truthy(get(s2_46463, NM(1794), SITE(57227)))) {
(void)({ const Value t89179 = p_46459; ({ const Value t89180[] = {({ const Value t89181[] = {Value((num(get(P15_46460, NM(204), SITE(57228))) - 0.2))}; call(X_46462, undefined, t89181, uint32_t(1)); }), Value(({ Value t89182 = get(V5_46461, NM(8), SITE(57229)); (num(t89182) - (0.04 * num(k_46465))); })), Value(function(w6156, "", 1, {}, 2))}; invoke(t89179, NM(54), SITE(57230), t89180, uint32_t(3)); }); });
}
if (truthy(({ const Value t89183 = get(s2_46463, NM(2414), SITE(57231)); !truthy(t89183) ? t89183 : Value(!truthy(get(c2_46456, NM(362), SITE(57232)))); }))) {
{
double u_46477 = Jmod((num(t_46464) * 0.02), 1.0); Value a2_46478 = ({ const Value t89184[] = {Value((num(get(P15_46460, NM(12), SITE(57233))) - 0.3)), add(get(P15_46460, NM(327), SITE(57234)), Value(0.3)), Value(u_46477)}; call(G.mix24_5886, undefined, t89184, uint32_t(3)); });
(void)({ const Value t89185 = p_46459; ({ const Value t89186[] = {({ const Value t89187[] = {a2_46478}; call(X_46462, undefined, t89187, uint32_t(1)); }), get(V5_46461, NM(8), SITE(57235)), Value(function(w6157, "", 1, {t_46464}, 2))}; invoke(t89185, NM(54), SITE(57236), t89186, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t89188 = get(s2_46463, NM(2415), SITE(57237)); !truthy(t89188) ? t89188 : Value(!truthy(get(c2_46456, NM(362), SITE(57238)))); }))) {
(void)({ const Value t89189 = p_46459; ({ const Value t89190[] = {({ const Value t89191[] = {add(get(get(get(P15_46460, NM(54), SITE(57239)), NM(1552), SITE(57240)), NM(7), SITE(57241)), Value(0.8))}; call(X_46462, undefined, t89191, uint32_t(1)); }), Value(({ Value t89192 = get(V5_46461, NM(119), SITE(57242)); (num(t89192) - (num(get(P15_46460, NM(13), SITE(57243))) * num(k_46465))); })), Value(function(w6158, "", 1, {t_46464}, 2))}; invoke(t89189, NM(54), SITE(57244), t89190, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6149(const Call& c) { (void)c;  return Value(f6149(c[0], c[1], c[2])); }
// function 174766
Value w6181(const Call& c) { (void)c;     Value p2_46571 = c[0]; 
(void)({ const Value t89480 = p2_46571; ({ const Value t89481[] = {TX(4639), TX(4630)}; invoke(t89480, NM(248), SITE(57371), t89481, uint32_t(2)); }); });
(void)({ const Value t89482 = p2_46571; ({ const Value t89483[] = {listed({listed({Value((-0.1)), Value(0.1)}), listed({Value(0.12), Value(0.08)})}), TX(4631), Value(0.02)}; invoke(t89482, NM(204), SITE(57372), t89483, uint32_t(3)); }); });
return undefined;
}
// function 174963
Value w6225(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46673 = c.fn->held_()[0]; const double x02_46669 = num(c.fn->held_()[1]);  Value p_46682 = c[0]; 
if (less(t_46673, Value(6.6), 1)) {
{
Value q2_46683 = ({ const Value t89791[] = {t_46673, Value(6.6), Value(9.6)}; call(G.S19_5938, undefined, t89791, uint32_t(3)); });
(void)({ const Value t89792[] = {p_46682, Value(x02_46669), q2_46683, t_46673}; call(G.glitter_5969, undefined, t89792, uint32_t(4)); });
double f3_46684 = Jmod((num(t_46673) * 1.1), 1.0);
if (less(t_46673, Value(12.0), 0)) {
(void)({ const Value t89793 = p_46682; ({ const Value t89794[] = {Value((x02_46669 + 0.01)), ({ const Value t89795[] = {Value(0.21), Value(0.015), Value((f3_46684 * f3_46684))}; call(G.mix25_5933, undefined, t89795, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4670), Value(0.0)}; invoke(t89793, NM(247), SITE(57544), t89794, uint32_t(6)); }); });
}
}
}
return undefined;
}
// at 175185
Value w6306(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_46919 = c.fn->held_()[0]; const Value G21_46920 = c.fn->held_()[1]; const double hit3_46921 = num(c.fn->held_()[2]); const Value d_46925 = c.fn->held_()[3];  Value t_46929 = c[0]; 
double dx_46930 = f6303(t_46929, hit3_46921); Value a2_46931 = ({ Value t90161 = listed({listed({Value(0.0), add(get(P15_46919, NM(327), SITE(57830)), Value(0.4)), TX(70)}), listed({Value(3.0), add(get(P15_46919, NM(327), SITE(57831)), Value(0.4)), TX(70)}), listed({Value(5.4), add(get(G21_46920, NM(752), SITE(57832)), Value(0.85)), TX(1113)}), listed({Value(8.0), add(get(G21_46920, NM(752), SITE(57833)), Value(0.85)), TX(1285)})}); f5930(t_46929, TX(2748), t90161, made(SHAPE(260), {Value((-1.0))})); }); Value b_46932 = ({ Value t90162 = listed({listed({Value(0.0), add(get(P15_46919, NM(327), SITE(57834)), Value(1.1)), TX(70)}), listed({Value(3.4), add(get(P15_46919, NM(327), SITE(57835)), Value(1.1)), TX(70)}), listed({Value(6.2), add(get(G21_46920, NM(752), SITE(57836)), Value(1.45)), TX(4634)})}); f5930(t_46929, TX(4689), t90162, made(SHAPE(260), {Value((-1.0))})); }); Value r_46933 = ({ Value t90163 = listed({listed({Value(0.0), Value((num(get(P15_46919, NM(12), SITE(57837))) - 0.6)), TX(70)}), listed({Value(5.8), Value((num(get(P15_46919, NM(12), SITE(57838))) - 0.6)), TX(70)}), listed({Value(7.2), Value((num(get(G21_46920, NM(703), SITE(57839))) - 1.35)), TX(1113)})}); f5930(t_46929, TX(3014), t90163, made(SHAPE(260), {Value(1.0)})); }); double q2_46934 = (1.0 - std::exp(((-Jmax(0.0, (num(t_46929) - hit3_46921))) * 2.4)));
Value w_46935 = ({ const Value t90164[] = {Value(((num(t_46929) - hit3_46921) / 0.9))}; call(G.clamp48_5934, undefined, t90164, uint32_t(1)); });
return made(SHAPE(1049), {made(SHAPE(1055), {Value(dx_46930), Value(({ double t90165 = ((-0.09) * num(w_46935)); (t90165 * (1.0 - num(w_46935))); })), Value((dx_46930 / 0.4)), Value((dx_46930 / 0.4)), Value(0.0), Value(false), Value((less(t_46929, Value(4.0), 0) ? 1.0 : 0.0))}), ({ const Value t90168 = listed({({ const Value t90166 = d_46925; ({ const Value t90167[] = {t_46929}; invoke(t90166, NM(54), SITE(57840), t90167, uint32_t(1)); }); }), a2_46931, b_46932, r_46933}); ({ const Value t90169[] = {Value(function(w6307, "", 1, {P15_46919}, 2))}; invoke(t90168, NM(53), SITE(57841), t90169, uint32_t(1)); }); }), listed({Value(function(w6308, "", 1, {P15_46919, t_46929, Value(hit3_46921)}, 2))}), listed({Value(function(w6309, "", 1, {P15_46919, t_46929, Value(dx_46930), G21_46920, Value(hit3_46921), Value(q2_46934)}, 2))}), Value(function(w6312, "fx", 2, {Value(hit3_46921), t_46929}, 2))});
}
// at 175863
Value w6454(const Call& c) { Globals& G = *now_; (void)c;   const double y02_47492 = num(c.fn->held_()[0]); const Value clear2_47493 = c.fn->held_()[1]; const Value c2_47487 = c.fn->held_()[2]; const Value G21_47488 = c.fn->held_()[3]; const Value H1_47491 = c.fn->held_()[4]; const Value H22_47495 = c.fn->held_()[5]; const Value d_47494 = c.fn->held_()[6]; const Value far8_47496 = c.fn->held_()[7]; const Value i1_47489 = c.fn->held_()[8]; const Value i2_47490 = c.fn->held_()[9];  Value t_47503 = c[0]; 
bool a2_47504 = less(t_47503, Value(3.75), 0); Value y_47505 = (a2_47504 ? ({ const Value t91191[] = {Value(y02_47492), clear2_47493, ({ const Value t91192[] = {t_47503, Value(0.3), Value(2.1)}; call(G.S21_5996, undefined, t91192, uint32_t(3)); })}; call(G.mix27_5992, undefined, t91191, uint32_t(3)); }) : ({ const Value t91193[] = {clear2_47493, Value(y02_47492), ({ const Value t91194[] = {t_47503, Value(5.4), Value(7.0)}; call(G.S21_5996, undefined, t91194, uint32_t(3)); })}; call(G.mix27_5992, undefined, t91193, uint32_t(3)); })); double dx_47506 = (a2_47504 ? (1.9 * num(({ const Value t91195[] = {t_47503, Value(2.3), Value(4.0)}; call(G.S21_5996, undefined, t91195, uint32_t(3)); }))) : (less(t_47503, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t91196[] = {t_47503, Value(3.6), Value(5.3)}; call(G.S21_5996, undefined, t91196, uint32_t(3)); })))) : (1.9 * num(({ const Value t91197[] = {t_47503, Value(7.4), Value(9.0)}; call(G.S21_5996, undefined, t91197, uint32_t(3)); }))))); Value h4_47507 = ({ Value t91202 = ({ Obj* t91198 = object(2); copyInto(t91198, G21_47488); t91198->put(NM(221), (a2_47504 ? H1_47491 : H22_47495)); Value{t91198}; }); f6405(c2_47487, t91202, y_47505, dx_47506, (truthy(({ const Value t91201 = ({ const Value t91199[] = {t_47503, Value(0.2), Value(2.1)}; call(G.on8_5997, undefined, t91199, uint32_t(3)); }); truthy(t91201) ? t91201 : ({ const Value t91200[] = {t_47503, Value(5.4), Value(7.0)}; call(G.on8_5997, undefined, t91200, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_47503) * 9.0)))) : 0.0)); }); Value stay_47508 = ({ Value t91203 = get(h4_47507, NM(114), SITE(58464)); add(t91203, Value((num(d_47494) * 0.66))); }); bool run9_47509 = less(t_47503, Value(10.6), 1); Value turn7_47510 = ({ const Value t91204[] = {t_47503, Value(9.7), Value(10.6)}; call(G.on8_5997, undefined, t91204, uint32_t(3)); });
Value m3_47511 = undefined;
if (less(t_47503, Value(8.7), 0)) {
{
(void)(m3_47511 = made(SHAPE(980), {get(c2_47487, NM(731), SITE(58465)), stay_47508, Value((-num(d_47494))), t_47503, (truthy(({ const Value t91207 = ({ const Value t91205[] = {t_47503, Value(0.2), Value(2.1)}; call(G.on8_5997, undefined, t91205, uint32_t(3)); }); truthy(t91207) ? t91207 : ({ const Value t91206[] = {t_47503, Value(5.4), Value(7.0)}; call(G.on8_5997, undefined, t91206, uint32_t(3)); }); })) ? TX(242) : TX(1287))}));
if (equal(get(m3_47511, NM(144), SITE(58466)), TX(242))) {
(void)({ Value t91209 = m3_47511; Value t91210 = ({ Value t91208 = get(h4_47507, NM(114), SITE(58467)); add(t91208, Value((num(d_47494) * 0.42))); }); f5931(t91209, t91210, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_47503) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t91212 = ({ const Value t91211[] = {t_47503, Value(2.3), Value(5.3)}; call(G.on8_5997, undefined, t91211, uint32_t(3)); }); truthy(t91212) ? t91212 : Value(less(t_47503, Value(7.4), 1)); }))) {
(void)({ Value t91214 = m3_47511; ({ const double t91213 = (((-num(d_47494)) * dx_47506) * 4.0); set(t91214, NM(142), Value(t91213), SITE(58468)); t91213; }); });
}
}
}
}
if (less(t_47503, Value(8.7), 3)) {
(void)(m3_47511 = ({ const Value t91215[] = {t_47503, c2_47487, far8_47496, d_47494}; call(G.standBack_6009, undefined, t91215, uint32_t(4)); }));
}
Value o_47512 = ({ const Value t91216[] = {t_47503, c2_47487, d_47494}; call(G.onlooker_6010, undefined, t91216, uint32_t(3)); });
double pulse_47513 = (truthy(turn7_47510) ? (std::sin((num(t_47503) * 24.0)) * 0.018) : (run9_47509 ? ({ double t91217 = (std::sin((num(t_47503) * 61.0)) * 0.012); (t91217 * (1.0 + (2.0 * std::exp(((-(num(t_47503) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t91218 = object(7); t91218->put(NM(1099), made(SHAPE(999), {Value(less(t_47503, Value(8.7), 0)), Value(less(t_47503, Value(7.15), 0)), Value(pulse_47513), Value(run9_47509)})); t91218->put(NM(2398), Value(less(t_47503, Value(8.7), 0))); t91218->put(NM(1555), listed({TX(1146)})); t91218->put(NM(2376), listed({m3_47511, o_47512})); { const Name k_ = nameOf(((std::fabs(dx_47506) > 1.25) ? TX(1013) : TX(377))); t91218->put(k_, (less(t_47503, Value(8.7), 0) ? listed({Value(function(w6455, "", 1, {h4_47507, Value(a2_47504), i1_47489, t_47503, i2_47490, H1_47491, H22_47495, c2_47487, G21_47488}, 2))}) : Value(array()))); } t91218->put(NM(2427), Value(true)); t91218->put(NM(290), (run9_47509 ? made(SHAPE(896), {Value((num(t_47503) - 10.6))}) : null)); Value{t91218}; });
}
// start2 178496
Value f6534(Value c2_47868, Value d_47869) { Globals& G = *now_; 
Value a2_47870 = f6462(TX(2982), ({ Obj* t91899 = object(8); copyInto(t91899, c2_47868); t91899->put(NM(731), ({ const Value t91900[] = {get(d_47869, NM(430), SITE(58982))}; call(G.HOST_6069, undefined, t91900, uint32_t(1)); })); t91899->put(NM(430), get(d_47869, NM(430), SITE(58983))); t91899->put(NM(1185), get(d_47869, NM(1185), SITE(58984))); t91899->put(NM(2382), get(d_47869, NM(2382), SITE(58985))); t91899->put(NM(2383), get(d_47869, NM(2383), SITE(58986))); t91899->put(NM(371), Value(1.0)); t91899->put(NM(1508), get(d_47869, NM(1508), SITE(58987))); Value{t91899}; })); Value said2_47871 = Value(object());
return ({ Obj* t91901 = object(4); copyInto(t91901, a2_47870); t91901->put(NM(1508), get(d_47869, NM(1508), SITE(58988))); t91901->put(NM(276), ({ const Value t91904 = ({ const Value t91902 = get(a2_47870, NM(276), SITE(58989)); ({ const Value t91903[] = {Value(function(w6535, "", 1, {said2_47871, d_47869}, 2))}; invoke(t91902, NM(16), SITE(58990), t91903, uint32_t(1)); }); }); ({ const Value t91905[] = {Value(function(w6537, "", 1, {d_47869}, 2))}; invoke(t91904, NM(53), SITE(58991), t91905, uint32_t(1)); }); })); t91901->put(NM(1112), Value((num(get(a2_47870, NM(59), SITE(58992))) - 0.05))); Value{t91901}; });
}
// fx 178505
Value w6541(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47886 = c.fn->held_()[0]; const Value e_47880 = c.fn->held_()[1];  Value x_47889 = c[0]; Value V5_47890 = c[1]; 
{ double n3_47891 = 0.0;
for (; (n3_47891 < 8.0); (n3_47891 = (n3_47891 + 1.0))) {
{
Value f3_47892 = f61(t_47886, 0.9, n3_47891, Value(8.0), undefined);
(void)({ const Value t91925[] = {x_47889, Value(({ Value t91929 = ({ const Value t91926 = V5_47890; ({ const Value t91927[] = {get(e_47880, NM(7), SITE(59006))}; invoke(t91926, NM(114), SITE(59007), t91927, uint32_t(1)); }); }); (num(t91929) - ({ double t91928 = (num(f3_47892) * 0.9); (t91928 * num(get(V5_47890, NM(164), SITE(59008)))); })); })), Value(({ Value t91932 = get(V5_47890, NM(8), SITE(59009)); (num(t91932) - ({ Value t91931 = ({ Value t91930 = get(e_47880, NM(8), SITE(59010)); add(t91930, Value((num(f3_47892) * 0.35))); }); (num(t91931) * num(get(V5_47890, NM(164), SITE(59011)))); })); })), Value(({ double t91933 = (0.05 + (num(f3_47892) * 0.2)); (t91933 * num(get(V5_47890, NM(164), SITE(59012)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_47892))))}; call(G.puff2_6110, undefined, t91925, uint32_t(6)); });
}
} }
return undefined;
}
// at 178521
Value w6545(const Call& c) { (void)c;   const Value G21_47896 = c.fn->held_()[0]; const Value small11_47902 = c.fn->held_()[1]; const Value who3_47903 = c.fn->held_()[2]; const Value a2_47898 = c.fn->held_()[3]; const Value d_47894 = c.fn->held_()[4]; const bool first4_47897 = truthy(c.fn->held_()[5]); const double stop2_47899 = num(c.fn->held_()[6]);  Value t_47906 = c[0]; 
double g_47907 = f6543(t_47906, stop2_47899); Value y_47908 = (less(t_47906, Value(5.0), 1) ? made(SHAPE(1142), {TX(3117), ({ Value t91940 = get(G21_47896, NM(160), SITE(59019)); add(t91940, Value((truthy(small11_47902) ? 0.1 : 0.0))); }), Value(1.0), TX(1140), TX(4863), Value((num(t_47906) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1143), {made(SHAPE(1144), {Value(g_47907), Value((g_47907 / num(get(get(G21_47896, NM(387), SITE(59020)), NM(158), SITE(59021))))), Value((g_47907 / num(get(get(G21_47896, NM(387), SITE(59022)), NM(158), SITE(59023))))), Value(0.0), Value(true), Value((less(t_47906, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_47906, Value(4.1), 0) ? (0.003 * std::sin((num(t_47906) * 90.0))) : 0.0))}), ({ Arr* t91941 = array(2); spread(t91941, (truthy(y_47908) ? listed({y_47908}) : Value(array()))); spread(t91941, ({ const Value t91942 = who3_47903; ({ const Value t91943[] = {Value(function(w6546, "", 2, {a2_47898, t_47906}, 2))}; invoke(t91942, NM(16), SITE(59024), t91943, uint32_t(1)); }); })); Value{t91941}; }), made(SHAPE(1145), {get(d_47894, NM(2252), SITE(59025)), Value((first4_47897 ? 0.06 : (less(t_47906, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 178542
Value w6554(const Call& c) { (void)c;   Box* n3_47948 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_47951 = c[0]; 
return ({ const Value t91987 = p2_47951; ({ const Value t91988[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t91989 = listed({TX(4347), TX(4383), TX(4870), TX(1848), TX(4413)}); element(t91989, Jmod(num(n3_47948->v), 5.0)); }), Value(0.0)}; invoke(t91987, NM(158), SITE(59039), t91988, uint32_t(6)); }); });
}
// near14 182960
Value f6596(Value q2_48159, double h4_48160, Value p2_48154, Value c2_48151, Value f3_48144, Value d_48147) { Globals& G = *now_; if (missing(h4_48160)) h4_48160 = 1.0; 
(void)({ const Value t92474[] = {p2_48154, q2_48159, c2_48151, Value(0.115)}; call(G.sleeve_6307, undefined, t92474, uint32_t(4)); });
const Value t92475 = listOf(listed({element(q2_48159, 1.0), element(q2_48159, 2.0)})); Value m3_48161 = element(t92475, 0.0); Value n3_48162 = element(t92475, 1.0);
(void)({ const Value t92476[] = {p2_48154, Value((num(element(m3_48161, 0.0)) - 0.02)), add(element(m3_48161, 1.0), Value(0.05)), add(element(m3_48161, 0.0), Value(0.02)), add(element(m3_48161, 1.0), Value(0.02)), add(element(m3_48161, 0.0), Value(0.05)), add(element(m3_48161, 1.0), Value(0.045)), TX(4965), Value(0.005)}; call(G.curve7_6308, undefined, t92476, uint32_t(9)); });
if (truthy(get(f3_48144, NM(853), SITE(59452)))) {
(void)({ const Value t92477 = p2_48154; ({ const Value t92478[] = {Value((num(element(element(q2_48159, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_48159, 0.0), 1.0)) - 0.105)), Value(function(w6597, "", 1, {f3_48144}, 2)), Value(0.0), d_48147, Value(1.0)}; invoke(t92477, NM(419), SITE(59453), t92478, uint32_t(6)); }); });
}
return (truthy(h4_48160) ? n3_48162 : Value(0.0));
}
// CRASH 184317
Value f6606(double held6_48201) { 
return made(SHAPE(1162), {Value(5.8), Value(0.6), listed({Value(74.0), Value(82.0), Value(108.0)}), listed({listed({Value(3.2), Value(0.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.6)})}), listed({listed({Value(0.2), TX(4211), Value((-4.0)), Value(0.5)}), listed({Value(0.5), TX(4686), Value((-5.0)), Value(0.5)}), listed({Value(2.8), TX(4986), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w6607, "back", 3, {Value(held6_48201)}, 2)), Value(function(w6610, "live", 3, {Value(held6_48201)}, 2)), Value(function(w6612, "over", 1, {Value(held6_48201)}, 2))});
}
// function 185642
Value w6625(const Call& c) { (void)c;   const Value i_48253 = c.fn->held_()[0];  Value o_48254 = c[0]; 
return Value(equal(get(o_48254, NM(141), SITE(59558)), i_48253));
}
// function 778
Value w6852(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48916 = c.fn->held_()[0]; const Value calm2_48917 = c.fn->held_()[1];  Value c2_48921 = c[0]; 
return ({ const Value t95648[] = {c2_48921, t_48916, calm2_48917}; call(G.value_102, undefined, t95648, uint32_t(3)); });
}
// max 2373
Value w7035(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3027
Value w7090(const Call& c) { (void)c;   const Value p_50342 = c.fn->held_()[0];  const Value t99042 = listOf(c[0]); Value c2_50355 = element(t99042, 0.0); Value on13_50356 = element(t99042, 1.0); Value i_50357 = c[1]; 
Value X_50358 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_50357); Value y_50359 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_50357);
(void)({ const Value t99043 = p_50342; ({ const Value t99044[] = {X_50358, y_50359, Value(4.0), (truthy(on13_50356) ? c2_50355 : TX(5953))}; invoke(t99043, NM(262), SITE(65126), t99044, uint32_t(4)); }); });
(void)({ const Value t99045 = p_50342; ({ const Value t99046[] = {X_50358, y_50359, Value(4.0), Value(0.7), TX(5860)}; invoke(t99045, NM(48), SITE(65127), t99046, uint32_t(5)); }); });
return undefined;
}
// gone 4293
Value w7163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50808 = c[0]; Value Y_50809 = c[1]; Value t99996 = c[2]; if (t99996.undef()) t99996 = Value(0.96); Value f3_50810 = t99996; Value t99997 = c[3]; if (t99997.undef()) t99997 = Value(0.0); Value more8_50811 = t99997; 
Value o_50812 = get(self, NM(322), SITE(65672));
return Value((!!truthy(o_50812) && ({ double t99999 = ({ double t99998 = (num(X_50808) - num(element(o_50812, 0.0))); Jhypot(t99998, (num(Y_50809) - num(element(o_50812, 1.0)))); }); less(Value(t99999), add(Value((num(element(o_50812, 2.0)) * num(f3_50810))), more8_50811), 1); })));
}
// Y 4369
double f7171(double i_50878, double T6_50866, Value q2_50873, double ih_50865, Value jit_50856, Value py2_50843, Box* h4_50844) { 
return ({ double t100132 = (T6_50866 + (num(element(q2_50873, ((i_50878 * 2.0) + 1.0))) * ih_50865)); (t100132 + (truthy(jit_50856) ? ({ double t100131 = (std::cos(num(add(Value((i_50878 * 5.1)), py2_50843))) * num(jit_50856)); (t100131 * num(h4_50844->v)); }) : 0.0)); });
}
// ticks 4722
Value w7205(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51106 = c[0]; Value r_51107 = c[1]; Value t100526 = c[2]; if (t100526.undef()) t100526 = Value(object()); const Value t100527 = t100526; needObject(t100527); Value t100528 = get(t100527, NM(2696), SITE(66031)); if (t100528.undef()) t100528 = Value(10.0); Value div_51108 = t100528; Value t100529 = get(t100527, NM(433), SITE(66032)); if (t100529.undef()) t100529 = Value(5.0); Value mid5_51109 = t100529; Value t100530 = get(t100527, NM(192), SITE(66033)); if (t100530.undef()) t100530 = listed({Value(12.0), Value(8.0), Value(5.0)}); Value L5_51110 = t100530; Value t100531 = get(t100527, NM(957), SITE(66034)); if (t100531.undef()) t100531 = listed({Value(2.6), Value(1.6), Value(1.0)}); Value W9_51111 = t100531; Value t100532 = get(t100527, NM(160), SITE(66035)); if (t100532.undef()) t100532 = listed({TX(295), TX(295), TX(6071)}); Value c2_51112 = t100532; Value red_51113 = get(t100527, NM(24), SITE(66036)); Value dots3_51114 = get(t100527, NM(1002), SITE(66037)); Value t100533 = get(t100527, NM(131), SITE(66038)); if (t100533.undef()) t100533 = Value(0.0); Value from3_51115 = t100533; 
if (truthy(({ const Value t100534 = self; ({ const Value t100535[] = {get(S37_51106, NM(7), SITE(66039)), get(S37_51106, NM(8), SITE(66040))}; invoke(t100534, NM(1097), SITE(66041), t100535, uint32_t(2)); }); }))) {
return undefined;
}
Value x_51116 = get(self, NM(7), SITE(66042)); double st6_51117 = (num(get(S37_51106, NM(2710), SITE(66043))) / num(div_51108));
{ double i_51118 = 0.0;
for (; ({ double t100537 = (i_51118 * st6_51117); less(Value(t100537), add(get(S37_51106, NM(251), SITE(66044)), Value(1.0)), 2); }); (i_51118 = (i_51118 + 1.0))) {
{
double v_51119 = (i_51118 * st6_51117); double b_51120 = ((Jmod(i_51118, num(div_51108)) == 0.0) ? 0.0 : ((Jmod(i_51118, num(mid5_51109)) == 0.0) ? 1.0 : 2.0));
if ((!truthy(element(L5_51110, b_51120)) || less(Value(v_51119), from3_51115, 0))) {
continue;
}
Value a2_51121 = ({ const Value t100538 = self; ({ const Value t100539[] = {S37_51106, Value(v_51119)}; invoke(t100538, NM(1497), SITE(66045), t100539, uint32_t(2)); }); }); double C1_51122 = std::cos(num(a2_51121)); double S110_51123 = std::sin(num(a2_51121)); Value col_51124 = (truthy(({ const Value t100540 = red_51113; !truthy(t100540) ? t100540 : Value((v_51119 >= (num(get(S37_51106, NM(24), SITE(66046))) - 1.0))); })) ? red_51113 : element(c2_51112, b_51120));
if (truthy(({ const Value t100541 = dots3_51114; !truthy(t100541) ? t100541 : Value(b_51120); }))) {
(void)({ const Value t100542 = self; ({ const Value t100543[] = {({ Value t100544 = get(S37_51106, NM(7), SITE(66047)); add(t100544, Value((C1_51122 * num(r_51107)))); }), ({ Value t100545 = get(S37_51106, NM(8), SITE(66048)); add(t100545, Value((S110_51123 * num(r_51107)))); }), element(W9_51111, b_51120), col_51124}; invoke(t100542, NM(262), SITE(66049), t100543, uint32_t(4)); }); });
} else {
{
(void)({ const Value t100546 = col_51124; set(x_51116, NM(179), t100546, SITE(66050)); t100546; });
(void)({ const Value t100547 = element(W9_51111, b_51120); set(x_51116, NM(183), t100547, SITE(66051)); t100547; });
(void)({ const Value t100548 = x_51116; invoke(t100548, NM(180), SITE(66052), nullptr, uint32_t(0)); });
(void)({ const Value t100549 = x_51116; ({ const Value t100550[] = {({ Value t100551 = get(S37_51106, NM(7), SITE(66053)); add(t100551, Value((C1_51122 * (num(r_51107) - num(element(L5_51110, b_51120)))))); }), ({ Value t100552 = get(S37_51106, NM(8), SITE(66054)); add(t100552, Value((S110_51123 * (num(r_51107) - num(element(L5_51110, b_51120)))))); })}; invoke(t100549, NM(187), SITE(66055), t100550, uint32_t(2)); }); });
(void)({ const Value t100553 = x_51116; ({ const Value t100554[] = {({ Value t100555 = get(S37_51106, NM(7), SITE(66056)); add(t100555, Value((C1_51122 * num(r_51107)))); }), ({ Value t100556 = get(S37_51106, NM(8), SITE(66057)); add(t100556, Value((S110_51123 * num(r_51107)))); })}; invoke(t100553, NM(186), SITE(66058), t100554, uint32_t(2)); }); });
(void)({ const Value t100557 = x_51116; invoke(t100557, NM(184), SITE(66059), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 5056
Value w7259(const Call& c) { (void)c;   const Value S37_51339 = c.fn->held_()[0];  Value i_51343 = c[0]; Value f3_51344 = c[1]; 
return (less(f3_51344, get(S37_51339, NM(24), SITE(66390)), 3) ? TX(6135) : TX(508));
}
// top 5507
Value w7287(const Call& c) { (void)c;     Value f3_51513 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_51513) * 1.9))), 1.7))));
}
// rnd5 5738
double f7308(Box* s2_51617) { 
return ((num((s2_51617->v = Value(Jmod((num(s2_51617->v) * 16807.0), 2147483647.0)))) / 2147483647.0) - 0.5);
}
// Y 6116
Value w7337(const Call& c) { (void)c;     Value f3_51795 = c[0]; 
return Value((60.0 - (104.0 * num(f3_51795))));
}
// back 6595
Value w7396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_52024 = c[0]; Value S37_52025 = c[1]; Value D10_52026 = c[2]; 
(void)({ const Value t103342 = p_52024; ({ const Value t103343[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t103344 = p_52024; ({ const Value t103345[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t103344, NM(644), SITE(67853), t103345, uint32_t(3)); }); })}; invoke(t103342, NM(113), SITE(67854), t103343, uint32_t(6)); }); });
(void)({ const Value t103346 = p_52024; ({ const Value t103347[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5633)}; invoke(t103346, NM(113), SITE(67855), t103347, uint32_t(6)); }); });
(void)({ const Value t103348 = p_52024; ({ const Value t103349[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6553), TX(6554), Value(9.0)}; invoke(t103348, NM(823), SITE(67856), t103349, uint32_t(8)); }); });
(void)({ const Value t103350 = p_52024; ({ const Value t103351[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6555), TX(6556), Value(1.2)}; invoke(t103350, NM(113), SITE(67857), t103351, uint32_t(8)); }); });
(void)({ const Value t103352[] = {Value(38.0), Value(function(w7397, "", 2, {p_52024, S37_52025, self}, 2))}; call(G.rowOf_171, undefined, t103352, uint32_t(2)); });
double n3_52027 = ({ Value t103353 = get(S37_52025, NM(251), SITE(67858)); (num(t103353) / num(get(S37_52025, NM(2710), SITE(67859)))); }); Value e_52028 = ({ const Value t103354 = p_52024; ({ const Value t103355[] = {S37_52025, Value((280.0 / n3_52027)), Value(8.0), Value(0.85)}; invoke(t103354, NM(331), SITE(67860), t103355, uint32_t(4)); }); });
{ Value i_52031 = Value(0.0);
for (; less(i_52031, Value(n3_52027), 2); (void)(i_52031 = add(i_52031, e_52028))) {
(void)({ const Value t103357 = p_52024; ({ const Value t103358[] = {Value(toStr(Value(({ double t103360 = ({ Value t103359 = i_52031; (num(t103359) * num(get(S37_52025, NM(2710), SITE(67861)))); }); (t103360 / num(get(S37_52025, NM(2690), SITE(67862)))); })))), ({ const Value t103361[] = {({ const Value t103362 = self; ({ const Value t103363[] = {Value((num(i_52031) / n3_52027))}; invoke(t103362, NM(114), SITE(67863), t103363, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_132, undefined, t103361, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t103365 = ({ Value t103364 = i_52031; (num(t103364) * num(get(S37_52025, NM(2710), SITE(67864)))); }); less(Value(t103365), get(S37_52025, NM(24), SITE(67865)), 3); }) ? TX(6545) : TX(6557)), made(SHAPE(1303), {TX(5913), Value(700.0)})}; invoke(t103357, NM(39), SITE(67866), t103358, uint32_t(6)); }); });
} }
(void)({ const Value t103366 = p_52024; ({ const Value t103367[] = {TX(6558), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t103366, NM(49), SITE(67867), t103367, uint32_t(6)); }); });
(void)({ const Value t103368 = p_52024; ({ const Value t103369[] = {TX(6558), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t103368, NM(49), SITE(67868), t103369, uint32_t(6)); }); });
{ double i_52032 = 0.0;
for (; (i_52032 < 7.0); (i_52032 = (i_52032 + 1.0))) {
(void)({ const Value t103371 = p_52024; ({ const Value t103372[] = {Value(((-138.0) + (i_52032 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t103373 = p_52024; ({ const Value t103374[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6559), TX(6264)}; invoke(t103373, NM(658), SITE(67869), t103374, uint32_t(6)); }); }), TX(5868)}; invoke(t103371, NM(113), SITE(67870), t103372, uint32_t(7)); }); });
} }
return undefined;
}
// under 7905
Value w7541(const Call& c) { Globals& G = *now_; (void)c;     Value i_52695 = c[0]; Value x_52696 = c[1]; Value r_52697 = c[2]; Value tilt2_52698 = c[3]; 
double y_52699 = INFINITY;
for (Walk t104835(({ const Value t104837[] = {i_52695}; call(G.large_223, undefined, t104837, uint32_t(1)); })); t104835.next();) { const Value t104836 = listOf(t104835.now()); Value a2_52700 = element(t104836, 0.0); Value b_52701 = element(t104836, 1.0); Value q2_52702 = element(t104836, 2.0); Value a0_52703 = element(t104836, 3.0); Value a1_52704 = element(t104836, 4.0);
{ double j_52705 = 0.0;
for (; (j_52705 <= 16.0); (j_52705 = (j_52705 + 1.0))) {
{
Value g_52706 = ({ const Value t104839[] = {({ const Value t104840[] = {a0_52703, a1_52704, Value((j_52705 / 16.0))}; call(G.mix2_185, undefined, t104840, uint32_t(3)); })}; call(G.rad_186, undefined, t104839, uint32_t(1)); }); double X_52707 = (num(add(a2_52700, Value(((std::cos(num(g_52706)) * num(q2_52702)) * 0.8)))) - num(x_52696)); double Y_52708 = ((num(b_52701) - ((std::sin(num(g_52706)) * num(q2_52702)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_52707)), r_52697, 0)) {
(void)(y_52699 = ({ double t104841 = y_52699; Jmin(t104841, (Y_52708 - (num(tilt2_52698) * std::sqrt(((num(r_52697) * num(r_52697)) - (X_52707 * X_52707)))))); }));
}
}
} }
}
return Value(y_52699);
}
// function 8519
Value w7613(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_53080 = c[0]; 
return ({ const Value t105828 = self; ({ const Value t105829[] = {TX(6728), ({ const Value t105833 = ({ Value t105831; t105831 = ({ const Value t105832 = get(e_53080, NM(2773), SITE(70263)); if (t105832.none()) goto L105830; get(t105832, NM(1599), SITE(70264)); }); L105830: t105831; }); truthy(t105833) ? t105833 : glue({get(e_53080, NM(2771), SITE(70265)), TX(235), get(e_53080, NM(2774), SITE(70266)), TX(129), get(e_53080, NM(2775), SITE(70267))}); })}; invoke(t105828, NM(2772), SITE(70268), t105829, uint32_t(2)); }); });
}
// function 8834
Value w7660(const Call& c) { (void)c;     Value p_53200 = c[0]; 
return Value(less(element(p_53200, 1.0), Value(0.999), 0));
}
// usual 9002
Value w7687(const Call& c) { Globals& G = *now_; (void)c;     Value land2_53308 = c[0]; Value R5_53309 = c[1]; Value road7_53310 = c[2]; 
Value q2_53311 = ({ const Value t106439[] = {land2_53308, R5_53309, road7_53310}; call(G.wantOf_286, undefined, t106439, uint32_t(3)); });
for (Keys t106440(q2_53311); t106440.next();) { Value k_53312 = t106440.now();
if (truthy(({ const bool t106441 = less(element(q2_53311, k_53312), Value(1.0), 3); !t106441 ? Value(t106441) : element(G.SHAPES_272, k_53312); }))) {
return ((equal(road7_53310, TX(61)) && equal(k_53312, TX(6742))) ? TX(2251) : k_53312);
}
}
return ((equal(road7_53310, TX(61)) && equal(get(land2_53308, NM(50), SITE(70773)), TX(64))) ? TX(665) : ({ const Value t106442 = element(G.USUAL_282, road7_53310); truthy(t106442) ? t106442 : TX(665); }));
}
// edges 9531
Value w7725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53639 = c[0]; 
Value e_53640 = get(self, NM(208), SITE(71316));
if (less(e_53640, Value(0.02), 0)) {
return undefined;
}
const Value t107112 = K2_53639; needObject(t107112); Value c2_53641 = get(t107112, NM(160), SITE(71317)); Value f3_53642 = get(t107112, NM(202), SITE(71318)); Value dz_53643 = get(t107112, NM(314), SITE(71319)); Value PX_53644 = get(t107112, NM(323), SITE(71320)); Value world_53645 = get(t107112, NM(150), SITE(71321)); Value s2_53646 = get(t107112, NM(78), SITE(71322)); Value L5_53647 = get(t107112, NM(192), SITE(71323)); Value css12_53648 = get(t107112, NM(263), SITE(71324)); Value mixc17_53649 = get(t107112, NM(264), SITE(71325)); Value bot_53650 = get(t107112, NM(321), SITE(71326)); Value box11_53651 = get(t107112, NM(113), SITE(71327)); Value right2_53652 = get(t107112, NM(327), SITE(71328)); Value yh_53653 = get(t107112, NM(814), SITE(71329)); double w_53654 = (num(right2_53652) - num(get(box11_53651, NM(7), SITE(71330)))); double B13_53655 = Jmin(110.0, (w_53654 * 0.2)); Value leaf4_53656 = (truthy(get(get(K2_53639, NM(151), SITE(71339)), NM(491), SITE(71340))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t107113[] = {({ const Value t107114 = L5_53647; ({ const Value t107115[] = {({ const Value t107116 = K2_53639; ({ const Value t107117[] = {({ const Value t107121 = ({ const Value t107118 = K2_53639; ({ const Value t107119[] = {get(({ Value t107120 = get(K2_53639, NM(400), SITE(71331)); element(t107120, get(get(K2_53639, NM(151), SITE(71332)), NM(404), SITE(71333))); }), NM(1520), SITE(71334))}; invoke(t107118, NM(586), SITE(71335), t107119, uint32_t(1)); }); }); truthy(t107121) ? t107121 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t107116, NM(376), SITE(71336), t107117, uint32_t(1)); }); })}; invoke(t107114, NM(297), SITE(71337), t107115, uint32_t(1)); }); }), get(L5_53647, NM(79), SITE(71338)), Value(0.2)}; call(mixc17_53649, undefined, t107113, uint32_t(3)); })); double sm_53657 = (std::fabs(num(get(K2_53639, NM(188), SITE(71341)))) * 0.06);
for (Walk t107122(listed({Value(0.0), Value(1.0)})); t107122.next();) { Value sd_53658 = t107122.now();
{
Value x02_53659 = (truthy(sd_53658) ? right2_53652 : get(box11_53651, NM(7), SITE(71342))); Value x12_53660 = (truthy(sd_53658) ? Value((num(right2_53652) - B13_53655)) : add(get(box11_53651, NM(7), SITE(71343)), Value(B13_53655)));
for (Walk t107123(listed({Value(0.0), Value(1.0)})); t107123.next();) { Value pass2_53661 = t107123.now();
{
Value g_53662 = ({ const Value t107124 = c2_53641; ({ const Value t107125[] = {x02_53659, Value(0.0), x12_53660, Value(0.0)}; invoke(t107124, NM(295), SITE(71344), t107125, uint32_t(4)); }); }); Value col_53663 = (truthy(pass2_53661) ? ({ const Value t107126[] = {leaf4_53656, G.WHITE_299, Value(((0.22 * num(get(L5_53647, NM(293), SITE(71345)))) + 0.06))}; call(mixc17_53649, undefined, t107126, uint32_t(3)); }) : ({ const Value t107127[] = {leaf4_53656, G.BLACK_298, Value(0.6)}; call(mixc17_53649, undefined, t107127, uint32_t(3)); }));
(void)({ const Value t107128 = g_53662; ({ const Value t107129[] = {Value(0.0), ({ const Value t107130[] = {col_53663, Value((0.34 * num(e_53640)))}; call(css12_53648, undefined, t107130, uint32_t(2)); })}; invoke(t107128, NM(45), SITE(71346), t107129, uint32_t(2)); }); });
(void)({ const Value t107131 = g_53662; ({ const Value t107132[] = {Value(1.0), ({ const Value t107133[] = {col_53663, Value(0.0)}; call(css12_53648, undefined, t107133, uint32_t(2)); })}; invoke(t107131, NM(45), SITE(71347), t107132, uint32_t(2)); }); });
(void)({ const Value t107134 = g_53662; set(c2_53641, NM(179), t107134, SITE(71348)); t107134; });
(void)({ const double t107135 = (truthy(pass2_53661) ? 1.2 : 2.0); set(c2_53641, NM(183), Value(t107135), SITE(71349)); t107135; });
(void)({ const Value t107136 = c2_53641; invoke(t107136, NM(180), SITE(71350), nullptr, uint32_t(0)); });
{ Value n3_53664 = pass2_53661;
for (; less(n3_53664, Value(22.0), 0); (void)(n3_53664 = add(n3_53664, Value(2.0)))) {
{
Value y_53665 = ({ const Value t107138[] = {add(yh_53653, Value(10.0)), bot_53650, Value(({ double t107140 = (num(add(n3_53664, Value(0.5))) / 22.0); (t107140 + (0.02 * num(({ const Value t107139[] = {Value(5.0), n3_53664}; call(G.hash_264, undefined, t107139, uint32_t(2)); })))); }))}; call(G.mix3_261, undefined, t107138, uint32_t(3)); }); double z_53666 = Jmax(9.0, (({ double t107141 = (4.6 * num(f3_53642)); (t107141 / (num(y_53665) - num(yh_53653))); }) - num(dz_53643))); double m3_53667 = (num(f3_53642) / num(add(Value(z_53666), dz_53643))); double gap3_53668 = (7.0 + (sm_53657 * 1.6)); double i0_53669 = (std::floor((num(add(s2_53646, Value((truthy(sd_53658) ? ((num(x12_53660) - num(({ const Value t107142[] = {s2_53646, Value(z_53666)}; call(PX_53644, undefined, t107142, uint32_t(2)); }))) / m3_53667) : ((num(x02_53659) - num(({ const Value t107143[] = {s2_53646, Value(z_53666)}; call(PX_53644, undefined, t107143, uint32_t(2)); }))) / m3_53667))))) / gap3_53668)) - 1.0);
{ double i_53670 = i0_53669;
for (; (i_53670 <= ((i0_53669 + std::ceil(((B13_53655 / m3_53667) / gap3_53668))) + 2.0)); (i_53670 = (i_53670 + 1.0))) {
{
Value r_53671 = ({ const Value t107145[] = {get(world_53645, NM(137), SITE(71351)), add(Value(1560.0), n3_53664), Value(i_53670)}; call(G.hash_264, undefined, t107145, uint32_t(3)); });
if (less(r_53671, Value(0.7), 1)) {
continue;
}
double X_53672 = (({ double t107146 = i_53670; (t107146 + (num(r_53671) / 0.7)); }) * gap3_53668); Value a2_53673 = ({ const Value t107147[] = {Value(X_53672), Value(z_53666)}; call(PX_53644, undefined, t107147, uint32_t(2)); }); Value b_53674 = add(a2_53673, Value(((1.5 + (sm_53657 * (0.5 + (0.7 * num(({ const Value t107148[] = {get(world_53645, NM(137), SITE(71352)), Value((1561.0 + (30.0 * num(n3_53664)))), Value(i_53670)}; call(G.hash_264, undefined, t107148, uint32_t(3)); })))))) * m3_53667))); double d_53675 = ({ Value t107153 = ({ const Value t107149 = world_53645; ({ const Value t107150[] = {Value(X_53672)}; invoke(t107149, NM(42), SITE(71353), t107150, uint32_t(1)); }); }); (num(t107153) - num(({ const Value t107151 = world_53645; ({ const Value t107152[] = {s2_53646}; invoke(t107151, NM(42), SITE(71354), t107152, uint32_t(1)); }); }))); }); double yy_53676 = (num(y_53665) - (d_53675 * m3_53667));
if (less(Value(yy_53676), add(yh_53653, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t107154 = c2_53641; ({ const Value t107155[] = {({ const Value t107156[] = {a2_53673, Value(Jmin(num(x02_53659), num(x12_53660))), Value(Jmax(num(x02_53659), num(x12_53660)))}; call(G.clamp4_260, undefined, t107156, uint32_t(3)); }), Value(yy_53676)}; invoke(t107154, NM(187), SITE(71355), t107155, uint32_t(2)); }); });
(void)({ const Value t107157 = c2_53641; ({ const Value t107158[] = {({ const Value t107159[] = {b_53674, Value(Jmin(num(x02_53659), num(x12_53660))), Value(Jmax(num(x02_53659), num(x12_53660)))}; call(G.clamp4_260, undefined, t107159, uint32_t(3)); }), Value(yy_53676)}; invoke(t107157, NM(186), SITE(71356), t107158, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t107160 = c2_53641; invoke(t107160, NM(184), SITE(71357), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// glint 9571
Value w7727(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_53688 = c[0]; Value x_53689 = c[1]; Value y_53690 = c[2]; Value k_53691 = c[3]; Value len3_53692 = c[4]; Value high4_53693 = c[5]; Value s2_53694 = c[6]; 
double v_53695 = std::fabs(num(get(self, NM(188), SITE(71374))));
if (((!truthy(get(self, NM(1566), SITE(71375))) || (v_53695 < 2.0)) || !truthy(get(self, NM(1157), SITE(71376))))) {
return undefined;
}
const Value t107178 = get(self, NM(1157), SITE(71377)); needObject(t107178); Value css12_53696 = get(t107178, NM(263), SITE(71378)); Value WARM28_53697 = get(t107178, NM(824), SITE(71379)); double X_53698 = ((Jround((num(s2_53694) / 12.0)) * 12.0) - num(s2_53694)); double a2_53699 = ({ double t107181 = (0.5 * (1.0 - (0.55 * num(({ const Value t107179[] = {Value(v_53695), Value(10.0), Value(60.0)}; call(G.ease_263, undefined, t107179, uint32_t(3)); }))))); (t107181 * (1.0 - num(({ const Value t107180[] = {Value(std::fabs(X_53698)), Value((num(len3_53692) * 0.4)), Value(((num(len3_53692) * 0.5) + 1.4))}; call(G.ease_263, undefined, t107180, uint32_t(3)); })))); });
if ((a2_53699 < 0.02)) {
return undefined;
}
(void)({ const Value t107182 = c2_53688; invoke(t107182, NM(35), SITE(71380), nullptr, uint32_t(0)); });
(void)({ const Value t107183 = TX(642); set(c2_53688, NM(238), t107183, SITE(71381)); t107183; });
double w_53700 = ((0.8 + (v_53695 * 0.012)) * num(k_53691)); Value px3_53701 = add(x_53689, Value((num(({ const Value t107184[] = {Value(X_53698), Value(((-num(len3_53692)) * 0.46)), Value((num(len3_53692) * 0.46))}; call(G.clamp4_260, undefined, t107184, uint32_t(3)); })) * num(k_53691)))); Value g_53702 = ({ const Value t107185 = c2_53688; ({ const Value t107186[] = {Value((num(px3_53701) - w_53700)), Value(0.0), add(px3_53701, Value(w_53700)), Value(0.0)}; invoke(t107185, NM(295), SITE(71382), t107186, uint32_t(4)); }); });
(void)({ const Value t107187 = g_53702; ({ const Value t107188[] = {Value(0.0), ({ const Value t107189[] = {WARM28_53697, Value(0.0)}; call(css12_53696, undefined, t107189, uint32_t(2)); })}; invoke(t107187, NM(45), SITE(71383), t107188, uint32_t(2)); }); });
(void)({ const Value t107190 = g_53702; ({ const Value t107191[] = {Value(0.5), ({ const Value t107192[] = {WARM28_53697, Value(a2_53699)}; call(css12_53696, undefined, t107192, uint32_t(2)); })}; invoke(t107190, NM(45), SITE(71384), t107191, uint32_t(2)); }); });
(void)({ const Value t107193 = g_53702; ({ const Value t107194[] = {Value(1.0), ({ const Value t107195[] = {WARM28_53697, Value(0.0)}; call(css12_53696, undefined, t107195, uint32_t(2)); })}; invoke(t107193, NM(45), SITE(71385), t107194, uint32_t(2)); }); });
(void)({ const Value t107196 = g_53702; set(c2_53688, NM(27), t107196, SITE(71386)); t107196; });
(void)({ const Value t107197 = c2_53688; ({ const Value t107198[] = {Value((num(px3_53701) - w_53700)), Value((num(y_53690) - ({ double t107199 = (num(high4_53693) * num(k_53691)); (t107199 * ((std::fabs(X_53698) < (num(len3_53692) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_53700 * 2.0)), Value(1.4)}; invoke(t107197, NM(46), SITE(71387), t107198, uint32_t(4)); }); });
(void)({ const Value t107200 = c2_53688; invoke(t107200, NM(40), SITE(71388), nullptr, uint32_t(0)); });
return undefined;
}
// area 12354
Value w7895(const Call& c) { (void)c;   const Value c2_54259 = c.fn->held_()[0]; const Value X_54260 = c.fn->held_()[1]; const Value Y_54261 = c.fn->held_()[2]; const Value ink2_54257 = c.fn->held_()[3]; const Value x_54254 = c.fn->held_()[4]; const Value m3_54256 = c.fn->held_()[5]; const Value dir_54258 = c.fn->held_()[6]; const Value y_54255 = c.fn->held_()[7];  Value l_54264 = c[0]; Value f3_54265 = c[1]; Value t108023 = c[2]; if (t108023.undef()) t108023 = Value(true); Value s2_54266 = t108023; 
(void)({ const Value t108024 = c2_54259; invoke(t108024, NM(180), SITE(72031), nullptr, uint32_t(0)); });
(void)({ const Value t108025 = l_54264; ({ const Value t108026[] = {Value(function(w7896, "", 2, {c2_54259, X_54260, Y_54261, x_54254, m3_54256, dir_54258, y_54255}, 2))}; invoke(t108025, NM(21), SITE(72032), t108026, uint32_t(1)); }); });
(void)({ const Value t108027 = c2_54259; invoke(t108027, NM(185), SITE(72033), nullptr, uint32_t(0)); });
for (Walk t108028((truthy(({ const Value t108029 = global(NM(175), SITE(72034)); ({ const Value t108030[] = {f3_54265}; invoke(t108029, NM(1574), SITE(72035), t108030, uint32_t(1)); }); })) ? f3_54265 : listed({f3_54265}))); t108028.next();) { Value q2_54270 = t108028.now();
{
(void)({ const Value t108031 = q2_54270; set(c2_54259, NM(27), t108031, SITE(72036)); t108031; });
(void)({ const Value t108032 = c2_54259; invoke(t108032, NM(182), SITE(72037), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_54266)) {
{
(void)({ const Value t108033 = ink2_54257; set(c2_54259, NM(179), t108033, SITE(72038)); t108033; });
(void)({ const Value t108034 = c2_54259; invoke(t108034, NM(184), SITE(72039), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// gothic 13005
Value w7954(const Call& c) { (void)c;     Value P15_54687 = c[0]; Value l_54688 = c[1]; Value q2_54689 = c[2]; 
const Value t109020 = P15_54687; needObject(t109020); Value c2_54690 = get(t109020, NM(160), SITE(72703));
(void)({ const Value t109021 = c2_54690; invoke(t109021, NM(180), SITE(72704), nullptr, uint32_t(0)); });
for (Walk t109022(l_54688); t109022.next();) { const Value t109023 = listOf(t109022.now()); Value a2_54691 = element(t109023, 0.0); Value b_54692 = element(t109023, 1.0); Value w_54693 = element(t109023, 2.0); Value h4_54694 = element(t109023, 3.0);
{
(void)({ const Value t109024 = c2_54690; ({ const Value t109025[] = {({ const Value t109026 = P15_54687; ({ const Value t109027[] = {a2_54691}; invoke(t109026, NM(114), SITE(72705), t109027, uint32_t(1)); }); }), ({ const Value t109028 = P15_54687; ({ const Value t109029[] = {b_54692}; invoke(t109028, NM(271), SITE(72706), t109029, uint32_t(1)); }); })}; invoke(t109024, NM(187), SITE(72707), t109025, uint32_t(2)); }); });
(void)({ const Value t109030 = c2_54690; ({ const Value t109031[] = {({ const Value t109032 = P15_54687; ({ const Value t109033[] = {a2_54691}; invoke(t109032, NM(114), SITE(72708), t109033, uint32_t(1)); }); }), ({ const Value t109034 = P15_54687; ({ const Value t109035[] = {Value(({ Value t109036 = add(b_54692, h4_54694); (num(t109036) - (num(w_54693) * 0.8)); }))}; invoke(t109034, NM(271), SITE(72709), t109035, uint32_t(1)); }); })}; invoke(t109030, NM(186), SITE(72710), t109031, uint32_t(2)); }); });
(void)({ const Value t109037 = c2_54690; ({ const Value t109038[] = {({ const Value t109039 = P15_54687; ({ const Value t109040[] = {a2_54691}; invoke(t109039, NM(114), SITE(72711), t109040, uint32_t(1)); }); }), ({ const Value t109041 = P15_54687; ({ const Value t109042[] = {Value(({ Value t109043 = add(b_54692, h4_54694); (num(t109043) - (num(w_54693) * 0.2)); }))}; invoke(t109041, NM(271), SITE(72712), t109042, uint32_t(1)); }); }), ({ const Value t109044 = P15_54687; ({ const Value t109045[] = {add(a2_54691, Value((num(w_54693) / 2.0)))}; invoke(t109044, NM(114), SITE(72713), t109045, uint32_t(1)); }); }), ({ const Value t109046 = P15_54687; ({ const Value t109047[] = {add(b_54692, h4_54694)}; invoke(t109046, NM(271), SITE(72714), t109047, uint32_t(1)); }); })}; invoke(t109037, NM(243), SITE(72715), t109038, uint32_t(4)); }); });
(void)({ const Value t109048 = c2_54690; ({ const Value t109049[] = {({ const Value t109050 = P15_54687; ({ const Value t109051[] = {add(a2_54691, w_54693)}; invoke(t109050, NM(114), SITE(72716), t109051, uint32_t(1)); }); }), ({ const Value t109052 = P15_54687; ({ const Value t109053[] = {Value(({ Value t109054 = add(b_54692, h4_54694); (num(t109054) - (num(w_54693) * 0.2)); }))}; invoke(t109052, NM(271), SITE(72717), t109053, uint32_t(1)); }); }), ({ const Value t109055 = P15_54687; ({ const Value t109056[] = {add(a2_54691, w_54693)}; invoke(t109055, NM(114), SITE(72718), t109056, uint32_t(1)); }); }), ({ const Value t109057 = P15_54687; ({ const Value t109058[] = {Value(({ Value t109059 = add(b_54692, h4_54694); (num(t109059) - (num(w_54693) * 0.8)); }))}; invoke(t109057, NM(271), SITE(72719), t109058, uint32_t(1)); }); })}; invoke(t109048, NM(243), SITE(72720), t109049, uint32_t(4)); }); });
(void)({ const Value t109060 = c2_54690; ({ const Value t109061[] = {({ const Value t109062 = P15_54687; ({ const Value t109063[] = {add(a2_54691, w_54693)}; invoke(t109062, NM(114), SITE(72721), t109063, uint32_t(1)); }); }), ({ const Value t109064 = P15_54687; ({ const Value t109065[] = {b_54692}; invoke(t109064, NM(271), SITE(72722), t109065, uint32_t(1)); }); })}; invoke(t109060, NM(186), SITE(72723), t109061, uint32_t(2)); }); });
}
}
(void)({ const Value t109068 = ({ const Value t109066 = P15_54687; ({ const Value t109067[] = {q2_54689}; invoke(t109066, NM(194), SITE(72724), t109067, uint32_t(1)); }); }); set(c2_54690, NM(27), t109068, SITE(72725)); t109068; });
(void)({ const Value t109069 = c2_54690; invoke(t109069, NM(182), SITE(72726), nullptr, uint32_t(0)); });
return undefined;
}
// draw 13163
Value w7964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54741 = c[0]; Value r_54742 = c[1]; Value s2_54743 = c[2]; 
(void)({ const Value t109279 = P15_54741; ({ const Value t109280[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(15.0), G.SAND_553}; invoke(t109279, NM(113), SITE(72807), t109280, uint32_t(5)); }); });
(void)({ const Value t109281 = P15_54741; ({ const Value t109282[] = {listed({listed({Value(15.0), Value(12.7)}), listed({Value(16.0), Value(21.0)}), listed({Value(45.0), Value(21.0)}), listed({Value(47.0), Value(12.7)})}), ({ const Value t109283 = P15_54741; ({ const Value t109284[] = {G.SLATE2_559}; invoke(t109283, NM(279), SITE(72808), t109284, uint32_t(1)); }); })}; invoke(t109281, NM(275), SITE(72809), t109282, uint32_t(2)); }); });
(void)({ const Value t109285[] = {P15_54741, Value(20.0), Value(6.0), Value(5.0), Value(5.0), Value(1.5), Value(4.0), s2_54743}; call(G.win_563, undefined, t109285, uint32_t(8)); });
(void)({ const Value t109286[] = {P15_54741, Value(42.0), Value(8.0), Value(9.0), G.SAND_553, G.SLATE2_559, add(s2_54743, Value(1.0))}; call(G.apse_566, undefined, t109286, uint32_t(7)); });
(void)({ const Value t109287 = P15_54741; ({ const Value t109288[] = {Value(0.0), Value((-2.0)), Value(17.0), Value(33.0), G.SAND_553}; invoke(t109287, NM(113), SITE(72810), t109288, uint32_t(5)); }); });
for (Walk t109289(listed({Value(12.0), Value(21.0)})); t109289.next();) { Value b_54744 = t109289.now();
(void)({ const Value t109290 = P15_54741; ({ const Value t109291[] = {listed({listed({listed({Value(0.0), b_54744}), listed({Value(17.0), b_54744})})}), listed({Value(212.0), Value(188.0), Value(154.0)}), Value(Jmax(1.0, (0.35 * num(get(P15_54741, NM(265), SITE(72811))))))}; invoke(t109290, NM(276), SITE(72812), t109291, uint32_t(3)); }); });
}
(void)({ const Value t109292 = P15_54741; ({ const Value t109293[] = {Value(2.4), Value(23.0), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.8), Value(4.4), s2_54743, made(SHAPE(497), {Value(1.0), Value(0.2)})}; invoke(t109292, NM(284), SITE(72813), t109293, uint32_t(10)); }); });
(void)({ const Value t109294 = P15_54741; ({ const Value t109295[] = {Value(4.0), Value(14.0), Value(3.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(3.4), add(s2_54743, Value(2.0)), made(SHAPE(497), {Value(1.0), Value(0.2)})}; invoke(t109294, NM(284), SITE(72814), t109295, uint32_t(10)); }); });
(void)({ const Value t109296 = P15_54741; ({ const Value t109297[] = {Value(6.6), Value(0.0), Value(3.8), Value(5.6), listed({Value(80.0), Value(60.0), Value(46.0)})}; invoke(t109296, NM(113), SITE(72815), t109297, uint32_t(5)); }); });
(void)({ const Value t109298 = P15_54741; ({ const Value t109299[] = {listed({listed({Value((-0.5)), Value(30.7)}), listed({Value(3.4), Value(37.5)}), listed({Value(13.6), Value(37.5)}), listed({Value(17.5), Value(30.7)})}), ({ const Value t109300 = P15_54741; ({ const Value t109301[] = {G.SLATE2_559}; invoke(t109300, NM(279), SITE(72816), t109301, uint32_t(1)); }); })}; invoke(t109298, NM(275), SITE(72817), t109299, uint32_t(2)); }); });
(void)({ const Value t109302 = P15_54741; ({ const Value t109303[] = {Value(6.8), Value(37.0), Value(3.4), Value(4.0), G.SAND_553}; invoke(t109302, NM(113), SITE(72818), t109303, uint32_t(5)); }); });
(void)({ const Value t109304[] = {P15_54741, Value(6.8), Value(40.8), Value(3.4), Value(6.0), G.SLATE2_559, Value(0.3)}; call(G.tri_562, undefined, t109304, uint32_t(7)); });
(void)({ const Value t109305[] = {P15_54741, Value(8.5), Value(46.6)}; call(G.cross_564, undefined, t109305, uint32_t(3)); });
return undefined;
}
// bandsOf 14038
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value w_55180 = c[0]; Value s2_55181 = c[1]; 
return ({ const Value t110405 = ({ Value t110404 = G.BANDS_653; element(t110404, ({ const Value t110403[] = {w_55180, s2_55181}; call(G.peopleAt_342, undefined, t110403, uint32_t(2)); })); }); truthy(t110405) ? t110405 : get(G.BANDS_653, NM(2832), SITE(73552)); });
}
// river2 16524
Value w8261(const Call& c) { (void)c;     Value K2_56349 = c[0]; 
return ({ const Value t113898 = get(({ Value t113896 = get(K2_56349, NM(400), SITE(76007)); element(t113896, get(K2_56349, NM(401), SITE(76008))); }), NM(464), SITE(76009)); truthy(t113898) ? t113898 : get(({ Value t113897 = get(K2_56349, NM(400), SITE(76010)); element(t113897, get(K2_56349, NM(403), SITE(76011))); }), NM(464), SITE(76012)); });
}
// slab 18037
Value w8374(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57301 = c[0]; Value r_57302 = c[1]; Value s2_57303 = c[2]; 
{ double e_57304 = 0.0;
for (; ({ double t116638 = e_57304; (t116638 < (1.0 + double(i32((num(({ const Value t116637[] = {Value(2.0)}; call(r_57302, undefined, t116637, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_57304 = (e_57304 + 1.0))) {
{
double a2_57305 = ((-22.0) + (e_57304 * 24.0)); double f3_57306 = (6.0 + double(i32((num(({ const Value t116639[] = {s2_57303, Value(e_57304)}; call(G.hash_264, undefined, t116639, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_57307 = (16.0 + (5.0 * num(({ const Value t116640[] = {s2_57303, Value(e_57304), Value(1.0)}; call(G.hash_264, undefined, t116640, uint32_t(3)); }))));
(void)({ const Value t116641 = P15_57301; ({ const Value t116642[] = {Value(a2_57305), Value((-1.0)), Value(w_57307), Value(((f3_57306 * 2.9) + 2.0)), ({ Value t116644 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t116644, double(i32((num(({ const Value t116643[] = {s2_57303, Value(e_57304), Value(2.0)}; call(G.hash_264, undefined, t116643, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t116641, NM(113), SITE(77635), t116642, uint32_t(5)); }); });
(void)({ const Value t116645 = P15_57301; ({ const Value t116646[] = {Value((a2_57305 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_57307 / 3.4)) | i32(0.0)))), Value(f3_57306), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_57303, Value((e_57304 * 3.0)))}; invoke(t116645, NM(284), SITE(77636), t116646, uint32_t(9)); }); });
(void)({ const Value t116647 = P15_57301; ({ const Value t116648[] = {Value((a2_57305 + (w_57307 * 0.4))), Value(((f3_57306 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t116647, NM(113), SITE(77637), t116648, uint32_t(5)); }); });
}
} }
return undefined;
}
// quay 18139
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57384 = c[0]; Value l_57385 = c[1]; Value T6_57386 = c[2]; 
Value P15_57387 = f139(K2_57384, made(SHAPE(38), {get(element(l_57385, 0.0), NM(7), SITE(77729)), get(element(l_57385, 0.0), NM(8), SITE(77730)), get(T6_57386, NM(265), SITE(77731)), ({ const Value t116802[] = {K2_57384, get(T6_57386, NM(139), SITE(77732))}; call(G.near22_745, undefined, t116802, uint32_t(2)); }), get(T6_57386, NM(269), SITE(77733)), get(T6_57386, NM(158), SITE(77734))}), undefined);
double a2_57388 = ({ get(element(l_57385, 0.0), NM(7), SITE(77735)); (0.0); }); double w_57389 = ({ double t116806 = ({ Value t116805 = get(({ const Value t116803 = l_57385; ({ const Value t116804[] = {Value((-1.0))}; invoke(t116803, NM(54), SITE(77736), t116804, uint32_t(1)); }); }), NM(7), SITE(77737)); (num(t116805) - num(get(element(l_57385, 0.0), NM(7), SITE(77738)))); }); (t116806 / num(get(T6_57386, NM(265), SITE(77739)))); });
(void)({ a2_57388; undefined; });
(void)({ const Value t116807 = P15_57387; ({ const Value t116808[] = {({ Arr* t116809 = array(3); t116809->push(listed({listed({Value(0.0), Value(1.0)}), listed({Value(w_57389), Value(1.0)})})); t116809->push(listed({listed({Value(0.0), Value(0.55)}), listed({Value(w_57389), Value(0.55)})})); spread(t116809, ({ const Value t116810 = l_57385; ({ const Value t116811[] = {Value(function(w8390, "", 1, {l_57385, T6_57386}, 2))}; invoke(t116810, NM(16), SITE(77740), t116811, uint32_t(1)); }); })); Value{t116809}; }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(1.0)}; invoke(t116807, NM(276), SITE(77741), t116808, uint32_t(3)); }); });
for (Walk t116812(l_57385); t116812.next();) { Value p_57391 = t116812.now();
if ((Jmod(num(get(p_57391, NM(141), SITE(77742))), 6.0) == 2.0)) {
{
double u_57392 = ({ double t116814 = ({ Value t116813 = get(p_57391, NM(7), SITE(77743)); (num(t116813) - num(get(element(l_57385, 0.0), NM(7), SITE(77744)))); }); (t116814 / num(get(T6_57386, NM(265), SITE(77745)))); });
(void)({ const Value t116815 = P15_57387; ({ const Value t116816[] = {listed({listed({listed({Value(u_57392), Value(0.0)}), listed({Value(u_57392), Value(6.0)})}), listed({listed({Value(u_57392), Value(6.0)}), listed({Value((u_57392 + 1.1)), Value(6.3)})})}), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.6)}; invoke(t116815, NM(276), SITE(77746), t116816, uint32_t(3)); }); });
(void)({ const Value t116817 = P15_57387; ({ const Value t116818[] = {Value((u_57392 + 0.8)), Value(6.0), Value(1.0), Value(0.3), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t116817, NM(113), SITE(77747), t116818, uint32_t(5)); }); });
(void)({ const Value t116819 = P15_57387; ({ const Value t116820[] = {Value((u_57392 + 1.3)), Value(5.9), Value(2.6), G.WARM4_466, Value(1.0), Value(0.4)}; invoke(t116819, NM(287), SITE(77748), t116820, uint32_t(6)); }); });
(void)({ const Value t116821 = P15_57387; ({ const Value t116822[] = {Value((u_57392 + 1.3)), Value(5.9), Value(3.0), G.WARM4_466, Value(0.26), Value(0.4)}; invoke(t116821, NM(289), SITE(77749), t116822, uint32_t(6)); }); });
}
}
}
return undefined;
}
// r 18592
Value w8420(const Call& c) { (void)c;   const Value h4_57515 = c.fn->held_()[0];   
return h4_57515;
}
// cafe 19610
Value w8503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57893 = c[0]; Value q2_57894 = c[1]; Value T6_57895 = c[2]; 
Value P15_57896 = f139(K2_57893, T6_57895, undefined);
if ((!truthy(({ const Value t117923[] = {K2_57893}; call(G.warm3_788, undefined, t117923, uint32_t(1)); })) || less(get(get(K2_57893, NM(151), SITE(78454)), NM(134), SITE(78455)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K2_57893, NM(192), SITE(78456)), NM(378), SITE(78457)), Value((-11.0)), 1)) {
{
Value g_57897 = ({ const Value t117924[] = {K2_57893, Value(4.0), Value(0.8), ({ const Value t117925 = T6_57895; ({ const Value t117926[] = {Value(9.0)}; invoke(t117925, NM(158), SITE(78458), t117926, uint32_t(1)); }); })}; call(G.toFro_473, undefined, t117924, uint32_t(4)); });
(void)({ const Value t117927 = K2_57893; ({ const Value t117928[] = {({ Value t117929 = get(q2_57894, NM(78), SITE(78459)); add(t117929, get(g_57897, NM(7), SITE(78460))); }), add(get(q2_57894, NM(139), SITE(78461)), Value(0.6)), made(SHAPE(1450), {TX(6929), TX(6930), TX(88), TX(977), Value((num(get(g_57897, NM(111), SITE(78462))) * 4.4)), get(g_57897, NM(145), SITE(78463))})}; invoke(t117927, NM(157), SITE(78464), t117928, uint32_t(3)); }); });
}
}
{ double e_57898 = 0.0;
for (; (e_57898 < 3.0); (e_57898 = (e_57898 + 1.0))) {
{
double a2_57899 = ((e_57898 - 1.0) * 3.6);
(void)({ const Value t117931[] = {P15_57896, Value(a2_57899), Value(2.5), Value(1.35), ({ Value t117933 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t117933, Jmod(double(i32(num(({ double t117932 = e_57898; add(Value(t117932), get(q2_57894, NM(141), SITE(78465))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_792, undefined, t117931, uint32_t(5)); });
(void)({ const Value t117934 = P15_57896; ({ const Value t117935[] = {Value(a2_57899), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t117934, NM(278), SITE(78466), t117935, uint32_t(5)); }); });
(void)({ const Value t117936 = P15_57896; ({ const Value t117937[] = {listed({listed({listed({Value(a2_57899), Value(0.0)}), listed({Value(a2_57899), Value(0.74)})})}), get(P15_57896, NM(269), SITE(78467)), Value(1.0)}; invoke(t117936, NM(276), SITE(78468), t117937, uint32_t(3)); }); });
if (less(get(get(K2_57893, NM(192), SITE(78469)), NM(378), SITE(78470)), Value((-11.0)), 1)) {
{
(void)({ const Value t117938[] = {K2_57893, q2_57894, Value((a2_57899 - 0.85)), made(SHAPE(1395), {TX(1224), TX(1401), Value(1.0), (truthy(double(i32(e_57898) & i32(1.0))) ? TX(977) : ({ 0.0; undefined; }))}), Value((e_57898 * 2.0))}; call(G.one2_789, undefined, t117938, uint32_t(5)); });
if (less(({ const Value t117939 = T6_57895; ({ const Value t117940[] = {Value(e_57898)}; invoke(t117939, NM(158), SITE(78471), t117940, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t117941[] = {K2_57893, q2_57894, Value((a2_57899 + 0.85)), made(SHAPE(1396), {TX(1224), TX(1401), Value((-1.0))}), Value(((e_57898 * 2.0) + 1.0))}; call(G.one2_789, undefined, t117941, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// two2 21214
Value w8574(const Call& c) { (void)c;     Value o_58217 = c[0]; 
return Value((truthy(get(o_58217, NM(1505), SITE(78895))) ? (((equal(get(o_58217, NM(164), SITE(78888)), Value(12.0)) || equal(get(o_58217, NM(164), SITE(78889)), Value(13.0))) || equal(get(o_58217, NM(164), SITE(78890)), Value(14.0))) || equal(get(o_58217, NM(164), SITE(78891)), Value(20.0))) : ((equal(get(o_58217, NM(164), SITE(78892)), TX(351)) || equal(get(o_58217, NM(164), SITE(78893)), TX(1518))) || equal(get(o_58217, NM(164), SITE(78894)), TX(2110)))));
}
// at2 21221
Value w8578(const Call& c) { (void)c;     Value C7_58235 = c[0]; Value u_58236 = c[1]; 
const Value t118704 = listOf(get(C7_58235, NM(160), SITE(78897))); Value c42_58237 = element(t118704, 0.0); Value c5_58238 = element(t118704, 1.0); Value c6_58239 = element(t118704, 2.0); Value c7_58240 = element(t118704, 3.0); Value T6_58241 = get(C7_58235, NM(571), SITE(78898));
return listed({Value((num(u_58236) * num(({ Value t118707 = get(C7_58235, NM(188), SITE(78899)); add(t118707, Value((num(u_58236) * ({ double t118706 = (num(get(C7_58235, NM(126), SITE(78900))) / 2.0); (t118706 + (num(u_58236) * ({ double t118705 = (num(get(C7_58235, NM(382), SITE(78901))) / 6.0); (t118705 + (num(u_58236) * num(add(c42_58237, Value((num(u_58236) * num(add(c5_58238, Value((num(u_58236) * num(add(c6_58239, Value((num(u_58236) * num(c7_58240))))))))))))))); }))); })))); })))), Value((num(({ Value t118713 = get(C7_58235, NM(188), SITE(78902)); add(t118713, Value((num(u_58236) * num(({ Value t118712 = get(C7_58235, NM(126), SITE(78903)); add(t118712, Value((num(u_58236) * ({ double t118711 = (num(get(C7_58235, NM(382), SITE(78904))) / 2.0); (t118711 + (num(u_58236) * ({ double t118710 = (4.0 * num(c42_58237)); (t118710 + (num(u_58236) * ({ double t118709 = (5.0 * num(c5_58238)); (t118709 + (num(u_58236) * ({ double t118708 = (6.0 * num(c6_58239)); (t118708 + ((num(u_58236) * 7.0) * num(c7_58240))); }))); }))); }))); })))); }))))); })) / num(T6_58241))), Value(((num(({ Value t118718 = get(C7_58235, NM(126), SITE(78905)); add(t118718, Value((num(u_58236) * num(({ Value t118717 = get(C7_58235, NM(382), SITE(78906)); add(t118717, Value((num(u_58236) * ({ double t118716 = (12.0 * num(c42_58237)); (t118716 + (num(u_58236) * ({ double t118715 = (20.0 * num(c5_58238)); (t118715 + (num(u_58236) * ({ double t118714 = (30.0 * num(c6_58239)); (t118714 + ((num(u_58236) * 42.0) * num(c7_58240))); }))); }))); })))); }))))); })) / num(T6_58241)) / num(T6_58241))), Value((((num(({ Value t118722 = get(C7_58235, NM(382), SITE(78907)); add(t118722, Value((num(u_58236) * ({ double t118721 = (24.0 * num(c42_58237)); (t118721 + (num(u_58236) * ({ double t118720 = (60.0 * num(c5_58238)); (t118720 + (num(u_58236) * ({ double t118719 = (120.0 * num(c6_58239)); (t118719 + ((num(u_58236) * 210.0) * num(c7_58240))); }))); }))); })))); })) / num(T6_58241)) / num(T6_58241)) / num(T6_58241)))});
}
// function 26783
Value w8774(const Call& c) { (void)c;     const Value t119969 = listOf(c[0]); Value x_58929 = element(t119969, 0.0); Value y_58930 = element(t119969, 1.0); 
return made(SHAPE(104), {Value((num(x_58929) / 100.0)), Value((num(y_58930) / 100.0))});
}
// function 26845
Value w8801(const Call& c) { (void)c;     Value q2_58979 = c[0]; 
return ({ const Value t120118[] = {q2_58979, Value(16.0)}; call(global(NM(722), SITE(79645)), undefined, t120118, uint32_t(2)); });
}
// steers 28352
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value x_59032 = c[0]; Value y_59033 = c[1]; 
return ({ const Value t120207[] = {get(({ const Value t120208[] = {Value(1.0), Value(0.0)}; call(G.sits_1073, undefined, t120208, uint32_t(2)); }), NM(755), SITE(79696)), x_59032, y_59033}; call(G.placed2_1074, undefined, t120207, uint32_t(3)); });
}
// seated 28441
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value k_59073 = c[0]; Value t120278 = c[1]; if (t120278.undef()) t120278 = Value(0.0); Value turn7_59074 = t120278; 
Value q2_59075 = ({ const Value t120279[] = {k_59073, turn7_59074}; call(G.posed_1089, undefined, t120279, uint32_t(2)); });
(void)({ const Value t120281 = q2_59075; Value t120280 = get(t120281, NM(192), SITE(79722)); if (!truthy(t120280)) { t120280 = ({ const Value t120282[] = {get(q2_59075, NM(755), SITE(79724)), made(SHAPE(1497), {get(element(G.RIDER_1086, k_59073), NM(305), SITE(79725)), Value(1.0)})}; call(G.lines_965, undefined, t120282, uint32_t(2)); }); set(t120281, NM(192), t120280, SITE(79723)); } t120280; });
return q2_59075;
}
// yard 29268
Value w8893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59194 = c[0]; Value z_59195 = c[1]; 
(void)({ const Value t120557 = g_59194; Value t120556 = get(t120557, NM(50), SITE(79899)); if (t120556.none()) { t120556 = get(g_59194, NM(137), SITE(79901)); set(t120557, NM(50), t120556, SITE(79900)); } t120556; });
return ({ const Value t120558 = self; ({ const Value t120559[] = {made(SHAPE(1500), {get(g_59194, NM(164), SITE(79902)), get(g_59194, NM(59), SITE(79903)), get(g_59194, NM(50), SITE(79904)), get(g_59194, NM(78), SITE(79905)), Value(0.0), Value(1.0), z_59195}), ({ const Value t120560 = self; ({ const Value t120561[] = {({ const Value t120562[] = {get(get(self, NM(1216), SITE(79906)), NM(2016), SITE(79907)), ({ const Value t120563 = self; invoke(t120563, NM(1347), SITE(79908), nullptr, uint32_t(0)); })}; call(G.pickWay_1139, undefined, t120562, uint32_t(2)); })}; invoke(t120560, NM(1400), SITE(79909), t120561, uint32_t(1)); }); }), TX(3085)}; invoke(t120558, NM(2861), SITE(79910), t120559, uint32_t(3)); }); });
}
// function 30402
Value w8987(const Call& c) { (void)c;   const Value s2_59626 = c.fn->held_()[0];  Value o_59627 = c[0]; 
return ({ const Value t121734 = ({ const Value t121732 = ({ const bool t121730 = (less(get(o_59627, NM(145), SITE(81167)), Value(0.0), 1) && !truthy(get(o_59627, NM(562), SITE(81168)))); !t121730 ? Value(t121730) : ({ const Value t121729 = get(o_59627, NM(558), SITE(81169)); truthy(t121729) ? t121729 : Value(less(get(o_59627, NM(54), SITE(81170)), Value(0.3), 1)); }); }); !truthy(t121732) ? t121732 : Value(({ Value t121731 = get(o_59627, NM(78), SITE(81171)); less(t121731, Value((num(s2_59626) - 220.0)), 1); })); }); !truthy(t121734) ? t121734 : Value(({ Value t121733 = get(o_59627, NM(78), SITE(81172)); less(t121733, add(s2_59626, Value(300.0)), 0); })); });
}
// horn 30548
Value w9001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_59707 = c[0]; Value E2_59708 = c[1]; Value tm_59709 = c[2]; Value st6_59710 = c[3]; 
Value T6_59711 = get(self, NM(571), SITE(81379));
if (truthy(({ const bool t121950 = (equal(E2_59708, T6_59711) || !equal(M7_59707, T6_59711)); t121950 ? Value(t121950) : get(st6_59710, NM(742), SITE(81380)); }))) {
return undefined;
}
Value e_59712 = ({ const Value t121951 = get(self, NM(2196), SITE(81381)); ({ const Value t121952[] = {E2_59708}; invoke(t121951, NM(197), SITE(81382), t121952, uint32_t(1)); }); });
if (!truthy(e_59712)) {
(void)({ const Value t121953 = get(self, NM(2196), SITE(81383)); ({ const Value t121954[] = {E2_59708, (e_59712 = made(SHAPE(1523), {get(T6_59711, NM(154), SITE(81384)), Value(0.0)}))}; invoke(t121953, NM(200), SITE(81385), t121954, uint32_t(2)); }); });
}
if (((less(tm_59709, Value(1.55), 0) && !truthy(get(e_59712, NM(2198), SITE(81386)))) && less(get(T6_59711, NM(590), SITE(81387)), Value(0.3), 1))) {
{
(void)({ const double t121955 = 1.0; set(e_59712, NM(2198), Value(t121955), SITE(81388)); t121955; });
bool sc_59713 = equal(({ Value t121957; t121957 = ({ const Value t121958 = get(self, NM(1208), SITE(81389)); if (t121958.none()) goto L121956; get(t121958, NM(143), SITE(81390)); }); L121956: t121957; }), E2_59708);
if (((sc_59713 || less(({ const Value t121959 = self; invoke(t121959, NM(1347), SITE(81391), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t121961 = get(T6_59711, NM(154), SITE(81392)); less(t121961, ({ const Value t121960 = get(self, NM(2551), SITE(81393)); truthy(t121960) ? t121960 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t121962 = get(T6_59711, NM(1446), SITE(81394)); ({ const Value t121963[] = {E2_59708, ({ const Value t121964 = get(T6_59711, NM(1446), SITE(81395)); ({ const Value t121965[] = {Value((sc_59713 ? 2.0 : 1.0))}; invoke(t121964, NM(1400), SITE(81396), t121965, uint32_t(1)); }); }), TX(5265)}; invoke(t121962, NM(2861), SITE(81397), t121963, uint32_t(3)); }); });
(void)({ const Value t121966 = add(get(T6_59711, NM(154), SITE(81398)), Value(2.0)); set(self, NM(2551), t121966, SITE(81399)); t121966; });
if (less(({ const Value t121967 = self; invoke(t121967, NM(1347), SITE(81400), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t121968 = get(get(T6_59711, NM(1446), SITE(81401)), NM(2121), SITE(81402)); ({ const Value t121969[] = {made(SHAPE(1501), {E2_59708, Value((Jmax(0.2, num(tm_59709)) + 0.45)), Value(function(w9002, "do", 1, {T6_59711}, 2))})}; invoke(t121968, NM(2), SITE(81403), t121969, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// stretch 34493
Value w9289(const Call& c) { Globals& G = *now_; (void)c;     Value t_61389 = c[0]; 
double a2_61390 = ({ Value t127000 = ({ const Value t126998[] = {t_61389, Value(0.1), Value(0.9)}; call(G.ease3_1309, undefined, t126998, uint32_t(3)); }); (num(t127000) * (1.0 - num(({ const Value t126999[] = {t_61389, Value(2.6), Value(3.4)}; call(G.ease3_1309, undefined, t126999, uint32_t(3)); })))); });
return made(SHAPE(1570), {Value(((-0.12) * a2_61390)), ({ const Value t127001[] = {G.D4_1312, listed({Value(0.1), Value(0.54)}), Value(a2_61390)}; call(G.mid2_1311, undefined, t127001, uint32_t(3)); }), ({ const Value t127002[] = {G.E_1313, listed({Value((-0.08)), Value(0.54)}), Value(a2_61390)}; call(G.mid2_1311, undefined, t127002, uint32_t(3)); }), Value(((-0.25) * a2_61390)), Value((0.03 * a2_61390))});
}
// cry 34575
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value t_61442 = c[0]; 
return made(SHAPE(1579), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t127099[] = {Value((num(t_61442) * 8.0))}; call(G.sin2_1299, undefined, t127099, uint32_t(1)); }))))), Value(0.35)});
}
// shove 34589
Value w9336(const Call& c) { (void)c;     Value t_61452 = c[0]; 
return made(SHAPE(1590), {listed({Value(0.52), Value((-0.1))}), listed({Value(0.5), Value((-0.14))}), Value(0.45), Value(0.84), listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})})});
}
// downdog 34623
Value w9364(const Call& c) { (void)c;      
return made(SHAPE(1575), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// blend3 35605
Value w9400(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61531 = c[0]; Value b_61532 = c[1]; Value k_61533 = c[2]; 
Value l_61534 = ({ const Value t127246 = G.MIX_1334; ({ const Value t127247[] = {a2_61531}; invoke(t127246, NM(197), SITE(86988), t127247, uint32_t(1)); }); });
if (!truthy(l_61534)) {
{
if (less(get(G.MIX_1334, NM(198), SITE(86989)), Value(500.0), 1)) {
(void)({ const Value t127248 = G.MIX_1334; invoke(t127248, NM(199), SITE(86990), nullptr, uint32_t(0)); });
}
(void)({ const Value t127249 = G.MIX_1334; ({ const Value t127250[] = {a2_61531, (l_61534 = construct(global(NM(439), SITE(86991)), nullptr, uint32_t(0)))}; invoke(t127249, NM(200), SITE(86992), t127250, uint32_t(2)); }); });
}
}
Value e_61535 = add(b_61532, Value(double(i32((num(k_61533) * 1000.0)) | i32(0.0)))); Value r_61536 = ({ const Value t127251 = l_61534; ({ const Value t127252[] = {e_61535}; invoke(t127251, NM(197), SITE(86993), t127252, uint32_t(1)); }); });
if (truthy(r_61536)) {
return r_61536;
}
Value p_61537 = ({ const Value t127253[] = {a2_61531}; call(G.rgb4_1333, undefined, t127253, uint32_t(1)); }); Value q2_61538 = ({ const Value t127254[] = {b_61532}; call(G.rgb4_1333, undefined, t127254, uint32_t(1)); }); Value s2_61539 = glue({TX(1892), ({ const Value t127257 = ({ const Value t127255 = p_61537; ({ const Value t127256[] = {Value(function(w9401, "", 2, {q2_61538, k_61533}, 2))}; invoke(t127255, NM(16), SITE(86994), t127256, uint32_t(1)); }); }); invoke(t127257, NM(17), SITE(86995), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_61534, NM(198), SITE(86996)), Value(90.0), 1)) {
(void)({ const Value t127258 = l_61534; invoke(t127258, NM(199), SITE(86997), nullptr, uint32_t(0)); });
}
(void)({ const Value t127259 = l_61534; ({ const Value t127260[] = {e_61535, s2_61539}; invoke(t127259, NM(200), SITE(86998), t127260, uint32_t(2)); }); });
return s2_61539;
}
// monkeyWalk 38269
Value w9439(const Call& c) { (void)c;      
return Value(0.4);
}
// function 38792
Value w9479(const Call& c) { (void)c;   const double r_61881 = num(c.fn->held_()[0]); const Value v2_61880 = c.fn->held_()[1]; const bool on13_61882 = truthy(c.fn->held_()[2]);  Value __61883 = c[0]; Value i_61884 = c[1]; 
{ double e_61885 = (-r_61881);
for (; (e_61885 <= r_61881); (e_61885 = (e_61885 + 1.0))) {
if (equal(({ const Value t127827 = element(v2_61880, add(i_61884, Value(e_61885))); !t127827.none() ? t127827 : element(v2_61880, i_61884); }), Value(on13_61882))) {
return Value(on13_61882);
}
} }
return Value(!on13_61882);
}
// function 38898
Value w9499(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_61986 = c[0]; 
return ({ const Value t128070 = ({ const Value t128068 = get(self, NM(1543), SITE(87489)); ({ const Value t128069[] = {element(q2_61986, 0.0)}; invoke(t128068, NM(58), SITE(87490), t128069, uint32_t(1)); }); }); !truthy(t128070) ? t128070 : Value(!truthy(element(q2_61986, 2.0))); });
}
// function 39320
Value w9568(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_62182 = c.fn->held_()[0];  Value a2_62183 = c[0]; 
return ({ const Value t128496 = ({ const Value t128493 = ({ const Value t128490 = get(a2_62183, NM(419), SITE(87846)); !truthy(t128490) ? t128490 : Value(!truthy(get(a2_62183, NM(1097), SITE(87847)))); }); !truthy(t128493) ? t128493 : Value(less(({ const Value t128491[] = {Value(({ Value t128492 = get(a2_62183, NM(7), SITE(87848)); (num(t128492) - num(get(q2_62182, NM(7), SITE(87849)))); }))}; call(G.abs5_1505, undefined, t128491, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t128496) ? t128496 : Value(less(({ const Value t128494[] = {Value(({ Value t128495 = get(a2_62183, NM(139), SITE(87850)); (num(t128495) - num(get(q2_62182, NM(139), SITE(87851)))); }))}; call(G.abs5_1505, undefined, t128494, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 40813
Value w9663(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value lane3_62653 = c.fn->held_()[0]; const Value row8_62658 = c.fn->held_()[1];  Value g_62667 = c[0]; 
return listed({(less(get(g_62667, NM(153), SITE(88895)), Value(0.0), 0) ? get(g_62667, NM(1085), SITE(88893)) : get(g_62667, NM(78), SITE(88894))), get(g_62667, NM(59), SITE(88896)), (truthy(({ const bool t130194 = less(get(g_62667, NM(153), SITE(88898)), Value(0.0), 0); !t130194 ? Value(t130194) : ({ const Value t130193 = ({ const Value t130190 = ({ const Value t130188 = ({ const Value t130186 = get(self, NM(1023), SITE(88899)); !truthy(t130186) ? t130186 : Value(equal(lane3_62653, row8_62658)); }); !truthy(t130188) ? t130188 : Value(({ Value t130187 = get(get(self, NM(1023), SITE(88900)), NM(78), SITE(88901)); less(t130187, get(g_62667, NM(78), SITE(88902)), 1); })); }); !truthy(t130190) ? t130190 : Value(({ Value t130189 = get(get(self, NM(1023), SITE(88903)), NM(78), SITE(88904)); less(t130189, get(g_62667, NM(1085), SITE(88905)), 0); })); }); truthy(t130193) ? t130193 : ({ const Value t130191 = get(self, NM(204), SITE(88906)); ({ const Value t130192[] = {Value(function(w9664, "", 1, {g_62667, lane3_62653}, 2))}; invoke(t130191, NM(56), SITE(88907), t130192, uint32_t(1)); }); }); }); })) ? ({ const Value t130185[] = {get(g_62667, NM(59), SITE(88897))}; call(G.into_1481, undefined, t130185, uint32_t(1)); }) : Value(0.0))});
}
// bring 40827
Value w9673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t130221 = c[0]; if (t130221.undef()) t130221 = Value(object()); Value o_62685 = t130221; 
Value i_62686 = get(self, NM(141), SITE(88922)); bool rest5_62687 = equal(({ Value t130223; t130223 = ({ const Value t130224 = i_62686; if (t130224.none()) goto L130222; get(t130224, NM(57), SITE(88923)); }); L130222: t130223; }), TX(42)); Value lane3_62688 = (rest5_62687 ? TX(1465) : ({ const Value t130225 = get(o_62685, NM(558), SITE(88924)); truthy(t130225) ? t130225 : TX(1465); })); Value land2_62689 = get(get(get(self, NM(4), SITE(88925)), NM(79), SITE(88926)), NM(785), SITE(88927));
if ((!truthy(i_62686) || less(lengthOf(get(self, NM(204), SITE(88928)), SITE(88929)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t130232 = equal(lane3_62688, TX(1291)); !t130232 ? Value(t130232) : ({ const Value t130231 = ({ const bool t130228 = (equal(get(self, NM(1436), SITE(88930)), TX(1465)) || equal(get(self, NM(1436), SITE(88931)), TX(1291))); t130228 ? Value(t130228) : ({ const Value t130226 = get(self, NM(204), SITE(88932)); ({ const Value t130227[] = {Value(function(w9674, "", 1, {}, 2))}; invoke(t130226, NM(56), SITE(88933), t130227, uint32_t(1)); }); }); }); truthy(t130231) ? t130231 : Value(less(lengthOf(({ const Value t130229 = get(self, NM(204), SITE(88934)); ({ const Value t130230[] = {Value(function(w9675, "", 1, {i_62686}, 2))}; invoke(t130229, NM(53), SITE(88935), t130230, uint32_t(1)); }); }), SITE(88936)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_62690 = ({ const Value t130245 = get(o_62685, NM(164), SITE(88937)); truthy(t130245) ? t130245 : element(({ const Value t130233[] = {({ const Value t130242 = ({ const Value t130241 = ({ const Value t130240 = ({ const Value t130239 = ({ Value t130235; t130235 = ({ const Value t130236 = get(get(self, NM(4), SITE(88938)), NM(79), SITE(88939)); const Value t130237 = get(t130236, NM(385), SITE(88940)); if (t130237.none()) goto L130234; ({ const Value t130238[] = {get(self, NM(4), SITE(88941)), get(i_62686, NM(78), SITE(88942))}; call(t130237, t130236, t130238, uint32_t(2)); }); }); L130234: t130235; }); !truthy(t130239) ? t130239 : get(land2_62689, NM(1818), SITE(88943)); }); truthy(t130240) ? t130240 : get(land2_62689, NM(1512), SITE(88944)); }); truthy(t130241) ? t130241 : G.KINDS5_1552; }); ({ const Value t130243[] = {Value(function(w9676, "", 1, {}, 2))}; invoke(t130242, NM(53), SITE(88945), t130243, uint32_t(1)); }); }), ({ const Value t130244 = self; invoke(t130244, NM(158), SITE(88946), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t130233, uint32_t(2)); }), 0.0); }); Value sort2_62691 = (equal(k_62690, TX(2139)) ? ({ const Value t130246[] = {get(self, NM(4), SITE(88947)), get(i_62686, NM(78), SITE(88948))}; call(G.tukAt_344, undefined, t130246, uint32_t(2)); }) : TX(2)); Value len3_62692 = get(f749(k_62690, sort2_62691), NM(59), SITE(88949)); Value p_62693 = (equal(lane3_62688, TX(1291)) ? made(SHAPE(1629), {Value((-1.0)), ({ Value t130248 = get(i_62686, NM(78), SITE(88950)); add(t130248, ({ const Value t130247 = get(o_62685, NM(7), SITE(88951)); !t130247.none() ? t130247 : Value((-3.0)); })); })}) : (truthy(get(o_62685, NM(539), SITE(88955))) ? ({ const Value t130253 = ({ const Value t130249 = self; ({ const Value t130250[] = {lane3_62688, len3_62692, Value(false)}; invoke(t130249, NM(3045), SITE(88952), t130250, uint32_t(3)); }); }); truthy(t130253) ? t130253 : ({ const Value t130251 = self; ({ const Value t130252[] = {lane3_62688, len3_62692, Value(true)}; invoke(t130251, NM(3045), SITE(88953), t130252, uint32_t(3)); }); }); }) : ({ const Value t130254 = self; ({ const Value t130255[] = {lane3_62688, len3_62692}; invoke(t130254, NM(3045), SITE(88954), t130255, uint32_t(2)); }); })));
if (!truthy(p_62693)) {
return null;
}
Value c2_62694 = get(land2_62689, NM(297), SITE(88956)); Value g_62695 = made(SHAPE(1630), {lane3_62688, (rest5_62687 ? TX(17) : element(G.HOME_1555, lane3_62688)), element(G.YARD_1457, (rest5_62687 ? TX(17) : lane3_62688)), Value(0.0), get(p_62693, NM(1060), SITE(88957)), k_62690, sort2_62691, Value(1.0), len3_62692, get(p_62693, NM(1085), SITE(88958)), Value(({ double t130257 = ({ Value t130256 = get(i_62686, NM(78), SITE(88959)); (num(t130256) - num(get(G.STOP_824, NM(131), SITE(88960)))); }); (t130257 - (truthy(get(o_62685, NM(1117), SITE(88961))) ? 20.0 : 60.0)); })), Value((truthy(get(o_62685, NM(1117), SITE(88962))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t130260 = get(o_62685, NM(297), SITE(88963)); truthy(t130260) ? t130260 : element(c2_62694, double(i32(({ Value t130259 = ({ const Value t130258 = self; invoke(t130258, NM(158), SITE(88964), nullptr, uint32_t(0)); }); (num(t130259) * num(lengthOf(c2_62694, SITE(88965)))); })) | i32(0.0))); }), ({ const Value t130261 = get(o_62685, NM(1103), SITE(88966)); truthy(t130261) ? t130261 : TX(2517); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t130262 = self; invoke(t130262, NM(158), SITE(88967), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_62685, NM(539), SITE(88968)))), Value(1000000000.0), Value(!!truthy(get(o_62685, NM(1117), SITE(88969))))});
(void)({ const Value t130263 = get(g_62695, NM(485), SITE(88970)); set(g_62695, NM(543), t130263, SITE(88971)); t130263; });
Value L5_62696 = (equal(Value(kindOf(get(land2_62689, NM(1547), SITE(88975)))), TX(125)) ? ({ const Value t130264 = land2_62689; ({ const Value t130265[] = {k_62690, ({ const Value t130266 = get(self, NM(586), SITE(88972)); truthy(t130266) ? t130266 : made(SHAPE(469), {Value(0.0)}); })}; invoke(t130264, NM(1547), SITE(88973), t130265, uint32_t(2)); }); }) : ({ Value t130268; t130268 = ({ const Value t130269 = get(land2_62689, NM(1547), SITE(88974)); if (t130269.none()) goto L130267; element(t130269, k_62690); }); L130267: t130268; }));
if (truthy(({ const Value t130272 = L5_62696; !truthy(t130272) ? t130272 : Value(({ Value t130271 = ({ const Value t130270 = self; invoke(t130270, NM(158), SITE(88976), nullptr, uint32_t(0)); }); less(t130271, element(L5_62696, 1.0), 0); })); }))) {
(void)({ const Value t130275 = element(({ const Value t130273[] = {element(L5_62696, 0.0), ({ const Value t130274 = self; invoke(t130274, NM(158), SITE(88977), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t130273, uint32_t(2)); }), 0.0); set(g_62695, NM(775), t130275, SITE(88978)); t130275; });
}
for (Walk t130276(get(self, NM(204), SITE(88979))); t130276.next();) { Value q2_62700 = t130276.now();
if (({ double t130279 = std::fabs(({ Value t130277 = get(q2_62700, NM(78), SITE(88980)); (num(t130277) - num(get(g_62695, NM(78), SITE(88981)))); })); (t130279 < ((num(({ Value t130278 = get(q2_62700, NM(59), SITE(88982)); add(t130278, get(g_62695, NM(59), SITE(88983))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t130280 = get(self, NM(204), SITE(88984)); ({ const Value t130281[] = {g_62695}; invoke(t130280, NM(2), SITE(88985), t130281, uint32_t(1)); }); });
return g_62695;
}
// function 45705
static Sleeper g9778(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63048 = c[0]; 
Value a2_63049 = ({ const Value t131723 = S37_63048; ({ const Value t131724[] = {({ const Value t131725 = S37_63048; ({ const Value t131726[] = {TX(1267), TX(1030)}; invoke(t131725, NM(1090), SITE(90237), t131726, uint32_t(2)); }); }), ({ const Value t131727 = S37_63048; ({ const Value t131728[] = {TX(13), TX(9)}; invoke(t131727, NM(1090), SITE(90238), t131728, uint32_t(2)); }); })}; invoke(t131723, NM(1091), SITE(90239), t131724, uint32_t(2)); }); }); Value c2_63050 = ({ const Value t131729 = S37_63048; ({ const Value t131730[] = {TX(7188), ({ Value t131731 = get(a2_63049, NM(7), SITE(90240)); add(t131731, Value((num(get(a2_63049, NM(145), SITE(90241))) * 0.5))); }), Value((num(get(S37_63048, NM(139), SITE(90242))) - 0.05)), made(SHAPE(1085), {({ const Value t131732 = S37_63048; ({ const Value t131733[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t131732, NM(1090), SITE(90243), t131733, uint32_t(3)); }); })})}; invoke(t131729, NM(719), SITE(90244), t131730, uint32_t(4)); }); });
(void)({ const double t131734 = 1.0; set(a2_63049, NM(710), Value(t131734), SITE(90245)); t131734; });
Value push_63051 = Value(function(w9779, "push", 1, {a2_63049, S37_63048, c2_63050}, 0));
(void)({ const Value t131735 = S37_63048; ({ const Value t131736[] = {TX(2192), Value((-24.0)), a2_63049}; invoke(t131735, NM(1075), SITE(90246), t131736, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t131737[] = {Value((num(get(get(S37_63048, NM(1098), SITE(90247)), NM(1034), SITE(90248))) - 0.8))}; call(push_63051, undefined, t131737, uint32_t(1)); })});
(void)(co_await Each{({ const Value t131738 = a2_63049; ({ const Value t131739[] = {TX(1033), Value(2.4)}; invoke(t131738, NM(1093), SITE(90249), t131739, uint32_t(2)); }); })});
(void)({ const bool t131740 = true; set(c2_63050, NM(1097), Value(t131740), SITE(90250)); t131740; });
(void)(co_await Each{({ const Value t131741 = a2_63049; invoke(t131741, NM(485), SITE(90251), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9778(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9778(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46152
static Sleeper g9811(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63153 = c[0]; 
Value a2_63154 = ({ const Value t132602 = S37_63153; ({ const Value t132603[] = {TX(1035)}; invoke(t132602, NM(1091), SITE(90871), t132603, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132604 = a2_63154; ({ const Value t132605[] = {get(S37_63153, NM(7), SITE(90872)), get(S37_63153, NM(139), SITE(90873))}; invoke(t132604, NM(1089), SITE(90874), t132605, uint32_t(2)); }); })});
(void)({ const Value t132606 = S37_63153; ({ const Value t132607[] = {TX(1309), Value((-24.0)), a2_63154}; invoke(t132606, NM(1075), SITE(90875), t132607, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132608 = a2_63154; ({ const Value t132609[] = {TX(1042), Value(2.2)}; invoke(t132608, NM(1093), SITE(90876), t132609, uint32_t(2)); }); })});
if (truthy(({ const Value t132610 = S37_63153; ({ const Value t132611[] = {Value(0.35)}; invoke(t132610, NM(254), SITE(90877), t132611, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t132612 = a2_63154; ({ const Value t132613[] = {TX(1113), Value(2.0)}; invoke(t132612, NM(1093), SITE(90878), t132613, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132614 = a2_63154; ({ const Value t132615[] = {TX(1505), Value(1.6)}; invoke(t132614, NM(1093), SITE(90879), t132615, uint32_t(2)); }); })});
(void)({ const Value t132616 = S37_63153; ({ const Value t132617[] = {TX(1342), Value((-16.0)), a2_63154}; invoke(t132616, NM(1075), SITE(90880), t132617, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132618 = a2_63154; ({ const Value t132619[] = {TX(1116), Value(1.6)}; invoke(t132618, NM(1093), SITE(90881), t132619, uint32_t(2)); }); })});
(void)({ const Value t132620 = S37_63153; ({ const Value t132621[] = {TX(1342), Value((-16.0)), a2_63154}; invoke(t132620, NM(1075), SITE(90882), t132621, uint32_t(3)); }); });
}
}
(void)({ const Value t132622 = S37_63153; ({ const Value t132623[] = {TX(1412), Value((-18.0)), a2_63154, Value(0.4)}; invoke(t132622, NM(1075), SITE(90883), t132623, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t132624 = a2_63154; ({ const Value t132625[] = {TX(1138), Value(1.8)}; invoke(t132624, NM(1093), SITE(90884), t132625, uint32_t(2)); }); })});
(void)({ const Value t132626 = S37_63153; ({ const Value t132627[] = {TX(1134), Value((-24.0)), a2_63154, Value(0.6)}; invoke(t132626, NM(1075), SITE(90885), t132627, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t132628 = a2_63154; ({ const Value t132629[] = {TX(1025), ({ const Value t132630 = S37_63153; ({ const Value t132631[] = {Value(5.0), Value(10.0)}; invoke(t132630, NM(146), SITE(90886), t132631, uint32_t(2)); }); }), made(SHAPE(169), {TX(1044)})}; invoke(t132628, NM(1093), SITE(90887), t132629, uint32_t(3)); }); })});
if (truthy(({ const Value t132632 = S37_63153; ({ const Value t132633[] = {Value(0.15)}; invoke(t132632, NM(254), SITE(90888), t132633, uint32_t(1)); }); }))) {
(void)({ const Value t132634 = S37_63153; ({ const Value t132635[] = {TX(1295), Value((-22.0)), a2_63154}; invoke(t132634, NM(1075), SITE(90889), t132635, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t132636 = a2_63154; invoke(t132636, NM(590), SITE(90890), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9811(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9811(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46201
static Sleeper g9816(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_63165 = c[0]; 
if ((!truthy(get(S37_63165, NM(1023), SITE(90951))) || less(get(get(S37_63165, NM(1023), SITE(90952)), NM(139), SITE(90953)), Value(17.0), 1))) {
co_return undefined;
}
Value a2_63166 = ({ const Value t132732 = S37_63165; ({ const Value t132733[] = {({ const Value t132734 = S37_63165; ({ const Value t132735[] = {TX(1023), TX(1069), TX(40), TX(1303), TX(1246)}; invoke(t132734, NM(1090), SITE(90954), t132735, uint32_t(5)); }); }), ({ const Value t132736 = S37_63165; ({ const Value t132737[] = {TX(13), TX(9)}; invoke(t132736, NM(1090), SITE(90955), t132737, uint32_t(2)); }); })}; invoke(t132732, NM(1091), SITE(90956), t132733, uint32_t(2)); }); }); Value m3_63167 = get(S37_63165, NM(1023), SITE(90957)); Value F7_63168 = add(({ Value t132738 = get(m3_63167, NM(7), SITE(90958)); add(t132738, Value((num(get(m3_63167, NM(59), SITE(90959))) / 2.0))); }), Value(0.9)); double B13_63169 = (({ Value t132739 = get(m3_63167, NM(7), SITE(90960)); (num(t132739) - (num(get(m3_63167, NM(59), SITE(90961))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t132740 = a2_63166; ({ const Value t132741[] = {Value(B13_63169), get(G.Z_1607, NM(218), SITE(90962))}; invoke(t132740, NM(1089), SITE(90963), t132741, uint32_t(2)); }); })});
(void)({ const double t132742 = 1.0; set(a2_63166, NM(145), Value(t132742), SITE(90964)); t132742; });
(void)(co_await Each{({ const Value t132743 = a2_63166; ({ const Value t132744[] = {TX(1113), Value(2.5)}; invoke(t132743, NM(1093), SITE(90965), t132744, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132745 = a2_63166; ({ const Value t132746[] = {({ Value t132749 = get(m3_63167, NM(7), SITE(90966)); add(t132749, ({ const Value t132747 = S37_63165; ({ const Value t132748[] = {Value((-0.6)), Value(0.6)}; invoke(t132747, NM(146), SITE(90967), t132748, uint32_t(2)); }); })); }), get(G.Z_1607, NM(218), SITE(90968)), made(SHAPE(258), {Value(0.7)})}; invoke(t132745, NM(1089), SITE(90969), t132746, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132750 = a2_63166; ({ const Value t132751[] = {({ const Value t132752 = S37_63165; ({ const Value t132753[] = {TX(216), TX(974), TX(1139)}; invoke(t132752, NM(1090), SITE(90970), t132753, uint32_t(3)); }); }), Value(3.0), made(SHAPE(169), {(truthy(({ const Value t132754 = S37_63165; ({ const Value t132755[] = {Value(0.5)}; invoke(t132754, NM(254), SITE(90971), t132755, uint32_t(1)); }); })) ? TX(978) : ({ 0.0; undefined; }))})}; invoke(t132750, NM(1093), SITE(90972), t132751, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132756 = a2_63166; ({ const Value t132757[] = {F7_63168, get(G.Z_1607, NM(218), SITE(90973)), made(SHAPE(258), {Value(0.8)})}; invoke(t132756, NM(1089), SITE(90974), t132757, uint32_t(3)); }); })});
(void)({ const double t132758 = (-1.0); set(a2_63166, NM(145), Value(t132758), SITE(90975)); t132758; });
(void)(co_await Each{({ const Value t132759 = a2_63166; ({ const Value t132760[] = {({ const Value t132761 = S37_63165; ({ const Value t132762[] = {TX(1165), TX(974), TX(1113)}; invoke(t132761, NM(1090), SITE(90976), t132762, uint32_t(3)); }); }), Value(2.6), made(SHAPE(169), {({ 0.0; undefined; })})}; invoke(t132759, NM(1093), SITE(90977), t132760, uint32_t(3)); }); })});
Value t_63170 = Value(0.0);

while ((less(t_63170, Value(6.0), 0) && !f9817(S37_63165))) {
(void)(t_63170 = ({ Value t132763 = t_63170; add(t132763, (co_await Rest{undefined})); }));
}
if (f9817(S37_63165)) {
{
(void)({ const Value t132764 = S37_63165; ({ const Value t132765[] = {TX(1140), Value((-20.0)), a2_63166}; invoke(t132764, NM(1075), SITE(90978), t132765, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132766 = a2_63166; ({ const Value t132767[] = {TX(1140), Value(3.0)}; invoke(t132766, NM(1093), SITE(90979), t132767, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t132768 = a2_63166; ({ const Value t132769[] = {TX(1165), Value(2.0)}; invoke(t132768, NM(1093), SITE(90980), t132769, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t132770 = S37_63165; ({ const Value t132771[] = {Value(0.3)}; invoke(t132770, NM(254), SITE(90981), t132771, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t132772 = a2_63166; ({ const Value t132773[] = {TX(1141), Value(2.4)}; invoke(t132772, NM(1093), SITE(90982), t132773, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t132774 = a2_63166; invoke(t132774, NM(590), SITE(90983), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9816(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9816(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46396
static Sleeper g9840(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_63231 = c[0]; 
Value a2_63232 = ({ const Value t133122 = S37_63231; ({ const Value t133123[] = {TX(1035)}; invoke(t133122, NM(1091), SITE(91235), t133123, uint32_t(1)); }); }); Value b_63233 = ({ const Value t133124 = S37_63231; ({ const Value t133125[] = {TX(1035)}; invoke(t133124, NM(1091), SITE(91236), t133125, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133126 = S37_63231; ({ const Value t133127[] = {({ const Value t133128 = a2_63232; ({ const Value t133129[] = {Value((num(get(S37_63231, NM(7), SITE(91237))) - 0.5)), get(S37_63231, NM(139), SITE(91238))}; invoke(t133128, NM(1089), SITE(91239), t133129, uint32_t(2)); }); }), ({ const Value t133130 = b_63233; ({ const Value t133131[] = {add(get(S37_63231, NM(7), SITE(91240)), Value(0.5)), get(S37_63231, NM(139), SITE(91241))}; invoke(t133130, NM(1089), SITE(91242), t133131, uint32_t(2)); }); })}; invoke(t133126, NM(300), SITE(91243), t133127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133132 = S37_63231; ({ const Value t133133[] = {({ const Value t133134 = a2_63232; ({ const Value t133135[] = {TX(376), Value(2.0), made(SHAPE(260), {Value(1.0)})}; invoke(t133134, NM(1093), SITE(91244), t133135, uint32_t(3)); }); }), ({ const Value t133136 = b_63233; ({ const Value t133137[] = {TX(1141), Value(2.0)}; invoke(t133136, NM(1093), SITE(91245), t133137, uint32_t(2)); }); })}; invoke(t133132, NM(300), SITE(91246), t133133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133138[] = {S37_63231, a2_63232, b_63233, ({ const Value t133139 = S37_63231; ({ const Value t133140[] = {Value(14.0), Value(30.0)}; invoke(t133139, NM(146), SITE(91247), t133140, uint32_t(2)); }); })}; call(G.chat_7138, undefined, t133138, uint32_t(4)); })});
(void)(co_await Each{({ const Value t133141 = S37_63231; ({ const Value t133142[] = {({ const Value t133143 = a2_63232; ({ const Value t133144[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t133143, NM(590), SITE(91248), t133144, uint32_t(2)); }); }), ({ const Value t133145 = b_63233; ({ const Value t133146[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t133145, NM(590), SITE(91249), t133146, uint32_t(2)); }); })}; invoke(t133141, NM(300), SITE(91250), t133142, uint32_t(2)); }); })});
co_return undefined;
}
Value w9840(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9840(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toner 48367
Value w10032(const Call& c) { (void)c;     Value K2_63866 = c[0]; Value t135336 = c[1]; if (t135336.undef()) t135336 = Value(0.0); Value k_63867 = t135336; 
return (truthy(get(K2_63866, NM(1043), SITE(93162))) ? Value(function(w10033, "", 1, {K2_63866}, 2)) : Value(function(w10034, "", 1, {K2_63866, k_63867}, 2)));
}
// oval 48472
Value w10048(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63884 = c.fn->held_()[0]; const Value X_63886 = c.fn->held_()[1]; const Value Y_63887 = c.fn->held_()[2]; const Value m3_63882 = c.fn->held_()[3]; const Value x_63880 = c.fn->held_()[4]; const Value d_63885 = c.fn->held_()[5]; const Value y_63881 = c.fn->held_()[6];  Value u_63913 = c[0]; Value v_63914 = c[1]; Value w_63915 = c[2]; Value h4_63916 = c[3]; Value col_63917 = c[4]; 
(void)({ const Value t135419 = c2_63884; invoke(t135419, NM(180), SITE(93220), nullptr, uint32_t(0)); });
(void)({ const Value t135420 = c2_63884; ({ const Value t135421[] = {f10040(u_63913, x_63880, m3_63882, d_63885), Value(f10041(v_63914, y_63881, m3_63882)), Value((num(w_63915) * num(m3_63882))), Value((num(h4_63916) * num(m3_63882))), Value(0.0), Value(0.0), Value(G.TAU20_1649)}; invoke(t135420, NM(181), SITE(93221), t135421, uint32_t(7)); }); });
(void)({ const Value t135422 = col_63917; set(c2_63884, NM(27), t135422, SITE(93222)); t135422; });
(void)({ const Value t135423 = c2_63884; invoke(t135423, NM(182), SITE(93223), nullptr, uint32_t(0)); });
return undefined;
}
// bin 48631
Value w10079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64167 = c[0]; Value a2_64168 = c[1]; Value x_64169 = c[2]; Value y_64170 = c[3]; Value m3_64171 = c[4]; Value t_64172 = c[5]; Value line10_64173 = c[6]; 
Value P15_64174 = ({ const Value t135703[] = {K2_64167, a2_64168, x_64169, y_64170, m3_64171, line10_64173}; call(G.pen2_1668, undefined, t135703, uint32_t(6)); });
if (truthy(get(a2_64168, NM(1113), SITE(93338)))) {
(void)({ const Value t135704 = P15_64174; ({ const Value t135705[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t135706[] = {TX(7265)}; call(t_64172, undefined, t135706, uint32_t(1)); })}; invoke(t135704, NM(113), SITE(93339), t135705, uint32_t(5)); }); });
} else {
{
(void)({ const Value t135707 = P15_64174; ({ const Value t135708[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t135709[] = {TX(7265)}; call(t_64172, undefined, t135709, uint32_t(1)); })}; invoke(t135707, NM(113), SITE(93340), t135708, uint32_t(5)); }); });
(void)({ const Value t135710 = P15_64174; ({ const Value t135711[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t135712[] = {TX(7266)}; call(t_64172, undefined, t135712, uint32_t(1)); })}; invoke(t135710, NM(113), SITE(93341), t135711, uint32_t(5)); }); });
}
}
return undefined;
}
// spud 50450
Value w10180(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1961;
}
// function 50832
Value w10309(const Call& c) { Globals& G = *now_; (void)c;   const double S03_64866 = num(c.fn->held_()[0]); const Value someLane_64880 = c.fn->held_()[1]; const Value on13_64892 = c.fn->held_()[2]; const Value pit3_64881 = c.fn->held_()[3]; const Value D10_64889 = c.fn->held_()[4]; const Value w_64864 = c.fn->held_()[5]; const Value free4_64874 = c.fn->held_()[6]; const Value N9_64867 = c.fn->held_()[7];  Value h4_65016 = c[0]; Value i_65017 = c[1]; 
double X_65018 = (S03_64866 + ({ Value t137627 = ({ const Value t137626[] = {Value(0.0)}; call(h4_65016, undefined, t137626, uint32_t(1)); }); (num(t137627) * G.CELL7_1708); })); double o_65019 = ({ double t137633 = f10296(Value(X_65018), ({ const Value t137628[] = {Value(1.0)}; call(h4_65016, undefined, t137628, uint32_t(1)); }), w_64864); (t137633 + ({ double t137632 = ({ double t137630 = (less(({ const Value t137629[] = {Value(2.0)}; call(h4_65016, undefined, t137629, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t137630 * G.TRACK_293); }); (t137632 * (0.8 + (0.4 * num(({ const Value t137631[] = {Value(3.0)}; call(h4_65016, undefined, t137631, uint32_t(1)); }))))); })); }); double n3_65020 = (less(({ const Value t137634[] = {Value(4.0)}; call(h4_65016, undefined, t137634, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10303(Value((X_65018 - 3.0)), Value((X_65018 + 5.0)), free4_64874, N9_64867))) {
{ Box* e_65021 = box(Value(0.0));
for (bool t137635 = false;; t137635 = true) { if (t137635) { e_65021 = box(e_65021->v); (e_65021->v = Value((num(e_65021->v) + 1.0)));
 } if (!less(e_65021->v, Value(n3_65020), 0)) break;
(void)({ const Value t137636[] = {Value(1.0), Value((X_65018 + ({ Value t137638 = e_65021->v; (num(t137638) * (1.1 + (1.3 * num(({ const Value t137637[] = {Value(5.0)}; call(h4_65016, undefined, t137637, uint32_t(1)); }))))); }))), Value((o_65019 + (({ Value t137640 = e_65021->v; (num(t137640) * (num(({ const Value t137639[] = {Value(6.0)}; call(h4_65016, undefined, t137639, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t137644 = Value(function(w10310, "", 1, {h4_65016, Value(reinterpret_cast<uint64_t>(e_65021), 0)}, 2)); double t137645 = (0.26 + ({ double t137642 = (0.3 * num(({ const Value t137641[] = {Value(7.0)}; call(h4_65016, undefined, t137641, uint32_t(1)); }))); (t137642 / num(add(Value(1.0), e_65021->v))); })); f10300(t137644, t137645, (1.0 + (0.7 * num(({ const Value t137643[] = {Value(8.0)}; call(h4_65016, undefined, t137643, uint32_t(1)); }))))); }), made(SHAPE(1699), {Value(({ double t137647 = (num(D10_64889) * 0.86); (t137647 + (0.16 * num(({ const Value t137646[] = {Value(10.0)}; call(h4_65016, undefined, t137646, uint32_t(1)); })))); }))})}; call(pit3_64881, undefined, t137636, uint32_t(5)); });
} }
}
return undefined;
}
// function 50849
Value w10314(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[11];  const double S03_64866 = num(c.fn->held_()[0]); const Value on13_64892 = c.fn->held_()[1]; const Value w_64864 = c.fn->held_()[2]; const Value far8_64876 = c.fn->held_()[3]; const Value near14_64875 = c.fn->held_()[4]; const Value j_64862 = c.fn->held_()[5]; const Value line10_64873 = c.fn->held_()[6]; const double wide4_64984 = num(c.fn->held_()[7]); const Value free4_64874 = c.fn->held_()[8]; const Value N9_64867 = c.fn->held_()[9]; const Value out10_64863 = c.fn->held_()[10];  Value h4_65035 = c[0]; 
double X_65036 = (S03_64866 + ({ Value t137679 = ({ const Value t137678[] = {Value(0.0)}; call(h4_65035, undefined, t137678, uint32_t(1)); }); (num(t137679) * G.CELL7_1708); }));
if (!truthy(({ double t137680 = (X_65036 - 3.0); f10303(Value(t137680), Value((X_65036 + 3.0)), free4_64874, N9_64867); }))) {
return undefined;
}
Value Q6_65037 = ({ const Value t137681 = w_64864; ({ const Value t137682[] = {Value(X_65036)}; invoke(t137681, NM(147), SITE(94713), t137682, uint32_t(1)); }); }); double e_65038 = (less(get(Q6_65037, NM(544), SITE(94715)), Value(0.5), 1) ? ({ double t137683 = G.LANE_268; (t137683 * (num(get(Q6_65037, NM(146), SITE(94714))) - 0.5)); }) : f10290(Value(X_65036), w_64864)); Value p_65039 = Value(array());
double o_65040 = (less(({ const Value t137684[] = {Value(1.0)}; call(h4_65035, undefined, t137684, uint32_t(1)); }), Value(0.7), 0) ? (f10289(Value(X_65036), w_64864) + 0.05) : (G.LANE_268 * 0.5));
double end2_65041 = (less(({ const Value t137688[] = {Value(2.0)}; call(h4_65035, undefined, t137688, uint32_t(1)); }), Value(0.5), 0) ? (e_65038 - 0.05) : ({ double t137687 = o_65040; (t137687 + ({ double t137686 = (e_65038 - o_65040); (t137686 * (0.35 + (0.5 * num(({ const Value t137685[] = {Value(3.0)}; call(h4_65035, undefined, t137685, uint32_t(1)); }))))); })); }));
{ double k_65042 = 0.0;
for (; ((k_65042 < 14.0) && (o_65040 < end2_65041)); (k_65042 = (k_65042 + 1.0))) {
{
(void)({ const Value t137690 = p_65039; ({ const Value t137691[] = {listed({Value(X_65036), ({ const Value t137692[] = {Value(o_65040), Value((f10290(Value(X_65036), w_64864) - 0.05))}; call(G.min9_1715, undefined, t137692, uint32_t(2)); })})}; invoke(t137690, NM(2), SITE(94716), t137691, uint32_t(1)); }); });
(void)(X_65036 = ({ double t137698 = X_65036; (t137698 + ((num(({ const Value t137693 = self; ({ const Value t137694[] = {Value(200.0), Value(({ double t137695 = (num(j_64862) * 16.0); (t137695 + k_65042); })), ({ const Value t137696[] = {Value((num(({ const Value t137697[] = {Value(4.0)}; call(h4_65035, undefined, t137697, uint32_t(1)); })) * 999.0))}; call(G.floor4_1713, undefined, t137696, uint32_t(1)); })}; invoke(t137693, NM(203), SITE(94717), t137694, uint32_t(3)); }); })) - 0.46) * 0.5)); }));
(void)(o_65040 = ({ double t137704 = o_65040; (t137704 + (0.45 + (0.6 * num(({ const Value t137699 = self; ({ const Value t137700[] = {Value(201.0), Value(({ double t137701 = (num(j_64862) * 16.0); (t137701 + k_65042); })), ({ const Value t137702[] = {Value((num(({ const Value t137703[] = {Value(4.0)}; call(h4_65035, undefined, t137703, uint32_t(1)); })) * 999.0))}; call(G.floor4_1713, undefined, t137702, uint32_t(1)); })}; invoke(t137699, NM(203), SITE(94718), t137700, uint32_t(3)); }); }))))); }));
}
} }
(void)({ const Value t137705 = p_65039; ({ const Value t137706[] = {listed({Value(X_65036), ({ const Value t137707[] = {Value(o_65040), Value(end2_65041), Value((f10290(Value(X_65036), w_64864) - 0.05))}; call(G.min9_1715, undefined, t137707, uint32_t(3)); })})}; invoke(t137705, NM(2), SITE(94719), t137706, uint32_t(1)); }); });
(void)({ double t137709 = (wide4_64984 * (0.8 + (0.5 * num(({ const Value t137708[] = {Value(5.0)}; call(h4_65035, undefined, t137708, uint32_t(1)); }))))); f10287(p_65039, Value(t137709), Value(0.46), made(SHAPE(1698), {Value(1.0)}), out10_64863); });
return undefined;
}
// function 51066
Value w10353(const Call& c) { (void)c;     Value m3_65273 = c[0]; 
return get(m3_65273, NM(2145), SITE(94856));
}
// grown3 51339
Value w10374(const Call& c) { Globals& G = *now_; (void)c;     Value l_65385 = c[0]; Value p_65386 = c[1]; Value x_65387 = c[2]; Value foot8_65388 = c[3]; 
if (({ Value t138213 = ({ Value t138211; t138211 = ({ const Value t138212 = p_65386; if (t138212.none()) goto L138210; get(t138212, NM(1011), SITE(94875)); }); L138210: t138211; }); equal(t138213, ({ 0.0; undefined; })); })) {
return l_65385;
}
Value up6_65389 = ({ const Value t138214[] = {Value(0.17), Value(1.0), get(p_65386, NM(1011), SITE(94876))}; call(G.mix3_261, undefined, t138214, uint32_t(3)); }); Value out10_65390 = ({ const Value t138215[] = {Value(0.4), Value(1.0), Value(Jpow(num(get(p_65386, NM(1011), SITE(94877))), 0.8))}; call(G.mix3_261, undefined, t138215, uint32_t(3)); }); double R5_65391 = std::sqrt((num(up6_65389) * num(out10_65390)));
return ({ const Value t138216 = l_65385; ({ const Value t138217[] = {Value(function(w10375, "", 1, {x_65387, out10_65390, foot8_65388, up6_65389, Value(R5_65391)}, 2))}; invoke(t138216, NM(16), SITE(94878), t138217, uint32_t(1)); }); });
}
// med 51418
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65460 = c[0]; Value seed2_65461 = c[1]; Value r_65462 = c[2]; 
Value l_65463 = Value(array()); double foot8_65464 = 0.07; double n3_65465 = (2.0 + double(i32((num(call(r_65462, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_65466 = double(i32((num(call(r_65462, undefined, nullptr, uint32_t(0))) * n3_65465)) | i32(0.0));
(void)({ const Value t138381[] = {l_65463, r_65462, Value((num(W9_65460) * 0.08)), Value((num(W9_65460) * 0.92)), Value(foot8_65464), ({ const Value t138382[] = {Value(0.12), Value(0.2)}; call(r_65462, undefined, t138382, uint32_t(2)); }), Value((std::ceil((num(W9_65460) * 6.0)) + 3.0))}; call(G.bank2_1756, undefined, t138381, uint32_t(7)); });
{ double i_65467 = 0.0;
for (; (i_65467 < n3_65465); (i_65467 = (i_65467 + 1.0))) {
{
double at18_65468 = (num(W9_65460) * (0.17 + ((0.66 * num(({ double t138385 = i_65467; add(Value(t138385), ({ const Value t138384[] = {Value(0.15), Value(0.85)}; call(r_65462, undefined, t138384, uint32_t(2)); })); }))) / n3_65465))); Value t_65469 = ((i_65467 == top3_65466) ? ({ const Value t138386[] = {Value(0.54), Value(0.69)}; call(r_65462, undefined, t138386, uint32_t(2)); }) : ({ const Value t138387[] = {Value(0.25), Value(0.5)}; call(r_65462, undefined, t138387, uint32_t(2)); })); double wa_65470 = ({ double t138389 = ((num(W9_65460) * num(({ const Value t138388[] = {Value(0.13), Value(0.24)}; call(r_65462, undefined, t138388, uint32_t(2)); }))) * std::sqrt((2.6 / n3_65465))); double t138390 = (num(W9_65460) * 0.28); Jmin(Jmin(t138389, t138390), (num(t_65469) * 2.2)); });
(void)({ Value t138395 = ({ const Value t138391[] = {W9_65460, Value(at18_65468), Value(wa_65470)}; call(G.within3_1755, undefined, t138391, uint32_t(3)); }); Value t138396 = ({ const Value t138392[] = {Value(1.4), Value(2.3)}; call(r_65462, undefined, t138392, uint32_t(2)); }); Value t138397 = ({ const Value t138393[] = {Value((-0.25)), Value(0.04)}; call(r_65462, undefined, t138393, uint32_t(2)); }); f1848(l_65463, r_65462, t138395, Value(foot8_65464), t_65469, Value(wa_65470), t138396, t138397, ({ const Value t138394[] = {Value((-0.05)), Value(0.08)}; call(r_65462, undefined, t138394, uint32_t(2)); })); });
}
} }
return listed({l_65463, made(SHAPE(1716), {Value(3.0), Value(6.0), Value(foot8_65464), Value(1.15)}), made(SHAPE(1715), {Value(foot8_65464), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// ac 51675
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65773 = c[0]; Value ph_65774 = c[1]; Value r_65775 = c[2]; 
Value a2_65776 = ({ const Value t138798[] = {Value((-0.9)), Value(0.9)}; call(r_65775, undefined, t138798, uint32_t(2)); }); double ca_65777 = std::cos(num(a2_65776)); double sa_65778 = std::sin(num(a2_65776)); Value k_65779 = ({ const Value t138799[] = {Value(4.2), Value(6.0)}; call(r_65775, undefined, t138799, uint32_t(2)); }); Value s0_65780 = ({ const Value t138800[] = {s2_65773, Value(7.0)}; call(G.hash_264, undefined, t138800, uint32_t(2)); }); Value s1_65781 = ({ const Value t138801[] = {s2_65773, Value(8.0)}; call(G.hash_264, undefined, t138801, uint32_t(2)); });
return Value(function(w10408, "", 3, {s0_65780, s1_65781, ph_65774, Value(ca_65777), Value(sa_65778), k_65779}, 2));
}
// make6 52510
Value w10453(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_66057 = num(c.fn->held_()[0]); const Value kind3_66049 = c.fn->held_()[1]; const Value cw_66050 = c.fn->held_()[2]; const Value ch2_66051 = c.fn->held_()[3]; const Value seed2_66052 = c.fn->held_()[4]; const Value p_66053 = c.fn->held_()[5];  Value key8_66061 = c[0]; Value ph_66062 = c[1]; Value t139340 = c[2]; if (t139340.undef()) t139340 = Value(step5_66057); Value form2_66063 = t139340; 
Value q3_66064 = made(SHAPE(1731), {key8_66061, kind3_66049, cw_66050, ch2_66051, seed2_66052, p_66053, form2_66063, form2_66063, Value(0.0), null, null, ph_66062, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t139341 = G.LOOK5_1802; element(t139341, element(G.KIN3_1803, kind3_66049)); })});
(void)({ const Value t139342 = get(self, NM(418), SITE(95264)); ({ const Value t139343[] = {key8_66061, q3_66064}; invoke(t139342, NM(200), SITE(95265), t139343, uint32_t(2)); }); });
return q3_66064;
}
// winter 53857
Value w10517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140681 = c[0]; if (t140681.undef()) t140681 = get(self, NM(153), SITE(96581)); Value t_66418 = t140681; 
double d_66419 = Jmod(num(({ Value t140682 = get(get(self, NM(150), SITE(96582)), NM(377), SITE(96583)); add(t140682, Value((num(t_66418) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t140687 = ({ const Value t140686 = ({ const Value t140685 = ({ const Value t140684 = get(get(self, NM(79), SITE(96584)), NM(3133), SITE(96585)); !t140684.none() ? t140684 : ({ Value t140683 = G.WINTER_1833; element(t140683, get(get(self, NM(79), SITE(96586)), NM(50), SITE(96587))); }); }); !truthy(t140685) ? t140685 : Value(((d_66419 > 288.0) || (d_66419 < 105.0))); }); truthy(t140686) ? t140686 : Value(equal(get(self, NM(586), SITE(96588)), TX(7318))); }); truthy(t140687) ? t140687 : Value(equal(get(self, NM(586), SITE(96589)), TX(7309))); })) ? 1.0 : 0.0));
}
// P15 54116
Value w10544(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_66500 = c.fn->held_()[0]; const Value e_66501 = c.fn->held_()[1];  Value col_66511 = c[0]; 
return ({ const Value t140955 = self; ({ const Value t140956[] = {K2_66500, get(e_66501, NM(139), SITE(96844)), col_66511}; invoke(t140955, NM(297), SITE(96845), t140956, uint32_t(3)); }); });
}
// seat 54192
Value w10549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_66533 = c[0]; Value col_66534 = c[1]; Value y_66535 = c[2]; 
(void)({ const Value t141023 = col_66534; set(c2_66533, NM(179), t141023, SITE(96886)); t141023; });
Value w_66536 = get(c2_66533, NM(183), SITE(96887));
(void)({ const double t141024 = Jmax(0.07, (num(w_66536) * 1.3)); set(c2_66533, NM(183), Value(t141024), SITE(96888)); t141024; });
(void)({ const Value t141025 = c2_66533; invoke(t141025, NM(180), SITE(96889), nullptr, uint32_t(0)); });
(void)({ const Value t141026 = c2_66533; ({ const Value t141027[] = {Value((-0.22)), y_66535}; invoke(t141026, NM(187), SITE(96890), t141027, uint32_t(2)); }); });
(void)({ const Value t141028 = c2_66533; ({ const Value t141029[] = {Value((-0.18)), add(y_66535, Value(0.45))}; invoke(t141028, NM(186), SITE(96891), t141029, uint32_t(2)); }); });
(void)({ const Value t141030 = c2_66533; ({ const Value t141031[] = {Value((-0.3)), add(y_66535, Value(0.95))}; invoke(t141030, NM(186), SITE(96892), t141031, uint32_t(2)); }); });
(void)({ const Value t141032 = c2_66533; ({ const Value t141033[] = {Value(0.24), y_66535}; invoke(t141032, NM(187), SITE(96893), t141033, uint32_t(2)); }); });
(void)({ const Value t141034 = c2_66533; ({ const Value t141035[] = {Value(0.2), add(y_66535, Value(0.45))}; invoke(t141034, NM(186), SITE(96894), t141035, uint32_t(2)); }); });
(void)({ const Value t141036 = c2_66533; ({ const Value t141037[] = {Value((-0.18)), add(y_66535, Value(0.45))}; invoke(t141036, NM(186), SITE(96895), t141037, uint32_t(2)); }); });
(void)({ const Value t141038 = c2_66533; ({ const Value t141039[] = {Value(0.2), add(y_66535, Value(0.45))}; invoke(t141038, NM(187), SITE(96896), t141039, uint32_t(2)); }); });
(void)({ const Value t141040 = c2_66533; ({ const Value t141041[] = {Value(0.2), add(y_66535, Value(0.66))}; invoke(t141040, NM(186), SITE(96897), t141041, uint32_t(2)); }); });
(void)({ const Value t141042 = c2_66533; ({ const Value t141043[] = {Value((-0.23)), add(y_66535, Value(0.66))}; invoke(t141042, NM(186), SITE(96898), t141043, uint32_t(2)); }); });
(void)({ const Value t141044 = c2_66533; invoke(t141044, NM(184), SITE(96899), nullptr, uint32_t(0)); });
(void)({ const Value t141045 = w_66536; set(c2_66533, NM(183), t141045, SITE(96900)); t141045; });
return undefined;
}
// draw 54428
Value w10565(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_66616 = c.fn->held_()[0]; const Value y_66621 = c.fn->held_()[1]; const Value x_66622 = c.fn->held_()[2]; const double m3_66623 = num(c.fn->held_()[3]);   
return ({ const Value t141378 = self; ({ const Value t141379[] = {K2_66616, y_66621, x_66622, Value(m3_66623)}; invoke(t141378, NM(3145), SITE(97133), t141379, uint32_t(4)); }); });
}
// in 56006
Value w10683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67792 = c[0]; Value b_67793 = c[1]; Value f3_67794 = c[2]; Value t143808 = c[3]; if (t143808.undef()) t143808 = Value(0.0); Value rot_67795 = t143808; Value t143809 = c[4]; if (t143809.undef()) t143809 = Value(1.0); Value sx_67796 = t143809; Value t143810 = c[5]; if (t143810.undef()) t143810 = sx_67796; Value sy_67797 = t143810; 
Value x_67798 = get(self, NM(7), SITE(99153));
(void)({ const Value t143811 = x_67798; invoke(t143811, NM(35), SITE(99154), nullptr, uint32_t(0)); });
(void)({ const Value t143812 = x_67798; ({ const Value t143813[] = {a2_67792, b_67793}; invoke(t143812, NM(201), SITE(99155), t143813, uint32_t(2)); }); });
if (truthy(rot_67795)) {
(void)({ const Value t143814 = x_67798; ({ const Value t143815[] = {rot_67795}; invoke(t143814, NM(629), SITE(99156), t143815, uint32_t(1)); }); });
}
if ((!equal(sx_67796, Value(1.0)) || !equal(sy_67797, Value(1.0)))) {
(void)({ const Value t143816 = x_67798; ({ const Value t143817[] = {sx_67796, sy_67797}; invoke(t143816, NM(176), SITE(99157), t143817, uint32_t(2)); }); });
}
Value was_67799 = get(self, NM(164), SITE(99158));
(void)({ const Value t143818 = self; const Value t143820 = get(t143818, NM(164), SITE(99159)); const double t143821 = (num(t143820) * std::fabs(num(sx_67796))); set(t143818, NM(164), Value(t143821), SITE(99160)); t143821; });
(void)({ const Value t143822[] = {self}; call(f3_67794, undefined, t143822, uint32_t(1)); });
(void)({ const Value t143823 = was_67799; set(self, NM(164), t143823, SITE(99161)); t143823; });
(void)({ const Value t143824 = x_67798; invoke(t143824, NM(40), SITE(99162), nullptr, uint32_t(0)); });
return undefined;
}
// dog 56686
Value w10760(const Call& c) { (void)c;     Value p_68103 = c[0]; Value t144664 = c[1]; if (t144664.undef()) t144664 = Value(object()); Value s2_68104 = t144664; 
Value f3_68105 = TX(7461); Value d_68106 = TX(7462); Value w_68107 = TX(7463); Value t_68108 = ({ const Value t144665 = get(s2_68104, NM(153), SITE(99638)); truthy(t144665) ? t144665 : Value(0.0); }); double br_68109 = (std::sin((num(t_68108) * 2.1)) * 0.008); double tail3_68110 = (truthy(get(s2_68104, NM(943), SITE(99640))) ? ({ double t144666 = (std::sin((num(t_68108) * 15.0)) * 0.12); (t144666 * num(get(s2_68104, NM(943), SITE(99639)))); }) : 0.0);
if ((equal(get(s2_68104, NM(1825), SITE(99641)), TX(71)) || equal(get(s2_68104, NM(1825), SITE(99642)), TX(1224)))) {
{
if (equal(get(s2_68104, NM(1825), SITE(99643)), TX(1224))) {
{
(void)({ const Value t144667 = p_68103; ({ const Value t144668[] = {glue({TX(7464), Value((0.04 + tail3_68110)), TX(7465), Value((0.1 + tail3_68110))}), Value(0.0), f3_68105, Value(0.035)}; invoke(t144667, NM(248), SITE(99644), t144668, uint32_t(4)); }); });
(void)({ const Value t144669 = p_68103; ({ const Value t144670[] = {TX(7466), f3_68105}; invoke(t144669, NM(248), SITE(99645), t144670, uint32_t(2)); }); });
(void)({ const Value t144671 = p_68103; ({ const Value t144672[] = {TX(7467), w_68107, Value(0.0)}; invoke(t144671, NM(248), SITE(99646), t144672, uint32_t(3)); }); });
(void)({ const Value t144673 = p_68103; ({ const Value t144674[] = {Value(0.12), Value(0.55), Value(function(w10761, "", 1, {s2_68104, f3_68105, d_68106, w_68107}, 2)), Value((truthy(get(s2_68104, NM(614), SITE(99647))) ? 0.35 : 0.0))}; invoke(t144673, NM(419), SITE(99648), t144674, uint32_t(4)); }); });
return undefined;
}
}
Value a2_68111 = ({ const Value t144675 = get(s2_68104, NM(142), SITE(99649)); truthy(t144675) ? t144675 : Value(0.0); });
for (Walk t144676(listed({listed({Value((-0.24)), Value(0.4), d_68106}), listed({Value(0.17), Value(1.9), d_68106}), listed({Value((-0.19)), Value(3.5), f3_68105}), listed({Value(0.22), Value(5.0), f3_68105})})); t144676.next();) { const Value t144677 = listOf(t144676.now()); Value x_68113 = element(t144677, 0.0); Value q2_68114 = element(t144677, 1.0); Value c2_68115 = element(t144677, 2.0);
{
double S37_68116 = (std::sin(num(add(a2_68111, q2_68114))) * 0.1);
(void)({ const Value t144678 = p_68103; ({ const Value t144679[] = {listed({listed({x_68113, Value(0.28)}), listed({Value((num(add(x_68113, Value((S37_68116 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_68113, Value(S37_68116)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_68111, q2_68114)))) * 0.04)))})}), c2_68115, Value(0.045)}; invoke(t144678, NM(285), SITE(99650), t144679, uint32_t(3)); }); });
}
}
(void)({ const Value t144680 = p_68103; ({ const Value t144681[] = {glue({TX(7468), Value((0.46 + tail3_68110)), TX(7469), Value((0.55 + tail3_68110))}), Value(0.0), f3_68105, Value(0.035)}; invoke(t144680, NM(248), SITE(99651), t144681, uint32_t(4)); }); });
(void)({ const Value t144682 = p_68103; ({ const Value t144683[] = {TX(7470), f3_68105}; invoke(t144682, NM(248), SITE(99652), t144683, uint32_t(2)); }); });
(void)({ const Value t144684 = p_68103; ({ const Value t144685[] = {TX(7471), w_68107, Value(0.0)}; invoke(t144684, NM(248), SITE(99653), t144685, uint32_t(3)); }); });
(void)({ const Value t144686 = p_68103; ({ const Value t144687[] = {Value(0.33), Value(0.47), Value(function(w10762, "", 1, {s2_68104, f3_68105, d_68106, w_68107}, 2)), Value((truthy(get(s2_68104, NM(488), SITE(99654))) ? (-0.6) : 0.0))}; invoke(t144686, NM(419), SITE(99655), t144687, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t144688 = p_68103; ({ const Value t144689[] = {glue({TX(7472), Value((0.04 + (tail3_68110 * 0.6))), TX(7473), Value((0.1 + tail3_68110))}), Value(0.0), f3_68105, Value(0.04)}; invoke(t144688, NM(248), SITE(99656), t144689, uint32_t(4)); }); });
(void)({ const Value t144690 = p_68103; ({ const Value t144691[] = {glue({TX(7474), Value((0.2 + br_68109)), TX(1757), Value((0.24 + br_68109)), TX(7475), Value((0.25 + br_68109)), TX(7476)}), f3_68105}; invoke(t144690, NM(248), SITE(99657), t144691, uint32_t(2)); }); });
(void)({ const Value t144692 = p_68103; ({ const Value t144693[] = {glue({TX(7477)}), f3_68105}; invoke(t144692, NM(248), SITE(99658), t144693, uint32_t(2)); }); });
(void)({ const Value t144694 = p_68103; ({ const Value t144695[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_68107, Value(0.045)}; invoke(t144694, NM(285), SITE(99659), t144695, uint32_t(3)); }); });
if (equal(get(s2_68104, NM(1825), SITE(99660)), TX(376))) {
(void)({ const Value t144696 = p_68103; ({ const Value t144697[] = {Value(0.55), Value(0.25), Value(function(w10763, "", 1, {s2_68104, f3_68105, d_68106, w_68107}, 2))}; invoke(t144696, NM(419), SITE(99661), t144697, uint32_t(3)); }); });
} else {
(void)({ const Value t144698 = p_68103; ({ const Value t144699[] = {Value(0.56), Value(0.1), Value(function(w10764, "", 1, {s2_68104, f3_68105, d_68106, w_68107}, 2)), Value((-0.12))}; invoke(t144698, NM(419), SITE(99662), t144699, uint32_t(4)); }); });
}
return undefined;
}
// function 56759
Value w10774(const Call& c) { (void)c;     Value p2_68146 = c[0]; 
(void)({ const Value t144789 = p2_68146; ({ const Value t144790[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2756)}; invoke(t144789, NM(158), SITE(99715), t144790, uint32_t(5)); }); });
return undefined;
}
// constructor 57664
Value w10852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t145204 = Value(array()); set(self, NM(204), t145204, SITE(99935)); t145204; });
(void)({ const Value t145205 = null; set(self, NM(153), t145205, SITE(99936)); t145205; });
(void)({ const Value t145206 = construct(global(NM(439), SITE(99937)), nullptr, uint32_t(0)); set(self, NM(2928), t145206, SITE(99938)); t145206; });
(void)({ const double t145207 = 0.0; set(self, NM(146), Value(t145207), SITE(99939)); t145207; });
(void)({ const Value t145209 = ({ const Value t145208[] = {Value(5370791.0)}; call(G.dice4_1991, undefined, t145208, uint32_t(1)); }); set(self, NM(1347), t145209, SITE(99940)); t145209; });
return self;
}
// cloud 57879
Value w10869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_68528 = c[0]; 
const Value t145658 = K2_68528; needObject(t145658); Value L5_68529 = get(t145658, NM(192), SITE(100259)); Value mixc17_68530 = get(t145658, NM(264), SITE(100260)); Value world_68531 = get(t145658, NM(150), SITE(100261)); Value S37_68532 = get(world_68531, NM(1856), SITE(100262)); Value t_68533 = get(S37_68532, NM(318), SITE(100263)); bool salt_68534 = equal(get(S37_68532, NM(524), SITE(100264)), TX(1898)); Value c2_68535 = ({ const Value t145659[] = {({ const Value t145660 = L5_68529; ({ const Value t145661[] = {(salt_68534 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t145662 = t_68533; ({ const Value t145663[] = {Value(function(w10870, "", 2, {}, 2))}; invoke(t145662, NM(16), SITE(100265), t145663, uint32_t(1)); }); }))}; invoke(t145660, NM(297), SITE(100266), t145661, uint32_t(1)); }); }), get(L5_68529, NM(303), SITE(100267)), Value((salt_68534 ? 0.06 : 0.08))}; call(mixc17_68530, undefined, t145659, uint32_t(3)); });
return ({ const Value t145664[] = {c2_68535, ({ const Value t145665 = t_68533; ({ const Value t145666[] = {Value(function(w10871, "", 1, {}, 2))}; invoke(t145665, NM(16), SITE(100268), t145666, uint32_t(1)); }); }), Value((0.8 * num(get(L5_68529, NM(224), SITE(100269)))))}; call(mixc17_68530, undefined, t145664, uint32_t(3)); });
}
// tyres 60424
Value w11021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69418 = c[0]; Value d_69419 = c[1]; Value t147342 = c[2]; if (t147342.undef()) t147342 = Value(4.0); Value n3_69420 = t147342; 
(void)({ const Value t147343 = self; ({ const Value t147344[] = {X_69418, d_69419}; invoke(t147343, NM(54), SITE(101202), t147344, uint32_t(2)); }); });
{ double i_69421 = 0.0;
for (; less(Value(i_69421), n3_69420, 0); (i_69421 = (i_69421 + 1.0))) {
(void)({ const Value t147346 = self; ({ const Value t147347[] = {X_69418, add(X_69418, Value(0.62)), d_69419, add(d_69419, Value(0.62)), Value((i_69421 * 0.21)), Value(((i_69421 * 0.21) + 0.19)), ({ const Value t147348[] = {get(G.C2_2107, NM(939), SITE(101203)), Value((1.0 + (0.25 * double(i32(i_69421) & i32(1.0)))))}; call(G.dim_2106, undefined, t147348, uint32_t(2)); })}; invoke(t147346, NM(113), SITE(101204), t147347, uint32_t(7)); }); });
} }
return undefined;
}
// build 61134
Value w11084(const Call& c) { Globals& G = *now_; (void)c;     Value K2_69815 = c[0]; Value X_69816 = c[1]; Value near14_69817 = c[2]; Value s2_69818 = c[3]; 
Value n3_69819 = get(K2_69815, NM(146), SITE(101719)); bool L5_69820 = less(s2_69818, Value(0.0), 0); Value lime_69821 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_69822 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_69823 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_69824 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_69825 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_69826 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_69827 = get(get(K2_69815, NM(1856), SITE(101720)), NM(330), SITE(101721)); Value h4_69829 = Value(function(w11086, "h4", 0, {n3_69819, s2_69818}, 2));
if (less(near14_69817, Value(0.1), 1)) {
{ Box* X02_69837 = box(Value((num(X_69816) - 3.4)));
for (bool t148404 = false;; t148404 = true) { if (t148404) { X02_69837 = box(X02_69837->v);  } if (!({ Value t148405 = X02_69837->v; less(t148405, add(X_69816, Value(30.0)), 0); })) break;
{
double w_69838 = (2.4 + ((5.5 * num(({ const Value t148406 = K2_69815; invoke(t148406, NM(158), SITE(101722), nullptr, uint32_t(0)); }))) * num(near14_69817))); double e_69839 = ({ Value t148407 = add(X02_69837->v, Value(w_69838)); Jmin(num(t148407), num(add(X_69816, Value(30.4)))); }); Value kind3_69840 = element(({ const Value t148409 = ({ const Value t148408[] = {s2_69818}; call(G.runs_2117, undefined, t148408, uint32_t(1)); }); ({ const Value t148410[] = {Value(function(w11087, "", 1, {Value(reinterpret_cast<uint64_t>(X02_69837), 0)}, 2))}; invoke(t148409, NM(381), SITE(101723), t148410, uint32_t(1)); }); }), 2.0); double d_69841 = ({ double t148412 = (equal(kind3_69840, TX(7625)) ? 1.7 : (equal(kind3_69840, TX(1517)) ? 3.0 : (equal(kind3_69840, TX(7624)) ? 1.1 : 0.95))); (t148412 + (0.5 * num(({ const Value t148411 = K2_69815; invoke(t148411, NM(158), SITE(101724), nullptr, uint32_t(0)); })))); }); Value thick_69842 = ({ const Value t148413 = K2_69815; invoke(t148413, NM(158), SITE(101725), nullptr, uint32_t(0)); });
if ((f11085(X02_69837->v, Value(e_69839), g_69827) && ({ Value t148415 = ({ const Value t148414 = K2_69815; invoke(t148414, NM(158), SITE(101726), nullptr, uint32_t(0)); }); less(t148415, Value((0.35 + (0.65 * num(near14_69817)))), 0); }))) {
{
{ double x2_69844 = num(add(X02_69837->v, Value(0.3)));
for (; (x2_69844 < e_69839); (void)(x2_69844 = ({ double t148417 = x2_69844; (t148417 + (0.62 + (0.5 * num(({ const Value t148416 = K2_69815; invoke(t148416, NM(158), SITE(101727), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_69840, TX(7625)) && less(({ const Value t148419 = K2_69815; invoke(t148419, NM(158), SITE(101728), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t148420 = K2_69815; ({ const Value t148421[] = {Value((x2_69844 - 0.3)), Value((x2_69844 + 0.3)), Value((d_69841 - 0.35)), Value(d_69841), Value(0.0), Value(0.42), ({ const Value t148422[] = {get(G.C2_2107, NM(3181), SITE(101729)), Value(0.9)}; call(G.dim_2106, undefined, t148422, uint32_t(2)); })}; invoke(t148420, NM(113), SITE(101730), t148421, uint32_t(7)); }); });
(void)({ const Value t148423 = K2_69815; ({ const Value t148424[] = {Value(x2_69844), Value((d_69841 - 0.2)), Value(0.44), Value(1.0)}; invoke(t148423, NM(1424), SITE(101731), t148424, uint32_t(4)); }); });
}
} else {
(void)({ const Value t148425 = K2_69815; ({ const Value t148426[] = {Value(x2_69844), Value((d_69841 + (0.5 * num(({ const Value t148427 = K2_69815; invoke(t148427, NM(158), SITE(101732), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t148425, NM(1424), SITE(101733), t148426, uint32_t(3)); }); });
}
if ((less(thick_69842, Value(0.4), 1) && less(({ const Value t148428 = K2_69815; invoke(t148428, NM(158), SITE(101734), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t148429 = K2_69815; ({ const Value t148430[] = {Value((x2_69844 + 0.3)), Value(((d_69841 + 0.85) + (0.3 * num(({ const Value t148431 = K2_69815; invoke(t148431, NM(158), SITE(101735), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t148429, NM(1424), SITE(101736), t148430, uint32_t(3)); }); });
}
if ((less(thick_69842, Value(0.82), 1) && less(({ const Value t148432 = K2_69815; invoke(t148432, NM(158), SITE(101737), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t148433 = K2_69815; ({ const Value t148434[] = {Value(x2_69844), Value((d_69841 + 1.6)), Value(0.66)}; invoke(t148433, NM(1424), SITE(101738), t148434, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X02_69837->v = Value(((e_69839 + 0.7) + ({ double t148436 = (3.6 * num(({ const Value t148435 = K2_69815; invoke(t148435, NM(158), SITE(101739), nullptr, uint32_t(0)); }))); (t148436 * (1.3 - num(near14_69817))); }))));
}
} }
}
for (Walk t148437(listed({listed({Value(0.0), TX(7635)}), listed({get(K2_69815, NM(312), SITE(101740)), TX(7635)})})); t148437.next();) { const Value t148438 = listOf(t148437.now()); Value Q6_69845 = element(t148438, 0.0); Value t_69846 = element(t148438, 1.0);
if ((less(Q6_69845, Value((num(X_69816) - 4.0)), 3) && less(Q6_69845, add(X_69816, Value(30.0)), 0))) {
{
(void)({ const Value t148439 = K2_69815; ({ const Value t148440[] = {Q6_69845, Value(0.7)}; invoke(t148439, NM(54), SITE(101741), t148440, uint32_t(2)); }); });
(void)({ const Value t148441 = K2_69815; ({ const Value t148442[] = {Value((num(Q6_69845) - 0.3)), add(Q6_69845, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_69821}; invoke(t148441, NM(113), SITE(101742), t148442, uint32_t(7)); }); });
(void)({ const Value t148443 = K2_69815; ({ const Value t148444[] = {Value((num(Q6_69845) - 0.3)), add(Q6_69845, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t148443, NM(367), SITE(101743), t148444, uint32_t(6)); }); });
(void)({ const Value t148445 = K2_69815; ({ const Value t148446[] = {t_69846, Q6_69845, Value(0.5), Value(0.6), Value(0.1), get(G.C2_2107, NM(224), SITE(101744))}; invoke(t148445, NM(1854), SITE(101745), t148446, uint32_t(6)); }); });
(void)({ const Value t148447 = K2_69815; ({ const Value t148448[] = {TX(7636), Q6_69845, Value(0.26), Value(0.6), Value(0.16), get(G.C2_2107, NM(224), SITE(101746))}; invoke(t148447, NM(1854), SITE(101747), t148448, uint32_t(6)); }); });
}
}
}
Box* x_69830 = box(X_69816); Value end2_69831 = add(X_69816, Value(25.0));

if ((L5_69820 && equal(n3_69819, Value((-1.0))))) {
{
(void)({ const Value t148449 = K2_69815; ({ const Value t148450[] = {add(X_69816, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t148449, NM(2165), SITE(101748), t148450, uint32_t(3)); }); });
(void)({ const Value t148451 = K2_69815; ({ const Value t148452[] = {add(X_69816, Value(23.0)), Value(2.8)}; invoke(t148451, NM(2739), SITE(101749), t148452, uint32_t(2)); }); });
(void)({ const Value t148453 = K2_69815; ({ const Value t148454[] = {add(X_69816, Value(27.4)), Value(2.6)}; invoke(t148453, NM(1506), SITE(101750), t148454, uint32_t(2)); }); });
(void)({ const Value t148455 = K2_69815; ({ const Value t148456[] = {add(X_69816, Value(12.0)), Value(2.6)}; invoke(t148455, NM(3191), SITE(101751), t148456, uint32_t(2)); }); });
(void)({ const Value t148457 = K2_69815; ({ const Value t148458[] = {add(X_69816, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_69823, 3.0)}; invoke(t148457, NM(1228), SITE(101752), t148458, uint32_t(5)); }); });
{ double i_69849 = 0.0;
for (; (i_69849 < 4.0); (i_69849 = (i_69849 + 1.0))) {
(void)({ const Value t148460 = K2_69815; ({ const Value t148461[] = {({ Value t148462 = add(X_69816, Value(3.0)); add(t148462, Value((i_69849 * 1.5))); }), Value(4.4), element(CHAIR_69826, i_69849)}; invoke(t148460, NM(756), SITE(101753), t148461, uint32_t(3)); }); });
} }
(void)(end2_69831 = X_69816);
}
} else {
if ((L5_69820 && equal(n3_69819, Value(0.0)))) {
{
(void)({ const Value t148463 = K2_69815; ({ const Value t148464[] = {Value((num(x_69830->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t148463, NM(2858), SITE(101754), t148464, uint32_t(3)); }); });
(void)({ const Value t148465 = K2_69815; ({ const Value t148466[] = {add(x_69830->v, Value(4.0)), Value(3.4)}; invoke(t148465, NM(54), SITE(101755), t148466, uint32_t(2)); }); });
(void)({ const Value t148467 = K2_69815; ({ const Value t148468[] = {add(x_69830->v, Value(1.4)), add(x_69830->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_2107, NM(823), SITE(101756))}; invoke(t148467, NM(113), SITE(101757), t148468, uint32_t(7)); }); });
for (Walk t148469(listed({Value(1.02), Value(1.36)})); t148469.next();) { Value y_69850 = t148469.now();
(void)({ const Value t148470 = K2_69815; ({ const Value t148471[] = {add(x_69830->v, Value(1.4)), add(y_69850, Value(0.12)), Value(3.38), add(x_69830->v, Value(6.4)), add(y_69850, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t148472[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_69850, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim_2106, undefined, t148472, uint32_t(2)); })}; invoke(t148470, NM(778), SITE(101758), t148471, uint32_t(8)); }); });
}
(void)({ const Value t148473 = K2_69815; ({ const Value t148474[] = {listed({add(x_69830->v, Value(3.4)), add(x_69830->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t148473, NM(1543), SITE(101759), t148474, uint32_t(3)); }); });
for (Walk t148475(listed({Value(1.5), Value(6.3)})); t148475.next();) { Value q2_69851 = t148475.now();
for (Walk t148476(listed({Value(3.45), Value(5.5)})); t148476.next();) { Value e_69852 = t148476.now();
(void)({ const Value t148477 = K2_69815; ({ const Value t148478[] = {add(x_69830->v, q2_69851), e_69852, Value(1.0), Value(3.9), Value(0.08), bam_69822}; invoke(t148477, NM(498), SITE(101760), t148478, uint32_t(6)); }); });
}
}
(void)({ const Value t148479 = K2_69815; ({ const Value t148480[] = {add(x_69830->v, Value(2.2)), add(x_69830->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_2107, NM(823), SITE(101761))}; invoke(t148479, NM(113), SITE(101762), t148480, uint32_t(7)); }); });
(void)({ const Value t148481 = K2_69815; ({ const Value t148482[] = {add(x_69830->v, Value(2.4)), add(x_69830->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t148481, NM(113), SITE(101763), t148482, uint32_t(7)); }); });
(void)({ const Value t148483 = K2_69815; ({ const Value t148484[] = {add(x_69830->v, Value(3.2)), add(x_69830->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t148483, NM(113), SITE(101764), t148484, uint32_t(7)); }); });
(void)({ const Value t148485 = K2_69815; ({ const Value t148486[] = {add(x_69830->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t148485, NM(1424), SITE(101765), t148486, uint32_t(5)); }); });
(void)({ const Value t148487 = K2_69815; ({ const Value t148488[] = {add(x_69830->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t148487, NM(1424), SITE(101766), t148488, uint32_t(5)); }); });
(void)({ const Value t148489 = K2_69815; ({ const Value t148490[] = {add(x_69830->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_69823, 0.0), Value(3.8)}; invoke(t148489, NM(1228), SITE(101767), t148490, uint32_t(6)); }); });
(void)({ const Value t148491 = K2_69815; ({ const Value t148492[] = {add(x_69830->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t148491, NM(3192), SITE(101768), t148492, uint32_t(4)); }); });
(void)({ const Value t148493 = K2_69815; ({ const Value t148494[] = {add(x_69830->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t148493, NM(3191), SITE(101769), t148494, uint32_t(4)); }); });
(void)({ const Value t148495 = K2_69815; ({ const Value t148496[] = {add(x_69830->v, Value(9.0)), Value(5.2), Value(3.0), add(x_69830->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_2107, NM(224), SITE(101770))}; invoke(t148495, NM(778), SITE(101771), t148496, uint32_t(8)); }); });
(void)({ const Value t148497 = K2_69815; ({ const Value t148498[] = {add(x_69830->v, Value(15.0)), Value(4.6)}; invoke(t148497, NM(54), SITE(101772), t148498, uint32_t(2)); }); });
for (Walk t148499(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_69821}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t148499.next();) { const Value t148500 = listOf(t148499.now()); Value a2_69853 = element(t148500, 0.0); Value b_69854 = element(t148500, 1.0); Value y_69855 = element(t148500, 2.0); Value z_69856 = element(t148500, 3.0); Value q2_69857 = element(t148500, 4.0);
{
(void)({ const Value t148501 = K2_69815; ({ const Value t148502[] = {listed({listed({add(x_69830->v, a2_69853), y_69855, Value(4.6)}), listed({add(x_69830->v, b_69854), add(y_69855, Value(0.07)), Value(4.6)}), listed({add(x_69830->v, b_69854), add(z_69856, Value(0.05)), Value(4.6)}), listed({add(x_69830->v, a2_69853), z_69856, Value(4.6)})}), q2_69857}; invoke(t148501, NM(838), SITE(101773), t148502, uint32_t(2)); }); });
(void)({ const Value t148503 = K2_69815; ({ const Value t148504[] = {add(x_69830->v, a2_69853), add(x_69830->v, b_69854), add(y_69855, Value(0.8)), add(y_69855, Value(0.83)), Value(4.59), ({ const Value t148505[] = {q2_69857, Value(0.86)}; call(G.dim_2106, undefined, t148505, uint32_t(2)); })}; invoke(t148503, NM(367), SITE(101774), t148504, uint32_t(6)); }); });
}
}
(void)({ const Value t148506 = K2_69815; ({ const Value t148507[] = {TX(7637), add(x_69830->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t148506, NM(1854), SITE(101775), t148507, uint32_t(6)); }); });
(void)({ const Value t148508 = K2_69815; ({ const Value t148509[] = {TX(7638), add(x_69830->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t148508, NM(1854), SITE(101776), t148509, uint32_t(6)); }); });
for (Walk t148510(listed({Value(10.9), Value(15.5), Value(19.9)})); t148510.next();) { Value q2_69858 = t148510.now();
(void)({ const Value t148511 = K2_69815; ({ const Value t148512[] = {add(x_69830->v, q2_69858), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_69822}; invoke(t148511, NM(498), SITE(101777), t148512, uint32_t(6)); }); });
}
(void)({ const Value t148513 = K2_69815; ({ const Value t148514[] = {add(x_69830->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t148513, NM(3192), SITE(101778), t148514, uint32_t(4)); }); });
(void)({ const Value t148515 = K2_69815; ({ const Value t148516[] = {add(x_69830->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t148515, NM(1858), SITE(101779), t148516, uint32_t(4)); }); });
(void)(end2_69831 = X_69816);
}
} else {
if ((!L5_69820 && equal(n3_69819, Value(0.0)))) {
{
(void)({ const Value t148517 = K2_69815; ({ const Value t148518[] = {add(x_69830->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t148517, NM(3193), SITE(101780), t148518, uint32_t(4)); }); });
(void)({ const Value t148519 = K2_69815; ({ const Value t148520[] = {x_69830->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_69823, 1.0), Value(4.2)}; invoke(t148519, NM(1228), SITE(101781), t148520, uint32_t(6)); }); });
(void)({ const Value t148521 = K2_69815; ({ const Value t148522[] = {add(x_69830->v, Value(11.0)), Value(2.7)}; invoke(t148521, NM(3191), SITE(101782), t148522, uint32_t(2)); }); });
(void)({ const Value t148523 = K2_69815; ({ const Value t148524[] = {add(x_69830->v, Value(12.0)), Value(3.4), element(PAINTS2_69825, 0.0), Value(9.0)}; invoke(t148523, NM(3194), SITE(101783), t148524, uint32_t(4)); }); });
(void)({ const Value t148525 = K2_69815; ({ const Value t148526[] = {add(x_69830->v, Value(19.2)), Value(2.5)}; invoke(t148525, NM(2739), SITE(101784), t148526, uint32_t(2)); }); });
(void)(end2_69831 = X_69816);
(void)(x_69830->v = add(X_69816, Value(29.6)));
(void)f11088(3.0, Value(function(w11089, "", 1, {K2_69815, SHEET4_69823}, 2)), x_69830, g_69827);
}
} else {
if (equal(n3_69819, Value((L5_69820 ? 1.0 : 2.0)))) {
{
(void)f11088(7.0, Value(function(w11090, "", 1, {K2_69815}, 2)), x_69830, g_69827);
(void)({ const Value t148527 = K2_69815; ({ const Value t148528[] = {add(x_69830->v, Value(0.3)), Value(2.6), element(CHAIR_69826, 0.0)}; invoke(t148527, NM(756), SITE(101785), t148528, uint32_t(3)); }); });
(void)(x_69830->v = add(x_69830->v, Value(1.4)));
(void)({ const Value t148529 = K2_69815; ({ const Value t148530[] = {x_69830->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t148529, NM(2858), SITE(101786), t148530, uint32_t(3)); }); });
(void)({ const Value t148531 = K2_69815; ({ const Value t148532[] = {Value((num(x_69830->v) - 4.4)), Value((num(x_69830->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_2107, NM(823), SITE(101787))}; invoke(t148531, NM(113), SITE(101788), t148532, uint32_t(7)); }); });
(void)({ const Value t148533 = K2_69815; ({ const Value t148534[] = {listed({Value((num(x_69830->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t148533, NM(1543), SITE(101789), t148534, uint32_t(3)); }); });
{ double i_69861 = 0.0;
for (; (i_69861 < 6.0); (i_69861 = (i_69861 + 1.0))) {
(void)({ const Value t148536 = K2_69815; ({ const Value t148537[] = {Value(({ double t148538 = (num(x_69830->v) - 4.0); (t148538 + (i_69861 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t148536, NM(1424), SITE(101790), t148537, uint32_t(4)); }); });
} }
(void)(x_69830->v = add(x_69830->v, Value(4.0)));
(void)(end2_69831 = add(X_69816, Value(25.0)));
}
} else {
if (equal(n3_69819, Value((L5_69820 ? 2.0 : 1.0)))) {
{
(void)f11088(3.4, Value(function(w11091, "", 1, {K2_69815, SHEET4_69823}, 2)), x_69830, g_69827);
(void)f11088(3.6, Value(function(w11092, "", 1, {K2_69815, SHEET4_69823, PAINTS2_69825}, 2)), x_69830, g_69827);
(void)f11088(3.0, Value(function(w11093, "", 1, {K2_69815, PAINTS2_69825}, 2)), x_69830, g_69827);
(void)({ const Value t148539 = K2_69815; ({ const Value t148540[] = {x_69830->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t148539, NM(1858), SITE(101791), t148540, uint32_t(4)); }); });
(void)({ const Value t148541 = K2_69815; ({ const Value t148542[] = {add(x_69830->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t148541, NM(1858), SITE(101792), t148542, uint32_t(4)); }); });
(void)(x_69830->v = add(x_69830->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t148543 = x_69830->v; less(t148543, end2_69831, 0); })) {
{
Value q2_69867 = ({ const Value t148544 = K2_69815; invoke(t148544, NM(158), SITE(101793), nullptr, uint32_t(0)); });
if (({ Value t148546 = ({ const Value t148545 = K2_69815; invoke(t148545, NM(158), SITE(101794), nullptr, uint32_t(0)); }); less(t148546, Value((0.25 + (0.75 * num(near14_69817)))), 1); })) {
{
(void)(x_69830->v = ({ Value t148548 = x_69830->v; add(t148548, Value((5.0 + (3.0 * num(({ const Value t148547 = K2_69815; invoke(t148547, NM(158), SITE(101795), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_69867, Value(0.2), 0)) {
(void)f11088(8.0, Value(function(w11094, "", 1, {K2_69815, PAINTS2_69825}, 2)), x_69830, g_69827);
} else {
if (less(q2_69867, Value(0.33), 0)) {
(void)f11088(6.4, Value(function(w11095, "", 1, {K2_69815}, 2)), x_69830, g_69827);
} else {
if (less(q2_69867, Value(0.46), 0)) {
(void)f11088(6.0, Value(function(w11096, "", 1, {K2_69815}, 2)), x_69830, g_69827);
} else {
if (less(q2_69867, Value(0.58), 0)) {
(void)f11088(5.0, Value(function(w11097, "", 1, {K2_69815, SHEET4_69823, CHAIR_69826}, 2)), x_69830, g_69827);
} else {
if (less(q2_69867, Value(0.68), 0)) {
(void)f11088(3.4, Value(function(w11098, "", 1, {K2_69815, SHEET4_69823}, 2)), x_69830, g_69827);
} else {
if (less(q2_69867, Value(0.78), 0)) {
(void)f11088(4.4, Value(function(w11099, "", 1, {K2_69815, lime_69821}, 2)), x_69830, g_69827);
} else {
if (less(q2_69867, Value(0.88), 0)) {
(void)f11088(8.0, Value(function(w11100, "", 1, {K2_69815}, 2)), x_69830, g_69827);
} else {
(void)f11088(4.0, Value(function(w11101, "", 1, {K2_69815}, 2)), x_69830, g_69827);
}
}
}
}
}
}
}
}
}
if (less(X_69816, add(get(K2_69815, NM(312), SITE(101796)), Value(90.0)), 0)) {
{

Value k_69882 = (L5_69820 ? n3_69819 : ({ Value t148550 = ({ Value t148549 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t148549, Jmod(num(add(n3_69819, Value(40.0))), 4.0)); }); add(t148550, Value((less(n3_69819, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_69882, Value((-1.0))) || equal(k_69882, Value((-2.0))))) {
{
(void)({ Value t148551 = add(X_69816, Value(1.0)); f11103(t148551, 9.5, 0.0, made(SHAPE(1780), {Value(0.8), Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
(void)({ const Value t148552 = K2_69815; ({ const Value t148553[] = {add(X_69816, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t148552, NM(291), SITE(101797), t148553, uint32_t(4)); }); });
(void)({ Value t148554 = add(X_69816, Value(18.0)); f11103(t148554, 15.0, 1.0, made(SHAPE(1781), {Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
}
} else {
if (equal(k_69882, Value(0.0))) {
{
(void)({ Value t148555 = add(X_69816, Value(0.4)); f11103(t148555, 11.0, 0.0, made(SHAPE(1780), {Value(0.9), Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
(void)({ const Value t148556 = K2_69815; ({ const Value t148557[] = {add(X_69816, Value(15.0)), Value(19.0)}; invoke(t148556, NM(1551), SITE(101798), t148557, uint32_t(2)); }); });
(void)({ const Value t148558 = K2_69815; ({ const Value t148559[] = {add(X_69816, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t148558, NM(291), SITE(101799), t148559, uint32_t(4)); }); });
(void)({ Value t148560 = add(X_69816, Value(23.5)); f11103(t148560, 12.5, 1.0, made(SHAPE(1781), {Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
(void)({ const Value t148561 = K2_69815; ({ const Value t148562[] = {add(X_69816, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t148561, NM(291), SITE(101800), t148562, uint32_t(4)); }); });
}
} else {
if (equal(k_69882, Value(1.0))) {
{
double w_69896 = ({ Value t148563 = add(X_69816, Value(1.0)); f11103(t148563, 7.6, 0.0, made(SHAPE(1782), {Value(1.0), Value(1.0), Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
(void)({ Value t148564 = add(add(X_69816, Value(2.6)), Value(w_69896)); f11103(t148564, 8.6, 1.0, made(SHAPE(1783), {Value(0.7), Value(0.7)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
(void)({ const Value t148565 = K2_69815; ({ const Value t148566[] = {add(X_69816, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t148565, NM(291), SITE(101801), t148566, uint32_t(4)); }); });
(void)({ Value t148567 = add(X_69816, Value(22.0)); f11103(t148567, 13.0, 2.0, made(SHAPE(1781), {Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
}
} else {
if (equal(k_69882, Value(2.0))) {
{
(void)({ const Value t148568 = K2_69815; ({ const Value t148569[] = {add(X_69816, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t148568, NM(3195), SITE(101802), t148569, uint32_t(3)); }); });
(void)({ const Value t148570 = K2_69815; ({ const Value t148571[] = {add(X_69816, Value(7.0)), add(X_69816, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t148572[] = {get(G.C2_2107, NM(3179), SITE(101803)), Value(0.95)}; call(G.dim_2106, undefined, t148572, uint32_t(2)); })}; invoke(t148570, NM(113), SITE(101804), t148571, uint32_t(7)); }); });
(void)f11102(add(X_69816, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_69829, near14_69817, K2_69815);
(void)({ Value t148573 = add(X_69816, Value(19.5)); f11103(t148573, 9.0, 0.0, made(SHAPE(1784), {Value(1.0), Value(0.6)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
}
} else {
if (equal(k_69882, Value(3.0))) {
{
(void)({ const Value t148574 = K2_69815; ({ const Value t148575[] = {add(X_69816, Value(17.0)), Value(22.0)}; invoke(t148574, NM(557), SITE(101805), t148575, uint32_t(2)); }); });
(void)({ Value t148576 = add(X_69816, Value(1.0)); f11103(t148576, 10.0, 0.0, made(SHAPE(1781), {Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
(void)({ Value t148577 = add(X_69816, Value(9.0)); f11103(t148577, 12.5, 1.0, made(SHAPE(1785), {Value(1.0), Value(1.0), Value(0.6)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
(void)({ const Value t148578 = K2_69815; ({ const Value t148579[] = {add(X_69816, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t148578, NM(291), SITE(101806), t148579, uint32_t(4)); }); });
}
} else {
{
Value v_69897 = ({ const Value t148580[] = {Value(9.0)}; call(h4_69829, undefined, t148580, uint32_t(1)); });
if (less(v_69897, Value(0.55), 0)) {
(void)({ Value t148587 = ({ Value t148582 = add(X_69816, Value(2.0)); add(t148582, Value((6.0 * num(({ const Value t148581[] = {Value(10.0)}; call(h4_69829, undefined, t148581, uint32_t(1)); }))))); }); double t148588 = (9.0 + (5.0 * num(({ const Value t148583[] = {Value(11.0)}; call(h4_69829, undefined, t148583, uint32_t(1)); })))); f11103(t148587, t148588, 0.0, made(SHAPE(1786), {Value(0.5), Value(less(({ const Value t148584[] = {Value(12.0)}; call(h4_69829, undefined, t148584, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t148585[] = {Value(12.0)}; call(h4_69829, undefined, t148585, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t148586[] = {Value(13.0)}; call(h4_69829, undefined, t148586, uint32_t(1)); }), Value(0.4), 0))}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
}
if (less(v_69897, Value(0.4), 1)) {
(void)({ const Value t148589 = K2_69815; ({ const Value t148590[] = {({ Value t148592 = add(X_69816, Value(16.0)); add(t148592, Value((4.0 * num(({ const Value t148591[] = {Value(14.0)}; call(h4_69829, undefined, t148591, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t148593[] = {Value(15.0)}; call(h4_69829, undefined, t148593, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t148594[] = {Value(16.0)}; call(h4_69829, undefined, t148594, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t148589, NM(291), SITE(101807), t148590, uint32_t(4)); }); });
}
if (less(v_69897, Value(0.3), 0)) {
(void)({ Value t148596 = add(X_69816, Value(21.0)); double t148597 = (13.0 + (4.0 * num(({ const Value t148595[] = {Value(17.0)}; call(h4_69829, undefined, t148595, uint32_t(1)); })))); f11103(t148596, t148597, 1.0, made(SHAPE(1787), {Value(1.0)}), h4_69829, K2_69815, WALLS_69824, n3_69819, L5_69820, PAINTS2_69825, near14_69817); });
}
if ((Jmod(num(n3_69819), 5.0) == 2.0)) {
(void)({ const Value t148598 = K2_69815; ({ const Value t148599[] = {add(X_69816, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t148598, NM(3195), SITE(101808), t148599, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_69883 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r_69898 = 0.0;
for (; (r_69898 < 3.0); (r_69898 = (r_69898 + 1.0))) {
{ double i_69899 = 0.0;
for (; (i_69899 < 2.0); (i_69899 = (i_69899 + 1.0))) {
{
Value c2_69900 = element(CROP_69883, double(i32((num(({ const Value t148602[] = {Value(20.0), Value(r_69898), Value(i_69899)}; call(h4_69829, undefined, t148602, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r_69898 == 0.0) && less(element(c2_69900, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t148603 = K2_69815; ({ const Value t148604[] = {Value(({ double t148605 = (num(X_69816) - 3.6); (t148605 + (i_69899 * 17.0)); })), Value(({ double t148607 = (28.0 + (r_69898 * 13.0)); (t148607 + (2.0 * num(({ const Value t148606[] = {Value(21.0), Value(r_69898), Value(i_69899)}; call(h4_69829, undefined, t148606, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_69900, 0.0), ({ const Value t148608[] = {element(c2_69900, 1.0), Value((0.94 + (0.12 * num(({ const Value t148609[] = {Value(22.0), Value(r_69898), Value(i_69899)}; call(h4_69829, undefined, t148609, uint32_t(3)); })))))}; call(G.dim_2106, undefined, t148608, uint32_t(2)); })}; invoke(t148603, NM(3196), SITE(101809), t148604, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t148610[] = {Value(23.0)}; call(h4_69829, undefined, t148610, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t148611 = K2_69815; ({ const Value t148612[] = {add(X_69816, Value((26.0 * num(({ const Value t148613[] = {Value(24.0)}; call(h4_69829, undefined, t148613, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t148611, NM(291), SITE(101810), t148612, uint32_t(4)); }); });
}
}
}
if (less(X_69816, Value(330.0), 0)) {
{
for (Walk t148614(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t148614.next();) { Value a2_69901 = t148614.now();
{
(void)({ const Value t148615 = K2_69815; ({ const Value t148616[] = {add(X_69816, a2_69901), Value(2.3)}; invoke(t148615, NM(54), SITE(101811), t148616, uint32_t(2)); }); });
double lean5_69902 = (0.3 * (num(({ const Value t148617[] = {Value(30.0), a2_69901}; call(h4_69829, undefined, t148617, uint32_t(2)); })) - 0.5));
(void)({ const Value t148618 = K2_69815; ({ const Value t148619[] = {listed({listed({Value((num(add(X_69816, a2_69901)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_69816, a2_69901), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_69816, a2_69901), Value(0.04)), Value(lean5_69902)), Value((4.5 + (0.3 * num(({ const Value t148620 = K2_69815; invoke(t148620, NM(158), SITE(101812), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_69816, a2_69901)) - 0.04) + lean5_69902)), Value(4.5), Value(2.3)})}), bam_69822}; invoke(t148618, NM(838), SITE(101813), t148619, uint32_t(2)); }); });
(void)({ const Value t148621 = K2_69815; ({ const Value t148622[] = {listed({listed({add(X_69816, a2_69901), Value(0.0), Value(2.26)}), listed({add(X_69816, a2_69901), Value(0.0), Value(2.34)}), listed({add(add(X_69816, a2_69901), Value(lean5_69902)), Value(4.5), Value(2.34)}), listed({add(add(X_69816, a2_69901), Value(lean5_69902)), Value(4.5), Value(2.26)})}), ({ const Value t148623[] = {bam_69822, Value(0.8)}; call(G.dim_2106, undefined, t148623, uint32_t(2)); })}; invoke(t148621, NM(838), SITE(101814), t148622, uint32_t(2)); }); });
if (less(({ const Value t148624[] = {Value(31.0), a2_69901}; call(h4_69829, undefined, t148624, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t148625 = K2_69815; ({ const Value t148626[] = {add(X_69816, a2_69901), add(add(X_69816, a2_69901), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t148627 = K2_69815; invoke(t148627, NM(158), SITE(101815), nullptr, uint32_t(0)); })))))}; invoke(t148625, NM(3188), SITE(101816), t148626, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_69819), 2.0) == 0.0)) {
(void)({ const Value t148628 = K2_69815; ({ const Value t148629[] = {Value((num(X_69816) - 2.6)), Value(2.9)}; invoke(t148628, NM(3184), SITE(101817), t148629, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_69819), 3.0) == 1.0)) {
(void)({ const Value t148630 = K2_69815; ({ const Value t148631[] = {add(X_69816, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t148632 = K2_69815; ({ const Value t148633[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_2107, NM(358), SITE(101818)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t148632, NM(1090), SITE(101819), t148633, uint32_t(1)); }); })}; invoke(t148630, NM(3185), SITE(101820), t148631, uint32_t(4)); }); });
}
if ((Jmod(num(n3_69819), 3.0) == 2.0)) {
(void)({ const Value t148634 = K2_69815; ({ const Value t148635[] = {Value((num(X_69816) - 2.2)), Value(2.4), Value(4.4)}; invoke(t148634, NM(3191), SITE(101821), t148635, uint32_t(3)); }); });
}
double E2_69833 = (-0.62);
if (L5_69820) {
{
if (equal(n3_69819, Value(0.0))) {
{
(void)({ const Value t148636 = K2_69815; ({ const Value t148637[] = {add(X_69816, Value(13.2)), Value((E2_69833 - 0.3)), element(CHAIR_69826, 0.0), Value(0.0)}; invoke(t148636, NM(756), SITE(101822), t148637, uint32_t(4)); }); });
}
}
if (equal(n3_69819, Value(1.0))) {
{
(void)({ const Value t148638 = K2_69815; ({ const Value t148639[] = {add(X_69816, Value(1.2)), Value((E2_69833 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t148638, NM(1858), SITE(101823), t148639, uint32_t(4)); }); });
(void)({ const Value t148640 = K2_69815; ({ const Value t148641[] = {add(X_69816, Value(15.0)), add(X_69816, Value(15.5)), Value(E2_69833), Value((E2_69833 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t148640, NM(113), SITE(101824), t148641, uint32_t(7)); }); });
}
}
if (equal(n3_69819, Value(2.0))) {
{
(void)({ const Value t148642 = K2_69815; ({ const Value t148643[] = {add(X_69816, Value(6.0)), Value((E2_69833 - 0.3)), Value(0.9)}; invoke(t148642, NM(2739), SITE(101825), t148643, uint32_t(3)); }); });
(void)({ const Value t148644 = K2_69815; ({ const Value t148645[] = {add(X_69816, Value(20.0)), Value((E2_69833 - 0.2)), element(CHAIR_69826, 1.0), Value(0.0)}; invoke(t148644, NM(756), SITE(101826), t148645, uint32_t(4)); }); });
}
}
if (equal(n3_69819, Value(4.0))) {
(void)({ const Value t148646 = K2_69815; ({ const Value t148647[] = {add(X_69816, Value(9.0)), Value((E2_69833 - 0.2)), element(CHAIR_69826, 3.0), Value(0.0)}; invoke(t148646, NM(756), SITE(101827), t148647, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_69819, Value(0.0))) {
{
(void)({ const Value t148648 = K2_69815; ({ const Value t148649[] = {add(X_69816, Value(7.2)), add(X_69816, Value(7.6)), Value((E2_69833 + 0.1)), Value((E2_69833 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t148648, NM(113), SITE(101828), t148649, uint32_t(7)); }); });
(void)({ const Value t148650 = K2_69815; ({ const Value t148651[] = {add(X_69816, Value(7.24)), add(X_69816, Value(7.56)), Value(0.36), Value(0.4), Value((E2_69833 + 0.12)), ({ const Value t148652[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim_2106, undefined, t148652, uint32_t(2)); })}; invoke(t148650, NM(367), SITE(101829), t148651, uint32_t(6)); }); });
}
}
if (equal(n3_69819, Value(1.0))) {
{
(void)({ const Value t148653 = K2_69815; ({ const Value t148654[] = {add(X_69816, Value(7.0)), Value((E2_69833 - 0.1)), element(CHAIR_69826, 2.0), Value(0.0)}; invoke(t148653, NM(756), SITE(101830), t148654, uint32_t(4)); }); });
(void)({ const Value t148655 = K2_69815; ({ const Value t148656[] = {add(X_69816, Value(21.0)), Value((E2_69833 - 0.2)), Value(1.0)}; invoke(t148655, NM(2739), SITE(101831), t148656, uint32_t(3)); }); });
}
}
if (equal(n3_69819, Value(2.0))) {
(void)({ const Value t148657 = K2_69815; ({ const Value t148658[] = {add(X_69816, Value(11.0)), Value(E2_69833), Value(2.0), Value((E2_69833 + 0.75))}; invoke(t148657, NM(3192), SITE(101832), t148658, uint32_t(4)); }); });
}
if (equal(n3_69819, Value(3.0))) {
(void)({ const Value t148659 = K2_69815; ({ const Value t148660[] = {add(X_69816, Value(8.0)), Value((E2_69833 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t148659, NM(1858), SITE(101833), t148660, uint32_t(4)); }); });
}
}
}
if ((less(near14_69817, Value(0.1), 1) && less(n3_69819, Value(1.0), 1))) {
{
Value a2_69903 = add(X_69816, Value((22.0 * num(({ const Value t148661[] = {Value(40.0)}; call(h4_69829, undefined, t148661, uint32_t(1)); })))));
if (f11085(a2_69903, add(a2_69903, Value(1.0)), g_69827)) {
{
(void)({ const Value t148662 = K2_69815; ({ const Value t148663[] = {a2_69903, Value(0.8)}; invoke(t148662, NM(54), SITE(101834), t148663, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_69819)) & i32(1.0)))) {
{
(void)({ const Value t148664 = K2_69815; ({ const Value t148665[] = {a2_69903, add(a2_69903, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t148664, NM(367), SITE(101835), t148665, uint32_t(6)); }); });
(void)({ const Value t148666 = K2_69815; ({ const Value t148667[] = {add(a2_69903, Value(0.06)), add(a2_69903, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t148668[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim_2106, undefined, t148668, uint32_t(2)); })}; invoke(t148666, NM(367), SITE(101836), t148667, uint32_t(6)); }); });
}
} else {
(void)({ const Value t148669 = K2_69815; ({ const Value t148670[] = {a2_69903, add(a2_69903, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t148669, NM(113), SITE(101837), t148670, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// puffs2 61668
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value e_69974 = c[0]; Value time_69975 = c[1]; Value t149025 = c[2]; if (t149025.undef()) t149025 = Value(0.0); Value wind_69976 = t149025; 
Value l_69977 = Value(array());
{ double i_69978 = 0.0;
for (; (i_69978 < 7.0); (i_69978 = (i_69978 + 1.0))) {
{
double u_69979 = Jmod(({ double t149028 = ({ double t149027 = (num(time_69975) * (0.32 + (0.04 * num(get(e_69974, NM(614), SITE(102037)))))); (t149027 + (i_69978 / 7.0)); }); (t149028 + (num(get(e_69974, NM(114), SITE(102038))) * 0.13)); }), 1.0);
(void)({ const Value t149029 = l_69977; ({ const Value t149030[] = {listed({Value(({ double t149036 = ({ double t149034 = (((({ double t149033 = (0.1 * std::sin(num(({ double t149031 = (i_69978 * 2.4); add(Value(t149031), get(e_69974, NM(114), SITE(102039))); })))); (t149033 + (num(({ const Value t149032[] = {wind_69976, Value((-5.0)), Value(5.0)}; call(G.clamp4_260, undefined, t149032, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_69979) * u_69979); (t149034 * num(get(e_69974, NM(614), SITE(102040)))); }); (t149036 + (0.04 * std::sin(({ double t149035 = (num(time_69975) * 1.7); (t149035 + i_69978); })))); })), ({ Value t149037 = get(e_69974, NM(8), SITE(102041)); add(t149037, Value((u_69979 * num(get(e_69974, NM(614), SITE(102042)))))); }), Value((num(get(e_69974, NM(158), SITE(102043))) * (0.6 + (3.2 * u_69979)))), Value(((num(get(e_69974, NM(126), SITE(102044))) * Jpow((1.0 - u_69979), 1.4)) * Jmin(1.0, (u_69979 * 9.0))))})}; invoke(t149029, NM(2), SITE(102045), t149030, uint32_t(1)); }); });
}
} }
return l_69977;
}
// gateOf 61958
Value w11119(const Call& c) { (void)c;     Value c2_69982 = c[0]; 
return made(SHAPE(1793), {get(c2_69982, NM(78), SITE(102057)), get(c2_69982, NM(76), SITE(102058)), get(c2_69982, NM(410), SITE(102059)), Value(8.0), Value(0.0), Value(0.3)});
}
// function 62504
Value w11137(const Call& c) { (void)c;     Value i_70118 = c[0]; 
return Value(equal(get(i_70118, NM(116), SITE(102210)), TX(217)));
}
// open 62513
Value w11139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70122 = c[0]; Value z_70123 = c[1]; 
Value seen2_70124 = ({ const Value t149342 = get(self, NM(360), SITE(102215)); ({ const Value t149343[] = {X_70122, z_70123}; invoke(t149342, NM(348), SITE(102216), t149343, uint32_t(2)); }); });
if (less(seen2_70124, Value(1.0), 0)) {
return seen2_70124;
}
(void)({ const Value t149344 = self; ({ const Value t149345[] = {X_70122, Value(1000000000.0), Value(0.0)}; invoke(t149344, NM(368), SITE(102217), t149345, uint32_t(3)); }); });
for (Walk t149346(get(self, NM(199), SITE(102218))); t149346.next();) { Value i_70125 = t149346.now();
if ((less(z_70123, ({ Value t149347 = get(i_70125, NM(139), SITE(102219)); add(t149347, Value((truthy(get(i_70125, NM(218), SITE(102220))) ? 25.0 : 0.0))); }), 0) && ({ double t149349 = std::fabs((num(X_70122) - num(get(i_70125, NM(78), SITE(102221))))); (t149349 < ({ double t149348 = (equal(get(i_70125, NM(116), SITE(102222)), TX(217)) ? 230.0 : 45.0); (t149348 + (num(z_70123) * 0.42)); })); }))) {
return Value((((equal(get(i_70125, NM(116), SITE(102224)), TX(217)) || equal(get(i_70125, NM(116), SITE(102225)), TX(7641))) || equal(get(i_70125, NM(116), SITE(102226)), TX(7642))) ? 0.12 : (truthy(get(i_70125, NM(218), SITE(102223))) ? 0.0 : 0.3)));
}
}
return Value(1.0);
}
// function 62841
Value w11172(const Call& c) { (void)c;     Value q2_70375 = c[0]; 
return element(q2_70375, 3.0);
}
// applecrates 69750
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71698 = c[0]; Value q2_71699 = c[1]; Value T6_71700 = c[2]; 
Value P15_71701 = f139(K2_71698, T6_71700, undefined);
{ double e_71702 = 0.0;
for (; (e_71702 < 5.0); (e_71702 = (e_71702 + 1.0))) {
{ double u_71703 = 0.0;
for (; ({ double t153009 = u_71703; (t153009 < ((e_71702 < 2.0) ? 3.0 : ((e_71702 < 4.0) ? 2.0 : 1.0))); }); (u_71703 = (u_71703 + 1.0))) {
{
(void)({ const Value t153010 = P15_71701; ({ const Value t153011[] = {Value(((-3.0) + (e_71702 * 1.35))), Value((u_71703 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t153010, NM(113), SITE(104460), t153011, uint32_t(5)); }); });
(void)({ const Value t153012 = P15_71701; ({ const Value t153013[] = {Value(((-2.9) + (e_71702 * 1.35))), Value(((u_71703 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_71702) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t153012, NM(113), SITE(104461), t153013, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t153014[] = {K2_71698}; call(G.out4_2323, undefined, t153014, uint32_t(1)); }))) {
{
(void)({ const Value t153015[] = {K2_71698, q2_71699, Value((-4.4)), made(SHAPE(1821), {Value(1.0), TX(979), Value(2.0), TX(6921)})}; call(G.one3_2326, undefined, t153015, uint32_t(4)); });
(void)({ const Value t153016 = K2_71698; ({ const Value t153017[] = {made(SHAPE(1822), {TX(1944), add(get(q2_71699, NM(78), SITE(104462)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7779), Value(0.0)}), get(q2_71699, NM(139), SITE(104463)), Value(function(w11423, "", 1, {K2_71698, q2_71699}, 2))}; invoke(t153016, NM(1583), SITE(104464), t153017, uint32_t(3)); }); });
}
}
return undefined;
}
// glow2 70513
Value w11498(const Call& c) { (void)c;     Value K2_72004 = c[0]; Value x_72005 = c[1]; Value y_72006 = c[2]; Value r_72007 = c[3]; Value col_72008 = c[4]; Value a2_72009 = c[5]; 
if (less(a2_72009, Value(0.02), 0)) {
return undefined;
}
const Value t153676 = K2_72004; needObject(t153676); Value c2_72010 = get(t153676, NM(160), SITE(104872)); Value g_72011 = ({ const Value t153677 = c2_72010; ({ const Value t153678[] = {x_72005, y_72006, Value(0.0), x_72005, y_72006, r_72007}; invoke(t153677, NM(44), SITE(104873), t153678, uint32_t(6)); }); });
(void)({ const Value t153679 = g_72011; ({ const Value t153680[] = {Value(0.0), ({ const Value t153681 = K2_72004; ({ const Value t153682[] = {col_72008, a2_72009}; invoke(t153681, NM(263), SITE(104874), t153682, uint32_t(2)); }); })}; invoke(t153679, NM(45), SITE(104875), t153680, uint32_t(2)); }); });
(void)({ const Value t153683 = g_72011; ({ const Value t153684[] = {Value(0.4), ({ const Value t153685 = K2_72004; ({ const Value t153686[] = {col_72008, Value((num(a2_72009) * 0.34))}; invoke(t153685, NM(263), SITE(104876), t153686, uint32_t(2)); }); })}; invoke(t153683, NM(45), SITE(104877), t153684, uint32_t(2)); }); });
(void)({ const Value t153687 = g_72011; ({ const Value t153688[] = {Value(1.0), ({ const Value t153689 = K2_72004; ({ const Value t153690[] = {col_72008, Value(0.0)}; invoke(t153689, NM(263), SITE(104878), t153690, uint32_t(2)); }); })}; invoke(t153687, NM(45), SITE(104879), t153688, uint32_t(2)); }); });
(void)({ const Value t153691 = g_72011; set(c2_72010, NM(27), t153691, SITE(104880)); t153691; });
(void)({ const Value t153692 = c2_72010; ({ const Value t153693[] = {Value((num(x_72005) - num(r_72007))), Value((num(y_72006) - num(r_72007))), Value((num(r_72007) * 2.0)), Value((num(r_72007) * 2.0))}; invoke(t153692, NM(46), SITE(104881), t153693, uint32_t(4)); }); });
return undefined;
}
// species 73332
Value w11738(const Call& c) { (void)c;     Value r_73204 = c[0]; 
return (less(r_73204, Value(0.4), 0) ? listed({TX(8123), Value(7.0), Value(13.0)}) : (less(r_73204, Value(0.7), 0) ? listed({TX(8124), Value(4.0), Value(7.0)}) : (less(r_73204, Value(0.9), 0) ? listed({TX(8122), Value(5.0), Value(9.0)}) : listed({TX(7945), Value(0.8), Value(1.5)}))));
}
// y 74650
double f11836(double a2_73713) { 
return ((22.0 + (13.0 * std::sin((a2_73713 * 0.09)))) + (6.0 * std::sin((a2_73713 * 0.21))));
}
// hillletter 75354
Value w11898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74103 = c[0]; Value i_74104 = c[1]; Value T6_74105 = c[2]; 
Value P15_74106 = ({ const Value t159062[] = {K2_74103, T6_74105, made(SHAPE(932), {({ const Value t159063 = K2_74103; ({ const Value t159064[] = {Value(0.5), get(T6_74105, NM(265), SITE(108111))}; invoke(t159063, NM(34), SITE(108112), t159064, uint32_t(2)); }); })})}; call(G.kit3_2511, undefined, t159062, uint32_t(3)); }); Value l_74107 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_74111 = 0.0;
for (; (e_74111 <= 24.0); (e_74111 = (e_74111 + 1.0))) {
{
double a2_74112 = ((-264.0) + (e_74111 * 22.0));
(void)({ const Value t159066 = l_74107; ({ const Value t159067[] = {listed({Value(a2_74112), Value(((((100.0 * std::exp((-Jpow(((a2_74112 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_74112 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t159068[] = {get(i_74104, NM(137), SITE(108113)), Value(e_74111)}; call(G.hash_264, undefined, t159068, uint32_t(2)); })))))})}; invoke(t159066, NM(2), SITE(108114), t159067, uint32_t(1)); }); });
}
} }
(void)({ const Value t159069 = l_74107; ({ const Value t159070[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t159069, NM(2), SITE(108115), t159070, uint32_t(1)); }); });
(void)({ const Value t159071 = P15_74106; ({ const Value t159072[] = {l_74107, ({ const Value t159073 = K2_74103; ({ const Value t159074[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t159073, NM(310), SITE(108116), t159074, uint32_t(2)); }); })}; invoke(t159071, NM(275), SITE(108117), t159072, uint32_t(2)); }); });
(void)({ const Value t159075[] = {K2_74103, P15_74106, l_74107, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade4_2524, undefined, t159075, uint32_t(5)); });
Value q2_74108 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_74109 = Jmod(num(get(i_74104, NM(137), SITE(108118))), 4.0); Value S37_74110 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_74109);
for (Walk t159076(S37_74110); t159076.next();) { Value p_74113 = t159076.now();
(void)({ const Value t159077 = P15_74106; ({ const Value t159078[] = {p_74113, q2_74108, Value(false)}; invoke(t159077, NM(275), SITE(108119), t159078, uint32_t(3)); }); });
}
return undefined;
}
// function 75687
Value w11942(const Call& c) { (void)c;     Value v_74351 = c[0]; 
return Value((num(v_74351) * 0.5));
}
// flock 75689
Value w11943(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74352 = c[0]; Value q2_74353 = c[1]; Value k_74354 = c[2]; Value n3_74355 = c[3]; Value wide4_74356 = c[4]; Value t159678 = c[5]; if (t159678.undef()) t159678 = Value(object()); Value o_74357 = t159678; 
{ Box* e_74358 = box(Value(0.0));
for (bool t159679 = false;; t159679 = true) { if (t159679) { e_74358 = box(e_74358->v); (e_74358->v = Value((num(e_74358->v) + 1.0)));
 } if (!less(e_74358->v, n3_74355, 0)) break;
{
double t_74360 = ({ double t159681 = ({ Value t159680 = get(K2_74352, NM(154), SITE(108516)); (num(t159680) * (0.1 + (0.06 * num(f11944(1.0, q2_74353, e_74358))))); }); (t159681 + (num(f11944(2.0, q2_74353, e_74358)) * 9.0)); });
(void)({ const Value t159682 = K2_74352; ({ const Value t159683[] = {(truthy(({ const Value t159684 = get(o_74357, NM(495), SITE(108518)); !truthy(t159684) ? t159684 : e_74358->v; })) ? get(o_74357, NM(495), SITE(108517)) : k_74354), ({ Value t159686 = get(q2_74353, NM(78), SITE(108519)); add(t159686, Value(((((num(({ Value t159685 = add(e_74358->v, Value(0.5)); add(t159685, Value((0.6 * (num(f11944(3.0, q2_74353, e_74358)) - 0.5)))); })) / num(n3_74355)) - 0.5) * 2.0) * num(wide4_74356)))); }), get(q2_74353, NM(139), SITE(108520)), made(SHAPE(1872), {Value((less(f11944(4.0, q2_74353, e_74358), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_74357, NM(562), SITE(108521))) ? Value(0.0) : ({ const Value t159687[] = {Value(std::sin(t_74360)), Value((-0.3)), Value(0.1)}; call(G.ease_263, undefined, t159687, uint32_t(3)); })), ({ double t159689 = ({ Value t159688 = get(K2_74352, NM(154), SITE(108522)); (num(t159688) * num(add(Value(1.0), f11944(5.0, q2_74353, e_74358)))); }); add(Value(t159689), e_74358->v); }), ({ Value t159693 = ({ const Value t159690 = get(o_74357, NM(993), SITE(108523)); truthy(t159690) ? t159690 : listed({TX(57)}); }); element(t159693, double(i32(({ Value t159692 = f11944(6.0, q2_74353, e_74358); (num(t159692) * num(lengthOf(({ const Value t159691 = get(o_74357, NM(993), SITE(108524)); truthy(t159691) ? t159691 : listed({Value(1.0)}); }), SITE(108525)))); })) | i32(0.0))); }), get(o_74357, NM(946), SITE(108526)), Value(({ Value t159695 = ({ const Value t159694 = get(o_74357, NM(164), SITE(108527)); truthy(t159694) ? t159694 : Value(1.0); }); (num(t159695) * (0.88 + (0.2 * num(f11944(7.0, q2_74353, e_74358))))); })), TX(8190), get(o_74357, NM(1017), SITE(108528))})}; invoke(t159682, NM(1114), SITE(108529), t159683, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 76897
Value w12084(const Call& c) { (void)c;   const Value n3_75120 = c.fn->held_()[0]; const Value a2_75116 = c.fn->held_()[1]; const Value d_75118 = c.fn->held_()[2]; const Value b_75117 = c.fn->held_()[3]; const Value e_75119 = c.fn->held_()[4]; const Value v_75123 = c.fn->held_()[5]; const Value r_75122 = c.fn->held_()[6]; const Value q2_75121 = c.fn->held_()[7];  Value K3_75124 = c[0]; Value P16_75125 = c[1]; 
return ({ const Value t161559 = P16_75125; ({ const Value t161560[] = {n3_75120, Value(function(w12085, "", 1, {n3_75120, a2_75116, d_75118, b_75117, e_75119, K3_75124, v_75123}, 2)), Value(Jmax(1.0, num(r_75122))), q2_75121}; invoke(t161559, NM(288), SITE(109710), t161560, uint32_t(4)); }); });
}
// species 78057
Value w12154(const Call& c) { (void)c;     Value r_75562 = c[0]; 
return (less(r_75562, Value(0.4), 0) ? listed({TX(8122), Value(7.0), Value(12.0)}) : (less(r_75562, Value(0.7), 0) ? listed({TX(7943), Value(1.0), Value(2.0)}) : listed({TX(7944), Value(1.0), Value(2.0)})));
}
// maize 78301
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75729 = c[0]; 
Value L5_75730 = Value(array()); double N9_75731 = 8.0;
{ Box* i_75732 = box(Value(0.0));
for (bool t162939 = false;; t162939 = true) { if (t162939) { i_75732 = box(i_75732->v); (i_75732->v = Value((num(i_75732->v) + 1.0)));
 } if (!less(i_75732->v, Value(N9_75731), 0)) break;
{
double x_75734 = ({ double t162940 = ((num(i_75732->v) - ((N9_75731 - 1.0) / 2.0)) * 0.13); (t162940 + (0.1 * (num(f12183(Value(1.0), s2_75729, i_75732)) - 0.5))); }); double t_75735 = ({ double t162941 = (0.6 + (0.32 * num(f12183(Value(2.0), s2_75729, i_75732)))); (t162941 - ((0.1 * std::fabs((num(i_75732->v) - ((N9_75731 - 1.0) / 2.0)))) / N9_75731)); }); double bend4_75736 = (0.1 * (num(f12183(Value(3.0), s2_75729, i_75732)) - 0.5));
Value m3_75738 = f12184(0.55, x_75734, bend4_75736, t_75735); Value e_75739 = f12184(1.0, x_75734, bend4_75736, t_75735);
(void)({ const Value t162942 = L5_75730; ({ const Value t162943[] = {listed({listed({Value((x_75734 - 0.013)), Value(0.0)}), listed({Value((num(element(m3_75738, 0.0)) - 0.01)), element(m3_75738, 1.0)}), listed({Value((num(element(e_75739, 0.0)) - 0.005)), element(e_75739, 1.0)}), listed({add(element(e_75739, 0.0), Value(0.005)), element(e_75739, 1.0)}), listed({add(element(m3_75738, 0.0), Value(0.01)), element(m3_75738, 1.0)}), listed({Value((x_75734 + 0.013)), Value(0.0)})})}; invoke(t162942, NM(2), SITE(110469), t162943, uint32_t(1)); }); });
double n3_75740 = (6.0 + double(i32((num(f12183(Value(4.0), s2_75729, i_75732)) * 2.0)) | i32(0.0)));
{ double k_75743 = 0.0;
for (; (k_75743 < n3_75740); (k_75743 = (k_75743 + 1.0))) {
{
double u_75744 = (0.16 + ((0.74 * ({ double t162945 = k_75743; (t162945 + (0.5 * num(f12183(Value((10.0 + k_75743)), s2_75729, i_75732)))); })) / n3_75740)); double d_75745 = (truthy(double(i32(({ double t162946 = k_75743; (t162946 + double(i32(num(i_75732->v)) & i32(1.0))); })) & i32(1.0))) ? 1.0 : (-1.0)); double r_75746 = ((0.17 + (0.1 * num(f12183(Value((20.0 + k_75743)), s2_75729, i_75732)))) * (1.0 - (0.45 * std::fabs((u_75744 - 0.5))))); double up6_75747 = (0.07 + (0.07 * num(f12183(Value((30.0 + k_75743)), s2_75729, i_75732)))); double down5_75748 = (0.05 + ((0.12 * num(f12183(Value((40.0 + k_75743)), s2_75729, i_75732))) * (1.2 - u_75744))); double w_75749 = 0.017; const Value t162947 = listOf(f12184(u_75744, x_75734, bend4_75736, t_75735)); Value X_75750 = element(t162947, 0.0); Value Y_75751 = element(t162947, 1.0); Value over24_75752 = Value(array()); Value under14_75753 = Value(array());
{ double q2_75754 = 0.0;
for (; (q2_75754 <= 5.0); (q2_75754 = (q2_75754 + 1.0))) {
{
double v_75755 = (q2_75754 / 5.0); Value a2_75756 = add(X_75750, Value(((d_75745 * r_75746) * ((v_75755 * 1.15) - ((0.15 * v_75755) * v_75755))))); double c2_75757 = (num(add(Y_75751, Value(((up6_75747 * std::sin((M_PI * Jmin(1.0, (v_75755 * 0.95))))) * 1.5)))) - ((down5_75748 * v_75755) * v_75755)); double k__75758 = (w_75749 * std::sin((M_PI * (0.12 + (0.88 * v_75755)))));
(void)({ const Value t162949 = over24_75752; ({ const Value t162950[] = {listed({a2_75756, Value((c2_75757 + k__75758))})}; invoke(t162949, NM(2), SITE(110470), t162950, uint32_t(1)); }); });
(void)({ const Value t162951 = under14_75753; ({ const Value t162952[] = {listed({a2_75756, Value((c2_75757 - k__75758))})}; invoke(t162951, NM(1143), SITE(110471), t162952, uint32_t(1)); }); });
}
} }
(void)({ const Value t162953 = L5_75730; ({ const Value t162954[] = {({ Arr* t162955 = array(2); spread(t162955, over24_75752); spread(t162955, under14_75753); Value{t162955}; })}; invoke(t162953, NM(2), SITE(110472), t162954, uint32_t(1)); }); });
}
} }
for (Walk t162956(listed({Value((-2.0)), Value((-1.0)), Value(0.0), Value(1.0), Value(2.0)})); t162956.next();) { Value q2_75759 = t162956.now();
{
double a2_75760 = ({ double t162957 = (num(q2_75759) * 0.32); (t162957 + (0.2 * (num(f12183(add(Value(50.0), q2_75759), s2_75729, i_75732)) - 0.5))); }); double r_75761 = (0.085 + (0.03 * num(f12183(add(Value(60.0), q2_75759), s2_75729, i_75732))));
(void)({ const Value t162958 = L5_75730; ({ const Value t162959[] = {({ const Value t162960[] = {element(e_75739, 0.0), Value((num(element(e_75739, 1.0)) - 0.01)), add(element(e_75739, 0.0), Value((std::sin(a2_75760) * r_75761))), add(element(e_75739, 1.0), Value((std::cos(a2_75760) * r_75761))), Value(0.005), Value(0.003)}; call(G.stick2_2588, undefined, t162960, uint32_t(6)); })}; invoke(t162958, NM(2), SITE(110473), t162959, uint32_t(1)); }); });
}
}
if (less(f12183(Value(70.0), s2_75729, i_75732), Value(0.45), 0)) {
{
const Value t162961 = listOf(f12184((0.44 + (0.1 * num(f12183(Value(71.0), s2_75729, i_75732)))), x_75734, bend4_75736, t_75735)); Value X_75762 = element(t162961, 0.0); Value Y_75763 = element(t162961, 1.0); double d_75764 = (less(f12183(Value(72.0), s2_75729, i_75732), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t162962 = L5_75730; ({ const Value t162963[] = {listed({listed({X_75762, Y_75763}), listed({add(X_75762, Value((d_75764 * 0.035))), add(Y_75763, Value(0.02))}), listed({add(X_75762, Value((d_75764 * 0.052))), add(Y_75763, Value(0.1))}), listed({add(X_75762, Value((d_75764 * 0.034))), add(Y_75763, Value(0.13))}), listed({add(X_75762, Value((d_75764 * 0.008))), add(Y_75763, Value(0.07))})})}; invoke(t162962, NM(2), SITE(110474), t162963, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t162964[] = {({ const Value t162965[] = {L5_75730}; call(G.many2_2587, undefined, t162965, uint32_t(1)); }), listed({listed({Value((-0.55)), Value(0.0)}), listed({Value((-0.62)), Value(0.3)}), listed({Value((-0.58)), Value(0.7)}), listed({Value((-0.4)), Value(0.86)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.0), Value(0.92)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.42), Value(0.84)}), listed({Value(0.6), Value(0.66)}), listed({Value(0.62), Value(0.3)}), listed({Value(0.55), Value(0.0)})})}; call(G.far3_2591, undefined, t162964, uint32_t(2)); });
}
// tuft 78337
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75774 = c[0]; 
Value L5_75775 = Value(array()); double n3_75776 = 15.0;
{ double i_75777 = 0.0;
for (; (i_75777 < n3_75776); (i_75777 = (i_75777 + 1.0))) {
{
double u_75778 = (((({ double t162981 = i_75777; (t162981 + (0.7 * (num(({ const Value t162980[] = {s2_75774, Value(i_75777)}; call(G.hash_264, undefined, t162980, uint32_t(2)); })) - 0.5))); }) / (n3_75776 - 1.0)) * 2.0) - 1.0); double r_75779 = (0.55 + ((0.45 * num(({ const Value t162982[] = {s2_75774, Value(i_75777), Value(2.0)}; call(G.hash_264, undefined, t162982, uint32_t(3)); }))) * (1.15 - (0.5 * std::fabs(u_75778))))); double x_75780 = (u_75778 * (0.34 + (0.3 * num(({ const Value t162983[] = {s2_75774, Value(i_75777), Value(3.0)}; call(G.hash_264, undefined, t162983, uint32_t(3)); }))))); double y_75781 = (r_75779 * (1.0 - ((0.28 * u_75778) * u_75778))); double b_75782 = (u_75778 * 0.2); double w_75783 = 0.026;
(void)({ const Value t162984 = L5_75775; ({ const Value t162985[] = {listed({listed({Value((b_75782 - w_75783)), Value(0.0)}), listed({Value(((b_75782 + ((x_75780 - b_75782) * 0.22)) - (w_75783 * 0.8))), Value((y_75781 * 0.6))}), listed({Value((x_75780 - (Jsign(u_75778) * 0.01))), Value(y_75781)}), listed({Value(((b_75782 + ((x_75780 - b_75782) * 0.22)) + (w_75783 * 0.8))), Value((y_75781 * 0.58))}), listed({Value((b_75782 + w_75783)), Value(0.0)})})}; invoke(t162984, NM(2), SITE(110477), t162985, uint32_t(1)); }); });
}
} }
return ({ const Value t162986[] = {({ const Value t162987[] = {L5_75775}; call(G.many2_2587, undefined, t162987, uint32_t(1)); }), listed({listed({Value((-0.46)), Value(0.0)}), listed({Value((-0.6)), Value(0.4)}), listed({Value((-0.34)), Value(0.72)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.06), Value(0.9)}), listed({Value(0.3), Value(0.66)}), listed({Value(0.56), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}; call(G.far3_2591, undefined, t162986, uint32_t(2)); });
}
// each 78768
Value w12260(const Call& c) { (void)c;     Value j_76015 = c[0]; 
return made(SHAPE(1940), {Value(true), Value((truthy(j_76015) ? 0.5 : 1.0))});
}
// tea 79800
Value w12404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76758 = c[0]; Value i_76759 = c[1]; Value T6_76760 = c[2]; 
const Value t165521 = K2_76758; needObject(t165521); Value c2_76761 = get(t165521, NM(160), SITE(112107)); Value PX_76762 = get(t165521, NM(323), SITE(112108)); Value PY_76763 = get(t165521, NM(324), SITE(112109)); Value L5_76764 = get(t165521, NM(192), SITE(112110)); Value m3_76765 = get(T6_76760, NM(265), SITE(112111)); double W9_76766 = 70.0; Value y02_76767 = ({ const Value t165522 = get(K2_76758, NM(79), SITE(112112)); ({ const Value t165523[] = {get(i_76759, NM(78), SITE(112113)), get(i_76759, NM(139), SITE(112114))}; invoke(t165522, NM(54), SITE(112115), t165523, uint32_t(2)); }); });
if (!truthy(({ const Value t165524[] = {K2_76758, i_76759, Value((-90.0)), Value(90.0)}; call(G.wide2_2651, undefined, t165524, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t165525 = c2_76761; invoke(t165525, NM(180), SITE(112116), nullptr, uint32_t(0)); });
{ double e_76768 = 0.0;
for (; (e_76768 <= 24.0); (e_76768 = (e_76768 + 1.0))) {
{
double a2_76769 = (((e_76768 / 24.0) * 2.0) - 1.0);
(void)({ const Value t165527 = c2_76761; const Value t165528 = element(t165527, (truthy(e_76768) ? TX(116) : TX(117))); ({ const Value t165529[] = {({ Value t165530 = get(T6_76760, NM(114), SITE(112117)); add(t165530, Value(((a2_76769 * W9_76766) * num(m3_76765)))); }), Value(({ Value t165534 = ({ const Value t165531[] = {({ const Value t165532 = get(K2_76758, NM(79), SITE(112118)); ({ const Value t165533[] = {add(get(i_76759, NM(78), SITE(112119)), Value((a2_76769 * W9_76766))), get(i_76759, NM(139), SITE(112120))}; invoke(t165532, NM(54), SITE(112121), t165533, uint32_t(2)); }); }), get(i_76759, NM(139), SITE(112122))}; call(PY_76763, undefined, t165531, uint32_t(2)); }); (num(t165534) - ((13.0 * (1.0 - (a2_76769 * a2_76769))) * num(m3_76765))); }))}; call(t165528, t165527, t165529, uint32_t(2)); }); });
}
} }
{ double e_76770 = 24.0;
for (; (e_76770 >= 0.0); (e_76770 = (e_76770 - 1.0))) {
{
double a2_76771 = (((e_76770 / 24.0) * 2.0) - 1.0);
(void)({ const Value t165536 = c2_76761; ({ const Value t165537[] = {({ Value t165538 = get(T6_76760, NM(114), SITE(112123)); add(t165538, Value(((a2_76771 * W9_76766) * num(m3_76765)))); }), ({ Value t165542 = ({ const Value t165539[] = {({ const Value t165540 = get(K2_76758, NM(79), SITE(112124)); ({ const Value t165541[] = {add(get(i_76759, NM(78), SITE(112125)), Value((a2_76771 * W9_76766))), get(i_76759, NM(139), SITE(112126))}; invoke(t165540, NM(54), SITE(112127), t165541, uint32_t(2)); }); }), get(i_76759, NM(139), SITE(112128))}; call(PY_76763, undefined, t165539, uint32_t(2)); }); add(t165542, Value((3.0 * num(m3_76765)))); })}; invoke(t165536, NM(186), SITE(112129), t165537, uint32_t(2)); }); });
}
} }
(void)({ const Value t165543 = c2_76761; invoke(t165543, NM(185), SITE(112130), nullptr, uint32_t(0)); });
(void)({ const Value t165546 = ({ const Value t165544 = T6_76760; ({ const Value t165545[] = {listed({Value(110.0), Value(134.0), Value(81.0)})}; invoke(t165544, NM(270), SITE(112131), t165545, uint32_t(1)); }); }); set(c2_76761, NM(27), t165546, SITE(112132)); t165546; });
(void)({ const Value t165547 = c2_76761; invoke(t165547, NM(182), SITE(112133), nullptr, uint32_t(0)); });
(void)({ const Value t165548 = c2_76761; invoke(t165548, NM(35), SITE(112134), nullptr, uint32_t(0)); });
(void)({ const Value t165549 = c2_76761; invoke(t165549, NM(317), SITE(112135), nullptr, uint32_t(0)); });
(void)({ const Value t165552 = ({ const Value t165550 = K2_76758; ({ const Value t165551[] = {G.BLACK10_2620, Value(0.22)}; invoke(t165550, NM(263), SITE(112136), t165551, uint32_t(2)); }); }); set(c2_76761, NM(179), t165552, SITE(112137)); t165552; });
(void)({ const double t165553 = Jmax(0.7, (0.5 * num(m3_76765))); set(c2_76761, NM(183), Value(t165553), SITE(112138)); t165553; });
(void)({ const Value t165554 = c2_76761; invoke(t165554, NM(180), SITE(112139), nullptr, uint32_t(0)); });
{ double r_76772 = 0.0;
for (; (r_76772 < 9.0); (r_76772 = (r_76772 + 1.0))) {
{ double e_76773 = 0.0;
for (; (e_76773 <= 24.0); (e_76773 = (e_76773 + 1.0))) {
{
double a2_76774 = (((e_76773 / 24.0) * 2.0) - 1.0); double h4_76775 = (((13.0 * (1.0 - (a2_76774 * a2_76774))) * (1.0 - (r_76772 / 9.0))) - 1.0);
(void)({ const Value t165557 = c2_76761; const Value t165558 = element(t165557, (truthy(e_76773) ? TX(116) : TX(117))); ({ const Value t165559[] = {({ Value t165560 = get(T6_76760, NM(114), SITE(112140)); add(t165560, Value(((a2_76774 * W9_76766) * num(m3_76765)))); }), Value(({ Value t165564 = ({ const Value t165561[] = {({ const Value t165562 = get(K2_76758, NM(79), SITE(112141)); ({ const Value t165563[] = {add(get(i_76759, NM(78), SITE(112142)), Value((a2_76774 * W9_76766))), get(i_76759, NM(139), SITE(112143))}; invoke(t165562, NM(54), SITE(112144), t165563, uint32_t(2)); }); }), get(i_76759, NM(139), SITE(112145))}; call(PY_76763, undefined, t165561, uint32_t(2)); }); (num(t165564) - (h4_76775 * num(m3_76765))); }))}; call(t165558, t165557, t165559, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t165565 = c2_76761; invoke(t165565, NM(184), SITE(112146), nullptr, uint32_t(0)); });
(void)({ const Value t165566 = c2_76761; invoke(t165566, NM(40), SITE(112147), nullptr, uint32_t(0)); });
(void)({ listed({L5_76764, y02_76767}); undefined; });
(void)({ const Value t165567[] = {K2_76758, ({ const Value t165568[] = {K2_76758, get(i_76759, NM(137), SITE(112148)), Value(0.8)}; call(G.day10_2613, undefined, t165568, uint32_t(3)); }), Value(function(w12405, "", 0, {K2_76758, T6_76760, Value(W9_76766), m3_76765, PY_76763, i_76759}, 2))}; call(G.show_2615, undefined, t165567, uint32_t(3)); });
return undefined;
}
// text 81325
Value w12554(const Call& c) { (void)c;   const Value m3_77333 = c.fn->held_()[0]; const Value K2_77330 = c.fn->held_()[1]; const Value c2_77336 = c.fn->held_()[2]; const Value X_77337 = c.fn->held_()[3]; const Value Y_77338 = c.fn->held_()[4]; const Value x_77331 = c.fn->held_()[5]; const Value dir_77335 = c.fn->held_()[6]; const Value y_77332 = c.fn->held_()[7];  Value t_77367 = c[0]; Value a2_77368 = c[1]; Value b_77369 = c[2]; Value h4_77370 = c[3]; Value col_77371 = c[4]; Value t167360 = c[5]; if (t167360.undef()) t167360 = TX(11); Value al_77372 = t167360; Value t167361 = c[6]; if (t167361.undef()) t167361 = Value(700.0); Value w_77373 = t167361; 
if (((num(h4_77370) * num(m3_77333)) < 3.4)) {
return undefined;
}
(void)({ const Value t167364 = ({ const Value t167362 = K2_77330; ({ const Value t167363[] = {Value((num(h4_77370) * num(m3_77333))), w_77373}; invoke(t167362, NM(312), SITE(113246), t167363, uint32_t(2)); }); }); set(c2_77336, NM(26), t167364, SITE(113247)); t167364; });
(void)({ const Value t167365 = al_77372; set(c2_77336, NM(31), t167365, SITE(113248)); t167365; });
(void)({ const Value t167366 = col_77371; set(c2_77336, NM(27), t167366, SITE(113249)); t167366; });
(void)({ const Value t167367 = c2_77336; ({ const Value t167368[] = {t_77367, f12547(a2_77368, x_77331, m3_77333, dir_77335), Value(f12548(b_77369, y_77332, m3_77333))}; invoke(t167367, NM(33), SITE(113250), t167368, uint32_t(3)); }); });
(void)({ const Value t167369 = TX(13); set(c2_77336, NM(31), t167369, SITE(113251)); t167369; });
return undefined;
}
// rice 81375
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value d_77408 = c[0]; Value t167461 = c[1]; if (t167461.undef()) t167461 = Value(0.0); Value shift_77409 = t167461; Value t167462 = c[2]; if (t167462.undef()) t167462 = Value(0.0); Value high4_77410 = t167462; 
Value a2_77411 = ({ Value t167463 = G.RICE2_2713; element(t167463, element(f3016(Value(((num(d_77408) - 9.0) - num(shift_77409))), high4_77410), 0.0)); }); Value b_77412 = ({ Value t167464 = G.RICE2_2713; element(t167464, element(f3016(Value((num(add(d_77408, Value(9.0))) - num(shift_77409))), high4_77410), 0.0)); }); Value m3_77413 = ({ const Value t167465 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t167466[] = {Value(function(w12562, "", 1, {a2_77411, b_77412}, 2))}; invoke(t167465, NM(16), SITE(113314), t167466, uint32_t(1)); }); });
return listed({({ const Value t167467[] = {element(m3_77413, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_261, undefined, t167467, uint32_t(3)); }), ({ const Value t167468[] = {element(m3_77413, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_261, undefined, t167468, uint32_t(3)); }), ({ const Value t167469[] = {element(m3_77413, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_261, undefined, t167469, uint32_t(3)); })});
}
// factory 82913
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78168 = c[0]; Value i_78169 = c[1]; Value T6_78170 = c[2]; 
const Value t169457 = T6_78170; needObject(t169457); Value r_78171 = get(t169457, NM(158), SITE(114496)); Value P15_78172 = ({ const Value t169458[] = {K2_78168, get(T6_78170, NM(114), SITE(114497)), add(get(T6_78170, NM(8), SITE(114498)), Value(1.0)), get(T6_78170, NM(265), SITE(114499)), get(T6_78170, NM(49), SITE(114500))}; call(G.pen5_2707, undefined, t169458, uint32_t(5)); }); Value q2_78173 = ({ const Value t169459 = T6_78170; ({ const Value t169460[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t169459, NM(270), SITE(114501), t169460, uint32_t(1)); }); }); const Value t169461 = K2_78168; needObject(t169461); Value c2_78174 = get(t169461, NM(160), SITE(114502)); Value L5_78175 = get(t169461, NM(192), SITE(114503));
(void)({ const double t169462 = 0.9; set(c2_78174, NM(183), Value(t169462), SITE(114504)); t169462; });
(void)({ const Value t169463 = P15_78172; ({ const Value t169464[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_78173}; invoke(t169463, NM(113), SITE(114505), t169464, uint32_t(5)); }); });
Value l_78176 = Value(array());
{ double e_78177 = 0.0;
for (; (e_78177 < 12.0); (e_78177 = (e_78177 + 1.0))) {
(void)({ const Value t169466 = l_78176; ({ const Value t169467[] = {listed({Value(((-48.0) + (e_78177 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_78177 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_78177 * 8.0))), Value(8.0)})}; invoke(t169466, NM(2), SITE(114506), t169467, uint32_t(3)); }); });
} }
(void)({ const Value t169468 = P15_78172; ({ const Value t169469[] = {({ Arr* t169470 = array(2); spread(t169470, l_78176); t169470->push(listed({Value(48.0), Value(8.0)})); Value{t169470}; }), ({ const Value t169471 = T6_78170; ({ const Value t169472[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t169471, NM(270), SITE(114507), t169472, uint32_t(1)); }); })}; invoke(t169468, NM(275), SITE(114508), t169469, uint32_t(2)); }); });
{ double e_78178 = 0.0;
for (; (e_78178 < 14.0); (e_78178 = (e_78178 + 1.0))) {
(void)({ const Value t169474 = P15_78172; ({ const Value t169475[] = {Value(((-45.0) + (e_78178 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t169476[] = {K2_78168, ({ const Value t169477[] = {Value(e_78178)}; call(r_78171, undefined, t169477, uint32_t(1)); })}; call(G.pane3_2706, undefined, t169476, uint32_t(2)); }), Value(false)}; invoke(t169474, NM(113), SITE(114509), t169475, uint32_t(6)); }); });
} }
(void)({ const Value t169478 = P15_78172; ({ const Value t169479[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t169480 = T6_78170; ({ const Value t169481[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t169480, NM(270), SITE(114510), t169481, uint32_t(1)); }); })}; invoke(t169478, NM(113), SITE(114511), t169479, uint32_t(5)); }); });
(void)({ const Value t169482 = P15_78172; ({ const Value t169483[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t169484 = T6_78170; ({ const Value t169485[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t169484, NM(270), SITE(114512), t169485, uint32_t(1)); }); })}; invoke(t169482, NM(113), SITE(114513), t169483, uint32_t(5)); }); });
if (equal(({ const Value t169486[] = {get(K2_78168, NM(150), SITE(114514)), get(i_78169, NM(78), SITE(114515))}; call(G.peopleAt_342, undefined, t169486, uint32_t(2)); }), TX(1177))) {
(void)({ const Value t169487 = P15_78172; ({ const Value t169488[] = {TX(8441), Value(7.0), Value(9.3), Value(2.6), ({ const Value t169489 = K2_78168; ({ const Value t169490[] = {G.WHITE15_2697, Value((0.5 + (0.5 * num(get(L5_78175, NM(224), SITE(114516))))))}; invoke(t169489, NM(263), SITE(114517), t169490, uint32_t(2)); }); })}; invoke(t169487, NM(39), SITE(114518), t169488, uint32_t(5)); }); });
}
if (less(get(L5_78175, NM(224), SITE(114519)), Value(0.01), 1)) {
(void)({ const Value t169491[] = {K2_78168, P15_78172, ({ const Value t169492 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t169493[] = {Value(function(w12667, "", 1, {}, 2))}; invoke(t169492, NM(16), SITE(114520), t169493, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2763, undefined, t169491, uint32_t(6)); });
}
return undefined;
}
// function 82985
Value w12672(const Call& c) { (void)c;   const Value h4_78219 = c.fn->held_()[0];  Value e_78222 = c[0]; 
return ({ const Value t169627[] = {({ const Value t169628 = h4_78219; ({ const Value t169629[] = {e_78222, add(e_78222, Value(2.0))}; invoke(t169628, NM(232), SITE(114595), t169629, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(114594)), undefined, t169627, uint32_t(2)); });
}
// netmenders 83450
Value w12709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78580 = c[0]; Value q2_78581 = c[1]; Value T6_78582 = c[2]; 
Value P15_78583 = ({ const Value t170608[] = {K2_78580, get(T6_78582, NM(7), SITE(115332)), get(T6_78582, NM(8), SITE(115333)), get(T6_78582, NM(265), SITE(115334)), get(T6_78582, NM(269), SITE(115335))}; call(G.pen5_2707, undefined, t170608, uint32_t(5)); });
(void)({ const Value t170609 = P15_78583; ({ const Value t170610[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t170611 = T6_78582; ({ const Value t170612[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t170611, NM(182), SITE(115336), t170612, uint32_t(1)); }); })}; invoke(t170609, NM(522), SITE(115337), t170610, uint32_t(2)); }); });
if (less(get(T6_78582, NM(265), SITE(115338)), Value(3.0), 1)) {
{
Value l_78584 = Value(array());
{ double e_78588 = 1.0;
for (; (e_78588 < 14.0); (e_78588 = (e_78588 + 1.0))) {
{
double a2_78589 = ((-1.6) + (e_78588 * 0.243)); Value b_78590 = ({ const Value t170614[] = {Value((a2_78589 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_260, undefined, t170614, uint32_t(3)); }); Value d_78591 = ({ const Value t170615[] = {Value((a2_78589 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_260, undefined, t170615, uint32_t(3)); });
(void)({ const Value t170616 = l_78584; ({ const Value t170617[] = {listed({listed({Value(a2_78589), Value(0.1)}), listed({Value((num(add(Value(a2_78589), b_78590)) / 2.0)), Value(Jmin(f12710((num(add(Value(a2_78589), b_78590)) / 2.0)), 0.55))})}), listed({listed({Value(a2_78589), Value(0.1)}), listed({Value((num(add(Value(a2_78589), d_78591)) / 2.0)), Value(Jmin(f12710((num(add(Value(a2_78589), d_78591)) / 2.0)), 0.55))})})}; invoke(t170616, NM(2), SITE(115339), t170617, uint32_t(2)); }); });
}
} }
(void)({ const Value t170618 = P15_78583; ({ const Value t170619[] = {l_78584, ({ const Value t170620 = K2_78580; ({ const Value t170621[] = {G.BLACK12_2699, Value(0.22)}; invoke(t170620, NM(263), SITE(115340), t170621, uint32_t(2)); }); }), Value(0.6)}; invoke(t170618, NM(276), SITE(115341), t170619, uint32_t(3)); }); });
}
}
for (Walk t170622(listed({Value((-2.2)), Value(2.3)})); t170622.next();) { Value a2_78592 = t170622.now();
(void)({ const Value t170623[] = {K2_78580, add(get(q2_78581, NM(78), SITE(115342)), a2_78592), get(q2_78581, NM(139), SITE(115343)), ({ Value t170624 = get(q2_78581, NM(141), SITE(115344)); add(t170624, Value((less(a2_78592, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(1224), Value((less(a2_78592, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2756, undefined, t170623, uint32_t(5)); });
}
return undefined;
}
// shade7 85698
Value w12847(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79613 = c[0]; Value a2_79614 = c[1]; 
return ({ const Value t173603 = K2_79613; ({ const Value t173604[] = {G.BLACK14_2818, a2_79614}; invoke(t173603, NM(263), SITE(117163), t173604, uint32_t(2)); }); });
}
// function 86321
Value w12883(const Call& c) { (void)c;   const Value a2_79821 = c.fn->held_()[0]; const double d_79827 = num(c.fn->held_()[1]);  Value __79828 = c[0]; Value e_79829 = c[1]; 
return listed({add(a2_79821, Value((d_79827 * f12881(((num(e_79829) * 100.0) / 12.0))))), Value(((num(e_79829) * 100.0) / 12.0))});
}
// capeGreen 87205
Value w12990(const Call& c) { Globals& G = *now_; (void)c;     Value d_80545 = c[0]; 
return Value(({ Value t176063 = ({ const Value t176061[] = {d_80545, Value(110.0), Value(165.0)}; call(G.ease_263, undefined, t176061, uint32_t(3)); }); (num(t176063) * (1.0 - num(({ const Value t176062[] = {d_80545, Value(285.0), Value(330.0)}; call(G.ease_263, undefined, t176062, uint32_t(3)); })))); }));
}
// species 87523
Value w13007(const Call& c) { (void)c;     Value r_80567 = c[0]; 
return (less(r_80567, Value(0.22), 0) ? listed({TX(8530), Value(2.4), Value(4.4)}) : (less(r_80567, Value(0.4), 0) ? listed({TX(2122), Value(5.0), Value(9.0)}) : (less(r_80567, Value(0.56), 0) ? listed({TX(8398), Value(9.0), Value(17.0)}) : (less(r_80567, Value(0.7), 0) ? listed({TX(8387), Value(5.0), Value(9.0)}) : (less(r_80567, Value(0.8), 0) ? listed({TX(82), Value(4.0), Value(7.0)}) : (less(r_80567, Value(0.88), 0) ? listed({TX(8388), Value(1.4), Value(3.0)}) : listed({TX(8525), Value(1.8), Value(3.6)})))))));
}
// function 88543
Value w13052(const Call& c) { (void)c;   const Value P15_80647 = c.fn->held_()[0]; const Value mat5_80648 = c.fn->held_()[1]; const Value S37_80646 = c.fn->held_()[2]; const Value K2_80649 = c.fn->held_()[3];   
{ double e_80650 = 0.0;
for (; (e_80650 < 4.0); (e_80650 = (e_80650 + 1.0))) {
{
double x_80651 = ((-1.5) + e_80650);
(void)({ const Value t176252 = P15_80647; ({ const Value t176253[] = {listed({listed({Value((x_80651 - 0.38)), Value(0.0)}), listed({Value((x_80651 - 0.46)), Value(0.26)}), listed({Value((x_80651 + 0.46)), Value(0.26)}), listed({Value((x_80651 + 0.38)), Value(0.0)})}), ({ const Value t176254[] = {({ Value t176256 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t176256, Jmod(num(({ double t176255 = e_80650; add(Value(t176255), get(S37_80646, NM(141), SITE(118661))); })), 3.0)); })}; call(mat5_80648, undefined, t176254, uint32_t(1)); })}; invoke(t176252, NM(275), SITE(118662), t176253, uint32_t(2)); }); });
(void)({ const Value t176257 = P15_80647; ({ const Value t176258[] = {Value((x_80651 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t176259 = K2_80649; ({ const Value t176260[] = {({ const Value t176261 = K2_80649; ({ const Value t176262[] = {get(get(K2_80649, NM(192), SITE(118663)), NM(303), SITE(118664)), ({ const Value t176263 = get(K2_80649, NM(192), SITE(118665)); ({ const Value t176264[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t176263, NM(297), SITE(118666), t176264, uint32_t(1)); }); }), Value(0.5)}; invoke(t176261, NM(264), SITE(118667), t176262, uint32_t(3)); }); })}; invoke(t176259, NM(263), SITE(118668), t176260, uint32_t(1)); }); }), Value(false)}; invoke(t176257, NM(113), SITE(118669), t176258, uint32_t(6)); }); });
{ double k_80652 = 0.0;
for (; (k_80652 < 3.0); (k_80652 = (k_80652 + 1.0))) {
{
double a2_80653 = ({ double t176268 = ((x_80651 - 0.22) + (k_80652 * 0.2)); (t176268 + (0.03 * std::sin(({ double t176267 = ({ double t176266 = (num(get(K2_80649, NM(154), SITE(118670))) * 2.0); (t176266 + k_80652); }); (t176267 + e_80650); })))); }); double y_80654 = 0.27;
(void)({ const Value t176269 = P15_80647; ({ const Value t176270[] = {listed({listed({Value((a2_80653 - 0.1)), Value(y_80654)}), listed({Value(a2_80653), Value((y_80654 + 0.07))}), listed({Value((a2_80653 + 0.1)), Value((y_80654 + 0.01))}), listed({Value((a2_80653 + 0.15)), Value((y_80654 + 0.07))}), listed({Value((a2_80653 + 0.15)), Value((y_80654 - 0.02))})}), ({ const Value t176271[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_80648, undefined, t176271, uint32_t(1)); }), Value(false)}; invoke(t176269, NM(275), SITE(118671), t176270, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 88997
Value w13126(const Call& c) { Globals& G = *now_; (void)c;     Value e_80942 = c[0]; 
return ({ const Value t176966 = ({ const Value t176965[] = {e_80942}; call(G.early_2917, undefined, t176965, uint32_t(1)); }); !truthy(t176966) ? t176966 : Value(less(get(get(e_80942, NM(151), SITE(119029)), NM(134), SITE(119030)), Value(0.3), 0)); });
}
// cabrio 91489
Value w13298(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81968 = c[0]; Value q2_81969 = c[1]; Value T6_81970 = c[2]; 
Value old3_81971 = ({ const Value t179886 = T6_81970; ({ const Value t179887[] = {Value(1.0)}; invoke(t179886, NM(158), SITE(120779), t179887, uint32_t(1)); }); });
(void)({ const Value t179888[] = {K2_81968, made(SHAPE(507), {(less(old3_81971, Value(0.4), 0) ? TX(243) : Value((less(old3_81971, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_81969, NM(78), SITE(120780)), Value(1.0), Value(0.0), Value(5.0), ({ Value t179889 = G.COATS4_2957; element(t179889, double(i32(num(get(q2_81969, NM(141), SITE(120781)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_81969, NM(139), SITE(120782))) - 0.6)), (less(get(q2_81969, NM(139), SITE(120785)), Value(52.0), 0) ? get(get(K2_81968, NM(150), SITE(120783)), NM(42), SITE(120784)) : Value(function(w13299, "", 1, {K2_81968, q2_81969}, 2)))}; call(G.park_2956, undefined, t179888, uint32_t(4)); });
if (less(({ const Value t179890 = T6_81970; ({ const Value t179891[] = {Value(2.0)}; invoke(t179890, NM(158), SITE(120786), t179891, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t179892 = K2_81968; ({ const Value t179893[] = {Value((num(get(q2_81969, NM(78), SITE(120787))) - 3.0)), get(q2_81969, NM(139), SITE(120788)), ({ Obj* t179894 = object(3); copyInto(t179894, ({ const Value t179895 = K2_81968; ({ const Value t179896[] = {get(q2_81969, NM(141), SITE(120789))}; invoke(t179895, NM(379), SITE(120790), t179896, uint32_t(1)); }); })); t179894->put(NM(58), TX(978)); t179894->put(NM(145), Value(1.0)); Value{t179894}; })}; invoke(t179892, NM(157), SITE(120791), t179893, uint32_t(3)); }); });
}
return undefined;
}
// starisle 92875
Value w13390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82471 = c[0]; Value i_82472 = c[1]; Value T6_82473 = c[2]; 
Value P15_82474 = ({ const Value t181186[] = {K2_82471, i_82472, T6_82473}; call(G.float_2954, undefined, t181186, uint32_t(3)); }); const Value t181187 = T6_82473; needObject(t181187); Value r_82475 = get(t181187, NM(158), SITE(121630)); Value mat5_82476 = get(t181187, NM(270), SITE(121631)); Value g_82477 = ({ const Value t181188[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_82476, undefined, t181188, uint32_t(1)); });
(void)({ const Value t181189 = P15_82474; ({ const Value t181190[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t181191[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_82476, undefined, t181191, uint32_t(1)); })}; invoke(t181189, NM(113), SITE(121632), t181190, uint32_t(5)); }); });
(void)({ const Value t181192 = P15_82474; ({ const Value t181193[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_82477, Value(false)}; invoke(t181192, NM(275), SITE(121633), t181193, uint32_t(3)); }); });
{ double e_82478 = 0.0;
for (; (e_82478 < 5.0); (e_82478 = (e_82478 + 1.0))) {
{
double a2_82479 = ((-76.0) + (e_82478 * 31.5)); double k_82480 = Jmod(num(({ Value t181195 = get(i_82472, NM(137), SITE(121634)); add(t181195, Value((e_82478 * 3.0))); })), 4.0); Value wall6_82481 = ({ const Value t181196[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_82480)}; call(mat5_82476, undefined, t181196, uint32_t(1)); }); Value tile2_82482 = ({ const Value t181197[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_82476, undefined, t181197, uint32_t(1)); });
if ((k_82480 == 3.0)) {
{
(void)({ const Value t181198 = P15_82474; ({ const Value t181199[] = {Value(a2_82479), Value(2.0), Value(20.0), Value(4.0), wall6_82481}; invoke(t181198, NM(113), SITE(121635), t181199, uint32_t(5)); }); });
(void)({ const Value t181200 = P15_82474; ({ const Value t181201[] = {Value((a2_82479 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall6_82481}; invoke(t181200, NM(113), SITE(121636), t181201, uint32_t(5)); }); });
(void)({ const Value t181202 = P15_82474; ({ const Value t181203[] = {Value((a2_82479 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t181204[] = {K2_82471, ({ const Value t181205[] = {Value(e_82478)}; call(r_82475, undefined, t181205, uint32_t(1)); })}; call(G.glass_3024, undefined, t181204, uint32_t(2)); })}; invoke(t181202, NM(113), SITE(121637), t181203, uint32_t(5)); }); });
(void)({ const Value t181206 = P15_82474; ({ const Value t181207[] = {Value((a2_82479 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t181208[] = {K2_82471, ({ const Value t181209[] = {Value((e_82478 + 9.0))}; call(r_82475, undefined, t181209, uint32_t(1)); })}; call(G.glass_3024, undefined, t181208, uint32_t(2)); })}; invoke(t181206, NM(113), SITE(121638), t181207, uint32_t(5)); }); });
(void)({ const Value t181210 = P15_82474; ({ const Value t181211[] = {Value((a2_82479 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t181212[] = {G.CREAM5_3015}; call(mat5_82476, undefined, t181212, uint32_t(1)); })}; invoke(t181210, NM(113), SITE(121639), t181211, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t181213 = P15_82474; ({ const Value t181214[] = {Value(a2_82479), Value(2.0), Value(21.0), Value(6.4), wall6_82481}; invoke(t181213, NM(113), SITE(121640), t181214, uint32_t(5)); }); });
(void)({ const Value t181215 = P15_82474; ({ const Value t181216[] = {listed({listed({Value((a2_82479 - 1.0)), Value(8.2)}), listed({Value((a2_82479 + 3.0)), Value(11.0)}), listed({Value((a2_82479 + 18.0)), Value(11.0)}), listed({Value((a2_82479 + 22.0)), Value(8.2)})}), ((k_82480 == 1.0) ? tile2_82482 : ({ const Value t181217[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_82476, undefined, t181217, uint32_t(1)); }))}; invoke(t181215, NM(275), SITE(121641), t181216, uint32_t(2)); }); });
if ((k_82480 < 2.0)) {
{
(void)({ const Value t181218 = P15_82474; ({ const Value t181219[] = {Value((a2_82479 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall6_82481}; invoke(t181218, NM(113), SITE(121642), t181219, uint32_t(5)); }); });
(void)({ const Value t181220 = P15_82474; ({ const Value t181221[] = {listed({listed({Value((a2_82479 + 13.4)), Value(13.0)}), listed({Value((a2_82479 + 16.0)), Value(15.0)}), listed({Value((a2_82479 + 18.6)), Value(13.0)})}), tile2_82482}; invoke(t181220, NM(275), SITE(121643), t181221, uint32_t(2)); }); });
}
}
(void)({ const Value t181222[] = {K2_82471, P15_82474, Value((a2_82479 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t181223 = get(i_82472, NM(137), SITE(121644)); add(t181223, Value(e_82478)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_3025, undefined, t181222, uint32_t(12)); });
}
}
for (Walk t181224(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t181224.next();) { const Value t181225 = listOf(t181224.now()); Value x_82483 = element(t181225, 0.0); Value h4_82484 = element(t181225, 1.0);
(void)({ Value t181229 = add(Value(a2_82479), x_82483); Value t181230 = add(h4_82484, Value((3.0 * num(({ const Value t181226[] = {add(Value((e_82478 * 5.0)), x_82483)}; call(r_82475, undefined, t181226, uint32_t(1)); }))))); double t181231 = double(i32(num(add(({ Value t181227 = get(i_82472, NM(137), SITE(121645)); add(t181227, Value((e_82478 * 7.0))); }), x_82483))) | i32(0.0)); Value t181232 = ({ const Value t181228[] = {G.LEAF2_3012}; call(mat5_82476, undefined, t181228, uint32_t(1)); }); f3226(K2_82471, P15_82474, t181229, t181230, Value(t181231), t181232, (equal(x_82483, Value(24.0)) ? TX(2187) : TX(2186))); });
}
(void)({ const Value t181233 = P15_82474; ({ const Value t181234[] = {Value((a2_82479 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t181235[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_82476, undefined, t181235, uint32_t(1)); })}; invoke(t181233, NM(113), SITE(121646), t181234, uint32_t(5)); }); });
if (less(({ const Value t181236[] = {Value((40.0 + e_82478))}; call(r_82475, undefined, t181236, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q6_82485 = ({ const Value t181237[] = {K2_82471, ({ const Value t181238 = K2_82471; ({ const Value t181239[] = {add(add(get(i_82472, NM(78), SITE(121647)), Value(a2_82479)), Value(8.0)), Value((num(get(i_82472, NM(139), SITE(121648))) - 8.0))}; invoke(t181238, NM(323), SITE(121649), t181239, uint32_t(2)); }); }), ({ const Value t181240 = K2_82471; ({ const Value t181241[] = {Value((0.08 * std::sin(num(({ Value t181242 = get(K2_82471, NM(154), SITE(121650)); add(t181242, Value(e_82478)); }))))), Value((num(get(i_82472, NM(139), SITE(121651))) - 8.0))}; invoke(t181240, NM(324), SITE(121652), t181241, uint32_t(2)); }); }), Value(({ Value t181244 = get(K2_82471, NM(202), SITE(121653)); (num(t181244) / num(({ double t181243 = (num(get(i_82472, NM(139), SITE(121654))) - 8.0); add(Value(t181243), get(K2_82471, NM(314), SITE(121655))); }))); })), get(P15_82474, NM(269), SITE(121656))}; call(G.pen5_2707, undefined, t181237, uint32_t(5)); });
(void)({ const Value t181245[] = {K2_82471, Q6_82485, Value(0.0), Value(11.0), ({ const Value t181246[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_82476, undefined, t181246, uint32_t(1)); }), made(SHAPE(562), {Value(1.1)})}; call(G.boat2_2939, undefined, t181245, uint32_t(6)); });
(void)({ const Value t181247 = Q6_82485; ({ const Value t181248[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t181249[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_82476, undefined, t181249, uint32_t(1)); })}; invoke(t181247, NM(275), SITE(121657), t181248, uint32_t(2)); }); });
(void)({ const Value t181250 = Q6_82485; ({ const Value t181251[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t181252[] = {K2_82471, Value(0.4)}; call(G.glass_3024, undefined, t181252, uint32_t(2)); })}; invoke(t181250, NM(113), SITE(121658), t181251, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t181253[] = {K2_82471, P15_82474, ({ const Value t181254 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t181255[] = {Value(function(w13391, "", 1, {}, 2))}; invoke(t181254, NM(16), SITE(121659), t181255, uint32_t(1)); }); }), G.WARM18_3009}; call(G.lampRow_2763, undefined, t181253, uint32_t(4)); });
return undefined;
}
// cathedral 93232
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82705 = c[0]; Value i_82706 = c[1]; Value T6_82707 = c[2]; 
Value P15_82708 = ({ const Value t182007[] = {K2_82705, i_82706, T6_82707}; call(G.PT3_3017, undefined, t182007, uint32_t(3)); }); Value mat5_82709 = ({ const Value t182008[] = {K2_82705}; call(G.near6_2704, undefined, t182008, uint32_t(1)); }); Value wall6_82710 = ({ const Value t182009[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_82709, undefined, t182009, uint32_t(1)); }); Value dk_82711 = ({ const Value t182010[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_82709, undefined, t182010, uint32_t(1)); }); Value tile2_82712 = ({ const Value t182011[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_82709, undefined, t182011, uint32_t(1)); });
(void)({ const Value t182012 = P15_82708; ({ const Value t182013[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall6_82710}; invoke(t182012, NM(113), SITE(122075), t182013, uint32_t(5)); }); });
(void)({ const Value t182014 = P15_82708; ({ const Value t182015[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall6_82710}; invoke(t182014, NM(275), SITE(122076), t182015, uint32_t(2)); }); });
for (Walk t182016(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t182016.next();) { const Value t182017 = listOf(t182016.now()); Value x_82713 = element(t182017, 0.0); Value y_82714 = element(t182017, 1.0); Value r_82715 = element(t182017, 2.0);
{
(void)({ const Value t182018 = P15_82708; ({ const Value t182019[] = {listed({listed({Value((num(x_82713) - num(r_82715))), y_82714}), listed({Value((num(x_82713) - num(r_82715))), add(y_82714, Value(1.2))}), listed({x_82713, add(y_82714, Value(2.3)), add(x_82713, r_82715), add(y_82714, Value(1.2))}), listed({add(x_82713, r_82715), y_82714})}), dk_82711}; invoke(t182018, NM(522), SITE(122077), t182019, uint32_t(2)); }); });
(void)({ const Value t182020 = P15_82708; ({ const Value t182021[] = {listed({listed({Value((num(x_82713) - 0.45)), add(y_82714, Value(0.3))}), listed({Value((num(x_82713) - 0.3)), add(y_82714, Value(1.2)), x_82713, add(y_82714, Value(1.3))}), listed({add(x_82713, Value(0.3)), add(y_82714, Value(1.2)), add(x_82713, Value(0.45)), add(y_82714, Value(0.3))})}), ({ const Value t182022[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_82709, undefined, t182022, uint32_t(1)); })}; invoke(t182020, NM(522), SITE(122078), t182021, uint32_t(2)); }); });
}
}
(void)({ const Value t182023 = P15_82708; ({ const Value t182024[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t182025[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_82709, undefined, t182025, uint32_t(1)); }), Value(1.6)}; invoke(t182023, NM(276), SITE(122079), t182024, uint32_t(3)); }); });
(void)({ const Value t182026 = P15_82708; ({ const Value t182027[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t182028[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_82709, undefined, t182028, uint32_t(1)); })}; invoke(t182026, NM(113), SITE(122080), t182027, uint32_t(5)); }); });
(void)({ const Value t182029 = P15_82708; ({ const Value t182030[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t182031[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_82709, undefined, t182031, uint32_t(1)); })}; invoke(t182029, NM(522), SITE(122081), t182030, uint32_t(2)); }); });
(void)({ const Value t182032 = P15_82708; ({ const Value t182033[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t182034[] = {K2_82705, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2706, undefined, t182034, uint32_t(3)); })}; invoke(t182032, NM(262), SITE(122082), t182033, uint32_t(4)); }); });
(void)({ const Value t182035 = P15_82708; ({ const Value t182036[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall6_82710}; invoke(t182035, NM(113), SITE(122083), t182036, uint32_t(5)); }); });
(void)({ const Value t182037 = P15_82708; ({ const Value t182038[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile2_82712}; invoke(t182037, NM(275), SITE(122084), t182038, uint32_t(2)); }); });
for (Walk t182039(listed({Value(11.4), Value(15.0), Value(18.6)})); t182039.next();) { Value x_82716 = t182039.now();
(void)({ const Value t182040 = P15_82708; ({ const Value t182041[] = {listed({listed({Value((num(x_82716) - 0.8)), Value(2.0)}), listed({Value((num(x_82716) - 0.8)), Value(4.6)}), listed({x_82716, Value(6.0), add(x_82716, Value(0.8)), Value(4.6)}), listed({add(x_82716, Value(0.8)), Value(2.0)})}), ({ const Value t182042[] = {K2_82705, Value((num(x_82716) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2706, undefined, t182042, uint32_t(3)); })}; invoke(t182040, NM(522), SITE(122085), t182041, uint32_t(2)); }); });
}
(void)({ const Value t182043[] = {K2_82705, P15_82708, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t182043, uint32_t(6)); });
if (less(get(get(K2_82705, NM(192), SITE(122086)), NM(224), SITE(122087)), Value(0.01), 1)) {
(void)({ const Value t182044[] = {K2_82705, ({ const Value t182045 = P15_82708; ({ const Value t182046[] = {Value(0.0)}; invoke(t182045, NM(114), SITE(122088), t182046, uint32_t(1)); }); }), ({ const Value t182047 = P15_82708; ({ const Value t182048[] = {Value(8.0)}; invoke(t182047, NM(271), SITE(122089), t182048, uint32_t(1)); }); }), Value((13.0 * num(get(P15_82708, NM(265), SITE(122090))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K2_82705, NM(192), SITE(122091)), NM(224), SITE(122092)))))}; call(G.glow3_2708, undefined, t182044, uint32_t(6)); });
}
(void)({ Value t182050 = get(i_82706, NM(137), SITE(122093)); f3226(K2_82705, P15_82708, Value((-13.0)), Value(9.0), t182050, ({ const Value t182049[] = {G.LEAF2_3012}; call(mat5_82709, undefined, t182049, uint32_t(1)); }), TX(2197)); });
return undefined;
}
// brickfort 93302
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82749 = c[0]; Value i_82750 = c[1]; Value T6_82751 = c[2]; 
Value P15_82752 = ({ const Value t182154[] = {K2_82749, T6_82751}; call(G.P04_3016, undefined, t182154, uint32_t(2)); }); const Value t182155 = T6_82751; needObject(t182155); Value mat5_82753 = get(t182155, NM(270), SITE(122142)); Value br_82754 = ({ const Value t182156[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_82753, undefined, t182156, uint32_t(1)); }); Value dk_82755 = ({ const Value t182157[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_82753, undefined, t182157, uint32_t(1)); }); Value g_82756 = ({ const Value t182158[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_82753, undefined, t182158, uint32_t(1)); });
(void)({ const Value t182159 = P15_82752; ({ const Value t182160[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_82754}; invoke(t182159, NM(275), SITE(122143), t182160, uint32_t(2)); }); });
(void)({ const Value t182161 = P15_82752; ({ const Value t182162[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_82756}; invoke(t182161, NM(275), SITE(122144), t182162, uint32_t(2)); }); });
{ double e_82758 = 0.0;
for (; (e_82758 < 13.0); (e_82758 = (e_82758 + 1.0))) {
{
double x_82759 = ((-39.0) + (e_82758 * 6.5));
if ((e_82758 == 6.0)) {
continue;
}
(void)({ const Value t182164 = P15_82752; ({ const Value t182165[] = {listed({listed({Value((x_82759 - 1.9)), Value(0.4)}), listed({Value((x_82759 - 1.9)), Value(3.0)}), listed({Value(x_82759), Value(5.4), Value((x_82759 + 1.9)), Value(3.0)}), listed({Value((x_82759 + 1.9)), Value(0.4)})}), dk_82755}; invoke(t182164, NM(522), SITE(122145), t182165, uint32_t(2)); }); });
}
} }
(void)({ const Value t182166 = P15_82752; ({ const Value t182167[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t182168[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_82753, undefined, t182168, uint32_t(1)); })}; invoke(t182166, NM(113), SITE(122146), t182167, uint32_t(5)); }); });
(void)({ const Value t182169 = P15_82752; ({ const Value t182170[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_82755}; invoke(t182169, NM(522), SITE(122147), t182170, uint32_t(2)); }); });
(void)({ const Value t182171 = P15_82752; ({ const Value t182172[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t182173[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_82753, undefined, t182173, uint32_t(1)); }), Value(false)}; invoke(t182171, NM(113), SITE(122148), t182172, uint32_t(6)); }); });
(void)({ const Value t182174 = P15_82752; ({ const Value t182175[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t182176[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_82753, undefined, t182176, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_82752, NM(265), SITE(122149))))))}; invoke(t182174, NM(276), SITE(122150), t182175, uint32_t(3)); }); });
(void)({ const Value t182177 = P15_82752; ({ const Value t182178[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t182179[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_82753, undefined, t182179, uint32_t(1)); })}; invoke(t182177, NM(113), SITE(122151), t182178, uint32_t(5)); }); });
(void)({ const Value t182180 = P15_82752; ({ const Value t182181[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t182182[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_82753, undefined, t182182, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_82752, NM(265), SITE(122152))))))}; invoke(t182180, NM(276), SITE(122153), t182181, uint32_t(3)); }); });
(void)({ const Value t182183 = P15_82752; ({ const Value t182184[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t182185[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_82753, undefined, t182185, uint32_t(1)); })}; invoke(t182183, NM(113), SITE(122154), t182184, uint32_t(5)); }); });
(void)({ const Value t182186 = P15_82752; ({ const Value t182187[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t182188[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_82753, undefined, t182188, uint32_t(1)); }), Value(1.4)}; invoke(t182186, NM(276), SITE(122155), t182187, uint32_t(3)); }); });
double s2_82757 = (0.3 * std::sin((num(get(K2_82749, NM(154), SITE(122156))) * 2.0)));
{ double e_82760 = 0.0;
for (; (e_82760 < 5.0); (e_82760 = (e_82760 + 1.0))) {
(void)({ const Value t182190 = P15_82752; ({ const Value t182191[] = {listed({listed({Value(0.0), Value((18.8 - (e_82760 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_82760 * 0.7)) + s2_82757))}), listed({Value(5.6), Value(((18.8 - (e_82760 * 0.7)) - (s2_82757 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_82760 * 0.7)) - (s2_82757 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_82760 * 0.7)) + s2_82757))}), listed({Value(0.0), Value((18.1 - (e_82760 * 0.7)))})}), ({ const Value t182192[] = {(truthy(double(i32(e_82760) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_82753, undefined, t182192, uint32_t(1)); }), Value(false)}; invoke(t182190, NM(275), SITE(122157), t182191, uint32_t(3)); }); });
} }
(void)({ const Value t182193 = P15_82752; ({ const Value t182194[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t182195[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_82753, undefined, t182195, uint32_t(1)); }), Value(false)}; invoke(t182193, NM(113), SITE(122158), t182194, uint32_t(6)); }); });
return undefined;
}
// yellowbridge 93550
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82939 = c[0]; Value i_82940 = c[1]; Value T6_82941 = c[2]; 
Value z_82942 = get(i_82940, NM(139), SITE(122456)); double m3_82943 = ({ Value t182742 = get(K2_82939, NM(202), SITE(122457)); (num(t182742) / num(add(z_82942, get(K2_82939, NM(314), SITE(122458))))); }); Value P15_82944 = ({ const Value t182743[] = {K2_82939, ({ const Value t182744 = K2_82939; ({ const Value t182745[] = {get(i_82940, NM(78), SITE(122459)), z_82942}; invoke(t182744, NM(323), SITE(122460), t182745, uint32_t(2)); }); }), ({ const Value t182746 = K2_82939; ({ const Value t182747[] = {Value(0.0), z_82942}; invoke(t182746, NM(324), SITE(122461), t182747, uint32_t(2)); }); }), Value(m3_82943), get(T6_82941, NM(49), SITE(122462))}; call(G.pen5_2707, undefined, t182743, uint32_t(5)); }); const Value t182748 = T6_82941; needObject(t182748); Value mat5_82945 = get(t182748, NM(270), SITE(122463)); Value con_82946 = ({ const Value t182749[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_82945, undefined, t182749, uint32_t(1)); }); double E2_82948 = 3400.0; double x02_82949 = Jmax((-E2_82948), ((({ Value t182752 = get(get(K2_82939, NM(113), SITE(122464)), NM(7), SITE(122465)); (num(t182752) - num(({ const Value t182750 = P15_82944; ({ const Value t182751[] = {Value(0.0)}; invoke(t182750, NM(114), SITE(122466), t182751, uint32_t(1)); }); }))); }) / m3_82943) - 60.0)); double x12_82950 = Jmin(E2_82948, ((({ Value t182755 = get(K2_82939, NM(327), SITE(122467)); (num(t182755) - num(({ const Value t182753 = P15_82944; ({ const Value t182754[] = {Value(0.0)}; invoke(t182753, NM(114), SITE(122468), t182754, uint32_t(1)); }); }))); }) / m3_82943) + 60.0));
if ((x12_82950 <= x02_82949)) {
return undefined;
}
(void)({ const double t182756 = 0.7; set(get(K2_82939, NM(160), SITE(122469)), NM(183), Value(t182756), SITE(122470)); t182756; });
Value l_82951 = Value(array());
{ double e_82954 = 0.0;
for (; (e_82954 <= 60.0); (e_82954 = (e_82954 + 1.0))) {
{
Value x_82955 = ({ const Value t182758[] = {Value(x02_82949), Value(x12_82950), Value((e_82954 / 60.0))}; call(G.mix3_261, undefined, t182758, uint32_t(3)); });
(void)({ const Value t182759 = l_82951; ({ const Value t182760[] = {listed({x_82955, Value(f13451(x_82955))})}; invoke(t182759, NM(2), SITE(122471), t182760, uint32_t(1)); }); });
}
} }
(void)({ const Value t182761 = P15_82944; ({ const Value t182762[] = {({ const Value t182767 = ({ const Value t182765 = ({ const Value t182763 = global(NM(175), SITE(122472)); ({ const Value t182764[] = {made(SHAPE(12), {Value((std::floor(((x12_82950 - x02_82949) / 42.0)) + 1.0))}), Value(function(w13452, "", 2, {Value(x02_82949)}, 2))}; invoke(t182763, NM(131), SITE(122473), t182764, uint32_t(2)); }); }); ({ const Value t182766[] = {Value(function(w13453, "", 1, {Value(x12_82950)}, 2))}; invoke(t182765, NM(53), SITE(122474), t182766, uint32_t(1)); }); }); ({ const Value t182768[] = {Value(function(w13454, "", 1, {}, 2))}; invoke(t182767, NM(16), SITE(122475), t182768, uint32_t(1)); }); }), con_82946, Value(Jmax(1.0, (4.0 * m3_82943)))}; invoke(t182761, NM(276), SITE(122476), t182762, uint32_t(3)); }); });
(void)({ const Value t182769 = P15_82944; ({ const Value t182770[] = {({ Arr* t182771 = array(2); spread(t182771, ({ const Value t182772 = l_82951; ({ const Value t182773[] = {Value(function(w13455, "", 1, {}, 2))}; invoke(t182772, NM(16), SITE(122477), t182773, uint32_t(1)); }); })); spread(t182771, ({ const Value t182776 = ({ const Value t182775 = ({ const Value t182774 = l_82951; invoke(t182774, NM(232), SITE(122478), nullptr, uint32_t(0)); }); invoke(t182775, NM(222), SITE(122479), nullptr, uint32_t(0)); }); ({ const Value t182777[] = {Value(function(w13456, "", 1, {}, 2))}; invoke(t182776, NM(16), SITE(122480), t182777, uint32_t(1)); }); })); Value{t182771}; }), con_82946, Value(false)}; invoke(t182769, NM(275), SITE(122481), t182770, uint32_t(3)); }); });
(void)({ const Value t182778 = P15_82944; ({ const Value t182779[] = {listed({({ const Value t182780 = l_82951; ({ const Value t182781[] = {Value(function(w13457, "", 1, {}, 2))}; invoke(t182780, NM(16), SITE(122482), t182781, uint32_t(1)); }); })}), ({ const Value t182782[] = {K2_82939, Value(0.25)}; call(G.dark2_3018, undefined, t182782, uint32_t(2)); }), Value(1.0)}; invoke(t182778, NM(276), SITE(122483), t182779, uint32_t(3)); }); });
for (Walk t182783(listed({Value((-1.0)), Value(1.0)})); t182783.next();) { Value d_82966 = t182783.now();
{
double x_82967 = (num(d_82966) * 183.0);
(void)({ const Value t182784 = P15_82944; ({ const Value t182785[] = {Value((x_82967 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_82946, Value(false)}; invoke(t182784, NM(113), SITE(122484), t182785, uint32_t(6)); }); });
(void)({ const Value t182786 = P15_82944; ({ const Value t182787[] = {listed({listed({Value((x_82967 - 3.6)), Value(0.0)}), listed({Value((x_82967 - 2.0)), Value(131.0)}), listed({Value((x_82967 + 2.0)), Value(131.0)}), listed({Value((x_82967 + 3.6)), Value(0.0)})}), con_82946, Value((m3_82943 > 0.5))}; invoke(t182786, NM(275), SITE(122485), t182787, uint32_t(3)); }); });
Value f3_82968 = Value(array());
{ double e_82969 = 1.0;
for (; (e_82969 <= 21.0); (e_82969 = (e_82969 + 1.0))) {
(void)({ const Value t182789 = f3_82968; ({ const Value t182790[] = {listed({listed({Value(x_82967), Value((76.0 + (e_82969 * 2.3)))}), listed({Value((x_82967 - (e_82969 * 8.2))), Value(59.0)})}), listed({listed({Value(x_82967), Value((76.0 + (e_82969 * 2.3)))}), listed({Value((x_82967 + (e_82969 * 8.2))), Value(59.0)})})}; invoke(t182789, NM(2), SITE(122486), t182790, uint32_t(2)); }); });
} }
(void)({ const Value t182791 = P15_82944; ({ const Value t182792[] = {f3_82968, ({ const Value t182793 = K2_82939; ({ const Value t182794[] = {({ const Value t182795 = K2_82939; ({ const Value t182796[] = {({ const Value t182797 = K2_82939; ({ const Value t182798[] = {({ const Value t182799 = K2_82939; ({ const Value t182800[] = {z_82942, ({ const Value t182801 = get(K2_82939, NM(192), SITE(122487)); ({ const Value t182802[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t182801, NM(297), SITE(122488), t182802, uint32_t(1)); }); })}; invoke(t182799, NM(313), SITE(122489), t182800, uint32_t(2)); }); }), get(get(K2_82939, NM(192), SITE(122490)), NM(79), SITE(122491)), Value((0.4 * (1.0 - num(get(get(K2_82939, NM(192), SITE(122492)), NM(293), SITE(122493))))))}; invoke(t182797, NM(264), SITE(122494), t182798, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K2_82939, NM(192), SITE(122495)), NM(224), SITE(122496)))))}; invoke(t182795, NM(264), SITE(122497), t182796, uint32_t(3)); }); })}; invoke(t182793, NM(263), SITE(122498), t182794, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_82943)))}; invoke(t182791, NM(276), SITE(122499), t182792, uint32_t(3)); }); });
if (less(get(get(K2_82939, NM(192), SITE(122500)), NM(224), SITE(122501)), Value(0.01), 1)) {
(void)({ const Value t182803[] = {K2_82939, ({ const Value t182804 = P15_82944; ({ const Value t182805[] = {Value(x_82967)}; invoke(t182804, NM(114), SITE(122502), t182805, uint32_t(1)); }); }), ({ const Value t182806 = P15_82944; ({ const Value t182807[] = {Value(96.0)}; invoke(t182806, NM(271), SITE(122503), t182807, uint32_t(1)); }); }), Value((60.0 * m3_82943)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K2_82939, NM(192), SITE(122504)), NM(224), SITE(122505)))))}; call(G.glow3_2708, undefined, t182803, uint32_t(6)); });
}
for (Walk t182808(listed({Value((-34.0)), Value(34.0)})); t182808.next();) { Value e_82970 = t182808.now();
(void)({ const Value t182809 = P15_82944; ({ const Value t182810[] = {Value((num(add(Value(x_82967), e_82970)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_82946, Value(false)}; invoke(t182809, NM(113), SITE(122506), t182810, uint32_t(6)); }); });
}
}
}
(void)({ const Value t182811[] = {K2_82939, P15_82944, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED14_3011}; call(G.lampRow_2763, undefined, t182811, uint32_t(4)); });
(void)({ const Value t182812[] = {K2_82939, P15_82944, ({ const Value t182815 = ({ const Value t182813 = global(NM(175), SITE(122507)); ({ const Value t182814[] = {made(SHAPE(12), {Value(Jmin(90.0, std::floor(((x12_82950 - x02_82949) / 45.0))))}), Value(function(w13458, "", 2, {Value(x02_82949)}, 2))}; invoke(t182813, NM(131), SITE(122508), t182814, uint32_t(2)); }); }); ({ const Value t182816[] = {Value(function(w13459, "", 1, {}, 2))}; invoke(t182815, NM(16), SITE(122509), t182816, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2763, undefined, t182812, uint32_t(6)); });
{ double e_82974 = 0.0;
for (; (e_82974 < 7.0); (e_82974 = (e_82974 + 1.0))) {
{
double u_82975 = (Jmod((Jmod(({ double t182819 = ({ Value t182818 = get(K2_82939, NM(154), SITE(122510)); (num(t182818) * (truthy(double(i32(e_82974) & i32(1.0))) ? 26.0 : (-26.0))); }); (t182819 + (e_82974 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_82975 > x02_82949) && (u_82975 < x12_82950))) {
{
(void)({ Value t182825 = get(K2_82939, NM(160), SITE(122514)); ({ const Value t182824 = (less(get(get(K2_82939, NM(192), SITE(122512)), NM(224), SITE(122513)), Value(0.4), 1) ? ({ const Value t182820 = K2_82939; ({ const Value t182821[] = {(truthy(double(i32(e_82974) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t182820, NM(263), SITE(122511), t182821, uint32_t(2)); }); }) : ({ const Value t182822[] = {({ Value t182823 = G.SHADE_2948; element(t182823, Jmod(e_82974, 6.0)); })}; call(mat5_82945, undefined, t182822, uint32_t(1)); })); set(t182825, NM(27), t182824, SITE(122515)); t182824; }); });
(void)({ const Value t182826 = get(K2_82939, NM(160), SITE(122516)); ({ const Value t182827[] = {({ const Value t182828 = P15_82944; ({ const Value t182829[] = {Value(u_82975)}; invoke(t182828, NM(114), SITE(122517), t182829, uint32_t(1)); }); }), ({ const Value t182830 = P15_82944; ({ const Value t182831[] = {Value((f13451(Value(u_82975)) + 4.6))}; invoke(t182830, NM(271), SITE(122518), t182831, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_82943))), Value(Jmax(1.2, (2.4 * m3_82943)))}; invoke(t182826, NM(46), SITE(122519), t182827, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 93838
Value w13478(const Call& c) { (void)c;     Value __83149 = c[0]; Value e_83150 = c[1]; 
return listed({listed({Value((truthy(double(i32(num(e_83150)) & i32(1.0))) ? (-18.0) : (-9.0))), Value((15.0 + (num(e_83150) * 8.0)))}), listed({Value((truthy(double(i32(num(e_83150)) & i32(1.0))) ? (-9.0) : (-18.0))), Value((23.0 + (num(e_83150) * 8.0)))})});
}
// shellpickers 94142
Value w13513(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83370 = c[0]; Value q2_83371 = c[1]; Value T6_83372 = c[2]; 
(void)({ const Value t184147 = K2_83370; ({ const Value t184148[] = {get(q2_83371, NM(78), SITE(123201)), get(q2_83371, NM(139), SITE(123202)), ({ Obj* t184149 = object(5); copyInto(t184149, ({ const Value t184150 = K2_83370; ({ const Value t184151[] = {get(q2_83371, NM(141), SITE(123203))}; invoke(t184150, NM(379), SITE(123204), t184151, uint32_t(1)); }); })); t184149->put(NM(144), TX(979)); t184149->put(NM(145), Value(1.0)); t184149->put(NM(104), Value(1.0)); t184149->put(NM(105), TX(8519)); Value{t184149}; })}; invoke(t184147, NM(157), SITE(123205), t184148, uint32_t(3)); }); });
(void)({ const Value t184152 = K2_83370; ({ const Value t184153[] = {add(get(q2_83371, NM(78), SITE(123206)), Value(2.4)), add(get(q2_83371, NM(139), SITE(123207)), Value(1.0)), ({ Obj* t184154 = object(3); copyInto(t184154, ({ const Value t184155 = K2_83370; ({ const Value t184156[] = {add(get(q2_83371, NM(141), SITE(123208)), Value(1.0))}; invoke(t184155, NM(379), SITE(123209), t184156, uint32_t(1)); }); })); t184154->put(NM(145), Value((-1.0))); t184154->put(NM(144), TX(1317)); Value{t184154}; })}; invoke(t184152, NM(157), SITE(123210), t184153, uint32_t(3)); }); });
(void)({ const Value t184157 = K2_83370; ({ const Value t184158[] = {add(get(q2_83371, NM(78), SITE(123211)), Value(4.0)), get(q2_83371, NM(139), SITE(123212)), ({ Obj* t184159 = object(4); copyInto(t184159, ({ const Value t184160 = K2_83370; ({ const Value t184161[] = {add(get(q2_83371, NM(141), SITE(123213)), Value(2.0))}; invoke(t184160, NM(379), SITE(123214), t184161, uint32_t(1)); }); })); t184159->put(NM(164), Value(0.6)); t184159->put(NM(144), TX(979)); t184159->put(NM(145), Value((-1.0))); Value{t184159}; })}; invoke(t184157, NM(157), SITE(123215), t184158, uint32_t(3)); }); });
Value P15_83373 = ({ const Value t184162[] = {K2_83370, T6_83372}; call(G.S0_3058, undefined, t184162, uint32_t(2)); }); Value f3_83374 = get(T6_83372, NM(182), SITE(123216));
(void)({ const Value t184163 = P15_83373; ({ const Value t184164[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t184165[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_83374, undefined, t184165, uint32_t(1)); })}; invoke(t184163, NM(275), SITE(123217), t184164, uint32_t(2)); }); });
{ double e_83375 = 0.0;
for (; (e_83375 < 8.0); (e_83375 = (e_83375 + 1.0))) {
(void)({ const Value t184167 = P15_83373; ({ const Value t184168[] = {Value(({ double t184171 = ((-3.0) + (e_83375 * 0.5)); (t184171 + (num(({ const Value t184169 = T6_83372; ({ const Value t184170[] = {Value(e_83375)}; invoke(t184169, NM(158), SITE(123218), t184170, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t184172[] = {(truthy(double(i32(e_83375) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_83374, undefined, t184172, uint32_t(1)); }), Value(false)}; invoke(t184167, NM(262), SITE(123219), t184168, uint32_t(5)); }); });
} }
return undefined;
}
// function 94846
Value w13589(const Call& c) { (void)c;     Value e_83706 = c[0]; 
return Value(less(get(get(e_83706, NM(151), SITE(123683)), NM(134), SITE(123684)), Value(0.3), 0));
}
// function 94934
Value w13593(const Call& c) { Globals& G = *now_; (void)c;     Value e_83710 = c[0]; 
return ({ const Value t184989 = ({ const Value t184988[] = {e_83710}; call(G.day15_3091, undefined, t184988, uint32_t(1)); }); !truthy(t184989) ? t184989 : Value(less(get(get(e_83710, NM(151), SITE(123687)), NM(135), SITE(123688)), Value(14.0), 1)); });
}
// soundAt 96005
Value w13671(const Call& c) { Globals& G = *now_; (void)c;     Value w_83884 = c[0]; Value s2_83885 = c[1]; 
Value r_83886 = ({ const Value t185221[] = {w_83884, s2_83885}; call(G.roofOver_3141, undefined, t185221, uint32_t(2)); });
return (!truthy(r_83886) ? TX(2) : (truthy(({ const Value t185227[] = {w_83884, s2_83885}; call(G.lockAt_3121, undefined, t185227, uint32_t(2)); })) ? TX(1004) : (equal(r_83886, TX(364)) ? TX(364) : ({ const Value t185226 = ({ Value t185223; t185223 = ({ const Value t185225 = ({ const Value t185224[] = {w_83884, s2_83885}; call(G.hallAt_3140, undefined, t185224, uint32_t(2)); }); if (t185225.none()) goto L185222; get(t185225, NM(57), SITE(123915)); }); L185222: t185223; }); truthy(t185226) ? t185226 : TX(1004); }))));
}
// crates 97111
Value w13807(const Call& c) { (void)c;     Value E2_84586 = c[0]; 
(void)({ const Value t186718 = E2_84586; ({ const Value t186719[] = {TX(2276), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_84586, NM(141), SITE(124653)))) & i32(3.0)))}; invoke(t186718, NM(486), SITE(124654), t186719, uint32_t(6)); }); });
if (less(get(E2_84586, NM(1094), SITE(124655)), Value(0.3), 1)) {
(void)({ const Value t186720 = E2_84586; ({ const Value t186721[] = {Value(1.0), Value(1.9), made(SHAPE(2071), {TX(1279), TX(1288), Value((-1.0)), TX(6878), Value(0.0)})}; invoke(t186720, NM(731), SITE(124656), t186721, uint32_t(3)); }); });
}
return undefined;
}
// haze 97511
Value w13855(const Call& c) { (void)c;     Value K2_84737 = c[0]; Value col_84738 = c[1]; Value a2_84739 = c[2]; 
if (truthy(get(K2_84737, NM(1701), SITE(124862)))) {
return undefined;
}
(void)({ Value t186998 = get(K2_84737, NM(160), SITE(124864)); ({ const Value t186997 = ({ const Value t186995 = K2_84737; ({ const Value t186996[] = {col_84738, a2_84739}; invoke(t186995, NM(263), SITE(124863), t186996, uint32_t(2)); }); }); set(t186998, NM(27), t186997, SITE(124865)); t186997; }); });
(void)({ const Value t186999 = get(K2_84737, NM(160), SITE(124866)); ({ const Value t187000[] = {get(get(K2_84737, NM(113), SITE(124867)), NM(7), SITE(124868)), get(get(K2_84737, NM(113), SITE(124869)), NM(8), SITE(124870)), Value(({ Value t187001 = get(K2_84737, NM(327), SITE(124871)); (num(t187001) - num(get(get(K2_84737, NM(113), SITE(124872)), NM(7), SITE(124873)))); })), Value(({ Value t187002 = get(K2_84737, NM(321), SITE(124874)); (num(t187002) - num(get(get(K2_84737, NM(113), SITE(124875)), NM(8), SITE(124876)))); }))}; invoke(t186999, NM(46), SITE(124877), t187000, uint32_t(4)); }); });
return undefined;
}
// role 99539
Value w13914(const Call& c) { (void)c;     Value q2_84890 = c[0]; Value i_84891 = c[1]; 
return (less(get(q2_84890, NM(115), SITE(125061)), Value(0.0), 1) ? i_84891 : Value((less(get(q2_84890, NM(115), SITE(125060)), Value(0.0), 0) ? ((num(get(q2_84890, NM(1692), SITE(125059))) - 1.0) - num(i_84891)) : 4.0)));
}
// pickOf2 100679
Value w13991(const Call& c) { Globals& G = *now_; (void)c;     Value i_85301 = c[0]; Value l_85302 = c[1]; Value t188406 = c[2]; if (t188406.undef()) t188406 = Value(0.0); Value n3_85303 = t188406; 
return element(l_85302, std::floor(({ Value t188409 = ({ const Value t188407[] = {({ const Value t188408 = get(i_85301, NM(137), SITE(125711)); truthy(t188408) ? t188408 : Value(1.0); }), add(Value(8800.0), n3_85303)}; call(G.hash_264, undefined, t188407, uint32_t(2)); }); (num(t188409) * num(lengthOf(l_85302, SITE(125712)))); })));
}
// function 101131
Value w14024(const Call& c) { (void)c;   const Value s2_85525 = c.fn->held_()[0];  Value h4_85529 = c[0]; 
return Value((({ double t189104 = (num(s2_85525) - 170.0); less(Value(t189104), get(h4_85529, NM(126), SITE(126080)), 1); }) && ({ Value t189105 = add(s2_85525, Value(170.0)); less(t189105, get(h4_85529, NM(127), SITE(126081)), 0); })));
}
// begin2 101149
Value w14025(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85530 = c[0]; Value i_85531 = c[1]; Value T6_85532 = c[2]; 
(void)({ const double t189106 = 0.9; set(get(K2_85530, NM(160), SITE(126082)), NM(183), Value(t189106), SITE(126083)); t189106; });
return ({ const Value t189107[] = {K2_85530, get(T6_85532, NM(114), SITE(126084)), add(get(T6_85532, NM(8), SITE(126085)), Value(1.0)), get(T6_85532, NM(265), SITE(126086)), get(T6_85532, NM(49), SITE(126087))}; call(G.pen5_2707, undefined, t189107, uint32_t(5)); });
}
// function 101554
Value w14048(const Call& c) { (void)c;   const double R5_85606 = num(c.fn->held_()[0]);  Value u_85610 = c[0]; 
return listed({listed({Value((num(u_85610) * R5_85606)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// q2 101702
Value f14061(double p_85717, double w_85718, double u_85714, double v_85715) { 
return listed({Value(((3.6 + (p_85717 * u_85714)) - (w_85718 * v_85715))), Value(((14.0 + (p_85717 * v_85715)) + (w_85718 * u_85714)))});
}
// pts 101793
Value w14070(const Call& c) { (void)c;     Value sd_85791 = c[0]; Value n3_85792 = c[1]; Value k_85793 = c[2]; 
return ({ const Value t189775 = global(NM(175), SITE(126477)); ({ const Value t189776[] = {made(SHAPE(12), {n3_85792}), Value(function(w14071, "", 2, {n3_85792, sd_85791, k_85793}, 2))}; invoke(t189775, NM(131), SITE(126478), t189776, uint32_t(2)); }); });
}
// function 104165
Value w14251(const Call& c) { (void)c;   const Value i_86696 = c.fn->held_()[0];  Value q2_86697 = c[0]; 
return Value((equal(get(q2_86697, NM(57), SITE(127287)), TX(234)) && (std::fabs(({ Value t191366 = get(q2_86697, NM(78), SITE(127288)); (num(t191366) - (num(i_86696) * 9.0)); })) < 7.0)));
}
// pick7 104881
Value f14281(double q2_86889, Value seed2_86877) { Globals& G = *now_; 
return ({ Value t191734 = G.BAND_3423; element(t191734, ({ const Value t191733[] = {add(Value((q2_86889 * 5.0)), seed2_86877), Value(8.0)}; call(G.mod2_3490, undefined, t191733, uint32_t(2)); })); });
}
// gassho 106279
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87467 = c[0]; Value i_87468 = c[1]; Value T6_87469 = c[2]; 
Value P15_87470 = ({ const Value t193501[] = {K2_87467, T6_87469}; call(G.at9_3543, undefined, t193501, uint32_t(2)); }); Value s2_87471 = get(i_87468, NM(137), SITE(128399));
for (Walk t193502(listed({listed({Value(16.0), Value(0.8), Value(1.0)}), listed({Value((-15.0)), Value(0.86), Value(2.0)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t193502.next();) { const Value t193503 = listOf(t193502.now()); Value a2_87472 = element(t193503, 0.0); Value k_87473 = element(t193503, 1.0); Value e_87474 = element(t193503, 2.0);
(void)f3934(K2_87467, P15_87470, a2_87472, k_87473, add(s2_87471, e_87474));
}
(void)({ const Value t193504[] = {K2_87467, P15_87470, listed({listed({Value((-24.0)), Value(15.0), TX(2461)}), listed({Value(25.0), Value(17.0), TX(2461)}), listed({Value(9.0), Value(5.0), TX(2487)})}), s2_87471}; call(G.trees_3548, undefined, t193504, uint32_t(4)); });
return undefined;
}
// nobori 107203
Value w14449(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88072 = c[0]; Value q2_88073 = c[1]; Value T6_88074 = c[2]; 
Value P15_88075 = ({ const Value t195187[] = {K2_88072, T6_88074}; call(G.at10_3582, undefined, t195187, uint32_t(2)); }); double n3_88076 = (3.0 + double(i32((num(({ const Value t195188 = T6_88074; ({ const Value t195189[] = {Value(1.0)}; invoke(t195188, NM(158), SITE(129328), t195189, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_88077 = ({ Value t195193 = listed({listed({TX(9099), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t195190[] = {K2_88072}; call(G.dayOf2_3424, undefined, t195190, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t195191[] = {K2_88072}; call(G.dayOf2_3424, undefined, t195191, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(9100), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(9101), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(9102), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(9103), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(9104), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2349), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t195193, ({ const Value t195192[] = {get(q2_88073, NM(141), SITE(129329)), Value(6.0)}; call(G.mod2_3490, undefined, t195192, uint32_t(2)); })); });
{ double e_88078 = 0.0;
for (; (e_88078 < n3_88076); (e_88078 = (e_88078 + 1.0))) {
(void)({ double t195195 = ((e_88078 - (n3_88076 / 2.0)) * 1.5); Value t195196 = element(l_88077, 1.0); Value t195197 = element(l_88077, 0.0); f3906(K2_88072, P15_88075, t195195, 2.7, t195196, t195197, get(q2_88073, NM(141), SITE(129330))); });
} }
return undefined;
}
// bloom2 107678
Value w14506(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88432 = c[0]; Value q2_88433 = c[1]; Value T6_88434 = c[2]; Value col_88435 = c[3]; Value a2_88436 = c[4]; Value h4_88437 = c[5]; 
Value P15_88438 = ({ const Value t196206[] = {K2_88432, T6_88434}; call(G.at10_3582, undefined, t196206, uint32_t(2)); }); Value f3_88439 = ({ const Value t196207[] = {K2_88432}; call(G.near6_2704, undefined, t196207, uint32_t(1)); }); double n3_88440 = 60.0; Value l_88441 = Value(array());
{ double e_88442 = 0.0;
for (; (e_88442 < n3_88440); (e_88442 = (e_88442 + 1.0))) {
{
double x_88443 = ((-10.0) + ((20.0 * num(({ double t196210 = e_88442; add(Value(t196210), ({ const Value t196209[] = {get(q2_88433, NM(141), SITE(129908)), Value(e_88442)}; call(G.hash_264, undefined, t196209, uint32_t(2)); })); }))) / n3_88440));
(void)({ const Value t196211 = l_88441; ({ const Value t196212[] = {listed({listed({Value(x_88443), Value(0.0)}), listed({Value((x_88443 + (0.05 * std::sin(({ double t196213 = (num(get(K2_88432, NM(154), SITE(129909))) * 1.4); (t196213 + e_88442); }))))), Value((num(h4_88437) * (0.6 + (0.4 * num(({ const Value t196214[] = {get(q2_88433, NM(141), SITE(129910)), Value(e_88442), Value(2.0)}; call(G.hash_264, undefined, t196214, uint32_t(3)); }))))))})})}; invoke(t196211, NM(2), SITE(129911), t196212, uint32_t(1)); }); });
}
} }
(void)({ const Value t196215 = P15_88438; ({ const Value t196216[] = {l_88441, ({ const Value t196217[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_88439, undefined, t196217, uint32_t(1)); }), Value(1.0)}; invoke(t196215, NM(276), SITE(129912), t196216, uint32_t(3)); }); });
if (less(a2_88436, Value(0.05), 1)) {
{
const Value t196218 = K2_88432; needObject(t196218); Value c2_88444 = get(t196218, NM(160), SITE(129913));
(void)({ const Value t196225 = ({ const Value t196219 = K2_88432; ({ const Value t196220[] = {({ const Value t196221 = K2_88432; ({ const Value t196222[] = {({ const Value t196223 = get(K2_88432, NM(192), SITE(129914)); ({ const Value t196224[] = {col_88435}; invoke(t196223, NM(297), SITE(129915), t196224, uint32_t(1)); }); }), get(get(K2_88432, NM(192), SITE(129916)), NM(79), SITE(129917)), Value(0.12)}; invoke(t196221, NM(264), SITE(129918), t196222, uint32_t(3)); }); }), a2_88436}; invoke(t196219, NM(263), SITE(129919), t196220, uint32_t(2)); }); }); set(c2_88444, NM(27), t196225, SITE(129920)); t196225; });
(void)({ const Value t196226 = c2_88444; invoke(t196226, NM(180), SITE(129921), nullptr, uint32_t(0)); });
for (Walk t196227(l_88441); t196227.next();) { const Value t196228 = listOf(t196227.now()); const Value t196229 = listOf(element(t196228, 1.0)); Value x_88445 = element(t196229, 0.0); Value y_88446 = element(t196229, 1.0);
{
double d_88447 = Jmax(0.8, (0.055 * num(get(P15_88438, NM(265), SITE(129922))))); Value v_88448 = ({ const Value t196230[] = {Value(double(i32((num(x_88445) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3490, undefined, t196230, uint32_t(2)); });
{ double e_88449 = 0.0;
for (; (e_88449 < 4.0); (e_88449 = (e_88449 + 1.0))) {
{
Value X_88450 = ({ const Value t196232 = P15_88438; ({ const Value t196233[] = {add(x_88445, Value((0.1 * ((num(({ const Value t196234[] = {add(Value((e_88449 * 3.0)), v_88448), Value(5.0)}; call(G.mod2_3490, undefined, t196234, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t196232, NM(114), SITE(129923), t196233, uint32_t(1)); }); }); Value Y_88451 = ({ const Value t196235 = P15_88438; ({ const Value t196236[] = {Value((num(y_88446) - (e_88449 * 0.07)))}; invoke(t196235, NM(271), SITE(129924), t196236, uint32_t(1)); }); });
(void)({ const Value t196237 = c2_88444; ({ const Value t196238[] = {add(X_88450, Value(d_88447)), Y_88451}; invoke(t196237, NM(187), SITE(129925), t196238, uint32_t(2)); }); });
(void)({ const Value t196239 = c2_88444; ({ const Value t196240[] = {X_88450, Y_88451, Value(d_88447), Value(0.0), Value(7.0)}; invoke(t196239, NM(196), SITE(129926), t196240, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t196241 = c2_88444; invoke(t196241, NM(182), SITE(129927), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 108711
Value w14576(const Call& c) { Globals& G = *now_; (void)c;     Value e_88689 = c[0]; 
return ({ const Value t196614 = ({ const Value t196612[] = {e_88689}; call(G.night8_3625, undefined, t196612, uint32_t(1)); }); !truthy(t196614) ? t196614 : Value(!truthy(({ const Value t196613[] = {e_88689}; call(G.white_3628, undefined, t196613, uint32_t(1)); }))); });
}
// fanned 110404
Value w14706(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89239 = c[0]; Value p_89240 = c[1]; Value o_89241 = c[2]; Value step5_89242 = c[3]; Value t197634 = c[4]; if (t197634.undef()) t197634 = ({ const Value t197635[] = {sc_89239, p_89240, step5_89242}; call(G.fanOf_3754, undefined, t197635, uint32_t(3)); }); Value f3_89243 = t197634; 
return Value(Jmax(1.0, num(({ const Value t197636[] = {sc_89239, p_89240, o_89241, step5_89242, f3_89243}; call(G.spread2_3757, undefined, t197636, uint32_t(5)); }))));
}
// lead 111008
Value f14754(Value x_89607, Value W9_89597) { Globals& G = *now_; 
return ({ const Value t198247[] = {Value(6.8), Value(9.2), Value(({ double t198249 = (num(x_89607) - num(get(W9_89597, NM(6), SITE(131183)))); (t198249 / ({ Value t198248 = get(W9_89597, NM(701), SITE(131184)); (num(t198248) - num(get(W9_89597, NM(6), SITE(131185)))); })); }))}; call(G.mix3_261, undefined, t198247, uint32_t(3)); });
}
// stone 111181
Value w14774(const Call& c) { Globals& G = *now_; (void)c;     Value l_89715 = c[0]; Value i_89716 = c[1]; 
(void)({ const Value t198328[] = {l_89715, Value((-14.2)), Value(27.42), Value(0.0), Value(10.93), Value(3.95), ({ Value t198331 = G.STONE6_3793; element(t198331, (truthy(({ const Value t198329 = G.LOWLAND_622; ({ const Value t198330[] = {get(i_89716, NM(404), SITE(131211))}; invoke(t198329, NM(58), SITE(131212), t198330, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), Value(0.02)}; call(G.onEnd_3789, undefined, t198328, uint32_t(8)); });
return undefined;
}
// W9 111614
Value f14808(Value q2_89857, Value o_89835) { 
return listed({Value(Jmod(num(get(q2_89857, NM(78), SITE(131419))), 4000.0)), o_89835});
}
// ridge7 112629
Value w14857(const Call& c) { Globals& G = *now_; (void)c;     Value sd_90184 = c[0]; Value k_90185 = c[1]; Value x_90186 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t198952[] = {sd_90184, k_90185, x_90186}; call(G.noise_265, undefined, t198952, uint32_t(3)); })))));
}
// d 112813
Value f14868(Value c2_90214, double f3_90215, Value k_90216) { 
return (equal(k_90216, Value(2.0)) ? c2_90214 : listed({Value((num(element(c2_90214, 0.0)) * f3_90215)), Value((num(element(c2_90214, 1.0)) * f3_90215)), Value((num(element(c2_90214, 2.0)) * f3_90215))}));
}
// function 113129
Value w14876(const Call& c) { (void)c;     const Value t199004 = listOf(c[0]); Value a2_90242 = element(t199004, 0.0); Value b_90243 = element(t199004, 1.0); Value c2_90244 = element(t199004, 2.0); Value d_90245 = element(t199004, 3.0); 
return listed({a2_90242, b_90243, c2_90244, d_90245, b_90243});
}
// function 113262
Value w14899(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value G21_90305 = c.fn->held_()[0]; const Value pick7_90304 = c.fn->held_()[1]; const Value K2_90302 = c.fn->held_()[2]; const Value name_90303 = c.fn->held_()[3];  Value c2_90306 = c[0]; 
Box* see3_90310 = box();
Value l_90307 = element(G21_90305, Jmod(num(pick7_90304), num(lengthOf(G21_90305, SITE(131794))))); Value sh3_90308 = ({ const Value t199165 = get(l_90307, NM(433), SITE(131795)); truthy(t199165) ? t199165 : l_90307; });
Box* W9_90309 = box(Value(1.0));
see3_90310->v = Value(function(w14900, "see3", 1, {Value(reinterpret_cast<uint64_t>(see3_90310), 0), Value(reinterpret_cast<uint64_t>(W9_90309), 0)}, 2));
(void)f14900(sh3_90308, see3_90310, W9_90309);
(void)({ const Value t199166 = W9_90309->v; set(self, NM(326), t199166, SITE(131796)); t199166; });
double k_90311 = (({ double t199167 = G.CELL15_3922; (t199167 / num(W9_90309->v)); }) * 0.97);
(void)({ const Value t199168 = c2_90306; ({ const Value t199169[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t199168, NM(577), SITE(131797), t199169, uint32_t(6)); }); });
(void)({ const Value t199170 = c2_90306; invoke(t199170, NM(180), SITE(131798), nullptr, uint32_t(0)); });
(void)({ const Value t199171 = K2_90302; ({ const Value t199172[] = {c2_90306, l_90307, Value((G.CELL15_3922 / 2.0)), Value((G.CELL15_3922 - 1.0)), Value(k_90311)}; invoke(t199171, NM(307), SITE(131799), t199172, uint32_t(5)); }); });
Value g_90312 = ({ const Value t199173 = c2_90306; ({ const Value t199174[] = {Value(0.0), Value(G.CELL15_3922), Value(0.0), Value((G.CELL15_3922 - k_90311))}; invoke(t199173, NM(295), SITE(131800), t199174, uint32_t(4)); }); });
(void)({ const Value t199175 = g_90312; ({ const Value t199176[] = {Value(0.0), TX(9163)}; invoke(t199175, NM(45), SITE(131801), t199176, uint32_t(2)); }); });
(void)({ const Value t199177 = g_90312; ({ const Value t199178[] = {Value(0.5), TX(9164)}; invoke(t199177, NM(45), SITE(131802), t199178, uint32_t(2)); }); });
(void)({ const Value t199179 = g_90312; ({ const Value t199180[] = {Value(1.0), TX(295)}; invoke(t199179, NM(45), SITE(131803), t199180, uint32_t(2)); }); });
(void)({ const Value t199181 = g_90312; set(c2_90306, NM(27), t199181, SITE(131804)); t199181; });
(void)({ const Value t199182 = c2_90306; invoke(t199182, NM(182), SITE(131805), nullptr, uint32_t(0)); });
Value w_90313 = ({ const Value t199183[] = {name_90303, l_90307}; call(G.workOf_448, undefined, t199183, uint32_t(2)); });
if (truthy(w_90313)) {
{
(void)f14901(get(w_90313, NM(227), SITE(131806)), TX(9165), 1.0, c2_90306, k_90311);
(void)f14901(get(w_90313, NM(224), SITE(131807)), TX(9166), 0.5, c2_90306, k_90311);
(void)f14901(element(get(w_90313, NM(225), SITE(131808)), 1.0), TX(295), 0.55, c2_90306, k_90311);
(void)f14901(element(get(w_90313, NM(226), SITE(131809)), 1.0), TX(295), 0.5, c2_90306, k_90311);
}
}
if (!truthy(get(G21_90305, NM(305), SITE(131810)))) {
{
(void)({ const Value t199184 = TX(9167); set(c2_90306, NM(179), t199184, SITE(131811)); t199184; });
(void)({ const double t199185 = 1.0; set(c2_90306, NM(183), Value(t199185), SITE(131812)); t199185; });
(void)({ const Value t199186 = c2_90306; invoke(t199186, NM(184), SITE(131813), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 113757
Value w14995(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_90792 = c.fn->held_()[0]; const Value h4_90774 = c.fn->held_()[1]; const Value F7_90779 = c.fn->held_()[2]; const Value side8_90800 = c.fn->held_()[3];  Value s2_90803 = c[0]; 
return ({ const Value t200123 = lats_90792; ({ const Value t200124[] = {Value(function(w14996, "", 1, {h4_90774, F7_90779, s2_90803, side8_90800, self}, 2))}; invoke(t200123, NM(16), SITE(132414), t200124, uint32_t(1)); }); });
}
// at18 113849
Value f15013(Value p_90952, Value o_90953, Value y_90954, Value pt_90935) { 
return ({ const Value t200254[] = {p_90952, o_90953, Value((num(y_90954) - num(get(p_90952, NM(221), SITE(132473)))))}; call(pt_90935, undefined, t200254, uint32_t(3)); });
}
Value w15013(const Call& c) { (void)c; const Value pt_90935 = c.fn->held_()[0]; return Value(f15013(c[0], c[1], c[2], pt_90935)); }
// function 114137
Value w15102(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0];  Value f3_91372 = c[0]; 
return add(({ const Value t200770[] = {f3_91372}; call(o_91365, undefined, t200770, uint32_t(1)); }), Value(0.9));
}
// STRIP 116070
Value w15248(const Call& c) { Globals& G = *now_; (void)c;      
return G.STRIP2_4059;
}
// roam 116085
Value w15263(const Call& c) { Globals& G = *now_; (void)c;      
return G.roam2_7737;
}
// function 118093
Value w15343(const Call& c) { Globals& G = *now_; (void)c;     Value d_92325 = c[0]; Value j_92326 = c[1]; 
return (truthy(({ const Value t202451 = G.NEARD_4130; ({ const Value t202452[] = {d_92325}; invoke(t202451, NM(306), SITE(134144), t202452, uint32_t(1)); }); })) ? null : ({ const Value t202450 = Value(function(w15344, "", 0, {j_92326, d_92325}, 2)); call(t202450, undefined, nullptr, uint32_t(0)); }));
}
// constructor 118118
Value w15349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t202478 = c[0]; if (t202478.undef()) t202478 = Value(3000.0); Value n3_92338 = t202478; 
(void)({ const Value t202480 = ({ const Value t202479[] = {Value((num(n3_92338) * 28.0))}; construct(global(NM(1439), SITE(134157)), t202479, uint32_t(1)); }); set(self, NM(127), t202480, SITE(134158)); t202480; });
(void)({ const Value t202482 = ({ const Value t202481[] = {get(self, NM(127), SITE(134159))}; construct(global(NM(549), SITE(134160)), t202481, uint32_t(1)); }); set(self, NM(202), t202482, SITE(134161)); t202482; });
(void)({ const Value t202484 = ({ const Value t202483[] = {get(self, NM(127), SITE(134162))}; construct(global(NM(1199), SITE(134163)), t202483, uint32_t(1)); }); set(self, NM(578), t202484, SITE(134164)); t202484; });
(void)({ const double t202485 = 0.0; set(self, NM(146), Value(t202485), SITE(134165)); t202485; });
return self;
}
// data 118161
Value w15352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t202559[] = {get(self, NM(127), SITE(134207)), Value(0.0), Value((num(get(self, NM(146), SITE(134208))) * 28.0))}; construct(global(NM(1199), SITE(134209)), t202559, uint32_t(3)); });
}
// function 118513
Value w15399(const Call& c) { Globals& G = *now_; (void)c;   const double a2_92598 = num(c.fn->held_()[0]);  Value b_92599 = c[0]; 
return Value((((!truthy(get(b_92599, NM(399), SITE(134644))) && less(get(b_92599, NM(489), SITE(134645)), Value(7.0), 1)) && ({ Value t203089 = get(b_92599, NM(78), SITE(134646)); less(t203089, Value(((a2_92598 + G.PIECE_4115) + 130.0)), 0); })) && less(get(b_92599, NM(76), SITE(134647)), Value((a2_92598 - 130.0)), 1)));
}
// stopAt 118851
Value f15449(Value s2_92952, Value stops2_92926) { 
return ({ const Value t204091 = stops2_92926; ({ const Value t204092[] = {Value(function(w15450, "", 1, {s2_92952}, 2))}; invoke(t204091, NM(381), SITE(135496), t204092, uint32_t(1)); }); });
}
// function 119688
Value w15605(const Call& c) { (void)c;   const Value X_93788 = c.fn->held_()[0]; const Value r_93789 = c.fn->held_()[1];  Value q2_93790 = c[0]; 
return Value((less(X_93788, Value((num(get(q2_93790, NM(78), SITE(136735))) - num(r_93789))), 1) && less(X_93788, add(get(q2_93790, NM(76), SITE(136736)), r_93789), 0)));
}
// function 120374
Value w15692(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_94409 = c[0]; 
return ({ const Value t206654 = self; ({ const Value t206655[] = {k_94409}; invoke(t206654, NM(2443), SITE(138066), t206655, uint32_t(1)); }); });
}
// up6 120864
double f15726(Value e_94599) { 
return ({ double t207431 = ({ Value t207430 = get(e_94599, NM(814), SITE(138946)); (num(t207430) - num(get(e_94599, NM(13), SITE(138947)))); }); (t207431 / num(get(e_94599, NM(3453), SITE(138948)))); });
}
// function 122486
Value w15801(const Call& c) { (void)c;   const double rise_94934 = num(c.fn->held_()[0]);  const Value t207883 = listOf(c[0]); Value z_94938 = element(t207883, 0.0); Value h4_94939 = element(t207883, 1.0); 
return listed({z_94938, add(h4_94939, Value(rise_94934))});
}
// lid 123412
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95198 = c[0]; 
if (truthy(get(get(P15_95198, NM(143), SITE(139466)), NM(770), SITE(139467)))) {
(void)({ const Value t208734[] = {P15_95198, G.PATROL_4262}; call(G.livery_4256, undefined, t208734, uint32_t(2)); });
}
(void)({ const Value t208735 = P15_95198; ({ const Value t208736[] = {({ const Value t208737[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4225, undefined, t208737, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.4), TX(293), Value(0.5)}), listed({Value(1.0), TX(293), Value(0.15)})})}; invoke(t208735, NM(266), SITE(139468), t208736, uint32_t(4)); }); });
return undefined;
}
// face 124582
Value w15977(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95406 = c[0]; 
(void)({ const Value t210111 = P15_95406; ({ const Value t210112[] = {({ const Value t210113[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_4223, undefined, t210113, uint32_t(4)); }), TX(2685), Value(0.85)}; invoke(t210111, NM(202), SITE(139862), t210112, uint32_t(3)); }); });
return undefined;
}
// nose 125449
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95541 = c[0]; 
(void)f5066(P15_95541, made(SHAPE(2264), {Value(121.0), Value(48.0), Value(296.0), TX(2685), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2634)}), ({ const Value t210866[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_4308, undefined, t210866, uint32_t(5)); }), Value(1.0)}));
for (Walk t210867(listed({Value(84.0)})); t210867.next();) { Value x_95543 = t210867.now();
{
(void)({ const Value t210868 = P15_95541; ({ const Value t210869[] = {glue({TX(264), x_95543, TX(9398), Value((num(x_95543) - 6.0)), TX(9399)}), Value(3.0), TX(2634), Value(1.0)}; invoke(t210868, NM(579), SITE(140078), t210869, uint32_t(4)); }); });
(void)({ const Value t210870 = P15_95541; ({ const Value t210871[] = {({ const Value t210872[] = {Value((num(x_95543) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_4224, undefined, t210872, uint32_t(3)); }), TX(2634)}; invoke(t210870, NM(127), SITE(140079), t210871, uint32_t(2)); }); });
(void)({ const Value t210873 = P15_95541; ({ const Value t210874[] = {TX(216), ({ const Value t210875[] = {Value((num(x_95543) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_4224, undefined, t210875, uint32_t(3)); })}; invoke(t210873, NM(287), SITE(140080), t210874, uint32_t(2)); }); });
(void)({ const Value t210876 = P15_95541; ({ const Value t210877[] = {TX(1999), ({ const Value t210878[] = {add(x_95543, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_4224, undefined, t210878, uint32_t(3)); })}; invoke(t210876, NM(287), SITE(140081), t210877, uint32_t(2)); }); });
}
}
Value b_95542 = ({ const Value t210879[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_4222, undefined, t210879, uint32_t(6)); });
(void)({ const Value t210880 = P15_95541; ({ const Value t210881[] = {b_95542, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t210880, NM(202), SITE(140082), t210881, uint32_t(2)); }); });
(void)({ const Value t210882 = P15_95541; ({ const Value t210883[] = {b_95542, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(0.35), TX(246), Value(0.0)}), listed({Value(0.6), TX(267), Value(0.22)}), listed({Value(0.8), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.3)})})}; invoke(t210882, NM(266), SITE(140083), t210883, uint32_t(4)); }); });
(void)({ const Value t210884 = P15_95541; ({ const Value t210885[] = {b_95542, Value(0.9), TX(246), Value(0.6)}; invoke(t210884, NM(204), SITE(140084), t210885, uint32_t(4)); }); });
(void)({ const Value t210886 = P15_95541; ({ const Value t210887[] = {({ const Value t210888[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_4223, undefined, t210888, uint32_t(5)); }), TX(2655)}; invoke(t210886, NM(202), SITE(140085), t210887, uint32_t(2)); }); });
{ double x_95544 = (-120.0);
for (; (x_95544 < 140.0); (void)(x_95544 = (x_95544 + 44.0))) {
(void)({ const Value t210890 = P15_95541; ({ const Value t210891[] = {glue({TX(264), Value(x_95544), TX(9400), Value((x_95544 - 2.0)), TX(1), ({ const Value t210892[] = {Value((100.0 + (x_95544 * 0.05)))}; call(G.N4_4220, undefined, t210892, uint32_t(1)); })}), Value(1.0), TX(246), Value(0.3)}; invoke(t210890, NM(204), SITE(140086), t210891, uint32_t(4)); }); });
} }
for (Walk t210893(listed({Value((-144.0)), Value(144.0)})); t210893.next();) { Value x_95545 = t210893.now();
{
(void)({ const Value t210894 = P15_95541; ({ const Value t210895[] = {({ const Value t210896[] = {Value((num(x_95545) - 3.0)), Value(92.0), add(x_95545, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_4223, undefined, t210896, uint32_t(5)); }), TX(267)}; invoke(t210894, NM(202), SITE(140087), t210895, uint32_t(2)); }); });
{ double y_95546 = 96.0;
for (; (y_95546 < 150.0); (void)(y_95546 = (y_95546 + 18.0))) {
(void)({ const Value t210898 = P15_95541; ({ const Value t210899[] = {({ const Value t210900[] = {Value((num(x_95545) - 3.0)), Value(y_95546), add(x_95545, Value(3.0)), Value((y_95546 + 9.0))}; call(G.bx3_4223, undefined, t210900, uint32_t(4)); }), TX(46)}; invoke(t210898, NM(202), SITE(140088), t210899, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// draw 128196
Value w16243(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96117 = c[0]; 
(void)({ const Value t214492 = P15_96117; ({ const Value t214493[] = {({ const Value t214494[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring4_4357, undefined, t214494, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t214492, NM(204), SITE(141316), t214493, uint32_t(4)); }); });
(void)({ const Value t214495 = P15_96117; ({ const Value t214496[] = {({ const Value t214497[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4357, undefined, t214497, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t214495, NM(204), SITE(141317), t214496, uint32_t(4)); }); });
(void)({ const Value t214498 = P15_96117; ({ const Value t214499[] = {({ const Value t214500[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring4_4357, undefined, t214500, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t214498, NM(204), SITE(141318), t214499, uint32_t(4)); }); });
(void)({ const Value t214501 = P15_96117; ({ const Value t214502[] = {({ const Value t214503[] = {TX(9814)}; call(G.s_4354, undefined, t214503, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t214501, NM(127), SITE(141319), t214502, uint32_t(2)); }); });
(void)({ const Value t214504 = P15_96117; ({ const Value t214505[] = {({ const Value t214506[] = {TX(9815)}; call(G.s_4354, undefined, t214506, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t214504, NM(127), SITE(141320), t214505, uint32_t(2)); }); });
Value H6_96118 = ({ const Value t214507[] = {TX(9816)}; call(G.m_4355, undefined, t214507, uint32_t(1)); });
(void)({ const Value t214508 = P15_96117; ({ const Value t214509[] = {H6_96118, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t214508, NM(202), SITE(141321), t214509, uint32_t(2)); }); });
(void)({ const Value t214510 = P15_96117; ({ const Value t214511[] = {H6_96118, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(246), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t214510, NM(266), SITE(141322), t214511, uint32_t(4)); }); });
(void)({ const Value t214512 = P15_96117; ({ const Value t214513[] = {H6_96118, Value(0.35), TX(246), Value(0.8)}; invoke(t214512, NM(204), SITE(141323), t214513, uint32_t(4)); }); });
(void)({ const Value t214514 = P15_96117; ({ const Value t214515[] = {({ const Value t214516[] = {TX(9817)}; call(G.s_4354, undefined, t214516, uint32_t(1)); }), Value(0.35), TX(246), Value(0.7)}; invoke(t214514, NM(204), SITE(141324), t214515, uint32_t(4)); }); });
return undefined;
}
// dash 128573
Value w16255(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96225 = c[0]; 
Value TOP16_96226 = TX(9986); Value SHINY_96227 = listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(0.55), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(0.8), listed({Value(92.0), Value(99.0), Value(104.0)})}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)})})});
(void)({ const Value t215276 = P15_96225; ({ const Value t215277[] = {({ const Value t215278[] = {add(TOP16_96226, TX(9987))}; call(G.s_4354, undefined, t215278, uint32_t(1)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t215276, NM(202), SITE(141574), t215277, uint32_t(2)); }); });
(void)({ const Value t215279 = P15_96225; ({ const Value t215280[] = {({ const Value t215281[] = {add(TOP16_96226, TX(9988))}; call(G.s_4354, undefined, t215281, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)})})}; invoke(t215279, NM(266), SITE(141575), t215280, uint32_t(4)); }); });
(void)({ const Value t215282 = P15_96225; ({ const Value t215283[] = {({ const Value t215284[] = {TX(9989)}; call(G.s_4354, undefined, t215284, uint32_t(1)); }), Value(0.35), TX(246), Value(0.7)}; invoke(t215282, NM(204), SITE(141576), t215283, uint32_t(4)); }); });
(void)({ const Value t215285 = P15_96225; ({ const Value t215286[] = {({ const Value t215287[] = {TX(9990)}; call(G.s_4354, undefined, t215287, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215285, NM(202), SITE(141577), t215286, uint32_t(2)); }); });
(void)({ const Value t215288 = P15_96225; ({ const Value t215289[] = {({ const Value t215290[] = {TX(9991)}; call(G.s_4354, undefined, t215290, uint32_t(1)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.5)}; invoke(t215288, NM(204), SITE(141578), t215289, uint32_t(4)); }); });
for (Walk t215291(listed({Value((-60.0))})); t215291.next();) { Value x_96230 = t215291.now();
{
Value V5_96231 = ({ const Value t215292[] = {glue({Value((num(x_96230) - 7.0)), TX(9992), add(x_96230, Value(6.4)), TX(9993), add(x_96230, Value(7.4)), TX(9634), add(x_96230, Value(5.0)), TX(9994), Value((num(x_96230) - 6.0)), TX(9995)})}; call(G.s_4354, undefined, t215292, uint32_t(1)); });
(void)({ const Value t215293 = P15_96225; ({ const Value t215294[] = {V5_96231, TX(246)}; invoke(t215293, NM(202), SITE(141579), t215294, uint32_t(2)); }); });
(void)({ const Value t215295 = P15_96225; ({ const Value t215296[] = {V5_96231, Value(0.5), listed({Value(96.0), Value(103.0), Value(108.0)}), Value(0.8)}; invoke(t215295, NM(204), SITE(141580), t215296, uint32_t(4)); }); });
{ double i_96232 = 0.0;
for (; (i_96232 < 8.0); (i_96232 = (i_96232 + 1.0))) {
(void)({ const Value t215298 = P15_96225; ({ const Value t215299[] = {glue({TX(264), Value((num(x_96230) - 6.0)), TX(1), ({ const Value t215300[] = {Value(((-28.0) - (i_96232 * 2.2)))}; call(G.n2_4352, undefined, t215300, uint32_t(1)); }), TX(245), add(x_96230, Value(6.4)), TX(1), ({ const Value t215301[] = {Value(((-27.0) - (i_96232 * 2.2)))}; call(G.n2_4352, undefined, t215301, uint32_t(1)); })}), Value(0.8), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t215298, NM(204), SITE(141581), t215299, uint32_t(4)); }); });
} }
}
}
for (Walk t215302(listed({TX(9996), TX(9997)})); t215302.next();) { Value q2_96233 = t215302.now();
{
(void)({ const Value t215303 = P15_96225; ({ const Value t215304[] = {({ const Value t215305[] = {q2_96233}; call(G.s_4354, undefined, t215305, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t215303, NM(202), SITE(141582), t215304, uint32_t(2)); }); });
(void)({ const Value t215306 = P15_96225; ({ const Value t215307[] = {({ const Value t215308[] = {q2_96233}; call(G.s_4354, undefined, t215308, uint32_t(1)); }), Value((equal(element(q2_96233, 0.0), TX(321)) ? (-49.0) : 27.0)), Value((equal(element(q2_96233, 0.0), TX(321)) ? (-40.0) : 38.0)), SHINY_96227}; invoke(t215306, NM(1922), SITE(141583), t215307, uint32_t(4)); }); });
(void)({ const Value t215309 = P15_96225; ({ const Value t215310[] = {({ const Value t215311[] = {q2_96233}; call(G.s_4354, undefined, t215311, uint32_t(1)); }), Value(0.3), TX(246), Value(0.8)}; invoke(t215309, NM(204), SITE(141584), t215310, uint32_t(4)); }); });
}
}
(void)({ const Value t215312 = P15_96225; ({ const Value t215313[] = {({ const Value t215314[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box6_4358, undefined, t215314, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t215312, NM(202), SITE(141585), t215313, uint32_t(2)); }); });
(void)({ const Value t215315 = P15_96225; ({ const Value t215316[] = {({ const Value t215317[] = {Value((-35.6)), Value((-46.0)), Value(13.0), Value(9.4), Value(1.4)}; call(G.box6_4358, undefined, t215317, uint32_t(5)); }), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t215315, NM(204), SITE(141586), t215316, uint32_t(4)); }); });
(void)({ const Value t215318 = P15_96225; ({ const Value t215319[] = {({ const Value t215320[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4357, undefined, t215320, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t215318, NM(202), SITE(141587), t215319, uint32_t(2)); }); });
(void)({ const Value t215321 = P15_96225; ({ const Value t215322[] = {({ const Value t215323[] = {Value((-37.4)), Value((-46.0)), Value(3.5)}; call(G.ring4_4357, undefined, t215323, uint32_t(3)); }), Value(0.5), listed({Value(130.0), Value(137.0), Value(141.0)}), Value(0.8)}; invoke(t215321, NM(204), SITE(141588), t215322, uint32_t(4)); }); });
(void)({ const Value t215324 = P15_96225; ({ const Value t215325[] = {TX(9998), Value(0.9), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(1.0)}; invoke(t215324, NM(204), SITE(141589), t215325, uint32_t(4)); }); });
for (Walk t215326(listed({Value((-43.6)), Value((-46.0)), Value((-48.4))})); t215326.next();) { Value y_96234 = t215326.now();
(void)({ const Value t215327 = P15_96225; ({ const Value t215328[] = {({ const Value t215329[] = {Value((-31.0)), y_96234, Value(2.6), Value(1.7), Value(0.3)}; call(G.box6_4358, undefined, t215329, uint32_t(5)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t215327, NM(202), SITE(141590), t215328, uint32_t(2)); }); });
}
Value H6_96228 = ({ const Value t215330[] = {TX(9999)}; call(G.m_4355, undefined, t215330, uint32_t(1)); });
(void)({ const Value t215331 = P15_96225; ({ const Value t215332[] = {H6_96228, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t215331, NM(202), SITE(141591), t215332, uint32_t(2)); }); });
(void)({ const Value t215333 = P15_96225; ({ const Value t215334[] = {H6_96228, Value((-30.0)), Value((-12.4)), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.85)})})}; invoke(t215333, NM(266), SITE(141592), t215334, uint32_t(4)); }); });
(void)({ const Value t215335 = P15_96225; ({ const Value t215336[] = {H6_96228, Value(0.4), TX(246), Value(0.8)}; invoke(t215335, NM(204), SITE(141593), t215336, uint32_t(4)); }); });
(void)({ const Value t215337 = P15_96225; ({ const Value t215338[] = {({ const Value t215339[] = {TX(10000)}; call(G.m_4355, undefined, t215339, uint32_t(1)); }), Value(0.28), listed({Value(196.0), Value(200.0), Value(202.0)}), Value(0.5)}; invoke(t215337, NM(204), SITE(141594), t215338, uint32_t(4)); }); });
(void)({ const Value t215340 = P15_96225; ({ const Value t215341[] = {({ const Value t215342[] = {TX(10001)}; call(G.m_4355, undefined, t215342, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t215340, NM(202), SITE(141595), t215341, uint32_t(2)); }); });
for (Walk t215343(listed({Value((-1.0)), Value(1.0)})); t215343.next();) { Value k_96235 = t215343.now();
{
Value T6_96236 = ({ const Value t215344[] = {add(({ const Value t215347 = ({ const Value t215345 = listed({TX(10002), TX(10003), TX(10004), TX(10005), TX(10006), TX(10007), TX(10008), TX(10009), TX(10010), TX(10011)}); ({ const Value t215346[] = {Value(function(w16256, "", 1, {k_96235}, 2))}; invoke(t215345, NM(16), SITE(141596), t215346, uint32_t(1)); }); }); ({ const Value t215348[] = {TX(235)}; invoke(t215347, NM(17), SITE(141597), t215348, uint32_t(1)); }); }), TX(9901))}; call(G.s_4354, undefined, t215344, uint32_t(1)); });
(void)({ const Value t215349 = P15_96225; ({ const Value t215350[] = {T6_96236, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t215349, NM(202), SITE(141598), t215350, uint32_t(2)); }); });
(void)({ const Value t215351 = P15_96225; ({ const Value t215352[] = {T6_96236, Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t215351, NM(204), SITE(141599), t215352, uint32_t(4)); }); });
(void)({ const Value t215353 = P15_96225; ({ const Value t215354[] = {T6_96236, Value(0.65), TX(2672), Value(1.0)}; invoke(t215353, NM(204), SITE(141600), t215354, uint32_t(4)); }); });
(void)({ const Value t215355 = P15_96225; ({ const Value t215356[] = {T6_96236, Value(0.22), TX(267), Value(0.7)}; invoke(t215355, NM(204), SITE(141601), t215356, uint32_t(4)); }); });
}
}
(void)({ const Value t215357 = P15_96225; ({ const Value t215358[] = {({ const Value t215359[] = {TX(10012)}; call(G.m_4355, undefined, t215359, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t215357, NM(202), SITE(141602), t215358, uint32_t(2)); }); });
(void)({ const Value t215360 = P15_96225; ({ const Value t215361[] = {({ const Value t215362[] = {TX(10012)}; call(G.m_4355, undefined, t215362, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.8)}; invoke(t215360, NM(204), SITE(141603), t215361, uint32_t(4)); }); });
(void)({ const Value t215363 = P15_96225; ({ const Value t215364[] = {({ const Value t215365[] = {TX(10013)}; call(G.m_4355, undefined, t215365, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t215363, NM(202), SITE(141604), t215364, uint32_t(2)); }); });
for (Walk t215366(listed({Value(42.0), Value(57.0)})); t215366.next();) { Value x_96240 = t215366.now();
{
(void)({ const Value t215367 = P15_96225; ({ const Value t215368[] = {({ const Value t215369[] = {x_96240, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box6_4358, undefined, t215369, uint32_t(5)); }), TX(246)}; invoke(t215367, NM(202), SITE(141605), t215368, uint32_t(2)); }); });
(void)({ const Value t215370 = P15_96225; ({ const Value t215371[] = {({ const Value t215372[] = {x_96240, Value((-25.0)), Value(13.6), Value(7.4), Value(1.2)}; call(G.box6_4358, undefined, t215372, uint32_t(5)); }), Value(0.4), listed({Value(110.0), Value(117.0), Value(122.0)}), Value(0.8)}; invoke(t215370, NM(204), SITE(141606), t215371, uint32_t(4)); }); });
{ double i_96241 = 0.0;
for (; (i_96241 < 4.0); (i_96241 = (i_96241 + 1.0))) {
(void)({ const Value t215374 = P15_96225; ({ const Value t215375[] = {glue({TX(264), Value((num(x_96240) - 6.0)), TX(1), ({ const Value t215376[] = {Value(((-27.6) + (i_96241 * 1.75)))}; call(G.n2_4352, undefined, t215376, uint32_t(1)); }), TX(10014)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.95)}; invoke(t215374, NM(204), SITE(141607), t215375, uint32_t(4)); }); });
} }
(void)({ const Value t215377 = P15_96225; ({ const Value t215378[] = {glue({TX(264), x_96240, TX(10015)}), Value(0.6), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.9)}; invoke(t215377, NM(204), SITE(141608), t215378, uint32_t(4)); }); });
}
}
Value S37_96229 = ({ const Value t215379[] = {TX(10016)}; call(G.s_4354, undefined, t215379, uint32_t(1)); });
(void)({ const Value t215380 = P15_96225; ({ const Value t215381[] = {S37_96229, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t215380, NM(202), SITE(141609), t215381, uint32_t(2)); }); });
(void)({ const Value t215382 = P15_96225; ({ const Value t215383[] = {S37_96229, Value(0.7), listed({Value(146.0), Value(153.0), Value(158.0)}), Value(0.85)}; invoke(t215382, NM(204), SITE(141610), t215383, uint32_t(4)); }); });
(void)({ const Value t215384 = P15_96225; ({ const Value t215385[] = {({ const Value t215386[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box6_4358, undefined, t215386, uint32_t(5)); }), listed({Value(16.0), Value(26.0), Value(38.0)})}; invoke(t215384, NM(202), SITE(141611), t215385, uint32_t(2)); }); });
(void)({ const Value t215387 = P15_96225; ({ const Value t215388[] = {({ const Value t215389[] = {Value(49.5), Value((-36.4)), Value(23.0), Value(10.4), Value(0.6)}; call(G.box6_4358, undefined, t215389, uint32_t(5)); }), Value((-42.0)), Value((-31.0)), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), listed({Value(150.0), Value(176.0), Value(196.0)}), Value(0.22)})})}; invoke(t215387, NM(266), SITE(141612), t215388, uint32_t(4)); }); });
for (Walk t215390(({ const Value t215392 = listed({Value((-37.8)), Value((-35.6)), Value((-33.4))}); invoke(t215392, NM(52), SITE(141613), nullptr, uint32_t(0)); })); t215390.next();) { const Value t215391 = listOf(t215390.now()); Value i_96242 = element(t215391, 0.0); Value y_96243 = element(t215391, 1.0);
(void)({ const Value t215393 = P15_96225; ({ const Value t215394[] = {glue({TX(10017), y_96243, TX(2630), element(listed({Value(12.0), Value(8.0), Value(10.0)}), i_96242)}), Value(0.5), listed({Value(176.0), Value(196.0), Value(208.0)}), Value(0.6)}; invoke(t215393, NM(204), SITE(141614), t215394, uint32_t(4)); }); });
}
(void)({ const Value t215395 = P15_96225; ({ const Value t215396[] = {({ const Value t215397[] = {Value(56.4), Value((-36.4)), Value(2.6)}; call(G.ring4_4357, undefined, t215397, uint32_t(3)); }), listed({Value(60.0), Value(92.0), Value(116.0)}), Value(0.6)}; invoke(t215395, NM(202), SITE(141615), t215396, uint32_t(3)); }); });
(void)({ const Value t215398 = P15_96225; ({ const Value t215399[] = {({ const Value t215400[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4357, undefined, t215400, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t215398, NM(202), SITE(141616), t215399, uint32_t(2)); }); });
(void)({ const Value t215401 = P15_96225; ({ const Value t215402[] = {({ const Value t215403[] = {Value(49.5), Value((-45.2)), Value(2.5)}; call(G.ring4_4357, undefined, t215403, uint32_t(3)); }), Value(0.7), TX(2672), Value(1.0)}; invoke(t215401, NM(204), SITE(141617), t215402, uint32_t(4)); }); });
for (Walk t215404(listed({Value(39.4), Value(43.8), Value(55.2), Value(59.6)})); t215404.next();) { Value x_96244 = t215404.now();
for (Walk t215405(listed({Value((-44.0)), Value((-46.6))})); t215405.next();) { Value y_96245 = t215405.now();
(void)({ const Value t215406 = P15_96225; ({ const Value t215407[] = {({ const Value t215408[] = {x_96244, y_96245, Value(3.8), Value(1.8), Value(0.3)}; call(G.box6_4358, undefined, t215408, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t215406, NM(202), SITE(141618), t215407, uint32_t(2)); }); });
}
}
(void)({ const Value t215409 = P15_96225; ({ const Value t215410[] = {({ const Value t215411[] = {TX(10018)}; call(G.s_4354, undefined, t215411, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t215409, NM(202), SITE(141619), t215410, uint32_t(2)); }); });
for (Walk t215412(listed({Value(41.0), Value(50.0), Value(59.0)})); t215412.next();) { Value x_96246 = t215412.now();
{
(void)({ const Value t215413 = P15_96225; ({ const Value t215414[] = {({ const Value t215415[] = {x_96246, Value((-53.6)), Value(3.0)}; call(G.ring4_4357, undefined, t215415, uint32_t(3)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t215413, NM(202), SITE(141620), t215414, uint32_t(2)); }); });
(void)({ const Value t215416 = P15_96225; ({ const Value t215417[] = {({ const Value t215418[] = {x_96246, Value((-53.6)), Value(2.8)}; call(G.ring4_4357, undefined, t215418, uint32_t(3)); }), Value(0.9), TX(2672), Value(0.95)}; invoke(t215416, NM(204), SITE(141621), t215417, uint32_t(4)); }); });
(void)({ const Value t215419 = P15_96225; ({ const Value t215420[] = {glue({TX(264), x_96246, TX(10019)}), Value(0.5), listed({Value(214.0), Value(58.0), Value(44.0)}), Value(0.9)}; invoke(t215419, NM(204), SITE(141622), t215420, uint32_t(4)); }); });
}
}
{ double x_96247 = 39.0;
for (; (x_96247 < 63.0); (void)(x_96247 = (x_96247 + 4.0))) {
(void)({ const Value t215422 = P15_96225; ({ const Value t215423[] = {({ const Value t215424[] = {Value(x_96247), Value((-57.4)), Value(3.0), Value(1.0), Value(0.2)}; call(G.box6_4358, undefined, t215424, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t215422, NM(202), SITE(141623), t215423, uint32_t(2)); }); });
} }
(void)({ const Value t215425 = P15_96225; ({ const Value t215426[] = {({ const Value t215427[] = {TX(10020)}; call(G.s_4354, undefined, t215427, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t215425, NM(202), SITE(141624), t215426, uint32_t(2)); }); });
(void)({ const Value t215428 = P15_96225; ({ const Value t215429[] = {({ const Value t215430[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4357, undefined, t215430, uint32_t(4)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t215428, NM(202), SITE(141625), t215429, uint32_t(2)); }); });
(void)({ const Value t215431 = P15_96225; ({ const Value t215432[] = {({ const Value t215433[] = {Value(50.0), Value((-75.0)), Value(12.4), Value(6.6)}; call(G.ring4_4357, undefined, t215433, uint32_t(4)); }), Value(0.5), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t215431, NM(204), SITE(141626), t215432, uint32_t(4)); }); });
(void)({ const Value t215434 = P15_96225; ({ const Value t215435[] = {({ const Value t215436[] = {Value(50.0), Value((-75.0)), Value(9.4), Value(4.8)}; call(G.ring4_4357, undefined, t215436, uint32_t(4)); }), Value((-80.0)), Value((-70.0)), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)})}), listed({Value(0.5), listed({Value(186.0), Value(192.0), Value(196.0)})}), listed({Value(1.0), listed({Value(228.0), Value(232.0), Value(234.0)})})})}; invoke(t215434, NM(266), SITE(141627), t215435, uint32_t(4)); }); });
for (Walk t215437(listed({Value(45.4), Value(50.0), Value(54.6)})); t215437.next();) { Value x_96248 = t215437.now();
(void)({ const Value t215438 = P15_96225; ({ const Value t215439[] = {glue({TX(264), x_96248, TX(10021)}), Value(1.1), TX(246), Value(1.0)}; invoke(t215438, NM(204), SITE(141628), t215439, uint32_t(4)); }); });
}
(void)({ const Value t215440 = P15_96225; ({ const Value t215441[] = {TX(10022), Value(1.1), TX(246), Value(1.0)}; invoke(t215440, NM(204), SITE(141629), t215441, uint32_t(4)); }); });
(void)({ const Value t215442 = P15_96225; ({ const Value t215443[] = {TX(10023), Value(1.1), TX(246), Value(1.0)}; invoke(t215442, NM(204), SITE(141630), t215443, uint32_t(4)); }); });
(void)({ const Value t215444 = P15_96225; ({ const Value t215445[] = {({ const Value t215446[] = {TX(10024)}; call(G.s_4354, undefined, t215446, uint32_t(1)); }), Value(48.8), Value(51.2), listed({listed({Value(0.0), listed({Value(84.0), Value(91.0), Value(96.0)})}), listed({Value(0.35), TX(267)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(82.0)})})})}; invoke(t215444, NM(1922), SITE(141631), t215445, uint32_t(4)); }); });
(void)({ const Value t215447 = P15_96225; ({ const Value t215448[] = {({ const Value t215449[] = {Value(50.0), Value((-63.4)), Value(5.4), Value(7.6), Value(1.2)}; call(G.box6_4358, undefined, t215449, uint32_t(5)); }), Value(47.3), Value(52.7), listed({listed({Value(0.0), listed({Value(74.0), Value(81.0), Value(86.0)})}), listed({Value(0.3), TX(267)}), listed({Value(0.6), listed({Value(168.0), Value(176.0), Value(181.0)})}), listed({Value(1.0), listed({Value(64.0), Value(71.0), Value(76.0)})})})}; invoke(t215447, NM(1922), SITE(141632), t215448, uint32_t(4)); }); });
for (Walk t215450(listed({Value((-61.4)), Value((-65.2))})); t215450.next();) { Value y_96249 = t215450.now();
(void)({ const Value t215451 = P15_96225; ({ const Value t215452[] = {glue({TX(10025), y_96249, TX(10026)}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t215451, NM(204), SITE(141633), t215452, uint32_t(4)); }); });
}
(void)({ const Value t215453 = P15_96225; ({ const Value t215454[] = {({ const Value t215455[] = {Value(50.0), Value((-59.7)), Value(2.6), Value(0.7)}; call(G.ring4_4357, undefined, t215455, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t215453, NM(202), SITE(141634), t215454, uint32_t(2)); }); });
(void)({ const Value t215456 = P15_96225; ({ const Value t215457[] = {({ const Value t215458[] = {TX(9811)}; call(G.s_4354, undefined, t215458, uint32_t(1)); }), TX(246)}; invoke(t215456, NM(202), SITE(141635), t215457, uint32_t(2)); }); });
(void)({ const Value t215459 = P15_96225; ({ const Value t215460[] = {({ const Value t215461[] = {TX(9899)}; call(G.s_4354, undefined, t215461, uint32_t(1)); }), TX(246)}; invoke(t215459, NM(202), SITE(141636), t215460, uint32_t(2)); }); });
(void)({ const Value t215462 = P15_96225; ({ const Value t215463[] = {({ const Value t215464[] = {TX(9900)}; call(G.s_4354, undefined, t215464, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t215462, NM(202), SITE(141637), t215463, uint32_t(2)); }); });
return undefined;
}
// t 129874
Value f16309(Value m3_96613, Value n3_96614, Value o_96615, Value c2_96616, Value q2_96603, Value p_96602, double l_96607) { 
return (truthy(c2_96616) ? listed({Value(({ Value t217902 = element(q2_96603, 0.0); (num(t217902) - num(element(p_96602, 0.0))); })), Value(({ Value t217903 = element(q2_96603, 1.0); (num(t217903) - num(element(p_96602, 1.0))); }))}) : listed({Value((({ double t217906 = ({ Value t217904 = element(o_96615, 0.0); (num(t217904) - num(element(m3_96613, 0.0))); }); (t217906 / ({ double t217905 = f16308(m3_96613, n3_96614); (t217905 + f16308(n3_96614, o_96615)); })); }) * l_96607)), Value((({ double t217909 = ({ Value t217907 = element(o_96615, 1.0); (num(t217907) - num(element(m3_96613, 1.0))); }); (t217909 / ({ double t217908 = f16308(m3_96613, n3_96614); (t217908 + f16308(n3_96614, o_96615)); })); }) * l_96607))}));
}
// rear 132994
Value w16443(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97316 = c[0]; 
Value D10_97317 = ({ const Value t223824[] = {G.B24_4448}; call(G.sym_4430, undefined, t223824, uint32_t(1)); });
(void)({ const Value t223825 = P15_97316; ({ const Value t223826[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t223825, NM(754), SITE(144545), t223826, uint32_t(3)); }); });
(void)({ const Value t223827[] = {P15_97316, Value(124.0), Value(14.0), Value(35.0)}; call(G.under9_4436, undefined, t223827, uint32_t(4)); });
(void)({ const Value t223828 = P15_97316; ({ const Value t223829[] = {({ const Value t223830[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box8_4433, undefined, t223830, uint32_t(5)); }), TX(246)}; invoke(t223828, NM(127), SITE(144546), t223829, uint32_t(2)); }); });
(void)({ const Value t223831 = P15_97316; ({ const Value t223832[] = {({ const Value t223833[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4432, undefined, t223833, uint32_t(3)); }), TX(378)}; invoke(t223831, NM(127), SITE(144547), t223832, uint32_t(2)); }); });
(void)({ const Value t223834 = P15_97316; ({ const Value t223835[] = {({ const Value t223836[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_4432, undefined, t223836, uint32_t(3)); }), TX(246)}; invoke(t223834, NM(127), SITE(144548), t223835, uint32_t(2)); }); });
(void)({ const Value t223837 = P15_97316; ({ const Value t223838[] = {({ const Value t223839[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_4432, undefined, t223839, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.7)}; invoke(t223837, NM(579), SITE(144549), t223838, uint32_t(4)); }); });
(void)({ const Value t223840 = P15_97316; ({ const Value t223841[] = {D10_97317}; invoke(t223840, NM(202), SITE(144550), t223841, uint32_t(1)); }); });
(void)({ const Value t223842[] = {P15_97316, D10_97317, Value(90.0), Value(33.0), Value(131.4)}; call(G.round12_4434, undefined, t223842, uint32_t(5)); });
Value W9_97318 = TX(11584);
(void)({ const Value t223843[] = {P15_97316, W9_97318, TX(11585), Value(102.0), Value(126.0)}; call(G.pane7_4437, undefined, t223843, uint32_t(5)); });
(void)({ const Value t223844 = P15_97316; ({ const Value t223845[] = {W9_97318, Value(1.0), TX(2672), Value(0.95)}; invoke(t223844, NM(204), SITE(144551), t223845, uint32_t(4)); }); });
(void)({ const Value t223846 = P15_97316; ({ const Value t223847[] = {W9_97318, Value(0.3), TX(2629), Value(0.4)}; invoke(t223846, NM(204), SITE(144552), t223847, uint32_t(4)); }); });
(void)({ const Value t223848 = P15_97316; ({ const Value t223849[] = {TX(11586), Value(0.5), TX(371), Value(0.5)}; invoke(t223848, NM(579), SITE(144553), t223849, uint32_t(4)); }); });
(void)({ const Value t223850 = P15_97316; ({ const Value t223851[] = {TX(11587), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(371), Value(0.35)}), listed({Value(1.0), TX(293), Value(0.25)})})}; invoke(t223850, NM(1923), SITE(144554), t223851, uint32_t(4)); }); });
Value L5_97319 = TX(11588);
(void)({ const Value t223852 = P15_97316; ({ const Value t223853[] = {L5_97319, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(293), Value(0.5)}), listed({Value(0.35), TX(293), Value(0.3)}), listed({Value(1.0), TX(371), Value(0.15)})})}; invoke(t223852, NM(266), SITE(144555), t223853, uint32_t(4)); }); });
(void)({ const Value t223854 = P15_97316; ({ const Value t223855[] = {TX(11589), Value(0.5), TX(2629), Value(0.85)}; invoke(t223854, NM(579), SITE(144556), t223855, uint32_t(4)); }); });
(void)({ const Value t223856 = P15_97316; ({ const Value t223857[] = {TX(11590), Value(0.5), TX(371), Value(0.3)}; invoke(t223856, NM(579), SITE(144557), t223857, uint32_t(4)); }); });
Value T6_97320 = ({ const Value t223858[] = {TX(11591)}; call(G.sym_4430, undefined, t223858, uint32_t(1)); });
(void)({ const Value t223859 = P15_97316; ({ const Value t223860[] = {T6_97320, TX(371), Value(0.5)}; invoke(t223859, NM(202), SITE(144558), t223860, uint32_t(3)); }); });
(void)({ const Value t223861 = P15_97316; ({ const Value t223862[] = {T6_97320, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.3), TX(371), Value(0.1)}), listed({Value(0.42), TX(293), Value(0.3)}), listed({Value(0.47), TX(371), Value(0.5)}), listed({Value(0.75), TX(371), Value(0.25)}), listed({Value(1.0), TX(246), Value(0.6)})})}; invoke(t223861, NM(266), SITE(144559), t223862, uint32_t(4)); }); });
(void)({ const Value t223863 = P15_97316; ({ const Value t223864[] = {TX(11592), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.4)})})}; invoke(t223863, NM(1923), SITE(144560), t223864, uint32_t(4)); }); });
(void)({ const Value t223865 = P15_97316; ({ const Value t223866[] = {TX(11593), Value(1.5), TX(378), Value(1.0)}; invoke(t223865, NM(579), SITE(144561), t223866, uint32_t(4)); }); });
(void)({ const Value t223867 = P15_97316; ({ const Value t223868[] = {TX(11594), Value(0.3), TX(2629), Value(0.5)}; invoke(t223867, NM(579), SITE(144562), t223868, uint32_t(4)); }); });
for (Walk t223869(listed({Value(53.2), Value(62.4), Value(71.6)})); t223869.next();) { Value x_97322 = t223869.now();
{

(void)({ const Value t223870 = P15_97316; ({ const Value t223871[] = {f16444(0.5, x_97322), TX(378)}; invoke(t223870, NM(127), SITE(144563), t223871, uint32_t(2)); }); });
(void)({ const Value t223872 = P15_97316; ({ const Value t223873[] = {f16444(0.6, x_97322), Value(0.3), TX(2629), Value(0.7)}; invoke(t223872, NM(579), SITE(144564), t223873, uint32_t(4)); }); });
(void)({ const Value t223874 = P15_97316; ({ const Value t223875[] = {f16444((-0.7), x_97322), TX(246)}; invoke(t223874, NM(127), SITE(144565), t223875, uint32_t(2)); }); });
(void)({ const Value t223876 = P15_97316; ({ const Value t223877[] = {TX(47), f16444((-1.0), x_97322), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t223876, NM(287), SITE(144566), t223877, uint32_t(3)); }); });
(void)({ const Value t223878 = P15_97316; ({ const Value t223879[] = {glue({TX(264), add(x_97322, Value(1.0)), TX(11595), add(x_97322, Value(6.2)), TX(11596)}), Value(0.3), TX(9213), Value(0.7)}; invoke(t223878, NM(579), SITE(144567), t223879, uint32_t(4)); }); });
}
}
(void)({ const Value t223880 = P15_97316; ({ const Value t223881[] = {({ const Value t223882[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_4432, undefined, t223882, uint32_t(3)); }), TX(246), Value(0.6)}; invoke(t223880, NM(202), SITE(144568), t223881, uint32_t(3)); }); });
(void)({ const Value t223883 = P15_97316; ({ const Value t223884[] = {({ const Value t223885[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_4432, undefined, t223885, uint32_t(3)); }), TX(2672)}; invoke(t223883, NM(202), SITE(144569), t223884, uint32_t(2)); }); });
(void)({ const Value t223886 = P15_97316; ({ const Value t223887[] = {({ const Value t223888[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_4432, undefined, t223888, uint32_t(3)); }), TX(246), Value(0.6)}; invoke(t223886, NM(202), SITE(144570), t223887, uint32_t(3)); }); });
(void)({ const Value t223889 = P15_97316; ({ const Value t223890[] = {({ const Value t223891[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_4432, undefined, t223891, uint32_t(4)); }), TX(246), Value(0.55)}; invoke(t223889, NM(202), SITE(144571), t223890, uint32_t(3)); }); });
(void)({ const Value t223892 = P15_97316; ({ const Value t223893[] = {({ const Value t223894[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4432, undefined, t223894, uint32_t(3)); }), TX(378)}; invoke(t223892, NM(202), SITE(144572), t223893, uint32_t(2)); }); });
(void)({ const Value t223895 = P15_97316; ({ const Value t223896[] = {({ const Value t223897[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_4432, undefined, t223897, uint32_t(3)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t223895, NM(204), SITE(144573), t223896, uint32_t(4)); }); });
(void)({ const Value t223898 = P15_97316; ({ const Value t223899[] = {({ const Value t223900[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_4432, undefined, t223900, uint32_t(3)); }), TX(2656)}; invoke(t223898, NM(202), SITE(144574), t223899, uint32_t(2)); }); });
(void)({ const Value t223901 = P15_97316; ({ const Value t223902[] = {({ const Value t223903[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_4432, undefined, t223903, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.9)}; invoke(t223901, NM(204), SITE(144575), t223902, uint32_t(4)); }); });
(void)({ const Value t223904 = P15_97316; ({ const Value t223905[] = {({ const Value t223906[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4432, undefined, t223906, uint32_t(3)); }), TX(2634)}; invoke(t223904, NM(202), SITE(144576), t223905, uint32_t(2)); }); });
(void)({ const Value t223907 = P15_97316; ({ const Value t223908[] = {({ const Value t223909[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_4432, undefined, t223909, uint32_t(3)); }), Value(0.5), TX(2672), Value(0.8)}; invoke(t223907, NM(204), SITE(144577), t223908, uint32_t(4)); }); });
(void)({ const Value t223910 = P15_97316; ({ const Value t223911[] = {({ const Value t223912[] = {TX(11597)}; call(G.sym_4430, undefined, t223912, uint32_t(1)); }), TX(371), Value(0.35)}; invoke(t223910, NM(202), SITE(144578), t223911, uint32_t(3)); }); });
(void)({ const Value t223913 = P15_97316; ({ const Value t223914[] = {({ const Value t223915[] = {TX(11597)}; call(G.sym_4430, undefined, t223915, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.7), TX(246), Value(0.1)}), listed({Value(1.0), TX(246), Value(0.7)})})}; invoke(t223913, NM(266), SITE(144579), t223914, uint32_t(4)); }); });
(void)({ const Value t223916 = P15_97316; ({ const Value t223917[] = {TX(11598), TX(2634)}; invoke(t223916, NM(127), SITE(144580), t223917, uint32_t(2)); }); });
(void)({ const Value t223918 = P15_97316; ({ const Value t223919[] = {TX(11599), Value(0.5), TX(2656), Value(0.7)}; invoke(t223918, NM(579), SITE(144581), t223919, uint32_t(4)); }); });
(void)({ const Value t223920 = P15_97316; ({ const Value t223921[] = {({ const Value t223922[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box8_4433, undefined, t223922, uint32_t(5)); }), TX(246)}; invoke(t223920, NM(202), SITE(144582), t223921, uint32_t(2)); }); });
(void)({ const Value t223923 = P15_97316; ({ const Value t223924[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t223923, NM(670), SITE(144583), t223924, uint32_t(4)); }); });
(void)({ const Value t223925 = P15_97316; ({ const Value t223926[] = {({ const Value t223927[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4432, undefined, t223927, uint32_t(3)); }), TX(378)}; invoke(t223925, NM(127), SITE(144584), t223926, uint32_t(2)); }); });
(void)({ const Value t223928 = P15_97316; ({ const Value t223929[] = {({ const Value t223930[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_4432, undefined, t223930, uint32_t(3)); }), Value(0.3), TX(2629), Value(0.6)}; invoke(t223928, NM(579), SITE(144585), t223929, uint32_t(4)); }); });
(void)({ const Value t223931 = P15_97316; ({ const Value t223932[] = {TX(2648), ({ const Value t223933[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_4432, undefined, t223933, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t223931, NM(287), SITE(144586), t223932, uint32_t(3)); }); });
Value M7_97321 = ({ const Value t223934[] = {TX(11600)}; call(G.sym_4430, undefined, t223934, uint32_t(1)); });
(void)({ const Value t223935 = P15_97316; ({ const Value t223936[] = {M7_97321, TX(378)}; invoke(t223935, NM(202), SITE(144587), t223936, uint32_t(2)); }); });
(void)({ const Value t223937 = P15_97316; ({ const Value t223938[] = {M7_97321, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2629), Value(0.75)}), listed({Value(0.16), TX(2656), Value(0.7)}), listed({Value(0.3), TX(267), Value(0.5)}), listed({Value(0.42), TX(2629), Value(0.5)}), listed({Value(0.5), TX(267), Value(0.7)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t223937, NM(266), SITE(144588), t223938, uint32_t(4)); }); });
(void)({ const Value t223939 = P15_97316; ({ const Value t223940[] = {M7_97321, Value(0.4), TX(2629), Value(0.8)}; invoke(t223939, NM(204), SITE(144589), t223940, uint32_t(4)); }); });
(void)({ const Value t223941 = P15_97316; ({ const Value t223942[] = {({ const Value t223943[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_4432, undefined, t223943, uint32_t(3)); }), TX(2656)}; invoke(t223941, NM(127), SITE(144590), t223942, uint32_t(2)); }); });
return undefined;
}
// dash 134031
Value w16504(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97646 = c[0]; 
(void)({ const Value t225635[] = {P15_97646, TX(11944), Value((-27.0)), Value((-14.4))}; call(G.lid3_4476, undefined, t225635, uint32_t(4)); });
(void)({ const Value t225636 = P15_97646; ({ const Value t225637[] = {TX(11945), TX(246)}; invoke(t225636, NM(202), SITE(145268), t225637, uint32_t(2)); }); });
(void)({ const Value t225638 = P15_97646; ({ const Value t225639[] = {TX(11946), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t225638, NM(266), SITE(145269), t225639, uint32_t(4)); }); });
(void)({ const Value t225640[] = {P15_97646, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent5_4473, undefined, t225640, uint32_t(6)); });
(void)({ const Value t225641 = P15_97646; ({ const Value t225642[] = {TX(11947), Value(0.5), TX(246), Value(0.8)}; invoke(t225641, NM(204), SITE(145270), t225642, uint32_t(4)); }); });
(void)({ const Value t225643[] = {P15_97646, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_4474, undefined, t225643, uint32_t(4)); });
(void)({ const Value t225644 = P15_97646; ({ const Value t225645[] = {TX(11948), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t225644, NM(202), SITE(145271), t225645, uint32_t(2)); }); });
(void)({ const Value t225646 = P15_97646; ({ const Value t225647[] = {TX(11949), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t225646, NM(204), SITE(145272), t225647, uint32_t(4)); }); });
(void)({ const Value t225648[] = {P15_97646, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4473, undefined, t225648, uint32_t(6)); });
(void)({ const Value t225649[] = {P15_97646, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent5_4473, undefined, t225649, uint32_t(6)); });
(void)({ const Value t225650 = P15_97646; ({ const Value t225651[] = {({ const Value t225652[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_4464, undefined, t225652, uint32_t(5)); }), TX(246)}; invoke(t225650, NM(202), SITE(145273), t225651, uint32_t(2)); }); });
(void)({ const Value t225653 = P15_97646; ({ const Value t225654[] = {({ const Value t225655[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_4464, undefined, t225655, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t225653, NM(202), SITE(145274), t225654, uint32_t(3)); }); });
(void)({ const Value t225656 = P15_97646; ({ const Value t225657[] = {({ const Value t225658[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_4464, undefined, t225658, uint32_t(5)); }), TX(246)}; invoke(t225656, NM(202), SITE(145275), t225657, uint32_t(2)); }); });
for (Walk t225659(listed({Value(53.0), Value(55.6), Value(58.2)})); t225659.next();) { Value x_97647 = t225659.now();
for (Walk t225660(listed({Value((-37.8)), Value((-35.6))})); t225660.next();) { Value y_97648 = t225660.now();
(void)({ const Value t225661 = P15_97646; ({ const Value t225662[] = {({ const Value t225663[] = {x_97647, y_97648, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_4464, undefined, t225663, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t225661, NM(202), SITE(145276), t225662, uint32_t(2)); }); });
}
}
for (Walk t225664(listed({Value(33.6), Value(45.0), Value(56.4)})); t225664.next();) { Value x_97649 = t225664.now();
(void)({ const Value t225665[] = {P15_97646, x_97649, Value((-44.6)), Value(2.8)}; call(G.knob_4474, undefined, t225665, uint32_t(4)); });
}
(void)({ const Value t225666 = P15_97646; ({ const Value t225667[] = {TX(11950), Value(0.5), TX(246), Value(0.8)}; invoke(t225666, NM(204), SITE(145277), t225667, uint32_t(4)); }); });
(void)({ const Value t225668[] = {P15_97646, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent5_4473, undefined, t225668, uint32_t(6)); });
(void)({ const Value t225669[] = {P15_97646, Value(34.0), Value(17.6)}; call(G.mirror8_4477, undefined, t225669, uint32_t(3)); });
return undefined;
}
// horn 135660
Value w16568(const Call& c) { (void)c;     Value P15_98018 = c[0]; Value x_98019 = c[1]; Value y02_98020 = c[2]; Value y12_98021 = c[3]; Value t228375 = c[4]; if (t228375.undef()) t228375 = Value(2.6); Value w_98022 = t228375; 
double m3_98023 = (num(add(y02_98020, y12_98021)) / 2.0); Value d_98024 = glue({TX(264), x_98019, TX(1), y12_98021, TX(2652), add(x_98019, Value((num(w_98022) * 0.7))), TX(1), y12_98021, TX(235), add(x_98019, w_98022), TX(1), Value((m3_98023 + 4.0)), TX(235), add(x_98019, w_98022), TX(1), Value(m3_98023), TX(2652), add(x_98019, w_98022), TX(1), Value((m3_98023 - 5.0)), TX(235), add(x_98019, Value((num(w_98022) * 0.7))), TX(1), y02_98020, TX(235), x_98019, TX(1), y02_98020, TX(2652), Value((num(x_98019) - (num(w_98022) * 0.7))), TX(1), y02_98020, TX(235), Value((num(x_98019) - num(w_98022))), TX(1), Value((m3_98023 - 5.0)), TX(235), Value((num(x_98019) - num(w_98022))), TX(1), Value(m3_98023), TX(2652), Value((num(x_98019) - num(w_98022))), TX(1), Value((m3_98023 + 4.0)), TX(235), Value((num(x_98019) - (num(w_98022) * 0.7))), TX(1), y12_98021, TX(235), x_98019, TX(1), y12_98021, TX(266)});
(void)({ const Value t228376 = P15_98018; ({ const Value t228377[] = {d_98024, TX(378)}; invoke(t228376, NM(127), SITE(146330), t228377, uint32_t(2)); }); });
(void)({ const Value t228378 = P15_98018; ({ const Value t228379[] = {d_98024, Value(0.4), TX(2629), Value(0.75)}; invoke(t228378, NM(579), SITE(146331), t228379, uint32_t(4)); }); });
(void)({ const Value t228380 = P15_98018; ({ const Value t228381[] = {glue({TX(264), Value((num(x_98019) - (num(w_98022) * 0.3))), TX(1), add(y02_98020, Value(2.0)), TX(245), Value((num(x_98019) - (num(w_98022) * 0.3))), TX(1), Value((num(y12_98021) - 2.0))}), Value(0.7), TX(267), Value(0.75)}; invoke(t228380, NM(579), SITE(146332), t228381, uint32_t(4)); }); });
(void)({ const Value t228382 = P15_98018; ({ const Value t228383[] = {glue({TX(264), add(x_98019, Value((num(w_98022) * 0.5))), TX(1), add(y02_98020, Value(3.0)), TX(245), add(x_98019, Value((num(w_98022) * 0.5))), TX(1), Value((num(y12_98021) - 3.0))}), Value(0.6), TX(2656), Value(0.7)}; invoke(t228382, NM(579), SITE(146333), t228383, uint32_t(4)); }); });
return undefined;
}
// q2 137209
Value f16618(Value a2_98459, Value s2_98456) { 
return ({ const Value t231125 = ({ const Value t231123 = a2_98459; ({ const Value t231124[] = {Value(function(w16619, "", 1, {s2_98456}, 2))}; invoke(t231123, NM(16), SITE(147413), t231124, uint32_t(1)); }); }); ({ const Value t231126[] = {TX(235)}; invoke(t231125, NM(17), SITE(147414), t231126, uint32_t(1)); }); });
}
// function 139679
Value w16774(const Call& c) { (void)c;   const Value b_99338 = c.fn->held_()[0]; const Value k_99339 = c.fn->held_()[1];  Value v_99340 = c[0]; Value i_99341 = c[1]; 
return add(v_99340, Value((num(element(b_99338, i_99341)) * num(k_99339))));
}
// aero 139807
Value w16818(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99503 = c[0]; const Value t235983 = c[1]; needObject(t235983); Value len3_99504 = get(t235983, NM(59), SITE(148988)); Value top3_99505 = get(t235983, NM(13), SITE(148989)); Value tail3_99506 = c[2]; 
double z_99507 = (num(len3_99504) - 6.0); double y_99508 = 79.0;
(void)({ top3_99505; undefined; });
(void)({ const Value t235984 = s2_99503; ({ const Value t235985[] = {listed({listed({Value(0.0), Value(y_99508), Value((z_99507 - 14.0))}), listed({Value(0.0), Value(y_99508), Value((z_99507 + 12.0))})}), Value(24.0), TX(183), made(SHAPE(1085), {Value(18.0)})}; invoke(t235984, NM(904), SITE(148990), t235985, uint32_t(4)); }); });
(void)({ const Value t235986 = s2_99503; ({ const Value t235987[] = {listed({listed({Value(0.0), Value(y_99508), Value((z_99507 + 10.0))}), listed({Value(0.0), Value(y_99508), Value((z_99507 + 22.0))}), listed({Value(0.0), Value(y_99508), Value((z_99507 + 42.0))}), listed({Value(0.0), Value(y_99508), Value((z_99507 + 46.0))})}), listed({Value(24.0), Value(20.0), Value(13.0), Value(8.0)}), TX(2655), made(SHAPE(1085), {Value(16.0)})}; invoke(t235986, NM(904), SITE(148991), t235987, uint32_t(4)); }); });
(void)({ const Value t235988 = s2_99503; ({ const Value t235989[] = {listed({listed({Value(0.0), Value(y_99508), Value((z_99507 + 44.0))}), listed({Value(0.0), Value(y_99508), Value((z_99507 + 66.0))})}), Value(4.0), TX(2672), made(SHAPE(1085), {Value(10.0)})}; invoke(t235988, NM(904), SITE(148992), t235989, uint32_t(4)); }); });
{ double q2_99513 = 0.0;
for (; (q2_99513 < 9.0); (q2_99513 = (q2_99513 + 1.0))) {
{
double a2_99514 = (({ double t235991 = q2_99513; (t235991 * G.TAU58_4570); }) / 9.0); Value D10_99515 = listed({Value(std::sin(a2_99514)), Value(std::cos(a2_99514)), Value(0.0)}); Value X_99516 = listed({Value(std::cos(a2_99514)), Value((-std::sin(a2_99514))), Value(0.0)});
(void)({ const Value t235992 = s2_99503; ({ const Value t235993[] = {listed({f16819(20.0, 0.0, 0.0, D10_99515, X_99516, y_99508, z_99507), f16819(46.0, 0.0, 0.0, D10_99515, X_99516, y_99508, z_99507)}), Value(10.6), TX(13720), made(SHAPE(2311), {Value(10.0), Value(true), Value(false)})}; invoke(t235992, NM(904), SITE(148993), t235993, uint32_t(4)); }); });
(void)({ const Value t235994 = s2_99503; ({ const Value t235995[] = {listed({f16819(45.0, 0.0, 0.0, D10_99515, X_99516, y_99508, z_99507), f16819(52.0, 0.0, 0.0, D10_99515, X_99516, y_99508, z_99507), f16819(61.0, 0.0, 0.0, D10_99515, X_99516, y_99508, z_99507)}), listed({Value(11.0), Value(12.6), Value(9.6)}), TX(2655), made(SHAPE(1085), {Value(10.0)})}; invoke(t235994, NM(904), SITE(148994), t235995, uint32_t(4)); }); });
for (Walk t235996(listed({Value((-1.0)), Value(1.0)})); t235996.next();) { Value e_99523 = t235996.now();
{
(void)({ const Value t235997 = s2_99503; ({ const Value t235998[] = {listed({f16819(18.0, (num(e_99523) * 3.5), 15.0, D10_99515, X_99516, y_99508, z_99507), f16819(60.0, (num(e_99523) * 8.0), 9.0, D10_99515, X_99516, y_99508, z_99507)}), Value(1.1), TX(13721), made(SHAPE(1085), {Value(5.0)})}; invoke(t235997, NM(904), SITE(148995), t235998, uint32_t(4)); }); });
(void)({ const Value t235999 = s2_99503; ({ const Value t236000[] = {listed({f16819(58.0, (num(e_99523) * 8.0), 3.0, D10_99515, X_99516, y_99508, z_99507), f16819(66.0, (num(e_99523) * 8.0), 3.0, D10_99515, X_99516, y_99508, z_99507)}), Value(3.8), TX(13721), made(SHAPE(1085), {Value(7.0)})}; invoke(t235999, NM(904), SITE(148996), t236000, uint32_t(4)); }); });
}
}
(void)({ const Value t236001 = s2_99503; ({ const Value t236002[] = {listed({f16819(19.0, 11.0, (-8.0), D10_99515, X_99516, y_99508, z_99507), f16819(36.0, 14.0, (-13.0), D10_99515, X_99516, y_99508, z_99507), f16819(52.0, 9.0, (-11.0), D10_99515, X_99516, y_99508, z_99507)}), Value(2.7), TX(1856), made(SHAPE(2312), {Value(6.0), Value(false)})}; invoke(t236001, NM(904), SITE(148997), t236002, uint32_t(4)); }); });
}
} }
Value r0_99509 = ({ const Value t236003[] = {Value(0.14), tail3_99506}; call(G.at12_4578, undefined, t236003, uint32_t(2)); }); Value r12_99510 = ({ const Value t236004[] = {Value(1.18), tail3_99506}; call(G.at12_4578, undefined, t236004, uint32_t(2)); }); double n3_99511 = 6.0; Value L5_99512 = ({ const Value t236005 = global(NM(175), SITE(148998)); ({ const Value t236006[] = {made(SHAPE(12), {Value((n3_99511 + 1.0))}), Value(function(w16821, "", 2, {Value(n3_99511), r0_99509, r12_99510}, 2))}; invoke(t236005, NM(131), SITE(148999), t236006, uint32_t(2)); }); });
(void)({ const Value t236007 = s2_99503; ({ const Value t236008[] = {L5_99512, TX(403)}; invoke(t236007, NM(3493), SITE(149000), t236008, uint32_t(2)); }); });
for (Walk t236009(listed({Value(0.36), Value(0.96)})); t236009.next();) { Value x_99528 = t236009.now();
{
Value Z6_99529 = ({ const Value t236010[] = {x_99528, tail3_99506}; call(G.at12_4578, undefined, t236010, uint32_t(2)); }); double h4_99530 = 153.6;
(void)({ const Value t236011 = s2_99503; ({ const Value t236012[] = {listed({listed({Value((-74.0)), Value(118.0), Z6_99529}), listed({Value((-52.0)), Value(147.0), Z6_99529}), listed({Value((-24.0)), Value(h4_99530), Z6_99529}), listed({Value(24.0), Value(h4_99530), Z6_99529}), listed({Value(52.0), Value(147.0), Z6_99529}), listed({Value(74.0), Value(118.0), Z6_99529})}), Value(0.8), TX(13722), made(SHAPE(1085), {Value(5.0)})}; invoke(t236011, NM(904), SITE(149001), t236012, uint32_t(4)); }); });
}
}
return undefined;
}
// blown 139837
Value w16822(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99531 = c[0]; const Value t236017 = c[1]; needObject(t236017); Value top3_99532 = get(t236017, NM(13), SITE(149003)); Value tail3_99533 = c[2]; 
(void)({ top3_99532; undefined; });
double y_99534 = 38.0;
(void)f16824((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13721), s2_99531, y_99534);
(void)f16824((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(183), s2_99531, y_99534);
for (Walk t236018(listed({Value((-1.0)), Value(1.0)})); t236018.next();) { Value d_99549 = t236018.now();
{
double C7_99550 = std::cos((M_PI / 4.0));
(void)({ const Value t236019 = s2_99531; ({ const Value t236020[] = {listed({f16826((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_99549, C7_99550, y_99534), f16826((-9.0), 9.0, (-12.0), 7.0, 0.28, d_99549, C7_99550, y_99534)}), TX(2655)}; invoke(t236019, NM(3493), SITE(149004), t236020, uint32_t(2)); }); });
(void)({ const Value t236021 = s2_99531; ({ const Value t236022[] = {listed({f16826((-7.0), 7.0, 7.0, 14.0, (-0.31), d_99549, C7_99550, y_99534), f16826((-7.0), 7.0, 7.0, 14.0, 0.26, d_99549, C7_99550, y_99534)}), TX(2672)}; invoke(t236021, NM(3493), SITE(149005), t236022, uint32_t(2)); }); });
{ double q3_99561 = 0.0;
for (; (q3_99561 < 4.0); (q3_99561 = (q3_99561 + 1.0))) {
{
double u_99562 = ((-0.24) + (q3_99561 * 0.13));
(void)({ const Value t236024 = s2_99531; ({ const Value t236025[] = {listed({listed({Value((num(d_99549) * 30.0)), Value((y_99534 + 30.0)), Value(f16823(Value(u_99562)))}), listed({Value((num(d_99549) * 40.0)), Value((y_99534 + 24.0)), Value(f16823(Value((u_99562 + 0.03))))}), listed({Value((num(d_99549) * 48.0)), Value((y_99534 + 28.0)), Value(f16823(Value((u_99562 + 0.08))))}), listed({Value((num(d_99549) * 53.0)), Value((y_99534 + 46.0)), Value(f16823(Value((u_99562 + 0.13))))})}), Value(2.5), TX(2672), made(SHAPE(2310), {TX(371)})}; invoke(t236024, NM(904), SITE(149006), t236025, uint32_t(4)); }); });
}
} }
}
}
(void)f16824((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(183), s2_99531, y_99534);
(void)f16824((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2672), s2_99531, y_99534);
{ double e_99563 = 0.0;
for (; (e_99563 < 8.0); (e_99563 = (e_99563 + 1.0))) {
for (Walk t236027(listed({Value((-1.0)), Value(1.0)})); t236027.next();) { Value d_99564 = t236027.now();
(void)({ double t236028 = ((num(d_99564) * 15.6) - 0.7); double t236029 = ((num(d_99564) * 15.6) + 0.7); double t236030 = ((-0.27) + (e_99563 * 0.062)); f16824(t236028, t236029, 52.0, 68.0, t236030, ((-0.25) + (e_99563 * 0.062)), TX(13721), s2_99531, y_99534); });
}
} }
(void)f16824((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13721), s2_99531, y_99534);
(void)({ const Value t236031 = s2_99531; ({ const Value t236032[] = {({ const Value t236033 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t236034[] = {Value(function(w16827, "", 1, {Value(y_99534)}, 2))}; invoke(t236033, NM(16), SITE(149007), t236034, uint32_t(1)); }); }), TX(46)}; invoke(t236031, NM(3493), SITE(149008), t236032, uint32_t(2)); }); });
for (Walk t236035(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t236035.next();) { Value x_99566 = t236035.now();
(void)({ const Value t236036 = s2_99531; ({ const Value t236037[] = {listed({listed({x_99566, Value((y_99534 + 85.0)), Value(f16823(Value(0.19)))}), listed({x_99566, Value((y_99534 + 85.0)), Value(f16823(Value(0.215)))})}), Value(3.6), TX(371), made(SHAPE(1085), {Value(10.0)})}; invoke(t236036, NM(904), SITE(149009), t236037, uint32_t(4)); }); });
}
for (Walk t236038(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t236038.next();) { const Value t236039 = listOf(t236038.now()); Value h4_99567 = element(t236039, 0.0); Value r_99568 = element(t236039, 1.0);
(void)({ const Value t236040 = s2_99531; ({ const Value t236041[] = {listed({listed({Value(0.0), add(Value(y_99534), h4_99567), Value(f16823(Value(0.3)))}), listed({Value(0.0), add(Value(y_99534), h4_99567), Value(f16823(Value(0.42)))})}), r_99568, TX(2672), made(SHAPE(1085), {Value(14.0)})}; invoke(t236040, NM(904), SITE(149010), t236041, uint32_t(4)); }); });
}
for (Walk t236042(listed({Value((-1.0)), Value(1.0)})); t236042.next();) { Value d_99569 = t236042.now();
(void)({ const Value t236043 = s2_99531; ({ const Value t236044[] = {Value(((num(d_99569) * 6.8) - 0.6)), Value(((num(d_99569) * 6.8) + 0.6)), Value((y_99534 + 17.0)), Value((y_99534 + 60.0)), Value(f16823(Value(0.41))), Value(f16823(Value(0.345))), TX(246)}; invoke(t236043, NM(113), SITE(149011), t236044, uint32_t(7)); }); });
}
(void)({ const Value t236045 = s2_99531; ({ const Value t236046[] = {listed({listed({Value((-14.0)), Value((y_99534 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_99534 + 22.0)), Value(f16823(Value((-0.36))))})}), Value(9.0), TX(183), made(SHAPE(1085), {Value(10.0)})}; invoke(t236045, NM(904), SITE(149012), t236046, uint32_t(4)); }); });
Value a2_99537 = listed({Value(2.0), Value(118.0)}); Value b_99538 = listed({Value((-50.0)), Value(152.0)}); Value N9_99539 = ({ const Value t236047[] = {listed({Value(0.0), Value(({ Value t236048 = element(a2_99537, 0.0); (num(t236048) - num(element(b_99538, 0.0))); })), Value(({ Value t236049 = element(b_99538, 1.0); (num(t236049) - num(element(a2_99537, 1.0))); }))})}; call(G.unit3_4575, undefined, t236047, uint32_t(1)); });
(void)({ const Value t236050 = s2_99531; ({ const Value t236051[] = {listed({listed({f16828((-50.0), a2_99537, 0.0, N9_99539), f16828(50.0, a2_99537, 0.0, N9_99539), f16828(50.0, a2_99537, 3.4, N9_99539), f16828((-50.0), a2_99537, 3.4, N9_99539)}), listed({f16828((-47.0), b_99538, 0.0, N9_99539), f16828(47.0, b_99538, 0.0, N9_99539), f16828(47.0, b_99538, 3.4, N9_99539), f16828((-47.0), b_99538, 3.4, N9_99539)})}), TX(403)}; invoke(t236050, NM(3493), SITE(149013), t236051, uint32_t(2)); }); });
return undefined;
}
// tex 139978
Value w16841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_99591 = c[0]; Value h4_99592 = c[1]; Value t236116 = c[2]; if (t236116.undef()) t236116 = Value(true); Value mips_99593 = t236116; 
Value t_99594 = made(SHAPE(2315), {(G.ids_4588 = Value((num(G.ids_4588) + 1.0))), w_99591, h4_99592, mips_99593});
(void)({ const Value t236117 = self; ({ const Value t236118[] = {TX(13725), get(t_99594, NM(50), SITE(149065)), w_99591, h4_99592, mips_99593}; invoke(t236117, NM(1135), SITE(149066), t236118, uint32_t(5)); }); });
return t_99594;
}
// function 140974
Value w16960(const Call& c) { Globals& G = *now_; (void)c;     Value e_100095 = c[0]; 
return ({ Value t237484 = G.BOARD3_3314; element(t237484, get(e_100095, NM(164), SITE(150369))); });
}
// moves 141020
Value w16964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_100134 = c[0]; Value s2_100135 = c[1]; Value time_100136 = c[2]; 
Value w_100137 = get(self, NM(4), SITE(150380)); Value t_100138 = get(self, NM(153), SITE(150381)); Value halls_100139 = (truthy(t_100138) ? get(t_100138, NM(77), SITE(150382)) : Value(array())); Value M7_100140 = ({ const Value t237503 = self; Value t237502 = get(t237503, NM(3519), SITE(150383)); if (!truthy(t237502)) { t237502 = construct(G.Movers_4627, nullptr, uint32_t(0)); set(t237503, NM(3519), t237502, SITE(150384)); } t237502; }); Value n3_100141 = ({ const Value t237504 = M7_100140; ({ const Value t237505[] = {get(self, NM(1497), SITE(150385)), w_100137, halls_100139, ({ const Value t237506[] = {w_100137, Value((num(s2_100135) - 100.0)), add(s2_100135, Value(2400.0))}; call(G.domesNear_3149, undefined, t237506, uint32_t(3)); }), s2_100135, time_100136, (truthy(({ const Value t237515 = t_100138; !truthy(t237515) ? t237515 : ({ const Value t237514[] = {w_100137, s2_100135}; call(G.underAt_3138, undefined, t237514, uint32_t(2)); }); })) ? ({ const Value t237507[] = {Value(Jmod((Jmod(num(get(st6_100134, NM(153), SITE(150386))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3214, undefined, t237507, uint32_t(1)); }) : ({ const Value t237508[] = {Value(((num(({ const Value t237513 = ({ Value t237510; t237510 = ({ const Value t237512 = ({ const Value t237511 = get(get(self, NM(339), SITE(150387)), NM(3517), SITE(150388)); if (t237511.none()) goto L237509; get(t237511, NM(3518), SITE(150389)); }); if (t237512.none()) goto L237509; element(t237512, 1.0); }); L237509: t237510; }); !t237513.none() ? t237513 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp4_260, undefined, t237508, uint32_t(1)); }))}; invoke(t237504, NM(334), SITE(150390), t237505, uint32_t(7)); }); }); Value gl_100142 = get(self, NM(339), SITE(150391));
if (truthy(n3_100141)) {
{
(void)({ const Value t237516 = gl_100142; ({ const Value t237517[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t237516, NM(200), SITE(150392), t237517, uint32_t(2)); }); });
(void)({ const Value t237518 = gl_100142; ({ const Value t237519[] = {TX(2593), Value(1.0)}; invoke(t237518, NM(200), SITE(150393), t237519, uint32_t(2)); }); });
(void)({ const Value t237520 = gl_100142; ({ const Value t237521[] = {TX(1910), get(get(M7_100140, NM(192), SITE(150394)), NM(202), SITE(150395)), Value((num(n3_100141) * 7.0))}; invoke(t237520, NM(975), SITE(150396), t237521, uint32_t(3)); }); });
}
}
return undefined;
}
// ours 141387
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100365 = c[0]; Value st6_100366 = c[1]; Value s2_100367 = c[2]; Value ux_100368 = c[3]; Value uz_100369 = c[4]; 
Value v_100370 = ({ const Value t238087[] = {({ const Value t238088 = get(st6_100366, NM(188), SITE(150839)); truthy(t238088) ? t238088 : Value(0.0); })}; call(G.abs11_4638, undefined, t238087, uint32_t(1)); });
if ((less(v_100370, Value(0.3), 0) || !truthy(get(self, NM(54), SITE(150840))))) {
return Value(0.0);
}
Value X_100371 = ({ Value t238089 = get(get(self, NM(54), SITE(150841)), NM(78), SITE(150842)); add(t238089, get(q2_100365, NM(7), SITE(150843))); }); Value len3_100372 = ({ const Value t238090 = get(st6_100366, NM(59), SITE(150844)); truthy(t238090) ? t238090 : Value(4.5); }); Value on13_100373 = Value(function(w16992, "on13", 2, {s2_100367, st6_100366, len3_100372, v_100370, self}, 2));
return Value((truthy(({ const Value t238094[] = {X_100371, get(q2_100365, NM(143), SITE(150846))}; call(on13_100373, undefined, t238094, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t238093 = ux_100368; truthy(t238093) ? t238093 : uz_100369; })) ? (truthy(({ const Value t238091[] = {add(X_100371, Value((num(ux_100368) * 0.5))), ({ Value t238092 = get(q2_100365, NM(143), SITE(150845)); add(t238092, Value((num(uz_100369) * 0.5))); })}; call(on13_100373, undefined, t238091, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// rolls 142354
Value w17033(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_100641 = c[0]; 
if (({ Value t239075 = get(o_100641, NM(745), SITE(151708)); !equal(t239075, get(self, NM(154), SITE(151709))); })) {
{
double u_100642 = (less(get(o_100641, NM(145), SITE(151710)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t239082 = ((less(get(self, NM(2592), SITE(151716)), Value(0.0), 1) && (std::fabs(({ Value t239081 = get(o_100641, NM(78), SITE(151717)); (num(t239081) - num(({ const Value t239080 = get(o_100641, NM(129), SITE(151718)); !t239080.none() ? t239080 : get(o_100641, NM(78), SITE(151719)); }))); })) < 3.0)) ? Value(({ double t239078 = (({ Value t239077 = get(o_100641, NM(78), SITE(151711)); (num(t239077) - num(({ const Value t239076 = get(o_100641, NM(129), SITE(151712)); !t239076.none() ? t239076 : get(o_100641, NM(78), SITE(151713)); }))); }) * u_100642); (t239078 / num(get(self, NM(2592), SITE(151714)))); })) : ({ const Value t239079 = get(o_100641, NM(1139), SITE(151715)); truthy(t239079) ? t239079 : Value(0.0); })); set(o_100641, NM(1139), t239082, SITE(151720)); t239082; });
(void)({ const Value t239083 = get(o_100641, NM(78), SITE(151721)); set(o_100641, NM(129), t239083, SITE(151722)); t239083; });
(void)({ const Value t239084 = get(self, NM(154), SITE(151723)); set(o_100641, NM(745), t239084, SITE(151724)); t239084; });
}
}
return undefined;
}
// constructor 142538
Value w17056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100786 = c[0]; 
(void)({ const Value t239319 = gl_100786; set(self, NM(339), t239319, SITE(152000)); t239319; });
Value f3_100787 = ({ const Value t239320[] = {Value(((G.MOST17_4718 * 6.0) * 5.0))}; construct(global(NM(549), SITE(152001)), t239320, uint32_t(1)); });
{ Box* i_100788 = box(Value(0.0));
for (bool t239321 = false;; t239321 = true) { if (t239321) { i_100788 = box(i_100788->v); (i_100788->v = Value((num(i_100788->v) + 1.0)));
 } if (!({ Value t239322 = i_100788->v; less(t239322, Value(G.MOST17_4718), 0); })) break;
{
Value p_100789 = listed({call(G.rnd3_4716, undefined, nullptr, uint32_t(0)), call(G.rnd3_4716, undefined, nullptr, uint32_t(0)), call(G.rnd3_4716, undefined, nullptr, uint32_t(0))});
(void)({ const Value t239323 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(0.0), Value(1.0)})}); ({ const Value t239324[] = {Value(function(w17057, "", 2, {f3_100787, p_100789, Value(reinterpret_cast<uint64_t>(i_100788), 0)}, 2))}; invoke(t239323, NM(21), SITE(152002), t239324, uint32_t(1)); }); });
}
} }
(void)({ const Value t239327 = ({ const Value t239325 = gl_100786; ({ const Value t239326[] = {TX(13733), f3_100787}; invoke(t239325, NM(1440), SITE(152003), t239326, uint32_t(2)); }); }); set(self, NM(1440), t239327, SITE(152004)); t239327; });
(void)({ const Value t239328 = Value(object()); set(self, NM(111), t239328, SITE(152005)); t239328; });
(void)({ const double t239329 = 1.0; set(self, NM(759), Value(t239329), SITE(152006)); t239329; });
return self;
}
// matrix 143211
Value w17108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101048 = c[0]; 
double k__101049 = ({ double t239906 = (0.3 * num(({ const Value t239904 = get(L5_101048, NM(821), SITE(152456)); truthy(t239904) ? t239904 : Value(0.0); }))); (t239906 * (1.0 - (0.8 * num(({ const Value t239905 = get(L5_101048, NM(614), SITE(152457)); truthy(t239905) ? t239905 : Value(0.0); }))))); }); Value S37_101050 = (truthy(get(L5_101048, NM(240), SITE(152461))) ? ({ const Value t239907 = get(L5_101048, NM(303), SITE(152458)); ({ const Value t239908[] = {Value(function(w17109, "", 2, {L5_101048}, 2))}; invoke(t239907, NM(16), SITE(152459), t239908, uint32_t(1)); }); }) : get(L5_101048, NM(303), SITE(152460))); Value z_101052 = f17110(listed({Value(0.0), Value(0.0), Value(0.0)}), L5_101048, k__101049, S37_101050); Value m3_101053 = ({ const Value t239910 = self; Value t239909 = get(t239910, NM(225), SITE(152462)); if (!truthy(t239909)) { t239909 = ({ const Value t239911[] = {Value(16.0)}; construct(global(NM(549), SITE(152464)), t239911, uint32_t(1)); }); set(t239910, NM(225), t239909, SITE(152463)); } t239909; });
(void)({ const Value t239912 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t239913[] = {Value(function(w17112, "", 2, {z_101052, m3_101053, L5_101048, Value(k__101049), S37_101050}, 2))}; invoke(t239912, NM(21), SITE(152465), t239913, uint32_t(1)); }); });
{ double k_101063 = 0.0;
for (; (k_101063 < 3.0); (k_101063 = (k_101063 + 1.0))) {
(void)({ double t239916 = (12.0 + k_101063); ({ const double t239915 = (num(element(z_101052, k_101063)) / 255.0); put(m3_101053, Value(t239916), Value(t239915)); t239915; }); });
} }
(void)({ const double t239917 = 1.0; put(m3_101053, Value(15.0), Value(t239917)); t239917; });
return m3_101053;
}
// function 143814
Value w17170(const Call& c) { (void)c;   const Value W9_101362 = c.fn->held_()[0];  Value v_101369 = c[0]; 
return Value((num(v_101369) / num(get(W9_101362, NM(362), SITE(153581)))));
}
// P15 143855
Value f17176(Value p_101423, Value O2_101420) { 
return listed({({ Value t241336 = element(p_101423, 0.0); add(t241336, element(O2_101420, 0.0)); }), ({ Value t241337 = element(p_101423, 1.0); add(t241337, element(O2_101420, 1.0)); }), ({ Value t241338 = element(p_101423, 2.0); add(t241338, element(O2_101420, 2.0)); })});
}
// door 145398
Value w17319(const Call& c) { (void)c;     Value D10_102170 = c[0]; 
(void)({ const Value t243556 = D10_102170; ({ const Value t243557[] = {TX(13969), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t243556, NM(202), SITE(155010), t243557, uint32_t(2)); }); });
(void)({ const Value t243558 = D10_102170; ({ const Value t243559[] = {TX(13970), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t243558, NM(204), SITE(155011), t243559, uint32_t(4)); }); });
(void)({ const Value t243560 = D10_102170; ({ const Value t243561[] = {TX(13969), Value(0.35), TX(246), Value(0.8)}; invoke(t243560, NM(48), SITE(155012), t243561, uint32_t(4)); }); });
(void)({ const Value t243562 = D10_102170; ({ const Value t243563[] = {({ const Value t243564 = D10_102170; ({ const Value t243565[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t243564, NM(113), SITE(155013), t243565, uint32_t(5)); }); }), TX(246)}; invoke(t243562, NM(202), SITE(155014), t243563, uint32_t(2)); }); });
(void)({ const Value t243566 = D10_102170; ({ const Value t243567[] = {TX(13971), TX(378), Value(0.85), Value(1.6)}; invoke(t243566, NM(202), SITE(155015), t243567, uint32_t(4)); }); });
(void)({ const Value t243568 = D10_102170; ({ const Value t243569[] = {TX(13972), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t243568, NM(202), SITE(155016), t243569, uint32_t(4)); }); });
(void)({ const Value t243570 = D10_102170; ({ const Value t243571[] = {TX(13973), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t243570, NM(204), SITE(155017), t243571, uint32_t(5)); }); });
(void)({ const Value t243572 = D10_102170; ({ const Value t243573[] = {TX(13974), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t243572, NM(202), SITE(155018), t243573, uint32_t(4)); }); });
(void)({ const Value t243574 = D10_102170; ({ const Value t243575[] = {TX(13975), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t243574, NM(204), SITE(155019), t243575, uint32_t(5)); }); });
return undefined;
}
// hex10 145942
Value w17347(const Call& c) { (void)c;     Value s2_102261 = c[0]; 
Value q2_102262 = ({ const Value t244194 = regex(TX(13723), "i"); ({ const Value t244195[] = {({ const Value t244196 = s2_102261; truthy(t244196) ? t244196 : TX(2); })}; invoke(t244194, NM(260), SITE(155329), t244195, uint32_t(1)); }); });
return (truthy(q2_102262) ? ({ const Value t244197 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t244198[] = {Value(function(w17348, "", 1, {q2_102262}, 2))}; invoke(t244197, NM(16), SITE(155330), t244198, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// whole2 145961
Value w17351(const Call& c) { Globals& G = *now_; (void)c;     Value i_102278 = c[0]; Value C7_102279 = c[1]; Value m3_102280 = c[2]; Value half6_102281 = c[3]; Value a2_102282 = c[4]; Value b_102283 = c[5]; Value at18_102284 = c[6]; Value s2_102285 = c[7]; 
Value L5_102286 = ({ const Value t244229 = ({ const Value t244228[] = {i_102278, C7_102279}; call(G.small_227, undefined, t244228, uint32_t(2)); }); ({ const Value t244230[] = {Value(function(w17352, "", 1, {}, 2))}; invoke(t244229, NM(53), SITE(155349), t244230, uint32_t(1)); }); });
Value best2_102288 = m3_102280; double low9_102289 = f17353(m3_102280, L5_102286, half6_102281);
if (!truthy(low9_102289)) {
return m3_102280;
}
{ double d_102295 = 0.1;
for (; (d_102295 <= 4.5); (void)(d_102295 = (d_102295 + 0.1))) {
for (Walk t244232(listed({add(m3_102280, Value((num(s2_102285) * d_102295))), Value((num(m3_102280) - (num(s2_102285) * d_102295)))})); t244232.next();) { Value v_102296 = t244232.now();
{
if (((less(v_102296, a2_102282, 0) || less(v_102296, b_102283, 1)) || ((!equal(at18_102284, null) && ({ double t244233 = (num(s2_102285) * num(v_102296)); (t244233 < (num(s2_102285) * num(at18_102284))); })) && ({ double t244234 = (num(s2_102285) * num(v_102296)); (t244234 < (num(s2_102285) * num(m3_102280))); })))) {
continue;
}
double n3_102297 = f17353(v_102296, L5_102286, half6_102281);
if ((n3_102297 < low9_102289)) {
{
(void)(low9_102289 = n3_102297);
(void)(best2_102288 = v_102296);
}
}
}
}
} }
return best2_102288;
}
// on 149554
Value w17617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(153), SITE(159092)), Value(0.0), 3));
}
// slide 149717
Value w17627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_103850 = c[0]; Value L5_103851 = c[1]; Value k_103852 = c[2]; 
Value m3_103853 = get(self, NM(265), SITE(159376)); Value C7_103854 = get(self, NM(160), SITE(159377)); double mu_103855 = (0.72 * G.G16_4926); double ca_103856 = std::cos(num(get(m3_103853, NM(126), SITE(159378)))); double sa_103857 = std::sin(num(get(m3_103853, NM(126), SITE(159379)))); double I2_103858 = (({ double t248930 = Jpow(num(get(C7_103854, NM(59), SITE(159380))), 2.0); (t248930 + Jpow(num(get(C7_103854, NM(4), SITE(159381))), 2.0)); }) / 12.0); bool free4_103859 = ((((equal(k_103852, TX(1435)) && less(get(self, NM(1072), SITE(159382)), Value(3.0), 1)) || equal(k_103852, TX(7203))) || equal(k_103852, TX(1467))) || equal(k_103852, TX(14114)));
double fx2_103860 = 0.0; double fz_103861 = 0.0; double tq_103862 = 0.0;
for (Walk t248931(listed({get(C7_103854, NM(387), SITE(159383)), get(C7_103854, NM(758), SITE(159384))})); t248931.next();) { Value d_103863 = t248931.now();
{
double rx_103864 = (num(d_103863) * ca_103856); double rz_103865 = (num(d_103863) * sa_103857); double vx_103866 = ({ Value t248932 = get(m3_103853, NM(2817), SITE(159385)); (num(t248932) - (num(get(m3_103853, NM(4), SITE(159386))) * rz_103865)); }); Value vz_103867 = ({ Value t248933 = get(m3_103853, NM(3743), SITE(159387)); add(t248933, Value((num(get(m3_103853, NM(4), SITE(159388))) * rx_103864))); }); double lon_103868 = ((vx_103866 * ca_103856) + (num(vz_103867) * sa_103857)); double lat2_103869 = (((-vx_103866) * sa_103857) + (num(vz_103867) * ca_103856)); double s2_103870 = ({ const double t248934 = Jhypot(lon_103868, lat2_103869); truthy(t248934) ? t248934 : 1.0; });
double a2_103871 = ((((-mu_103855) / 2.0) * lon_103868) / Jmax(s2_103870, 0.6)); Value b_103872 = Value(((((-mu_103855) / 2.0) * lat2_103869) / Jmax(s2_103870, 0.6)));
if (free4_103859) {
{
(void)(a2_103871 = (((-0.7) * Jsign(lon_103868)) * num(({ const Value t248935[] = {Value(std::fabs(lon_103868))}; call(G.clamp20_4921, undefined, t248935, uint32_t(1)); }))));
(void)(b_103872 = ({ const Value t248936[] = {Value(((-lat2_103869) * 14.0)), Value(((-mu_103855) / 2.0)), Value((mu_103855 / 2.0))}; call(G.clamp20_4921, undefined, t248936, uint32_t(3)); }));
}
}
double X_103873 = ({ double t248937 = (a2_103871 * ca_103856); (t248937 - (num(b_103872) * sa_103857)); }); double Z6_103874 = ({ double t248938 = (a2_103871 * sa_103857); (t248938 + (num(b_103872) * ca_103856)); });
(void)(fx2_103860 = (fx2_103860 + X_103873));
(void)(fz_103861 = (fz_103861 + Z6_103874));
(void)(tq_103862 = (tq_103862 + ((rx_103864 * Z6_103874) - (rz_103865 * X_103873))));
}
}
(void)({ const Value t248939 = m3_103853; const Value t248941 = get(t248939, NM(2817), SITE(159389)); const Value t248942 = add(t248941, Value((fx2_103860 * num(h4_103850)))); set(t248939, NM(2817), t248942, SITE(159390)); t248942; });
(void)({ const Value t248943 = m3_103853; const Value t248945 = get(t248943, NM(3743), SITE(159391)); const Value t248946 = add(t248945, Value((fz_103861 * num(h4_103850)))); set(t248943, NM(3743), t248946, SITE(159392)); t248946; });
(void)({ const Value t248947 = m3_103853; const Value t248949 = get(t248947, NM(4), SITE(159393)); const Value t248950 = add(t248949, Value(((tq_103862 / I2_103858) * num(h4_103850)))); set(t248947, NM(4), t248950, SITE(159394)); t248950; });
(void)({ const double t248952 = ({ double t248951 = ((-fx2_103860) * sa_103857); (t248951 + (fz_103861 * ca_103856)); }); set(self, NM(437), Value(t248952), SITE(159395)); t248952; });
(void)({ const Value t248953 = m3_103853; const Value t248955 = get(t248953, NM(7), SITE(159396)); const Value t248956 = add(t248955, Value((num(get(m3_103853, NM(2817), SITE(159397))) * num(h4_103850)))); set(t248953, NM(7), t248956, SITE(159398)); t248956; });
(void)({ const Value t248957 = m3_103853; const Value t248959 = get(t248957, NM(139), SITE(159399)); const Value t248960 = add(t248959, Value((num(get(m3_103853, NM(3743), SITE(159400))) * num(h4_103850)))); set(t248957, NM(139), t248960, SITE(159401)); t248960; });
(void)({ const Value t248961 = m3_103853; const Value t248963 = get(t248961, NM(126), SITE(159402)); const Value t248964 = add(t248963, Value((num(get(m3_103853, NM(4), SITE(159403))) * num(h4_103850)))); set(t248961, NM(126), t248964, SITE(159404)); t248964; });
(void)({ const double t248965 = 0.0; set(self, NM(3746), Value(t248965), SITE(159405)); t248965; });
for (Walk t248966(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t248966.next();) { const Value t248967 = listOf(t248966.now()); Value e_103875 = element(t248967, 0.0); Value s2_103876 = element(t248967, 1.0);
{
double X_103877 = ((num(e_103875) * num(get(C7_103854, NM(59), SITE(159406)))) / 2.0); double Z6_103878 = ((num(s2_103876) * num(get(C7_103854, NM(4), SITE(159407)))) / 2.0); double rx_103879 = ((X_103877 * ca_103856) - (Z6_103878 * sa_103857)); double rz_103880 = ((X_103877 * sa_103857) + (Z6_103878 * ca_103856)); Value z_103881 = add(get(m3_103853, NM(139), SITE(159408)), Value(rz_103880)); Value x_103882 = add(get(m3_103853, NM(7), SITE(159409)), Value(rx_103879)); Value q2_103883 = get(self, NM(763), SITE(159410));
for (Walk t248968(listed({listed({Value((num(z_103881) - num(get(q2_103883, NM(327), SITE(159411))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_103883, NM(12), SITE(159412)))) - num(z_103881))), Value(0.0), Value(1.0)}), listed({Value(({ double t248970 = (num(x_103882) - num(get(q2_103883, NM(442), SITE(159413)))); (t248970 - (num(get(C7_103854, NM(59), SITE(159414))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t248968.next();) { const Value t248969 = listOf(t248968.now()); Value deep4_103884 = element(t248969, 0.0); Value nx_103885 = element(t248969, 1.0); Value nz_103886 = element(t248969, 2.0);
{
if (less(deep4_103884, Value(0.0), 2)) {
continue;
}
double vx_103887 = ({ Value t248971 = get(m3_103853, NM(2817), SITE(159415)); (num(t248971) - (num(get(m3_103853, NM(4), SITE(159416))) * rz_103880)); }); Value vz_103888 = ({ Value t248972 = get(m3_103853, NM(3743), SITE(159417)); add(t248972, Value((num(get(m3_103853, NM(4), SITE(159418))) * rx_103879))); }); double vn_103889 = ({ double t248973 = (vx_103887 * num(nx_103885)); (t248973 + (num(vz_103888) * num(nz_103886))); });
(void)({ const Value t248974 = m3_103853; const Value t248976 = get(t248974, NM(7), SITE(159419)); const Value t248977 = add(t248976, Value((num(nx_103885) * num(deep4_103884)))); set(t248974, NM(7), t248977, SITE(159420)); t248977; });
(void)({ const Value t248978 = m3_103853; const Value t248980 = get(t248978, NM(139), SITE(159421)); const Value t248981 = add(t248980, Value((num(nz_103886) * num(deep4_103884)))); set(t248978, NM(139), t248981, SITE(159422)); t248981; });
if ((vn_103889 >= 0.0)) {
continue;
}
double tx_103890 = (-num(nz_103886)); Value tz_103891 = nx_103885; double vt_103892 = ((vx_103887 * tx_103890) + (num(vz_103888) * num(tz_103891))); double rn_103893 = ({ double t248982 = (rx_103879 * num(nz_103886)); (t248982 - (rz_103880 * num(nx_103885))); }); double rt_103894 = ((rx_103879 * num(tz_103891)) - (rz_103880 * tx_103890)); double J4_103895 = (((-(1.0 + 0.22)) * vn_103889) / (1.0 + ((rn_103893 * rn_103893) / I2_103858))); double F7_103896 = ((-num(({ const Value t248983[] = {Value(vt_103892), Value((-1.0)), Value(1.0)}; call(G.clamp20_4921, undefined, t248983, uint32_t(3)); }))) * Jmin((0.34 * J4_103895), (std::fabs(vt_103892) / (1.0 + ((rt_103894 * rt_103894) / I2_103858)))));
(void)({ const Value t248984 = m3_103853; const Value t248986 = get(t248984, NM(2817), SITE(159423)); const Value t248987 = add(t248986, Value(((J4_103895 * num(nx_103885)) + (F7_103896 * tx_103890)))); set(t248984, NM(2817), t248987, SITE(159424)); t248987; });
(void)({ const Value t248988 = m3_103853; const Value t248990 = get(t248988, NM(3743), SITE(159425)); const Value t248991 = add(t248990, Value(({ double t248992 = (J4_103895 * num(nz_103886)); (t248992 + (F7_103896 * num(tz_103891))); }))); set(t248988, NM(3743), t248991, SITE(159426)); t248991; });
(void)({ const Value t248993 = m3_103853; const Value t248995 = get(t248993, NM(4), SITE(159427)); const Value t248996 = add(t248995, Value((((rn_103893 * J4_103895) + (rt_103894 * F7_103896)) / I2_103858))); set(t248993, NM(4), t248996, SITE(159428)); t248996; });
if ((less(e_103875, Value(0.0), 1) && ((-vn_103889) > 1.5))) {
(void)({ const double t248997 = Jmin(0.55, num(add(get(m3_103853, NM(1958), SITE(159429)), Value((((-vn_103889) - 1.5) * 0.05))))); set(m3_103853, NM(1958), Value(t248997), SITE(159430)); t248997; });
}
(void)({ const Value t248998 = listed({x_103882, z_103881, Value((-vn_103889)), Value(vt_103892)}); set(self, NM(1402), t248998, SITE(159431)); t248998; });
(void)({ const double t248999 = 1.0; set(self, NM(3746), Value(t248999), SITE(159432)); t248999; });
if (((-vn_103889) > 1.2)) {
{ double i_103897 = 0.0;
for (; (i_103897 < Jmin(9.0, (3.0 - vn_103889))); (i_103897 = (i_103897 + 1.0))) {
{
(void)({ const Value t249001 = L5_103851; ({ const Value t249002[] = {x_103882, Value((0.2 + (0.5 * num(({ const Value t249003[] = {add(Value(i_103897), x_103882)}; call(G.rand_4927, undefined, t249003, uint32_t(1)); }))))), Value(({ Value t249005 = get(m3_103853, NM(2817), SITE(159433)); (num(t249005) * (0.4 + (0.5 * num(({ const Value t249004[] = {add(Value((i_103897 * 3.0)), x_103882)}; call(G.rand_4927, undefined, t249004, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t249006[] = {add(Value((i_103897 * 7.0)), x_103882)}; call(G.rand_4927, undefined, t249006, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t249007[] = {Value(i_103897)}; call(G.rand_4927, undefined, t249007, uint32_t(1)); })))))}; invoke(t249001, NM(3384), SITE(159434), t249002, uint32_t(5)); }); });
if (((i_103897 < 4.0) && ((-vn_103889) > 2.5))) {
{
double b_103898 = ((num(({ const Value t249008 = L5_103851; ({ const Value t249009[] = {get(G.BIT_4027, NM(3377), SITE(159435)), x_103882, Value((0.4 + (0.3 * num(({ const Value t249010[] = {Value(i_103897)}; call(G.rand_4927, undefined, t249010, uint32_t(1)); }))))), Value(({ Value t249012 = get(m3_103853, NM(2817), SITE(159436)); (num(t249012) * (0.3 + (0.4 * num(({ const Value t249011[] = {Value((i_103897 + 2.0))}; call(G.rand_4927, undefined, t249011, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t249013[] = {Value((i_103897 + 4.0))}; call(G.rand_4927, undefined, t249013, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t249014[] = {Value((i_103897 + 6.0))}; call(G.rand_4927, undefined, t249014, uint32_t(1)); }))))), Value(0.06)}; invoke(t249008, NM(3380), SITE(159437), t249009, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t249016 = get(L5_103851, NM(825), SITE(159438)); ({ const Value t249015 = add(z_103881, Value((num(nz_103886) * 0.1))); put(t249016, Value(b_103898), t249015); t249015; }); });
(void)({ Value t249019 = get(L5_103851, NM(825), SITE(159439)); ({ const double t249018 = (num(nz_103886) * (1.0 + (2.0 * num(({ const Value t249017[] = {Value((i_103897 + 8.0))}; call(G.rand_4927, undefined, t249017, uint32_t(1)); }))))); put(t249019, Value((b_103898 + 1.0)), Value(t249018)); t249018; }); });
}
}
if ((i_103897 < 5.0)) {
(void)({ const Value t249020 = L5_103851; ({ const Value t249021[] = {Value(5.0), x_103882, Value(0.4), Value((num(get(m3_103853, NM(2817), SITE(159440))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t249020, NM(979), SITE(159441), t249021, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// ground 149767
Value w17628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103899 = c[0]; Value L5_103900 = c[1]; Value k_103901 = c[2]; Value u_103902 = c[3]; 
Value m3_103903 = get(self, NM(265), SITE(159442)); Value C7_103904 = get(self, NM(160), SITE(159443)); Value v_103905 = get(self, NM(1072), SITE(159444)); double ca_103906 = std::cos(num(get(m3_103903, NM(126), SITE(159445)))); double sa_103907 = std::sin(num(get(m3_103903, NM(126), SITE(159446)))); double slip3_103908 = std::fabs(({ double t249022 = ((-num(get(m3_103903, NM(2817), SITE(159447)))) * sa_103907); (t249022 + (num(get(m3_103903, NM(3743), SITE(159448))) * ca_103906)); })); Value hot3_103909 = (equal(k_103901, TX(5258)) ? ({ const Value t249023[] = {Value((num(v_103905) / 14.0))}; call(G.clamp20_4921, undefined, t249023, uint32_t(1)); }) : ({ const Value t249024[] = {Value((slip3_103908 / 6.0))}; call(G.clamp20_4921, undefined, t249024, uint32_t(1)); }));
if (less(hot3_103909, Value(0.06), 1)) {
{
{ Value i_103910 = ({ const Value t249026 = L5_103900; ({ const Value t249027[] = {Value(3.0), Value((55.0 * num(hot3_103909))), dt_103899}; invoke(t249026, NM(425), SITE(159449), t249027, uint32_t(3)); }); });
for (; truthy(({ const double t249028 = num(i_103910); i_103910 = Value((t249028 - 1.0)); t249028; })); ) {
(void)({ const Value t249029 = L5_103900; ({ const Value t249030[] = {Value(0.0), ({ Value t249031 = get(m3_103903, NM(7), SITE(159450)); add(t249031, Value((num((truthy(double(i32(num(i_103910)) & i32(1.0))) ? get(C7_103904, NM(387), SITE(159451)) : get(C7_103904, NM(758), SITE(159452)))) * ca_103906))); }), Value(0.06), Value((num(get(m3_103903, NM(2817), SITE(159453))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t249032[] = {({ double t249033 = (num(u_103902) * 50.0); add(Value(t249033), i_103910); })}; call(G.rand_4927, undefined, t249032, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_103909))))}; invoke(t249029, NM(979), SITE(159454), t249030, uint32_t(7)); }); });
} }
}
}
for (Walk t249034(({ const Value t249036 = listed({get(C7_103904, NM(387), SITE(159455)), get(C7_103904, NM(758), SITE(159456))}); invoke(t249036, NM(52), SITE(159457), nullptr, uint32_t(0)); })); t249034.next();) { const Value t249035 = listOf(t249034.now()); Value j_103911 = element(t249035, 0.0); Value d_103912 = element(t249035, 1.0);
for (Walk t249037(listed({Value((-1.0)), Value(1.0)})); t249037.next();) { Value s2_103913 = t249037.now();
{
double o_103914 = ((num(s2_103913) * num(get(C7_103904, NM(4), SITE(159458)))) * 0.42); double X_103915 = (num(({ Value t249038 = get(m3_103903, NM(7), SITE(159459)); add(t249038, Value((num(d_103912) * ca_103906))); })) - (o_103914 * sa_103907)); Value Z6_103916 = add(({ Value t249039 = get(m3_103903, NM(139), SITE(159460)); add(t249039, Value((num(d_103912) * sa_103907))); }), Value((o_103914 * ca_103906))); double n3_103917 = ({ double t249040 = (num(j_103911) * 2.0); (t249040 + (less(s2_103913, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_103918 = element(({ const Value t249042 = self; Value t249041 = get(t249042, NM(1250), SITE(159461)); if (!truthy(t249041)) { t249041 = Value(array()); set(t249042, NM(1250), t249041, SITE(159462)); } t249041; }), n3_103917); Value on13_103919 = ({ const bool t249045 = less(hot3_103909, Value(0.1), 1); t249045 ? Value(t249045) : ({ const Value t249044 = ({ const bool t249043 = equal(k_103901, TX(7203)); !t249043 ? Value(t249043) : j_103911; }); !truthy(t249044) ? t249044 : Value(less(s2_103913, Value(0.0), 1)); }); });
if (truthy(({ const Value t249048 = ({ const Value t249046 = on13_103919; !truthy(t249046) ? t249046 : was_103918; }); !truthy(t249048) ? t249048 : Value((({ double t249047 = (X_103915 - num(element(was_103918, 0.0))); Jhypot(t249047, (num(Z6_103916) - num(element(was_103918, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3740), SITE(159463)), SITE(159464)), Value(700.0), 0)) {
(void)({ const Value t249049 = get(self, NM(3740), SITE(159465)); ({ const Value t249050[] = {listed({element(was_103918, 0.0), element(was_103918, 1.0), Value(X_103915), Z6_103916, Value((equal(k_103901, TX(7203)) ? 0.7 : (0.35 + (0.5 * num(hot3_103909))))), Value((equal(k_103901, TX(7203)) ? 2.0 : 0.0))})}; invoke(t249049, NM(2), SITE(159466), t249050, uint32_t(1)); }); });
}
(void)({ Value t249052 = get(self, NM(1250), SITE(159467)); ({ const Value t249051 = listed({Value(X_103915), Z6_103916}); put(t249052, Value(n3_103917), t249051); t249051; }); });
}
} else {
if ((!truthy(on13_103919) || !truthy(was_103918))) {
(void)({ Value t249054 = get(self, NM(1250), SITE(159468)); ({ const Value t249053 = listed({Value(X_103915), Z6_103916}); put(t249054, Value(n3_103917), t249053); t249053; }); });
}
}
}
}
}
if (truthy(({ const Value t249055 = get(self, NM(3746), SITE(159469)); !truthy(t249055) ? t249055 : Value(less(v_103905, Value(3.0), 1)); }))) {
{ Value i_103920 = ({ const Value t249057 = L5_103900; ({ const Value t249058[] = {Value(1.0), Value((80.0 * num(({ const Value t249059[] = {Value((num(v_103905) / 20.0))}; call(G.clamp20_4921, undefined, t249059, uint32_t(1)); })))), dt_103899}; invoke(t249057, NM(425), SITE(159470), t249058, uint32_t(3)); }); });
for (; truthy(({ const double t249060 = num(i_103920); i_103920 = Value((t249060 - 1.0)); t249060; })); ) {
(void)({ const Value t249061 = L5_103900; ({ const Value t249062[] = {element(get(self, NM(1402), SITE(159471)), 0.0), Value((0.3 + (0.4 * num(({ const Value t249063[] = {({ double t249064 = (num(u_103902) * 60.0); add(Value(t249064), i_103920); })}; call(G.rand_4927, undefined, t249063, uint32_t(1)); }))))), Value(({ Value t249066 = get(m3_103903, NM(2817), SITE(159472)); (num(t249066) * (0.5 + (0.4 * num(({ const Value t249065[] = {add(u_103902, i_103920)}; call(G.rand_4927, undefined, t249065, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t249067[] = {({ double t249068 = (num(u_103902) * 20.0); add(Value(t249068), i_103920); })}; call(G.rand_4927, undefined, t249067, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t249069[] = {i_103920}; call(G.rand_4927, undefined, t249069, uint32_t(1)); })))))}; invoke(t249061, NM(3384), SITE(159473), t249062, uint32_t(5)); }); });
} }
}
if (equal(k_103901, TX(1467))) {
{ Value i_103921 = ({ const Value t249071 = L5_103900; ({ const Value t249072[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_103902)) * 0.32)))), dt_103899}; invoke(t249071, NM(425), SITE(159474), t249072, uint32_t(3)); }); });
for (; truthy(({ const double t249073 = num(i_103921); i_103921 = Value((t249073 - 1.0)); t249073; })); ) {
(void)({ const Value t249074 = L5_103900; ({ const Value t249075[] = {Value((less(({ const Value t249076[] = {({ double t249077 = (num(u_103902) * 70.0); add(Value(t249077), i_103921); })}; call(G.rand_4927, undefined, t249076, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t249078 = get(m3_103903, NM(7), SITE(159475)); add(t249078, get(C7_103904, NM(2093), SITE(159476))); }), Value((num(get(C7_103904, NM(203), SITE(159477))) * 0.5)), Value((num(v_103905) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t249074, NM(979), SITE(159478), t249075, uint32_t(7)); }); });
} }
}
if ((equal(k_103901, TX(14114)) || equal(k_103901, TX(7203)))) {
{ Value i_103922 = ({ const Value t249080 = L5_103900; ({ const Value t249081[] = {Value(1.0), Value((num(({ const Value t249082[] = {Value((num(v_103905) / 20.0))}; call(G.clamp20_4921, undefined, t249082, uint32_t(1)); })) * 70.0)), dt_103899}; invoke(t249080, NM(425), SITE(159479), t249081, uint32_t(3)); }); });
for (; truthy(({ const double t249083 = num(i_103922); i_103922 = Value((t249083 - 1.0)); t249083; })); ) {
(void)({ const Value t249084 = L5_103900; ({ const Value t249085[] = {({ Value t249086 = get(m3_103903, NM(7), SITE(159480)); add(t249086, (equal(k_103901, TX(7203)) ? get(C7_103904, NM(758), SITE(159481)) : Value(0.0))); }), Value(0.03), Value((num(v_103905) * (0.5 + (0.4 * num(({ const Value t249087[] = {({ double t249088 = (num(u_103902) * 40.0); add(Value(t249088), i_103922); })}; call(G.rand_4927, undefined, t249087, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t249089[] = {({ double t249090 = (num(u_103902) * 17.0); add(Value(t249090), i_103922); })}; call(G.rand_4927, undefined, t249089, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t249091[] = {i_103922}; call(G.rand_4927, undefined, t249091, uint32_t(1)); })))))}; invoke(t249084, NM(3384), SITE(159482), t249085, uint32_t(5)); }); });
} }
}
return undefined;
}
// line 151026
Value w17732(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_104615 = c[0]; Value e_104616 = c[1]; Value y_104617 = c[2]; Value m3_104618 = c[3]; 
Value cab3_104619 = ({ const Value t251102 = ({ const Value t251100 = get(get(global(NM(5), SITE(161488)), NM(6), SITE(161489)), NM(18), SITE(161490)); ({ const Value t251101[] = {TX(5078)}; invoke(t251100, NM(2520), SITE(161491), t251101, uint32_t(1)); }); }); !truthy(t251102) ? t251102 : get(self, NM(1582), SITE(161492)); }); Value x_104620 = (truthy(cab3_104619) ? Value(({ double t251105 = (num(e_104616) - 210.0); Jmin(t251105, num(({ const Value t251103 = get(self, NM(1582), SITE(161493)); ({ const Value t251104[] = {l_104615, Value((num(y_104617) - 17.0)), e_104616, y_104617, Value(1.0)}; invoke(t251103, NM(508), SITE(161494), t251104, uint32_t(5)); }); }))); })) : l_104615);
return made(SHAPE(2454), {x_104620, Value((num(e_104616) - num(x_104620))), y_104617, Value((num(e_104616) - num((truthy(m3_104618) ? (truthy(cab3_104619) ? Value(Jmin(num(x_104620), num(({ const Value t251106 = get(self, NM(1582), SITE(161495)); ({ const Value t251107[] = {m3_104618, Value((num(y_104617) - 17.0)), x_104620, y_104617, Value(1.0)}; invoke(t251106, NM(508), SITE(161496), t251107, uint32_t(5)); }); })))) : m3_104618) : x_104620))))});
}
// function 151309
Value w17755(const Call& c) { (void)c;     Value c2_104720 = c[0]; 
return Value(equal(get(get(c2_104720, NM(1230), SITE(161741)), NM(3789), SITE(161742)), Value(8.0)));
}
// function 153159
Value w17976(const Call& c) { (void)c;     const Value t253588 = listOf(c[0]); Value id_105304 = element(t253588, 0.0); Value group8_105305 = element(t253588, 1.0); Value size2_105306 = element(t253588, 2.0); Value wild3_105307 = element(t253588, 3.0); Value len3_105308 = element(t253588, 4.0); Value kB_105309 = element(t253588, 5.0); Value loop2_105310 = element(t253588, 6.0); Value who3_105311 = element(t253588, 7.0); Value say6_105312 = element(t253588, 8.0); 
return made(SHAPE(2498), {id_105304, group8_105305, size2_105306, wild3_105307, len3_105308, kB_105309, loop2_105310, who3_105311, say6_105312});
}
// function 153552
Value w18110(const Call& c) { (void)c;     Value e_105520 = c[0]; 
return Value((({ Value t254719 = ({ const Value t254716 = e_105520; ({ const Value t254717[] = {TX(8632), TX(218), TX(3617), TX(1996)}; invoke(t254716, NM(54), SITE(164787), t254717, uint32_t(4)); }); }); (num(t254719) * num(({ Value t254718 = get(e_105520, NM(352), SITE(164788)); add(t254718, Value((0.3 * num(get(e_105520, NM(732), SITE(164789)))))); }))); }) * 0.8));
}
// function 153850
Value w18338(const Call& c) { Globals& G = *now_; (void)c;     Value e_105756 = c[0]; 
return Value(({ double t256193 = ({ double t256190 = ({ Value t256188 = ({ const Value t256184 = e_105756; ({ const Value t256185[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t256184, NM(438), SITE(165521), t256185, uint32_t(3)); }); }); (num(t256188) * num(({ const Value t256186 = e_105756; ({ const Value t256187[] = {TX(218)}; invoke(t256186, NM(54), SITE(165522), t256187, uint32_t(1)); }); }))); }); (t256190 * num(({ const Value t256189[] = {get(e_105756, NM(302), SITE(165523)), Value(0.8), Value(2.5)}; call(G.up4_5074, undefined, t256189, uint32_t(3)); }))); }); (t256193 * num(({ Value t256192 = ({ Value t256191 = get(e_105756, NM(293), SITE(165524)); add(t256191, get(e_105756, NM(732), SITE(165525))); }); add(t256192, Value((0.4 * num(get(e_105756, NM(352), SITE(165526)))))); }))); }));
}
// sing 154992
static Sleeper g18511(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_106304 = c[0]; 
if (!truthy(({ const Value t258412 = self; invoke(t258412, NM(975), SITE(167480), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t258413 = self; invoke(t258413, NM(3696), SITE(167481), nullptr, uint32_t(0)); });
Value c2_106305 = get(self, NM(2164), SITE(167482)); Value t0_106306 = get(self, NM(153), SITE(167483)); Value buf2_106307 = (co_await Wait{({ const Value t258414 = self; ({ const Value t258415[] = {add(TX(14542), get(m3_106304, NM(164), SITE(167484)))}; invoke(t258414, NM(3933), SITE(167485), t258415, uint32_t(1)); }); })});
if (truthy(({ const Value t258416 = get(m3_106304, NM(2323), SITE(167486)); truthy(t258416) ? t258416 : Value(!equal(get(self, NM(586), SITE(167487)), m3_106304)); }))) {
co_return undefined;
}
if ((!truthy(buf2_106307) || !equal(c2_106305, get(self, NM(2164), SITE(167488))))) {
{
(void)({ const Value t258417 = null; set(self, NM(586), t258417, SITE(167489)); t258417; });
(void)({ const Value t258418 = add(get(self, NM(153), SITE(167490)), Value(15.0)); set(self, NM(4003), t258418, SITE(167491)); t258418; });
co_return undefined;
}
}
Value s2_106308 = ({ const Value t258419 = c2_106305; invoke(t258419, NM(3934), SITE(167492), nullptr, uint32_t(0)); }); Value g_106309 = ({ const Value t258420 = c2_106305; invoke(t258420, NM(3929), SITE(167493), nullptr, uint32_t(0)); }); Value a2_106310 = add(get(c2_106305, NM(3911), SITE(167494)), Value(0.02));
(void)({ const double t258423 = ({ double t258422 = (num(({ Value t258421 = get(m3_106304, NM(54), SITE(167495)); add(t258421, get(self, NM(153), SITE(167496))); })) - num(t0_106306)); Jmin(t258422, (num(get(buf2_106307, NM(3938), SITE(167497))) - 5.0)); }); set(m3_106304, NM(54), Value(t258423), SITE(167498)); t258423; });
(void)({ const double t258426 = ({ Value t258425 = ({ Value t258424 = get(self, NM(153), SITE(167499)); add(t258424, get(buf2_106307, NM(3938), SITE(167500))); }); (num(t258425) - num(get(m3_106304, NM(54), SITE(167501)))); }); set(m3_106304, NM(543), Value(t258426), SITE(167502)); t258426; });
(void)({ const Value t258427 = buf2_106307; set(s2_106308, NM(1761), t258427, SITE(167503)); t258427; });
(void)({ const Value t258428 = get(g_106309, NM(828), SITE(167504)); ({ const Value t258429[] = {Value(0.0), a2_106310}; invoke(t258428, NM(3936), SITE(167505), t258429, uint32_t(2)); }); });
(void)({ const Value t258430 = get(g_106309, NM(828), SITE(167506)); ({ const Value t258431[] = {Value(1.0), add(a2_106310, Value(0.25))}; invoke(t258430, NM(3937), SITE(167507), t258431, uint32_t(2)); }); });
(void)({ const Value t258432 = get(get(self, NM(652), SITE(167508)), NM(828), SITE(167509)); ({ const Value t258433[] = {({ const Value t258434[] = {({ const Value t258436 = get(({ Value t258435 = get(self, NM(3989), SITE(167510)); element(t258435, get(m3_106304, NM(164), SITE(167511))); }), NM(1076), SITE(167512)); truthy(t258436) ? t258436 : Value(0.0); })}; call(G.db2_5087, undefined, t258434, uint32_t(1)); }), a2_106310}; invoke(t258432, NM(3936), SITE(167513), t258433, uint32_t(2)); }); });
(void)({ const Value t258437 = s2_106308; ({ const Value t258438[] = {g_106309}; invoke(t258437, NM(3921), SITE(167514), t258438, uint32_t(1)); }); });
(void)({ const Value t258439 = g_106309; ({ const Value t258440[] = {get(self, NM(972), SITE(167515))}; invoke(t258439, NM(3921), SITE(167516), t258440, uint32_t(1)); }); });
(void)({ const Value t258441 = Value(function(w18512, "", 0, {g_106309, s2_106308}, 2)); set(s2_106308, NM(3941), t258441, SITE(167517)); t258441; });
(void)({ const Value t258442 = s2_106308; ({ const Value t258443[] = {a2_106310, get(m3_106304, NM(54), SITE(167518))}; invoke(t258442, NM(1101), SITE(167519), t258443, uint32_t(2)); }); });
(void)({ const Value t258444 = get(self, NM(153), SITE(167520)); set(m3_106304, NM(4005), t258444, SITE(167521)); t258444; });
(void)({ const Value t258445 = s2_106308; set(m3_106304, NM(1022), t258445, SITE(167522)); t258445; });
(void)({ const Value t258446 = g_106309; set(m3_106304, NM(828), t258446, SITE(167523)); t258446; });
co_return undefined;
}
Value w18511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 155058
Value w18517(const Call& c) { (void)c;   const Value s2_106330 = c.fn->held_()[0]; const Value f3_106331 = c.fn->held_()[1]; const Value g_106332 = c.fn->held_()[2];   
for (Walk t258516(listed({s2_106330, f3_106331, g_106332})); t258516.next();) { Value q2_106335 = t258516.now();
{ try {
(void)({ const Value t258518 = q2_106335; invoke(t258518, NM(3811), SITE(167595), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258517) { (void)t258517; 
} }
}
return undefined;
}
// function 155907
Value w18599(const Call& c) { (void)c;   const Value w_106692 = c.fn->held_()[0];  Value n3_106693 = c[0]; 
return glue({element(w_106692, 1.0), TX(129), element(w_106692, 2.0), TX(2852), n3_106693});
}
// function 156091
Value w18647(const Call& c) { (void)c;     Value a2_106824 = c[0]; const Value t260072 = listOf(c[1]); Value c2_106825 = element(t260072, 1.0); 
return add(a2_106824, element(c2_106825, 1.0));
}
// function 156128
Value w18657(const Call& c) { (void)c;     Value a2_106857 = c[0]; Value b_106858 = c[1]; 
return Value((num(b_106858) - num(a2_106857)));
}
// slow 157718
Value w18819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_107546 = c[0]; Value i_107547 = c[1]; 
Value h4_107548 = get(self, NM(151), SITE(170966)); Value dry6_107549 = get(self, NM(376), SITE(170967));
return ({ const Value t262390[] = {g_107546, get(self, NM(392), SITE(170968)), made(SHAPE(2599), {i_107547, (truthy(dry6_107549) ? null : Value(function(w18820, "", 1, {self}, 2))), (truthy(dry6_107549) ? Value(0.0) : ({ const Value t262391 = get(h4_107548, NM(302), SITE(170969)); truthy(t262391) ? t262391 : Value(0.0); })), (truthy(dry6_107549) ? Value(0.0) : ({ const Value t262392 = get(h4_107548, NM(1985), SITE(170970)); truthy(t262392) ? t262392 : Value(0.0); }))})}; call(G.slowed_7839, undefined, t262390, uint32_t(3)); });
}
// day17 157897
Value f18841(Value q2_107743, Value tone3_107677, Value L5_107668, Value lit8_107672, double hazy2_107676) { 
return f18834(q2_107743, undefined, L5_107668, lit8_107672, hazy2_107676);
}
// function 157980
Value w18848(const Call& c) { (void)c;     Value f3_107779 = c[0]; 
return Value(less(get(f3_107779, NM(248), SITE(171416)), Value((-0.2)), 1));
}
// function 158184
Value w18881(const Call& c) { (void)c;     Value v_107999 = c[0]; 
return Value((num(v_107999) * 40.0));
}
// FLAG 158643
Value w18935(const Call& c) { (void)c;     Value x_108247 = c[0]; Value X_108248 = c[1]; Value y_108249 = c[2]; Value t263724 = c[3]; if (t263724.undef()) t263724 = Value(1.0); Value s2_108250 = t263724; 
(void)({ const Value t263725 = TX(522); set(x_108247, NM(27), t263725, SITE(172071)); t263725; });
(void)({ const Value t263726 = x_108247; ({ const Value t263727[] = {Value((num(X_108248) - 0.6)), Value((num(y_108249) - (15.0 * num(s2_108250)))), Value(1.2), Value((15.0 * num(s2_108250)))}; invoke(t263726, NM(46), SITE(172072), t263727, uint32_t(4)); }); });
{ double i_108251 = 0.0;
for (; (i_108251 < 4.0); (i_108251 = (i_108251 + 1.0))) {
{ double j_108252 = 0.0;
for (; (j_108252 < 3.0); (j_108252 = (j_108252 + 1.0))) {
{
(void)({ const Value t263731 = (truthy(Jmod(({ double t263730 = i_108251; (t263730 + j_108252); }), 2.0)) ? TX(463) : TX(2861)); set(x_108247, NM(27), t263731, SITE(172073)); t263731; });
(void)({ const Value t263732 = x_108247; ({ const Value t263733[] = {Value(((num(X_108248) - (((4.0 - i_108251) * 2.6) * num(s2_108250))) - 0.6)), Value(({ double t263734 = (num(y_108249) - (15.0 * num(s2_108250))); (t263734 + ((j_108252 * 2.6) * num(s2_108250))); })), Value(((2.6 * num(s2_108250)) + 0.1)), Value(((2.6 * num(s2_108250)) + 0.1))}; invoke(t263732, NM(46), SITE(172074), t263733, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// ground4 158915
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value t263849 = c[0]; if (t263849.undef()) t263849 = Value(object()); const Value t263850 = t263849; needObject(t263850); Value t263851 = get(t263850, NM(529), SITE(172213)); if (t263851.undef()) t263851 = Value(0.0); Value wet7_108289 = t263851; Value t263852 = get(t263850, NM(273), SITE(172214)); if (t263852.undef()) t263852 = Value(0.0); Value snow2_108290 = t263852; Value t263853 = get(t263850, NM(3099), SITE(172215)); if (t263853.undef()) t263853 = Value(0.0); Value ice_108291 = t263853; Value t263854 = get(t263850, NM(2972), SITE(172216)); if (t263854.undef()) t263854 = Value(false); Value easy2_108292 = t263854; 
double k_108293 = ({ double t263859 = ({ double t263857 = (1.0 - (0.3 * num(({ const Value t263855[] = {wet7_108289, Value(0.0), Value(0.35)}; call(G.ease13_5189, undefined, t263855, uint32_t(3)); })))); (t263857 * (1.0 - (0.7 * num(({ const Value t263856[] = {snow2_108290}; call(G.clamp25_5188, undefined, t263856, uint32_t(1)); }))))); }); (t263859 * (1.0 - (0.84 * num(({ const Value t263858[] = {ice_108291}; call(G.clamp25_5188, undefined, t263858, uint32_t(1)); }))))); });
return Value((truthy(easy2_108292) ? (0.5 + (0.5 * k_108293)) : Jmax(0.12, k_108293)));
}
// constructor 159096
Value w18966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_108384 = c[0]; 
(void)({ const Value t264128 = world_108384; set(self, NM(4), t264128, SITE(172446)); t264128; });
(void)({ const double t264129 = 0.0; set(self, NM(742), Value(t264129), SITE(172447)); t264129; });
(void)({ const double t264130 = 0.0; set(self, NM(119), Value(t264130), SITE(172448)); t264130; });
(void)({ const double t264131 = 0.0; set(self, NM(578), Value(t264131), SITE(172449)); t264131; });
(void)({ const double t264132 = 0.0; set(self, NM(809), Value(t264132), SITE(172450)); t264132; });
(void)({ const double t264133 = 0.0; set(self, NM(1368), Value(t264133), SITE(172451)); t264133; });
(void)({ const Value t264134 = construct(G.Aside_1489, nullptr, uint32_t(0)); set(self, NM(2417), t264134, SITE(172452)); t264134; });
(void)({ const bool t264135 = false; set(self, NM(419), Value(t264135), SITE(172453)); t264135; });
(void)({ const bool t264136 = false; set(self, NM(1247), Value(t264136), SITE(172454)); t264136; });
(void)({ const bool t264137 = false; set(self, NM(391), Value(t264137), SITE(172455)); t264137; });
(void)({ const bool t264138 = false; set(self, NM(1269), Value(t264138), SITE(172456)); t264138; });
(void)({ const bool t264139 = false; set(self, NM(3086), Value(t264139), SITE(172457)); t264139; });
(void)({ const double t264142 = ({ const double t264141 = ({ const double t264140 = 0.0; set(self, NM(2196), Value(t264140), SITE(172458)); t264140; }); set(self, NM(248), Value(t264141), SITE(172459)); t264141; }); set(self, NM(153), Value(t264142), SITE(172460)); t264142; });
(void)({ const double t264143 = (-1000000000.0); set(self, NM(433), Value(t264143), SITE(172461)); t264143; });
(void)({ const Value t264144 = null; set(self, NM(1250), t264144, SITE(172462)); t264144; });
(void)({ const Value t264145 = null; set(self, NM(54), t264145, SITE(172463)); t264145; });
(void)({ const double t264146 = 0.0; set(self, NM(1495), Value(t264146), SITE(172464)); t264146; });
(void)({ const Value t264147 = made(SHAPE(2617), {TX(241), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(478), t264147, SITE(172465)); t264147; });
return self;
}
// ask 159117
Value w18967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_108385 = c[0]; 
return (!truthy(get(self, NM(419), SITE(172469))) ? null : (less(get(self, NM(248), SITE(172468)), Value(120.0), 1) ? Value(false) : ({ const Value t264148 = get(self, NM(2417), SITE(172466)); ({ const Value t264149[] = {side8_108385}; invoke(t264148, NM(556), SITE(172467), t264149, uint32_t(1)); }); })));
}
// function 159141
Value w18978(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_108387 = c.fn->held_()[0];  Value q2_108422 = c[0]; 
return Value(({ double t264326 = std::fabs((num(s2_108387) - num(get(q2_108422, NM(78), SITE(172683))))); less(Value(t264326), add(get(G.STOP_824, NM(131), SITE(172684)), Value(5.0)), 2); }));
}
// horn 160823
Value w19118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_108996 = c[0]; 
if (truthy(({ const Value t266407 = ({ const Value t266406 = on13_108996; !truthy(t266406) ? t266406 : Value(!truthy(get(self, NM(2587), SITE(174822)))); }); !truthy(t266407) ? t266407 : get(self, NM(150), SITE(174823)); }))) {
(void)({ Value t266408 = get(self, NM(150), SITE(174824)); f2242(t266408, (truthy(get(self, NM(224), SITE(174825))) ? 1.0 : 0.0)); });
}
(void)({ const bool t266409 = !!truthy(on13_108996); set(self, NM(2587), Value(t266409), SITE(174826)); t266409; });
return undefined;
}
// step 161869
Value w19218(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_109516 = c[0]; Value now4_109517 = c[1]; 
double dt_109518 = (truthy(get(self, NM(153), SITE(177044))) ? Jmin(0.2, ((num(now4_109517) - num(get(self, NM(153), SITE(177043)))) / 1000.0)) : 0.0);
(void)({ const Value t268254 = now4_109517; set(self, NM(153), t268254, SITE(177045)); t268254; });

if (equal(get(self, NM(433), SITE(177046)), null)) {
{
(void)({ const double t268255 = f19219(raw_109516); set(self, NM(433), Value(t268255), SITE(177047)); t268255; });
(void)({ const Value t268256 = raw_109516; set(self, NM(188), t268256, SITE(177048)); t268256; });
}
}
(void)({ const Value t268257 = self; const Value t268259 = get(t268257, NM(188), SITE(177049)); const Value t268260 = add(t268259, Value(((num(raw_109516) - num(get(self, NM(188), SITE(177050)))) * (1.0 - std::exp(((-dt_109518) / 0.05)))))); set(t268257, NM(188), t268260, SITE(177051)); t268260; });
double d_109520 = ({ Value t268261 = get(self, NM(188), SITE(177052)); (num(t268261) - num(get(self, NM(433), SITE(177053)))); });
(void)({ const double t268262 = d_109520; set(self, NM(2595), Value(t268262), SITE(177054)); t268262; });
if ((std::fabs(d_109520) < G.BACK7_5273)) {
{
(void)({ const double t268263 = 0.0; set(self, NM(590), Value(t268263), SITE(177055)); t268263; });
(void)({ const double t268264 = f19219(add(get(self, NM(433), SITE(177056)), Value((d_109520 * (1.0 - std::exp(((-dt_109518) / 6.0))))))); set(self, NM(433), Value(t268264), SITE(177057)); t268264; });
}
}
if ((!truthy(get(self, NM(590), SITE(177058))) && (std::fabs(d_109520) > G.OUT5_5272))) {
{
(void)({ const double t268265 = Jsign(d_109520); set(self, NM(590), Value(t268265), SITE(177059)); t268265; });
if (truthy(({ const Value t268266 = self; invoke(t268266, NM(1270), SITE(177060), nullptr, uint32_t(0)); }))) {
(void)({ const Value t268267 = self; ({ const Value t268268[] = {get(self, NM(590), SITE(177061))}; invoke(t268267, NM(2566), SITE(177062), t268268, uint32_t(1)); }); });
}
}
}
return undefined;
}
// fit 162376
Value w19278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t268836(get(self, NM(4142), SITE(177553))); t268836.next();) { Value p_109748 = t268836.now();
if (!truthy(get(p_109748, NM(1120), SITE(177554)))) {
for (Walk t268837(({ const Value t268838 = p_109748; ({ const Value t268839[] = {TX(14837)}; invoke(t268838, NM(2546), SITE(177555), t268839, uint32_t(1)); }); })); t268837.next();) { Value f3_109749 = t268837.now();
{
Value j_109750 = ({ Value t268840 = get(self, NM(4140), SITE(177556)); element(t268840, get(get(f3_109749, NM(80), SITE(177557)), NM(1913), SITE(177558))); });
if (truthy(({ const Value t268843 = j_109750; !truthy(t268843) ? t268843 : Value(({ Value t268842 = get(get(f3_109749, NM(80), SITE(177559)), NM(54), SITE(177560)); !equal(t268842, ({ Value t268841 = add(get(f3_109749, NM(3767), SITE(177561)), TX(2592)); add(t268841, get(f3_109749, NM(3810), SITE(177562))); })); })); }))) {
(void)({ const Value t268844 = self; ({ const Value t268845[] = {f3_109749, j_109750}; invoke(t268844, NM(182), SITE(177563), t268845, uint32_t(2)); }); });
}
}
}
}
}
return undefined;
}
// at 163226
Value w19349(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110058 = c.fn->held_()[0]; const Value c2_110057 = c.fn->held_()[1];  Value s2_110061 = c[0]; 
Value q2_110062 = ({ const Value t269666 = w_110058; ({ const Value t269667[] = {s2_110061}; invoke(t269666, NM(147), SITE(178268), t269667, uint32_t(1)); }); }); Value k_110063 = ({ const Value t269668 = w_110058; ({ const Value t269669[] = {s2_110061}; invoke(t269668, NM(118), SITE(178269), t269669, uint32_t(1)); }); }); double x_110064 = (num(s2_110061) - num(get(k_110063, NM(129), SITE(178270)))); Value curve9_110065 = element(({ const Value t269670 = k_110063; ({ const Value t269671[] = {Value(x_110064)}; invoke(t269670, NM(476), SITE(178271), t269671, uint32_t(1)); }); }), 0.0);
return made(SHAPE(2694), {Value((num(get(c2_110057, NM(76), SITE(178272))) - num(s2_110061))), curve9_110065, element(({ const Value t269672 = k_110063; ({ const Value t269673[] = {Value(x_110064)}; invoke(t269672, NM(471), SITE(178273), t269673, uint32_t(1)); }); }), 1.0), ({ const Value t269674[] = {curve9_110065}; call(G.safeAt_5318, undefined, t269674, uint32_t(1)); }), ({ Value t269677 = ({ const Value t269675[] = {q2_110062, Value(1.0)}; call(G.lanesOf_280, undefined, t269675, uint32_t(2)); }); add(t269677, (truthy(get(c2_110057, NM(410), SITE(178274))) ? ({ const Value t269676[] = {q2_110062, Value((-1.0))}; call(G.lanesOf_280, undefined, t269676, uint32_t(2)); }) : Value(0.0))); }), listed({({ double t269678 = G.HALF_270; add(Value(t269678), get(q2_110062, NM(421), SITE(178275))); }), Value((truthy(({ const Value t269683 = get(c2_110057, NM(410), SITE(178277)); !truthy(t269683) ? t269683 : Value(less(get(q2_110062, NM(544), SITE(178278)), Value(0.5), 0)); })) ? ({ Value t269680 = ({ const Value t269679[] = {q2_110062}; call(G.farOf_279, undefined, t269679, uint32_t(1)); }); (num(t269680) - G.OURS_269); }) : ({ double t269682 = G.HALF_270; (t269682 + ({ double t269681 = G.LANE_268; (t269681 * (num(get(q2_110062, NM(146), SITE(178276))) - 1.0)); })); })))})});
}
// fill 164119
Value w19397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value front6_110387 = c[0]; 
Value X_110388 = get(self, NM(1443), SITE(178957)); Value to2_110389 = add(front6_110387, Value(G.AHEAD3_5375));
if (!less(get(self, NM(61), SITE(178958)), Value(0.0), 1)) {
return undefined;
}
while ((less(get(self, NM(535), SITE(178959)), to2_110389, 0) && ({ Value t270410 = lengthOf(get(self, NM(204), SITE(178960)), SITE(178961)); less(t270410, Value(G.MOST20_5377), 0); }))) {
{
double at18_110390 = 0.0;
for (Walk t270411(get(self, NM(204), SITE(178962))); t270411.next();) { Value o2_110399 = t270411.now();
if (({ double t270413 = std::fabs(({ Value t270412 = get(o2_110399, NM(78), SITE(178963)); (num(t270412) - num(get(self, NM(535), SITE(178964)))); })); (t270413 < (G.ROOM11_5380 + 10.0)); })) {
(void)(at18_110390 = ({ double t270414 = at18_110390; Jmax(t270414, num(get(o2_110399, NM(78), SITE(178965)))); }));
}
}
if (truthy(at18_110390)) {
{
(void)({ const double t270416 = (({ double t270415 = at18_110390; (t270415 + G.ROOM11_5380); }) + 12.0); set(self, NM(535), Value(t270416), SITE(178966)); t270416; });
continue;
}
}
Value s2_110391 = get(self, NM(535), SITE(178967)); const Value t270419 = listOf(({ const Value t270417 = self; ({ const Value t270418[] = {s2_110391}; invoke(t270417, NM(1432), SITE(178968), t270418, uint32_t(1)); }); })); Value p_110392 = element(t270419, 0.0); Value d_110393 = element(t270419, 1.0); double x_110394 = (num(s2_110391) - num(get(X_110388, NM(129), SITE(178969)))); Value N9_110395 = ({ Value t270422 = get(X_110388, NM(125), SITE(178970)); element(t270422, ({ const Value t270420 = X_110388; ({ const Value t270421[] = {Value(x_110394)}; invoke(t270420, NM(164), SITE(178971), t270421, uint32_t(1)); }); })); });
(void)({ const Value t270423 = self; const Value t270425 = get(t270423, NM(535), SITE(178972)); const Value t270426 = add(t270425, Value(({ double t270428 = G.ROOM11_5380; Jmax(t270428, (num(d_110393) * (0.35 + (1.3 * num(({ const Value t270427 = self; invoke(t270427, NM(1347), SITE(178973), nullptr, uint32_t(0)); })))))); }))); set(t270423, NM(535), t270426, SITE(178974)); t270426; });
if (truthy(({ const Value t270430 = get(p_110392, NM(130), SITE(178975)); !truthy(t270430) ? t270430 : Value(less(({ const Value t270429 = self; invoke(t270429, NM(1347), SITE(178976), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
continue;
}
double left_110396 = (((less(get(self, NM(465), SITE(178978)), Value(1.0), 1) && less(N9_110395, Value(1.0), 1)) && less(({ const Value t270432 = self; invoke(t270432, NM(1347), SITE(178979), nullptr, uint32_t(0)); }), Value(0.22), 0)) ? (1.0 + ((less(N9_110395, Value(2.0), 1) && less(({ const Value t270431 = self; invoke(t270431, NM(1347), SITE(178977), nullptr, uint32_t(0)); }), Value(0.35), 0)) ? 1.0 : 0.0)) : 0.0); Value T6_110397 = get(self, NM(571), SITE(178980));
(void)({ const Value t270433 = get(self, NM(204), SITE(178981)); set(T6_110397, NM(204), t270433, SITE(178982)); t270433; });
Value o_110398 = ({ const Value t270434 = T6_110397; ({ const Value t270435[] = {s2_110391, Value(1.0), p_110392, Value(0.0), null}; invoke(t270434, NM(241), SITE(178983), t270435, uint32_t(5)); }); });
if (!truthy(o_110398)) {
continue;
}
(void)({ const Value t270436 = global(NM(51), SITE(178984)); ({ const Value t270437[] = {o_110398, made(SHAPE(2697), {Value(0.0), Value(0.0), Value((2.0 * num(({ const Value t270438[] = {o_110398}; call(G.halfOf_1216, undefined, t270438, uint32_t(1)); })))), ({ const Value t270439[] = {o_110398}; call(G.weight_5383, undefined, t270439, uint32_t(1)); }), Value(0.0), s2_110391, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((20.0 + (60.0 * num(({ const Value t270440 = self; invoke(t270440, NM(1347), SITE(178985), nullptr, uint32_t(0)); })))))})}; invoke(t270436, NM(470), SITE(178986), t270437, uint32_t(2)); }); });
if (truthy(({ const double t270441 = left_110396; !truthy(t270441) ? Value(t270441) : Value(!truthy(get(o_110398, NM(792), SITE(178987)))); }))) {
{
(void)({ const double t270442 = left_110396; set(o_110398, NM(558), Value(t270442), SITE(178988)); t270442; });
(void)({ const Value t270443 = o_110398; const Value t270445 = get(t270443, NM(520), SITE(178989)); const double t270446 = (num(t270445) * 1.08); set(t270443, NM(520), Value(t270446), SITE(178990)); t270446; });
(void)({ const Value t270447 = o_110398; const Value t270449 = get(t270447, NM(202), SITE(178991)); const double t270450 = (num(t270449) * 1.12); set(t270447, NM(202), Value(t270450), SITE(178992)); t270450; });
(void)({ const Value t270451 = o_110398; const Value t270453 = get(t270451, NM(508), SITE(178993)); const double t270454 = (num(t270453) * 1.1); set(t270451, NM(508), Value(t270454), SITE(178994)); t270454; });
(void)({ const bool t270455 = true; set(o_110398, NM(4184), Value(t270455), SITE(178995)); t270455; });
(void)({ const double t270457 = (14.0 + (14.0 * num(({ const Value t270456 = self; invoke(t270456, NM(1347), SITE(178996), nullptr, uint32_t(0)); })))); set(o_110398, NM(191), Value(t270457), SITE(178997)); t270457; });
}
}
(void)({ const Value t270462 = ({ const Value t270461 = ({ const Value t270460 = ({ const Value t270458 = X_110388; ({ const Value t270459[] = {get(o_110398, NM(558), SITE(178998)), Value(x_110394)}; invoke(t270458, NM(8), SITE(178999), t270459, uint32_t(2)); }); }); set(o_110398, NM(2028), t270460, SITE(179000)); t270460; }); set(o_110398, NM(8), t270461, SITE(179001)); t270461; }); set(o_110398, NM(543), t270462, SITE(179002)); t270462; });
(void)({ const double t270464 = ({ Value t270463 = get(o_110398, NM(8), SITE(179003)); (num(t270463) / G.LANE_268); }); set(o_110398, NM(54), Value(t270464), SITE(179004)); t270464; });
(void)({ const Value t270469 = ({ const Value t270465 = T6_110397; ({ const Value t270466[] = {o_110398, ({ const Value t270467 = get(T6_110397, NM(111), SITE(179005)); ({ const Value t270468[] = {s2_110391}; invoke(t270467, NM(54), SITE(179006), t270468, uint32_t(1)); }); })}; invoke(t270465, NM(1509), SITE(179007), t270466, uint32_t(2)); }); }); set(o_110398, NM(188), t270469, SITE(179008)); t270469; });
}
}
return undefined;
}
// rgb10 164279
Value w19400(const Call& c) { (void)c;     Value c2_110457 = c[0]; 
Value n3_110458 = ({ const Value t270660[] = {({ const Value t270661 = c2_110457; ({ const Value t270662[] = {Value(1.0)}; invoke(t270661, NM(232), SITE(179221), t270662, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(722), SITE(179220)), undefined, t270660, uint32_t(2)); });
return listed({Value(double(i32(num(n3_110458)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(n3_110458)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(n3_110458)) & i32(255.0)))});
}
// tick 164472
Value w19415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110525 = c[0]; Value me_110526 = c[1]; 
Value W9_110527 = get(self, NM(586), SITE(179538)); Value m3_110528 = get(self, NM(1023), SITE(179539)); Value X_110529 = get(self, NM(1443), SITE(179540)); Value R5_110530 = get(self, NM(2125), SITE(179541));
if (equal(get(W9_110527, NM(1865), SITE(179542)), TX(2344))) {
{
(void)({ const Value t270930 = ((std::fabs(num(get(m3_110528, NM(188), SITE(179544)))) < 0.3) ? add(get(self, NM(562), SITE(179543)), dt_110525) : Value(0.0)); set(self, NM(562), t270930, SITE(179545)); t270930; });
if (less(get(self, NM(562), SITE(179546)), Value(3.0), 1)) {
(void)({ const Value t270931 = self; invoke(t270931, NM(2056), SITE(179547), nullptr, uint32_t(0)); });
}
}
} else {
if (equal(get(W9_110527, NM(1865), SITE(179548)), TX(234))) {
{
(void)({ const Value t270932 = self; const Value t270934 = get(t270932, NM(2171), SITE(179549)); const Value t270935 = add(t270934, dt_110525); set(t270932, NM(2171), t270935, SITE(179550)); t270935; });
(void)({ const double t270937 = ({ double t270936 = G.LAMPS6_5386; Jmin(t270936, double(i32((num(get(self, NM(2171), SITE(179551))) / 0.9)) | i32(0.0))); }); set(W9_110527, NM(288), Value(t270937), SITE(179552)); t270937; });
if ((!truthy(get(W9_110527, NM(2213), SITE(179553))) && (({ Value t270938 = get(m3_110528, NM(78), SITE(179554)); (num(t270938) - num(get(self, NM(131), SITE(179555)))); }) > 0.4))) {
(void)({ const bool t270939 = true; set(W9_110527, NM(2213), Value(t270939), SITE(179556)); t270939; });
}
if (({ Value t270941 = get(self, NM(2171), SITE(179557)); less(t270941, ({ double t270940 = (G.LAMPS6_5386 * 0.9); add(Value(t270940), get(self, NM(539), SITE(179558))); }), 1); })) {
{
(void)({ const Value t270942 = TX(2865); set(W9_110527, NM(1865), t270942, SITE(179559)); t270942; });
(void)({ const double t270943 = 0.0; set(W9_110527, NM(288), Value(t270943), SITE(179560)); t270943; });
(void)({ const double t270944 = 0.0; set(W9_110527, NM(153), Value(t270944), SITE(179561)); t270944; });
(void)({ const bool t270945 = true; set(self, NM(1089), Value(t270945), SITE(179562)); t270945; });
}
}
}
} else {
(void)({ const Value t270946 = W9_110527; const Value t270948 = get(t270946, NM(153), SITE(179563)); const Value t270949 = add(t270948, dt_110525); set(t270946, NM(153), t270949, SITE(179564)); t270949; });
}
}
for (Walk t270950(get(self, NM(4185), SITE(179565))); t270950.next();) { Value b_110536 = t270950.now();
{
(void)({ const Value t270951 = b_110536; const Value t270953 = get(t270951, NM(1116), SITE(179566)); const Value t270954 = add(t270953, Value(({ double t270958 = ({ Value t270957 = ({ const Value t270955[] = {Value((({ Value t270956 = get(b_110536, NM(1269), SITE(179567)); (num(t270956) - num(get(b_110536, NM(188), SITE(179568)))); }) / num(dt_110525))), Value(0.0), Value(25.0)}; call(G.clamp4_260, undefined, t270955, uint32_t(3)); }); (num(t270957) - num(get(b_110536, NM(1116), SITE(179569)))); }); (t270958 * Jmin(1.0, (num(dt_110525) * 12.0))); }))); set(t270951, NM(1116), t270954, SITE(179570)); t270954; });
(void)({ const Value t270959 = get(b_110536, NM(188), SITE(179571)); set(b_110536, NM(1269), t270959, SITE(179572)); t270959; });
}
}
Value A3_110531 = get(self, NM(300), SITE(179573));
double n3_110532 = 0.0; double front6_110533 = (-1000000000000.0); double back6_110534 = 1000000000000.0;
for (Walk t270960(get(self, NM(4185), SITE(179574))); t270960.next();) { Value b_110537 = t270960.now();
{
if (!truthy(get(b_110537, NM(1023), SITE(179575)))) {
{
(void)({ const Value t270961 = get(b_110537, NM(78), SITE(179576)); set(b_110537, NM(2027), t270961, SITE(179577)); t270961; });
(void)({ const Value t270962 = get(b_110537, NM(8), SITE(179578)); set(b_110537, NM(2028), t270962, SITE(179579)); t270962; });
}
}
if ((equal(get(b_110537, NM(154), SITE(179580)), null) && !truthy(get(b_110537, NM(590), SITE(179581))))) {
{
(void)(front6_110533 = ({ double t270963 = front6_110533; Jmax(t270963, num(get(b_110537, NM(78), SITE(179582)))); }));
(void)(back6_110534 = ({ double t270964 = back6_110534; Jmin(t270964, num(get(b_110537, NM(78), SITE(179583)))); }));
}
}
}
}
(void)(back6_110534 = ({ double t270965 = back6_110534; Jmin(t270965, num(get(m3_110528, NM(78), SITE(179584)))); }));
if (({ double t270966 = front6_110533; (t270966 < back6_110534); })) {
(void)(front6_110533 = back6_110534);
}
if (truthy(({ const Value t270967 = get(m3_110528, NM(590), SITE(179585)); truthy(t270967) ? t270967 : Value(!equal(get(m3_110528, NM(154), SITE(179586)), null)); }))) {
(void)(front6_110533 = ({ double t270968 = front6_110533; Jmax(t270968, num(get(m3_110528, NM(78), SITE(179587)))); }));
}
Value L5_110535 = get(get(self, NM(1148), SITE(179588)), NM(204), SITE(179589));
for (Walk t270969(get(self, NM(4185), SITE(179590))); t270969.next();) { Value b_110538 = t270969.now();
(void)({ const Value t270971 = b_110538; put(A3_110531, Value(({ const double t270970 = n3_110532; n3_110532 = (t270970 + 1.0); t270970; })), t270971); t270971; });
}
for (Walk t270972(L5_110535); t270972.next();) { Value o_110539 = t270972.now();
{
(void)({ const Value t270973 = get(o_110539, NM(78), SITE(179591)); set(o_110539, NM(2027), t270973, SITE(179592)); t270973; });
(void)({ const Value t270974 = get(o_110539, NM(8), SITE(179593)); set(o_110539, NM(2028), t270974, SITE(179594)); t270974; });
(void)({ const Value t270976 = o_110539; put(A3_110531, Value(({ const double t270975 = n3_110532; n3_110532 = (t270975 + 1.0); t270975; })), t270976); t270976; });
}
}
(void)({ const double t270977 = n3_110532; set(self, NM(146), Value(t270977), SITE(179595)); t270977; });
{ double i_110540 = 1.0;
for (; ({ double t270979 = i_110540; (t270979 < n3_110532); }); (i_110540 = (i_110540 + 1.0))) {
{
Value o_110541 = element(A3_110531, i_110540);
double j_110542 = (i_110540 - 1.0);
while (((j_110542 >= 0.0) && ({ Value t270980 = get(element(A3_110531, j_110542), NM(78), SITE(179596)); less(t270980, get(o_110541, NM(78), SITE(179597)), 1); }))) {
{
(void)({ double t270982 = (j_110542 + 1.0); ({ const Value t270981 = element(A3_110531, j_110542); put(A3_110531, Value(t270982), t270981); t270981; }); });
(j_110542 = (j_110542 - 1.0));
}
}
(void)({ const Value t270983 = o_110541; put(A3_110531, Value((j_110542 + 1.0)), t270983); t270983; });
}
} }
for (Walk t270984(R5_110530); t270984.next();) { Value b_110543 = t270984.now();
(void)({ const Value t270985 = b_110543; ({ const Value t270986[] = {dt_110525, self}; invoke(t270985, NM(441), SITE(179598), t270986, uint32_t(2)); }); });
}
(void)({ const Value t270987 = get(self, NM(1148), SITE(179599)); ({ const Value t270988[] = {dt_110525, self, Value(front6_110533), Value(back6_110534)}; invoke(t270987, NM(441), SITE(179600), t270988, uint32_t(4)); }); });
(void)(n3_110532 = 0.0);
for (Walk t270989(get(self, NM(4185), SITE(179601))); t270989.next();) { Value b_110544 = t270989.now();
(void)({ const Value t270991 = b_110544; put(A3_110531, Value(({ const double t270990 = n3_110532; n3_110532 = (t270990 + 1.0); t270990; })), t270991); t270991; });
}
for (Walk t270992(L5_110535); t270992.next();) { Value o_110545 = t270992.now();
{
if (({ Value t270993 = get(o_110545, NM(2027), SITE(179602)); equal(t270993, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t270994 = get(o_110545, NM(78), SITE(179603)); set(o_110545, NM(2027), t270994, SITE(179604)); t270994; });
(void)({ const Value t270995 = get(o_110545, NM(8), SITE(179605)); set(o_110545, NM(2028), t270995, SITE(179606)); t270995; });
}
}
(void)({ const Value t270997 = o_110545; put(A3_110531, Value(({ const double t270996 = n3_110532; n3_110532 = (t270996 + 1.0); t270996; })), t270997); t270997; });
}
}
(void)({ const double t270999 = ({ const double t270998 = n3_110532; set(self, NM(146), Value(t270998), SITE(179607)); t270998; }); set(A3_110531, NM(55), Value(t270999), SITE(179608)); t270999; });
(void)({ const Value t271000 = self; const Value t271002 = get(t271000, NM(1126), SITE(179609)); const Value t271003 = add(t271002, Value(({ Value t271006 = ({ const Value t271004[] = {Value(({ Value t271005 = get(m3_110528, NM(8), SITE(179610)); (num(t271005) - num(get(self, NM(1126), SITE(179611)))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t271004, uint32_t(3)); }); (num(t271006) * Jmin(1.0, (num(dt_110525) * 1.1))); }))); set(t271000, NM(1126), t271003, SITE(179612)); t271003; });
(void)({ double t271008 = n3_110532; Value t271009 = (truthy(get(self, NM(1089), SITE(179614))) ? get(self, NM(3808), SITE(179613)) : Value(0.0)); Value t271010 = get(self, NM(4188), SITE(179615)); f5345(A3_110531, t271008, dt_110525, X_110529, t271009, t271010, ({ const double t271007 = (less(get(get(self, NM(586), SITE(179616)), NM(153), SITE(179617)), Value(3.0), 0) ? G.START4_5389 : G.NUDGE_5388); set(self, NM(508), Value(t271007), SITE(179618)); t271007; })); });
(void)({ const Value t271011 = self; ({ const Value t271012[] = {m3_110528}; invoke(t271011, NM(2046), SITE(179619), t271012, uint32_t(1)); }); });
if (truthy(get(self, NM(1089), SITE(179620)))) {
for (Walk t271013(get(self, NM(4185), SITE(179621))); t271013.next();) { Value b_110546 = t271013.now();
{
double v_110547 = (num(get(b_110546, NM(188), SITE(179622))) * 3.6);
if ((equal(get(b_110546, NM(154), SITE(179623)), null) && !truthy(get(b_110546, NM(590), SITE(179624))))) {
{
if (!less(get(b_110546, NM(13), SITE(179625)), Value(v_110547), 1)) {
(void)({ const double t271014 = v_110547; set(b_110546, NM(13), Value(t271014), SITE(179626)); t271014; });
}
double x_110548 = ({ Value t271015 = get(b_110546, NM(78), SITE(179627)); (num(t271015) - num(get(X_110529, NM(129), SITE(179628)))); }); double x02_110549 = ({ Value t271016 = get(b_110546, NM(2027), SITE(179629)); (num(t271016) - num(get(X_110529, NM(129), SITE(179630)))); });
if (less(Value(x_110548), get(X_110529, NM(59), SITE(179631)), 3)) {
{
(void)({ const double t271020 = ({ double t271019 = ({ Value t271017 = get(W9_110527, NM(153), SITE(179632)); (num(t271017) - (((x_110548 - num(get(X_110529, NM(59), SITE(179633)))) / Jmax(1.0, (x_110548 - x02_110549))) * num(dt_110525))); }); (t271019 + (truthy(({ const Value t271018 = get(b_110546, NM(1023), SITE(179634)); !truthy(t271018) ? t271018 : get(W9_110527, NM(2213), SITE(179635)); })) ? G.PENALTY_5387 : 0.0)); }); set(b_110546, NM(154), Value(t271020), SITE(179636)); t271020; });
(void)({ const Value t271021 = get(W9_110527, NM(153), SITE(179637)); set(b_110546, NM(505), t271021, SITE(179638)); t271021; });
}
} else {
if (less(get(b_110546, NM(2006), SITE(179639)), Value(0.0), 2)) {
{
(void)({ const Value t271023 = ((less(get(b_110546, NM(1250), SITE(179640)), Value(11.0), 1) || less(({ const Value t271022 = self; invoke(t271022, NM(158), SITE(179641), nullptr, uint32_t(0)); }), Value(0.3), 0)) ? TX(2903) : TX(1114)); set(b_110546, NM(590), t271023, SITE(179642)); t271023; });
(void)({ const Value t271024 = get(W9_110527, NM(153), SITE(179643)); set(b_110546, NM(3679), t271024, SITE(179644)); t271024; });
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
// then 165179
Value w19443(const Call& c) { (void)c;     Value x_110612 = c[0]; Value k_110613 = c[1]; 
return (equal(k_110613, TX(9)) ? listed({listed({TX(342), TX(14932)}), listed({TX(2), TX(14933)})}) : listed({listed({TX(342), TX(14932)}), listed({TX(2), TX(14934)})}));
}
// with 165609
Value w19580(const Call& c) { (void)c;      
return made(SHAPE(2713), {TX(15442)});
}
// bell4 166544
Value w19739(const Call& c) { (void)c;     Value s2_110904 = c[0]; 
return Value(({ double t271379 = std::sqrt(((-2.0) * std::log((1.0 - f5577(s2_110904))))); (t271379 * std::cos(((2.0 * M_PI) * f5577(s2_110904)))); }));
}
// worded 166699
Value w19766(const Call& c) { Globals& G = *now_; (void)c;     Value x_110963 = c[0]; Value i_110964 = c[1]; 
return ({ const Value t271466 = x_110963; !truthy(t271466) ? t271466 : ({ Obj* t271459 = object(2); copyInto(t271459, x_110963); copyInto(t271459, ({ const Value t271465 = element(x_110963, ({ const Value t271460[] = {i_110964}; call(G.kindOf7_5476, undefined, t271460, uint32_t(1)); })); truthy(t271465) ? t271465 : (truthy(({ const Value t271464 = get(x_110963, NM(3000), SITE(180279)); !truthy(t271464) ? t271464 : ({ const Value t271461 = G.TWIN_5493; ({ const Value t271462[] = {({ const Value t271463[] = {i_110964}; call(G.bodyOf_123, undefined, t271463, uint32_t(1)); })}; invoke(t271461, NM(306), SITE(180280), t271462, uint32_t(1)); }); }); })) ? get(x_110963, NM(3000), SITE(180278)) : Value(object())); })); Value{t271459}; }); });
}
// function 167022
Value w19840(const Call& c) { (void)c;     Value h4_111118 = c[0]; 
return ({ const bool t271718 = less(get(h4_111118, NM(146), SITE(180458)), Value(0.0), 1); !t271718 ? Value(t271718) : get(h4_111118, NM(65), SITE(180459)); });
}
// hornAt 167026
Value w19841(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111119 = c[0]; 
return ({ const Value t271721 = ({ const Value t271719 = G.HORNS2_5576; ({ const Value t271720[] = {Value(function(w19842, "", 1, {n3_111119}, 2))}; invoke(t271719, NM(381), SITE(180460), t271720, uint32_t(1)); }); }); truthy(t271721) ? t271721 : null; });
}
// thirst2 167084
Value w19866(const Call& c) { Globals& G = *now_; (void)c;     Value i_111155 = c[0]; 
return ({ const Value t271832 = element(made(SHAPE(2732), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8)}), i_111155); !t271832.none() ? t271832 : ({ const Value t271816[] = {Value((equal(({ Value t271830; t271830 = ({ const Value t271831 = element(G.CARS6_5463, i_111155); if (t271831.none()) goto L271829; get(t271831, NM(57), SITE(180528)); }); L271829: t271830; }), TX(675)) ? (2.8 + (2.4 * num(({ const Value t271820 = ({ Value t271818; t271818 = ({ const Value t271819 = element(G.T5_5468, i_111155); if (t271819.none()) goto L271817; get(t271819, NM(560), SITE(180525)); }); L271817: t271818; }); truthy(t271820) ? t271820 : Value(0.6); })))) : ({ double t271828 = (3.4 + (1.7 * num(({ const Value t271824 = ({ Value t271822; t271822 = ({ const Value t271823 = element(G.T5_5468, i_111155); if (t271823.none()) goto L271821; get(t271823, NM(560), SITE(180526)); }); L271821: t271822; }); truthy(t271824) ? t271824 : Value(2.0); })))); (t271828 * (truthy(({ Value t271826; t271826 = ({ const Value t271827 = element(G.T5_5468, i_111155); if (t271827.none()) goto L271825; get(t271827, NM(2226), SITE(180527)); }); L271825: t271826; })) ? 0.82 : 1.0)); })))}; call(G.r2_5449, undefined, t271816, uint32_t(1)); }); });
}
// ok 167482
Value w19943(const Call& c) { (void)c;     Value s2_111242 = c[0]; 
return Value(less(get(s2_111242, NM(2079), SITE(180653)), Value(2.0), 1));
}
// text 167483
Value w19948(const Call& c) { Globals& G = *now_; (void)c;     Value r_111244 = c[0]; 
return glue({TX(15975), ({ const Value t271968[] = {({ const Value t271969[] = {r_111244}; call(G.he_5524, undefined, t271969, uint32_t(1)); })}; call(G.cap3_5526, undefined, t271968, uint32_t(1)); }), TX(15976)});
}
// text 167485
Value w19957(const Call& c) { (void)c;      
return TX(15980);
}
// sell 167740
Value w20022(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111351 = c[0]; Value id_111352 = c[1]; 
(void)({ const Value t272272[] = {s2_111351}; call(G.free2_5640, undefined, t272272, uint32_t(1)); });
Value c2_111353 = ({ const Value t272273[] = {s2_111351, id_111352}; call(G.own8_5567, undefined, t272273, uint32_t(2)); });
(void)({ const Value t272274[] = {Value(!truthy(({ Value t272276; t272276 = ({ const Value t272277 = c2_111353; if (t272277.none()) goto L272275; get(t272277, NM(2105), SITE(180894)); }); L272275: t272276; }))), TX(16033)}; call(G.need2_5639, undefined, t272274, uint32_t(2)); });
(void)({ const Value t272278[] = {({ const Value t272282 = ({ const Value t272279 = c2_111353; !truthy(t272279) ? t272279 : Value(!truthy(get(c2_111353, NM(2092), SITE(180895)))); }); !truthy(t272282) ? t272282 : Value(({ Value t272281 = get(c2_111353, NM(590), SITE(180896)); less(t272281, ({ const Value t272280[] = {s2_111351}; call(G.stamp2_5566, undefined, t272280, uint32_t(1)); }), 2); })); }), TX(16034)}; call(G.need2_5639, undefined, t272278, uint32_t(2)); });
(void)({ const Value t272283[] = {Value(!truthy(get(c2_111353, NM(2285), SITE(180897)))), ({ const Value t272284[] = {c2_111353}; call(G.NOTYOURS_5688, undefined, t272284, uint32_t(1)); })}; call(G.need2_5639, undefined, t272283, uint32_t(2)); });
Value v_111354 = ({ const Value t272285[] = {c2_111353, ({ const Value t272286[] = {c2_111353}; call(G.dealer_5590, undefined, t272286, uint32_t(1)); })}; call(G.ofWorth_5592, undefined, t272285, uint32_t(2)); });
(void)f5589(s2_111351, v_111354, TX(3536));
(void)({ const Value t272289 = ({ const Value t272287 = get(s2_111351, NM(1503), SITE(180898)); ({ const Value t272288[] = {Value(function(w20023, "", 1, {c2_111353}, 2))}; invoke(t272287, NM(53), SITE(180899), t272288, uint32_t(1)); }); }); set(s2_111351, NM(1503), t272289, SITE(180900)); t272289; });
(void)({ const Value t272292 = ({ const Value t272290 = get(s2_111351, NM(2110), SITE(180901)); ({ const Value t272291[] = {Value(function(w20024, "", 1, {c2_111353}, 2))}; invoke(t272290, NM(53), SITE(180902), t272291, uint32_t(1)); }); }); set(s2_111351, NM(2110), t272292, SITE(180903)); t272292; });
(void)({ const Value t272293[] = {s2_111351, ({ const Value t272294[] = {s2_111351, TX(4857), listed({glue({TX(3175), ({ const Value t272295[] = {get(c2_111353, NM(141), SITE(180904))}; call(G.the_5473, undefined, t272295, uint32_t(1)); }), TX(16035), ({ const Value t272296[] = {v_111354}; call(G.money_5452, undefined, t272296, uint32_t(1)); }), TX(16036)}), glue({({ const Value t272297[] = {get(c2_111353, NM(141), SITE(180905))}; call(G.The_5474, undefined, t272297, uint32_t(1)); }), TX(16037), ({ const Value t272298[] = {v_111354}; call(G.money_5452, undefined, t272298, uint32_t(1)); }), TX(16038)})})}; call(G.say3_5461, undefined, t272294, uint32_t(3)); })}; call(G.note_5529, undefined, t272293, uint32_t(2)); });
return undefined;
}
// skyAt 168463
Value w20109(const Call& c) { Globals& G = *now_; (void)c;     Value e_111595 = c[0]; 
Value k_111596 = get(e_111595, NM(347), SITE(181653));
return ({ const Value t273281 = k_111596; !truthy(t273281) ? t273281 : made(SHAPE(606), {(truthy(get(e_111595, NM(529), SITE(181655))) ? TX(7311) : get(k_111596, NM(4), SITE(181654))), ({ const Value t273277[] = {Value(Jmod(num(({ Value t273280 = get(k_111596, NM(203), SITE(181656)); add(t273280, Value(({ Value t273279 = get(k_111596, NM(441), SITE(181657)); (num(t273279) * num((truthy(get(e_111595, NM(1130), SITE(181664))) ? Value(({ double t273278 = Jmax(0.0, (num(get(e_111595, NM(15), SITE(181658))) - 1.0)); (t273278 + (((equal(get(e_111595, NM(1183), SITE(181659)), TX(3318)) && less(get(e_111595, NM(2289), SITE(181660)), Value(1.0), 0)) && !truthy(get(e_111595, NM(1400), SITE(181661)))) ? 0.4 : 0.0)); })) : lengthOf(get(e_111595, NM(2091), SITE(181662)), SITE(181663))))); }))); })), 24.0))}; call(G.r2_5449, undefined, t273277, uint32_t(1)); })}); });
}
// tripFuel 168576
Value w20125(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111627 = c[0]; Value car3_111628 = c[1]; 
return (!equal(get(q2_111627, NM(293), SITE(181718)), TX(3198)) ? Value(0.0) : ({ const Value t273353 = ({ Value t273352 = made(SHAPE(2750), {Value(40.0), Value(35.0), Value(5.0)}); element(t273352, get(({ Value t273351 = G.CARS6_5463; element(t273351, get(car3_111628, NM(141), SITE(181716))); }), NM(57), SITE(181717))); }); truthy(t273353) ? t273353 : Value(10.0); }));
}
// homeSum 169092
Value w20138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111660 = c[0]; 
Value z_111661 = ({ const Value t273399[] = {s2_111660}; call(global(NM(2147), SITE(181757)), undefined, t273399, uint32_t(1)); });
(void)({ const Value t273400 = Value(array()); set(z_111661, NM(2199), t273400, SITE(181758)); t273400; });
(void)({ const Value t273401 = G.A2_5643; ({ const Value t273402[] = {z_111661}; invoke(t273401, NM(485), SITE(181759), t273402, uint32_t(1)); }); });
return ({ Obj* t273403 = object(2); copyInto(t273403, ({ const Value t273404[] = {Value(({ Value t273405 = get(z_111661, NM(2064), SITE(181760)); (num(t273405) - num(get(s2_111660, NM(2064), SITE(181761)))); }))}; call(G.net4_5653, undefined, t273404, uint32_t(1)); })); t273403->put(NM(516), ({ const Value t273406[] = {get(z_111661, NM(2199), SITE(181762))}; call(G.movesText_5532, undefined, t273406, uint32_t(1)); })); Value{t273403}; });
}
// function 169579
Value w20185(const Call& c) { (void)c;     Value m3_111757 = c[0]; 
return ({ const bool t273702 = !truthy(get(m3_111757, NM(742), SITE(182100))); t273702 ? Value(t273702) : ({ const Value t273700 = regex(TX(16301), ""); ({ const Value t273701[] = {get(m3_111757, NM(742), SITE(182101))}; invoke(t273700, NM(231), SITE(182102), t273701, uint32_t(1)); }); }); });
}
// function 169653
Value w20211(const Call& c) { (void)c;     Value x_111831 = c[0]; 
return Value(!truthy(get(x_111831, NM(742), SITE(182538))));
}
// function 169668
Value w20232(const Call& c) { Globals& G = *now_; (void)c;     Value c3_111862 = c[0]; 
return ({ const Value t274245[] = {c3_111862}; call(G.winterCar_5691, undefined, t274245, uint32_t(1)); });
}
// function 169745
Value w20288(const Call& c) { (void)c;     Value x_111964 = c[0]; Value y_111965 = c[1]; 
return Value(({ Value t274765 = get(x_111964, NM(556), SITE(183169)); (num(t274765) - num(get(y_111965, NM(556), SITE(183170)))); }));
}
// function 169926
Value w20356(const Call& c) { (void)c;   const Value v_112091 = c.fn->held_()[0];  Value l2_112093 = c[0]; 
return Value(equal(get(l2_112093, NM(50), SITE(183578)), v_112091));
}
// function 170999
Value w20472(const Call& c) { (void)c;   const Value B13_112388 = c.fn->held_()[0];  Value a2_112390 = c[0]; Value b_112391 = c[1]; Value i_112392 = c[2]; 
return (({ double t276018 = ({ double t276014 = ({ Value t276012 = element(b_112391, 2.0); (num(t276012) - num(element(b_112391, 0.0))); }); (t276014 * ({ Value t276013 = element(b_112391, 3.0); (num(t276013) - num(element(b_112391, 1.0))); })); }); (t276018 > ({ double t276017 = ({ Value t276015 = element(element(B13_112388, a2_112390), 2.0); (num(t276015) - num(element(element(B13_112388, a2_112390), 0.0))); }); (t276017 * ({ Value t276016 = element(element(B13_112388, a2_112390), 3.0); (num(t276016) - num(element(element(B13_112388, a2_112390), 1.0))); })); })); }) ? i_112392 : a2_112390);
}
// inside 171060
Value w20478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112415 = c[0]; Value v_112416 = c[1]; Value k_112417 = c[2]; Value s2_112418 = c[3]; 
Value d_112419 = get(({ Value t276045 = G.ART_1027; element(t276045, get(self, NM(141), SITE(184678))); }), NM(296), SITE(184679)); Value a2_112420 = ({ Value t276046 = G.ART_1027; element(t276046, get(self, NM(141), SITE(184680))); });
if (!truthy(d_112419)) {
return undefined;
}
(void)({ const Value t276047 = x_112415; invoke(t276047, NM(35), SITE(184681), nullptr, uint32_t(0)); });
(void)({ const Value t276048 = x_112415; ({ const Value t276049[] = {({ const Value t276050 = v_112416; ({ const Value t276051[] = {get(get(self, NM(1208), SITE(184682)), NM(255), SITE(184683))}; invoke(t276050, NM(114), SITE(184684), t276051, uint32_t(1)); }); }), get(v_112416, NM(8), SITE(184685))}; invoke(t276048, NM(201), SITE(184686), t276049, uint32_t(2)); }); });
(void)({ const Value t276052 = x_112415; ({ const Value t276053[] = {Value((num(k_112417) / 100.0)), Value(((-num(k_112417)) / 100.0))}; invoke(t276052, NM(176), SITE(184687), t276053, uint32_t(2)); }); });
Value q2_112421 = ({ const Value t276054[] = {({ Value t276056; t276056 = ({ const Value t276058 = ({ const Value t276057[] = {get(self, NM(141), SITE(184688))}; call(G.panes2_1029, undefined, t276057, uint32_t(1)); }); if (t276058.none()) goto L276055; get(t276058, NM(274), SITE(184689)); }); L276055: t276056; })}; construct(global(NM(397), SITE(184690)), t276054, uint32_t(1)); }); Value lf_112422 = get(get(self, NM(1208), SITE(184691)), NM(1028), SITE(184692));
if (truthy(({ const Value t276063 = ({ const Value t276062 = get(s2_112418, NM(1034), SITE(184693)); !truthy(t276062) ? t276062 : ({ Value t276060; t276060 = ({ const Value t276061 = lf_112422; if (t276061.none()) goto L276059; get(t276061, NM(204), SITE(184694)); }); L276059: t276060; }); }); !truthy(t276063) ? t276063 : get(lf_112422, NM(158), SITE(184695)); }))) {
(void)({ const Value t276064 = q2_112421; ({ const Value t276065[] = {({ const Value t276066[] = {add(add(TX(264), ({ const Value t276072 = ({ const Value t276070 = ({ Arr* t276067 = array(2); spread(t276067, get(lf_112422, NM(204), SITE(184696))); spread(t276067, ({ const Value t276069 = ({ Arr* t276068 = array(1); spread(t276068, get(lf_112422, NM(158), SITE(184697))); Value{t276068}; }); invoke(t276069, NM(222), SITE(184698), nullptr, uint32_t(0)); })); Value{t276067}; }); ({ const Value t276071[] = {Value(function(w20479, "", 1, {}, 2))}; invoke(t276070, NM(16), SITE(184699), t276071, uint32_t(1)); }); }); ({ const Value t276073[] = {TX(2035)}; invoke(t276072, NM(17), SITE(184700), t276073, uint32_t(1)); }); })), TX(3972))}; construct(global(NM(397), SITE(184701)), t276066, uint32_t(1)); })}; invoke(t276064, NM(692), SITE(184702), t276065, uint32_t(1)); }); });
}
(void)({ const Value t276074 = x_112415; invoke(t276074, NM(35), SITE(184703), nullptr, uint32_t(0)); });
(void)({ const Value t276075 = x_112415; ({ const Value t276076[] = {q2_112421}; invoke(t276075, NM(317), SITE(184704), t276076, uint32_t(1)); }); });
double sx_112423 = ({ double t276084 = ((num(get(get(a2_112420, NM(756), SITE(184705)), NM(7), SITE(184706))) * 100.0) - 42.0); Jmax(t276084, (truthy(({ Value t276082; t276082 = ({ const Value t276083 = lf_112422; if (t276083.none()) goto L276081; get(t276083, NM(204), SITE(184711)); }); L276081: t276082; })) ? ((num(({ const Value t276077 = global(NM(14), SITE(184707)); ({ Arr* t276078 = array(1); spread(t276078, ({ const Value t276079 = get(lf_112422, NM(204), SITE(184708)); ({ const Value t276080[] = {Value(function(w20481, "", 1, {}, 2))}; invoke(t276079, NM(16), SITE(184709), t276080, uint32_t(1)); }); })); const Value t276078r = invoke(t276077, NM(252), SITE(184710), t276078->a, uint32_t(t276078->n)); keep(t276078); t276078r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_112424 = (num(get(a2_112420, NM(42), SITE(184712))) * 100.0); Value g_112425 = ({ const Value t276085 = get(s2_112418, NM(240), SITE(184713)); truthy(t276085) ? t276085 : Value(0.0); }); Value dk_112426 = (less(g_112425, Value(0.3), 1) ? TX(474) : null);
if (less(g_112425, Value(0.01), 1)) {
{
(void)({ const Value t276086 = glue({TX(16783), Value((0.55 * num(g_112425))), TX(22)}); set(x_112415, NM(27), t276086, SITE(184714)); t276086; });
(void)({ const Value t276087 = x_112415; ({ const Value t276088[] = {Value((sx_112423 - 200.0)), Value(0.0), Value(420.0), Value((hi_112424 + 20.0))}; invoke(t276087, NM(46), SITE(184715), t276088, uint32_t(4)); }); });
Value G21_112430 = ({ const Value t276089 = x_112415; ({ const Value t276090[] = {Value((sx_112423 + 6.0)), Value((hi_112424 * 0.66)), Value(0.0), Value((sx_112423 + 6.0)), Value((hi_112424 * 0.66)), Value(95.0)}; invoke(t276089, NM(44), SITE(184716), t276090, uint32_t(6)); }); });
(void)({ const Value t276091 = G21_112430; ({ const Value t276092[] = {Value(0.0), glue({TX(486), g_112425, TX(22)})}; invoke(t276091, NM(45), SITE(184717), t276092, uint32_t(2)); }); });
(void)({ const Value t276093 = G21_112430; ({ const Value t276094[] = {Value(0.25), glue({TX(16784), Value((0.8 * num(g_112425))), TX(22)})}; invoke(t276093, NM(45), SITE(184718), t276094, uint32_t(2)); }); });
(void)({ const Value t276095 = G21_112430; ({ const Value t276096[] = {Value(1.0), TX(16785)}; invoke(t276095, NM(45), SITE(184719), t276096, uint32_t(2)); }); });
(void)({ const Value t276097 = G21_112430; set(x_112415, NM(27), t276097, SITE(184720)); t276097; });
(void)({ const Value t276098 = x_112415; ({ const Value t276099[] = {Value((sx_112423 - 120.0)), Value(0.0), Value(260.0), Value((hi_112424 + 20.0))}; invoke(t276098, NM(46), SITE(184721), t276099, uint32_t(4)); }); });
}
}
if (truthy(get(s2_112418, NM(778), SITE(184722)))) {
{
(void)({ const Value t276100 = TX(91); set(x_112415, NM(178), t276100, SITE(184723)); t276100; });

Value u_112432 = (equal(get(s2_112418, NM(778), SITE(184725)), Value(true)) ? Value(1.0) : get(s2_112418, NM(778), SITE(184724)));
(void)({ Value t276102 = listed({listed({Value(sx_112423), Value(30.0)}), listed({Value((sx_112423 + 3.0)), Value((hi_112424 - 11.0))})}); f20482(t276102, ({ const Value t276101[] = {Value((num(u_112432) * 2.0))}; call(G.clamp41_5754, undefined, t276101, uint32_t(1)); }), dk_112426, x_112415); });
(void)({ Value t276104 = listed({listed({Value((sx_112423 + 2.0)), Value((hi_112424 - 14.0))}), listed({Value((sx_112423 - 62.0)), Value((hi_112424 * 0.5))})}); f20482(t276104, ({ const Value t276103[] = {Value(((num(u_112432) * 2.0) - 1.0))}; call(G.clamp41_5754, undefined, t276103, uint32_t(1)); }), dk_112426, x_112415); });
if (truthy(get(s2_112418, NM(2250), SITE(184726)))) {
{
(void)({ Value t276106 = listed({listed({Value((sx_112423 + 3.0)), Value((hi_112424 - 11.0))}), listed({Value((sx_112423 + 78.0)), Value((hi_112424 - 13.0))})}); f20482(t276106, ({ const Value t276105[] = {Value(((num(u_112432) * 2.0) - 0.6))}; call(G.clamp41_5754, undefined, t276105, uint32_t(1)); }), dk_112426, x_112415); });
(void)({ Value t276108 = listed({listed({Value((sx_112423 + 78.0)), Value((hi_112424 - 13.0))}), listed({Value((sx_112423 + 128.0)), Value((hi_112424 * 0.62))})}); f20482(t276108, ({ const Value t276107[] = {Value(((num(u_112432) * 2.0) - 1.0))}; call(G.clamp41_5754, undefined, t276107, uint32_t(1)); }), dk_112426, x_112415); });
}
}
}
}
(void)({ const Value t276109 = x_112415; invoke(t276109, NM(40), SITE(184727), nullptr, uint32_t(0)); });
(void)({ const Value t276110 = x_112415; invoke(t276110, NM(40), SITE(184728), nullptr, uint32_t(0)); });
return undefined;
}
// at 174036
Value w20900(const Call& c) { (void)c;   const Value a2_113324 = c.fn->held_()[0];  Value t_113328 = c[0]; 
Value q2_113329 = ({ const Value t278445 = a2_113324; ({ const Value t278446[] = {t_113328}; invoke(t278445, NM(54), SITE(186516), t278446, uint32_t(1)); }); });
for (Walk t278447(({ const Value t278448 = get(q2_113329, NM(2376), SITE(186517)); truthy(t278448) ? t278448 : Value(array()); })); t278447.next();) { Value m3_113330 = t278447.now();
{
if ((equal(get(m3_113330, NM(731), SITE(186518)), TX(3600)) || equal(get(m3_113330, NM(731), SITE(186519)), TX(1303)))) {
(void)({ const Value t278449 = TX(4609); set(m3_113330, NM(731), t278449, SITE(186520)); t278449; });
}
}
}
return q2_113329;
}
// function 174187
Value w20945(const Call& c) { (void)c;     Value c2_113444 = c[0]; 
return Value((less(get(c2_113444, NM(133), SITE(186758)), Value(21.0), 1) || less(get(c2_113444, NM(133), SITE(186759)), Value(5.0), 0)));
}
// function 174190
Value w20948(const Call& c) { (void)c;      
return Value(1.0);
}
// function 174206
Value w20957(const Call& c) { (void)c;   Box* s2_113454 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_113454->v = Value(Jmod((num(s2_113454->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// ghost 174836
Value w21055(const Call& c) { (void)c;     Value d_113728 = c[0]; Value G21_113729 = c[1]; Value t279587 = c[2]; if (t279587.undef()) t279587 = Value(0.0); Value pitch_113730 = t279587; Value t279588 = c[3]; if (t279588.undef()) t279588 = Value(0.0); Value dx_113731 = t279588; Value t279589 = c[4]; if (t279589.undef()) t279589 = Value(0.0); Value j_113732 = t279589; Value t279590 = c[5]; if (t279590.undef()) t279590 = Value(object()); Value o_113733 = t279590; 
return Value(function(w21056, "", 1, {d_113728, o_113733, dx_113731, G21_113729, pitch_113730, j_113732}, 2));
}
// onlooker 175896
Value w21100(const Call& c) { (void)c;     Value t_113884 = c[0]; Value c2_113885 = c[1]; Value d_113886 = c[2]; Value t279822 = c[3]; if (t279822.undef()) t279822 = Value(({ Value t279823 = get(get(c2_113885, NM(468), SITE(187350)), NM(160), SITE(187351)); (num(t279823) - (num(d_113886) * 0.9)); })); Value x_113887 = t279822; 
return ({ Value t279824 = (equal(get(c2_113885, NM(731), SITE(187352)), TX(3123)) ? TX(1303) : TX(3600)); Value t279825 = (less(t_113884, Value(7.1), 0) ? listed({listed({Value(0.0), x_113887, TX(1300)})}) : listed({listed({Value(7.1), x_113887, TX(1300)}), listed({Value(8.9), x_113887, TX(70), Value(object())}), listed({Value(9.6), Value((num(x_113887) - (num(d_113886) * 0.6))), TX(363)}), listed({Value(11.3), Value((num(x_113887) - (num(d_113886) * 0.6))), TX(1332)})})); f5930(t_113884, t279824, t279825, made(SHAPE(997), {d_113886, Value(1.0)})); });
}
// function 176309
Value w21148(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113979 = c[0]; 
const Value t279995 = c2_113979; needObject(t279995); Value P15_113980 = get(t279995, NM(832), SITE(187476)); Value x02_113981 = add(get(P15_113980, NM(158), SITE(187477)), Value(0.72)); Value x12_113982 = add(get(P15_113980, NM(158), SITE(187478)), Value(1.12)); Value w_113983 = ({ const Value t279996[] = {TX(3121), get(P15_113980, NM(485), SITE(187479))}; construct(G.Way2_5779, t279996, uint32_t(2)); });
(void)({ const Value t280007 = ({ const Value t280005 = ({ const Value t280003 = ({ const Value t280001 = ({ const Value t279999 = ({ const Value t279997 = w_113983; ({ const Value t279998[] = {TX(70), Value(3.0)}; invoke(t279997, NM(1093), SITE(187480), t279998, uint32_t(2)); }); }); ({ const Value t280000[] = {add(get(P15_113980, NM(158), SITE(187481)), Value(0.1))}; invoke(t279999, NM(1089), SITE(187482), t280000, uint32_t(1)); }); }); ({ const Value t280002[] = {Value(1.0)}; invoke(t280001, NM(838), SITE(187483), t280002, uint32_t(1)); }); }); ({ const Value t280004[] = {TX(1113), Value(2.6)}; invoke(t280003, NM(1093), SITE(187484), t280004, uint32_t(2)); }); }); ({ const Value t280006[] = {get(P15_113980, NM(485), SITE(187485))}; invoke(t280005, NM(1089), SITE(187486), t280006, uint32_t(1)); }); }); invoke(t280007, NM(76), SITE(187487), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {add(get(w_113983, NM(153), SITE(187488)), Value(0.5)), listed({listed({Value(4.2), TX(3121), TX(869)})}), listed({listed({Value(5.2), TX(1503), Value(0.0), Value(0.85)})}), Value(function(w21149, "at", 1, {w_113983, x02_113981, x12_113982}, 0))});
}
// function 176466
Value w21195(const Call& c) { (void)c;   const double a2_114115 = num(c.fn->held_()[0]); const Value f3_114121 = c.fn->held_()[1]; const double b_114122 = num(c.fn->held_()[2]);  Value p_114123 = c[0]; 
return ({ const Value t280361 = p_114123; ({ const Value t280362[] = {Value((a2_114115 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_114121) * num(f3_114121))))) + b_114122)), Value(function(w21196, "", 1, {f3_114121}, 2))}; invoke(t280361, NM(419), SITE(187776), t280362, uint32_t(3)); }); });
}
// function 176574
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114216 = c[0]; 
const Value t280605 = c2_114216; needObject(t280605); Value P15_114217 = get(t280605, NM(832), SITE(187972)); double x_114218 = (num(get(get(get(P15_114217, NM(54), SITE(187973)), NM(831), SITE(187974)), NM(7), SITE(187975))) - 0.22); Value k_114219 = ({ const Value t280606[] = {TX(1303), Value((num(get(P15_114217, NM(12), SITE(187976))) - 0.5)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280606, uint32_t(3)); }); Value h4_114220 = ({ const Value t280607[] = {TX(3123), get(P15_114217, NM(485), SITE(187977))}; construct(G.Way2_5779, t280607, uint32_t(2)); });
(void)({ const Value t280610 = ({ const Value t280608 = k_114219; ({ const Value t280609[] = {Value(x_114218), Value(1.1)}; invoke(t280608, NM(1089), SITE(187978), t280609, uint32_t(2)); }); }); ({ const Value t280611[] = {Value(1.0)}; invoke(t280610, NM(838), SITE(187979), t280611, uint32_t(1)); }); });
Value t0_114221 = get(k_114219, NM(153), SITE(187980));
(void)({ const Value t280618 = ({ const Value t280616 = ({ const Value t280614 = ({ const Value t280612 = k_114219; ({ const Value t280613[] = {TX(4356), Value(4.6), made(SHAPE(169), {TX(4206)})}; invoke(t280612, NM(1093), SITE(187981), t280613, uint32_t(3)); }); }); ({ const Value t280615[] = {TX(1165), Value(2.6)}; invoke(t280614, NM(1093), SITE(187982), t280615, uint32_t(2)); }); }); ({ const Value t280617[] = {Value((num(get(P15_114217, NM(12), SITE(187983))) - 0.5)), Value(1.2)}; invoke(t280616, NM(1089), SITE(187984), t280617, uint32_t(2)); }); }); ({ const Value t280619[] = {Value(1.0)}; invoke(t280618, NM(76), SITE(187985), t280619, uint32_t(1)); }); });
return made(SHAPE(2847), {get(k_114219, NM(153), SITE(187986)), listed({listed({Value(((((x_114218 - num(get(P15_114217, NM(12), SITE(187987)))) + 0.5) / 1.1) + 4.8)), TX(1303), TX(17261)})}), ({ const Value t280623 = ({ const Value t280621 = ({ const Value t280620[] = {add(t0_114221, Value(0.1)), add(t0_114221, Value(4.5))}; call(G.backs2_5774, undefined, t280620, uint32_t(2)); }); ({ const Value t280622[] = {Value(function(w21227, "", 2, {}, 2))}; invoke(t280621, NM(53), SITE(187988), t280622, uint32_t(1)); }); }); ({ const Value t280624[] = {Value(function(w21228, "", 1, {}, 2))}; invoke(t280623, NM(16), SITE(187989), t280624, uint32_t(1)); }); }), Value(function(w21229, "at", 1, {k_114219, Value(x_114218), t0_114221}, 2))});
}
// choose 176773
Value w21268(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114277 = c[0]; Value as_114278 = c[1]; 
if (truthy(({ const Value t280755 = ({ const Value t280752 = ({ const Value t280749 = as_114278; !truthy(t280749) ? t280749 : element(G.AS_6039, as_114278); }); !truthy(t280752) ? t280752 : ({ const Value t280750 = regex(TX(17264), ""); ({ const Value t280751[] = {id_114277}; invoke(t280750, NM(231), SITE(188111), t280751, uint32_t(1)); }); }); }); !truthy(t280755) ? t280755 : ({ const Value t280753 = self; ({ const Value t280754[] = {add(id_114277, element(G.AS_6039, as_114278))}; invoke(t280753, NM(58), SITE(188112), t280754, uint32_t(1)); }); }); }))) {
return add(id_114277, element(G.AS_6039, as_114278));
}
if (truthy(({ const Value t280760 = ({ const Value t280756 = regex(TX(17264), ""); ({ const Value t280757[] = {id_114277}; invoke(t280756, NM(231), SITE(188113), t280757, uint32_t(1)); }); }); truthy(t280760) ? t280760 : Value(!truthy(({ const Value t280758 = self; ({ const Value t280759[] = {add(id_114277, TX(17265))}; invoke(t280758, NM(58), SITE(188114), t280759, uint32_t(1)); }); }))); }))) {
return id_114277;
}
Value l_114279 = ({ const Value t280761 = listed({id_114277, add(id_114277, TX(17265))}); ({ const Value t280762[] = {Value(function(w21269, "", 1, {id_114277, self}, 2))}; invoke(t280761, NM(53), SITE(188115), t280762, uint32_t(1)); }); });
return ({ Value t280766 = get(self, NM(1250), SITE(188118)); ({ const Value t280765 = element(l_114279, double(i32(({ Value t280764 = ({ const Value t280763 = self; invoke(t280763, NM(1347), SITE(188116), nullptr, uint32_t(0)); }); (num(t280764) * num(lengthOf(l_114279, SITE(188117)))); })) | i32(0.0))); put(t280766, id_114277, t280765); t280765; }); });
}
// w 177575
Value w21362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t281842 = ({ const Value t281841 = ({ Value t281836; t281836 = ({ const Value t281837 = get(self, NM(78), SITE(189160)); if (t281837.none()) goto L281835; get(t281837, NM(4), SITE(189161)); }); L281835: t281836; }); truthy(t281841) ? t281841 : ({ Value t281839; t281839 = ({ const Value t281840 = get(self, NM(198), SITE(189162)); if (t281840.none()) goto L281838; element(t281840, 0.0); }); L281838: t281839; }); }); truthy(t281842) ? t281842 : Value(0.0); });
}
// function 178002
Value w21446(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_114815 = c[0]; 
(void)({ const Value t282712 = e_114815; invoke(t282712, NM(3821), SITE(190017), nullptr, uint32_t(0)); });
if (truthy(get(e_114815, NM(686), SITE(190018)))) {
{
Value r_114816 = ({ const Value t282713 = get(self, NM(160), SITE(190019)); invoke(t282713, NM(11), SITE(190020), nullptr, uint32_t(0)); });
(void)({ const Value t282714 = get(self, NM(388), SITE(190021)); ({ const Value t282715[] = {Value(({ Value t282716 = get(e_114815, NM(2526), SITE(190022)); (num(t282716) - num(get(r_114816, NM(12), SITE(190023)))); })), Value(({ Value t282717 = get(e_114815, NM(2527), SITE(190024)); (num(t282717) - num(get(r_114816, NM(13), SITE(190025)))); }))}; invoke(t282714, NM(4313), SITE(190026), t282715, uint32_t(2)); }); });
}
} else {
(void)({ const Value t282718 = get(self, NM(388), SITE(190027)); invoke(t282718, NM(535), SITE(190028), nullptr, uint32_t(0)); });
}
(void)({ const bool t282719 = true; set(self, NM(1354), Value(t282719), SITE(190029)); t282719; });
(void)({ const Value t282720 = self; invoke(t282720, NM(2128), SITE(190030), nullptr, uint32_t(0)); });
return undefined;
}
// function 178047
Value w21457(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_114833 = c.fn->held_()[0];  Value r_114834 = c[0]; 
return glue({TX(17318), r_114834, TX(2943), Value(equal(r_114834, now4_114833)), TX(14267), (truthy(({ const Value t282809 = get(self, NM(1146), SITE(190125)); !truthy(t282809) ? t282809 : Value(!equal(r_114834, get(self, NM(1146), SITE(190126)))); })) ? TX(5104) : TX(2)), TX(17319), element(G.ROOM13_6067, r_114834), TX(5058), element(G.SHORT6_6068, r_114834), TX(5108)});
}
// function 178375
Value w21523(const Call& c) { Globals& G = *now_; (void)c;     Value p3_115016 = c[0]; 
return ({ const Value t283183 = p3_115016; ({ const Value t283184[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.07), G.cash2_6094, G.INK15_6081, Value(0.005)}; invoke(t283183, NM(158), SITE(190468), t283184, uint32_t(7)); }); });
}
// sold 178451
Value w21531(const Call& c) { (void)c;     Value d_115024 = c[0]; 
return made(SHAPE(2879), {(equal(get(d_115024, NM(731), SITE(190474)), TX(4844)) ? TX(17362) : TX(17363)), listed({made(SHAPE(2956), {TX(2335), TX(3298), get(d_115024, NM(141), SITE(190475)), get(d_115024, NM(1185), SITE(190476)), get(d_115024, NM(2079), SITE(190477)), get(d_115024, NM(1454), SITE(190478)), Value(14.5), Value(0.0), Value(function(w21532, "play", 1, {d_115024}, 2))})})});
}
// X 179216
Value w21638(const Call& c) { (void)c;   const double K2_115397 = num(c.fn->held_()[0]);  Value m3_115398 = c[0]; 
return Value((num(m3_115398) * K2_115397));
}
// lamps 179571
Value w21687(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115612 = c[0]; 
Value G21_115613 = ({ const Value t284680 = G.bank6_6184; ({ const Value t284681[] = {c2_115612}; invoke(t284680, NM(300), SITE(191394), t284681, uint32_t(1)); }); }); Value w_115614 = (({ Value t284684 = get(c2_115612, NM(153), SITE(191396)); less(t284684, Value(G.COME_6177), 1); }) ? ({ const Value t284682 = G.bank6_6184; ({ const Value t284683[] = {c2_115612}; invoke(t284682, NM(111), SITE(191395), t284683, uint32_t(1)); }); }) : null); Value l_115615 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM26_6143, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM26_6143, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_6143, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM26_6143, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G21_115613)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G21_115613)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G21_115613)))})});
if (truthy(({ Value t284686; t284686 = ({ const Value t284687 = w_115614; if (t284687.none()) goto L284685; get(t284687, NM(745), SITE(191397)); }); L284685: t284686; }))) {
(void)({ const Value t284688 = l_115615; ({ const Value t284689[] = {listed({add(get(w_115614, NM(114), SITE(191398)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_6144, Value(0.7)}), listed({add(get(w_115614, NM(114), SITE(191399)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_6144, Value(0.35)}), listed({Value((num(get(w_115614, NM(114), SITE(191400))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t284688, NM(2), SITE(191401), t284689, uint32_t(3)); }); });
}
return l_115615;
}
// function 179997
Value w21741(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_115769 = c.fn->held_()[0]; const Value b_115770 = c.fn->held_()[1];  Value p2_115778 = c[0]; 
return ({ const Value t285230 = q2_115769; ({ const Value t285231[] = {p2_115778, b_115770, get(self, NM(248), SITE(191924))}; invoke(t285230, NM(119), SITE(191925), t285231, uint32_t(3)); }); });
}
// wob 180253
Value f21753(double v_115925, Value V5_115895, Value r_115920, Box* j_115918, double s2_115898) { 
return ({ Value t285680 = ({ Value t285676 = get(V5_115895, NM(7), SITE(192372)); add(t285676, Value(({ Value t285675 = ({ const Value t285674[] = {Value(1.0)}; call(r_115920, undefined, t285674, uint32_t(1)); }); (num(t285675) * num(get(V5_115895, NM(4), SITE(192373)))); }))); }); add(t285680, Value((({ double t285679 = (2.6 * std::sin(({ double t285677 = ((v_115925 * num(get(V5_115895, NM(203), SITE(192374)))) * 0.021); (t285677 + (num(j_115918->v) * 2.0)); }))); (t285679 + (1.1 * std::sin(num(({ double t285678 = ((v_115925 * num(get(V5_115895, NM(203), SITE(192375)))) * 0.057); add(Value(t285678), j_115918->v); }))))); }) * s2_115898))); });
}
// function 180414
Value w21774(const Call& c) { (void)c;   const Value e_116046 = c.fn->held_()[0]; const Value q2_116044 = c.fn->held_()[1];  Value p_116047 = c[0]; 
return ({ const Value t285930 = p_116047; ({ const Value t285931[] = {Value((-0.078)), Value((-0.045)), Value(function(w21775, "", 1, {e_116046}, 2)), Value((0.1 - (0.05 * num(q2_116044)))), Value(0.0262)}; invoke(t285930, NM(419), SITE(192560), t285931, uint32_t(5)); }); });
}
// function 180963
Value w21866(const Call& c) { (void)c;     Value p2_116346 = c[0]; 
return ({ const Value t286660 = p2_116346; ({ const Value t286661[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t286660, NM(341), SITE(193058), t286661, uint32_t(4)); }); });
}
// function 181663
Value w21958(const Call& c) { (void)c;     Value p2_116800 = c[0]; 
(void)({ const Value t287715 = p2_116800; ({ const Value t287716[] = {TX(17880), TX(7345)}; invoke(t287715, NM(248), SITE(193640), t287716, uint32_t(2)); }); });
(void)({ const Value t287717 = p2_116800; ({ const Value t287718[] = {TX(17881), TX(5453)}; invoke(t287717, NM(248), SITE(193641), t287718, uint32_t(2)); }); });
(void)({ const Value t287719 = p2_116800; ({ const Value t287720[] = {Value(0.0), Value(0.21), Value(0.165), TX(1807)}; invoke(t287719, NM(143), SITE(193642), t287720, uint32_t(4)); }); });
{ double i_116801 = 0.0;
for (; (i_116801 < 5.0); (i_116801 = (i_116801 + 1.0))) {
(void)({ const Value t287722 = p2_116800; ({ const Value t287723[] = {Value((std::cos((i_116801 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_116801 * 1.26)) * 0.09))), Value(0.026), TX(449), Value(0.0)}; invoke(t287722, NM(143), SITE(193643), t287723, uint32_t(5)); }); });
} }
return undefined;
}
// over 181685
Value w21959(const Call& c) { Globals& G = *now_; (void)c;   const double V5_116781 = num(c.fn->held_()[0]);  Value p_116802 = c[0]; Value t_116803 = c[1]; 
double g_116804 = (0.35 + (0.65 * num(({ const Value t287724[] = {Value((0.5 + (0.5 * num(({ const Value t287725[] = {Value(((num(t_116803) * 6.2) - 1.2))}; call(G.sin9_6268, undefined, t287725, uint32_t(1)); }))))), Value(1.0), ({ const Value t287726[] = {t_116803, Value(8.0), Value(8.55)}; call(G.st5_6220, undefined, t287726, uint32_t(3)); })}; call(G.mix38_6265, undefined, t287724, uint32_t(3)); }))));
(void)({ const Value t287727 = p_116802; ({ const Value t287728[] = {Value((V5_116781 + 0.03)), Value(1.21), Value(0.055), glue({TX(17882), Value(g_116804), TX(22)}), Value(0.0)}; invoke(t287727, NM(143), SITE(193644), t287728, uint32_t(5)); }); });
(void)({ const Value t287729 = p_116802; ({ const Value t287730[] = {Value((V5_116781 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_116804))}; invoke(t287729, NM(240), SITE(193645), t287730, uint32_t(5)); }); });
(void)({ const Value t287731 = p_116802; ({ const Value t287732[] = {Value(V5_116781), Value(0.74), Value(0.07), Value(0.36), TX(17883), Value(0.0)}; invoke(t287731, NM(158), SITE(193646), t287732, uint32_t(6)); }); });
(void)({ const Value t287733 = p_116802; ({ const Value t287734[] = {Value(V5_116781), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t287733, NM(240), SITE(193647), t287734, uint32_t(5)); }); });
for (Walk t287735(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t287735.next();) { const Value t287736 = listOf(t287735.now()); Value a2_116805 = element(t287736, 0.0); Value b_116806 = element(t287736, 1.0);
{
double u_116807 = ((num(t_116803) - num(a2_116805)) / 1.5);
if (((u_116807 > 0.0) && (u_116807 < 1.0))) {
{
Value x_116808 = (less(b_116806, Value(0.0), 1) ? ({ const Value t287737[] = {Value((-3.0)), Value(14.0), Value(u_116807)}; call(G.mix38_6265, undefined, t287737, uint32_t(3)); }) : ({ const Value t287738[] = {Value(14.0), Value((-3.0)), Value(u_116807)}; call(G.mix38_6265, undefined, t287738, uint32_t(3)); }));
double z_116809 = (1.0 - num(({ const Value t287739[] = {Value((((num(add(x_116808, Value((num(b_116806) * 2.2)))) - V5_116781) + 0.7) / 0.6))}; call(G.clamp60_6264, undefined, t287739, uint32_t(1)); })));
(void)({ const Value t287740 = p_116802; ({ const Value t287741[] = {add(x_116808, Value((num(b_116806) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_116809)), Value(1.0)}; invoke(t287740, NM(240), SITE(193648), t287741, uint32_t(6)); }); });
(void)({ const Value t287742 = p_116802; ({ const Value t287743[] = {add(x_116808, Value((num(b_116806) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_116809))}; invoke(t287742, NM(240), SITE(193649), t287743, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 182635
Value w22118(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117203 = c[0]; 
(void)({ const Value t288887 = p2_117203; ({ const Value t288888[] = {TX(18034), TX(18035), G.INK21_6263, Value(0.01)}; invoke(t288887, NM(248), SITE(194082), t288888, uint32_t(4)); }); });
(void)({ const Value t288889 = p2_117203; ({ const Value t288890[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4435), G.INK21_6263, Value(0.008)}; invoke(t288889, NM(158), SITE(194083), t288890, uint32_t(7)); }); });
(void)({ const Value t288891 = p2_117203; ({ const Value t288892[] = {Value(0.04), Value(0.06), Value(0.03), TX(4435), G.INK21_6263, Value(0.008)}; invoke(t288891, NM(143), SITE(194084), t288892, uint32_t(6)); }); });
return undefined;
}
// bake 182768
Value w22143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_117255 = get(self, NM(469), SITE(194177)); Value W9_117256 = get(E2_117255, NM(4), SITE(194178)); const Value t289047 = listOf(({ const Value t289045 = self; ({ const Value t289046[] = {Value(G.HIGH12_6266), Value(0.0)}; invoke(t289045, NM(2750), SITE(194179), t289046, uint32_t(2)); }); })); Value b_117257 = element(t289047, 0.0); Value l_117258 = element(t289047, 1.0); Value x_117259 = ({ const Value t289048 = b_117257; ({ const Value t289049[] = {TX(20)}; invoke(t289048, NM(43), SITE(194180), t289049, uint32_t(1)); }); }); double M7_117260 = ({ const double t289050 = (num(get(get(self, NM(160), SITE(194181)), NM(29), SITE(194182))) / num(W9_117256)); set(self, NM(1379), Value(t289050), SITE(194183)); t289050; });
(void)({ const double t289053 = Jround(({ Value t289052 = get(get(self, NM(160), SITE(194184)), NM(42), SITE(194185)); (num(t289052) - (num(({ const Value t289051 = get(E2_117255, NM(488), SITE(194186)); !t289051.none() ? t289051 : Value(0.34); })) * M7_117260)); })); set(self, NM(257), Value(t289053), SITE(194187)); t289053; });
Value p_117261 = ({ const Value t289054[] = {x_117259, Value(M7_117260)}; construct(G.Pen8_6261, t289054, uint32_t(2)); }); double h4_117262 = ({ double t289056 = (num(get(get(self, NM(160), SITE(194188)), NM(42), SITE(194189))) / M7_117260); (t289056 - num(({ const Value t289055 = get(E2_117255, NM(488), SITE(194190)); !t289055.none() ? t289055 : Value(0.34); }))); });
if (truthy(get(E2_117255, NM(200), SITE(194191)))) {
{
const Value t289057 = listOf(get(E2_117255, NM(200), SITE(194192))); Value place9_117263 = element(t289057, 0.0); Value cx_117264 = element(t289057, 1.0); Value hour_117265 = element(t289057, 2.0); Value i_117266 = get(get(get(self, NM(248), SITE(194193)), NM(1023), SITE(194194)), NM(141), SITE(194195)); Value P15_117267 = f6044(i_117266, Value(0.0), null, made(SHAPE(1004), {place9_117263}));
if (truthy(get(E2_117255, NM(1247), SITE(194196)))) {
(void)eraseAt(get(P15_117267, NM(54), SITE(194197)), get(E2_117255, NM(1247), SITE(194198)));
}
(void)({ Value t289060 = made(SHAPE(3032), {Value(M7_117260), Value(function(w22144, "X", 1, {P15_117267, cx_117264, Value(M7_117260)}, 2)), get(self, NM(257), SITE(194199)), get(b_117257, NM(29), SITE(194200)), get(b_117257, NM(42), SITE(194201)), Value(({ Value t289058 = get(self, NM(257), SITE(194202)); (num(t289058) - (G.BACK8_6267 * M7_117260)); }))}); f6047(x_117259, t289060, P15_117267, made(SHAPE(3033), {hour_117265, Value((truthy(get(get(self, NM(248), SITE(194203)), NM(273), SITE(194204))) ? 2.0 : 0.0)), ({ const Value t289059 = get(get(self, NM(248), SITE(194205)), NM(1459), SITE(194206)); truthy(t289059) ? t289059 : TX(4338); }), Value(1.0)})); });
}
}
if (truthy(get(E2_117255, NM(1150), SITE(194207)))) {
{
Value i_117269 = get(get(get(self, NM(248), SITE(194208)), NM(1023), SITE(194209)), NM(141), SITE(194210)); Value q2_117270 = made(SHAPE(3034), {i_117269, get(get(self, NM(248), SITE(194211)), NM(485), SITE(194212)), get(get(self, NM(248), SITE(194213)), NM(2079), SITE(194214))}); Value P15_117271 = f6088(i_117269, Value(0.0), null, q2_117270);
(void)({ const double t289062 = ({ Value t289061 = get(P15_117271, NM(160), SITE(194215)); (num(t289061) - num(get(E2_117255, NM(1150), SITE(194216)))); }); set(P15_117271, NM(12), Value(t289062), SITE(194217)); t289062; });
(void)({ const Value t289063 = add(get(P15_117271, NM(12), SITE(194218)), W9_117256); set(P15_117271, NM(327), t289063, SITE(194219)); t289063; });
(void)({ Value t289069 = made(SHAPE(3032), {Value(M7_117260), Value(function(w22145, "X", 1, {P15_117271, Value(M7_117260)}, 2)), get(self, NM(257), SITE(194220)), get(b_117257, NM(29), SITE(194221)), get(b_117257, NM(42), SITE(194222)), Value(({ Value t289064 = get(self, NM(257), SITE(194223)); (num(t289064) - (G.BACK8_6267 * M7_117260)); }))}); Value t289070 = ({ Obj* t289065 = object(4); t289065->put(NM(133), Value(15.0)); t289065->put(NM(529), Value(0.0)); t289065->put(NM(1459), ({ const Value t289066 = get(get(self, NM(248), SITE(194224)), NM(1459), SITE(194225)); truthy(t289066) ? t289066 : TX(4338); })); copyInto(t289065, ({ const Value t289067[] = {q2_117270, ({ const Value t289068 = get(get(self, NM(248), SITE(194226)), NM(137), SITE(194227)); truthy(t289068) ? t289068 : Value(0.0); })}; call(G.weeks2_5922, undefined, t289067, uint32_t(2)); })); Value{t289065}; }); f6092(x_117259, t289069, P15_117271, t289070, made(SHAPE(2480), {q2_117270})); });
}
}
if (truthy(get(E2_117255, NM(694), SITE(194228)))) {
(void)({ const Value t289071 = p_117261; ({ const Value t289072[] = {Value(0.0), get(self, NM(257), SITE(194229)), Value(function(w22146, "", 1, {E2_117255, W9_117256, Value(h4_117262)}, 2))}; invoke(t289071, NM(54), SITE(194230), t289072, uint32_t(3)); }); });
}
(void)({ const Value t289073 = self; ({ const Value t289074[] = {l_117258, Value(array())}; invoke(t289073, NM(287), SITE(194231), t289074, uint32_t(2)); }); });
return undefined;
}
// FLAT3 183495
Value w22228(const Call& c) { (void)c;     Value w_117601 = c[0]; Value low9_117602 = c[1]; Value back6_117603 = c[2]; Value t289773 = c[3]; if (t289773.undef()) t289773 = Value(object()); Value o_117604 = t289773; 
return made(SHAPE(3043), {w_117601, low9_117602, Value(1.0), ({ const Value t289774 = get(o_117604, NM(1206), SITE(194593)); truthy(t289774) ? t289774 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_117604, NM(288), SITE(194594)), get(o_117604, NM(2308), SITE(194595)), back6_117603, ({ const Value t289775 = get(o_117604, NM(975), SITE(194596)); truthy(t289775) ? t289775 : Value(function(w22229, "", 0, {}, 2)); }), get(o_117604, NM(520), SITE(194597))});
}
// fridge 183547
Value w22241(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t289840[] = {Value(0.82), Value(0.04), Value(function(w22242, "", 4, {}, 2)), made(SHAPE(3046), {listed({listed({Value(0.3), Value(0.3), Value(0.5), Value(0.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.14)})}), listed({listed({Value(0.6), TX(4678), Value((-16.0)), Value(0.5)})})})}; call(G.FLAT3_6361, undefined, t289840, uint32_t(4)); });
}
// back 183789
Value w22288(const Call& c) { Globals& G = *now_; (void)c;     Value p_117724 = c[0]; Value w_117725 = c[1]; Value h4_117726 = c[2]; 
(void)({ const Value t290192 = p_117724; ({ const Value t290193[] = {Value((-0.1)), Value(0.0), add(w_117725, Value(0.2)), add(h4_117726, Value(0.2)), ({ const Value t290194 = p_117724; ({ const Value t290195[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18269)}), listed({Value(1.0), TX(18270)})}; invoke(t290194, NM(266), SITE(194769), t290195, uint32_t(6)); }); }), Value(0.0)}; invoke(t290192, NM(158), SITE(194770), t290193, uint32_t(6)); }); });
(void)({ const Value t290196 = p_117724; ({ const Value t290197[] = {Value((-0.1)), Value(0.0), add(w_117725, Value(0.2)), Value(0.82), TX(18271), Value(0.0)}; invoke(t290196, NM(158), SITE(194771), t290197, uint32_t(6)); }); });
(void)({ const Value t290198 = p_117724; ({ const Value t290199[] = {Value((-0.1)), Value(0.8), add(w_117725, Value(0.2)), Value(0.05), TX(18272)}; invoke(t290198, NM(158), SITE(194772), t290199, uint32_t(5)); }); });
(void)({ const Value t290200 = p_117724; ({ const Value t290201[] = {glue({TX(18273), Value((num(w_117725) / 2.0)), TX(18274), add(w_117725, Value(0.1)), TX(18275)}), TX(17249)}; invoke(t290200, NM(248), SITE(194773), t290201, uint32_t(2)); }); });
for (Walk t290202(listed({Value(0.18), Value(1.42), Value(2.66)})); t290202.next();) { Value a2_117727 = t290202.now();
{
(void)({ const Value t290203 = p_117724; ({ const Value t290204[] = {a2_117727, Value(1.12), Value(1.08), Value(0.78), ({ const Value t290205 = p_117724; ({ const Value t290206[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18276)}), listed({Value(0.35), TX(18277)}), listed({Value(1.0), TX(18278)})}; invoke(t290205, NM(266), SITE(194774), t290206, uint32_t(7)); }); }), TX(18272), Value(0.08), Value(0.05)}; invoke(t290203, NM(158), SITE(194775), t290204, uint32_t(8)); }); });
(void)({ const Value t290207 = p_117724; ({ const Value t290208[] = {listed({listed({a2_117727, Value(1.9)}), listed({add(a2_117727, Value(0.22)), Value(1.9)}), listed({add(a2_117727, Value(0.1)), Value(1.12)}), listed({a2_117727, Value(1.12)})}), TX(18279)}; invoke(t290207, NM(254), SITE(194776), t290208, uint32_t(2)); }); });
}
}
(void)({ const Value t290209 = p_117724; ({ const Value t290210[] = {Value((-0.1)), Value((-2.0)), add(w_117725, Value(0.2)), Value(2.02), ({ const Value t290211 = p_117724; ({ const Value t290212[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18280)}), listed({Value(1.0), TX(18281)})}; invoke(t290211, NM(266), SITE(194777), t290212, uint32_t(6)); }); }), Value(0.0)}; invoke(t290209, NM(158), SITE(194778), t290210, uint32_t(6)); }); });
(void)({ const Value t290213 = p_117724; ({ const Value t290214[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17430), G.INK22_6318, Value(0.03)}; invoke(t290213, NM(158), SITE(194779), t290214, uint32_t(7)); }); });
(void)({ const Value t290215 = p_117724; ({ const Value t290216[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18282), G.INK22_6318, Value(0.02)}; invoke(t290215, NM(158), SITE(194780), t290216, uint32_t(7)); }); });
(void)({ const Value t290217 = p_117724; ({ const Value t290218[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6496), Value(0.0)}; invoke(t290217, NM(158), SITE(194781), t290218, uint32_t(6)); }); });
(void)({ const Value t290219 = p_117724; ({ const Value t290220[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5866), Value(0.09)}; invoke(t290219, NM(285), SITE(194782), t290220, uint32_t(3)); }); });
(void)({ const Value t290221 = p_117724; ({ const Value t290222[] = {Value(3.82), Value(0.86), Value(function(w22289, "", 1, {}, 2))}; invoke(t290221, NM(419), SITE(194783), t290222, uint32_t(3)); }); });
(void)({ const Value t290223 = p_117724; ({ const Value t290224[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18138)}; invoke(t290223, NM(158), SITE(194784), t290224, uint32_t(5)); }); });
(void)({ const Value t290225 = p_117724; ({ const Value t290226[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18283), Value(0.0)}; invoke(t290225, NM(158), SITE(194785), t290226, uint32_t(6)); }); });
{ double r_117729 = 0.0;
for (; (r_117729 < 2.0); (r_117729 = (r_117729 + 1.0))) {
{ double i_117730 = 0.0;
for (; (i_117730 < 6.0); (i_117730 = (i_117730 + 1.0))) {
{
(void)({ const Value t290229 = p_117724; ({ const Value t290230[] = {Value((0.4 + (i_117730 * 0.068))), Value((2.13 + (r_117729 * 0.06))), Value((0.018 + (truthy(({ const double t290231 = r_117729; !truthy(t290231) ? Value(t290231) : Value((i_117730 == 3.0)); })) ? 0.006 : 0.0))), TX(16955), Value(0.0)}; invoke(t290229, NM(143), SITE(194786), t290230, uint32_t(5)); }); });
(void)({ const Value t290232 = p_117724; ({ const Value t290233[] = {Value((0.38 + (i_117730 * 0.068))), Value((2.05 + (r_117729 * 0.06))), Value(0.04), Value(0.065), ({ Value t290235 = listed({TX(17825), TX(18284), TX(18285), TX(18145)}); element(t290235, Jmod(({ double t290234 = i_117730; (t290234 + r_117729); }), 4.0)); }), Value(0.0)}; invoke(t290232, NM(158), SITE(194787), t290233, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t290236 = p_117724; ({ const Value t290237[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(3997), Value(0.006)}; invoke(t290236, NM(204), SITE(194788), t290237, uint32_t(3)); }); });
(void)({ const Value t290238 = p_117724; ({ const Value t290239[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(3997), Value(0.005)}; invoke(t290238, NM(143), SITE(194789), t290239, uint32_t(6)); }); });
(void)({ const Value t290240 = p_117724; ({ const Value t290241[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17850)}; invoke(t290240, NM(158), SITE(194790), t290241, uint32_t(5)); }); });
{ double i_117731 = 0.0;
for (; (i_117731 < 26.0); (i_117731 = (i_117731 + 1.0))) {
(void)({ const Value t290243 = p_117724; ({ const Value t290244[] = {Value((1.0 + (i_117731 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t290245[] = {Value(i_117731), Value(2.0)}; call(G.hash_264, undefined, t290245, uint32_t(2)); }))))), ({ Value t290247 = listed({TX(4434), TX(17825), TX(17365), TX(18261)}); element(t290247, double(i32((num(({ const Value t290246[] = {Value(i_117731), Value(5.0)}; call(G.hash_264, undefined, t290246, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6318, Value(0.004)}; invoke(t290243, NM(158), SITE(194791), t290244, uint32_t(7)); }); });
} }
for (Walk t290248(listed({Value(0.75), Value(2.6)})); t290248.next();) { Value a2_117732 = t290248.now();
{
(void)({ const Value t290249 = p_117724; ({ const Value t290250[] = {Value((num(a2_117732) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17825), G.INK22_6318, Value(0.03)}; invoke(t290249, NM(158), SITE(194792), t290250, uint32_t(7)); }); });
(void)({ const Value t290251 = p_117724; ({ const Value t290252[] = {add(a2_117732, Value((less(a2_117732, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17825), G.INK22_6318, Value(0.04)}; invoke(t290251, NM(158), SITE(194793), t290252, uint32_t(7)); }); });
}
}
(void)({ const Value t290253[] = {p_117724, Value(1.22), Value(0.92), Value(0.72), TX(1747)}; call(G.table9_6344, undefined, t290253, uint32_t(5)); });
for (Walk t290254(listed({Value(1.42), Value(1.98)})); t290254.next();) { Value a2_117733 = t290254.now();
(void)({ const Value t290255 = p_117724; ({ const Value t290256[] = {a2_117733, Value(0.72), Value(function(w22290, "", 1, {a2_117733}, 2))}; invoke(t290255, NM(419), SITE(194794), t290256, uint32_t(3)); }); });
}
(void)({ const Value t290257 = p_117724; ({ const Value t290258[] = {Value(1.7), Value(0.72), Value(function(w22291, "", 1, {}, 2))}; invoke(t290257, NM(419), SITE(194795), t290258, uint32_t(3)); }); });
return undefined;
}
// live 184140
Value w22348(const Call& c) { Globals& G = *now_; (void)c;     Value p_117867 = c[0]; Value t_117868 = c[1]; Value q3_117869 = c[2]; 
Value a2_117870 = ({ const Value t290669 = q3_117869; ({ const Value t290670[] = {p_117867, t_117868, TX(15687), Value(2.95), made(SHAPE(3081), {TX(1279), TX(67), Value(1.0), (equal(get(q3_117869, NM(1090), SITE(194964)), TX(15720)) ? TX(1044) : Value(0.0)), TX(18232)})}; invoke(t290669, NM(2149), SITE(194965), t290670, uint32_t(5)); }); }); double roll5_117871 = 0.0;
if (!equal(a2_117870, null)) {
{
(void)({ const Value t290671 = p_117867; ({ const Value t290672[] = {listed({listed({add(a2_117870, Value(0.3)), Value(0.95)}), listed({add(a2_117870, Value(0.62)), Value(0.16)})}), TX(1747), Value(0.025)}; invoke(t290671, NM(285), SITE(194966), t290672, uint32_t(3)); }); });
(void)({ const Value t290673 = p_117867; ({ const Value t290674[] = {add(a2_117870, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(18353), Value(0.03)}; invoke(t290673, NM(143), SITE(194967), t290674, uint32_t(6)); }); });
{ double i_117872 = 0.0;
for (; (i_117872 < 4.0); (i_117872 = (i_117872 + 1.0))) {
(void)({ const Value t290676 = p_117867; ({ const Value t290677[] = {listed({listed({({ Value t290679 = add(a2_117870, Value(0.64)); add(t290679, Value((num(({ const Value t290678[] = {Value(((i_117872 * 0.785) + roll5_117871))}; call(G.cos10_6322, undefined, t290678, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t290680[] = {Value(((i_117872 * 0.785) + roll5_117871))}; call(G.sin11_6321, undefined, t290680, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t290682 = add(a2_117870, Value(0.64)); (num(t290682) - (num(({ const Value t290681[] = {Value(((i_117872 * 0.785) + roll5_117871))}; call(G.cos10_6322, undefined, t290681, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t290683[] = {Value(((i_117872 * 0.785) + roll5_117871))}; call(G.sin11_6321, undefined, t290683, uint32_t(1)); })) * 0.15)))})}), TX(4435), Value(0.01)}; invoke(t290676, NM(204), SITE(194968), t290677, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t290684 = q3_117869; ({ const Value t290685[] = {p_117867, t_117868, TX(2555), Value(1.95), made(SHAPE(623), {TX(69)})}; invoke(t290684, NM(2149), SITE(194969), t290685, uint32_t(5)); }); });
(void)({ const Value t290686 = q3_117869; ({ const Value t290687[] = {p_117867, t_117868, TX(3122), Value(1.25), made(SHAPE(3082), {TX(1025), TX(977), Value(1.0), Value((-1.0))})}; invoke(t290686, NM(2149), SITE(194970), t290687, uint32_t(5)); }); });
(void)({ const Value t290688 = q3_117869; ({ const Value t290689[] = {p_117867, t_117868, TX(15107), Value(0.6), made(SHAPE(1164), {TX(1300), Value(1.0)})}; invoke(t290688, NM(2149), SITE(194971), t290689, uint32_t(5)); }); });
if (truthy(get(get(q3_117869, NM(4337), SITE(194972)), NM(2174), SITE(194973)))) {
(void)({ const Value t290690 = q3_117869; ({ const Value t290691[] = {p_117867, t_117868, TX(2557), Value(4.5), made(SHAPE(3083), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t290690, NM(2149), SITE(194974), t290691, uint32_t(6)); }); });
}
(void)({ const Value t290692 = q3_117869; ({ const Value t290693[] = {p_117867, t_117868, TX(3456), Value(5.0), ({ Obj* t290694 = object(3); t290694->put(NM(145), Value((-1.0))); t290694->put(NM(144), TX(69)); copyInto(t290694, (truthy(get(get(q3_117869, NM(4337), SITE(194975)), NM(2176), SITE(194976))) ? Value(0.0) : made(SHAPE(1989), {Value(2.0), TX(4946)}))); Value{t290694}; })}; invoke(t290692, NM(2149), SITE(194977), t290693, uint32_t(5)); }); });
return undefined;
}
// function 184506
Value w22408(const Call& c) { Globals& G = *now_; (void)c;     Value p_118056 = c[0]; Value w_118057 = c[1]; Value h4_118058 = c[2]; 
(void)({ const Value t291128[] = {p_118056, w_118057, h4_118058, made(SHAPE(3099), {Value(0.5), Value(0.17), listed({TX(18418), TX(18419)}), listed({TX(18420), TX(18421)}), TX(18422), TX(18423), TX(18424)})}; call(G.FAR13_6370, undefined, t291128, uint32_t(4)); });
{ double i_118059 = 0.0;
for (; (i_118059 < 5.0); (i_118059 = (i_118059 + 1.0))) {
(void)({ const Value t291130 = p_118056; ({ const Value t291131[] = {Value((0.1 + (0.17 * i_118059))), Value(((num(h4_118058) * 0.5) + 0.015)), Value(0.012), Value(0.012), TX(18425), Value(0.0)}; invoke(t291130, NM(158), SITE(195185), t291131, uint32_t(6)); }); });
} }
return undefined;
}
// bracket 184702
Value w22446(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118182 = c[0]; 
return ({ const Value t291494[] = {Value(0.74), Value(0.0), Value(function(w22447, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2052), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4211), Value((-16.0)), Value(0.5)})}), Value(function(w22448, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291494, uint32_t(4)); });
}
// since 185295
Value w22572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_118565 = c[0]; 
return Value((truthy(element(get(self, NM(4337), SITE(195820)), who3_118565)) ? (truthy(get(self, NM(562), SITE(195819))) ? 99.0 : ({ Value t292400 = get(self, NM(153), SITE(195817)); (num(t292400) - num(element(get(self, NM(495), SITE(195818)), who3_118565))); })) : (-1.0)));
}
// back 185602
Value w22612(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(196305)))) {
return Value(false);
}
if (truthy(({ const Value t292848 = get(self, NM(2196), SITE(196306)); !truthy(t292848) ? t292848 : lengthOf(get(self, NM(276), SITE(196307)), SITE(196308)); }))) {
(void)({ const Value t292849 = self; invoke(t292849, NM(300), SITE(196309), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t292850 = self; invoke(t292850, NM(1010), SITE(196310), nullptr, uint32_t(0)); });
}
return Value(true);
}
// cap4 185655
Value w22616(const Call& c) { (void)c;     Value t_118680 = c[0]; 
return ({ Value t292876 = ({ const Value t292873 = element(t_118680, 0.0); invoke(t292873, NM(1670), SITE(196336), nullptr, uint32_t(0)); }); add(t292876, ({ const Value t292874 = t_118680; ({ const Value t292875[] = {Value(1.0)}; invoke(t292874, NM(232), SITE(196337), t292875, uint32_t(1)); }); })); });
}
// function 186740
Value w22832(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t294606; t294606 = ({ const Value t294607 = get(G.Runs_5731, NM(586), SITE(197592)); if (t294607.none()) goto L294605; ({ const Value t294608[] = {Value(0.0)}; invoke(t294607, NM(2861), SITE(197593), t294608, uint32_t(1)); }); }); L294605: t294606; });
}
// done 186850
Value w22843(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_119327 = c.fn->held_()[0]; const Value extra2_119331 = c.fn->held_()[1];  Value r_119334 = c[0]; 
Value was_119335 = get(self, NM(78), SITE(197638));
(void)({ const Value t294653 = ({ const Value t294651[] = {get(self, NM(78), SITE(197639)), TX(4728), get(c2_119327, NM(456), SITE(197640)), ({ Obj* t294652 = object(2); copyInto(t294652, r_119334); copyInto(t294652, extra2_119331); Value{t294652}; })}; call(G.act2_7925, undefined, t294651, uint32_t(4)); }); set(self, NM(78), t294653, SITE(197641)); t294653; });
(void)({ const Value t294654 = self; ({ const Value t294655[] = {was_119335}; invoke(t294654, NM(2306), SITE(197642), t294655, uint32_t(1)); }); });
(void)({ const Value t294656 = self; ({ const Value t294657[] = {TX(4728), was_119335, get(self, NM(78), SITE(197643))}; invoke(t294656, NM(745), SITE(197644), t294657, uint32_t(3)); }); });
(void)({ const Value t294658 = self; invoke(t294658, NM(35), SITE(197645), nullptr, uint32_t(0)); });
return undefined;
}
// began 186861
Value w22845(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(get(self, NM(78), SITE(197653)), NM(2200), SITE(197654)))) {
(void)({ const bool t294665 = true; set(get(get(self, NM(78), SITE(197655)), NM(2200), SITE(197656)), NM(1048), Value(t294665), SITE(197657)); t294665; });
}
(void)({ const Value t294666 = self; invoke(t294666, NM(35), SITE(197658), nullptr, uint32_t(0)); });
return undefined;
}
// function 186983
Value w22866(const Call& c) { Globals& G = *now_; (void)c;   const Value e_119365 = c.fn->held_()[0];  Value q2_119382 = c[0]; 
return ({ const Value t294886 = ({ Value t294885 = get(e_119365, NM(82), SITE(197964)); add(t294885, get(e_119365, NM(39), SITE(197965))); }); ({ const Value t294887[] = {get(element(G.RIVALS_5516, q2_119382), NM(146), SITE(197966))}; invoke(t294886, NM(306), SITE(197967), t294887, uint32_t(1)); }); });
}
// function 187222
Value w22996(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_119672 = c[0]; 
return ({ const Value t295780 = self; ({ const Value t295781[] = {c2_119672}; invoke(t295780, NM(1436), SITE(198849), t295781, uint32_t(1)); }); });
}
// function 187226
Value w22999(const Call& c) { (void)c;     Value c2_119679 = c[0]; 
return get(c2_119679, NM(2135), SITE(198927));
}
// owe 188276
Value w23101(const Call& c) { Globals& G = *now_; (void)c;     Value b_119846 = c[0]; 
(void)(G.owed_6577 = b_119846);
(void)({ const Value t296607[] = {Value(function(w23102, "", 0, {}, 2)), Value(80.0)}; call(global(NM(588), SITE(199602)), undefined, t296607, uint32_t(2)); });
return undefined;
}
// parks 188487
Value w23128(const Call& c) { Globals& G = *now_; (void)c;     Value now4_119871 = c[0]; 
if (truthy(({ const bool t296767 = ((!G.rollSaid_6609 && equal(get(G.S36_6506, NM(1183), SITE(199797)), TX(3025))) && !G.shut2_6521); !t296767 ? Value(t296767) : get(G.S36_6506, NM(2513), SITE(199798)); }))) {
{
double k_119872 = std::fabs(num(({ const Value t296768 = get(get(G.host4_6487, NM(586), SITE(199799)), NM(1959), SITE(199800)); truthy(t296768) ? t296768 : Value(0.0); }))); bool b_119873 = less(get(G.S36_6506, NM(704), SITE(199801)), Value(0.15), 1);
if ((b_119873 && (k_119872 < 0.5))) {
(void)(G.stoodAt_6608 = now4_119871);
} else {
if (((((((!b_119873 && !truthy(G.handOn_6599)) && less(get(G.S36_6506, NM(1994), SITE(199802)), Value(0.05), 0)) && (k_119872 > 1.0)) && (k_119872 < 6.0)) && ((num(now4_119871) - num(G.stoodAt_6608)) < 4000.0)) && !truthy(({ const Value t296771 = get(get(G.host4_6487, NM(586), SITE(199803)), NM(38), SITE(199804)); !truthy(t296771) ? t296771 : Value((({ Value t296770 = ({ const Value t296769 = get(get(G.host4_6487, NM(586), SITE(199805)), NM(1515), SITE(199806)); truthy(t296769) ? t296769 : Value(0.0); }); (num(t296770) * num(get(get(G.host4_6487, NM(586), SITE(199807)), NM(38), SITE(199808)))); }) > 0.0)); })))) {
{
(void)(G.rollSaid_6609 = true);
(void)({ const Value t296772[] = {glue({call(G.handName_6598, undefined, nullptr, uint32_t(0)), TX(19234)}), TX(19235), Value(3600.0)}; call(G.say4_8108, undefined, t296772, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// crank7 188706
Value w23164(const Call& c) { Globals& G = *now_; (void)c;     Value v_119898 = c[0]; 
(void)(G.cranking_6652 = v_119898);
if (truthy(v_119898)) {
(void)({ const Value t296941 = G.host4_6487; ({ const Value t296942[] = {TX(2972), made(SHAPE(1179), {Value(72.0), Value((truthy(get(G.S36_6506, NM(1833), SITE(199948))) ? num(get(get(G.S36_6506, NM(2503), SITE(199946)), NM(4381), SITE(199947))) : 0.0))})}; invoke(t296941, NM(2494), SITE(199949), t296942, uint32_t(2)); }); });
}
(void)({ const Value t296943 = G.host4_6487; ({ const Value t296944[] = {TX(1501), made(SHAPE(69), {v_119898})}; invoke(t296943, NM(2494), SITE(199950), t296944, uint32_t(2)); }); });
return undefined;
}
// function 189230
Value w23279(const Call& c) { Globals& G = *now_; (void)c;     Value k_120044 = c[0]; 
return glue({({ const Value t297429 = ({ Value t297427; t297427 = ({ const Value t297428 = element(G.SAY3_2111, k_120044); if (t297428.none()) goto L297426; element(t297428, 0.0); }); L297426: t297427; }); truthy(t297429) ? t297429 : TX(2); }), TX(2919), ({ Value t297433 = ({ const Value t297430 = element(get(element(G.SITES_2121, k_120044), NM(65), SITE(200377)), 0.0); invoke(t297430, NM(2152), SITE(200378), nullptr, uint32_t(0)); }); add(t297433, ({ const Value t297431 = get(element(G.SITES_2121, k_120044), NM(65), SITE(200379)); ({ const Value t297432[] = {Value(1.0)}; invoke(t297431, NM(232), SITE(200380), t297432, uint32_t(1)); }); })); }), (truthy(({ const Value t297434 = element(G.LANDOF_6508, k_120044); truthy(t297434) ? t297434 : get(element(G.SITES_2121, k_120044), NM(79), SITE(200381)); })) ? TX(2) : TX(19329))});
}
// vols 189277
Value f23308(Value l_120085) { 
return ({ const Value t297640 = ({ const Value t297638 = l_120085; ({ const Value t297639[] = {Value(function(w23309, "", 1, {}, 2))}; invoke(t297638, NM(16), SITE(200575), t297639, uint32_t(1)); }); }); ({ const Value t297641[] = {TX(2)}; invoke(t297640, NM(17), SITE(200576), t297641, uint32_t(1)); }); });
}
// function 189313
Value w23332(const Call& c) { Globals& G = *now_; (void)c;     Value p_120120 = c[0]; Value i_120121 = c[1]; 
return ({ const Value t297812[] = {p_120120, i_120121, TX(9)}; call(G.padPart_6754, undefined, t297812, uint32_t(3)); });
}
// site 190040
Value w23442(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6506, NM(1856), SITE(201255));
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f110, "mould.js:23 glows"}, {(const void*)w110, "mould.js:23 glows"},
{(const void*)w223, "germanyview.js:122 function"},
{(const void*)f283, "window.js:20 ink2"},
{(const void*)w347, "road.js:73 function"},
{(const void*)f398, "road.js:168 free4"},
{(const void*)f407, "road.js:19 has10"},
{(const void*)f443, "road.js:50 ok2"}, {(const void*)w443, "road.js:50 ok2"},
{(const void*)w600, "carpipes.js:24 function"},
{(const void*)f649, "carart.js:1275 moto"},
{(const void*)f698, "carart.js:1388 sits2"},
{(const void*)w868, "figure.js:208 phone"},
{(const void*)f1062, "stationroom.js:73 I2"}, {(const void*)w1062, "stationroom.js:73 I2"},
{(const void*)w1169, "restplace.js:42 function"},
{(const void*)g1219, "stationlocal.js:58 function"}, {(const void*)w1219, "stationlocal.js:58 function"},
{(const void*)w1332, "stationlocal.js:126 function"},
{(const void*)w1346, "stationlocal.js:133 function"},
{(const void*)g1464, "stationwild.js:36 function"}, {(const void*)w1464, "stationwild.js:36 function"},
{(const void*)w1483, "stationwild.js:45 function"},
{(const void*)g1597, "stationrest.js:62 function"}, {(const void*)w1597, "stationrest.js:62 function"},
{(const void*)w1666, "stationmoonrest.js:38 function"},
{(const void*)g1731, "stationmoon.js:23 function"}, {(const void*)w1731, "stationmoon.js:23 function"},
{(const void*)w1801, "stationlife.js:237 function"},
{(const void*)f1900, "weather.js:241 fromReport"},
{(const void*)w1925, "shopwrecks.js:25 function"},
{(const void*)f1993, "roadpaint.js:16 far8"}, {(const void*)w1993, "roadpaint.js:16 far8"},
{(const void*)w1995, "roadpaint.js:17 function"},
{(const void*)w2008, "roadpaint.js:33 function"},
{(const void*)f2255, "roadview.js:262 flyer"},
{(const void*)f2282, "roadview.js:380 still12"},
{(const void*)w2356, "roadview.js:500 function"},
{(const void*)f2427, "roadview.js:661 banks2"},
{(const void*)f2429, "roadview.js:662 top3"},
{(const void*)f2439, "roadview.js:670 at18"},
{(const void*)f2503, "roadview.js:768 headlamp"}, {(const void*)w2503, "roadview.js:768 headlamp"},
{(const void*)f2712, "nevadaview.js:63 rigTrailer"}, {(const void*)w2712, "nevadaview.js:63 rigTrailer"},
{(const void*)w2791, "nevadaland.js:64 function"},
{(const void*)w2983, "stalls.js:30 function"},
{(const void*)f3027, "asiaview.js:109 tower3"},
{(const void*)f3082, "asiaview.js:388 r"},
{(const void*)f3156, "africaplaces.js:41 R5"},
{(const void*)w3179, "africaplaces.js:97 function"},
{(const void*)f3215, "floridaview.js:91 ok2"},
{(const void*)w3235, "floridaview.js:306 function"},
{(const void*)f3243, "floridaview.js:321 tar2"}, {(const void*)w3243, "floridaview.js:321 tar2"},
{(const void*)w3309, "grains.js:7 fly2"},
{(const void*)f3313, "moonlock.js:32 airLevel"},
{(const void*)w3449, "mooncity.js:129 function"},
{(const void*)w3470, "mooncity.js:150 function"},
{(const void*)f3472, "mooncity.js:164 basalt"},
{(const void*)f3579, "moonlockview.js:37 lockWalls"},
{(const void*)f3589, "moonlockview.js:71 G21"},
{(const void*)w3595, "moonlockview.js:89 function"},
{(const void*)f3701, "japankit.js:144 path4"},
{(const void*)f3736, "japantokyo.js:47 seen2"},
{(const void*)w3780, "japantokyo.js:135 function"},
{(const void*)w3845, "japantokyo.js:231 function"},
{(const void*)f3914, "japansights.js:85 bigferry"}, {(const void*)w3914, "japansights.js:85 bigferry"},
{(const void*)f3937, "japanroad.js:14 farwall"},
{(const void*)w3938, "japanroad.js:16 function"},
{(const void*)f3944, "japanroad.js:24 H6"},
{(const void*)w4111, "earth.js:73 function"},
{(const void*)f4193, "roofs.js:152 wordMesh"},
{(const void*)w4210, "gallery.js:17 function"},
{(const void*)f4298, "mend.js:24 join2"},
{(const void*)f4304, "canyon.js:12 nose"},
{(const void*)w4377, "form3.js:69 function"},
{(const void*)w4399, "form3.js:102 function"},
{(const void*)w4786, "skin.js:22 function"},
{(const void*)f4862, "solid.js:55 thin3"},
{(const void*)w4939, "solid.js:90 function"},
{(const void*)f4959, "solid.js:116 leaf4"},
{(const void*)w5005, "solid.js:153 function"},
{(const void*)w5006, "solid.js:153 function"},
{(const void*)w5167, "sides.js:10 function"},
{(const void*)w5231, "order.js:12 function"},
{(const void*)f5310, "board.js:76 course"},
{(const void*)f5311, "board.js:77 X"},
{(const void*)f5355, "rivals.js:35 field4"},
{(const void*)f5358, "rivals.js:46 weigh"},
{(const void*)w5368, "builder.js:25 function"},
{(const void*)f5390, "builder.js:90 put8"},
{(const void*)f5431, "builder.js:18 cost"},
{(const void*)f5439, "builder.js:35 buildable"},
{(const void*)f5667, "career.js:467 mk"},
{(const void*)w5890, "shoprudy.js:40 function"},
{(const void*)f5916, "shopmarta.js:15 still7"}, {(const void*)w5916, "shopmarta.js:15 still7"},
{(const void*)w5984, "shopollie.js:65 function"},
{(const void*)f6047, "shopdrive.js:28 still9"}, {(const void*)w6047, "shopdrive.js:28 still9"},
{(const void*)f6149, "shophome.js:107 extras3"}, {(const void*)w6149, "shophome.js:107 extras3"},
{(const void*)w6181, "shopshed.js:123 function"},
{(const void*)w6225, "shopshed.js:186 function"},
{(const void*)w6306, "shopshed.js:269 at"},
{(const void*)w6454, "shopacts.js:147 at"},
{(const void*)f6534, "shopbig.js:12 start2"},
{(const void*)w6541, "shopbig.js:17 fx"},
{(const void*)w6545, "shopbig.js:24 at"},
{(const void*)w6554, "shopbig.js:34 function"},
{(const void*)f6596, "storynear.js:70 near14"},
{(const void*)f6606, "storyart.js:153 CRASH"},
{(const void*)w6625, "careerfield.js:15 function"},
{(const void*)w6852, "draw.js:208 function"},
{(const void*)w7035, "dials2.js:186 max"},
{(const void*)w7090, "dials2.js:329 function"},
{(const void*)w7163, "dials.js:37 gone"},
{(const void*)f7171, "dials.js:51 Y"},
{(const void*)w7205, "dials.js:112 ticks"},
{(const void*)w7259, "dials.js:191 function"},
{(const void*)w7287, "dials.js:276 top"},
{(const void*)f7308, "dials.js:317 rnd5"},
{(const void*)w7337, "dials.js:381 Y"},
{(const void*)w7396, "dials.js:442 back"},
{(const void*)w7541, "clocks.js:217 under"},
{(const void*)w7613, "report.js:17 function"},
{(const void*)w7660, "ready.js:22 function"},
{(const void*)w7687, "roadshape.js:41 usual"},
{(const void*)w7725, "motion.js:131 edges"},
{(const void*)w7727, "motion.js:141 glint"},
{(const void*)w7895, "germanyview.js:6 area"},
{(const void*)w7954, "germanchurches.js:12 gothic"},
{(const void*)w7964, "germanchurches.js:36 draw"},
{(const void*)w8055, "pumproofs.js:33 bandsOf"},
{(const void*)w8261, "germanysights.js:4 river2"},
{(const void*)w8374, "germanyland.js:43 slab"},
{(const void*)w8389, "germanyland.js:59 quay"},
{(const void*)w8420, "germanyland.js:162 r"},
{(const void*)w8503, "germanylittles.js:82 cafe"},
{(const void*)w8574, "roadlean.js:8 two2"},
{(const void*)w8578, "roadlean.js:13 at2"},
{(const void*)w8774, "carart.js:1312 function"},
{(const void*)w8801, "carart.js:1337 function"},
{(const void*)w8826, "roadfine.js:42 steers"},
{(const void*)w8845, "roadfine.js:75 seated"},
{(const void*)w8893, "roadhorn.js:26 yard"},
{(const void*)w8987, "roadclose.js:46 function"},
{(const void*)w9001, "roadclose.js:79 horn"},
{(const void*)w9289, "figure.js:31 stretch"},
{(const void*)w9328, "figure.js:71 cry"},
{(const void*)w9336, "figure.js:79 shove"},
{(const void*)w9364, "figure.js:107 downdog"},
{(const void*)w9400, "fauna.js:11 blend3"},
{(const void*)w9439, "wildkin.js:139 monkeyWalk"},
{(const void*)w9479, "roadside.js:51 function"},
{(const void*)w9499, "roadside.js:90 function"},
{(const void*)w9568, "stationroom.js:26 function"},
{(const void*)w9663, "roadstop.js:132 function"},
{(const void*)w9673, "roadstop.js:139 bring"},
{(const void*)g9778, "stationplays.js:81 function"}, {(const void*)w9778, "stationplays.js:81 function"},
{(const void*)g9811, "stationplays.js:102 function"}, {(const void*)w9811, "stationplays.js:102 function"},
{(const void*)g9816, "stationplays.js:105 function"}, {(const void*)w9816, "stationplays.js:105 function"},
{(const void*)g9840, "stationplays.js:116 function"}, {(const void*)w9840, "stationplays.js:116 function"},
{(const void*)w10032, "stationlife.js:229 toner"},
{(const void*)w10048, "stationlife.js:248 oval"},
{(const void*)w10079, "stationlife.js:263 bin"},
{(const void*)w10180, "shopwrecks.js:1 spud"},
{(const void*)w10309, "roadage.js:116 function"},
{(const void*)w10314, "roadage.js:121 function"},
{(const void*)w10353, "roadage.js:172 function"},
{(const void*)w10374, "cloudpaint.js:82 grown3"},
{(const void*)w10380, "cloudpaint.js:106 med"},
{(const void*)w10407, "cloudpaint.js:184 ac"},
{(const void*)w10453, "clouds.js:157 make6"},
{(const void*)w10517, "weather.js:219 winter"},
{(const void*)w10544, "wild.js:47 P15"},
{(const void*)w10549, "wild.js:57 seat"},
{(const void*)w10565, "wild.js:80 draw"},
{(const void*)w10683, "shopthings.js:22 in"},
{(const void*)w10760, "shopthings.js:124 dog"},
{(const void*)w10774, "shopthings.js:135 function"},
{(const void*)w10852, "roaddust.js:18 constructor"},
{(const void*)w10869, "roaddust.js:77 cloud"},
{(const void*)w11021, "sites.js:114 tyres"},
{(const void*)w11084, "sites.js:213 build"},
{(const void*)w11116, "sites.js:308 puffs2"},
{(const void*)w11119, "gate.js:8 gateOf"},
{(const void*)w11137, "roadview.js:81 function"},
{(const void*)w11139, "roadview.js:82 open"},
{(const void*)w11172, "roadview.js:149 function"},
{(const void*)w11422, "alpslittles.js:40 applecrates"},
{(const void*)w11498, "nevadaview.js:18 glow2"},
{(const void*)w11738, "nevadaregions.js:31 species"},
{(const void*)f11836, "nevadasights.js:68 y"},
{(const void*)w11898, "nevadasights.js:141 hillletter"},
{(const void*)w11942, "nevadalittles.js:22 function"},
{(const void*)w11943, "nevadalittles.js:23 flock"},
{(const void*)w12084, "nevadacity.js:11 function"},
{(const void*)w12154, "nevada.js:52 species"},
{(const void*)w12182, "africaplants.js:23 maize"},
{(const void*)w12187, "africaplants.js:27 tuft"},
{(const void*)w12260, "africalittles.js:36 each"},
{(const void*)w12404, "africaview.js:62 tea"},
{(const void*)w12554, "asiaview.js:17 text"},
{(const void*)w12561, "asiaview.js:30 rice"},
{(const void*)w12666, "asiaview.js:303 factory"},
{(const void*)w12672, "asiaview.js:313 function"},
{(const void*)w12709, "asiaview.js:374 netmenders"},
{(const void*)w12847, "africaplaces.js:7 shade7"},
{(const void*)w12883, "africaplaces.js:134 function"},
{(const void*)w12990, "africa.js:32 capeGreen"},
{(const void*)w13007, "africa.js:75 species"},
{(const void*)w13052, "asiabazaar.js:19 function"},
{(const void*)w13126, "asia.js:24 function"},
{(const void*)w13298, "floridaview.js:248 cabrio"},
{(const void*)w13390, "floridaplaces.js:145 starisle"},
{(const void*)w13420, "floridaplaces.js:176 cathedral"},
{(const void*)w13427, "floridaplaces.js:183 brickfort"},
{(const void*)w13450, "floridaplaces.js:209 yellowbridge"},
{(const void*)w13478, "floridaplaces.js:231 function"},
{(const void*)w13513, "floridaplaces.js:270 shellpickers"},
{(const void*)w13589, "florida.js:36 function"},
{(const void*)w13593, "florida.js:46 function"},
{(const void*)w13671, "moonplace.js:33 soundAt"},
{(const void*)w13807, "moontown.js:101 crates"},
{(const void*)w13855, "mooncity.js:43 haze"},
{(const void*)w13914, "moonlockview.js:11 role"},
{(const void*)w13991, "moonstation.js:6 pickOf2"},
{(const void*)w14024, "moonrest.js:48 function"},
{(const void*)w14025, "dreamview.js:8 begin2"},
{(const void*)w14048, "dreamview.js:107 function"},
{(const void*)f14061, "dreamview.js:119 q2"},
{(const void*)w14070, "dreamview.js:130 pts"},
{(const void*)w14251, "japantokyo.js:190 function"},
{(const void*)f14281, "japansights.js:26 pick7"},
{(const void*)w14355, "japanplaces.js:83 gassho"},
{(const void*)w14449, "japanlittles.js:96 nobori"},
{(const void*)w14506, "japanlittles.js:154 bloom2"},
{(const void*)w14576, "japan.js:91 function"},
{(const void*)w14706, "earth.js:37 fanned"},
{(const void*)f14754, "roofs.js:74 lead"},
{(const void*)w14774, "roofs.js:123 stone"},
{(const void*)f14808, "rails.js:30 W9"},
{(const void*)w14857, "canyon.js:10 ridge7"},
{(const void*)f14868, "stop.js:14 d"},
{(const void*)w14876, "backs.js:4 function"},
{(const void*)w14899, "close.js:19 function"},
{(const void*)w14995, "moon.js:91 function"},
{(const void*)f15013, "moon.js:111 at18"}, {(const void*)w15013, "moon.js:111 at18"},
{(const void*)w15102, "moon.js:158 function"},
{(const void*)w15248, "meet.js:1 STRIP"},
{(const void*)w15263, "meet.js:1 roam"},
{(const void*)w15343, "scene.js:13 function"},
{(const void*)w15349, "scene.js:29 constructor"},
{(const void*)w15352, "scene.js:33 data"},
{(const void*)w15399, "scene.js:105 function"},
{(const void*)f15449, "scene.js:185 stopAt"},
{(const void*)w15605, "scene.js:336 function"},
{(const void*)w15692, "scene.js:454 function"},
{(const void*)f15726, "sky.js:74 up6"},
{(const void*)w15801, "threewheel.js:21 function"},
{(const void*)w15893, "traffic.js:135 lid"},
{(const void*)w15977, "traffic.js:288 face"},
{(const void*)w16041, "traffic.js:416 nose"},
{(const void*)w16243, "eight.js:215 draw"},
{(const void*)w16255, "eight.js:352 dash"},
{(const void*)f16309, "young.js:16 t"},
{(const void*)w16443, "street.js:266 rear"},
{(const void*)w16504, "icons.js:103 dash"},
{(const void*)w16568, "cars3.js:28 horn"},
{(const void*)f16618, "cars3.js:459 q2"},
{(const void*)w16774, "out.js:6 function"},
{(const void*)w16818, "out.js:52 aero"},
{(const void*)w16822, "out.js:59 blown"},
{(const void*)w16841, "maker.js:7 tex"},
{(const void*)w16960, "moonview.js:75 function"},
{(const void*)w16964, "moonview.js:86 moves"},
{(const void*)w16991, "yard.js:31 ours"},
{(const void*)w17033, "others.js:39 rolls"},
{(const void*)w17056, "fall.js:8 constructor"},
{(const void*)w17108, "view.js:20 matrix"},
{(const void*)w17170, "view.js:108 function"},
{(const void*)f17176, "view.js:119 P15"},
{(const void*)w17319, "icons.js:54 door"},
{(const void*)w17347, "cab.js:7 hex10"},
{(const void*)w17351, "cab.js:13 whole2"},
{(const void*)w17617, "crash.js:15 on"},
{(const void*)w17627, "crash.js:52 slide"},
{(const void*)w17628, "crash.js:58 ground"},
{(const void*)w17732, "strip.js:92 line"},
{(const void*)w17755, "order.js:4 function"},
{(const void*)w17976, "crowd.js:256 function"},
{(const void*)w18110, "surroundlife.js:113 function"},
{(const void*)w18338, "surround.js:142 function"},
{(const void*)g18511, "station.js:131 sing"}, {(const void*)w18511, "station.js:131 sing"},
{(const void*)w18517, "station.js:142 function"},
{(const void*)w18599, "announcer.js:23 function"},
{(const void*)w18647, "announcer.js:70 function"},
{(const void*)w18657, "announcer.js:82 function"},
{(const void*)w18819, "venue.js:71 slow"},
{(const void*)f18841, "venue.js:108 day17"},
{(const void*)w18848, "venue.js:119 function"},
{(const void*)w18881, "venue.js:157 function"},
{(const void*)w18935, "board.js:74 FLAG"},
{(const void*)w18949, "wheel.js:17 ground4"},
{(const void*)w18966, "roaddock.js:21 constructor"},
{(const void*)w18967, "roaddock.js:23 ask"},
{(const void*)w18978, "roaddock.js:33 function"},
{(const void*)w19118, "tour.js:97 horn"},
{(const void*)w19218, "tilt.js:17 step"},
{(const void*)w19278, "hello.js:58 fit"},
{(const void*)w19349, "courses.js:43 at"},
{(const void*)w19397, "others.js:20 fill"},
{(const void*)w19400, "heat.js:20 rgb10"},
{(const void*)w19415, "heat.js:52 tick"},
{(const void*)w19443, "story.js:38 then"},
{(const void*)w19580, "story.js:285 with"},
{(const void*)w19739, "career.js:21 bell4"},
{(const void*)w19766, "career.js:118 worded"},
{(const void*)w19840, "career.js:298 function"},
{(const void*)w19841, "career.js:299 hornAt"},
{(const void*)w19866, "career.js:342 thirst2"},
{(const void*)w19943, "career.js:494 ok"},
{(const void*)w19948, "career.js:495 text"},
{(const void*)w19957, "career.js:497 text"},
{(const void*)w20022, "career.js:562 sell"},
{(const void*)w20109, "career.js:665 skyAt"},
{(const void*)w20125, "career.js:707 tripFuel"},
{(const void*)w20138, "career.js:825 homeSum"},
{(const void*)w20185, "career.js:971 function"},
{(const void*)w20211, "career.js:1006 function"},
{(const void*)w20232, "career.js:1013 function"},
{(const void*)w20288, "career.js:1049 function"},
{(const void*)w20356, "careerrun.js:48 function"},
{(const void*)w20472, "shopcar.js:33 function"},
{(const void*)w20478, "shopcar.js:39 inside"},
{(const void*)w20900, "shophome.js:122 at"},
{(const void*)w20945, "shophome.js:146 function"},
{(const void*)w20948, "shophome.js:146 function"},
{(const void*)w20957, "shopshed.js:5 function"},
{(const void*)w21055, "shopshed.js:154 ghost"},
{(const void*)w21100, "shopacts.js:167 onlooker"},
{(const void*)w21148, "shoplife.js:25 function"},
{(const void*)w21195, "shoplife.js:38 function"},
{(const void*)w21226, "shoplife.js:49 function"},
{(const void*)w21268, "shopvoice.js:53 choose"},
{(const void*)w21362, "shop.js:56 w"},
{(const void*)w21446, "shopview.js:19 function"},
{(const void*)w21457, "shopview.js:31 function"},
{(const void*)w21523, "shopdeal.js:83 function"},
{(const void*)w21531, "shopdeal.js:107 sold"},
{(const void*)w21638, "firstplaces.js:80 X"},
{(const void*)w21687, "firstplaces.js:160 lamps"},
{(const void*)w21741, "firstevening.js:97 function"},
{(const void*)f21753, "firstevening.js:140 wob"},
{(const void*)w21774, "firstevening.js:168 function"},
{(const void*)w21866, "tin.js:104 function"},
{(const void*)w21958, "weekcard.js:68 function"},
{(const void*)w21959, "weekcard.js:73 over"},
{(const void*)w22118, "weekcard.js:186 function"},
{(const void*)w22143, "weekcard.js:206 bake"},
{(const void*)w22228, "storyart.js:84 FLAT3"},
{(const void*)w22241, "storyart.js:92 fridge"},
{(const void*)w22288, "storyart.js:114 back"},
{(const void*)w22348, "storyart.js:140 live"},
{(const void*)w22408, "storyart.js:180 function"},
{(const void*)w22446, "storyart.js:193 bracket"},
{(const void*)w22572, "storyart.js:250 since"},
{(const void*)w22612, "storyview.js:66 back"},
{(const void*)w22616, "roadpages.js:7 cap4"},
{(const void*)w22832, "careerview.js:107 function"},
{(const void*)w22843, "careerview.js:123 done"},
{(const void*)w22845, "careerview.js:126 began"},
{(const void*)w22866, "careerview.js:147 function"},
{(const void*)w22996, "careerview.js:272 function"},
{(const void*)w22999, "careerview.js:276 function"},
{(const void*)w23101, "main.js:232 owe"},
{(const void*)w23128, "main.js:268 parks"},
{(const void*)w23164, "main.js:291 crank7"},
{(const void*)w23279, "main.js:393 function"},
{(const void*)f23308, "main.js:413 vols"},
{(const void*)w23332, "main.js:431 function"},
{(const void*)w23442, "main.js:535 site"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
