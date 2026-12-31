#include "game.hpp"
// arm3 10061
Value f58(double d_7922, double s2_7886, Value o_7880, double fat_7895, double sh3_7889, double sway2_7894, Value L3_7890) { 
double swing3_7923 = ((d_7922 > 0.0) ? (-s2_7886) : s2_7886); Value held6_7924 = ({ const bool t628 = (d_7922 > 0.0); !t628 ? Value(t628) : get(o_7880, NM(169), SITE(515)); }); Value e_7925 = listed({Value(((d_7922 * 0.265) * fat_7895)), Value((sh3_7889 - 0.27))}); Value q2_7926 = (truthy(held6_7924) ? listed({Value((d_7922 * 0.16)), Value((sh3_7889 - 0.06))}) : listed({Value(((d_7922 * (0.25 - (0.03 * std::fabs(swing3_7923)))) * fat_7895)), Value(((sh3_7889 - 0.5) + (0.07 * Jmax(0.0, swing3_7923))))}));
(void)({ Value t629 = listed({listed({Value((((d_7922 * 0.185) * fat_7895) + sway2_7894)), Value((sh3_7889 - 0.04))}), e_7925, q2_7926}); f54(t629, 0.085, (truthy(get(o_7880, NM(100), SITE(518))) ? get(o_7880, NM(89), SITE(516)) : get(o_7880, NM(91), SITE(517))), L3_7890); });
if (truthy(get(o_7880, NM(100), SITE(519)))) {
(void)({ Value t630 = listed({listed({Value((((d_7922 * 0.185) * fat_7895) + sway2_7894)), Value((sh3_7889 - 0.04))}), listed({Value(((d_7922 * 0.235) * fat_7895)), Value((sh3_7889 - 0.18))})}); f54(t630, 0.1, get(o_7880, NM(91), SITE(520)), L3_7890); });
}
(void)({ Value t631 = element(q2_7926, 0.0); Value t632 = element(q2_7926, 1.0); f55(t631, t632, 0.042, 0.042, get(o_7880, NM(89), SITE(521)), L3_7890); });
if (truthy(({ const bool t633 = (d_7922 < 0.0); !t633 ? Value(t633) : get(o_7880, NM(166), SITE(522)); }))) {
{
(void)f54(listed({q2_7926, listed({element(q2_7926, 0.0), Value((num(element(q2_7926, 1.0)) - 0.1))})}), 0.02, TX(92), L3_7890);
(void)({ Value t635 = listed({listed({Value((num(element(q2_7926, 0.0)) - 0.11)), Value((num(element(q2_7926, 1.0)) - 0.1))}), listed({add(element(q2_7926, 0.0), Value(0.11)), Value((num(element(q2_7926, 1.0)) - 0.1))}), listed({add(element(q2_7926, 0.0), Value(0.12)), Value((num(element(q2_7926, 1.0)) - 0.34))}), listed({Value((num(element(q2_7926, 0.0)) - 0.12)), Value((num(element(q2_7926, 1.0)) - 0.34))})}); f56(t635, ({ const Value t634 = get(o_7880, NM(167), SITE(523)); truthy(t634) ? t634 : TX(93); }), L3_7890); });
}
}
return q2_7926;
}
// function 10798
Value w105(const Call& c) { (void)c;     Value q2_8318 = c[0]; 
return Value((truthy(q2_8318) ? ({ Value t1103 = element(q2_8318, 1.0); (num(t1103) - num(element(q2_8318, 0.0))); }) : 1.0));
}
// onThings 10874
Value f106(Value c2_8325, Value f3_8326) { 
Value O2_8327 = ({ const Value t1104 = global(NM(51), SITE(776)); ({ const Value t1105[] = {c2_8325}; invoke(t1104, NM(232), SITE(777), t1105, uint32_t(1)); }); }); Value was_8328 = Value(object()); Value soft9_8329 = construct(global(NM(233), SITE(778)), nullptr, uint32_t(0));

Value glows_8332 = Value(function(w110, "glows", 1, {soft9_8329}, 2));
(void)f107(TX(106), Value(function(w111, "", 0, {O2_8327, soft9_8329}, 0)), c2_8325, was_8328);
(void)f108(TX(107), glows_8332, c2_8325, O2_8327, was_8328);
(void)f108(TX(108), glows_8332, c2_8325, O2_8327, was_8328);
(void)f108(TX(109), Value(function(w113, "", 2, {}, 2)), c2_8325, O2_8327, was_8328);
{ Finally fin_1106([&] {
for (Walk t1107(listed({TX(106), TX(107), TX(108), TX(109)})); t1107.next();) { Value k_8349 = t1107.now();
if (isIn(k_8349, was_8328)) {
(void)({ const Value t1108 = element(was_8328, k_8349); put(c2_8325, k_8349, t1108); t1108; });
} else {
(void)eraseAt(c2_8325, k_8349);
}
}
});
{
(void)call(f3_8326, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 10881
Value w109(const Call& c) { (void)c; Value self = c.self;  const Value own9_8337 = c.fn->held_()[0]; const Value O2_8327 = c.fn->held_()[1]; const Value k_8335 = c.fn->held_()[2]; const Value light5_8336 = c.fn->held_()[3];  Value a2_8338 = restArgs(c, 0); 
Value go4_8339 = ({ const Value t1115 = own9_8337; truthy(t1115) ? t1115 : element(O2_8327, k_8335); });
if ((!equal(get(self, NM(237), SITE(787)), TX(110)) || !truthy(({ const Value t1116[] = {self, a2_8338}; call(light5_8336, undefined, t1116, uint32_t(2)); })))) {
{
(void)({ const Value t1117 = go4_8339; ({ const Value t1118[] = {self, a2_8338}; invoke(t1117, NM(238), SITE(788), t1118, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t1119 = TX(111); set(self, NM(237), t1119, SITE(789)); t1119; });
{ Finally fin_1120([&] {
(void)({ const Value t1121 = TX(110); set(self, NM(237), t1121, SITE(790)); t1121; });
});
{
(void)({ const Value t1122 = go4_8339; ({ const Value t1123[] = {self, a2_8338}; invoke(t1122, NM(238), SITE(791), t1123, uint32_t(2)); }); });
}
}
return undefined;
}
// plant 10936
Value w117(const Call& c) { (void)c;   Box* M7_8356 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8353 = c.fn->held_()[1]; const Value out10_8354 = c.fn->held_()[2]; const Value X_8351 = c.fn->held_()[3]; const Value Y_8352 = c.fn->held_()[4];  Value c2_8375 = c[0]; Value a2_8376 = c[1]; Value b_8377 = c[2]; Value d_8378 = c[3]; Value e_8379 = c[4]; 
(void)(M7_8356->v = null);
Value p_8380 = f115(c2_8375, a2_8376, b_8377, M7_8356); Value q2_8381 = f115(c2_8375, d_8378, e_8379, M7_8356);
if ((!truthy(only2_8353) || equal(c2_8375, only2_8353))) {
(void)({ const Value t1169 = ({ const Value t1168 = out10_8354; Value t1167 = get(t1168, NM(249), SITE(819)); if (!truthy(t1167)) { t1167 = Value(array()); set(t1168, NM(249), t1167, SITE(820)); } t1167; }); ({ const Value t1170[] = {listed({({ const Value t1171[] = {element(p_8380, 0.0)}; call(X_8351, undefined, t1171, uint32_t(1)); }), ({ const Value t1172[] = {element(q2_8381, 0.0)}; call(X_8351, undefined, t1172, uint32_t(1)); }), ({ const Value t1173[] = {element(q2_8381, 1.0)}; call(Y_8352, undefined, t1173, uint32_t(1)); }), ({ const Value t1174[] = {element(p_8380, 1.0)}; call(Y_8352, undefined, t1174, uint32_t(1)); })})}; invoke(t1169, NM(2), SITE(821), t1170, uint32_t(1)); }); });
}
return undefined;
}
// ink2 16447
Value f283(Value q2_9780, double up6_9781, Value K_9766, Value L3_9774, Value on13_9773) { if (missing(up6_9781)) up6_9781 = 0.7; 
return ({ const Value t4012 = K_9766; ({ const Value t4013[] = {({ const Value t4014 = K_9766; ({ const Value t4015[] = {({ const Value t4016 = L3_9774; ({ const Value t4017[] = {({ const Value t4018 = q2_9780; ({ const Value t4019[] = {Value(function(w284, "", 2, {}, 2))}; invoke(t4018, NM(16), SITE(2561), t4019, uint32_t(1)); }); })}; invoke(t4016, NM(296), SITE(2562), t4017, uint32_t(1)); }); }), ({ const Value t4020 = q2_9780; ({ const Value t4021[] = {Value(function(w285, "", 1, {Value(up6_9781)}, 2))}; invoke(t4020, NM(16), SITE(2563), t4021, uint32_t(1)); }); }), on13_9773}; invoke(t4014, NM(263), SITE(2564), t4015, uint32_t(3)); }); })}; invoke(t4012, NM(262), SITE(2565), t4013, uint32_t(1)); }); });
}
// function 20570
Value w345(const Call& c) { (void)c;   const Value c2_10097 = c.fn->held_()[0];  Value q2_10284 = c[0]; 
return Value(({ Value t5134 = get(q2_10284, NM(119), SITE(3242)); equal(t5134, get(c2_10097, NM(119), SITE(3243))); }));
}
// function 20721
Value w379(const Call& c) { (void)c;   const Value base10_10155 = c.fn->held_()[0]; const Value cuts2_10158 = c.fn->held_()[1];  Value x2_10382 = c[0]; 
Value v_10383 = ({ const Value t5232 = base10_10155; truthy(t5232) ? t5232 : Value(999.0); });
for (Walk t5233(cuts2_10158); t5233.next();) { const Value t5234 = listOf(t5233.now()); Value a2_10384 = element(t5234, 0.0); Value q2_10385 = element(t5234, 1.0); Value b_10386 = element(t5234, 2.0);
if ((less(x2_10382, a2_10384, 3) && less(x2_10382, b_10386, 0))) {
(void)(v_10383 = Value(Jmin(num(v_10383), num(q2_10385))));
}
}
return (equal(v_10383, Value(999.0)) ? Value(0.0) : v_10383);
}
// seek 20966
Value w472(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_10680 = c[0]; Value from3_10681 = c[1]; 
{ double j_10682 = std::floor((num(from3_10681) / G.J2_801)); double n3_10683 = 0.0;
for (; (n3_10683 < 60.0); (j_10682 = (j_10682 + 1.0)), (n3_10683 = (n3_10683 + 1.0))) {
for (Walk t5632(f399(Value(j_10682), journeys9_10038, JOURNEYS_10032, seed2_10028)); t5632.next();) { Value c2_10684 = t5632.now();
if ((equal(get(c2_10684, NM(119), SITE(3660)), type_10680) && less(get(c2_10684, NM(128), SITE(3661)), from3_10681, 1))) {
return get(c2_10684, NM(128), SITE(3662));
}
}
} }
return null;
}
// function 22030
Value w528(const Call& c) { (void)c;     Value e_11171 = c[0]; 
return get(e_11171, NM(454), SITE(4206));
}
// function 22329
Value w543(const Call& c) { (void)c;     Value x2_11303 = c[0]; 
return x2_11303;
}
// inside5 24150
Value f568(Value p_11506, Value q2_11507) { 
double a2_11508 = ({ double t7325 = ({ Value t7323 = get(p_11506, NM(78), SITE(4954)); (num(t7323) - num(get(p_11506, NM(202), SITE(4955)))); }); Jmax(t7325, ({ Value t7324 = get(q2_11507, NM(78), SITE(4956)); (num(t7324) - num(get(q2_11507, NM(202), SITE(4957)))); })); }); double b_11509 = ({ Value t7328 = ({ Value t7326 = get(p_11506, NM(78), SITE(4958)); add(t7326, get(p_11506, NM(202), SITE(4959))); }); Jmin(num(t7328), num(({ Value t7327 = get(q2_11507, NM(78), SITE(4960)); add(t7327, get(q2_11507, NM(202), SITE(4961))); }))); });
if ((b_11509 <= a2_11508)) {
return null;
}
double ya_11511 = f569(a2_11508, q2_11507, p_11506); double yb_11512 = f569(b_11509, q2_11507, p_11506); double side7_11513 = (((ya_11511 + yb_11512) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(95), {Value((num(({ Value t7329 = get(p_11506, NM(4), SITE(4962)); add(t7329, get(q2_11507, NM(4), SITE(4963))); })) - Jmin((ya_11511 * side7_11513), (yb_11512 * side7_11513)))), Value(side7_11513), Value((b_11509 - a2_11508)), Value(({ Value t7330 = get(q2_11507, NM(78), SITE(4964)); less(t7330, get(p_11506, NM(78), SITE(4965)), 1); }))});
}
// function 28838
Value w747(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_12004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value name_12005 = c.fn->held_()[1]; const Value base10_12027 = c.fn->held_()[2]; const Value other2_12029 = c.fn->held_()[3]; const Value pat_12028 = c.fn->held_()[4]; const bool fine_12019 = truthy(c.fn->held_()[5]); const bool close3_12021 = truthy(c.fn->held_()[6]); const Value id_12016 = c.fn->held_()[7]; const Value given3_12026 = c.fn->held_()[8]; const Value suit2_12024 = c.fn->held_()[9]; const double drop3_12051 = num(c.fn->held_()[10]); const Value q2_12010 = c.fn->held_()[11]; const Value o_12009 = c.fn->held_()[12]; const double m3_12013 = num(c.fn->held_()[13]);   
return ({ const Value t9876[] = {c2_12004->v, glue({name_12005, TX(583), base10_12027, TX(583), other2_12029, TX(583), pat_12028, TX(583), Value(fine_12019), Value(close3_12021), TX(583), Value(Jmod(num(id_12016), 997.0)), TX(583), Value((truthy(given3_12026) ? 1.0 : 0.0)), (truthy(suit2_12024) ? TX(589) : TX(2)), TX(583), ({ const Value t9877 = Value(drop3_12051); ({ const Value t9878[] = {Value(2.0)}; invoke(t9877, NM(194), SITE(6447), t9878, uint32_t(1)); }); })}), listed({Value((-1.55)), Value(0.0), Value(0.85), Value(1.42)}), f745(Value(function(w748, "", 0, {base10_12027, Value(reinterpret_cast<uint64_t>(c2_12004), 0), q2_12010, Value(fine_12019), suit2_12024, pat_12028, other2_12029, id_12016, o_12009, Value(drop3_12051), Value(close3_12021), Value(m3_12013)}, 2)), c2_12004)}; call(G.still4_1107, undefined, t9876, uint32_t(4)); });
}
// s2 30420
Value f788(double off3_12716, double S37_12717, bool go4_12691, double f3_12707, double ph_12692) { Globals& G = *now_; 
if (!go4_12691) {
return listed({Value((truthy(f3_12707) ? 0.025 : 0.0)), Value(0.0)});
}
double p_12718 = Jmod((ph_12692 + off3_12716), 1.0);
return ((p_12718 < 0.62) ? listed({Value((S37_12717 * (1.0 - ((2.0 * p_12718) / 0.62)))), Value(0.0)}) : listed({Value((S37_12717 * ((-1.0) + ((2.0 * (p_12718 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11894[] = {Value((((p_12718 - 0.62) / 0.38) * num(G.PI5_1144)))}; call(G.sin4_1139, undefined, t11894, uint32_t(1)); }))))}));
}
// function 33615
Value w939(const Call& c) { (void)c;   const Value i_13684 = c.fn->held_()[0]; const Value ink2_13692 = c.fn->held_()[1]; const Value z_13710 = c.fn->held_()[2];  Value K2_13721 = c[0]; 
return ({ const Value t14316 = f889(K2_13721, i_13684, ink2_13692, undefined); ({ const Value t14317[] = {z_13710}; call(t14316, undefined, t14317, uint32_t(1)); }); });
}
// function 33668
Value w958(const Call& c) { (void)c;   const Value name_13757 = c.fn->held_()[0]; const Value X_13761 = c.fn->held_()[1]; const Value h4_13760 = c.fn->held_()[2]; const Value q2_13756 = c.fn->held_()[3]; const Value i_13684 = c.fn->held_()[4];  Value K2_13764 = c[0]; Value B13_13765 = c[1]; 
return f961(K2_13764, B13_13765, name_13757, X_13761, h4_13760, add(q2_13756, ({ const Value t14423 = get(i_13684, NM(136), SITE(9324)); truthy(t14423) ? t14423 : Value(0.0); })));
}
// function 34405
Value w1039(const Call& c) { (void)c;     Value a2_14040 = c[0]; 
return ({ const Value t15629 = a2_14040; ({ const Value t15630[] = {Value((-1.0))}; invoke(t15629, NM(964), SITE(10006), t15630, uint32_t(1)); }); });
}
// function 35858
Value w1257(const Call& c) { (void)c;   const Value a2_14506 = c.fn->held_()[0];  Value q2_14511 = c[0]; 
return Value(!equal(q2_14511, a2_14506));
}
// function 36242
static Sleeper g1290(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_14579 = c.fn->held_()[0]; const Value g_14581 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19622 = S37_14579; ({ const Value t19623[] = {Value(1.0)}; invoke(t19622, NM(894), SITE(12746), t19623, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19624 = g_14581; ({ const Value t19625[] = {Value((num(element(get(S37_14579, NM(347), SITE(12747)), 0.0)) - 4.0)), get(G.Z_1366, NM(141), SITE(12748)), made(SHAPE(208), {Value(0.8)})}; invoke(t19624, NM(958), SITE(12749), t19625, uint32_t(3)); }); })});
co_return undefined;
}
Value w1290(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1290(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37328
static Sleeper g1415(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14940 = c[0]; 
Value T5_14941 = ({ const Value t21794 = get(S37_14940, NM(909), SITE(14156)); ({ const Value t21795[] = {S37_14940, get(S37_14940, NM(7), SITE(14157))}; invoke(t21794, NM(999), SITE(14158), t21795, uint32_t(2)); }); });
if (!truthy(T5_14941)) {
co_return undefined;
}
Value a2_14942 = ({ const Value t21796 = S37_14940; ({ const Value t21797[] = {({ const Value t21798 = S37_14940; ({ const Value t21799[] = {TX(782), TX(991), TX(766), TX(812), TX(40)}; invoke(t21798, NM(959), SITE(14159), t21799, uint32_t(5)); }); }), ({ const Value t21800 = S37_14940; ({ const Value t21801[] = {TX(13), TX(9)}; invoke(t21800, NM(959), SITE(14160), t21801, uint32_t(2)); }); })}; invoke(t21796, NM(960), SITE(14161), t21797, uint32_t(2)); }); }); const Value t21803 = listOf(({ const Value t21802[] = {T5_14941}; call(G.seats_1354, undefined, t21802, uint32_t(1)); })); Value q2_14943 = element(t21803, 0.0);
(void)({ const Value t21804 = ({ 0.0; undefined; }); set(a2_14942, NM(58), t21804, SITE(14162)); t21804; });
(void)(co_await Each{({ const Value t21805 = a2_14942; ({ const Value t21806[] = {element(q2_14943, 0.0), element(q2_14943, 1.0), G.slow2_1360}; invoke(t21805, NM(958), SITE(14163), t21806, uint32_t(3)); }); })});
(void)({ const Value t21807 = element(q2_14943, 2.0); set(a2_14942, NM(144), t21807, SITE(14164)); t21807; });
Value k_14944 = ({ const Value t21808 = S37_14940; ({ const Value t21809[] = {TX(1372), Value((num(get(T5_14941, NM(7), SITE(14165))) - 0.2)), Value((G.TZ_1320 - 0.06)), made(SHAPE(232), {Value(0.77), ({ const Value t21810 = S37_14940; ({ const Value t21811[] = {TX(1373), TX(1374), TX(1346)}; invoke(t21810, NM(959), SITE(14166), t21811, uint32_t(3)); }); })})}; invoke(t21808, NM(967), SITE(14167), t21809, uint32_t(4)); }); });
(void)({ const Value t21813 = ({ const Value t21812 = TX(969); set(a2_14942, NM(143), t21812, SITE(14168)); t21812; }); set(a2_14942, NM(486), t21813, SITE(14169)); t21813; });
{ double i_14945 = 0.0;
for (; ({ double t21817 = i_14945; less(Value(t21817), ({ const Value t21815 = S37_14940; ({ const Value t21816[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t21815, NM(959), SITE(14170), t21816, uint32_t(3)); }); }), 0); }); (i_14945 = (i_14945 + 1.0))) {
{
Value p_14946 = ({ const Value t21818 = S37_14940; ({ const Value t21819[] = {TX(1269), TX(1113), TX(969), TX(1114), ((i_14945 > 3.0) ? TX(1115) : TX(969))}; invoke(t21818, NM(959), SITE(14171), t21819, uint32_t(5)); }); });
(void)({ const bool t21820 = equal(p_14946, TX(1113)); set(k_14944, NM(992), Value(t21820), SITE(14172)); t21820; });
(void)(co_await Each{({ const Value t21821 = a2_14942; ({ const Value t21822[] = {p_14946, (equal(p_14946, TX(1115)) ? ({ const Value t21823 = S37_14940; ({ const Value t21824[] = {Value(10.0), Value(20.0)}; invoke(t21823, NM(145), SITE(14173), t21824, uint32_t(2)); }); }) : ({ const Value t21825 = S37_14940; ({ const Value t21826[] = {Value(4.0), Value(9.0)}; invoke(t21825, NM(145), SITE(14174), t21826, uint32_t(2)); }); })), made(SHAPE(122), {(equal(p_14946, TX(1269)) ? TX(770) : (equal(p_14946, TX(1113)) ? TX(787) : (equal(p_14946, TX(1114)) ? TX(68) : ({ 0.0; undefined; })))), get(k_14944, NM(170), SITE(14175))})}; invoke(t21821, NM(962), SITE(14176), t21822, uint32_t(3)); }); })});
(void)({ const bool t21827 = false; set(k_14944, NM(992), Value(t21827), SITE(14177)); t21827; });
}
} }
(void)({ const double t21828 = 0.0; set(a2_14942, NM(486), Value(t21828), SITE(14178)); t21828; });
(void)({ const bool t21829 = true; set(k_14944, NM(968), Value(t21829), SITE(14179)); t21829; });
(void)(co_await Each{({ const Value t21830 = a2_14942; ({ const Value t21831[] = {TX(825), Value(3.0)}; invoke(t21830, NM(962), SITE(14180), t21831, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21832 = a2_14942; ({ const Value t21833[] = {Value(0.0), G.slow2_1360}; invoke(t21832, NM(964), SITE(14181), t21833, uint32_t(2)); }); })});
co_return undefined;
}
Value w1415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37487
Value w1432(const Call& c) { (void)c;     Value a2_14990 = c[0]; 
return ({ const Value t22217 = ({ 0.0; undefined; }); set(a2_14990, NM(58), t22217, SITE(14405)); t22217; });
}
// function 37609
static Sleeper g1453(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15037 = c[0]; 
Value T5_15038 = ({ const Value t22507 = get(S37_15037, NM(909), SITE(14589)); ({ const Value t22508[] = {S37_15037, get(S37_15037, NM(7), SITE(14590))}; invoke(t22507, NM(999), SITE(14591), t22508, uint32_t(2)); }); });
if (!truthy(T5_15038)) {
co_return undefined;
}
Value v_15039 = ({ const Value t22509 = S37_15037; ({ const Value t22510[] = {({ Obj* t22511 = object(6); copyInto(t22511, ({ const Value t22512 = S37_15037; ({ const Value t22513[] = {TX(766)}; invoke(t22512, NM(949), SITE(14592), t22513, uint32_t(1)); }); })); t22511->put(NM(103), Value(0.0)); t22511->put(NM(164), Value(0.0)); t22511->put(NM(165), Value(0.0)); t22511->put(NM(163), Value(0.84)); t22511->put(NM(1010), Value(1.0)); Value{t22511}; }), TX(9), Value((G.TZ_1320 + 0.1))}; invoke(t22509, NM(960), SITE(14593), t22510, uint32_t(3)); }); }); const Value t22515 = listOf(({ const Value t22514[] = {T5_15038}; call(G.seats_1354, undefined, t22514, uint32_t(1)); })); Value p_15040 = element(t22515, 0.0); Value q2_15041 = element(t22515, 1.0);
(void)({ const Value t22516 = ({ 0.0; undefined; }); set(v_15039, NM(58), t22516, SITE(14594)); t22516; });
(void)(co_await Each{({ const Value t22517 = v_15039; ({ const Value t22518[] = {element(q2_15041, 0.0), element(q2_15041, 1.0), made(SHAPE(208), {Value(0.5)})}; invoke(t22517, NM(958), SITE(14595), t22518, uint32_t(3)); }); })});
(void)({ const Value t22519 = element(q2_15041, 2.0); set(v_15039, NM(144), t22519, SITE(14596)); t22519; });
(void)({ const Value t22521 = ({ const Value t22520 = TX(969); set(v_15039, NM(143), t22520, SITE(14597)); t22520; }); set(v_15039, NM(486), t22521, SITE(14598)); t22521; });
(void)(co_await Each{({ const Value t22522 = S37_15037; ({ const Value t22523[] = {Value(6.0)}; invoke(t22522, NM(894), SITE(14599), t22523, uint32_t(1)); }); })});
Value a2_15042 = ({ const Value t22524 = S37_15037; ({ const Value t22525[] = {({ const Value t22526 = S37_15037; ({ const Value t22527[] = {TX(40), TX(782), TX(815)}; invoke(t22526, NM(959), SITE(14600), t22527, uint32_t(3)); }); }), TX(13)}; invoke(t22524, NM(960), SITE(14601), t22525, uint32_t(2)); }); });
(void)({ const Value t22528 = ({ 0.0; undefined; }); set(a2_15042, NM(58), t22528, SITE(14602)); t22528; });
(void)(co_await Each{({ const Value t22529 = a2_15042; ({ const Value t22530[] = {Value((num(get(T5_15038, NM(7), SITE(14603))) - 2.4)), Value(24.3), G.slow2_1360}; invoke(t22529, NM(958), SITE(14604), t22530, uint32_t(3)); }); })});
(void)({ const double t22531 = 1.0; set(a2_15042, NM(144), Value(t22531), SITE(14605)); t22531; });
(void)(co_await Each{({ const Value t22532 = a2_15042; ({ const Value t22533[] = {TX(776), Value(2.4)}; invoke(t22532, NM(962), SITE(14606), t22533, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22534 = a2_15042; ({ const Value t22535[] = {element(p_15040, 0.0), element(p_15040, 1.0), G.slow2_1360}; invoke(t22534, NM(958), SITE(14607), t22535, uint32_t(3)); }); })});
(void)({ const Value t22536 = element(p_15040, 2.0); set(a2_15042, NM(144), t22536, SITE(14608)); t22536; });
(void)({ const Value t22538 = ({ const Value t22537 = TX(969); set(a2_15042, NM(143), t22537, SITE(14609)); t22537; }); set(a2_15042, NM(486), t22538, SITE(14610)); t22538; });
(void)(co_await Each{({ const Value t22539 = a2_15042; ({ const Value t22540[] = {TX(1114), Value(4.0)}; invoke(t22539, NM(962), SITE(14611), t22540, uint32_t(2)); }); })});
Value k_15043 = ({ const Value t22541 = S37_15037; ({ const Value t22542[] = {TX(1372), Value((num(get(T5_15038, NM(7), SITE(14612))) - 0.3)), Value((G.TZ_1320 - 0.06)), made(SHAPE(232), {Value(0.77), TX(1373)})}; invoke(t22541, NM(967), SITE(14613), t22542, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22543 = S37_15037; ({ const Value t22544[] = {Value(2.0)}; invoke(t22543, NM(894), SITE(14614), t22544, uint32_t(1)); }); })});
double t_15044 = 0.0;
while ((t_15044 < 1.0)) {
{
(void)(t_15044 = ({ double t22545 = t_15044; (t22545 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t22547 = ({ double t22546 = (num(get(T5_15038, NM(7), SITE(14615))) - 0.3); (t22546 + (0.55 * Jmin(1.0, t_15044))); }); set(k_15043, NM(7), Value(t22547), SITE(14616)); t22547; });
}
}
(void)(co_await Each{({ const Value t22548 = S37_15037; ({ const Value t22549[] = {Value(2.0)}; invoke(t22548, NM(894), SITE(14617), t22549, uint32_t(1)); }); })});
(void)({ const bool t22550 = true; set(k_15043, NM(992), Value(t22550), SITE(14618)); t22550; });
(void)(co_await Each{({ const Value t22551 = v_15039; ({ const Value t22552[] = {TX(1113), Value(6.0), made(SHAPE(122), {TX(787), TX(1373)})}; invoke(t22551, NM(962), SITE(14619), t22552, uint32_t(3)); }); })});
(void)({ const double t22553 = 0.0; set(v_15039, NM(486), Value(t22553), SITE(14620)); t22553; });
(void)({ const Value t22554 = TX(70); set(v_15039, NM(143), t22554, SITE(14621)); t22554; });
(void)({ const bool t22555 = true; set(k_15043, NM(968), Value(t22555), SITE(14622)); t22555; });
Value g_15045 = ({ const Value t22556 = S37_15037; ({ const Value t22557[] = {TX(98), add(get(T5_15038, NM(7), SITE(14623)), Value(0.1)), Value((G.TZ_1320 - 0.07)), made(SHAPE(296), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t22556, NM(967), SITE(14624), t22557, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22558 = v_15039; ({ const Value t22559[] = {TX(1013), Value(2.4)}; invoke(t22558, NM(962), SITE(14625), t22559, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22560 = v_15039; ({ const Value t22561[] = {add(element(get(S37_15037, NM(347), SITE(14626)), 1.0), Value(3.0)), Value((G.TZ_1320 + 0.3)), made(SHAPE(208), {Value(0.8)})}; invoke(t22560, NM(958), SITE(14627), t22561, uint32_t(3)); }); })});
(void)({ const bool t22562 = true; set(v_15039, NM(968), Value(t22562), SITE(14628)); t22562; });
(void)(co_await Each{({ const Value t22563 = a2_15042; ({ const Value t22564[] = {TX(969), Value(4.0)}; invoke(t22563, NM(962), SITE(14629), t22564, uint32_t(2)); }); })});
(void)({ const double t22565 = 0.0; set(a2_15042, NM(486), Value(t22565), SITE(14630)); t22565; });
(void)(co_await Each{({ const Value t22566 = a2_15042; ({ const Value t22567[] = {TX(212), Value(2.0)}; invoke(t22566, NM(962), SITE(14631), t22567, uint32_t(2)); }); })});
(void)({ const bool t22568 = true; set(g_15045, NM(968), Value(t22568), SITE(14632)); t22568; });
(void)(co_await Each{({ const Value t22569 = a2_15042; ({ const Value t22570[] = {TX(776), Value(4.0), made(SHAPE(210), {Value(1.0)})}; invoke(t22569, NM(962), SITE(14633), t22570, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22571 = a2_15042; ({ const Value t22572[] = {TX(884), Value(3.0)}; invoke(t22571, NM(962), SITE(14634), t22572, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22573 = a2_15042; ({ const Value t22574[] = {Value((-1.0)), G.slow2_1360}; invoke(t22573, NM(964), SITE(14635), t22574, uint32_t(2)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shift 42075
Value f1583(Value f3_15620, Value c2_15564, double bob_15583) { 
(void)({ const Value t24831 = c2_15564; invoke(t24831, NM(35), SITE(16281), nullptr, uint32_t(0)); });
if (truthy(bob_15583)) {
(void)({ const Value t24832 = c2_15564; ({ const Value t24833[] = {Value(0.0), Value(bob_15583)}; invoke(t24832, NM(200), SITE(16282), t24833, uint32_t(2)); }); });
}
(void)call(f3_15620, undefined, nullptr, uint32_t(0));
(void)({ const Value t24834 = c2_15564; invoke(t24834, NM(40), SITE(16283), nullptr, uint32_t(0)); });
return undefined;
}
// horn3 42134
Value f1589(Value c2_15564, Value q2_15570, double turn6_15589) { 
(void)({ const Value t24899 = c2_15564; invoke(t24899, NM(35), SITE(16336), nullptr, uint32_t(0)); });
if (truthy(({ const Value t24900 = get(q2_15570, NM(1045), SITE(16337)); !truthy(t24900) ? t24900 : Value((turn6_15589 < (-0.8))); }))) {
{
(void)({ const Value t24901 = c2_15564; ({ Arr* t24902 = array(1); spread(t24902, get(q2_15570, NM(1045), SITE(16338))); const Value t24902r = invoke(t24901, NM(200), SITE(16339), t24902->a, uint32_t(t24902->n)); keep(t24902); t24902r; }); });
(void)({ const Value t24903 = c2_15564; ({ const Value t24904[] = {Value((0.62 * ((-turn6_15589) - 0.8)))}; invoke(t24903, NM(597), SITE(16340), t24904, uint32_t(1)); }); });
(void)({ const Value t24905 = c2_15564; ({ const Value t24906[] = {Value((-num(element(get(q2_15570, NM(1045), SITE(16341)), 0.0)))), Value((-num(element(get(q2_15570, NM(1045), SITE(16342)), 1.0))))}; invoke(t24905, NM(200), SITE(16343), t24906, uint32_t(2)); }); });
}
}
(void)({ const Value t24907 = c2_15564; ({ const Value t24908[] = {get(q2_15570, NM(829), SITE(16344))}; invoke(t24907, NM(183), SITE(16345), t24908, uint32_t(1)); }); });
(void)({ const Value t24909 = c2_15564; invoke(t24909, NM(40), SITE(16346), nullptr, uint32_t(0)); });
return undefined;
}
// pose 42644
Value f1600(Value g_15683, Value q2_15684, Value K_15685) { Globals& G = *now_; 
Value T5_15686 = get(g_15683, NM(1029), SITE(16590)); Value B13_15687 = ({ const Value t25103 = ({ Value t25100; t25100 = ({ const Value t25101 = get(get(get(K_15685, NM(149), SITE(16591)), NM(79), SITE(16592)), NM(1057), SITE(16593)); if (t25101.none()) goto L25099; element(t25101, get(q2_15684, NM(163), SITE(16594))); }); L25099: t25100; }); truthy(t25103) ? t25103 : ({ Value t25102 = G.BEASTS_1171; element(t25102, get(q2_15684, NM(163), SITE(16595))); }); }); Value wild3_15688 = ({ Value t25104 = G.WILD2_1445; element(t25104, get(q2_15684, NM(163), SITE(16596))); }); bool still12_15689 = (!truthy(get(q2_15684, NM(131), SITE(16597))) && !truthy(get(q2_15684, NM(1058), SITE(16598)))); Value sit2_15690 = ({ const Value t25107 = ({ const Value t25106 = ({ const Value t25105 = get(T5_15686, NM(1059), SITE(16599)); !truthy(t25105) ? t25105 : Value(equal(get(q2_15684, NM(1060), SITE(16600)), TX(70))); }); !truthy(t25106) ? t25106 : Value(less(get(q2_15684, NM(804), SITE(16601)), Value(0.6), 0)); }); !truthy(t25107) ? t25107 : Value(still12_15689); }); double r_15691 = std::sin(({ double t25109 = ({ Value t25108 = get(K_15685, NM(153), SITE(16602)); (num(t25108) * (0.13 + (0.1 * num(get(q2_15684, NM(804), SITE(16603)))))); }); (t25109 + (num(get(q2_15684, NM(381), SITE(16604))) * 2.1)); })); Value hide_15692 = ({ Value t25111; t25111 = ({ const Value t25113 = ({ Value t25112 = G.HIDES_1460; element(t25112, get(q2_15684, NM(163), SITE(16605))); }); if (t25113.none()) goto L25110; element(t25113, std::floor(({ Value t25115 = get(q2_15684, NM(804), SITE(16606)); (num(t25115) * num(lengthOf(({ Value t25114 = G.HIDES_1460; element(t25114, get(q2_15684, NM(163), SITE(16607))); }), SITE(16608)))); }))); }); L25110: t25111; }); double hop2_15693 = (truthy(({ const Value t25117 = get(q2_15684, NM(679), SITE(16611)); !truthy(t25117) ? t25117 : get(T5_15686, NM(1061), SITE(16612)); })) ? ({ Value t25116 = get(T5_15686, NM(1061), SITE(16609)); (num(t25116) * std::fabs(std::sin((num(get(q2_15684, NM(264), SITE(16610))) * 0.9)))); }) : 0.0);
if (!truthy(B13_15687)) {
return null;
}
return made(SHAPE(311), {B13_15687, (truthy(sit2_15690) ? get(T5_15686, NM(1059), SITE(16613)) : get(q2_15684, NM(163), SITE(16614))), made(SHAPE(312), {get(q2_15684, NM(144), SITE(16615)), (still12_15689 ? ({ 0.0; undefined; }) : (truthy(wild3_15688) ? get(q2_15684, NM(264), SITE(16616)) : Value(({ double t25120 = ((num(get(q2_15684, NM(264), SITE(16617))) * 2.0) * M_PI); (t25120 / num(({ const Value t25119 = ({ const Value t25118[] = {get(q2_15684, NM(163), SITE(16618)), Value((!!truthy(get(q2_15684, NM(361), SITE(16619))) && !!truthy(get(q2_15684, NM(131), SITE(16620))))), get(q2_15684, NM(197), SITE(16621))}; call(G.STRIDE_1124, undefined, t25118, uint32_t(3)); }); truthy(t25119) ? t25119 : Value((0.8 * num(get(B13_15687, NM(454), SITE(16622))))); }))); })))), ({ double t25121 = (num(get(g_15683, NM(145), SITE(16623))) * 31.0); add(Value(t25121), get(q2_15684, NM(381), SITE(16624))); }), Value((!!truthy(get(q2_15684, NM(361), SITE(16625))) && !!truthy(get(q2_15684, NM(131), SITE(16626))))), (truthy(({ const Value t25122 = wild3_15688; !truthy(t25122) ? t25122 : Value(hop2_15693); })) ? Value(hop2_15693) : ({ 0.0; undefined; })), Value((((still12_15689 && !equal(get(q2_15684, NM(1060), SITE(16627)), TX(1449))) && !truthy(get(g_15683, NM(1063), SITE(16628)))) ? (num(({ const Value t25123[] = {Value(r_15691), Value(0.25), Value(0.6)}; call(G.ease_258, undefined, t25123, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t25124 = (num(get(K_15685, NM(153), SITE(16629))) * 1.4); (t25124 + (num(get(q2_15684, NM(381), SITE(16630))) * 2.0)); })), get(q2_15684, NM(197), SITE(16631)), (equal(get(q2_15684, NM(163), SITE(16634)), TX(1260)) ? ({ Value t25126 = G.COATS2_1459; element(t25126, std::floor(({ Value t25125 = get(q2_15684, NM(804), SITE(16632)); (num(t25125) * num(lengthOf(G.COATS2_1459, SITE(16633)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_15684, NM(163), SITE(16636)), TX(1260)) ? Value(Jmod(num(get(q2_15684, NM(381), SITE(16635))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_15684, NM(163), SITE(16638)), TX(1450)) ? Value((Jmod(num(get(q2_15684, NM(381), SITE(16637))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t25128; t25128 = ({ const Value t25129 = hide_15692; if (t25129.none()) goto L25127; element(t25129, 0.0); }); L25127: t25128; }), ({ Value t25131; t25131 = ({ const Value t25132 = hide_15692; if (t25132.none()) goto L25130; element(t25132, 1.0); }); L25130: t25131; }), get(T5_15686, NM(827), SITE(16639)), (equal(get(q2_15684, NM(163), SITE(16642)), TX(1254)) ? Value((truthy(({ const Value t25133 = get(q2_15684, NM(1058), SITE(16640)); truthy(t25133) ? t25133 : get(g_15683, NM(1063), SITE(16641)); })) ? 0.9 : (0.3 + (0.3 * r_15691)))) : ({ 0.0; undefined; }))})});
}
// function 43624
Value w1622(const Call& c) { (void)c;     Value p_15875 = c[0]; 
return element(p_15875, 1.0);
}
// kits 47932
Value f1753(Value L3_16905, Value lv_16726, bool tiny_16737, Value o_16718, double fin2_16728, double fin_16727, bool bare6_16729, double W9_16738, Value ink2_16732, Value ctx_16713, Value P15_16730, Value fill_16733, Value base10_16741, Value d_16720, Value tone3_16731, Value p_16721, Value inked2_16768, double u_16739, Value grey2_16752, Value edge5_16746, Value sun_16735, Value lum2_16734, Value topL_16744, Value footL_16745, Value rgb11_16751, Value night11_16766) { Globals& G = *now_; 
if (!truthy(L3_16905)) {
return undefined;
}
for (Walk t27720(L3_16905); t27720.next();) { Value q2_16906 = t27720.now();
{
if (truthy(({ const Value t27724 = ({ const bool t27722 = less(get(q2_16906, NM(1154), SITE(18379)), lv_16726, 1); t27722 ? Value(t27722) : ({ const bool t27721 = tiny_16737; !t27721 ? Value(t27721) : get(q2_16906, NM(1154), SITE(18380)); }); }); truthy(t27724) ? t27724 : ({ const Value t27723 = get(o_16718, NM(1155), SITE(18381)); !truthy(t27723) ? t27723 : get(q2_16906, NM(440), SITE(18382)); }); }))) {
continue;
}
double al_16907 = (equal(get(q2_16906, NM(1154), SITE(18384)), Value(2.0)) ? fin2_16728 : (truthy(get(q2_16906, NM(1154), SITE(18383))) ? fin_16727 : 1.0));
if ((al_16907 <= 0.0)) {
continue;
}
if (bare6_16729) {
{
(void)f1726(Value((W9_16738 * 0.8)), Value(0.8), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27725 = ink2_16732; set(ctx_16713, NM(178), t27725, SITE(18385)); t27725; });
(void)({ const Value t27726 = ctx_16713; ({ const Value t27727[] = {get(q2_16906, NM(253), SITE(18386))}; invoke(t27726, NM(183), SITE(18387), t27727, uint32_t(1)); }); });
continue;
}
}
if (!truthy(get(q2_16906, NM(4), SITE(18388)))) {
{
if (!truthy(P15_16730)) {
{
if (!truthy(({ const Value t27728 = regex(TX(1620), ""); ({ const Value t27729[] = {get(q2_16906, NM(1123), SITE(18389))}; invoke(t27728, NM(230), SITE(18390), t27729, uint32_t(1)); }); }))) {
(void)f1727(get(q2_16906, NM(253), SITE(18391)), fill_16733, Value((W9_16738 * 0.7)), Value((0.6 * al_16907)), base10_16741, ctx_16713, P15_16730, grey2_16752, edge5_16746, ink2_16732, u_16739);
}
continue;
}
}
if (equal(get(q2_16906, NM(1123), SITE(18392)), TX(1538))) {
{
(void)f1742(get(q2_16906, NM(253), SITE(18393)), (W9_16738 * 0.8), (0.9 * al_16907), undefined, P15_16730, fill_16733, base10_16741, ctx_16713, o_16718, lv_16726, d_16720, edge5_16746, grey2_16752, ink2_16732, u_16739, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751);
continue;
}
}
if (equal(get(q2_16906, NM(1123), SITE(18394)), TX(1455))) {
{
(void)({ const double t27730 = (num(base10_16741) * al_16907); set(ctx_16713, NM(30), Value(t27730), SITE(18395)); t27730; });
(void)({ const Value t27731 = TX(1621); set(ctx_16713, NM(27), t27731, SITE(18396)); t27731; });
(void)({ const Value t27732 = ctx_16713; ({ const Value t27733[] = {get(q2_16906, NM(253), SITE(18397))}; invoke(t27732, NM(181), SITE(18398), t27733, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t27735 = ({ const bool t27734 = equal(element(get(q2_16906, NM(1123), SITE(18399)), 0.0), TX(1622)); !t27734 ? Value(t27734) : get(o_16718, NM(1077), SITE(18400)); }); !truthy(t27735) ? t27735 : get(d_16720, NM(241), SITE(18401)); }))) {
{
(void)({ const Value t27736 = ctx_16713; invoke(t27736, NM(35), SITE(18402), nullptr, uint32_t(0)); });
(void)({ const Value t27737 = base10_16741; set(ctx_16713, NM(30), t27737, SITE(18403)); t27737; });
(void)({ const Value t27741 = ({ const Value t27738[] = {({ const Value t27739 = get(q2_16906, NM(1123), SITE(18404)); ({ const Value t27740[] = {Value(1.0)}; invoke(t27739, NM(231), SITE(18405), t27740, uint32_t(1)); }); })}; call(tone3_16731, undefined, t27738, uint32_t(1)); }); set(ctx_16713, NM(27), t27741, SITE(18406)); t27741; });
(void)({ const Value t27742 = ctx_16713; ({ const Value t27743[] = {get(q2_16906, NM(253), SITE(18407))}; invoke(t27742, NM(181), SITE(18408), t27743, uint32_t(1)); }); });
(void)({ const Value t27744 = ctx_16713; ({ const Value t27745[] = {get(q2_16906, NM(253), SITE(18409))}; invoke(t27744, NM(316), SITE(18410), t27745, uint32_t(1)); }); });
Value m3_16912 = ({ Value t27746 = get(p_16721, NM(964), SITE(18411)); f1639(t27746, d_16720, Jmin(3.0, (1500.0 / num(get(d_16720, NM(59), SITE(18412))))), undefined, MISSING); });
if (truthy(m3_16912)) {
(void)f1738(m3_16912, 1.0, ctx_16713, base10_16741, o_16718, P15_16730, sun_16735, lum2_16734);
}
(void)({ const Value t27747 = ctx_16713; invoke(t27747, NM(40), SITE(18413), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(element(get(q2_16906, NM(1123), SITE(18414)), 0.0), TX(1622))) {
{
(void)({ Value t27751 = get(q2_16906, NM(253), SITE(18415)); f1742(t27751, (W9_16738 * 0.5), (0.35 * al_16907), ({ const Value t27748[] = {({ const Value t27749 = get(q2_16906, NM(1123), SITE(18416)); ({ const Value t27750[] = {Value(1.0)}; invoke(t27749, NM(231), SITE(18417), t27750, uint32_t(1)); }); })}; call(tone3_16731, undefined, t27748, uint32_t(1)); }), P15_16730, fill_16733, base10_16741, ctx_16713, o_16718, lv_16726, d_16720, edge5_16746, grey2_16752, ink2_16732, u_16739, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751); });
continue;
}
}
if (equal(get(q2_16906, NM(1123), SITE(18418)), TX(1623))) {
{
if (truthy(get(P15_16730, NM(478), SITE(18419)))) {
(void)({ Value t27753 = get(q2_16906, NM(253), SITE(18420)); f1742(t27753, (W9_16738 * 0.8), (0.9 * al_16907), ({ const Value t27752[] = {get(P15_16730, NM(478), SITE(18421))}; call(tone3_16731, undefined, t27752, uint32_t(1)); }), P15_16730, fill_16733, base10_16741, ctx_16713, o_16718, lv_16726, d_16720, edge5_16746, grey2_16752, ink2_16732, u_16739, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751); });
}
continue;
}
}
if (equal(get(q2_16906, NM(1123), SITE(18422)), TX(1624))) {
{
(void)({ Value t27756 = get(q2_16906, NM(253), SITE(18423)); f1742(t27756, (W9_16738 * 0.8), (0.9 * al_16907), ({ const Value t27754[] = {({ const Value t27755 = get(P15_16730, NM(1097), SITE(18424)); truthy(t27755) ? t27755 : TX(294); })}; call(tone3_16731, undefined, t27754, uint32_t(1)); }), P15_16730, fill_16733, base10_16741, ctx_16713, o_16718, lv_16726, d_16720, edge5_16746, grey2_16752, ink2_16732, u_16739, sun_16735, lum2_16734, topL_16744, footL_16745, rgb11_16751); });
continue;
}
}
(void)({ const double t27758 = ({ double t27757 = (num(base10_16741) * al_16907); (t27757 * (equal(get(q2_16906, NM(1123), SITE(18425)), TX(1625)) ? 0.62 : 1.0)); }); set(ctx_16713, NM(30), Value(t27758), SITE(18426)); t27758; });
(void)({ const Value t27759 = f1751(get(q2_16906, NM(1123), SITE(18427)), q2_16906, night11_16766, ctx_16713, tone3_16731); set(ctx_16713, NM(27), t27759, SITE(18428)); t27759; });
(void)({ const Value t27760 = ctx_16713; ({ const Value t27761[] = {get(q2_16906, NM(253), SITE(18429))}; invoke(t27760, NM(181), SITE(18430), t27761, uint32_t(1)); }); });
(void)({ double t27762 = (W9_16738 * (equal(get(q2_16906, NM(1154), SITE(18431)), Value(2.0)) ? 0.5 : 0.65)); f1726(Value(t27762), Value(((equal(get(q2_16906, NM(1154), SITE(18432)), Value(2.0)) ? 0.6 : 0.8) * al_16907)), u_16739, ctx_16713, base10_16741); });
(void)({ const Value t27765 = (truthy(({ const Value t27763 = regex(TX(1627), ""); ({ const Value t27764[] = {get(q2_16906, NM(1123), SITE(18433))}; invoke(t27763, NM(230), SITE(18434), t27764, uint32_t(1)); }); })) ? inked2_16768 : TX(1626)); set(ctx_16713, NM(178), t27765, SITE(18435)); t27765; });
(void)({ const Value t27766 = ctx_16713; ({ const Value t27767[] = {get(q2_16906, NM(253), SITE(18436))}; invoke(t27766, NM(183), SITE(18437), t27767, uint32_t(1)); }); });
continue;
}
}
double px4_16908 = (num(get(q2_16906, NM(4), SITE(18438))) * u_16739); Value dark5_16909 = ({ const Value t27768 = regex(TX(1627), ""); ({ const Value t27769[] = {get(q2_16906, NM(1123), SITE(18439))}; invoke(t27768, NM(230), SITE(18440), t27769, uint32_t(1)); }); }); Value T5_16910 = ({ const Value t27779 = ({ Value t27771; t27771 = ({ const Value t27773 = ({ Value t27772 = G.STUFF_1543; element(t27772, get(q2_16906, NM(1123), SITE(18441))); }); if (t27773.none()) goto L27770; element(t27773, 1.0); }); L27770: t27771; }); truthy(t27779) ? t27779 : (equal(get(q2_16906, NM(1123), SITE(18448)), TX(1538)) ? (truthy(P15_16730) ? listed({({ const Value t27774[] = {get(P15_16730, NM(159), SITE(18442)), TX(1590), Value(0.55)}; call(G.mix5_1562, undefined, t27774, uint32_t(3)); }), ({ const Value t27775[] = {get(P15_16730, NM(159), SITE(18443)), TX(1590), Value(0.12)}; call(G.mix5_1562, undefined, t27775, uint32_t(3)); }), ({ const Value t27776[] = {get(P15_16730, NM(159), SITE(18444)), TX(342), Value(0.4)}; call(G.mix5_1562, undefined, t27776, uint32_t(3)); })}) : null) : listed({({ const Value t27777[] = {get(q2_16906, NM(1123), SITE(18445)), TX(1590), Value(0.5)}; call(G.mix5_1562, undefined, t27777, uint32_t(3)); }), get(q2_16906, NM(1123), SITE(18446)), ({ const Value t27778[] = {get(q2_16906, NM(1123), SITE(18447)), TX(342), Value(0.45)}; call(G.mix5_1562, undefined, t27778, uint32_t(3)); })})); });
(void)({ const Value t27780 = (truthy(get(q2_16906, NM(15), SITE(18449))) ? TX(91) : TX(757)); set(ctx_16713, NM(177), t27780, SITE(18450)); t27780; });
(void)({ const double t27781 = (num(base10_16741) * al_16907); set(ctx_16713, NM(30), Value(t27781), SITE(18451)); t27781; });
if (!truthy(P15_16730)) {
{
if ((px4_16908 > 2.2)) {
{
(void)({ const Value t27782 = ink2_16732; set(ctx_16713, NM(178), t27782, SITE(18452)); t27782; });
(void)({ const Value t27783 = get(q2_16906, NM(4), SITE(18453)); set(ctx_16713, NM(182), t27783, SITE(18454)); t27783; });
(void)({ const Value t27784 = ctx_16713; ({ const Value t27785[] = {get(q2_16906, NM(253), SITE(18455))}; invoke(t27784, NM(183), SITE(18456), t27785, uint32_t(1)); }); });
(void)({ const Value t27786 = fill_16733; set(ctx_16713, NM(178), t27786, SITE(18457)); t27786; });
(void)({ const double t27787 = (num(get(q2_16906, NM(4), SITE(18458))) - (1.2 / u_16739)); set(ctx_16713, NM(182), Value(t27787), SITE(18459)); t27787; });
(void)({ const Value t27788 = ctx_16713; ({ const Value t27789[] = {get(q2_16906, NM(253), SITE(18460))}; invoke(t27788, NM(183), SITE(18461), t27789, uint32_t(1)); }); });
}
} else {
{
(void)f1726(Value(0.8), Value((0.6 * al_16907)), u_16739, ctx_16713, base10_16741);
(void)({ const Value t27790 = ink2_16732; set(ctx_16713, NM(178), t27790, SITE(18462)); t27790; });
(void)({ const Value t27791 = ctx_16713; ({ const Value t27792[] = {get(q2_16906, NM(253), SITE(18463))}; invoke(t27791, NM(183), SITE(18464), t27792, uint32_t(1)); }); });
}
}
(void)({ const Value t27793 = TX(91); set(ctx_16713, NM(177), t27793, SITE(18465)); t27793; });
continue;
}
}
if ((px4_16908 < 1.7)) {
{
(void)({ const Value t27795 = ({ const Value t27794[] = {element(T5_16910, 1.0)}; call(tone3_16731, undefined, t27794, uint32_t(1)); }); set(ctx_16713, NM(178), t27795, SITE(18466)); t27795; });
(void)({ const double t27796 = Jmax(num(get(q2_16906, NM(4), SITE(18467))), (0.55 / u_16739)); set(ctx_16713, NM(182), Value(t27796), SITE(18468)); t27796; });
(void)({ const Value t27797 = ctx_16713; ({ const Value t27798[] = {get(q2_16906, NM(253), SITE(18469))}; invoke(t27797, NM(183), SITE(18470), t27798, uint32_t(1)); }); });
(void)({ const Value t27799 = TX(91); set(ctx_16713, NM(177), t27799, SITE(18471)); t27799; });
continue;
}
}
(void)({ const Value t27801 = (truthy(dark5_16909) ? inked2_16768 : ({ const Value t27800[] = {TX(1588)}; call(tone3_16731, undefined, t27800, uint32_t(1)); })); set(ctx_16713, NM(178), t27801, SITE(18472)); t27801; });
(void)({ const Value t27802 = add(get(q2_16906, NM(4), SITE(18473)), Value(Jmin(0.5, (0.9 / u_16739)))); set(ctx_16713, NM(182), t27802, SITE(18474)); t27802; });
(void)({ const Value t27803 = ctx_16713; ({ const Value t27804[] = {get(q2_16906, NM(253), SITE(18475))}; invoke(t27803, NM(183), SITE(18476), t27804, uint32_t(1)); }); });
(void)({ const Value t27806 = ({ const Value t27805[] = {element(T5_16910, 0.0)}; call(tone3_16731, undefined, t27805, uint32_t(1)); }); set(ctx_16713, NM(178), t27806, SITE(18477)); t27806; });
(void)({ const Value t27807 = get(q2_16906, NM(4), SITE(18478)); set(ctx_16713, NM(182), t27807, SITE(18479)); t27807; });
(void)({ const Value t27808 = ctx_16713; ({ const Value t27809[] = {get(q2_16906, NM(253), SITE(18480))}; invoke(t27808, NM(183), SITE(18481), t27809, uint32_t(1)); }); });
double h4_16911 = (num(get(q2_16906, NM(4), SITE(18482))) * 0.13);
(void)({ const Value t27810 = ctx_16713; invoke(t27810, NM(35), SITE(18483), nullptr, uint32_t(0)); });
(void)({ const Value t27811 = ctx_16713; ({ const Value t27812[] = {Value((num(element(get(q2_16906, NM(145), SITE(18484)), 0.0)) * h4_16911)), Value((num(element(get(q2_16906, NM(145), SITE(18485)), 1.0)) * h4_16911))}; invoke(t27811, NM(200), SITE(18486), t27812, uint32_t(2)); }); });
(void)({ const Value t27814 = ({ const Value t27813[] = {element(T5_16910, 1.0)}; call(tone3_16731, undefined, t27813, uint32_t(1)); }); set(ctx_16713, NM(178), t27814, SITE(18487)); t27814; });
(void)({ const double t27815 = (num(get(q2_16906, NM(4), SITE(18488))) * 0.66); set(ctx_16713, NM(182), Value(t27815), SITE(18489)); t27815; });
(void)({ const Value t27816 = ctx_16713; ({ const Value t27817[] = {get(q2_16906, NM(253), SITE(18490))}; invoke(t27816, NM(183), SITE(18491), t27817, uint32_t(1)); }); });
if ((px4_16908 > 3.0)) {
{
(void)({ const Value t27818 = ctx_16713; ({ const Value t27819[] = {Value(((num(element(get(q2_16906, NM(145), SITE(18492)), 0.0)) * h4_16911) * 0.7)), Value(((num(element(get(q2_16906, NM(145), SITE(18493)), 1.0)) * h4_16911) * 0.7))}; invoke(t27818, NM(200), SITE(18494), t27819, uint32_t(2)); }); });
(void)({ const Value t27821 = ({ const Value t27820[] = {element(T5_16910, 2.0)}; call(tone3_16731, undefined, t27820, uint32_t(1)); }); set(ctx_16713, NM(178), t27821, SITE(18495)); t27821; });
(void)({ const double t27822 = (num(get(q2_16906, NM(4), SITE(18496))) * 0.24); set(ctx_16713, NM(182), Value(t27822), SITE(18497)); t27822; });
(void)({ const Value t27823 = ctx_16713; ({ const Value t27824[] = {get(q2_16906, NM(253), SITE(18498))}; invoke(t27823, NM(183), SITE(18499), t27824, uint32_t(1)); }); });
}
}
(void)({ const Value t27825 = ctx_16713; invoke(t27825, NM(40), SITE(18500), nullptr, uint32_t(0)); });
(void)({ const Value t27826 = TX(91); set(ctx_16713, NM(177), t27826, SITE(18501)); t27826; });
}
}
return undefined;
}
// function 48756
Value w1782(const Call& c) { (void)c;   const Value ctx_16713 = c.fn->held_()[0]; const Value rgb11_16751 = c.fn->held_()[1]; const Value base10_16741 = c.fn->held_()[2]; const double fin2_16728 = num(c.fn->held_()[3]); const double u_16739 = num(c.fn->held_()[4]);  Value q2_17089 = c[0]; 
return f1746(q2_17089, 0.0, ctx_16713, rgb11_16751, base10_16741, fin2_16728, u_16739);
}
// h4 51168
Value f1825(double q2_17910, Value H6_17779, Value r_17873, double I2_17889) { Globals& G = *now_; 
return ({ const Value t30015[] = {get(H6_17779, NM(136), SITE(19670)), Value(((3200.0 + (num(get(r_17873, NM(1223), SITE(19671))) * 16.0)) + q2_17910)), Value(I2_17889)}; call(G.hash_259, undefined, t30015, uint32_t(3)); });
}
// e0 55989
double f1953(Value X_18846, Value world_18822, Value noise4_18831, Value sd_18835, Value calm2_18841) { Globals& G = *now_; 
return ({ double t31786 = ({ double t31784 = (num(({ const Value t31780[] = {({ const Value t31781 = world_18822; ({ const Value t31782[] = {X_18846}; invoke(t31781, NM(146), SITE(20749), t31782, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t31780, uint32_t(1)); })) - 0.25); (t31784 - (0.55 * num(({ const Value t31783[] = {sd_18835, Value(1741.0), Value((num(X_18846) / 7.0))}; call(noise4_18831, undefined, t31783, uint32_t(3)); })))); }); (t31786 - ((0.3 * num(({ const Value t31785[] = {sd_18835, Value(1742.0), Value((num(X_18846) / 1.9))}; call(noise4_18831, undefined, t31785, uint32_t(3)); }))) * num(calm2_18841))); });
}
Value w1953(const Call& c) { (void)c; const Value world_18822 = c.fn->held_()[0]; const Value noise4_18831 = c.fn->held_()[1]; const Value sd_18835 = c.fn->held_()[2]; const Value calm2_18841 = c.fn->held_()[3]; return Value(f1953(c[0], world_18822, noise4_18831, sd_18835, calm2_18841)); }
// function 56013
Value w1958(const Call& c) { (void)c;   const Value z_18858 = c.fn->held_()[0]; const Value w_18859 = c.fn->held_()[1]; const Value noise4_18831 = c.fn->held_()[2]; const Value sd_18835 = c.fn->held_()[3];  Value X_18862 = c[0]; 
return ({ Value t31798 = add(z_18858, w_18859); add(t31798, Value((0.16 * num(({ const Value t31797[] = {sd_18835, Value((1750.0 + double(i32(num(z_18858)) | i32(0.0)))), Value((num(X_18862) / 19.0))}; call(noise4_18831, undefined, t31797, uint32_t(3)); }))))); });
}
// loose3 56126
Value f1974(Value q2_18989, Value S37_18901) { 
return ({ const Value t31985 = ({ const Value t31983 = get(S37_18901, NM(72), SITE(20863)); !truthy(t31983) ? t31983 : Value(less(get(q2_18989, NM(594), SITE(20864)), Value(0.3), 0)); }); !truthy(t31985) ? t31985 : Value(less(({ Value t31984 = get(q2_18989, NM(145), SITE(20865)); add(t31984, get(q2_18989, NM(264), SITE(20866))); }), Value(2.1), 0)); });
}
Value w1974(const Call& c) { (void)c; const Value S37_18901 = c.fn->held_()[0]; return Value(f1974(c[0], S37_18901)); }
// function 56255
Value w2022(const Call& c) { Globals& G = *now_; (void)c;   const Value R4_19083 = c.fn->held_()[0];  Value i_19091 = c[0]; 
return ({ const Value t32079[] = {element(get(R4_19083, NM(1192), SITE(20926)), i_19091)}; call(G.farOf_274, undefined, t32079, uint32_t(1)); });
}
// at15 58359
Value f2081(double u_20080, Value v2_20081, Value w__20082, double al_20083, Value g_20060, Value sky3_20056, Value body3_20054, Value rim4_20055, double full_20057, double hide_20059) { Globals& G = *now_; 
return ({ const Value t34792 = g_20060; ({ const Value t34793[] = {Value(u_20080), ({ const Value t34794[] = {({ const Value t34795[] = {sky3_20056, ({ const Value t34796[] = {body3_20054, rim4_20055, v2_20081}; call(G.mixc2_1876, undefined, t34796, uint32_t(3)); }), Value((full_20057 * num(w__20082)))}; call(G.mixc2_1876, undefined, t34795, uint32_t(3)); }), Value((al_20083 * hide_20059))}; call(G.css2_1875, undefined, t34794, uint32_t(2)); })}; invoke(t34792, NM(45), SITE(22567), t34793, uint32_t(2)); }); });
}
// flyer 58393
Value f2084(Value turn7_20107, double clear2_20108, Box* time_19770, Value world_19757, Box* view10_19793, Box* here3_19783, Value box10_19756, Box* w_19760, Box* f3_19776, Value st4_19758, Box* yh_19788, Box* L3_19812, Box* c2_19755, Value h4_19761) { Globals& G = *now_; 
double P16_20109 = 260.0; double n3_20110 = std::floor((num(time_19770->v) / P16_20109)); double u_20111 = ((((num(time_19770->v) / P16_20109) - n3_20110) * 1.9) - 0.1); Value r_20112 = (truthy(get(get(world_19757, NM(79), SITE(22595)), NM(888), SITE(22596))) ? Value(1.0) : ({ const Value t34853[] = {get(world_19757, NM(136), SITE(22594)), Value(850.0), Value(n3_20110)}; call(G.hash_259, undefined, t34853, uint32_t(3)); })); Value jet_20113 = (equal(({ Value t34856; t34856 = ({ const Value t34857 = get(world_19757, NM(1442), SITE(22599)); if (t34857.none()) goto L34855; get(t34857, NM(145), SITE(22600)); }); L34855: t34856; }), Value(n3_20110)) ? get(world_19757, NM(1442), SITE(22597)) : ({ const Value t34854 = made(SHAPE(407), {Value(n3_20110), view10_19793->v}); set(world_19757, NM(1442), t34854, SITE(22598)); t34854; }));
if (((((u_20111 > 0.0) && (u_20111 < 1.0)) && less(r_20112, Value(0.75), 0)) && less(get(here3_19783->v, NM(206), SITE(22601)), Value(0.7), 0))) {
{
double dir_20116 = (less(r_20112, Value(0.37), 0) ? 1.0 : (-1.0)); Value way3_20117 = add(({ const Value t34858 = Value(function(w2085, "", 1, {}, 2)); ({ const Value t34859[] = {Value((num(get(jet_20113, NM(347), SITE(22602))) - num(view10_19793->v)))}; call(t34858, undefined, t34859, uint32_t(1)); }); }), Value(((dir_20116 * (u_20111 - 0.5)) * 1.7))); Value X_20118 = ({ Value t34862 = ({ Value t34860 = get(box10_19756, NM(7), SITE(22603)); add(t34860, Value((num(w_19760->v) / 2.0))); }); add(t34862, Value((num(f3_19776->v) * num((truthy(get(st4_19758, NM(15), SITE(22604))) ? way3_20117 : Value(std::tan(num(({ const Value t34861[] = {way3_20117, Value((-1.3)), Value(1.3)}; call(G.clamp4_255, undefined, t34861, uint32_t(3)); }))))))))); }); double Y2_20119 = (num(yh_19788->v) - ({ double t34865 = (num(f3_19776->v) * std::tan((0.19 + (0.15 * num(({ const Value t34863[] = {get(world_19757, NM(136), SITE(22605)), Value(851.0), Value(n3_20110)}; call(G.hash_259, undefined, t34863, uint32_t(3)); })))))); (t34865 / (truthy(get(st4_19758, NM(15), SITE(22606))) ? 1.0 : std::cos(num(({ const Value t34864[] = {way3_20117, Value((-1.3)), Value(1.3)}; call(G.clamp4_255, undefined, t34864, uint32_t(3)); }))))); }));
if (less(get(L3_19812->v, NM(223), SITE(22607)), Value(0.98), 0)) {
{
double len3_20121 = ({ double t34867 = (num(f3_19776->v) * 0.135); (t34867 * num(add(Value(0.4), ({ const Value t34866[] = {get(world_19757, NM(136), SITE(22608)), Value(852.0), Value(n3_20110)}; call(G.hash_259, undefined, t34866, uint32_t(3)); })))); }); Value g_20122 = ({ const Value t34868 = c2_19755->v; ({ const Value t34869[] = {X_20118, Value(0.0), Value((num(X_20118) - (dir_20116 * len3_20121))), Value(0.0)}; invoke(t34868, NM(294), SITE(22609), t34869, uint32_t(4)); }); });
Value tint4_20123 = element(({ const Value t34870 = L3_19812->v; ({ const Value t34871[] = {Value((({ double t34872 = (num(X_20118) - num(get(box10_19756, NM(7), SITE(22610)))); (t34872 - (num(w_19760->v) / 2.0)); }) / num(f3_19776->v))), Value(({ double t34873 = std::atan(((num(yh_19788->v) - Y2_20119) / num(f3_19776->v))); (t34873 / G.RAD7_1939); })), Value(1.0)}; invoke(t34870, NM(206), SITE(22611), t34871, uint32_t(3)); }); }), 1.0);
(void)({ const Value t34874 = g_20122; ({ const Value t34875[] = {Value(0.0), ({ const Value t34876[] = {tint4_20123, Value((0.8 * (1.0 - num(get(L3_19812->v, NM(223), SITE(22612))))))}; call(G.css2_1875, undefined, t34876, uint32_t(2)); })}; invoke(t34874, NM(45), SITE(22613), t34875, uint32_t(2)); }); });
(void)({ const Value t34877 = g_20122; ({ const Value t34878[] = {Value(1.0), ({ const Value t34879[] = {tint4_20123, Value(0.0)}; call(G.css2_1875, undefined, t34879, uint32_t(2)); })}; invoke(t34877, NM(45), SITE(22614), t34878, uint32_t(2)); }); });
(void)({ const Value t34880 = g_20122; set(c2_19755->v, NM(178), t34880, SITE(22615)); t34880; });
(void)({ const double t34881 = 1.0; set(c2_19755->v, NM(182), Value(t34881), SITE(22616)); t34881; });
(void)({ const Value t34882 = c2_19755->v; invoke(t34882, NM(179), SITE(22617), nullptr, uint32_t(0)); });
(void)({ const Value t34883 = c2_19755->v; ({ const Value t34884[] = {Value((num(X_20118) - (dir_20116 * 3.0))), Value(Y2_20119)}; invoke(t34883, NM(186), SITE(22618), t34884, uint32_t(2)); }); });
(void)({ const Value t34885 = c2_19755->v; ({ const Value t34886[] = {Value((num(X_20118) - (dir_20116 * len3_20121))), Value((Y2_20119 + (len3_20121 * 0.03)))}; invoke(t34885, NM(185), SITE(22619), t34886, uint32_t(2)); }); });
(void)({ const Value t34887 = c2_19755->v; invoke(t34887, NM(183), SITE(22620), nullptr, uint32_t(0)); });
(void)({ Value t34890 = c2_19755->v; ({ const Value t34889 = ({ const Value t34888[] = {G.WHITE9_1951, Value((0.6 * (1.0 - num(get(L3_19812->v, NM(223), SITE(22621))))))}; call(G.css2_1875, undefined, t34888, uint32_t(2)); }); set(t34890, NM(27), t34889, SITE(22622)); t34889; }); });
(void)({ const Value t34891 = c2_19755->v; ({ const Value t34892[] = {Value((num(X_20118) - 1.0)), Value((Y2_20119 - 0.5)), Value(2.2), Value(1.0)}; invoke(t34891, NM(46), SITE(22623), t34892, uint32_t(4)); }); });
}
}
if (less(get(L3_19812->v, NM(223), SITE(22624)), Value(0.05), 1)) {
{
double b_20124 = Jmod(num(time_19770->v), 1.2);
(void)({ Value t34896 = c2_19755->v; ({ const Value t34895 = ({ const Value t34893[] = {((b_20124 < 0.09) ? G.WHITE9_1951 : G.RED8_1952), Value((num(({ const Value t34894[] = {get(L3_19812->v, NM(223), SITE(22625)), Value(0.05), Value(0.9)}; call(G.ease_258, undefined, t34894, uint32_t(3)); })) * ((b_20124 < 0.09) ? 0.95 : 0.55)))}; call(G.css2_1875, undefined, t34893, uint32_t(2)); }); set(t34896, NM(27), t34895, SITE(22626)); t34895; }); });
(void)({ const Value t34897 = c2_19755->v; ({ const Value t34898[] = {Value((num(X_20118) - 0.8)), Value((Y2_20119 - 0.8)), Value(1.6), Value(1.6)}; invoke(t34897, NM(46), SITE(22627), t34898, uint32_t(4)); }); });
}
}
}
}
double m3_20114 = std::floor((num(time_19770->v) / 700.0)); double q2_20115 = (({ double t34900 = ((num(time_19770->v) - (m3_20114 * 700.0)) - 80.0); (t34900 - (500.0 * num(({ const Value t34899[] = {get(world_19757, NM(136), SITE(22628)), Value(853.0), Value(m3_20114)}; call(G.hash_259, undefined, t34899, uint32_t(3)); })))); }) / 0.7);
if (((((q2_20115 > 0.0) && (q2_20115 < 1.0)) && (clear2_20108 > 0.05)) && !truthy(get(get(world_19757, NM(79), SITE(22629)), NM(888), SITE(22630))))) {
{
Value X_20125 = add(({ Value t34902 = get(box10_19756, NM(7), SITE(22631)); add(t34902, Value((num(w_19760->v) * (0.2 + (0.6 * num(({ const Value t34901[] = {get(world_19757, NM(136), SITE(22632)), Value(854.0), Value(m3_20114)}; call(G.hash_259, undefined, t34901, uint32_t(3)); }))))))); }), Value((q2_20115 * 70.0))); Value Y2_20126 = add(({ Value t34903 = get(box10_19756, NM(8), SITE(22633)); add(t34903, Value((num(h4_19761) * 0.12))); }), Value((q2_20115 * 26.0)));
(void)({ Value t34907 = c2_19755->v; ({ const Value t34906 = ({ const Value t34904[] = {G.WHITE9_1951, Value(((0.7 * std::sin((q2_20115 * M_PI))) * num(({ const Value t34905[] = {Value((clear2_20108 * 1.4))}; call(G.clamp4_255, undefined, t34905, uint32_t(1)); }))))}; call(G.css2_1875, undefined, t34904, uint32_t(2)); }); set(t34907, NM(178), t34906, SITE(22634)); t34906; }); });
(void)({ const double t34908 = 1.0; set(c2_19755->v, NM(182), Value(t34908), SITE(22635)); t34908; });
(void)({ const Value t34909 = c2_19755->v; invoke(t34909, NM(179), SITE(22636), nullptr, uint32_t(0)); });
(void)({ const Value t34910 = c2_19755->v; ({ const Value t34911[] = {X_20125, Y2_20126}; invoke(t34910, NM(186), SITE(22637), t34911, uint32_t(2)); }); });
(void)({ const Value t34912 = c2_19755->v; ({ const Value t34913[] = {Value((num(X_20125) - 26.0)), Value((num(Y2_20126) - 9.6))}; invoke(t34912, NM(185), SITE(22638), t34913, uint32_t(2)); }); });
(void)({ const Value t34914 = c2_19755->v; invoke(t34914, NM(183), SITE(22639), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lo 59243
Value f2133(double X_20501, Box* land2_19773, double n3_20485, Box* f3_19776, double dx2_20496) { 
return ({ Value t35704 = get(element(get(land2_19773->v, NM(655), SITE(23033)), (n3_20485 + 1.0)), NM(202), SITE(23034)); element(t35704, ({ const Value t35702 = land2_19773->v; ({ const Value t35703[] = {Value((n3_20485 + 1.0)), f3_19776->v, Value(Jround((X_20501 / dx2_20496)))}; invoke(t35702, NM(1414), SITE(23035), t35703, uint32_t(3)); }); })); });
}
// function 59455
Value w2154(const Call& c) { (void)c;   const Value p__20664 = c.fn->held_()[0];  Value q2_20665 = c[0]; 
return Value(({ Value t36034 = element(p__20664, 0.0); f2104(q2_20665, t36034, element(p__20664, 1.0)); }));
}
// lift6 61341
Value f2288(Value X_21634, Value world_19757) { 
return ({ const Value t38888 = world_19757; ({ const Value t38889[] = {X_21634}; invoke(t38888, NM(42), SITE(24840), t38889, uint32_t(1)); }); });
}
// slab3 61432
Value f2297(Value X0__21673, Value X1__21674, double h0_21675, Value h1_21676, Value col_21677, double al_21678, Box* PX_19791, double TZ2_21614, Box* smear_19856, Box* k_19775, Box* PY_19792, Box* c2_19755, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768, Value world_19757, Box* yh_19788, Box* H0_19785) { Globals& G = *now_; 
double x02_21679 = ({ Value t38921 = f2357(X0__21673, Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768); (num(t38921) - ((num(smear_19856->v) * num(k_19775->v)) * 0.35)); }); Value x12_21680 = ({ Value t38922 = f2357(X1__21674, Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768); add(t38922, Value(((num(smear_19856->v) * num(k_19775->v)) * 0.35))); }); double y_21681 = f2358(f2295(Value((num(add(X0__21673, X1__21674)) / 2.0)), world_19757), Value(TZ2_21614), yh_19788, H0_19785, f3_19776, dz_19768);
(void)({ Value t38927 = c2_19755->v; ({ const Value t38926 = ({ const Value t38923[] = {col_21677, Value(({ double t38925 = (al_21678 * ({ Value t38924 = f2357(X1__21674, Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768); (num(t38924) - num(f2357(X0__21673, Value(TZ2_21614), carX_19786, s2_19778, f3_19776, dz_19768))); })); (t38925 / Jpow(Jmax(0.01, (num(x12_21680) - x02_21679)), 1.0)); }))}; call(G.css2_1875, undefined, t38923, uint32_t(2)); }); set(t38927, NM(27), t38926, SITE(24852)); t38926; }); });
(void)({ const Value t38928 = c2_19755->v; ({ const Value t38929[] = {Value(x02_21679), Value((y_21681 - (num(h1_21676) * num(k_19775->v)))), Value((num(x12_21680) - x02_21679)), Value(((num(h1_21676) - h0_21675) * num(k_19775->v)))}; invoke(t38928, NM(46), SITE(24853), t38929, uint32_t(4)); }); });
return undefined;
}
// function 58747
Value w2437(const Call& c) { (void)c;   const Value R4_22416 = c.fn->held_()[0]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22413 = num(c.fn->held_()[4]); const double u2_22450 = num(c.fn->held_()[5]); const double q2_22451 = num(c.fn->held_()[6]);  Value k2_22465 = c[0]; Value way3_22466 = c[1]; 
return (truthy(f2432(k2_22465, R4_22416, land2_19773, n3_22410, f3_19776, i0_22413)) ? Value(1.0) : f2435(k2_22465, way3_22466, u2_22450, q2_22451));
}
// function 62363
Value w2475(const Call& c) { (void)c;   const double y_22647 = num(c.fn->held_()[0]); const double up6_22657 = num(c.fn->held_()[1]); const Value a2_22679 = c.fn->held_()[2];  Value b_22680 = c[0]; 
return add(Value((y_22647 + (up6_22657 * num(a2_22679)))), b_22680);
}
// function 64191
Value w2525(const Call& c) { (void)c;     Value q2_22965 = c[0]; 
return Value(equal(get(q2_22965, NM(57), SITE(26557)), TX(61)));
}
// function 65893
Value w2558(const Call& c) { (void)c;   const Value K_23183 = c.fn->held_()[0]; const Value n3_23184 = c.fn->held_()[1]; const Value z_23185 = c.fn->held_()[2]; const Value i0_23186 = c.fn->held_()[3]; const Value N8_23187 = c.fn->held_()[4]; const Value x02_23188 = c.fn->held_()[5]; const Value SP_23190 = c.fn->held_()[6]; const Value Y_23191 = c.fn->held_()[7];   
return f2552(K_23183, n3_23184, z_23185, i0_23186, N8_23187, x02_23188, SP_23190, Y_23191);
}
// function 67160
Value w2595(const Call& c) { (void)c;     Value e_23446 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_23446) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_23446) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_23446) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_23446) * 0.785)) * 0.7)))})});
}
// stripFronts 67965
Value f2661(Value K_23898) { Globals& G = *now_; 
Value L3_23899 = get(K_23898, NM(191), SITE(27659)); Value d_23900 = get(L3_23899, NM(223), SITE(27660));
(void)({ const Value t43283[] = {K_23898, TX(39), Value(60.0), Value(24.0), Value(1860.0), Value(function(w2662, "", 7, {L3_23899, d_23900}, 2))}; call(G.cells2_2242, undefined, t43283, uint32_t(6)); });
(void)f173(K_23898, made(SHAPE(453), {Value(53.4), Value(8.5), Value(102.0), Value(6.0), Value(0.8), Value(41.0), Value(3.0), Value(true), Value(function(w2669, "has", 1, {}, 2)), ({ const Value t43284[] = {Value(true)}; call(G.palmRow_2239, undefined, t43284, uint32_t(1)); })}));
return undefined;
}
// function 67992
Value w2663(const Call& c) { (void)c;   const double w_23920 = num(c.fn->held_()[0]); const double h4_23919 = num(c.fn->held_()[1]);  Value K3_23923 = c[0]; Value P16_23924 = c[1]; 
return ({ const Value t43457 = P16_23924; ({ const Value t43458[] = {Value(7.0), Value(function(w2664, "", 1, {Value(w_23920), Value(h4_23919), K3_23923}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t43457, NM(287), SITE(27730), t43458, uint32_t(4)); }); });
}
// function 68129
Value w2681(const Call& c) { (void)c;   const double X_24001 = num(c.fn->held_()[0]); const double G17_23995 = num(c.fn->held_()[1]);  Value q2_24005 = c[0]; 
return Value((((equal(get(q2_24005, NM(57), SITE(27827)), TX(204)) && less(get(q2_24005, NM(138), SITE(27828)), Value(210.0), 0)) && ((X_24001 + G17_23995) > (num(get(q2_24005, NM(78), SITE(27829))) - 46.0))) && less(Value(X_24001), add(get(q2_24005, NM(78), SITE(27830)), Value(60.0)), 0)));
}
// on13 72723
double f2725(double X_24355, Value K_24336) { 
return (equal(get(({ const Value t44420 = get(K_24336, NM(149), SITE(28347)); ({ const Value t44421[] = {Value(X_24355)}; invoke(t44420, NM(117), SITE(28348), t44421, uint32_t(1)); }); }), NM(119), SITE(28349)), TX(39)) ? 1.0 : 0.0);
}
// function 73444
Value w2739(const Call& c) { (void)c;   const Value x_24394 = c.fn->held_()[0]; const Value H6_24401 = c.fn->held_()[1]; const double e_24402 = num(c.fn->held_()[2]); const double y_24403 = num(c.fn->held_()[3]); const Value h4_24396 = c.fn->held_()[4];  Value a2_24411 = c[0]; 
return listed({listed({add(x_24394, Value((num(a2_24411) * 0.12))), Value((num(H6_24401) - 0.1))}), listed({add(x_24394, Value(((num(a2_24411) * e_24402) * 0.6))), Value((y_24403 + ((num(H6_24401) - num(h4_24396)) * 0.34)))}), listed({add(x_24394, Value((num(a2_24411) * e_24402))), Value(y_24403)})});
}
// weaver 74249
Value f2760(Value K_24578, Value P15_24579, Value mat5_24580, double x_24581, double y_24582, double w_24583, double h4_24584, Value s2_24585) { Globals& G = *now_; 
Value l_24586 = Value(array());
{ double i_24587 = 0.0;
for (; (i_24587 <= 14.0); (i_24587 = (i_24587 + 1.0))) {
{
double a2_24588 = (M_PI * (1.0 - (i_24587 / 14.0)));
(void)({ const Value t44867 = l_24586; ({ const Value t44868[] = {listed({Value((x_24581 + ((std::cos(a2_24588) * w_24583) * (0.9 + (0.16 * num(({ const Value t44869[] = {s2_24585, Value(i_24587)}; call(G.hash_259, undefined, t44869, uint32_t(2)); }))))))), Value((y_24582 + ((std::sin(a2_24588) * h4_24584) * (0.88 + (0.2 * num(({ const Value t44870[] = {s2_24585, Value(i_24587), Value(2.0)}; call(G.hash_259, undefined, t44870, uint32_t(3)); })))))))})}; invoke(t44867, NM(2), SITE(28606), t44868, uint32_t(1)); }); });
}
} }
{ double i_24589 = 7.0;
for (; (i_24589 >= 0.0); (i_24589 = (i_24589 - 1.0))) {
(void)({ const Value t44872 = l_24586; ({ const Value t44873[] = {listed({Value(((x_24581 - (w_24583 * 0.9)) + (((1.8 * w_24583) * i_24589) / 7.0))), Value((y_24582 - ((truthy(double(i32(i_24589) & i32(1.0))) ? 0.3 : 0.06) * h4_24584)))})}; invoke(t44872, NM(2), SITE(28607), t44873, uint32_t(1)); }); });
} }
(void)({ const Value t44874 = P15_24579; ({ const Value t44875[] = {l_24586, ({ const Value t44876[] = {listed({Value(188.0), Value(150.0), Value(94.0)})}; call(mat5_24580, undefined, t44876, uint32_t(1)); })}; invoke(t44874, NM(274), SITE(28608), t44875, uint32_t(2)); }); });
if (less(get(P15_24579, NM(264), SITE(28609)), Value(4.0), 1)) {
{
(void)({ const Value t44877 = P15_24579; ({ const Value t44878[] = {({ const Value t44879 = listed({Value((-0.6)), Value((-0.2)), Value(0.25), Value(0.6)}); ({ const Value t44880[] = {Value(function(w2761, "", 1, {Value(x_24581), Value(w_24583), Value(y_24582), Value(h4_24584)}, 2))}; invoke(t44879, NM(16), SITE(28610), t44880, uint32_t(1)); }); }), ({ const Value t44881 = K_24578; ({ const Value t44882[] = {G.BLACK9_2405, Value(0.2)}; invoke(t44881, NM(262), SITE(28611), t44882, uint32_t(2)); }); }), Value(0.8)}; invoke(t44877, NM(275), SITE(28612), t44878, uint32_t(3)); }); });
{ double e_24591 = 0.0;
for (; (e_24591 < 5.0); (e_24591 = (e_24591 + 1.0))) {
(void)({ const Value t44884 = P15_24579; ({ const Value t44885[] = {Value(((x_24581 - (w_24583 * 0.66)) + ((e_24591 * w_24583) * 0.33))), Value((y_24582 - (0.06 * h4_24584))), Value(0.07), ({ const Value t44886 = K_24578; ({ const Value t44887[] = {G.BLACK9_2405, Value(0.6)}; invoke(t44886, NM(262), SITE(28613), t44887, uint32_t(2)); }); })}; invoke(t44884, NM(261), SITE(28614), t44885, uint32_t(4)); }); });
} }
}
}
if (less(get(get(K_24578, NM(191), SITE(28615)), NM(292), SITE(28616)), Value(0.3), 1)) {
{ double j_24592 = 0.0;
for (; (j_24592 < 5.0); (j_24592 = (j_24592 + 1.0))) {
{
double t_24593 = ({ double t44891 = ({ Value t44890 = get(K_24578, NM(153), SITE(28617)); (num(t44890) * (0.5 + (0.2 * num(({ const Value t44889[] = {s2_24585, Value(j_24592), Value(7.0)}; call(G.hash_259, undefined, t44889, uint32_t(3)); }))))); }); (t44891 + (j_24592 * 3.0)); });
(void)({ Value t44895 = get(K_24578, NM(159), SITE(28619)); ({ const Value t44894 = ({ const Value t44892 = K_24578; ({ const Value t44893[] = {G.BLACK9_2405, Value(0.7)}; invoke(t44892, NM(262), SITE(28618), t44893, uint32_t(2)); }); }); set(t44895, NM(27), t44894, SITE(28620)); t44894; }); });
(void)({ const Value t44896 = get(K_24578, NM(159), SITE(28621)); invoke(t44896, NM(179), SITE(28622), nullptr, uint32_t(0)); });
(void)({ const Value t44897 = get(K_24578, NM(159), SITE(28623)); ({ const Value t44898[] = {({ const Value t44899 = P15_24579; ({ const Value t44900[] = {Value((x_24581 + (std::cos(t_24593) * ((w_24583 + 0.8) + (j_24592 * 0.3)))))}; invoke(t44899, NM(113), SITE(28624), t44900, uint32_t(1)); }); }), ({ const Value t44901 = P15_24579; ({ const Value t44902[] = {Value(((y_24582 + (0.4 * h4_24584)) + ((std::sin((t_24593 * 1.7)) * h4_24584) * 0.8)))}; invoke(t44901, NM(270), SITE(28625), t44902, uint32_t(1)); }); }), Value(Jmax(0.8, (0.06 * num(get(P15_24579, NM(264), SITE(28626)))))), Value(0.0), Value(G.TAU38_2402)}; invoke(t44897, NM(195), SITE(28627), t44898, uint32_t(5)); }); });
(void)({ const Value t44903 = get(K_24578, NM(159), SITE(28628)); invoke(t44903, NM(181), SITE(28629), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// water2 75132
Value f2783(Value K_24685) { Globals& G = *now_; 
const Value t45155 = K_24685; needObject(t45155); Value c2_24686 = get(t45155, NM(159), SITE(28772)); Value css12_24687 = get(t45155, NM(262), SITE(28773)); Value mixc17_24688 = get(t45155, NM(263), SITE(28774)); Value L3_24689 = get(t45155, NM(191), SITE(28775)); Value PX_24690 = get(t45155, NM(322), SITE(28776)); Value PY_24691 = get(t45155, NM(323), SITE(28777)); Value f3_24692 = get(t45155, NM(201), SITE(28778)); Value dz_24693 = get(t45155, NM(313), SITE(28779)); Value box10_24694 = get(t45155, NM(112), SITE(28780)); Value right_24695 = get(t45155, NM(326), SITE(28781)); Value world_24696 = get(t45155, NM(149), SITE(28782)); Value tone3_24697 = get(t45155, NM(312), SITE(28783)); Value sd_24698 = get(world_24696, NM(136), SITE(28784)); Value top3_24700 = Value(array()); double step4_24701 = 12.0;
bool any2_24702 = false;
{ double x_24715 = (num(get(box10_24694, NM(7), SITE(28785))) - 6.0);
for (; ({ double t45157 = x_24715; less(Value(t45157), add(add(right_24695, Value(6.0)), Value(step4_24701)), 2); }); (void)(x_24715 = (x_24715 + step4_24701))) {
{
Value zf_24716 = Value(330.0); Value X_24717 = Value(0.0);
{ double e_24718 = 0.0;
for (; (e_24718 < 3.0); (e_24718 = (e_24718 + 1.0))) {
{
(void)(X_24717 = ({ Value t45162 = get(K_24685, NM(78), SITE(28786)); add(t45162, Value((({ double t45161 = ({ double t45160 = x_24715; (t45160 - num(({ const Value t45159[] = {get(K_24685, NM(78), SITE(28787)), Value(30.0)}; call(PX_24690, undefined, t45159, uint32_t(2)); }))); }); (t45161 * num(add(zf_24716, dz_24693))); }) / num(f3_24692)))); }));
(void)(zf_24716 = element(f2784(X_24717, sd_24698, world_24696), 1.0));
}
} }
if (less(zf_24716, Value(100.0), 1)) {
(void)(any2_24702 = true);
}
(void)({ const Value t45163 = top3_24700; ({ const Value t45164[] = {listed({Value(x_24715), ({ const Value t45165[] = {Value(G.RIVER2_2444), zf_24716}; call(PY_24691, undefined, t45165, uint32_t(2)); }), X_24717, zf_24716})}; invoke(t45163, NM(2), SITE(28788), t45164, uint32_t(1)); }); });
}
} }
if (!any2_24702) {
return undefined;
}
Value y12_24703 = ({ const Value t45166[] = {Value(G.RIVER2_2444), Value(74.0)}; call(PY_24691, undefined, t45166, uint32_t(2)); }); double y02_24704 = num(({ const Value t45167 = global(NM(14), SITE(28789)); ({ Arr* t45168 = array(1); spread(t45168, ({ const Value t45169 = top3_24700; ({ const Value t45170[] = {Value(function(w2786, "", 1, {}, 2))}; invoke(t45169, NM(16), SITE(28790), t45170, uint32_t(1)); }); })); const Value t45168r = invoke(t45167, NM(251), SITE(28791), t45168->a, uint32_t(t45168->n)); keep(t45168); t45168r; }); })); Value g_24705 = ({ const Value t45171 = c2_24686; ({ const Value t45172[] = {Value(0.0), Value(y02_24704), Value(0.0), Value(Jmax(num(y12_24703), (y02_24704 + 4.0)))}; invoke(t45171, NM(294), SITE(28792), t45172, uint32_t(4)); }); }); Value trees3_24706 = ({ const Value t45173[] = {({ const Value t45174[] = {Value(480.0), ({ const Value t45175 = L3_24689; ({ const Value t45176[] = {listed({Value(88.0), Value(102.0), Value(66.0)})}; invoke(t45175, NM(296), SITE(28793), t45176, uint32_t(1)); }); })}; call(tone3_24697, undefined, t45174, uint32_t(2)); }), get(L3_24689, NM(79), SITE(28794)), Value(0.3)}; call(mixc17_24688, undefined, t45173, uint32_t(3)); }); Value sky2_24707 = ({ const Value t45177[] = {get(L3_24689, NM(13), SITE(28795)), get(L3_24689, NM(302), SITE(28796)), Value(0.6)}; call(mixc17_24688, undefined, t45177, uint32_t(3)); }); Value mud_24708 = ({ const Value t45178[] = {sky2_24707, ({ const Value t45179 = L3_24689; ({ const Value t45180[] = {listed({Value(112.0), Value(108.0), Value(78.0)})}; invoke(t45179, NM(296), SITE(28797), t45180, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_24688, undefined, t45178, uint32_t(3)); });
(void)({ const Value t45181 = g_24705; ({ const Value t45182[] = {Value(0.0), ({ const Value t45183[] = {({ const Value t45184[] = {trees3_24706, mud_24708, Value(0.2)}; call(mixc17_24688, undefined, t45184, uint32_t(3)); })}; call(css12_24687, undefined, t45183, uint32_t(1)); })}; invoke(t45181, NM(45), SITE(28798), t45182, uint32_t(2)); }); });
(void)({ const Value t45185 = g_24705; ({ const Value t45186[] = {Value(0.22), ({ const Value t45187[] = {({ const Value t45188[] = {trees3_24706, mud_24708, Value(0.75)}; call(mixc17_24688, undefined, t45188, uint32_t(3)); })}; call(css12_24687, undefined, t45187, uint32_t(1)); })}; invoke(t45185, NM(45), SITE(28799), t45186, uint32_t(2)); }); });
(void)({ const Value t45189 = g_24705; ({ const Value t45190[] = {Value(0.7), ({ const Value t45191[] = {mud_24708}; call(css12_24687, undefined, t45191, uint32_t(1)); })}; invoke(t45189, NM(45), SITE(28800), t45190, uint32_t(2)); }); });
(void)({ const Value t45192 = g_24705; ({ const Value t45193[] = {Value(1.0), ({ const Value t45194[] = {({ const Value t45195[] = {mud_24708, get(L3_24689, NM(79), SITE(28801)), Value(0.3)}; call(mixc17_24688, undefined, t45195, uint32_t(3)); })}; call(css12_24687, undefined, t45194, uint32_t(1)); })}; invoke(t45192, NM(45), SITE(28802), t45193, uint32_t(2)); }); });

(void)f2787(c2_24686, top3_24700, y12_24703);
(void)({ const Value t45196 = g_24705; set(c2_24686, NM(27), t45196, SITE(28803)); t45196; });
(void)({ const Value t45197 = c2_24686; invoke(t45197, NM(181), SITE(28804), nullptr, uint32_t(0)); });
(void)f191(K_24685, 0.7);
(void)({ const Value t45198 = c2_24686; invoke(t45198, NM(35), SITE(28805), nullptr, uint32_t(0)); });
(void)f2787(c2_24686, top3_24700, y12_24703);
(void)({ const Value t45199 = c2_24686; invoke(t45199, NM(316), SITE(28806), nullptr, uint32_t(0)); });
(void)({ const Value t45200 = c2_24686; invoke(t45200, NM(179), SITE(28807), nullptr, uint32_t(0)); });
(void)({ const Value t45201 = top3_24700; ({ const Value t45202[] = {Value(function(w2788, "", 2, {c2_24686}, 2))}; invoke(t45201, NM(21), SITE(28808), t45202, uint32_t(1)); }); });
(void)({ const Value t45207 = ({ const Value t45203[] = {({ const Value t45204[] = {Value(330.0), ({ const Value t45205 = L3_24689; ({ const Value t45206[] = {listed({Value(214.0), Value(190.0), Value(140.0)})}; invoke(t45205, NM(296), SITE(28809), t45206, uint32_t(1)); }); })}; call(tone3_24697, undefined, t45204, uint32_t(2)); }), Value(0.8)}; call(css12_24687, undefined, t45203, uint32_t(2)); }); set(c2_24686, NM(178), t45207, SITE(28810)); t45207; });
(void)({ const double t45208 = 2.4; set(c2_24686, NM(182), Value(t45208), SITE(28811)); t45208; });
(void)({ const Value t45209 = c2_24686; invoke(t45209, NM(183), SITE(28812), nullptr, uint32_t(0)); });
{ double j_24725 = std::floor(((num(get(K_24685, NM(78), SITE(28813))) - 300.0) / 420.0));
for (; ({ double t45211 = j_24725; (t45211 <= (num(add(get(K_24685, NM(78), SITE(28814)), Value(500.0))) / 420.0)); }); (j_24725 = (j_24725 + 1.0))) {
{
if (less(({ const Value t45212[] = {sd_24698, Value(1840.0), Value(j_24725)}; call(G.hash_259, undefined, t45212, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_24726 = (num(({ double t45214 = j_24725; add(Value(t45214), ({ const Value t45213[] = {sd_24698, Value(1841.0), Value(j_24725)}; call(G.hash_259, undefined, t45213, uint32_t(3)); })); })) * 420.0); const Value t45215 = listOf(f2784(Value(X_24726), sd_24698, world_24696)); Value a2_24727 = element(t45215, 0.0); Value b_24728 = element(t45215, 1.0);
if (less(b_24728, Value(200.0), 0)) {
continue;
}
Value z_24729 = ({ const Value t45216[] = {a2_24727, b_24728, Value((0.35 + (0.4 * num(({ const Value t45217[] = {sd_24698, Value(1842.0), Value(j_24725)}; call(G.hash_259, undefined, t45217, uint32_t(3)); })))))}; call(G.mix3_256, undefined, t45216, uint32_t(3)); }); double m3_24730 = (num(f3_24692) / num(add(z_24729, dz_24693))); double w_24731 = ((18.0 + (26.0 * num(({ const Value t45218[] = {sd_24698, Value(1843.0), Value(j_24725)}; call(G.hash_259, undefined, t45218, uint32_t(3)); })))) * m3_24730); Value x_24732 = ({ const Value t45219[] = {Value(X_24726), z_24729}; call(PX_24690, undefined, t45219, uint32_t(2)); }); Value y_24733 = ({ const Value t45220[] = {Value(G.RIVER2_2444), z_24729}; call(PY_24691, undefined, t45220, uint32_t(2)); });
(void)({ const Value t45221 = c2_24686; invoke(t45221, NM(179), SITE(28815), nullptr, uint32_t(0)); });
(void)({ const Value t45222 = c2_24686; ({ const Value t45223[] = {x_24732, y_24733, Value(w_24731), Value(Jmax(1.3, (0.9 * m3_24730))), Value(0.0), Value(0.0), Value(G.TAU38_2402)}; invoke(t45222, NM(180), SITE(28816), t45223, uint32_t(7)); }); });
(void)({ const Value t45228 = ({ const Value t45224[] = {({ const Value t45225[] = {z_24729, ({ const Value t45226 = L3_24689; ({ const Value t45227[] = {listed({Value(212.0), Value(188.0), Value(138.0)})}; invoke(t45226, NM(296), SITE(28817), t45227, uint32_t(1)); }); })}; call(tone3_24697, undefined, t45225, uint32_t(2)); }), Value(0.95)}; call(css12_24687, undefined, t45224, uint32_t(2)); }); set(c2_24686, NM(27), t45228, SITE(28818)); t45228; });
(void)({ const Value t45229 = c2_24686; invoke(t45229, NM(181), SITE(28819), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t45230[] = {K_24685, made(SHAPE(465), {Value(G.RIVER2_2444), Value(78.0), Value(330.0), Value(93.0), listed({Value(112.0), Value(108.0), Value(78.0)})})}; call(G.waves_6384, undefined, t45230, uint32_t(2)); });
(void)({ const Value t45231 = c2_24686; invoke(t45231, NM(40), SITE(28820), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 79082
Value f2931(Value q2_25952, Value css12_25948, Value mixc17_25947, Value tone3_25946, Value z_25930, Value L3_25945) { 
return ({ const Value t47790[] = {({ const Value t47791[] = {({ const Value t47792[] = {z_25930, ({ const Value t47793 = L3_25945; ({ const Value t47794[] = {q2_25952}; invoke(t47793, NM(296), SITE(30356), t47794, uint32_t(1)); }); })}; call(tone3_25946, undefined, t47792, uint32_t(2)); }), get(L3_25945, NM(79), SITE(30357)), Value((0.14 + (0.3 * (1.0 - num(get(L3_25945, NM(292), SITE(30358)))))))}; call(mixc17_25947, undefined, t47791, uint32_t(3)); })}; call(css12_25948, undefined, t47790, uint32_t(1)); });
}
Value w2931(const Call& c) { (void)c; const Value css12_25948 = c.fn->held_()[0]; const Value mixc17_25947 = c.fn->held_()[1]; const Value tone3_25946 = c.fn->held_()[2]; const Value z_25930 = c.fn->held_()[3]; const Value L3_25945 = c.fn->held_()[4]; return Value(f2931(c[0], css12_25948, mixc17_25947, tone3_25946, z_25930, L3_25945)); }
// function 79099
Value w2941(const Call& c) { (void)c;   const double X_25991 = num(c.fn->held_()[0]);  Value q2_25993 = c[0]; 
return Value((equal(get(q2_25993, NM(115), SITE(30468)), TX(2087)) && (std::fabs((num(get(q2_25993, NM(78), SITE(30469))) - X_25991)) < 78.0)));
}
// slab 95108
Value f3432(Value K_29931, Value q2_29932, Value S37_29933, double k_29934) { Globals& G = *now_; 
Value X_29935 = element(get(q2_29932, NM(1619), SITE(35598)), k_29934); Value o_29936 = element(get(S37_29933, NM(142), SITE(35599)), k_29934); const Value t56744 = K_29931; needObject(t56744); Value c2_29937 = get(t56744, NM(159), SITE(35600)); const Value t56746 = ({ const Value t56745[] = {K_29931, X_29935}; call(G.quadOf_3092, undefined, t56745, uint32_t(2)); }); needObject(t56746); Value p_29938 = get(t56746, NM(253), SITE(35601)); Value quad2_29939 = get(t56746, NM(1660), SITE(35602)); double s2_29940 = (less(get(K_29931, NM(78), SITE(35603)), X_29935, 1) ? G.T2_3093 : (-G.T2_3093)); Value inner2_29941 = (truthy(get(q2_29932, NM(114), SITE(35605))) ? Value(equal(({ const Value t56747[] = {q2_29932, Value(Jmin((num(get(q2_29932, NM(1620), SITE(35604))) - 1.0), k_29934))}; call(G.role_3076, undefined, t56747, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face5_29942 = (truthy(inner2_29941) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_29943 = (G.HALF3_3067 * num(o_29936)); double z1_29944 = (num(G.Z1_3065) - 0.5);
(void)({ const Value t56748 = c2_29937; invoke(t56748, NM(35), SITE(35606), nullptr, uint32_t(0)); });
(void)({ const Value t56749 = c2_29937; invoke(t56749, NM(179), SITE(35607), nullptr, uint32_t(0)); });
(void)({ const Value t56750 = c2_29937; ({ Arr* t56751 = array(1); spread(t56751, ({ const Value t56752[] = {G.Z0_3064, Value(0.0), Value(s2_29940)}; call(p_29938, undefined, t56752, uint32_t(3)); })); const Value t56751r = invoke(t56750, NM(186), SITE(35608), t56751->a, uint32_t(t56751->n)); keep(t56751); t56751r; }); });
(void)({ const Value t56753 = c2_29937; ({ Arr* t56754 = array(1); spread(t56754, ({ const Value t56755[] = {Value(z1_29944), Value(0.0), Value(s2_29940)}; call(p_29938, undefined, t56755, uint32_t(3)); })); const Value t56754r = invoke(t56753, NM(185), SITE(35609), t56754->a, uint32_t(t56754->n)); keep(t56754); t56754r; }); });
(void)({ const Value t56756 = c2_29937; ({ Arr* t56757 = array(1); spread(t56757, ({ const Value t56758[] = {Value(z1_29944), Value(G.H3_3066), Value(s2_29940)}; call(p_29938, undefined, t56758, uint32_t(3)); })); const Value t56757r = invoke(t56756, NM(185), SITE(35610), t56757->a, uint32_t(t56757->n)); keep(t56757); t56757r; }); });
(void)({ const Value t56759 = c2_29937; ({ Arr* t56760 = array(1); spread(t56760, ({ const Value t56761[] = {G.Z0_3064, Value(G.H3_3066), Value(s2_29940)}; call(p_29938, undefined, t56761, uint32_t(3)); })); const Value t56760r = invoke(t56759, NM(185), SITE(35611), t56760->a, uint32_t(t56760->n)); keep(t56760); t56760r; }); });
(void)({ const Value t56762 = c2_29937; invoke(t56762, NM(184), SITE(35612), nullptr, uint32_t(0)); });
(void)({ const Value t56763 = c2_29937; invoke(t56763, NM(316), SITE(35613), nullptr, uint32_t(0)); });
for (Walk t56764(listed({listed({Value((-up6_29943)), Value(0.0)}), listed({Value((G.HALF3_3067 + up6_29943)), Value(1.0)})})); t56764.next();) { const Value t56765 = listOf(t56764.now()); Value y_29945 = element(t56765, 0.0); Value e_29946 = element(t56765, 1.0);
{
(void)({ const Value t56766[] = {G.Z0_3064, Value(z1_29944), y_29945, add(y_29945, Value(G.HALF3_3067)), ({ const Value t56767[] = {K_29931, face5_29942, Value((0.8 * num(({ const Value t56768[] = {K_29931}; call(G.soft5_3073, undefined, t56768, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56767, uint32_t(3)); }), Value(s2_29940)}; call(quad2_29939, undefined, t56766, uint32_t(6)); });
(void)({ const Value t56769[] = {G.Z0_3064, Value(z1_29944), (truthy(e_29946) ? y_29945 : Value((num(add(y_29945, Value(G.HALF3_3067))) - 0.16))), (truthy(e_29946) ? add(y_29945, Value(0.16)) : add(y_29945, Value(G.HALF3_3067))), ({ const Value t56770[] = {K_29931, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3074, undefined, t56770, uint32_t(3)); }), Value(s2_29940), Value(s2_29940), Value(0.0)}; call(quad2_29939, undefined, t56769, uint32_t(8)); });
Value h4_29947 = (truthy(e_29946) ? add(y_29945, Value(0.3)) : Value((num(add(y_29945, Value(G.HALF3_3067))) - 0.75)));
{ double i_29948 = 0.0;
for (; (i_29948 < 9.0); (i_29948 = (i_29948 + 1.0))) {
{
Value a2_29949 = ({ const Value t56772[] = {G.Z0_3064, Value(z1_29944), Value((i_29948 / 9.0))}; call(G.mix3_256, undefined, t56772, uint32_t(3)); }); Value b_29950 = ({ const Value t56773[] = {G.Z0_3064, Value(z1_29944), Value(((i_29948 + 0.5) / 9.0))}; call(G.mix3_256, undefined, t56773, uint32_t(3)); }); Value g_29951 = ({ const Value t56774[] = {G.Z0_3064, Value(z1_29944), Value(Jmin(1.0, ((i_29948 + 0.75) / 9.0)))}; call(G.mix3_256, undefined, t56774, uint32_t(3)); }); Value d_29952 = ({ const Value t56775[] = {G.Z0_3064, Value(z1_29944), Value(((i_29948 + 0.25) / 9.0))}; call(G.mix3_256, undefined, t56775, uint32_t(3)); });
(void)({ const Value t56776 = c2_29937; invoke(t56776, NM(179), SITE(35614), nullptr, uint32_t(0)); });
(void)({ const Value t56777 = c2_29937; ({ Arr* t56778 = array(1); spread(t56778, ({ const Value t56779[] = {a2_29949, h4_29947, Value(s2_29940)}; call(p_29938, undefined, t56779, uint32_t(3)); })); const Value t56778r = invoke(t56777, NM(186), SITE(35615), t56778->a, uint32_t(t56778->n)); keep(t56778); t56778r; }); });
(void)({ const Value t56780 = c2_29937; ({ Arr* t56781 = array(1); spread(t56781, ({ const Value t56782[] = {b_29950, h4_29947, Value(s2_29940)}; call(p_29938, undefined, t56782, uint32_t(3)); })); const Value t56781r = invoke(t56780, NM(185), SITE(35616), t56781->a, uint32_t(t56781->n)); keep(t56781); t56781r; }); });
(void)({ const Value t56783 = c2_29937; ({ Arr* t56784 = array(1); spread(t56784, ({ const Value t56785[] = {g_29951, add(h4_29947, Value(0.45)), Value(s2_29940)}; call(p_29938, undefined, t56785, uint32_t(3)); })); const Value t56784r = invoke(t56783, NM(185), SITE(35617), t56784->a, uint32_t(t56784->n)); keep(t56784); t56784r; }); });
(void)({ const Value t56786 = c2_29937; ({ Arr* t56787 = array(1); spread(t56787, ({ const Value t56788[] = {d_29952, add(h4_29947, Value(0.45)), Value(s2_29940)}; call(p_29938, undefined, t56788, uint32_t(3)); })); const Value t56787r = invoke(t56786, NM(185), SITE(35618), t56787->a, uint32_t(t56787->n)); keep(t56787); t56787r; }); });
(void)({ const Value t56789 = c2_29937; invoke(t56789, NM(184), SITE(35619), nullptr, uint32_t(0)); });
(void)({ const Value t56792 = ({ const Value t56790[] = {K_29931, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t56791[] = {K_29931}; call(G.soft5_3073, undefined, t56791, uint32_t(1)); }))))}; call(G.lit5_3074, undefined, t56790, uint32_t(3)); }); set(c2_29937, NM(27), t56792, SITE(35620)); t56792; });
(void)({ const Value t56793 = c2_29937; invoke(t56793, NM(181), SITE(35621), nullptr, uint32_t(0)); });
}
} }
for (Walk t56794(listed({Value(0.9), Value(1.5), Value(2.1)})); t56794.next();) { Value r_29953 = t56794.now();
{
Value hh_29954 = (truthy(e_29946) ? add(add(y_29945, r_29953), Value(0.2)) : Value(((num(add(y_29945, Value(G.HALF3_3067))) - num(r_29953)) - 0.4)));
(void)({ const Value t56795[] = {G.Z0_3064, Value(z1_29944), hh_29954, add(hh_29954, Value(0.14)), ({ const Value t56796[] = {K_29931, ({ const Value t56797 = face5_29942; ({ const Value t56798[] = {Value(function(w3433, "", 1, {}, 2))}; invoke(t56797, NM(16), SITE(35622), t56798, uint32_t(1)); }); }), Value(0.8)}; call(G.lit5_3074, undefined, t56796, uint32_t(3)); }), Value(s2_29940), Value(s2_29940), Value(0.3)}; call(quad2_29939, undefined, t56795, uint32_t(8)); });
}
}
}
}
(void)({ const Value t56800 = ({ const Value t56799[] = {K_29931, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit5_3074, undefined, t56799, uint32_t(3)); }); set(c2_29937, NM(27), t56800, SITE(35623)); t56800; });
for (Walk t56801(listed({Value(((G.HALF3_3067 + up6_29943) + 0.5)), Value(((G.HALF3_3067 + up6_29943) + 2.2)), Value(((G.HALF3_3067 - up6_29943) - 0.6))})); t56801.next();) { Value y_29956 = t56801.now();
{
const Value t56803 = listOf(({ const Value t56802[] = {Value(z1_29944), y_29956, Value(s2_29940)}; call(p_29938, undefined, t56802, uint32_t(3)); })); Value x_29957 = element(t56803, 0.0); Value yy_29958 = element(t56803, 1.0);
(void)({ const Value t56804 = c2_29937; invoke(t56804, NM(179), SITE(35624), nullptr, uint32_t(0)); });
(void)({ const Value t56805 = c2_29937; ({ const Value t56806[] = {x_29957, yy_29958, Value(Jmax(1.0, ({ double t56807 = (0.16 * num(get(K_29931, NM(201), SITE(35625)))); (t56807 / num(add(Value(z1_29944), get(K_29931, NM(313), SITE(35626))))); }))), Value(0.0), Value(7.0)}; invoke(t56805, NM(195), SITE(35627), t56806, uint32_t(5)); }); });
(void)({ const Value t56808 = c2_29937; invoke(t56808, NM(181), SITE(35628), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56809 = c2_29937; invoke(t56809, NM(40), SITE(35629), nullptr, uint32_t(0)); });
return undefined;
}
// G17 95174
Value f3441(Value X_29996, Value K_29986) { 
return ({ const Value t56923 = get(K_29986, NM(149), SITE(35715)); ({ const Value t56924[] = {X_29996}; invoke(t56923, NM(42), SITE(35716), t56924, uint32_t(1)); }); });
}
// e 96288
Value f3474(double q2_30254, double X_30246, double m3_30241, Value Y_30202, Value N8_30198, Value dx_30200, Value i0_30197) { 
return add(f3472((X_30246 + (q2_30254 / m3_30241)), Y_30202, N8_30198, dx_30200, i0_30197), Value(0.5));
}
// function 96872
Value w3502(const Call& c) { (void)c;   const Value x_30457 = c.fn->held_()[0]; const double C6_30469 = num(c.fn->held_()[1]); const double S37_30470 = num(c.fn->held_()[2]); const double R4_30459 = num(c.fn->held_()[3]); const double y_30458 = num(c.fn->held_()[4]);  const Value t57917 = listOf(c[0]); Value u_30472 = element(t57917, 0.0); Value v_30473 = element(t57917, 1.0); 
return listed({add(x_30457, Value((({ double t57918 = (num(u_30472) * C6_30469); (t57918 - (num(v_30473) * S37_30470)); }) * R4_30459))), Value((y_30458 + (({ double t57919 = (num(u_30472) * S37_30470); (t57919 + (num(v_30473) * C6_30469)); }) * R4_30459)))});
}
// function 99280
Value w3655(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31541 = c.fn->held_()[0];  Value X_31578 = c[0]; 
return ({ const Value t60529[] = {K_31541, X_31578}; call(G.lookAt2_3281, undefined, t60529, uint32_t(2)); });
}
// function 101601
Value w3773(const Call& c) { Globals& G = *now_; (void)c;   const Value K_32496 = c.fn->held_()[0];  Value X_32503 = c[0]; 
return ({ const Value t63157[] = {K_32496, X_32503}; call(G.deckAt2_3362, undefined, t63157, uint32_t(2)); });
}
// dress5 102794
Value f3783(Value K_32596, Value o_32597, Value z_32598, Value H6_32599) { Globals& G = *now_; 
if (!truthy(({ const Value t63334 = G.DRESSED3_3396; ({ const Value t63335[] = {get(o_32597, NM(163), SITE(39087))}; invoke(t63334, NM(58), SITE(39088), t63335, uint32_t(1)); }); }))) {
return undefined;
}
Value x_32600 = ({ const Value t63336 = K_32596; ({ const Value t63337[] = {get(o_32597, NM(78), SITE(39089)), z_32598}; invoke(t63336, NM(322), SITE(39090), t63337, uint32_t(2)); }); }); double m3_32601 = ({ Value t63338 = get(K_32596, NM(201), SITE(39091)); (num(t63338) / num(add(z_32598, get(K_32596, NM(313), SITE(39092))))); }); Value y_32602 = ({ const Value t63339 = K_32596; ({ const Value t63340[] = {({ const Value t63341[] = {get(o_32597, NM(78), SITE(39093))}; call(H6_32599, undefined, t63341, uint32_t(1)); }), z_32598}; invoke(t63339, NM(323), SITE(39094), t63340, uint32_t(2)); }); }); const Value t63342 = K_32596; needObject(t63342); Value c2_32603 = get(t63342, NM(159), SITE(39095)); Value L3_32604 = get(t63342, NM(191), SITE(39096)); Value time_32605 = get(t63342, NM(153), SITE(39097));
if (((less(x_32600, Value((num(get(get(K_32596, NM(112), SITE(39098)), NM(7), SITE(39099))) - (9.0 * m3_32601))), 0) || less(x_32600, add(get(K_32596, NM(326), SITE(39100)), Value((9.0 * m3_32601))), 1)) || (m3_32601 < 4.0))) {
return undefined;
}
double id_32606 = double(i32(std::fabs(num(({ const Value t63343 = get(o_32597, NM(50), SITE(39101)); !t63343.none() ? t63343 : Value(Jround(num(get(o_32597, NM(78), SITE(39102))))); })))) | i32(0.0));
(void)({ const Value t63344 = c2_32603; invoke(t63344, NM(35), SITE(39103), nullptr, uint32_t(0)); });
(void)({ const Value t63345 = c2_32603; ({ const Value t63346[] = {x_32600, y_32602}; invoke(t63345, NM(200), SITE(39104), t63346, uint32_t(2)); }); });
(void)({ const Value t63347 = c2_32603; ({ const Value t63348[] = {Value((-std::atan((({ Value t63351 = ({ const Value t63349[] = {add(get(o_32597, NM(78), SITE(39105)), Value(1.0))}; call(H6_32599, undefined, t63349, uint32_t(1)); }); (num(t63351) - num(({ const Value t63350[] = {Value((num(get(o_32597, NM(78), SITE(39106))) - 1.0))}; call(H6_32599, undefined, t63350, uint32_t(1)); }))); }) / 2.0))))}; invoke(t63347, NM(597), SITE(39107), t63348, uint32_t(1)); }); });
Value P15_32608 = ({ const Value t63352[] = {K_32596, Value(0.0), Value(0.0), Value(m3_32601), ({ const Value t63353 = K_32596; ({ const Value t63354[] = {get(K_32596, NM(49), SITE(39108)), Value(0.7)}; invoke(t63353, NM(262), SITE(39109), t63354, uint32_t(2)); }); }), get(o_32597, NM(144), SITE(39110))}; call(G.pen6_3215, undefined, t63352, uint32_t(6)); }); Value on13_32610 = (truthy(get(o_32597, NM(892), SITE(39111))) ? Value(0.0) : ({ const Value t63355[] = {K_32596}; call(G.eve3_3224, undefined, t63355, uint32_t(1)); }));
(void)({ const double t63356 = 0.8; set(c2_32603, NM(182), Value(t63356), SITE(39112)); t63356; });
if (equal(get(o_32597, NM(163), SITE(39113)), TX(2392))) {
{
(void)({ const Value t63357 = P15_32608; ({ const Value t63358[] = {Value((-0.28)), Value(1.76), Value(0.56), Value(0.2), (less(on13_32610, Value(0.05), 1) ? ({ const Value t63359 = K_32596; ({ const Value t63360[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.5 * num(on13_32610))))}; invoke(t63359, NM(262), SITE(39114), t63360, uint32_t(2)); }); }) : f3785(listed({Value(238.0), Value(236.0), Value(224.0)}), 0.1, K_32596))}; invoke(t63357, NM(112), SITE(39115), t63358, uint32_t(5)); }); });
if (less(on13_32610, Value(0.1), 1)) {
(void)({ const Value t63361[] = {K_32596, ({ const Value t63362 = P15_32608; ({ const Value t63363[] = {Value(0.0)}; invoke(t63362, NM(113), SITE(39116), t63363, uint32_t(1)); }); }), ({ const Value t63364 = P15_32608; ({ const Value t63365[] = {Value(1.86)}; invoke(t63364, NM(270), SITE(39117), t63365, uint32_t(1)); }); }), Value((1.1 * m3_32601)), listed({Value(255.0), Value(226.0), Value(160.0)}), Value((0.5 * num(on13_32610)))}; call(G.glow3_2493, undefined, t63361, uint32_t(6)); });
}
(void)({ const Value t63366 = P15_32608; ({ const Value t63367[] = {Value(1.02), Value(1.12), Value(0.16), Value(0.12), ({ const Value t63368 = K_32596; ({ const Value t63369[] = {(less(f3784(1.0, id_32606), Value(0.5), 0) ? listed({Value(255.0), Value(96.0), Value(70.0)}) : listed({Value(110.0), Value(255.0), Value(150.0)})), Value((0.4 + (0.6 * num(on13_32610))))}; invoke(t63368, NM(262), SITE(39118), t63369, uint32_t(2)); }); }), Value(false)}; invoke(t63366, NM(112), SITE(39119), t63367, uint32_t(6)); }); });
}
} else {
if (equal(get(o_32597, NM(163), SITE(39120)), TX(2444))) {
{
Value q2_32614 = element(G.LINER_3395, Jmod(id_32606, 4.0));
(void)({ const Value t63370 = P15_32608; ({ const Value t63371[] = {Value((-5.14)), Value(0.96), Value(4.8), Value(0.3), f3785(q2_32614, MISSING, K_32596), Value(false)}; invoke(t63370, NM(112), SITE(39121), t63371, uint32_t(6)); }); });
(void)({ const Value t63372 = P15_32608; ({ const Value t63373[] = {Value(1.0), Value(0.96), Value(2.7), Value(0.3), f3785(q2_32614, MISSING, K_32596), Value(false)}; invoke(t63372, NM(112), SITE(39122), t63373, uint32_t(6)); }); });
(void)({ const Value t63374 = P15_32608; ({ const Value t63375[] = {Value(1.3), Value(2.5), Value(2.3), Value(0.34), f3785(listed({Value(24.0), Value(26.0), Value(28.0)}), 0.1, K_32596)}; invoke(t63374, NM(112), SITE(39123), t63375, uint32_t(5)); }); });
(void)({ const Value t63376 = P15_32608; ({ const Value t63377[] = {add(element(listed({TX(2445), TX(2446), TX(2447), TX(2448), TX(2449)}), Jmod(id_32606, 5.0)), TX(2450)), Value((less(get(o_32597, NM(144), SITE(39124)), Value(0.0), 1) ? 2.45 : 2.45)), Value(2.56), Value(0.26), ({ const Value t63378 = K_32596; ({ const Value t63379[] = {listed({Value(255.0), Value(170.0), Value(60.0)}), Value((0.7 + (0.3 * num(on13_32610))))}; invoke(t63378, NM(262), SITE(39125), t63379, uint32_t(2)); }); })}; invoke(t63376, NM(39), SITE(39126), t63377, uint32_t(5)); }); });
if (less(on13_32610, Value(0.05), 1)) {
{
Value lit7_32615 = ({ const Value t63380 = K_32596; ({ const Value t63381[] = {listed({Value(244.0), Value(232.0), Value(204.0)}), Value((0.62 * num(on13_32610)))}; invoke(t63380, NM(262), SITE(39127), t63381, uint32_t(2)); }); });
for (Walk t63382(listed({listed({Value((-4.9)), Value((-3.5))}), listed({Value((-3.36)), Value((-1.96))}), listed({Value((-1.82)), Value((-0.42))}), listed({Value(1.1), Value(2.5)}), listed({Value(2.64), Value(3.6)})})); t63382.next();) { const Value t63383 = listOf(t63382.now()); Value a2_32616 = element(t63383, 0.0); Value b_32617 = element(t63383, 1.0);
(void)({ const Value t63384 = P15_32608; ({ const Value t63385[] = {a2_32616, Value(1.36), Value((num(b_32617) - num(a2_32616))), Value(1.04), lit7_32615, Value(false)}; invoke(t63384, NM(112), SITE(39128), t63385, uint32_t(6)); }); });
}
for (Walk t63386(listed({Value((-0.28)), Value(0.37)})); t63386.next();) { Value a2_32618 = t63386.now();
(void)({ const Value t63387 = P15_32608; ({ const Value t63388[] = {a2_32618, Value(0.56), Value(0.57), Value(1.94), lit7_32615, Value(false)}; invoke(t63387, NM(112), SITE(39129), t63388, uint32_t(6)); }); });
}
{ double e_32619 = 0.0;
for (; (e_32619 < 6.0); (e_32619 = (e_32619 + 1.0))) {
if (less(f3784((10.0 + e_32619), id_32606), Value(0.7), 0)) {
{
Value x2_32620 = ({ Value t63390 = listed({Value((-4.5)), Value((-3.9)), Value((-2.9)), Value((-1.3)), Value(1.6), Value(3.1)}); element(t63390, e_32619); }); Value q3_32621 = ({ const Value t63391 = K_32596; ({ const Value t63392[] = {listed({Value(44.0), Value(38.0), Value(40.0)}), Value((0.9 * num(on13_32610)))}; invoke(t63391, NM(262), SITE(39130), t63392, uint32_t(2)); }); });
(void)({ const Value t63393 = P15_32608; ({ const Value t63394[] = {x2_32620, Value(1.84), Value(0.13), q3_32621, Value(false)}; invoke(t63393, NM(261), SITE(39131), t63394, uint32_t(5)); }); });
(void)({ const Value t63395 = P15_32608; ({ const Value t63396[] = {listed({listed({Value((num(x2_32620) - 0.24)), Value(1.36)}), listed({Value((num(x2_32620) - 0.17)), Value(1.68)}), listed({add(x2_32620, Value(0.17)), Value(1.68)}), listed({add(x2_32620, Value(0.24)), Value(1.36)})}), q3_32621, Value(false)}; invoke(t63395, NM(274), SITE(39132), t63396, uint32_t(3)); }); });
}
}
} }
}
}
}
} else {
if (equal(get(o_32597, NM(163), SITE(39133)), TX(2451))) {
{
Value q2_32622 = element(G.LINER_3395, Jmod(id_32606, 5.0));
(void)({ const Value t63397 = P15_32608; ({ const Value t63398[] = {Value((-3.04)), Value(1.62), Value(3.96), Value(0.56), f3785(q2_32622, MISSING, K_32596), Value(false)}; invoke(t63397, NM(112), SITE(39134), t63398, uint32_t(6)); }); });
(void)({ const Value t63399 = P15_32608; ({ const Value t63400[] = {element(listed({TX(2452), TX(2453), TX(2454), TX(2455), TX(2456)}), Jmod(id_32606, 5.0)), Value((-1.05)), Value(1.74), Value(0.36), f3785(G.WHITE24_3204, 0.05, K_32596)}; invoke(t63399, NM(39), SITE(39135), t63400, uint32_t(5)); }); });
}
} else {
if (((equal(get(o_32597, NM(163), SITE(39136)), TX(2335)) || equal(get(o_32597, NM(163), SITE(39137)), TX(2339))) || equal(get(o_32597, NM(163), SITE(39138)), TX(2429)))) {
{
if ((m3_32601 > 7.0)) {
(void)({ const Value t63401 = P15_32608; ({ const Value t63402[] = {Value((-1.72)), Value(0.5), Value(0.06), Value(0.17), f3785(listed({Value(236.0), Value(196.0), Value(60.0)}), 0.1, K_32596), Value(false)}; invoke(t63401, NM(112), SITE(39139), t63402, uint32_t(6)); }); });
}
if (((equal(get(o_32597, NM(163), SITE(39140)), TX(2429)) && !truthy(get(o_32597, NM(583), SITE(39141)))) && less(f3784(1.0, id_32606), Value(0.62), 0))) {
{
Value u_32623 = f3784(2.0, id_32606);
if (less(u_32623, Value(0.3), 0)) {
{
{ double e_32624 = 0.0;
for (; (e_32624 < 4.0); (e_32624 = (e_32624 + 1.0))) {
(void)({ const Value t63404 = P15_32608; ({ const Value t63405[] = {Value(((-1.6) + (e_32624 * 0.48))), Value(0.98), Value(0.44), Value((0.34 + (0.2 * num(({ const Value t63406[] = {Value(id_32606), Value(e_32624)}; call(G.hash_259, undefined, t63406, uint32_t(2)); }))))), f3785(({ Value t63407 = listed({listed({Value(214.0), Value(188.0), Value(120.0)}), listed({Value(92.0), Value(132.0), Value(180.0)}), listed({Value(206.0), Value(84.0), Value(60.0)})}); element(t63407, Jmod(e_32624, 3.0)); }), MISSING, K_32596)}; invoke(t63404, NM(112), SITE(39142), t63405, uint32_t(5)); }); });
} }
}
} else {
if (less(u_32623, Value(0.55), 0)) {
{
(void)({ const Value t63408 = P15_32608; ({ const Value t63409[] = {listed({listed({Value((-1.64)), Value(0.98)}), listed({Value((-1.5)), Value(1.42)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.2)), Value(1.5)}), listed({Value(0.2), Value(0.98)})}), f3785(listed({Value(118.0), Value(138.0), Value(87.0)}), MISSING, K_32596)}; invoke(t63408, NM(274), SITE(39143), t63409, uint32_t(2)); }); });
}
} else {
if (less(u_32623, Value(0.8), 0)) {
{
(void)({ const Value t63410 = P15_32608; ({ const Value t63411[] = {listed({listed({listed({Value((-1.6)), Value(1.0)}), listed({Value(0.5), Value(1.96)})}), listed({listed({Value((-1.6)), Value(1.12)}), listed({Value(0.5), Value(2.06)})})}), f3785(listed({Value(196.0), Value(200.0), Value(202.0)}), MISSING, K_32596), Value(1.3)}; invoke(t63410, NM(275), SITE(39144), t63411, uint32_t(3)); }); });
(void)({ const Value t63412 = P15_32608; ({ const Value t63413[] = {Value((-1.5)), Value(0.98), Value(1.2), Value(0.3), f3785(listed({Value(222.0), Value(152.0), Value(60.0)}), MISSING, K_32596)}; invoke(t63412, NM(112), SITE(39145), t63413, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t63414 = P15_32608; ({ const Value t63415[] = {Value((-1.62)), Value(0.98), Value(1.86), Value(0.8), f3785(listed({Value(70.0), Value(112.0), Value(150.0)}), MISSING, K_32596)}; invoke(t63414, NM(112), SITE(39146), t63415, uint32_t(5)); }); });
(void)({ const Value t63416 = P15_32608; ({ const Value t63417[] = {listed({listed({listed({Value((-1.62)), Value(1.38)}), listed({Value(0.24), Value(1.38)})})}), ({ const Value t63418 = K_32596; ({ const Value t63419[] = {G.BLACK20_3207, Value(0.3)}; invoke(t63418, NM(262), SITE(39147), t63419, uint32_t(2)); }); }), Value(0.7)}; invoke(t63416, NM(275), SITE(39148), t63417, uint32_t(3)); }); });
}
}
}
}
}
}
}
} else {
if (equal(get(o_32597, NM(163), SITE(39149)), TX(2457))) {
{
Value a2_32625 = ({ const Value t63420 = K_32596; ({ const Value t63421[] = {add(TX(2458), Value(Jmod(id_32606, 40.0))), Value(1.4)}; invoke(t63420, NM(390), SITE(39150), t63421, uint32_t(2)); }); });
(void)({ const Value t63422 = c2_32603; invoke(t63422, NM(179), SITE(39151), nullptr, uint32_t(0)); });
{ double e_32626 = 0.0;
for (; (e_32626 < 4.0); (e_32626 = (e_32626 + 1.0))) {
{
double u_32627 = Jmod((Jmod(num(add(a2_32625, Value((e_32626 * 0.25)))), 1.0) + 1.0), 1.0);
(void)({ const Value t63424 = c2_32603; ({ const Value t63425[] = {({ const Value t63426 = P15_32608; ({ const Value t63427[] = {Value((((-3.4) + (u_32627 * 1.2)) + e_32626))}; invoke(t63426, NM(113), SITE(39152), t63427, uint32_t(1)); }); }), ({ const Value t63428 = P15_32608; ({ const Value t63429[] = {Value(1.6)}; invoke(t63428, NM(270), SITE(39153), t63429, uint32_t(1)); }); })}; invoke(t63424, NM(186), SITE(39154), t63425, uint32_t(2)); }); });
(void)({ const Value t63430 = c2_32603; ({ const Value t63431[] = {({ const Value t63432 = P15_32608; ({ const Value t63433[] = {Value((((-2.4) + u_32627) + e_32626))}; invoke(t63432, NM(113), SITE(39155), t63433, uint32_t(1)); }); }), ({ const Value t63434 = P15_32608; ({ const Value t63435[] = {Value(2.4)}; invoke(t63434, NM(270), SITE(39156), t63435, uint32_t(1)); }); }), ({ const Value t63436 = P15_32608; ({ const Value t63437[] = {Value((((-2.2) + (u_32627 * 1.2)) + e_32626))}; invoke(t63436, NM(113), SITE(39157), t63437, uint32_t(1)); }); }), ({ const Value t63438 = P15_32608; ({ const Value t63439[] = {Value(3.3)}; invoke(t63438, NM(270), SITE(39158), t63439, uint32_t(1)); }); })}; invoke(t63430, NM(242), SITE(39159), t63431, uint32_t(4)); }); });
}
} }
(void)({ const Value t63440 = f3785(listed({Value(226.0), Value(222.0), Value(210.0)}), 0.2, K_32596); set(c2_32603, NM(178), t63440, SITE(39160)); t63440; });
(void)({ const double t63441 = 1.4; set(c2_32603, NM(182), Value(t63441), SITE(39161)); t63441; });
(void)({ const Value t63442 = c2_32603; invoke(t63442, NM(183), SITE(39162), nullptr, uint32_t(0)); });
}
} else {
{
Value pic4_32628 = element(G.BAND_3211, Jmod(id_32606, 7.0));
(void)({ const Value t63443 = P15_32608; ({ const Value t63444[] = {Value((-5.7)), Value(1.56), Value(8.9), Value(1.68), f3785(({ const Value t63445 = K_32596; ({ const Value t63446[] = {listed({Value(30.0), Value(50.0), Value(110.0)}), pic4_32628, Value(0.3)}; invoke(t63445, NM(263), SITE(39163), t63446, uint32_t(3)); }); }), 0.1, K_32596)}; invoke(t63443, NM(112), SITE(39164), t63444, uint32_t(5)); }); });
(void)({ const Value t63447 = P15_32608; ({ const Value t63448[] = {listed({listed({Value((-5.2)), Value(1.7)}), listed({Value((-3.8)), Value(3.2), Value((-2.6)), Value(2.1)}), listed({Value((-1.4)), Value(3.3), Value((-0.4)), Value(1.9)}), listed({Value(0.4), Value(1.5), Value((-0.4)), Value(1.58)})}), f3785(listed({Value(236.0), Value(240.0), Value(244.0)}), 0.1, K_32596), Value(false)}; invoke(t63447, NM(512), SITE(39165), t63448, uint32_t(3)); }); });
(void)({ const Value t63449 = P15_32608; ({ const Value t63450[] = {Value(1.7), Value(2.5), Value(0.56), f3785(listed({Value(226.0), Value(70.0), Value(52.0)}), 0.1, K_32596), Value(false)}; invoke(t63449, NM(261), SITE(39166), t63450, uint32_t(5)); }); });
(void)({ const Value t63451 = P15_32608; ({ const Value t63452[] = {listed({listed({Value((-3.4)), Value(1.6)}), listed({Value((-2.6)), Value(2.8)}), listed({Value((-1.8)), Value(1.6)})}), f3785(listed({Value(240.0), Value(240.0), Value(240.0)}), 0.1, K_32596), Value(false)}; invoke(t63451, NM(274), SITE(39167), t63452, uint32_t(3)); }); });
if (less(on13_32610, Value(0.05), 1)) {
{
Value cols2_32629 = listed({listed({Value(255.0), Value(180.0), Value(70.0)}), listed({Value(90.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(90.0), Value(170.0)}), listed({Value(120.0), Value(255.0), Value(150.0)})}); double k_32630 = std::floor((num(time_32605) * 1.6));
for (Walk t63453(listed({listed({Value(3.74), Value((-5.8)), Value(3.3), Value(16.0), Value(0.0)}), listed({Value(1.2), Value((-5.8)), Value(3.3), Value(16.0), Value(1.0)}), listed({Value(0.72), Value((-5.6)), Value(3.2), Value(14.0), Value(2.0)}), listed({Value(3.94), Value(3.6), Value(6.0), Value(8.0), Value(3.0)})})); t63453.next();) { const Value t63454 = listOf(t63453.now()); Value yy_32631 = element(t63454, 0.0); Value a2_32632 = element(t63454, 1.0); Value b_32633 = element(t63454, 2.0); Value n3_32634 = element(t63454, 3.0); Value s2_32635 = element(t63454, 4.0);
(void)({ const Value t63455[] = {K_32596, P15_32608, ({ const Value t63456 = global(NM(174), SITE(39168)); ({ const Value t63457[] = {made(SHAPE(12), {n3_32634}), Value(function(w3786, "", 2, {a2_32632, b_32633, n3_32634, yy_32631}, 2))}; invoke(t63456, NM(130), SITE(39169), t63457, uint32_t(2)); }); }), element(cols2_32629, Jmod(num(add(s2_32635, Value(k_32630))), 4.0)), on13_32610, Value(1.3)}; call(G.lampRow_2548, undefined, t63455, uint32_t(6)); });
}
(void)({ const Value t63458 = c2_32603; invoke(t63458, NM(35), SITE(39170), nullptr, uint32_t(0)); });
(void)({ const Value t63459 = c2_32603; ({ const Value t63460[] = {Value(1.0), Value(0.22)}; invoke(t63459, NM(175), SITE(39171), t63460, uint32_t(2)); }); });
(void)({ const Value t63461[] = {K_32596, Value(0.0), Value(0.0), Value((7.0 * m3_32601)), element(cols2_32629, Jmod(k_32630, 4.0)), Value((0.5 * num(on13_32610)))}; call(G.glow3_2493, undefined, t63461, uint32_t(6)); });
(void)({ const Value t63462 = c2_32603; invoke(t63462, NM(40), SITE(39172), nullptr, uint32_t(0)); });
(void)({ const Value t63463[] = {K_32596, P15_32608, listed({listed({listed({Value((-5.7)), Value(1.56)}), listed({Value((-5.7)), Value(3.24)}), listed({Value(3.2), Value(3.24)}), listed({Value(3.2), Value(1.56)}), listed({Value((-5.7)), Value(1.56)})})}), element(cols2_32629, Jmod((k_32630 + 2.0), 4.0)), Value(1.3), on13_32610}; call(G.tube4_2494, undefined, t63463, uint32_t(6)); });
}
}
}
}
}
}
}
}
(void)({ const Value t63464 = c2_32603; invoke(t63464, NM(40), SITE(39173), nullptr, uint32_t(0)); });
return undefined;
}
Value w3783(const Call& c) { (void)c;  return Value(f3783(c[0], c[1], c[2], c[3])); }
// base10 104769
Value f3835(Value a2_33023, double b_33024, Value c2_33025, double d2_33026, double k2_33027, Value wall6_33012, Value under14_33018, Value out10_32945, Value L3_32944, Box* y02_32982, Value sc_32943, Value q2_32968, Value v_32980, Value side7_32959, double X_32964) { Globals& G = *now_; 
Value C6_33028 = f3828(({ const Value t63969[] = {wall6_33012, under14_33018, Value(0.55)}; call(G.mixc5_3468, undefined, t63969, uint32_t(3)); }), k2_33027); Value p2_33029 = f3833(a2_33023, b_33024, y02_32982, sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964); Value q3_33030 = f3833(c2_33025, d2_33026, y02_32982, sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964);
double low9_33031 = 0.0;
{ double e_33032 = 1.0;
for (; (e_33032 < 8.0); (e_33032 = (e_33032 + 1.0))) {
{
double u2_33033 = (e_33032 / 8.0);
(void)(low9_33031 = ({ double t63977 = low9_33031; Jmin(t63977, ({ double t63976 = (({ Value t63974 = ({ Value t63973 = ({ const Value t63971[] = {a2_33023, c2_33025, Value(u2_33033)}; call(G.mix3_256, undefined, t63971, uint32_t(3)); }); f3831(t63973, ({ const Value t63972[] = {Value(b_33024), Value(d2_33026), Value(u2_33033)}; call(G.mix3_256, undefined, t63972, uint32_t(3)); }), sc_32943, out10_32945, q2_32968, v_32980, side7_32959, X_32964); }); (num(t63974) - num(get(out10_32945, NM(8), SITE(39418)))); }) - 0.15); (t63976 - num(({ const Value t63975[] = {element(p2_33029, 1.0), element(q3_33030, 1.0), Value(u2_33033)}; call(G.mix3_256, undefined, t63975, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t63978 = p2_33029; const Value t63979 = Value(1.0); const Value t63980 = element(t63978, t63979); const Value t63981 = add(t63980, Value(low9_33031)); put(t63978, t63979, t63981); t63981; });
(void)({ const Value t63982 = q3_33030; const Value t63983 = Value(1.0); const Value t63984 = element(t63982, t63983); const Value t63985 = add(t63984, Value(low9_33031)); put(t63982, t63983, t63985); t63985; });
(void)({ const Value t63986 = L3_32944; ({ const Value t63987[] = {p2_33029, q3_33030, f3832(c2_33025, d2_33026, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), f3832(a2_33023, b_33024, Value(0.25), q2_32968, v_32980, side7_32959, y02_32982, out10_32945), C6_33028, Value(3.0)}; invoke(t63986, NM(1660), SITE(39419), t63987, uint32_t(6)); }); });
return undefined;
}
// mantle 104997
Value w3853(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33256 = c[0]; Value out10_33257 = c[1]; Value S03_33258 = c[2]; Value S110_33259 = c[3]; Value all6_33260 = c[4]; const Value t64345 = c[5]; needObject(t64345); Value tun_33261 = get(t64345, NM(1710), SITE(39630)); Value bri_33262 = get(t64345, NM(1711), SITE(39631)); Value town2_33263 = get(t64345, NM(129), SITE(39632)); Value stops2_33264 = get(t64345, NM(1712), SITE(39633)); Value rl2_33265 = c[6]; 
Value w_33266 = get(sc_33256, NM(4), SITE(39634)); Value st4_33267 = get(sc_33256, NM(151), SITE(39635)); Value sd_33268 = get(w_33266, NM(136), SITE(39636)); Value land2_33269 = get(sc_33256, NM(79), SITE(39637)); Value keep4_33270 = ({ const Value t64354 = ({ const Value t64348 = ({ const Value t64347 = out10_33257; Value t64346 = get(t64347, NM(682), SITE(39638)); if (!truthy(t64346)) { t64346 = construct(global(NM(422), SITE(39640)), nullptr, uint32_t(0)); set(t64347, NM(682), t64346, SITE(39639)); } t64346; }); ({ const Value t64349[] = {S03_33258}; invoke(t64348, NM(196), SITE(39641), t64349, uint32_t(1)); }); }); truthy(t64354) ? t64354 : ({ const Value t64352 = ({ const Value t64350 = get(out10_33257, NM(682), SITE(39642)); ({ const Value t64351[] = {S03_33258, f3860(sc_33256, S03_33258, S110_33259)}; invoke(t64350, NM(199), SITE(39643), t64351, uint32_t(2)); }); }); ({ const Value t64353[] = {S03_33258}; invoke(t64352, NM(196), SITE(39644), t64353, uint32_t(1)); }); }); }); Value look7_33271 = ({ Value t64356 = (less(get(sc_33256, NM(357), SITE(39645)), Value(0.25), 1) ? TX(2183) : TX(2)); add(t64356, ({ const Value t64355 = get(st4_33267, NM(1380), SITE(39646)); truthy(t64355) ? t64355 : TX(2); })); }); const Value t64359 = listOf(({ const Value t64357 = w_33266; ({ const Value t64358[] = {Value((num(add(S03_33258, S110_33259)) / 2.0))}; invoke(t64357, NM(426), SITE(39647), t64358, uint32_t(1)); }); })); Value ra_33272 = element(t64359, 0.0); Value rb_33273 = element(t64359, 1.0); Value rt_33274 = element(t64359, 2.0); bool hill2_33275 = (equal(get(get(w_33266, NM(79), SITE(39648)), NM(50), SITE(39649)), TX(79)) && !!truthy(get(({ Value t64360 = get(land2_33269, NM(399), SITE(39650)); element(t64360, (less(rt_33274, Value(0.5), 0) ? ra_33272 : rb_33273)); }), NM(1588), SITE(39651)))); Value kinds4_33276 = ({ Value t64361 = G.CROWNS_3491; element(t64361, (hill2_33275 ? TX(938) : get(get(w_33266, NM(79), SITE(39652)), NM(50), SITE(39653)))); });
{ Box* j_33277 = box(Value(0.0)); double d_33278 = 5.0;
for (bool t64363 = false;; t64363 = true) { if (t64363) { j_33277 = box(j_33277->v); (j_33277->v = Value((num(j_33277->v) + 1.0)));
(void)(d_33278 = ({ double t64362 = d_33278; (t64362 + (5.4 + (d_33278 * 0.042))); }));
 } if (!(d_33278 < 185.0)) break;
for (Walk t64364(listed({Value((-1.0)), Value(1.0)})); t64364.next();) { Value side7_33279 = t64364.now();
{
double G17_33280 = (5.6 + (d_33278 * 0.038));
{ Box* i_33281 = box(Value(std::ceil((num(S03_33258) / G17_33280))));
for (bool t64365 = false;; t64365 = true) { if (t64365) { i_33281 = box(i_33281->v); (i_33281->v = Value((num(i_33281->v) + 1.0)));
 } if (!less(Value((num(i_33281->v) * G17_33280)), S110_33259, 0)) break;
{
if (less(({ const Value t64366 = get(out10_33257, NM(1706), SITE(39654)); truthy(t64366) ? t64366 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_33282 = Value(function(w3854, "r", 1, {sd_33268, Value(reinterpret_cast<uint64_t>(i_33281), 0), Value(reinterpret_cast<uint64_t>(j_33277), 0), side7_33279}, 2)); double X_33283 = ({ double t64368 = (num(S110_33259) - 0.01); Jmin(t64368, (num(({ Value t64367 = i_33281->v; add(t64367, Value((0.9 * num(f3854(Value(0.0), sd_33268, i_33281, j_33277, side7_33279))))); })) * G17_33280)); });
if (truthy(({ const Value t64378 = ({ const Value t64374 = ({ const Value t64369 = tun_33261; ({ const Value t64370[] = {Value(function(w3855, "", 1, {Value(X_33283)}, 2))}; invoke(t64369, NM(56), SITE(39655), t64370, uint32_t(1)); }); }); truthy(t64374) ? t64374 : ({ const bool t64373 = less(side7_33279, Value(0.0), 1); !t64373 ? Value(t64373) : ({ const Value t64371 = stops2_33264; ({ const Value t64372[] = {Value(function(w3856, "", 1, {Value(X_33283)}, 2))}; invoke(t64371, NM(56), SITE(39656), t64372, uint32_t(1)); }); }); }); }); truthy(t64378) ? t64378 : ({ const bool t64377 = (d_33278 < 60.0); !t64377 ? Value(t64377) : ({ const Value t64375 = town2_33263; ({ const Value t64376[] = {Value(function(w3857, "", 1, {Value(X_33283)}, 2))}; invoke(t64375, NM(56), SITE(39657), t64376, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_33284 = ({ const Value t64379 = sc_33256; ({ const Value t64380[] = {Value(X_33283), out10_33257}; invoke(t64379, NM(193), SITE(39658), t64380, uint32_t(2)); }); }); double D10_33285 = ({ double t64381 = d_33278; (t64381 * (1.0 + (0.1 * (num(f3854(Value(1.0), sd_33268, i_33281, j_33277, side7_33279)) - 0.5)))); }); Value o_33286 = add((less(side7_33279, Value(0.0), 0) ? get(p_33284, NM(1698), SITE(39659)) : get(p_33284, NM(1699), SITE(39660))), Value(D10_33285)); Value z_33287 = ({ const Value t64382 = sc_33256; ({ const Value t64383[] = {p_33284, Value((num(side7_33279) * num(o_33286)))}; invoke(t64382, NM(1707), SITE(39661), t64383, uint32_t(2)); }); }); Value h4_33288 = ({ const Value t64384 = sc_33256; ({ const Value t64385[] = {p_33284, side7_33279, o_33286, Value(X_33283)}; invoke(t64384, NM(1204), SITE(39662), t64385, uint32_t(4)); }); }); double hx7_33289 = (num(({ const Value t64386 = sc_33256; ({ const Value t64387[] = {({ const Value t64388 = sc_33256; ({ const Value t64389[] = {Value((X_33283 + 3.0)), out10_33257}; invoke(t64388, NM(193), SITE(39663), t64389, uint32_t(2)); }); }), side7_33279, o_33286, Value((X_33283 + 3.0))}; invoke(t64386, NM(1204), SITE(39664), t64387, uint32_t(4)); }); })) - num(h4_33288)); double hd_33290 = (num(({ const Value t64390 = sc_33256; ({ const Value t64391[] = {p_33284, side7_33279, add(o_33286, Value(3.0)), Value(X_33283)}; invoke(t64390, NM(1204), SITE(39665), t64391, uint32_t(4)); }); })) - num(h4_33288)); double steep3_33291 = (Jhypot(hx7_33289, hd_33290) / 3.0);
if (truthy(({ const bool t64393 = ((steep3_33291 < 0.32) || (steep3_33291 > 2.4)); t64393 ? Value(t64393) : ({ const Value t64392[] = {keep4_33270, Value(X_33283), Value(D10_33285), side7_33279}; call(G.held3_3501, undefined, t64392, uint32_t(4)); }); }))) {
continue;
}
double k_33292 = f3805(sc_33256, Value(X_33283), z_33287, Value(D10_33285), Value(steep3_33291));
if (((k_33292 < 0.3) || ({ Value t64401 = f3854(Value(2.0), sd_33268, i_33281, j_33277, side7_33279); less(t64401, Value(({ double t64400 = ({ double t64397 = (0.94 * num(({ const Value t64394[] = {Value(k_33292), Value(0.1), Value(0.6)}; call(G.ease_258, undefined, t64394, uint32_t(3)); }))); (t64397 * num((hill2_33275 ? ({ const Value t64395[] = {Value(0.62), Value(0.16), ({ const Value t64396[] = {Value(steep3_33291), Value(0.65), Value(1.25)}; call(G.ease_258, undefined, t64396, uint32_t(3)); })}; call(G.mix3_256, undefined, t64395, uint32_t(3)); }) : Value(1.0)))); }); (t64400 * num(({ const Value t64398 = land2_33269; ({ const Value t64399[] = {Value(X_33283), z_33287}; invoke(t64398, NM(398), SITE(39666), t64399, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t64406 = less(({ const Value t64402 = land2_33269; ({ const Value t64403[] = {Value(X_33283), Value(((less(side7_33279, Value(0.0), 0) ? 36.0 : 49.0) + D10_33285)), side7_33279}; invoke(t64402, NM(332), SITE(39667), t64403, uint32_t(3)); }); }), Value(1.4), 1); !t64406 ? Value(t64406) : ({ const Value t64404 = bri_33262; ({ const Value t64405[] = {Value(function(w3858, "", 1, {Value(X_33283)}, 2))}; invoke(t64404, NM(56), SITE(39668), t64405, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t64416 = ({ const bool t64413 = !equal(({ const Value t64407 = sc_33256; ({ const Value t64408[] = {Value(X_33283), z_33287, h4_33288}; invoke(t64407, NM(1506), SITE(39669), t64408, uint32_t(3)); }); }), null); t64413 ? Value(t64413) : ({ const Value t64412 = ({ const bool t64409 = less(side7_33279, Value(0.0), 0); !t64409 ? Value(t64409) : lengthOf(rl2_33265, SITE(39670)); }); !truthy(t64412) ? t64412 : Value(less(({ const Value t64410 = get(sc_33256, NM(1107), SITE(39671)); ({ const Value t64411[] = {rl2_33265, Value(X_33283), add(Value(30.0), o_33286)}; invoke(t64410, NM(198), SITE(39672), t64411, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64416) ? t64416 : get(({ const Value t64414 = sc_33256; ({ const Value t64415[] = {Value(X_33283), z_33287, h4_33288, side7_33279}; invoke(t64414, NM(1703), SITE(39673), t64415, uint32_t(4)); }); }), NM(311), SITE(39674)); }))) {
continue;
}
double up6_33293 = (4.0 / steep3_33291); double uX_33294 = (X_33283 + (up6_33293 * hx7_33289)); bool deep4_33295 = (less(j_33277->v, Value(1.0), 1) && ({ Value t64422 = ({ const Value t64417 = sc_33256; ({ const Value t64418[] = {({ const Value t64419 = sc_33256; ({ const Value t64420[] = {Value(uX_33294), out10_33257}; invoke(t64419, NM(193), SITE(39675), t64420, uint32_t(2)); }); }), side7_33279, Value(({ double t64421 = (num(o_33286) - D10_33285); Jmax(t64421, num(add(o_33286, Value((up6_33293 * hd_33290))))); })), Value(uX_33294)}; invoke(t64417, NM(1204), SITE(39676), t64418, uint32_t(4)); }); }); less(t64422, add(h4_33288, Value(2.5)), 1); })); Value kind3_33296 = ({ const Value t64423[] = {sc_33256, Value(X_33283), z_33287, f3854(Value(12.0), sd_33268, i_33281, j_33277, side7_33279), kinds4_33276}; call(G.kindAt2_3500, undefined, t64423, uint32_t(5)); }); Value at15_33297 = ({ const Value t64424[] = {Value(D10_33285), Value((num(get(p_33284, NM(220), SITE(39677))) - num(h4_33288)))}; call(G.stood_3498, undefined, t64424, uint32_t(2)); }); Value name_33298 = ({ const Value t64425[] = {kind3_33296, at15_33297, ({ Value t64426 = G.LOW8_3494; element(t64426, (hill2_33275 ? TX(938) : get(get(w_33266, NM(79), SITE(39678)), NM(50), SITE(39679)))); }), Value(D10_33285), Value((num(get(p_33284, NM(220), SITE(39680))) - num(h4_33288)))}; call(G.young_3499, undefined, t64425, uint32_t(5)); });
{ Box* m3_33304 = box(Value(0.0));
for (bool t64427 = false;; t64427 = true) { if (t64427) { m3_33304 = box(m3_33304->v); (m3_33304->v = Value((num(m3_33304->v) + 1.0)));
 } if (!({ Value t64428 = m3_33304->v; less(t64428, Value(((less(at15_33297, Value(28.0), 0) && less(j_33277->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_33305 = (truthy(m3_33304->v) ? ({ const Value t64429[] = {Value((X_33283 + (((num(f3854(add(Value(20.0), m3_33304->v), sd_33268, i_33281, j_33277, side7_33279)) - 0.5) * 1.7) * G17_33280))), S03_33258, Value((num(S110_33259) - 0.01))}; call(G.clamp4_255, undefined, t64429, uint32_t(3)); }) : Value(X_33283)); Value o2_33306 = (truthy(m3_33304->v) ? Value(({ double t64430 = ((num(o_33286) - D10_33285) + 3.6); Jmax(t64430, num(add(o_33286, Value((((num(f3854(add(Value(24.0), m3_33304->v), sd_33268, i_33281, j_33277, side7_33279)) - 0.5) * 1.5) * G17_33280))))); })) : o_33286); Value p2_33307 = (truthy(m3_33304->v) ? ({ const Value t64431 = sc_33256; ({ const Value t64432[] = {X2_33305, out10_33257}; invoke(t64431, NM(193), SITE(39681), t64432, uint32_t(2)); }); }) : p_33284); Value h22_33308 = ({ const Value t64433 = sc_33256; ({ const Value t64434[] = {p2_33307, side7_33279, o2_33306, X2_33305}; invoke(t64433, NM(1709), SITE(39682), t64434, uint32_t(4)); }); });
if (equal(h22_33308, null)) {
continue;
}
if (truthy(({ const Value t64442 = m3_33304->v; !truthy(t64442) ? t64442 : ({ const Value t64441 = ({ const Value t64436 = ({ const Value t64435[] = {keep4_33270, X2_33305, Value(((num(o2_33306) - num(o_33286)) + D10_33285)), side7_33279}; call(G.held3_3501, undefined, t64435, uint32_t(4)); }); truthy(t64436) ? t64436 : Value((std::fabs((num(h22_33308) - num(h4_33288))) > 9.0)); }); truthy(t64441) ? t64441 : Value(!equal(({ const Value t64437 = sc_33256; ({ const Value t64438[] = {X2_33305, ({ const Value t64439 = sc_33256; ({ const Value t64440[] = {p2_33307, Value((num(side7_33279) * num(o2_33306)))}; invoke(t64439, NM(1707), SITE(39683), t64440, uint32_t(2)); }); }), h22_33308}; invoke(t64437, NM(1506), SITE(39684), t64438, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t64447 = (less(at15_33297, Value(12.0), 0) ? (1.3 + (1.3 * num(f3854(add(Value(5.0), m3_33304->v), sd_33268, i_33281, j_33277, side7_33279)))) : ({ Value t64444 = ({ const Value t64443[] = {name_33298, f3854(add(Value(5.0), m3_33304->v), sd_33268, i_33281, j_33277, side7_33279), Value(steep3_33291), at15_33297}; call(G.grown2_3496, undefined, t64443, uint32_t(4)); }); (num(t64444) * (truthy(m3_33304->v) ? 0.8 : 1.0)); })); Value t64448 = ({ const Value t64445[] = {name_33298, at15_33297}; call(G.below_3497, undefined, t64445, uint32_t(2)); }); Value t64449 = (truthy(m3_33304->v) ? Value(function(w3859, "", 1, {r_33282, Value(reinterpret_cast<uint64_t>(m3_33304), 0), sd_33268, Value(reinterpret_cast<uint64_t>(i_33281), 0), Value(reinterpret_cast<uint64_t>(j_33277), 0), side7_33279}, 2)) : r_33282); Value t64450 = ({ Value t64446 = i_33281->v; add(t64446, m3_33304->v); }); f3864(out10_33257, all6_33260, st4_33267, p2_33307, side7_33279, o2_33306, X2_33305, h22_33308, hx7_33289, hd_33290, name_33298, t64447, t64448, t64449, num(t64450), look7_33271, Value(0.0), Value((deep4_33295 || less(m3_33304->v, Value(0.0), 1)))); });
}
} }
}
} }
}
}
} }
return undefined;
}
// P15 105229
Value f3906(Value t_33645, double h4_33646, Value out10_33594) { 
return listed({get(t_33645, NM(7), SITE(39987)), Value((h4_33646 - num(get(out10_33594, NM(8), SITE(39988))))), get(t_33645, NM(138), SITE(39989))});
}
// function 107104
Value w4089(const Call& c) { (void)c;     Value u_34834 = c[0]; 
return u_34834;
}
// tape2 109725
Value f4168(double x_35452, double w_35453, double n3_35454, Value L3_35227, Value R4_35228, Value out10_35226) { 
{ double i_35455 = 0.0;
for (; (i_35455 < 24.0); (i_35455 = (i_35455 + 1.0))) {
{ double j_35456 = 0.0;
for (; (j_35456 < n3_35454); (j_35456 = (j_35456 + 1.0))) {
{
Value o_35457 = add(L3_35227, Value((({ double t67871 = (num(R4_35228) - num(L3_35227)); (t67871 * i_35455); }) / 24.0))); Value e_35458 = add(L3_35227, Value((({ double t67872 = (num(R4_35228) - num(L3_35227)); (t67872 * (i_35455 + 1.0)); }) / 24.0))); double u_35459 = (x_35452 + (j_35456 * w_35453));
(void)({ const Value t67873 = out10_35226; ({ const Value t67874[] = {made(SHAPE(615), {listed({listed({Value(u_35459), o_35457}), listed({Value((u_35459 + w_35453)), o_35457}), listed({Value((u_35459 + w_35453)), e_35458}), listed({Value(u_35459), e_35458})}), (truthy(double(i32(({ double t67875 = i_35455; (t67875 + j_35456); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t67873, NM(2), SITE(41762), t67874, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// ground3 110203
Value f4225(Value sc_35900, Value L3_35901, Value i_35902, Value at15_35903, Value out10_35904) { Globals& G = *now_; 
Value T5_35905 = ({ const Value t68422[] = {sc_35900, L3_35901, at15_35903, out10_35904}; call(G.tools_3724, undefined, t68422, uint32_t(4)); }); const Value t68423 = T5_35905; needObject(t68423); Value a2_35906 = get(t68423, NM(125), SITE(42052)); Value flat11_35907 = get(t68423, NM(681), SITE(42053)); Value box10_35908 = get(t68423, NM(112), SITE(42054)); Value S03_35909 = get(out10_35904, NM(78), SITE(42055)); Value S110_35910 = ({ Value t68424 = get(out10_35904, NM(78), SITE(42056)); add(t68424, get(out10_35904, NM(59), SITE(42057))); }); bool fuel2_35911 = equal(get(i_35902, NM(57), SITE(42058)), TX(41)); bool seen2_35914 = less(get(sc_35900, NM(357), SITE(42059)), Value(0.3), 0);
Value C6_35917 = get(({ const Value t68425 = sc_35900; ({ const Value t68426[] = {get(i_35902, NM(78), SITE(42060)), Value(36.0), ({ const Value t68427 = sc_35900; ({ const Value t68428[] = {get(i_35902, NM(78), SITE(42061)), Value(36.0)}; invoke(t68427, NM(326), SITE(42062), t68428, uint32_t(2)); }); }), Value(1.0)}; invoke(t68425, NM(1703), SITE(42063), t68426, uint32_t(4)); }); }), NM(159), SITE(42064));
Value was_35918 = null;
{ double s2_35935 = Jmax(num(S03_35909), ({ Value t68430 = get(i_35902, NM(78), SITE(42065)); (num(t68430) - num(get(G.STOP_811, NM(130), SITE(42066)))); })); double e_35936 = Jmin(num(S110_35910), num(({ Value t68431 = get(i_35902, NM(78), SITE(42067)); add(t68431, get(G.STOP_811, NM(130), SITE(42068))); })));
for (; (s2_35935 <= e_35936); (void)(s2_35935 = ((s2_35935 < e_35936) ? Jmin((s2_35935 + 5.0), e_35936) : (e_35936 + 1.0)))) {
{
Value v_35937 = f4229(s2_35935, i_35902, sc_35900, out10_35904); bool on13_35938 = (({ Value t68432 = element(v_35937, 1.0); (num(t68432) - num(element(v_35937, 0.0))); }) > 0.5);
if (truthy(({ const Value t68434 = was_35918; !truthy(t68434) ? t68434 : ({ const bool t68433 = on13_35938; t68433 ? Value(t68433) : get(was_35918, NM(131), SITE(42069)); }); }))) {
{
const Value t68435 = listOf(get(was_35918, NM(187), SITE(42070))); Value x02_35939 = element(t68435, 0.0); Value y02_35940 = element(t68435, 1.0); const Value t68436 = listOf(v_35937); Value x12_35941 = element(t68436, 0.0); Value y12_35942 = element(t68436, 1.0); Value g_35943 = ({ const Value t68437 = sc_35900; ({ const Value t68438[] = {listed({Value((num(element(C6_35917, 0.0)) * 0.95)), Value((num(element(C6_35917, 1.0)) * 0.95)), Value((num(element(C6_35917, 2.0)) * 0.95))})}; invoke(t68437, NM(309), SITE(42071), t68438, uint32_t(1)); }); }); double h4_35944 = 0.13;
(void)({ const Value t68439 = L3_35901; ({ const Value t68440[] = {({ const Value t68441[] = {get(was_35918, NM(78), SITE(42072)), x02_35939, Value(h4_35944)}; call(a2_35906, undefined, t68441, uint32_t(3)); }), ({ const Value t68442[] = {get(was_35918, NM(78), SITE(42073)), y02_35940, Value(h4_35944)}; call(a2_35906, undefined, t68442, uint32_t(3)); }), ({ const Value t68443[] = {Value(s2_35935), y12_35942, Value(h4_35944)}; call(a2_35906, undefined, t68443, uint32_t(3)); }), ({ const Value t68444[] = {Value(s2_35935), x12_35941, Value(h4_35944)}; call(a2_35906, undefined, t68444, uint32_t(3)); }), g_35943, Value(0.0), listed({Value((({ Value t68445 = get(was_35918, NM(78), SITE(42074)); (num(t68445) - num(get(i_35902, NM(78), SITE(42075)))); }) + 500.0)), add(Value(30.0), x02_35939)}), listed({Value((({ Value t68446 = get(was_35918, NM(78), SITE(42076)); (num(t68446) - num(get(i_35902, NM(78), SITE(42077)))); }) + 500.0)), add(Value(30.0), y02_35940)}), listed({Value((({ double t68447 = s2_35935; (t68447 - num(get(i_35902, NM(78), SITE(42078)))); }) + 500.0)), add(Value(30.0), y12_35942)}), listed({Value((({ double t68448 = s2_35935; (t68448 - num(get(i_35902, NM(78), SITE(42079)))); }) + 500.0)), add(Value(30.0), x12_35941)})}; invoke(t68439, NM(1660), SITE(42080), t68440, uint32_t(10)); }); });
for (Walk t68449(listed({listed({x02_35939, x12_35941, Value(1.0)}), listed({y02_35940, y12_35942, Value((-1.0))})})); t68449.next();) { const Value t68450 = listOf(t68449.now()); Value p_35945 = element(t68450, 0.0); Value q2_35946 = element(t68450, 1.0); Value e2_35947 = element(t68450, 2.0);
{
(void)({ const Value t68451 = L3_35901; ({ const Value t68452[] = {({ const Value t68453[] = {get(was_35918, NM(78), SITE(42081)), p_35945, Value(0.0)}; call(a2_35906, undefined, t68453, uint32_t(3)); }), ({ const Value t68454[] = {Value(s2_35935), q2_35946, Value(0.0)}; call(a2_35906, undefined, t68454, uint32_t(3)); }), ({ const Value t68455[] = {Value(s2_35935), q2_35946, Value((h4_35944 + 0.01))}; call(a2_35906, undefined, t68455, uint32_t(3)); }), ({ const Value t68456[] = {get(was_35918, NM(78), SITE(42082)), p_35945, Value((h4_35944 + 0.01))}; call(a2_35906, undefined, t68456, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3710, 0.0)) * 0.8)), Value((num(element(G.KERB4_3710, 1.0)) * 0.8)), Value((num(element(G.KERB4_3710, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68451, NM(1660), SITE(42083), t68452, uint32_t(6)); }); });
(void)({ const Value t68457 = L3_35901; ({ const Value t68458[] = {({ const Value t68459[] = {get(was_35918, NM(78), SITE(42084)), p_35945, Value((h4_35944 + 0.012))}; call(a2_35906, undefined, t68459, uint32_t(3)); }), ({ const Value t68460[] = {get(was_35918, NM(78), SITE(42085)), add(p_35945, Value((num(e2_35947) * 0.16))), Value((h4_35944 + 0.012))}; call(a2_35906, undefined, t68460, uint32_t(3)); }), ({ const Value t68461[] = {Value(s2_35935), add(q2_35946, Value((num(e2_35947) * 0.16))), Value((h4_35944 + 0.012))}; call(a2_35906, undefined, t68461, uint32_t(3)); }), ({ const Value t68462[] = {Value(s2_35935), q2_35946, Value((h4_35944 + 0.012))}; call(a2_35906, undefined, t68462, uint32_t(3)); }), G.KERB4_3710, Value(3.0)}; invoke(t68457, NM(1660), SITE(42086), t68458, uint32_t(6)); }); });
}
}
}
}
(void)(was_35918 = made(SHAPE(627), {Value(s2_35935), v_35937, Value(on13_35938)}));
}
} }
(void)({ double t68465 = (({ Value t68463 = get(i_35902, NM(78), SITE(42087)); (num(t68463) - num(get(G.STOP_811, NM(130), SITE(42088)))); }) - 28.0); Value t68466 = add(({ Value t68464 = get(i_35902, NM(78), SITE(42089)); add(t68464, get(G.STOP_811, NM(130), SITE(42090))); }), Value(28.0)); f4228(t68465, t68466, Value(function(w4230, "", 1, {i_35902, Value(fuel2_35911), sc_35900, out10_35904}, 2)), 0.08, undefined, seen2_35914, S03_35909, S110_35910, flat11_35907); });
if (seen2_35914) {
for (Walk t68467(listed({Value((-1.0)), Value(1.0)})); t68467.next();) { Value e_35951 = t68467.now();
{ double q2_35952 = 104.0;
for (; ({ double t68469 = q2_35952; less(Value(t68469), add(get(G.STOP_811, NM(130), SITE(42091)), Value(20.0)), 0); }); (void)(q2_35952 = (q2_35952 + 6.0))) {
{
Value s2_35953 = ({ Value t68470 = get(i_35902, NM(78), SITE(42092)); add(t68470, Value((num(e_35951) * q2_35952))); });
if (((f4227(s2_35953, S03_35909, S110_35910) && ({ double t68473 = (({ Value t68472 = ({ const Value t68471[] = {Value(q2_35952)}; call(G.slip_816, undefined, t68471, uint32_t(1)); }); (num(t68472) * num(get(G.YARD_1221, NM(566), SITE(42093)))); }) - 1.75); less(Value(t68473), add(f4226(s2_35953, sc_35900, out10_35904), Value(1.0)), 0); })) && ({ double t68477 = ({ Value t68476 = ({ const Value t68474[] = {i_35902, s2_35953}; call(G.tar4_3720, undefined, t68474, uint32_t(2)); }); Jmin(num(t68476), num(({ const Value t68475[] = {i_35902, add(s2_35953, Value(3.0))}; call(G.tar4_3720, undefined, t68475, uint32_t(2)); }))); }); less(Value(t68477), add(f4226(s2_35953, sc_35900, out10_35904), Value(0.25)), 1); }))) {
(void)({ const Value t68478[] = {s2_35953, add(s2_35953, Value(3.0)), Value((num(f4226(s2_35953, sc_35900, out10_35904)) - 0.1)), add(f4226(s2_35953, sc_35900, out10_35904), Value(0.22)), G.WHITE28_3709}; call(flat11_35907, undefined, t68478, uint32_t(5)); });
}
}
} }
}
}
if (seen2_35914) {
for (Walk t68479((fuel2_35911 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t68479.next();) { Value o_35954 = t68479.now();
{ double q2_35955 = (-58.0);
for (; (q2_35955 < 58.0); (void)(q2_35955 = (q2_35955 + 4.5))) {
{
Value s2_35956 = ({ Value t68481 = get(i_35902, NM(78), SITE(42094)); add(t68481, Value(q2_35955)); });
if (f4227(s2_35956, S03_35909, S110_35910)) {
(void)({ const Value t68482[] = {s2_35956, add(s2_35956, Value(2.4)), Value((num(({ const Value t68483[] = {Value(q2_35955), o_35954}; call(G.lat_1226, undefined, t68483, uint32_t(2)); })) - 0.06)), add(({ const Value t68484[] = {Value(q2_35955), o_35954}; call(G.lat_1226, undefined, t68484, uint32_t(2)); }), Value(0.06)), G.WHITE28_3709, Value(0.03), Value(3.0), Value((num(({ const Value t68485[] = {Value((q2_35955 + 2.4)), o_35954}; call(G.lat_1226, undefined, t68485, uint32_t(2)); })) - 0.06)), add(({ const Value t68486[] = {Value((q2_35955 + 2.4)), o_35954}; call(G.lat_1226, undefined, t68486, uint32_t(2)); }), Value(0.06))}; call(flat11_35907, undefined, t68482, uint32_t(9)); });
}
}
} }
}
}
if (seen2_35914) {
for (Walk t68487((fuel2_35911 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t68487.next();) { Value o_35957 = t68487.now();
for (Walk t68488(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t68488.next();) { Value q2_35958 = t68488.now();
{
Value s2_35959 = add(get(i_35902, NM(78), SITE(42095)), q2_35958); Value z_35960 = ({ const Value t68489[] = {q2_35958, o_35957}; call(G.lat_1226, undefined, t68489, uint32_t(2)); });
if (!f4227(s2_35959, S03_35909, S110_35910)) {
continue;
}
(void)({ const Value t68490[] = {Value((num(s2_35959) - 1.9)), add(s2_35959, Value(0.4)), Value((num(z_35960) - 0.1)), add(z_35960, Value(0.1)), G.WHITE28_3709}; call(flat11_35907, undefined, t68490, uint32_t(5)); });
(void)({ const Value t68491 = L3_35901; ({ const Value t68492[] = {({ const Value t68493[] = {add(s2_35959, Value(0.4)), Value((num(z_35960) - 0.48)), Value(0.03)}; call(a2_35906, undefined, t68493, uint32_t(3)); }), ({ const Value t68494[] = {add(s2_35959, Value(0.4)), add(z_35960, Value(0.48)), Value(0.03)}; call(a2_35906, undefined, t68494, uint32_t(3)); }), ({ const Value t68495[] = {add(s2_35959, Value(2.0)), ({ const Value t68496[] = {add(q2_35958, Value(2.0)), o_35957}; call(G.lat_1226, undefined, t68496, uint32_t(2)); }), Value(0.03)}; call(a2_35906, undefined, t68495, uint32_t(3)); }), ({ const Value t68497[] = {add(s2_35959, Value(2.0)), ({ const Value t68498[] = {add(q2_35958, Value(2.0)), o_35957}; call(G.lat_1226, undefined, t68498, uint32_t(2)); }), Value(0.03)}; call(a2_35906, undefined, t68497, uint32_t(3)); }), G.WHITE28_3709, Value(3.0)}; invoke(t68491, NM(1660), SITE(42096), t68492, uint32_t(6)); }); });
}
}
}
}
if (fuel2_35911) {
{
if (seen2_35914) {
{
for (Walk t68499(G.BAYS_3716); t68499.next();) { const Value t68500 = listOf(t68499.now()); Value b0_35961 = element(t68500, 0.0); Value b1_35962 = element(t68500, 1.0);
{ Value q2_35963 = b0_35961;
for (; ({ Value t68503 = q2_35963; less(t68503, add(b1_35962, Value(0.1)), 2); }); (void)(q2_35963 = ({ Value t68501 = q2_35963; add(t68501, Value(G.BAY3_3713)); }))) {
if (f4227(({ Value t68504 = get(i_35902, NM(78), SITE(42097)); add(t68504, q2_35963); }), S03_35909, S110_35910)) {
{
Value s2_35964 = ({ Value t68505 = get(i_35902, NM(78), SITE(42098)); add(t68505, q2_35963); }); double e_35965 = ({ double t68508 = (num(({ const Value t68506[] = {i_35902, Value((num(s2_35964) - 0.1))}; call(G.tar4_3720, undefined, t68506, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t68508), (num(({ const Value t68507[] = {i_35902, add(s2_35964, Value(0.1))}; call(G.tar4_3720, undefined, t68507, uint32_t(2)); })) - 0.12)); });
if ((e_35965 > 20.0)) {
(void)({ const Value t68509[] = {Value((num(s2_35964) - 0.05)), add(s2_35964, Value(0.05)), Value(19.1), Value(e_35965), G.WHITE28_3709}; call(flat11_35907, undefined, t68509, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_35966 = (-70.0);
for (; (q2_35966 < 70.0); (void)(q2_35966 = (q2_35966 + 5.0))) {
if (f4227(({ Value t68511 = get(i_35902, NM(78), SITE(42099)); add(t68511, Value(q2_35966)); }), S03_35909, S110_35910)) {
{
Value t_35967 = listed({({ const Value t68512[] = {i_35902, ({ Value t68513 = get(i_35902, NM(78), SITE(42100)); add(t68513, Value(q2_35966)); })}; call(G.tar4_3720, undefined, t68512, uint32_t(2)); }), ({ const Value t68514[] = {i_35902, add(({ Value t68515 = get(i_35902, NM(78), SITE(42101)); add(t68515, Value(q2_35966)); }), Value(5.0))}; call(G.tar4_3720, undefined, t68514, uint32_t(2)); })});
if (less(({ const Value t68516 = global(NM(14), SITE(42102)); ({ Arr* t68517 = array(1); spread(t68517, t_35967); const Value t68517r = invoke(t68516, NM(251), SITE(42103), t68517->a, uint32_t(t68517->n)); keep(t68517); t68517r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t68518[] = {({ Value t68519 = get(i_35902, NM(78), SITE(42104)); add(t68519, Value(q2_35966)); }), add(({ Value t68520 = get(i_35902, NM(78), SITE(42105)); add(t68520, Value(q2_35966)); }), Value(5.0)), element(t_35967, 0.0), add(element(t_35967, 0.0), Value(1.9)), G.WALK2_3711, Value(0.14), Value(5.0), element(t_35967, 1.0), add(element(t_35967, 1.0), Value(1.9))}; call(flat11_35907, undefined, t68518, uint32_t(9)); });
(void)({ const Value t68521 = L3_35901; ({ const Value t68522[] = {({ const Value t68523[] = {({ Value t68524 = get(i_35902, NM(78), SITE(42106)); add(t68524, Value(q2_35966)); }), element(t_35967, 0.0), Value(0.0)}; call(a2_35906, undefined, t68523, uint32_t(3)); }), ({ const Value t68525[] = {add(({ Value t68526 = get(i_35902, NM(78), SITE(42107)); add(t68526, Value(q2_35966)); }), Value(5.0)), element(t_35967, 1.0), Value(0.0)}; call(a2_35906, undefined, t68525, uint32_t(3)); }), ({ const Value t68527[] = {add(({ Value t68528 = get(i_35902, NM(78), SITE(42108)); add(t68528, Value(q2_35966)); }), Value(5.0)), element(t_35967, 1.0), Value(0.14)}; call(a2_35906, undefined, t68527, uint32_t(3)); }), ({ const Value t68529[] = {({ Value t68530 = get(i_35902, NM(78), SITE(42109)); add(t68530, Value(q2_35966)); }), element(t_35967, 0.0), Value(0.14)}; call(a2_35906, undefined, t68529, uint32_t(3)); }), G.KERB4_3710, Value(3.0)}; invoke(t68521, NM(1660), SITE(42110), t68522, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t68531((fuel2_35911 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t68531.next();) { Value q2_35968 = t68531.now();
{
Value s2_35969 = add(get(i_35902, NM(78), SITE(42111)), q2_35968); Value o_35970 = ({ Value t68534 = ({ const Value t68532[] = {i_35902, s2_35969}; call(G.tar4_3720, undefined, t68532, uint32_t(2)); }); add(t68534, Value(((fuel2_35911 && less(({ const Value t68533[] = {q2_35968}; call(G.abs9_3714, undefined, t68533, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f4227(s2_35969, S03_35909, S110_35910)) {
continue;
}
Value p_35971 = ({ const Value t68535 = sc_35900; ({ const Value t68536[] = {s2_35969, out10_35904}; invoke(t68535, NM(193), SITE(42112), t68536, uint32_t(2)); }); });
(void)({ const Value t68537 = sc_35900; ({ const Value t68538[] = {L3_35901, p_35971, at15_35903, o_35970, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3712, Value((-0.1))}; invoke(t68537, NM(926), SITE(42113), t68538, uint32_t(9)); }); });
(void)({ const Value t68539 = sc_35900; ({ const Value t68540[] = {L3_35901, p_35971, at15_35903, Value((num(o_35970) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3712, Value(7.5)}; invoke(t68539, NM(926), SITE(42114), t68540, uint32_t(9)); }); });
(void)({ const Value t68541 = sc_35900; ({ const Value t68542[] = {L3_35901, p_35971, at15_35903, Value((num(o_35970) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t68541, NM(926), SITE(42115), t68542, uint32_t(9)); }); });
(void)({ const Value t68543 = get(out10_35904, NM(287), SITE(42116)); ({ const Value t68544[] = {made(SHAPE(607), {({ const Value t68545[] = {s2_35969, Value((num(o_35970) - 1.7)), Value(7.36)}; call(a2_35906, undefined, t68545, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t68546[] = {q2_35968}; call(G.abs9_3714, undefined, t68546, uint32_t(1)); })), ({ const Value t68547[] = {s2_35969, Value((num(o_35970) - 3.0)), Value(0.05)}; call(a2_35906, undefined, t68547, uint32_t(3)); })})}; invoke(t68543, NM(2), SITE(42117), t68544, uint32_t(1)); }); });
}
}
return undefined;
}
// house6 110377
Value f4241(Value sc_36078, Value L3_36079, Value i_36080, Value at15_36081, Value out10_36082) { Globals& G = *now_; 
Value w_36083 = get(sc_36078, NM(4), SITE(42177)); Value m3_36084 = get(i_36080, NM(78), SITE(42178)); Value look7_36085 = ({ const Value t68709 = get(get(w_36083, NM(79), SITE(42179)), NM(551), SITE(42180)); truthy(t68709) ? t68709 : Value(object()); }); Value seed2_36086 = ({ const Value t68710 = get(i_36080, NM(136), SITE(42181)); truthy(t68710) ? t68710 : Value(1.0); });
if (!equal(get(i_36080, NM(57), SITE(42182)), TX(41))) {
{
(void)f4231(({ const Value t68711[] = {sc_36078, L3_36079, at15_36081, out10_36082}; call(G.tools_3724, undefined, t68711, uint32_t(4)); }), L3_36079, sc_36078, i_36080, out10_36082);
return undefined;
}
}
const Value t68713 = ({ const Value t68712[] = {sc_36078, L3_36079, at15_36081, out10_36082}; call(G.tools_3724, undefined, t68712, uint32_t(4)); }); needObject(t68713); Value a2_36088 = get(t68713, NM(125), SITE(42183)); Value flat11_36089 = get(t68713, NM(681), SITE(42184)); Value box10_36090 = get(t68713, NM(112), SITE(42185));
Value acc_36091 = ({ const Value t68714[] = {w_36083, i_36080, ({ const Value t68715 = get(look7_36085, NM(919), SITE(42186)); truthy(t68715) ? t68715 : G.ACCENT2_3723; })}; call(G.accentOf_650, undefined, t68714, uint32_t(3)); }); const Value t68721 = listOf((truthy(({ const Value t68720[] = {w_36083, i_36080}; call(G.inIndia_649, undefined, t68720, uint32_t(2)); })) ? listed({TX(194), element(G.INDIA_648, 1.0), element(G.INDIA_648, 0.0), element(G.INDIA_648, 2.0), element(get(G.ROOFS5_3721, NM(1345), SITE(42187)), 4.0)}) : ((equal(get(get(w_36083, NM(79), SITE(42192)), NM(50), SITE(42193)), TX(36)) && equal(({ const Value t68719[] = {TX(36), i_36080}; call(G.kindOf_640, undefined, t68719, uint32_t(2)); }), TX(2496))) ? listed({TX(194), listed({Value(110.0), Value(82.0), Value(62.0)}), listed({Value(222.0), Value(122.0), Value(40.0)}), null, listed({Value(150.0), Value(140.0), Value(124.0)})}) : ((equal(get(get(w_36083, NM(79), SITE(42190)), NM(50), SITE(42191)), TX(36)) && equal(({ const Value t68718[] = {TX(36), i_36080}; call(G.kindOf_640, undefined, t68718, uint32_t(2)); }), TX(98))) ? listed({TX(194), listed({Value(122.0), Value(92.0), Value(68.0)}), listed({Value(107.0), Value(78.0), Value(55.0)}), null, listed({Value(150.0), Value(132.0), Value(110.0)})}) : ({ const Value t68717 = ({ Value t68716 = G.ROOFS5_3721; element(t68716, get(get(w_36083, NM(79), SITE(42188)), NM(50), SITE(42189))); }); truthy(t68717) ? t68717 : G.FLAT2_3722; }))))); Value shape11_36092 = element(t68721, 0.0); Value roof5_36093 = element(t68721, 1.0); Value band0_36094 = element(t68721, 2.0); Value band22_36095 = element(t68721, 3.0); Value post2_36096 = element(t68721, 4.0); Value band7_36097 = (truthy(({ const Value t68723 = band0_36094; !truthy(t68723) ? t68723 : Value(less(({ const Value t68722[] = {seed2_36086, Value(3.0)}; call(G.hash_259, undefined, t68722, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_36094 : acc_36091); Value body3_36098 = ({ const Value t68727 = ({ Value t68725; t68725 = ({ const Value t68726 = get(look7_36085, NM(922), SITE(42194)); if (t68726.none()) goto L68724; element(t68726, 0.0); }); L68724: t68725; }); truthy(t68727) ? t68727 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_36099 = ({ const Value t68733 = ({ const Value t68732 = ({ const Value t68728[] = {w_36083, i_36080}; call(G.capColour_651, undefined, t68728, uint32_t(2)); }); truthy(t68732) ? t68732 : ({ Value t68730; t68730 = ({ const Value t68731 = get(look7_36085, NM(922), SITE(42195)); if (t68731.none()) goto L68729; element(t68731, 1.0); }); L68729: t68730; }); }); truthy(t68733) ? t68733 : acc_36091; }); double P15_36100 = G.PUMP_3717; Value bare6_36101 = ({ const Value t68734 = get(look7_36085, NM(304), SITE(42196)); truthy(t68734) ? t68734 : Value(equal(shape11_36092, TX(1589))); });
(void)({ const Value t68735[] = {Value((num(m3_36084) - 16.4)), add(m3_36084, Value(16.4)), Value((P15_36100 - 0.62)), Value((P15_36100 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3710}; call(box10_36090, undefined, t68735, uint32_t(7)); });
for (Walk t68736(listed({Value((-16.0)), Value(16.0)})); t68736.next();) { Value e_36108 = t68736.now();
{
(void)({ const Value t68737[] = {Value((num(add(m3_36084, e_36108)) - 0.07)), add(add(m3_36084, e_36108), Value(0.07)), Value((P15_36100 - 0.07)), Value((P15_36100 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_36090, undefined, t68737, uint32_t(7)); });
}
}
Value kind3_36102 = ({ const Value t68738[] = {get(get(w_36083, NM(79), SITE(42197)), NM(50), SITE(42198)), i_36080}; call(G.kindOf_640, undefined, t68738, uint32_t(2)); }); Value T03_36103 = ({ const Value t68739[] = {sc_36078, L3_36079, at15_36081, out10_36082}; call(G.tools_3724, undefined, t68739, uint32_t(4)); });
if (truthy(({ const Value t68740 = element(G.OLDPUMP_606, kind3_36102); truthy(t68740) ? t68740 : Value(equal(kind3_36102, TX(749))); }))) {
{ double q2_36109 = 0.0;
for (; ({ double t68742 = q2_36109; less(Value(t68742), get(G.STOP_811, NM(917), SITE(42199)), 0); }); (q2_36109 = (q2_36109 + 1.0))) {
(void)({ Value t68744 = ({ const Value t68743[] = {i_36080, Value(q2_36109)}; call(G.dockAt_817, undefined, t68743, uint32_t(2)); }); f4014(T03_36103, L3_36079, kind3_36102, t68744, q2_36109); });
} }
} else {
if (truthy(({ const bool t68745 = !equal(shape11_36092, TX(1589)); t68745 ? Value(t68745) : element(G.SLABS_605, kind3_36102); }))) {
{ double q2_36110 = 0.0;
for (; ({ double t68747 = q2_36110; less(Value(t68747), get(G.STOP_811, NM(917), SITE(42200)), 0); }); (q2_36110 = (q2_36110 + 1.0))) {
{
Value s2_36111 = ({ const Value t68748[] = {i_36080, Value(q2_36110)}; call(G.dockAt_817, undefined, t68748, uint32_t(2)); });
(void)({ const Value t68749[] = {Value((num(s2_36111) - 0.45)), add(s2_36111, Value(0.45)), Value((P15_36100 - 0.27)), Value((P15_36100 + 0.27)), Value(0.15), Value(1.7), body3_36098}; call(box10_36090, undefined, t68749, uint32_t(7)); });
(void)({ const Value t68750[] = {Value((num(s2_36111) - 0.47)), add(s2_36111, Value(0.47)), Value((P15_36100 - 0.29)), Value((P15_36100 + 0.29)), Value(1.62), Value(1.92), stripe_36099}; call(box10_36090, undefined, t68750, uint32_t(7)); });
for (Walk t68751(listed({Value((-1.0)), Value(1.0)})); t68751.next();) { Value e_36112 = t68751.now();
{

(void)({ double t68752 = (num(s2_36111) - 0.3); Value t68753 = add(s2_36111, Value(0.3)); f4243(t68752, t68753, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P15_36100, e_36112, L3_36079, a2_36088); });
double up6_36114 = (P15_36100 + (num(e_36112) * 0.3)); double off3_36115 = (P15_36100 + (num(e_36112) * 0.32));
(void)({ double t68754 = (num(s2_36111) - 0.24); Value t68755 = add(s2_36111, Value(0.24)); f4243(t68754, t68755, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36114, P15_36100, e_36112, L3_36079, a2_36088); });
(void)({ double t68756 = (num(s2_36111) - 0.24); Value t68757 = add(s2_36111, Value(0.02)); f4243(t68756, t68757, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_36114, P15_36100, e_36112, L3_36079, a2_36088); });
for (Walk t68758(listed({Value(0.09), Value(0.16), Value(0.23)})); t68758.next();) { Value h4_36123 = t68758.now();
(void)({ double t68759 = (num(add(s2_36111, h4_36123)) - 0.02); Value t68760 = add(add(s2_36111, h4_36123), Value(0.02)); f4243(t68759, t68760, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_36114, P15_36100, e_36112, L3_36079, a2_36088); });
}
for (Walk t68761(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68761.next();) { const Value t68762 = listOf(t68761.now()); Value h4_36124 = element(t68762, 0.0); Value x_36125 = element(t68762, 1.0); Value c2_36126 = element(t68762, 2.0);
{
(void)({ double t68763 = (num(add(s2_36111, h4_36124)) - 0.075); Value t68764 = add(add(s2_36111, h4_36124), Value(0.075)); f4243(t68763, t68764, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P15_36100, e_36112, L3_36079, a2_36088); });
(void)({ double t68765 = (num(add(s2_36111, h4_36124)) - 0.035); f4243(t68765, add(add(s2_36111, h4_36124), Value(0.035)), 0.72, 1.06, c2_36126, 3.0, up6_36114, P15_36100, e_36112, L3_36079, a2_36088); });
Value H6_36127 = listed({listed({x_36125, Value(1.62)}), listed({x_36125, Value(0.62)}), listed({Value((num(x_36125) * 0.9)), Value(0.44)}), listed({Value((num(add(x_36125, h4_36124)) / 2.0)), Value(0.36)}), listed({Value((num(h4_36124) * 1.02)), Value(0.46)}), listed({h4_36124, Value(0.72)})});
{ double n3_36128 = 1.0;
for (; ({ double t68767 = n3_36128; less(Value(t68767), lengthOf(H6_36127, SITE(42201)), 0); }); (n3_36128 = (n3_36128 + 1.0))) {
{
const Value t68768 = listOf(element(H6_36127, (n3_36128 - 1.0))); Value x02_36129 = element(t68768, 0.0); Value y02_36130 = element(t68768, 1.0); const Value t68769 = listOf(element(H6_36127, n3_36128)); Value x12_36131 = element(t68769, 0.0); Value y12_36132 = element(t68769, 1.0); double l_36133 = ({ double t68770 = (num(x12_36131) - num(x02_36129)); Jhypot(t68770, (num(y12_36132) - num(y02_36130))); }); double nx_36134 = (((num(y12_36132) - num(y02_36130)) / l_36133) * 0.017); double ny_36135 = (((-(num(x12_36131) - num(x02_36129))) / l_36133) * 0.017); Value q3_36136 = listed({({ const Value t68771[] = {add(add(s2_36111, x02_36129), Value(nx_36134)), Value(off3_36115), add(y02_36130, Value(ny_36135))}; call(a2_36088, undefined, t68771, uint32_t(3)); }), ({ const Value t68772[] = {Value((num(add(s2_36111, x02_36129)) - nx_36134)), Value(off3_36115), Value((num(y02_36130) - ny_36135))}; call(a2_36088, undefined, t68772, uint32_t(3)); }), ({ const Value t68773[] = {Value((num(add(s2_36111, x12_36131)) - nx_36134)), Value(off3_36115), Value((num(y12_36132) - ny_36135))}; call(a2_36088, undefined, t68773, uint32_t(3)); }), ({ const Value t68774[] = {add(add(s2_36111, x12_36131), Value(nx_36134)), Value(off3_36115), add(y12_36132, Value(ny_36135))}; call(a2_36088, undefined, t68774, uint32_t(3)); })});
(void)({ const Value t68775 = L3_36079; ({ Arr* t68776 = array(3); spread(t68776, (less(e_36112, Value(0.0), 0) ? ({ const Value t68777 = q3_36136; invoke(t68777, NM(221), SITE(42202), nullptr, uint32_t(0)); }) : q3_36136)); t68776->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t68776->push(Value(3.0)); const Value t68776r = invoke(t68775, NM(1660), SITE(42203), t68776->a, uint32_t(t68776->n)); keep(t68776); t68776r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_36137 = 0.0;
for (; ({ double t68779 = q2_36137; less(Value(t68779), get(G.STOP_811, NM(917), SITE(42204)), 0); }); (q2_36137 = (q2_36137 + 1.0))) {
{
Value s2_36138 = ({ const Value t68780[] = {i_36080, Value(q2_36137)}; call(G.dockAt_817, undefined, t68780, uint32_t(2)); });
for (Walk t68781(listed({listed({Value((-0.3)), Value(2.2), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.4), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(2.28), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t68781.next();) { const Value t68782 = listOf(t68781.now()); Value e_36139 = element(t68782, 0.0); Value h4_36140 = element(t68782, 1.0); Value c2_36141 = element(t68782, 2.0);
{
(void)({ const Value t68783[] = {Value((num(add(s2_36138, e_36139)) - 0.013)), add(add(s2_36138, e_36139), Value(0.013)), Value((P15_36100 - 0.013)), Value((P15_36100 + 0.013)), add(h4_36140, Value(0.2)), Value(4.95), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_36090, undefined, t68783, uint32_t(7)); });
(void)({ const Value t68784[] = {Value((num(add(s2_36138, e_36139)) - 0.035)), add(add(s2_36138, e_36139), Value(0.035)), Value((P15_36100 - 0.035)), Value((P15_36100 + 0.035)), h4_36140, add(h4_36140, Value(0.24)), c2_36141}; call(box10_36090, undefined, t68784, uint32_t(7)); });
}
}
(void)({ const Value t68785[] = {Value((num(s2_36138) - 1.1)), add(s2_36138, Value(1.1)), Value((P15_36100 - 0.25)), Value((P15_36100 + 0.25)), Value(4.9), Value(5.4), stripe_36099, Value(17.0)}; call(box10_36090, undefined, t68785, uint32_t(8)); });
for (Walk t68786(({ Value t68788 = G.DIGIT_3726; element(t68788, q2_36137); })); t68786.next();) { const Value t68787 = listOf(t68786.now()); Value x02_36142 = element(t68787, 0.0); Value y02_36143 = element(t68787, 1.0); Value x12_36144 = element(t68787, 2.0); Value y12_36145 = element(t68787, 3.0);
(void)({ const Value t68789 = L3_36079; ({ const Value t68790[] = {({ const Value t68791[] = {Value((num(s2_36138) - 1.11)), Value((P15_36100 - num(x12_36144))), y02_36143}; call(a2_36088, undefined, t68791, uint32_t(3)); }), ({ const Value t68792[] = {Value((num(s2_36138) - 1.11)), Value((P15_36100 - num(x02_36142))), y02_36143}; call(a2_36088, undefined, t68792, uint32_t(3)); }), ({ const Value t68793[] = {Value((num(s2_36138) - 1.11)), Value((P15_36100 - num(x02_36142))), y12_36145}; call(a2_36088, undefined, t68793, uint32_t(3)); }), ({ const Value t68794[] = {Value((num(s2_36138) - 1.11)), Value((P15_36100 - num(x12_36144))), y12_36145}; call(a2_36088, undefined, t68794, uint32_t(3)); }), listed({Value(240.0), Value(242.0), Value(238.0)}), Value(17.0)}; invoke(t68789, NM(1660), SITE(42205), t68790, uint32_t(6)); }); });
}
}
} }
}
}
if (!f4018(({ const Value t68795[] = {sc_36078, L3_36079, at15_36081, out10_36082}; call(G.tools_3724, undefined, t68795, uint32_t(4)); }), sc_36078, L3_36079, i_36080, out10_36082, acc_36091)) {
{
const Value t68796 = G.PLAIN4_3562; needObject(t68796); Value o0_36146 = get(t68796, NM(911), SITE(42206)); Value o1_36147 = get(t68796, NM(912), SITE(42207)); Value x_36148 = get(t68796, NM(7), SITE(42208)); Value top3_36149 = (equal(shape11_36092, TX(1589)) ? get(G.PLAIN4_3562, NM(454), SITE(42209)) : get(G.PLAIN4_3562, NM(13), SITE(42210)));
if (truthy(bare6_36101)) {
for (Walk t68797(listed({Value((-12.0)), Value(12.0)})); t68797.next();) { Value s2_36150 = t68797.now();
(void)({ const Value t68798[] = {Value((num(add(m3_36084, s2_36150)) - 0.2)), add(add(m3_36084, s2_36150), Value(0.2)), Value((num(o1_36147) - 0.9)), Value((num(o1_36147) - 0.5)), Value(0.0), top3_36149, post2_36096}; call(box10_36090, undefined, t68798, uint32_t(7)); });
}
} else {
for (Walk t68799(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t68799.next();) { Value s2_36151 = t68799.now();
(void)({ const Value t68800[] = {Value((num(add(m3_36084, Value((num(s2_36151) * 0.99)))) - 0.15)), add(add(m3_36084, Value((num(s2_36151) * 0.99))), Value(0.15)), Value((P15_36100 - 0.15)), Value((P15_36100 + 0.15)), Value(0.15), top3_36149, post2_36096}; call(box10_36090, undefined, t68800, uint32_t(7)); });
}
}
if (equal(shape11_36092, TX(190))) {
{
Value c2_36152 = f4242(roof5_36093, sc_36078); double mid5_36153 = (num(add(o0_36146, o1_36147)) / 2.0); Value r_36154 = add(top3_36149, Value(2.4));
(void)({ const Value t68801 = L3_36079; ({ const Value t68802[] = {({ const Value t68803[] = {Value((num(m3_36084) - num(x_36148))), Value((num(o0_36146) - 0.5)), Value((num(top3_36149) - 0.1))}; call(a2_36088, undefined, t68803, uint32_t(3)); }), ({ const Value t68804[] = {Value((num(m3_36084) - num(x_36148))), Value(mid5_36153), r_36154}; call(a2_36088, undefined, t68804, uint32_t(3)); }), ({ const Value t68805[] = {add(m3_36084, x_36148), Value(mid5_36153), r_36154}; call(a2_36088, undefined, t68805, uint32_t(3)); }), ({ const Value t68806[] = {add(m3_36084, x_36148), Value((num(o0_36146) - 0.5)), Value((num(top3_36149) - 0.1))}; call(a2_36088, undefined, t68806, uint32_t(3)); }), c2_36152, Value(3.0)}; invoke(t68801, NM(1660), SITE(42211), t68802, uint32_t(6)); }); });
(void)({ const Value t68807 = L3_36079; ({ const Value t68808[] = {({ const Value t68809[] = {Value((num(m3_36084) - num(x_36148))), Value(mid5_36153), r_36154}; call(a2_36088, undefined, t68809, uint32_t(3)); }), ({ const Value t68810[] = {Value((num(m3_36084) - num(x_36148))), add(o1_36147, Value(0.5)), Value((num(top3_36149) - 0.1))}; call(a2_36088, undefined, t68810, uint32_t(3)); }), ({ const Value t68811[] = {add(m3_36084, x_36148), add(o1_36147, Value(0.5)), Value((num(top3_36149) - 0.1))}; call(a2_36088, undefined, t68811, uint32_t(3)); }), ({ const Value t68812[] = {add(m3_36084, x_36148), Value(mid5_36153), r_36154}; call(a2_36088, undefined, t68812, uint32_t(3)); }), listed({Value((num(element(c2_36152, 0.0)) * 0.8)), Value((num(element(c2_36152, 1.0)) * 0.8)), Value((num(element(c2_36152, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68807, NM(1660), SITE(42212), t68808, uint32_t(6)); }); });
for (Walk t68813(listed({Value(((-num(x_36148)) + 0.3)), Value((num(x_36148) - 0.3))})); t68813.next();) { Value e_36155 = t68813.now();
(void)({ const Value t68814 = L3_36079; ({ const Value t68815[] = {({ const Value t68816[] = {add(m3_36084, e_36155), o0_36146, top3_36149}; call(a2_36088, undefined, t68816, uint32_t(3)); }), ({ const Value t68817[] = {add(m3_36084, e_36155), o1_36147, top3_36149}; call(a2_36088, undefined, t68817, uint32_t(3)); }), ({ const Value t68818[] = {add(m3_36084, e_36155), Value(mid5_36153), Value((num(r_36154) - 0.2))}; call(a2_36088, undefined, t68818, uint32_t(3)); }), ({ const Value t68819[] = {add(m3_36084, e_36155), Value(mid5_36153), Value((num(r_36154) - 0.2))}; call(a2_36088, undefined, t68819, uint32_t(3)); }), band7_36097, Value(3.0)}; invoke(t68814, NM(1660), SITE(42213), t68815, uint32_t(6)); }); });
}
(void)({ const Value t68820 = L3_36079; ({ const Value t68821[] = {({ const Value t68822[] = {add(m3_36084, x_36148), o0_36146, top3_36149}; call(a2_36088, undefined, t68822, uint32_t(3)); }), ({ const Value t68823[] = {add(m3_36084, x_36148), o1_36147, top3_36149}; call(a2_36088, undefined, t68823, uint32_t(3)); }), ({ const Value t68824[] = {Value((num(m3_36084) - num(x_36148))), o1_36147, top3_36149}; call(a2_36088, undefined, t68824, uint32_t(3)); }), ({ const Value t68825[] = {Value((num(m3_36084) - num(x_36148))), o0_36146, top3_36149}; call(a2_36088, undefined, t68825, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t68820, NM(1660), SITE(42214), t68821, uint32_t(6)); }); });
(void)({ const Value t68826[] = {Value((num(m3_36084) - num(x_36148))), Value(((num(m3_36084) - num(x_36148)) + 0.25)), o0_36146, o1_36147, Value((num(top3_36149) - 0.3)), top3_36149, post2_36096}; call(box10_36090, undefined, t68826, uint32_t(7)); });
}
} else {
if (equal(shape11_36092, TX(2497))) {
{
Value c2_36157 = f4242(roof5_36093, sc_36078); Value q2_36158 = listed({Value((num(element(c2_36157, 0.0)) * 0.62)), Value((num(element(c2_36157, 1.0)) * 0.62)), Value((num(element(c2_36157, 2.0)) * 0.62))});
(void)({ const Value t68827 = L3_36079; ({ const Value t68828[] = {({ const Value t68829[] = {Value((num(m3_36084) - num(x_36148))), o0_36146, add(f4244(o0_36146, top3_36149, o0_36146), Value(0.3))}; call(a2_36088, undefined, t68829, uint32_t(3)); }), ({ const Value t68830[] = {Value((num(m3_36084) - num(x_36148))), o1_36147, add(f4244(o1_36147, top3_36149, o0_36146), Value(0.3))}; call(a2_36088, undefined, t68830, uint32_t(3)); }), ({ const Value t68831[] = {add(m3_36084, x_36148), o1_36147, add(f4244(o1_36147, top3_36149, o0_36146), Value(0.3))}; call(a2_36088, undefined, t68831, uint32_t(3)); }), ({ const Value t68832[] = {add(m3_36084, x_36148), o0_36146, add(f4244(o0_36146, top3_36149, o0_36146), Value(0.3))}; call(a2_36088, undefined, t68832, uint32_t(3)); }), c2_36157, Value(3.0)}; invoke(t68827, NM(1660), SITE(42215), t68828, uint32_t(6)); }); });
(void)({ const Value t68833 = L3_36079; ({ const Value t68834[] = {({ const Value t68835[] = {add(m3_36084, x_36148), o0_36146, f4244(o0_36146, top3_36149, o0_36146)}; call(a2_36088, undefined, t68835, uint32_t(3)); }), ({ const Value t68836[] = {add(m3_36084, x_36148), o1_36147, f4244(o1_36147, top3_36149, o0_36146)}; call(a2_36088, undefined, t68836, uint32_t(3)); }), ({ const Value t68837[] = {Value((num(m3_36084) - num(x_36148))), o1_36147, f4244(o1_36147, top3_36149, o0_36146)}; call(a2_36088, undefined, t68837, uint32_t(3)); }), ({ const Value t68838[] = {Value((num(m3_36084) - num(x_36148))), o0_36146, f4244(o0_36146, top3_36149, o0_36146)}; call(a2_36088, undefined, t68838, uint32_t(3)); }), q2_36158, Value(17.0)}; invoke(t68833, NM(1660), SITE(42216), t68834, uint32_t(6)); }); });
(void)({ const Value t68839 = L3_36079; ({ const Value t68840[] = {({ const Value t68841[] = {Value((num(m3_36084) - num(x_36148))), o0_36146, f4244(o0_36146, top3_36149, o0_36146)}; call(a2_36088, undefined, t68841, uint32_t(3)); }), ({ const Value t68842[] = {Value((num(m3_36084) - num(x_36148))), o1_36147, f4244(o1_36147, top3_36149, o0_36146)}; call(a2_36088, undefined, t68842, uint32_t(3)); }), ({ const Value t68843[] = {Value((num(m3_36084) - num(x_36148))), o1_36147, add(f4244(o1_36147, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68843, uint32_t(3)); }), ({ const Value t68844[] = {Value((num(m3_36084) - num(x_36148))), o0_36146, add(f4244(o0_36146, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68844, uint32_t(3)); }), band7_36097, Value(3.0)}; invoke(t68839, NM(1660), SITE(42217), t68840, uint32_t(6)); }); });
(void)({ const Value t68845 = L3_36079; ({ const Value t68846[] = {({ const Value t68847[] = {add(m3_36084, x_36148), o0_36146, f4244(o0_36146, top3_36149, o0_36146)}; call(a2_36088, undefined, t68847, uint32_t(3)); }), ({ const Value t68848[] = {Value((num(m3_36084) - num(x_36148))), o0_36146, f4244(o0_36146, top3_36149, o0_36146)}; call(a2_36088, undefined, t68848, uint32_t(3)); }), ({ const Value t68849[] = {Value((num(m3_36084) - num(x_36148))), o0_36146, add(f4244(o0_36146, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68849, uint32_t(3)); }), ({ const Value t68850[] = {add(m3_36084, x_36148), o0_36146, add(f4244(o0_36146, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68850, uint32_t(3)); }), listed({Value((num(element(band7_36097, 0.0)) * 0.8)), Value((num(element(band7_36097, 1.0)) * 0.8)), Value((num(element(band7_36097, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68845, NM(1660), SITE(42218), t68846, uint32_t(6)); }); });
(void)({ const Value t68851 = L3_36079; ({ const Value t68852[] = {({ const Value t68853[] = {add(m3_36084, x_36148), o0_36146, f4244(o0_36146, top3_36149, o0_36146)}; call(a2_36088, undefined, t68853, uint32_t(3)); }), ({ const Value t68854[] = {add(m3_36084, x_36148), o1_36147, f4244(o1_36147, top3_36149, o0_36146)}; call(a2_36088, undefined, t68854, uint32_t(3)); }), ({ const Value t68855[] = {add(m3_36084, x_36148), o1_36147, add(f4244(o1_36147, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68855, uint32_t(3)); }), ({ const Value t68856[] = {add(m3_36084, x_36148), o0_36146, add(f4244(o0_36146, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68856, uint32_t(3)); }), band7_36097, Value(3.0)}; invoke(t68851, NM(1660), SITE(42219), t68852, uint32_t(6)); }); });
(void)({ const Value t68857 = L3_36079; ({ const Value t68858[] = {({ const Value t68859[] = {Value((num(m3_36084) - num(x_36148))), o1_36147, f4244(o1_36147, top3_36149, o0_36146)}; call(a2_36088, undefined, t68859, uint32_t(3)); }), ({ const Value t68860[] = {add(m3_36084, x_36148), o1_36147, f4244(o1_36147, top3_36149, o0_36146)}; call(a2_36088, undefined, t68860, uint32_t(3)); }), ({ const Value t68861[] = {add(m3_36084, x_36148), o1_36147, add(f4244(o1_36147, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68861, uint32_t(3)); }), ({ const Value t68862[] = {Value((num(m3_36084) - num(x_36148))), o1_36147, add(f4244(o1_36147, top3_36149, o0_36146), Value(0.42))}; call(a2_36088, undefined, t68862, uint32_t(3)); }), listed({Value((num(element(band7_36097, 0.0)) * 0.8)), Value((num(element(band7_36097, 1.0)) * 0.8)), Value((num(element(band7_36097, 2.0)) * 0.8))}), Value(3.0)}; invoke(t68857, NM(1660), SITE(42220), t68858, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t68863[] = {Value((num(m3_36084) - num(x_36148))), add(m3_36084, x_36148), o0_36146, o1_36147, top3_36149, add(top3_36149, Value(0.75)), roof5_36093}; call(box10_36090, undefined, t68863, uint32_t(7)); });
if (less(get(sc_36078, NM(357), SITE(42221)), Value(0.2), 1)) {
(void)({ const Value t68864[] = {Value((num(m3_36084) - num(x_36148))), add(m3_36084, x_36148), o0_36146, o1_36147, f4242(roof5_36093, sc_36078), add(top3_36149, Value(0.76))}; call(flat11_36089, undefined, t68864, uint32_t(6)); });
}
Value T5_36160 = ({ const Value t68865[] = {sc_36078, L3_36079, at15_36081, out10_36082}; call(G.tools_3724, undefined, t68865, uint32_t(4)); });
(void)({ const Value t68866[] = {T5_36160, L3_36079, Value(((num(m3_36084) - num(x_36148)) - 0.03)), add(add(m3_36084, x_36148), Value(0.03)), Value((num(o0_36146) - 0.03)), add(o1_36147, Value(0.03)), add(top3_36149, Value((truthy(band22_36095) ? 0.38 : 0.2))), add(top3_36149, Value((truthy(band22_36095) ? 0.62 : 0.52))), band7_36097}; call(G.ring3_3554, undefined, t68866, uint32_t(9)); });
if (truthy(band22_36095)) {
(void)({ const Value t68867[] = {T5_36160, L3_36079, Value(((num(m3_36084) - num(x_36148)) - 0.03)), add(add(m3_36084, x_36148), Value(0.03)), Value((num(o0_36146) - 0.03)), add(o1_36147, Value(0.03)), add(top3_36149, Value(0.12)), add(top3_36149, Value(0.3)), band22_36095}; call(G.ring3_3554, undefined, t68867, uint32_t(9)); });
}
}
}
}
if (!equal(shape11_36092, TX(2497))) {
(void)({ const Value t68868 = L3_36079; ({ const Value t68869[] = {({ const Value t68870[] = {Value((num(add(m3_36084, x_36148)) - 0.1)), add(o0_36146, Value(0.1)), Value((num(top3_36149) - 0.01))}; call(a2_36088, undefined, t68870, uint32_t(3)); }), ({ const Value t68871[] = {Value((num(add(m3_36084, x_36148)) - 0.1)), Value((num(o1_36147) - 0.1)), Value((num(top3_36149) - 0.01))}; call(a2_36088, undefined, t68871, uint32_t(3)); }), ({ const Value t68872[] = {Value(((num(m3_36084) - num(x_36148)) + 0.1)), Value((num(o1_36147) - 0.1)), Value((num(top3_36149) - 0.01))}; call(a2_36088, undefined, t68872, uint32_t(3)); }), ({ const Value t68873[] = {Value(((num(m3_36084) - num(x_36148)) + 0.1)), add(o0_36146, Value(0.1)), Value((num(top3_36149) - 0.01))}; call(a2_36088, undefined, t68873, uint32_t(3)); }), (equal(shape11_36092, TX(190)) ? listed({Value(126.0), Value(94.0), Value(64.0)}) : listed({Value(176.0), Value(180.0), Value(180.0)})), Value(17.0)}; invoke(t68868, NM(1660), SITE(42222), t68869, uint32_t(6)); }); });
}
for (Walk t68874(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t68874.next();) { Value s2_36161 = t68874.now();
for (Walk t68875(listed({Value(9.4), Value(14.6)})); t68875.next();) { Value o_36162 = t68875.now();
{
(void)({ const Value t68876 = L3_36079; ({ const Value t68877[] = {({ const Value t68878[] = {add(add(m3_36084, s2_36161), Value(0.8)), Value((num(o_36162) - 0.3)), Value((num(top3_36149) - 0.02))}; call(a2_36088, undefined, t68878, uint32_t(3)); }), ({ const Value t68879[] = {add(add(m3_36084, s2_36161), Value(0.8)), add(o_36162, Value(0.3)), Value((num(top3_36149) - 0.02))}; call(a2_36088, undefined, t68879, uint32_t(3)); }), ({ const Value t68880[] = {Value((num(add(m3_36084, s2_36161)) - 0.8)), add(o_36162, Value(0.3)), Value((num(top3_36149) - 0.02))}; call(a2_36088, undefined, t68880, uint32_t(3)); }), ({ const Value t68881[] = {Value((num(add(m3_36084, s2_36161)) - 0.8)), Value((num(o_36162) - 0.3)), Value((num(top3_36149) - 0.02))}; call(a2_36088, undefined, t68881, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(17.0)}; invoke(t68876, NM(1660), SITE(42223), t68877, uint32_t(6)); }); });
(void)({ const Value t68882 = get(out10_36082, NM(287), SITE(42224)); ({ const Value t68883[] = {({ Obj* t68884 = object(7); t68884->put(NM(253), ({ const Value t68885[] = {add(m3_36084, s2_36161), o_36162, Value((num(top3_36149) - 0.1))}; call(a2_36088, undefined, t68885, uint32_t(3)); })); t68884->put(NM(157), Value(2.8)); t68884->put(NM(159), listed({Value(1.0), Value(0.95), Value(0.84)})); t68884->put(NM(125), Value(0.5)); t68884->put(NM(213), Value(7.0)); t68884->put(NM(1727), ({ const Value t68886[] = {add(m3_36084, s2_36161), o_36162, Value(0.06)}; call(a2_36088, undefined, t68886, uint32_t(3)); })); copyInto(t68884, (equal(get(get(w_36083, NM(79), SITE(42225)), NM(50), SITE(42226)), TX(64)) ? made(SHAPE(629), {Value(1.0)}) : Value(object()))); Value{t68884}; })}; invoke(t68882, NM(2), SITE(42227), t68883, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t68887[] = {w_36083, i_36080}; call(G.hasWord_3566, undefined, t68887, uint32_t(2)); }))) {
(void)({ const Value t68888 = get(out10_36082, NM(466), SITE(42228)); ({ const Value t68889[] = {made(SHAPE(630), {TX(2498), i_36080, Value((num(m3_36084) - 8.0)), Value(1.0)})}; invoke(t68888, NM(2), SITE(42229), t68889, uint32_t(1)); }); });
}
Value R4_36104 = ({ const Value t68890[] = {w_36083, i_36080}; call(G.roomOf_1302, undefined, t68890, uint32_t(2)); }); double b0_36105 = (num((truthy(R4_36104) ? get(R4_36104, NM(125), SITE(42230)) : Value((-6.0)))) - 3.1); Value b1_36106 = add((truthy(R4_36104) ? get(R4_36104, NM(126), SITE(42231)) : Value(7.0)), Value(3.1));
(void)({ const Value t68891[] = {Value((num(m3_36084) - num(b1_36106))), Value((num(m3_36084) - b0_36105)), ({ const Value t68892[] = {i_36080, m3_36084}; call(G.tar4_3720, undefined, t68892, uint32_t(2)); }), Value((G.SHOP2_3718 + 0.1)), G.WALK2_3711, Value(0.14), Value(5.0)}; call(flat11_36089, undefined, t68891, uint32_t(7)); });
{
double e_36163 = (G.SHOP2_3718 + 0.1); Value k_36164 = listed({Value((num(element(G.WALK2_3711, 0.0)) * 0.8)), Value((num(element(G.WALK2_3711, 1.0)) * 0.8)), Value((num(element(G.WALK2_3711, 2.0)) * 0.8))});
(void)({ const Value t68893 = L3_36079; ({ const Value t68894[] = {({ const Value t68895[] = {Value((num(m3_36084) - num(b1_36106))), Value(e_36163), Value((-0.1))}; call(a2_36088, undefined, t68895, uint32_t(3)); }), ({ const Value t68896[] = {Value((num(m3_36084) - b0_36105)), Value(e_36163), Value((-0.1))}; call(a2_36088, undefined, t68896, uint32_t(3)); }), ({ const Value t68897[] = {Value((num(m3_36084) - b0_36105)), Value(e_36163), Value(0.14)}; call(a2_36088, undefined, t68897, uint32_t(3)); }), ({ const Value t68898[] = {Value((num(m3_36084) - num(b1_36106))), Value(e_36163), Value(0.14)}; call(a2_36088, undefined, t68898, uint32_t(3)); }), k_36164, Value(3.0)}; invoke(t68893, NM(1660), SITE(42232), t68894, uint32_t(6)); }); });
for (Walk t68899(listed({Value((num(m3_36084) - num(b1_36106))), Value((num(m3_36084) - b0_36105))})); t68899.next();) { Value q2_36165 = t68899.now();
(void)({ const Value t68900 = L3_36079; ({ const Value t68901[] = {({ const Value t68902[] = {q2_36165, ({ const Value t68903[] = {i_36080, m3_36084}; call(G.tar4_3720, undefined, t68903, uint32_t(2)); }), Value((-0.1))}; call(a2_36088, undefined, t68902, uint32_t(3)); }), ({ const Value t68904[] = {q2_36165, Value(e_36163), Value((-0.1))}; call(a2_36088, undefined, t68904, uint32_t(3)); }), ({ const Value t68905[] = {q2_36165, Value(e_36163), Value(0.14)}; call(a2_36088, undefined, t68905, uint32_t(3)); }), ({ const Value t68906[] = {q2_36165, ({ const Value t68907[] = {i_36080, m3_36084}; call(G.tar4_3720, undefined, t68907, uint32_t(2)); }), Value(0.14)}; call(a2_36088, undefined, t68906, uint32_t(3)); }), k_36164, Value(3.0)}; invoke(t68900, NM(1660), SITE(42233), t68901, uint32_t(6)); }); });
}
}
(void)({ const Value t68908 = get(out10_36082, NM(466), SITE(42234)); ({ const Value t68909[] = {made(SHAPE(631), {TX(1239), ({ const Value t68910 = G.BARE3_3715; ({ const Value t68911[] = {kind3_36102}; invoke(t68910, NM(58), SITE(42235), t68911, uint32_t(1)); }); }), i_36080, m3_36084, m3_36084, listed({Value(b0_36105), b1_36106, Value(0.14)}), Value(1.0)}), made(SHAPE(630), {TX(2499), i_36080, Value((num(m3_36084) - 74.0)), Value(1.0)})}; invoke(t68908, NM(2), SITE(42236), t68909, uint32_t(2)); }); });
(void)({ const Value t68914 = ({ const Value t68913 = out10_36082; Value t68912 = get(t68913, NM(1544), SITE(42237)); if (!truthy(t68912)) { t68912 = Value(array()); set(t68913, NM(1544), t68912, SITE(42238)); } t68912; }); ({ const Value t68915[] = {made(SHAPE(632), {({ const Value t68916[] = {m3_36084, Value((G.SHOP2_3718 - 0.4)), Value(1.8)}; call(a2_36088, undefined, t68916, uint32_t(3)); })})}; invoke(t68914, NM(2), SITE(42239), t68915, uint32_t(1)); }); });
if (equal(get(get(w_36083, NM(79), SITE(42240)), NM(50), SITE(42241)), TX(146))) {
(void)({ const Value t68917[] = {({ const Value t68918[] = {sc_36078, L3_36079, at15_36081, out10_36082}; call(G.tools_3724, undefined, t68918, uint32_t(4)); }), L3_36079, i_36080, G.tar4_3720, listed({Value(b0_36105), (equal(kind3_36102, TX(2075)) ? Value(13.4) : (equal(kind3_36102, TX(40)) ? Value(11.8) : b1_36106))})}; call(G.wall2_7072, undefined, t68917, uint32_t(5)); });
}
return undefined;
}
// bb 112600
double f4306(Value y_36463, Box* B13_36434, Box* D10_36435, Value o_36449, Value r4_36443, Value rise_36450, Value rear2_36452) { Globals& G = *now_; 
return ({ Value t69922 = add(add(B13_36434->v, D10_36435->v), o_36449); (num(t69922) - (num(({ const Value t69921[] = {Value(((num(y_36463) - num(get(r4_36443, NM(256), SITE(43362)))) / num(rise_36450)))}; call(G.clamp4_255, undefined, t69921, uint32_t(1)); })) * num(rear2_36452))); });
}
Value w4306(const Call& c) { (void)c; Box* B13_36434 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36435 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_36449 = c.fn->held_()[2]; const Value r4_36443 = c.fn->held_()[3]; const Value rise_36450 = c.fn->held_()[4]; const Value rear2_36452 = c.fn->held_()[5]; return Value(f4306(c[0], B13_36434, D10_36435, o_36449, r4_36443, rise_36450, rear2_36452)); }
// ring7 113352
Value f4443(double more7_37237, double y_37238, double n3_37225, double cx_37226, Value at15_37222, Value f3_37221, double cb_37227) { 
return ({ const Value t70842 = global(NM(174), SITE(44114)); ({ const Value t70843[] = {made(SHAPE(12), {Value(n3_37225)}), Value(function(w4444, "", 2, {Value(n3_37225), Value(more7_37237), Value(cx_37226), at15_37222, f3_37221, Value(y_37238), Value(cb_37227)}, 2))}; invoke(t70842, NM(130), SITE(44115), t70843, uint32_t(2)); }); });
}
// hash3 113780
double f4468(double q2_37420) { 
double s2_37421 = (std::sin(((q2_37420 * 91.7) + 3.1)) * 43758.5453);
return (s2_37421 - std::floor(s2_37421));
}
// function 119002
Value w4781(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_38967 = c.fn->held_()[0]; const Value len2_38979 = c.fn->held_()[1];  Value a2_39301 = c[0]; 
return Value(less(({ const Value t74811[] = {get(E2_38967, NM(473), SITE(46543)), Value((num(get(a2_39301, NM(7), SITE(46544))) / num(len2_38979)))}; call(G.line4_3996, undefined, t74811, uint32_t(2)); }), Value(0.8), 0));
}
// sheetOf2 119084
Value f4804(Value q2_39386, Value sx_39387, double i_39388, double j_39389, Box* trim_38969, Value E2_38967, Value kind3_39238, double M7_39221, Value skin3_39237, Value own9_38974, double zH_39000, Value bay4_39217, Value Hd_38998, Value uH_39005, Value put7_39019, Value V4_39018, Value len2_38979, double kS_38981, double S37_38973, double sideY_38982, double TT_38975, double tw_38983, double kE_38985, double th2_38984) { 
if (truthy(({ const Value t74953 = ({ const Value t74940 = ({ const Value t74939 = trim_38969->v; !truthy(t74939) ? t74939 : get(E2_38967, NM(862), SITE(46603)); }); !truthy(t74940) ? t74940 : Value(!truthy(element(kind3_39238, i_39388))); }); !truthy(t74953) ? t74953 : Value(((j_39389 >= M7_39221) ? ({ Value t74943 = element(get(element(q2_39386, 0.0), NM(253), SITE(46604)), 2.0); less(t74943, element(({ const Value t74941 = get(E2_38967, NM(862), SITE(46605)); ({ const Value t74942[] = {Value((-1.0))}; invoke(t74941, NM(54), SITE(46606), t74942, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t74946 = element(get(element(q2_39386, 2.0), NM(253), SITE(46607)), 2.0); less(t74946, Value((num(element(({ const Value t74944 = get(E2_38967, NM(862), SITE(46608)); ({ const Value t74945[] = {Value((-1.0))}; invoke(t74944, NM(54), SITE(46609), t74945, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t74949 = element(get(element(q2_39386, 0.0), NM(253), SITE(46610)), 1.0); less(t74949, Value((num(({ const Value t74948 = ({ const Value t74947 = get(E2_38967, NM(528), SITE(46611)); truthy(t74947) ? t74947 : get(E2_38967, NM(699), SITE(46612)); }); truthy(t74948) ? t74948 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t74952 = element(get(element(q2_39386, 3.0), NM(253), SITE(46613)), 1.0); less(t74952, Value((num(({ const Value t74951 = ({ const Value t74950 = get(E2_38967, NM(528), SITE(46614)); truthy(t74950) ? t74950 : get(E2_38967, NM(699), SITE(46615)); }); truthy(t74951) ? t74951 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t74954 = listOf(f4663(q2_39386, Value(function(w4805, "", 1, {E2_38967}, 2)))); Value a3_39392 = element(t74954, 0.0); Value r4_39393 = element(t74954, 1.0);
(void)f4797(a3_39392, Value(0.0), sx_39387, Value(2.0), E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
return f4797(r4_39393, Value(0.0), sx_39387, Value(1.0), E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
}
}
if ((j_39389 >= M7_39221)) {
return f4797(q2_39386, element(kind3_39238, i_39388), sx_39387, undefined, E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
}
const Value t74955 = listOf(f4663(q2_39386, Value(function(w4806, "", 1, {skin3_39237}, 2)))); Value a2_39390 = element(t74955, 0.0); Value r_39391 = element(t74955, 1.0);
(void)f4797(a2_39390, Value(1.0), sx_39387, undefined, E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
if (!truthy(r_39391)) {
return undefined;
}
(void)({ const Value t74956 = ({ Value t74958 = r_39391; f4663(t74958, Value(function(w4807, "", 1, {skin3_39237}, 2))); }); const Value t74957 = listOf(t74956); a2_39390 = element(t74957, 0.0); r_39391 = element(t74957, 1.0); t74956; });
(void)f4797(a2_39390, Value(2.0), sx_39387, undefined, E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
if (!truthy(r_39391)) {
return undefined;
}
if (truthy(({ const Value t74961 = ({ const Value t74960 = ({ const Value t74959 = own9_38974; !truthy(t74959) ? t74959 : get(get(E2_38967, NM(1314), SITE(46616)), NM(1867), SITE(46617)); }); !truthy(t74960) ? t74960 : Value((j_39389 >= (M7_39221 - num(get(get(E2_38967, NM(1314), SITE(46618)), NM(1867), SITE(46619)))))); }); !truthy(t74961) ? t74961 : Value(less(element(get(element(r_39391, 0.0), NM(253), SITE(46620)), 2.0), Value(zH_39000), 1)); }))) {
return f4797(r_39391, Value(0.0), sx_39387, undefined, E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
}
(void)({ const Value t74962 = ({ Value t74964 = r_39391; f4663(t74964, Value(function(w4808, "", 1, {skin3_39237}, 2))); }); const Value t74963 = listOf(t74962); a2_39390 = element(t74963, 0.0); r_39391 = element(t74963, 1.0); t74962; });
(void)({ Value t74965 = a2_39390; f4797(t74965, element(kind3_39238, i_39388), sx_39387, undefined, E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984); });
(void)f4797(r_39391, Value(3.0), sx_39387, undefined, E2_38967, trim_38969, bay4_39217, Hd_38998, zH_39000, uH_39005, put7_39019, V4_39018, len2_38979, kS_38981, S37_38973, sideY_38982, TT_38975, tw_38983, kE_38985, th2_38984);
return undefined;
}
// function 119165
Value w4828(const Call& c) { (void)c;   const Value q2_39467 = c.fn->held_()[0]; const Value nor_39228 = c.fn->held_()[1];  const Value t75031 = listOf(c[0]); Value a2_39476 = element(t75031, 0.0); Value b_39477 = element(t75031, 1.0); 
return ({ const Value t75032[] = {element(element(nor_39228, a2_39476), b_39477)}; call(q2_39467, undefined, t75032, uint32_t(1)); });
}
// function 119487
Value w4891(const Call& c) { (void)c;   const Value len2_38979 = c.fn->held_()[0];  Value a2_39935 = c[0]; 
return Value((({ double t75219 = (num(len2_38979) / 2.0); (t75219 - num(get(a2_39935, NM(7), SITE(46729)))); }) / 100.0));
}
// folk2 120073
Value f4920(Value P15_40046, Value x_40047, Value y_40048, double s2_40049, Value coat3_40050, Value skin3_40051, Value hair_40052, Value face5_40053) { Globals& G = *now_; if (missing(s2_40049)) s2_40049 = 1.0; if (missing(coat3_40050)) coat3_40050 = TX(2594); if (missing(skin3_40051)) skin3_40051 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_40052)) hair_40052 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face5_40053)) face5_40053 = Value(false); 
if (truthy(get(get(P15_40046, NM(142), SITE(46873)), NM(583), SITE(46874)))) {
return undefined;
}
Value d_40054 = glue({TX(260), ({ const Value t75538[] = {Value((num(x_40047) - (22.0 * s2_40049)))}; call(G.N4_4000, undefined, t75538, uint32_t(1)); }), TX(1), ({ const Value t75539[] = {Value((num(y_40048) - (38.0 * s2_40049)))}; call(G.N4_4000, undefined, t75539, uint32_t(1)); }), TX(2610), ({ const Value t75540[] = {Value((num(x_40047) - (23.0 * s2_40049)))}; call(G.N4_4000, undefined, t75540, uint32_t(1)); }), TX(1), ({ const Value t75541[] = {Value((num(y_40048) - (20.0 * s2_40049)))}; call(G.N4_4000, undefined, t75541, uint32_t(1)); }), TX(231), ({ const Value t75542[] = {Value((num(x_40047) - (12.0 * s2_40049)))}; call(G.N4_4000, undefined, t75542, uint32_t(1)); }), TX(1), ({ const Value t75543[] = {Value((num(y_40048) - (16.0 * s2_40049)))}; call(G.N4_4000, undefined, t75543, uint32_t(1)); }), TX(231), x_40047, TX(1), ({ const Value t75544[] = {Value((num(y_40048) - (15.0 * s2_40049)))}; call(G.N4_4000, undefined, t75544, uint32_t(1)); }), TX(2610), ({ const Value t75545[] = {add(x_40047, Value((12.0 * s2_40049)))}; call(G.N4_4000, undefined, t75545, uint32_t(1)); }), TX(1), ({ const Value t75546[] = {Value((num(y_40048) - (16.0 * s2_40049)))}; call(G.N4_4000, undefined, t75546, uint32_t(1)); }), TX(231), ({ const Value t75547[] = {add(x_40047, Value((23.0 * s2_40049)))}; call(G.N4_4000, undefined, t75547, uint32_t(1)); }), TX(1), ({ const Value t75548[] = {Value((num(y_40048) - (20.0 * s2_40049)))}; call(G.N4_4000, undefined, t75548, uint32_t(1)); }), TX(231), ({ const Value t75549[] = {add(x_40047, Value((22.0 * s2_40049)))}; call(G.N4_4000, undefined, t75549, uint32_t(1)); }), TX(1), ({ const Value t75550[] = {Value((num(y_40048) - (38.0 * s2_40049)))}; call(G.N4_4000, undefined, t75550, uint32_t(1)); }), TX(262)});
(void)({ const Value t75551 = P15_40046; ({ const Value t75552[] = {d_40054, coat3_40050}; invoke(t75551, NM(201), SITE(46875), t75552, uint32_t(2)); }); });
(void)({ const Value t75553 = P15_40046; ({ const Value t75554[] = {d_40054, Value((num(y_40048) - (38.0 * s2_40049))), Value((num(y_40048) - (14.0 * s2_40049))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t75553, NM(265), SITE(46876), t75554, uint32_t(4)); }); });
(void)({ const Value t75555 = P15_40046; ({ const Value t75556[] = {({ const Value t75557[] = {Value((num(x_40047) - (4.0 * s2_40049))), Value((num(y_40048) - (18.0 * s2_40049))), add(x_40047, Value((4.0 * s2_40049))), Value((num(y_40048) - (8.0 * s2_40049))), Value(2.0)}; call(G.bx2_4003, undefined, t75557, uint32_t(5)); }), skin3_40051}; invoke(t75555, NM(201), SITE(46877), t75556, uint32_t(2)); }); });
(void)({ const Value t75558 = P15_40046; ({ const Value t75559[] = {({ const Value t75560[] = {x_40047, y_40048, Value((8.0 * s2_40049)), Value((10.6 * s2_40049))}; call(G.ov2_4004, undefined, t75560, uint32_t(4)); }), (truthy(face5_40053) ? skin3_40051 : hair_40052)}; invoke(t75558, NM(201), SITE(46878), t75559, uint32_t(2)); }); });
if (truthy(face5_40053)) {
(void)({ const Value t75561 = P15_40046; ({ const Value t75562[] = {glue({TX(260), ({ const Value t75563[] = {Value((num(x_40047) - (8.4 * s2_40049)))}; call(G.N4_4000, undefined, t75563, uint32_t(1)); }), TX(1), ({ const Value t75564[] = {add(y_40048, Value((1.0 * s2_40049)))}; call(G.N4_4000, undefined, t75564, uint32_t(1)); }), TX(2610), ({ const Value t75565[] = {Value((num(x_40047) - (9.0 * s2_40049)))}; call(G.N4_4000, undefined, t75565, uint32_t(1)); }), TX(1), ({ const Value t75566[] = {add(y_40048, Value((14.0 * s2_40049)))}; call(G.N4_4000, undefined, t75566, uint32_t(1)); }), TX(231), ({ const Value t75567[] = {add(x_40047, Value((9.0 * s2_40049)))}; call(G.N4_4000, undefined, t75567, uint32_t(1)); }), TX(1), ({ const Value t75568[] = {add(y_40048, Value((14.0 * s2_40049)))}; call(G.N4_4000, undefined, t75568, uint32_t(1)); }), TX(231), ({ const Value t75569[] = {add(x_40047, Value((8.4 * s2_40049)))}; call(G.N4_4000, undefined, t75569, uint32_t(1)); }), TX(1), ({ const Value t75570[] = {add(y_40048, Value((1.0 * s2_40049)))}; call(G.N4_4000, undefined, t75570, uint32_t(1)); }), TX(2610), ({ const Value t75571[] = {add(x_40047, Value((5.0 * s2_40049)))}; call(G.N4_4000, undefined, t75571, uint32_t(1)); }), TX(1), ({ const Value t75572[] = {add(y_40048, Value((6.0 * s2_40049)))}; call(G.N4_4000, undefined, t75572, uint32_t(1)); }), TX(231), ({ const Value t75573[] = {Value((num(x_40047) - (5.0 * s2_40049)))}; call(G.N4_4000, undefined, t75573, uint32_t(1)); }), TX(1), ({ const Value t75574[] = {add(y_40048, Value((6.0 * s2_40049)))}; call(G.N4_4000, undefined, t75574, uint32_t(1)); }), TX(231), ({ const Value t75575[] = {Value((num(x_40047) - (8.4 * s2_40049)))}; call(G.N4_4000, undefined, t75575, uint32_t(1)); }), TX(1), ({ const Value t75576[] = {add(y_40048, Value((1.0 * s2_40049)))}; call(G.N4_4000, undefined, t75576, uint32_t(1)); }), TX(262)}), hair_40052}; invoke(t75561, NM(201), SITE(46879), t75562, uint32_t(2)); }); });
} else {
(void)({ const Value t75577 = P15_40046; ({ const Value t75578[] = {({ const Value t75579[] = {x_40047, Value((num(y_40048) - (8.6 * s2_40049))), Value((4.6 * s2_40049)), Value((3.0 * s2_40049))}; call(G.ov2_4004, undefined, t75579, uint32_t(4)); }), skin3_40051}; invoke(t75577, NM(201), SITE(46880), t75578, uint32_t(2)); }); });
}
return undefined;
}
// doors3 121722
Value f4930(Value P15_40073, double x_40074, double y02_40075, double y12_40076, Value o_40077) { Globals& G = *now_; if (missing(o_40077)) o_40077 = Value(object()); 
(void)({ const Value t75699 = P15_40073; ({ const Value t75700[] = {({ const Value t75701[] = {Value((-x_40074)), Value(y02_40075), Value(x_40074), Value(y12_40076), Value(1.5)}; call(G.bx2_4003, undefined, t75701, uint32_t(5)); }), Value(1.2), TX(2594), Value(0.8)}; invoke(t75699, NM(203), SITE(46952), t75700, uint32_t(4)); }); });
(void)({ const Value t75702 = P15_40073; ({ const Value t75703[] = {glue({TX(2612), Value(y02_40075), TX(2614), Value(y12_40076)}), Value(1.6), TX(242), Value(0.85)}; invoke(t75702, NM(203), SITE(46953), t75703, uint32_t(4)); }); });
Value n3_40078 = ({ const Value t75704 = get(o_40077, NM(1880), SITE(46954)); !t75704.none() ? t75704 : Value(4.0); });
{ double i_40079 = 0.0;
for (; less(Value(i_40079), n3_40078, 0); (i_40079 = (i_40079 + 1.0))) {
{
Value y_40080 = ({ const Value t75706[] = {Value((y02_40075 + 14.0)), Value((y12_40076 - 20.0)), Value(({ double t75707 = i_40079; (t75707 / (num(n3_40078) - 1.0)); }))}; call(G.I_4001, undefined, t75706, uint32_t(3)); });
(void)({ const Value t75708 = P15_40073; ({ const Value t75709[] = {({ const Value t75710[] = {Value((x_40074 - 15.0)), y_40080, Value((x_40074 + 2.0)), add(y_40080, Value(5.4)), Value(1.0)}; call(G.bx2_4003, undefined, t75710, uint32_t(5)); }), TX(2615)}; invoke(t75708, NM(126), SITE(46955), t75709, uint32_t(2)); }); });
(void)({ const Value t75711 = P15_40073; ({ const Value t75712[] = {glue({TX(260), Value((x_40074 - 15.0)), TX(1), ({ const Value t75713[] = {y_40080}; call(G.N4_4000, undefined, t75713, uint32_t(1)); }), TX(241), Value((x_40074 + 1.0)), TX(1), ({ const Value t75714[] = {y_40080}; call(G.N4_4000, undefined, t75714, uint32_t(1)); })}), Value(0.7), TX(242), Value(0.6)}; invoke(t75711, NM(569), SITE(46956), t75712, uint32_t(4)); }); });
}
} }
for (Walk t75715(({ const Value t75716 = get(o_40077, NM(1881), SITE(46957)); truthy(t75716) ? t75716 : listed({Value(26.0), Value(66.0)}); })); t75715.next();) { Value r_40081 = t75715.now();
{
double X_40082 = ((x_40074 * num(r_40081)) / 100.0);
(void)({ const Value t75717 = P15_40073; ({ const Value t75718[] = {glue({TX(260), ({ const Value t75719[] = {Value(X_40082)}; call(G.N4_4000, undefined, t75719, uint32_t(1)); }), TX(1), Value((y02_40075 + 2.0)), TX(241), ({ const Value t75720[] = {Value(X_40082)}; call(G.N4_4000, undefined, t75720, uint32_t(1)); }), TX(1), Value((y12_40076 - 2.0))}), Value(2.6), TX(2615), Value(1.0)}; invoke(t75717, NM(569), SITE(46958), t75718, uint32_t(4)); }); });
(void)({ const Value t75721 = P15_40073; ({ const Value t75722[] = {glue({TX(260), ({ const Value t75723[] = {Value((X_40082 - 0.7))}; call(G.N4_4000, undefined, t75723, uint32_t(1)); }), TX(1), Value((y02_40075 + 2.0)), TX(241), ({ const Value t75724[] = {Value((X_40082 - 0.7))}; call(G.N4_4000, undefined, t75724, uint32_t(1)); }), TX(1), Value((y12_40076 - 2.0))}), Value(0.7), TX(263), Value(0.4)}; invoke(t75721, NM(569), SITE(46959), t75722, uint32_t(4)); }); });
(void)({ const Value t75725 = P15_40073; ({ const Value t75726[] = {glue({TX(260), ({ const Value t75727[] = {Value((X_40082 + 1.4))}; call(G.N4_4000, undefined, t75727, uint32_t(1)); }), TX(1), Value((y02_40075 + 2.0)), TX(241), ({ const Value t75728[] = {Value((X_40082 + 1.4))}; call(G.N4_4000, undefined, t75728, uint32_t(1)); }), TX(1), Value((y12_40076 - 2.0))}), Value(0.5), TX(242), Value(0.5)}; invoke(t75725, NM(569), SITE(46960), t75726, uint32_t(4)); }); });
for (Walk t75729(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t75729.next();) { Value t_40084 = t75729.now();
(void)({ const Value t75730 = P15_40073; ({ const Value t75731[] = {({ const Value t75732[] = {Value((X_40082 - 3.6)), Value((num(({ const Value t75733[] = {Value(y02_40075), Value(y12_40076), t_40084}; call(G.I_4001, undefined, t75733, uint32_t(3)); })) - 2.6)), Value((X_40082 + 3.6)), add(({ const Value t75734[] = {Value(y02_40075), Value(y12_40076), t_40084}; call(G.I_4001, undefined, t75734, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx2_4003, undefined, t75732, uint32_t(5)); }), TX(2615)}; invoke(t75730, NM(126), SITE(46961), t75731, uint32_t(2)); }); });
}
Value h4_40083 = add(Value(y02_40075), ({ const Value t75735 = get(o_40077, NM(686), SITE(46962)); !t75735.none() ? t75735 : Value(34.0); }));
(void)({ const Value t75736 = P15_40073; ({ const Value t75737[] = {glue({TX(260), ({ const Value t75738[] = {Value(X_40082)}; call(G.N4_4000, undefined, t75738, uint32_t(1)); }), TX(1), h4_40083, TX(241), ({ const Value t75739[] = {Value((X_40082 - (x_40074 * 0.24)))}; call(G.N4_4000, undefined, t75739, uint32_t(1)); }), TX(1), Value((num(h4_40083) - 2.0))}), Value(3.0), TX(2615), Value(1.0)}; invoke(t75736, NM(569), SITE(46963), t75737, uint32_t(4)); }); });
(void)({ const Value t75740 = P15_40073; ({ const Value t75741[] = {glue({TX(260), ({ const Value t75742[] = {Value(X_40082)}; call(G.N4_4000, undefined, t75742, uint32_t(1)); }), TX(1), Value((num(h4_40083) - 1.4)), TX(241), ({ const Value t75743[] = {Value((X_40082 - (x_40074 * 0.24)))}; call(G.N4_4000, undefined, t75743, uint32_t(1)); }), TX(1), Value((num(h4_40083) - 3.4))}), Value(0.7), TX(242), Value(0.5)}; invoke(t75740, NM(569), SITE(46964), t75741, uint32_t(4)); }); });
}
}
return undefined;
}
// suited 123696
Value f4955(Value P15_40236, Value x_40237, double y_40238, double front6_40239, double s2_40240, Value col_40241) { Globals& G = *now_; if (missing(s2_40240)) s2_40240 = 1.0; if (missing(col_40241)) col_40241 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_40236, NM(142), SITE(47152)), NM(583), SITE(47153)))) {
return undefined;
}
Value b_40243 = glue({TX(260), ({ const Value t76218[] = {Value((num(x_40237) - f4956(25.0, s2_40240)))}; call(G.N4_4000, undefined, t76218, uint32_t(1)); }), TX(1), ({ const Value t76219[] = {Value((y_40238 - f4956(64.0, s2_40240)))}; call(G.N4_4000, undefined, t76219, uint32_t(1)); }), TX(2610), ({ const Value t76220[] = {Value((num(x_40237) - f4956(30.0, s2_40240)))}; call(G.N4_4000, undefined, t76220, uint32_t(1)); }), TX(1), ({ const Value t76221[] = {Value((y_40238 - f4956(28.0, s2_40240)))}; call(G.N4_4000, undefined, t76221, uint32_t(1)); }), TX(231), ({ const Value t76222[] = {Value((num(x_40237) - f4956(22.0, s2_40240)))}; call(G.N4_4000, undefined, t76222, uint32_t(1)); }), TX(1), ({ const Value t76223[] = {Value((y_40238 - f4956(14.0, s2_40240)))}; call(G.N4_4000, undefined, t76223, uint32_t(1)); }), TX(231), x_40237, TX(1), ({ const Value t76224[] = {Value((y_40238 - f4956(13.0, s2_40240)))}; call(G.N4_4000, undefined, t76224, uint32_t(1)); }), TX(2610), ({ const Value t76225[] = {add(x_40237, Value(f4956(22.0, s2_40240)))}; call(G.N4_4000, undefined, t76225, uint32_t(1)); }), TX(1), ({ const Value t76226[] = {Value((y_40238 - f4956(14.0, s2_40240)))}; call(G.N4_4000, undefined, t76226, uint32_t(1)); }), TX(231), ({ const Value t76227[] = {add(x_40237, Value(f4956(30.0, s2_40240)))}; call(G.N4_4000, undefined, t76227, uint32_t(1)); }), TX(1), ({ const Value t76228[] = {Value((y_40238 - f4956(28.0, s2_40240)))}; call(G.N4_4000, undefined, t76228, uint32_t(1)); }), TX(231), ({ const Value t76229[] = {add(x_40237, Value(f4956(25.0, s2_40240)))}; call(G.N4_4000, undefined, t76229, uint32_t(1)); }), TX(1), ({ const Value t76230[] = {Value((y_40238 - f4956(64.0, s2_40240)))}; call(G.N4_4000, undefined, t76230, uint32_t(1)); }), TX(262)});
(void)({ const Value t76231 = P15_40236; ({ const Value t76232[] = {b_40243, col_40241}; invoke(t76231, NM(201), SITE(47154), t76232, uint32_t(2)); }); });
(void)({ const Value t76233 = P15_40236; ({ const Value t76234[] = {b_40243, Value((y_40238 - f4956(64.0, s2_40240))), Value((y_40238 - f4956(13.0, s2_40240))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t76233, NM(265), SITE(47155), t76234, uint32_t(4)); }); });
(void)({ const Value t76235 = P15_40236; ({ const Value t76236[] = {b_40243, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76235, NM(203), SITE(47156), t76236, uint32_t(4)); }); });
if (!truthy(front6_40239)) {
{
Value k_40246 = ({ const Value t76237[] = {Value((num(x_40237) - f4956(18.0, s2_40240))), Value((y_40238 - f4956(58.0, s2_40240))), add(x_40237, Value(f4956(18.0, s2_40240))), Value((y_40238 - f4956(6.0, s2_40240))), Value(f4956(5.0, s2_40240))}; call(G.bx2_4003, undefined, t76237, uint32_t(5)); });
(void)({ const Value t76238 = P15_40236; ({ const Value t76239[] = {k_40246, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t76238, NM(201), SITE(47157), t76239, uint32_t(2)); }); });
(void)({ const Value t76240 = P15_40236; ({ const Value t76241[] = {k_40246, Value((y_40238 - f4956(58.0, s2_40240))), Value((y_40238 - f4956(6.0, s2_40240))), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t76240, NM(265), SITE(47158), t76241, uint32_t(4)); }); });
(void)({ const Value t76242 = P15_40236; ({ const Value t76243[] = {k_40246, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t76242, NM(203), SITE(47159), t76243, uint32_t(4)); }); });
(void)({ const Value t76244 = P15_40236; ({ const Value t76245[] = {({ const Value t76246[] = {Value((num(x_40237) - f4956(12.0, s2_40240))), Value((y_40238 - f4956(20.0, s2_40240))), add(x_40237, Value(f4956(12.0, s2_40240))), Value((y_40238 - f4956(14.0, s2_40240))), Value(1.0)}; call(G.bx2_4003, undefined, t76246, uint32_t(5)); }), TX(2645), Value(0.8)}; invoke(t76244, NM(201), SITE(47160), t76245, uint32_t(3)); }); });
}
}
Value h4_40244 = ({ const Value t76247[] = {x_40237, Value(y_40238), Value(f4956(14.0, s2_40240)), Value(f4956(15.0, s2_40240))}; call(G.ov2_4004, undefined, t76247, uint32_t(4)); });
if (!truthy(front6_40239)) {
(void)({ const Value t76248 = get(P15_40236, NM(159), SITE(47161)); invoke(t76248, NM(35), SITE(47162), nullptr, uint32_t(0)); });
}
(void)({ const Value t76249 = P15_40236; ({ const Value t76250[] = {h4_40244, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t76249, NM(201), SITE(47163), t76250, uint32_t(2)); }); });
if (truthy(front6_40239)) {
{
(void)({ const Value t76251 = P15_40236; ({ const Value t76252[] = {({ const Value t76253[] = {x_40237, Value((y_40238 - f4956(0.6, s2_40240))), Value(f4956(11.0, s2_40240)), Value(f4956(10.6, s2_40240))}; call(G.ov2_4004, undefined, t76253, uint32_t(4)); }), G.VISOR2_4119}; invoke(t76251, NM(201), SITE(47164), t76252, uint32_t(2)); }); });
(void)({ const Value t76254 = P15_40236; ({ const Value t76255[] = {({ const Value t76256[] = {x_40237, Value((y_40238 - f4956(0.6, s2_40240))), Value(f4956(11.0, s2_40240)), Value(f4956(10.6, s2_40240))}; call(G.ov2_4004, undefined, t76256, uint32_t(4)); }), Value((y_40238 - f4956(11.0, s2_40240))), Value((y_40238 + f4956(10.0, s2_40240))), listed({listed({Value(0.0), TX(242), Value(0.55)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.45)})})}; invoke(t76254, NM(265), SITE(47165), t76255, uint32_t(4)); }); });
(void)({ const Value t76257 = P15_40236; ({ const Value t76258[] = {({ const Value t76259[] = {x_40237, Value((y_40238 - f4956(0.6, s2_40240))), Value(f4956(11.0, s2_40240)), Value(f4956(10.6, s2_40240))}; call(G.ov2_4004, undefined, t76259, uint32_t(4)); }), Value(0.7), TX(2594), Value(0.8)}; invoke(t76257, NM(203), SITE(47166), t76258, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t76260 = get(P15_40236, NM(159), SITE(47167)); invoke(t76260, NM(40), SITE(47168), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t76261 = P15_40236; ({ const Value t76262[] = {h4_40244, Value((y_40238 - f4956(15.0, s2_40240))), Value((y_40238 + f4956(15.0, s2_40240))), (truthy(front6_40239) ? listed({listed({Value(0.0), TX(242), Value(0.12)}), listed({Value(1.0), TX(242), Value(0.0)})}) : listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.1)})}))}; invoke(t76261, NM(265), SITE(47169), t76262, uint32_t(4)); }); });
(void)({ const Value t76263 = P15_40236; ({ const Value t76264[] = {h4_40244, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t76263, NM(203), SITE(47170), t76264, uint32_t(4)); }); });
return undefined;
}
// function 138654
Value w5004(const Call& c) { (void)c;   const double cr_40491 = num(c.fn->held_()[0]); Box* Y_40495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_40492 = num(c.fn->held_()[2]);  Value q2_40501 = c[0]; Value i_40502 = c[1]; 
return Value(({ double t76713 = (num(q2_40501) * cr_40491); (t76713 + (num(element(Y_40495->v, i_40502)) * sr_40492)); }));
}
// target 158085
Value f5215(Value k_41893, Value keep4_41894) { Globals& G = *now_; 
return (truthy(keep4_41894) ? get(element(G.KITS_121, k_41893), NM(1413), SITE(49601)) : get(element(G.KITS_121, k_41893), NM(969), SITE(49602)));
}
// restOf 158334
Value f5257(Value c2_42006, Box* round53_41668, Box* HANDS2_41636) { Globals& G = *now_; 
Value l_42007 = ({ const Value t79897 = get(({ Value t79896 = G.KITS_121; element(t79896, get(get(c2_42006, NM(477), SITE(49888)), NM(163), SITE(49889))); }), NM(670), SITE(49890)); ({ const Value t79898[] = {Value(function(w5258, "", 1, {c2_42006}, 2))}; invoke(t79897, NM(53), SITE(49891), t79898, uint32_t(1)); }); });
return made(SHAPE(773), {({ const Value t79899[] = {({ const Value t79900 = l_42007; ({ const Value t79901[] = {Value(function(w5259, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS2_41636), 0)}, 2)), Value(0.0)}; invoke(t79900, NM(469), SITE(49892), t79901, uint32_t(2)); }); })}; call(round53_41668->v, undefined, t79899, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t79902 = l_42007; ({ const Value t79903[] = {Value(function(w5260, "", 2, {}, 2)), Value(0.0)}; invoke(t79902, NM(469), SITE(49893), t79903, uint32_t(2)); }); })) / 8.0))))});
}
// joining 159496
Value f5284(Value w_42078, Box* SPARE_42060, Box* TELL_42059, Box* FIXED_42061) { Globals& G = *now_; 
{ double k_42079 = 0.0;
for (; ({ double t80013 = k_42079; less(Value(t80013), lengthOf(SPARE_42060->v, SITE(50020)), 2); }); (k_42079 = (k_42079 + 1.0))) {
{
Value gone2_42080 = ({ const Value t80016 = ({ const Value t80014 = SPARE_42060->v; ({ const Value t80015[] = {Value(0.0), Value(k_42079)}; invoke(t80014, NM(231), SITE(50021), t80015, uint32_t(2)); }); }); ({ const Value t80017[] = {Value(function(w5285, "", 1, {}, 2))}; invoke(t80016, NM(500), SITE(50022), t80017, uint32_t(1)); }); }); Value plan9_42081 = Value(object());
Value at15_42082 = w_42078; double room8_42083 = 2.0; bool ok2_42084 = true;
for (Walk t80018(G.ORDER2_5009); t80018.next();) { Value id_42086 = t80018.now();
{
Value c2_42087 = element(G.SCENES_5008, id_42086);
if (truthy(({ const bool t80021 = less(get(c2_42087, NM(145), SITE(50023)), Value(17.0), 1); t80021 ? Value(t80021) : ({ const Value t80019 = gone2_42080; ({ const Value t80020[] = {id_42086}; invoke(t80019, NM(305), SITE(50024), t80020, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_42086, TX(3060))) {
{
(void)({ const Value t80022 = get(plan9_42081, NM(1618), SITE(50025)); set(plan9_42081, NM(2069), t80022, SITE(50026)); t80022; });
continue;
}
}
if (truthy(({ const Value t80025 = ({ const Value t80023 = TELL_42059->v; ({ const Value t80024[] = {id_42086}; invoke(t80023, NM(305), SITE(50027), t80024, uint32_t(1)); }); }); !truthy(t80025) ? t80025 : Value(!equal(id_42086, element(TELL_42059->v, 0.0))); }))) {
{
(void)({ const Value t80026 = element(plan9_42081, element(TELL_42059->v, 0.0)); put(plan9_42081, id_42086, t80026); t80026; });
continue;
}
}
if (!truthy(room8_42083)) {
{
(at15_42082 = Value((num(at15_42082) + 1.0)));
(void)(room8_42083 = 2.0);
}
}
if (({ Value t80027 = get(c2_42087, NM(145), SITE(50028)); less(t80027, at15_42082, 1); })) {
{
(void)(at15_42082 = get(c2_42087, NM(145), SITE(50029)));
(void)(room8_42083 = 2.0);
}
}
(room8_42083 = (room8_42083 - 1.0));
(void)({ const Value t80028 = at15_42082; put(plan9_42081, id_42086, t80028); t80028; });
if (truthy(({ const bool t80031 = less(at15_42082, Value(17.0), 1); t80031 ? Value(t80031) : ({ const Value t80030 = element(FIXED_42061->v, id_42086); !truthy(t80030) ? t80030 : Value(({ Value t80029 = at15_42082; !equal(t80029, element(FIXED_42061->v, id_42086)); })); }); }))) {
(void)(ok2_42084 = false);
}
}
}
if ((ok2_42084 && !({ Value t80032 = get(plan9_42081, NM(2070), SITE(50030)); less(t80032, Value((num(get(plan9_42081, NM(2071), SITE(50031))) - 3.0)), 1); }))) {
return made(SHAPE(780), {plan9_42081, gone2_42080});
}
}
} }
return null;
}
// function 160495
Value w5396(const Call& c) { (void)c;   Box* i_42464 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_42466 = c[0]; 
return Value(({ Value t81222 = get(get(l_42466, NM(970), SITE(51071)), NM(140), SITE(51072)); equal(t81222, i_42464->v); }));
}
// function 161888
Value w5469(const Call& c) { (void)c;     Value x_42717 = c[0]; 
return get(x_42717, NM(201), SITE(51914));
}
// function 163486
Value w5583(const Call& c) { (void)c;   const Value d_43121 = c.fn->held_()[0];  Value q2_43130 = c[0]; 
return Value((num(q2_43130) * (0.2 + (0.8 * num(d_43121)))));
}
// function 165931
Value w5807(const Call& c) { (void)c;   const Value dim15_43889 = c.fn->held_()[0]; const Value D10_43887 = c.fn->held_()[1];  Value p2_43946 = c[0]; 
(void)({ const Value t85661 = p2_43946; ({ const Value t85662[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t85663[] = {TX(4196)}; call(dim15_43889, undefined, t85663, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t85661, NM(157), SITE(54679), t85662, uint32_t(7)); }); });
(void)({ const Value t85664 = p2_43946; ({ const Value t85665[] = {get(D10_43887, NM(1223), SITE(54680)), Value(0.1), Value(0.035), Value(0.12), TX(4197)}; invoke(t85664, NM(152), SITE(54681), t85665, uint32_t(5)); }); });
return undefined;
}
// function 165935
Value w5808(const Call& c) { (void)c;   const Value d_43888 = c.fn->held_()[0]; const Value dim15_43889 = c.fn->held_()[1];  Value p2_43947 = c[0]; 
(void)({ const Value t85666 = p2_43947; ({ const Value t85667[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(287)}; invoke(t85666, NM(157), SITE(54682), t85667, uint32_t(5)); }); });
(void)({ const Value t85668 = p2_43947; ({ const Value t85669[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_43888, Value(0.4), 0) ? TX(4198) : ({ const Value t85670[] = {TX(4199)}; call(dim15_43889, undefined, t85670, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t85668, NM(157), SITE(54683), t85669, uint32_t(7)); }); });
if (less(d_43888, Value(0.4), 0)) {
(void)({ const Value t85671 = p2_43947; ({ const Value t85672[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t85671, NM(239), SITE(54684), t85672, uint32_t(5)); }); });
}
return undefined;
}
// function 166583
Value w5838(const Call& c) { (void)c;   const double top3_44049 = num(c.fn->held_()[0]); const Value k_44040 = c.fn->held_()[1]; const Value s2_44038 = c.fn->held_()[2];  Value p2_44069 = c[0]; 
double u_44070 = (top3_44049 / num(k_44040));
if ((u_44070 > 0.3)) {
{
(void)({ const Value t86193 = p2_44069; ({ const Value t86194[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4293)}; invoke(t86193, NM(157), SITE(54934), t86194, uint32_t(5)); }); });
(void)({ const Value t86195 = p2_44069; ({ const Value t86196[] = {TX(4294), Value((-1.59)), Value(0.26), Value(0.08), TX(4295)}; invoke(t86195, NM(152), SITE(54935), t86196, uint32_t(5)); }); });
(void)({ const Value t86197 = p2_44069; ({ const Value t86198[] = {TX(4296), Value((-1.59)), Value(0.18), Value(0.06), TX(4295)}; invoke(t86197, NM(152), SITE(54936), t86198, uint32_t(5)); }); });
(void)({ const Value t86199 = p2_44069; ({ const Value t86200[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4297), Value(0.035)}; invoke(t86199, NM(284), SITE(54937), t86200, uint32_t(3)); }); });
for (Walk t86201(listed({Value((-0.9)), Value((-0.2))})); t86201.next();) { Value a2_44071 = t86201.now();
(void)({ const Value t86202 = p2_44069; ({ const Value t86203[] = {listed({listed({a2_44071, Value(0.16)}), listed({a2_44071, Value(0.28)})}), TX(4134), Value(0.03)}; invoke(t86202, NM(203), SITE(54938), t86203, uint32_t(3)); }); });
}
(void)({ const Value t86204 = p2_44069; ({ const Value t86205[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4133)}; invoke(t86204, NM(157), SITE(54939), t86205, uint32_t(5)); }); });
(void)({ const Value t86206 = p2_44069; ({ const Value t86207[] = {TX(4298), TX(4299)}; invoke(t86206, NM(247), SITE(54940), t86207, uint32_t(2)); }); });
(void)({ const Value t86208 = p2_44069; ({ const Value t86209[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4300), Value(0.012)}; invoke(t86208, NM(203), SITE(54941), t86209, uint32_t(3)); }); });
(void)({ const Value t86210 = p2_44069; ({ const Value t86211[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4300), Value(0.012)}; invoke(t86210, NM(203), SITE(54942), t86211, uint32_t(3)); }); });
(void)({ const Value t86212 = p2_44069; ({ const Value t86213[] = {TX(4301), Value(0.94), Value(0.2), Value(0.06), TX(4302)}; invoke(t86212, NM(152), SITE(54943), t86213, uint32_t(5)); }); });
if (truthy(get(s2_44038, NM(2296), SITE(54944)))) {
(void)({ const Value t86214 = p2_44069; ({ const Value t86215[] = {Value((-2.3)), Value(0.1), Value(function(w5839, "", 1, {}, 2))}; invoke(t86214, NM(457), SITE(54945), t86215, uint32_t(3)); }); });
}
}
}
if ((u_44070 > 0.5)) {
{
(void)({ const Value t86216 = p2_44069; ({ const Value t86217[] = {Value((-3.0)), Value(0.13), Value(function(w5840, "", 1, {}, 2))}; invoke(t86216, NM(457), SITE(54946), t86217, uint32_t(3)); }); });
(void)({ const Value t86218 = p2_44069; ({ const Value t86219[] = {Value((-2.35)), Value(0.13), Value(function(w5841, "", 1, {}, 2))}; invoke(t86218, NM(457), SITE(54947), t86219, uint32_t(3)); }); });
for (Walk t86220(listed({Value(1.8), Value(2.5)})); t86220.next();) { Value a2_44077 = t86220.now();
(void)({ const Value t86221 = p2_44069; ({ const Value t86222[] = {a2_44077, Value(0.42), Value(0.29), Value(0.0), TX(1730), Value(0.016)}; invoke(t86221, NM(142), SITE(54948), t86222, uint32_t(6)); }); });
}
(void)({ const Value t86223 = p2_44069; ({ const Value t86224[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4303), Value(0.022)}; invoke(t86223, NM(203), SITE(54949), t86224, uint32_t(3)); }); });
(void)({ const Value t86225 = p2_44069; ({ const Value t86226[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4303), Value(0.022)}; invoke(t86225, NM(203), SITE(54950), t86226, uint32_t(3)); }); });
}
}
return undefined;
}
// function 167859
Value w5931(const Call& c) { (void)c;     Value p2_44292 = c[0]; 
return f5912(p2_44292, undefined);
}
// function 167952
Value w5958(const Call& c) { (void)c;     Value p2_44349 = c[0]; 
(void)({ const Value t87085 = p2_44349; ({ const Value t87086[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.12), Value(0.26)}), listed({Value(0.17), Value(0.24)}), listed({Value(0.05), Value((-0.02))})}), TX(4249)}; invoke(t87085, NM(253), SITE(55391), t87086, uint32_t(2)); }); });
return undefined;
}
// function 168124
Value w5996(const Call& c) { (void)c;     Value p2_44484 = c[0]; 
for (Walk t87264(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t87264.next();) { Value a2_44485 = t87264.now();
(void)({ const Value t87265 = p2_44484; ({ const Value t87266[] = {listed({listed({Value((std::sin(num(a2_44485)) * 0.1)), Value((std::cos(num(a2_44485)) * 0.1))}), listed({Value((std::sin(num(a2_44485)) * 0.19)), Value((std::cos(num(a2_44485)) * 0.19))})}), TX(1767), Value(0.016)}; invoke(t87265, NM(203), SITE(55530), t87266, uint32_t(3)); }); });
}
return undefined;
}
// at 168822
Value w6175(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_45122 = c.fn->held_()[0]; const double sx_45123 = num(c.fn->held_()[1]); const Value y_45124 = c.fn->held_()[2]; const Value c2_45120 = c.fn->held_()[3];  Value t_45125 = c[0]; 
Value u_45126 = ({ const Value t88407[] = {t_45125, Value(0.7), Value(1.4)}; call(G.S21_5570, undefined, t88407, uint32_t(3)); }); Value hx7_45127 = ({ const Value t88408[] = {add(x02_45122, Value(0.42)), Value((sx_45123 + 0.04)), u_45126}; call(G.mix27_5566, undefined, t88408, uint32_t(3)); }); Value hy2_45128 = ({ const Value t88409[] = {Value(1.12), add(y_45124, Value(0.09)), u_45126}; call(G.mix27_5566, undefined, t88409, uint32_t(3)); }); Value m3_45129 = ({ Value t88410 = get(c2_45120, NM(949), SITE(56259)); Value t88411 = listed({listed({Value(0.0), x02_45122, TX(4163)}), listed({Value(1.55), x02_45122, TX(212), made(SHAPE(119), {TX(4013)})}), listed({Value(3.2), x02_45122, TX(4163)})}); f5674(t_45125, t88410, t88411, made(SHAPE(210), {Value(1.0)})); });
(void)({ const Value t88412 = made(SHAPE(1023), {Value((less(t_45125, Value(1.55), 0) ? (0.5 * num(u_45126)) : (less(t_45125, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_45129, NM(677), t88412, SITE(56260)); t88412; });
if (less(t_45125, Value(1.55), 0)) {
(void)f5675(m3_45129, hx7_45127, hy2_45128, made(SHAPE(899), {Value(1.0)}));
} else {
if (less(t_45125, Value(3.2), 0)) {
(void)f5675(m3_45129, Value(sx_45123), ({ Value t88414 = add(y_45124, Value(0.14)); add(t88414, Value((0.03 * num(({ const Value t88413[] = {t_45125, Value(1.62)}; call(G.swing2_5347, undefined, t88413, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5675(m3_45129, add(x02_45122, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1013), {made(SHAPE(1024), {Value(({ Value t88417 = ({ const Value t88415[] = {t_45125, Value(0.06), Value(0.42)}; call(G.S21_5570, undefined, t88415, uint32_t(3)); }); (num(t88417) * (1.0 - num(({ const Value t88416[] = {t_45125, Value(3.45), Value(3.85)}; call(G.S21_5570, undefined, t88416, uint32_t(3)); })))); }))}), listed({m3_45129}), (less(t_45125, Value(3.6), 0) ? listed({Value(function(w6176, "", 1, {hx7_45127, hy2_45128, t_45125}, 2))}) : Value(array()))});
}
// filmOf2 171527
Value f6268(Value a2_45559, Value s2_45560, Value n3_45561, Value coat3_45562) { Globals& G = *now_; 
Value l_45563 = ({ const Value t89193 = get(s2_45560, NM(1793), SITE(56824)); ({ const Value t89194[] = {Value(function(w6269, "", 1, {n3_45561}, 2))}; invoke(t89193, NM(380), SITE(56825), t89194, uint32_t(1)); }); }); Value said_45564 = ({ const Value t89200 = ({ Value t89196; t89196 = ({ const Value t89199 = ({ const Value t89197 = get(n3_45561, NM(2112), SITE(56826)); ({ const Value t89198[] = {Value((-1.0))}; invoke(t89197, NM(54), SITE(56827), t89198, uint32_t(1)); }); }); if (t89199.none()) goto L89195; get(t89199, NM(152), SITE(56828)); }); L89195: t89196; }); truthy(t89200) ? t89200 : TX(2); });
if (equal(a2_45559, TX(4662))) {
{
Value q2_45568 = ({ const Value t89201 = get(n3_45561, NM(1793), SITE(56829)); ({ const Value t89202[] = {Value(function(w6271, "", 1, {s2_45560}, 2))}; invoke(t89201, NM(380), SITE(56830), t89202, uint32_t(1)); }); }); Value o_45569 = ({ const Value t89205 = q2_45568; !truthy(t89205) ? t89205 : ({ const Value t89203 = get(s2_45560, NM(1793), SITE(56831)); ({ const Value t89204[] = {Value(function(w6273, "", 1, {q2_45568}, 2))}; invoke(t89203, NM(380), SITE(56832), t89204, uint32_t(1)); }); }); });
if (truthy(q2_45568)) {
return made(SHAPE(982), {TX(4662), ({ Obj* t89206 = object(2); copyInto(t89206, ({ const Value t89207[] = {n3_45561, q2_45568, coat3_45562}; call(G.dataOf_5676, undefined, t89207, uint32_t(3)); })); t89206->put(NM(76), (({ Value t89208 = get(q2_45568, NM(546), SITE(56833)); less(t89208, get(o_45569, NM(546), SITE(56834)), 0); }) ? TX(4641) : TX(3244))); Value{t89206}; })});
}
if (truthy(l_45563)) {
return made(SHAPE(982), {TX(4662), ({ Obj* t89209 = object(2); copyInto(t89209, ({ const Value t89210[] = {n3_45561, l_45563, coat3_45562}; call(G.dataOf_5676, undefined, t89210, uint32_t(3)); })); t89209->put(NM(76), (truthy(({ const Value t89211 = regex(TX(4663), ""); ({ const Value t89212[] = {said_45564}; invoke(t89211, NM(230), SITE(56835), t89212, uint32_t(1)); }); })) ? TX(4635) : TX(4636))); Value{t89209}; })});
}
}
}
if (truthy(({ const Value t89218 = ({ const Value t89215 = ({ const Value t89213 = listed({TX(4664), TX(4665)}); ({ const Value t89214[] = {a2_45559}; invoke(t89213, NM(305), SITE(56836), t89214, uint32_t(1)); }); }); !truthy(t89215) ? t89215 : l_45563; }); !truthy(t89218) ? t89218 : ({ const Value t89216 = get(n3_45561, NM(1427), SITE(56837)); ({ const Value t89217[] = {Value(function(w6274, "", 1, {l_45563}, 2))}; invoke(t89216, NM(56), SITE(56838), t89217, uint32_t(1)); }); }); }))) {
return made(SHAPE(982), {TX(4664), ({ Obj* t89219 = object(2); copyInto(t89219, ({ const Value t89220[] = {n3_45561, l_45563, coat3_45562}; call(G.dataOf_5676, undefined, t89220, uint32_t(3)); })); t89219->put(NM(365), Value((equal(a2_45559, TX(4665)) ? 1.0 : 0.0))); Value{t89219}; })});
}
Value gone2_45565 = ({ const Value t89221 = get(s2_45560, NM(1427), SITE(56839)); ({ const Value t89222[] = {Value(function(w6275, "", 1, {n3_45561}, 2))}; invoke(t89221, NM(380), SITE(56840), t89222, uint32_t(1)); }); });
if (truthy(({ const Value t89226 = ({ const Value t89223 = gone2_45565; !truthy(t89223) ? t89223 : Value(!truthy(get(gone2_45565, NM(2006), SITE(56841)))); }); !truthy(t89226) ? t89226 : ({ const bool t89225 = equal(a2_45559, TX(4666)); t89225 ? Value(t89225) : ({ const bool t89224 = equal(a2_45559, TX(2975)); !t89224 ? Value(t89224) : get(gone2_45565, NM(2035), SITE(56842)); }); }); }))) {
{
Value t_45576 = ({ const Value t89231 = ({ const Value t89229 = ({ const Value t89227 = get(n3_45561, NM(2112), SITE(56843)); ({ const Value t89228[] = {Value(function(w6277, "", 1, {}, 2))}; invoke(t89227, NM(16), SITE(56844), t89228, uint32_t(1)); }); }); ({ const Value t89230[] = {TX(1953)}; invoke(t89229, NM(17), SITE(56845), t89230, uint32_t(1)); }); }); ({ const Value t89232[] = {Value((-1600.0))}; invoke(t89231, NM(231), SITE(56846), t89232, uint32_t(1)); }); });
return made(SHAPE(982), {TX(3657), made(SHAPE(1057), {get(gone2_45565, NM(140), SITE(56847)), ({ const Value t89233[] = {gone2_45565}; call(coat3_45562, undefined, t89233, uint32_t(1)); }), ({ const Value t89234[] = {gone2_45565}; call(G.marks4_5658, undefined, t89234, uint32_t(1)); }), get(n3_45561, NM(1978), SITE(56848)), ({ double t89235 = ((num(get(n3_45561, NM(421), SITE(56849))) - 1.0) * 20.0); add(Value(t89235), get(n3_45561, NM(1978), SITE(56850))); }), (equal(a2_45559, TX(4666)) ? TX(4653) : (truthy(({ const Value t89238 = regex(TX(4669), ""); ({ const Value t89239[] = {t_45576}; invoke(t89238, NM(230), SITE(56852), t89239, uint32_t(1)); }); })) ? TX(815) : (truthy(({ const Value t89236 = regex(TX(4668), ""); ({ const Value t89237[] = {t_45576}; invoke(t89236, NM(230), SITE(56851), t89237, uint32_t(1)); }); })) ? TX(3984) : TX(4667))))})});
}
}
return null;
}
// view 171627
Value w6303(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45678 = num(c.fn->held_()[0]); const double B13_45679 = num(c.fn->held_()[1]); const Value P15_45674 = c.fn->held_()[2]; const Value view10_45680 = c.fn->held_()[3];  Value t_45681 = c[0]; 
return (truthy(({ const Value t89356[] = {t_45681, Value(A3_45678), Value(B13_45679)}; call(G.on11_5683, undefined, t89356, uint32_t(3)); })) ? listed({get(P15_45674, NM(159), SITE(56940)), Value(1.3), Value((({ Value t89355 = get(P15_45674, NM(326), SITE(56941)); (num(t89355) - num(get(P15_45674, NM(12), SITE(56942)))); }) / 1.7))}) : view10_45680);
}
// planOf2 174148
Value f6334(Value raced3_45800, Value cups2_45801) { Globals& G = *now_; 
Value P15_45802 = made(SHAPE(1077), {Value(array()), listed({listed({Value(0.0), TX(2963)})}), Value(array()), listed({listed({Value(2.4), TX(4707), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_45803 = get(P15_45802, NM(593), SITE(57152));
Box* t_45804 = box(Value(0.55));
(void)({ const Value t89609 = H6_45803; ({ const Value t89610[] = {({ Arr* t89611 = array(3); t89611->push(Value(0.1)); spread(t89611, G.OFF4_5825); t89611->push(TX(4708)); Value{t89611}; })}; invoke(t89609, NM(2), SITE(57153), t89610, uint32_t(1)); }); });
{ double n3_45805 = ({ double t89613 = G.WEEKS2_5827; (t89613 - G.LEFT3_5828); });
for (; ({ double t89614 = n3_45805; (t89614 < G.WEEKS2_5827); }); (n3_45805 = (n3_45805 + 1.0))) {
{
const Value t89616 = listOf(({ const Value t89615[] = {Value(n3_45805)}; call(G.cell2_5831, undefined, t89615, uint32_t(1)); })); Value x_45806 = element(t89616, 0.0); Value y_45807 = element(t89616, 1.0); Value W9_45808 = element(t89616, 2.0); Value h4_45809 = element(t89616, 3.0); double a2_45810 = (num(W9_45808) * 0.3); double b_45811 = (num(h4_45809) * 0.28);
(void)({ const Value t89617 = H6_45803; ({ const Value t89618[] = {listed({t_45804->v, Value((num(x_45806) - a2_45810)), add(y_45807, Value(b_45811)), TX(4708)}), listed({add(t_45804->v, Value(0.15)), add(x_45806, Value(a2_45810)), Value((num(y_45807) - b_45811)), TX(4708)}), listed({add(t_45804->v, Value(0.24)), add(x_45806, Value(a2_45810)), add(y_45807, Value(b_45811)), TX(4708)}), listed({add(t_45804->v, Value(0.39)), Value((num(x_45806) - a2_45810)), Value((num(y_45807) - b_45811)), TX(4708)})}; invoke(t89617, NM(2), SITE(57154), t89618, uint32_t(4)); }); });
(void)({ const Value t89619 = get(P15_45802, NM(495), SITE(57155)); ({ const Value t89620[] = {listed({t_45804->v, Value(n3_45805)})}; invoke(t89619, NM(2), SITE(57156), t89620, uint32_t(1)); }); });
(void)({ const Value t89621 = get(P15_45802, NM(2192), SITE(57157)); ({ const Value t89622[] = {listed({t_45804->v, TX(4598), Value(4.0), Value(0.75), Value(0.0), add(t_45804->v, Value(0.16))}), listed({add(t_45804->v, Value(0.24)), TX(4598), Value(3.0), Value(0.75), Value(0.0), add(t_45804->v, Value(0.4))})}; invoke(t89621, NM(2), SITE(57158), t89622, uint32_t(2)); }); });
(void)(t_45804->v = ({ Value t89623 = t_45804->v; add(t89623, Value(G.STEP13_5829)); }));
}
} }
(void)(t_45804->v = add(t_45804->v, Value(0.05)));
(void)({ const Value t89624 = H6_45803; ({ const Value t89625[] = {({ Arr* t89626 = array(3); t89626->push(t_45804->v); spread(t89626, G.OFF4_5825); t89626->push(Value(0.0)); Value{t89626}; })}; invoke(t89624, NM(2), SITE(57159), t89625, uint32_t(1)); }); });
if (truthy(raced3_45800)) {
{
(void)({ const Value t89627 = H6_45803; ({ const Value t89628[] = {({ Arr* t89629 = array(3); t89629->push(add(t_45804->v, Value(0.05))); spread(t89629, G.OFF4_5825); t89629->push(TX(4709)); Value{t89629}; }), listed({add(t_45804->v, Value(0.7)), add(element(G.NAIL_5824, 0.0), Value(0.004)), add(element(G.NAIL_5824, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_45804->v, Value(1.0)), add(element(G.NAIL_5824, 0.0), Value(0.05)), add(element(G.NAIL_5824, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t89630 = array(3); t89630->push(add(t_45804->v, Value(1.4))); spread(t89630, G.OFF4_5825); t89630->push(Value(0.0)); Value{t89630}; })}; invoke(t89627, NM(2), SITE(57160), t89628, uint32_t(4)); }); });
(void)({ const Value t89631 = add(t_45804->v, Value(0.7)); set(P15_45802, NM(2355), t89631, SITE(57161)); t89631; });
(void)({ const Value t89632 = get(P15_45802, NM(2192), SITE(57162)); ({ const Value t89633[] = {listed({get(P15_45802, NM(2355), SITE(57163)), TX(786), Value(2.0), Value(0.9)}), listed({add(get(P15_45802, NM(2355), SITE(57164)), Value(0.05)), TX(4486), Value((-5.0)), Value(0.9)})}; invoke(t89632, NM(2), SITE(57165), t89633, uint32_t(2)); }); });
(void)(t_45804->v = add(t_45804->v, Value(1.4)));
}
}
if (truthy(cups2_45801)) {
{
(void)({ const Value t89634 = H6_45803; ({ const Value t89635[] = {({ Arr* t89636 = array(3); t89636->push(add(t_45804->v, Value(0.1))); spread(t89636, G.OFF4_5825); t89636->push(TX(717)); Value{t89636}; }), listed({add(t_45804->v, Value(1.1)), add(element(G.CUP_5826, 0.0), Value(0.04)), add(element(G.CUP_5826, 1.0), Value(0.012)), TX(717)}), listed({add(t_45804->v, Value(1.3)), add(element(G.CUP_5826, 0.0), Value(0.04)), element(G.CUP_5826, 1.0), Value(0.0)}), listed({add(t_45804->v, Value(1.55)), add(element(G.CUP_5826, 0.0), Value(0.1)), add(element(G.CUP_5826, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t89637 = array(3); t89637->push(add(t_45804->v, Value(2.1))); spread(t89637, G.OFF4_5825); t89637->push(Value(0.0)); Value{t89637}; })}; invoke(t89634, NM(2), SITE(57166), t89635, uint32_t(5)); }); });
(void)({ const Value t89638 = add(t_45804->v, Value(1.3)); set(P15_45802, NM(199), t89638, SITE(57167)); t89638; });
(void)({ const Value t89639 = get(P15_45802, NM(2192), SITE(57168)); ({ const Value t89640[] = {listed({get(P15_45802, NM(199), SITE(57169)), TX(4481), Value((-2.0)), Value(0.4)})}; invoke(t89639, NM(2), SITE(57170), t89640, uint32_t(1)); }); });
(void)(t_45804->v = add(t_45804->v, Value(2.1)));
(void)({ const Value t89641 = t_45804->v; set(P15_45802, NM(1242), t89641, SITE(57171)); t89641; });
(void)({ const Value t89642 = G.FIRE_5833; ({ const Value t89643[] = {Value(function(w6335, "", 2, {P15_45802, Value(reinterpret_cast<uint64_t>(t_45804), 0)}, 2))}; invoke(t89642, NM(21), SITE(57172), t89643, uint32_t(1)); }); });
(void)({ const Value t89644 = get(P15_45802, NM(2192), SITE(57173)); ({ const Value t89645[] = {listed({add(t_45804->v, Value(0.7)), TX(885), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t89644, NM(2), SITE(57174), t89645, uint32_t(1)); }); });
(void)(t_45804->v = add(t_45804->v, Value(5.6)));
}
} else {
{
(void)({ const Value t89646 = get(P15_45802, NM(2192), SITE(57175)); ({ const Value t89647[] = {listed({add(t_45804->v, Value(0.9)), TX(4457), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t89646, NM(2), SITE(57176), t89647, uint32_t(1)); }); });
(void)(t_45804->v = add(t_45804->v, Value(2.2)));
}
}
(void)({ const double t89648 = Jmax(num(t_45804->v), 8.4); set(P15_45802, NM(76), Value(t89648), SITE(57177)); t89648; });
return P15_45802;
}
// watch 128
Value w6495(const Call& c) { (void)c;      
return undefined;
}
// function 304
Value w6505(const Call& c) { (void)c;   const Value F6_46330 = c.fn->held_()[0];  Value id_46334 = c[0]; 
return ({ const Value t92156 = get(F6_46330, NM(675), SITE(59867)); ({ const Value t92157[] = {id_46334}; invoke(t92156, NM(2425), SITE(59868), t92157, uint32_t(1)); }); });
}
// a2 473
double f6524(Value hz_46397, double dt_46391) { 
return (1.0 - std::exp((((-6.2832) * num(hz_46397)) * dt_46391)));
}
// litres 712
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value l_46514 = c[0]; 
Value v_46515 = ({ const Value t92597 = G.U_21; ({ const Value t92598[] = {TX(5069), ({ const Value t92599 = l_46514; truthy(t92599) ? t92599 : Value(0.0); })}; invoke(t92597, NM(328), SITE(60322), t92598, uint32_t(2)); }); });
return ({ const Value t92600 = v_46515; ({ const Value t92601[] = {Value((less(v_46515, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t92600, NM(194), SITE(60323), t92601, uint32_t(1)); }); });
}
// dusk 809
Value w6579(const Call& c) { Globals& G = *now_; (void)c;     Value x_46584 = c[0]; Value w_46585 = c[1]; Value y02_46586 = c[2]; Value y12_46587 = c[3]; Value a2_46588 = c[4]; 
if (less(a2_46588, Value(0.015), 0)) {
return undefined;
}
Value q2_46589 = ({ const Value t92734 = x_46584; ({ const Value t92735[] = {Value(0.0), y02_46586, Value(0.0), y12_46587}; invoke(t92734, NM(294), SITE(60418), t92735, uint32_t(4)); }); });
(void)({ const Value t92736 = q2_46589; ({ const Value t92737[] = {Value(0.0), TX(5185)}; invoke(t92736, NM(45), SITE(60419), t92737, uint32_t(2)); }); });
(void)({ const Value t92738 = q2_46589; ({ const Value t92739[] = {Value(0.45), glue({TX(21), ({ const Value t92740 = Value((num(a2_46588) * 0.7)); ({ const Value t92741[] = {Value(3.0)}; invoke(t92740, NM(194), SITE(60420), t92741, uint32_t(1)); }); }), TX(22)})}; invoke(t92738, NM(45), SITE(60421), t92739, uint32_t(2)); }); });
(void)({ const Value t92742 = q2_46589; ({ const Value t92743[] = {Value(1.0), glue({TX(21), ({ const Value t92744 = a2_46588; ({ const Value t92745[] = {Value(3.0)}; invoke(t92744, NM(194), SITE(60422), t92745, uint32_t(1)); }); }), TX(22)})}; invoke(t92742, NM(45), SITE(60423), t92743, uint32_t(2)); }); });
(void)({ const Value t92746 = q2_46589; set(x_46584, NM(27), t92746, SITE(60424)); t92746; });
(void)({ const Value t92747 = x_46584; ({ const Value t92748[] = {Value(0.0), y02_46586, w_46585, Value((num(y12_46587) - num(y02_46586)))}; invoke(t92747, NM(46), SITE(60425), t92748, uint32_t(4)); }); });
if (less(get(G.HUD_66, NM(577), SITE(60426)), Value(0.0), 1)) {
{
Value p_46590 = ({ const Value t92749 = x_46584; ({ const Value t92750[] = {Value(0.0), y12_46587, Value(0.0), add(y12_46587, get(G.HUD_66, NM(577), SITE(60427)))}; invoke(t92749, NM(294), SITE(60428), t92750, uint32_t(4)); }); });
(void)({ const Value t92751 = p_46590; ({ const Value t92752[] = {Value(0.0), glue({TX(21), ({ const Value t92753 = a2_46588; ({ const Value t92754[] = {Value(3.0)}; invoke(t92753, NM(194), SITE(60429), t92754, uint32_t(1)); }); }), TX(22)})}; invoke(t92751, NM(45), SITE(60430), t92752, uint32_t(2)); }); });
(void)({ const Value t92755 = p_46590; ({ const Value t92756[] = {Value(1.0), glue({TX(21), ({ const Value t92757 = Value((num(a2_46588) * 0.4)); ({ const Value t92758[] = {Value(3.0)}; invoke(t92757, NM(194), SITE(60431), t92758, uint32_t(1)); }); }), TX(22)})}; invoke(t92755, NM(45), SITE(60432), t92756, uint32_t(2)); }); });
(void)({ const Value t92759 = p_46590; set(x_46584, NM(27), t92759, SITE(60433)); t92759; });
(void)({ const Value t92760 = x_46584; ({ const Value t92761[] = {Value(0.0), y12_46587, w_46585, get(G.HUD_66, NM(577), SITE(60434))}; invoke(t92760, NM(46), SITE(60435), t92761, uint32_t(4)); }); });
}
}
return undefined;
}
// constructor 1190
Value w6634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46880 = c[0]; 
(void)({ const Value t93350 = ({ const Value t93349[] = {el2_46880}; construct(G.Surface_48, t93349, uint32_t(1)); }); set(self, NM(78), t93350, SITE(60992)); t93350; });
(void)({ const Value t93351 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(803), t93351, SITE(60993)); t93351; });
(void)({ const double t93352 = 1100.0; set(self, NM(145), Value(t93352), SITE(60994)); t93352; });
(void)({ const Value t93353 = listed({TX(5206), TX(5207), TX(5208), TX(4972), TX(4982)}); set(self, NM(468), t93353, SITE(60995)); t93353; });
(void)({ const Value t93354 = Value(object()); set(self, NM(2550), t93354, SITE(60996)); t93354; });
(void)({ const Value t93355 = self; invoke(t93355, NM(198), SITE(60997), nullptr, uint32_t(0)); });
return self;
}
// val 1354
Value f6661(Value d_46989, Value k_46975) { 
return (truthy(k_46975) ? get(d_46989, NM(1), SITE(61238)) : ({ const Value t93626 = get(d_46989, NM(1), SITE(61239)); ({ const Value t93627[] = {Value(function(w6662, "", 2, {d_46989}, 2))}; invoke(t93626, NM(16), SITE(61240), t93627, uint32_t(1)); }); }));
}
// spot6 1478
Value f6680(Value i_47118, Value clk2_47035, Value mix40_47036, Value a0_47091, Value a1_47092, double n3_47106, Value x_47087, Value r_47089, Value q2_47097, Value y_47088) { 
Value a2_47119 = ({ const Value t93754[] = {({ const Value t93755[] = {a0_47091, a1_47092, Value((num(i_47118) / n3_47106))}; call(mix40_47036, undefined, t93755, uint32_t(3)); })}; call(clk2_47035, undefined, t93754, uint32_t(1)); });
return listed({add(x_47087, Value(((std::cos(num(a2_47119)) * num(r_47089)) * num(q2_47097)))), add(y_47088, Value(((std::sin(num(a2_47119)) * num(r_47089)) * num(q2_47097))))});
}
// back 2336
Value w6746(const Call& c) { (void)c; Value self = c.self;  const Value figured_47065 = c.fn->held_()[0]; const Value U2_47046 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value TOP13_47057 = c.fn->held_()[3]; const Value bodyOf3_47047 = c.fn->held_()[4];  Value p_47542 = c[0]; Value S37_47543 = c[1]; Value D10_47544 = c[2]; 
Value W9_47545 = TX(5578); Value st4_47546 = made(SHAPE(1135), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t94970 = p_47542; ({ const Value t94971[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t94972 = p_47542; ({ const Value t94973[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5579), TX(5443), TX(5522)}; invoke(t94972, NM(1103), SITE(62045), t94973, uint32_t(7)); }); }), TX(5287), Value(1.4)}; invoke(t94970, NM(306), SITE(62046), t94971, uint32_t(5)); }); });
(void)({ const Value t94974 = p_47542; ({ const Value t94975[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5498), TX(5260), Value(1.2)}; invoke(t94974, NM(306), SITE(62047), t94975, uint32_t(5)); }); });
(void)({ const Value t94976[] = {p_47542, Value((-26.0)), Value(0.0), Value(60.0), f6673(D10_47544, TOP13_47057, bodyOf3_47047), made(SHAPE(1186), {Value((-128.0)), Value(128.0), Value(8.4), st4_47546, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47065, undefined, t94976, uint32_t(6)); });
(void)({ const Value t94977 = p_47542; ({ const Value t94978[] = {get(U2_47046, NM(145), SITE(62048)), Value((-26.0)), Value(20.0), Value(6.8), W9_47545}; invoke(t94977, NM(108), SITE(62049), t94978, uint32_t(5)); }); });
(void)({ const Value t94979 = p_47542; ({ const Value t94980[] = {S37_47543, Value(56.0), made(SHAPE(1161), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47545, W9_47545, W9_47545}), TX(5580)})}; invoke(t94979, NM(2581), SITE(62050), t94980, uint32_t(3)); }); });
(void)({ const Value t94981 = p_47542; ({ const Value t94982[] = {S37_47543, get(S37_47543, NM(24), SITE(62051)), get(S37_47543, NM(250), SITE(62052)), Value(57.0), Value(3.0), TX(5581)}; invoke(t94981, NM(942), SITE(62053), t94982, uint32_t(6)); }); });
(void)({ const Value t94983 = p_47542; ({ const Value t94984[] = {S37_47543, Value(39.0), Value(12.0), W9_47545, made(SHAPE(1162), {st4_47546, TX(5582)})}; invoke(t94983, NM(2582), SITE(62054), t94984, uint32_t(5)); }); });
(void)({ const Value t94985 = p_47542; ({ const Value t94986[] = {add(add(TX(5277), get(S37_47543, NM(2583), SITE(62055))), TX(2758)), Value(104.0), Value(26.0), Value(6.6), W9_47545, made(SHAPE(1165), {Value(46.0)})}; invoke(t94985, NM(108), SITE(62056), t94986, uint32_t(6)); }); });
for (Walk t94987(get(self, NM(1192), SITE(62057))); t94987.next();) { const Value t94988 = listOf(t94987.now()); Value X_47547 = element(t94988, 0.0); Value y_47548 = element(t94988, 1.0); Value a2_47549 = element(t94988, 2.0); Value b_47550 = element(t94988, 3.0); Value n3_47551 = element(t94988, 4.0);
{
{ double k_47552 = 0.0;
for (; (k_47552 <= 4.0); (k_47552 = (k_47552 + 1.0))) {
{
Value w_47553 = ({ const Value t94990[] = {Value((20.0 + (k_47552 * 22.5)))}; call(clk2_47035, undefined, t94990, uint32_t(1)); }); double c2_47554 = std::cos(num(w_47553)); double s2_47555 = std::sin(num(w_47553)); bool hot3_47556 = (equal(n3_47551, TX(5233)) ? (k_47552 == 4.0) : (k_47552 == 0.0));
(void)({ const Value t94991 = p_47542; ({ const Value t94992[] = {(hot3_47556 ? TX(5580) : W9_47545), Value((truthy(Jmod(k_47552, 2.0)) ? 1.1 : 2.2)), Value(((num(X_47547) - 12.0) + (c2_47554 * 38.0))), add(y_47548, Value((s2_47555 * 38.0))), Value(((num(X_47547) - 12.0) + (c2_47554 * 31.0))), add(y_47548, Value((s2_47555 * 31.0)))}; invoke(t94991, NM(49), SITE(62058), t94992, uint32_t(6)); }); });
}
} }
(void)({ const Value t94993 = p_47542; ({ const Value t94994[] = {(equal(n3_47551, TX(5233)) ? b_47550 : b_47550), add(X_47547, Value(8.0)), Value((num(y_47548) - 42.0)), Value(7.0), W9_47545, st4_47546}; invoke(t94993, NM(2580), SITE(62059), t94994, uint32_t(6)); }); });
(void)({ const Value t94995 = p_47542; ({ const Value t94996[] = {a2_47549, add(X_47547, Value(26.0)), add(y_47548, Value(24.0)), Value(7.0), W9_47545, st4_47546}; invoke(t94995, NM(2580), SITE(62060), t94996, uint32_t(6)); }); });
(void)({ const Value t94997 = p_47542; ({ const Value t94998[] = {n3_47551, Value((num(X_47547) - 6.0)), add(y_47548, Value(34.0)), Value(6.0), TX(5583), made(SHAPE(1165), {Value(34.0)})}; invoke(t94997, NM(108), SITE(62061), t94998, uint32_t(6)); }); });
}
}
(void)({ const Value t94999 = p_47542; ({ const Value t95000[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5584), TX(5287), Value(0.8)}; invoke(t94999, NM(112), SITE(62062), t95000, uint32_t(8)); }); });
return undefined;
}
// live 2357
Value w6747(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47041 = c.fn->held_()[0]; const Value water5_47040 = c.fn->held_()[1]; const Value clk2_47035 = c.fn->held_()[2]; const Value clamp54_47037 = c.fn->held_()[3]; const Value SANS3_47049 = c.fn->held_()[4]; const Value SOFT9_47053 = c.fn->held_()[5]; const Value TOP13_47057 = c.fn->held_()[6]; const Value bodyOf3_47047 = c.fn->held_()[7]; const Value U2_47046 = c.fn->held_()[8];  Value p_47557 = c[0]; Value S37_47558 = c[1]; Value D10_47559 = c[2]; Value v_47560 = c[3]; 
Value t_47561 = get(v_47560, NM(152), SITE(62063)); Value N8_47562 = TX(5585); Value hub2_47563 = TX(1803);
(void)({ const Value t95003 = listed({({ const Value t95001[] = {t_47561, D10_47559}; call(fuel2_47041, undefined, t95001, uint32_t(2)); }), ({ const Value t95002[] = {t_47561}; call(water5_47040, undefined, t95002, uint32_t(1)); })}); ({ const Value t95004[] = {Value(function(w6748, "", 2, {p_47557, clk2_47035, clamp54_47037, N8_47562, hub2_47563, self}, 2))}; invoke(t95003, NM(21), SITE(62064), t95004, uint32_t(1)); }); });
(void)({ const Value t95010 = listed({listed({TX(5575), ({ const Value t95005 = get(v_47560, NM(131), SITE(62065)); !truthy(t95005) ? t95005 : Value(!truthy(get(t_47561, NM(2390), SITE(62066)))); })}), listed({TX(5575), ({ const Value t95008 = ({ const Value t95006 = get(v_47560, NM(131), SITE(62067)); !truthy(t95006) ? t95006 : get(t_47561, NM(2390), SITE(62068)); }); !truthy(t95008) ? t95008 : Value(less(({ const Value t95007 = get(t_47561, NM(2539), SITE(62069)); truthy(t95007) ? t95007 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5300), ({ const Value t95009 = get(v_47560, NM(131), SITE(62070)); !truthy(t95009) ? t95009 : Value(!!truthy(get(t_47561, NM(2540), SITE(62071)))); })}), listed({TX(5575), Value(!!truthy(get(t_47561, NM(593), SITE(62072))))})}); ({ const Value t95011[] = {Value(function(w6749, "", 2, {p_47557}, 2))}; invoke(t95010, NM(21), SITE(62073), t95011, uint32_t(1)); }); });
(void)f6672(p_47557, get(v_47560, NM(940), SITE(62074)), Value((-26.0)), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47053);
(void)({ const Value t95012 = p_47557; ({ const Value t95013[] = {get(v_47560, NM(38), SITE(62075)), Value(104.0), Value(12.0), Value(12.0), ({ const Value t95014 = v_47560; ({ const Value t95015[] = {TX(5578), TX(5586)}; invoke(t95014, NM(268), SITE(62076), t95015, uint32_t(2)); }); }), ({ Obj* t95016 = object(2); copyInto(t95016, SANS3_47049); t95016->put(NM(2432), Value(14.0)); Value{t95016}; })}; invoke(t95012, NM(2580), SITE(62077), t95013, uint32_t(6)); }); });
for (Walk t95017(listed({listed({Value((-26.0)), Value(0.0), Value(53.0), ({ const Value t95019[] = {Value(((-128.0) + (256.0 * num(f6677(v_47560, f6673(D10_47559, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t95019, uint32_t(1)); })}), listed({Value(104.0), Value((-8.0)), Value(49.0), ({ const Value t95020 = p_47557; ({ const Value t95021[] = {S37_47558, get(v_47560, NM(0), SITE(62078))}; invoke(t95020, NM(1421), SITE(62079), t95021, uint32_t(2)); }); })})})); t95017.next();) { const Value t95018 = listOf(t95017.now()); Value X_47571 = element(t95018, 0.0); Value y_47572 = element(t95018, 1.0); Value L3_47573 = element(t95018, 2.0); Value w_47574 = element(t95018, 3.0);
{
(void)({ const Value t95022 = p_47557; ({ const Value t95023[] = {X_47571, y_47572, w_47574, TX(5309), L3_47573, Value(3.0), N8_47562, Value(0.0)}; invoke(t95022, NM(593), SITE(62080), t95023, uint32_t(8)); }); });
(void)({ const Value t95024 = p_47557; ({ const Value t95025[] = {X_47571, y_47572, Value(9.0), hub2_47563}; invoke(t95024, NM(261), SITE(62081), t95025, uint32_t(4)); }); });
(void)({ const Value t95026 = p_47557; ({ const Value t95027[] = {X_47571, y_47572, Value(9.0), Value(0.9), TX(5587)}; invoke(t95026, NM(48), SITE(62082), t95027, uint32_t(5)); }); });
}
}
return undefined;
}
// max 3301
Value w6830(const Call& c) { (void)c;     Value r_48159 = c[0]; 
return Value((std::ceil(((num(r_48159) * 1.05) / 1000.0)) * 1000.0));
}
// point 4742
Value w6922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48778 = c[0]; Value py2_48779 = c[1]; Value r_48780 = c[2]; Value a0_48781 = c[3]; Value a1_48782 = c[4]; Value f3_48783 = c[5]; Value c2_48784 = c[6]; Value t97625 = c[7]; if (t97625.undef()) t97625 = Value(0.09); Value w_48785 = t97625; Value t97626 = c[8]; if (t97626.undef()) t97626 = Value(object()); Value o_48786 = t97626; 
(void)({ const Value t97627 = self; ({ const Value t97628[] = {px3_48778, py2_48779, ({ const Value t97629[] = {({ const Value t97630[] = {a0_48781, a1_48782, ({ const Value t97631[] = {f3_48783, Value((-0.02)), Value(1.02)}; call(G.clamp2_127, undefined, t97631, uint32_t(3)); })}; call(G.mix_129, undefined, t97630, uint32_t(3)); })}; call(G.clk_128, undefined, t97629, uint32_t(1)); }), ({ const Value t97632 = get(o_48786, NM(163), SITE(63660)); truthy(t97632) ? t97632 : TX(5280); }), Value((num(r_48780) * 0.76)), Value(((num(r_48780) * num(w_48785)) * 1.5)), c2_48784, Value((num(r_48780) * 0.16)), made(SHAPE(1174), {Value(less(r_48780, Value(24.0), 0))})}; invoke(t97627, NM(593), SITE(63661), t97628, uint32_t(9)); }); });
(void)({ const Value t97633 = self; ({ const Value t97634[] = {px3_48778, py2_48779, Value((num(r_48780) * 0.13)), ({ const Value t97635 = get(o_48786, NM(1113), SITE(63662)); truthy(t97635) ? t97635 : TX(5410); })}; invoke(t97633, NM(261), SITE(63663), t97634, uint32_t(4)); }); });
return undefined;
}
// live 4921
Value w6961(const Call& c) { Globals& G = *now_; (void)c;     Value p_48918 = c[0]; Value S37_48919 = c[1]; Value D10_48920 = c[2]; Value v_48921 = c[3]; 
Value t_48922 = get(v_48921, NM(152), SITE(63818));
(void)({ const Value t97877 = listed({({ const Value t97873[] = {t_48922}; call(G.oilP_145, undefined, t97873, uint32_t(1)); }), ({ const Value t97874[] = {t_48922}; call(G.oilT_146, undefined, t97874, uint32_t(1)); }), ({ const Value t97875[] = {t_48922}; call(G.water_147, undefined, t97875, uint32_t(1)); }), ({ const Value t97876[] = {t_48922, D10_48920}; call(G.fuel_148, undefined, t97876, uint32_t(2)); })}); ({ const Value t97878[] = {Value(function(w6962, "", 2, {p_48918}, 2))}; invoke(t97877, NM(21), SITE(63819), t97878, uint32_t(1)); }); });
(void)({ const Value t97879 = p_48918; ({ const Value t97880[] = {Value((-40.0)), Value(1.0), ({ const Value t97881 = p_48918; ({ const Value t97882[] = {S37_48919, get(v_48921, NM(0), SITE(63820))}; invoke(t97881, NM(1421), SITE(63821), t97882, uint32_t(2)); }); }), TX(5309), Value(78.0), Value(4.2), TX(5905), Value(0.0)}; invoke(t97879, NM(593), SITE(63822), t97880, uint32_t(8)); }); });
(void)({ const Value t97883 = p_48918; ({ const Value t97884[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4427)}; invoke(t97883, NM(261), SITE(63823), t97884, uint32_t(4)); }); });
(void)({ const Value t97885 = p_48918; ({ const Value t97886[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5906)}; invoke(t97885, NM(48), SITE(63824), t97886, uint32_t(5)); }); });
(void)({ const Value t97887 = p_48918; ({ const Value t97888[] = {get(v_48921, NM(38), SITE(63825)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t97889 = v_48921; ({ const Value t97890[] = {TX(5907), TX(5908)}; invoke(t97889, NM(268), SITE(63826), t97890, uint32_t(2)); }); }), ({ Obj* t97891 = object(2); copyInto(t97891, G.DIN_158); t97891->put(NM(2432), Value(21.0)); Value{t97891}; })}; invoke(t97887, NM(2580), SITE(63827), t97888, uint32_t(6)); }); });
(void)({ const Value t97892 = p_48918; ({ const Value t97893[] = {get(v_48921, NM(940), SITE(63828)), Value((-28.0)), Value(53.5), Value(15.5), TX(5907), ({ Obj* t97894 = object(2); copyInto(t97894, G.DIN_158); t97894->put(NM(2432), Value(46.0)); Value{t97894}; })}; invoke(t97892, NM(2580), SITE(63829), t97893, uint32_t(6)); }); });
(void)({ const Value t97895 = p_48918; ({ const Value t97896[] = {get(v_48921, NM(2588), SITE(63830)), Value((-28.0)), Value(68.5), Value(7.5), TX(5909), made(SHAPE(1202), {Value(1.0)})}; invoke(t97895, NM(39), SITE(63831), t97896, uint32_t(6)); }); });
return undefined;
}
// live 5253
Value w6986(const Call& c) { Globals& G = *now_; (void)c;     Value p_49050 = c[0]; Value S37_49051 = c[1]; Value D10_49052 = c[2]; Value v_49053 = c[3]; 
Value t_49054 = get(v_49053, NM(152), SITE(64146));
for (Walk t98392(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t98394[] = {t_49054}; call(G.oilP_145, undefined, t98394, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t98395[] = {t_49054}; call(G.oilT_146, undefined, t98395, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t98396[] = {t_49054, D10_49052}; call(G.press_149, undefined, t98396, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t98397[] = {t_49054}; call(G.water_147, undefined, t98397, uint32_t(1)); })})})); t98392.next();) { const Value t98393 = listOf(t98392.now()); Value px3_49055 = element(t98393, 0.0); Value py2_49056 = element(t98393, 1.0); Value f3_49057 = element(t98393, 2.0);
{
(void)({ const Value t98398 = p_49050; ({ const Value t98399[] = {px3_49055, py2_49056, ({ const Value t98400[] = {Value(((-116.0) + (232.0 * num(({ const Value t98401[] = {f3_49057}; call(G.clamp2_127, undefined, t98401, uint32_t(1)); })))))}; call(G.clk_128, undefined, t98400, uint32_t(1)); }), TX(5309), Value(18.5), Value(3.2), TX(5990), Value(0.0), made(SHAPE(1174), {Value(1.0)})}; invoke(t98398, NM(593), SITE(64147), t98399, uint32_t(9)); }); });
(void)({ const Value t98402 = p_49050; ({ const Value t98403[] = {px3_49055, py2_49056, Value(5.0), TX(5574)}; invoke(t98402, NM(261), SITE(64148), t98403, uint32_t(4)); }); });
}
}
(void)({ const Value t98404 = p_49050; ({ const Value t98405[] = {get(v_49053, NM(38), SITE(64149)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t98406 = v_49053; ({ const Value t98407[] = {TX(6023), TX(6024)}; invoke(t98406, NM(268), SITE(64150), t98407, uint32_t(2)); }); }), ({ Obj* t98408 = object(2); copyInto(t98408, G.BOLD_161); t98408->put(NM(2432), Value(20.0)); Value{t98408}; })}; invoke(t98404, NM(2580), SITE(64151), t98405, uint32_t(6)); }); });
(void)({ const Value t98409 = p_49050; ({ const Value t98410[] = {get(v_49053, NM(940), SITE(64152)), Value(3.0), Value(84.5), Value(13.0), TX(6023), ({ Obj* t98411 = object(2); copyInto(t98411, G.SANS_157); t98411->put(NM(2432), Value(26.0)); Value{t98411}; })}; invoke(t98409, NM(2580), SITE(64153), t98410, uint32_t(6)); }); });
(void)({ const Value t98412 = p_49050; ({ const Value t98413[] = {get(v_49053, NM(2588), SITE(64154)), Value(30.0), Value(85.0), Value(7.0), TX(6023), made(SHAPE(1213), {Value(22.0), Value(700.0)})}; invoke(t98412, NM(39), SITE(64155), t98413, uint32_t(6)); }); });
(void)({ const Value t98414 = p_49050; ({ const Value t98415[] = {Value(0.0), Value((-8.0)), ({ const Value t98416 = p_49050; ({ const Value t98417[] = {S37_49051, get(v_49053, NM(0), SITE(64156))}; invoke(t98416, NM(1421), SITE(64157), t98417, uint32_t(2)); }); }), TX(5280), Value(74.0), Value(5.6), TX(6025), Value(0.0)}; invoke(t98414, NM(593), SITE(64158), t98415, uint32_t(8)); }); });
(void)({ const Value t98418 = p_49050; ({ const Value t98419[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1803)}; invoke(t98418, NM(261), SITE(64159), t98419, uint32_t(4)); }); });
(void)({ const Value t98420 = p_49050; ({ const Value t98421[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6026)}; invoke(t98420, NM(48), SITE(64160), t98421, uint32_t(5)); }); });
return undefined;
}
// back 5313
Value w6989(const Call& c) { Globals& G = *now_; (void)c;     Value p_49071 = c[0]; Value S37_49072 = c[1]; 
(void)({ const Value t98487 = p_49071; ({ const Value t98488[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6040), TX(6041), Value(1.4)}; invoke(t98487, NM(306), SITE(64197), t98488, uint32_t(5)); }); });
for (Walk t98489(listed({Value((-1.0)), Value(1.0)})); t98489.next();) { Value m3_49073 = t98489.now();
{
(void)({ const Value t98490 = p_49071; ({ const Value t98491[] = {Value((num(m3_49073) * 84.0)), Value(40.0), Value(50.0), ({ const Value t98492 = p_49071; ({ const Value t98493[] = {Value((num(m3_49073) * 84.0)), Value(40.0), Value(50.0)}; invoke(t98492, NM(1088), SITE(64198), t98493, uint32_t(3)); }); })}; invoke(t98490, NM(261), SITE(64199), t98491, uint32_t(4)); }); });
(void)({ const Value t98494 = p_49071; ({ const Value t98495[] = {Value((num(m3_49073) * 84.0)), Value(40.0), Value(46.0), TX(6042)}; invoke(t98494, NM(261), SITE(64200), t98495, uint32_t(4)); }); });
{ double i_49074 = 0.0;
for (; (i_49074 <= 8.0); (i_49074 = (i_49074 + 1.0))) {
{
Value a2_49075 = ({ const Value t98497[] = {Value((less(m3_49073, Value(0.0), 1) ? (28.0 + (i_49074 * 16.5)) : (332.0 - (i_49074 * 16.5))))}; call(G.clk_128, undefined, t98497, uint32_t(1)); }); double c2_49076 = std::cos(num(a2_49075)); double s2_49077 = std::sin(num(a2_49075));
(void)({ const Value t98498 = p_49071; ({ const Value t98499[] = {TX(5721), Value((truthy(Jmod(i_49074, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_49073) * 84.0) + (c2_49076 * 43.0))), Value((40.0 + (s2_49077 * 43.0))), Value(({ double t98500 = (num(m3_49073) * 84.0); (t98500 + (c2_49076 * (truthy(Jmod(i_49074, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_49077 * (truthy(Jmod(i_49074, 2.0)) ? 38.0 : 35.0))))}; invoke(t98498, NM(49), SITE(64201), t98499, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t98501 = p_49071; ({ const Value t98502[] = {TX(238), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_49071, NM(163), SITE(64202)))))), TX(5721)}; invoke(t98501, NM(406), SITE(64203), t98502, uint32_t(5)); }); });
(void)({ const Value t98503 = p_49071; ({ const Value t98504[] = {get(G.U_21, NM(145), SITE(64204)), Value(80.0), Value(69.0), Value(7.0), TX(5721), made(SHAPE(1167), {Value(1.0), Value(17.0)})}; invoke(t98503, NM(39), SITE(64205), t98504, uint32_t(6)); }); });
(void)({ const Value t98505 = p_49071; ({ const Value t98506[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t98507 = p_49071; ({ const Value t98508[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t98507, NM(1088), SITE(64206), t98508, uint32_t(3)); }); })}; invoke(t98505, NM(261), SITE(64207), t98506, uint32_t(4)); }); });
(void)({ const Value t98509 = p_49071; ({ const Value t98510[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6043)}; invoke(t98509, NM(261), SITE(64208), t98510, uint32_t(4)); }); });
(void)({ const Value t98511 = p_49071; ({ const Value t98512[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6044), TX(6042)}; invoke(t98511, NM(726), SITE(64209), t98512, uint32_t(5)); }); });
(void)({ const Value t98513 = p_49071; ({ const Value t98514[] = {S37_49072, get(S37_49072, NM(24), SITE(64210)), get(S37_49072, NM(250), SITE(64211)), Value(80.0), Value(6.0), TX(6045)}; invoke(t98513, NM(942), SITE(64212), t98514, uint32_t(6)); }); });
(void)({ const Value t98515 = p_49071; ({ const Value t98516[] = {S37_49072, Value(83.0), made(SHAPE(1164), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6046), TX(6046), TX(6047)})})}; invoke(t98515, NM(2581), SITE(64213), t98516, uint32_t(3)); }); });
(void)({ const Value t98517 = p_49071; ({ const Value t98518[] = {S37_49072, Value(58.0), Value(15.0), TX(6046), made(SHAPE(1162), {({ Obj* t98519 = object(3); copyInto(t98519, G.SANS_157); t98519->put(NM(152), Value(0.16)); t98519->put(NM(2557), Value(0.14)); Value{t98519}; }), TX(5331)})}; invoke(t98517, NM(2582), SITE(64214), t98518, uint32_t(5)); }); });
(void)({ const Value t98520 = p_49071; ({ const Value t98521[] = {add(add(TX(6000), get(S37_49072, NM(2583), SITE(64215))), TX(5167)), Value(0.0), Value(22.0), Value(8.0), TX(6048), made(SHAPE(1106), {Value(1.0)})}; invoke(t98520, NM(108), SITE(64216), t98521, uint32_t(6)); }); });
(void)({ const Value t98522 = p_49071; ({ const Value t98523[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6049), TX(6050)}; invoke(t98522, NM(298), SITE(64217), t98523, uint32_t(7)); }); });
return undefined;
}
// pos 6378
Value w7087(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49551 = c[0]; Value r_49552 = c[1]; 
Value f3_49553 = ({ const Value t100069[] = {Value((num(r_49552) / num(get(S37_49551, NM(250), SITE(65210)))))}; call(G.clamp2_127, undefined, t100069, uint32_t(1)); });
return listed({({ const Value t100070 = self; ({ const Value t100071[] = {f3_49553}; invoke(t100070, NM(113), SITE(65211), t100071, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// function 6558
Value w7107(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49625 = c.fn->held_()[0]; const Value S37_49626 = c.fn->held_()[1];  Value i_49630 = c[0]; Value f3_49631 = c[1]; 
return ({ const Value t100341 = self; ({ const Value t100342[] = {p_49625, f3_49631, (({ double t100343 = (num(f3_49631) * num(get(S37_49626, NM(250), SITE(65393)))); less(Value(t100343), get(S37_49626, NM(24), SITE(65394)), 3); }) ? TX(6370) : TX(6371))}; invoke(t100341, NM(1636), SITE(65395), t100342, uint32_t(3)); }); });
}
// live 6736
Value w7126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49711 = c[0]; Value S37_49712 = c[1]; Value D10_49713 = c[2]; Value v_49714 = c[3]; 
(void)({ const Value t100584 = self; ({ const Value t100585[] = {p_49711, S37_49712, Value(function(w7127, "", 1, {v_49714, S37_49712}, 2))}; invoke(t100584, NM(195), SITE(65565), t100585, uint32_t(3)); }); });
(void)({ const Value t100586 = p_49711; ({ const Value t100587[] = {get(v_49714, NM(940), SITE(65566)), Value((-2.0)), Value(18.0), Value(46.0), TX(6411), TX(6410), made(SHAPE(1166), {Value(3.0), Value(96.0)})}; invoke(t100586, NM(2587), SITE(65567), t100587, uint32_t(7)); }); });
(void)({ const Value t100588 = p_49711; ({ const Value t100589[] = {get(v_49714, NM(2588), SITE(65568)), Value(80.0), Value(36.0), Value(9.4), TX(6407), made(SHAPE(1165), {Value(40.0)})}; invoke(t100588, NM(39), SITE(65569), t100589, uint32_t(6)); }); });
(void)({ const Value t100590 = p_49711; ({ const Value t100591[] = {get(v_49714, NM(38), SITE(65570)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t100592 = v_49714; ({ const Value t100593[] = {TX(6411), TX(6412)}; invoke(t100592, NM(268), SITE(65571), t100593, uint32_t(2)); }); }), TX(6410)}; invoke(t100590, NM(2587), SITE(65572), t100591, uint32_t(6)); }); });
Value t_49715 = get(v_49714, NM(152), SITE(65573));
for (Walk t100594(listed({listed({Value((-110.0)), ({ const Value t100596[] = {t_49715}; call(G.oilT_146, undefined, t100596, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t100597[] = {t_49715, D10_49713}; call(G.fuel_148, undefined, t100597, uint32_t(2)); })})})); t100594.next();) { const Value t100595 = listOf(t100594.now()); Value x_49717 = element(t100595, 0.0); Value f3_49718 = element(t100595, 1.0);
(void)({ const Value t100598[] = {Value(12.0), Value(function(w7128, "", 2, {p_49711, x_49717, v_49714, f3_49718}, 2))}; call(G.rowOf_166, undefined, t100598, uint32_t(2)); });
}
return undefined;
}
// small 7847
Value w7246(const Call& c) { Globals& G = *now_; (void)c;     Value i_50282 = c[0]; Value C6_50283 = c[1]; 
Value q2_50284 = ({ const Value t101768 = G.minor_221; ({ const Value t101769[] = {i_50282}; invoke(t101768, NM(196), SITE(66767), t101769, uint32_t(1)); }); });
if (!truthy(q2_50284)) {
{
Value D10_50285 = ({ const Value t101770[] = {i_50282, C6_50283}; call(G.chief_227, undefined, t101770, uint32_t(2)); });
(void)({ const Value t101771 = G.minor_221; ({ const Value t101772[] = {i_50282, (q2_50284 = ({ const Value t101776 = ({ const Value t101774 = ({ const Value t101773[] = {i_50282}; call(G.norm_216, undefined, t101773, uint32_t(1)); }); ({ const Value t101775[] = {Value(function(w7247, "", 2, {D10_50285}, 2))}; invoke(t101774, NM(53), SITE(66768), t101775, uint32_t(1)); }); }); ({ const Value t101777[] = {Value(function(w7248, "", 1, {}, 2))}; invoke(t101776, NM(16), SITE(66769), t101777, uint32_t(1)); }); }))}; invoke(t101771, NM(199), SITE(66770), t101772, uint32_t(2)); }); });
}
}
return q2_50284;
}
// function 7874
Value w7253(const Call& c) { (void)c;   const Value put7_50314 = c.fn->held_()[0];  Value c3_50318 = c[0]; 
return Value(({ Value t101827 = get(c3_50318, NM(163), SITE(66852)); equal(t101827, element(put7_50314, 3.0)); }));
}
// function 8613
Value w7339(const Call& c) { (void)c;     Value a2_50719 = c[0]; Value b_50720 = c[1]; 
return Value(({ Value t102984 = element(b_50720, 1.0); (num(t102984) - num(element(a2_50719, 1.0))); }));
}
// constructor 8757
Value w7364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t103149 = self; invoke(t103149, NM(892), SITE(68138), nullptr, uint32_t(0)); });
(void)({ const Value t103150 = TX(2); set(self, NM(2705), t103150, SITE(68139)); t103150; });
(void)({ const double t103151 = 0.0; set(self, NM(12), Value(t103151), SITE(68140)); t103151; });
return self;
}
// peopleAt 9640
Value w7449(const Call& c) { Globals& G = *now_; (void)c;     Value w_51338 = c[0]; Value X_51339 = c[1]; 
return ({ const Value t104202[] = {get(get(w_51338, NM(79), SITE(68926)), NM(50), SITE(68927)), ({ const Value t104203[] = {w_51338, X_51339}; call(G.typeAt_336, undefined, t104203, uint32_t(2)); })}; call(G.peopleOf_332, undefined, t104202, uint32_t(2)); });
}
// na 9645
Value w7460(const Call& c) { (void)c;     Value p_51352 = c[0]; 
return ({ const Value t104222 = Value((num(p_51352) * 12.8)); ({ const Value t104223[] = {Value(2.0)}; invoke(t104222, NM(194), SITE(68937), t104223, uint32_t(1)); }); });
}
// lotOf 9841
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value look7_51399 = c[0]; 
return ({ const Value t104278 = element(G.CELL2_370, look7_51399); truthy(t104278) ? t104278 : Value(15.0); });
}
// n 10200
Value w7500(const Call& c) { (void)c;     Value r_51452 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t104371[] = {Value(4.0)}; call(r_51452, undefined, t104371, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// sight 11963
Value w7582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_51779 = c[0]; 
double k_51780 = (-Jround(num(get(i_51779, NM(78), SITE(69392)))));
Value b_51781 = ({ const Value t104818 = get(self, NM(1645), SITE(69393)); ({ const Value t104819[] = {Value((k_51780 + 0.5))}; invoke(t104818, NM(196), SITE(69394), t104819, uint32_t(1)); }); });
if (({ Value t104820 = b_51781; equal(t104820, ({ 0.0; undefined; })); })) {
{
(void)(b_51781 = ({ const Value t104821 = self; ({ const Value t104822[] = {made(SHAPE(1282), {get(i_51779, NM(78), SITE(69395)), TX(204), ({ Obj* t104823 = object(2); copyInto(t104823, ({ Value t104824 = G.KIND3_509; element(t104824, (equal(get(get(get(self, NM(4), SITE(69396)), NM(79), SITE(69397)), NM(50), SITE(69398)), TX(43)) ? TX(6566) : TX(6567))); })); t104823->put(NM(371), Value(1.0)); Value{t104823}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(69399)), NM(79), SITE(69400)), NM(50), SITE(69401)), TX(43)) ? 172.0 : 136.0)), Value(620.0), Value(k_51780), TX(2)}), Value(0.85)}; invoke(t104821, NM(448), SITE(69402), t104822, uint32_t(2)); }); }));
(void)({ const Value t104825 = get(self, NM(1645), SITE(69403)); ({ const Value t104826[] = {Value((k_51780 + 0.5)), b_51781}; invoke(t104825, NM(199), SITE(69404), t104826, uint32_t(2)); }); });
}
}
return b_51781;
}
// PX0 12642
Value w7631(const Call& c) { (void)c;     Value K_52103 = c[0]; Value X_52104 = c[1]; 
return ({ const Value t105671 = K_52103; ({ const Value t105672[] = {X_52104, Value(54.0)}; invoke(t105671, NM(322), SITE(69991), t105672, uint32_t(2)); }); });
}
// r 13510
Value w7714(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_52526 = c.fn->held_()[0]; Box* e_52527 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52530 = c[0]; 
return ({ const Value t106698[] = {sd_52526, e_52527->v, add(q2_52530, Value(50.0))}; call(G.hash_259, undefined, t106698, uint32_t(3)); });
}
// function 13568
Value w7726(const Call& c) { (void)c;   const Value c2_52564 = c.fn->held_()[0];  Value v_52592 = c[0]; Value e_52593 = c[1]; 
return ({ const Value t106896 = c2_52564; const Value t106897 = element(t106896, (truthy(e_52593) ? TX(116) : TX(117))); ({ const Value t106898[] = {element(v_52592, 0.0), element(v_52592, 1.0)}; call(t106897, t106896, t106898, uint32_t(2)); }); });
}
// species 13872
Value w7738(const Call& c) { (void)c;     Value r_52747 = c[0]; 
return (less(r_52747, Value(0.8), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// h 13958
Value w7748(const Call& c) { (void)c;     Value o_52765 = c[0]; 
return Value((4.45 + ((18.6 - num(o_52765)) * 0.052)));
}
// shop 14156
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value K_52929 = c[0]; Value i_52930 = c[1]; Value B13_52931 = c[2]; Value T5_52932 = c[3]; 
Value P15_52933 = get(T5_52932, NM(677), SITE(71304)); Value c2_52934 = get(T5_52932, NM(905), SITE(71305)); Value tile_52935 = (truthy(double(i32(num(get(i_52930, NM(136), SITE(71306)))) & i32(1.0))) ? listed({Value(122.0), Value(63.0), Value(50.0)}) : listed({Value(214.0), Value(212.0), Value(202.0)}));
(void)({ const Value t107704 = B13_52931; ({ const Value t107705[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(4.2), ({ const Value t107706[] = {G.CREAM2_620}; call(P15_52933, undefined, t107706, uint32_t(1)); })}; invoke(t107704, NM(244), SITE(71307), t107705, uint32_t(5)); }); });
(void)({ const Value t107707 = B13_52931; ({ const Value t107708[] = {Value((-4.8)), Value(0.0), Value(9.6), Value(0.42), ({ const Value t107709[] = {tile_52935}; call(P15_52933, undefined, t107709, uint32_t(1)); }), Value(false)}; invoke(t107707, NM(244), SITE(71308), t107708, uint32_t(6)); }); });
if (less(get(B13_52931, NM(264), SITE(71309)), Value(6.0), 1)) {
(void)({ const Value t107710 = B13_52931; ({ const Value t107711[] = {({ const Value t107714 = ({ const Value t107712 = global(NM(174), SITE(71310)); ({ const Value t107713[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7805, "", 2, {}, 2))}; invoke(t107712, NM(130), SITE(71311), t107713, uint32_t(2)); }); }); ({ const Value t107715[] = {listed({listed({listed({Value((-4.8)), Value(0.21)}), listed({Value(4.8), Value(0.21)})})})}; invoke(t107714, NM(412), SITE(71312), t107715, uint32_t(1)); }); }), Value(0.5), Value(0.35)}; invoke(t107710, NM(275), SITE(71313), t107711, uint32_t(3)); }); });
}
(void)({ const Value t107716 = T5_52932; ({ const Value t107717[] = {B13_52931}; invoke(t107716, NM(445), SITE(71314), t107717, uint32_t(1)); }); });
(void)({ const Value t107718 = B13_52931; ({ const Value t107719[] = {Value((-5.7)), Value(4.15), Value(11.1), Value(0.3), ({ const Value t107720[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_52933, undefined, t107720, uint32_t(1)); })}; invoke(t107718, NM(244), SITE(71315), t107719, uint32_t(5)); }); });
(void)({ const Value t107721 = B13_52931; ({ const Value t107722[] = {Value((-5.7)), Value(4.25), Value(11.1), Value(0.1), ({ const Value t107723[] = {K_52929, T5_52932, c2_52934, Value(0.95)}; call(G.glow_667, undefined, t107723, uint32_t(4)); }), Value(false)}; invoke(t107721, NM(244), SITE(71316), t107722, uint32_t(6)); }); });
(void)({ const Value t107724 = B13_52931; ({ const Value t107725[] = {Value((-4.8)), Value(2.78), Value(9.6), Value(0.12), ({ const Value t107726[] = {c2_52934}; call(P15_52933, undefined, t107726, uint32_t(1)); }), Value(false)}; invoke(t107724, NM(244), SITE(71317), t107725, uint32_t(6)); }); });
(void)({ const Value t107727 = B13_52931; ({ const Value t107728[] = {Value(4.8), Value(0.0), Value(8.4), Value(3.5), ({ const Value t107729[] = {G.CREAM2_620}; call(P15_52933, undefined, t107729, uint32_t(1)); })}; invoke(t107727, NM(244), SITE(71318), t107728, uint32_t(5)); }); });
(void)({ const Value t107730 = B13_52931; ({ const Value t107731[] = {Value(4.6), Value(3.5), Value(8.8), Value(0.24), ({ const Value t107732[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_52933, undefined, t107732, uint32_t(1)); })}; invoke(t107730, NM(244), SITE(71319), t107731, uint32_t(5)); }); });
(void)({ const Value t107733 = B13_52931; ({ const Value t107734[] = {Value(4.8), Value(0.0), Value(8.4), Value(0.5), ({ const Value t107735[] = {tile_52935}; call(P15_52933, undefined, t107735, uint32_t(1)); }), Value(false)}; invoke(t107733, NM(244), SITE(71320), t107734, uint32_t(6)); }); });
for (Walk t107736(listed({Value(5.4), Value(9.3)})); t107736.next();) { Value x_52938 = t107736.now();
{
(void)({ const Value t107737 = B13_52931; ({ const Value t107738[] = {x_52938, Value(0.0), Value(3.3), Value(2.95), ({ const Value t107739[] = {(less(x_52938, Value(9.0), 1) ? c2_52934 : listed({Value(54.0), Value(58.0), Value(60.0)}))}; call(P15_52933, undefined, t107739, uint32_t(1)); })}; invoke(t107737, NM(244), SITE(71321), t107738, uint32_t(5)); }); });
if (less(x_52938, Value(9.0), 1)) {
{
{ double u_52939 = 0.0;
for (; (u_52939 < 4.0); (u_52939 = (u_52939 + 1.0))) {
{ double v_52940 = 0.0;
for (; (v_52940 < 2.0); (v_52940 = (v_52940 + 1.0))) {
(void)({ const Value t107742 = B13_52931; ({ const Value t107743[] = {({ Value t107744 = add(x_52938, Value(0.14)); add(t107744, Value((u_52939 * 0.79))); }), Value((1.55 + (v_52940 * 0.66))), Value(0.64), Value(0.54), ({ const Value t107745 = K_52929; ({ const Value t107746[] = {({ const Value t107747 = K_52929; ({ const Value t107748[] = {({ const Value t107749[] = {G.GLASS_663}; call(P15_52933, undefined, t107749, uint32_t(1)); }), G.WARM6_664, Value((0.5 * num(get(get(K_52929, NM(191), SITE(71322)), NM(223), SITE(71323)))))}; invoke(t107747, NM(263), SITE(71324), t107748, uint32_t(3)); }); })}; invoke(t107745, NM(262), SITE(71325), t107746, uint32_t(1)); }); }), Value(false)}; invoke(t107742, NM(244), SITE(71326), t107743, uint32_t(6)); }); });
} }
} }
(void)({ const Value t107750 = B13_52931; ({ const Value t107751[] = {listed({listed({listed({add(x_52938, Value(1.65)), Value(0.0)}), listed({add(x_52938, Value(1.65)), Value(2.95)})})}), Value(0.9)}; invoke(t107750, NM(275), SITE(71327), t107751, uint32_t(2)); }); });
}
}
}
}
if (!truthy(get(T5_52932, NM(424), SITE(71328)))) {
{
Value q2_52941 = ({ const Value t107752[] = {({ Value t107753 = listed({listed({Value(126.0), Value(150.0), Value(146.0)}), listed({Value(168.0), Value(74.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(170.0)})}); element(t107753, Jmod(num(get(i_52930, NM(136), SITE(71329))), 3.0)); })}; call(P15_52933, undefined, t107752, uint32_t(1)); });
(void)({ const Value t107754 = B13_52931; ({ const Value t107755[] = {listed({listed({Value(6.0), Value(0.34)}), listed({Value(5.92), Value(0.8)}), listed({Value(6.15), Value(1.05)}), listed({Value(6.4), Value(1.5)}), listed({Value(6.8), Value(1.62)}), listed({Value(7.4), Value(1.62)}), listed({Value(7.8), Value(1.5)}), listed({Value(8.05), Value(1.05)}), listed({Value(8.28), Value(0.8)}), listed({Value(8.2), Value(0.34)})}), q2_52941}; invoke(t107754, NM(306), SITE(71330), t107755, uint32_t(2)); }); });
(void)({ const Value t107756 = B13_52931; ({ const Value t107757[] = {listed({listed({Value(6.5), Value(1.1)}), listed({Value(6.65), Value(1.45)}), listed({Value(7.55), Value(1.45)}), listed({Value(7.7), Value(1.1)})}), ({ const Value t107758[] = {listed({Value(70.0), Value(82.0), Value(88.0)})}; call(P15_52933, undefined, t107758, uint32_t(1)); })}; invoke(t107756, NM(306), SITE(71331), t107757, uint32_t(2)); }); });
for (Walk t107759(listed({Value(6.12), Value(7.82)})); t107759.next();) { Value x_52942 = t107759.now();
{
(void)({ const Value t107760 = B13_52931; ({ const Value t107761[] = {x_52942, Value(0.1), Value(0.3), Value(0.3), ({ const Value t107762[] = {listed({Value(34.0), Value(36.0), Value(38.0)})}; call(P15_52933, undefined, t107762, uint32_t(1)); }), Value(false)}; invoke(t107760, NM(244), SITE(71332), t107761, uint32_t(6)); }); });
(void)({ const Value t107763 = B13_52931; ({ const Value t107764[] = {add(x_52942, Value(0.02)), Value(0.78), Value(0.2), Value(0.13), ({ const Value t107765[] = {listed({Value(176.0), Value(50.0), Value(42.0)})}; call(P15_52933, undefined, t107765, uint32_t(1)); }), Value(false)}; invoke(t107763, NM(244), SITE(71333), t107764, uint32_t(6)); }); });
}
}
(void)({ const Value t107766 = B13_52931; ({ const Value t107767[] = {Value(6.75), Value(0.5), Value(0.7), Value(0.16), ({ const Value t107768[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_52933, undefined, t107768, uint32_t(1)); }), Value(false)}; invoke(t107766, NM(244), SITE(71334), t107767, uint32_t(6)); }); });
}
}
(void)({ const Value t107769[] = {K_52929, B13_52931, T5_52932, TX(6640), Value(9.0), Value(3.02), Value(0.36), listed({Value(90.0), Value(84.0), Value(74.0)})}; call(G.word_666, undefined, t107769, uint32_t(8)); });
(void)({ const Value t107770 = B13_52931; ({ const Value t107771[] = {Value((-6.9)), Value(0.0), Value(1.3), Value(0.55), ({ const Value t107772[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(P15_52933, undefined, t107772, uint32_t(1)); })}; invoke(t107770, NM(244), SITE(71335), t107771, uint32_t(5)); }); });
{ double e_52943 = 0.0;
for (; (e_52943 < 6.0); (e_52943 = (e_52943 + 1.0))) {
(void)({ const Value t107774 = B13_52931; ({ const Value t107775[] = {Value(((-6.75) + (e_52943 * 0.2))), Value((0.68 + (0.08 * double(i32(e_52943) & i32(1.0))))), Value(0.13), ({ const Value t107776[] = {(truthy(Jmod(e_52943, 3.0)) ? listed({Value(94.0), Value(122.0), Value(72.0)}) : listed({Value(196.0), Value(70.0), Value(62.0)}))}; call(P15_52933, undefined, t107776, uint32_t(1)); })}; invoke(t107774, NM(261), SITE(71336), t107775, uint32_t(4)); }); });
} }
(void)({ const Value t107777 = B13_52931; ({ const Value t107778[] = {Value((-8.1)), Value(0.0), Value(0.42), Value(1.25), ({ const Value t107779[] = {c2_52934}; call(P15_52933, undefined, t107779, uint32_t(1)); })}; invoke(t107777, NM(244), SITE(71337), t107778, uint32_t(5)); }); });
(void)({ const Value t107780 = B13_52931; ({ const Value t107781[] = {Value((-7.89)), Value(1.42), Value(0.24), ({ const Value t107782[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; call(P15_52933, undefined, t107782, uint32_t(1)); })}; invoke(t107780, NM(261), SITE(71338), t107781, uint32_t(4)); }); });
(void)({ const Value t107783 = B13_52931; ({ const Value t107784[] = {listed({listed({listed({Value((-7.7)), Value(0.9)}), listed({Value((-7.45)), Value(0.4)}), listed({Value((-7.7)), Value(0.25)})})}), Value(1.2), Value(0.8)}; invoke(t107783, NM(275), SITE(71339), t107784, uint32_t(3)); }); });
return undefined;
}
// q2 14740
Value f7857(Value l_53183, Value f3_53184, Value c2_53176, Value x_53170, Value m3_53172, Value y_53171) { 
(void)({ const Value t108450 = c2_53176; invoke(t108450, NM(179), SITE(71726), nullptr, uint32_t(0)); });
(void)({ const Value t108451 = l_53183; ({ const Value t108452[] = {Value(function(w7858, "", 2, {c2_53176, x_53170, m3_53172, y_53171}, 2))}; invoke(t108451, NM(21), SITE(71727), t108452, uint32_t(1)); }); });
(void)({ const Value t108453 = c2_53176; invoke(t108453, NM(184), SITE(71728), nullptr, uint32_t(0)); });
(void)({ const Value t108454 = f3_53184; set(c2_53176, NM(27), t108454, SITE(71729)); t108454; });
(void)({ const Value t108455 = c2_53176; invoke(t108455, NM(181), SITE(71730), nullptr, uint32_t(0)); });
(void)({ const Value t108456 = c2_53176; invoke(t108456, NM(183), SITE(71731), nullptr, uint32_t(0)); });
return undefined;
}
// crest2 14957
double f7878(Value a3_53340, double peak3_53321, double W9_53320, double h4_53319, Value i_53316, Value K_53315, Value P15_53318) { Globals& G = *now_; 
double u2_53341 = ((num(a3_53340) - peak3_53321) / W9_53320);
return ((std::fabs(u2_53341) >= 1.0) ? f7877(a3_53340, K_53315, i_53316, P15_53318) : ({ double t108918 = f7877(a3_53340, K_53315, i_53316, P15_53318); Jmax(t108918, (((h4_53319 * Jpow((1.0 - std::fabs(u2_53341)), 1.25)) + (((34.0 * num(({ const Value t108917[] = {get(i_53316, NM(136), SITE(72072)), Value(4.0), Value((num(a3_53340) / 38.0))}; call(G.noise_260, undefined, t108917, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_53341))))) * Jmin(1.0, (std::fabs(u2_53341) * 6.0)))) - 4.0)); }));
}
// onionchurch 16926
Value w7998(const Call& c) { Globals& G = *now_; (void)c;     Value K_54237 = c[0]; Value i_54238 = c[1]; Value T5_54239 = c[2]; 
(void)({ Value t111628 = get(T5_54239, NM(113), SITE(73989)); Value t111629 = add(get(T5_54239, NM(8), SITE(73990)), Value(1.0)); double t111630 = (num(get(T5_54239, NM(264), SITE(73991))) * 1.16); f256(K_54237, t111628, t111629, Value(t111630), made(SHAPE(1327), {get(i_54238, NM(136), SITE(73992)), Value(true), get(T5_54239, NM(269), SITE(73993)), get(T5_54239, NM(49), SITE(73994))})); });
Value P15_54240 = f139(K_54237, T5_54239, made(SHAPE(1293), {Value(1.0)}));
(void)({ const Value t111631 = P15_54240; ({ const Value t111632[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_463, Value(1.5)}; invoke(t111631, NM(95), SITE(73995), t111632, uint32_t(8)); }); });
(void)({ const Value t111633 = P15_54240; ({ const Value t111634[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_54238, NM(136), SITE(73996))}; invoke(t111633, NM(283), SITE(73997), t111634, uint32_t(9)); }); });
(void)({ const Value t111635 = P15_54240; ({ const Value t111636[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t111635, NM(112), SITE(73998), t111636, uint32_t(5)); }); });
(void)({ const Value t111637 = P15_54240; ({ const Value t111638[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(91), Value(Jmod(num(get(i_54238, NM(136), SITE(73999))), 5.0))}; invoke(t111637, NM(290), SITE(74000), t111638, uint32_t(5)); }); });
(void)({ const Value t111639 = P15_54240; ({ const Value t111640[] = {Value(46.0), Value(0.0), Value(13.0), TX(91), Value(2.0)}; invoke(t111639, NM(290), SITE(74001), t111640, uint32_t(5)); }); });
return undefined;
}
// function 17172
Value w8015(const Call& c) { (void)c;   const double W9_54379 = num(c.fn->held_()[0]);  Value __54383 = c[0]; Value q2_54384 = c[1]; 
return listed({listed({Value(((-W9_54379) + ((num(q2_54384) * W9_54379) / 16.0))), Value(0.7)}), listed({Value((((-W9_54379) + 0.8) + ((num(q2_54384) * W9_54379) / 16.0))), Value(2.7)})});
}
// tablefort 17261
Value w8021(const Call& c) { Globals& G = *now_; (void)c;     Value K_54431 = c[0]; Value i_54432 = c[1]; Value T5_54433 = c[2]; 
Value g_54434 = ({ const Value t112250 = K_54431; ({ const Value t112251[] = {Value(0.34), get(T5_54433, NM(264), SITE(74357))}; invoke(t112250, NM(34), SITE(74358), t112251, uint32_t(2)); }); }); Value P15_54435 = f139(K_54431, T5_54433, made(SHAPE(850), {g_54434}));
(void)({ const Value t112252 = P15_54435; ({ const Value t112253[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t112254 = K_54431; ({ const Value t112255[] = {({ const Value t112256 = K_54431; ({ const Value t112257[] = {get(i_54432, NM(138), SITE(74359)), ({ const Value t112258 = K_54431; ({ const Value t112259[] = {({ const Value t112260 = get(K_54431, NM(191), SITE(74360)); ({ const Value t112261[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t112260, NM(296), SITE(74361), t112261, uint32_t(1)); }); })}; invoke(t112258, NM(309), SITE(74362), t112259, uint32_t(1)); }); })}; invoke(t112256, NM(312), SITE(74363), t112257, uint32_t(2)); }); })}; invoke(t112254, NM(262), SITE(74364), t112255, uint32_t(1)); }); })}; invoke(t112252, NM(274), SITE(74365), t112253, uint32_t(2)); }); });
(void)({ const Value t112262 = P15_54435; ({ const Value t112263[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t112262, NM(274), SITE(74366), t112263, uint32_t(2)); }); });
Value l_54436 = Value(array());
{ double e_54437 = 0.0;
for (; (e_54437 < 17.0); (e_54437 = (e_54437 + 1.0))) {
{
double a2_54438 = ({ double t112267 = ((-158.0) + (e_54437 * 19.0)); (t112267 + (8.0 * num(({ const Value t112265 = T5_54433; ({ const Value t112266[] = {Value(1.0), Value(e_54437)}; invoke(t112265, NM(157), SITE(74367), t112266, uint32_t(2)); }); })))); });
(void)({ const Value t112268 = l_54436; ({ const Value t112269[] = {listed({listed({Value(a2_54438), Value(166.0)}), listed({Value((a2_54438 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t112270 = T5_54433; ({ const Value t112271[] = {Value(2.0), Value(e_54437)}; invoke(t112270, NM(157), SITE(74368), t112271, uint32_t(2)); }); })))))})})}; invoke(t112268, NM(2), SITE(74369), t112269, uint32_t(1)); }); });
}
} }
(void)({ const Value t112272 = P15_54435; ({ const Value t112273[] = {l_54436, ({ const Value t112274 = K_54431; ({ const Value t112275[] = {G.BLACK2_460, Value(0.28)}; invoke(t112274, NM(262), SITE(74370), t112275, uint32_t(2)); }); }), Value(0.8)}; invoke(t112272, NM(275), SITE(74371), t112273, uint32_t(3)); }); });
(void)({ const Value t112276 = P15_54435; ({ const Value t112277[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t112276, NM(112), SITE(74372), t112277, uint32_t(5)); }); });
for (Walk t112278(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t112278.next();) { const Value t112279 = listOf(t112278.now()); Value a2_54439 = element(t112279, 0.0); Value w_54440 = element(t112279, 1.0); Value h4_54441 = element(t112279, 2.0);
{
(void)({ const Value t112280 = P15_54435; ({ const Value t112281[] = {a2_54439, Value(176.0), w_54440, h4_54441, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t112280, NM(112), SITE(74373), t112281, uint32_t(5)); }); });
(void)({ const Value t112282 = P15_54435; ({ const Value t112283[] = {listed({listed({Value((num(a2_54439) - 1.0)), add(Value(176.0), h4_54441)}), listed({add(a2_54439, Value(4.0)), add(Value(184.0), h4_54441)}), listed({Value((num(add(a2_54439, w_54440)) - 4.0)), add(Value(184.0), h4_54441)}), listed({add(add(a2_54439, w_54440), Value(1.0)), add(Value(176.0), h4_54441)})}), ({ const Value t112284 = P15_54435; ({ const Value t112285[] = {G.TILE_463}; invoke(t112284, NM(278), SITE(74374), t112285, uint32_t(1)); }); })}; invoke(t112282, NM(274), SITE(74375), t112283, uint32_t(2)); }); });
}
}
(void)({ const Value t112286 = P15_54435; ({ const Value t112287[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t112286, NM(112), SITE(74376), t112287, uint32_t(5)); }); });
(void)({ const Value t112288 = P15_54435; ({ const Value t112289[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t112290 = P15_54435; ({ const Value t112291[] = {G.SLATE_462}; invoke(t112290, NM(278), SITE(74377), t112291, uint32_t(1)); }); })}; invoke(t112288, NM(274), SITE(74378), t112289, uint32_t(2)); }); });
(void)({ const Value t112292 = P15_54435; ({ const Value t112293[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t112292, NM(281), SITE(74379), t112293, uint32_t(3)); }); });
return undefined;
}
// terrace 17986
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54895 = c[0]; Value r_54896 = c[1]; Value s2_54897 = c[2]; 
double n3_54898 = (5.0 + double(i32((num(({ const Value t113607[] = {Value(2.0)}; call(r_54896, undefined, t113607, uint32_t(1)); })) * 4.0)) | i32(0.0))); double q2_54899 = double(i32((num(({ const Value t113608[] = {Value(3.0)}; call(r_54896, undefined, t113608, uint32_t(1)); })) * 4.0)) | i32(0.0));
{ double e_54900 = 0.0;
for (; (e_54900 < n3_54898); (e_54900 = (e_54900 + 1.0))) {
{
double a2_54901 = ((e_54900 - (n3_54898 / 2.0)) * 8.4); double h4_54902 = (6.0 + (less(({ const Value t113610[] = {Value(4.0)}; call(r_54896, undefined, t113610, uint32_t(1)); }), Value(0.4), 0) ? 2.8 : 0.0));
(void)({ const Value t113611 = P15_54895; ({ const Value t113612[] = {Value(a2_54901), Value((-1.0)), Value(8.0), Value((h4_54902 + 1.0)), Value(3.6), ({ Value t113614 = G.BRICKS_731; element(t113614, Jmod((q2_54899 + (less(({ const Value t113613[] = {s2_54897, Value(e_54900)}; call(G.hash_259, undefined, t113613, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0)), 4.0)); }), G.TILE_463, Value(0.3), Value(0.2)}; invoke(t113611, NM(95), SITE(75168), t113612, uint32_t(9)); }); });
(void)({ const Value t113615 = P15_54895; ({ const Value t113616[] = {Value((a2_54901 + 1.0)), Value(1.4), Value(2.0), Value(((h4_54902 > 7.0) ? 3.0 : 2.0)), Value(3.6), Value(2.8), Value(1.3), Value(1.5), add(s2_54897, Value(e_54900))}; invoke(t113615, NM(283), SITE(75169), t113616, uint32_t(9)); }); });
if (truthy(double(i32(e_54900) & i32(1.0)))) {
(void)({ const Value t113617 = P15_54895; ({ const Value t113618[] = {Value((a2_54901 + 5.6)), Value((h4_54902 + 2.4)), Value(1.0), Value(2.6), listed({Value(140.0), Value(92.0), Value(76.0)})}; invoke(t113617, NM(112), SITE(75170), t113618, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// beachboat 19244
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value K_55307 = c[0]; Value q2_55308 = c[1]; Value T5_55309 = c[2]; 
Value P15_55310 = f139(K_55307, T5_55309, made(SHAPE(210), {Value((less(({ const Value t114403 = T5_55309; ({ const Value t114404[] = {Value(1.0)}; invoke(t114403, NM(157), SITE(75689), t114404, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_55311 = ({ Value t114407 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t114407, double(i32((num(({ const Value t114405 = T5_55309; ({ const Value t114406[] = {Value(2.0)}; invoke(t114405, NM(157), SITE(75690), t114406, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114408 = T5_55309; ({ const Value t114409[] = {get(T5_55309, NM(7), SITE(75691)), get(T5_55309, NM(8), SITE(75692)), Value(4.0)}; invoke(t114408, NM(340), SITE(75693), t114409, uint32_t(3)); }); });
(void)({ const Value t114410 = P15_55310; ({ const Value t114411[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_55311}; invoke(t114410, NM(274), SITE(75694), t114411, uint32_t(2)); }); });
(void)({ const Value t114412 = P15_55310; ({ const Value t114413[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t114412, NM(275), SITE(75695), t114413, uint32_t(3)); }); });
(void)({ const Value t114414 = P15_55310; ({ const Value t114415[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t114414, NM(112), SITE(75696), t114415, uint32_t(5)); }); });
(void)({ const Value t114416 = P15_55310; ({ const Value t114417[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_55310, NM(268), SITE(75697)), Value(0.9)}; invoke(t114416, NM(275), SITE(75698), t114417, uint32_t(3)); }); });
(void)({ const Value t114418 = P15_55310; ({ const Value t114419[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t114418, NM(274), SITE(75699), t114419, uint32_t(2)); }); });
{ double e_55312 = 0.0;
for (; (e_55312 < 4.0); (e_55312 = (e_55312 + 1.0))) {
(void)({ const Value t114421 = P15_55310; ({ const Value t114422[] = {({ Arr* t114423 = array(2); t114423->push(listed({listed({Value((5.4 + (e_55312 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_55312 * 1.4))), Value(2.0)})})); spread(t114423, ((e_55312 < 3.0) ? listed({listed({listed({Value((5.4 + (e_55312 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_55312 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_55312 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t114423}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t114421, NM(275), SITE(75700), t114422, uint32_t(3)); }); });
} }
if (truthy(({ const Value t114424[] = {K_55307}; call(G.out_779, undefined, t114424, uint32_t(1)); }))) {
(void)({ const Value t114425[] = {K_55307, q2_55308, Value(5.6), made(SHAPE(1348), {TX(719), TX(6692), Value(1.0), Value(3.0), TX(478)})}; call(G.one2_781, undefined, t114425, uint32_t(4)); });
}
return undefined;
}
// borderstone 19865
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value K_55665 = c[0]; Value q2_55666 = c[1]; Value T5_55667 = c[2]; 
Value P15_55668 = f139(K_55665, T5_55667, undefined);
(void)({ const Value t115467 = T5_55667; ({ const Value t115468[] = {get(T5_55667, NM(7), SITE(76368)), get(T5_55667, NM(8), SITE(76369)), Value(0.8)}; invoke(t115467, NM(340), SITE(76370), t115468, uint32_t(3)); }); });
(void)({ const Value t115469 = P15_55668; ({ const Value t115470[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.3), listed({Value(132.0), Value(128.0), Value(120.0)})}; invoke(t115469, NM(112), SITE(76371), t115470, uint32_t(5)); }); });
(void)({ const Value t115471 = P15_55668; ({ const Value t115472[] = {listed({listed({Value((-0.45)), Value(0.3)}), listed({Value((-0.42)), Value(2.1)}), listed({Value(0.0), Value(2.6)}), listed({Value(0.42), Value(2.1)}), listed({Value(0.45), Value(0.3)})}), listed({Value(158.0), Value(154.0), Value(146.0)})}; invoke(t115471, NM(274), SITE(76372), t115472, uint32_t(2)); }); });
(void)({ const Value t115473 = P15_55668; ({ const Value t115474[] = {Value((-0.24)), Value(1.1), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.48), Value(0.6), Value(1.0), made(SHAPE(1333), {listed({Value(110.0), Value(108.0), Value(104.0)}), Value(0.0)})}; invoke(t115473, NM(283), SITE(76373), t115474, uint32_t(10)); }); });
if (truthy(({ const bool t115478 = less(({ const Value t115475 = T5_55667; ({ const Value t115476[] = {Value(1.0)}; invoke(t115475, NM(157), SITE(76374), t115476, uint32_t(1)); }); }), Value(0.5), 0); !t115478 ? Value(t115478) : ({ const Value t115477[] = {K_55665}; call(G.out_779, undefined, t115477, uint32_t(1)); }); }))) {
(void)({ const Value t115479[] = {K_55665, q2_55666, Value(1.8), made(SHAPE(1359), {Value((-1.0)), TX(1038), Value(2.0), TX(6766)})}; call(G.one2_781, undefined, t115479, uint32_t(4)); });
}
return undefined;
}
// bordertower 19874
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value K_55669 = c[0]; Value q2_55670 = c[1]; Value T5_55671 = c[2]; 
Value P15_55672 = f139(K_55669, T5_55671, undefined);
(void)({ const Value t115480 = P15_55672; ({ const Value t115481[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(8.0), listed({Value(186.0), Value(184.0), Value(176.0)})}; invoke(t115480, NM(112), SITE(76375), t115481, uint32_t(5)); }); });
(void)({ const Value t115482 = P15_55672; ({ const Value t115483[] = {Value((-2.0)), Value(8.0), Value(4.0), Value(2.4), listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t115482, NM(112), SITE(76376), t115483, uint32_t(5)); }); });
(void)({ const Value t115484 = P15_55672; ({ const Value t115485[] = {Value((-1.7)), Value(8.7), Value(3.0), Value(1.0), Value(1.2), Value(0.0), Value(1.0), Value(1.1), get(q2_55670, NM(140), SITE(76377))}; invoke(t115484, NM(283), SITE(76378), t115485, uint32_t(9)); }); });
(void)({ const Value t115486 = P15_55672; ({ const Value t115487[] = {Value((-2.2)), Value(10.4), Value(4.4), Value(0.3), listed({Value(120.0), Value(120.0), Value(116.0)})}; invoke(t115486, NM(112), SITE(76379), t115487, uint32_t(5)); }); });
(void)({ const Value t115488 = P15_55672; ({ const Value t115489[] = {Value((-0.4)), Value(3.0), Value(1.0), Value(2.0), Value(0.0), Value(2.4), Value(0.7), Value(0.7), add(get(q2_55670, NM(140), SITE(76380)), Value(1.0))}; invoke(t115488, NM(283), SITE(76381), t115489, uint32_t(9)); }); });
Value l_55673 = Value(array());
{ double e_55674 = 0.0;
for (; (e_55674 < 9.0); (e_55674 = (e_55674 + 1.0))) {
(void)({ const Value t115491 = l_55673; ({ const Value t115492[] = {listed({listed({Value((3.0 + (e_55674 * 1.6))), Value(0.0)}), listed({Value((3.0 + (e_55674 * 1.6))), Value(2.7)})})}; invoke(t115491, NM(2), SITE(76382), t115492, uint32_t(1)); }); });
} }
for (Walk t115493(listed({Value(0.5), Value(1.1), Value(1.7), Value(2.3)})); t115493.next();) { Value b_55675 = t115493.now();
(void)({ const Value t115494 = l_55673; ({ const Value t115495[] = {listed({listed({Value(3.0), b_55675}), listed({Value(15.8), b_55675})})}; invoke(t115494, NM(2), SITE(76383), t115495, uint32_t(1)); }); });
}
(void)({ const Value t115496 = P15_55672; ({ const Value t115497[] = {l_55673, listed({Value(140.0), Value(142.0), Value(140.0)}), Value(0.8)}; invoke(t115496, NM(275), SITE(76384), t115497, uint32_t(3)); }); });
if (truthy(({ const Value t115498[] = {K_55669}; call(G.out_779, undefined, t115498, uint32_t(1)); }))) {
{
(void)({ const Value t115499[] = {K_55669, q2_55670, Value((-3.0)), made(SHAPE(236), {TX(718), Value(1.0)})}; call(G.one2_781, undefined, t115499, uint32_t(4)); });
(void)({ const Value t115500[] = {K_55669, q2_55670, Value((-4.0)), made(SHAPE(210), {Value(1.0)}), Value(1.0)}; call(G.one2_781, undefined, t115500, uint32_t(5)); });
}
}
return undefined;
}
// hauls 21253
Value w8292(const Call& c) { Globals& G = *now_; (void)c;     Value id_55854 = c[0]; 
Value l_55855 = ({ const Value t115721[] = {id_55854}; call(G.loadOf_850, undefined, t115721, uint32_t(1)); });
return (equal(l_55855, TX(264)) ? (less(({ const Value t115722[] = {id_55854, Value(7.0), Value(91.0)}; call(G.hash_259, undefined, t115722, uint32_t(3)); }), Value(0.5), 0) ? TX(264) : TX(265)) : l_55855);
}
// function 21960
Value w8335(const Call& c) { (void)c;     Value i_55996 = c[0]; 
return glue({TX(260), Value(((-10.7) + (num(i_55996) * 1.36))), TX(6785)});
}
// function 23978
Value w8483(const Call& c) { (void)c;   const Value w_56604 = c.fn->held_()[0]; const Value T5_56603 = c.fn->held_()[1];  Value s2_56605 = c[0]; 
Value i_56606 = element(({ const Value t117602 = w_56604; ({ const Value t117603[] = {Value((num(s2_56605) - 150.0)), add(s2_56605, Value(150.0)), TX(230)}; invoke(t117602, NM(75), SITE(78223), t117603, uint32_t(3)); }); }), 0.0);
return (truthy(i_56606) ? ({ const Value t117607 = ({ Value t117606 = made(SHAPE(1391), {Value(0.0), Value(1.0)}); element(t117606, element(({ Value t117605 = ({ const Value t117604 = get(T5_56603, NM(153), SITE(78224)); truthy(t117604) ? t117604 : Value(0.0); }); f23(i_56606, t117605, get(w_56604, NM(79), SITE(78225))); }), 0.0)); }); !t117607.none() ? t117607 : Value(2.0); }) : Value(0.0));
}
// function 25173
Value w8586(const Call& c) { (void)c;   const Value s2_57186 = c.fn->held_()[0]; const Value me_57190 = c.fn->held_()[1];  Value o_57224 = c[0]; 
return Value(((((less(get(o_57224, NM(144), SITE(79849)), Value(0.0), 1) && !truthy(get(o_57224, NM(552), SITE(79850)))) && less(get(o_57224, NM(78), SITE(79851)), s2_57186, 1)) && ({ Value t119205 = get(o_57224, NM(78), SITE(79852)); less(t119205, add(s2_57186, Value(260.0)), 0); })) && (std::fabs((num(get(o_57224, NM(54), SITE(79853))) - num(me_57190))) < 0.58)));
}
// fresh 25269
Value w8593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119317 = null; set(self, NM(949), t119317, SITE(79967)); t119317; });
(void)({ const bool t119318 = false; set(self, NM(1678), Value(t119318), SITE(79968)); t119318; });
(void)({ const Value t119319 = made(SHAPE(1409), {Value(0.0), Value(0.0)}); set(self, NM(1888), t119319, SITE(79969)); t119319; });
return undefined;
}
// pick0 25486
Value w8614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_57354 = c[0]; 
Value M7_57355 = get(get(self, NM(561), SITE(80301)), NM(629), SITE(80302)); Value k_57356 = get(({ Value t119637 = get(get(get(self, NM(4), SITE(80303)), NM(79), SITE(80304)), NM(418), SITE(80305)); element(t119637, get(p_57354, NM(403), SITE(80306))); }), NM(629), SITE(80307)); Value l_57357 = element(M7_57355, (truthy(({ const Value t119640 = get(p_57354, NM(129), SITE(80311)); truthy(t119640) ? t119640 : Value(equal(get(p_57354, NM(438), SITE(80312)), TX(61))); })) ? TX(61) : (truthy(({ const Value t119639 = ({ const Value t119638 = k_57356; !truthy(t119638) ? t119638 : element(M7_57355, k_57356); }); !truthy(t119639) ? t119639 : Value(!equal(get(p_57354, NM(438), SITE(80310)), TX(206))); })) ? k_57356 : (truthy(element(M7_57355, get(p_57354, NM(438), SITE(80309)))) ? get(p_57354, NM(438), SITE(80308)) : TX(28)))));
return ({ const Value t119641[] = {(truthy(({ const Value t119644 = l_57357; ({ const Value t119645[] = {Value(function(w8615, "", 1, {}, 2))}; invoke(t119644, NM(56), SITE(80314), t119645, uint32_t(1)); }); })) ? ({ const Value t119642 = l_57357; ({ const Value t119643[] = {Value(function(w8616, "", 1, {self}, 2))}; invoke(t119642, NM(53), SITE(80313), t119643, uint32_t(1)); }); }) : l_57357), ({ const Value t119646 = self; invoke(t119646, NM(1305), SITE(80315), nullptr, uint32_t(0)); })}; call(G.pick2_929, undefined, t119641, uint32_t(2)); });
}
// peak 26612
Value w8675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57836 = c[0]; 
Value p_57837 = ({ const Value t121428 = get(self, NM(2535), SITE(82471)); ({ const Value t121429[] = {i_57836}; invoke(t121428, NM(196), SITE(82472), t121429, uint32_t(1)); }); });
if (!truthy(p_57837)) {
{
if (less(get(get(self, NM(2535), SITE(82473)), NM(197), SITE(82474)), Value(80.0), 1)) {
(void)({ const Value t121430 = get(self, NM(2535), SITE(82475)); invoke(t121430, NM(198), SITE(82476), nullptr, uint32_t(0)); });
}
(void)({ const Value t121431 = get(self, NM(2535), SITE(82477)); ({ const Value t121432[] = {i_57836, (p_57837 = ({ Value t121433 = get(self, NM(1633), SITE(82478)); Value t121434 = get(self, NM(145), SITE(82479)); Value t121435 = get(self, NM(120), SITE(82480)); f571(t121433, t121434, i_57836, t121435, get(self, NM(266), SITE(82481))); }))}; invoke(t121431, NM(199), SITE(82482), t121432, uint32_t(2)); }); });
}
}
return p_57837;
}
// sing 27041
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value t_57954 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t121614[] = {Value((num(t_57954) * 1.5))}; call(G.sin2_1065, undefined, t121614, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t121615[] = {Value(((num(t_57954) * 1.5) + 0.9))}; call(G.sin2_1065, undefined, t121615, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t121616[] = {Value((num(t_57954) * 2.0))}; call(G.sin2_1065, undefined, t121616, uint32_t(1)); })))))});
}
// read 27077
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value t_57979 = c[0]; 
return made(SHAPE(1425), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t121650[] = {Value((num(t_57979) * 0.7))}; call(G.sin2_1065, undefined, t121650, uint32_t(1)); })))))});
}
// itch 27108
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value t_58002 = c[0]; 
return made(SHAPE(1457), {listed({Value((-0.14)), Value(((-0.44) + (0.03 * num(({ const Value t121685[] = {Value((num(t_58002) * 12.0))}; call(G.sin2_1065, undefined, t121685, uint32_t(1)); })))))}), G.E_1079, Value(1.0)});
}
// steady 27142
Value w8805(const Call& c) { Globals& G = *now_; (void)c;     Value t_58027 = c[0]; 
return made(SHAPE(1463), {Value(0.1), listed({Value(0.46), Value(((-0.02) + (0.02 * num(({ const Value t121725[] = {Value((num(t_58027) * 3.0))}; call(G.sin2_1065, undefined, t121725, uint32_t(1)); })))))}), listed({Value(0.44), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), Value((-0.05))});
}
// gap 33230
Value w9076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59165 = c[0]; Value U2_59166 = c[1]; 
Value y_59167 = ({ const Value t124657[] = {Value(({ Value t124658 = get(g_59165, NM(78), SITE(84393)); (num(t124658) - num(get(get(self, NM(140), SITE(84394)), NM(78), SITE(84395)))); })), U2_59166}; call(G.lat_1226, undefined, t124657, uint32_t(2)); });
for (Walk t124659(({ Arr* t124660 = array(2); spread(t124660, get(self, NM(203), SITE(84396))); t124660->push(get(self, NM(886), SITE(84397))); Value{t124660}; })); t124659.next();) { Value o_59168 = t124659.now();
if (truthy(({ const Value t124664 = ({ const Value t124662 = ({ const Value t124661 = o_59168; !truthy(t124661) ? t124661 : Value(!equal(o_59168, g_59165)); }); !truthy(t124662) ? t124662 : Value((std::fabs(num(get(o_59168, NM(187), SITE(84398)))) > 0.4)); }); !truthy(t124664) ? t124664 : Value(({ Value t124663 = get(o_59168, NM(78), SITE(84399)); less(t124663, add(get(g_59165, NM(78), SITE(84400)), Value(1.0)), 0); })); }))) {
{
double w_59169 = ((num(({ Value t124667 = ({ const Value t124665[] = {o_59168}; call(G.width_1232, undefined, t124665, uint32_t(1)); }); add(t124667, ({ const Value t124666[] = {g_59165}; call(G.width_1232, undefined, t124666, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_59170 = ({ const Value t124668[] = {Value(({ Value t124669 = get(o_59168, NM(78), SITE(84401)); (num(t124669) - num(get(get(self, NM(140), SITE(84402)), NM(78), SITE(84403)))); })), get(o_59168, NM(892), SITE(84404))}; call(G.lat_1226, undefined, t124668, uint32_t(2)); });
if (truthy(({ const Value t124679 = ({ const bool t124674 = (std::fabs((num(oy_59170) - num(y_59167))) < w_59169); t124674 ? Value(t124674) : ({ const Value t124673 = get(o_59168, NM(533), SITE(84405)); !truthy(t124673) ? t124673 : Value((std::fabs((num(({ const Value t124670[] = {Value(({ Value t124671 = get(g_59165, NM(78), SITE(84406)); (num(t124671) - num(get(get(self, NM(140), SITE(84407)), NM(78), SITE(84408)))); })), ({ Value t124672 = G.YARD_1221; element(t124672, get(o_59168, NM(533), SITE(84409))); })}; call(G.lat_1226, undefined, t124670, uint32_t(2)); })) - num(y_59167))) < w_59169)); }); }); !truthy(t124679) ? t124679 : Value(({ double t124678 = ({ double t124677 = ({ Value t124675 = get(g_59165, NM(78), SITE(84410)); (num(t124675) - num(get(o_59168, NM(78), SITE(84411)))); }); (t124677 - (num(({ Value t124676 = get(g_59165, NM(59), SITE(84412)); add(t124676, get(o_59168, NM(59), SITE(84413))); })) / 2.0)); }); (t124678 < ((num(get(o_59168, NM(187), SITE(84414))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 33993
Value w9125(const Call& c) { (void)c;     Value q2_59382 = c[0]; 
return Value(!truthy(get(q2_59382, NM(898), SITE(85249))));
}
// group2 34068
Value w9140(const Call& c) { (void)c;     Value S37_59415 = c[0]; Value who4_59416 = c[1]; Value n3_59417 = c[2]; Value t125724 = c[3]; if (t125724.undef()) t125724 = TX(13); Value from3_59418 = t125724; Value t125725 = c[4]; if (t125725.undef()) t125725 = Value(0.9); Value gap3_59419 = t125725; 
return ({ const Value t125726 = global(NM(174), SITE(85363)); ({ const Value t125727[] = {made(SHAPE(12), {n3_59417}), Value(function(w9141, "", 2, {S37_59415, who4_59416, from3_59418, gap3_59419}, 2))}; invoke(t125726, NM(130), SITE(85364), t125727, uint32_t(2)); }); });
}
// function 38376
static Sleeper g9198(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_59583 = c.fn->held_()[0]; const Value b_59584 = c.fn->held_()[1];  
while (!truthy(get(a2_59583, NM(968), SITE(86046)))) {
{
(void)({ const Value t126643 = ({ Value t126642 = get(a2_59583, NM(7), SITE(86047)); add(t126642, Value((num(get(a2_59583, NM(144), SITE(86048))) * 0.6))); }); set(b_59584, NM(7), t126643, SITE(86049)); t126643; });
(void)({ const Value t126644 = get(a2_59583, NM(144), SITE(86050)); set(b_59584, NM(144), t126644, SITE(86051)); t126644; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t126645 = true; set(b_59584, NM(968), Value(t126645), SITE(86052)); t126645; });
co_return undefined;
}
Value w9198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38499
Value w9206(const Call& c) { (void)c;   const Value p_59607 = c.fn->held_()[0];  Value a2_59608 = c[0]; 
return ({ const Value t126911 = a2_59608; ({ const Value t126912[] = {p_59607, Value(3.3), made(SHAPE(210), {Value(1.0)})}; invoke(t126911, NM(962), SITE(86230), t126912, uint32_t(3)); }); });
}
// life 39705
Value w9276(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(645), SITE(87022)), NM(909), SITE(87023));
}
// function 40470
Value w9368(const Call& c) { (void)c;   const double h4_60103 = num(c.fn->held_()[0]);  Value q3_60110 = c[0]; 
return Value(less(element(q3_60110, 0.0), Value(h4_60103), 1));
}
// function 40700
Value w9415(const Call& c) { (void)c;   Box* z0_60262 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_60264 = c.fn->held_()[1];  const Value t129608 = listOf(c[0]); Value z2_60293 = element(t129608, 0.0); 
return Value((({ double t129609 = (num(z2_60293) - num(z0_60262->v)); (t129609 * (num(z2_60293) - num(z1_60264))); }) < 0.0));
}
// can 41004
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value K_60594 = c[0]; Value a2_60595 = c[1]; Value x_60596 = c[2]; Value y_60597 = c[3]; Value m3_60598 = c[4]; Value t_60599 = c[5]; Value line8_60600 = c[6]; 
return ({ const Value t130043 = ({ const Value t130042[] = {K_60594, a2_60595, x_60596, y_60597, m3_60598, line8_60600}; call(G.pen2_1427, undefined, t130042, uint32_t(6)); }); ({ const Value t130044[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t130045[] = {({ const Value t130046 = get(a2_60595, NM(170), SITE(88716)); truthy(t130046) ? t130046 : TX(926); })}; call(t_60599, undefined, t130045, uint32_t(1)); })}; invoke(t130043, NM(112), SITE(88717), t130044, uint32_t(5)); }); });
}
// siren 41186
Value w9500(const Call& c) { Globals& G = *now_; (void)c;     Value K_60807 = c[0]; Value a2_60808 = c[1]; Value x_60809 = c[2]; Value y_60810 = c[3]; Value m3_60811 = c[4]; 
Value P15_60812 = ({ const Value t130369[] = {K_60807, a2_60808, x_60809, y_60810, m3_60811}; call(G.pen2_1427, undefined, t130369, uint32_t(5)); }); bool b_60813 = (Jmod((num(get(K_60807, NM(153), SITE(88889))) * 3.0), 1.0) < 0.5);
for (Walk t130370(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_60813 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t130370.next();) { const Value t130371 = listOf(t130370.now()); Value d_60814 = element(t130371, 0.0); Value q2_60815 = element(t130371, 1.0);
{
(void)({ const Value t130372 = P15_60812; ({ const Value t130373[] = {d_60814, ({ const Value t130374 = get(a2_60808, NM(202), SITE(88890)); truthy(t130374) ? t130374 : Value(1.55); }), Value(0.5), ({ const Value t130375 = K_60807; ({ const Value t130376[] = {q2_60815, Value(((less(d_60814, Value(0.0), 1) == b_60813) ? 0.3 : 0.08))}; invoke(t130375, NM(262), SITE(88891), t130376, uint32_t(2)); }); }), Value(false)}; invoke(t130372, NM(261), SITE(88892), t130373, uint32_t(5)); }); });
(void)({ const Value t130377 = P15_60812; ({ const Value t130378[] = {d_60814, ({ const Value t130379 = get(a2_60808, NM(202), SITE(88893)); truthy(t130379) ? t130379 : Value(1.55); }), Value(0.09), ({ const Value t130380 = K_60807; ({ const Value t130381[] = {q2_60815, Value(((less(d_60814, Value(0.0), 1) == b_60813) ? 1.0 : 0.4))}; invoke(t130380, NM(262), SITE(88894), t130381, uint32_t(2)); }); }), Value(false)}; invoke(t130377, NM(261), SITE(88895), t130378, uint32_t(5)); }); });
}
}
return undefined;
}
// herdsman 42643
Value w9568(const Call& c) { (void)c;     Value m3_61199 = c[0]; Value K_61200 = c[1]; 
return ({ Obj* t131473 = object(6); copyInto(t131473, ({ const Value t131474 = K_61200; ({ const Value t131475[] = {get(m3_61199, NM(121), SITE(89816))}; invoke(t131474, NM(378), SITE(89817), t131475, uint32_t(1)); }); })); t131473->put(NM(58), TX(1038)); t131473->put(NM(103), Value(2.0)); t131473->put(NM(104), TX(2065)); t131473->put(NM(144), Value(1.0)); t131473->put(NM(141), (truthy(get(m3_61199, NM(131), SITE(89819))) ? Value(((num(get(m3_61199, NM(264), SITE(89818))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t131473}; });
}
// draw 44260
Value w9608(const Call& c) { (void)c;     Value x_61397 = c[0]; Value w_61398 = c[1]; Value h4_61399 = c[2]; 
Value g_61400 = ({ const Value t131793 = x_61397; ({ const Value t131794[] = {Value(0.0), Value(0.0), Value(0.0), h4_61399}; invoke(t131793, NM(294), SITE(89974), t131794, uint32_t(4)); }); });
(void)({ const Value t131795 = g_61400; ({ const Value t131796[] = {Value(0.0), TX(7058)}; invoke(t131795, NM(45), SITE(89975), t131796, uint32_t(2)); }); });
(void)({ const Value t131797 = g_61400; ({ const Value t131798[] = {Value(1.0), TX(7059)}; invoke(t131797, NM(45), SITE(89976), t131798, uint32_t(2)); }); });
(void)({ const Value t131799 = g_61400; set(x_61397, NM(27), t131799, SITE(89977)); t131799; });
(void)({ const Value t131800 = x_61397; ({ const Value t131801[] = {Value(0.0), Value(0.0), w_61398, h4_61399}; invoke(t131800, NM(46), SITE(89978), t131801, uint32_t(4)); }); });
(void)({ const double t131802 = 1.6; set(x_61397, NM(182), Value(t131802), SITE(89979)); t131802; });
(void)({ const Value t131803 = TX(7060); set(x_61397, NM(178), t131803, SITE(89980)); t131803; });
(void)({ const Value t131804 = x_61397; invoke(t131804, NM(179), SITE(89981), nullptr, uint32_t(0)); });
{ double i_61401 = (-14.0);
for (; (i_61401 <= 28.0); (i_61401 = (i_61401 + 1.0))) {
{
(void)({ const Value t131806 = x_61397; ({ const Value t131807[] = {Value(({ double t131808 = (num(w_61398) * 0.5); (t131808 + (((i_61401 - 7.0) * num(w_61398)) * 0.03)); })), Value((num(h4_61399) * 0.5))}; invoke(t131806, NM(186), SITE(89982), t131807, uint32_t(2)); }); });
(void)({ const Value t131809 = x_61397; ({ const Value t131810[] = {Value(({ double t131811 = (num(w_61398) * 0.5); (t131811 + (((i_61401 - 7.0) * num(w_61398)) * 0.13)); })), h4_61399}; invoke(t131809, NM(185), SITE(89983), t131810, uint32_t(2)); }); });
}
} }
{ double i_61402 = 0.0;
for (; (i_61402 < 9.0); (i_61402 = (i_61402 + 1.0))) {
{
double y_61403 = (num(h4_61399) * (0.5 + (0.5 * Jpow((i_61402 / 8.0), 1.8))));
(void)({ const Value t131813 = x_61397; ({ const Value t131814[] = {Value(0.0), Value(y_61403)}; invoke(t131813, NM(186), SITE(89984), t131814, uint32_t(2)); }); });
(void)({ const Value t131815 = x_61397; ({ const Value t131816[] = {w_61398, Value(y_61403)}; invoke(t131815, NM(185), SITE(89985), t131816, uint32_t(2)); }); });
}
} }
(void)({ const Value t131817 = x_61397; invoke(t131817, NM(183), SITE(89986), nullptr, uint32_t(0)); });
(void)({ const Value t131818 = TX(7061); set(x_61397, NM(178), t131818, SITE(89987)); t131818; });
(void)({ const double t131819 = 2.4; set(x_61397, NM(182), Value(t131819), SITE(89988)); t131819; });
(void)({ const Value t131820 = x_61397; invoke(t131820, NM(179), SITE(89989), nullptr, uint32_t(0)); });
(void)({ const Value t131821 = x_61397; ({ const Value t131822[] = {Value(0.0), Value((num(h4_61399) * 0.5))}; invoke(t131821, NM(186), SITE(89990), t131822, uint32_t(2)); }); });
(void)({ const Value t131823 = x_61397; ({ const Value t131824[] = {w_61398, Value((num(h4_61399) * 0.5))}; invoke(t131823, NM(185), SITE(89991), t131824, uint32_t(2)); }); });
(void)({ const Value t131825 = x_61397; invoke(t131825, NM(183), SITE(89992), nullptr, uint32_t(0)); });
return undefined;
}
// function 44321
Value w9614(const Call& c) { (void)c;   const Value v_61427 = c.fn->held_()[0];  Value p_61428 = c[0]; 
return Value(equal(get(p_61428, NM(159), SITE(90013)), v_61427));
}
// HAT 47426
Value w9649(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t132149 = G.hat_1548; if (t132149.none()) { t132149 = ({ const Value t132150[] = {TX(7076)}; call(G.make3_1542, undefined, t132150, uint32_t(1)); }); G.hat_1548 = t132149; } t132149; });
}
// dress 47610
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value i_61657 = c[0]; Value coat3_61658 = c[1]; 
Value A3_61659 = element(G.ART_1559, i_61657); Value c2_61660 = (equal(element(({ const Value t132400 = coat3_61658; truthy(t132400) ? t132400 : TX(2); }), 0.0), TX(1442)) ? coat3_61658 : TX(639)); double n3_61661 = ({ double t132401 = (num(i_61657) * 7.0); Jmod(t132401, num(lengthOf(G.SUITS_1575, SITE(90299)))); }); Value s2_61662 = ({ const Value t132406 = ({ const Value t132404 = ({ const Value t132402 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t132403[] = {Value(function(w9697, "", 1, {Value(n3_61661)}, 2))}; invoke(t132402, NM(16), SITE(90300), t132403, uint32_t(1)); }); }); ({ const Value t132405[] = {Value(function(w9698, "", 1, {c2_61660}, 2))}; invoke(t132404, NM(380), SITE(90301), t132405, uint32_t(1)); }); }); truthy(t132406) ? t132406 : element(G.SUITS_1575, 2.0); });
return ({ Obj* t132407 = object(2); copyInto(t132407, (truthy(({ Value t132409; t132409 = ({ const Value t132410 = A3_61659; if (t132410.none()) goto L132408; get(t132410, NM(1848), SITE(90302)); }); L132408: t132409; })) ? made(SHAPE(1558), {G.SUIT_1551, TX(7081), TX(1543)}) : made(SHAPE(1559), {element(s2_61662, 0.0), element(s2_61662, 1.0)}))); copyInto(t132407, (truthy(({ Value t132412; t132412 = ({ const Value t132413 = A3_61659; if (t132413.none()) goto L132411; get(t132413, NM(103), SITE(90304)); }); L132411: t132412; })) ? made(SHAPE(1560), {get(A3_61659, NM(103), SITE(90303))}) : Value(0.0))); Value{t132407}; });
}
// spud 48957
Value w9719(const Call& c) { Globals& G = *now_; (void)c;      
return G.spud_1818;
}
// looks 49150
Value w9808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61779 = c[0]; Value b_61780 = c[1]; Value t132600 = c[2]; if (t132600.undef()) t132600 = Value(1.0); Value side7_61781 = t132600; 
Value out10_61782 = Value(array());
{ Value n3_61783 = ({ const Value t132602[] = {Value((num(a2_61779) / G.STEP5_1585))}; call(G.floor4_1588, undefined, t132602, uint32_t(1)); });
for (; less(Value(({ Value t132603 = n3_61783; (num(t132603) * G.STEP5_1585); })), b_61780, 0); (n3_61783 = Value((num(n3_61783) + 1.0)))) {
{
Value k_61784 = ({ const Value t132604 = self; ({ const Value t132605[] = {Value((({ Value t132606 = n3_61783; (num(t132606) * G.STEP5_1585); }) + 1.0)), side7_61781}; invoke(t132604, NM(121), SITE(90424), t132605, uint32_t(2)); }); }); Value q2_61785 = ({ const Value t132607 = out10_61782; ({ const Value t132608[] = {Value((-1.0))}; invoke(t132607, NM(54), SITE(90425), t132608, uint32_t(1)); }); });
if (truthy(({ const Value t132610 = q2_61785; !truthy(t132610) ? t132610 : Value(({ Value t132609 = get(get(q2_61785, NM(163), SITE(90426)), NM(213), SITE(90427)); equal(t132609, get(k_61784, NM(213), SITE(90428))); })); }))) {
(void)({ const Value t132614 = ({ const Value t132611[] = {b_61780, Value(({ double t132613 = ({ Value t132612 = n3_61783; (num(t132612) * G.STEP5_1585); }); (t132613 + G.STEP5_1585); }))}; call(G.min9_1590, undefined, t132611, uint32_t(2)); }); set(q2_61785, NM(126), t132614, SITE(90429)); t132614; });
} else {
(void)({ const Value t132615 = out10_61782; ({ const Value t132616[] = {made(SHAPE(1565), {({ const Value t132617[] = {a2_61779, Value(({ Value t132618 = n3_61783; (num(t132618) * G.STEP5_1585); }))}; call(G.max9_1591, undefined, t132617, uint32_t(2)); }), ({ const Value t132619[] = {b_61780, Value(({ double t132621 = ({ Value t132620 = n3_61783; (num(t132620) * G.STEP5_1585); }); (t132621 + G.STEP5_1585); }))}; call(G.min9_1590, undefined, t132619, uint32_t(2)); }), k_61784})}; invoke(t132615, NM(2), SITE(90430), t132616, uint32_t(1)); }); });
}
}
} }
return out10_61782;
}
// dirt2 49425
Value w9867(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_62104 = c[0]; 
return Value(equal(get(({ const Value t133198 = self; ({ const Value t133199[] = {X_62104}; invoke(t133198, NM(121), SITE(90653), t133199, uint32_t(1)); }); }), NM(57), SITE(90654)), TX(29)));
}
// u 51865
Value f10019(double n3_63154, double a2_63155, double b_63156, Value h4_63130) { Globals& G = *now_; 
return ({ const Value t135473[] = {Value(a2_63155), Value(b_63156), ({ const Value t135474[] = {Value(n3_63154)}; call(h4_63130, undefined, t135474, uint32_t(1)); })}; call(G.mix3_256, undefined, t135473, uint32_t(3)); });
}
// funnel 52924
Value w10107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63578 = c[0]; 
Value q2_63579 = get(get(get(self, NM(4), SITE(93253)), NM(436), SITE(93254)), NM(2968), SITE(93255));
if ((!truthy(q2_63579) || less(get(q2_63579, NM(568), SITE(93256)), Value(0.01), 0))) {
return undefined;
}
const Value t136959 = K_63578; needObject(t136959); Value c2_63580 = get(t136959, NM(159), SITE(93257)); Value css12_63581 = get(t136959, NM(262), SITE(93258)); Value mixc17_63582 = get(t136959, NM(263), SITE(93259)); Value L3_63583 = get(t136959, NM(191), SITE(93260)); Value box10_63584 = get(t136959, NM(112), SITE(93261)); Value time_63585 = get(t136959, NM(153), SITE(93262)); Value WHITE34_63586 = get(t136959, NM(1064), SITE(93263)); Value z_63587 = get(q2_63579, NM(138), SITE(93264)); double m3_63588 = ({ Value t136960 = get(K_63578, NM(201), SITE(93265)); (num(t136960) / num(add(z_63587, get(K_63578, NM(313), SITE(93266))))); }); Value G17_63589 = ({ const Value t136961 = self; ({ const Value t136962[] = {K_63578, get(q2_63579, NM(113), SITE(93267)), z_63587}; invoke(t136961, NM(391), SITE(93268), t136962, uint32_t(3)); }); }); double H6_63590 = Jmax(430.0, ((({ Value t136965 = ({ const Value t136963 = K_63578; ({ const Value t136964[] = {G17_63589, z_63587}; invoke(t136963, NM(323), SITE(93269), t136964, uint32_t(2)); }); }); (num(t136965) - num(get(box10_63584, NM(8), SITE(93270)))); }) + 30.0) / m3_63588)); double tip2_63593 = (H6_63590 * Jpow((1.0 - num(get(q2_63579, NM(568), SITE(93271)))), 1.4)); double slim4_63594 = (1.0 - (0.72 * num(get(q2_63579, NM(369), SITE(93272))))); Value x02_63596 = ({ const Value t136966 = K_63578; ({ const Value t136967[] = {get(q2_63579, NM(113), SITE(93273)), z_63587}; invoke(t136966, NM(322), SITE(93274), t136967, uint32_t(2)); }); });
if ((less(x02_63596, Value((num(get(box10_63584, NM(7), SITE(93275))) - (260.0 * m3_63588))), 0) || less(x02_63596, add(get(K_63578, NM(326), SITE(93276)), Value((260.0 * m3_63588))), 1))) {
return undefined;
}
Value air_63597 = ({ const Value t136968[] = {Value((num(({ const Value t136969 = K_63578; ({ const Value t136970[] = {z_63587}; invoke(t136969, NM(318), SITE(93277), t136970, uint32_t(1)); }); })) * 0.8))}; call(G.clamp4_255, undefined, t136968, uint32_t(1)); }); Value cloud2_63598 = ({ const Value t136971[] = {({ const Value t136972[] = {({ const Value t136973[] = {get(L3_63583, NM(13), SITE(93278)), get(L3_63583, NM(79), SITE(93279)), Value(0.34)}; call(mixc17_63582, undefined, t136973, uint32_t(3)); }), listed({Value(58.0), Value(64.0), Value(72.0)}), Value((0.3 * num(get(L3_63583, NM(292), SITE(93280)))))}; call(mixc17_63582, undefined, t136972, uint32_t(3)); }), get(L3_63583, NM(302), SITE(93281)), Value((num(air_63597) * 0.7))}; call(mixc17_63582, undefined, t136971, uint32_t(3)); }); Value soil_63599 = ({ const Value t136974[] = {({ const Value t136975[] = {get(K_63578, NM(391), SITE(93282)), ({ const Value t136976 = L3_63583; ({ const Value t136977[] = {listed({Value(134.0), Value(108.0), Value(82.0)})}; invoke(t136976, NM(296), SITE(93283), t136977, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_63582, undefined, t136975, uint32_t(3)); }), get(L3_63583, NM(302), SITE(93284)), air_63597}; call(mixc17_63582, undefined, t136974, uint32_t(3)); }); double N8_63600 = 44.0; Value hs_63601 = ({ const Value t136978 = global(NM(174), SITE(93285)); ({ const Value t136979[] = {made(SHAPE(12), {Value((N8_63600 + 1.0))}), Value(function(w10111, "", 2, {Value(tip2_63593), Value(H6_63590), Value(N8_63600)}, 2))}; invoke(t136978, NM(130), SITE(93286), t136979, uint32_t(2)); }); }); Value y12_63603 = f10109(Value(H6_63590), K_63578, G17_63589, z_63587); Value y02_63604 = f10109(Value(tip2_63593), K_63578, G17_63589, z_63587);
(void)({ const Value t136980 = c2_63580; invoke(t136980, NM(35), SITE(93287), nullptr, uint32_t(0)); });
(void)({ const Value t136981 = TX(91); set(c2_63580, NM(176), t136981, SITE(93288)); t136981; });
{
double R4_63618 = (420.0 * m3_63588);
(void)({ const Value t136982 = get(self, NM(187), SITE(93289)); ({ const Value t136983[] = {c2_63580, f10108(Value(H6_63590), K_63578, q2_63579, time_63585, z_63587), add(y12_63603, Value(4.0)), Value((R4_63618 * 1.5)), Value(((62.0 * m3_63588) + 12.0)), ({ const Value t136984[] = {cloud2_63598, listed({Value(20.0), Value(24.0), Value(30.0)}), Value(0.3)}; call(mixc17_63582, undefined, t136984, uint32_t(3)); }), Value(({ double t136986 = (0.9 * num(({ const Value t136985[] = {get(q2_63579, NM(152), SITE(93290)), Value(0.0), Value(5.0)}; call(G.ease_258, undefined, t136985, uint32_t(3)); }))); (t136986 * (1.0 - (0.6 * num(get(q2_63579, NM(369), SITE(93291)))))); }))}; invoke(t136982, NM(895), SITE(93292), t136983, uint32_t(7)); }); });
}
double dusty2_63605 = ({ Value t136988 = ({ const Value t136987[] = {get(q2_63579, NM(568), SITE(93293)), Value(0.72), Value(1.0)}; call(G.ease_258, undefined, t136987, uint32_t(3)); }); (num(t136988) * (1.0 - (0.5 * num(get(q2_63579, NM(369), SITE(93294)))))); }); Value swarm_63606 = Value(function(w10114, "swarm", 1, {Value(dusty2_63605), css12_63581, mixc17_63582, L3_63583, air_63597, c2_63580, time_63585, q2_63579, Value(slim4_63594), Value(m3_63588), K_63578, z_63587, G17_63589, self}, 2));
Value foot8_63607 = Value(function(w10115, "foot8", 2, {q2_63579, Value(slim4_63594), time_63585, c2_63580, K_63578, z_63587, Value(m3_63588), soil_63599, Value(dusty2_63605), G17_63589, self}, 2));
(void)({ const Value t136989[] = {Value(false), Value(0.8)}; call(foot8_63607, undefined, t136989, uint32_t(2)); });
(void)({ const Value t136990[] = {Value(false)}; call(swarm_63606, undefined, t136990, uint32_t(1)); });
Value g_63608 = ({ const Value t136991 = c2_63580; ({ const Value t136992[] = {Value(0.0), y12_63603, Value(0.0), add(y02_63604, Value(1.0))}; invoke(t136991, NM(294), SITE(93295), t136992, uint32_t(4)); }); });
(void)({ const Value t136993 = g_63608; ({ const Value t136994[] = {Value(0.0), ({ const Value t136995[] = {cloud2_63598, Value(0.0)}; call(css12_63581, undefined, t136995, uint32_t(2)); })}; invoke(t136993, NM(45), SITE(93296), t136994, uint32_t(2)); }); });
(void)({ const Value t136996 = g_63608; ({ const Value t136997[] = {Value(0.12), ({ const Value t136998[] = {cloud2_63598, Value(0.8)}; call(css12_63581, undefined, t136998, uint32_t(2)); })}; invoke(t136996, NM(45), SITE(93297), t136997, uint32_t(2)); }); });
(void)({ const Value t136999 = g_63608; ({ const Value t137000[] = {Value(0.4), ({ const Value t137001[] = {cloud2_63598, Value(0.97)}; call(css12_63581, undefined, t137001, uint32_t(2)); })}; invoke(t136999, NM(45), SITE(93298), t137000, uint32_t(2)); }); });
(void)({ const Value t137002 = g_63608; ({ const Value t137003[] = {Value(0.78), ({ const Value t137004[] = {({ const Value t137005[] = {cloud2_63598, soil_63599, Value(0.25)}; call(mixc17_63582, undefined, t137005, uint32_t(3)); }), Value(0.95)}; call(css12_63581, undefined, t137004, uint32_t(2)); })}; invoke(t137002, NM(45), SITE(93299), t137003, uint32_t(2)); }); });
(void)({ const Value t137006 = g_63608; ({ const Value t137007[] = {Value(1.0), ({ const Value t137008[] = {({ const Value t137009[] = {cloud2_63598, soil_63599, Value(0.6)}; call(mixc17_63582, undefined, t137009, uint32_t(3)); }), Value(0.9)}; call(css12_63581, undefined, t137008, uint32_t(2)); })}; invoke(t137006, NM(45), SITE(93300), t137007, uint32_t(2)); }); });
(void)f10116(1.2, 1.2, 0.14, g_63608, c2_63580, N8_63600, hs_63601, m3_63588, K_63578, q2_63579, time_63585, z_63587, slim4_63594, H6_63590, tip2_63593, G17_63589);
(void)f10116(1.1, 1.1, 0.3, g_63608, c2_63580, N8_63600, hs_63601, m3_63588, K_63578, q2_63579, time_63585, z_63587, slim4_63594, H6_63590, tip2_63593, G17_63589);
(void)f10116(1.0, 1.0, 1.0, g_63608, c2_63580, N8_63600, hs_63601, m3_63588, K_63578, q2_63579, time_63585, z_63587, slim4_63594, H6_63590, tip2_63593, G17_63589);
{ double i_63655 = 0.0;
for (; (i_63655 < 6.0); (i_63655 = (i_63655 + 1.0))) {
(void)({ double t137012 = (0.45 - (0.24 * i_63655)); f10116(t137012, 0.985, 0.055, ({ const Value t137011[] = {listed({Value(10.0), Value(13.0), Value(17.0)})}; call(css12_63581, undefined, t137011, uint32_t(1)); }), c2_63580, N8_63600, hs_63601, m3_63588, K_63578, q2_63579, time_63585, z_63587, slim4_63594, H6_63590, tip2_63593, G17_63589); });
} }
{ double i_63656 = 0.0;
for (; (i_63656 < 5.0); (i_63656 = (i_63656 + 1.0))) {
(void)({ double t137016 = (0.97 - (0.015 * i_63656)); double t137017 = ((-0.1) - (0.17 * i_63656)); f10116(t137016, t137017, 0.05, ({ const Value t137014[] = {({ const Value t137015[] = {get(L3_63583, NM(302), SITE(93301)), WHITE34_63586, Value(0.4)}; call(mixc17_63582, undefined, t137015, uint32_t(3)); })}; call(css12_63581, undefined, t137014, uint32_t(1)); }), c2_63580, N8_63600, hs_63601, m3_63588, K_63578, q2_63579, time_63585, z_63587, slim4_63594, H6_63590, tip2_63593, G17_63589); });
} }
(void)({ const double t137018 = 1.0; set(c2_63580, NM(30), Value(t137018), SITE(93302)); t137018; });
{ double i_63657 = 0.0;
for (; (i_63657 < 11.0); (i_63657 = (i_63657 + 1.0))) {
{
const Value t137020 = listOf(f62(time_63585, Value(0.13), Value(i_63657), Value(87.0))); Value u_63658 = element(t137020, 0.0); Value r_63659 = element(t137020, 1.0); Value sh3_63660 = ({ const Value t137021[] = {Value(1.0)}; call(r_63659, undefined, t137021, uint32_t(1)); });
(void)({ const Value t137028 = ({ const Value t137022[] = {(less(sh3_63660, Value(0.5), 0) ? ({ const Value t137023[] = {cloud2_63598, get(L3_63583, NM(302), SITE(93303)), Value(0.5)}; call(mixc17_63582, undefined, t137023, uint32_t(3)); }) : ({ const Value t137024[] = {cloud2_63598, listed({Value(18.0), Value(22.0), Value(28.0)}), Value(0.5)}; call(mixc17_63582, undefined, t137024, uint32_t(3)); })), Value(({ double t137027 = (0.16 * num(({ const Value t137025[] = {u_63658, Value(0.0), Value(0.15)}; call(G.ease_258, undefined, t137025, uint32_t(3)); }))); (t137027 * (1.0 - num(({ const Value t137026[] = {u_63658, Value(0.75), Value(1.0)}; call(G.ease_258, undefined, t137026, uint32_t(3)); })))); }))}; call(css12_63581, undefined, t137022, uint32_t(2)); }); set(c2_63580, NM(178), t137028, SITE(93304)); t137028; });
(void)({ const double t137031 = Jmax(1.0, ({ double t137030 = ((2.5 + (5.0 * num(({ const Value t137029[] = {Value(2.0)}; call(r_63659, undefined, t137029, uint32_t(1)); })))) * m3_63588); (t137030 * (1.0 + (2.0 * num(u_63658)))); })); set(c2_63580, NM(182), Value(t137031), SITE(93305)); t137031; });
(void)({ const Value t137032 = c2_63580; invoke(t137032, NM(179), SITE(93306), nullptr, uint32_t(0)); });
double h4_63661 = (tip2_63593 + (((H6_63590 * 0.86) - tip2_63593) * num(u_63658)));
if ((h4_63661 < (tip2_63593 + 4.0))) {
continue;
}
double w_63662 = (f10110(Value(h4_63661), q2_63579, slim4_63594, H6_63590, time_63585, tip2_63593) * m3_63588);
{ double e_63663 = 0.0;
for (; (e_63663 <= 6.0); (e_63663 = (e_63663 + 1.0))) {
{
double a2_63664 = (M_PI * (0.06 + ((0.88 * e_63663) / 6.0))); double X_63665 = (num(f10108(Value((h4_63661 + ((34.0 * e_63663) / 6.0))), K_63578, q2_63579, time_63585, z_63587)) - ((std::cos(a2_63664) * w_63662) * 0.93)); Value Y_63666 = add(f10109(Value((h4_63661 + ((34.0 * e_63663) / 6.0))), K_63578, G17_63589, z_63587), Value(((std::sin(a2_63664) * w_63662) * 0.16)));
(void)({ const Value t137034 = c2_63580; const Value t137035 = element(t137034, (truthy(e_63663) ? TX(116) : TX(117))); ({ const Value t137036[] = {Value(X_63665), Y_63666}; call(t137035, t137034, t137036, uint32_t(2)); }); });
}
} }
(void)({ const Value t137037 = c2_63580; invoke(t137037, NM(183), SITE(93307), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t137038[] = {Value(true)}; call(swarm_63606, undefined, t137038, uint32_t(1)); });
(void)({ const Value t137039[] = {Value(true), Value(0.9)}; call(foot8_63607, undefined, t137039, uint32_t(2)); });
(void)({ const Value t137040 = get(self, NM(187), SITE(93308)); ({ const Value t137041[] = {c2_63580, ({ const Value t137042 = K_63578; ({ const Value t137043[] = {get(q2_63579, NM(113), SITE(93309)), z_63587}; invoke(t137042, NM(322), SITE(93310), t137043, uint32_t(2)); }); }), Value((num(y02_63604) - (3.0 * m3_63588))), Value(((((num(get(q2_63579, NM(157), SITE(93311))) * 2.4) * slim4_63594) + 34.0) * m3_63588)), Value((((num(get(q2_63579, NM(157), SITE(93312))) * 0.8) + 12.0) * m3_63588)), soil_63599, Value((0.8 * dusty2_63605))}; invoke(t137040, NM(895), SITE(93313), t137041, uint32_t(7)); }); });
(void)({ const Value t137044 = c2_63580; invoke(t137044, NM(40), SITE(93314), nullptr, uint32_t(0)); });
return undefined;
}
// plate3 54608
Value w10255(const Call& c) { (void)c;     Value p_64811 = c[0]; Value lines5_64812 = c[1]; Value t139382 = c[2]; if (t139382.undef()) t139382 = Value(object()); Value s2_64813 = t139382; 
Value w_64814 = ({ const Value t139383 = get(s2_64813, NM(4), SITE(95087)); truthy(t139383) ? t139383 : Value(0.74); }); Value h4_64815 = ({ const Value t139384 = get(s2_64813, NM(202), SITE(95088)); truthy(t139384) ? t139384 : Value(0.3); });
(void)({ const Value t139385 = p_64811; ({ const Value t139386[] = {Value(0.0), Value(0.0), w_64814, h4_64815, ({ const Value t139387 = get(s2_64813, NM(159), SITE(95089)); truthy(t139387) ? t139387 : TX(7234); }), ({ const Value t139388 = get(s2_64813, NM(226), SITE(95090)); truthy(t139388) ? t139388 : TX(7235); }), Value(0.015), Value(0.014)}; invoke(t139385, NM(157), SITE(95091), t139386, uint32_t(8)); }); });
for (Walk t139389(listed({Value(0.03), Value((num(w_64814) - 0.03))})); t139389.next();) { Value a2_64816 = t139389.now();
(void)({ const Value t139390 = p_64811; ({ const Value t139391[] = {a2_64816, Value((num(h4_64815) - 0.03)), Value(0.009), TX(7236), Value(0.0)}; invoke(t139390, NM(142), SITE(95092), t139391, uint32_t(5)); }); });
}
(void)({ const Value t139392 = lines5_64812; ({ const Value t139393[] = {Value(function(w10256, "", 1, {p_64811, w_64814}, 2))}; invoke(t139392, NM(21), SITE(95093), t139393, uint32_t(1)); }); });
return undefined;
}
// rng 54769
Value w10286(const Call& c) { (void)c;     Box* s2_64904 = box(c[0]); 
return Value(function(w10287, "", 0, {Value(reinterpret_cast<uint64_t>(s2_64904), 0)}, 2));
}
// function 55117
Value w10338(const Call& c) { (void)c;     Value p3_65051 = c[0]; 
(void)({ const Value t139950 = p3_65051; ({ const Value t139951[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5906), Value(0.05)}; invoke(t139950, NM(203), SITE(95412), t139951, uint32_t(3)); }); });
(void)({ const Value t139952 = p3_65051; ({ const Value t139953[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1730)}; invoke(t139952, NM(157), SITE(95413), t139953, uint32_t(5)); }); });
(void)({ const Value t139954 = p3_65051; ({ const Value t139955[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t139954, NM(239), SITE(95414), t139955, uint32_t(5)); }); });
return undefined;
}
// clamp10 55611
Value w10354(const Call& c) { (void)c;     Value x_65082 = c[0]; Value t140012 = c[1]; if (t140012.undef()) t140012 = Value(0.0); Value a2_65083 = t140012; Value t140013 = c[2]; if (t140013.undef()) t140013 = Value(1.0); Value b_65084 = t140013; 
return (less(x_65082, a2_65083, 0) ? a2_65083 : (less(x_65082, b_65084, 1) ? b_65084 : x_65082));
}
// function 56541
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value r_65413 = c[0]; 
Value o_65414 = Value(array());
{ double i_65415 = 1.0;
for (; ({ double t140572 = i_65415; less(Value(t140572), lengthOf(r_65413, SITE(95804)), 0); }); (void)(i_65415 = (i_65415 + 3.0))) {
(void)({ const Value t140573 = o_65414; ({ const Value t140574[] = {element(r_65413, i_65415), Value(({ Value t140576 = element(r_65413, (i_65415 + 1.0)); (num(t140576) * std::cos(({ Value t140575 = element(r_65413, (i_65415 + 2.0)); (num(t140575) * G.RAD6_1878); }))); })), Value(({ Value t140578 = element(r_65413, (i_65415 + 1.0)); (num(t140578) * std::sin(({ Value t140577 = element(r_65413, (i_65415 + 2.0)); (num(t140577) * G.RAD6_1878); }))); }))}; invoke(t140573, NM(2), SITE(95805), t140574, uint32_t(3)); }); });
} }
return o_65414;
}
// function 57851
Value w10488(const Call& c) { (void)c;     Value q2_65913 = c[0]; 
return element(q2_65913, 3.0);
}
// leaf4 62682
Value f10521(double e_66066, double len2_66067, Value col_66068, Value X_66056, Value Y_66057, Value P15_66050) { 
double u_66069 = (M_PI * e_66066); Value up6_66070 = Value(array()); Value lo_66071 = Value(array());
{ double k_66072 = 0.0;
for (; (k_66072 <= 6.0); (k_66072 = (k_66072 + 1.0))) {
{
double v_66073 = (k_66072 / 6.0); Value x_66074 = add(X_66056, Value(((std::cos(u_66069) * len2_66067) * v_66073))); double y_66075 = (num(add(Y_66057, Value((((std::sin(u_66069) * len2_66067) * v_66073) * 0.92)))) - ((0.95 * v_66073) * v_66073)); double w_66076 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_66073 * 0.9))))), 0.7));
(void)({ const Value t141943 = up6_66070; ({ const Value t141944[] = {listed({x_66074, Value((y_66075 + (w_66076 * 0.45)))})}; invoke(t141943, NM(2), SITE(96658), t141944, uint32_t(1)); }); });
(void)({ const Value t141945 = lo_66071; ({ const Value t141946[] = {listed({x_66074, Value((y_66075 - (w_66076 * 0.75)))})}; invoke(t141945, NM(1015), SITE(96659), t141946, uint32_t(1)); }); });
}
} }
(void)({ const Value t141947 = P15_66050; ({ const Value t141948[] = {({ Arr* t141949 = array(2); spread(t141949, up6_66070); spread(t141949, lo_66071); Value{t141949}; }), ({ const Value t141950 = get(P15_66050, NM(1029), SITE(96660)); ({ const Value t141951[] = {col_66068, Value(0.35)}; invoke(t141950, NM(309), SITE(96661), t141951, uint32_t(2)); }); }), Value(false)}; invoke(t141947, NM(274), SITE(96662), t141948, uint32_t(3)); }); });
return undefined;
}
// r 62829
Value w10533(const Call& c) { (void)c;   const Value T5_66176 = c.fn->held_()[0]; const Value e_66177 = c.fn->held_()[1];  Value n3_66179 = c[0]; 
return (equal(n3_66179, Value(3.0)) ? ({ Value t142230 = ({ const Value t142228 = T5_66176; ({ const Value t142229[] = {Value(3.0)}; invoke(t142228, NM(157), SITE(96804), t142229, uint32_t(1)); }); }); add(t142230, Value((num(e_66177) * 0.5))); }) : ({ const Value t142231 = T5_66176; ({ const Value t142232[] = {n3_66179}; invoke(t142231, NM(157), SITE(96805), t142232, uint32_t(1)); }); }));
}
// cograil 62967
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value K_66240 = c[0]; Value i_66241 = c[1]; Value T5_66242 = c[2]; 
Value R4_66243 = ({ const Value t142457[] = {K_66240}; call(G.river3_2012, undefined, t142457, uint32_t(1)); }); Value z0_66244 = (truthy(R4_66243) ? Value(Jmax(300.0, num(add(({ const Value t142458[] = {get(K_66240, NM(149), SITE(96944)), get(i_66241, NM(78), SITE(96945))}; call(G.far2_542, undefined, t142458, uint32_t(2)); }), Value(26.0))))) : get(i_66241, NM(138), SITE(96946))); double d_66245 = (less(({ const Value t142459 = T5_66242; ({ const Value t142460[] = {Value(1.0)}; invoke(t142459, NM(157), SITE(96947), t142460, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66246 = 26.0; Value l_66248 = Value(array());
Value head6_66249 = null;
{ double e_66258 = 0.0;
for (; (e_66258 <= n3_66246); (e_66258 = (e_66258 + 1.0))) {
(void)({ const Value t142462 = l_66248; ({ const Value t142463[] = {f10542(Value((e_66258 / n3_66246)), z0_66244, i_66241, d_66245, K_66240)}; invoke(t142462, NM(2), SITE(96948), t142463, uint32_t(1)); }); });
} }
const Value t142464 = K_66240; needObject(t142464); Value c2_66250 = get(t142464, NM(159), SITE(96949));
double top3_66251 = 1000000000.0; bool on13_66252 = false;
(void)({ const Value t142465 = c2_66250; invoke(t142465, NM(179), SITE(96950), nullptr, uint32_t(0)); });
for (Walk t142466(l_66248); t142466.next();) { const Value t142467 = listOf(t142466.now()); Value x_66259 = element(t142467, 0.0); Value y_66260 = element(t142467, 1.0);
{
if (less(y_66260, Value((top3_66251 + 0.5)), 0)) {
{
(void)({ const Value t142468 = c2_66250; const Value t142469 = element(t142468, (on13_66252 ? TX(116) : TX(117))); ({ const Value t142470[] = {x_66259, y_66260}; call(t142469, t142468, t142470, uint32_t(2)); }); });
(void)(on13_66252 = true);
(void)(head6_66249 = ({ const Value t142471 = l_66248; ({ const Value t142472[] = {Value(function(w10543, "", 1, {x_66259}, 2))}; invoke(t142471, NM(380), SITE(96951), t142472, uint32_t(1)); }); }));
(void)(top3_66251 = Jmin(top3_66251, num(y_66260)));
}
} else {
(void)(on13_66252 = false);
}
}
}
if ((({ Value t142473 = element(element(l_66248, 0.0), 1.0); (num(t142473) - top3_66251); }) < 14.0)) {
return undefined;
}
(void)({ const Value t142476 = ({ const Value t142474 = T5_66242; ({ const Value t142475[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t142474, NM(269), SITE(96952), t142475, uint32_t(1)); }); }); set(c2_66250, NM(178), t142476, SITE(96953)); t142476; });
(void)({ const double t142477 = 1.6; set(c2_66250, NM(182), Value(t142477), SITE(96954)); t142477; });
(void)({ const Value t142478 = c2_66250; invoke(t142478, NM(183), SITE(96955), nullptr, uint32_t(0)); });
if (truthy(head6_66249)) {
{
Value P15_66262 = ({ Value t142480 = ({ Obj* t142479 = object(4); copyInto(t142479, T5_66242); t142479->put(NM(113), element(head6_66249, 0.0)); t142479->put(NM(8), element(head6_66249, 1.0)); t142479->put(NM(264), Value(Jmax(num(element(head6_66249, 2.0)), 0.5))); Value{t142479}; }); f139(K_66240, t142480, made(SHAPE(210), {Value(d_66245)})); });
(void)({ const Value t142481 = P15_66262; ({ const Value t142482[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t142481, NM(95), SITE(96956), t142482, uint32_t(9)); }); });
(void)({ const Value t142483 = P15_66262; ({ const Value t142484[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_66241, NM(136), SITE(96957))}; invoke(t142483, NM(283), SITE(96958), t142484, uint32_t(9)); }); });
}
}
double u_66253 = ((std::sin(num(({ double t142485 = (num(get(K_66240, NM(153), SITE(96959))) * 0.035); add(Value(t142485), get(i_66241, NM(136), SITE(96960))); }))) + 1.0) / 2.0);
if ((less(get(K_66240, NM(132), SITE(96961)), Value(7.0), 1) && less(get(K_66240, NM(132), SITE(96962)), Value(21.0), 0))) {
for (Walk t142486(listed({Value((0.04 + (0.92 * u_66253))), Value((0.96 - (0.92 * u_66253)))})); t142486.next();) { Value v_66263 = t142486.now();
{
const Value t142487 = listOf(f10542(v_66263, z0_66244, i_66241, d_66245, K_66240)); Value x_66264 = element(t142487, 0.0); Value y_66265 = element(t142487, 1.0); Value m3_66266 = element(t142487, 2.0); const Value t142488 = listOf(f10542(Value(Jmin(1.0, num(add(v_66263, Value(0.03))))), z0_66244, i_66241, d_66245, K_66240)); Value x2_66267 = element(t142488, 0.0); Value y2_66268 = element(t142488, 1.0);
bool hid_66269 = false;
{ double q2_66273 = 0.0;
for (; ({ double t142490 = q2_66273; (t142490 < (num(v_66263) * n3_66246)); }); (q2_66273 = (q2_66273 + 1.0))) {
if (({ Value t142491 = element(element(l_66248, q2_66273), 1.0); less(t142491, Value((num(y_66265) - 1.0)), 0); })) {
(void)(hid_66269 = true);
}
} }
if (hid_66269) {
continue;
}
double a2_66270 = ({ double t142492 = (num(y2_66268) - num(y_66265)); std::atan2(t142492, (num(x2_66267) - num(x_66264))); }); double W9_66271 = Jmax(6.0, (17.0 * num(m3_66266))); double H6_66272 = Jmax(2.4, (4.0 * num(m3_66266)));
(void)({ const Value t142493 = c2_66250; invoke(t142493, NM(35), SITE(96963), nullptr, uint32_t(0)); });
(void)({ const Value t142494 = c2_66250; ({ const Value t142495[] = {x_66264, Value((num(y_66265) - 0.5))}; invoke(t142494, NM(200), SITE(96964), t142495, uint32_t(2)); }); });
(void)({ const Value t142496 = c2_66250; ({ const Value t142497[] = {Value(((std::fabs(a2_66270) > (M_PI / 2.0)) ? (a2_66270 + M_PI) : a2_66270))}; invoke(t142496, NM(597), SITE(96965), t142497, uint32_t(1)); }); });
(void)({ const Value t142500 = ({ const Value t142498 = T5_66242; ({ const Value t142499[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t142498, NM(269), SITE(96966), t142499, uint32_t(1)); }); }); set(c2_66250, NM(27), t142500, SITE(96967)); t142500; });
(void)({ const Value t142501 = c2_66250; ({ const Value t142502[] = {Value(((-W9_66271) / 2.0)), Value((-H6_66272)), Value(W9_66271), Value(H6_66272)}; invoke(t142501, NM(46), SITE(96968), t142502, uint32_t(4)); }); });
(void)({ const Value t142511 = ({ const Value t142503 = K_66240; ({ const Value t142504[] = {({ const Value t142505 = K_66240; ({ const Value t142506[] = {({ const Value t142507 = get(K_66240, NM(191), SITE(96969)); ({ const Value t142508[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t142507, NM(296), SITE(96970), t142508, uint32_t(1)); }); }), G.WARM4_459, Value((0.8 * num(({ const Value t142509 = get(K_66240, NM(191), SITE(96971)); ({ const Value t142510[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t142509, NM(131), SITE(96972), t142510, uint32_t(4)); }); }))))}; invoke(t142505, NM(263), SITE(96973), t142506, uint32_t(3)); }); })}; invoke(t142503, NM(262), SITE(96974), t142504, uint32_t(1)); }); }); set(c2_66250, NM(27), t142511, SITE(96975)); t142511; });
{ double e_66274 = 0.0;
for (; (e_66274 < 7.0); (e_66274 = (e_66274 + 1.0))) {
(void)({ const Value t142513 = c2_66250; ({ const Value t142514[] = {Value((((-0.45) + (e_66274 * 0.13)) * W9_66271)), Value(((-H6_66272) * 0.8)), Value((W9_66271 * 0.1)), Value((H6_66272 * 0.38))}; invoke(t142513, NM(46), SITE(96976), t142514, uint32_t(4)); }); });
} }
(void)({ const Value t142515 = get(T5_66242, NM(49), SITE(96977)); set(c2_66250, NM(178), t142515, SITE(96978)); t142515; });
(void)({ const double t142516 = 0.7; set(c2_66250, NM(182), Value(t142516), SITE(96979)); t142516; });
(void)({ const Value t142517 = c2_66250; ({ const Value t142518[] = {Value(((-W9_66271) / 2.0)), Value((-H6_66272)), Value(W9_66271), Value(H6_66272)}; invoke(t142517, NM(388), SITE(96980), t142518, uint32_t(4)); }); });
(void)({ const Value t142519 = c2_66250; invoke(t142519, NM(40), SITE(96981), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// matAt2 63491
Value w10580(const Call& c) { (void)c;     Value K_66577 = c[0]; Value z_66578 = c[1]; 
const Value t143413 = K_66577; needObject(t143413); Value css12_66579 = get(t143413, NM(262), SITE(97540)); Value mixc17_66580 = get(t143413, NM(263), SITE(97541)); Value L3_66581 = get(t143413, NM(191), SITE(97542)); double dark5_66582 = (0.5 * (1.0 - num(get(L3_66581, NM(292), SITE(97543))))); Value mat5_66583 = Value(function(w10581, "mat5", 1, {css12_66579, mixc17_66580, K_66577, z_66578, L3_66581, Value(dark5_66582)}, 2));
(void)({ const Value t143414 = Value(function(w10582, "", 1, {K_66577, mat5_66583, css12_66579, mixc17_66580, z_66578, L3_66581, Value(dark5_66582)}, 2)); set(mat5_66583, NM(291), t143414, SITE(97544)); t143414; });
return mat5_66583;
}
// crag 63886
Value w10638(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66817 = c[0]; Value X_66818 = c[1]; Value z_66819 = c[2]; 
return ({ const Value t144048[] = {({ Value t144051 = ({ const Value t144049[] = {sd_66817, Value((1660.0 + double(i32((num(z_66819) / 700.0)) | i32(0.0)))), Value((num(X_66818) / ((num(z_66819) * 0.5) + 320.0)))}; call(G.noise_260, undefined, t144049, uint32_t(3)); }); add(t144051, Value((0.12 * num(({ const Value t144050[] = {sd_66817, Value(1661.0), Value((num(X_66818) / ((num(z_66819) * 0.06) + 40.0)))}; call(G.noise_260, undefined, t144050, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_258, undefined, t144048, uint32_t(3)); });
}
// function 64274
Value w10697(const Call& c) { (void)c;   const double y_67071 = num(c.fn->held_()[0]); const Value k_67072 = c.fn->held_()[1];  Value q2_67075 = c[0]; Value e_67076 = c[1]; 
return Value((less(Value(y_67071), element(q2_67075, 0.0), 3) && less(Value(y_67071), element(element(k_67072, add(e_67076, Value(1.0))), 0.0), 2)));
}
// icerink 64938
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value K_67353 = c[0]; Value q2_67354 = c[1]; Value T5_67355 = c[2]; 
if (!truthy(({ const Value t145032[] = {K_67353}; call(G.snowy3_2110, undefined, t145032, uint32_t(1)); }))) {
return undefined;
}
Value P15_67356 = f139(K_67353, T5_67355, undefined); const Value t145033 = K_67353; needObject(t145033); Value c2_67357 = get(t145033, NM(159), SITE(98564)); Value css12_67358 = get(t145033, NM(262), SITE(98565));
(void)({ const Value t145034 = P15_67356; ({ const Value t145035[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t145036[] = {({ const Value t145037 = K_67353; ({ const Value t145038[] = {get(get(K_67353, NM(191), SITE(98566)), NM(302), SITE(98567)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_67353, NM(191), SITE(98568)), NM(292), SITE(98569))))))}; invoke(t145037, NM(263), SITE(98570), t145038, uint32_t(3)); }); })}; call(css12_67358, undefined, t145036, uint32_t(1)); })}; invoke(t145034, NM(112), SITE(98571), t145035, uint32_t(5)); }); });
(void)({ const Value t145039 = P15_67356; ({ const Value t145040[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t145039, NM(275), SITE(98572), t145040, uint32_t(3)); }); });
{ double e_67359 = 0.0;
for (; (e_67359 < 6.0); (e_67359 = (e_67359 + 1.0))) {
{
Value g_67360 = ({ const Value t145042[] = {K_67353, Value(9.4), add(Value(2.2), ({ const Value t145043 = T5_67355; ({ const Value t145044[] = {Value(e_67359)}; invoke(t145043, NM(157), SITE(98573), t145044, uint32_t(1)); }); })), Value((num(({ const Value t145045 = T5_67355; ({ const Value t145046[] = {Value((e_67359 + 9.0))}; invoke(t145045, NM(157), SITE(98574), t145046, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_466, undefined, t145042, uint32_t(4)); });
(void)({ const Value t145047 = K_67353; ({ const Value t145048[] = {({ Value t145049 = get(q2_67354, NM(78), SITE(98575)); add(t145049, get(g_67360, NM(7), SITE(98576))); }), get(q2_67354, NM(138), SITE(98577)), ({ Obj* t145050 = object(6); copyInto(t145050, ({ const Value t145051 = K_67353; ({ const Value t145052[] = {({ Value t145053 = get(q2_67354, NM(140), SITE(98578)); add(t145053, Value(e_67359)); })}; invoke(t145051, NM(378), SITE(98579), t145052, uint32_t(1)); }); })); t145050->put(NM(141), Value((std::sin(({ double t145054 = (num(get(K_67353, NM(153), SITE(98580))) * 2.0); (t145054 + e_67359); })) * 0.8))); t145050->put(NM(144), get(g_67360, NM(144), SITE(98581))); t145050->put(NM(103), Value(3.0)); t145050->put(NM(104), ({ Value t145055 = listed({TX(6711), TX(7521), TX(6751)}); element(t145055, Jmod(e_67359, 3.0)); })); t145050->put(NM(163), Value(((Jmod(e_67359, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t145050}; })}; invoke(t145047, NM(156), SITE(98582), t145048, uint32_t(3)); }); });
}
} }
{ double e_67361 = 0.0;
for (; (e_67361 <= 22.0); (e_67361 = (e_67361 + 1.0))) {
(void)({ const Value t145057 = P15_67356; ({ const Value t145058[] = {Value(((-11.0) + e_67361)), Value((3.6 - (0.4 * Jpow(std::sin((((e_67361 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_67361, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t145057, NM(286), SITE(98583), t145058, uint32_t(6)); }); });
} }
(void)({ c2_67357; undefined; });
return undefined;
}
// function 65200
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value e_67430 = c[0]; 
return ({ const Value t145195 = ({ const Value t145194[] = {e_67430}; call(G.day3_2121, undefined, t145194, uint32_t(1)); }); !truthy(t145195) ? t145195 : Value(less(get(get(e_67430, NM(150), SITE(98659)), NM(42), SITE(98660)), Value(1300.0), 1)); });
}
// neonText 65521
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value K_67561 = c[0]; Value P15_67562 = c[1]; Value t_67563 = c[2]; Value a2_67564 = c[3]; Value b_67565 = c[4]; Value h4_67566 = c[5]; Value col_67567 = c[6]; Value t145510 = c[7]; if (t145510.undef()) t145510 = Value(1.0); Value on13_67568 = t145510; Value t145511 = c[8]; if (t145511.undef()) t145511 = TX(11); Value al_67569 = t145511; 
double n3_67570 = (num(get(get(K_67561, NM(191), SITE(98855)), NM(223), SITE(98856))) * num(on13_67568)); const Value t145512 = K_67561; needObject(t145512); Value c2_67571 = get(t145512, NM(159), SITE(98857));
if (((num(h4_67566) * num(get(P15_67562, NM(264), SITE(98858)))) < 3.4)) {
return undefined;
}
(void)({ const Value t145515 = ({ const Value t145513 = K_67561; ({ const Value t145514[] = {Value((num(h4_67566) * num(get(P15_67562, NM(264), SITE(98859))))), Value(700.0)}; invoke(t145513, NM(311), SITE(98860), t145514, uint32_t(2)); }); }); set(c2_67571, NM(26), t145515, SITE(98861)); t145515; });
(void)({ const Value t145516 = al_67569; set(c2_67571, NM(31), t145516, SITE(98862)); t145516; });
Value q2_67572 = ({ const Value t145517[] = {Value(n3_67570), Value(0.02), Value(0.4)}; call(G.ease_258, undefined, t145517, uint32_t(3)); });
if ((n3_67570 > 0.02)) {
{
(void)({ const Value t145520 = ({ const Value t145518 = K_67561; ({ const Value t145519[] = {col_67567, Value((0.3 * n3_67570))}; invoke(t145518, NM(262), SITE(98863), t145519, uint32_t(2)); }); }); set(c2_67571, NM(178), t145520, SITE(98864)); t145520; });
(void)({ const double t145521 = 3.0; set(c2_67571, NM(182), Value(t145521), SITE(98865)); t145521; });
(void)({ const Value t145522 = c2_67571; ({ const Value t145523[] = {t_67563, ({ const Value t145524 = P15_67562; ({ const Value t145525[] = {a2_67564}; invoke(t145524, NM(113), SITE(98866), t145525, uint32_t(1)); }); }), ({ const Value t145526 = P15_67562; ({ const Value t145527[] = {b_67565}; invoke(t145526, NM(270), SITE(98867), t145527, uint32_t(1)); }); })}; invoke(t145522, NM(1804), SITE(98868), t145523, uint32_t(3)); }); });
}
}
(void)({ const Value t145540 = ({ const Value t145528 = K_67561; ({ const Value t145529[] = {({ const Value t145530 = K_67561; ({ const Value t145531[] = {({ const Value t145532 = K_67561; ({ const Value t145533[] = {({ const Value t145534 = get(K_67561, NM(191), SITE(98869)); ({ const Value t145535[] = {({ const Value t145536 = K_67561; ({ const Value t145537[] = {col_67567, G.WHITE10_2137, Value(0.3)}; invoke(t145536, NM(263), SITE(98870), t145537, uint32_t(3)); }); })}; invoke(t145534, NM(296), SITE(98871), t145535, uint32_t(1)); }); }), get(get(K_67561, NM(191), SITE(98872)), NM(79), SITE(98873)), Value(0.15)}; invoke(t145532, NM(263), SITE(98874), t145533, uint32_t(3)); }); }), ({ const Value t145538 = K_67561; ({ const Value t145539[] = {col_67567, G.WHITE10_2137, Value(0.45)}; invoke(t145538, NM(263), SITE(98875), t145539, uint32_t(3)); }); }), q2_67572}; invoke(t145530, NM(263), SITE(98876), t145531, uint32_t(3)); }); }), Value((1.0 - ((num(q2_67572) * 0.7) * (1.0 - n3_67570))))}; invoke(t145528, NM(262), SITE(98877), t145529, uint32_t(2)); }); }); set(c2_67571, NM(27), t145540, SITE(98878)); t145540; });
(void)({ const Value t145541 = c2_67571; ({ const Value t145542[] = {t_67563, ({ const Value t145543 = P15_67562; ({ const Value t145544[] = {a2_67564}; invoke(t145543, NM(113), SITE(98879), t145544, uint32_t(1)); }); }), ({ const Value t145545 = P15_67562; ({ const Value t145546[] = {b_67565}; invoke(t145545, NM(270), SITE(98880), t145546, uint32_t(1)); }); })}; invoke(t145541, NM(33), SITE(98881), t145542, uint32_t(3)); }); });
(void)({ const Value t145547 = TX(13); set(c2_67571, NM(31), t145547, SITE(98882)); t145547; });
(void)({ const double t145548 = 1.0; set(c2_67571, NM(182), Value(t145548), SITE(98883)); t145548; });
return undefined;
}
// saguaro 65561
Value w10825(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67600 = c[0]; 
Value m3_67601 = listed({({ const Value t145568[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2153, undefined, t145568, uint32_t(4)); })}); double n3_67602 = (1.0 + double(i32((num(({ const Value t145569[] = {s2_67600, Value(1.0)}; call(G.hash_259, undefined, t145569, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_67603 = 0.0;
for (; (i_67603 < n3_67602); (i_67603 = (i_67603 + 1.0))) {
{
double d_67604 = (truthy(double(i32(i_67603) & i32(1.0))) ? 1.0 : (-1.0)); double y_67605 = (0.3 + (0.26 * num(({ const Value t145571[] = {s2_67600, Value(i_67603), Value(2.0)}; call(G.hash_259, undefined, t145571, uint32_t(3)); })))); double r_67606 = (0.1 + (0.05 * num(({ const Value t145572[] = {s2_67600, Value(i_67603), Value(3.0)}; call(G.hash_259, undefined, t145572, uint32_t(3)); })))); double top3_67607 = Jmin(0.94, ((y_67605 + 0.22) + (0.3 * num(({ const Value t145573[] = {s2_67600, Value(i_67603), Value(4.0)}; call(G.hash_259, undefined, t145573, uint32_t(3)); }))))); double w_67608 = 0.031;
(void)({ const Value t145574 = m3_67601; ({ const Value t145575[] = {listed({listed({Value(0.0), Value((y_67605 - w_67608))}), listed({Value(((d_67604 * r_67606) * 0.7)), Value((y_67605 - w_67608))}), listed({Value((d_67604 * (r_67606 + w_67608))), Value((y_67605 + 0.06))}), listed({Value((d_67604 * (r_67606 + w_67608))), Value((top3_67607 - w_67608))}), listed({Value((d_67604 * (r_67606 + (w_67608 * 0.6)))), Value(top3_67607)}), listed({Value((d_67604 * (r_67606 - (w_67608 * 0.6)))), Value(top3_67607)}), listed({Value((d_67604 * (r_67606 - w_67608))), Value((top3_67607 - w_67608))}), listed({Value((d_67604 * (r_67606 - w_67608))), Value((y_67605 + 0.07))}), listed({Value(((d_67604 * r_67606) * 0.5)), Value((y_67605 + w_67608))}), listed({Value(0.0), Value((y_67605 + w_67608))})})}; invoke(t145574, NM(2), SITE(98892), t145575, uint32_t(1)); }); });
}
} }
return ({ const Value t145576[] = {m3_67601}; call(G.many_2150, undefined, t145576, uint32_t(1)); });
}
// creosote 65633
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67662 = c[0]; 
Value m3_67663 = Value(array());
{ double i_67664 = 0.0;
for (; (i_67664 < 9.0); (i_67664 = (i_67664 + 1.0))) {
{
double a2_67665 = ({ double t145646 = ((-1.05) + ((2.1 * i_67664) / 8.0)); (t145646 + (0.14 * (num(({ const Value t145645[] = {s2_67662, Value(i_67664)}; call(G.hash_259, undefined, t145645, uint32_t(2)); })) - 0.5))); }); double L3_67666 = (0.7 + (0.3 * num(({ const Value t145647[] = {s2_67662, Value(i_67664), Value(2.0)}; call(G.hash_259, undefined, t145647, uint32_t(3)); })))); double x_67667 = (std::sin(a2_67665) * L3_67666); double y_67668 = (std::cos(a2_67665) * L3_67666);
(void)({ const Value t145648 = m3_67663; ({ const Value t145649[] = {({ const Value t145650[] = {Value(0.0), Value(0.0), Value((x_67667 * 0.9)), Value((y_67668 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_2152, undefined, t145650, uint32_t(6)); })}; invoke(t145648, NM(2), SITE(98906), t145649, uint32_t(1)); }); });
for (Walk t145651(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t145651.next();) { const Value t145652 = listOf(t145651.now()); Value u_67669 = element(t145652, 0.0); Value r_67670 = element(t145652, 1.0);
(void)({ const Value t145653 = m3_67663; ({ const Value t145654[] = {({ const Value t145655[] = {add(s2_67662, Value(i_67664)), Value(({ double t145657 = (x_67667 * num(u_67669)); (t145657 + (0.05 * (num(({ const Value t145656[] = {s2_67662, Value(i_67664), Value(double(i32((5.0 + (num(u_67669) * 9.0))) | i32(0.0)))}; call(G.hash_259, undefined, t145656, uint32_t(3)); })) - 0.5))); })), Value((y_67668 * num(u_67669))), Value((num(r_67670) * (0.8 + (0.5 * num(({ const Value t145658[] = {s2_67662, Value(i_67664), Value(3.0)}; call(G.hash_259, undefined, t145658, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_2159, undefined, t145655, uint32_t(5)); })}; invoke(t145653, NM(2), SITE(98907), t145654, uint32_t(1)); }); });
}
}
} }
return ({ const Value t145659[] = {({ const Value t145660[] = {m3_67663}; call(G.many_2150, undefined, t145660, uint32_t(1)); }), Value(0.8)}; call(G.low3_2151, undefined, t145659, uint32_t(2)); });
}
// function 66969
Value w10947(const Call& c) { (void)c;   const Value a2_68340 = c.fn->held_()[0];  Value e_68341 = c[0]; 
return listed({listed({Value((num(a2_68340) - (std::cos((num(e_68341) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_68341) * 0.785)) * 0.6)))}), listed({add(a2_68340, Value((std::cos((num(e_68341) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_68341) * 0.785)) * 0.6)))})});
}
// function 69129
Value w11097(const Call& c) { (void)c;   const Value K_68866 = c.fn->held_()[0]; const Value z_68868 = c.fn->held_()[1];  Value X_68875 = c[0]; 
return ({ const Value t148677 = get(K_68866, NM(79), SITE(100783)); ({ const Value t148678[] = {X_68875, z_68868}; invoke(t148677, NM(54), SITE(100784), t148678, uint32_t(2)); }); });
}
// function 69207
Value w11108(const Call& c) { (void)c;   const Value R4_68951 = c.fn->held_()[0];  Value p_68955 = c[0]; 
return ({ Arr* t148856 = array(1); spread(t148856, p_68955); const Value t148856r = call(R4_68951, undefined, t148856->a, uint32_t(t148856->n)); keep(t148856); t148856r; });
}
// yoga 70862
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_70009 = c[0]; Value q2_70010 = c[1]; Value T5_70011 = c[2]; 
if ((less(get(get(K_70009, NM(150), SITE(102682)), NM(133), SITE(102683)), Value(0.1), 1) || !truthy(({ const Value t151768[] = {K_70009}; call(G.day7_2321, undefined, t151768, uint32_t(1)); })))) {
return undefined;
}
Value P15_70012 = f139(K_70009, T5_70011, undefined);
{ double e_70013 = 0.0;
for (; (e_70013 < 3.0); (e_70013 = (e_70013 + 1.0))) {
{
(void)({ const Value t151770 = P15_70012; ({ const Value t151771[] = {Value(((-3.6) + (e_70013 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t151772 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t151772, e_70013); }), Value(false)}; invoke(t151770, NM(112), SITE(102684), t151771, uint32_t(6)); }); });
(void)({ const Value t151773[] = {K_70009, q2_70010, Value(((-2.7) + (e_70013 * 2.6))), made(SHAPE(4), {({ Value t151775 = listed({TX(1139), TX(333), TX(7947)}); element(t151775, Jmod(({ double t151774 = e_70013; (t151774 + std::fabs(num(get(q2_70010, NM(140), SITE(102685))))); }), 3.0)); }), Value(1.0)}), Value(e_70013)}; call(G.doer_2324, undefined, t151773, uint32_t(5)); });
}
} }
return undefined;
}
// oldadit 71557
Value w11358(const Call& c) { Globals& G = *now_; (void)c;     Value K_70422 = c[0]; Value q2_70423 = c[1]; Value T5_70424 = c[2]; 
Value P15_70425 = f139(K_70422, T5_70424, undefined);
(void)({ const Value t152775 = P15_70425; ({ const Value t152776[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t152777 = K_70422; ({ const Value t152778[] = {({ const Value t152779 = get(K_70422, NM(191), SITE(103283)); ({ const Value t152780[] = {({ const Value t152785 = ({ Value t152782; t152782 = ({ const Value t152784 = ({ Value t152783 = get(K_70422, NM(399), SITE(103284)); element(t152783, get(get(K_70422, NM(150), SITE(103285)), NM(403), SITE(103286))); }); if (t152784.none()) goto L152781; get(t152784, NM(364), SITE(103287)); }); L152781: t152782; }); truthy(t152785) ? t152785 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t152779, NM(296), SITE(103288), t152780, uint32_t(1)); }); }), Value(0.3)}; invoke(t152777, NM(309), SITE(103289), t152778, uint32_t(2)); }); })}; invoke(t152775, NM(274), SITE(103290), t152776, uint32_t(2)); }); });
(void)({ const Value t152786 = P15_70425; ({ const Value t152787[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t152786, NM(274), SITE(103291), t152787, uint32_t(2)); }); });
(void)({ const Value t152788 = P15_70425; ({ const Value t152789[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T5_70424, NM(264), SITE(103292))))))}; invoke(t152788, NM(275), SITE(103293), t152789, uint32_t(3)); }); });
(void)({ const Value t152790 = P15_70425; ({ const Value t152791[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T5_70424, NM(264), SITE(103294))))))}; invoke(t152790, NM(275), SITE(103295), t152791, uint32_t(3)); }); });
(void)({ const Value t152792[] = {P15_70425, TX(8013), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2328, undefined, t152792, uint32_t(6)); });
(void)({ const Value t152793 = P15_70425; ({ const Value t152794[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t152793, NM(274), SITE(103296), t152794, uint32_t(2)); }); });
if (((less(({ const Value t152795 = T5_70424; ({ const Value t152796[] = {Value(3.0)}; invoke(t152795, NM(157), SITE(103297), t152796, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_70422, NM(191), SITE(103298)), NM(377), SITE(103299)), Value(2.0), 0)) && less(get(get(K_70422, NM(191), SITE(103300)), NM(377), SITE(103301)), Value((-7.0)), 1))) {
{ double e_70426 = 0.0;
for (; (e_70426 < 5.0); (e_70426 = (e_70426 + 1.0))) {
{
double t_70427 = ({ double t152798 = (num(get(K_70422, NM(153), SITE(103302))) * 1.4); (t152798 + (e_70426 * 1.3)); }); double a2_70428 = (2.6 * std::sin(((t_70427 * 0.7) + e_70426))); double b_70429 = ((3.0 + (1.6 * std::sin(t_70427))) + (e_70426 * 0.5)); double f3_70430 = (0.2 * std::sin(({ double t152799 = (num(get(K_70422, NM(153), SITE(103303))) * 16.0); (t152799 + e_70426); })));
(void)({ const Value t152800 = P15_70425; ({ const Value t152801[] = {listed({listed({Value((a2_70428 - 0.32)), Value((b_70429 + f3_70430))}), listed({Value(a2_70428), Value(b_70429)}), listed({Value((a2_70428 + 0.32)), Value((b_70429 + f3_70430))}), listed({Value(a2_70428), Value((b_70429 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t152800, NM(274), SITE(103304), t152801, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// prairiedogs 71629
Value w11365(const Call& c) { Globals& G = *now_; (void)c;     Value K_70469 = c[0]; Value q2_70470 = c[1]; Value T5_70471 = c[2]; 
Value P15_70472 = f139(K_70469, T5_70471, undefined); Value hide_70473 = ({ const Value t152883[] = {Value(std::sin(num(({ double t152884 = (num(get(K_70469, NM(153), SITE(103353))) * 0.17); add(Value(t152884), get(q2_70470, NM(140), SITE(103354))); })))), Value(0.86), Value(0.95)}; call(G.ease_258, undefined, t152883, uint32_t(3)); });
{ double e_70474 = 0.0;
for (; (e_70474 < 6.0); (e_70474 = (e_70474 + 1.0))) {
{
Value a2_70475 = ({ double t152888 = ((e_70474 - 2.5) * 1.7); add(Value(t152888), ({ const Value t152886 = T5_70471; ({ const Value t152887[] = {Value(e_70474)}; invoke(t152886, NM(157), SITE(103355), t152887, uint32_t(1)); }); })); }); bool up6_70476 = (std::sin(({ double t152889 = (num(get(K_70469, NM(153), SITE(103356))) * 0.3); (t152889 + (e_70474 * 2.0)); })) > 0.3);
(void)({ const Value t152890 = P15_70472; ({ const Value t152891[] = {listed({listed({Value((num(a2_70475) - 0.6)), Value(0.0)}), listed({Value((num(a2_70475) - 0.25)), Value(0.2)}), listed({add(a2_70475, Value(0.25)), Value(0.2)}), listed({add(a2_70475, Value(0.6)), Value(0.0)})}), ({ const Value t152892 = K_70469; ({ const Value t152893[] = {({ const Value t152894 = get(K_70469, NM(191), SITE(103357)); ({ const Value t152895[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t152894, NM(296), SITE(103358), t152895, uint32_t(1)); }); }), Value(0.5)}; invoke(t152892, NM(309), SITE(103359), t152893, uint32_t(2)); }); })}; invoke(t152890, NM(274), SITE(103360), t152891, uint32_t(2)); }); });
if ((less(hide_70473, Value(0.5), 0) || (e_70474 == 1.0))) {
(void)({ const Value t152896 = K_70469; ({ const Value t152897[] = {((up6_70476 || (e_70474 == 1.0)) ? TX(6660) : TX(836)), add(add(get(q2_70470, NM(78), SITE(103361)), a2_70475), Value(0.1)), get(q2_70470, NM(138), SITE(103362)), made(SHAPE(1758), {Value((truthy(double(i32(e_70474) & i32(1.0))) ? 1.0 : (-1.0))), TX(8020), Value(0.72), Value(({ Value t152900 = element(({ const Value t152898 = T5_70471; ({ const Value t152899[] = {add(get(q2_70470, NM(78), SITE(103363)), a2_70475)}; invoke(t152898, NM(54), SITE(103364), t152899, uint32_t(1)); }); }), 1.0); (num(t152900) - (0.14 * num(get(T5_70471, NM(264), SITE(103365))))); }))})}; invoke(t152896, NM(986), SITE(103366), t152897, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// people4 71861
Value w11394(const Call& c) { (void)c;     Value K_70624 = c[0]; Value i_70625 = c[1]; Value z_70626 = c[2]; Value l_70627 = c[3]; 
if (((less(get(get(K_70624, NM(150), SITE(103624)), NM(133), SITE(103625)), Value(0.3), 1) && !truthy(get(({ Value t153295 = get(K_70624, NM(399), SITE(103626)); element(t153295, get(K_70624, NM(400), SITE(103627))); }), NM(129), SITE(103628)))) || (less(get(get(K_70624, NM(191), SITE(103629)), NM(377), SITE(103630)), Value((-6.0)), 0) && !truthy(get(({ Value t153296 = get(K_70624, NM(399), SITE(103631)); element(t153296, get(K_70624, NM(400), SITE(103632))); }), NM(129), SITE(103633)))))) {
return undefined;
}
(void)({ const Value t153297 = l_70627; ({ const Value t153298[] = {Value(function(w11395, "", 2, {K_70624, i_70625, z_70626}, 2))}; invoke(t153297, NM(21), SITE(103634), t153298, uint32_t(1)); }); });
return undefined;
}
// thorn 73382
Value w11512(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t154820[] = {Value(6.0), G.thorn_2381}; call(G.set6_2371, undefined, t154820, uint32_t(2)); });
}
// table6 73703
Value w11559(const Call& c) { (void)c;     Value K_71467 = c[0]; Value P15_71468 = c[1]; Value T5_71469 = c[2]; Value x_71470 = c[3]; Value w_71471 = c[4]; Value wood4_71472 = c[5]; 
(void)({ const Value t155009 = P15_71468; ({ const Value t155010[] = {Value((num(x_71470) - (num(w_71471) / 2.0))), Value(0.62), w_71471, Value(0.1), wood4_71472}; invoke(t155009, NM(112), SITE(104525), t155010, uint32_t(5)); }); });
(void)({ const Value t155011 = P15_71468; ({ const Value t155012[] = {listed({listed({listed({Value(((num(x_71470) - (num(w_71471) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_71470) - (num(w_71471) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_71470, Value((num(w_71471) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_71470, Value((num(w_71471) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_71472, Value(Jmax(1.2, (0.08 * num(get(P15_71468, NM(264), SITE(104526))))))}; invoke(t155011, NM(275), SITE(104527), t155012, uint32_t(3)); }); });
return undefined;
}
// goats 73978
Value w11620(const Call& c) { Globals& G = *now_; (void)c;     Value K_71739 = c[0]; Value q2_71740 = c[1]; Value T5_71741 = c[2]; 
(void)({ const Value t155585 = K_71739; ({ const Value t155586[] = {q2_71740, TX(789), made(SHAPE(1308), {({ const Value t155587[] = {T5_71741, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2416, undefined, t155587, uint32_t(4)); }), Value(11.0)})}; invoke(t155585, NM(1482), SITE(104887), t155586, uint32_t(3)); }); });
if (less(({ const Value t155588 = T5_71741; ({ const Value t155589[] = {Value(5.0)}; invoke(t155588, NM(157), SITE(104888), t155589, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t155590[] = {K_71739, ({ const Value t155591[] = {K_71739, get(q2_71740, NM(140), SITE(104889)), Value((-0.6))}; call(G.day10_2398, undefined, t155591, uint32_t(3)); }), Value(function(w11621, "", 0, {K_71739, q2_71740}, 2))}; call(G.show_2400, undefined, t155590, uint32_t(3)); });
}
return undefined;
}
// function 74888
Value w11723(const Call& c) { (void)c;     Value a2_72324 = c[0]; 
return listed({listed({a2_72324, Value(0.0)}), listed({a2_72324, Value(4.4)})});
}
// bloom 76374
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value P15_72944 = c[0]; Value s2_72945 = c[1]; Value x_72946 = c[2]; Value y_72947 = c[3]; Value rx_72948 = c[4]; Value ry_72949 = c[5]; Value a2_72950 = c[6]; Value b_72951 = c[7]; 
{ double e_72952 = 0.0;
for (; (e_72952 < 11.0); (e_72952 = (e_72952 + 1.0))) {
{
Value q2_72953 = ({ double t159266 = (e_72952 * 2.4); add(Value(t159266), ({ const Value t159265[] = {s2_72945, Value(e_72952)}; call(G.hash_259, undefined, t159265, uint32_t(2)); })); }); double d_72954 = std::sqrt(((e_72952 + 0.5) / 11.0)); double k_72955 = (0.24 + (0.14 * num(({ const Value t159267[] = {s2_72945, Value(e_72952), Value(3.0)}; call(G.hash_259, undefined, t159267, uint32_t(3)); }))));
(void)({ const Value t159268 = P15_72944; ({ const Value t159269[] = {({ const Value t159270[] = {add(s2_72945, Value(e_72952)), add(x_72946, Value((((std::cos(num(q2_72953)) * num(rx_72948)) * d_72954) * 0.86))), add(y_72947, Value((((std::sin(num(q2_72953)) * num(ry_72949)) * d_72954) * 0.86))), Value((num(rx_72948) * k_72955)), Value(((num(ry_72949) * k_72955) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2506, undefined, t159270, uint32_t(7)); }), (truthy(Jmod(e_72952, 3.0)) ? a2_72950 : b_72951), Value(false)}; invoke(t159268, NM(274), SITE(107277), t159269, uint32_t(3)); }); });
}
} }
return undefined;
}
// banana2 76430
Value w11888(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73003 = c[0]; 
Value m3_73004 = Value(array()); double n3_73005 = (2.0 + double(i32((num(({ const Value t159332[] = {s2_73003, Value(1.0)}; call(G.hash_259, undefined, t159332, uint32_t(2)); })) * 2.0)) | i32(0.0)));
{ double q2_73007 = 0.0;
for (; (q2_73007 < n3_73005); (q2_73007 = (q2_73007 + 1.0))) {
{
double x_73008 = ((q2_73007 - ((n3_73005 - 1.0) / 2.0)) * 0.3); double h4_73009 = (0.42 + (0.16 * num(({ const Value t159334[] = {s2_73003, Value(q2_73007), Value(2.0)}; call(G.hash_259, undefined, t159334, uint32_t(3)); }))));
(void)({ const Value t159335 = m3_73004; ({ const Value t159336[] = {({ const Value t159337[] = {Value((x_73008 * 0.7)), Value(0.0), Value(x_73008), Value(h4_73009), Value(0.05), Value(0.035)}; call(G.stick3_2503, undefined, t159337, uint32_t(6)); })}; invoke(t159335, NM(2), SITE(107293), t159336, uint32_t(1)); }); });
{ double i_73010 = 0.0;
for (; (i_73010 < 6.0); (i_73010 = (i_73010 + 1.0))) {
{
Value a2_73011 = ({ Value t159341 = ({ const Value t159339[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_73010 / 5.0))}; call(G.mix3_256, undefined, t159339, uint32_t(3)); }); add(t159341, Value((0.2 * (num(({ const Value t159340[] = {s2_73003, Value(q2_73007), Value(i_73010)}; call(G.hash_259, undefined, t159340, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159342 = m3_73004; ({ const Value t159343[] = {({ const Value t159344[] = {Value(x_73008), Value(h4_73009), a2_73011, Value((0.42 + (0.12 * num(({ const Value t159345[] = {s2_73003, Value(i_73010), Value((q2_73007 + 5.0))}; call(G.hash_259, undefined, t159345, uint32_t(3)); }))))), Value((0.16 + (0.14 * std::fabs(std::cos(num(a2_73011)))))), Value(0.1), Value(0.0)}; call(G.frond_2507, undefined, t159344, uint32_t(7)); })}; invoke(t159342, NM(2), SITE(107294), t159343, uint32_t(1)); }); });
}
} }
}
} }
Value g_73006 = ({ const Value t159346[] = {m3_73004}; call(G.many3_2502, undefined, t159346, uint32_t(1)); });
(void)({ const Value t159347 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.52)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.46)), Value(0.82)}), listed({Value((-0.1)), Value(0.66)}), listed({Value(0.02), Value(1.0)}), listed({Value(0.14), Value(0.68)}), listed({Value(0.46), Value(0.88)}), listed({Value(0.28), Value(0.52)}), listed({Value(0.56), Value(0.34)}), listed({Value(0.05), Value(0.0)})}); set(g_73006, NM(362), t159347, SITE(107295)); t159347; });
return g_73006;
}
// kmstone 78130
Value w11995(const Call& c) { Globals& G = *now_; (void)c;     Value K_73807 = c[0]; Value q2_73808 = c[1]; Value T5_73809 = c[2]; 
const Value t161665 = T5_73809; needObject(t161665); Value m3_73810 = get(t161665, NM(264), SITE(108733)); Value P15_73811 = ({ const Value t161666[] = {K_73807, get(T5_73809, NM(7), SITE(108734)), get(T5_73809, NM(8), SITE(108735)), m3_73810, get(T5_73809, NM(268), SITE(108736))}; call(G.pen5_2492, undefined, t161666, uint32_t(5)); }); Value f3_73812 = get(T5_73809, NM(181), SITE(108737)); double km_73813 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_73808, NM(78), SITE(108738))) / 1000.0))), 98.0));
(void)({ const Value t161667 = T5_73809; ({ const Value t161668[] = {get(T5_73809, NM(7), SITE(108739)), get(T5_73809, NM(8), SITE(108740)), Value(0.4)}; invoke(t161667, NM(340), SITE(108741), t161668, uint32_t(3)); }); });
(void)({ const double t161669 = 1.0; set(get(K_73807, NM(159), SITE(108742)), NM(182), Value(t161669), SITE(108743)); t161669; });
(void)({ const Value t161670 = P15_73811; ({ const Value t161671[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t161672[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_73812, undefined, t161672, uint32_t(1)); })}; invoke(t161670, NM(512), SITE(108744), t161671, uint32_t(2)); }); });
(void)({ const Value t161673 = P15_73811; ({ const Value t161674[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t161675[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_73812, undefined, t161675, uint32_t(1)); })}; invoke(t161673, NM(512), SITE(108745), t161674, uint32_t(2)); }); });
(void)({ const Value t161676 = P15_73811; ({ const Value t161677[] = {Value(toStr(Value(km_73813))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t161678 = K_73807; ({ const Value t161679[] = {G.BLACK11_2484, Value(0.8)}; invoke(t161678, NM(262), SITE(108746), t161679, uint32_t(2)); }); })}; invoke(t161676, NM(39), SITE(108747), t161677, uint32_t(5)); }); });
if (less(({ const Value t161680 = T5_73809; ({ const Value t161681[] = {Value(1.0)}; invoke(t161680, NM(157), SITE(108748), t161681, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_73814 = 0.0;
for (; (e_73814 < 5.0); (e_73814 = (e_73814 + 1.0))) {
{
double a2_73815 = (0.34 + (e_73814 * 0.07)); double h4_73816 = (0.16 + (0.2 * num(({ const Value t161683[] = {get(q2_73808, NM(140), SITE(108749)), Value(e_73814)}; call(G.hash_259, undefined, t161683, uint32_t(2)); })))); double s2_73817 = ((e_73814 - 2.0) * 0.05);
(void)({ const Value t161684 = P15_73811; ({ const Value t161685[] = {listed({listed({Value((a2_73815 - 0.025)), Value(0.0)}), listed({Value((a2_73815 + s2_73817)), Value(h4_73816)}), listed({Value((a2_73815 + 0.025)), Value(0.0)})}), ({ const Value t161686[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_73812, undefined, t161686, uint32_t(1)); }), Value(false)}; invoke(t161684, NM(274), SITE(108750), t161685, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// top3 78478
double f12024(double a2_74096) { 
double u_74097 = ((a2_74096 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_74097) * (1.0 - u_74097)));
}
// hallgate 79791
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_74454 = c[0]; Value i_74455 = c[1]; Value T5_74456 = c[2]; 
Value P15_74457 = ({ const Value t163414[] = {K_74454, i_74455, T5_74456}; call(G.PT_2570, undefined, t163414, uint32_t(3)); }); const Value t163415 = T5_74456; needObject(t163415); Value r_74458 = get(t163415, NM(157), SITE(109908)); Value wall5_74459 = ({ const Value t163416 = T5_74456; ({ const Value t163417[] = {({ Value t163419 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t163419, double(i32((num(({ const Value t163418[] = {Value(1.0)}; call(r_74458, undefined, t163418, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163416, NM(269), SITE(109909), t163417, uint32_t(1)); }); }); Value green4_74460 = ({ const Value t163420 = T5_74456; ({ const Value t163421[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t163420, NM(269), SITE(109910), t163421, uint32_t(1)); }); }); Value pale2_74461 = ({ const Value t163422 = T5_74456; ({ const Value t163423[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t163422, NM(269), SITE(109911), t163423, uint32_t(1)); }); }); Value dk_74462 = ({ const Value t163424 = K_74454; ({ const Value t163425[] = {({ const Value t163426 = K_74454; ({ const Value t163427[] = {({ const Value t163428 = get(K_74454, NM(191), SITE(109912)); ({ const Value t163429[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t163428, NM(296), SITE(109913), t163429, uint32_t(1)); }); }), G.WARM15_2565, Value((0.5 * num(get(get(K_74454, NM(191), SITE(109914)), NM(223), SITE(109915)))))}; invoke(t163426, NM(263), SITE(109916), t163427, uint32_t(3)); }); })}; invoke(t163424, NM(262), SITE(109917), t163425, uint32_t(1)); }); });
(void)({ const Value t163430 = P15_74457; ({ const Value t163431[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t163432 = T5_74456; ({ const Value t163433[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t163432, NM(269), SITE(109918), t163433, uint32_t(1)); }); })}; invoke(t163430, NM(112), SITE(109919), t163431, uint32_t(5)); }); });
(void)({ const Value t163434 = P15_74457; ({ const Value t163435[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall5_74459}; invoke(t163434, NM(112), SITE(109920), t163435, uint32_t(5)); }); });
(void)({ const Value t163436 = P15_74457; ({ const Value t163437[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall5_74459}; invoke(t163436, NM(112), SITE(109921), t163437, uint32_t(5)); }); });
for (Walk t163438(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t163438.next();) { const Value t163439 = listOf(t163438.now()); Value a2_74464 = element(t163439, 0.0); Value w_74465 = element(t163439, 1.0); Value h4_74466 = element(t163439, 2.0);
{
(void)({ const Value t163440 = P15_74457; ({ const Value t163441[] = {listed({listed({Value((num(a2_74464) - num(w_74465))), Value(0.5)}), listed({Value((num(a2_74464) - num(w_74465))), Value((num(h4_74466) - 0.8))}), listed({Value((num(a2_74464) - num(w_74465))), h4_74466, a2_74464, add(h4_74466, Value(0.1))}), listed({add(a2_74464, w_74465), h4_74466, add(a2_74464, w_74465), Value((num(h4_74466) - 0.8))}), listed({add(a2_74464, w_74465), Value(0.5)})}), dk_74462}; invoke(t163440, NM(512), SITE(109922), t163441, uint32_t(2)); }); });
(void)({ const Value t163442 = P15_74457; ({ const Value t163443[] = {listed({listed({Value(((num(a2_74464) - num(w_74465)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_74464) - num(w_74465)) - 0.3)), Value((num(h4_74466) - 0.7))}), listed({Value(((num(a2_74464) - num(w_74465)) - 0.2)), add(h4_74466, Value(0.5)), a2_74464, add(h4_74466, Value(0.6))}), listed({add(add(a2_74464, w_74465), Value(0.2)), add(h4_74466, Value(0.5)), add(add(a2_74464, w_74465), Value(0.3)), Value((num(h4_74466) - 0.7))}), listed({add(add(a2_74464, w_74465), Value(0.3)), Value(0.5)})}), null, pale2_74461}; invoke(t163442, NM(512), SITE(109923), t163443, uint32_t(3)); }); });
}
}

(void)f12083((-7.6), 4.6, 5.3, 1.5, P15_74457, green4_74460, T5_74456);
(void)f12083(7.6, 4.6, 5.3, 1.5, P15_74457, green4_74460, T5_74456);
(void)f12083(0.0, 6.2, 7.5, 2.0, P15_74457, green4_74460, T5_74456);
(void)({ const Value t163444 = P15_74457; ({ const Value t163445[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t163446 = T5_74456; ({ const Value t163447[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t163446, NM(269), SITE(109924), t163447, uint32_t(1)); }); })}; invoke(t163444, NM(112), SITE(109925), t163445, uint32_t(5)); }); });
(void)({ const Value t163448 = P15_74457; ({ const Value t163449[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t163450 = T5_74456; ({ const Value t163451[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t163450, NM(269), SITE(109926), t163451, uint32_t(1)); }); }), Value(false)}; invoke(t163448, NM(112), SITE(109927), t163449, uint32_t(6)); }); });
for (Walk t163452(listed({Value((-3.4)), Value(3.4)})); t163452.next();) { Value a2_74472 = t163452.now();
(void)({ const Value t163453[] = {K_74454, P15_74457, a2_74472, Value(3.6), get(G.NEON3_2487, NM(24), SITE(109928)), Value(0.5)}; call(G.silk_2588, undefined, t163453, uint32_t(6)); });
}
for (Walk t163454(listed({Value((-1.0)), Value(1.0)})); t163454.next();) { Value d_74473 = t163454.now();
{
(void)({ const Value t163455 = P15_74457; ({ const Value t163456[] = {({ const Value t163457[] = {add(get(i_74455, NM(136), SITE(109929)), d_74473), Value((num(d_74473) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2506, undefined, t163457, uint32_t(7)); }), ({ const Value t163458 = T5_74456; ({ const Value t163459[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t163458, NM(269), SITE(109930), t163459, uint32_t(1)); }); })}; invoke(t163455, NM(274), SITE(109931), t163456, uint32_t(2)); }); });
(void)({ const Value t163460 = P15_74457; ({ const Value t163461[] = {listed({listed({listed({Value((num(d_74473) * 14.4)), Value(0.0)}), listed({Value((num(d_74473) * 14.4)), Value(1.4)})})}), ({ const Value t163462 = T5_74456; ({ const Value t163463[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t163462, NM(269), SITE(109932), t163463, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T5_74456, NM(264), SITE(109933))))))}; invoke(t163460, NM(275), SITE(109934), t163461, uint32_t(3)); }); });
}
}
return undefined;
}
// function 79969
Value w12099(const Call& c) { (void)c;   const Value K_74577 = c.fn->held_()[0]; const Value i_74578 = c.fn->held_()[1];  Value X_74591 = c[0]; 
return ({ const Value t163876 = get(K_74577, NM(79), SITE(110142)); ({ const Value t163877[] = {X_74591, get(i_74578, NM(138), SITE(110143))}; invoke(t163876, NM(54), SITE(110144), t163877, uint32_t(2)); }); });
}
// dry 83361
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value d_76105 = c[0]; 
return Value(((0.3 * num(({ const Value t167862[] = {d_76105}; call(G.green2_2640, undefined, t167862, uint32_t(1)); }))) - 0.08));
}
// function 83706
Value w12387(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76217 = c.fn->held_()[0];   
return ({ const Value t168270[] = {S37_76217, Value(2.6), Value(1.0), made(SHAPE(4), {TX(68), Value((-1.0))})}; call(G.sit_2673, undefined, t168270, uint32_t(4)); });
}
// room3 83714
Value w12390(const Call& c) { (void)c;     Value K_76227 = c[0]; Value X_76228 = c[1]; Value w_76229 = c[2]; 
return ({ const Value t168280 = ({ const Value t168276 = K_76227; ({ const Value t168277[] = {X_76228, add(Value(9.0), w_76229)}; invoke(t168276, NM(331), SITE(112770), t168277, uint32_t(2)); }); }); !truthy(t168280) ? t168280 : Value(!truthy(({ const Value t168278 = get(K_76227, NM(217), SITE(112771)); ({ const Value t168279[] = {Value(function(w12391, "", 1, {X_76228, w_76229}, 2))}; invoke(t168278, NM(56), SITE(112772), t168279, uint32_t(1)); }); }))); });
}
// bank 84124
Value w12453(const Call& c) { Globals& G = *now_; (void)c;     Value sd_76461 = c[0]; Value X_76462 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t168747[] = {sd_76461, Value(1420.0), Value((num(X_76462) / 2600.0))}; call(G.noise_260, undefined, t168747, uint32_t(3)); })))));
}
// species 84705
Value w12468(const Call& c) { (void)c;     Value r_76477 = c[0]; 
return (less(r_76477, Value(0.4), 0) ? listed({TX(8390), Value(8.0), Value(12.0)}) : (less(r_76477, Value(0.6), 0) ? listed({TX(1140), Value(2.6), Value(4.6)}) : (less(r_76477, Value(0.8), 0) ? listed({TX(7669), Value(8.0), Value(14.0)}) : listed({TX(8381), Value(9.0), Value(15.0)}))));
}
// col 85422
Value f12523(Value d_76707, Value css12_76694, Value K_76690, Value L3_76695) { 
return ({ const Value t169229[] = {({ const Value t169230 = K_76690; ({ const Value t169231[] = {({ const Value t169232 = K_76690; ({ const Value t169233[] = {d_76707, ({ const Value t169234 = L3_76695; ({ const Value t169235[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t169234, NM(296), SITE(113262), t169235, uint32_t(1)); }); })}; invoke(t169232, NM(312), SITE(113263), t169233, uint32_t(2)); }); }), get(L3_76695, NM(79), SITE(113264)), Value(0.1)}; invoke(t169230, NM(263), SITE(113265), t169231, uint32_t(3)); }); })}; call(css12_76694, undefined, t169229, uint32_t(1)); });
}
// bonfire 86474
Value w12607(const Call& c) { Globals& G = *now_; (void)c;     Value K_77439 = c[0]; Value q2_77440 = c[1]; Value T5_77441 = c[2]; 
Value P15_77442 = ({ const Value t171553[] = {K_77439, T5_77441}; call(G.small6_2738, undefined, t171553, uint32_t(2)); }); Value t_77443 = get(K_77439, NM(153), SITE(114657)); double f3_77444 = (0.8 + ({ double t171554 = (0.2 * std::sin((num(t_77443) * 9.0))); (t171554 * std::sin((num(t_77443) * 5.3))); }));
(void)({ const Value t171555[] = {K_77439, ({ const Value t171556 = P15_77442; ({ const Value t171557[] = {Value(0.0)}; invoke(t171556, NM(113), SITE(114658), t171557, uint32_t(1)); }); }), ({ const Value t171558 = P15_77442; ({ const Value t171559[] = {Value(0.6)}; invoke(t171558, NM(270), SITE(114659), t171559, uint32_t(1)); }); }), Value((4.4 * num(get(T5_77441, NM(264), SITE(114660))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_77444) * num(get(get(K_77439, NM(191), SITE(114661)), NM(223), SITE(114662)))))}; call(G.glow3_2493, undefined, t171555, uint32_t(6)); });
for (Walk t171560(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t171560.next();) { const Value t171561 = listOf(t171560.now()); Value a2_77445 = element(t171561, 0.0); Value h4_77446 = element(t171561, 1.0); Value col_77447 = element(t171561, 2.0);
(void)({ const Value t171562 = P15_77442; ({ const Value t171563[] = {listed({listed({Value((num(a2_77445) - 0.4)), Value(0.05)}), listed({Value((num(a2_77445) - 0.35)), Value((0.5 * num(h4_77446))), add(a2_77445, Value((0.1 * std::sin(({ double t171564 = (num(t_77443) * 7.0); (t171564 + (num(a2_77445) * 9.0)); }))))), Value(((1.3 * num(h4_77446)) * f3_77444))}), listed({add(a2_77445, Value(0.4)), Value((0.5 * num(h4_77446))), add(a2_77445, Value(0.4)), Value(0.05)})}), ({ const Value t171565 = K_77439; ({ const Value t171566[] = {col_77447, Value(0.92)}; invoke(t171565, NM(262), SITE(114663), t171566, uint32_t(2)); }); }), Value(false)}; invoke(t171562, NM(512), SITE(114664), t171563, uint32_t(3)); }); });
}
(void)({ const Value t171567 = P15_77442; ({ const Value t171568[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t171569 = T5_77441; ({ const Value t171570[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t171569, NM(181), SITE(114665), t171570, uint32_t(1)); }); }), Value(2.0)}; invoke(t171567, NM(275), SITE(114666), t171568, uint32_t(3)); }); });
for (Walk t171571(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t171571.next();) { const Value t171572 = listOf(t171571.now()); Value a2_77448 = element(t171572, 0.0); Value d_77449 = element(t171572, 1.0);
(void)({ const Value t171573 = K_77439; ({ const Value t171574[] = {add(get(q2_77440, NM(78), SITE(114667)), a2_77448), get(q2_77440, NM(138), SITE(114668)), ({ Obj* t171575 = object(4); copyInto(t171575, ({ const Value t171576 = K_77439; ({ const Value t171577[] = {Value(({ double t171578 = (double(i32((num(a2_77448) * 7.0)) | i32(0.0)) + 50.0); (t171578 + double(i32(num(get(q2_77440, NM(140), SITE(114669)))) & i32(7.0))); }))}; invoke(t171576, NM(378), SITE(114670), t171577, uint32_t(1)); }); })); t171575->put(NM(143), TX(969)); t171575->put(NM(581), TX(2064)); t171575->put(NM(144), d_77449); Value{t171575}; })}; invoke(t171573, NM(156), SITE(114671), t171574, uint32_t(3)); }); });
}
return undefined;
}
// season2 87252
Value w12675(const Call& c) { Globals& G = *now_; (void)c;     Value K_77824 = c[0]; 
Value d_77825 = ({ const Value t172726[] = {K_77824}; call(G.doyOf2_2804, undefined, t172726, uint32_t(1)); });
return Value(({ double t172729 = (1.0 - num(({ const Value t172727[] = {d_77825, Value(95.0), Value(112.0)}; call(G.ease_258, undefined, t172727, uint32_t(3)); }))); Jmax(t172729, num(({ const Value t172728[] = {d_77825, Value(285.0), Value(300.0)}; call(G.ease_258, undefined, t172728, uint32_t(3)); }))); }));
}
// N32 89748
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79169 = c[0]; Value k_79170 = c[1]; Value X_79171 = c[2]; Value a2_79172 = c[3]; Value b_79173 = c[4]; Value c2_79174 = c[5]; 
return Value(({ double t176726 = ({ double t176724 = (num(({ const Value t176722[] = {sd_79169, k_79170, Value((num(X_79171) / num(a2_79172)))}; call(G.noise_260, undefined, t176722, uint32_t(3)); })) * 0.6); (t176724 + (num(({ const Value t176723[] = {sd_79169, add(k_79170, Value(40.0)), Value((num(X_79171) / num(b_79173)))}; call(G.noise_260, undefined, t176723, uint32_t(3)); })) * 0.27)); }); (t176726 + (num(({ const Value t176725[] = {sd_79169, add(k_79170, Value(80.0)), Value((num(X_79171) / num(c2_79174)))}; call(G.noise_260, undefined, t176725, uint32_t(3)); })) * 0.13)); }));
}
// function 89959
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value e_79220 = c[0]; 
return ({ const Value t176762 = ({ const Value t176761[] = {e_79220}; call(G.day15_2876, undefined, t176761, uint32_t(1)); }); !truthy(t176762) ? t176762 : Value(less(get(get(e_79220, NM(150), SITE(117638)), NM(134), SITE(117639)), Value(14.0), 1)); });
}
// fresh2 90732
Value w12962(const Call& c) { (void)c;     Value q2_79318 = c[0]; 
return made(SHAPE(1889), {q2_79318, ({ const Value t176863 = get(q2_79318, NM(1619), SITE(117750)); ({ const Value t176864[] = {Value(function(w12963, "", 0, {}, 2))}; invoke(t176863, NM(16), SITE(117751), t176864, uint32_t(1)); }); }), ({ const Value t176865 = get(q2_79318, NM(1619), SITE(117752)); ({ const Value t176866[] = {Value(function(w12964, "", 0, {}, 2))}; invoke(t176865, NM(16), SITE(117753), t176866, uint32_t(1)); }); }), ({ const Value t176867 = global(NM(174), SITE(117754)); ({ const Value t176868[] = {made(SHAPE(12), {get(q2_79318, NM(1620), SITE(117755))}), Value(function(w12965, "", 2, {q2_79318}, 2))}; invoke(t176867, NM(130), SITE(117756), t176868, uint32_t(2)); }); }), ({ const Value t176869[] = {get(q2_79318, NM(1620), SITE(117757))}; construct(global(NM(539), SITE(117758)), t176869, uint32_t(1)); }), ({ const Value t176870[] = {get(q2_79318, NM(1620), SITE(117759))}; construct(global(NM(1070), SITE(117760)), t176870, uint32_t(1)); }), ({ const Value t176871 = get(q2_79318, NM(1619), SITE(117761)); ({ const Value t176872[] = {Value(function(w12966, "", 0, {}, 2))}; invoke(t176871, NM(16), SITE(117762), t176872, uint32_t(1)); }); }), construct(global(NM(422), SITE(117763)), nullptr, uint32_t(0)), ({ const Value t176873[] = {lengthOf(get(q2_79318, NM(1619), SITE(117764)), SITE(117765))}; construct(global(NM(1175), SITE(117766)), t176873, uint32_t(1)); }), ({ const Value t176874[] = {lengthOf(get(q2_79318, NM(1619), SITE(117767)), SITE(117768))}; construct(global(NM(1175), SITE(117769)), t176874, uint32_t(1)); }), Value(array()), Value(0.0), Value(0.0), Value(0.0), ({ const Value t176875[] = {get(q2_79318, NM(1620), SITE(117770))}; construct(global(NM(539), SITE(117771)), t176875, uint32_t(1)); }), Value(0.0)});
}
// function 90968
Value w12971(const Call& c) { (void)c;     Value k_79345 = c[0]; 
return Value(!equal(k_79345, TX(188)));
}
// paint 93151
Value w13186(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_80303 = c.fn->held_()[0]; const Value z_80305 = c.fn->held_()[1]; const double v_80309 = num(c.fn->held_()[2]); const Value name_80302 = c.fn->held_()[3];  Value B13_80310 = c[0]; 
const Value t178906 = B13_80310; needObject(t178906); Value c2_80311 = get(t178906, NM(159), SITE(118913)); double S37_80312 = 20.0; Value P15_80313 = Value(function(w13187, "P15", 1, {B13_80310}, 2));
(void)({ const Value t178907 = c2_80311; invoke(t178907, NM(35), SITE(118914), nullptr, uint32_t(0)); });
(void)({ const Value t178908 = c2_80311; ({ const Value t178909[] = {Value((1.0 / S37_80312)), Value(((-1.0) / S37_80312))}; invoke(t178908, NM(175), SITE(118915), t178909, uint32_t(2)); }); });
(void)({ const Value t178910[] = {made(SHAPE(1927), {c2_80311, Value((S37_80312 * num(z_80305))), Value(0.0), Value(0.0), Value((3.0 + (v_80309 * 2.3))), Value(function(w13188, "PX", 1, {Value(S37_80312)}, 2)), Value(function(w13189, "PY", 1, {Value(S37_80312)}, 2)), made(SHAPE(89), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w13190, "span", 0, {}, 2)), Value(function(w13191, "css", 1, {}, 2)), G.mixc4_2993, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1928), {Value(function(w13192, "height", 0, {}, 2))}), made(SHAPE(1929), {P15_80313, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B13_80310, NM(145), SITE(118916)), Value((1.0 - num(get(B13_80310, NM(145), SITE(118917))))), Value(0.0)})}), made(SHAPE(1930), {Value(function(w13193, "ground", 0, {}, 2)), Value(function(w13194, "a", 0, {}, 2)), Value(function(w13195, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(927), {P15_80313}), Value(0.0), Value((equal(name_80302, TX(2225)) ? (v_80309 * 0.9) : v_80309))}; call(f3_80303, undefined, t178910, uint32_t(5)); });
(void)({ const Value t178911 = c2_80311; invoke(t178911, NM(40), SITE(118918), nullptr, uint32_t(0)); });
return undefined;
}
// start 94341
Value w13221(const Call& c) { Globals& G = *now_; (void)c;     Value w_80372 = c[0]; Value kind3_80373 = c[1]; Value n3_80374 = c[2]; Value view10_80375 = c[3]; 
Value m3_80376 = ({ const Value t178995 = G.kept6_3060; ({ const Value t178996[] = {w_80372}; invoke(t178995, NM(196), SITE(118991), t178996, uint32_t(1)); }); });
if (!truthy(m3_80376)) {
(void)({ const Value t178997 = G.kept6_3060; ({ const Value t178998[] = {w_80372, (m3_80376 = Value(object()))}; invoke(t178997, NM(199), SITE(118992), t178998, uint32_t(2)); }); });
}
Value q2_80377 = element(m3_80376, kind3_80373);
if ((!truthy(q2_80377) || !equal(get(q2_80377, NM(145), SITE(118993)), n3_80374))) {
(void)({ Value t179000 = m3_80376; ({ const Value t178999 = made(SHAPE(407), {n3_80374, view10_80375}); put(t179000, kind3_80373, t178999); t178999; }); });
}
return get(element(m3_80376, kind3_80373), NM(347), SITE(118994));
}
// css 95203
Value w13262(const Call& c) { (void)c;     Value q2_80560 = c[0]; Value t179435 = c[1]; if (t179435.undef()) t179435 = Value(1.0); Value a2_80561 = t179435; 
return glue({TX(94), Value(double(i32(num(element(q2_80560, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80560, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80560, 2.0))) | i32(0.0))), TX(1), a2_80561, TX(22)});
}
// function 96628
Value w13362(const Call& c) { (void)c;   const double R4_81116 = num(c.fn->held_()[0]);  Value u_81120 = c[0]; 
return listed({listed({Value((num(u_81120) * R4_81116)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// relay 96787
Value w13376(const Call& c) { Globals& G = *now_; (void)c;     Value K_81230 = c[0]; Value i_81231 = c[1]; Value T5_81232 = c[2]; 
Value P15_81233 = ({ const Value t181389[] = {K_81230, i_81231, T5_81232}; call(G.begin2_3158, undefined, t181389, uint32_t(3)); }); Value mat5_81234 = ({ const Value t181390[] = {K_81230, T5_81232}; call(G.matOf_3175, undefined, t181390, uint32_t(2)); });
(void)({ const Value t181391 = P15_81233; ({ const Value t181392[] = {f3498(P15_81233, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t181391, NM(275), SITE(120349), t181392, uint32_t(3)); }); });
for (Walk t181393(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t181393.next();) { const Value t181394 = listOf(t181393.now()); Value y_81235 = element(t181394, 0.0); Value a2_81236 = element(t181394, 1.0); Value R4_81237 = element(t181394, 2.0);
(void)({ double t181396 = (less(a2_81236, Value(1.0), 0) ? 2.0 : (-2.0)); f3496(K_81230, P15_81233, t181396, y_81235, R4_81237, a2_81236, ({ const Value t181395[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_81234, undefined, t181395, uint32_t(1)); }), undefined); });
}
(void)({ const Value t181397[] = {K_81230, P15_81233, Value(0.0), Value(53.0)}; call(G.blinker_3176, undefined, t181397, uint32_t(4)); });
(void)({ const Value t181398 = P15_81233; ({ const Value t181399[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t181400[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81234, undefined, t181400, uint32_t(1)); })}; invoke(t181398, NM(112), SITE(120350), t181399, uint32_t(5)); }); });
(void)({ const Value t181401 = P15_81233; ({ const Value t181402[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t181403[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_81234, undefined, t181403, uint32_t(1)); })}; invoke(t181401, NM(112), SITE(120351), t181402, uint32_t(5)); }); });
return undefined;
}
// komainu 99599
Value w13574(const Call& c) { Globals& G = *now_; (void)c;     Value K_82253 = c[0]; Value P15_82254 = c[1]; Value x_82255 = c[2]; Value d_82256 = c[3]; 
Value f3_82257 = ({ const Value t183218 = ({ const Value t183217[] = {K_82253}; call(G.near6_2489, undefined, t183217, uint32_t(1)); }); ({ const Value t183219[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t183218, undefined, t183219, uint32_t(1)); }); });
(void)({ const Value t183220 = P15_82254; ({ const Value t183221[] = {Value((num(x_82255) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_82257}; invoke(t183220, NM(112), SITE(121280), t183221, uint32_t(5)); }); });
(void)({ const Value t183222 = P15_82254; ({ const Value t183223[] = {listed({listed({Value((num(x_82255) - (0.34 * num(d_82256)))), Value(0.9)}), listed({Value((num(x_82255) - (0.4 * num(d_82256)))), Value(1.5)}), listed({Value((num(x_82255) - (0.16 * num(d_82256)))), Value(1.86)}), listed({add(x_82255, Value((0.02 * num(d_82256)))), Value(2.02)}), listed({add(x_82255, Value((0.3 * num(d_82256)))), Value(1.96)}), listed({add(x_82255, Value((0.36 * num(d_82256)))), Value(1.74)}), listed({add(x_82255, Value((0.2 * num(d_82256)))), Value(1.62)}), listed({add(x_82255, Value((0.3 * num(d_82256)))), Value(0.9)})}), f3_82257}; invoke(t183222, NM(274), SITE(121281), t183223, uint32_t(2)); }); });
return undefined;
}
// park3 99888
Value w13586(const Call& c) { Globals& G = *now_; (void)c;     Value K_82326 = c[0]; Value X_82327 = c[1]; Value z_82328 = c[2]; Value k_82329 = c[3]; Value dir_82330 = c[4]; Value seed2_82331 = c[5]; 
Value P15_82332 = get(get(get(get(K_82326, NM(149), SITE(121336)), NM(79), SITE(121337)), NM(627), SITE(121338)), NM(296), SITE(121339)); Value H6_82333 = (less(z_82328, Value(52.0), 0) ? get(get(K_82326, NM(149), SITE(121340)), NM(42), SITE(121341)) : Value(function(w13587, "", 1, {K_82326, z_82328}, 2)));
(void)({ const Value t183353 = K_82326; ({ const Value t183354[] = {made(SHAPE(504), {k_82329, add(Value(900.0), ({ const Value t183355[] = {seed2_82331, Value(500.0)}; call(G.mod2_3278, undefined, t183355, uint32_t(2)); })), X_82327, dir_82330, Value(0.0), ({ const Value t183360 = ({ const Value t183359 = ({ Value t183357; t183357 = ({ const Value t183358 = get(get(get(K_82326, NM(149), SITE(121342)), NM(79), SITE(121343)), NM(3143), SITE(121344)); if (t183358.none()) goto L183356; element(t183358, k_82329); }); L183356: t183357; }); truthy(t183359) ? t183359 : element(made(SHAPE(1962), {Value(3.4), Value(3.4), Value(3.4), Value(4.7), Value(4.4), Value(10.4), Value(6.0), Value(8.3), Value(4.2), Value(4.7), Value(12.0)}), k_82329); }); truthy(t183360) ? t183360 : Value(4.4); }), element(P15_82332, ({ const Value t183361[] = {Value((num(seed2_82331) * 7.0)), lengthOf(P15_82332, SITE(121345))}; call(G.mod2_3278, undefined, t183361, uint32_t(2)); })), Value(0.0), Value(1.0)}), z_82328, H6_82333}; invoke(t183353, NM(1510), SITE(121346), t183354, uint32_t(3)); }); });
return undefined;
}
// potplants 102284
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value K_83592 = c[0]; Value q2_83593 = c[1]; Value T5_83594 = c[2]; 
Value P15_83595 = ({ const Value t186974[] = {K_83592, T5_83594}; call(G.at8_3370, undefined, t186974, uint32_t(2)); }); Value f3_83596 = ({ const Value t186975[] = {K_83592}; call(G.near6_2489, undefined, t186975, uint32_t(1)); }); double n3_83597 = 6.0; Value d_83598 = ({ const Value t186976[] = {K_83592}; call(G.dayOf2_3212, undefined, t186976, uint32_t(1)); });
(void)({ const Value t186977 = T5_83594; ({ const Value t186978[] = {get(T5_83594, NM(7), SITE(123283)), get(T5_83594, NM(8), SITE(123284)), Value(1.7)}; invoke(t186977, NM(340), SITE(123285), t186978, uint32_t(3)); }); });
{ double e_83599 = 0.0;
for (; (e_83599 < n3_83597); (e_83599 = (e_83599 + 1.0))) {
{
double a2_83600 = ((e_83599 - ((n3_83597 - 1.0) / 2.0)) * 0.55); double h4_83601 = (0.5 + (0.6 * num(({ const Value t186980[] = {get(q2_83593, NM(140), SITE(123286)), Value(e_83599)}; call(G.hash_259, undefined, t186980, uint32_t(2)); }))));
(void)({ const Value t186981 = P15_83595; ({ const Value t186982[] = {Value((a2_83600 - 0.16)), Value(0.0), Value(0.32), Value(0.28), ({ const Value t186983[] = {({ Value t186986 = listed({listed({Value(170.0), Value(100.0), Value(72.0)}), listed({Value(110.0), Value(120.0), Value(130.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}); element(t186986, ({ const Value t186984[] = {({ Value t186985 = get(q2_83593, NM(140), SITE(123287)); add(t186985, Value(e_83599)); }), Value(3.0)}; call(G.mod2_3278, undefined, t186984, uint32_t(2)); })); })}; call(f3_83596, undefined, t186983, uint32_t(1)); })}; invoke(t186981, NM(112), SITE(123288), t186982, uint32_t(5)); }); });
(void)({ const Value t186987 = P15_83595; ({ const Value t186988[] = {({ const Value t186989[] = {({ Value t186990 = get(q2_83593, NM(140), SITE(123289)); add(t186990, Value(e_83599)); }), Value(a2_83600), Value((0.28 + (h4_83601 * 0.5))), Value(0.26), Value((h4_83601 * 0.5)), Value(10.0), Value(0.3)}; call(G.blob2_2506, undefined, t186989, uint32_t(7)); }), ({ const Value t186991[] = {({ Value t186992 = listed({listed({Value(97.0), Value(116.0), Value(72.0)}), listed({Value(113.0), Value(132.0), Value(84.0)}), listed({Value(83.0), Value(100.0), Value(64.0)})}); element(t186992, Jmod(e_83599, 3.0)); })}; call(f3_83596, undefined, t186991, uint32_t(1)); }), Value(less(get(P15_83595, NM(264), SITE(123290)), Value(12.0), 1))}; invoke(t186987, NM(274), SITE(123291), t186988, uint32_t(3)); }); });
if ((less(({ const Value t186993[] = {get(q2_83593, NM(140), SITE(123292)), Value(e_83599), Value(4.0)}; call(G.hash_259, undefined, t186993, uint32_t(3)); }), Value(0.6), 0) && less(get(K_83592, NM(357), SITE(123293)), Value(0.3), 0))) {
{ double k_83602 = 0.0;
for (; (k_83602 < 4.0); (k_83602 = (k_83602 + 1.0))) {
(void)({ const Value t186995 = P15_83595; ({ const Value t186996[] = {Value((a2_83600 + (0.28 * (num(({ const Value t186997[] = {get(q2_83593, NM(140), SITE(123294)), Value(e_83599), Value((k_83602 + 5.0))}; call(G.hash_259, undefined, t186997, uint32_t(3)); })) - 0.5)))), Value((0.28 + (h4_83601 * (0.25 + (0.5 * num(({ const Value t186998[] = {get(q2_83593, NM(140), SITE(123295)), Value(e_83599), Value((k_83602 + 9.0))}; call(G.hash_259, undefined, t186998, uint32_t(3)); }))))))), Value(0.055), ({ const Value t186999[] = {((less(d_83598, Value(154.0), 1) && less(d_83598, Value(206.0), 0)) ? listed({Value(120.0), Value(130.0), Value(206.0)}) : ((less(d_83598, Value(200.0), 1) && less(d_83598, Value(260.0), 0)) ? listed({Value(140.0), Value(90.0), Value(190.0)}) : ({ Value t187000 = listed({listed({Value(226.0), Value(90.0), Value(120.0)}), listed({Value(240.0), Value(200.0), Value(80.0)}), listed({Value(240.0), Value(236.0), Value(230.0)})}); element(t187000, Jmod(k_83602, 3.0)); })))}; call(f3_83596, undefined, t186999, uint32_t(1)); }), Value(false)}; invoke(t186995, NM(261), SITE(123296), t186996, uint32_t(5)); }); });
} }
}
}
} }
return undefined;
}
// squiddry 102489
Value w13786(const Call& c) { Globals& G = *now_; (void)c;     Value K_83738 = c[0]; Value q2_83739 = c[1]; Value T5_83740 = c[2]; 
Value P15_83741 = ({ const Value t187431[] = {K_83738, T5_83740}; call(G.at8_3370, undefined, t187431, uint32_t(2)); }); Value f3_83742 = ({ const Value t187432[] = {K_83738}; call(G.near6_2489, undefined, t187432, uint32_t(1)); });
for (Walk t187433(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t187433.next();) { Value a2_83743 = t187433.now();
(void)({ const Value t187434 = P15_83741; ({ const Value t187435[] = {listed({listed({listed({a2_83743, Value(0.0)}), listed({a2_83743, Value(1.9)})})}), ({ const Value t187436[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_83742, undefined, t187436, uint32_t(1)); }), Value(1.4)}; invoke(t187434, NM(275), SITE(123593), t187435, uint32_t(3)); }); });
}
(void)({ const Value t187437 = P15_83741; ({ const Value t187438[] = {listed({listed({listed({Value((-3.1)), Value(1.8)}), listed({Value(3.1), Value(1.8)})}), listed({listed({Value((-3.1)), Value(1.1)}), listed({Value(3.1), Value(1.1)})})}), get(T5_83740, NM(268), SITE(123594)), Value(0.8)}; invoke(t187437, NM(275), SITE(123595), t187438, uint32_t(3)); }); });
{ double e_83744 = 0.0;
for (; (e_83744 < 26.0); (e_83744 = (e_83744 + 1.0))) {
{
double a2_83745 = ((-2.9) + (Jmod(e_83744, 13.0) * 0.47)); double y_83746 = ((e_83744 < 13.0) ? 1.8 : 1.1); double sw_83747 = (0.05 * std::sin(({ double t187440 = (num(get(K_83738, NM(153), SITE(123596))) * 2.2); (t187440 + e_83744); })));
(void)({ const Value t187441 = P15_83741; ({ const Value t187442[] = {listed({listed({Value((a2_83745 - 0.1)), Value(y_83746)}), listed({Value((a2_83745 + 0.1)), Value(y_83746)}), listed({Value(((a2_83745 + 0.16) + sw_83747)), Value((y_83746 - 0.14))}), listed({Value(((a2_83745 + 0.07) + sw_83747)), Value((y_83746 - 0.42))}), listed({Value(((a2_83745 - 0.05) + sw_83747)), Value((y_83746 - 0.42))}), listed({Value(((a2_83745 - 0.14) + sw_83747)), Value((y_83746 - 0.14))})}), ({ const Value t187443[] = {listed({Value(232.0), Value(216.0), Value(190.0)})}; call(f3_83742, undefined, t187443, uint32_t(1)); }), Value(false)}; invoke(t187441, NM(274), SITE(123597), t187442, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 103246
Value w13872(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_84172 = c.fn->held_()[0]; const Value X_84168 = c.fn->held_()[1];  Value q2_84179 = c[0]; 
return ({ const Value t188369[] = {({ const Value t188370[] = {sd_84172, Value(610.0), Value((num(add(X_84168, q2_84179)) / 1300.0))}; call(G.noise_260, undefined, t188370, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_258, undefined, t188369, uint32_t(3)); });
}
// species 103256
Value w13874(const Call& c) { (void)c;     Value r_84181 = c[0]; 
return (less(r_84181, Value(0.5), 0) ? listed({TX(2329), Value(8.0), Value(14.0)}) : (less(r_84181, Value(0.8), 0) ? listed({TX(2343), Value(8.0), Value(14.0)}) : listed({TX(2344), Value(8.0), Value(13.0)})));
}
// function 104541
Value w13966(const Call& c) { (void)c;   const Value a2_84534 = c.fn->held_()[0]; const Value b_84535 = c.fn->held_()[1]; const Value out10_84536 = c.fn->held_()[2];  Value K_84537 = c[0]; 
for (Walk t189039(get(K_84537, NM(92), SITE(124581))); t189039.next();) { Value q2_84538 = t189039.now();
if ((less(get(q2_84538, NM(78), SITE(124582)), a2_84534, 3) && less(get(q2_84538, NM(78), SITE(124583)), b_84535, 0))) {
(void)({ const Value t189040 = out10_84536; ({ const Value t189041[] = {q2_84538}; invoke(t189040, NM(2), SITE(124584), t189041, uint32_t(1)); }); });
}
}
return Value(1.0);
}
// e 105813
Value f14028(Value v_84835) { 
return listed({Value((num(element(v_84835, 0.0)) * 1.004)), Value((num(element(v_84835, 1.0)) - 0.02))});
}
// near10 106797
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value w_85461 = c[0]; Value X_85462 = c[1]; 
if (truthy(({ const Value t190347 = get(w_85461, NM(122), SITE(125330)); truthy(t190347) ? t190347 : get(get(w_85461, NM(79), SITE(125331)), NM(888), SITE(125332)); }))) {
return G.NONE5_3608;
}
Value m3_85463 = ({ const Value t190348 = G.M5_3609; ({ const Value t190349[] = {w_85461}; invoke(t190348, NM(196), SITE(125333), t190349, uint32_t(1)); }); });
if (!truthy(m3_85463)) {
(void)({ const Value t190350 = G.M5_3609; ({ const Value t190351[] = {w_85461, (m3_85463 = construct(global(NM(422), SITE(125334)), nullptr, uint32_t(0)))}; invoke(t190350, NM(199), SITE(125335), t190351, uint32_t(2)); }); });
}
double k_85464 = std::floor((num(X_85462) / G.CELL12_3607));
Value l_85465 = ({ const Value t190352 = m3_85463; ({ const Value t190353[] = {Value(k_85464)}; invoke(t190352, NM(196), SITE(125336), t190353, uint32_t(1)); }); });
if (!truthy(l_85465)) {
{
if (less(get(m3_85463, NM(197), SITE(125337)), Value(400.0), 1)) {
(void)({ const Value t190354 = m3_85463; invoke(t190354, NM(198), SITE(125338), nullptr, uint32_t(0)); });
}
(void)({ const Value t190355 = m3_85463; ({ const Value t190356[] = {Value(k_85464), (l_85465 = ({ const Value t190357 = w_85461; ({ const Value t190358[] = {Value((({ double t190359 = (k_85464 * G.CELL12_3607); (t190359 - G.REACH7_3606); }) - 2.0)), Value((({ double t190360 = ((k_85464 + 1.0) * G.CELL12_3607); (t190360 + G.REACH7_3606); }) + 2.0)), TX(48)}; invoke(t190357, NM(75), SITE(125339), t190358, uint32_t(3)); }); }))}; invoke(t190355, NM(199), SITE(125340), t190356, uint32_t(2)); }); });
}
}
return l_85465;
}
// van 107720
Value w14158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85607 = c[0]; Value d_85608 = c[1]; Value c2_85609 = c[2]; Value t190518 = c[3]; if (t190518.undef()) t190518 = Value(5.4); Value long5_85610 = t190518; Value t190519 = c[4]; if (t190519.undef()) t190519 = Value(2.45); Value high4_85611 = t190519; 
(void)({ const Value t190520 = self; ({ const Value t190521[] = {X_85607, d_85608}; invoke(t190520, NM(54), SITE(125446), t190521, uint32_t(2)); }); });
double h0_85612 = 0.42; double y_85613 = (num(high4_85611) * 0.5); Value D10_85614 = add(d_85608, Value(1.95));
(void)({ const Value t190522 = self; ({ const Value t190523[] = {X_85607, Value((num(add(X_85607, long5_85610)) - 1.0)), d_85608, D10_85614, Value(h0_85612), high4_85611, c2_85609}; invoke(t190522, NM(112), SITE(125447), t190523, uint32_t(7)); }); });
(void)({ const Value t190524 = self; ({ const Value t190525[] = {listed({listed({Value((num(add(X_85607, long5_85610)) - 1.0)), Value(h0_85612), d_85608}), listed({add(X_85607, long5_85610), Value(h0_85612), d_85608}), listed({add(X_85607, long5_85610), Value(y_85613), d_85608}), listed({Value((num(add(X_85607, long5_85610)) - 1.0)), high4_85611, d_85608})}), ({ const Value t190526[] = {c2_85609, Value(0.92)}; call(G.dim8_3648, undefined, t190526, uint32_t(2)); })}; invoke(t190524, NM(688), SITE(125448), t190525, uint32_t(2)); }); });
(void)({ const Value t190527 = self; ({ const Value t190528[] = {listed({listed({add(X_85607, long5_85610), Value(y_85613), d_85608}), listed({add(X_85607, long5_85610), Value(y_85613), D10_85614}), listed({Value((num(add(X_85607, long5_85610)) - 1.0)), high4_85611, D10_85614}), listed({Value((num(add(X_85607, long5_85610)) - 1.0)), high4_85611, d_85608})}), get(G.C2_3649, NM(295), SITE(125449))}; invoke(t190527, NM(688), SITE(125450), t190528, uint32_t(2)); }); });
(void)({ const Value t190529 = self; ({ const Value t190530[] = {add(X_85607, long5_85610), d_85608, D10_85614, Value(h0_85612), Value(y_85613), ({ const Value t190531[] = {c2_85609, Value(0.8)}; call(G.dim8_3648, undefined, t190531, uint32_t(2)); })}; invoke(t190529, NM(114), SITE(125451), t190530, uint32_t(6)); }); });
(void)({ const Value t190532 = self; ({ const Value t190533[] = {Value((num(add(X_85607, long5_85610)) - 1.9)), Value((num(add(X_85607, long5_85610)) - 0.85)), Value((y_85613 + 0.05)), Value((num(high4_85611) - 0.3)), Value((num(d_85608) - 0.02)), get(G.C2_3649, NM(295), SITE(125452))}; invoke(t190532, NM(366), SITE(125453), t190533, uint32_t(6)); }); });
(void)({ const Value t190534 = self; ({ const Value t190535[] = {listed({add(X_85607, Value(0.95)), Value((num(add(X_85607, long5_85610)) - 0.95))}), Value((num(d_85608) - 0.03)), Value(0.36)}; invoke(t190534, NM(1467), SITE(125454), t190535, uint32_t(3)); }); });
return undefined;
}
// each 107918
Value w14178(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85762 = c[0]; Value fn_85763 = c[1]; 
{ Box* i_85764 = box(Value(std::ceil((((num(get(self, NM(113), SITE(125625))) - 4.0) / num(e_85762)) - 0.000001))));
for (bool t190868 = false;; t190868 = true) { if (t190868) { i_85764 = box(i_85764->v); (i_85764->v = Value((num(i_85764->v) + 1.0)));
 } if (!({ double t190869 = (num(i_85764->v) * num(e_85762)); less(Value(t190869), add(get(self, NM(113), SITE(125626)), Value(29.999)), 0); })) break;
(void)({ const Value t190870[] = {Value((num(i_85764->v) * num(e_85762))), i_85764->v, Value(function(w14179, "", 0, {Value(reinterpret_cast<uint64_t>(i_85764), 0), self}, 2))}; call(fn_85763, undefined, t190870, uint32_t(3)); });
} }
return undefined;
}
// ladder 108196
Value w14202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85972 = c[0]; Value d_85973 = c[1]; Value h4_85974 = c[2]; Value t191317 = c[3]; if (t191317.undef()) t191317 = add(d_85973, Value(0.7)); Value D10_85975 = t191317; 
for (Walk t191318(listed({Value(0.0), Value(0.42)})); t191318.next();) { Value e_85976 = t191318.now();
(void)({ const Value t191319 = self; ({ const Value t191320[] = {add(X_85972, e_85976), Value(0.0), d_85973, add(add(X_85972, e_85976), Value(0.12)), h4_85974, D10_85975, Value(0.05), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t191319, NM(617), SITE(125817), t191320, uint32_t(8)); }); });
}
{ double i_85977 = 1.0;
for (; ({ double t191322 = i_85977; (t191322 < (num(h4_85974) / 0.32)); }); (i_85977 = (i_85977 + 1.0))) {
{
double u_85978 = ((i_85977 * 0.32) / num(h4_85974));
(void)({ const Value t191323 = self; ({ const Value t191324[] = {add(X_85972, Value((u_85978 * 0.12))), Value((i_85977 * 0.32)), Value((num(add(d_85973, Value(((num(D10_85975) - num(d_85973)) * u_85978)))) - 0.02)), add(add(X_85972, Value(0.42)), Value((u_85978 * 0.12))), Value((i_85977 * 0.32)), Value((num(add(d_85973, Value(((num(D10_85975) - num(d_85973)) * u_85978)))) - 0.02)), Value(0.045), listed({Value(150.0), Value(122.0), Value(78.0)})}; invoke(t191323, NM(617), SITE(125818), t191324, uint32_t(8)); }); });
}
} }
return undefined;
}
// plastic 108374
Value w14219(const Call& c) { Globals& G = *now_; (void)c;     Value K_86102 = c[0]; Value a2_86103 = c[1]; Value b_86104 = c[2]; 
{ double X_86105 = (std::ceil((num(a2_86103) / 2.0)) * 2.0);
for (; less(Value(X_86105), b_86104, 0); (void)(X_86105 = (X_86105 + 2.0))) {
{
Value c2_86106 = (truthy(double(i32(Jround((X_86105 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t191587 = K_86102; ({ const Value t191588[] = {listed({listed({Value((X_86105 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_86105 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_86105 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_86105 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t191589[] = {c2_86106, Value(0.92)}; call(G.dim8_3648, undefined, t191589, uint32_t(2)); })}; invoke(t191587, NM(688), SITE(125937), t191588, uint32_t(2)); }); });
(void)({ const Value t191590 = K_86102; ({ const Value t191591[] = {Value((X_86105 + 0.35)), Value((X_86105 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t191592[] = {c2_86106, Value(0.78)}; call(G.dim8_3648, undefined, t191592, uint32_t(2)); })}; invoke(t191590, NM(366), SITE(125938), t191591, uint32_t(6)); }); });
(void)({ const Value t191593 = K_86102; ({ const Value t191594[] = {Value((X_86105 + 0.1)), Value((X_86105 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t191595[] = {c2_86106, Value(1.06)}; call(G.dim8_3648, undefined, t191595, uint32_t(2)); })}; invoke(t191593, NM(444), SITE(125939), t191594, uint32_t(7)); }); });
}
} }
return undefined;
}
// bars 108389
Value w14221(const Call& c) { Globals& G = *now_; (void)c;     Value K_86111 = c[0]; Value a2_86112 = c[1]; Value b_86113 = c[2]; Value t191609 = c[3]; if (t191609.undef()) t191609 = Value(0.1); Value d_86114 = t191609; 
{ double X_86115 = (std::ceil((num(a2_86112) / 2.5)) * 2.5);
for (; less(Value(X_86115), b_86113, 0); (void)(X_86115 = (X_86115 + 2.5))) {
{
(void)({ const Value t191611 = K_86111; ({ const Value t191612[] = {Value((X_86115 + 0.04)), Value((X_86115 + 2.46)), Value(1.06), Value(1.11), d_86114, get(G.C2_3649, NM(1758), SITE(125948))}; invoke(t191611, NM(366), SITE(125949), t191612, uint32_t(6)); }); });
(void)({ const Value t191613 = K_86111; ({ const Value t191614[] = {Value((X_86115 + 0.04)), Value((X_86115 + 2.46)), Value(0.2), Value(0.24), d_86114, get(G.C2_3649, NM(1758), SITE(125950))}; invoke(t191613, NM(366), SITE(125951), t191614, uint32_t(6)); }); });
{ double i_86116 = 0.0;
for (; (i_86116 <= 8.0); (i_86116 = (i_86116 + 1.0))) {
(void)({ const Value t191616 = K_86111; ({ const Value t191617[] = {Value(({ double t191618 = (X_86115 + 0.04); (t191618 + (i_86116 * 0.3)); })), Value(({ double t191619 = (X_86115 + 0.07); (t191619 + (i_86116 * 0.3)); })), Value(0.2), Value(1.1), d_86114, ({ const Value t191620[] = {get(G.C2_3649, NM(1758), SITE(125952)), Value(0.92)}; call(G.dim8_3648, undefined, t191620, uint32_t(2)); })}; invoke(t191616, NM(366), SITE(125953), t191617, uint32_t(6)); }); });
} }
(void)({ const Value t191621 = K_86111; ({ const Value t191622[] = {Value((X_86115 + 0.3)), Value((X_86115 + 0.34)), Value(0.0), Value(0.2), d_86114, get(G.C2_3649, NM(1758), SITE(125954))}; invoke(t191621, NM(366), SITE(125955), t191622, uint32_t(6)); }); });
(void)({ const Value t191623 = K_86111; ({ const Value t191624[] = {Value((X_86115 + 2.16)), Value((X_86115 + 2.2)), Value(0.0), Value(0.2), d_86114, get(G.C2_3649, NM(1758), SITE(125956))}; invoke(t191623, NM(366), SITE(125957), t191624, uint32_t(6)); }); });
(void)({ const Value t191625 = K_86111; ({ const Value t191626[] = {Value((X_86115 + 0.08)), Value((X_86115 + 2.42)), Value(0.3), Value(1.0), Value((num(d_86114) - 0.02)), ({ const Value t191627[] = {({ Value t191629 = G.TENTS_3650; element(t191629, double(i32((num(({ const Value t191628[] = {Value(83.0), Value(std::floor((X_86115 / 7.5))), add(get(K_86111, NM(78), SITE(125958)), Value(2.0))}; call(G.hash_259, undefined, t191628, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim8_3648, undefined, t191627, uint32_t(2)); })}; invoke(t191625, NM(366), SITE(125959), t191626, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 109074
Value w14279(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value SHEET4_86428 = c.fn->held_()[1]; const Value PAINTS2_86430 = c.fn->held_()[2];  Value q2_86468 = c[0]; 
(void)({ const Value t192781 = K_86420; ({ const Value t192782[] = {q2_86468, Value(3.2), Value(2.8), element(SHEET4_86428, 1.0), made(SHAPE(2006), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t192783[] = {element(PAINTS2_86430, 3.0), Value(0.95)}; call(G.dim8_3648, undefined, t192783, uint32_t(2)); })})}; invoke(t192781, NM(1750), SITE(126517), t192782, uint32_t(5)); }); });
(void)({ const Value t192784 = K_86420; ({ const Value t192785[] = {add(q2_86468, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_3649, NM(1758), SITE(126518))}; invoke(t192784, NM(261), SITE(126519), t192785, uint32_t(5)); }); });
(void)({ const Value t192786 = K_86420; ({ const Value t192787[] = {add(q2_86468, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_3649, NM(223), SITE(126520))}; invoke(t192786, NM(261), SITE(126521), t192787, uint32_t(5)); }); });
{ double i_86469 = 0.0;
for (; (i_86469 < 7.0); (i_86469 = (i_86469 + 1.0))) {
(void)({ const Value t192789 = K_86420; ({ const Value t192790[] = {({ Value t192791 = add(q2_86468, Value(3.0)); add(t192791, Value((i_86469 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t192792 = add(q2_86468, Value(3.3)); add(t192792, Value((i_86469 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t192789, NM(617), SITE(126522), t192790, uint32_t(8)); }); });
} }
return undefined;
}
// function 110954
Value w14410(const Call& c) { (void)c;     Value p_87063 = c[0]; Value q2_87064 = c[1]; 
return Value((num(p_87063) - num(q2_87064)));
}
// function 111043
Value w14429(const Call& c) { (void)c;   const Value fine_87128 = c.fn->held_()[0];  Value f3_87158 = c[0]; 
return f14426(f3_87158, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87128);
}
// function 111320
Value w14495(const Call& c) { Globals& G = *now_; (void)c;   const Value d_87498 = c.fn->held_()[0];  Value side7_87541 = c[0]; Value s2_87542 = c[1]; Value z_87543 = c[2]; 
double h4_87544 = f14493(s2_87542, d_87498); Value c2_87545 = (less(side7_87541, Value(0.0), 0) ? get(d_87498, NM(1656), SITE(127719)) : Value((63.7 - num(get(d_87498, NM(1656), SITE(127720))))));
return ({ const Value t194726[] = {z_87543, Value((num(c2_87545) - h4_87544)), add(c2_87545, Value(h4_87544))}; call(G.clamp4_255, undefined, t194726, uint32_t(3)); });
}
// work 111625
Value w14597(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_88024 = c[0]; Value s2_88025 = c[1]; Value budget_88026 = c[2]; 
Value t0_88027 = ({ const Value t195251 = global(NM(1071), SITE(128081)); invoke(t195251, NM(979), SITE(128082), nullptr, uint32_t(0)); });
double n3_88029 = 0.0;
if ((({ Value t195252 = get(self, NM(132), SITE(128083)); equal(t195252, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t195254 = get(self, NM(132), SITE(128084)); (num(t195254) - num(({ const Value t195253 = get(get(self, NM(151), SITE(128085)), NM(132), SITE(128086)); !t195253.none() ? t195253 : Value(13.0); }))); })) > 0.06))) {
{
(void)({ const Value t195256 = ({ const Value t195255 = get(get(self, NM(151), SITE(128087)), NM(132), SITE(128088)); !t195255.none() ? t195255 : Value(13.0); }); set(self, NM(132), t195256, SITE(128089)); t195256; });
for (Walk t195257(({ const Value t195258 = get(self, NM(2644), SITE(128090)); invoke(t195258, NM(1329), SITE(128091), nullptr, uint32_t(0)); })); t195257.next();) { Value A3_88031 = t195257.now();
(void)({ const Value t195259 = A3_88031; invoke(t195259, NM(121), SITE(128092), nullptr, uint32_t(0)); });
}
}
}
Value l_88030 = ({ const Value t195262 = ({ Arr* t195260 = array(1); spread(t195260, ({ const Value t195261 = get(self, NM(2644), SITE(128093)); invoke(t195261, NM(1329), SITE(128094), nullptr, uint32_t(0)); })); Value{t195260}; }); ({ const Value t195263[] = {Value(function(w14599, "", 2, {s2_88025}, 2))}; invoke(t195262, NM(68), SITE(128095), t195263, uint32_t(1)); }); });
for (Walk t195264(l_88030); t195264.next();) { Value A3_88034 = t195264.now();
while ((!truthy(get(A3_88034, NM(1955), SITE(128096))) && f14598(t0_88027, budget_88026))) {
{
(void)({ const Value t195265 = A3_88034; invoke(t195265, NM(423), SITE(128097), nullptr, uint32_t(0)); });
(n3_88029 = (n3_88029 + 1.0));
}
}
}
for (Walk t195266(listed({get(sc_88024, NM(217), SITE(128098)), get(sc_88024, NM(325), SITE(128099))})); t195266.next();) { Value map_88035 = t195266.now();
for (Walk t195267(({ const Value t195268 = map_88035; invoke(t195268, NM(1329), SITE(128100), nullptr, uint32_t(0)); })); t195267.next();) { Value q2_88036 = t195267.now();
for (Walk t195269(get(q2_88036, NM(466), SITE(128101))); t195269.next();) { Value i_88037 = t195269.now();
if ((!truthy(get(i_88037, NM(898), SITE(128102))) && f14598(t0_88027, budget_88026))) {
{
if (truthy(({ const bool t195270 = equal(get(i_88037, NM(57), SITE(128103)), TX(2765)); !t195270 ? Value(t195270) : get(get(i_88037, NM(1421), SITE(128104)), NM(1955), SITE(128105)); }))) {
{
(void)({ const bool t195271 = true; set(i_88037, NM(898), Value(t195271), SITE(128106)); t195271; });
Value v_88038 = ({ const Value t195272 = get(i_88037, NM(1421), SITE(128107)); ({ const Value t195273[] = {sc_88024, q2_88036, i_88037}; invoke(t195272, NM(1797), SITE(128108), t195273, uint32_t(3)); }); });
if (truthy(lengthOf(v_88038, SITE(128109)))) {
{
(void)({ const Value t195274 = made(SHAPE(2041), {get(get(i_88037, NM(1421), SITE(128110)), NM(152), SITE(128111)), listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value(function(w14600, "free", 0, {}, 0))}); set(i_88037, NM(1730), t195274, SITE(128112)); t195274; });
(void)({ const Value t195278 = ({ const Value t195275 = get(self, NM(338), SITE(128113)); ({ const Value t195276[] = {TX(8687), ({ const Value t195277[] = {v_88038}; construct(global(NM(539), SITE(128114)), t195277, uint32_t(1)); })}; invoke(t195275, NM(1797), SITE(128115), t195276, uint32_t(2)); }); }); set(i_88037, NM(264), t195278, SITE(128116)); t195278; });
}
}
(n3_88029 = (n3_88029 + 1.0));
}
} else {
if ((equal(get(i_88037, NM(57), SITE(128117)), TX(410)) && equal(map_88035, get(sc_88024, NM(217), SITE(128118))))) {
{
(void)({ const Value t195279 = self; ({ const Value t195280[] = {sc_88024, q2_88036, i_88037}; invoke(t195279, NM(1535), SITE(128119), t195280, uint32_t(3)); }); });
(n3_88029 = (n3_88029 + 1.0));
}
}
}
}
}
}
}
}
for (Walk t195281(l_88030); t195281.next();) { Value A3_88039 = t195281.now();
while (truthy(({ const Value t195286 = ({ const Value t195285 = get(A3_88039, NM(1955), SITE(128120)); !truthy(t195285) ? t195285 : ({ Value t195283; t195283 = ({ const Value t195284 = get(A3_88039, NM(1670), SITE(128121)); if (t195284.none()) goto L195282; lengthOf(t195284, SITE(128122)); }); L195282: t195283; }); }); !truthy(t195286) ? t195286 : Value(f14598(t0_88027, budget_88026)); }))) {
{
(void)({ const Value t195287 = A3_88039; invoke(t195287, NM(3218), SITE(128123), nullptr, uint32_t(0)); });
(n3_88029 = (n3_88029 + 1.0));
}
}
}
return Value(n3_88029);
}
// darkAt 111662
Value w14602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88041 = c[0]; 
Box* d_88042 = box(Value(0.0));
(void)({ const Value t195299 = get(self, NM(151), SITE(128131)); ({ const Value t195300[] = {s2_88041, Value(function(w14603, "", 1, {Value(reinterpret_cast<uint64_t>(d_88042), 0)}, 2))}; invoke(t195299, NM(1840), SITE(128132), t195300, uint32_t(2)); }); });
return d_88042->v;
}
// constructor 111694
Value w14606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_88052 = c[0]; Value id_88053 = c[1]; Value q2_88054 = c[2]; 
(void)({ const Value t195328 = M7_88052; set(self, NM(1334), t195328, SITE(128164)); t195328; });
(void)({ const Value t195329 = id_88053; set(self, NM(50), t195329, SITE(128165)); t195329; });
(void)({ const Value t195330 = q2_88054; set(self, NM(595), t195330, SITE(128166)); t195330; });
(void)({ const double t195331 = 0.0; set(self, NM(3209), Value(t195331), SITE(128167)); t195331; });
(void)({ const double t195332 = 0.0; set(self, NM(145), Value(t195332), SITE(128168)); t195332; });
(void)({ const bool t195333 = false; set(self, NM(1955), Value(t195333), SITE(128169)); t195333; });
(void)({ const Value t195334 = null; set(self, NM(152), t195334, SITE(128170)); t195334; });
(void)({ const Value t195335 = null; set(self, NM(900), t195335, SITE(128171)); t195335; });
(void)({ const double t195336 = G.SHEET2_3744; set(self, NM(3220), Value(t195336), SITE(128172)); t195336; });
(void)({ const double t195337 = G.SHEET2_3744; set(self, NM(3221), Value(t195337), SITE(128173)); t195337; });
return self;
}
// inside9 112045
Value w14658(const Call& c) { (void)c;     Value p_88338 = c[0]; Value x_88339 = c[1]; Value y_88340 = c[2]; 
bool q2_88341 = false;
{ double i_88342 = 0.0; double j_88343 = (num(lengthOf(p_88338, SITE(128609))) - 1.0);
for (; ({ double t195757 = i_88342; less(Value(t195757), lengthOf(p_88338, SITE(128610)), 0); }); (void)(j_88343 = ({ const double t195755 = i_88342; i_88342 = (t195755 + 1.0); t195755; }))) {
if ((({ bool t195758 = less(element(element(p_88338, i_88342), 1.0), y_88340, 1); !(t195758 == less(element(element(p_88338, j_88343), 1.0), y_88340, 1)); }) && less(x_88339, ({ double t195763 = ({ double t195762 = ({ double t195760 = ({ Value t195759 = element(element(p_88338, j_88343), 0.0); (num(t195759) - num(element(element(p_88338, i_88342), 0.0))); }); (t195760 * (num(y_88340) - num(element(element(p_88338, i_88342), 1.0)))); }); (t195762 / ({ Value t195761 = element(element(p_88338, j_88343), 1.0); (num(t195761) - num(element(element(p_88338, i_88342), 1.0))); })); }); add(Value(t195763), element(element(p_88338, i_88342), 0.0)); }), 0))) {
(void)(q2_88341 = !q2_88341);
}
} }
return Value(q2_88341);
}
// function 112583
Value w14687(const Call& c) { (void)c;   const Value k_88446 = c.fn->held_()[0];  Value v_88447 = c[0]; 
return Value((num(v_88447) * num(k_88446)));
}
// stalls2 115477
Value w14804(const Call& c) { (void)c;     Value w_88785 = c[0]; Value X_88786 = c[1]; 
Value R4_88787 = ({ const Value t196763 = get(({ const Value t196761 = w_88785; ({ const Value t196762[] = {X_88786}; invoke(t196761, NM(117), SITE(129306), t196762, uint32_t(1)); }); }), NM(120), SITE(129307)); truthy(t196763) ? t196763 : Value(object()); });
return Value((equal(get(get(w_88785, NM(79), SITE(129312)), NM(50), SITE(129313)), TX(62)) ? (truthy(get(R4_88787, NM(1584), SITE(129308))) ? 5.6 : 0.0) : ((equal(get(get(w_88785, NM(79), SITE(129309)), NM(50), SITE(129310)), TX(79)) && !equal(get(R4_88787, NM(121), SITE(129311)), TX(40))) ? 7.3 : 0.0)));
}
// rowAt 115913
Value w14860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89063 = c[0]; Value side7_89064 = c[1]; Value j_89065 = c[2]; 
double n3_89066 = (less(side7_89064, Value(0.0), 0) ? 0.0 : 1.0);
Value h4_89067 = element(element(get(q2_89063, NM(202), SITE(129835)), n3_89066), j_89065);
if (!equal(h4_89067, ({ 0.0; undefined; }))) {
return h4_89067;
}
if (truthy(({ const Value t197428 = get(q2_89063, NM(1095), SITE(129836)); !truthy(t197428) ? t197428 : Value(less(j_89065, get(q2_89063, NM(362), SITE(129837)), 3)); }))) {
{
Value y02_89075 = ({ const Value t197429 = self; ({ const Value t197430[] = {get(q2_89063, NM(1095), SITE(129838)), side7_89064, j_89065}; invoke(t197429, NM(3262), SITE(129839), t197430, uint32_t(3)); }); }); Value y12_89076 = ({ const Value t197431 = self; ({ const Value t197432[] = {get(q2_89063, NM(668), SITE(129840)), side7_89064, j_89065}; invoke(t197431, NM(3262), SITE(129841), t197432, uint32_t(3)); }); });
(void)({ const Value t197434 = q2_89063; Value t197433 = get(t197434, NM(253), SITE(129842)); if (!truthy(t197433)) { t197433 = ({ const Value t197435 = self; ({ const Value t197436[] = {get(q2_89063, NM(78), SITE(129844)), get(q2_89063, NM(964), SITE(129845))}; invoke(t197435, NM(193), SITE(129846), t197436, uint32_t(2)); }); }); set(t197434, NM(253), t197433, SITE(129843)); } t197433; });
(void)({ Value t197439 = element(get(q2_89063, NM(157), SITE(129852)), n3_89066); ({ const Value t197438 = ({ const Value t197437[] = {element(element(get(get(q2_89063, NM(1095), SITE(129847)), NM(157), SITE(129848)), n3_89066), j_89065), element(element(get(get(q2_89063, NM(668), SITE(129849)), NM(157), SITE(129850)), n3_89066), j_89065), get(q2_89063, NM(568), SITE(129851))}; call(G.mix3_256, undefined, t197437, uint32_t(3)); }); put(t197439, j_89065, t197438); t197438; }); });
return ({ Value t197442 = element(get(q2_89063, NM(202), SITE(129854)), n3_89066); ({ const Value t197441 = ({ const Value t197440[] = {y02_89075, y12_89076, get(q2_89063, NM(568), SITE(129853))}; call(G.mix3_256, undefined, t197440, uint32_t(3)); }); put(t197442, j_89065, t197441); t197441; }); });
}
}
if (truthy(({ const Value t197443 = get(q2_89063, NM(515), SITE(129855)); !truthy(t197443) ? t197443 : element(G.MORE_3947, j_89065); }))) {
{
const Value t197444 = listOf(element(G.MORE_3947, j_89065)); Value a2_89077 = element(t197444, 0.0); Value b_89078 = element(t197444, 1.0); Value u_89079 = element(t197444, 2.0); Value y02_89080 = ({ const Value t197445 = self; ({ const Value t197446[] = {q2_89063, side7_89064, a2_89077}; invoke(t197445, NM(3262), SITE(129856), t197446, uint32_t(3)); }); }); Value y12_89081 = ({ const Value t197447 = self; ({ const Value t197448[] = {q2_89063, side7_89064, b_89078}; invoke(t197447, NM(3262), SITE(129857), t197448, uint32_t(3)); }); });
(void)({ Value t197451 = element(get(q2_89063, NM(157), SITE(129860)), n3_89066); ({ const Value t197450 = ({ const Value t197449[] = {element(element(get(q2_89063, NM(157), SITE(129858)), n3_89066), a2_89077), element(element(get(q2_89063, NM(157), SITE(129859)), n3_89066), b_89078), u_89079}; call(G.mix3_256, undefined, t197449, uint32_t(3)); }); put(t197451, j_89065, t197450); t197450; }); });
return ({ Value t197454 = element(get(q2_89063, NM(202), SITE(129861)), n3_89066); ({ const Value t197453 = ({ const Value t197452[] = {y02_89080, y12_89081, u_89079}; call(G.mix3_256, undefined, t197452, uint32_t(3)); }); put(t197454, j_89065, t197453); t197453; }); });
}
}
Value p_89068 = ({ const Value t197456 = q2_89063; Value t197455 = get(t197456, NM(253), SITE(129862)); if (!truthy(t197455)) { t197455 = ({ const Value t197457 = self; ({ const Value t197458[] = {get(q2_89063, NM(78), SITE(129864)), get(q2_89063, NM(964), SITE(129865))}; invoke(t197457, NM(193), SITE(129866), t197458, uint32_t(2)); }); }); set(t197456, NM(253), t197455, SITE(129863)); } t197455; }); Value cut3_89069 = ((equal(j_89065, Value(2.0)) && !truthy(get(self, NM(350), SITE(129869)))) ? ({ const Value t197459[] = {get(self, NM(4), SITE(129867)), get(p_89068, NM(78), SITE(129868))}; call(G.front4_3614, undefined, t197459, uint32_t(2)); }) : null); Value d_89070 = (!equal(cut3_89069, null) ? ({ const Value t197460[] = {cut3_89069}; call(G.wing_3613, undefined, t197460, uint32_t(1)); }) : element(get(q2_89063, NM(900), SITE(129870)), j_89065)); Value e_89071 = (less(side7_89064, Value(0.0), 0) ? get(p_89068, NM(1698), SITE(129871)) : get(p_89068, NM(1699), SITE(129872)));
(void)({ Value t197463 = element(get(q2_89063, NM(157), SITE(129873)), n3_89066); ({ const double t197462 = std::fabs(num(({ const Value t197461[] = {p_89068, Value((num(side7_89064) * num(add(e_89071, d_89070))))}; call(G.bow2_3457, undefined, t197461, uint32_t(2)); }))); put(t197463, j_89065, Value(t197462)); t197462; }); });
Value M7_89072 = ({ const Value t197468 = get(self, NM(350), SITE(129874)); !truthy(t197468) ? t197468 : (({ Value t197467 = get(q2_89063, NM(1334), SITE(129881)); equal(t197467, ({ 0.0; undefined; })); }) ? ({ const Value t197466 = ({ const Value t197464 = get(self, NM(350), SITE(129875)); ({ const Value t197465[] = {get(p_89068, NM(78), SITE(129876)), get(p_89068, NM(78), SITE(129877))}; invoke(t197464, NM(217), SITE(129878), t197465, uint32_t(2)); }); }); set(q2_89063, NM(1334), t197466, SITE(129879)); t197466; }) : get(q2_89063, NM(1334), SITE(129880))); }); Value z_89073 = ({ const Value t197469 = self; ({ const Value t197470[] = {p_89068, Value((num(side7_89064) * num(add(e_89071, d_89070))))}; invoke(t197469, NM(1707), SITE(129882), t197470, uint32_t(2)); }); });
Value y_89074 = (truthy(({ const bool t197475 = (less(j_89065, Value(2.0), 0) && !truthy(({ const Value t197473[] = {get(self, NM(4), SITE(129885)), get(p_89068, NM(78), SITE(129886))}; call(G.at9_3515, undefined, t197473, uint32_t(2)); }))); !t197475 ? Value(t197475) : ({ const Value t197474 = M7_89072; truthy(t197474) ? t197474 : Value(!truthy(get(p_89068, NM(1710), SITE(129887)))); }); })) ? Value((num(get(p_89068, NM(220), SITE(129883))) - 0.02)) : ({ const Value t197471 = self; ({ const Value t197472[] = {q2_89063, side7_89064, j_89065, p_89068, add(e_89071, d_89070), z_89073}; invoke(t197471, NM(1152), SITE(129884), t197472, uint32_t(6)); }); }));
if (truthy(M7_89072)) {
(void)(y_89074 = (truthy(get(p_89068, NM(1710), SITE(129892))) ? ({ const Value t197476 = get(self, NM(350), SITE(129888)); ({ const Value t197477[] = {M7_89072, p_89068, z_89073, d_89070, y_89074}; invoke(t197476, NM(1381), SITE(129889), t197477, uint32_t(5)); }); }) : ({ const Value t197478 = get(self, NM(350), SITE(129890)); ({ const Value t197479[] = {M7_89072, p_89068, d_89070, y_89074}; invoke(t197478, NM(407), SITE(129891), t197479, uint32_t(4)); }); })));
}
if (truthy(({ const bool t197480 = less(get(q2_89063, NM(264), SITE(129893)), Value(0.0), 1); !t197480 ? Value(t197480) : element(G.MORE_3947, j_89065); }))) {
{
const Value t197481 = listOf(element(G.MORE_3947, j_89065)); Value a2_89082 = element(t197481, 0.0); Value b_89083 = element(t197481, 1.0); Value u_89084 = element(t197481, 2.0);
(void)(y_89074 = ({ const Value t197482[] = {y_89074, ({ const Value t197483[] = {({ const Value t197484 = self; ({ const Value t197485[] = {q2_89063, side7_89064, a2_89082}; invoke(t197484, NM(3262), SITE(129894), t197485, uint32_t(3)); }); }), ({ const Value t197486 = self; ({ const Value t197487[] = {q2_89063, side7_89064, b_89083}; invoke(t197486, NM(3262), SITE(129895), t197487, uint32_t(3)); }); }), u_89084}; call(G.mix3_256, undefined, t197483, uint32_t(3)); }), get(q2_89063, NM(264), SITE(129896))}; call(G.mix3_256, undefined, t197482, uint32_t(3)); }));
(void)({ Value t197491 = element(get(q2_89063, NM(157), SITE(129901)), n3_89066); ({ const Value t197490 = ({ const Value t197488[] = {element(element(get(q2_89063, NM(157), SITE(129897)), n3_89066), j_89065), ({ const Value t197489[] = {element(element(get(q2_89063, NM(157), SITE(129898)), n3_89066), a2_89082), element(element(get(q2_89063, NM(157), SITE(129899)), n3_89066), b_89083), u_89084}; call(G.mix3_256, undefined, t197489, uint32_t(3)); }), get(q2_89063, NM(264), SITE(129900))}; call(G.mix3_256, undefined, t197488, uint32_t(3)); }); put(t197491, j_89065, t197490); t197490; }); });
}
}
return ({ Value t197493 = element(get(q2_89063, NM(202), SITE(129902)), n3_89066); ({ const Value t197492 = y_89074; put(t197493, j_89065, t197492); t197492; }); });
}
// closing 116126
Value w14882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89262 = c[0]; Value z_89263 = c[1]; Value h4_89264 = c[2]; Value side7_89265 = c[3]; Value top3_89266 = c[4]; 
if (truthy(({ const Value t197798 = ({ const Value t197797 = ({ const Value t197796 = ({ const Value t197795 = ({ const bool t197794 = !truthy(get(get(get(self, NM(4), SITE(130137)), NM(79), SITE(130138)), NM(654), SITE(130139))); t197794 ? Value(t197794) : get(self, NM(350), SITE(130140)); }); truthy(t197795) ? t197795 : get(get(self, NM(4), SITE(130141)), NM(122), SITE(130142)); }); truthy(t197796) ? t197796 : Value(less(z_89263, Value(260.0), 0)); }); truthy(t197797) ? t197797 : Value(less(top3_89266, Value(1.0), 0)); }); truthy(t197798) ? t197798 : Value(less(h4_89264, add(top3_89266, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_89267 = ({ const Value t197799 = self; ({ const Value t197800[] = {X_89262, G.EMPTY_3938}; invoke(t197799, NM(193), SITE(130143), t197800, uint32_t(2)); }); }); double o_89268 = std::fabs(num(({ const Value t197801[] = {p_89267, Value((less(side7_89265, Value(0.0), 0) ? (30.0 - num(z_89263)) : (num(z_89263) - 35.6)))}; call(G.unbow_3459, undefined, t197801, uint32_t(2)); })));
if (((o_89268 < 215.0) || (o_89268 > 3000.0))) {
return Value(0.0);
}
Value e_89269 = (less(side7_89265, Value(0.0), 0) ? get(p_89267, NM(1698), SITE(130144)) : get(p_89267, NM(1699), SITE(130145))); Value d_89270 = ({ const Value t197802[] = {Value((o_89268 - num(e_89269))), Value(620.0), Value(2500.0)}; call(G.clamp4_255, undefined, t197802, uint32_t(3)); }); double n3_89271 = (less(d_89270, Value(860.0), 0) ? 0.0 : (less(d_89270, Value(1250.0), 0) ? 1.0 : (less(d_89270, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_89272 = element(G.FARD_3943, (4.0 + n3_89271)); Value b_89273 = element(G.FARD_3943, (5.0 + n3_89271)); double v_89274 = ({ double t197803 = (num(d_89270) - num(a2_89272)); (t197803 / (num(b_89273) - num(a2_89272))); }); double x_89275 = (num(X_89262) / 40.0); double i_89276 = std::floor(x_89275); Value f3_89277 = Value(function(w14883, "f3", 1, {Value(v_89274), side7_89265, e_89269, a2_89272, b_89273, self}, 2));
return Value(({ double t197814 = ({ double t197811 = ({ Value t197809 = ({ const Value t197804[] = {({ const Value t197805[] = {({ const Value t197806[] = {Value(i_89276)}; call(f3_89277, undefined, t197806, uint32_t(1)); }), ({ const Value t197807[] = {Value((i_89276 + 1.0))}; call(f3_89277, undefined, t197807, uint32_t(1)); }), Value((x_89275 - i_89276))}; call(G.mix3_256, undefined, t197805, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_258, undefined, t197804, uint32_t(3)); }); (num(t197809) * num(({ const Value t197808[] = {Value(o_89268), Value(215.0), Value(265.0)}; call(G.ease_258, undefined, t197808, uint32_t(3)); }))); }); (t197811 * (1.0 - num(({ const Value t197810[] = {h4_89264, Value((num(top3_89266) - 60.0)), add(top3_89266, Value(10.0))}; call(G.ease_258, undefined, t197810, uint32_t(3)); })))); }); (t197814 * num(({ const Value t197812 = self; ({ const Value t197813[] = {X_89262}; invoke(t197812, NM(3252), SITE(130146), t197813, uint32_t(1)); }); }))); }));
}
// lot 116148
Value w14886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89298 = c[0]; Value z_89299 = c[1]; Value side7_89300 = c[2]; 
Value w_89301 = get(self, NM(4), SITE(130164)); Value sd_89302 = add(get(w_89301, NM(136), SITE(130165)), side7_89300); double i_89303 = std::floor((num(X_89298) / 64.0)); Value n3_89304 = ({ const Value t197858[] = {z_89299}; call(G.rowOf2_3471, undefined, t197858, uint32_t(1)); }); Value r_89305 = ({ const Value t197859[] = {sd_89302, Value(91.0), Value(i_89303), n3_89304}; call(G.hash_259, undefined, t197859, uint32_t(4)); }); double k_89306 = (0.96 + (0.08 * num(({ const Value t197860[] = {sd_89302, Value(92.0), Value(i_89303), n3_89304}; call(G.hash_259, undefined, t197860, uint32_t(4)); })))); Value M7_89307 = ({ const Value t197862 = self; Value t197861 = get(t197862, NM(1912), SITE(130166)); if (t197861.none()) { t197861 = construct(global(NM(422), SITE(130168)), nullptr, uint32_t(0)); set(t197862, NM(1912), t197861, SITE(130167)); } t197861; }); double q2_89308 = std::floor((num(X_89298) / 100.0));
Value on13_89309 = ({ const Value t197863 = M7_89307; ({ const Value t197864[] = {Value(q2_89308)}; invoke(t197863, NM(196), SITE(130169), t197864, uint32_t(1)); }); });
if (({ Value t197865 = on13_89309; equal(t197865, ({ 0.0; undefined; })); })) {
{
if (less(get(M7_89307, NM(197), SITE(130170)), Value(900.0), 1)) {
(void)({ const Value t197866 = M7_89307; invoke(t197866, NM(198), SITE(130171), nullptr, uint32_t(0)); });
}
(void)({ const Value t197867 = M7_89307; ({ const Value t197868[] = {Value(q2_89308), (on13_89309 = Value(less(lengthOf(({ const Value t197869 = w_89301; ({ const Value t197870[] = {Value(((q2_89308 * 100.0) - 250.0)), Value(((q2_89308 * 100.0) + 350.0)), TX(61)}; invoke(t197869, NM(75), SITE(130172), t197870, uint32_t(3)); }); }), SITE(130173)), Value(0.0), 1)))}; invoke(t197867, NM(199), SITE(130174), t197868, uint32_t(2)); }); });
}
}

if (!truthy(on13_89309)) {
return ((((less(r_89305, Value(0.12), 0) && less(z_89299, Value(95.0), 1)) && less(X_89298, Value(((i_89303 * 64.0) + 8.0)), 1)) && less(X_89298, Value(((i_89303 * 64.0) + 50.0)), 0)) ? f14887(listed({Value(128.0), Value(128.0), Value(126.0)}), ((i_89303 * 64.0) + 8.0), ((i_89303 * 64.0) + 50.0), 0.0, k_89306, i_89303, n3_89304) : null);
}
return (((num(X_89298) - (i_89303 * 64.0)) < 11.0) ? f14887(listed({Value(104.0), Value(105.0), Value(106.0)}), (i_89303 * 64.0), ((i_89303 * 64.0) + 11.0), 1.0, k_89306, i_89303, n3_89304) : f14887(((less(r_89305, Value(0.16), 0) && less(z_89299, Value(62.0), 1)) ? listed({Value(98.0), Value(116.0), Value(80.0)}) : (less(r_89305, Value(0.5), 0) ? listed({Value(146.0), Value(144.0), Value(138.0)}) : (less(r_89305, Value(0.78), 0) ? listed({Value(132.0), Value(132.0), Value(130.0)}) : listed({Value(156.0), Value(150.0), Value(142.0)})))), ((i_89303 * 64.0) + 11.0), ((i_89303 * 64.0) + 64.0), 0.0, k_89306, i_89303, n3_89304));
}
// F6 116155
Value f14887(Value c2_89311, double l_89312, double r__89313, double e_89314, double k_89306, double i_89303, Value n3_89304) { 
return made(SHAPE(2065), {({ const Value t197871 = c2_89311; ({ const Value t197872[] = {Value(function(w14888, "", 1, {Value(k_89306)}, 2))}; invoke(t197871, NM(16), SITE(130175), t197872, uint32_t(1)); }); }), Value(0.8), Value(l_89312), Value(r__89313), Value(((num(add(Value((((i_89303 + 90000.0) * 64.0) + 40.0)), n3_89304)) * 2.0) + e_89314))});
}
// function 116190
Value w14906(const Call& c) { (void)c;     Value i_89391 = c[0]; 
return Value(equal(get(i_89391, NM(57), SITE(130629)), TX(204)));
}
// span7 116196
Value w14910(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value M7_89346 = c.fn->held_()[0]; const Value w_89333 = c.fn->held_()[1]; const Value fine_89332 = c.fn->held_()[2]; const Value D10_89331 = c.fn->held_()[3]; const Value side7_89398 = c.fn->held_()[4]; const Value lines5_89361 = c.fn->held_()[5]; const Value at15_89360 = c.fn->held_()[6]; const Value k_89328 = c.fn->held_()[7]; const Value seen2_89362 = c.fn->held_()[8]; const Value oy_89338 = c.fn->held_()[9];  Value p_89406 = c[0]; 
Value l_89407 = Value(array()); Value cut3_89408 = (truthy(M7_89346) ? null : ({ const Value t198356[] = {w_89333, get(p_89406, NM(78), SITE(130636))}; call(G.front4_3614, undefined, t198356, uint32_t(2)); })); Value dale_89409 = ({ const Value t198357[] = {w_89333, get(p_89406, NM(78), SITE(130637))}; call(G.at9_3515, undefined, t198357, uint32_t(2)); }); Value Q5_89410 = (truthy(fine_89332) ? ({ const Value t198358 = self; ({ const Value t198359[] = {get(p_89406, NM(78), SITE(130638)), D10_89331}; invoke(t198358, NM(3276), SITE(130639), t198359, uint32_t(2)); }); }) : null);
double j__89411 = 0.0;
for (Walk t198360(D10_89331); t198360.next();) { Value d0_89413 = t198360.now();
{
Value d_89414 = ((equal(d0_89413, Value(1.7)) && !equal(cut3_89408, null)) ? ({ const Value t198361[] = {cut3_89408}; call(G.wing_3613, undefined, t198361, uint32_t(1)); }) : d0_89413);
Value e_89415 = (less(side7_89398, Value(0.0), 0) ? get(p_89406, NM(1698), SITE(130640)) : get(p_89406, NM(1699), SITE(130641))); Value z_89416 = ({ const Value t198362 = self; ({ const Value t198363[] = {p_89406, Value((num(side7_89398) * num(add(e_89415, d_89414))))}; invoke(t198362, NM(1707), SITE(130642), t198363, uint32_t(2)); }); });
Value h4_89417 = (truthy(({ const bool t198367 = (less(d_89414, Value(0.6), 0) && !truthy(dale_89409)); !t198367 ? Value(t198367) : ({ const Value t198366 = M7_89346; truthy(t198366) ? t198366 : Value(!truthy(get(p_89406, NM(1710), SITE(130645)))); }); })) ? Value((num(get(p_89406, NM(220), SITE(130643))) - 0.02)) : ({ const Value t198364 = self; ({ const Value t198365[] = {Q5_89410, side7_89398, Value(j__89411), p_89406, add(e_89415, d_89414), z_89416}; invoke(t198364, NM(1152), SITE(130644), t198365, uint32_t(6)); }); })); Value wet7_89418 = null;
(j__89411 = (j__89411 + 1.0));
if (({ Value t198368 = h4_89417; less(t198368, Value((num(get(p_89406, NM(220), SITE(130646))) - 890.0)), 0); })) {
(void)(h4_89417 = Value((num(get(p_89406, NM(220), SITE(130647))) - 890.0)));
}
if (less(side7_89398, Value(0.0), 0)) {
{
(void)(wet7_89418 = ({ const Value t198369 = self; ({ const Value t198370[] = {get(p_89406, NM(78), SITE(130648)), z_89416, h4_89417, Value(true)}; invoke(t198369, NM(1506), SITE(130649), t198370, uint32_t(4)); }); }));
if (truthy(({ const bool t198372 = (!equal(wet7_89418, null) && less(z_89416, Value(90.0), 0)); !t198372 ? Value(t198372) : ({ const Value t198371[] = {w_89333, get(p_89406, NM(78), SITE(130650))}; call(G.ditch_3927, undefined, t198371, uint32_t(2)); }); }))) {
(void)(wet7_89418 = null);
}
if (!equal(wet7_89418, null)) {
(void)(h4_89417 = wet7_89418);
}
}
} else {
if ((!truthy(M7_89346) && less(({ const Value t198373 = get(self, NM(79), SITE(130651)); ({ const Value t198374[] = {get(p_89406, NM(78), SITE(130652)), z_89416, Value(1.0)}; invoke(t198373, NM(332), SITE(130653), t198374, uint32_t(3)); }); }), Value(1.0), 1))) {
{
(void)(wet7_89418 = ({ const Value t198375 = self; ({ const Value t198376[] = {get(p_89406, NM(78), SITE(130654)), z_89416, h4_89417, Value(true)}; invoke(t198375, NM(1506), SITE(130655), t198376, uint32_t(4)); }); }));
if (!equal(wet7_89418, null)) {
(void)(h4_89417 = wet7_89418);
}
}
}
}
if (truthy(({ const Value t198377 = get(p_89406, NM(1710), SITE(130656)); !truthy(t198377) ? t198377 : M7_89346; }))) {
{
(void)(h4_89417 = ({ const Value t198378 = get(self, NM(350), SITE(130657)); ({ const Value t198379[] = {M7_89346, p_89406, z_89416, d_89414, h4_89417}; invoke(t198378, NM(1381), SITE(130658), t198379, uint32_t(5)); }); }));
(void)(wet7_89418 = null);
}
} else {
if (truthy(({ const Value t198380 = get(p_89406, NM(1710), SITE(130659)); !truthy(t198380) ? t198380 : Value(less(d_89414, Value(60.0), 0)); }))) {
(void)(wet7_89418 = null);
} else {
if (truthy(({ const Value t198381 = M7_89346; !truthy(t198381) ? t198381 : Value(less(d_89414, Value(0.4), 1)); }))) {
{
(void)(h4_89417 = ({ const Value t198382 = get(self, NM(350), SITE(130660)); ({ const Value t198383[] = {M7_89346, p_89406, d_89414, h4_89417}; invoke(t198382, NM(407), SITE(130661), t198383, uint32_t(4)); }); }));
for (Walk t198384(get(M7_89346, NM(3205), SITE(130662))); t198384.next();) { Value q2_89422 = t198384.now();
if (({ double t198388 = ({ double t198387 = ({ Value t198385 = get(p_89406, NM(78), SITE(130663)); (num(t198385) - num(get(q2_89422, NM(1099), SITE(130664)))); }); Jhypot(t198387, ({ Value t198386 = (less(side7_89398, Value(0.0), 0) ? z_89416 : Value((63.7 - num(z_89416)))); (num(t198386) - num(get(q2_89422, NM(1656), SITE(130665)))); })); }); (t198388 < (num(get(q2_89422, NM(120), SITE(130666))) - 5.0)); })) {
(void)(h4_89417 = Value((({ Value t198389 = h4_89417; Jmin(num(t198389), num(get(p_89406, NM(220), SITE(130667)))); }) - 1.7)));
}
}
}
}
}
}
double wo2_89419 = ((((equal(wet7_89418, null) && !truthy(get(w_89333, NM(122), SITE(130675)))) && less(z_89416, Value(78.0), 1)) && !(less(side7_89398, Value(0.0), 0) && !equal(({ const Value t198396 = self; ({ const Value t198397[] = {get(p_89406, NM(78), SITE(130676)), z_89416, h4_89417}; invoke(t198396, NM(1506), SITE(130677), t198397, uint32_t(3)); }); }), null))) ? ({ Value t198395 = ({ const Value t198390 = self; ({ const Value t198391[] = {get(p_89406, NM(78), SITE(130668)), z_89416, h4_89417, side7_89398}; invoke(t198390, NM(939), SITE(130669), t198391, uint32_t(4)); }); }); (num(t198395) * (less(side7_89398, Value(0.0), 0) ? ({ double t198394 = f14909(get(p_89406, NM(78), SITE(130670)), z_89416, seen2_89362); (t198394 * num((truthy(lengthOf(lines5_89361, SITE(130674))) ? ({ const Value t198392 = get(self, NM(1107), SITE(130671)); ({ const Value t198393[] = {lines5_89361, get(p_89406, NM(78), SITE(130672)), z_89416}; invoke(t198392, NM(304), SITE(130673), t198393, uint32_t(3)); }); }) : Value(1.0)))); }) : 1.0)); }) : 0.0);
if (((wo2_89419 > 0.0) && !truthy(M7_89346))) {
(void)(wo2_89419 = ({ double t198404 = wo2_89419; (t198404 * (1.0 - num(({ const Value t198398[] = {Value(({ Value t198403 = ({ const Value t198399 = get(self, NM(79), SITE(130678)); ({ const Value t198400[] = {Value((num(get(p_89406, NM(78), SITE(130679))) - 9.0)), z_89416, side7_89398}; invoke(t198399, NM(332), SITE(130680), t198400, uint32_t(3)); }); }); Jmax(num(t198403), num(({ const Value t198401 = get(self, NM(79), SITE(130681)); ({ const Value t198402[] = {add(get(p_89406, NM(78), SITE(130682)), Value(9.0)), z_89416, side7_89398}; invoke(t198401, NM(332), SITE(130683), t198402, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_258, undefined, t198398, uint32_t(3)); })))); }));
}
if ((wo2_89419 > 0.0)) {
(void)(h4_89417 = ({ Value t198407 = h4_89417; add(t198407, Value(({ double t198406 = wo2_89419; (t198406 * (6.5 + (7.0 * num(({ const Value t198405[] = {get(w_89333, NM(136), SITE(130684)), Value(78.0), Value(Jround(num(get(p_89406, NM(78), SITE(130685))))), Value(double(i32(num(z_89416)) | i32(0.0)))}; call(G.hash_259, undefined, t198405, uint32_t(4)); }))))); }))); }));
}
Value G17_89420 = ((equal(D10_89331, G.DALED_3946) && less(d_89414, Value(420.0), 0)) ? ({ const Value t198408 = self; ({ const Value t198409[] = {Q5_89410, side7_89398, Value((j__89411 - 1.0)), get(p_89406, NM(78), SITE(130686)), z_89416, d_89414}; invoke(t198408, NM(882), SITE(130687), t198409, uint32_t(6)); }); }) : null); Value v_89421 = (truthy(G17_89420) ? element(G17_89420, 0.0) : (equal(D10_89331, G.DALED_3946) ? ({ const Value t198410 = get(self, NM(79), SITE(130688)); ({ const Value t198411[] = {get(p_89406, NM(78), SITE(130689)), z_89416, side7_89398}; invoke(t198410, NM(332), SITE(130690), t198411, uint32_t(3)); }); }) : Value(0.0)));
(void)({ const Value t198412 = l_89407; ({ const Value t198413[] = {made(SHAPE(2071), {({ double t198414 = (num(side7_89398) * num(add(e_89415, d_89414))); f14905(p_89406, Value(t198414), h4_89417, oy_89338); }), h4_89417, wet7_89418, z_89416, d_89414, get(p_89406, NM(78), SITE(130691)), Value(wo2_89419), v_89421, (truthy(G17_89420) ? element(G17_89420, 5.0) : Value(0.0)), G17_89420})}; invoke(t198412, NM(2), SITE(130692), t198413, uint32_t(1)); }); });
if ((equal(d0_89413, Value(1.7)) && !equal(cut3_89408, null))) {
{
Value q2_89423 = element(l_89407, (num(lengthOf(l_89407, SITE(130693))) - 1.0));
(void)({ const Value t198417 = ({ Obj* t198415 = object(3); copyInto(t198415, q2_89423); t198415->put(NM(202), Value((num(get(p_89406, NM(220), SITE(130694))) - 0.04))); t198415->put(NM(253), ({ double t198416 = (num(side7_89398) * num(add(e_89415, d_89414))); f14905(p_89406, Value(t198416), Value((num(get(p_89406, NM(220), SITE(130695))) - 0.04)), oy_89338); })); Value{t198415}; }); set(q2_89423, NM(478), t198417, SITE(130696)); t198417; });
}
}
}
}
Value m__89412 = (equal(D10_89331, G.DALED_3946) ? ({ const Value t198418 = self; ({ const Value t198419[] = {get(p_89406, NM(78), SITE(130697)), k_89328}; invoke(t198418, NM(1903), SITE(130698), t198419, uint32_t(2)); }); }) : Value(0.0));
if (less(m__89412, Value(0.0), 1)) {
{
{ double j_89424 = 0.0;
for (; ({ double t198421 = j_89424; less(Value(t198421), lengthOf(D10_89331, SITE(130699)), 0); }); (j_89424 = (j_89424 + 1.0))) {
if (truthy(({ Value t198422 = G.MORE_3947; element(t198422, j_89424); }))) {
{
const Value t198424 = listOf(({ Value t198423 = G.MORE_3947; element(t198423, j_89424); })); Value i0_89425 = element(t198424, 0.0); Value i1_89426 = element(t198424, 1.0); Value u_89427 = element(t198424, 2.0); Value a2_89428 = element(l_89407, i0_89425); Value b_89429 = element(l_89407, i1_89426); Value q2_89430 = element(l_89407, j_89424);
if ((less(m__89412, Value(1.0), 0) && ((!equal(get(q2_89430, NM(519), SITE(130700)), null) || !equal(get(a2_89428, NM(519), SITE(130701)), null)) || !equal(get(b_89429, NM(519), SITE(130702)), null)))) {
continue;
}
(void)({ const Value t198427 = ({ const Value t198425[] = {get(q2_89430, NM(202), SITE(130703)), ({ const Value t198426[] = {get(a2_89428, NM(202), SITE(130704)), get(b_89429, NM(202), SITE(130705)), u_89427}; call(G.mix3_256, undefined, t198426, uint32_t(3)); }), m__89412}; call(G.mix3_256, undefined, t198425, uint32_t(3)); }); set(q2_89430, NM(202), t198427, SITE(130706)); t198427; });
(void)({ const Value t198430 = ({ const Value t198428 = get(q2_89430, NM(253), SITE(130707)); ({ const Value t198429[] = {Value(function(w14911, "", 2, {a2_89428, b_89429, u_89427, m__89412}, 2))}; invoke(t198428, NM(16), SITE(130708), t198429, uint32_t(1)); }); }); set(q2_89430, NM(253), t198430, SITE(130709)); t198430; });
(void)({ const Value t198433 = ({ const Value t198431[] = {get(q2_89430, NM(1102), SITE(130710)), ({ const Value t198432[] = {get(a2_89428, NM(1102), SITE(130711)), get(b_89429, NM(1102), SITE(130712)), u_89427}; call(G.mix3_256, undefined, t198432, uint32_t(3)); }), m__89412}; call(G.mix3_256, undefined, t198431, uint32_t(3)); }); set(q2_89430, NM(1102), t198433, SITE(130713)); t198433; });
if (equal(m__89412, Value(1.0))) {
(void)({ const Value t198434 = ((equal(get(a2_89428, NM(519), SITE(130715)), null) || equal(get(b_89429, NM(519), SITE(130716)), null)) ? null : get(a2_89428, NM(519), SITE(130714))); set(q2_89430, NM(519), t198434, SITE(130717)); t198434; });
}
}
}
} }
}
}
(void)({ Value t198436 = (less(side7_89398, Value(0.0), 0) ? TX(6841) : TX(8989)); ({ const Value t198435 = get(element(l_89407, 0.0), NM(202), SITE(130718)); put(p_89406, t198436, t198435); t198435; }); });
(void)({ Value t198438 = (less(side7_89398, Value(0.0), 0) ? TX(8990) : TX(8991)); ({ const bool t198437 = !equal(get(element(l_89407, 0.0), NM(519), SITE(130719)), null); put(p_89406, t198438, Value(t198437)); t198437; }); });
return l_89407;
}
// function 117602
Value w15131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_90720 = c.fn->held_()[0]; const Value sg_90748 = c.fn->held_()[1]; const Value out10_90721 = c.fn->held_()[2]; const Value off3_90727 = c.fn->held_()[3];  Value m3_90751 = c[0]; Value b_90752 = c[1]; 
Value p_90753 = ({ const Value t200766 = self; ({ const Value t200767[] = {Value(({ Value t200768 = add(get(i_90720, NM(113), SITE(133119)), Value(25.0)); (num(t200768) - (num(sg_90748) * num(m3_90751))); })), out10_90721}; invoke(t200766, NM(193), SITE(133120), t200767, uint32_t(2)); }); }); Value o_90754 = ({ const Value t200769[] = {p_90753, ({ Value t200770 = f15128(p_90753, i_90720, off3_90727); add(t200770, Value((num(sg_90748) * num(b_90752)))); })}; call(G.bow2_3457, undefined, t200769, uint32_t(2)); });
return listed({({ Value t200771 = get(p_90753, NM(7), SITE(133121)); add(t200771, Value((num(get(p_90753, NM(159), SITE(133122))) * num(o_90754)))); }), Value(({ Value t200772 = get(p_90753, NM(220), SITE(133123)); (num(t200772) - num(get(out10_90721, NM(8), SITE(133124)))); })), ({ Value t200773 = get(p_90753, NM(138), SITE(133125)); add(t200773, Value((num(get(p_90753, NM(145), SITE(133126))) * num(o_90754)))); })});
}
// at15 117613
Value f15132(Value o3_90769, Value y_90770, Value p_90762, Value out10_90721) { Globals& G = *now_; 
return listed({({ Value t200776 = get(p_90762, NM(7), SITE(133127)); add(t200776, Value(({ Value t200775 = get(p_90762, NM(159), SITE(133128)); (num(t200775) * num((o3_90769 = ({ const Value t200774[] = {p_90762, o3_90769}; call(G.bow2_3457, undefined, t200774, uint32_t(2)); })))); }))); }), add(Value(({ Value t200777 = get(p_90762, NM(220), SITE(133129)); (num(t200777) - num(get(out10_90721, NM(8), SITE(133130)))); })), y_90770), ({ Value t200779 = get(p_90762, NM(138), SITE(133131)); add(t200779, Value(({ Value t200778 = get(p_90762, NM(145), SITE(133132)); (num(t200778) * num(o3_90769)); }))); })});
}
// g 118228
Value w15194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91064 = c[0]; Value y02_91065 = c[1]; Value y12_91066 = c[2]; Value stops2_91067 = c[3]; 
if (truthy(({ const Value t201688 = get(self, NM(1204), SITE(134065)); !truthy(t201688) ? t201688 : ({ const Value t201686 = stops2_91067; ({ const Value t201687[] = {Value(function(w15195, "", 1, {}, 2))}; invoke(t201686, NM(56), SITE(134066), t201687, uint32_t(1)); }); }); }))) {
(void)({ const Value t201690 = element(({ const Value t201689[] = {d_91064}; call(G.path3_3981, undefined, t201689, uint32_t(1)); }), 0.0); set(self, NM(89), t201690, SITE(134067)); t201690; });
}
(void)({ const Value t201691 = self; ({ const Value t201692[] = {element(({ const Value t201693[] = {d_91064}; call(G.path3_3981, undefined, t201693, uint32_t(1)); }), 0.0), ({ const Value t201694 = get(self, NM(159), SITE(134068)); ({ const Value t201695[] = {Value(0.0), y02_91065, Value(0.0), y12_91066}; invoke(t201694, NM(294), SITE(134069), t201695, uint32_t(4)); }); }), stops2_91067}; invoke(t201691, NM(3330), SITE(134070), t201692, uint32_t(3)); }); });
return undefined;
}
// wipe2 119646
Value w15251(const Call& c) { (void)c;     Value P15_91293 = c[0]; Value y_91294 = c[1]; Value l_91295 = c[2]; Value t202061 = c[3]; if (t202061.undef()) t202061 = Value(true); Value two8_91296 = t202061; 
(void)({ const Value t202062 = P15_91293; ({ const Value t202063[] = {glue({TX(260), Value(((-num(l_91295)) * 0.1)), TX(1), y_91294, TX(241), Value(((-num(l_91295)) * 0.96)), TX(1), add(y_91294, Value(4.0))}), Value(1.0), TX(242), Value(0.9)}; invoke(t202062, NM(203), SITE(134241), t202063, uint32_t(4)); }); });
if (truthy(two8_91296)) {
(void)({ const Value t202064 = P15_91293; ({ const Value t202065[] = {glue({TX(260), Value((num(l_91295) * 0.9)), TX(1), y_91294, TX(241), Value((num(l_91295) * 0.12)), TX(1), add(y_91294, Value(4.4))}), Value(1.0), TX(242), Value(0.9)}; invoke(t202064, NM(203), SITE(134242), t202065, uint32_t(4)); }); });
}
return undefined;
}
// function 121123
Value w15354(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91537 = c.fn->held_()[0];   
return ({ const Value t203495 = P15_91537; ({ const Value t203496[] = {({ const Value t203497[] = {Value((-84.0)), Value(112.0), Value(84.0), Value(118.0)}; call(G.bx2_4003, undefined, t203497, uint32_t(4)); }), TX(242), Value(0.5)}; invoke(t203495, NM(201), SITE(134648), t203496, uint32_t(3)); }); });
}
// back 124353
Value w15600(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92160 = c[0]; 
(void)({ const Value t207108[] = {P15_92160, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4127, undefined, t207108, uint32_t(5)); });
(void)({ const Value t207109[] = {P15_92160, ({ const Value t207110[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4003, undefined, t207110, uint32_t(4)); }), Value(function(w15601, "", 0, {P15_92160}, 2))}; call(G.inside10_4010, undefined, t207109, uint32_t(3)); });
(void)({ const Value t207111[] = {P15_92160, TX(47), ({ const Value t207112[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx2_4003, undefined, t207112, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207111, uint32_t(3)); });
(void)({ const Value t207113[] = {P15_92160, TX(1946), ({ const Value t207114[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx2_4003, undefined, t207114, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207113, uint32_t(3)); });
return undefined;
}
// face 124380
Value w15605(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92163 = c[0]; 
(void)({ const Value t207125 = P15_92163; ({ const Value t207126[] = {({ const Value t207127[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4003, undefined, t207127, uint32_t(4)); }), TX(2645), Value(0.9)}; invoke(t207125, NM(201), SITE(135795), t207126, uint32_t(3)); }); });
return undefined;
}
// m3 126797
Value f15722(Value b_92837, double t_92838, Value col_92833) { 
return ({ const Value t211852 = col_92833; ({ const Value t211853[] = {Value(function(w15723, "", 2, {b_92837, Value(t_92838)}, 2))}; invoke(t211852, NM(16), SITE(137416), t211853, uint32_t(1)); }); });
}
// dash 136002
Value w16093(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95078 = c[0]; 
Value W9_95079 = ({ const Value t228747[] = {TX(13532)}; call(G.half2_4159, undefined, t228747, uint32_t(1)); });
(void)({ const Value t228748 = P15_95078; ({ const Value t228749[] = {W9_95079, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t228748, NM(201), SITE(143615), t228749, uint32_t(3)); }); });
(void)({ const Value t228750 = P15_95078; ({ const Value t228751[] = {W9_95079, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t228750, NM(265), SITE(143616), t228751, uint32_t(4)); }); });
(void)({ const Value t228752 = P15_95078; ({ const Value t228753[] = {({ const Value t228754[] = {TX(13533)}; call(G.run4_4162, undefined, t228754, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t228752, NM(203), SITE(143617), t228753, uint32_t(4)); }); });
(void)({ const Value t228755 = P15_95078; ({ const Value t228756[] = {({ const Value t228757[] = {TX(13534)}; call(G.run4_4162, undefined, t228757, uint32_t(1)); }), Value(1.6), TX(263), Value(0.1)}; invoke(t228755, NM(203), SITE(143618), t228756, uint32_t(4)); }); });
Value R4_95080 = ({ const Value t228758[] = {TX(13535)}; call(G.half2_4159, undefined, t228758, uint32_t(1)); });
(void)({ const Value t228759 = P15_95078; ({ const Value t228760[] = {R4_95080, TX(1544)}; invoke(t228759, NM(201), SITE(143619), t228760, uint32_t(2)); }); });
(void)({ const Value t228761 = P15_95078; ({ const Value t228762[] = {R4_95080, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228761, NM(265), SITE(143620), t228762, uint32_t(4)); }); });
{ double x_95083 = 3.0;
for (; (x_95083 < 34.0); (void)(x_95083 = (x_95083 + 3.1))) {
for (Walk t228764(listed({Value(1.0), Value((-1.0))})); t228764.next();) { Value s2_95084 = t228764.now();
(void)({ const Value t228765 = P15_95078; ({ const Value t228766[] = {({ const Value t228767[] = {Value((num(s2_95084) * x_95083)), Value(((-18.5) - (Jpow((x_95083 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov3_4163, undefined, t228767, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t228765, NM(201), SITE(143621), t228766, uint32_t(3)); }); });
}
} }
Value I2_95081 = ({ const Value t228768[] = {TX(13536)}; call(G.half2_4159, undefined, t228768, uint32_t(1)); });
(void)({ const Value t228769 = P15_95078; ({ const Value t228770[] = {I2_95081, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t228769, NM(201), SITE(143622), t228770, uint32_t(2)); }); });
(void)({ const Value t228771 = P15_95078; ({ const Value t228772[] = {I2_95081, Value(1.1), TX(242), Value(0.85)}; invoke(t228771, NM(203), SITE(143623), t228772, uint32_t(4)); }); });
(void)({ const Value t228773 = P15_95078; ({ const Value t228774[] = {I2_95081, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t228773, NM(265), SITE(143624), t228774, uint32_t(4)); }); });
Value D10_95082 = ({ const Value t228775[] = {TX(13537)}; call(G.half2_4159, undefined, t228775, uint32_t(1)); });
(void)({ const Value t228776 = P15_95078; ({ const Value t228777[] = {D10_95082, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t228776, NM(201), SITE(143625), t228777, uint32_t(2)); }); });
(void)({ const Value t228778 = P15_95078; ({ const Value t228779[] = {D10_95082, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t228778, NM(265), SITE(143626), t228779, uint32_t(4)); }); });
(void)({ const Value t228780 = P15_95078; ({ const Value t228781[] = {D10_95082, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t228780, NM(203), SITE(143627), t228781, uint32_t(4)); }); });
(void)({ const Value t228782[] = {P15_95078, Value(10.6), Value((-34.0))}; call(G.flick2_4319, undefined, t228782, uint32_t(3)); });
(void)({ const Value t228783[] = {P15_95078, Value((-10.6)), Value((-34.0))}; call(G.flick2_4319, undefined, t228783, uint32_t(3)); });
(void)({ const Value t228784 = P15_95078; ({ const Value t228785[] = {({ const Value t228786[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov3_4163, undefined, t228786, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t228784, NM(201), SITE(143628), t228785, uint32_t(2)); }); });
(void)({ const Value t228787[] = {P15_95078, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_4318, undefined, t228787, uint32_t(5)); });
(void)({ const Value t228788 = P15_95078; ({ const Value t228789[] = {TX(13538), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228788, NM(203), SITE(143629), t228789, uint32_t(4)); }); });
(void)({ const Value t228790 = P15_95078; ({ const Value t228791[] = {TX(13539), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t228790, NM(203), SITE(143630), t228791, uint32_t(4)); }); });
(void)({ const Value t228792 = P15_95078; ({ const Value t228793[] = {TX(13540), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t228792, NM(203), SITE(143631), t228793, uint32_t(4)); }); });
(void)({ const Value t228794 = P15_95078; ({ const Value t228795[] = {({ const Value t228796[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov3_4163, undefined, t228796, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t228794, NM(201), SITE(143632), t228795, uint32_t(2)); }); });
(void)({ const Value t228797 = P15_95078; ({ const Value t228798[] = {({ const Value t228799[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov3_4163, undefined, t228799, uint32_t(3)); }), TX(263), Value(0.4)}; invoke(t228797, NM(201), SITE(143633), t228798, uint32_t(3)); }); });
return undefined;
}
// draw 136163
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95231 = c[0]; Value L3_95232 = c[1]; Value X_95233 = c[2]; 
const Value t229081 = listOf(({ const Value t229080[] = {P15_95231, L3_95232, X_95233, made(SHAPE(2152), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_4333, undefined, t229080, uint32_t(4)); })); Value x_95234 = element(t229081, 0.0); Value y_95235 = element(t229081, 1.0);
(void)({ const Value t229082[] = {P15_95231, ({ const Value t229083[] = {Value((num(x_95234) * 0.74)), Value(0.0), Value((num(x_95234) * 0.3)), y_95235}; call(G.between4_4344, undefined, t229083, uint32_t(4)); }), Value(0.0), y_95235, Value(0.1)}; call(G.raise_4336, undefined, t229082, uint32_t(5)); });
(void)({ const Value t229084[] = {P15_95231, ({ const Value t229085[] = {Value((num(x_95234) * 0.74)), Value(0.0), Value((num(x_95234) * 0.3)), y_95235}; call(G.two7_4342, undefined, t229085, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4335, undefined, t229084, uint32_t(4)); });
(void)({ const Value t229086[] = {P15_95231, ({ const Value t229087[] = {Value((num(x_95234) * 1.34)), Value(0.0), Value((num(x_95234) * 1.22)), Value((num(y_95235) - 8.0)), Value(3.0)}; call(G.two7_4342, undefined, t229087, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_4335, undefined, t229086, uint32_t(4)); });
(void)({ const Value t229088[] = {P15_95231, Value((num(x_95234) * 1.62)), Value((num(x_95234) * 1.6)), Value(0.0), add(L3_95232, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2148), {Value(3.0)})}; call(G.wing2_4331, undefined, t229088, uint32_t(8)); });
(void)({ const Value t229089 = P15_95231; ({ const Value t229090[] = {glue({TX(260), ({ const Value t229091[] = {Value((num(x_95234) * 0.3))}; call(G.N5_4329, undefined, t229091, uint32_t(1)); }), TX(1), ({ const Value t229092[] = {add(y_95235, Value(11.0))}; call(G.N5_4329, undefined, t229092, uint32_t(1)); }), TX(241), ({ const Value t229093[] = {Value((num(x_95234) * 0.92))}; call(G.N5_4329, undefined, t229093, uint32_t(1)); }), TX(1), ({ const Value t229094[] = {add(y_95235, Value(5.0))}; call(G.N5_4329, undefined, t229094, uint32_t(1)); }), TX(241), ({ const Value t229095[] = {Value((num(x_95234) * 0.86))}; call(G.N5_4329, undefined, t229095, uint32_t(1)); }), TX(1), ({ const Value t229096[] = {add(y_95235, Value(9.0))}; call(G.N5_4329, undefined, t229096, uint32_t(1)); }), TX(241), ({ const Value t229097[] = {Value((num(x_95234) * 0.34))}; call(G.N5_4329, undefined, t229097, uint32_t(1)); }), TX(1), ({ const Value t229098[] = {add(y_95235, Value(15.0))}; call(G.N5_4329, undefined, t229098, uint32_t(1)); }), TX(262)}), TX(242), Value(0.9)}; invoke(t229089, NM(126), SITE(143728), t229090, uint32_t(3)); }); });
return undefined;
}
// ring7 136819
Value f16231(double a0_95757, double a1_95758, double b0_95759, double b1_95760, double u_95761, Value d_95750, double C6_95751, double y_95735) { 
return listed({f16230(a0_95757, b0_95759, u_95761, d_95750, C6_95751, y_95735), f16230(a1_95758, b0_95759, u_95761, d_95750, C6_95751, y_95735), f16230(a1_95758, b1_95760, u_95761, d_95750, C6_95751, y_95735), f16230(a0_95757, b1_95760, u_95761, d_95750, C6_95751, y_95735)});
}
// fill 136957
Value w16245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95794 = c[0]; Value canvas2_95795 = c[1]; Value t230165 = c[2]; if (t230165.undef()) t230165 = Value(0.0); Value x_95796 = t230165; Value t230166 = c[3]; if (t230166.undef()) t230166 = Value(0.0); Value y_95797 = t230166; Value t230167 = c[4]; if (t230167.undef()) t230167 = Value(true); Value mips_95798 = t230167; 
Value w_95799 = get(canvas2_95795, NM(29), SITE(144024)); Value h4_95800 = get(canvas2_95795, NM(42), SITE(144025)); Value c2_95801 = ({ const Value t230168 = canvas2_95795; ({ const Value t230169[] = {TX(20)}; invoke(t230168, NM(43), SITE(144026), t230169, uint32_t(1)); }); }); double row7_95802 = Jmax(1.0, std::floor((262144.0 / num(w_95799))));
{ double a2_95803 = 0.0;
for (; less(Value(a2_95803), h4_95800, 0); (void)(a2_95803 = (a2_95803 + row7_95802))) {
{
double n3_95804 = Jmin(row7_95802, (num(h4_95800) - a2_95803)); Value d_95805 = get(({ const Value t230171 = c2_95801; ({ const Value t230172[] = {Value(0.0), Value(a2_95803), w_95799, Value(n3_95804)}; invoke(t230171, NM(1082), SITE(144027), t230172, uint32_t(4)); }); }), NM(673), SITE(144028)); Value u_95806 = ({ const Value t230173[] = {get(d_95805, NM(1695), SITE(144029))}; construct(global(NM(1696), SITE(144030)), t230173, uint32_t(1)); });
{ double i_95807 = 0.0; double j_95808 = 3.0;
for (; ({ double t230175 = i_95807; less(Value(t230175), lengthOf(u_95806, SITE(144031)), 0); }); (i_95807 = (i_95807 + 1.0)), (void)(j_95808 = (j_95808 + 4.0))) {
{
Value k_95809 = element(d_95805, j_95808);
if (equal(k_95809, Value(255.0))) {
continue;
}
if (equal(k_95809, Value(0.0))) {
{
(void)({ const double t230176 = 0.0; put(u_95806, Value(i_95807), Value(t230176)); t230176; });
continue;
}
}
(void)({ double t230178 = (j_95808 - 3.0); ({ const double t230177 = ((num(element(d_95805, (j_95808 - 3.0))) * num(k_95809)) / 255.0); put(d_95805, Value(t230178), Value(t230177)); t230177; }); });
(void)({ double t230180 = (j_95808 - 2.0); ({ const double t230179 = ((num(element(d_95805, (j_95808 - 2.0))) * num(k_95809)) / 255.0); put(d_95805, Value(t230180), Value(t230179)); t230179; }); });
(void)({ double t230182 = (j_95808 - 1.0); ({ const double t230181 = ((num(element(d_95805, (j_95808 - 1.0))) * num(k_95809)) / 255.0); put(d_95805, Value(t230182), Value(t230181)); t230181; }); });
}
} }
(void)({ const Value t230183 = self; ({ const Value t230184[] = {TX(107), get(t_95794, NM(50), SITE(144032)), ({ const Value t230185[] = {get(d_95805, NM(1695), SITE(144033))}; construct(global(NM(1175), SITE(144034)), t230185, uint32_t(1)); }), w_95799, Value(n3_95804), x_95796, add(y_95797, Value(a2_95803))}; invoke(t230183, NM(1007), SITE(144035), t230184, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t230186 = get(t_95794, NM(3167), SITE(144036)); !truthy(t230186) ? t230186 : mips_95798; }))) {
(void)({ const Value t230187 = self; ({ const Value t230188[] = {TX(13562), get(t_95794, NM(50), SITE(144037))}; invoke(t230187, NM(1007), SITE(144038), t230188, uint32_t(2)); }); });
}
return undefined;
}
// veils 138072
Value w16374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96414 = c[0]; Value wide4_96415 = c[1]; Value O2_96416 = c[2]; 
Value gl_96417 = get(self, NM(338), SITE(145399)); Value g_96418 = get(gl_96417, NM(265), SITE(145400));
bool any2_96419 = false;
for (Walk t231688(listed({({ const Value t231690 = ({ Arr* t231689 = array(1); spread(t231689, wide4_96415); Value{t231689}; }); ({ const Value t231691[] = {Value(function(w16375, "", 2, {}, 2))}; invoke(t231690, NM(68), SITE(145401), t231691, uint32_t(1)); }); }), near13_96414})); t231688.next();) { Value l_96422 = t231688.now();
for (Walk t231692(l_96422); t231692.next();) { Value q2_96423 = t231692.now();
for (Walk t231693(get(q2_96423, NM(466), SITE(145402))); t231693.next();) { Value i_96424 = t231693.now();
if (truthy(({ const Value t231697 = ({ Value t231695; t231695 = ({ const Value t231696 = i_96424; if (t231696.none()) goto L231694; get(t231696, NM(264), SITE(145403)); }); L231694: t231695; }); !truthy(t231697) ? t231697 : Value(equal(get(get(i_96424, NM(264), SITE(145404)), NM(57), SITE(145405)), TX(2464))); }))) {
{
if (!any2_96419) {
{
(void)(any2_96419 = true);
(void)({ const Value t231698 = gl_96417; ({ const Value t231699[] = {TX(2464)}; invoke(t231698, NM(639), SITE(145406), t231699, uint32_t(1)); }); });
(void)({ const Value t231700 = g_96418; ({ const Value t231701[] = {Value(false)}; invoke(t231700, NM(1738), SITE(145407), t231701, uint32_t(1)); }); });
}
}
Value k_96425 = ({ const Value t231702 = get(q2_96423, NM(1849), SITE(145408)); !t231702.none() ? t231702 : Value(1.0); });
if ((!equal(l_96422, near13_96414) && less(k_96425, Value(0.0), 0))) {
continue;
}
(void)({ k_96425; undefined; });
(void)({ const Value t231703 = gl_96417; ({ const Value t231704[] = {TX(405), ({ const Value t231705[] = {q2_96423}; call(O2_96416, undefined, t231705, uint32_t(1)); })}; invoke(t231703, NM(199), SITE(145409), t231704, uint32_t(2)); }); });
(void)({ const Value t231706 = gl_96417; ({ const Value t231707[] = {get(i_96424, NM(264), SITE(145410))}; invoke(t231706, NM(333), SITE(145411), t231707, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(75), SITE(145412)), SITE(145413)))) {
{
Value n3_96426 = ({ const Value t231708 = self; invoke(t231708, NM(1620), SITE(145414), nullptr, uint32_t(0)); });
if (truthy(n3_96426)) {
{
if (!any2_96419) {
{
(void)(any2_96419 = true);
(void)({ const Value t231709 = gl_96417; ({ const Value t231710[] = {TX(2464)}; invoke(t231709, NM(639), SITE(145415), t231710, uint32_t(1)); }); });
(void)({ const Value t231711 = g_96418; ({ const Value t231712[] = {Value(false)}; invoke(t231711, NM(1738), SITE(145416), t231712, uint32_t(1)); }); });
}
}
(void)({ const Value t231713 = gl_96417; ({ const Value t231714[] = {TX(405), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t231713, NM(199), SITE(145417), t231714, uint32_t(2)); }); });
(void)({ const Value t231715 = gl_96417; ({ const Value t231716[] = {TX(2464), get(self, NM(1024), SITE(145418)), n3_96426}; invoke(t231715, NM(832), SITE(145419), t231716, uint32_t(3)); }); });
}
}
}
}
if (any2_96419) {
(void)({ const Value t231717 = g_96418; ({ const Value t231718[] = {Value(true)}; invoke(t231717, NM(1738), SITE(145420), t231718, uint32_t(1)); }); });
}
return undefined;
}
// beam 139303
Value w16447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96894 = c[0]; Value A3_96895 = c[1]; Value K_96896 = c[2]; Value L3_96897 = c[3]; 
return (truthy(({ const Value t233176 = ({ const Value t233175[] = {o_96894}; call(G.unlit_4472, undefined, t233175, uint32_t(1)); }); truthy(t233176) ? t233176 : Value((less(get(o_96894, NM(152), SITE(146739)), Value(2.0), 1) && !truthy(get(o_96894, NM(968), SITE(146740))))); })) ? Value(0.0) : ({ const Value t233173[] = {L3_96897, ({ const Value t233174[] = {get(get(A3_96895, NM(4), SITE(146735)), NM(136), SITE(146736)), Value(991.0), Value(double(i32(num(get(o_96894, NM(50), SITE(146737)))) | i32(0.0)))}; call(G.hash_259, undefined, t233174, uint32_t(3)); }), get(K_96896, NM(1405), SITE(146738))}; call(G.driver2_1915, undefined, t233173, uint32_t(3)); }));
}
// bare6 139557
Value f16474(double X_97101, Value shut3_97093) { 
return ({ const Value t233588 = shut3_97093; ({ const Value t233589[] = {Value(function(w16475, "", 1, {Value(X_97101)}, 2))}; invoke(t233588, NM(56), SITE(147087), t233589, uint32_t(1)); }); });
}
// function 140029
Value w16506(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_97221 = c.fn->held_()[0];  Value q2_97226 = c[0]; Value i_97227 = c[1]; 
return ({ const Value t233875[] = {q2_97226, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_97227), ({ const Value t233876[] = {({ const Value t233877 = get(here3_97221, NM(887), SITE(147324)); truthy(t233877) ? t233877 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_258, undefined, t233876, uint32_t(3)); })}; call(G.mix3_256, undefined, t233875, uint32_t(3)); });
}
// function 140446
Value w16550(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97357 = c.fn->held_()[0]; const Value st4_97322 = c.fn->held_()[1]; const Value s2_97326 = c.fn->held_()[2];   
return ({ const Value t234881 = get(self, NM(156), SITE(148224)); ({ const Value t234882[] = {self, K_97357, st4_97322, s2_97326}; invoke(t234881, NM(333), SITE(148225), t234882, uint32_t(4)); }); });
}
// facing 140784
Value w16580(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_97677 = c[0]; Value turn6_97678 = c[1]; Value who4_97679 = c[2]; 
double c2_97680 = ({ double t235360 = std::fabs(({ double t235355 = ({ Value t235353 = element(turn6_97678, 8.0); (num(t235353) * num(element(at15_97677, 0.0))); }); (t235355 + ({ Value t235354 = element(turn6_97678, 10.0); (num(t235354) * num(element(at15_97677, 2.0))); })); })); (t235360 / ({ const double t235359 = ({ double t235358 = ({ Value t235356 = element(turn6_97678, 8.0); Jhypot(num(t235356), num(element(turn6_97678, 10.0))); }); (t235358 * ({ Value t235357 = element(at15_97677, 0.0); Jhypot(num(t235357), num(element(at15_97677, 2.0))); })); }); truthy(t235359) ? t235359 : 1.0; })); });
if (!truthy(who4_97679)) {
return Value(((c2_97680 > 0.79) ? 1.0 : 0.0));
}
Value t_97681 = ({ const Value t235361 = get(get(self, NM(1020), SITE(148622)), NM(153), SITE(148623)); truthy(t235361) ? t235361 : Value(0.0); }); Value w_97682 = ({ const Value t235363 = who4_97679; Value t235362 = get(t235363, NM(3404), SITE(148624)); if (!truthy(t235362)) { t235362 = made(SHAPE(2240), {Value(0.0), Value((-9.0)), Value((-9.0))}); set(t235363, NM(3404), t235362, SITE(148625)); } t235362; }); double d_97683 = (num(t_97681) - num(get(w_97682, NM(152), SITE(148626))));
if (((d_97683 < 0.0) || (d_97683 > 0.6))) {
{
(void)({ const double t235364 = ((c2_97680 > 0.79) ? 1.0 : 0.0); set(w_97682, NM(533), Value(t235364), SITE(148627)); t235364; });
(void)({ const double t235365 = (-9.0); set(w_97682, NM(54), Value(t235365), SITE(148628)); t235365; });
}
} else {
if (truthy(d_97683)) {
{
Value to_97684 = ((c2_97680 > 0.87) ? Value(1.0) : ((c2_97680 < 0.7) ? Value(0.0) : get(w_97682, NM(533), SITE(148629))));
if ((!equal(to_97684, get(w_97682, NM(533), SITE(148630))) && (((((num(t_97681) - num(get(w_97682, NM(54), SITE(148631)))) > 1.2) || less(t_97681, get(w_97682, NM(54), SITE(148632)), 0)) || (c2_97680 > 0.96)) || (c2_97680 < 0.3)))) {
{
(void)({ const Value t235366 = to_97684; set(w_97682, NM(533), t235366, SITE(148633)); t235366; });
(void)({ const Value t235367 = t_97681; set(w_97682, NM(54), t235367, SITE(148634)); t235367; });
}
}
}
}
}
(void)({ const Value t235368 = t_97681; set(w_97682, NM(152), t235368, SITE(148635)); t235368; });
return get(w_97682, NM(533), SITE(148636));
}
// of3 140842
Value f16588(Value q2_97737, Value e_97721) { Globals& G = *now_; 
Value f3_97738 = f16585(q2_97737); Value M7_97739 = ({ const Value t235518[] = {get(q2_97737, NM(125), SITE(148800)), get(q2_97737, NM(189), SITE(148801)), get(q2_97737, NM(564), SITE(148802))}; call(G.turnOf2_3999, undefined, t235518, uint32_t(3)); });
return listed({listed({Value(({ double t235523 = ({ double t235522 = ({ Value t235520 = get(q2_97737, NM(7), SITE(148803)); (num(t235520) - ({ Value t235519 = element(M7_97739, 8.0); (num(t235519) * num(get(f3_97738, NM(138), SITE(148804)))); })); }); (t235522 + ({ Value t235521 = element(M7_97739, 4.0); (num(t235521) * num(get(f3_97738, NM(8), SITE(148805)))); })); }); (t235523 - num(element(e_97721, 0.0))); })), Value(({ double t235528 = ({ double t235527 = ({ Value t235525 = get(q2_97737, NM(8), SITE(148806)); (num(t235525) - ({ Value t235524 = element(M7_97739, 9.0); (num(t235524) * num(get(f3_97738, NM(138), SITE(148807)))); })); }); (t235527 + ({ Value t235526 = element(M7_97739, 5.0); (num(t235526) * num(get(f3_97738, NM(8), SITE(148808)))); })); }); (t235528 - num(element(e_97721, 1.0))); })), Value(({ double t235533 = ({ double t235532 = ({ Value t235530 = get(q2_97737, NM(138), SITE(148809)); (num(t235530) - ({ Value t235529 = element(M7_97739, 10.0); (num(t235529) * num(get(f3_97738, NM(138), SITE(148810)))); })); }); (t235532 + ({ Value t235531 = element(M7_97739, 6.0); (num(t235531) * num(get(f3_97738, NM(8), SITE(148811)))); })); }); (t235533 - num(element(e_97721, 2.0))); })), get(f3_97738, NM(7), SITE(148812))}), listed({Value(std::sin(num(get(q2_97737, NM(125), SITE(148813))))), Value((-num(element(M7_97739, 9.0)))), Value((-std::cos(num(get(q2_97737, NM(125), SITE(148814))))))})});
}
// door 141762
Value w16683(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98200 = c[0]; 
(void)({ const Value t236837 = D10_98200; ({ const Value t236838[] = {TX(13735), Value(0.3), G.STITCH_4544, Value(0.75)}; invoke(t236837, NM(203), SITE(149480), t236838, uint32_t(4)); }); });
(void)({ const Value t236839 = D10_98200; ({ const Value t236840[] = {TX(13736), listed({Value(38.0), Value(41.0), Value(45.0)})}; invoke(t236839, NM(201), SITE(149481), t236840, uint32_t(2)); }); });
(void)({ const Value t236841 = D10_98200; ({ const Value t236842[] = {TX(13736), Value(0.4), TX(242), Value(0.7)}; invoke(t236841, NM(48), SITE(149482), t236842, uint32_t(4)); }); });
(void)({ const Value t236843 = D10_98200; ({ const Value t236844[] = {TX(13737), Value(0.3), G.STITCH_4544, Value(0.6)}; invoke(t236843, NM(203), SITE(149483), t236844, uint32_t(4)); }); });
(void)({ const Value t236845 = D10_98200; ({ const Value t236846[] = {({ const Value t236847 = D10_98200; ({ const Value t236848[] = {Value(11.0), Value(10.6), Value(21.0), Value(15.0), Value(2.0)}; invoke(t236847, NM(112), SITE(149484), t236848, uint32_t(5)); }); }), TX(242)}; invoke(t236845, NM(201), SITE(149485), t236846, uint32_t(2)); }); });
(void)({ const Value t236849 = D10_98200; ({ const Value t236850[] = {TX(13738), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t236849, NM(265), SITE(149486), t236850, uint32_t(3)); }); });
(void)({ const Value t236851 = D10_98200; ({ const Value t236852[] = {TX(13739), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0), Value(4.0)}; invoke(t236851, NM(201), SITE(149487), t236852, uint32_t(4)); }); });
(void)({ const Value t236853 = D10_98200; ({ const Value t236854[] = {TX(13740), Value(0.6), listed({Value(100.0), Value(106.0), Value(111.0)}), Value(0.6), Value(4.0)}; invoke(t236853, NM(203), SITE(149488), t236854, uint32_t(5)); }); });
return undefined;
}
// door 142052
Value w16705(const Call& c) { (void)c;     Value D10_98268 = c[0]; 
(void)({ const Value t237226 = D10_98268; ({ const Value t237227[] = {({ const Value t237228 = D10_98268; ({ const Value t237229[] = {Value(0.0), Value(60.0)}; invoke(t237228, NM(1206), SITE(149668), t237229, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.72)}), listed({Value(0.6), TX(242), Value(0.34)}), listed({Value(1.0), TX(242), Value(0.06)})})}; invoke(t237226, NM(265), SITE(149669), t237227, uint32_t(2)); }); });
Value I2_98269 = TX(13788);
(void)({ const Value t237230 = D10_98268; ({ const Value t237231[] = {I2_98269, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t237230, NM(201), SITE(149670), t237231, uint32_t(2)); }); });
(void)({ const Value t237232 = D10_98268; ({ const Value t237233[] = {I2_98269, listed({listed({Value(0.0), TX(263), Value(0.1)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(1.0), TX(242), Value(0.55)})})}; invoke(t237232, NM(265), SITE(149671), t237233, uint32_t(2)); }); });
(void)({ const Value t237234 = D10_98268; ({ const Value t237235[] = {I2_98269, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t237234, NM(48), SITE(149672), t237235, uint32_t(4)); }); });
(void)({ const Value t237236 = D10_98268; ({ const Value t237237[] = {TX(13789), Value(0.5), TX(242), Value(0.7)}; invoke(t237236, NM(203), SITE(149673), t237237, uint32_t(4)); }); });
(void)({ const Value t237238 = D10_98268; ({ const Value t237239[] = {TX(13790), Value(0.5), TX(242), Value(0.5)}; invoke(t237238, NM(203), SITE(149674), t237239, uint32_t(4)); }); });
(void)({ const Value t237240 = D10_98268; ({ const Value t237241[] = {TX(13791), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t237240, NM(203), SITE(149675), t237241, uint32_t(4)); }); });
(void)({ const Value t237242 = D10_98268; ({ const Value t237243[] = {({ const Value t237244 = D10_98268; ({ const Value t237245[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t237244, NM(15), SITE(149676), t237245, uint32_t(3)); }); }), TX(2615), Value(1.0), Value(1.0)}; invoke(t237242, NM(201), SITE(149677), t237243, uint32_t(4)); }); });
(void)({ const Value t237246 = D10_98268; ({ const Value t237247[] = {TX(13792), Value(1.1), TX(2615), Value(1.0), Value(2.0)}; invoke(t237246, NM(203), SITE(149678), t237247, uint32_t(5)); }); });
for (Walk t237248(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t237248.next();) { const Value t237249 = listOf(t237248.now()); Value b_98270 = element(t237249, 0.0); Value h4_98271 = element(t237249, 1.0);
(void)({ const Value t237250 = D10_98268; ({ const Value t237251[] = {({ const Value t237252 = D10_98268; ({ const Value t237253[] = {b_98270, h4_98271, Value(0.55)}; invoke(t237252, NM(15), SITE(149679), t237253, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t237250, NM(201), SITE(149680), t237251, uint32_t(2)); }); });
}
return undefined;
}
// function 143125
Value w16791(const Call& c) { (void)c;   const Value b_98609 = c.fn->held_()[0]; const Value t_98610 = c.fn->held_()[1];  Value v_98611 = c[0]; Value i_98612 = c[1]; 
return add(v_98611, Value(((num(element(b_98609, i_98612)) - num(v_98611)) * num(t_98610))));
}
// canopy 145238
Value w16954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99409 = c[0]; Value dt_99410 = c[1]; Value v_99411 = c[2]; 
Value c2_99412 = get(self, NM(1837), SITE(152461));
if (!truthy(c2_99412)) {
return undefined;
}
(void)({ const Value t241060 = c2_99412; const Value t241062 = get(t241060, NM(152), SITE(152462)); const Value t241063 = add(t241062, dt_99410); set(t241060, NM(152), t241063, SITE(152463)); t241063; });
if (truthy(get(c2_99412, NM(2165), SITE(152464)))) {
{
(void)({ const Value t241064 = c2_99412; const Value t241066 = get(t241064, NM(2714), SITE(152465)); const double t241067 = (num(t241066) - ({ Value t241068 = get(c2_99412, NM(2714), SITE(152466)); (num(t241068) * Jmin(1.0, (num(dt_99410) * 1.6))); })); set(t241064, NM(2714), Value(t241067), SITE(152467)); t241067; });
(void)({ const Value t241069 = c2_99412; const Value t241071 = get(t241069, NM(649), SITE(152468)); const Value t241072 = add(t241071, Value((({ double t241073 = ((-G.G14_4610) * 0.22); (t241073 - (num(get(c2_99412, NM(649), SITE(152469))) * 0.9)); }) * num(dt_99410)))); set(t241069, NM(649), t241072, SITE(152470)); t241072; });
(void)({ const Value t241074 = c2_99412; const Value t241076 = get(t241074, NM(7), SITE(152471)); const Value t241077 = add(t241076, Value((num(({ Value t241078 = get(c2_99412, NM(2714), SITE(152472)); add(t241078, Value((num(get(self, NM(301), SITE(152473))) * 0.6))); })) * num(dt_99410)))); set(t241074, NM(7), t241077, SITE(152474)); t241077; });
(void)({ const double t241080 = Jmax(0.12, num(({ Value t241079 = get(c2_99412, NM(8), SITE(152475)); add(t241079, Value((num(get(c2_99412, NM(649), SITE(152476))) * num(dt_99410)))); }))); set(c2_99412, NM(8), Value(t241080), SITE(152477)); t241080; });
(void)({ const Value t241081 = c2_99412; const Value t241083 = get(t241081, NM(125), SITE(152478)); const Value t241084 = add(t241083, Value((num(dt_99410) * (less(get(c2_99412, NM(8), SITE(152479)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t241081, NM(125), t241084, SITE(152480)); t241084; });
return undefined;
}
}
double want_99413 = (truthy(get(self, NM(2058), SITE(152482))) ? 0.0 : ({ Value t241087 = ({ const Value t241085[] = {Value((num(get(c2_99412, NM(152), SITE(152481))) / 0.55))}; call(G.ease9_4615, undefined, t241085, uint32_t(1)); }); (num(t241087) * num(({ const Value t241086[] = {Value(((num(v_99411) - 4.0) / 7.0))}; call(G.clamp19_4613, undefined, t241086, uint32_t(1)); }))); })); double W9_99414 = 2.3; double size2_99415 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t241088 = get(get(self, NM(3515), SITE(152483)), NM(2508), SITE(152484)); truthy(t241088) ? t241088 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_99416 = add(get(get(get(self, NM(3231), SITE(152485)), NM(1837), SITE(152486)), NM(8), SITE(152487)), Value(0.1));
(void)({ const Value t241089 = c2_99412; const Value t241091 = get(t241089, NM(553), SITE(152488)); const Value t241092 = add(t241091, Value(({ double t241093 = (want_99413 - num(get(c2_99412, NM(553), SITE(152489)))); (t241093 * Jmin(1.0, (num(dt_99410) * (less(Value(want_99413), get(c2_99412, NM(553), SITE(152490)), 1) ? 14.0 : 2.2)))); }))); set(t241089, NM(553), t241092, SITE(152491)); t241092; });
(void)({ const Value t241094 = c2_99412; const Value t241096 = get(t241094, NM(3540), SITE(152492)); const Value t241097 = add(t241096, Value((({ double t241102 = ({ double t241098 = (((-num(get(c2_99412, NM(125), SITE(152493)))) * W9_99414) * W9_99414); (t241098 - (num(get(c2_99412, NM(3540), SITE(152494))) * 0.35)); }); (t241102 + ({ double t241101 = ({ double t241100 = (num(call(G.bi_3834, undefined, nullptr, uint32_t(0))) * 7.0); (t241100 * num(({ const Value t241099[] = {Value((num(v_99411) / 30.0))}; call(G.clamp19_4613, undefined, t241099, uint32_t(1)); }))); }); (t241101 * num(get(c2_99412, NM(553), SITE(152495)))); })); }) * num(dt_99410)))); set(t241094, NM(3540), t241097, SITE(152496)); t241097; });
(void)({ const Value t241105 = ({ const Value t241103[] = {({ Value t241104 = get(c2_99412, NM(125), SITE(152497)); add(t241104, Value((num(get(c2_99412, NM(3540), SITE(152498))) * num(dt_99410)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_4613, undefined, t241103, uint32_t(3)); }); set(c2_99412, NM(125), t241105, SITE(152499)); t241105; });
(void)({ const double t241106 = (size2_99415 / 2.0); set(c2_99412, NM(157), Value(t241106), SITE(152500)); t241106; });
bool down5_99417 = (less(get(c2_99412, NM(553), SITE(152501)), Value(0.35), 0) && less(get(c2_99412, NM(152), SITE(152502)), Value(0.6), 1));
(void)({ const double t241108 = Jmin((3.2 + (size2_99415 * 2.2)), (0.5 + ({ Value t241107 = get(c2_99412, NM(152), SITE(152503)); (num(t241107) * Jmax(8.0, (num(v_99411) * 0.7))); }))); set(c2_99412, NM(247), Value(t241108), SITE(152504)); t241108; });
(void)({ const double t241115 = (down5_99417 ? Jmax(0.1, ({ Value t241109 = get(c2_99412, NM(202), SITE(152505)); (num(t241109) - (num(dt_99410) * 1.1)); })) : ({ double t241114 = ((({ Value t241110 = get(c2_99412, NM(157), SITE(152506)); (num(t241110) * num(get(c2_99412, NM(553), SITE(152507)))); }) * 0.9) + 0.05); Jmax(t241114, num(({ const Value t241111[] = {get(c2_99412, NM(202), SITE(152508)), ({ Value t241113 = add(y02_99416, Value(0.25)); add(t241113, Value(({ double t241112 = std::sin(num(get(c2_99412, NM(125), SITE(152509)))); (t241112 * num(get(c2_99412, NM(247), SITE(152510)))); }))); }), Value(Jmin(1.0, (num(dt_99410) * 9.0)))}; call(G.mix13_4614, undefined, t241111, uint32_t(3)); }))); })); set(c2_99412, NM(202), Value(t241115), SITE(152511)); t241115; });
return undefined;
}
// beam 145393
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99468 = c[0]; Value v_99469 = c[1]; 
Value k_99470 = get(v_99469, NM(163), SITE(152662));
{ double i_99471 = 0.0;
for (; (i_99471 < 2.0); (i_99471 = (i_99471 + 1.0))) {
{
double m3_99472 = (truthy(i_99471) ? 0.0 : (-0.178)); bool on13_99473 = (less(get(self, NM(575), SITE(152663)), Value((m3_99472 - 0.02)), 3) && (({ Value t241253 = get(self, NM(575), SITE(152664)); (num(t241253) - ({ Value t241252 = get(get(self, NM(3231), SITE(152665)), NM(575), SITE(152666)); (num(t241252) - num(get(get(self, NM(3231), SITE(152667)), NM(577), SITE(152668)))); })); }) < m3_99472)); Value p_99474 = ({ const Value t241254 = v_99469; ({ const Value t241255[] = {Value(m3_99472)}; invoke(t241254, NM(113), SITE(152669), t241255, uint32_t(1)); }); }); double h4_99475 = Jmax(4.0, (0.1 * num(k_99470)));
(void)({ const Value t241256 = TX(5179); set(x_99468, NM(178), t241256, SITE(152670)); t241256; });
(void)({ const double t241257 = 1.0; set(x_99468, NM(182), Value(t241257), SITE(152671)); t241257; });
(void)({ const Value t241258 = x_99468; invoke(t241258, NM(179), SITE(152672), nullptr, uint32_t(0)); });
(void)({ const Value t241259 = x_99468; ({ const Value t241260[] = {p_99474, get(v_99469, NM(8), SITE(152673))}; invoke(t241259, NM(186), SITE(152674), t241260, uint32_t(2)); }); });
(void)({ const Value t241261 = x_99468; ({ const Value t241262[] = {p_99474, Value((num(get(v_99469, NM(8), SITE(152675))) - h4_99475))}; invoke(t241261, NM(185), SITE(152676), t241262, uint32_t(2)); }); });
(void)({ const Value t241263 = x_99468; invoke(t241263, NM(183), SITE(152677), nullptr, uint32_t(0)); });
(void)({ const Value t241264 = (on13_99473 ? TX(1558) : TX(2510)); set(x_99468, NM(27), t241264, SITE(152678)); t241264; });
(void)({ const Value t241265 = x_99468; invoke(t241265, NM(179), SITE(152679), nullptr, uint32_t(0)); });
(void)({ const Value t241266 = x_99468; ({ const Value t241267[] = {p_99474, Value((num(get(v_99469, NM(8), SITE(152680))) - h4_99475)), Value(Jmax(1.1, (0.04 * num(k_99470)))), Value(0.0), Value(G.TAU63_4608)}; invoke(t241266, NM(195), SITE(152681), t241267, uint32_t(5)); }); });
(void)({ const Value t241268 = x_99468; invoke(t241268, NM(181), SITE(152682), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// panelled 145857
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99703 = c[0]; Value ox_99704 = c[1]; Value y_99705 = c[2]; Value k_99706 = c[3]; 
Value q2_99707 = get(self, NM(891), SITE(153292)); Value up6_99708 = get(q2_99707, NM(679), SITE(153293)); double a2_99709 = ({ double t241872 = ({ Value t241871 = get(self, NM(3523), SITE(153294)); (num(t241871) * (truthy(up6_99708) ? 58.0 : 64.0)); }); (t241872 * G.D6_4609); }); double C1_99710 = std::cos(a2_99709); double S110_99711 = std::sin(a2_99709); Value hx7_99712 = add(ox_99704, Value((num(get(q2_99707, NM(1902), SITE(153295))) * num(k_99706)))); double hy2_99713 = (num(y_99705) - ((truthy(up6_99708) ? (num(get(q2_99707, NM(699), SITE(153296))) - 0.12) : (num(({ Value t241873 = get(q2_99707, NM(571), SITE(153297)); add(t241873, get(q2_99707, NM(699), SITE(153298))); })) / 2.0)) * num(k_99706))); double g_99714 = (1.0 + (0.05 * S110_99711));
Box* m3_99715 = box(undefined);
if (truthy(up6_99708)) {
{
double s2_99721 = (0.82 + (0.18 * C1_99710));
(void)(m3_99715->v = listed({Value((C1_99710 * s2_99721)), Value((S110_99711 * s2_99721)), Value((-S110_99711)), Value(C1_99710), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_99715->v = listed({Value(C1_99710), Value(0.0), Value(0.0), Value(g_99714), Value(0.0), Value(0.0)}));
}
(void)({ Value t241876 = m3_99715->v; ({ const double t241875 = ({ double t241874 = (num(hx7_99712) - (num(element(m3_99715->v, 0.0)) * num(hx7_99712))); (t241874 - (num(element(m3_99715->v, 2.0)) * hy2_99713)); }); put(t241876, Value(4.0), Value(t241875)); t241875; }); });
(void)({ Value t241879 = m3_99715->v; ({ const double t241878 = ({ double t241877 = (hy2_99713 - (num(element(m3_99715->v, 1.0)) * num(hx7_99712))); (t241877 - (num(element(m3_99715->v, 3.0)) * hy2_99713)); }); put(t241879, Value(5.0), Value(t241878)); t241878; }); });
Value T5_99716 = Value(function(w16979, "T5", 1, {ox_99704, k_99706, y_99705, Value(reinterpret_cast<uint64_t>(m3_99715), 0)}, 2)); Value l_99717 = ({ const Value t241880 = get(q2_99707, NM(203), SITE(153299)); ({ const Value t241881[] = {T5_99716}; invoke(t241880, NM(16), SITE(153300), t241881, uint32_t(1)); }); }); Value r_99718 = ({ const Value t241882 = get(q2_99707, NM(157), SITE(153301)); ({ const Value t241883[] = {T5_99716}; invoke(t241882, NM(16), SITE(153302), t241883, uint32_t(1)); }); });
(void)({ const Value t241884 = x_99703; invoke(t241884, NM(35), SITE(153303), nullptr, uint32_t(0)); });
(void)({ const Value t241885 = TX(91); set(x_99703, NM(176), t241885, SITE(153304)); t241885; });
if (less(get(self, NM(985), SITE(153305)), Value(0.0), 1)) {
{
double f3_99727 = Jpow(Jmin(1.0, (num(get(self, NM(985), SITE(153306))) / 0.5)), 2.0); double z_99728 = (1.0 - (0.86 * f3_99727));
(void)({ const Value t241886 = x_99703; ({ const Value t241887[] = {Value((((-0.12) * f3_99727) * num(k_99706))), Value(({ double t241888 = (num(add(y_99705, Value((0.03 * num(k_99706))))) * (1.0 - z_99728)); (t241888 + (((num(get(q2_99707, NM(571), SITE(153307))) * num(k_99706)) * f3_99727) * z_99728)); }))}; invoke(t241886, NM(200), SITE(153308), t241887, uint32_t(2)); }); });
(void)({ const Value t241889 = x_99703; ({ const Value t241890[] = {Value(1.0), Value(z_99728)}; invoke(t241889, NM(175), SITE(153309), t241890, uint32_t(2)); }); });
}
}
if ((!truthy(up6_99708) && (S110_99711 > 0.1))) {
{
Value n3_99729 = ({ const Value t241891 = get(q2_99707, NM(203), SITE(153310)); ({ const Value t241892[] = {Value(function(w16981, "", 1, {q2_99707}, 2))}; invoke(t241891, NM(470), SITE(153311), t241892, uint32_t(1)); }); }); Value e_99730 = (less(n3_99729, Value(0.0), 0) ? lengthOf(l_99717, SITE(153312)) : n3_99729); double w_99731 = ((0.12 * S110_99711) * num(k_99706)); double f3_99732 = ((0.045 * S110_99711) * num(k_99706));
(void)({ const Value t241893 = x_99703; invoke(t241893, NM(179), SITE(153313), nullptr, uint32_t(0)); });
{ double i_99738 = 0.0;
for (; less(Value(i_99738), e_99730, 0); (i_99738 = (i_99738 + 1.0))) {
(void)({ const Value t241895 = x_99703; ({ const Value t241896[] = {element(element(l_99717, i_99738), 0.0), element(element(l_99717, i_99738), 1.0)}; invoke(t241895, NM(185), SITE(153314), t241896, uint32_t(2)); }); });
} }
{ Value i_99739 = e_99730;
for (; truthy(({ const double t241898 = num(i_99739); i_99739 = Value((t241898 - 1.0)); t241898; })); ) {
(void)({ const Value t241899 = x_99703; ({ const Value t241900[] = {Value((num(element(element(l_99717, i_99739), 0.0)) - w_99731)), element(element(l_99717, i_99739), 1.0)}; invoke(t241899, NM(185), SITE(153315), t241900, uint32_t(2)); }); });
} }
(void)({ const Value t241901 = x_99703; invoke(t241901, NM(184), SITE(153316), nullptr, uint32_t(0)); });
(void)({ const Value t241903 = ({ const Value t241902 = get(self, NM(1062), SITE(153317)); truthy(t241902) ? t241902 : G.FILL2_4611; }); set(x_99703, NM(27), t241903, SITE(153318)); t241903; });
(void)({ const Value t241904 = x_99703; invoke(t241904, NM(181), SITE(153319), nullptr, uint32_t(0)); });
(void)({ const Value t241905 = TX(13935); set(x_99703, NM(27), t241905, SITE(153320)); t241905; });
(void)({ const Value t241906 = x_99703; invoke(t241906, NM(181), SITE(153321), nullptr, uint32_t(0)); });
(void)({ const Value t241908 = ({ const Value t241907 = self; invoke(t241907, NM(515), SITE(153322), nullptr, uint32_t(0)); }); set(x_99703, NM(178), t241908, SITE(153323)); t241908; });
(void)({ const double t241909 = 1.0; set(x_99703, NM(182), Value(t241909), SITE(153324)); t241909; });
(void)({ const Value t241910 = x_99703; invoke(t241910, NM(183), SITE(153325), nullptr, uint32_t(0)); });
if (less(e_99730, lengthOf(l_99717, SITE(153326)), 0)) {
{
(void)({ const Value t241911 = x_99703; invoke(t241911, NM(179), SITE(153327), nullptr, uint32_t(0)); });
{ double i_99740 = (num(e_99730) - 1.0);
for (; ({ double t241913 = i_99740; less(Value(t241913), lengthOf(l_99717, SITE(153328)), 0); }); (i_99740 = (i_99740 + 1.0))) {
(void)({ const Value t241914 = x_99703; ({ const Value t241915[] = {element(element(l_99717, i_99740), 0.0), element(element(l_99717, i_99740), 1.0)}; invoke(t241914, NM(185), SITE(153329), t241915, uint32_t(2)); }); });
} }
{ Value i_99741 = lengthOf(l_99717, SITE(153330));
for (; ({ double t241918 = ({ const double t241917 = num(i_99741); i_99741 = Value((t241917 - 1.0)); t241917; }); (t241918 > (num(e_99730) - 1.0)); }); ) {
(void)({ const Value t241919 = x_99703; ({ const Value t241920[] = {Value((num(element(element(l_99717, i_99741), 0.0)) - f3_99732)), element(element(l_99717, i_99741), 1.0)}; invoke(t241919, NM(185), SITE(153331), t241920, uint32_t(2)); }); });
} }
(void)({ const Value t241921 = x_99703; invoke(t241921, NM(184), SITE(153332), nullptr, uint32_t(0)); });
(void)({ const Value t241922 = TX(2713); set(x_99703, NM(27), t241922, SITE(153333)); t241922; });
(void)({ const Value t241923 = x_99703; invoke(t241923, NM(181), SITE(153334), nullptr, uint32_t(0)); });
(void)({ const Value t241924 = x_99703; invoke(t241924, NM(183), SITE(153335), nullptr, uint32_t(0)); });
}
}
Value lh_99733 = ({ const Value t241925[] = {get(q2_99707, NM(571), SITE(153336)), get(q2_99707, NM(699), SITE(153337)), Value(0.58)}; call(G.mix13_4614, undefined, t241925, uint32_t(3)); }); double li_99734 = Jmax(1.0, num(({ const Value t241926 = get(q2_99707, NM(203), SITE(153338)); ({ const Value t241927[] = {Value(function(w16982, "", 1, {lh_99733}, 2))}; invoke(t241926, NM(470), SITE(153339), t241927, uint32_t(1)); }); }))); Value lu_99735 = ({ const Value t241928[] = {Value(({ double t241931 = (num(lh_99733) - num(element(element(get(q2_99707, NM(203), SITE(153340)), (li_99734 - 1.0)), 1.0))); (t241931 / ({ const double t241930 = ({ Value t241929 = element(element(get(q2_99707, NM(203), SITE(153341)), li_99734), 1.0); (num(t241929) - num(element(element(get(q2_99707, NM(203), SITE(153342)), (li_99734 - 1.0)), 1.0))); }); truthy(t241930) ? t241930 : 1.0; })); }))}; call(G.clamp19_4613, undefined, t241928, uint32_t(1)); }); Value s2_99736 = listed({({ const Value t241932[] = {element(element(l_99717, (li_99734 - 1.0)), 0.0), element(element(l_99717, li_99734), 0.0), lu_99735}; call(G.mix13_4614, undefined, t241932, uint32_t(3)); }), ({ const Value t241933[] = {element(element(l_99717, (li_99734 - 1.0)), 1.0), element(element(l_99717, li_99734), 1.0), lu_99735}; call(G.mix13_4614, undefined, t241933, uint32_t(3)); })});
(void)({ const Value t241934 = TX(13936); set(x_99703, NM(27), t241934, SITE(153343)); t241934; });
(void)({ const Value t241935 = x_99703; ({ const Value t241936[] = {Value((num(element(s2_99736, 0.0)) - (w_99731 * 0.68))), Value(({ Value t241937 = element(s2_99736, 1.0); (num(t241937) - (0.045 * num(k_99706))); })), Value((w_99731 * 0.36)), Value((0.09 * num(k_99706)))}; invoke(t241935, NM(46), SITE(153344), t241936, uint32_t(4)); }); });
}
}
(void)({ const Value t241938 = x_99703; invoke(t241938, NM(35), SITE(153345), nullptr, uint32_t(0)); });
(void)f16980(x_99703, l_99717, r_99718);
(void)({ const Value t241939 = x_99703; invoke(t241939, NM(316), SITE(153346), nullptr, uint32_t(0)); });
(void)({ const Value t241940 = x_99703; ({ Arr* t241941 = array(1); spread(t241941, m3_99715->v); const Value t241941r = invoke(t241940, NM(1533), SITE(153347), t241941->a, uint32_t(t241941->n)); keep(t241941); t241941r; }); });
Value o_99720 = ({ Obj* t241942 = object(3); copyInto(t241942, get(self, NM(2375), SITE(153348))); t241942->put(NM(1141), Value(false)); t241942->put(NM(1127), Value(0.0)); Value{t241942}; });
(void)f1724(x_99703, get(self, NM(140), SITE(153349)), ox_99704, y_99705, k_99706, o_99720);
(void)({ const Value t241943 = x_99703; invoke(t241943, NM(40), SITE(153350), nullptr, uint32_t(0)); });
(void)f16980(x_99703, l_99717, r_99718);
(void)({ const Value t241944 = glue({TX(13937), Value((0.2 * S110_99711)), TX(22)}); set(x_99703, NM(27), t241944, SITE(153351)); t241944; });
(void)({ const Value t241945 = x_99703; invoke(t241945, NM(181), SITE(153352), nullptr, uint32_t(0)); });
(void)({ const Value t241947 = ({ const Value t241946 = self; invoke(t241946, NM(515), SITE(153353), nullptr, uint32_t(0)); }); set(x_99703, NM(178), t241947, SITE(153354)); t241947; });
(void)({ const double t241948 = 1.2; set(x_99703, NM(182), Value(t241948), SITE(153355)); t241948; });
(void)({ const Value t241949 = x_99703; invoke(t241949, NM(183), SITE(153356), nullptr, uint32_t(0)); });
(void)({ const Value t241950 = x_99703; invoke(t241950, NM(40), SITE(153357), nullptr, uint32_t(0)); });
return undefined;
}
// card 146894
Value w17055(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100355 = c[0]; Value key7_100356 = c[1]; Value W9_100357 = c[2]; Value H6_100358 = c[3]; Value m3_100359 = c[4]; Value draw4_100360 = c[5]; Value p_100361 = c[6]; Value lit7_100362 = c[7]; Value over22_100363 = c[8]; 
Value gl_100364 = get(A3_100355, NM(338), SITE(154652)); Value g_100365 = get(gl_100364, NM(265), SITE(154653)); Value o_100366 = ({ const Value t243471 = ({ const Value t243474 = A3_100355; Value t243473 = get(t243474, NM(2644), SITE(154654)); if (!truthy(t243473)) { t243473 = Value(object()); set(t243474, NM(2644), t243473, SITE(154655)); } t243473; }); const Value t243472 = key7_100356; Value t243470 = element(t243471, t243472); if (!truthy(t243470)) { t243470 = made(SHAPE(2290), {({ const Value t243475 = gl_100364; ({ const Value t243476[] = {W9_100357, H6_100358}; invoke(t243475, NM(1354), SITE(154656), t243476, uint32_t(2)); }); }), ({ const Value t243481 = ({ const Value t243477 = global(NM(51), SITE(154657)); ({ const Value t243478[] = {({ const Value t243479 = global(NM(5), SITE(154658)); ({ const Value t243480[] = {TX(19)}; invoke(t243479, NM(41), SITE(154659), t243480, uint32_t(1)); }); }), made(SHAPE(658), {W9_100357, H6_100358})}; invoke(t243477, NM(453), SITE(154660), t243478, uint32_t(2)); }); }); ({ const Value t243482[] = {TX(20), made(SHAPE(318), {Value(true)})}; invoke(t243481, NM(43), SITE(154661), t243482, uint32_t(2)); }); }), Value(0.0)}); put(t243471, t243472, t243470); } t243470; });
if ((Jmod(({ const Value t243483 = o_100366; const double t243485 = num(get(t243483, NM(145), SITE(154662))); const double t243486 = (t243485 + 1.0); set(t243483, NM(145), Value(t243486), SITE(154663)); t243485; }), 2.0) == 0.0)) {
{
(void)({ const Value t243487 = get(o_100366, NM(159), SITE(154664)); ({ const Value t243488[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243487, NM(567), SITE(154665), t243488, uint32_t(6)); }); });
(void)({ const Value t243489 = get(o_100366, NM(159), SITE(154666)); ({ const Value t243490[] = {Value(0.0), Value(0.0), W9_100357, H6_100358}; invoke(t243489, NM(1835), SITE(154667), t243490, uint32_t(4)); }); });
(void)({ const Value t243491[] = {get(o_100366, NM(159), SITE(154668))}; call(draw4_100360, undefined, t243491, uint32_t(1)); });
(void)({ const Value t243492 = gl_100364; ({ const Value t243493[] = {get(o_100366, NM(152), SITE(154669)), get(get(o_100366, NM(159), SITE(154670)), NM(1532), SITE(154671))}; invoke(t243492, NM(181), SITE(154672), t243493, uint32_t(2)); }); });
}
}
Value e_100367 = get(A3_100355, NM(846), SITE(154673)); double x_100368 = ({ Value t243494 = element(p_100361, 0.0); (num(t243494) - num(element(e_100367, 0.0))); }); double y_100369 = ({ Value t243495 = element(p_100361, 1.0); (num(t243495) - num(element(e_100367, 1.0))); }); double z_100370 = ({ Value t243496 = element(p_100361, 2.0); (num(t243496) - num(element(e_100367, 2.0))); }); double deep4_100371 = ({ double t243497 = (x_100368 * num(element(get(A3_100355, NM(1733), SITE(154674)), 0.0))); (t243497 + (z_100370 * num(element(get(A3_100355, NM(1733), SITE(154675)), 2.0)))); });
if ((deep4_100371 < 0.3)) {
return undefined;
}
double far7_100372 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_100371))); Value X_100373 = get(A3_100355, NM(1505), SITE(154676)); double w_100374 = ((num(W9_100357) / num(m3_100359)) / 2.0); double h4_100375 = (num(H6_100358) / num(m3_100359)); Value l_100376 = ({ const Value t243499 = self; Value t243498 = get(t243499, NM(3601), SITE(154677)); if (!truthy(t243498)) { t243498 = ({ const Value t243500[] = {Value(30.0)}; construct(global(NM(539), SITE(154679)), t243500, uint32_t(1)); }); set(t243499, NM(3601), t243498, SITE(154678)); } t243498; });
double j_100377 = 0.0;
for (Walk t243501(G.CORN3_4698); t243501.next();) { const Value t243502 = listOf(t243501.now()); Value u_100378 = element(t243502, 0.0); Value v_100379 = element(t243502, 1.0);
{
double s2_100380 = (less(v_100379, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t243505 = ({ const double t243503 = j_100377; j_100377 = (t243503 + 1.0); t243503; }); ({ const double t243504 = ((x_100368 + ((num(element(X_100373, 0.0)) * num(u_100378)) * w_100374)) * far7_100372); put(l_100376, Value(t243505), Value(t243504)); t243504; }); });
(void)({ const double t243507 = ((y_100369 + (s2_100380 * h4_100375)) * far7_100372); put(l_100376, Value(({ const double t243506 = j_100377; j_100377 = (t243506 + 1.0); t243506; })), Value(t243507)); t243507; });
(void)({ double t243510 = ({ const double t243508 = j_100377; j_100377 = (t243508 + 1.0); t243508; }); ({ const double t243509 = ((z_100370 + ((num(element(X_100373, 2.0)) * num(u_100378)) * w_100374)) * far7_100372); put(l_100376, Value(t243510), Value(t243509)); t243509; }); });
(void)({ double t243513 = ({ const double t243511 = j_100377; j_100377 = (t243511 + 1.0); t243511; }); ({ const double t243512 = (0.5 + (num(u_100378) * 0.5)); put(l_100376, Value(t243513), Value(t243512)); t243512; }); });
(void)({ const double t243515 = (1.0 - s2_100380); put(l_100376, Value(({ const double t243514 = j_100377; j_100377 = (t243514 + 1.0); t243514; })), Value(t243515)); t243515; });
}
}
(void)({ const Value t243516 = g_100365; ({ const Value t243517[] = {get(g_100365, NM(1736), SITE(154680))}; invoke(t243516, NM(1737), SITE(154681), t243517, uint32_t(1)); }); });
(void)({ const Value t243518 = g_100365; ({ const Value t243519[] = {Value(false)}; invoke(t243518, NM(1738), SITE(154682), t243519, uint32_t(1)); }); });
if (truthy(over22_100363)) {
(void)({ const Value t243520 = g_100365; ({ const Value t243521[] = {get(g_100365, NM(3314), SITE(154683))}; invoke(t243520, NM(1896), SITE(154684), t243521, uint32_t(1)); }); });
}
(void)({ const Value t243522 = gl_100364; ({ const Value t243523[] = {TX(2507), made(SHAPE(659), {Value(0.0), listed({Value((truthy(lit7_100362) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t243524 = lit7_100362; truthy(t243524) ? t243524 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t243522, NM(639), SITE(154685), t243523, uint32_t(2)); }); });
(void)({ const Value t243525 = g_100365; ({ const Value t243526[] = {element(get(get(get(get(gl_100364, NM(253), SITE(154686)), NM(1730), SITE(154687)), NM(568), SITE(154688)), NM(688), SITE(154689)), 0.0), Value(0.0), Value(0.0)}; invoke(t243525, NM(3602), SITE(154690), t243526, uint32_t(3)); }); });
(void)({ const Value t243527 = g_100365; ({ const Value t243528[] = {element(get(get(get(get(gl_100364, NM(253), SITE(154691)), NM(1730), SITE(154692)), NM(568), SITE(154693)), NM(54), SITE(154694)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243527, NM(1739), SITE(154695), t243528, uint32_t(4)); }); });
(void)({ const Value t243529 = gl_100364; ({ const Value t243530[] = {get(o_100366, NM(152), SITE(154696))}; invoke(t243529, NM(959), SITE(154697), t243530, uint32_t(1)); }); });
(void)({ const Value t243531 = gl_100364; ({ const Value t243532[] = {TX(2507), l_100376, Value(30.0)}; invoke(t243531, NM(832), SITE(154698), t243532, uint32_t(3)); }); });
(void)({ const Value t243533 = g_100365; ({ const Value t243534[] = {Value(true)}; invoke(t243533, NM(1738), SITE(154699), t243534, uint32_t(1)); }); });
if (truthy(over22_100363)) {
(void)({ const Value t243535 = g_100365; ({ const Value t243536[] = {get(g_100365, NM(3314), SITE(154700))}; invoke(t243535, NM(1737), SITE(154701), t243536, uint32_t(1)); }); });
}
return undefined;
}
// function 147236
Value w17091(const Call& c) { (void)c;   const Value r_100477 = c.fn->held_()[0]; const Value l_100476 = c.fn->held_()[1];  Value v_100478 = c[0]; const Value t243751 = listOf(c[1]); Value a2_100479 = element(t243751, 0.0); Value b_100480 = element(t243751, 1.0); Value top3_100481 = element(t243751, 2.0); 
return ((less(a2_100479, r_100477, 0) && less(b_100480, l_100476, 1)) ? Value(Jmin(num(v_100478), num(top3_100481))) : v_100478);
}
// flat11 147584
Value w17131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[28];  const Value x_100626 = c.fn->held_()[0]; const Value dt_100625 = c.fn->held_()[1]; const Value mo_100653 = c.fn->held_()[2]; const double k_100658 = num(c.fn->held_()[3]); const double high4_100645 = num(c.fn->held_()[4]); const Value w_100627 = c.fn->held_()[5]; const Value hh_100629 = c.fn->held_()[6]; const Value lane3_100662 = c.fn->held_()[7]; const Value ve_100664 = c.fn->held_()[8]; const Value t_100623 = c.fn->held_()[9]; const Value top3_100644 = c.fn->held_()[10]; const double eye4_100659 = num(c.fn->held_()[11]); const bool on13_100651 = truthy(c.fn->held_()[12]); const Value cam_100652 = c.fn->held_()[13]; const double k0_100649 = num(c.fn->held_()[14]); const Value FIN_100630 = c.fn->held_()[15]; const Value X_100660 = c.fn->held_()[16]; const Value end_100631 = c.fn->held_()[17]; const Value sky2_100648 = c.fn->held_()[18]; const Value wide4_100634 = c.fn->held_()[19]; const Value h4_100628 = c.fn->held_()[20]; const Value f3_100633 = c.fn->held_()[21]; const double H6_100646 = num(c.fn->held_()[22]); const Value rival_100624 = c.fn->held_()[23]; const Value pos_100632 = c.fn->held_()[24]; const Value sc_100650 = c.fn->held_()[25]; const bool help_100663 = truthy(c.fn->held_()[26]); const Value a2_100654 = c.fn->held_()[27];   
if (less(get(self, NM(2290), SITE(155935)), Value(0.01), 1)) {
{
(void)({ const Value t244671 = x_100626; invoke(t244671, NM(35), SITE(155936), nullptr, uint32_t(0)); });
(void)({ const Value t244672 = x_100626; ({ const Value t244673[] = {Value((({ double t244675 = std::sin((num(({ const Value t244674 = G.TICK_239; invoke(t244674, NM(979), SITE(155937), nullptr, uint32_t(0)); })) * 0.09)); (t244675 * num(get(self, NM(2290), SITE(155938)))); }) * 7.0)), Value((({ double t244677 = std::cos((num(({ const Value t244676 = G.TICK_239; invoke(t244676, NM(979), SITE(155939), nullptr, uint32_t(0)); })) * 0.13)); (t244677 * num(get(self, NM(2290), SITE(155940)))); }) * 5.0))}; invoke(t244672, NM(200), SITE(155941), t244673, uint32_t(2)); }); });
(void)({ const Value t244678 = self; const Value t244680 = get(t244678, NM(2290), SITE(155942)); const double t244681 = (num(t244680) * (1.0 - (num(dt_100625) * 3.0))); set(t244678, NM(2290), Value(t244681), SITE(155943)); t244681; });
}
} else {
{
(void)({ const Value t244682 = x_100626; invoke(t244682, NM(35), SITE(155944), nullptr, uint32_t(0)); });
if (truthy(get(mo_100653, NM(131), SITE(155945)))) {
(void)({ const Value t244683 = x_100626; ({ const Value t244684[] = {get(mo_100653, NM(266), SITE(155946)), get(mo_100653, NM(267), SITE(155947))}; invoke(t244683, NM(200), SITE(155948), t244684, uint32_t(2)); }); });
}
}
}
Value smear_100700 = ({ const Value t244685 = mo_100653; ({ const Value t244686[] = {Value(k_100658)}; invoke(t244685, NM(397), SITE(155949), t244686, uint32_t(1)); }); }); double thin2_100701 = (1.0 / (1.0 + (num(smear_100700) / 9.0)));
(void)({ const Value t244687 = x_100626; invoke(t244687, NM(179), SITE(155950), nullptr, uint32_t(0)); });
(void)({ const Value t244688 = x_100626; ({ const Value t244689[] = {Value(0.0), Value(high4_100645), w_100627, Value((num(hh_100629) - high4_100645))}; invoke(t244688, NM(244), SITE(155951), t244689, uint32_t(4)); }); });
(void)({ const Value t244690 = x_100626; invoke(t244690, NM(316), SITE(155952), nullptr, uint32_t(0)); });
double foot8_100702 = (num(element(lane3_100662, 0.0)) - (0.85 * k_100658));
if (truthy(ve_100664)) {
{
(void)({ const Value t244692 = ({ const Value t244691 = get(t_100623, NM(1438), SITE(155953)); !t244691.none() ? t244691 : Value((num(get(t_100623, NM(1904), SITE(155954))) / 3.6)); }); set(ve_100664, NM(187), t244692, SITE(155955)); t244692; });
Value b_100707 = made(SHAPE(1985), {Value(0.0), Value(high4_100645), w_100627, Value((num(hh_100629) - high4_100645))}); double ms_100708 = Jmin(1.0, ((0.5 * (foot8_100702 - num(top3_100644))) / (1.92 * k_100658)));
(void)({ const Value t244693 = ve_100664; ({ const Value t244694[] = {x_100626, b_100707, made(SHAPE(2318), {element(lane3_100662, 1.0), Value((foot8_100702 - (0.25 * k_100658))), Value(k_100658), Value(eye4_100659), (on13_100651 ? get(cam_100652, NM(54), SITE(155956)) : Value(0.36)), Value(k0_100649)})}; invoke(t244693, NM(576), SITE(155957), t244694, uint32_t(3)); }); });
(void)({ const Value t244695 = ve_100664; ({ const Value t244696[] = {Value(foot8_100702), FIN_100630, Value((k_100658 * ms_100708))}; invoke(t244695, NM(1761), SITE(155958), t244696, uint32_t(3)); }); });
(void)({ const Value t244697 = ve_100664; ({ const Value t244698[] = {Value(foot8_100702), hh_100629}; invoke(t244697, NM(449), SITE(155959), t244698, uint32_t(2)); }); });
(void)({ const Value t244699 = ve_100664; ({ const Value t244700[] = {FIN_100630, Value(k_100658)}; invoke(t244699, NM(1053), SITE(155960), t244700, uint32_t(2)); }); });
(void)({ const Value t244701 = ve_100664; ({ const Value t244702[] = {listed({listed({element(lane3_100662, 0.0), Value(5.0)}), listed({element(lane3_100662, 1.0), Value(6.0)})}), Value(k_100658)}; invoke(t244701, NM(1890), SITE(155961), t244702, uint32_t(2)); }); });
(void)({ const Value t244703 = ve_100664; ({ const Value t244704[] = {x_100626, Value(0.0), Value(k_100658), Value(foot8_100702)}; invoke(t244703, NM(1528), SITE(155962), t244704, uint32_t(4)); }); });
}
}
double m0_100703 = (std::floor((eye4_100659 / 5.0)) * 5.0);
if (truthy(get(mo_100653, NM(131), SITE(155963)))) {
{
(void)({ const Value t244705 = mo_100653; ({ const Value t244706[] = {x_100626, X_100660, Value(eye4_100659), Value(k_100658), w_100627, add(element(lane3_100662, 0.0), Value(9.0)), Value((num(element(lane3_100662, 1.0)) - 9.0)), (truthy(ve_100664) ? get(ve_100664, NM(995), SITE(155964)) : TX(13973)), Value(7.0)}; invoke(t244705, NM(391), SITE(155965), t244706, uint32_t(9)); }); });
(void)({ const Value t244707 = mo_100653; ({ const Value t244708[] = {x_100626, X_100660, Value(eye4_100659), Value(k_100658), w_100627, add(element(lane3_100662, 1.0), Value(9.0)), add(hh_100629, Value(4.0)), (truthy(ve_100664) ? get(ve_100664, NM(995), SITE(155966)) : TX(13973)), Value(3.0)}; invoke(t244707, NM(391), SITE(155967), t244708, uint32_t(9)); }); });
}
}
Value plain11_100704 = ({ const Value t244713 = ({ Value t244710; t244710 = ({ const Value t244712 = get(({ const Value t244711 = ve_100664; if (t244711.none()) goto L244709; get(t244711, NM(1029), SITE(155968)); }), NM(1810), SITE(155969)); if (t244712.none()) goto L244709; get(t244712, NM(593), SITE(155970)); }); L244709: t244710; }); !truthy(t244713) ? t244713 : get(get(ve_100664, NM(1029), SITE(155971)), NM(1810), SITE(155972)); });
(void)({ const Value t244714 = lane3_100662; ({ const Value t244715[] = {Value(function(w17132, "", 2, {ve_100664, x_100626, plain11_100704, X_100660, w_100627, end_100631, Value(k_100658), Value(m0_100703), Value(eye4_100659), Value(thin2_100701), smear_100700, FIN_100630}, 2))}; invoke(t244714, NM(21), SITE(155973), t244715, uint32_t(1)); }); });

(void)({ Value t244716 = get(G.C_30, NM(279), SITE(155974)); f17133(Value(0.0), t244716, TX(13974), listed({Value(2.0), Value(3.0)}), X_100660, w_100627, x_100626, sky2_100648, ve_100664, foot8_100702, wide4_100634, h4_100628, lane3_100662, f3_100633, t_100623, eye4_100659, k_100658); });
(void)({ Value t244717 = get(G.C_30, NM(39), SITE(155975)); f17133(FIN_100630, t244717, TX(13975), listed({Value(5.0), Value(4.0)}), X_100660, w_100627, x_100626, sky2_100648, ve_100664, foot8_100702, wide4_100634, h4_100628, lane3_100662, f3_100633, t_100623, eye4_100659, k_100658); });
(void)({ Value t244718 = add(FIN_100630, Value((num(get(get(self, NM(1468), SITE(155976)), NM(1937), SITE(155977))) * 0.6))); Value t244719 = get(G.C_30, NM(32), SITE(155978)); f17133(t244718, t244719, TX(13976), listed({Value(2.0), Value(5.0)}), X_100660, w_100627, x_100626, sky2_100648, ve_100664, foot8_100702, wide4_100634, h4_100628, lane3_100662, f3_100633, t_100623, eye4_100659, k_100658); });
if (({ double t244720 = f17130(end_100631, eye4_100659, k_100658); less(Value(t244720), add(w_100627, Value(40.0)), 0); })) {
{
double p_100719 = f17130(end_100631, eye4_100659, k_100658); Value low9_100720 = (on13_100651 ? add(element(lane3_100662, 0.0), Value(1.0)) : h4_100628); Value under14_100721 = ({ const Value t244721 = wide4_100634; !truthy(t244721) ? t244721 : Value(((p_100719 + 14.0) > (num(w_100627) - num(get(f3_100633, NM(3629), SITE(155979)))))); });
if (!truthy(ve_100664)) {
{
(void)({ const Value t244722 = get(G.C_30, NM(385), SITE(155980)); set(x_100626, NM(27), t244722, SITE(155981)); t244722; });
(void)({ const Value t244723 = x_100626; ({ const Value t244724[] = {Value(p_100719), Value((num(top3_100644) - 4.0)), w_100627, Value((H6_100646 + 8.0))}; invoke(t244723, NM(46), SITE(155982), t244724, uint32_t(4)); }); });
}
}
if (on13_100651) {
{
(void)({ const Value t244725 = TX(430); set(x_100626, NM(27), t244725, SITE(155983)); t244725; });
(void)({ const Value t244726 = x_100626; ({ const Value t244727[] = {Value(p_100719), element(lane3_100662, 1.0), w_100627, Value(1.0)}; invoke(t244726, NM(46), SITE(155984), t244727, uint32_t(4)); }); });
}
}
(void)({ const Value t244728 = get(G.C_30, NM(24), SITE(155985)); set(x_100626, NM(178), t244728, SITE(155986)); t244728; });
(void)({ const double t244729 = 2.0; set(x_100626, NM(182), Value(t244729), SITE(155987)); t244729; });
if (truthy(under14_100721)) {
(void)({ const double t244730 = 0.25; set(x_100626, NM(30), Value(t244730), SITE(155988)); t244730; });
}
(void)({ const Value t244731 = x_100626; invoke(t244731, NM(179), SITE(155989), nullptr, uint32_t(0)); });
(void)({ const Value t244732 = x_100626; ({ const Value t244733[] = {Value(p_100719), sky2_100648}; invoke(t244732, NM(186), SITE(155990), t244733, uint32_t(2)); }); });
(void)({ const Value t244734 = x_100626; ({ const Value t244735[] = {Value(p_100719), low9_100720}; invoke(t244734, NM(185), SITE(155991), t244735, uint32_t(2)); }); });
{ Value y_100723 = sky2_100648;
for (; ({ Value t244737 = y_100723; less(t244737, Value((num(low9_100720) - 8.0)), 0); }); (void)(y_100723 = add(y_100723, Value(9.0)))) {
{
(void)({ const Value t244738 = x_100626; ({ const Value t244739[] = {Value(p_100719), add(y_100723, Value(9.0))}; invoke(t244738, NM(186), SITE(155992), t244739, uint32_t(2)); }); });
(void)({ const Value t244740 = x_100626; ({ const Value t244741[] = {Value((p_100719 + 9.0)), y_100723}; invoke(t244740, NM(185), SITE(155993), t244741, uint32_t(2)); }); });
}
} }
(void)({ const Value t244742 = x_100626; invoke(t244742, NM(183), SITE(155994), nullptr, uint32_t(0)); });
(void)({ const double t244743 = 1.0; set(x_100626, NM(30), Value(t244743), SITE(155995)); t244743; });
(void)({ const Value t244745 = ({ const Value t244744[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244744, uint32_t(2)); }); set(x_100626, NM(26), t244745, SITE(155996)); t244745; });
(void)({ const Value t244746 = get(G.C_30, NM(24), SITE(155997)); set(x_100626, NM(27), t244746, SITE(155998)); t244746; });
bool late3_100722 = ((p_100719 + 62.0) > (num(w_100627) - num(get(f3_100633, NM(157), SITE(155999)))));
if (late3_100722) {
(void)({ const Value t244747 = TX(9); set(x_100626, NM(31), t244747, SITE(156000)); t244747; });
}
if (truthy(under14_100721)) { (void)0.0;
 } else { if (truthy(ve_100664)) { (void)({ const Value t244748 = ve_100664; ({ const Value t244749[] = {x_100626, TX(13977), Value((late3_100722 ? (p_100719 - 6.0) : (p_100719 + 14.0))), add(sky2_100648, Value(12.0)), get(G.C_30, NM(24), SITE(156001))}; invoke(t244748, NM(39), SITE(156002), t244749, uint32_t(5)); }); });
 } else { (void)({ const Value t244750 = x_100626; ({ const Value t244751[] = {TX(13977), Value((late3_100722 ? (p_100719 - 6.0) : (p_100719 + 14.0))), add(sky2_100648, Value(12.0))}; invoke(t244750, NM(33), SITE(156003), t244751, uint32_t(3)); }); });
 }
 }
(void)({ const Value t244752 = TX(13); set(x_100626, NM(31), t244752, SITE(156004)); t244752; });
}
}
if ((f17130(Value((-G.BACK4_4716)), eye4_100659, k_100658) > (-40.0))) {
{
double p_100724 = f17130(Value((-G.BACK4_4716)), eye4_100659, k_100658); Value low9_100725 = (on13_100651 ? element(lane3_100662, 1.0) : h4_100628);
if (!truthy(ve_100664)) {
{
(void)({ const Value t244753 = get(G.C_30, NM(385), SITE(156005)); set(x_100626, NM(27), t244753, SITE(156006)); t244753; });
(void)({ const Value t244754 = x_100626; ({ const Value t244755[] = {Value(0.0), Value((num(top3_100644) - 4.0)), Value(Jmax(0.0, p_100724)), Value((H6_100646 + 8.0))}; invoke(t244754, NM(46), SITE(156007), t244755, uint32_t(4)); }); });
}
}
(void)({ const Value t244756 = get(G.C_30, NM(24), SITE(156008)); set(x_100626, NM(178), t244756, SITE(156009)); t244756; });
(void)({ const double t244757 = 2.0; set(x_100626, NM(182), Value(t244757), SITE(156010)); t244757; });
(void)({ const Value t244758 = x_100626; invoke(t244758, NM(179), SITE(156011), nullptr, uint32_t(0)); });
(void)({ const Value t244759 = x_100626; ({ const Value t244760[] = {Value(p_100724), sky2_100648}; invoke(t244759, NM(186), SITE(156012), t244760, uint32_t(2)); }); });
(void)({ const Value t244761 = x_100626; ({ const Value t244762[] = {Value(p_100724), low9_100725}; invoke(t244761, NM(185), SITE(156013), t244762, uint32_t(2)); }); });
{ Value y_100726 = sky2_100648;
for (; ({ Value t244764 = y_100726; less(t244764, Value((num(low9_100725) - 8.0)), 0); }); (void)(y_100726 = add(y_100726, Value(9.0)))) {
{
(void)({ const Value t244765 = x_100626; ({ const Value t244766[] = {Value(p_100724), y_100726}; invoke(t244765, NM(186), SITE(156014), t244766, uint32_t(2)); }); });
(void)({ const Value t244767 = x_100626; ({ const Value t244768[] = {Value((p_100724 - 9.0)), add(y_100726, Value(9.0))}; invoke(t244767, NM(185), SITE(156015), t244768, uint32_t(2)); }); });
}
} }
(void)({ const Value t244769 = x_100626; invoke(t244769, NM(183), SITE(156016), nullptr, uint32_t(0)); });
(void)({ const Value t244771 = ({ const Value t244770[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t244770, uint32_t(2)); }); set(x_100626, NM(26), t244771, SITE(156017)); t244771; });
(void)({ const Value t244772 = get(G.C_30, NM(24), SITE(156018)); set(x_100626, NM(27), t244772, SITE(156019)); t244772; });
if (truthy(ve_100664)) { (void)({ const Value t244773 = ve_100664; ({ const Value t244774[] = {x_100626, TX(13978), Value((p_100724 + 6.0)), add(sky2_100648, Value(12.0)), get(G.C_30, NM(24), SITE(156020))}; invoke(t244773, NM(39), SITE(156021), t244774, uint32_t(5)); }); });
 } else { (void)({ const Value t244775 = x_100626; ({ const Value t244776[] = {TX(13978), Value((p_100724 + 6.0)), add(sky2_100648, Value(12.0))}; invoke(t244775, NM(33), SITE(156022), t244776, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_100624)) {
{
(void)({ Value t244793 = get(rival_100624, NM(57), SITE(156023)); double t244794 = f17130(get(rival_100624, NM(1819), SITE(156024)), eye4_100659, k_100658); Value t244795 = element(lane3_100662, 0.0); Value t244796 = get(rival_100624, NM(1819), SITE(156025)); f5087(x_100626, t244793, t244794, t244795, k_100658, t244796, made(SHAPE(2319), {Value(true), ({ const Value t244778 = rival_100624; Value t244777 = get(t244778, NM(3579), SITE(156026)); if (!truthy(t244777)) { t244777 = ({ const Value t244779[] = {get(rival_100624, NM(57), SITE(156028)), get(({ const Value t244781 = rival_100624; Value t244780 = get(t244781, NM(1062), SITE(156029)); if (!truthy(t244780)) { t244780 = ({ const Value t244782[] = {get(rival_100624, NM(57), SITE(156031)), ({ const Value t244783[] = {get(rival_100624, NM(65), SITE(156032))}; call(G.idOf_1513, undefined, t244783, uint32_t(1)); })}; call(G.other_1516, undefined, t244782, uint32_t(2)); }); set(t244781, NM(1062), t244780, SITE(156030)); } t244780; }), NM(159), SITE(156033))}; call(G.racer_1580, undefined, t244779, uint32_t(2)); }); set(t244778, NM(3579), t244777, SITE(156027)); } t244777; }), (truthy(ve_100664) ? ({ 0.0; undefined; }) : TX(13979)), ({ const Value t244785 = rival_100624; Value t244784 = get(t244785, NM(1062), SITE(156034)); if (!truthy(t244784)) { t244784 = ({ const Value t244786[] = {get(rival_100624, NM(57), SITE(156036)), ({ const Value t244787[] = {get(rival_100624, NM(65), SITE(156037))}; call(G.idOf_1513, undefined, t244787, uint32_t(1)); })}; call(G.other_1516, undefined, t244786, uint32_t(2)); }); set(t244785, NM(1062), t244784, SITE(156035)); } t244784; }), (truthy(get(mo_100653, NM(131), SITE(156044))) ? ({ const Value t244788 = mo_100653; ({ const Value t244789[] = {({ const Value t244790 = mo_100653; ({ const Value t244791[] = {get(rival_100624, NM(1819), SITE(156038)), dt_100625}; invoke(t244790, NM(511), SITE(156039), t244791, uint32_t(2)); }); }), get(element(get(({ Value t244792 = G.ART_1559; element(t244792, get(rival_100624, NM(57), SITE(156040))); }), NM(624), SITE(156041)), 0.0), NM(157), SITE(156042))}; invoke(t244788, NM(1494), SITE(156043), t244789, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t244798 = ({ const Value t244797[] = {Value(12.0)}; call(G.F_31, undefined, t244797, uint32_t(1)); }); set(x_100626, NM(26), t244798, SITE(156045)); t244798; });
(void)({ const Value t244799 = get(G.C_30, NM(279), SITE(156046)); set(x_100626, NM(27), t244799, SITE(156047)); t244799; });
double rx_100727 = f17130(get(rival_100624, NM(1819), SITE(156048)), eye4_100659, k_100658);
if (((!truthy(get(G.HUD_66, NM(248), SITE(156049))) && ((rx_100727 < 0.0) || less(Value(rx_100727), add(w_100627, Value(60.0)), 1))) && less(get(t_100623, NM(1820), SITE(156050)), Value(3.0), 0))) {
{
(void)({ const Value t244800 = ((rx_100727 < 0.0) ? TX(13) : TX(9)); set(x_100626, NM(31), t244800, SITE(156051)); t244800; });
if (truthy(ve_100664)) {
(void)({ const Value t244801 = ve_100664; ({ const Value t244802[] = {x_100626, glue({get(rival_100624, NM(65), SITE(156052)), TX(231), ({ const Value t244803 = Value(std::fabs((num(get(rival_100624, NM(1819), SITE(156053))) - num(pos_100632)))); ({ const Value t244804[] = {Value(0.0)}; invoke(t244803, NM(194), SITE(156054), t244804, uint32_t(1)); }); }), TX(13968), ((rx_100727 < 0.0) ? TX(5001) : TX(4940))}), Value(({ Value t244806 = ((rx_100727 < 0.0) ? get(f3_100633, NM(3628), SITE(156055)) : Value(({ double t244805 = (num(w_100627) - ((less(get(t_100623, NM(1820), SITE(156056)), Value(2.0), 2) && less(pos_100632, Value(40.0), 0)) ? (truthy(wide4_100634) ? 70.0 : 90.0) : 0.0)); (t244805 - num(get(f3_100633, NM(3629), SITE(156057)))); }))); (num(t244806) - num((truthy(get(mo_100653, NM(131), SITE(156059))) ? get(mo_100653, NM(266), SITE(156058)) : Value(0.0)))); })), Value(({ double t244807 = (num(element(lane3_100662, 0.0)) - 8.0); (t244807 - num((truthy(get(mo_100653, NM(131), SITE(156061))) ? get(mo_100653, NM(267), SITE(156060)) : Value(0.0)))); })), get(G.C_30, NM(39), SITE(156062))}; invoke(t244801, NM(39), SITE(156063), t244802, uint32_t(5)); }); });
} else {
(void)({ const Value t244808 = x_100626; ({ const Value t244809[] = {glue({get(rival_100624, NM(65), SITE(156064)), TX(231), ({ const Value t244810 = Value(std::fabs((num(get(rival_100624, NM(1819), SITE(156065))) - num(pos_100632)))); ({ const Value t244811[] = {Value(0.0)}; invoke(t244810, NM(194), SITE(156066), t244811, uint32_t(1)); }); }), TX(13968), ((rx_100727 < 0.0) ? TX(5001) : TX(4940))}), Value(({ Value t244813 = ((rx_100727 < 0.0) ? get(f3_100633, NM(3628), SITE(156067)) : Value(({ double t244812 = (num(w_100627) - ((less(get(t_100623, NM(1820), SITE(156068)), Value(2.0), 2) && less(pos_100632, Value(40.0), 0)) ? (truthy(wide4_100634) ? 70.0 : 90.0) : 0.0)); (t244812 - num(get(f3_100633, NM(3629), SITE(156069)))); }))); (num(t244813) - num((truthy(get(mo_100653, NM(131), SITE(156071))) ? get(mo_100653, NM(266), SITE(156070)) : Value(0.0)))); })), Value(({ double t244814 = (num(element(lane3_100662, 0.0)) - 8.0); (t244814 - num((truthy(get(mo_100653, NM(131), SITE(156073))) ? get(mo_100653, NM(267), SITE(156072)) : Value(0.0)))); }))}; invoke(t244808, NM(33), SITE(156074), t244809, uint32_t(3)); }); });
}
(void)({ const Value t244815 = TX(13); set(x_100626, NM(31), t244815, SITE(156075)); t244815; });
}
}
}
}
Value v_100706 = get(self, NM(347), SITE(156076));
(void)({ const double t244816 = eye4_100659; set(self, NM(846), Value(t244816), SITE(156077)); t244816; });
(void)({ const double t244817 = k_100658; set(v_100706, NM(163), Value(t244817), SITE(156078)); t244817; });
(void)({ const Value t244818 = element(lane3_100662, 1.0); set(v_100706, NM(8), t244818, SITE(156079)); t244818; });
(void)({ const Value t244819 = w_100627; set(v_100706, NM(4), t244819, SITE(156080)); t244819; });
(void)({ const Value t244820 = h4_100628; set(v_100706, NM(202), t244820, SITE(156081)); t244820; });
(void)({ const Value t244821 = sc_100650; ({ const Value t244822[] = {x_100626, v_100706}; invoke(t244821, NM(585), SITE(156082), t244822, uint32_t(2)); }); });
(void)({ const Value t244823 = sc_100650; ({ const Value t244824[] = {x_100626, v_100706, made(SHAPE(2320), {get(mo_100653, NM(1166), SITE(156083)), get(mo_100653, NM(486), SITE(156084))})}; invoke(t244823, NM(970), SITE(156085), t244824, uint32_t(3)); }); });
(void)({ const Value t244825 = sc_100650; ({ const Value t244826[] = {x_100626, v_100706}; invoke(t244825, NM(386), SITE(156086), t244826, uint32_t(2)); }); });
if (help_100663) {
{
(void)({ const Value t244827 = x_100626; invoke(t244827, NM(35), SITE(156087), nullptr, uint32_t(0)); });
(void)({ double t244829 = f17130(get(get(self, NM(1831), SITE(156088)), NM(78), SITE(156089)), eye4_100659, k_100658); Value t244830 = ({ Value t244828 = element(lane3_100662, 1.0); add(t244828, Value((truthy(wide4_100634) ? 15.0 : 9.0))); }); f4466(x_100626, t244829, t244830, (k_100658 * 1.1), get(self, NM(1831), SITE(156090)), undefined); });
(void)({ const Value t244831 = x_100626; invoke(t244831, NM(40), SITE(156091), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_100664)) {
(void)({ const Value t244832 = ve_100664; ({ const Value t244833[] = {Value(({ double t244834 = f17130(pos_100632, eye4_100659, k_100658); (t244834 - ((num(lengthOf(a2_100654, SITE(156092))) / 2.0) * k_100658)); })), element(lane3_100662, 1.0), Value(k_100658), lengthOf(a2_100654, SITE(156093)), Value((less(get(get(ve_100664, NM(1029), SITE(156094)), NM(224), SITE(156095)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t244832, NM(386), SITE(156096), t244833, uint32_t(5)); }); });
}
(void)({ const Value t244835 = x_100626; invoke(t244835, NM(40), SITE(156097), nullptr, uint32_t(0)); });
return Value(true);
}
// function 148631
Value w17246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245842 = self; ({ const Value t245843[] = {get(self, NM(140), SITE(157095)), get(self, NM(152), SITE(157096))}; invoke(t245842, NM(2000), SITE(157097), t245843, uint32_t(2)); }); });
}
// function 149566
Value w17322(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double top3_101285 = num(c.fn->held_()[0]); const Value many4_101283 = c.fn->held_()[1]; const Value most_101284 = c.fn->held_()[2]; const Value want_101282 = c.fn->held_()[3]; const Value S37_101286 = c.fn->held_()[4];  Value c3_101293 = c[0]; 
return Value(((((less(get(c3_101293, NM(1083), SITE(158017)), Value(top3_101285), 2) && ({ double t246867 = ({ Value t246866 = get(self, NM(361), SITE(158018)); (num(t246866) - num(({ const Value t246865 = ({ Value t246864 = get(self, NM(2953), SITE(158019)); element(t246864, get(c3_101293, NM(50), SITE(158020))); }); !t246865.none() ? t246865 : Value((-99.0)); }))); }); (t246867 > G.AGAIN_4790); })) && (({ Value t246870 = get(self, NM(152), SITE(158021)); (num(t246870) - num(({ const Value t246869 = ({ Value t246868 = get(self, NM(3679), SITE(158022)); element(t246868, get(c3_101293, NM(50), SITE(158023))); }); !t246869.none() ? t246869 : Value((-99.0)); }))); }) > 20.0)) && !truthy(({ const Value t246874 = get(c3_101293, NM(1007), SITE(158024)); !truthy(t246874) ? t246874 : Value((({ Value t246873 = get(self, NM(152), SITE(158025)); (num(t246873) - num(({ const Value t246872 = ({ Value t246871 = get(self, NM(2115), SITE(158026)); element(t246871, get(c3_101293, NM(1007), SITE(158027))); }); !t246872.none() ? t246872 : Value((-99.0)); }))); }) < 30.0)); }))) && (!truthy(many4_101283) || ((less(get(c3_101293, NM(197), SITE(158028)), most_101284, 2) && less(get(c3_101293, NM(197), SITE(158029)), Value((Jmin(num(want_101282), num(S37_101286)) - 2.0)), 3)) && ({ Value t246875 = get(c3_101293, NM(197), SITE(158030)); less(t246875, Value((less(want_101282, Value(1.0), 1) ? 0.0 : (-1.0))), 1); })))));
}
// function 149596
Value w17333(const Call& c) { (void)c;   const Value v3_101323 = c.fn->held_()[0];  Value o_101324 = c[0]; 
return Value(equal(element(o_101324, 0.0), v3_101323));
}
// function 149973
Value w17406(const Call& c) { Globals& G = *now_; (void)c;     Value e_101491 = c[0]; 
return Value(({ double t247735 = (({ double t247734 = ({ Value t247731 = ({ Value t247729 = ({ const Value t247726 = e_101491; ({ const Value t247727[] = {TX(1852)}; invoke(t247726, NM(54), SITE(158788), t247727, uint32_t(1)); }); }); add(t247729, Value((0.5 * num(({ const Value t247728[] = {e_101491, TX(6630), TX(6629), TX(14194)}; call(G.at13_4799, undefined, t247728, uint32_t(4)); }))))); }); (num(t247731) * num(({ Value t247730 = get(e_101491, NM(351), SITE(158789)); add(t247730, Value((0.7 * num(get(e_101491, NM(3763), SITE(158790)))))); }))); }); (t247734 * num(add(Value(0.15), ({ const Value t247732 = e_101491; ({ const Value t247733[] = {Value(335.0), Value(100.0)}; invoke(t247732, NM(421), SITE(158791), t247733, uint32_t(2)); }); })))); }) * 0.8); (t247735 * double(less(get(e_101491, NM(202), SITE(158792)), Value(1700.0), 0))); }));
}
// function 149991
Value w17423(const Call& c) { (void)c;     Value e_101508 = c[0]; 
return Value(({ double t247866 = (({ double t247865 = ({ Value t247862 = ({ const Value t247858 = e_101508; ({ const Value t247859[] = {TX(1920), TX(61), TX(222), TX(14199)}; invoke(t247858, NM(54), SITE(158856), t247859, uint32_t(4)); }); }); (num(t247862) * num(({ const Value t247860 = e_101508; ({ const Value t247861[] = {Value((-1.0)), Value(4.0)}; invoke(t247860, NM(404), SITE(158857), t247861, uint32_t(2)); }); }))); }); (t247865 * num(({ const Value t247863 = e_101508; ({ const Value t247864[] = {Value(275.0), Value(112.0)}; invoke(t247863, NM(421), SITE(158858), t247864, uint32_t(2)); }); }))); }) * 0.8); (t247866 * double(less(get(e_101508, NM(202), SITE(158859)), Value(1900.0), 0))); }));
}
// function 149999
Value w17429(const Call& c) { Globals& G = *now_; (void)c;     Value e_101514 = c[0]; 
return Value((({ double t247909 = ({ Value t247906 = ({ const Value t247904[] = {e_101514, TX(14206), TX(7864), TX(6856), TX(14204)}; call(G.at13_4799, undefined, t247904, uint32_t(5)); }); (num(t247906) * num(({ Value t247905 = get(e_101514, NM(351), SITE(158879)); add(t247905, Value((0.5 * num(get(e_101514, NM(3763), SITE(158880)))))); }))); }); (t247909 * num(({ const Value t247907 = e_101514; ({ const Value t247908[] = {Value(75.0), Value(262.0)}; invoke(t247907, NM(421), SITE(158881), t247908, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150116
Value w17539(const Call& c) { Globals& G = *now_; (void)c;     Value e_101624 = c[0]; 
return Value((({ Value t248710 = ({ const Value t248709[] = {e_101624, TX(198), TX(14196), TX(6630), TX(14243), TX(1853), TX(2168), TX(14225), TX(14214)}; call(G.at13_4799, undefined, t248709, uint32_t(9)); }); (num(t248710) * (equal(get(e_101624, NM(403), SITE(159237)), TX(14214)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 150138
Value w17559(const Call& c) { Globals& G = *now_; (void)c;     Value e_101644 = c[0]; 
return Value((({ double t248818 = ({ Value t248817 = ({ const Value t248815 = get(e_101644, NM(1654), SITE(159302)); truthy(t248815) ? t248815 : ({ const Value t248814[] = {e_101644, TX(2105), TX(6630)}; call(G.at13_4799, undefined, t248814, uint32_t(3)); }); }); (num(t248817) * num(({ const Value t248816[] = {get(e_101644, NM(301), SITE(159303)), Value(1.0), Value(4.0)}; call(G.up3_4797, undefined, t248816, uint32_t(3)); }))); }); (t248818 * double(less(get(e_101644, NM(134), SITE(159304)), Value((-2.0)), 1))); }) * 0.9));
}
// function 150269
Value w17632(const Call& c) { (void)c;     Value e_101725 = c[0]; 
return Value(({ double t249197 = ({ double t249196 = ({ Value t249193 = ({ const Value t249189 = e_101725; ({ const Value t249190[] = {TX(239), TX(1890), TX(14193)}; invoke(t249189, NM(54), SITE(159481), t249190, uint32_t(3)); }); }); (num(t249193) * num(({ const Value t249191 = e_101725; ({ const Value t249192[] = {Value(3.0), Value(8.0)}; invoke(t249191, NM(404), SITE(159482), t249192, uint32_t(2)); }); }))); }); (t249196 * num(({ const Value t249194 = e_101725; ({ const Value t249195[] = {Value(65.0), Value(310.0)}; invoke(t249194, NM(421), SITE(159483), t249195, uint32_t(2)); }); }))); }); (t249197 * (truthy(get(e_101725, NM(3765), SITE(159484))) ? 0.05 : 0.4)); }));
}
// function 150355
Value w17711(const Call& c) { (void)c;     Value e_101804 = c[0]; 
return Value(({ double t249719 = ({ Value t249716 = ({ const Value t249712 = e_101804; ({ const Value t249713[] = {TX(2130), TX(61), TX(14205)}; invoke(t249712, NM(54), SITE(159774), t249713, uint32_t(3)); }); }); (num(t249716) * num(({ const Value t249714 = e_101804; ({ const Value t249715[] = {Value((-3.0)), Value(2.0)}; invoke(t249714, NM(404), SITE(159775), t249715, uint32_t(2)); }); }))); }); (t249719 * num(add(Value(0.3), ({ const Value t249717 = e_101804; ({ const Value t249718[] = {Value(35.0), Value(230.0)}; invoke(t249717, NM(421), SITE(159776), t249718, uint32_t(2)); }); })))); }));
}
// trains 150966
Value w17821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102136 = c[0]; 
Value time_102137 = get(o_102136, NM(153), SITE(160959));
if ((looseEqual(time_102137, null) || !truthy(get(self, NM(483), SITE(160960))))) {
return undefined;
}
Value e_102138 = get(self, NM(246), SITE(160961)); Value now4_102139 = construct(global(NM(482), SITE(160962)), nullptr, uint32_t(0));
for (Walk t251091(get(self, NM(483), SITE(160963))); t251091.next();) { Value i_102140 = t251091.now();
{
if (truthy(({ const bool t251093 = equal(get(i_102140, NM(115), SITE(160964)), TX(14277)); !t251093 ? Value(t251093) : get(({ const Value t251092[] = {i_102140, time_102137}; call(G.gateAt_401, undefined, t251092, uint32_t(2)); }), NM(131), SITE(160965)); }))) {
{
Value id2_102153 = add(TX(1873), Value(double(i32(num(get(i_102140, NM(78), SITE(160966)))) | i32(0.0))));
(void)({ const Value t251096 = ({ const Value t251094 = now4_102139; ({ const Value t251095[] = {add(id2_102153, TX(14179))}; invoke(t251094, NM(240), SITE(160967), t251095, uint32_t(1)); }); }); ({ const Value t251097[] = {id2_102153}; invoke(t251096, NM(240), SITE(160968), t251097, uint32_t(1)); }); });
(void)({ const Value t251100 = ({ const Value t251098[] = {({ const Value t251099 = get(self, NM(3766), SITE(160969)); invoke(t251099, NM(468), SITE(160970), nullptr, uint32_t(0)); })}; construct(global(NM(482), SITE(160971)), t251098, uint32_t(1)); }); set(self, NM(1164), t251100, SITE(160972)); t251100; });
(void)({ const Value t251101 = self; ({ const Value t251102[] = {add(id2_102153, TX(14179)), TX(14278), get(i_102140, NM(78), SITE(160973)), Value((num(get(i_102140, NM(138), SITE(160974))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(241), {Value(3.0)})}; invoke(t251101, NM(3798), SITE(160975), t251102, uint32_t(7)); }); });
(void)({ const Value t251103 = self; ({ const Value t251104[] = {id2_102153, TX(14279), get(i_102140, NM(78), SITE(160976)), add(get(i_102140, NM(138), SITE(160977)), Value(7.0)), Value(100.0), ({ const Value t251105[] = {get(({ const Value t251106[] = {i_102140, time_102137}; call(G.gateAt_401, undefined, t251106, uint32_t(2)); }), NM(152), SITE(160978)), Value(13.0), Value(18.0)}; call(G.up4_4819, undefined, t251105, uint32_t(3)); }), made(SHAPE(2382), {Value(3.0), Value(70.0)})}; invoke(t251103, NM(3798), SITE(160979), t251104, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t251107 = listed({TX(1873), TX(7674), TX(7452), TX(8901), TX(8900), TX(2287)}); ({ const Value t251108[] = {get(i_102140, NM(115), SITE(160980))}; invoke(t251107, NM(305), SITE(160981), t251108, uint32_t(1)); }); }))) {
continue;
}
Value T5_102141 = f66(i_102140, time_102137);
if (!truthy(T5_102141)) {
continue;
}
Value way3_102142 = get(T5_102141, NM(144), SITE(160982)); double tail3_102143 = ({ Value t251109 = get(T5_102141, NM(7), SITE(160983)); (num(t251109) - (num(way3_102142) * num(get(T5_102141, NM(59), SITE(160984))))); }); double a2_102144 = Jmin(num(get(T5_102141, NM(7), SITE(160985))), tail3_102143); double b_102145 = Jmax(num(get(T5_102141, NM(7), SITE(160986))), tail3_102143); Value near13_102146 = ({ const Value t251110[] = {get(self, NM(1819), SITE(160987)), Value(a2_102144), Value(b_102145)}; call(G.lim4_4818, undefined, t251110, uint32_t(3)); }); double out10_102147 = (1.0 - num(({ const Value t251111[] = {Value(std::fabs((num(near13_102146) - num(get(i_102140, NM(78), SITE(160988)))))), Value(((num(get(T5_102141, NM(188), SITE(160989))) / 2.0) - 460.0)), Value(((num(get(T5_102141, NM(188), SITE(160990))) / 2.0) - 60.0))}; call(G.up4_4819, undefined, t251111, uint32_t(3)); })));
if ((out10_102147 <= 0.0)) {
continue;
}
Value id_102148 = ({ Value t251112 = get(i_102140, NM(115), SITE(160991)); add(t251112, Value(double(i32(num(get(i_102140, NM(78), SITE(160992)))) | i32(0.0)))); }); Value L3_102149 = ({ Value t251113 = made(SHAPE(2383), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t251113, get(i_102140, NM(115), SITE(160993))); });
(void)({ const Value t251114 = now4_102139; ({ const Value t251115[] = {id_102148}; invoke(t251114, NM(240), SITE(160994), t251115, uint32_t(1)); }); });
(void)({ const Value t251118 = ({ const Value t251116[] = {({ const Value t251117 = get(self, NM(3766), SITE(160995)); invoke(t251117, NM(468), SITE(160996), nullptr, uint32_t(0)); })}; construct(global(NM(482), SITE(160997)), t251116, uint32_t(1)); }); set(self, NM(1164), t251118, SITE(160998)); t251118; });
(void)({ const Value t251119 = self; ({ const Value t251120[] = {id_102148, ((equal(get(i_102140, NM(115), SITE(160999)), TX(7674)) || equal(get(i_102140, NM(115), SITE(161000)), TX(8901))) ? TX(7674) : TX(14279)), near13_102146, get(i_102140, NM(138), SITE(161001)), L3_102149, Value(out10_102147), made(SHAPE(2384), {(equal(near13_102146, get(T5_102141, NM(7), SITE(161003))) ? get(T5_102141, NM(187), SITE(161002)) : Value(0.0)), Value(Jmin(num(get(T5_102141, NM(59), SITE(161004))), 300.0)), Value(3.0)})}; invoke(t251119, NM(3798), SITE(161005), t251120, uint32_t(7)); }); });
if (equal(get(i_102140, NM(115), SITE(161006)), TX(7674))) {
(void)({ const Value t251121 = self; ({ const Value t251122[] = {add(id_102148, TX(14280)), TX(14280), Value(({ Value t251123 = get(T5_102141, NM(7), SITE(161007)); (num(t251123) - (num(way3_102142) * 25.0)); })), get(i_102140, NM(138), SITE(161008)), Value(107.0), Value(out10_102147), made(SHAPE(2384), {get(T5_102141, NM(187), SITE(161009)), Value(60.0), Value(4.0)})}; invoke(t251121, NM(3798), SITE(161010), t251122, uint32_t(7)); }); });
(void)({ const Value t251124 = now4_102139; ({ const Value t251125[] = {add(id_102148, TX(14280))}; invoke(t251124, NM(240), SITE(161011), t251125, uint32_t(1)); }); });
}
if (equal(get(i_102140, NM(115), SITE(161012)), TX(2287))) {
{
Value X_102154 = ({ const Value t251129 = ({ const Value t251126 = get(self, NM(483), SITE(161013)); ({ const Value t251127[] = {Value(function(w17822, "", 1, {i_102140, T5_102141}, 2))}; invoke(t251126, NM(380), SITE(161014), t251127, uint32_t(1)); }); }); truthy(t251129) ? t251129 : (less(({ const Value t251128[] = {get(i_102140, NM(136), SITE(161017)), Value(62.0)}; call(G.hash_259, undefined, t251128, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1711), {add(get(i_102140, NM(78), SITE(161015)), Value(60.0)), get(i_102140, NM(138), SITE(161016))}) : null); });
if (truthy(({ const Value t251131 = X_102154; !truthy(t251131) ? t251131 : Value((std::fabs(({ Value t251130 = get(T5_102141, NM(7), SITE(161018)); (num(t251130) - num(get(X_102154, NM(78), SITE(161019)))); })) < 420.0)); }))) {
(void)({ const Value t251132 = self; ({ const Value t251133[] = {add(id_102148, TX(14179)), TX(14278), get(X_102154, NM(78), SITE(161020)), get(X_102154, NM(138), SITE(161021)), Value(96.0), Value(out10_102147), made(SHAPE(241), {Value(3.0)})}; invoke(t251132, NM(3798), SITE(161022), t251133, uint32_t(7)); }); });
(void)({ const Value t251134 = now4_102139; ({ const Value t251135[] = {add(id_102148, TX(14179))}; invoke(t251134, NM(240), SITE(161023), t251135, uint32_t(1)); }); });
}
}
}
double gap3_102150 = (equal(get(i_102140, NM(115), SITE(161024)), TX(7674)) ? 1900.0 : 2900.0); double q2_102151 = std::floor((((num(get(T5_102141, NM(7), SITE(161025))) * num(way3_102142)) + 300.0) / gap3_102150)); Value key7_102152 = add(id_102148, TX(617));
if (({ Value t251136 = element(get(self, NM(2053), SITE(161026)), key7_102152); equal(t251136, ({ 0.0; undefined; })); })) {
(void)({ const double t251137 = q2_102151; put(get(self, NM(2053), SITE(161027)), key7_102152, Value(t251137)); t251137; });
} else {
if (!equal(Value(q2_102151), element(get(self, NM(2053), SITE(161028)), key7_102152))) {
{
(void)({ const double t251138 = q2_102151; put(get(self, NM(2053), SITE(161029)), key7_102152, Value(t251138)); t251138; });
Value name_102156 = (equal(get(i_102140, NM(115), SITE(161031)), TX(7674)) ? TX(14281) : (equal(get(i_102140, NM(115), SITE(161030)), TX(7452)) ? TX(14282) : null)); Value B13_102157 = (truthy(name_102156) ? ({ const Value t251139 = self; ({ const Value t251140[] = {name_102156}; invoke(t251139, NM(3790), SITE(161032), t251140, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t251141 = lengthOf(B13_102157, SITE(161033)); !truthy(t251141) ? t251141 : Value((out10_102147 > 0.5)); }))) {
{
Value k_102158 = element(B13_102157, ({ double t251144 = double(i32(({ Value t251143 = ({ const Value t251142[] = {get(i_102140, NM(136), SITE(161034)), Value(60.0)}; call(G.hash_259, undefined, t251142, uint32_t(2)); }); (num(t251143) * num(lengthOf(B13_102157, SITE(161035)))); })) | i32(0.0)); Jmod(t251144, num(lengthOf(B13_102157, SITE(161036)))); }));
(void)({ const Value t251145 = get(self, NM(142), SITE(161037)); ({ const Value t251146[] = {made(SHAPE(2385), {k_102158, name_102156, get(T5_102141, NM(7), SITE(161038)), get(i_102140, NM(138), SITE(161039)), Value(4.0), get(T5_102141, NM(187), SITE(161040)), ({ const Value t251147 = self; ({ const Value t251148[] = {Value((equal(name_102156, TX(14281)) ? 134.0 : 122.0)), get(T5_102141, NM(7), SITE(161041)), get(i_102140, NM(138), SITE(161042)), Value(4.0)}; invoke(t251147, NM(3789), SITE(161043), t251148, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t251149[] = {get(i_102140, NM(136), SITE(161044)), Value(61.0)}; call(G.hash_259, undefined, t251149, uint32_t(2)); }))))), Value(2.0)})}; invoke(t251145, NM(932), SITE(161045), t251146, uint32_t(1)); }); });
(void)({ Value t251151; t251151 = ({ const Value t251152 = self; const Value t251153 = get(t251152, NM(1990), SITE(161046)); if (t251153.none()) goto L251150; ({ const Value t251154[] = {made(SHAPE(2386), {get(self, NM(152), SITE(161047)), k_102158, name_102156, ({ const Value t251155 = self; ({ const Value t251156[] = {Value(134.0), get(T5_102141, NM(7), SITE(161048)), get(i_102140, NM(138), SITE(161049)), Value(4.0)}; invoke(t251155, NM(3789), SITE(161050), t251156, uint32_t(4)); }); }), Value(({ Value t251157 = get(T5_102141, NM(7), SITE(161051)); (num(t251157) - num(get(self, NM(1819), SITE(161052)))); })), get(i_102140, NM(138), SITE(161053)), get(e_102138, NM(1904), SITE(161054))})}; call(t251153, t251152, t251154, uint32_t(1)); }); }); L251150: t251151; });
}
}
}
}
}
}
}
for (Walk t251158(({ Arr* t251159 = array(1); spread(t251159, ({ const Value t251160 = get(self, NM(3766), SITE(161055)); invoke(t251160, NM(468), SITE(161056), nullptr, uint32_t(0)); })); Value{t251159}; })); t251158.next();) { Value id_102159 = t251158.now();
if (truthy(({ const Value t251165 = ({ const Value t251161 = regex(TX(14260), ""); ({ const Value t251162[] = {id_102159}; invoke(t251161, NM(230), SITE(161057), t251162, uint32_t(1)); }); }); !truthy(t251165) ? t251165 : Value(!truthy(({ const Value t251163 = now4_102139; ({ const Value t251164[] = {id_102159}; invoke(t251163, NM(58), SITE(161058), t251164, uint32_t(1)); }); }))); }))) {
(void)({ const Value t251166 = get(self, NM(3766), SITE(161059)); ({ const Value t251167[] = {id_102159}; invoke(t251166, NM(527), SITE(161060), t251167, uint32_t(1)); }); });
}
}
return undefined;
}
// function 151103
Value w17836(const Call& c) { (void)c;   const Value log_102167 = c.fn->held_()[0];  Value e_102179 = c[0]; 
return ({ const Value t251232[] = {({ Obj* t251233 = object(2); t251233->put(NM(3809), Value(true)); copyInto(t251233, e_102179); Value{t251233}; })}; call(log_102167, undefined, t251232, uint32_t(1)); });
}
// load 151118
static Sleeper g17838(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_102185 = c[0]; Value t251250 = c[1]; if (t251250.undef()) t251250 = null; Value index_102186 = t251250; 
(void)(land2_102185 = ({ const Value t251251[] = {land2_102185}; call(G.landOf2_4838, undefined, t251251, uint32_t(1)); }));
if (({ Value t251252 = get(self, NM(79), SITE(161135)); !equal(t251252, land2_102185); })) {
{
(void)({ const Value t251253 = self; ({ const Value t251254[] = {Value(0.4)}; invoke(t251253, NM(3810), SITE(161136), t251254, uint32_t(1)); }); });
for (Walk t251255(({ Arr* t251256 = array(1); spread(t251256, get(self, NM(1392), SITE(161137))); Value{t251256}; })); t251255.next();) { Value v_102187 = t251255.now();
(void)({ const Value t251257 = self; ({ const Value t251258[] = {v_102187, Value(0.4)}; invoke(t251257, NM(953), SITE(161138), t251258, uint32_t(2)); }); });
}
(void)({ const Value t251259 = Value(array()); set(self, NM(473), t251259, SITE(161139)); t251259; });
(void)({ const Value t251260 = get(self, NM(1427), SITE(161140)); invoke(t251260, NM(198), SITE(161141), nullptr, uint32_t(0)); });
(void)({ const Value t251261 = null; set(self, NM(3807), t251261, SITE(161142)); t251261; });
(void)({ const Value t251262 = get(self, NM(3030), SITE(161143)); invoke(t251262, NM(198), SITE(161144), nullptr, uint32_t(0)); });
(void)({ const Value t251263 = get(self, NM(3808), SITE(161145)); invoke(t251263, NM(198), SITE(161146), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t251264 = land2_102185; set(self, NM(79), t251264, SITE(161147)); t251264; });
if (truthy(get(self, NM(1955), SITE(161148)))) {
co_return undefined;
}
{ bool t251267 = false; Value t251266; try {
Value d_102188 = ({ const Value t251274 = index_102186; truthy(t251274) ? t251274 : (co_await Wait{({ const Value t251269 = self; Value t251268 = get(t251269, NM(2040), SITE(161149)); if (!truthy(t251268)) { t251268 = ({ const Value t251272 = ({ const Value t251270[] = {({ const Value t251271[] = {TX(14283), TX(13572)}; construct(global(NM(3348), SITE(161152)), t251271, uint32_t(2)); })}; call(global(NM(1244), SITE(161151)), undefined, t251270, uint32_t(1)); }); ({ const Value t251273[] = {Value(function(w17839, "", 1, {}, 2))}; invoke(t251272, NM(1255), SITE(161153), t251273, uint32_t(1)); }); }); set(t251269, NM(2040), t251268, SITE(161150)); } t251268; })}); });
(void)({ const Value t251275 = get(d_102188, NM(3676), SITE(161154)); set(self, NM(3676), t251275, SITE(161155)); t251275; });
(void)({ const Value t251276 = get(self, NM(3808), SITE(161156)); invoke(t251276, NM(198), SITE(161157), nullptr, uint32_t(0)); });
(void)({ const Value t251277 = get(d_102188, NM(2399), SITE(161158)); set(self, NM(3805), t251277, SITE(161159)); t251277; });
(void)({ const bool t251278 = true; set(self, NM(1955), Value(t251278), SITE(161160)); t251278; });
}
 catch (Thrown& t251265) { t251267 = true; t251266 = t251265.v; } if (t251267) { Value e_102190 = t251266;
(void)({ const Value t251279 = null; set(self, NM(2040), t251279, SITE(161161)); t251279; });
(void)({ const Value t251280 = global(NM(2351), SITE(161162)); ({ const Value t251281[] = {TX(14284), e_102190}; invoke(t251280, NM(32), SITE(161163), t251281, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w17838(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17838(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// warm 151201
Value w17846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_102229 = c[0]; 
if (truthy(({ const Value t251453 = ({ const bool t251452 = less(get(self, NM(149), SITE(161305)), Value(0.004), 1); !t251452 ? Value(t251452) : ({ const Value t251451 = self; invoke(t251451, NM(3728), SITE(161306), nullptr, uint32_t(0)); }); }); !truthy(t251453) ? t251453 : Value(equal(get(get(get(self, NM(202), SITE(161307)), NM(2068), SITE(161308)), NM(549), SITE(161309)), TX(14191))); }))) {
for (Walk t251454(({ const Value t251455 = L3_102229; ({ const Value t251456[] = {Value(0.0), Value(6.0)}; invoke(t251455, NM(231), SITE(161310), t251456, uint32_t(2)); }); })); t251454.next();) { Value k_102230 = t251454.now();
(void)({ const Value t251457 = self; ({ const Value t251458[] = {k_102230}; invoke(t251457, NM(1244), SITE(161311), t251458, uint32_t(1)); }); });
}
}
return undefined;
}
// D10 151659
Value f17903(Value s2_102412, Value c2_102399) { 
Value d_102413 = ({ const Value t252203 = c2_102399; ({ const Value t252204[] = {Value(0.4)}; invoke(t252203, NM(3739), SITE(162067), t252204, uint32_t(1)); }); });
(void)({ const Value t252205 = s2_102412; set(get(d_102413, NM(3740), SITE(162068)), NM(526), t252205, SITE(162069)); t252205; });
return d_102413;
}
// function 152001
Value w17923(const Call& c) { (void)c;   const Value g_102535 = c.fn->held_()[0]; const Value f3_102536 = c.fn->held_()[1]; const Value f22_102537 = c.fn->held_()[2]; const Value n3_102541 = c.fn->held_()[3]; Box* h4_102542 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t252654(listed({g_102535, f3_102536, f22_102537, n3_102541, h4_102542->v})); t252654.next();) { Value q2_102549 = t252654.now();
{ try {
(void)({ Value t252657; t252657 = ({ const Value t252658 = q2_102549; if (t252658.none()) goto L252656; invoke(t252658, NM(3661), SITE(162495), nullptr, uint32_t(0)); }); L252656: t252657; });
}
 catch (Thrown& t252655) { (void)t252655; 
} }
}
return undefined;
}
// function 152657
Value w18034(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_102927 = c[0]; 
return ({ const Value t253770 = ({ const Value t253768 = G.ONCE2_4868; ({ const Value t253769[] = {w_102927}; invoke(t253768, NM(58), SITE(163417), t253769, uint32_t(1)); }); }); !truthy(t253770) ? t253770 : element(get(get(self, NM(677), SITE(163418)), NM(560), SITE(163419)), w_102927); });
}
// say6 153465
Value w18126(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_103274 = c.fn->held_()[0]; const Value t_103253 = c.fn->held_()[1]; const Value tops2_103261 = c.fn->held_()[2]; const Value best2_103275 = c.fn->held_()[3]; const Value x_103252 = c.fn->held_()[4]; const Value Y02_103255 = c.fn->held_()[5];  Value n3_103304 = c[0]; Value at15_103305 = c[1]; 
Value kind3_103306 = (truthy(n3_103304) ? TX(2756) : TX(2753)); Value v_103307 = (truthy(live3_103274) ? ({ const Value t254860 = get(self, NM(803), SITE(164350)); ({ const Value t254861[] = {kind3_103306, Value(Jmax(0.0, num(({ const Value t254862 = G.U_21; ({ const Value t254863[] = {kind3_103306, ({ const Value t254864 = (less(get(t_103253, NM(2390), SITE(164353)), Value(0.0), 1) ? (truthy(n3_103304) ? get(t_103253, NM(1), SITE(164351)) : get(t_103253, NM(1916), SITE(164352))) : Value(0.0)); truthy(t254864) ? t254864 : Value(0.0); })}; invoke(t254862, NM(328), SITE(164354), t254863, uint32_t(2)); }); })))), element(tops2_103261, n3_103304), Value(0.0)}; invoke(t254860, NM(54), SITE(164355), t254861, uint32_t(4)); }); }) : ({ const Value t254865 = G.U_21; ({ const Value t254866[] = {kind3_103306, element(element(best2_103275, n3_103304), 1.0)}; invoke(t254865, NM(328), SITE(164356), t254866, uint32_t(2)); }); }));
(void)({ const Value t254867 = TX(13); set(x_103252, NM(31), t254867, SITE(164357)); t254867; });
(void)({ const Value t254868 = (truthy(n3_103304) ? TX(517) : TX(14351)); set(x_103252, NM(27), t254868, SITE(164358)); t254868; });
(void)({ const Value t254870 = ({ const Value t254869[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t254869, uint32_t(2)); }); set(x_103252, NM(26), t254870, SITE(164359)); t254870; });
Value s2_103308 = ({ const Value t254871 = v_103307; ({ const Value t254872[] = {Value(0.0)}; invoke(t254871, NM(194), SITE(164360), t254872, uint32_t(1)); }); }); double room8_103309 = ({ Value t254875 = get(({ const Value t254873 = x_103252; ({ const Value t254874[] = {TX(10)}; invoke(t254873, NM(28), SITE(164361), t254874, uint32_t(1)); }); }), NM(29), SITE(164362)); (num(t254875) * Jmax(3.0, num(lengthOf(s2_103308, SITE(164363))))); });
(void)({ const Value t254876 = TX(9); set(x_103252, NM(31), t254876, SITE(164364)); t254876; });
(void)({ const Value t254877 = x_103252; ({ const Value t254878[] = {s2_103308, add(at15_103305, Value(room8_103309)), add(Y02_103255, Value(15.0))}; invoke(t254877, NM(33), SITE(164365), t254878, uint32_t(3)); }); });
(void)({ const Value t254879 = TX(13); set(x_103252, NM(31), t254879, SITE(164366)); t254879; });
(void)({ const Value t254880 = get(G.C_30, NM(279), SITE(164367)); set(x_103252, NM(27), t254880, SITE(164368)); t254880; });
(void)({ const Value t254882 = ({ const Value t254881[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t254881, uint32_t(2)); }); set(x_103252, NM(26), t254882, SITE(164369)); t254882; });
(void)({ const Value t254883 = x_103252; ({ const Value t254884[] = {({ const Value t254885 = G.U_21; ({ const Value t254886[] = {kind3_103306}; invoke(t254885, NM(65), SITE(164370), t254886, uint32_t(1)); }); }), add(add(at15_103305, Value(room8_103309)), Value(3.0)), add(Y02_103255, Value(15.0))}; invoke(t254883, NM(33), SITE(164371), t254884, uint32_t(3)); }); });
return ({ Value t254891 = add(add(at15_103305, Value(room8_103309)), Value(6.0)); add(t254891, get(({ const Value t254887 = x_103252; ({ const Value t254888[] = {({ const Value t254889 = G.U_21; ({ const Value t254890[] = {kind3_103306}; invoke(t254889, NM(65), SITE(164372), t254890, uint32_t(1)); }); })}; invoke(t254887, NM(28), SITE(164373), t254888, uint32_t(1)); }); }), NM(29), SITE(164374))); });
}
// constructor 155286
Value w18299(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257558 = false; set(self, NM(131), Value(t257558), SITE(166714)); t257558; });
(void)({ const double t257559 = 0.0; set(self, NM(126), Value(t257559), SITE(166715)); t257559; });
(void)({ const Value t257560 = null; set(self, NM(1236), t257560, SITE(166716)); t257560; });
(void)({ const double t257561 = 0.0; set(self, NM(2505), Value(t257561), SITE(166717)); t257561; });
(void)({ const double t257562 = 0.0; set(self, NM(894), Value(t257562), SITE(166718)); t257562; });
(void)({ const double t257563 = 0.0; set(self, NM(152), Value(t257563), SITE(166719)); t257563; });
return self;
}
// function 155580
Value w18325(const Call& c) { (void)c;     Value a2_104446 = c[0]; Value b_104447 = c[1]; 
return Value(({ Value t257927 = get(a2_104446, NM(78), SITE(167072)); (num(t257927) - num(get(b_104447, NM(78), SITE(167073)))); }));
}
// arrow 156117
Value w18378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104606 = c[0]; Value w_104607 = c[1]; Value y_104608 = c[2]; 
if (!equal(({ const Value t258728 = ({ Value t258725; t258725 = ({ const Value t258727 = get(({ const Value t258726 = get(self, NM(3625), SITE(168084)); invoke(t258726, NM(3908), SITE(168085), nullptr, uint32_t(0)); }), NM(2395), SITE(168086)); if (t258727.none()) goto L258724; get(t258727, NM(109), SITE(168087)); }); L258724: t258725; }); !t258728.none() ? t258728 : Value(1.0); }), Value(2.0))) {
return undefined;
}
Value D10_104609 = get(self, NM(927), SITE(168088)); Value f3_104610 = get(self, NM(467), SITE(168089)); Value on13_104611 = ({ const Value t258730 = ({ const Value t258729 = get(D10_104609, NM(390), SITE(168090)); !truthy(t258729) ? t258729 : Value(!truthy(get(D10_104609, NM(457), SITE(168091)))); }); !truthy(t258730) ? t258730 : get(f3_104610, NM(551), SITE(168092)); });
(void)({ const Value t258735 = ({ Value t258734 = ({ const Value t258731 = get(self, NM(3922), SITE(168093)); truthy(t258731) ? t258731 : Value(0.0); }); add(t258734, Value((({ double t258733 = (truthy(on13_104611) ? 1.0 : 0.0); (t258733 - num(({ const Value t258732 = get(self, NM(3922), SITE(168094)); truthy(t258732) ? t258732 : Value(0.0); }))); }) * 0.25))); }); set(self, NM(3922), t258735, SITE(168095)); t258735; });
if (less(get(self, NM(3922), SITE(168096)), Value(0.03), 0)) {
return undefined;
}
bool lit7_104612 = (Jmod((num(get(self, NM(153), SITE(168097))) * 1.45), 1.0) < 0.55); double X_104613 = Jround((num(w_104607) / 2.0)); double Y_104614 = Jround(num(y_104608));
(void)({ const Value t258736 = x_104606; invoke(t258736, NM(35), SITE(168098), nullptr, uint32_t(0)); });
(void)({ const double t258737 = (num(get(self, NM(3922), SITE(168099))) * 0.6); set(x_104606, NM(30), Value(t258737), SITE(168100)); t258737; });
(void)({ const Value t258738 = TX(14433); set(x_104606, NM(27), t258738, SITE(168101)); t258738; });
(void)({ const Value t258739 = x_104606; invoke(t258739, NM(179), SITE(168102), nullptr, uint32_t(0)); });
(void)({ const Value t258740 = x_104606; ({ const Value t258741[] = {Value((X_104613 + 4.0)), Value(Y_104614), Value(14.0), Value(0.0), Value(7.0)}; invoke(t258740, NM(195), SITE(168103), t258741, uint32_t(5)); }); });
(void)({ const Value t258742 = x_104606; invoke(t258742, NM(181), SITE(168104), nullptr, uint32_t(0)); });
(void)({ const double t258743 = (num(get(self, NM(3922), SITE(168105))) * (lit7_104612 ? 1.0 : 0.25)); set(x_104606, NM(30), Value(t258743), SITE(168106)); t258743; });
(void)({ const Value t258744 = TX(14434); set(x_104606, NM(27), t258744, SITE(168107)); t258744; });
(void)({ const Value t258745 = x_104606; invoke(t258745, NM(179), SITE(168108), nullptr, uint32_t(0)); });
(void)({ const Value t258746 = x_104606; ({ const Value t258747[] = {Value((X_104613 + 13.0)), Value(Y_104614)}; invoke(t258746, NM(186), SITE(168109), t258747, uint32_t(2)); }); });
(void)({ const Value t258748 = x_104606; ({ const Value t258749[] = {Value((X_104613 + 4.0)), Value((Y_104614 - 7.0))}; invoke(t258748, NM(185), SITE(168110), t258749, uint32_t(2)); }); });
(void)({ const Value t258750 = x_104606; ({ const Value t258751[] = {Value((X_104613 + 4.0)), Value((Y_104614 - 3.0))}; invoke(t258750, NM(185), SITE(168111), t258751, uint32_t(2)); }); });
(void)({ const Value t258752 = x_104606; ({ const Value t258753[] = {Value((X_104613 - 5.0)), Value((Y_104614 - 3.0))}; invoke(t258752, NM(185), SITE(168112), t258753, uint32_t(2)); }); });
(void)({ const Value t258754 = x_104606; ({ const Value t258755[] = {Value((X_104613 - 5.0)), Value((Y_104614 + 3.0))}; invoke(t258754, NM(185), SITE(168113), t258755, uint32_t(2)); }); });
(void)({ const Value t258756 = x_104606; ({ const Value t258757[] = {Value((X_104613 + 4.0)), Value((Y_104614 + 3.0))}; invoke(t258756, NM(185), SITE(168114), t258757, uint32_t(2)); }); });
(void)({ const Value t258758 = x_104606; ({ const Value t258759[] = {Value((X_104613 + 4.0)), Value((Y_104614 + 7.0))}; invoke(t258758, NM(185), SITE(168115), t258759, uint32_t(2)); }); });
(void)({ const Value t258760 = x_104606; invoke(t258760, NM(184), SITE(168116), nullptr, uint32_t(0)); });
(void)({ const Value t258761 = x_104606; invoke(t258761, NM(181), SITE(168117), nullptr, uint32_t(0)); });
(void)({ const Value t258762 = x_104606; invoke(t258762, NM(40), SITE(168118), nullptr, uint32_t(0)); });
return undefined;
}
// function 157646
Value w18543(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105364 = c.fn->held_()[0];  Value c2_105369 = c[0]; 
return ({ const Value t260816 = self; ({ const Value t260817[] = {p_105364, c2_105369}; invoke(t260816, NM(1664), SITE(170266), t260817, uint32_t(2)); }); });
}
// lines 158725
Value w18637(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14801)}), listed({TX(3248), TX(14802), TX(14756)}), listed({TX(3248), TX(14803), TX(14756)}), listed({TX(2), TX(14804)})});
}
// ask 158809
Value w18661(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(753), TX(14902), TX(14903)}), listed({TX(754), TX(14904), TX(14905)})})});
}
// none 158931
Value w18700(const Call& c) { (void)c;      
return TX(15088);
}
// tease 159101
Value w18757(const Call& c) { (void)c;      
return TX(15274);
}
// ask 159166
Value w18768(const Call& c) { (void)c;     Value x_105650 = c[0]; 
return listed({TX(15336), listed({listed({TX(15337), TX(15338), TX(15339)}), listed({TX(3313), TX(15340), TX(15341)})})});
}
// then 159339
Value w18814(const Call& c) { (void)c;     Value x_105708 = c[0]; Value k_105709 = c[1]; 
return (equal(k_105709, TX(3040)) ? listed({listed({TX(1493), TX(15081)}), listed({TX(2), TX(15537)}), listed({TX(2540), TX(15538), TX(14842)}), listed({TX(2), (truthy(get(get(x_105708, NM(201), SITE(170901)), NM(286), SITE(170902))) ? TX(15539) : (equal(get(get(get(x_105708, NM(78), SITE(170898)), NM(2060), SITE(170899)), NM(76), SITE(170900)), TX(3047)) ? TX(15540) : TX(15541)))}), listed({TX(2540), (truthy(get(get(x_105708, NM(201), SITE(170906)), NM(286), SITE(170907))) ? TX(15542) : (equal(get(get(get(x_105708, NM(78), SITE(170903)), NM(2060), SITE(170904)), NM(76), SITE(170905)), TX(3047)) ? TX(15543) : TX(15544))), TX(13921)}), listed({TX(2540), TX(14993), TX(15545)}), listed({TX(1493), TX(1511)}), listed({TX(2), TX(15546)})}) : (equal(k_105709, TX(2569)) ? listed({listed({TX(2540), TX(15547), TX(14842)}), listed({TX(2), TX(15548)})}) : (equal(k_105709, TX(8732)) ? listed({listed({TX(2540), TX(15549), TX(13921)})}) : listed({listed({TX(2540), TX(15550), TX(13921)}), listed({TX(2), TX(15551)})}))));
}
// sum3 159687
Value w18875(const Call& c) { (void)c;     Value a2_105765 = c[0]; 
return ({ const Value t261399 = a2_105765; ({ const Value t261400[] = {Value(function(w18876, "", 2, {}, 2)), Value(0.0)}; invoke(t261399, NM(469), SITE(170991), t261400, uint32_t(2)); }); });
}
// function 160795
Value w19146(const Call& c) { (void)c;     Value x_106169 = c[0]; 
return get(x_106169, NM(201), SITE(171505));
}
// function 162835
Value w19396(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106734 = c.fn->held_()[0];  Value p_106772 = c[0]; 
return ({ const Value t264588 = element(G.PARTS2_5220, p_106772); ({ const Value t264589[] = {get(c2_106734, NM(140), SITE(173693))}; invoke(t264588, NM(2820), SITE(173694), t264589, uint32_t(1)); }); });
}
// hit2 163114
Value w19496(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_106960 = c.fn->held_()[0];  Value k_106975 = c[0]; 
if (truthy(({ const Value t265268 = get(r_106960, NM(1980), SITE(174462)); ({ const Value t265269[] = {k_106975}; invoke(t265268, NM(58), SITE(174463), t265269, uint32_t(1)); }); }))) {
return undefined;
}
(void)({ const Value t265270 = get(r_106960, NM(1980), SITE(174464)); ({ const Value t265271[] = {k_106975}; invoke(t265270, NM(240), SITE(174465), t265271, uint32_t(1)); }); });
Value x_106976 = ({ Value t265273; t265273 = ({ const Value t265274 = get(get(r_106960, NM(1649), SITE(174466)), NM(2017), SITE(174467)); if (t265274.none()) goto L265272; ({ const Value t265275[] = {Value(function(w19497, "", 1, {k_106975}, 2))}; invoke(t265274, NM(380), SITE(174468), t265275, uint32_t(1)); }); }); L265272: t265273; });
if (truthy(x_106976)) {
{
(void)({ const bool t265276 = true; set(x_106976, NM(2408), Value(t265276), SITE(174469)); t265276; });
(void)({ const Value t265277 = get(self, NM(3625), SITE(174470)); ({ const Value t265278[] = {get(x_106976, NM(152), SITE(174471)), TX(5046), Value(6000.0)}; invoke(t265277, NM(1007), SITE(174472), t265278, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163482
Value w19535(const Call& c) { Globals& G = *now_; (void)c;   const Value b_107063 = c.fn->held_()[0]; const Value u_107064 = c.fn->held_()[1];  Value q2_107065 = c[0]; Value i_107066 = c[1]; 
return Value(double(i32(num(({ const Value t265515[] = {q2_107065, element(b_107063, i_107066), u_107064}; call(G.mix6_1738, undefined, t265515, uint32_t(3)); }))) | i32(0.0)));
}
// function 163926
Value w19577(const Call& c) { (void)c;     Value c2_107147 = c[0]; 
double u_107148 = Jmod(num(get(c2_107147, NM(152), SITE(175015))), 3.4); Value a2_107149 = add(element(get(get(c2_107147, NM(677), SITE(175016)), NM(401), SITE(175017)), 0.0), Value((3.3 * 0.28))); Value k_107150 = get(get(c2_107147, NM(560), SITE(175018)), NM(163), SITE(175019));
if (!truthy(({ Value t265687; t265687 = ({ const Value t265688 = get(get(c2_107147, NM(78), SITE(175020)), NM(970), SITE(175021)); if (t265688.none()) goto L265686; get(t265688, NM(4032), SITE(175022)); }); L265686: t265687; }))) {
(void)({ const Value t265689 = get(c2_107147, NM(253), SITE(175023)); ({ const Value t265690[] = {({ const Value t265691 = c2_107147; ({ const Value t265692[] = {a2_107149}; invoke(t265691, NM(113), SITE(175024), t265692, uint32_t(1)); }); }), get(get(c2_107147, NM(560), SITE(175025)), NM(8), SITE(175026)), Value(function(w19578, "", 1, {Value(u_107148)}, 2))}; invoke(t265689, NM(54), SITE(175027), t265690, uint32_t(3)); }); });
}
return undefined;
}
// function 164375
Value w19627(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107310 = c.fn->held_()[0];  Value p2_107312 = c[0]; 
return ({ const Value t266158[] = {p2_107312, made(SHAPE(2648), {get(c2_107310, NM(152), SITE(175457)), get(get(c2_107310, NM(78), SITE(175458)), NM(2332), SITE(175459))})}; call(G.plant2_1797, undefined, t266158, uint32_t(2)); });
}
// function 165337
Value w19767(const Call& c) { Globals& G = *now_; (void)c;   const double a2_107602 = num(c.fn->held_()[0]); const double R4_107603 = num(c.fn->held_()[1]);  Value p_107605 = c[0]; 
(void)({ const Value t266875 = p_107605; ({ const Value t266876[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(4061)}; invoke(t266875, NM(157), SITE(175959), t266876, uint32_t(5)); }); });
Value l_107607 = ({ const Value t266877 = listed({Value(0.0), Value(M_PI)}); ({ const Value t266878[] = {Value(function(w19769, "", 2, {Value(a2_107602)}, 2))}; invoke(t266877, NM(68), SITE(175960), t266878, uint32_t(1)); }); });
(void)f19768(element(l_107607, 0.0), a2_107602, R4_107603, p_107605);
(void)({ const Value t266879 = p_107605; ({ const Value t266880[] = {Value(0.0), Value(0.0), Value(0.075), TX(16616)}; invoke(t266879, NM(142), SITE(175961), t266880, uint32_t(4)); }); });
(void)({ const Value t266881 = p_107605; ({ const Value t266882[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_5386}; invoke(t266881, NM(142), SITE(175962), t266882, uint32_t(4)); }); });
(void)f19768(element(l_107607, 1.0), a2_107602, R4_107603, p_107605);
return undefined;
}
// mine4 165501
Value w19791(const Call& c) { (void)c;     Value a2_107695 = c[0]; Value more7_107696 = c[1]; 
return ({ Obj* t267062 = object(3); copyInto(t267062, a2_107695); t267062->put(NM(275), ({ const Value t267063 = get(a2_107695, NM(275), SITE(176132)); ({ const Value t267064[] = {Value(function(w19792, "", 1, {}, 2))}; invoke(t267063, NM(16), SITE(176133), t267064, uint32_t(1)); }); })); t267062->put(NM(54), Value(function(w19793, "at", 1, {a2_107695, more7_107696}, 2))); Value{t267062}; });
}
// function 165652
Value w19825(const Call& c) { (void)c;     Value q2_107771 = c[0]; 
return Value(!equal(get(q2_107771, NM(1978), SITE(176246)), Value(0.0)));
}
// HIGH 165744
Value w19861(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH8_5468);
}
// still 165783
Value w19895(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_7376;
}
// rng4 165787
Value w19897(const Call& c) { (void)c;     Box* s2_107831 = box(c[0]); 
return Value(function(w19898, "", 0, {Value(reinterpret_cast<uint64_t>(s2_107831), 0)}, 2));
}
// still 167674
Value w20130(const Call& c) { Globals& G = *now_; (void)c;     Value x_108424 = c[0]; Value V4_108425 = c[1]; Value P15_108426 = c[2]; Value s2_108427 = c[3]; 
const Value t269194 = V4_108425; needObject(t269194); Value k_108428 = get(t269194, NM(163), SITE(177625)); Value X_108429 = get(t269194, NM(113), SITE(177626)); Value g_108430 = get(t269194, NM(8), SITE(177627)); Value w_108431 = get(t269194, NM(4), SITE(177628)); Value h4_108432 = get(t269194, NM(202), SITE(177629)); Value B13_108433 = get(V4_108425, NM(118), SITE(177630)); Value R4_108434 = ({ const Value t269195[] = {Value(41.0)}; call(G.rng6_5514, undefined, t269195, uint32_t(1)); }); Value p_108435 = ({ const Value t269196[] = {x_108424, k_108428}; construct(G.Pen2_1744, t269196, uint32_t(2)); }); double L3_108436 = (num(w_108431) / num(k_108428));
Value G17_108437 = ({ const Value t269197 = x_108424; ({ const Value t269198[] = {Value(0.0), Value(0.0), Value(0.0), B13_108433}; invoke(t269197, NM(294), SITE(177631), t269198, uint32_t(4)); }); });
(void)({ const Value t269199 = G17_108437; ({ const Value t269200[] = {Value(0.0), TX(16890)}; invoke(t269199, NM(45), SITE(177632), t269200, uint32_t(2)); }); });
(void)({ const Value t269201 = G17_108437; ({ const Value t269202[] = {Value(1.0), TX(16891)}; invoke(t269201, NM(45), SITE(177633), t269202, uint32_t(2)); }); });
(void)({ const Value t269203 = G17_108437; set(x_108424, NM(27), t269203, SITE(177634)); t269203; });
(void)({ const Value t269204 = x_108424; ({ const Value t269205[] = {Value(0.0), Value(0.0), w_108431, B13_108433}; invoke(t269204, NM(46), SITE(177635), t269205, uint32_t(4)); }); });
{ double n3_108438 = 0.0;
for (; (n3_108438 < 60.0); (n3_108438 = (n3_108438 + 1.0))) {
{
(void)({ const Value t269207 = glue({TX(3854), Value((0.7 * num(call(R4_108434, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_108424, NM(27), t269207, SITE(177636)); t269207; });
(void)({ const Value t269208 = x_108424; ({ const Value t269209[] = {Value((num(call(R4_108434, undefined, nullptr, uint32_t(0))) * num(w_108431))), Value(((num(call(R4_108434, undefined, nullptr, uint32_t(0))) * num(B13_108433)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t269208, NM(46), SITE(177637), t269209, uint32_t(4)); }); });
}
} }
(void)({ const Value t269210 = p_108435; ({ const Value t269211[] = {({ const Value t269212[] = {add(get(P15_108426, NM(159), SITE(177638)), Value(2.6))}; call(X_108429, undefined, t269212, uint32_t(1)); }), Value(Jmax(26.0, (num(B13_108433) - (3.6 * num(k_108428))))), Value(function(w20131, "", 1, {}, 2))}; invoke(t269210, NM(54), SITE(177639), t269211, uint32_t(3)); }); });
(void)({ const Value t269213 = p_108435; ({ const Value t269214[] = {Value(0.0), B13_108433, Value(function(w20132, "", 1, {Value(L3_108436), R4_108434}, 2))}; invoke(t269213, NM(54), SITE(177640), t269214, uint32_t(3)); }); });
(void)(G17_108437 = ({ const Value t269215 = x_108424; ({ const Value t269216[] = {Value(0.0), B13_108433, Value(0.0), h4_108432}; invoke(t269215, NM(294), SITE(177641), t269216, uint32_t(4)); }); }));
(void)({ const Value t269217 = G17_108437; ({ const Value t269218[] = {Value(0.0), TX(16892)}; invoke(t269217, NM(45), SITE(177642), t269218, uint32_t(2)); }); });
(void)({ const Value t269219 = G17_108437; ({ const Value t269220[] = {Value(1.0), TX(4515)}; invoke(t269219, NM(45), SITE(177643), t269220, uint32_t(2)); }); });
(void)({ const Value t269221 = G17_108437; set(x_108424, NM(27), t269221, SITE(177644)); t269221; });
(void)({ const Value t269222 = x_108424; ({ const Value t269223[] = {Value(0.0), B13_108433, w_108431, Value((num(h4_108432) - num(B13_108433)))}; invoke(t269222, NM(46), SITE(177645), t269223, uint32_t(4)); }); });
{ double n3_108445 = 0.0;
for (; (n3_108445 < (L3_108436 * 30.0)); (n3_108445 = (n3_108445 + 1.0))) {
{
double a2_108446 = (num(call(R4_108434, undefined, nullptr, uint32_t(0))) * num(w_108431)); Value b_108447 = add(B13_108433, Value(({ Value t269225 = call(R4_108434, undefined, nullptr, uint32_t(0)); (num(t269225) * (num(h4_108432) - num(B13_108433))); })));
(void)({ const Value t269226 = (less(call(R4_108434, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4516) : TX(16893)); set(x_108424, NM(178), t269226, SITE(177646)); t269226; });
(void)({ const double t269227 = 1.2; set(x_108424, NM(182), Value(t269227), SITE(177647)); t269227; });
(void)({ const Value t269228 = x_108424; invoke(t269228, NM(179), SITE(177648), nullptr, uint32_t(0)); });
(void)({ const Value t269229 = x_108424; ({ const Value t269230[] = {Value(a2_108446), b_108447}; invoke(t269229, NM(186), SITE(177649), t269230, uint32_t(2)); }); });
(void)({ const Value t269231 = x_108424; ({ const Value t269232[] = {Value((a2_108446 + ((num(call(R4_108434, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_108447) - (0.12 * num(k_108428))))}; invoke(t269231, NM(185), SITE(177650), t269232, uint32_t(2)); }); });
(void)({ const Value t269233 = x_108424; invoke(t269233, NM(183), SITE(177651), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// play 167820
Value w20171(const Call& c) { (void)c;   const Value d_108545 = c.fn->held_()[0];  Value c2_108548 = c[0]; 
return f5985(c2_108548, d_108545);
}
// function 167924
Value w20188(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108579 = c.fn->held_()[0]; const Value t_108580 = c.fn->held_()[1]; const Value run9_108581 = c.fn->held_()[2];  Value p_108582 = c[0]; 
return ({ const Value t269551[] = {p_108582, Value((num(get(G17_108579, NM(577), SITE(177825))) - 0.3)), made(SHAPE(908), {t_108580, run9_108581})}; call(G.dropped_5539, undefined, t269551, uint32_t(3)); });
}
// function 169482
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108896 = c[0]; 
const Value t270125 = c2_108896; needObject(t270125); Value P15_108897 = get(t270125, NM(677), SITE(178255)); Value w_108898 = ({ const Value t270126[] = {TX(2967), Value((num(get(P15_108897, NM(12), SITE(178256))) - 0.4)), made(SHAPE(935), {made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270126, uint32_t(3)); }); double a2_108899 = (num(get(P15_108897, NM(159), SITE(178257))) - 0.5); Value h4_108900 = ({ const Value t270127[] = {TX(2969), get(P15_108897, NM(475), SITE(178258))}; construct(G.Way2_5353, t270127, uint32_t(2)); }); Value k_108901 = ({ const Value t270128[] = {TX(1048), Value((num(get(P15_108897, NM(12), SITE(178259))) - 0.4)), made(SHAPE(966), {Value(9.5), Value(1.0), made(SHAPE(501), {Value(1.0)})})}; construct(G.Way2_5353, t270128, uint32_t(3)); });
(void)({ const Value t270131 = ({ const Value t270129 = w_108898; ({ const Value t270130[] = {Value(a2_108899), Value(0.95)}; invoke(t270129, NM(958), SITE(178260), t270130, uint32_t(2)); }); }); ({ const Value t270132[] = {Value(1.0)}; invoke(t270131, NM(688), SITE(178261), t270132, uint32_t(1)); }); });
Value t0_108902 = get(w_108898, NM(152), SITE(178262));
(void)({ const Value t270137 = ({ const Value t270135 = ({ const Value t270133 = w_108898; ({ const Value t270134[] = {TX(768), Value(2.6), made(SHAPE(122), {TX(717), TX(3937)})}; invoke(t270133, NM(962), SITE(178263), t270134, uint32_t(3)); }); }); ({ const Value t270136[] = {Value((num(get(P15_108897, NM(12), SITE(178264))) - 0.5)), Value(1.05)}; invoke(t270135, NM(958), SITE(178265), t270136, uint32_t(2)); }); }); ({ const Value t270138[] = {Value(1.0)}; invoke(t270137, NM(76), SITE(178266), t270138, uint32_t(1)); }); });
Value n0_108903 = add(t0_108902, Value(2.6));
(void)({ const double t270140 = ({ Value t270139 = get(k_108901, NM(152), SITE(178267)); Jmax(num(t270139), num(add(get(w_108898, NM(152), SITE(178268)), Value(0.3)))); }); set(k_108901, NM(152), Value(t270140), SITE(178269)); t270140; });
(void)({ Value t270142 = get(k_108901, NM(163), SITE(178271)); ({ const Value t270141 = listed({Value(0.0), Value((num(get(P15_108897, NM(12), SITE(178270))) - 0.4)), TX(70), made(SHAPE(947), {Value(1.0)})}); put(t270142, Value(0.0), t270141); t270141; }); });
(void)({ const Value t270147 = ({ const Value t270145 = ({ const Value t270143 = k_108901; ({ const Value t270144[] = {Value(a2_108899), Value(0.62), made(SHAPE(119), {TX(720)})}; invoke(t270143, NM(958), SITE(178272), t270144, uint32_t(3)); }); }); ({ const Value t270146[] = {Value((num(get(P15_108897, NM(12), SITE(178273))) - 0.5)), Value(1.3), made(SHAPE(119), {TX(720)})}; invoke(t270145, NM(958), SITE(178274), t270146, uint32_t(3)); }); }); ({ const Value t270148[] = {Value(1.0)}; invoke(t270147, NM(76), SITE(178275), t270148, uint32_t(1)); }); });
(void)({ const Value t270159 = ({ const Value t270157 = ({ const Value t270155 = ({ const Value t270153 = ({ const Value t270151 = ({ const Value t270149 = h4_108900; ({ const Value t270150[] = {Value((num(t0_108902) - 0.6))}; invoke(t270149, NM(975), SITE(178276), t270150, uint32_t(1)); }); }); ({ const Value t270152[] = {Value((-1.0))}; invoke(t270151, NM(688), SITE(178277), t270152, uint32_t(1)); }); }); ({ const Value t270154[] = {TX(856), Value(3.4)}; invoke(t270153, NM(962), SITE(178278), t270154, uint32_t(2)); }); }); ({ const Value t270156[] = {TX(565), Value(1.6)}; invoke(t270155, NM(962), SITE(178279), t270156, uint32_t(2)); }); }); ({ const Value t270158[] = {TX(1045), Value(2.0)}; invoke(t270157, NM(962), SITE(178280), t270158, uint32_t(2)); }); }); invoke(t270159, NM(76), SITE(178281), nullptr, uint32_t(0)); });
return made(SHAPE(2657), {Value(({ Value t270160 = get(k_108901, NM(152), SITE(178282)); Jmax(num(t270160), num(get(h4_108900, NM(152), SITE(178283)))); })), listed({listed({add(t0_108902, Value(0.5)), TX(2969), TX(16960)})}), Value(array()), Value(function(w20304, "at", 1, {w_108898, k_108901, t0_108902, Value(a2_108899), P15_108897, h4_108900}, 0))});
}
// at 169509
Value w20308(const Call& c) { (void)c;   const Value t1_108921 = c.fn->held_()[0]; const Value k_108918 = c.fn->held_()[1]; const Value k2_108922 = c.fn->held_()[2]; const Value h4_108919 = c.fn->held_()[3]; const Value r_108915 = c.fn->held_()[4]; const Value G17_108914 = c.fn->held_()[5]; const Value c2_108912 = c.fn->held_()[6];  Value t_108924 = c[0]; 
Value m3_108925 = (less(t_108924, t1_108921, 0) ? ({ const Value t270216 = k_108918; ({ const Value t270217[] = {t_108924}; invoke(t270216, NM(54), SITE(178325), t270217, uint32_t(1)); }); }) : ({ const Value t270218 = k2_108922; ({ const Value t270219[] = {t_108924}; invoke(t270218, NM(54), SITE(178326), t270219, uint32_t(1)); }); })); Value hold4_108926 = ({ const Value t270220 = m3_108925; !truthy(t270220) ? t270220 : m3_108925; });
if (truthy(({ const Value t270222 = m3_108925; !truthy(t270222) ? t270222 : Value(({ Value t270221 = get(m3_108925, NM(141), SITE(178327)); !equal(t270221, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t270223 = 1.0; set(m3_108925, NM(682), Value(t270223), SITE(178328)); t270223; });
(void)({ const Value t270224 = made(SHAPE(646), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_108925, NM(677), t270224, SITE(178329)); t270224; });
}
}
return made(SHAPE(2717), {({ const Value t270225 = h4_108919; ({ const Value t270226[] = {t_108924}; invoke(t270225, NM(54), SITE(178330), t270226, uint32_t(1)); }); }), listed({m3_108925}), (truthy(m3_108925) ? listed({Value(function(w20309, "", 1, {m3_108925, r_108915, G17_108914, c2_108912}, 2))}) : Value(array()))});
}
// function 169671
Value w20366(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170171
Value w20426(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_109179 = c.fn->held_()[0];  Value k_109206 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t271018[] = {I2_109179, k_109206}; call(G.takes_5633, undefined, t271018, uint32_t(2)); }), SITE(179005))));
}
// fire4 170552
Value w20471(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_109347 = c[0]; Value a2_109348 = c[1]; Value b_109349 = c[2]; 
for (Walk t271666(get(o_109347, NM(275), SITE(179664))); t271666.next();) { Value l_109350 = t271666.now();
if ((less(element(l_109350, 0.0), a2_109348, 1) && less(element(l_109350, 0.0), b_109349, 2))) {
(void)({ const Value t271667 = self; ({ const Value t271668[] = {element(l_109350, 1.0), element(l_109350, 2.0)}; invoke(t271667, NM(49), SITE(179665), t271668, uint32_t(2)); }); });
}
}
return undefined;
}
// swap 171156
Value w20593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_109690 = c[0]; Value was_109691 = c[1]; Value next3_109692 = c[2]; 
const Value t272803 = listOf(a2_109690); Value n3_109693 = element(t272803, 0.0); Value id_109694 = element(t272803, 1.0); Value x_109695 = element(t272803, 2.0); Value w_109696 = element(t272803, 3.0); Value b_109697 = ({ const Value t272804 = get(was_109691, NM(1427), SITE(180796)); ({ const Value t272805[] = {Value(function(w20594, "", 1, {id_109694}, 2))}; invoke(t272804, NM(380), SITE(180797), t272805, uint32_t(1)); }); }); Value c2_109698 = ({ const Value t272806 = get(next3_109692, NM(1427), SITE(180798)); ({ const Value t272807[] = {Value(function(w20595, "", 1, {id_109694}, 2))}; invoke(t272806, NM(380), SITE(180799), t272807, uint32_t(1)); }); });
if ((!truthy(b_109697) || !truthy(c2_109698))) {
return ({ 0.0; undefined; });
}
if (equal(n3_109693, TX(64))) {
{
Value k_109711 = ({ const Value t272814 = ({ Value t272809; t272809 = ({ const Value t272810 = get(get(next3_109692, NM(2003), SITE(180800)), NM(2006), SITE(180801)); if (t272810.none()) goto L272808; get(t272810, NM(163), SITE(180802)); }); L272808: t272809; }); truthy(t272814) ? t272814 : ({ Value t272812; t272812 = ({ const Value t272813 = get(get(was_109691, NM(2003), SITE(180803)), NM(2006), SITE(180804)); if (t272813.none()) goto L272811; get(t272813, NM(163), SITE(180805)); }); L272811: t272812; }); }); Value say6_109712 = ({ const Value t272820 = element(({ const Value t272815[] = {x_109695, add(TX(17042), k_109711)}; call(G.about_5592, undefined, t272815, uint32_t(2)); }), 0.0); truthy(t272820) ? t272820 : ({ Value t272817; t272817 = ({ const Value t272819 = ({ const Value t272818 = element(G.DOOMED_122, k_109711); if (t272818.none()) goto L272816; get(t272818, NM(2164), SITE(180806)); }); if (t272819.none()) goto L272816; element(t272819, x_109695); }); L272816: t272817; }); });
return (truthy(({ const Value t272821 = element(G.ROOM12_5641, x_109695); !truthy(t272821) ? t272821 : say6_109712; })) ? Value(function(w20596, "", 0, {x_109695, next3_109692, id_109694, say6_109712, self}, 2)) : null);
}
}
if (equal(n3_109693, TX(1213))) {
return null;
}
Value job3_109699 = (equal(({ Value t272823; t272823 = ({ const Value t272824 = get(b_109697, NM(1992), SITE(180808)); if (t272824.none()) goto L272822; get(t272824, NM(115), SITE(180809)); }); L272822: t272823; }), TX(2825)) ? get(b_109697, NM(1992), SITE(180807)) : null);
if ((!truthy(({ const Value t272825 = listed({TX(2938), TX(191), TX(42), TX(2905)}); ({ const Value t272826[] = {n3_109693}; invoke(t272825, NM(305), SITE(180810), t272826, uint32_t(1)); }); })) && !truthy(({ const bool t272827 = equal(n3_109693, TX(2948)); !t272827 ? Value(t272827) : job3_109699; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_109693, TX(191)) && equal(w_109696, TX(2951)))) {
return null;
}
Value build9_109700 = ({ const Value t272828 = get(c2_109698, NM(477), SITE(180811)); truthy(t272828) ? t272828 : get(b_109697, NM(477), SITE(180812)); }); Value kit5_109701 = ({ const Value t272830 = build9_109700; !truthy(t272830) ? t272830 : ({ Value t272829 = G.KITS_121; element(t272829, get(build9_109700, NM(163), SITE(180813))); }); }); Value step4_109702 = (equal(n3_109693, TX(2948)) ? get(job3_109699, NM(423), SITE(180814)) : (equal(n3_109693, TX(2938)) ? ({ const Value t272834 = ({ Value t272832; t272832 = ({ const Value t272833 = get(c2_109698, NM(1992), SITE(180815)); if (t272833.none()) goto L272831; get(t272833, NM(423), SITE(180816)); }); L272831: t272832; }); truthy(t272834) ? t272834 : TX(2826); }) : (equal(n3_109693, TX(191)) ? x_109695 : (equal(n3_109693, TX(42)) ? TX(2833) : TX(753))))); bool done2_109703 = !truthy(({ Value t272836; t272836 = ({ const Value t272837 = get(c2_109698, NM(1992), SITE(180817)); if (t272837.none()) goto L272835; get(t272837, NM(12), SITE(180818)); }); L272835: t272836; })); Value who4_109704 = (equal(n3_109693, TX(191)) ? w_109696 : (equal(n3_109693, TX(42)) ? TX(2969) : TX(2963))); Value act5_109705 = (equal(step4_109702, TX(753)) ? TX(2825) : ({ Value t272839; t272839 = ({ const Value t272843 = ({ const Value t272841 = ({ const Value t272840 = kit5_109701; if (t272840.none()) goto L272838; get(t272840, NM(670), SITE(180819)); }); ({ const Value t272842[] = {Value(function(w20597, "", 1, {step4_109702}, 2))}; invoke(t272841, NM(380), SITE(180820), t272842, uint32_t(1)); }); }); if (t272843.none()) goto L272838; get(t272843, NM(2053), SITE(180821)); }); L272838: t272839; }));
if ((!truthy(act5_109705) || (equal(act5_109705, TX(2825)) && !done2_109703))) {
return null;
}
bool whole3_109706 = (equal(step4_109702, TX(753)) ? ({ Value t272844 = get(b_109697, NM(140), SITE(180822)); !equal(t272844, get(c2_109698, NM(140), SITE(180823))); }) : !!truthy(({ Value t272846; t272846 = ({ const Value t272847 = get(get(build9_109700, NM(1993), SITE(180824)), NM(1135), SITE(180825)); if (t272847.none()) goto L272845; get(t272847, NM(299), SITE(180826)); }); L272845: t272846; }))); Value room8_109707 = ({ const Value t272848 = self; ({ const Value t272849[] = {who4_109704}; invoke(t272848, NM(54), SITE(180827), t272849, uint32_t(1)); }); }); Value last4_109708 = ({ const Value t272850[] = {next3_109692}; call(G.jobShow_5213, undefined, t272850, uint32_t(1)); });
return ({ const Value t272851 = self; ({ const Value t272852[] = {next3_109692, id_109694, room8_109707, act5_109705, made(SHAPE(2760), {Value((equal(act5_109705, TX(2825)) && !whole3_109706)), (equal(step4_109702, TX(753)) ? ({ const Value t272853[] = {get(b_109697, NM(140), SITE(180828))}; call(G.engineOf_119, undefined, t272853, uint32_t(1)); }) : ({ const Value t272854[] = {get(b_109697, NM(140), SITE(180829))}; call(G.bodyOf_118, undefined, t272854, uint32_t(1)); })), (equal(step4_109702, TX(753)) ? ({ const Value t272855[] = {get(b_109697, NM(140), SITE(180830))}; call(G.bodyOf_118, undefined, t272855, uint32_t(1)); }) : get(kit5_109701, NM(1914), SITE(180831))), (equal(({ const Value t272856[] = {room8_109707}; call(G.HOST_5643, undefined, t272856, uint32_t(1)); }), who4_109704) ? null : who4_109704), Value((equal(who4_109704, TX(2967)) && !!truthy(({ Value t272858; t272858 = ({ const Value t272859 = last4_109708; if (t272859.none()) goto L272857; get(t272859, NM(4001), SITE(180832)); }); L272857: t272858; })))), Value(function(w20598, "engine", 1, {next3_109692, c2_109698, self}, 2))})}; invoke(t272851, NM(932), SITE(180833), t272852, uint32_t(5)); }); });
}
// sound 171858
Value w20699(const Call& c) { (void)c;   const Value snd_109968 = c.fn->held_()[0];  Value q2_109970 = restArgs(c, 0); 
return ({ Value t273394; t273394 = ({ const Value t273395 = snd_109968; if (t273395.none()) goto L273393; ({ Arr* t273396 = array(1); spread(t273396, q2_109970); const Value t273396r = invoke(t273395, NM(932), SITE(181292), t273396->a, uint32_t(t273396->n)); keep(t273396); t273396r; }); }); L273393: t273394; });
}
// tractor 172028
Value w20736(const Call& c) { Globals& G = *now_; (void)c;     Value p_110073 = c[0]; Value t273648 = c[1]; if (t273648.undef()) t273648 = Value(object()); Value o_110074 = t273648; 
Value red_110075 = ({ const Value t273649 = get(o_110074, NM(24), SITE(181475)); truthy(t273649) ? t273649 : TX(17124); }); Value cream_110076 = TX(17125);
(void)({ const Value t273650 = p_110073; ({ const Value t273651[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5681)}; invoke(t273650, NM(253), SITE(181476), t273651, uint32_t(2)); }); });
(void)({ const Value t273652 = p_110073; ({ const Value t273653[] = {TX(17126), red_110075}; invoke(t273652, NM(247), SITE(181477), t273653, uint32_t(2)); }); });
(void)({ const Value t273654 = p_110073; ({ const Value t273655[] = {TX(17127), TX(4607)}; invoke(t273654, NM(247), SITE(181478), t273655, uint32_t(2)); }); });
for (Walk t273656(listed({Value(0.86), Value(0.97), Value(1.08)})); t273656.next();) { Value y_110083 = t273656.now();
(void)({ const Value t273657 = p_110073; ({ const Value t273658[] = {listed({listed({Value(1.1), y_110083}), listed({Value(2.05), y_110083})}), TX(17128), Value(0.03)}; invoke(t273657, NM(203), SITE(181479), t273658, uint32_t(3)); }); });
}
(void)({ const Value t273659 = p_110073; ({ const Value t273660[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5681), Value(0.07)}; invoke(t273659, NM(284), SITE(181480), t273660, uint32_t(3)); }); });
(void)({ const Value t273661 = p_110073; ({ const Value t273662[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4607), Value(0.04)}; invoke(t273661, NM(284), SITE(181481), t273662, uint32_t(3)); }); });
(void)({ const Value t273663 = p_110073; ({ const Value t273664[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_5708, Value(0.05)}; invoke(t273663, NM(203), SITE(181482), t273664, uint32_t(3)); }); });
(void)({ const Value t273665 = p_110073; ({ const Value t273666[] = {TX(17129), TX(4607)}; invoke(t273665, NM(247), SITE(181483), t273666, uint32_t(2)); }); });
(void)({ const Value t273667 = p_110073; ({ const Value t273668[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4607), Value(0.06)}; invoke(t273667, NM(203), SITE(181484), t273668, uint32_t(3)); }); });
(void)f20737(0.0, 0.72, 16.0, p_110073, cream_110076, red_110075, o_110074);
(void)f20737(2.05, 0.4, 12.0, p_110073, cream_110076, red_110075, o_110074);
(void)({ const Value t273669 = p_110073; ({ const Value t273670[] = {TX(17130), red_110075}; invoke(t273669, NM(247), SITE(181485), t273670, uint32_t(2)); }); });
(void)({ const Value t273671 = p_110073; ({ const Value t273672[] = {Value(2.5), Value(1.2), Value(0.09), TX(17131)}; invoke(t273671, NM(142), SITE(181486), t273672, uint32_t(4)); }); });
return undefined;
}
// function 172382
Value w20777(const Call& c) { Globals& G = *now_; (void)c;   const Value l_110294 = c.fn->held_()[0]; const Value c2_110293 = c.fn->held_()[1];  Value a2_110300 = c[0]; Value n3_110301 = c[1]; 
return add(a2_110300, (truthy(n3_110301) ? Value(({ double t274150 = ({ Value t274148 = get(element(l_110294, n3_110301), NM(264), SITE(181701)); (num(t274148) - num(get(element(l_110294, (num(n3_110301) - 1.0)), NM(264), SITE(181702)))); }); (t274150 * num(({ const Value t274149[] = {get(c2_110293, NM(152), SITE(181703)), Value((num(element(G.LOTS3_5746, n3_110301)) - 0.75)), add(element(G.LOTS3_5746, n3_110301), Value(0.35))}; call(G.st_5712, undefined, t274149, uint32_t(3)); }))); })) : get(element(l_110294, 0.0), NM(264), SITE(181704))));
}
// function 174341
Value w21030(const Call& c) { (void)c;     Value p3_111355 = c[0]; 
(void)({ const Value t277073 = p3_111355; ({ const Value t277074[] = {Value(0.92), Value(4.23), Value(0.17), Value(0.05), TX(17154), Value(0.0)}; invoke(t277073, NM(246), SITE(183967), t277074, uint32_t(6)); }); });
(void)({ const Value t277075 = p3_111355; ({ const Value t277076[] = {Value(0.92), Value(4.2), Value(1.1), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.42)}; invoke(t277075, NM(239), SITE(183968), t277076, uint32_t(5)); }); });
(void)({ const Value t277077 = p3_111355; ({ const Value t277078[] = {Value(0.92), Value(3.2), Value(1.5), listed({Value(255.0), Value(196.0), Value(118.0)}), Value(0.13), Value(2.2)}; invoke(t277077, NM(239), SITE(183969), t277078, uint32_t(6)); }); });
return undefined;
}
// fore 174587
Value w21064(const Call& c) { Globals& G = *now_; (void)c;     Value p_111531 = c[0]; Value w_111532 = c[1]; Value h4_111533 = c[2]; Value t277352 = c[3]; if (t277352.undef()) t277352 = Value(object()); Value o_111534 = t277352; 
(void)({ const Value t277353[] = {p_111531, w_111532, h4_111533, TX(17543), TX(17544)}; call(G.night10_5856, undefined, t277353, uint32_t(5)); });
{ double i_111536 = 0.0;
for (; (i_111536 < 14.0); (i_111536 = (i_111536 + 1.0))) {
(void)({ const Value t277355 = p_111531; ({ const Value t277356[] = {Value(({ double t277358 = ((i_111536 * 0.9) - 0.2); (t277358 + (0.4 * num(({ const Value t277357[] = {Value(6.0), Value(i_111536)}; call(G.hash_259, undefined, t277357, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t277359[] = {Value(7.0), Value(i_111536)}; call(G.hash_259, undefined, t277359, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t277360[] = {Value(8.0), Value(i_111536)}; call(G.hash_259, undefined, t277360, uint32_t(2)); }))))), TX(17545), Value(0.0)}; invoke(t277355, NM(142), SITE(184121), t277356, uint32_t(5)); }); });
} }
Value a2_111535 = ({ const Value t277361 = get(o_111534, NM(387), SITE(184122)); !t277361.none() ? t277361 : Value(6.2); });
(void)({ const Value t277362 = p_111531; ({ const Value t277363[] = {a2_111535, Value(0.0), Value(((num(w_111532) - num(a2_111535)) + 0.2)), h4_111533, TX(16468), G.INK21_5837}; invoke(t277362, NM(157), SITE(184123), t277363, uint32_t(6)); }); });
(void)({ const Value t277364 = p_111531; ({ const Value t277365[] = {a2_111535, Value(0.0), Value(((num(w_111532) - num(a2_111535)) + 0.2)), Value(0.5), TX(17546), Value(0.0)}; invoke(t277364, NM(157), SITE(184124), t277365, uint32_t(6)); }); });
(void)({ const Value t277366 = p_111531; ({ const Value t277367[] = {add(a2_111535, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17547), G.INK21_5837}; invoke(t277366, NM(157), SITE(184125), t277367, uint32_t(6)); }); });
for (Walk t277368(listed({Value(0.6), Value(1.0), Value(1.4)})); t277368.next();) { Value y_111537 = t277368.now();
{
(void)({ const Value t277369 = p_111531; ({ const Value t277370[] = {add(a2_111535, Value(0.34)), y_111537, Value(2.82), Value(0.03), TX(4156), Value(0.0)}; invoke(t277369, NM(157), SITE(184126), t277370, uint32_t(6)); }); });
{ double i_111538 = 0.0;
for (; (i_111538 < 17.0); (i_111538 = (i_111538 + 1.0))) {
(void)({ const Value t277372 = p_111531; ({ const Value t277373[] = {({ Value t277374 = add(a2_111535, Value(0.38)); add(t277374, Value((i_111538 * 0.163))); }), add(y_111537, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t277375[] = {Value(double(i32((num(y_111537) * 9.0)) | i32(0.0))), Value(i_111538)}; call(G.hash_259, undefined, t277375, uint32_t(2)); }))))), ({ Value t277377 = listed({TX(17548), TX(17549), TX(16812), TX(17550), TX(3937), TX(17551)}); element(t277377, double(i32((num(({ const Value t277376[] = {Value(i_111538), Value(double(i32((num(y_111537) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_259, undefined, t277376, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t277372, NM(157), SITE(184127), t277373, uint32_t(6)); }); });
} }
}
}
for (Walk t277378(listed({Value(1.0), Value(2.0)})); t277378.next();) { Value b_111539 = t277378.now();
(void)({ const Value t277379 = p_111531; ({ const Value t277380[] = {add(add(a2_111535, Value(0.3)), b_111539), Value(0.55), Value(0.05), Value(1.5), TX(17552), Value(0.0)}; invoke(t277379, NM(157), SITE(184128), t277380, uint32_t(6)); }); });
}
(void)({ const Value t277381 = p_111531; ({ const Value t277382[] = {add(a2_111535, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17553), G.INK21_5837}; invoke(t277381, NM(157), SITE(184129), t277382, uint32_t(6)); }); });
(void)({ const Value t277383 = p_111531; ({ const Value t277384[] = {add(a2_111535, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17554), Value(0.0)}; invoke(t277383, NM(157), SITE(184130), t277384, uint32_t(6)); }); });
(void)({ const Value t277385 = p_111531; ({ const Value t277386[] = {add(a2_111535, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17555), Value(0.0)}; invoke(t277385, NM(157), SITE(184131), t277386, uint32_t(6)); }); });
(void)({ const Value t277387 = p_111531; ({ const Value t277388[] = {TX(7904), add(a2_111535, Value(3.92)), Value(1.6), Value(0.16), TX(17124)}; invoke(t277387, NM(152), SITE(184132), t277388, uint32_t(5)); }); });
(void)({ const Value t277389[] = {p_111531, w_111532, TX(17556)}; call(G.tarmac2_5858, undefined, t277389, uint32_t(3)); });
for (Walk t277390(({ const Value t277391 = get(o_111534, NM(916), SITE(184133)); truthy(t277391) ? t277391 : listed({Value(2.05), Value(5.9)}); })); t277390.next();) { Value b_111540 = t277390.now();
{
(void)({ const Value t277392 = p_111531; ({ const Value t277393[] = {Value((num(b_111540) - 0.1)), Value((G.BACK6_5841 - 0.04)), Value(0.2), h4_111533, ({ const Value t277394 = p_111531; ({ const Value t277395[] = {Value((num(b_111540) - 0.1)), Value(0.0), add(b_111540, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17557)}), listed({Value(0.4), TX(17558)}), listed({Value(1.0), TX(17559)})}; invoke(t277394, NM(265), SITE(184134), t277395, uint32_t(7)); }); }), G.INK21_5837}; invoke(t277392, NM(157), SITE(184135), t277393, uint32_t(6)); }); });
(void)({ const Value t277396 = p_111531; ({ const Value t277397[] = {Value((num(b_111540) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17124), Value(0.0)}; invoke(t277396, NM(157), SITE(184136), t277397, uint32_t(6)); }); });
}
}
for (Walk t277398(({ const Value t277400 = get(o_111534, NM(920), SITE(184137)); truthy(t277400) ? t277400 : listed({listed({Value(3.0), Value(3.3)})}); })); t277398.next();) { const Value t277399 = listOf(t277398.now()); Value n3_111541 = element(t277399, 0.0); Value b_111542 = element(t277399, 1.0);
(void)({ const Value t277401[] = {p_111531, b_111542, n3_111541}; call(G.pumpAt_5860, undefined, t277401, uint32_t(3)); });
}
return undefined;
}
// board9 174645
Value w21071(const Call& c) { Globals& G = *now_; (void)c;     Value p_111566 = c[0]; Value w_111567 = c[1]; Value h4_111568 = c[2]; Value t277466 = c[3]; if (t277466.undef()) t277466 = Value(0.0); Value y_111569 = t277466; 
(void)({ const Value t277467 = p_111566; ({ const Value t277468[] = {Value((-0.05)), Value((num(y_111569) - 0.05)), add(w_111567, Value(0.1)), add(h4_111568, Value(0.1)), TX(17571), Value(0.0)}; invoke(t277467, NM(157), SITE(184163), t277468, uint32_t(6)); }); });
{ double i_111570 = 0.0;
for (; ({ double t277470 = (i_111570 * 0.19); less(Value(t277470), add(h4_111568, Value(0.1)), 0); }); (i_111570 = (i_111570 + 1.0))) {
{
(void)({ const Value t277471 = p_111566; ({ const Value t277472[] = {listed({listed({Value(0.0), add(y_111569, Value((i_111570 * 0.19)))}), listed({w_111567, add(y_111569, Value((i_111570 * 0.19)))})}), TX(17572), Value(0.004)}; invoke(t277471, NM(203), SITE(184164), t277472, uint32_t(3)); }); });
{ double n3_111571 = 0.0;
for (; (n3_111571 < 9.0); (n3_111571 = (n3_111571 + 1.0))) {
{
double a2_111572 = (num(({ const Value t277474[] = {Value(i_111570), Value(n3_111571)}; call(G.hash_259, undefined, t277474, uint32_t(2)); })) * num(w_111567)); Value b_111573 = ({ Value t277476 = add(add(y_111569, Value((i_111570 * 0.19))), Value(0.02)); add(t277476, Value((0.15 * num(({ const Value t277475[] = {Value(i_111570), Value(n3_111571), Value(2.0)}; call(G.hash_259, undefined, t277475, uint32_t(3)); }))))); });
(void)({ const Value t277477 = p_111566; ({ const Value t277478[] = {listed({listed({Value(a2_111572), b_111573}), listed({Value(((a2_111572 + 0.1) + (0.2 * num(({ const Value t277479[] = {Value(i_111570), Value(n3_111571), Value(3.0)}; call(G.hash_259, undefined, t277479, uint32_t(3)); }))))), add(b_111573, Value(0.004))})}), TX(17573), Value(0.0025)}; invoke(t277477, NM(203), SITE(184165), t277478, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 174680
Value w21077(const Call& c) { Globals& G = *now_; (void)c;   const double w_111590 = num(c.fn->held_()[0]); const Value k_111588 = c.fn->held_()[1];  Value p2_111600 = c[0]; 
double W9_111601 = (w_111590 / num(k_111588));
{ double i_111602 = 0.0;
for (; (i_111602 < 15.0); (i_111602 = (i_111602 + 1.0))) {
{
double a2_111603 = (0.3 + ((W9_111601 - 0.6) * num(({ const Value t277545[] = {Value(i_111602), Value(2.0)}; call(G.hash_259, undefined, t277545, uint32_t(2)); })))); double l_111604 = (0.25 + (0.7 * num(({ const Value t277546[] = {Value(i_111602), Value(3.0)}; call(G.hash_259, undefined, t277546, uint32_t(2)); }))));
(void)({ const Value t277547 = p2_111600; ({ const Value t277548[] = {listed({listed({Value(a2_111603), Value(0.05)}), listed({Value((a2_111603 + (0.16 * (num(({ const Value t277549[] = {Value(i_111602), Value(4.0)}; call(G.hash_259, undefined, t277549, uint32_t(2)); })) - 0.5)))), Value(l_111604)})}), (truthy(Jmod(i_111602, 2.0)) ? TX(17583) : TX(17584)), Value(0.025)}; invoke(t277547, NM(203), SITE(184202), t277548, uint32_t(3)); }); });
}
} }
(void)({ const Value t277550 = p2_111600; ({ const Value t277551[] = {Value(0.0), Value(0.02), Value(W9_111601), Value(0.02), TX(17585), Value(0.0)}; invoke(t277550, NM(157), SITE(184203), t277551, uint32_t(6)); }); });
return undefined;
}
// over 176997
Value w21432(const Call& c) { (void)c;     Value p_112606 = c[0]; 
(void)({ const Value t280327 = p_112606; ({ const Value t280328[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t280327, NM(239), SITE(185454), t280328, uint32_t(5)); }); });
(void)({ const Value t280329 = p_112606; ({ const Value t280330[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t280329, NM(239), SITE(185455), t280330, uint32_t(5)); }); });
return undefined;
}
// live 177849
Value w21587(const Call& c) { Globals& G = *now_; (void)c;     Value p_113067 = c[0]; Value t_113068 = c[1]; Value q3_113069 = c[2]; 
double y_113070 = (num(get(q3_113069, NM(220), SITE(185995))) / 2.0); double j_113071 = ({ double t281537 = (0.003 * num(({ const Value t281536[] = {Value((num(t_113068) * 17.0))}; call(G.sin11_5895, undefined, t281536, uint32_t(1)); }))); (t281537 * (truthy(get(q3_113069, NM(552), SITE(185996))) ? 0.0 : 1.0)); });
(void)f6345(p_113067, TX(239), Value((0.42 + j_113071)), Value((y_113070 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5944, NM(2071), SITE(185997)));
(void)({ const Value t281538 = p_113067; ({ const Value t281539[] = {listed({listed({Value(0.42), Value((y_113070 - 0.07))}), listed({Value(0.52), Value((y_113070 - 0.1))}), listed({Value(0.53), Value((y_113070 - 0.02))}), listed({Value(0.43), Value((y_113070 + 0.02))})}), TX(18228), Value(0.0)}; invoke(t281538, NM(253), SITE(185998), t281539, uint32_t(3)); }); });
(void)f6345(p_113067, TX(4758), Value((0.5 + j_113071)), Value((y_113070 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t281540 = object(1); copyInto(t281540, get(G.CUFF_5944, NM(2071), SITE(185999))); Value{t281540}; }));
return undefined;
}
// bertnear 177856
Value w21588(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113072 = c[0]; 
return ({ const Value t281541[] = {Value(2.05), Value(0.0), Value(function(w21589, "", 3, {}, 2)), made(SHAPE(2902), {listed({Value(216.0), Value(206.0), Value(192.0)}), listed({listed({Value(0.8), TX(4481), Value((-12.0)), Value(0.5)}), listed({Value(3.2), TX(18032), Value((-18.0)), Value(0.2), Value(0.7)})}), Value(function(w21590, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281541, uint32_t(4)); });
}
// function 177883
Value w21596(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113096 = c[0]; 
(void)({ const Value t281593 = p2_113096; ({ const Value t281594[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t281595 = p2_113096; ({ const Value t281596[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17938)}), listed({Value(0.5), TX(17939)}), listed({Value(1.0), TX(17940)})}; invoke(t281595, NM(265), SITE(186033), t281596, uint32_t(7)); }); }), G.INK22_5892, Value(0.002), Value(0.003)}; invoke(t281593, NM(157), SITE(186034), t281594, uint32_t(8)); }); });
{ double i_113097 = 0.0;
for (; (i_113097 < 110.0); (i_113097 = (i_113097 + 1.0))) {
(void)({ const Value t281598 = p2_113096; ({ const Value t281599[] = {listed({listed({Value((i_113097 * 0.01)), Value(0.06)}), listed({Value((i_113097 * 0.01)), Value((truthy(Jmod(i_113097, 10.0)) ? 0.052 : 0.04))})}), TX(5442), Value(0.0012)}; invoke(t281598, NM(203), SITE(186035), t281599, uint32_t(3)); }); });
} }
{ double i_113098 = 0.0;
for (; (i_113098 < 44.0); (i_113098 = (i_113098 + 1.0))) {
(void)({ const Value t281601 = p2_113096; ({ const Value t281602[] = {listed({listed({Value((i_113098 * 0.0254)), Value(0.0)}), listed({Value((i_113098 * 0.0254)), Value((truthy(Jmod(i_113098, 12.0)) ? 0.009 : 0.02))})}), TX(3904), Value(0.0014)}; invoke(t281601, NM(203), SITE(186036), t281602, uint32_t(3)); }); });
} }
(void)({ const Value t281603 = p2_113096; ({ const Value t281604[] = {TX(17937), Value(0.5), Value(0.026), Value(0.028), TX(5442)}; invoke(t281603, NM(152), SITE(186037), t281604, uint32_t(5)); }); });
(void)({ const Value t281605 = p2_113096; ({ const Value t281606[] = {TX(1494), Value(0.57), Value(0.028), Value(0.02), TX(5442), TX(11), Value(500.0)}; invoke(t281605, NM(152), SITE(186038), t281606, uint32_t(7)); }); });
(void)({ const Value t281607 = p2_113096; ({ const Value t281608[] = {TX(18234), Value(0.47), Value(0.006), Value(0.015), TX(3904)}; invoke(t281607, NM(152), SITE(186039), t281608, uint32_t(5)); }); });
(void)({ const Value t281609 = p2_113096; ({ const Value t281610[] = {TX(14463), Value(0.53), Value(0.006), Value(0.013), TX(3904), TX(11), Value(500.0)}; invoke(t281609, NM(152), SITE(186040), t281610, uint32_t(7)); }); });
return undefined;
}
// function 178533
Value w21714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_113460 = c[0]; 
(void)({ const Value t282539 = e_113460; invoke(t282539, NM(3671), SITE(186626), nullptr, uint32_t(0)); });
Value q2_113461 = ({ const Value t282540 = get(e_113460, NM(3647), SITE(186627)); ({ const Value t282541[] = {TX(14025)}; invoke(t282540, NM(3648), SITE(186628), t282541, uint32_t(1)); }); });
if (equal(q2_113461, get(self, NM(7), SITE(186629)))) {
return ({ const Value t282542 = self; invoke(t282542, NM(873), SITE(186630), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282544; t282544 = get(({ const Value t282545 = q2_113461; if (t282545.none()) goto L282543; get(t282545, NM(80), SITE(186631)); }), NM(163), SITE(186632)); L282543: t282544; }))) {
return ((({ Value t282549 = ({ const Value t282548 = global(NM(1071), SITE(186636)); invoke(t282548, NM(979), SITE(186637), nullptr, uint32_t(0)); }); (num(t282549) - num(get(self, NM(2040), SITE(186638)))); }) < 350.0) ? Value(0.0) : ({ const Value t282546 = self; ({ const Value t282547[] = {get(get(q2_113461, NM(80), SITE(186633)), NM(163), SITE(186634))}; invoke(t282546, NM(1979), SITE(186635), t282547, uint32_t(1)); }); }));
}
if (truthy(({ Value t282551; t282551 = get(({ const Value t282552 = q2_113461; if (t282552.none()) goto L282550; get(t282552, NM(80), SITE(186639)); }), NM(299), SITE(186640)); L282550: t282551; }))) {
return ({ const Value t282553 = self; invoke(t282553, NM(299), SITE(186641), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t282555; t282555 = get(({ const Value t282556 = q2_113461; if (t282556.none()) goto L282554; get(t282556, NM(80), SITE(186642)); }), NM(76), SITE(186643)); L282554: t282555; }))) {
return ({ const Value t282557 = self; invoke(t282557, NM(873), SITE(186644), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t282564 = ({ const bool t282561 = equal(q2_113461, get(get(self, NM(1429), SITE(186645)), NM(112), SITE(186646))); t282561 ? Value(t282561) : ({ Value t282559; t282559 = get(({ const Value t282560 = q2_113461; if (t282560.none()) goto L282558; get(t282560, NM(80), SITE(186647)); }), NM(2188), SITE(186648)); L282558: t282559; }); }); truthy(t282564) ? t282564 : ({ const Value t282562 = get(e_113460, NM(3647), SITE(186649)); ({ const Value t282563[] = {TX(18335)}; invoke(t282562, NM(3648), SITE(186650), t282563, uint32_t(1)); }); }); }))) {
(void)({ const Value t282565 = self; invoke(t282565, NM(525), SITE(186651), nullptr, uint32_t(0)); });
}
return undefined;
}
// scene 178611
Value w21727(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t282688 = listOf(c[0]); Value name_113489 = element(t282688, 1.0); Value t282689 = element(t282688, 2.0); if (t282689.undef()) t282689 = TX(2); Value here3_113490 = t282689; 
(void)({ const Value t282690 = name_113489; set(self, NM(199), t282690, SITE(186790)); t282690; });
(void)({ Value t282694 = get(self, NM(1429), SITE(186795)); ({ const Value t282693 = ({ const Value t282691 = self; ({ const Value t282692[] = {get(self, NM(645), SITE(186791)), name_113489, get(self, NM(1649), SITE(186792)), get(self, NM(54), SITE(186793))}; invoke(t282691, NM(949), SITE(186794), t282692, uint32_t(4)); }); }); set(t282694, NM(1078), t282693, SITE(186796)); t282693; }); });
(void)({ Value t282696 = get(get(self, NM(1429), SITE(186797)), NM(247), SITE(186798)); ({ const Value t282695 = add(name_113489, Value(chance())); set(t282696, NM(213), t282695, SITE(186799)); t282695; }); });
(void)({ const Value t282697 = get(self, NM(1429), SITE(186800)); ({ const Value t282698[] = {name_113489, here3_113490}; invoke(t282697, NM(2488), SITE(186801), t282698, uint32_t(2)); }); });
return undefined;
}
// closed 178807
Value w21766(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t282927 = self; ({ const Value t282928[] = {TX(2975)}; invoke(t282927, NM(4136), SITE(187044), t282928, uint32_t(1)); }); });
return undefined;
}
// function 179170
Value w21811(const Call& c) { (void)c;   const Value e_113617 = c.fn->held_()[0];  Value c2_113629 = c[0]; 
return Value(({ Value t283475 = get(c2_113629, NM(50), SITE(187695)); equal(t283475, get(get(e_113617, NM(265), SITE(187696)), NM(970), SITE(187697))); }));
}
// known 179320
Value w21885(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(78), SITE(188207)), NM(1990), SITE(188208)), NM(1485), SITE(188209)), Value(0.0), 1));
}
// box10 179337
Value w21891(const Call& c) { (void)c;   const Value on13_113808 = c.fn->held_()[0];  Value x_113812 = c[0]; const Value t284037 = listOf(c[1]); Value y_113813 = element(t284037, 0.0); Value hh_113814 = element(t284037, 1.0); Value id_113815 = c[2]; Value t_113816 = c[3]; 
return glue({TX(4956), x_113812, TX(4957), y_113813, TX(18567), hh_113814, TX(18568), (truthy(({ const Value t284045 = on13_113808; ({ const Value t284046[] = {id_113815}; invoke(t284045, NM(305), SITE(188240), t284046, uint32_t(1)); }); })) ? TX(2502) : (truthy(({ const Value t284044 = ({ const Value t284040 = ({ const Value t284038 = on13_113808; ({ const Value t284039[] = {TX(2576)}; invoke(t284038, NM(305), SITE(188238), t284039, uint32_t(1)); }); }); !truthy(t284040) ? t284040 : Value(equal(id_113815, TX(246))); }); truthy(t284044) ? t284044 : ({ const Value t284043 = ({ const Value t284041 = on13_113808; ({ const Value t284042[] = {TX(5868)}; invoke(t284041, NM(305), SITE(188239), t284042, uint32_t(1)); }); }); !truthy(t284043) ? t284043 : Value(equal(id_113815, TX(2471))); }); })) ? TX(3317) : TX(2))), TX(4960), (truthy(t_113816) ? glue({TX(18569), add(x_113812, Value(15.0)), TX(4957), add(add(y_113813, Value((num(hh_113814) / 2.0))), Value(3.0)), TX(4919), (truthy(({ const Value t284047 = on13_113808; ({ const Value t284048[] = {id_113815}; invoke(t284047, NM(305), SITE(188241), t284048, uint32_t(1)); }); })) ? TX(2502) : TX(2)), TX(4876), t_113816, TX(18570)}) : TX(2))});
}
// oldBest 179895
Value w22001(const Call& c) { Globals& G = *now_; (void)c;     Value i_113999 = c[0]; 
return ({ const Value t284688 = G.store4_4747; ({ const Value t284689[] = {({ const Value t284690[] = {i_113999, TX(18674)}; call(G.bestKey_6014, undefined, t284690, uint32_t(2)); }), null}; invoke(t284688, NM(196), SITE(188909), t284689, uint32_t(2)); }); });
}
// function 181160
Value w22156(const Call& c) { (void)c;      
return f6428();
}
// function 181240
Value w22163(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285693 = get(G.body2_5982, NM(18), SITE(189868)); ({ const Value t285694[] = {TX(13970)}; invoke(t285693, NM(2442), SITE(189869), t285694, uint32_t(1)); }); });
}
// display 181444
Value w22259(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286239 = ({ const bool t286234 = ((((((((!truthy(get(get(G.S36_6008, NM(1077), SITE(190365)), NM(903), SITE(190366))) && !truthy(get(get(G.S36_6008, NM(1077), SITE(190367)), NM(137), SITE(190368)))) && !truthy(get(get(G.S36_6008, NM(1077), SITE(190369)), NM(2130), SITE(190370)))) && !truthy(get(get(G.S36_6008, NM(1077), SITE(190371)), NM(241), SITE(190372)))) && !truthy(get(get(G.S36_6008, NM(1077), SITE(190373)), NM(114), SITE(190374)))) && equal(get(get(G.S36_6008, NM(1077), SITE(190375)), NM(2434), SITE(190376)), Value(2.0))) && !truthy(get(get(G.S36_6008, NM(1077), SITE(190377)), NM(65), SITE(190378)))) && !truthy(get(get(G.S36_6008, NM(1077), SITE(190379)), NM(4168), SITE(190380)))) && !truthy(get(get(G.S36_6008, NM(1077), SITE(190381)), NM(4169), SITE(190382)))); !t286234 ? Value(t286234) : ({ const Value t286232 = G.TOUCH_6249; ({ const Value t286233[] = {Value(function(w22260, "", 1, {}, 2))}; invoke(t286232, NM(330), SITE(190383), t286233, uint32_t(1)); }); }); }); !truthy(t286239) ? t286239 : ({ const Value t286237 = ({ const Value t286235 = global(NM(51), SITE(190384)); ({ const Value t286236[] = {G.SPEED2_298}; invoke(t286235, NM(468), SITE(190385), t286236, uint32_t(1)); }); }); ({ const Value t286238[] = {Value(function(w22261, "", 1, {}, 2))}; invoke(t286237, NM(330), SITE(190386), t286238, uint32_t(1)); }); }); });
}
// worth2 181460
Value w22265(const Call& c) { (void)c;     Value i_114303 = c[0]; 
return Value((!equal(get(get(i_114303, NM(80), SITE(190408)), NM(78), SITE(190409)), TX(839)) ? num(get(i_114303, NM(526), SITE(190404))) : (less(get(i_114303, NM(526), SITE(190407)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t286262 = Value(Jpow(2.0, num(get(i_114303, NM(526), SITE(190405))))); ({ const Value t286263[] = {Value(3.0)}; invoke(t286262, NM(194), SITE(190406), t286263, uint32_t(1)); }); })))));
}
// labels 181461
Value w22266(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286266 = ({ const Value t286264 = G.shEl_6213; ({ const Value t286265[] = {TX(14534)}; invoke(t286264, NM(2439), SITE(190410), t286265, uint32_t(1)); }); }); ({ const Value t286267[] = {Value(function(w22267, "", 1, {}, 2))}; invoke(t286266, NM(21), SITE(190411), t286267, uint32_t(1)); }); });
}
// newDriver 181923
Value w22335(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6375();
(void)({ const Value t286608 = G.drivers_4749; ({ const Value t286609[] = {TX(2)}; invoke(t286608, NM(240), SITE(190717), t286609, uint32_t(1)); }); });
(void)({ const Value t286610 = G.store4_4747; ({ const Value t286611[] = {TX(19182), Value(1.0)}; invoke(t286610, NM(199), SITE(190718), t286611, uint32_t(2)); }); });
(void)({ const Value t286612 = global(NM(2649), SITE(190719)); invoke(t286612, NM(4155), SITE(190720), nullptr, uint32_t(0)); });
return undefined;
}
// function 182001
Value w22343(const Call& c) { (void)c;     Value e_114370 = c[0]; 
return ({ const Value t286675 = get(e_114370, NM(4182), SITE(190758)); !truthy(t286675) ? t286675 : lengthOf(({ const Value t286674 = e_114370; invoke(t286674, NM(4183), SITE(190759), nullptr, uint32_t(0)); }), SITE(190760)); });
}
// function 182063
Value w22370(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286745[] = {Value(true)}; call(G.horn2_6125, undefined, t286745, uint32_t(1)); });
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f58, "townfolk.js:68 arm3"},
{(const void*)w105, "leafwork.js:47 function"},
{(const void*)f106, "mould.js:20 onThings"},
{(const void*)w109, "mould.js:22 function"},
{(const void*)w117, "mould.js:31 plant"},
{(const void*)f283, "window.js:20 ink2"},
{(const void*)w345, "road.js:127 function"},
{(const void*)w379, "road.js:159 function"},
{(const void*)w472, "road.js:220 seek"},
{(const void*)w528, "roadcars.js:72 function"},
{(const void*)w543, "roadcars.js:119 function"},
{(const void*)f568, "roadsolid.js:26 inside5"},
{(const void*)w747, "fauna.js:199 function"},
{(const void*)f788, "wildkin.js:96 s2"},
{(const void*)w939, "restplace.js:41 function"},
{(const void*)w958, "restplace.js:53 function"},
{(const void*)w1039, "stationlocal.js:81 function"},
{(const void*)w1257, "stationwild.js:47 function"},
{(const void*)g1290, "stationwild.js:57 function"}, {(const void*)w1290, "stationwild.js:57 function"},
{(const void*)g1415, "stationmoonrest.js:22 function"}, {(const void*)w1415, "stationmoonrest.js:22 function"},
{(const void*)w1432, "stationmoonrest.js:35 function"},
{(const void*)g1453, "stationmoonrest.js:46 function"}, {(const void*)w1453, "stationmoonrest.js:46 function"},
{(const void*)f1583, "africabeasts.js:94 shift"},
{(const void*)f1589, "africabeasts.js:100 horn3"},
{(const void*)f1600, "roadherd.js:71 pose"},
{(const void*)w1622, "carforms.js:384 function"},
{(const void*)f1753, "carart.js:1398 kits"},
{(const void*)w1782, "carart.js:1473 function"},
{(const void*)f1825, "clouds.js:212 h4"},
{(const void*)f1953, "roadpaint.js:46 e0"}, {(const void*)w1953, "roadpaint.js:46 e0"},
{(const void*)w1958, "roadpaint.js:48 function"},
{(const void*)f1974, "roadpaint.js:66 loose3"}, {(const void*)w1974, "roadpaint.js:66 loose3"},
{(const void*)w2022, "roadpaint.js:93 function"},
{(const void*)f2081, "roadview.js:255 at15"},
{(const void*)f2084, "roadview.js:262 flyer"},
{(const void*)f2133, "roadview.js:403 lo"},
{(const void*)w2154, "roadview.js:440 function"},
{(const void*)f2288, "roadview.js:693 lift6"},
{(const void*)f2297, "roadview.js:702 slab3"},
{(const void*)w2437, "roadview.js:328 function"},
{(const void*)w2475, "roadview.js:845 function"},
{(const void*)w2525, "alpsland.js:78 function"},
{(const void*)w2558, "nevadaview.js:111 function"},
{(const void*)w2595, "nevadaview.js:334 function"},
{(const void*)f2661, "nevadaland.js:156 stripFronts"},
{(const void*)w2663, "nevadaland.js:159 function"},
{(const void*)w2681, "nevadaland.js:181 function"},
{(const void*)f2725, "nevadacity.js:160 on13"},
{(const void*)w2739, "africahouses.js:20 function"},
{(const void*)f2760, "africalittles.js:104 weaver"},
{(const void*)f2783, "africaview.js:106 water2"},
{(const void*)f2931, "asiaplaces.js:51 mat5"}, {(const void*)w2931, "asiaplaces.js:51 mat5"},
{(const void*)w2941, "asiaplaces.js:59 function"},
{(const void*)f3432, "moonlockview.js:99 slab"},
{(const void*)f3441, "moonlockview.js:111 G17"},
{(const void*)f3474, "dreamview.js:33 e"},
{(const void*)w3502, "dreamview.js:131 function"},
{(const void*)w3655, "japantokyo.js:197 function"},
{(const void*)w3773, "japanroad.js:21 function"},
{(const void*)f3783, "japancars.js:22 dress5"}, {(const void*)w3783, "japancars.js:22 dress5"},
{(const void*)f3835, "coarse.js:86 base10"},
{(const void*)w3853, "gorge.js:53 mantle"},
{(const void*)f3906, "bridges.js:48 P15"},
{(const void*)w4089, "borewall.js:36 function"},
{(const void*)f4168, "sites.js:344 tape2"},
{(const void*)f4225, "stop.js:17 ground3"},
{(const void*)f4241, "stop.js:60 house6"},
{(const void*)f4306, "form3.js:144 bb"}, {(const void*)w4306, "form3.js:144 bb"},
{(const void*)f4443, "houses.js:47 ring7"},
{(const void*)f4468, "loose.js:32 hash3"},
{(const void*)w4781, "solid.js:68 function"},
{(const void*)f4804, "solid.js:77 sheetOf2"},
{(const void*)w4828, "solid.js:84 function"},
{(const void*)w4891, "solid.js:153 function"},
{(const void*)f4920, "traffic.js:111 folk2"},
{(const void*)f4930, "traffic.js:332 doors3"},
{(const void*)f4955, "traffic.js:593 suited"},
{(const void*)w5004, "gl.js:286 function"},
{(const void*)f5215, "builder.js:15 target"},
{(const void*)f5257, "builder.js:59 restOf"},
{(const void*)f5284, "story.js:541 joining"},
{(const void*)w5396, "career.js:422 function"},
{(const void*)w5469, "career.js:747 function"},
{(const void*)w5583, "shopyard.js:7 function"},
{(const void*)w5807, "shopdrive.js:37 function"},
{(const void*)w5808, "shopdrive.js:38 function"},
{(const void*)w5838, "shophome.js:48 function"},
{(const void*)w5931, "shopshed.js:130 function"},
{(const void*)w5958, "shopshed.js:166 function"},
{(const void*)w5996, "shopshed.js:219 function"},
{(const void*)w6175, "shopacts.js:96 at"},
{(const void*)f6268, "shopdeal.js:111 filmOf2"},
{(const void*)w6303, "shopbig.js:41 view"},
{(const void*)f6334, "lastweek.js:14 planOf2"},
{(const void*)w6495, "flat.js:2 watch"},
{(const void*)w6505, "draw.js:39 function"},
{(const void*)f6524, "draw.js:95 a2"},
{(const void*)w6562, "draw.js:191 litres"},
{(const void*)w6579, "draw.js:220 dusk"},
{(const void*)w6634, "draw.js:305 constructor"},
{(const void*)f6661, "draw.js:353 val"},
{(const void*)f6680, "dials2.js:15 spot6"},
{(const void*)w6746, "dials2.js:187 back"},
{(const void*)w6747, "dials2.js:193 live"},
{(const void*)w6830, "dials2.js:392 max"},
{(const void*)w6922, "dials.js:125 point"},
{(const void*)w6961, "dials.js:172 live"},
{(const void*)w6986, "dials.js:237 live"},
{(const void*)w6989, "dials.js:248 back"},
{(const void*)w7087, "dials.js:421 pos"},
{(const void*)w7107, "dials.js:443 function"},
{(const void*)w7126, "dials.js:464 live"},
{(const void*)w7246, "clocks.js:213 small"},
{(const void*)w7253, "clocks.js:223 function"},
{(const void*)w7339, "report.js:37 function"},
{(const void*)w7364, "ready.js:15 constructor"},
{(const void*)w7449, "peoples.js:15 peopleAt"},
{(const void*)w7460, "peoples.js:19 na"},
{(const void*)w7477, "built.js:10 lotOf"},
{(const void*)w7500, "trains.js:8 n"},
{(const void*)w7582, "water.js:59 sight"},
{(const void*)w7631, "germanyview.js:87 PX0"},
{(const void*)w7714, "germanydom.js:54 r"},
{(const void*)w7726, "germanydom.js:66 function"},
{(const void*)w7738, "germanydom.js:105 species"},
{(const void*)w7748, "pumproofs.js:16 h"},
{(const void*)w7804, "germanystation.js:23 shop"},
{(const void*)f7857, "alpsview.js:33 q2"},
{(const void*)f7878, "alpsview.js:60 crest2"},
{(const void*)w7998, "germanysights.js:75 onionchurch"},
{(const void*)w8015, "germanysights.js:99 function"},
{(const void*)w8021, "germanysights.js:108 tablefort"},
{(const void*)w8080, "germanyland.js:42 terrace"},
{(const void*)w8183, "germanylittles.js:32 beachboat"},
{(const void*)w8235, "germanylittles.js:120 borderstone"},
{(const void*)w8236, "germanylittles.js:122 bordertower"},
{(const void*)w8292, "loads.js:13 hauls"},
{(const void*)w8335, "roadcars.js:15 function"},
{(const void*)w8483, "roadclose.js:91 function"},
{(const void*)w8586, "roadhand.js:136 function"},
{(const void*)w8593, "roadround.js:8 fresh"},
{(const void*)w8614, "traffic.js:28 pick0"},
{(const void*)w8675, "massif.js:10 peak"},
{(const void*)w8738, "figure.js:67 sing"},
{(const void*)w8765, "figure.js:94 read"},
{(const void*)w8784, "figure.js:113 itch"},
{(const void*)w8805, "figure.js:135 steady"},
{(const void*)w9076, "roadstop.js:141 gap"},
{(const void*)w9125, "stationlocal.js:27 function"},
{(const void*)w9140, "stationlocal.js:40 group2"},
{(const void*)g9198, "stationplays.js:93 function"}, {(const void*)w9198, "stationplays.js:93 function"},
{(const void*)w9206, "stationplays.js:98 function"},
{(const void*)w9276, "stationlife.js:26 life"},
{(const void*)w9368, "stationlife.js:156 function"},
{(const void*)w9415, "stationlife.js:213 function"},
{(const void*)w9474, "stationlife.js:263 can"},
{(const void*)w9500, "stationlife.js:267 siren"},
{(const void*)w9568, "roadherd.js:69 herdsman"},
{(const void*)w9608, "paint.js:84 draw"},
{(const void*)w9614, "paint.js:94 function"},
{(const void*)w9649, "carart.js:1284 HAT"},
{(const void*)w9696, "carart.js:1340 dress"},
{(const void*)w9719, "shopwrecks.js:1 spud"},
{(const void*)w9808, "roadage.js:67 looks"},
{(const void*)w9867, "roadage.js:140 dirt2"},
{(const void*)f10019, "weather.js:184 u"},
{(const void*)w10107, "wild.js:144 funnel"},
{(const void*)w10255, "shopthings.js:117 plate3"},
{(const void*)w10286, "shopwrecks.js:4 rng"},
{(const void*)w10338, "shopwrecks.js:110 function"},
{(const void*)w10354, "roaddust.js:6 clamp10"},
{(const void*)w10407, "light.js:51 function"},
{(const void*)w10488, "roadview.js:149 function"},
{(const void*)f10521, "alpssights.js:15 leaf4"},
{(const void*)w10533, "alpssights.js:35 r"},
{(const void*)w10541, "alpssights.js:46 cograil"},
{(const void*)w10580, "alpsvillage.js:5 matAt2"},
{(const void*)w10638, "alpsland.js:9 crag"},
{(const void*)w10697, "alpsregions.js:7 function"},
{(const void*)w10760, "alpslittles.js:75 icerink"},
{(const void*)w10781, "alps.js:45 function"},
{(const void*)w10817, "nevadaview.js:21 neonText"},
{(const void*)w10825, "nevadaview.js:31 saguaro"},
{(const void*)w10833, "nevadaview.js:39 creosote"},
{(const void*)w10947, "nevadaview.js:298 function"},
{(const void*)w11097, "nevadasights.js:8 function"},
{(const void*)w11108, "nevadasights.js:22 function"},
{(const void*)w11279, "nevadalittles.js:53 yoga"},
{(const void*)w11358, "nevadalittles.js:148 oldadit"},
{(const void*)w11365, "nevadalittles.js:158 prairiedogs"},
{(const void*)w11394, "nevadacity.js:7 people4"},
{(const void*)w11512, "africaplants.js:32 thorn"},
{(const void*)w11559, "africalittles.js:22 table6"},
{(const void*)w11620, "africalittles.js:68 goats"},
{(const void*)w11723, "africaview.js:66 function"},
{(const void*)w11882, "asiaview.js:37 bloom"},
{(const void*)w11888, "asiaview.js:44 banana2"},
{(const void*)w11995, "asiaview.js:327 kmstone"},
{(const void*)f12024, "asiaview.js:373 top3"},
{(const void*)w12082, "asiaplaces.js:170 hallgate"},
{(const void*)w12099, "asiaplaces.js:187 function"},
{(const void*)w12347, "africa.js:169 dry"},
{(const void*)w12387, "asiabazaar.js:35 function"},
{(const void*)w12390, "asiabazaar.js:40 room3"},
{(const void*)w12453, "asia.js:46 bank"},
{(const void*)w12468, "asia.js:109 species"},
{(const void*)f12523, "floridaview.js:138 col"},
{(const void*)w12607, "floridaview.js:243 bonfire"},
{(const void*)w12675, "floridaplaces.js:9 season2"},
{(const void*)w12891, "florida.js:7 N32"},
{(const void*)w12907, "florida.js:46 function"},
{(const void*)w12962, "moonlock.js:28 fresh2"},
{(const void*)w12971, "moonplace.js:11 function"},
{(const void*)w13186, "mooncity.js:127 paint"},
{(const void*)w13221, "moonsky.js:61 start"},
{(const void*)w13262, "moonlockview.js:118 css"},
{(const void*)w13362, "dreamview.js:107 function"},
{(const void*)w13376, "dreamview.js:120 relay"},
{(const void*)w13574, "japantowns.js:10 komainu"},
{(const void*)w13586, "japansights.js:9 park3"},
{(const void*)w13765, "japanlittles.js:98 potplants"},
{(const void*)w13786, "japanlittles.js:120 squiddry"},
{(const void*)w13872, "japan.js:32 function"},
{(const void*)w13874, "japan.js:39 species"},
{(const void*)w13966, "stamps.js:76 function"},
{(const void*)f14028, "roofs.js:37 e"},
{(const void*)w14124, "portal.js:7 near10"},
{(const void*)w14158, "sites.js:41 van"},
{(const void*)w14178, "sites.js:69 each"},
{(const void*)w14202, "sites.js:104 ladder"},
{(const void*)w14219, "sites.js:130 plastic"},
{(const void*)w14221, "sites.js:133 bars"},
{(const void*)w14279, "sites.js:228 function"},
{(const void*)w14410, "moon.js:51 function"},
{(const void*)w14429, "moon.js:74 function"},
{(const void*)w14495, "moon.js:128 function"},
{(const void*)w14597, "moon.js:172 work"},
{(const void*)w14602, "moon.js:180 darkAt"},
{(const void*)w14606, "moon.js:186 constructor"},
{(const void*)w14658, "form3.js:10 inside9"},
{(const void*)w14687, "form3.js:106 function"},
{(const void*)w14804, "scene.js:23 stalls2"},
{(const void*)w14860, "scene.js:115 rowAt"},
{(const void*)w14882, "scene.js:159 closing"},
{(const void*)w14886, "scene.js:167 lot"},
{(const void*)f14887, "scene.js:169 F6"},
{(const void*)w14906, "scene.js:183 function"},
{(const void*)w14910, "scene.js:185 span7"},
{(const void*)w15131, "scene.js:430 function"},
{(const void*)f15132, "scene.js:431 at15"},
{(const void*)w15194, "pen.js:30 g"},
{(const void*)w15251, "traffic.js:42 wipe2"},
{(const void*)w15354, "traffic.js:264 function"},
{(const void*)w15600, "traffic.js:666 back"},
{(const void*)w15605, "traffic.js:669 face"},
{(const void*)f15722, "young.js:22 m3"},
{(const void*)w16093, "groupc.js:192 dash"},
{(const void*)w16118, "hoods.js:38 draw"},
{(const void*)f16231, "out.js:62 ring7"},
{(const void*)w16245, "maker.js:8 fill"},
{(const void*)w16374, "moonview.js:99 veils"},
{(const void*)w16447, "others.js:55 beam"},
{(const void*)f16474, "rear.js:13 bare6"},
{(const void*)w16506, "view.js:16 function"},
{(const void*)w16550, "view.js:76 function"},
{(const void*)w16580, "view.js:138 facing"},
{(const void*)f16588, "view.js:154 of3"},
{(const void*)w16683, "eight.js:20 door"},
{(const void*)w16705, "icons.js:22 door"},
{(const void*)w16791, "glass.js:3 function"},
{(const void*)w16954, "scene.js:490 canopy"},
{(const void*)w16960, "scene.js:532 beam"},
{(const void*)w16978, "scene.js:604 panelled"},
{(const void*)w17055, "crash.js:116 card"},
{(const void*)w17091, "ride.js:53 function"},
{(const void*)w17131, "strip.js:48 flat11"},
{(const void*)w17246, "garage.js:81 function"},
{(const void*)w17322, "crowd.js:230 function"},
{(const void*)w17333, "crowd.js:244 function"},
{(const void*)w17406, "surroundlife.js:39 function"},
{(const void*)w17423, "surroundlife.js:57 function"},
{(const void*)w17429, "surroundlife.js:64 function"},
{(const void*)w17539, "surroundlife.js:179 function"},
{(const void*)w17559, "surroundlife.js:199 function"},
{(const void*)w17632, "surround.js:66 function"},
{(const void*)w17711, "surround.js:150 function"},
{(const void*)w17821, "surround.js:290 trains"},
{(const void*)w17836, "station.js:37 function"},
{(const void*)g17838, "station.js:42 load"}, {(const void*)w17838, "station.js:42 load"},
{(const void*)w17846, "station.js:68 warm"},
{(const void*)f17903, "station.js:162 D10"},
{(const void*)w17923, "station.js:213 function"},
{(const void*)w18034, "announcer.js:93 function"},
{(const void*)w18126, "stage.js:122 say6"},
{(const void*)w18299, "roadaid.js:40 constructor"},
{(const void*)w18325, "tour.js:26 function"},
{(const void*)w18378, "tour.js:133 arrow"},
{(const void*)w18543, "pad.js:32 function"},
{(const void*)w18637, "story.js:116 lines"},
{(const void*)w18661, "story.js:160 ask"},
{(const void*)w18700, "story.js:237 none"},
{(const void*)w18757, "story.js:326 tease"},
{(const void*)w18768, "story.js:346 ask"},
{(const void*)w18814, "story.js:423 then"},
{(const void*)w18875, "career.js:14 sum3"},
{(const void*)w19146, "career.js:553 function"},
{(const void*)w19396, "career.js:1020 function"},
{(const void*)w19496, "careerrun.js:62 hit2"},
{(const void*)w19535, "shopyard.js:4 function"},
{(const void*)w19577, "shoprudy.js:74 function"},
{(const void*)w19627, "shopmarta.js:40 function"},
{(const void*)w19767, "shopollie.js:108 function"},
{(const void*)w19791, "shopollie.js:137 mine4"},
{(const void*)w19825, "shopollie.js:181 function"},
{(const void*)w19861, "shophome.js:1 HIGH"},
{(const void*)w19895, "shopdrive.js:1 still"},
{(const void*)w19897, "shopdrive.js:4 rng4"},
{(const void*)w20130, "shopshed.js:81 still"},
{(const void*)w20171, "shopshed.js:114 play"},
{(const void*)w20188, "shopshed.js:161 function"},
{(const void*)w20303, "shoplife.js:35 function"},
{(const void*)w20308, "shoplife.js:36 at"},
{(const void*)w20366, "shoplife.js:57 function"},
{(const void*)w20426, "shopsound.js:33 function"},
{(const void*)w20471, "shop.js:38 fire4"},
{(const void*)w20593, "shopview.js:43 swap"},
{(const void*)w20699, "shopfilm.js:37 sound"},
{(const void*)w20736, "firstplaces.js:21 tractor"},
{(const void*)w20777, "firstplaces.js:106 function"},
{(const void*)w21030, "lastweek.js:69 function"},
{(const void*)w21064, "weekcard.js:41 fore"},
{(const void*)w21071, "weekcard.js:54 board9"},
{(const void*)w21077, "weekcard.js:58 function"},
{(const void*)w21432, "storyart.js:121 over"},
{(const void*)w21587, "storyart.js:196 live"},
{(const void*)w21588, "storyart.js:198 bertnear"},
{(const void*)w21596, "storyart.js:200 function"},
{(const void*)w21714, "storyview.js:29 function"},
{(const void*)w21727, "storyview.js:49 scene"},
{(const void*)w21766, "careerview.js:71 closed"},
{(const void*)w21811, "careerview.js:140 function"},
{(const void*)w21885, "careerview.js:214 known"},
{(const void*)w21891, "careerview.js:228 box10"},
{(const void*)w22001, "main.js:110 oldBest"},
{(const void*)w22156, "main.js:329 function"},
{(const void*)w22163, "main.js:341 function"},
{(const void*)w22259, "main.js:416 display"},
{(const void*)w22265, "main.js:425 worth2"},
{(const void*)w22266, "main.js:426 labels"},
{(const void*)w22335, "main.js:483 newDriver"},
{(const void*)w22343, "main.js:496 function"},
{(const void*)w22370, "main.js:505 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
