#include "game.hpp"
// dressed 10054
Value f50(Value land2_8491, Value n3_8492, Value q2_8493) { Globals& G = *now_; if (missing(q2_8493)) q2_8493 = Value(object()); 
Value P15_8494 = ({ const Value t539 = get(land2_8491, NM(161), SITE(416)); truthy(t539) ? t539 : Value(object()); }); Value h4_8495 = Value(function(w51, "h4", 1, {n3_8492, land2_8491}, 2)); bool hot3_8497 = less(({ const Value t540 = get(q2_8493, NM(135), SITE(417)); !t540.none() ? t540 : Value(15.0); }), Value(21.0), 1); bool cold3_8498 = less(({ const Value t541 = get(q2_8493, NM(135), SITE(418)); !t541.none() ? t541 : Value(15.0); }), Value(8.0), 0); bool she_8499 = (Jmod(num(n3_8492), 2.0) == 1.0); bool kid3_8500 = (Jmod(num(n3_8492), 8.0) == 7.0); bool old3_8501 = (Jmod(num(n3_8492), 8.0) == 4.0);
Value o_8502 = made(SHAPE(10), {f52((kid3_8500 ? G.BRIGHT_403 : ({ const Value t542 = get(P15_8494, NM(91), SITE(419)); truthy(t542) ? t542 : G.TOP_399; })), 1.0, h4_8495, n3_8492, land2_8491), f52(({ const Value t543 = get(P15_8494, NM(98), SITE(420)); truthy(t543) ? t543 : G.LEGS_400; }), 2.0, h4_8495, n3_8492, land2_8491), (old3_8501 ? TX(72) : f52(({ const Value t544 = get(P15_8494, NM(162), SITE(421)); truthy(t544) ? t544 : G.HAIR_401; }), 3.0, h4_8495, n3_8492, land2_8491)), f52(({ const Value t545 = get(P15_8494, NM(90), SITE(422)); truthy(t545) ? t545 : G.SKIN_402; }), 4.0, h4_8495, n3_8492, land2_8491), f52(listed({TX(73), TX(74), TX(75)}), 5.0, h4_8495, n3_8492, land2_8491), Value((kid3_8500 ? 0.66 : ((she_8499 ? 0.94 : 1.0) * (0.96 + (0.08 * num(f51(Value(6.0), n3_8492, land2_8491))))))), Value(she_8499)});
if (she_8499) {
{
(void)({ const double t546 = 1.0; put(o_8502, (less(f51(Value(7.0), n3_8492, land2_8491), Value(0.4), 0) ? TX(76) : (less(f51(Value(7.0), n3_8492, land2_8491), Value(0.7), 0) ? TX(77) : TX(78))), Value(t546)); t546; });
if ((({ Value t547 = f51(Value(8.0), n3_8492, land2_8491); less(t547, Value((equal(get(land2_8491, NM(50), SITE(423)), TX(62)) ? 0.75 : 0.4)), 0); }) && !kid3_8500)) {
{
(void)({ const double t548 = (0.6 + (0.35 * num(f51(Value(9.0), n3_8492, land2_8491)))); set(o_8502, NM(95), Value(t548), SITE(424)); t548; });
(void)({ const Value t549 = ((equal(get(land2_8491, NM(50), SITE(426)), TX(62)) || hot3_8497) ? f52(G.BRIGHT_403, 10.0, h4_8495, n3_8492, land2_8491) : get(o_8502, NM(98), SITE(425))); set(o_8502, NM(98), t549, SITE(427)); t549; });
}
}
}
} else {
if ((less(f51(Value(7.0), n3_8492, land2_8491), Value(0.2), 0) && !kid3_8500)) {
(void)({ const double t550 = 1.0; set(o_8502, NM(165), Value(t550), SITE(428)); t550; });
}
}
if ((hot3_8497 && !old3_8501)) {
{
(void)({ const double t551 = 1.0; set(o_8502, NM(101), Value(t551), SITE(429)); t551; });
if ((!truthy(get(o_8502, NM(95), SITE(430))) && less(f51(Value(11.0), n3_8492, land2_8491), Value(0.45), 0))) {
(void)({ const double t552 = 1.0; set(o_8502, NM(94), Value(t552), SITE(431)); t552; });
}
}
}
if (cold3_8498) {
{
(void)({ const double t553 = 0.25; set(o_8502, NM(166), Value(t553), SITE(432)); t553; });
if (less(f51(Value(12.0), n3_8492, land2_8491), Value(0.6), 0)) {
{
(void)({ const double t554 = 3.0; set(o_8502, NM(104), Value(t554), SITE(433)); t554; });
(void)({ const Value t555 = f52(G.BRIGHT_403, 13.0, h4_8495, n3_8492, land2_8491); set(o_8502, NM(105), t555, SITE(434)); t555; });
}
}
}
} else {
if (less(f51(Value(12.0), n3_8492, land2_8491), Value(0.22), 0)) {
{
(void)({ const double t556 = ((equal(get(land2_8491, NM(50), SITE(435)), TX(79)) && less(f51(Value(14.0), n3_8492, land2_8491), Value(0.5), 0)) ? 6.0 : (less(f51(Value(14.0), n3_8492, land2_8491), Value(0.6), 0) ? 1.0 : 2.0)); set(o_8502, NM(104), Value(t556), SITE(436)); t556; });
(void)({ const Value t557 = (equal(get(o_8502, NM(104), SITE(437)), Value(6.0)) ? TX(80) : f52(G.BRIGHT_403, 13.0, h4_8495, n3_8492, land2_8491)); set(o_8502, NM(105), t557, SITE(438)); t557; });
}
}
}
if (truthy(get(q2_8493, NM(156), SITE(439)))) {
(void)({ Value t558 = get(q2_8493, NM(156), SITE(440)); Value t559 = made(SHAPE(11), {Value(she_8499), Value(kid3_8500), Value(old3_8501), Value(hot3_8497), Value(cold3_8498)}); f27(o_8502, t558, h4_8495, t559, G.BRIGHT_403); });
}
if ((less(f51(Value(15.0), n3_8492, land2_8491), Value(0.3), 0) && !kid3_8500)) {
{
(void)({ const double t560 = 1.0; set(o_8502, NM(167), Value(t560), SITE(441)); t560; });
(void)({ const Value t561 = f52(G.TOP_399, 16.0, h4_8495, n3_8492, land2_8491); set(o_8502, NM(168), t561, SITE(442)); t561; });
}
}
if (less(f51(Value(17.0), n3_8492, land2_8491), Value(0.22), 0)) {
{
(void)({ const Value t562 = f52(G.TOP_399, 18.0, h4_8495, n3_8492, land2_8491); set(o_8502, NM(169), t562, SITE(443)); t562; });
(void)({ const Value t563 = TX(81); set(o_8502, NM(58), t563, SITE(444)); t563; });
}
}
if ((less(({ const Value t564 = get(q2_8493, NM(134), SITE(445)); truthy(t564) ? t564 : Value(0.0); }), Value(0.25), 1) && less(f51(Value(19.0), n3_8492, land2_8491), Value(0.62), 0))) {
{
(void)({ const double t565 = 1.0; set(o_8502, NM(170), Value(t565), SITE(446)); t565; });
(void)({ const Value t566 = TX(82); set(o_8502, NM(58), t566, SITE(447)); t566; });
(void)({ const Value t567 = f52(listed({TX(83), TX(84), TX(85), TX(86), TX(87)}), 20.0, h4_8495, n3_8492, land2_8491); set(o_8502, NM(171), t567, SITE(448)); t567; });
}
}
return o_8502;
}
// function 10323
Value w70(const Call& c) { (void)c;   const Value col_8619 = c.fn->held_()[0];  Value i_8629 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_8619, i_8629)) / 8.0)) * 8.0))));
}
// profile 10493
Value f75(Value sh3_8664) { Globals& G = *now_; 
if (truthy(get(sh3_8664, NM(211), SITE(599)))) {
return get(sh3_8664, NM(211), SITE(600));
}
Value o_8665 = ({ const Value t751 = G.LEVELS_430; ({ const Value t752[] = {Value(function(w76, "", 1, {sh3_8664}, 2))}; invoke(t751, NM(16), SITE(601), t752, uint32_t(1)); }); });
{ try {
(void)({ const Value t754 = o_8665; set(sh3_8664, NM(211), t754, SITE(602)); t754; });
}
 catch (Thrown& t753) { (void)t753; 
} }
return o_8665;
}
// function 10731
Value w97(const Call& c) { Globals& G = *now_; (void)c;   const double r_8798 = num(c.fn->held_()[0]); Box* y02_8775 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double H6_8778 = num(c.fn->held_()[2]); const Value wood5_8772 = c.fn->held_()[3]; const Value out10_8767 = c.fn->held_()[4]; const double s2_8765 = num(c.fn->held_()[5]); const Value leafy_8771 = c.fn->held_()[6];  Value l_8833 = c[0]; Value n3_8834 = c[1]; 
double left_8835 = 0.0;
{ double e_8836 = 0.0; double j_8837 = (num(lengthOf(l_8833, SITE(747))) - 1.0);
for (; ({ double t1024 = e_8836; less(Value(t1024), lengthOf(l_8833, SITE(748)), 0); }); (void)(j_8837 = ({ const double t1022 = e_8836; e_8836 = (t1022 + 1.0); t1022; }))) {
{
Value p_8838 = element(l_8833, j_8837); Value q2_8839 = element(l_8833, e_8836); double d_8840 = ({ const double t1028 = ({ double t1027 = ({ Value t1025 = element(q2_8839, 0.0); (num(t1025) - num(element(p_8838, 0.0))); }); Jhypot(t1027, ({ Value t1026 = element(q2_8839, 1.0); (num(t1026) - num(element(p_8838, 1.0))); })); }); truthy(t1028) ? t1028 : 0.000001; });
double u_8841 = left_8835;
{ for (; (u_8841 < d_8840); ) {
{
Value x_8842 = ({ const Value t1030[] = {element(p_8838, 0.0), element(q2_8839, 0.0), Value((u_8841 / d_8840))}; call(G.mix3_261, undefined, t1030, uint32_t(3)); }); Value y_8843 = ({ const Value t1031[] = {element(p_8838, 1.0), element(q2_8839, 1.0), Value((u_8841 / d_8840))}; call(G.mix3_261, undefined, t1031, uint32_t(3)); }); double k_8844 = ({ double t1033 = ({ double t1032 = (num(n3_8834) * 97.0); (t1032 + (e_8836 * 13.0)); }); (t1033 + double(i32(((u_8841 / r_8798) * 5.0)) | i32(0.0))); }); double z_8845 = (r_8798 * (0.1 + (0.15 * num(f94(Value(k_8844), 31.0, s2_8765))))); double w_8846 = (r_8798 * (0.26 + (0.22 * num(f94(Value(k_8844), 32.0, s2_8765)))));
(void)(u_8841 = ({ double t1034 = u_8841; (t1034 + (w_8846 * (1.3 + (1.6 * num(f94(Value(k_8844), 33.0, s2_8765)))))); }));
if (less(y_8843, add(y02_8775->v, Value((0.06 * H6_8778))), 0)) {
continue;
}
double ax2_8847 = (({ Value t1035 = element(q2_8839, 0.0); (num(t1035) - num(element(p_8838, 0.0))); }) / d_8840); double ay2_8848 = (({ Value t1036 = element(q2_8839, 1.0); (num(t1036) - num(element(p_8838, 1.0))); }) / d_8840);
Box* nx_8849 = box(Value(ay2_8848)); Box* ny_8850 = box(Value((-ax2_8847)));
if (truthy(({ Value t1037 = add(x_8842, Value((num(nx_8849->v) * 0.02))); f92(t1037, add(y_8843, Value((num(ny_8850->v) * 0.02))), y02_8775, leafy_8771); }))) {
{
(void)(nx_8849->v = Value((-num(nx_8849->v))));
(void)(ny_8850->v = Value((-num(ny_8850->v))));
if (truthy(({ Value t1038 = add(x_8842, Value((num(nx_8849->v) * 0.02))); f92(t1038, add(y_8843, Value((num(ny_8850->v) * 0.02))), y02_8775, leafy_8771); }))) {
continue;
}
}
}
if (truthy(({ const Value t1039 = wood5_8772; ({ const Value t1040[] = {Value(function(w98, "", 1, {x_8842, Value(reinterpret_cast<uint64_t>(nx_8849), 0), y_8843, Value(reinterpret_cast<uint64_t>(ny_8850), 0)}, 2))}; invoke(t1039, NM(56), SITE(749), t1040, uint32_t(1)); }); }))) {
continue;
}
double t_8851 = ((num(f94(Value(k_8844), 30.0, s2_8765)) - 0.5) * 0.8);
(void)({ const Value t1041 = get(out10_8767, NM(227), SITE(750)); ({ const Value t1042[] = {listed({f99((-1.0), (-0.6), x_8842, ax2_8847, w_8846, nx_8849, z_8845, y_8843, ay2_8848, ny_8850), f99(((-0.6) + (t_8851 * 0.3)), 0.8, x_8842, ax2_8847, w_8846, nx_8849, z_8845, y_8843, ay2_8848, ny_8850), f99((0.0 + (t_8851 * 0.4)), 0.72, x_8842, ax2_8847, w_8846, nx_8849, z_8845, y_8843, ay2_8848, ny_8850), f99((0.5 + (t_8851 * 0.4)), 0.95, x_8842, ax2_8847, w_8846, nx_8849, z_8845, y_8843, ay2_8848, ny_8850), f99(1.0, (-0.6), x_8842, ax2_8847, w_8846, nx_8849, z_8845, y_8843, ay2_8848, ny_8850)})}; invoke(t1041, NM(2), SITE(751), t1042, uint32_t(1)); }); });
}
} }
(void)(left_8835 = (u_8841 - d_8840));
}
} }
return undefined;
}
// function 18210
Value w290(const Call& c) { (void)c;     Value R5_10451 = c[0]; 
return Value((truthy(get(R5_10451, NM(402), SITE(2629))) ? 1.0 : 0.0));
}
// function 18436
Value w308(const Call& c) { (void)c;     Value v_10574 = c[0]; 
return Value((num(v_10574) * 0.85));
}
// function 20347
Value w322(const Call& c) { (void)c;   const Value a2_10674 = c.fn->held_()[0]; const Value b_10675 = c.fn->held_()[1];  Value m3_10676 = c[0]; Value q2_10677 = c[1]; 
return ((less(a2_10674, element(q2_10677, 1.0), 0) && less(b_10675, element(q2_10677, 0.0), 1)) ? Value(Jmax(num(m3_10676), num(element(q2_10677, 2.0)))) : m3_10676);
}
// run9 20521
double f341(Value h4_10855, Value V5_10851, Value R5_10776) { 
return Jmax(900.0, ({ double t5119 = (1.5 * std::fabs((num(h4_10855) - num(V5_10851)))); (t5119 / ((num(get(R5_10776, NM(251), SITE(3257))) / 100.0) * 0.7)); }));
}
// function 20998
Value w472(const Call& c) { (void)c;     Value R5_11319 = c[0]; 
return ({ const Value t5692 = get(R5_11319, NM(547), SITE(3684)); !t5692.none() ? t5692 : Value((truthy(get(R5_11319, NM(518), SITE(3685))) ? 9.0 : 0.0)); });
}
// sky 21093
Value w492(const Call& c) { (void)c;   const Value year_10715 = c.fn->held_()[0]; Box* day0_10714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_10713 = num(c.fn->held_()[2]);  Value t_11375 = c[0]; 
return f493(year_10715, day0_10714->v, t_11375, lat2_10713, MISSING, MISSING);
}
// t 34180
Value f806(Value q2_13882, Value mixc17_13847, Value L5_13848, Value air_13856) { 
return ({ const Value t11373[] = {({ const Value t11374 = L5_13848; ({ const Value t11375[] = {q2_13882}; invoke(t11374, NM(297), SITE(7732), t11375, uint32_t(1)); }); }), get(L5_13848, NM(363), SITE(7733)), air_13856}; call(mixc17_13847, undefined, t11373, uint32_t(3)); });
}
// function 37022
Value w986(const Call& c) { (void)c;   const Value o_14657 = c.fn->held_()[0];  Value v_14742 = c[0]; 
return (truthy(get(o_14657, NM(318), SITE(9663))) ? ({ const Value t14640 = o_14657; ({ const Value t14641[] = {v_14742}; invoke(t14640, NM(318), SITE(9662), t14641, uint32_t(1)); }); }) : v_14742);
}
// on 37521
Value w999(const Call& c) { (void)c;   Box* c2_14831 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_14849 = c[0]; 
(void)(c2_14831->v = x2_14849);
return undefined;
}
// function 41236
Value w1174(const Call& c) { (void)c;   const Value P15_15983 = c.fn->held_()[0]; const Value css12_15974 = c.fn->held_()[1]; const Value mixc17_15975 = c.fn->held_()[2]; const Value n3_15985 = c.fn->held_()[3]; const Value c2_15972 = c.fn->held_()[4]; const Value look7_15982 = c.fn->held_()[5]; const Value K2_15970 = c.fn->held_()[6]; const Value box11_15980 = c.fn->held_()[7]; const Value out10_15981 = c.fn->held_()[8];  Value x_16020 = c[0]; Value q2_16021 = c[1]; 
return ({ double t18058 = (num(x_16020) - 1.0); Value t18059 = add(x_16020, Value(1.0)); f1162(24.55, t18058, t18059, Value(function(w1175, "", 1, {x_16020, P15_15983, q2_16021, css12_15974, mixc17_15975, n3_15985, c2_15972, look7_15982, K2_15970}, 2)), box11_15980, out10_15981, c2_15972); });
}
// function 42427
Value w1335(const Call& c) { (void)c;     Value a2_16467 = c[0]; 
return ({ const Value t20214 = a2_16467; ({ const Value t20215[] = {Value((-1.0))}; invoke(t20214, NM(590), SITE(13099), t20215, uint32_t(1)); }); });
}
// function 42524
Value w1349(const Call& c) { (void)c;   const Value S37_16494 = c.fn->held_()[0];  Value d_16500 = c[0]; 
return ({ const Value t20425 = Value(function(w1350, "", 0, {d_16500, S37_16494}, 0)); call(t20425, undefined, nullptr, uint32_t(0)); });
}
// function 43224
Value w1447(const Call& c) { (void)c;   const Value S37_16720 = c.fn->held_()[0];  Value a2_16724 = c[0]; Value i_16725 = c[1]; 
return ({ const Value t22056 = a2_16724; ({ const Value t22057[] = {Value(({ double t22058 = (num(get(S37_16720, NM(7), SITE(14312))) - 0.9); (t22058 + (num(i_16725) * 0.9)); })), get(S37_16720, NM(139), SITE(14313))}; invoke(t22056, NM(1089), SITE(14314), t22057, uint32_t(2)); }); });
}
// function 43500
static Sleeper g1487(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16800 = c[0]; 
Value a2_16801 = ({ const Value t22551 = S37_16800; ({ const Value t22552[] = {TX(1035), TX(13)}; invoke(t22551, NM(1091), SITE(14674), t22552, uint32_t(2)); }); }); Value b_16802 = ({ const Value t22553 = S37_16800; ({ const Value t22554[] = {TX(1035), TX(9)}; invoke(t22553, NM(1091), SITE(14675), t22554, uint32_t(2)); }); }); Value d_16803 = ({ const Value t22555 = S37_16800; ({ const Value t22556[] = {({ const Value t22557 = S37_16800; ({ const Value t22558[] = {TX(1491), TX(1314), TX(869)}; invoke(t22557, NM(1090), SITE(14676), t22558, uint32_t(3)); }); }), a2_16801}; invoke(t22555, NM(1092), SITE(14677), t22556, uint32_t(2)); }); }); Value e_16804 = ({ const Value t22559 = S37_16800; ({ const Value t22560[] = {({ const Value t22561[] = {S37_16800}; call(G.breed_1610, undefined, t22561, uint32_t(1)); }), b_16802}; invoke(t22559, NM(1092), SITE(14678), t22560, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22562 = S37_16800; ({ const Value t22563[] = {({ const Value t22564 = a2_16801; ({ const Value t22565[] = {Value((num(get(S37_16800, NM(7), SITE(14679))) - 1.8)), get(S37_16800, NM(139), SITE(14680))}; invoke(t22564, NM(1089), SITE(14681), t22565, uint32_t(2)); }); }), ({ const Value t22566 = b_16802; ({ const Value t22567[] = {add(get(S37_16800, NM(7), SITE(14682)), Value(1.8)), get(S37_16800, NM(139), SITE(14683))}; invoke(t22566, NM(1089), SITE(14684), t22567, uint32_t(2)); }); })}; invoke(t22562, NM(300), SITE(14685), t22563, uint32_t(2)); }); })});
(void)({ const bool t22569 = ({ const bool t22568 = true; set(e_16804, NM(1094), Value(t22568), SITE(14686)); t22568; }); set(d_16803, NM(1094), Value(t22569), SITE(14687)); t22569; });
(void)({ const Value t22570 = S37_16800; ({ const Value t22571[] = {TX(1502), Value((-10.0)), d_16803}; invoke(t22570, NM(1075), SITE(14688), t22571, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22572 = S37_16800; ({ const Value t22573[] = {Value(1.6)}; invoke(t22572, NM(1030), SITE(14689), t22573, uint32_t(1)); }); })});
(void)({ const Value t22574[] = {S37_16800, e_16804, Value((-10.0))}; call(G.bark_1611, undefined, t22574, uint32_t(3)); });
(void)({ const bool t22575 = false; set(d_16803, NM(1096), Value(t22575), SITE(14690)); t22575; });
(void)({ const bool t22576 = true; set(d_16803, NM(508), Value(t22576), SITE(14691)); t22576; });
(void)(co_await Each{({ const Value t22577 = d_16803; ({ const Value t22578[] = {Value((num(get(e_16804, NM(7), SITE(14692))) - 0.4)), Value((num(get(S37_16800, NM(139), SITE(14693))) - 0.1)), made(SHAPE(258), {Value(5.0)})}; invoke(t22577, NM(1089), SITE(14694), t22578, uint32_t(3)); }); })});
(void)({ const Value t22579 = S37_16800; ({ const Value t22580[] = {TX(1447), Value((-6.0)), d_16803}; invoke(t22579, NM(1075), SITE(14695), t22580, uint32_t(3)); }); });
Value f3_16805 = ({ const Value t22581 = S37_16800; ({ const Value t22582[] = {TX(1490), get(e_16804, NM(7), SITE(14696)), Value((num(get(S37_16800, NM(139), SITE(14697))) - 0.15))}; invoke(t22581, NM(719), SITE(14698), t22582, uint32_t(3)); }); }); Value x02_16806 = get(e_16804, NM(7), SITE(14699));
(void)({ const bool t22583 = false; set(e_16804, NM(1096), Value(t22583), SITE(14700)); t22583; });
(void)({ const bool t22584 = true; set(e_16804, NM(508), Value(t22584), SITE(14701)); t22584; });
(void)({ const Value t22585 = S37_16800; ({ const Value t22586[] = {({ const Value t22587 = a2_16801; ({ const Value t22588[] = {Value((num(x02_16806) - 1.0)), get(S37_16800, NM(139), SITE(14702)), made(SHAPE(269), {Value(true)})}; invoke(t22587, NM(1089), SITE(14703), t22588, uint32_t(3)); }); })}; invoke(t22585, NM(343), SITE(14704), t22586, uint32_t(1)); }); });
Value t_16807 = Value(0.0);
while (less(t_16807, Value(3.2), 0)) {
{
(void)(t_16807 = ({ Value t22589 = t_16807; add(t22589, (co_await Rest{undefined})); }));
(void)({ const double t22591 = ({ double t22590 = (num(x02_16806) - 0.25); (t22590 + (0.25 * std::sin((num(t_16807) * 13.0)))); }); set(d_16803, NM(7), Value(t22591), SITE(14705)); t22591; });
(void)({ const Value t22593 = ({ Value t22592 = add(x02_16806, Value(0.25)); add(t22592, Value((0.22 * std::sin(((num(t_16807) * 11.0) + 1.0))))); }); set(e_16804, NM(7), t22593, SITE(14706)); t22593; });
(void)({ const double t22594 = Jmax(0.0, (0.15 * std::sin((num(t_16807) * 19.0)))); set(d_16803, NM(614), Value(t22594), SITE(14707)); t22594; });
(void)({ const double t22595 = ((std::sin((num(t_16807) * 5.0)) > (-0.6)) ? 1.0 : (-1.0)); set(d_16803, NM(145), Value(t22595), SITE(14708)); t22595; });
(void)({ const double t22596 = (-num(get(d_16803, NM(145), SITE(14709)))); set(e_16804, NM(145), Value(t22596), SITE(14710)); t22596; });
if (less(t_16807, Value(1.0), 1)) {
{
(void)({ const Value t22598 = ({ const Value t22597 = TX(1287); set(b_16802, NM(144), t22597, SITE(14711)); t22597; }); set(a2_16801, NM(144), t22598, SITE(14712)); t22598; });
}
}
}
}
(void)({ const double t22599 = 0.0; set(d_16803, NM(614), Value(t22599), SITE(14713)); t22599; });
(void)({ const bool t22600 = true; set(f3_16805, NM(1097), Value(t22600), SITE(14714)); t22600; });
(void)({ const Value t22601 = S37_16800; ({ const Value t22602[] = {TX(1503), Value((-14.0)), e_16804}; invoke(t22601, NM(1075), SITE(14715), t22602, uint32_t(3)); }); });
(void)({ const Value t22603 = S37_16800; ({ const Value t22604[] = {({ const Value t22605 = d_16803; ({ const Value t22606[] = {Value((num(x02_16806) - 2.0)), Value((num(get(S37_16800, NM(139), SITE(14716))) - 0.1)), made(SHAPE(258), {Value(2.0)})}; invoke(t22605, NM(1089), SITE(14717), t22606, uint32_t(3)); }); })}; invoke(t22603, NM(343), SITE(14718), t22604, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22607 = e_16804; ({ const Value t22608[] = {add(x02_16806, Value(1.6)), Value((num(get(S37_16800, NM(139), SITE(14719))) - 0.1)), made(SHAPE(258), {Value(3.0)})}; invoke(t22607, NM(1089), SITE(14720), t22608, uint32_t(3)); }); })});
(void)({ const Value t22609 = S37_16800; ({ const Value t22610[] = {TX(1410), Value((-12.0)), b_16802}; invoke(t22609, NM(1075), SITE(14721), t22610, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22611 = S37_16800; ({ const Value t22612[] = {({ const Value t22613 = a2_16801; ({ const Value t22614[] = {TX(1287), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t22613, NM(1093), SITE(14722), t22614, uint32_t(3)); }); }), ({ const Value t22615 = b_16802; ({ const Value t22616[] = {TX(1139), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t22615, NM(1093), SITE(14723), t22616, uint32_t(3)); }); })}; invoke(t22611, NM(300), SITE(14724), t22612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22617 = S37_16800; ({ const Value t22618[] = {({ const Value t22619 = a2_16801; ({ const Value t22620[] = {TX(1141), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t22619, NM(1093), SITE(14725), t22620, uint32_t(3)); }); }), ({ const Value t22621 = b_16802; ({ const Value t22622[] = {TX(1283), Value(4.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t22621, NM(1093), SITE(14726), t22622, uint32_t(3)); }); })}; invoke(t22617, NM(300), SITE(14727), t22618, uint32_t(2)); }); })});
(void)({ const bool t22626 = ({ const bool t22625 = ({ const bool t22624 = ({ const bool t22623 = false; set(e_16804, NM(1094), Value(t22623), SITE(14728)); t22623; }); set(d_16803, NM(1094), Value(t22624), SITE(14729)); t22624; }); set(e_16804, NM(508), Value(t22625), SITE(14730)); t22625; }); set(d_16803, NM(508), Value(t22626), SITE(14731)); t22626; });
(void)({ const bool t22628 = ({ const bool t22627 = true; set(e_16804, NM(1096), Value(t22627), SITE(14732)); t22627; }); set(d_16803, NM(1096), Value(t22628), SITE(14733)); t22628; });
(void)(co_await Each{({ const Value t22629 = S37_16800; ({ const Value t22630[] = {({ const Value t22631 = a2_16801; ({ const Value t22632[] = {Value((-1.0)), made(SHAPE(258), {Value(1.8)})}; invoke(t22631, NM(590), SITE(14734), t22632, uint32_t(2)); }); }), ({ const Value t22633 = b_16802; ({ const Value t22634[] = {Value(1.0)}; invoke(t22633, NM(590), SITE(14735), t22634, uint32_t(1)); }); })}; invoke(t22629, NM(300), SITE(14736), t22630, uint32_t(2)); }); })});
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44562
static Sleeper g1609(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17097 = c[0]; 
Value a2_17098 = ({ const Value t24726 = S37_17097; ({ const Value t24727[] = {({ const Value t24728 = S37_17097; ({ const Value t24729[] = {TX(1023), TX(1069), TX(1039)}; invoke(t24728, NM(1090), SITE(16115), t24729, uint32_t(3)); }); }), TX(9)}; invoke(t24726, NM(1091), SITE(16116), t24727, uint32_t(2)); }); });
(void)({ const Value t24730 = TX(183); set(a2_17098, NM(58), t24730, SITE(16117)); t24730; });
(void)(co_await Each{({ const Value t24731 = a2_17098; ({ const Value t24732[] = {get(S37_17097, NM(7), SITE(16118)), get(S37_17097, NM(139), SITE(16119))}; invoke(t24731, NM(1089), SITE(16120), t24732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24733 = a2_17098; ({ const Value t24734[] = {TX(216), Value(2.0)}; invoke(t24733, NM(1093), SITE(16121), t24734, uint32_t(2)); }); })});
(void)({ const Value t24735 = ({ 0.0; undefined; }); set(a2_17098, NM(58), t24735, SITE(16122)); t24735; });
Value c2_17099 = ({ const Value t24736 = S37_17097; ({ const Value t24737[] = {TX(1364), get(S37_17097, NM(7), SITE(16123)), add(get(S37_17097, NM(139), SITE(16124)), Value(0.04))}; invoke(t24736, NM(719), SITE(16125), t24737, uint32_t(3)); }); }); Value g_17100 = ({ const Value t24738 = S37_17097; ({ const Value t24739[] = {TX(1581), add(get(S37_17097, NM(7), SITE(16126)), Value(1.0)), get(S37_17097, NM(139), SITE(16127))}; invoke(t24738, NM(719), SITE(16128), t24739, uint32_t(3)); }); }); Value k_17101 = ({ const Value t24740 = S37_17097; ({ const Value t24741[] = {TX(1114), add(get(S37_17097, NM(7), SITE(16129)), Value(1.0)), Value((num(get(S37_17097, NM(139), SITE(16130))) - 0.04)), made(SHAPE(307), {Value(0.8), Value(0.16)})}; invoke(t24740, NM(719), SITE(16131), t24741, uint32_t(4)); }); });
(void)({ const double t24742 = 1.0; set(a2_17098, NM(145), Value(t24742), SITE(16132)); t24742; });
(void)({ const Value t24743 = TX(1224); set(a2_17098, NM(496), t24743, SITE(16133)); t24743; });
{ double i_17102 = 0.0;
for (; ({ double t24747 = i_17102; less(Value(t24747), ({ const Value t24745 = S37_17097; ({ const Value t24746[] = {Value(5.0), Value(7.0)}; invoke(t24745, NM(1090), SITE(16134), t24746, uint32_t(2)); }); }), 0); }); (i_17102 = (i_17102 + 1.0))) {
(void)(co_await Each{({ const Value t24748 = a2_17098; ({ const Value t24749[] = {({ const Value t24750 = S37_17097; ({ const Value t24751[] = {TX(1224), TX(1523), TX(1367), TX(1224)}; invoke(t24750, NM(1090), SITE(16135), t24751, uint32_t(4)); }); }), ({ const Value t24752 = S37_17097; ({ const Value t24753[] = {Value(5.0), Value(10.0)}; invoke(t24752, NM(146), SITE(16136), t24753, uint32_t(2)); }); }), made(SHAPE(172), {({ const Value t24754 = S37_17097; ({ const Value t24755[] = {TX(977), ({ 0.0; undefined; }), TX(1027)}; invoke(t24754, NM(1090), SITE(16137), t24755, uint32_t(3)); }); }), TX(1524)})}; invoke(t24748, NM(1093), SITE(16138), t24749, uint32_t(3)); }); })});
} }
(void)({ const double t24756 = 0.0; set(a2_17098, NM(496), Value(t24756), SITE(16139)); t24756; });
(void)({ const bool t24757 = true; set(k_17101, NM(1097), Value(t24757), SITE(16140)); t24757; });
(void)(co_await Each{({ const Value t24758 = a2_17098; ({ const Value t24759[] = {TX(216), Value(3.0)}; invoke(t24758, NM(1093), SITE(16141), t24759, uint32_t(2)); }); })});
(void)({ const bool t24761 = ({ const bool t24760 = true; set(g_17100, NM(1097), Value(t24760), SITE(16142)); t24760; }); set(c2_17099, NM(1097), Value(t24761), SITE(16143)); t24761; });
(void)(co_await Each{({ const Value t24762 = a2_17098; ({ const Value t24763[] = {Value(1.0)}; invoke(t24762, NM(590), SITE(16144), t24763, uint32_t(1)); }); })});
co_return undefined;
}
Value w1609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45156
Value w1669(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17297 = c.fn->held_()[0];  Value q2_17301 = c[0]; Value i_17302 = c[1]; 
return ({ const Value t26085[] = {S37_17297, q2_17301, Value(({ double t26086 = (num(get(q2_17301, NM(7), SITE(16984))) - 0.12); (t26086 - (num(i_17302) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_17302) * 0.01)))}; call(G.lob_7127, undefined, t26085, uint32_t(5)); });
}
// function 47001
static Sleeper g1764(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_17596 = c[0]; 
Value a2_17597 = ({ const Value t27795 = S37_17596; ({ const Value t27796[] = {TX(1303), TX(13)}; invoke(t27795, NM(1091), SITE(18122), t27796, uint32_t(2)); }); }); Value b_17598 = ({ const Value t27797 = S37_17596; ({ const Value t27798[] = {TX(1022), TX(13)}; invoke(t27797, NM(1091), SITE(18123), t27798, uint32_t(2)); }); }); Value c2_17599 = ({ const Value t27799 = S37_17596; ({ const Value t27800[] = {TX(1270), null, made(SHAPE(275), {add(element(get(S37_17596, NM(348), SITE(18124)), 1.0), Value(1.0)), get(S37_17596, NM(139), SITE(18125))})}; invoke(t27799, NM(1092), SITE(18126), t27800, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27801 = S37_17596; ({ const Value t27802[] = {({ const Value t27803 = a2_17597; ({ const Value t27804[] = {Value((num(get(S37_17596, NM(7), SITE(18127))) - 0.8)), get(S37_17596, NM(139), SITE(18128))}; invoke(t27803, NM(1089), SITE(18129), t27804, uint32_t(2)); }); }), ({ const Value t27805 = b_17598; ({ const Value t27806[] = {Value((num(get(S37_17596, NM(7), SITE(18130))) - 1.9)), get(S37_17596, NM(139), SITE(18131))}; invoke(t27805, NM(1089), SITE(18132), t27806, uint32_t(2)); }); })}; invoke(t27801, NM(300), SITE(18133), t27802, uint32_t(2)); }); })});
(void)({ const double t27808 = ({ const double t27807 = 1.0; set(b_17598, NM(145), Value(t27807), SITE(18134)); t27807; }); set(a2_17597, NM(145), Value(t27808), SITE(18135)); t27808; });
(void)({ const double t27809 = (-1.0); set(c2_17599, NM(145), Value(t27809), SITE(18136)); t27809; });
(void)(co_await Each{({ const Value t27810 = c2_17599; ({ const Value t27811[] = {add(get(S37_17596, NM(7), SITE(18137)), Value(1.6)), get(S37_17596, NM(139), SITE(18138)), made(SHAPE(258), {Value(1.0)})}; invoke(t27810, NM(1089), SITE(18139), t27811, uint32_t(3)); }); })});
double t_17600 = 0.0;
Value x02_17601 = get(c2_17599, NM(7), SITE(18140));
while ((t_17600 < 1.0)) {
{
(void)(t_17600 = Jmin(1.0, ({ double t27812 = t_17600; (t27812 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t27813 = (num(x02_17601) - (1.7 * t_17600)); set(c2_17599, NM(7), Value(t27813), SITE(18141)); t27813; });
(void)({ const double t27815 = ({ double t27814 = ((4.0 * 1.35) * t_17600); (t27814 * (1.0 - t_17600)); }); set(c2_17599, NM(614), Value(t27815), SITE(18142)); t27815; });
}
}
(void)({ const double t27816 = 0.0; set(c2_17599, NM(614), Value(t27816), SITE(18143)); t27816; });
(void)({ const Value t27817 = S37_17596; ({ const Value t27818[] = {TX(1344), Value((-22.0)), b_17598}; invoke(t27817, NM(1075), SITE(18144), t27818, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27819 = S37_17596; ({ const Value t27820[] = {({ const Value t27821 = a2_17597; ({ const Value t27822[] = {TX(1332), Value(2.0)}; invoke(t27821, NM(1093), SITE(18145), t27822, uint32_t(2)); }); }), ({ const Value t27823 = b_17598; ({ const Value t27824[] = {TX(1286), Value(2.0)}; invoke(t27823, NM(1093), SITE(18146), t27824, uint32_t(2)); }); })}; invoke(t27819, NM(300), SITE(18147), t27820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27825 = a2_17597; ({ const Value t27826[] = {TX(1139), Value(4.0)}; invoke(t27825, NM(1093), SITE(18148), t27826, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27827 = S37_17596; ({ const Value t27828[] = {({ const Value t27829 = c2_17599; ({ const Value t27830[] = {Value((num(element(get(S37_17596, NM(348), SITE(18149)), 0.0)) - 2.0)), get(S37_17596, NM(139), SITE(18150)), made(SHAPE(258), {Value(2.0)})}; invoke(t27829, NM(1089), SITE(18151), t27830, uint32_t(3)); }); }), ({ const Value t27831 = Value(function(w1765, "", 0, {S37_17596, a2_17597}, 0)); call(t27831, undefined, nullptr, uint32_t(0)); }), ({ const Value t27832 = Value(function(w1766, "", 0, {S37_17596, b_17598}, 0)); call(t27832, undefined, nullptr, uint32_t(0)); })}; invoke(t27827, NM(300), SITE(18152), t27828, uint32_t(3)); }); })});
(void)({ const bool t27833 = true; set(c2_17599, NM(1097), Value(t27833), SITE(18153)); t27833; });
co_return undefined;
}
Value w1764(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1764(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// anvil 51448
Value w1850(const Call& c) { Globals& G = *now_; (void)c;     Value body3_18304 = c[0]; Value W9_18305 = c[1]; Value seed2_18306 = c[2]; Value ph_18307 = c[3]; Value p_18308 = c[4]; const Value t29382 = c[5]; needObject(t29382); Value cx_18309 = get(t29382, NM(7), SITE(19371)); Value wa_18310 = get(t29382, NM(1197), SITE(19372)); Value k_18311 = get(t29382, NM(164), SITE(19373)); Value foot8_18312 = get(t29382, NM(209), SITE(19374)); Value far8_18313 = get(t29382, NM(219), SITE(19375)); Value wet7_18314 = get(t29382, NM(134), SITE(19376)); Value core2_18315 = get(t29382, NM(638), SITE(19377)); 
Value r_18316 = ({ const Value t29383[] = {seed2_18306, Value(32.0)}; call(G.dice3_1752, undefined, t29383, uint32_t(2)); }); Value young2_18317 = ({ const Value t29387 = ({ Value t29385; t29385 = ({ const Value t29386 = p_18308; if (t29386.none()) goto L29384; get(t29386, NM(1011), SITE(19378)); }); L29384: t29385; }); !t29387.none() ? t29387 : Value(1.0); }); Value age2_18318 = (less(young2_18317, Value(1.0), 0) ? Value(0.0) : ({ const Value t29391 = ({ Value t29389; t29389 = ({ const Value t29390 = p_18308; if (t29390.none()) goto L29388; get(t29390, NM(1198), SITE(19379)); }); L29388: t29389; }); !t29391.none() ? t29391 : Value(1.0); })); Value s1_18319 = ({ const Value t29392[] = {seed2_18306, Value(21.0)}; call(G.hash_264, undefined, t29392, uint32_t(2)); }); Value s2_18320 = ({ const Value t29393[] = {seed2_18306, Value(22.0)}; call(G.hash_264, undefined, t29393, uint32_t(2)); }); Value ice_18321 = ({ const Value t29394[] = {age2_18318, Value(0.3), Value(0.8)}; call(G.ease_263, undefined, t29394, uint32_t(3)); }); Value gone2_18322 = ({ const Value t29395[] = {age2_18318, Value(1.25), Value(1.9)}; call(G.ease_263, undefined, t29395, uint32_t(3)); }); double al__18323 = ({ double t29397 = (num(cx_18309) - (num(W9_18305) * 0.05)); Jmin(t29397, (num(W9_18305) * num(({ const Value t29396[] = {Value(0.4), Value(0.54)}; call(r_18316, undefined, t29396, uint32_t(2)); })))); }); double ar__18324 = ({ double t29399 = ((num(W9_18305) * 0.94) - num(cx_18309)); Jmin(t29399, (num(wa_18310) * num(({ const Value t29398[] = {Value(1.5), Value(2.1)}; call(r_18316, undefined, t29398, uint32_t(2)); })))); }); double al_18325 = (truthy(far8_18313) ? ({ double t29400 = (num(cx_18309) - (num(W9_18305) * 0.03)); Jmin(t29400, num(element(far8_18313, 0.0))); }) : al__18323); double ar_18326 = (truthy(far8_18313) ? ({ double t29401 = ((num(W9_18305) * 0.97) - num(cx_18309)); Jmin(t29401, num(element(far8_18313, 1.0))); }) : ar__18324); Value top0_18327 = ({ const Value t29402[] = {Value(0.885), Value(0.915)}; call(r_18316, undefined, t29402, uint32_t(2)); }); double dome3_18328 = ({ Value t29404 = ({ const Value t29403[] = {Value(0.018), Value(0.05)}; call(r_18316, undefined, t29403, uint32_t(2)); }); (num(t29404) * (1.0 - num(gone2_18322))); }); Value droop_18329 = ({ const Value t29405[] = {Value(0.02), Value(0.06)}; call(r_18316, undefined, t29405, uint32_t(2)); }); Value thin3_18330 = ({ const Value t29406[] = {Value(0.03), Value(0.05)}; call(r_18316, undefined, t29406, uint32_t(2)); }); double rain2_18331 = ({ double t29415 = ({ double t29413 = ({ Value t29412 = ({ const Value t29410 = ({ Value t29408; t29408 = ({ const Value t29409 = p_18308; if (t29409.none()) goto L29407; get(t29409, NM(134), SITE(19380)); }); L29407: t29408; }); !t29410.none() ? t29410 : Value(1.0); }); (num(t29412) * num(({ const Value t29411 = wet7_18314; !t29411.none() ? t29411 : Value(1.0); }))); }); (t29413 * (1.0 - (0.5 * num(gone2_18322)))); }); (t29415 * num(({ const Value t29414[] = {young2_18317, Value(0.7), Value(1.0)}; call(G.ease_263, undefined, t29414, uint32_t(3)); }))); }); double rx__18332 = (num(cx_18309) - (num(wa_18310) * num(({ const Value t29416[] = {Value(0.1), Value(0.5)}; call(r_18316, undefined, t29416, uint32_t(2)); })))); double rw__18333 = (num(wa_18310) * num(({ const Value t29417[] = {Value(0.6), Value(0.95)}; call(r_18316, undefined, t29417, uint32_t(2)); }))); double rx_18334 = (truthy(core2_18315) ? (num(cx_18309) - (num(wa_18310) * num(element(core2_18315, 0.0)))) : rx__18332); double rw_18335 = (truthy(core2_18315) ? (num(wa_18310) * num(element(core2_18315, 1.0))) : rw__18333);
return Value(function(w1851, "", 3, {body3_18304, cx_18309, Value(ar_18326), Value(al_18325), ice_18321, s1_18319, s2_18320, k_18311, gone2_18322, ph_18307, wa_18310, top0_18327, Value(dome3_18328), thin3_18330, droop_18329, foot8_18312, Value(rain2_18331), Value(rx_18334), Value(rw_18335)}, 2));
}
// h4 53049
Value f1886(double q2_18981, Value H6_18769, Value r_18915, double I2_18967) { Globals& G = *now_; 
return ({ const Value t30644[] = {get(H6_18769, NM(137), SITE(20096)), Value(((3200.0 + (num(get(r_18915, NM(1247), SITE(20097))) * 16.0)) + q2_18981)), Value(I2_18967)}; call(G.hash_264, undefined, t30644, uint32_t(3)); });
}
// e1 58163
Value f2019(Value X_19962, Value world_19937, Value noise4_19946, Value sd_19950, Value calm2_19956) { Globals& G = *now_; 
return ({ Value t32538 = ({ Value t32536 = add(({ const Value t32532[] = {({ const Value t32533 = world_19937; ({ const Value t32534[] = {X_19962}; invoke(t32533, NM(147), SITE(21255), t32534, uint32_t(1)); }); })}; call(G.farOf_279, undefined, t32532, uint32_t(1)); }), Value(0.3)); add(t32536, Value((0.6 * num(({ const Value t32535[] = {sd_19950, Value(1743.0), Value((num(X_19962) / 8.0))}; call(noise4_19946, undefined, t32535, uint32_t(3)); }))))); }); add(t32538, Value(((0.3 * num(({ const Value t32537[] = {sd_19950, Value(1744.0), Value((num(X_19962) / 2.1))}; call(noise4_19946, undefined, t32537, uint32_t(3)); }))) * num(calm2_19956)))); });
}
Value w2019(const Call& c) { (void)c; const Value world_19937 = c.fn->held_()[0]; const Value noise4_19946 = c.fn->held_()[1]; const Value sd_19950 = c.fn->held_()[2]; const Value calm2_19956 = c.fn->held_()[3]; return Value(f2019(c[0], world_19937, noise4_19946, sd_19950, calm2_19956)); }
// function 58301
Value w2043(const Call& c) { (void)c;   const Value loose3_20033 = c.fn->held_()[0]; const Value S37_20016 = c.fn->held_()[1];  Value q2_20108 = c[0]; 
return Value((less(get(q2_20108, NM(208), SITE(21375)), Value(0.3), 1) && !truthy(f2039(q2_20108, S37_20016))));
}
// function 58310
Value w2052(const Call& c) { Globals& G = *now_; (void)c;   Box* l_20117 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20118 = c[0]; 
return ({ Value t32742 = ({ const Value t32740[] = {q2_20118}; call(G.base_275, undefined, t32740, uint32_t(1)); }); add(t32742, Value(({ double t32741 = G.LANE_268; (t32741 * (num(l_20117->v) - 0.5)); }))); });
}
// function 59025
Value w2120(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_20376 = c.fn->held_()[0];  Value r_20616 = c[0]; Value p_20617 = c[1]; 
return ({ const Value t33691[] = {L5_20376, get(L5_20376, NM(133), SITE(21729)), Value((num(r_20616) * 0.97)), p_20617}; call(G.window__2064, undefined, t33691, uint32_t(4)); });
}
// function 61739
Value w2179(const Call& c) { (void)c;   const Value L5_21056 = c.fn->held_()[0]; const Value out10_21055 = c.fn->held_()[1];  Value i_21155 = c[0]; Value X_21156 = c[1]; Value h4_21157 = c[2]; 
for (Walk t34526(listed({listed({add(L5_21056, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t34526.next();) { const Value t34527 = listOf(t34526.now()); Value o0_21158 = element(t34527, 0.0); Value w0_21159 = element(t34527, 1.0); Value j_21160 = element(t34527, 2.0);
if (less(({ const Value t34528[] = {j_21160}; call(h4_21157, undefined, t34528, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_21161 = (1.0 + (2.1 * num(({ const Value t34529[] = {j_21160, Value(1.0)}; call(h4_21157, undefined, t34529, uint32_t(2)); })))); double l_21162 = (1.3 + (5.2 * Jpow(num(({ const Value t34530[] = {j_21160, Value(2.0)}; call(h4_21157, undefined, t34530, uint32_t(2)); })), 1.5)));
(void)({ Value t34536 = add(X_21156, Value((3.0 * num(({ const Value t34531[] = {j_21160, Value(3.0)}; call(h4_21157, undefined, t34531, uint32_t(2)); }))))); Value t34537 = add(o0_21158, Value(({ double t34533 = (num(w0_21159) - w_21161); (t34533 * num(({ const Value t34532[] = {j_21160, Value(4.0)}; call(h4_21157, undefined, t34532, uint32_t(2)); }))); }))); Value t34538 = ({ Value t34535 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t34535, double(i32((num(({ const Value t34534[] = {j_21160, Value(5.0)}; call(h4_21157, undefined, t34534, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f2174(t34536, l_21162, t34537, w_21161, t34538, Value(function(w2180, "", 0, {h4_21157, j_21160}, 2)), MISSING, out10_21055); });
}
}
}
return undefined;
}
// h4 61987
Value f2207(double a2_21359, Value w_21337, Value e_21345, Value side8_21347, Box* n3_21348, Box* r_21356, Box* i_21357) { Globals& G = *now_; 
return ({ const Value t34788[] = {get(w_21337, NM(137), SITE(22245)), add(Value((num(e_21345) * 7.0)), side8_21347), ({ double t34790 = ({ double t34789 = (num(n3_21348->v) * 9.0); (t34789 + (num(r_21356->v) * 4.0)); }); add(Value(t34790), i_21357->v); }), Value(a2_21359)}; call(G.hash_264, undefined, t34788, uint32_t(4)); });
}
// rails3 62191
Value f2240(Value C7_21554, bool far8_21534, Value m3_21538, Value PX_21536, Value PY_21537, Value steel_21553, Value c2_21535, Value X02_21544, Value X12_21545, Value w_21539) { 
for (Walk t35135(get(C7_21554, NM(664), SITE(22453))); t35135.next();) { const Value t35136 = listOf(t35135.now()); Value a2_21608 = element(t35136, 0.0); Value b_21609 = element(t35136, 1.0); Value o_21610 = element(t35136, 2.0);
{
if ((!f2235(a2_21608, X02_21544, X12_21545) || !(less(o_21610, Value(0.0), 0) == far8_21534))) {
continue;
}
Value M7_21611 = ({ const Value t35137[] = {Value(f2231(o_21610))}; call(m3_21538, undefined, t35137, uint32_t(1)); }); Value x_21612 = ({ const Value t35138[] = {a2_21608, Value(f2231(o_21610))}; call(PX_21536, undefined, t35138, uint32_t(2)); }); Value y_21613 = ({ const Value t35139[] = {f2229(a2_21608, w_21539), Value(f2231(o_21610))}; call(PY_21537, undefined, t35139, uint32_t(2)); }); double W9_21614 = ((num(b_21609) - num(a2_21608)) * num(M7_21611));
(void)({ const Value t35140 = steel_21553; set(c2_21535, NM(27), t35140, SITE(22454)); t35140; });
(void)({ const Value t35141 = c2_21535; ({ const Value t35142[] = {x_21612, Value((num(y_21613) - (1.07 * num(M7_21611)))), Value(W9_21614), Value(Jmax(1.0, (0.05 * num(M7_21611))))}; invoke(t35141, NM(46), SITE(22455), t35142, uint32_t(4)); }); });
(void)({ const Value t35143 = c2_21535; ({ const Value t35144[] = {x_21612, Value((num(y_21613) - (0.2 * num(M7_21611)))), Value(W9_21614), Value(Jmax(1.0, (0.04 * num(M7_21611))))}; invoke(t35143, NM(46), SITE(22456), t35144, uint32_t(4)); }); });
{ double i_21615 = 0.0;
for (; (i_21615 <= 8.0); (i_21615 = (i_21615 + 1.0))) {
(void)({ const Value t35146 = c2_21535; ({ const Value t35147[] = {add(x_21612, Value(((W9_21614 * i_21615) / 8.0))), Value((num(y_21613) - (1.05 * num(M7_21611)))), Value(Jmax(0.7, (0.03 * num(M7_21611)))), Value((1.05 * num(M7_21611)))}; invoke(t35146, NM(46), SITE(22457), t35147, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// tan 63304
double f2249(Value X_21939, Value box11_21662, Box* w_21666, Box* f3_21682) { 
return (({ double t36680 = (num(X_21939) - num(get(box11_21662, NM(7), SITE(23573)))); (t36680 - (num(w_21666->v) / 2.0)); }) / num(f3_21682->v));
}
Value w2249(const Call& c) { (void)c; const Value box11_21662 = c.fn->held_()[0]; Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2249(c[0], box11_21662, w_21666, f3_21682)); }
// function 64941
Value w2368(const Call& c) { (void)c;   const double k2_22823 = num(c.fn->held_()[0]);  Value w2_22877 = c[0]; 
return element(get(w2_22877, NM(226), SITE(24637)), k2_22823);
}
// face7 65828
Value f2421(Value q2_23330, Box* f3_21682, Box* dz_21674, Box* X02_21796, Box* X12_21797, Box* along4_21879, Box* smear_21762, Box* L5_21718, Value world_21663, Box* RG_21675, Box* frost_21751, Box* PX_21697, Box* PY_21698, Box* c2_21661, Box* LEAFS2_21746, Box* ground7_21754, Value box11_21662, Value h4_21667, Box* line10_21757, Box* white2_21712, Box* snowy7_21750, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691, Value st6_21664, Box* keep4_21772, Box* big4_21765, Box* turn7_21678, Box* sunX_21703, Box* view10_21699, Box* inTunnel_21778, Box* right2_21696, Box* land2_21679, Box* v_21671, Box* vel_21670, Box* k_21681, Box* bot_21695, Box* pale2_21756, Box* here3_21689, Box* here__21716, Box* time_21676, Box* sky3_21700, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* thick_21737, Box* win3_21740, Box* hour_21736, Box* dew_21764, Box* doy_21707, Box* sunEl_21701, Box* bare6_21709, Box* autumn2_21708, Box* snow2_21710, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* now4_21743, Box* own9_21669, Box* len3_21680, Box* water5_21777, Box* seaNow_21786, Box* FARS2_21791, Box* motor_21792, Box* tone3_21761, Box* across3_21837, Box* airy2_21759, Box* dry6_21752, Box* rock3_21755, Box* ride6_21917, Box* veh_21919, Box* folk4_21872, Box* lives_21868, Box* herd_21876, Box* animal_21874, Box* stroll2_21873, Box* looks_21871, Box* dust2_21877, Box* blinkOn_21878, Box* headlamp_21921, Box* near14_21805, Box* clearOf_21812, Box* kit__21768) { Globals& G = *now_; 
Value z_23331 = add(f2572(Value((num(({ Value t40102 = get(q2_23330, NM(126), SITE(25450)); add(t40102, get(q2_23330, NM(127), SITE(25451))); })) / 2.0)), world_21663), Value(2.3)); double m3_23332 = (num(f3_21682->v) / num(add(z_23331, dz_21674->v))); double a2_23333 = ({ Value t40103 = get(q2_23330, NM(126), SITE(25452)); Jmax(num(t40103), (num(X02_21796->v) - 6.0)); }); double b_23334 = ({ Value t40104 = get(q2_23330, NM(127), SITE(25453)); Jmin(num(t40104), num(add(X12_21797->v, Value(6.0)))); }); Value XS_23335 = f2420(Value(a2_23333), Value(b_23334), Value(1.3)); double nn_23336 = (num(lengthOf(XS_23335, SITE(25454))) - 1.0); double blur3_23337 = (num(smear_21762->v) * m3_23332); double crisp_23338 = (1.0 - num(({ const Value t40105[] = {Value((blur3_23337 / 26.0))}; call(G.clamp4_260, undefined, t40105, uint32_t(1)); }))); Value r_23339 = ({ const Value t40106 = L5_21718->v; ({ const Value t40107[] = {({ const Value t40109 = ({ const Value t40108[] = {get(get(world_21663, NM(79), SITE(25455)), NM(50), SITE(25456)), get(q2_23330, NM(57), SITE(25457))}; call(G.soilOf2_1987, undefined, t40108, uint32_t(2)); }); truthy(t40109) ? t40109 : get(element(RG_21675->v, get(q2_23330, NM(57), SITE(25458))), NM(365), SITE(25459)); })}; invoke(t40106, NM(297), SITE(25460), t40107, uint32_t(1)); }); }); Value col_23340 = f2545(r_23339, Value(0.3), snowy7_21750, white2_21712); Value top3_23342 = Value(function(w2423, "top3", 1, {q2_23330, world_21663}, 2)); Value pts3_23343 = Value(array());
for (Walk t40110(XS_23335); t40110.next();) { Value X_23348 = t40110.now();
{
(void)({ const Value t40111 = pts3_23343; ({ const Value t40112[] = {listed({f2528(X_23348, z_23331, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(({ const Value t40113 = world_21663; ({ const Value t40114[] = {X_23348}; invoke(t40113, NM(42), SITE(25461), t40114, uint32_t(1)); }); }), z_23331, yh_21694, H0_21691, f3_21682, dz_21674)), Value((f2423(X_23348, q2_23330, world_21663) * m3_23332)), X_23348})}; invoke(t40111, NM(2), SITE(25462), t40112, uint32_t(1)); }); });
}
}
(void)({ const Value t40115 = c2_21661->v; invoke(t40115, NM(180), SITE(25463), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_21675->v, get(q2_23330, NM(57), SITE(25464))), NM(1351), SITE(25465)))) {
{ double i_23349 = std::floor((a2_23333 / 3.1));
for (; (i_23349 < (b_23334 / 3.1)); (i_23349 = (i_23349 + 1.0))) {
{
Value R5_23350 = ({ const Value t40117[] = {get(world_21663, NM(137), SITE(25466)), Value(999.0), Value(i_23349)}; call(G.hash_264, undefined, t40117, uint32_t(3)); });
if (less(R5_23350, Value(0.5), 1)) {
continue;
}
double X_23351 = (({ double t40118 = i_23349; (t40118 + (2.0 * num(R5_23350))); }) * 3.1); Value x_23352 = f2528(Value(X_23351), z_23331, carX_21692, s2_21684, f3_21682, dz_21674); double y_23353 = ({ double t40123 = ({ double t40121 = f2529(({ const Value t40119 = world_21663; ({ const Value t40120[] = {Value(X_23351)}; invoke(t40119, NM(42), SITE(25467), t40120, uint32_t(1)); }); }), z_23331, yh_21694, H0_21691, f3_21682, dz_21674); (t40121 - (f2423(Value(X_23351), q2_23330, world_21663) * m3_23332)); }); (t40123 + (({ double t40122 = (0.1 + (0.22 * num(R5_23350))); (t40122 * (0.7 + (2.0 * num(R5_23350)))); }) * m3_23332)); });
(void)({ const Value t40124[] = {c2_21661->v, ({ Value t40126 = ({ Value t40125 = G.SHAPES2_2196; element(t40125, (truthy(get(element(RG_21675->v, get(q2_23330, NM(57), SITE(25469))), NM(518), SITE(25470))) ? (truthy(get(G.SHAPES2_2196, NM(1559), SITE(25468))) ? TX(1974) : TX(1955)) : TX(97))); }); element(t40126, double(i32(i_23349) & i32(3.0))); }), x_23352, Value(y_23353), Value(((0.7 + (2.0 * num(R5_23350))) * m3_23332)), Value((1.0 + (blur3_23337 / 40.0)))}; call(G.poly_2206, undefined, t40124, uint32_t(6)); });
}
} }
}
(void)({ Value t40132 = c2_21661->v; ({ const Value t40131 = ({ const Value t40127[] = {f2545(({ const Value t40128 = L5_21718->v; ({ const Value t40129[] = {element(LEAFS2_21746->v, (truthy(({ const Value t40130 = get(element(RG_21675->v, get(q2_23330, NM(57), SITE(25471))), NM(518), SITE(25472)); !truthy(t40130) ? t40130 : get(LEAFS2_21746->v, NM(1559), SITE(25473)); })) ? TX(1974) : TX(97)))}; invoke(t40128, NM(297), SITE(25474), t40129, uint32_t(1)); }); }), Value(0.92), snowy7_21750, white2_21712)}; call(G.css2_2023, undefined, t40127, uint32_t(1)); }); set(t40132, NM(27), t40131, SITE(25475)); t40131; }); });
(void)({ const Value t40133 = c2_21661->v; invoke(t40133, NM(182), SITE(25476), nullptr, uint32_t(0)); });
(void)({ const Value t40134 = c2_21661->v; invoke(t40134, NM(180), SITE(25477), nullptr, uint32_t(0)); });
(void)({ const Value t40135 = pts3_23343; ({ const Value t40136[] = {Value(function(w2424, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; invoke(t40135, NM(21), SITE(25478), t40136, uint32_t(1)); }); });
{ double i_23356 = nn_23336;
for (; (i_23356 >= 0.0); (i_23356 = (i_23356 - 1.0))) {
(void)({ const Value t40138 = c2_21661->v; ({ const Value t40139[] = {element(element(pts3_23343, i_23356), 0.0), add(element(element(pts3_23343, i_23356), 1.0), Value(2.0))}; invoke(t40138, NM(186), SITE(25479), t40139, uint32_t(2)); }); });
} }
(void)({ const Value t40140 = c2_21661->v; invoke(t40140, NM(185), SITE(25480), nullptr, uint32_t(0)); });
(void)({ Value t40143 = c2_21661->v; ({ const Value t40142 = ({ const Value t40141[] = {col_23340}; call(G.css2_2023, undefined, t40141, uint32_t(1)); }); set(t40143, NM(27), t40142, SITE(25481)); t40142; }); });
(void)({ const Value t40144[] = {Value(function(w2425, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.row_509, undefined, t40144, uint32_t(1)); });
Value sno_23344 = ({ const Value t40145[] = {get(L5_21718->v, NM(79), SITE(25482)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t40146 = (0.2 + (0.16 * num(get(L5_21718->v, NM(351), SITE(25483))))); (t40146 + (0.64 * num(get(L5_21718->v, NM(293), SITE(25484))))); }))}; call(G.mixc2_2024, undefined, t40145, uint32_t(3)); });
(void)({ const Value t40147 = c2_21661->v; invoke(t40147, NM(35), SITE(25485), nullptr, uint32_t(0)); });
(void)({ const Value t40148 = c2_21661->v; invoke(t40148, NM(317), SITE(25486), nullptr, uint32_t(0)); });
(void)({ Value t40149 = f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768); f1943(t40149, q2_23330, made(SHAPE(474), {pts3_23343, z_23331, Value(m3_23332), Value(a2_23333), Value(b_23334), top3_23342, col_23340, ground7_21754->v, sno_23344, Value(crisp_23338), Value(blur3_23337)})); });
if (truthy(({ const Value t40150 = get(q2_23330, NM(1356), SITE(25487)); !truthy(t40150) ? t40150 : Value((crisp_23338 > 0.15)); }))) {
{
Value na_23357 = ({ const Value t40151[] = {get(q2_23330, NM(126), SITE(25488)), get(q2_23330, NM(127), SITE(25489)), Value(0.28)}; call(G.mix3_261, undefined, t40151, uint32_t(3)); }); Value nb_23358 = ({ const Value t40152[] = {get(q2_23330, NM(126), SITE(25490)), get(q2_23330, NM(127), SITE(25491)), Value((0.28 + (0.3 * num(({ const Value t40153[] = {get(q2_23330, NM(141), SITE(25492)), Value(5.0)}; call(G.hash_264, undefined, t40153, uint32_t(2)); })))))}; call(G.mix3_261, undefined, t40152, uint32_t(3)); });
(void)({ const Value t40154 = c2_21661->v; invoke(t40154, NM(180), SITE(25493), nullptr, uint32_t(0)); });
(void)({ const Value t40155 = c2_21661->v; ({ const Value t40156[] = {f2528(na_23357, z_23331, carX_21692, s2_21684, f3_21682, dz_21674), Value(0.0)}; invoke(t40155, NM(187), SITE(25494), t40156, uint32_t(2)); }); });
{ double X_23361 = Jmax(num(na_23357), a2_23333);
for (; (X_23361 < Jmin(num(nb_23358), b_23334)); (void)(X_23361 = (X_23361 + 0.8))) {
for (Walk t40158(listed({Value((-1.0)), Value(1.0)})); t40158.next();) { Value d_23362 = t40158.now();
{
double y02_23363 = f2529(({ const Value t40159 = world_21663; ({ const Value t40160[] = {Value(X_23361)}; invoke(t40159, NM(42), SITE(25495), t40160, uint32_t(1)); }); }), z_23331, yh_21694, H0_21691, f3_21682, dz_21674);
(void)({ const Value t40161 = c2_21661->v; ({ const Value t40162[] = {f2528(Value(X_23361), z_23331, carX_21692, s2_21684, f3_21682, dz_21674), Value(y02_23363)}; invoke(t40161, NM(187), SITE(25496), t40162, uint32_t(2)); }); });
(void)({ const Value t40163 = c2_21661->v; ({ const Value t40164[] = {f2528(Value(({ double t40165 = X_23361; (t40165 + (num(d_23362) * 6.0)); })), z_23331, carX_21692, s2_21684, f3_21682, dz_21674), Value((y02_23363 - (9.0 * m3_23332)))}; invoke(t40163, NM(186), SITE(25497), t40164, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t40166 = c2_21661->v; invoke(t40166, NM(35), SITE(25498), nullptr, uint32_t(0)); });
Value xa_23359 = f2528(na_23357, z_23331, carX_21692, s2_21684, f3_21682, dz_21674); Value xb_23360 = f2528(nb_23358, z_23331, carX_21692, s2_21684, f3_21682, dz_21674);
(void)({ const Value t40167 = c2_21661->v; invoke(t40167, NM(180), SITE(25499), nullptr, uint32_t(0)); });
(void)({ const Value t40168 = c2_21661->v; ({ const Value t40169[] = {xa_23359, get(box11_21662, NM(8), SITE(25500)), Value((num(xb_23360) - num(xa_23359))), h4_21667}; invoke(t40168, NM(245), SITE(25501), t40169, uint32_t(4)); }); });
(void)({ const Value t40170 = c2_21661->v; invoke(t40170, NM(317), SITE(25502), nullptr, uint32_t(0)); });
(void)({ const Value t40171 = c2_21661->v; invoke(t40171, NM(180), SITE(25503), nullptr, uint32_t(0)); });
{ double X_23364 = std::floor((Jmax(num(na_23357), a2_23333) - 7.0));
for (; (X_23364 < (Jmin(num(nb_23358), b_23334) + 7.0)); (void)(X_23364 = (X_23364 + 0.9))) {
for (Walk t40173(listed({Value((-1.0)), Value(1.0)})); t40173.next();) { Value d_23365 = t40173.now();
{
double y02_23366 = (f2529(({ const Value t40174 = world_21663; ({ const Value t40175[] = {Value(X_23364)}; invoke(t40174, NM(42), SITE(25504), t40175, uint32_t(1)); }); }), z_23331, yh_21694, H0_21691, f3_21682, dz_21674) - (0.3 * m3_23332));
(void)({ const Value t40176 = c2_21661->v; ({ const Value t40177[] = {f2528(Value(X_23364), z_23331, carX_21692, s2_21684, f3_21682, dz_21674), Value(y02_23366)}; invoke(t40176, NM(187), SITE(25505), t40177, uint32_t(2)); }); });
(void)({ const Value t40178 = c2_21661->v; ({ const Value t40179[] = {f2528(Value(({ double t40180 = X_23364; (t40180 + (num(d_23365) * 7.0)); })), z_23331, carX_21692, s2_21684, f3_21682, dz_21674), Value((y02_23366 - (11.0 * m3_23332)))}; invoke(t40178, NM(186), SITE(25506), t40179, uint32_t(2)); }); });
}
}
} }
(void)({ Value t40184 = c2_21661->v; ({ const Value t40183 = ({ const Value t40181[] = {({ const Value t40182[] = {line10_21757->v, G.WHITE11_2166, Value(0.3)}; call(G.mixc2_2024, undefined, t40182, uint32_t(3)); }), Value((0.26 * crisp_23338))}; call(G.css2_2023, undefined, t40181, uint32_t(2)); }); set(t40184, NM(179), t40183, SITE(25507)); t40183; }); });
(void)({ const double t40185 = 0.7; set(c2_21661->v, NM(183), Value(t40185), SITE(25508)); t40185; });
(void)({ const Value t40186 = c2_21661->v; invoke(t40186, NM(184), SITE(25509), nullptr, uint32_t(0)); });
(void)({ const Value t40187 = c2_21661->v; invoke(t40187, NM(40), SITE(25510), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40188 = c2_21661->v; invoke(t40188, NM(40), SITE(25511), nullptr, uint32_t(0)); });
if (less(white2_21712->v, Value(0.4), 1)) {
{
(void)({ const Value t40189 = c2_21661->v; invoke(t40189, NM(180), SITE(25512), nullptr, uint32_t(0)); });
(void)({ const Value t40190 = pts3_23343; ({ const Value t40191[] = {Value(function(w2426, "", 2, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; invoke(t40190, NM(21), SITE(25513), t40191, uint32_t(1)); }); });
(void)({ const Value t40192 = TX(91); set(c2_21661->v, NM(177), t40192, SITE(25514)); t40192; });
(void)({ Value t40197 = c2_21661->v; ({ const Value t40196 = ({ const Value t40193[] = {({ const Value t40194[] = {get(L5_21718->v, NM(79), SITE(25515)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t40195 = (0.2 + (0.16 * num(get(L5_21718->v, NM(351), SITE(25516))))); (t40195 + (0.64 * num(get(L5_21718->v, NM(293), SITE(25517))))); }))}; call(G.mixc2_2024, undefined, t40194, uint32_t(3)); })}; call(G.css2_2023, undefined, t40193, uint32_t(1)); }); set(t40197, NM(179), t40196, SITE(25518)); t40196; }); });
(void)({ Value t40199 = c2_21661->v; ({ const double t40198 = ((0.95 * m3_23332) * num(white2_21712->v)); set(t40199, NM(183), Value(t40198), SITE(25519)); t40198; }); });
(void)({ const Value t40200 = c2_21661->v; invoke(t40200, NM(184), SITE(25520), nullptr, uint32_t(0)); });
(void)({ const Value t40201 = TX(1693); set(c2_21661->v, NM(177), t40201, SITE(25521)); t40201; });
}
}
if ((crisp_23338 > 0.02)) {
{
Value dry7_23369 = ({ const Value t40202 = get(element(RG_21675->v, get(q2_23330, NM(57), SITE(25522))), NM(518), SITE(25523)); truthy(t40202) ? t40202 : get(element(RG_21675->v, get(q2_23330, NM(57), SITE(25524))), NM(1351), SITE(25525)); });
for (Walk t40203(listed({listed({Value(0.0), ({ const Value t40205[] = {ground7_21754->v, G.BLACK8_2169, Value(0.16)}; call(G.mixc2_2024, undefined, t40205, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t40206[] = {ground7_21754->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_21718->v, NM(293), SITE(25526)))))}; call(G.mixc2_2024, undefined, t40206, uint32_t(3)); }), Value(1.0)})})); t40203.next();) { const Value t40204 = listOf(t40203.now()); Value k2_23370 = element(t40204, 0.0); Value tint4_23371 = element(t40204, 1.0); Value al_23372 = element(t40204, 2.0);
{
(void)({ const Value t40207 = c2_21661->v; invoke(t40207, NM(180), SITE(25527), nullptr, uint32_t(0)); });
{ double i_23373 = std::floor((a2_23333 / 0.7));
for (; (i_23373 < (b_23334 / 0.7)); (i_23373 = (i_23373 + 1.0))) {
{
Value R5_23374 = ({ const Value t40209[] = {get(world_21663, NM(137), SITE(25528)), Value(1003.0), Value(i_23373)}; call(G.hash_264, undefined, t40209, uint32_t(3)); });
if ((less(R5_23374, Value((truthy(dry7_23369) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_23373) & i32(1.0))), k2_23370))) {
continue;
}
double X_23375 = (num(({ double t40211 = i_23373; add(Value(t40211), ({ const Value t40210[] = {get(world_21663, NM(137), SITE(25529)), Value(1004.0), Value(i_23373)}; call(G.hash_264, undefined, t40210, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_23375), add(get(q2_23330, NM(126), SITE(25530)), Value(1.0)), 0) || (X_23375 > (num(get(q2_23330, NM(127), SITE(25531))) - 1.0)))) {
continue;
}
Value x_23376 = f2528(Value(X_23375), z_23331, carX_21692, s2_21684, f3_21682, dz_21674); double y_23377 = (({ double t40214 = f2529(({ const Value t40212 = world_21663; ({ const Value t40213[] = {Value(X_23375)}; invoke(t40212, NM(42), SITE(25532), t40213, uint32_t(1)); }); }), z_23331, yh_21694, H0_21691, f3_21682, dz_21674); (t40214 - (f2423(Value(X_23375), q2_23330, world_21663) * m3_23332)); }) + 1.6); double H_3_23378 = ((0.16 + ({ double t40215 = (0.5 * num(R5_23374)); (t40215 * (truthy(dry7_23369) ? 0.8 : 1.0)); })) * m3_23332); double W9_23379 = (((0.16 + (0.3 * num(({ const Value t40216[] = {get(world_21663, NM(137), SITE(25533)), Value(1005.0), Value(i_23373)}; call(G.hash_264, undefined, t40216, uint32_t(3)); })))) * m3_23332) + (blur3_23337 * 0.3));
(void)({ const Value t40217 = c2_21661->v; ({ const Value t40218[] = {Value((num(x_23376) - W9_23379)), Value(y_23377)}; invoke(t40217, NM(187), SITE(25534), t40218, uint32_t(2)); }); });
(void)({ const Value t40219 = c2_21661->v; ({ const Value t40220[] = {Value((num(x_23376) - (W9_23379 * 0.55))), Value((y_23377 - (H_3_23378 * 0.55)))}; invoke(t40219, NM(186), SITE(25535), t40220, uint32_t(2)); }); });
(void)({ const Value t40221 = c2_21661->v; ({ const Value t40222[] = {Value((num(x_23376) - (W9_23379 * 0.3))), Value((y_23377 - (H_3_23378 * 0.3)))}; invoke(t40221, NM(186), SITE(25536), t40222, uint32_t(2)); }); });
(void)({ const Value t40223 = c2_21661->v; ({ const Value t40224[] = {add(x_23376, Value((W9_23379 * 0.08))), Value((y_23377 - H_3_23378))}; invoke(t40223, NM(186), SITE(25537), t40224, uint32_t(2)); }); });
(void)({ const Value t40225 = c2_21661->v; ({ const Value t40226[] = {add(x_23376, Value((W9_23379 * 0.3))), Value((y_23377 - (H_3_23378 * 0.42)))}; invoke(t40225, NM(186), SITE(25538), t40226, uint32_t(2)); }); });
(void)({ const Value t40227 = c2_21661->v; ({ const Value t40228[] = {add(x_23376, Value((W9_23379 * 0.7))), Value((y_23377 - (H_3_23378 * 0.62)))}; invoke(t40227, NM(186), SITE(25539), t40228, uint32_t(2)); }); });
(void)({ const Value t40229 = c2_21661->v; ({ const Value t40230[] = {add(x_23376, Value(W9_23379)), Value(y_23377)}; invoke(t40229, NM(186), SITE(25540), t40230, uint32_t(2)); }); });
}
} }
(void)({ Value t40233 = c2_21661->v; ({ const Value t40232 = ({ const Value t40231[] = {tint4_23371, al_23372}; call(G.css2_2023, undefined, t40231, uint32_t(2)); }); set(t40233, NM(27), t40232, SITE(25541)); t40232; }); });
(void)({ const Value t40234 = c2_21661->v; invoke(t40234, NM(182), SITE(25542), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t40235 = c2_21661->v; invoke(t40235, NM(180), SITE(25543), nullptr, uint32_t(0)); });
{ double i_23380 = std::floor((a2_23333 / 1.7));
for (; (i_23380 < (b_23334 / 1.7)); (i_23380 = (i_23380 + 1.0))) {
{
Value R5_23381 = ({ const Value t40237[] = {get(world_21663, NM(137), SITE(25544)), Value(1001.0), Value(i_23380)}; call(G.hash_264, undefined, t40237, uint32_t(3)); });
if (less(R5_23381, Value(0.4), 1)) {
continue;
}
double X_23382 = (({ double t40238 = i_23380; (t40238 + (num(R5_23381) / 0.4)); }) * 1.7); Value x_23383 = f2528(Value(X_23382), Value((num(z_23331) - 0.8)), carX_21692, s2_21684, f3_21682, dz_21674); double y_23384 = ({ Value t40241 = ({ const Value t40239 = world_21663; ({ const Value t40240[] = {Value(X_23382)}; invoke(t40239, NM(42), SITE(25545), t40240, uint32_t(1)); }); }); f2529(t40241, Value((num(z_23331) - 0.8)), yh_21694, H0_21691, f3_21682, dz_21674); }); double u_23385 = ((0.2 + (0.9 * num(R5_23381))) * m3_23332);
(void)({ const Value t40242 = c2_21661->v; ({ const Value t40243[] = {Value((num(x_23383) - u_23385)), Value(y_23384)}; invoke(t40242, NM(187), SITE(25546), t40243, uint32_t(2)); }); });
(void)({ const Value t40244 = c2_21661->v; ({ const Value t40245[] = {Value((num(x_23383) - (u_23385 * 0.6))), Value((y_23384 - (u_23385 * 0.8)))}; invoke(t40244, NM(186), SITE(25547), t40245, uint32_t(2)); }); });
(void)({ const Value t40246 = c2_21661->v; ({ const Value t40247[] = {add(x_23383, Value((u_23385 * 0.4))), Value((y_23384 - (u_23385 * 0.9)))}; invoke(t40246, NM(186), SITE(25548), t40247, uint32_t(2)); }); });
(void)({ const Value t40248 = c2_21661->v; ({ const Value t40249[] = {add(add(x_23383, Value(u_23385)), Value((blur3_23337 * 0.2))), Value(y_23384)}; invoke(t40248, NM(186), SITE(25549), t40249, uint32_t(2)); }); });
}
} }
(void)({ Value t40253 = c2_21661->v; ({ const Value t40252 = ({ const Value t40250[] = {({ const Value t40251[] = {col_23340, G.BLACK8_2169, Value(0.24)}; call(G.mixc2_2024, undefined, t40251, uint32_t(3)); })}; call(G.css2_2023, undefined, t40250, uint32_t(1)); }); set(t40253, NM(27), t40252, SITE(25550)); t40252; }); });
(void)({ const Value t40254 = c2_21661->v; invoke(t40254, NM(182), SITE(25551), nullptr, uint32_t(0)); });
(void)({ const Value t40255 = c2_21661->v; invoke(t40255, NM(35), SITE(25552), nullptr, uint32_t(0)); });
(void)({ const Value t40256 = c2_21661->v; ({ const Value t40257[] = {Value(((-0.05) * m3_23332)), Value(((-0.07) * m3_23332))}; invoke(t40256, NM(201), SITE(25553), t40257, uint32_t(2)); }); });
(void)({ const Value t40258 = c2_21661->v; invoke(t40258, NM(317), SITE(25554), nullptr, uint32_t(0)); });
(void)({ Value t40262 = c2_21661->v; ({ const Value t40261 = ({ const Value t40259[] = {({ const Value t40260[] = {col_23340, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_21718->v, NM(293), SITE(25555)))))}; call(G.mixc2_2024, undefined, t40260, uint32_t(3)); })}; call(G.css2_2023, undefined, t40259, uint32_t(1)); }); set(t40262, NM(27), t40261, SITE(25556)); t40261; }); });
(void)({ const Value t40263 = c2_21661->v; invoke(t40263, NM(182), SITE(25557), nullptr, uint32_t(0)); });
(void)({ const Value t40264 = c2_21661->v; invoke(t40264, NM(40), SITE(25558), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 66143
bool f2430(double X_23400, Box* near14_21805, Box* blocked_21811, Value bridges_21806, Box* stop2_21809, Box* tunnels_21807, Box* stations_21808) { Globals& G = *now_; 
return ((((!truthy(({ const Value t40301 = near14_21805->v; ({ const Value t40302[] = {Value(function(w2431, "", 1, {Value(X_23400)}, 2))}; invoke(t40301, NM(56), SITE(25576), t40302, uint32_t(1)); }); })) && !f2580(Value(X_23400), tunnels_21807, stations_21808)) && !truthy(({ const Value t40303 = bridges_21806; ({ const Value t40304[] = {Value(function(w2432, "", 1, {Value(X_23400)}, 2))}; invoke(t40303, NM(56), SITE(25577), t40304, uint32_t(1)); }); }))) && !truthy(({ const Value t40306 = stop2_21809->v; !truthy(t40306) ? t40306 : Value(({ double t40305 = std::fabs((X_23400 - num(get(stop2_21809->v, NM(78), SITE(25578))))); less(Value(t40305), add(get(G.STOP_824, NM(131), SITE(25579)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t40307 = near14_21805->v; ({ const Value t40308[] = {Value(function(w2433, "", 1, {Value(X_23400)}, 2))}; invoke(t40307, NM(56), SITE(25580), t40308, uint32_t(1)); }); })));
}
// guards 66186
Value f2436(Value world_21663, Box* land2_21679, Box* X02_21796, Box* X12_21797, Value rail4_21895, Box* f3_21682, Box* dz_21674, Box* smear_21762, Box* PX_21697, Box* PY_21698, Box* c2_21661, Box* along4_21879, Box* L5_21718, Box* pale2_21756, Box* carX_21692, Box* s2_21684, Box* yh_21694, Box* H0_21691) { 
Value zf_23417 = Value(function(w2437, "zf", 1, {world_21663}, 2));
for (Walk t40368(({ const Value t40369 = get(land2_21679->v, NM(115), SITE(25615)); ({ const Value t40370[] = {Value((num(X02_21796->v) - 20.0)), add(X12_21797->v, Value(20.0)), Value((-1.0))}; invoke(t40369, NM(636), SITE(25616), t40370, uint32_t(3)); }); })); t40368.next();) { Value g_23420 = t40368.now();
if (truthy(get(g_23420, NM(57), SITE(25617)))) { (void)f2438(g_23420, zf_23417, X02_21796, X12_21797, f3_21682, dz_21674, smear_21762, PX_21697, PY_21698, world_21663, c2_21661, along4_21879, L5_21718, carX_21692, s2_21684, yh_21694, H0_21691);
 } else { (void)({ Value t40371 = get(g_23420, NM(126), SITE(25618)); Value t40372 = get(g_23420, NM(127), SITE(25619)); f2450(t40371, t40372, zf_23417, Value(0.75), Value(1.0), get(g_23420, NM(614), SITE(25620)), X02_21796, X12_21797, f3_21682, dz_21674, c2_21661, along4_21879, PX_21697, PY_21698, world_21663, L5_21718, pale2_21756, smear_21762, carX_21692, s2_21684, yh_21694, H0_21691); });
 }
}
return undefined;
}
// txt 66574
Value f2478(Value t_23671, Value x_23672, Value y_23673, Value col_23674, Value size2_23675, Value w2_23676, Box* c2_21661) { Globals& G = *now_; if (missing(size2_23675)) size2_23675 = Value(11.0); if (missing(w2_23676)) w2_23676 = Value(600.0); 
(void)({ Value t41140 = c2_21661->v; ({ const Value t41139 = ({ const Value t41138[] = {size2_23675, w2_23676}; call(G.F_31, undefined, t41138, uint32_t(2)); }); set(t41140, NM(26), t41139, SITE(26074)); t41139; }); });
(void)({ const Value t41141 = TX(11); set(c2_21661->v, NM(31), t41141, SITE(26075)); t41141; });
(void)({ const Value t41142 = col_23674; set(c2_21661->v, NM(27), t41142, SITE(26076)); t41142; });
(void)({ const Value t41143 = c2_21661->v; ({ const Value t41144[] = {t_23671, x_23672, y_23673}; invoke(t41143, NM(33), SITE(26077), t41144, uint32_t(3)); }); });
(void)({ const Value t41145 = TX(13); set(c2_21661->v, NM(31), t41145, SITE(26078)); t41145; });
return undefined;
}
Value w2478(const Call& c) { (void)c; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2478(c[0], c[1], c[2], c[3], c[4], c[5], c2_21661)); }
// function 63041
Value w2537(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24107 = c[0]; Value i_24108 = c[1]; 
return Value(Jmax(num(q2_24107), num(({ const Value t42133[] = {Value((num(get(i_24108, NM(76), SITE(26655))) - num(own9_21669->v))), Value(6.0), Value(60.0)}; call(G.ease_263, undefined, t42133, uint32_t(3)); }))));
}
// function 63580
Value w2592(const Call& c) { (void)c;     Value p_24283 = c[0]; Value q2_24284 = c[1]; 
return Value(({ Value t42408 = get(q2_24284, NM(139), SITE(26847)); (num(t42408) - num(get(p_24283, NM(139), SITE(26848)))); }));
}
// function 66077
Value w2621(const Call& c) { (void)c;   const Value RR__21887 = c.fn->held_()[0]; const Value st6_21664 = c.fn->held_()[1]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box11_21662 = c.fn->held_()[10]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_21663 = c.fn->held_()[12]; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1991(f2551(st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, c2_21661, box11_21662, right2_21696, world_21663, land2_21679, s2_21684, v_21671, vel_21670, f3_21682, k_21681, dz_21674, PX_21697, PY_21698, H0_21691, yh_21694, bot_21695, X02_21796, X12_21797, L5_21718, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, time_21676, sky3_21700, lamps4_21731, lampK_21728, glare2_21735, thick_21737, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, own9_21669, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, veh_21919, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, headlamp_21921, near14_21805, clearOf_21812, kit__21768), RR__21887);
}
// function 66880
Value w2633(const Call& c) { (void)c;   Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_24511 = c.fn->held_()[1]; const Value laneZ2_21914 = c.fn->held_()[2]; const Value world_21663 = c.fn->held_()[3]; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_21662 = c.fn->held_()[7]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_21726 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_21725 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_21724 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_21664 = c.fn->held_()[28]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_21690 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_21665 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_21705 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2488(o_24511, f2631(o_24511, world_21663), undefined, world_21663, f3_21682, dz_21674, PX_21697, box11_21662, right2_21696, PY_21698, vel_21670, headlamp_21921, glare2_21735, thick_21737, c2_21661, L5_21718, time_21676, own9_21669, mo_21668, veh_21919, carX_21692, s2_21684, yh_21694, H0_21691, need3_21726, bore2_21725, SOFT10_21721, onGround_21724, st6_21664, keep4_21772, big4_21765, turn7_21678, sunX_21703, view10_21699, along4_21879, inTunnel_21778, land2_21679, v_21671, k_21681, bot_21695, X02_21796, X12_21797, line10_21757, pale2_21756, white2_21712, here3_21689, here__21716, sky3_21700, lamps4_21731, lampK_21728, win3_21740, hour_21736, dew_21764, doy_21707, sunEl_21701, bare6_21709, autumn2_21708, snow2_21710, ra_21713, rb_21714, rt_21715, RG_21675, now4_21743, len3_21680, water5_21777, seaNow_21786, FARS2_21791, motor_21792, tone3_21761, across3_21837, airy2_21759, frost_21751, dry6_21752, ground7_21754, rock3_21755, smear_21762, ride6_21917, folk4_21872, lives_21868, herd_21876, animal_21874, stroll2_21873, looks_21871, dust2_21877, blinkOn_21878, near14_21805, clearOf_21812, kit__21768, eye5_21690, note2_21766, rests_21665, facing_21705, w_21666);
}
// rail 77729
Value f2897(Value K2_26246) { Globals& G = *now_; 
double z_26247 = 98.0; double m3_26249 = ({ Value t46250 = get(K2_26246, NM(202), SITE(29304)); (num(t46250) / num(add(Value(z_26247), get(K2_26246, NM(314), SITE(29305))))); }); Value xl_26250 = ({ const Value t46251 = K2_26246; ({ const Value t46252[] = {get(K2_26246, NM(78), SITE(29306)), Value(z_26247)}; invoke(t46251, NM(323), SITE(29307), t46252, uint32_t(2)); }); }); double Xa_26251 = ({ Value t46253 = get(K2_26246, NM(78), SITE(29308)); (num(t46253) - (((num(xl_26250) - num(get(get(K2_26246, NM(113), SITE(29309)), NM(7), SITE(29310)))) + 20.0) / m3_26249)); }); Value Xb_26252 = ({ Value t46254 = get(K2_26246, NM(78), SITE(29311)); add(t46254, Value(((num(add(get(K2_26246, NM(327), SITE(29312)), Value(20.0))) - num(xl_26250)) / m3_26249))); });
Value t_26253 = ({ const Value t46255 = get(K2_26246, NM(218), SITE(29313)); ({ const Value t46256[] = {Value(function(w2899, "", 1, {Value(Xa_26251), Xb_26252}, 2))}; invoke(t46255, NM(381), SITE(29314), t46256, uint32_t(1)); }); });
if ((!truthy(t_26253) || !truthy(f2898((num(({ Value t46257 = get(t_26253, NM(78), SITE(29315)); add(t46257, get(t_26253, NM(76), SITE(29316))); })) / 2.0), K2_26246)))) {
return undefined;
}
double a2_26254 = Jmax(Xa_26251, num(add(get(t_26253, NM(78), SITE(29317)), Value(260.0)))); double b_26255 = Jmin(num(Xb_26252), (num(get(t_26253, NM(76), SITE(29318))) - 260.0));
if ((b_26255 <= a2_26254)) {
return undefined;
}
Value hid_26256 = Value(function(w2900, "hid", 1, {K2_26246}, 2)); Value P15_26258 = f139(K2_26246, made(SHAPE(38), {({ const Value t46258 = K2_26246; ({ const Value t46259[] = {get(K2_26246, NM(78), SITE(29319)), Value(z_26247)}; invoke(t46258, NM(323), SITE(29320), t46259, uint32_t(2)); }); }), ({ const Value t46260 = K2_26246; ({ const Value t46261[] = {({ const Value t46262 = get(K2_26246, NM(150), SITE(29321)); ({ const Value t46263[] = {get(K2_26246, NM(78), SITE(29322))}; invoke(t46262, NM(42), SITE(29323), t46263, uint32_t(1)); }); }), Value(z_26247)}; invoke(t46260, NM(324), SITE(29324), t46261, uint32_t(2)); }); }), Value(m3_26249), ({ const Value t46264[] = {K2_26246, Value(z_26247)}; call(G.near23_2290, undefined, t46264, uint32_t(2)); }), ({ const Value t46265 = K2_26246; ({ const Value t46266[] = {get(K2_26246, NM(49), SITE(29325)), Value(0.5)}; invoke(t46265, NM(263), SITE(29326), t46266, uint32_t(2)); }); }), Value(function(w2903, "r", 0, {}, 2))}), undefined); Value q2_26259 = listed({Value(178.0), Value(176.0), Value(170.0)});
(void)({ hid_26256; undefined; });
double n3_26261 = std::ceil(((b_26255 - a2_26254) / 10.0)); Value l_26262 = ({ const Value t46267[] = {Value(n3_26261), Value(function(w2905, "", 1, {Value(a2_26254), Value(b_26255)}, 2))}; call(G.ring_2562, undefined, t46267, uint32_t(2)); });
{ double X_26272 = (std::ceil((a2_26254 / 32.0)) * 32.0);
for (; (X_26272 < b_26255); (void)(X_26272 = (X_26272 + 32.0))) {
(void)({ const Value t46269 = P15_26258; ({ const Value t46270[] = {listed({listed({Value((({ double t46271 = X_26272; (t46271 - num(get(K2_26246, NM(78), SITE(29327)))); }) - 0.55)), Value((f2904(Value(X_26272), K2_26246) - 2.0))}), listed({Value((({ double t46272 = X_26272; (t46272 - num(get(K2_26246, NM(78), SITE(29328)))); }) - 0.55)), Value((({ double t46273 = f2904(Value(X_26272), K2_26246); (t46273 + f2902(Value(X_26272), K2_26246)); }) - 1.2))}), listed({Value((({ double t46274 = X_26272; (t46274 - num(get(K2_26246, NM(78), SITE(29329)))); }) + 0.55)), Value((({ double t46275 = f2904(Value(X_26272), K2_26246); (t46275 + f2902(Value(X_26272), K2_26246)); }) - 1.2))}), listed({Value((({ double t46276 = X_26272; (t46276 - num(get(K2_26246, NM(78), SITE(29330)))); }) + 0.55)), Value((f2904(Value(X_26272), K2_26246) - 2.0))})}), q2_26259}; invoke(t46269, NM(275), SITE(29331), t46270, uint32_t(2)); }); });
} }
(void)({ const Value t46277 = P15_26258; ({ const Value t46278[] = {({ Arr* t46279 = array(2); spread(t46279, ({ const Value t46280 = l_26262; ({ const Value t46281[] = {Value(function(w2906, "", 1, {K2_26246}, 2))}; invoke(t46280, NM(16), SITE(29332), t46281, uint32_t(1)); }); })); spread(t46279, ({ const Value t46284 = ({ const Value t46283 = ({ const Value t46282 = l_26262; invoke(t46282, NM(232), SITE(29333), nullptr, uint32_t(0)); }); invoke(t46283, NM(222), SITE(29334), nullptr, uint32_t(0)); }); ({ const Value t46285[] = {Value(function(w2907, "", 1, {K2_26246}, 2))}; invoke(t46284, NM(16), SITE(29335), t46285, uint32_t(1)); }); })); Value{t46279}; }), q2_26259}; invoke(t46277, NM(275), SITE(29336), t46278, uint32_t(2)); }); });
for (Walk t46286(listed({listed({add(get(t_26253, NM(78), SITE(29337)), Value(260.0)), Value(1.0)}), listed({Value((num(get(t_26253, NM(76), SITE(29338))) - 260.0)), Value((-1.0))})})); t46286.next();) { const Value t46287 = listOf(t46286.now()); Value X_26275 = element(t46287, 0.0); Value d_26276 = element(t46287, 1.0);
if ((less(X_26275, Value((Xa_26251 - 30.0)), 1) && less(X_26275, add(Xb_26252, Value(30.0)), 0))) {
{
double x_26277 = ({ double t46288 = (num(X_26275) - num(get(K2_26246, NM(78), SITE(29339)))); (t46288 + (less(d_26276, Value(0.0), 1) ? (-4.0) : (-14.0))); }); double y_26278 = f2904(X_26275, K2_26246);
(void)({ const Value t46289 = P15_26258; ({ const Value t46290[] = {Value(x_26277), Value((y_26278 - 2.0)), Value(18.0), Value((f2902(X_26275, K2_26246) + 0.6)), listed({Value(196.0), Value(186.0), Value(170.0)})}; invoke(t46289, NM(113), SITE(29340), t46290, uint32_t(5)); }); });
(void)({ const Value t46291 = P15_26258; ({ const Value t46292[] = {Value((x_26277 - 1.0)), Value(((y_26278 + f2902(X_26275, K2_26246)) + 2.6)), Value(20.0), Value(0.5), listed({Value(150.0), Value(100.0), Value(84.0)})}; invoke(t46291, NM(113), SITE(29341), t46292, uint32_t(5)); }); });
(void)({ const Value t46293 = P15_26258; ({ const Value t46294[] = {listed({listed({listed({Value((x_26277 + 1.0)), Value(((y_26278 + f2902(X_26275, K2_26246)) - 1.6))}), listed({Value((x_26277 + 1.0)), Value(((y_26278 + f2902(X_26275, K2_26246)) + 2.8))})}), listed({listed({Value((x_26277 + 17.0)), Value(((y_26278 + f2902(X_26275, K2_26246)) - 1.6))}), listed({Value((x_26277 + 17.0)), Value(((y_26278 + f2902(X_26275, K2_26246)) + 2.8))})})}), get(P15_26258, NM(269), SITE(29342)), Value(1.2)}; invoke(t46293, NM(276), SITE(29343), t46294, uint32_t(3)); }); });
(void)({ const Value t46295 = P15_26258; ({ const Value t46296[] = {Value((x_26277 + 1.4)), Value((y_26278 + 1.0)), Value(5.0), Value(1.0), Value(3.2), Value(0.0), Value(2.2), Value(2.6), Value(7.0), made(SHAPE(505), {Value(0.8)})}; invoke(t46295, NM(284), SITE(29344), t46296, uint32_t(10)); }); });
}
}
}
double c2_26263 = (num(({ Value t46297 = get(t_26253, NM(78), SITE(29345)); add(t46297, get(t_26253, NM(76), SITE(29346))); })) / 2.0); double way4_26264 = (({ Value t46298 = get(t_26253, NM(76), SITE(29347)); (num(t46298) - num(get(t_26253, NM(78), SITE(29348)))); }) + 500.0);
for (Walk t46299(listed({listed({Value(1.0), Value(0.1)}), listed({Value((-1.0)), Value(0.62)})})); t46299.next();) { const Value t46300 = listOf(t46299.now()); Value dir_26279 = element(t46300, 0.0); Value ph_26280 = element(t46300, 1.0);
{
Value X_26281 = add(Value(c2_26263), ({ const Value t46301[] = {K2_26246, Value(way4_26264), Value(14.0), ph_26280, dir_26279}; call(G.run_472, undefined, t46301, uint32_t(5)); }));
if (((less(X_26281, Value((a2_26254 - 30.0)), 0) || less(X_26281, Value((b_26255 + 30.0)), 1)) || ({ double t46303 = std::fabs((num(X_26281) - c2_26263)); (t46303 > ((({ Value t46302 = get(t_26253, NM(76), SITE(29349)); (num(t46302) - num(get(t_26253, NM(78), SITE(29350)))); }) / 2.0) - 300.0)); }))) {
continue;
}
{ double e_26282 = 0.0;
for (; (e_26282 < 4.0); (e_26282 = (e_26282 + 1.0))) {
{
double x_26283 = ({ double t46305 = (num(X_26281) - num(get(K2_26246, NM(78), SITE(29351)))); (t46305 + ((e_26282 - 1.5) * 9.6)); }); double y_26284 = (({ double t46306 = f2904(X_26281, K2_26246); (t46306 + f2902(X_26281, K2_26246)); }) - 0.9); double w_26285 = 9.2;
(void)({ const Value t46307 = P15_26258; ({ const Value t46308[] = {listed({listed({Value((x_26283 - (w_26285 / 2.0))), Value(y_26284)}), listed({Value(((x_26283 - (w_26285 / 2.0)) - ((less(dir_26279, Value(0.0), 0) && !truthy(e_26282)) ? 1.6 : 0.0))), Value((y_26284 + 1.6))}), listed({Value((x_26283 - (w_26285 / 2.0))), Value((y_26284 + 3.7))}), listed({Value((x_26283 + (w_26285 / 2.0))), Value((y_26284 + 3.7))}), listed({Value(((x_26283 + (w_26285 / 2.0)) + ((less(dir_26279, Value(0.0), 1) && (e_26282 == 3.0)) ? 1.6 : 0.0))), Value((y_26284 + 1.6))}), listed({Value((x_26283 + (w_26285 / 2.0))), Value(y_26284)})}), listed({Value(226.0), Value(228.0), Value(230.0)})}; invoke(t46307, NM(275), SITE(29352), t46308, uint32_t(2)); }); });
(void)({ const Value t46309 = P15_26258; ({ const Value t46310[] = {Value(((x_26283 - (w_26285 / 2.0)) + 0.5)), Value((y_26284 + 1.7)), Value((w_26285 - 1.0)), Value(1.3), ({ const Value t46311 = K2_26246; ({ const Value t46312[] = {({ const Value t46313 = K2_26246; ({ const Value t46314[] = {({ const Value t46315 = get(K2_26246, NM(192), SITE(29353)); ({ const Value t46316[] = {listed({Value(60.0), Value(72.0), Value(82.0)})}; invoke(t46315, NM(297), SITE(29354), t46316, uint32_t(1)); }); }), G.WARM4_466, Value((0.85 * num(({ const Value t46317 = get(K2_26246, NM(192), SITE(29355)); ({ const Value t46318[] = {Value(0.3), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t46317, NM(132), SITE(29356), t46318, uint32_t(4)); }); }))))}; invoke(t46313, NM(264), SITE(29357), t46314, uint32_t(3)); }); })}; invoke(t46311, NM(263), SITE(29358), t46312, uint32_t(1)); }); }), Value(false)}; invoke(t46309, NM(113), SITE(29359), t46310, uint32_t(6)); }); });
(void)({ const Value t46319 = P15_26258; ({ const Value t46320[] = {Value((x_26283 - (w_26285 / 2.0))), Value((y_26284 + 0.7)), Value(w_26285), Value(0.5), listed({Value(70.0), Value(110.0), Value(170.0)}), Value(false)}; invoke(t46319, NM(113), SITE(29360), t46320, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 77735
Value w2901(const Call& c) { (void)c;   const Value X_26267 = c.fn->held_()[0];  Value q3_26268 = c[0]; 
return Value(((equal(get(q3_26268, NM(57), SITE(29370)), TX(204)) && less(get(q3_26268, NM(139), SITE(29371)), Value(100.0), 0)) && (std::fabs((num(get(q3_26268, NM(78), SITE(29372))) - num(X_26267))) < 50.0)));
}
// function 81824
Value w3039(const Call& c) { (void)c;     Value q2_27256 = c[0]; 
return Value((truthy(get(q2_27256, NM(1660), SITE(30603))) ? 1.0 : (truthy(get(q2_27256, NM(1661), SITE(30602))) ? 0.0 : 1.0)));
}
// function 84487
Value w3137(const Call& c) { (void)c;     Value __28155 = c[0]; Value e_28156 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_28156) * 3.3))}), listed({Value(20.0), Value((num(e_28156) * 3.3))})});
}
// function 92029
Value w3255(const Call& c) { (void)c;   const double a2_29224 = num(c.fn->held_()[0]); const double w_29225 = num(c.fn->held_()[1]);  Value __29241 = c[0]; Value e_29242 = c[1]; 
return Value(((a2_29224 - 0.5) + ((num(e_29242) * (w_29225 + 1.0)) / 4.0)));
}
// function 92673
Value w3285(const Call& c) { (void)c;   const double x_29560 = num(c.fn->held_()[0]);  Value __29561 = c[0]; Value e_29562 = c[1]; 
return listed({listed({Value(((x_29560 - 0.7) + (num(e_29562) * 0.35))), Value(0.1)}), listed({Value(((x_29560 - 0.7) + (num(e_29562) * 0.35))), Value(2.7)})});
}
// fronts12 92830
Value f3298(Value K2_29671) { Globals& G = *now_; 
Value t_29672 = ({ const Value t53554 = get(K2_29671, NM(218), SITE(33412)); ({ const Value t53555[] = {Value(function(w3299, "", 1, {K2_29671}, 2))}; invoke(t53554, NM(381), SITE(33413), t53555, uint32_t(1)); }); }); Value look7_29673 = ({ const Value t53559 = t_29672; !truthy(t53559) ? t53559 : get(get(({ const Value t53556 = get(K2_29671, NM(150), SITE(33414)); ({ const Value t53557[] = {Value((num(({ Value t53558 = get(t_29672, NM(78), SITE(33415)); add(t53558, get(t_29672, NM(76), SITE(33416))); })) / 2.0))}; invoke(t53556, NM(118), SITE(33417), t53557, uint32_t(1)); }); }), NM(121), SITE(33418)), NM(122), SITE(33419)); });
if (equal(look7_29673, TX(2223))) {
{
(void)f3185(K2_29671, 24.0, G.bayblock_7404, 0.95, G.ROOM7_3053);
(void)f3294(K2_29671, t_29672);
}
} else {
if (equal(look7_29673, TX(2224))) {
(void)f3185(K2_29671, 9.4, G.spanishhouse_7405, 0.95, G.ROOM7_3053);
} else {
if (equal(look7_29673, TX(2225))) {
(void)f3185(K2_29671, 9.0, G.callehouse_7406, 0.95, G.ROOM7_3053);
} else {
(void)({ const Value t53560 = G.view6_3002; ({ const Value t53561[] = {K2_29671}; invoke(t53560, NM(1479), SITE(33420), t53561, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w3298(const Call& c) { (void)c;  return Value(f3298(c[0])); }
// nebula 99278
Value f3567(Value sd_31425) { Globals& G = *now_; 
if (!equal(({ Value t57736; t57736 = ({ const Value t57737 = G.cloudy2_3271; if (t57737.none()) goto L57735; get(t57737, NM(1704), SITE(36100)); }); L57735: t57736; }), sd_31425)) {
{
(void)(G.cloudy2_3271 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_31429 = ({ const Value t57738 = global(NM(5), SITE(36101)); ({ const Value t57739[] = {TX(19)}; invoke(t57738, NM(41), SITE(36102), t57739, uint32_t(1)); }); });
(void)({ const double t57740 = G.NW_3272; set(el2_31429, NM(29), Value(t57740), SITE(36103)); t57740; });
(void)({ const double t57741 = G.NT_3274; set(el2_31429, NM(42), Value(t57741), SITE(36104)); t57741; });
Value g_31430 = ({ const Value t57742 = el2_31429; ({ const Value t57743[] = {TX(20)}; invoke(t57742, NM(43), SITE(36105), t57743, uint32_t(1)); }); }); Value im2_31431 = ({ Value t57745; t57745 = ({ const Value t57746 = g_31430; if (t57746.none()) goto L57744; const Value t57747 = get(t57746, NM(829), SITE(36106)); if (t57747.none()) goto L57744; ({ const Value t57748[] = {Value(G.NW_3272), Value(G.NT_3274)}; call(t57747, t57746, t57748, uint32_t(2)); }); }); L57744: t57745; });
if (!truthy(({ Value t57750; t57750 = ({ const Value t57751 = im2_31431; if (t57751.none()) goto L57749; get(t57751, NM(596), SITE(36107)); }); L57749: t57750; }))) {
return null;
}
(void)(G.cloudy2_3271 = made(SHAPE(572), {sd_31425, el2_31429, g_31430, im2_31431, Value(0.0)}));
}
}
Value q2_31426 = G.cloudy2_3271;
if (({ Value t57752 = get(q2_31426, NM(382), SITE(36108)); less(t57752, Value(G.NT_3274), 3); })) {
return get(q2_31426, NM(350), SITE(36109));
}
Value im_31428 = get(q2_31426, NM(1730), SITE(36110));
{ double n3_31441 = 0.0;
for (; ((n3_31441 < 6.0) && ({ Value t57758 = get(q2_31426, NM(382), SITE(36113)); less(t57758, Value(G.NT_3274), 0); })); (n3_31441 = (n3_31441 + 1.0)), ({ const Value t57753 = q2_31426; const Value t57755 = get(t57753, NM(382), SITE(36111)); const double t57756 = (num(t57755) + 1.0); set(t57753, NM(382), Value(t57756), SITE(36112)); t57756; })) {
{ double i_31442 = 0.0;
for (; ({ double t57760 = i_31442; (t57760 < G.NW_3272); }); (i_31442 = (i_31442 + 1.0))) {
{
Value j_31443 = get(q2_31426, NM(382), SITE(36114)); double x_31444 = ({ double t57762 = ({ double t57761 = i_31442; (t57761 / G.NW_3272); }); (t57762 * G.TAU50_3258); }); double y_31445 = (((num(j_31443) / G.NH_3273) - 0.5) * 2.0); double line10_31446 = ((y_31445 + 0.42) - (0.52 * std::sin((x_31444 + 1.0)))); double o_31447 = (({ double t57763 = (num(j_31443) * G.NW_3272); (t57763 + i_31442); }) * 4.0);
if ((std::fabs(line10_31446) > 0.75)) {
{
(void)({ const double t57764 = 0.0; put(get(im_31428, NM(596), SITE(36115)), Value((o_31447 + 3.0)), Value(t57764)); t57764; });
continue;
}
}
double f1_31448 = f3568(3300.0, (x_31444 * 1.4), (y_31445 * 2.4), sd_31425); double f22_31449 = f3568(3330.0, ((x_31444 * 2.0) + 2.0), (y_31445 * 3.0), sd_31425); double w_31450 = (line10_31446 + (0.07 * f1_31448)); double band7_31451 = ((0.62 * std::exp((-Jpow((w_31450 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line10_31446 / 0.3), 2.0))))); double core2_31452 = (std::exp((-Jpow((w_31450 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_31444 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_31453 = (num(({ const Value t57765[] = {Value((f22_31449 + (0.3 * f1_31448))), Value((-0.2)), Value(0.35)}; call(G.ease_263, undefined, t57765, uint32_t(3)); })) * std::exp((-Jpow(((line10_31446 - (0.06 * f22_31449)) / 0.07), 2.0)))); double k_31454 = (((band7_31451 + (0.45 * core2_31452)) * ({ double t57768 = (0.22 + (0.55 * num(({ const Value t57766[] = {Value(f1_31448), Value((-0.5)), Value(0.6)}; call(G.ease_263, undefined, t57766, uint32_t(3)); })))); (t57768 + (0.5 * num(({ const Value t57767[] = {Value(f22_31449), Value((-0.1)), Value(0.6)}; call(G.ease_263, undefined, t57767, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_31453)));
(void)({ const double t57769 = 150.0; put(get(im_31428, NM(596), SITE(36116)), Value(o_31447), Value(t57769)); t57769; });
(void)({ const double t57770 = (152.0 - (6.0 * core2_31452)); put(get(im_31428, NM(596), SITE(36117)), Value((o_31447 + 1.0)), Value(t57770)); t57770; });
(void)({ const double t57771 = (170.0 - (40.0 * core2_31452)); put(get(im_31428, NM(596), SITE(36118)), Value((o_31447 + 2.0)), Value(t57771)); t57771; });
(void)({ const double t57772 = (215.0 * (1.0 - std::exp(((-1.3) * k_31454)))); put(get(im_31428, NM(596), SITE(36119)), Value((o_31447 + 3.0)), Value(t57772)); t57772; });
}
} }
} }
if (({ Value t57773 = get(q2_31426, NM(382), SITE(36120)); less(t57773, Value(G.NT_3274), 3); })) {
(void)({ const Value t57774 = get(q2_31426, NM(266), SITE(36121)); ({ const Value t57775[] = {im_31428, Value(0.0), Value(0.0)}; invoke(t57774, NM(602), SITE(36122), t57775, uint32_t(3)); }); });
}
return null;
}
// lockAir 100147
Value f3611(Value K2_31863) { Globals& G = *now_; 
for (Walk t58688(({ const Value t58689[] = {K2_31863}; call(G.seen_3293, undefined, t58689, uint32_t(1)); })); t58688.next();) { Value q2_31864 = t58688.now();
{
Value S37_31865 = ({ const Value t58690[] = {get(K2_31863, NM(150), SITE(36647)), q2_31864}; call(G.lockState_3129, undefined, t58690, uint32_t(2)); }); const Value t58691 = K2_31863; needObject(t58691); Value f3_31866 = get(t58691, NM(202), SITE(36648)); Value dz_31867 = get(t58691, NM(314), SITE(36649)); Value time_31868 = get(t58691, NM(154), SITE(36650)); Value PX_31869 = get(t58691, NM(323), SITE(36651)); Value PY_31870 = get(t58691, NM(324), SITE(36652)); Value c2_31871 = get(t58691, NM(160), SITE(36653));
{ double i_31874 = 0.0;
for (; ({ double t58693 = i_31874; less(Value(t58693), get(q2_31864, NM(1692), SITE(36654)), 0); }); (i_31874 = (i_31874 + 1.0))) {
{
double d_31875 = std::fabs(num(({ Value t58694 = get(S37_31865, NM(248), SITE(36655)); element(t58694, i_31874); }))); Value p_31876 = ({ Value t58695 = get(S37_31865, NM(254), SITE(36656)); element(t58695, i_31874); }); double a2_31877 = ({ Value t58698 = ({ const Value t58696[] = {Value((d_31875 / 0.12))}; call(G.clamp4_260, undefined, t58696, uint32_t(1)); }); (num(t58698) * num(({ const Value t58697[] = {p_31876, Value(0.01), Value(0.12)}; call(G.ease_263, undefined, t58697, uint32_t(3)); }))); }); Value w_31878 = (truthy(get(q2_31864, NM(115), SITE(36658))) ? Value(0.0) : ({ Value t58699 = get(S37_31865, NM(1698), SITE(36657)); element(t58699, i_31874); }));
if (((a2_31877 < 0.03) && less(w_31878, Value(0.03), 0))) {
continue;
}
{ double X_31879 = (std::ceil(((({ Value t58702 = ({ Value t58701 = get(q2_31864, NM(1691), SITE(36659)); element(t58701, i_31874); }); Jmax(num(t58702), num(get(K2_31863, NM(148), SITE(36660)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t58705 = X_31879; (t58705 < (({ Value t58704 = ({ Value t58703 = get(q2_31864, NM(1691), SITE(36661)); element(t58703, (i_31874 + 1.0)); }); Jmin(num(t58704), num(get(K2_31863, NM(149), SITE(36662)))); }) + 2.0)); }); (void)(X_31879 = (X_31879 + 6.0))) {
{
if ((({ double t58707 = X_31879; less(Value(t58707), add(({ Value t58706 = get(q2_31864, NM(1691), SITE(36663)); element(t58706, i_31874); }), Value(2.0)), 0); }) || ({ double t58709 = X_31879; (t58709 > (num(({ Value t58708 = get(q2_31864, NM(1691), SITE(36664)); element(t58708, (i_31874 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_31880 = 0.0;
for (; (e_31880 < 3.0); (e_31880 = (e_31880 + 1.0))) {
{
Value u_31881 = ({ double t58712 = (truthy(get(q2_31864, NM(115), SITE(36665))) ? 0.42 : 1.3); double t58713 = e_31880; f61(time_31868, t58712, t58713, Value(3.0), ({ const Value t58711[] = {Value(X_31879), Value(3.0)}; call(G.hash_264, undefined, t58711, uint32_t(2)); })); }); double z_31882 = (36.5 - (6.0 * Jmod(num(({ double t58715 = e_31880; add(Value(t58715), ({ const Value t58714[] = {Value(X_31879), Value(5.0)}; call(G.hash_264, undefined, t58714, uint32_t(2)); })); })), 1.0))); double m3_31883 = (num(f3_31866) / num(add(Value(z_31882), dz_31867))); bool top3_31884 = (double(i32((X_31879 / 6.0)) & i32(1.0)) == 0.0); double h4_31885 = (top3_31884 ? ({ double t58716 = (G.H3_3281 - 0.3); (t58716 - (2.6 * num(u_31881))); }) : (0.2 + (1.8 * num(u_31881))));
(void)({ const Value t58717[] = {K2_31863, ({ const Value t58718[] = {Value(({ double t58720 = X_31879; (t58720 + (((num(({ const Value t58719[] = {Value(X_31879), Value(e_31880)}; call(G.hash_264, undefined, t58719, uint32_t(2)); })) - 0.5) * 3.0) * num(u_31881))); })), Value(z_31882)}; call(PX_31869, undefined, t58718, uint32_t(2)); }), ({ const Value t58721[] = {add(f3612(Value(X_31879), K2_31863), Value(h4_31885)), Value(z_31882)}; call(PY_31870, undefined, t58721, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_31881))) * m3_31883)), (truthy(get(q2_31864, NM(115), SITE(36666))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t58722 = (truthy(get(q2_31864, NM(115), SITE(36667))) ? (0.34 * a2_31877) : (0.42 * num(w_31878))); (t58722 * std::sin((M_PI * Jmin(1.0, ((num(u_31881) * 1.1) + 0.08))))); }))}; call(G.glow3_2708, undefined, t58717, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_31864, NM(115), SITE(36668)))) {
{ double k_31886 = 0.0;
for (; ({ double t58724 = k_31886; less(Value(t58724), lengthOf(get(q2_31864, NM(1691), SITE(36669)), SITE(36670)), 0); }); (k_31886 = (k_31886 + 1.0))) {
{
Value l_31887 = (truthy(k_31886) ? ({ Value t58725 = get(S37_31865, NM(254), SITE(36671)); element(t58725, (k_31886 - 1.0)); }) : Value((less(get(q2_31864, NM(115), SITE(36672)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_31888 = (({ double t58727 = k_31886; less(Value(t58727), get(q2_31864, NM(1692), SITE(36675)), 0); }) ? ({ Value t58726 = get(S37_31865, NM(254), SITE(36673)); element(t58726, k_31886); }) : Value((less(get(q2_31864, NM(115), SITE(36674)), Value(0.0), 1) ? 1.0 : 0.0))); double g_31889 = ({ double t58731 = ({ double t58729 = (num(l_31887) - num(r_31888)); (t58729 * Jmin(1.0, (num(({ Value t58728 = get(S37_31865, NM(143), SITE(36676)); element(t58728, k_31886); })) * 4.0))); }); (t58731 * (less(({ Value t58730 = get(S37_31865, NM(143), SITE(36677)); element(t58730, k_31886); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_31889) < 0.03)) {
continue;
}
Value X_31890 = ({ Value t58732 = get(q2_31864, NM(1691), SITE(36678)); element(t58732, k_31886); }); double dir_31891 = Jsign(g_31889);
if ((less(X_31890, Value((num(get(K2_31863, NM(148), SITE(36679))) - 12.0)), 0) || less(X_31890, add(get(K2_31863, NM(149), SITE(36680)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t58733 = c2_31871; invoke(t58733, NM(180), SITE(36681), nullptr, uint32_t(0)); });
{ double e_31892 = 0.0;
for (; (e_31892 < 14.0); (e_31892 = (e_31892 + 1.0))) {
{
const Value t58735 = listOf(f62(time_31868, Value(2.2), Value(e_31892), Value(29.0))); Value u_31893 = element(t58735, 0.0); Value r4_31894 = element(t58735, 1.0); double z_31895 = (29.0 + (8.0 * num(({ const Value t58736[] = {Value(e_31892), Value(7.0)}; call(G.hash_264, undefined, t58736, uint32_t(2)); })))); double h4_31896 = (0.3 + (4.0 * num(({ const Value t58737[] = {Value(1.0)}; call(r4_31894, undefined, t58737, uint32_t(1)); })))); Value x_31897 = add(X_31890, Value((dir_31891 * ((12.0 * num(u_31893)) - 3.0)))); double L5_31898 = (1.6 + (2.0 * num(({ const Value t58738[] = {Value(2.0)}; call(r4_31894, undefined, t58738, uint32_t(1)); }))));
(void)({ const Value t58739 = c2_31871; ({ const Value t58740[] = {({ const Value t58741[] = {x_31897, Value(z_31895)}; call(PX_31869, undefined, t58741, uint32_t(2)); }), ({ const Value t58742[] = {add(f3612(X_31890, K2_31863), Value(h4_31896)), Value(z_31895)}; call(PY_31870, undefined, t58742, uint32_t(2)); })}; invoke(t58739, NM(187), SITE(36682), t58740, uint32_t(2)); }); });
(void)({ const Value t58743 = c2_31871; ({ const Value t58744[] = {({ const Value t58745[] = {add(x_31897, Value((dir_31891 * L5_31898))), Value(z_31895)}; call(PX_31869, undefined, t58745, uint32_t(2)); }), ({ const Value t58746[] = {add(f3612(X_31890, K2_31863), Value(h4_31896)), Value(z_31895)}; call(PY_31870, undefined, t58746, uint32_t(2)); })}; invoke(t58743, NM(186), SITE(36683), t58744, uint32_t(2)); }); });
}
} }
(void)({ const Value t58750 = ({ const Value t58747 = K2_31863; ({ const Value t58748[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t58749[] = {Value((std::fabs(g_31889) * 3.0))}; call(G.clamp4_260, undefined, t58749, uint32_t(1)); }))))}; invoke(t58747, NM(263), SITE(36684), t58748, uint32_t(2)); }); }); set(c2_31871, NM(179), t58750, SITE(36685)); t58750; });
(void)({ const double t58751 = 1.2; set(c2_31871, NM(183), Value(t58751), SITE(36686)); t58751; });
(void)({ const Value t58752 = c2_31871; invoke(t58752, NM(184), SITE(36687), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// h4 102976
Value f3698(double q2_32536, Value sd_32504, Box* i_32517, Value n3_32485) { Globals& G = *now_; 
return ({ const Value t60121[] = {sd_32504, Value((3400.0 + q2_32536)), i_32517->v, n3_32485}; call(G.hash_264, undefined, t60121, uint32_t(4)); });
}
// run9 103047
Value f3704(Value f3_32588, Value N9_32554, Value ok2_32572) { 
Value l_32589 = Value(array());
{ double i_32590 = 0.0;
for (; less(Value(i_32590), N9_32554, 2); (i_32590 = (i_32590 + 1.0))) {
{
if ((less(Value(i_32590), N9_32554, 0) && less(element(ok2_32572, i_32590), Value(0.5), 1))) {
(void)({ const Value t60215 = l_32589; ({ const Value t60216[] = {Value(i_32590)}; invoke(t60215, NM(2), SITE(37603), t60216, uint32_t(1)); }); });
} else {
{
if (less(lengthOf(l_32589, SITE(37604)), Value(2.0), 1)) {
(void)({ const Value t60217[] = {l_32589}; call(f3_32588, undefined, t60217, uint32_t(1)); });
}
(void)(l_32589 = Value(array()));
}
}
}
} }
return undefined;
}
// r 104172
Value f3821(double n3_33435, double s2_33429) { Globals& G = *now_; 
return ({ const Value t62295[] = {Value(s2_33429), Value(n3_33435), Value(71.0)}; call(G.hash_264, undefined, t62295, uint32_t(3)); });
}
// plaza 105010
Value f3889(Value K2_33914, Value i_33915, Value T6_33916) { Globals& G = *now_; 
Value P15_33917 = ({ const Value t63511[] = {K2_33914, T6_33916}; call(G.at9_3543, undefined, t63511, uint32_t(2)); }); Value f3_33918 = ({ const Value t63512[] = {K2_33914}; call(G.near6_2704, undefined, t63512, uint32_t(1)); }); const Value t63513 = K2_33914; needObject(t63513); Value L5_33919 = get(t63513, NM(192), SITE(39222)); Value s2_33920 = get(i_33915, NM(137), SITE(39223));
(void)({ const Value t63514 = P15_33917; ({ const Value t63515[] = {Value((-22.0)), Value(0.0), Value(44.0), Value(0.5), ({ const Value t63516[] = {listed({Value(190.0), Value(188.0), Value(182.0)})}; call(f3_33918, undefined, t63516, uint32_t(1)); })}; invoke(t63514, NM(113), SITE(39224), t63515, uint32_t(5)); }); });
(void)({ const Value t63517 = P15_33917; ({ const Value t63518[] = {Value((-15.0)), Value(0.5), Value(30.0), Value(9.0), ({ const Value t63519 = K2_33914; ({ const Value t63520[] = {({ const Value t63521 = K2_33914; ({ const Value t63522[] = {({ const Value t63523 = K2_33914; ({ const Value t63524[] = {({ const Value t63525 = L5_33919; ({ const Value t63526[] = {listed({Value(110.0), Value(130.0), Value(146.0)})}; invoke(t63525, NM(297), SITE(39225), t63526, uint32_t(1)); }); }), get(L5_33919, NM(303), SITE(39226)), Value(0.35)}; invoke(t63523, NM(264), SITE(39227), t63524, uint32_t(3)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.6 * num(({ const Value t63527[] = {K2_33914}; call(G.eve3_3436, undefined, t63527, uint32_t(1)); }))))}; invoke(t63521, NM(264), SITE(39228), t63522, uint32_t(3)); }); })}; invoke(t63519, NM(263), SITE(39229), t63520, uint32_t(1)); }); })}; invoke(t63517, NM(113), SITE(39230), t63518, uint32_t(5)); }); });
(void)({ const Value t63528 = P15_33917; ({ const Value t63529[] = {({ const Value t63530 = global(NM(175), SITE(39231)); ({ const Value t63531[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w3890, "", 2, {}, 2))}; invoke(t63530, NM(131), SITE(39232), t63531, uint32_t(2)); }); }), ({ const Value t63532[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(f3_33918, undefined, t63532, uint32_t(1)); }), Value(1.2)}; invoke(t63528, NM(276), SITE(39233), t63529, uint32_t(3)); }); });
(void)({ const Value t63533 = P15_33917; ({ const Value t63534[] = {Value((-17.0)), Value(9.4), Value(34.0), Value(0.7), ({ const Value t63535[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33918, undefined, t63535, uint32_t(1)); })}; invoke(t63533, NM(113), SITE(39234), t63534, uint32_t(5)); }); });
(void)({ const Value t63536 = P15_33917; ({ const Value t63537[] = {Value((-3.0)), Value(0.5), Value(6.0), Value(3.0), ({ const Value t63538 = K2_33914; ({ const Value t63539[] = {({ const Value t63540 = K2_33914; ({ const Value t63541[] = {({ const Value t63542 = L5_33919; ({ const Value t63543[] = {listed({Value(90.0), Value(100.0), Value(110.0)})}; invoke(t63542, NM(297), SITE(39235), t63543, uint32_t(1)); }); }), listed({Value(255.0), Value(244.0), Value(224.0)}), Value((0.4 + (0.5 * num(({ const Value t63544[] = {K2_33914}; call(G.eve3_3436, undefined, t63544, uint32_t(1)); })))))}; invoke(t63540, NM(264), SITE(39236), t63541, uint32_t(3)); }); })}; invoke(t63538, NM(263), SITE(39237), t63539, uint32_t(1)); }); })}; invoke(t63536, NM(113), SITE(39238), t63537, uint32_t(5)); }); });
const Value t63545 = K2_33914; needObject(t63545); Value c2_33921 = get(t63545, NM(160), SITE(39239));
(void)({ const double t63546 = Jmax(2.0, (0.55 * num(get(P15_33917, NM(265), SITE(39240))))); set(c2_33921, NM(183), Value(t63546), SITE(39241)); t63546; });
(void)({ const Value t63548 = ({ const Value t63547[] = {listed({Value(186.0), Value(62.0), Value(50.0)})}; call(f3_33918, undefined, t63547, uint32_t(1)); }); set(c2_33921, NM(179), t63548, SITE(39242)); t63548; });
(void)({ const Value t63549 = c2_33921; invoke(t63549, NM(180), SITE(39243), nullptr, uint32_t(0)); });
(void)({ const Value t63550 = c2_33921; ({ const Value t63551[] = {({ const Value t63552 = P15_33917; ({ const Value t63553[] = {Value((-9.6))}; invoke(t63552, NM(114), SITE(39244), t63553, uint32_t(1)); }); }), ({ const Value t63554 = P15_33917; ({ const Value t63555[] = {Value(2.9)}; invoke(t63554, NM(271), SITE(39245), t63555, uint32_t(1)); }); }), Value((2.3 * num(get(P15_33917, NM(265), SITE(39246))))), Value((2.4 * num(get(P15_33917, NM(265), SITE(39247))))), Value(0.5), Value(0.0), Value(G.TAU54_3415)}; invoke(t63550, NM(181), SITE(39248), t63551, uint32_t(7)); }); });
(void)({ const Value t63556 = c2_33921; invoke(t63556, NM(184), SITE(39249), nullptr, uint32_t(0)); });
(void)({ const double t63557 = 0.9; set(c2_33921, NM(183), Value(t63557), SITE(39250)); t63557; });
(void)({ const Value t63558[] = {K2_33914, P15_33917, listed({listed({Value((-19.5)), Value(8.0), TX(2392)}), listed({Value(9.6), Value(7.0), TX(2392)}), listed({Value(14.4), Value(8.4), TX(2392)}), listed({Value(19.6), Value(7.4), TX(2378)})}), s2_33920}; call(G.trees_3548, undefined, t63558, uint32_t(4)); });
for (Walk t63559(listed({Value((-19.5)), Value(9.6), Value(14.4), Value(19.6)})); t63559.next();) { Value a2_33925 = t63559.now();
(void)({ const Value t63560 = P15_33917; ({ const Value t63561[] = {Value((num(a2_33925) - 1.1)), Value(0.4), Value(2.2), Value(0.7), ({ const Value t63562[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(f3_33918, undefined, t63562, uint32_t(1)); })}; invoke(t63560, NM(113), SITE(39251), t63561, uint32_t(5)); }); });
}
Value t_33922 = ({ const Value t63563[] = {K2_33914}; call(G.hourOf_3425, undefined, t63563, uint32_t(1)); });
if ((less(t_33922, Value(7.0), 1) && less(t_33922, Value(21.0), 0))) {
(void)({ const Value t63564[] = {K2_33914, add(get(i_33915, NM(78), SITE(39252)), Value(4.0)), Value((num(get(i_33915, NM(139), SITE(39253))) - 0.6)), Value((4.0 + ((less(t_33922, Value(11.5), 1) && less(t_33922, Value(13.5), 0)) ? 4.0 : 0.0))), s2_33920, Value(26.0), made(SHAPE(625), {TX(2435)})}; call(G.crowd3_3545, undefined, t63564, uint32_t(7)); });
}
return undefined;
}
Value w3889(const Call& c) { (void)c;  return Value(f3889(c[0], c[1], c[2])); }
// f3 107728
Value f3953(Value q2_34474, double d_34475, Value K2_34458) { Globals& G = *now_; if (missing(d_34475)) d_34475 = 0.3; 
return ({ const Value t65233 = K2_34458; ({ const Value t65234[] = {({ const Value t65235 = K2_34458; ({ const Value t65236[] = {({ const Value t65237 = get(K2_34458, NM(192), SITE(40095)); ({ const Value t65238[] = {q2_34474}; invoke(t65237, NM(297), SITE(40096), t65238, uint32_t(1)); }); }), G.BLACK21_3419, Value(d_34475)}; invoke(t65235, NM(264), SITE(40097), t65236, uint32_t(3)); }); })}; invoke(t65233, NM(263), SITE(40098), t65234, uint32_t(1)); }); });
}
// h4 109643
Value f3966(double q3_34602, Value sd_34593, bool asia2_34591, Box* i_34594, double k_34592, Value n3_34585) { Globals& G = *now_; 
return ({ const Value t65381[] = {sd_34593, Value(((asia2_34591 ? 1400.0 : 3400.0) + q3_34602)), add(i_34594->v, Value(k_34592)), n3_34585}; call(G.hash_264, undefined, t65381, uint32_t(4)); });
}
// function 109698
Value w3977(const Call& c) { (void)c;     Value q2_34665 = c[0]; 
return ({ const Value t65481 = ({ const Value t65480 = ({ const Value t65479 = get(q2_34665, NM(1659), SITE(40185)); truthy(t65479) ? t65479 : get(q2_34665, NM(1658), SITE(40186)); }); truthy(t65480) ? t65480 : get(q2_34665, NM(1371), SITE(40187)); }); truthy(t65481) ? t65481 : Value(0.0); });
}
// function 110280
Value w4068(const Call& c) { (void)c;   const Value X_35485 = c.fn->held_()[0]; const Value z_35484 = c.fn->held_()[1]; const Value side8_35481 = c.fn->held_()[2]; const Value sc_35455 = c.fn->held_()[3]; const Value out10_35457 = c.fn->held_()[4];  Value e_35497 = c[0]; 
return f4067(add(X_35485, e_35497), z_35484, side8_35481, sc_35455, out10_35457);
}
// function 110297
Value w4073(const Call& c) { (void)c;     Value t_35507 = c[0]; 
return get(t_35507, NM(203), SITE(40897));
}
// away3 110326
bool f4081(double X_35548, Value gone2_35546, double G21_35527) { 
return (std::fabs((X_35548 - num(gone2_35546))) < (G21_35527 * 1.2));
}
// wide4 110495
Value f4091(Value A3_35678, Value N9_35590) { 
return ({ const Value t67104 = A3_35678; ({ const Value t67105[] = {Value(function(w4092, "", 2, {A3_35678, N9_35590}, 2))}; invoke(t67104, NM(16), SITE(41210), t67105, uint32_t(1)); }); });
}
// ringP 112022
Value f4232(double i_36461, Value k_36462, Value A3_36403, double am_36410, double half6_36409) { 
const Value t68393 = listOf(element(A3_36403, i_36461)); Value x_36463 = element(t68393, 0.0); Value y_36464 = element(t68393, 1.0); double dx_36465 = (num(x_36463) - am_36410); double dy_36466 = Jmax(0.0, (num(y_36464) - 2.75)); double n3_36467 = ({ const double t68394 = Jhypot((dx_36465 / half6_36409), (dy_36466 / 2.95)); truthy(t68394) ? t68394 : 1.0; }); double nx_36468 = ((dx_36465 / half6_36409) / n3_36467); double ny_36469 = ((dy_36466 / 2.95) / n3_36467); double g_36470 = ({ const double t68395 = Jhypot(nx_36468, ny_36469); truthy(t68395) ? t68395 : 1.0; });
return listed({add(x_36463, Value(((nx_36468 / g_36470) * num(k_36462)))), add(y_36464, Value(((ny_36469 / g_36470) * num(k_36462))))});
}
// function 112246
Value w4263(const Call& c) { (void)c;     Value u_36729 = c[0]; 
return Value((1.0 - num(u_36729)));
}
// function 112447
Value w4283(const Call& c) { (void)c;   const Value t_36923 = c.fn->held_()[0];  Value v_36924 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_36924) - 1.0) * num(t_36923)))));
}
// ground3 112832
Value f4326(Value sc_37302, Value L5_37303, Value i_37304, Value at18_37305, Value out10_37306) { Globals& G = *now_; 
Value T6_37307 = ({ const Value t69504[] = {sc_37302, L5_37303, at18_37305, out10_37306}; call(G.tools_3910, undefined, t69504, uint32_t(4)); }); const Value t69505 = T6_37307; needObject(t69505); Value a2_37308 = get(t69505, NM(126), SITE(42729)); Value flat12_37309 = get(t69505, NM(582), SITE(42730)); Value box11_37310 = get(t69505, NM(113), SITE(42731)); Value S03_37311 = get(out10_37306, NM(78), SITE(42732)); Value S110_37312 = ({ Value t69506 = get(out10_37306, NM(78), SITE(42733)); add(t69506, get(out10_37306, NM(59), SITE(42734))); }); bool fuel2_37313 = equal(get(i_37304, NM(57), SITE(42735)), TX(41)); bool seen2_37316 = less(get(sc_37302, NM(358), SITE(42736)), Value(0.3), 0);
Value C7_37319 = get(({ const Value t69507 = sc_37302; ({ const Value t69508[] = {get(i_37304, NM(78), SITE(42737)), Value(36.0), ({ const Value t69509 = sc_37302; ({ const Value t69510[] = {get(i_37304, NM(78), SITE(42738)), Value(36.0)}; invoke(t69509, NM(327), SITE(42739), t69510, uint32_t(2)); }); }), Value(1.0)}; invoke(t69507, NM(1769), SITE(42740), t69508, uint32_t(4)); }); }), NM(160), SITE(42741));
Value was_37320 = null;
{ double s2_37337 = Jmax(num(S03_37311), ({ Value t69512 = get(i_37304, NM(78), SITE(42742)); (num(t69512) - num(get(G.STOP_824, NM(131), SITE(42743)))); })); double e_37338 = Jmin(num(S110_37312), num(({ Value t69513 = get(i_37304, NM(78), SITE(42744)); add(t69513, get(G.STOP_824, NM(131), SITE(42745))); })));
for (; (s2_37337 <= e_37338); (void)(s2_37337 = ((s2_37337 < e_37338) ? Jmin((s2_37337 + 5.0), e_37338) : (e_37338 + 1.0)))) {
{
Value v_37339 = f4330(s2_37337, i_37304, sc_37302, out10_37306); bool on13_37340 = (({ Value t69514 = element(v_37339, 1.0); (num(t69514) - num(element(v_37339, 0.0))); }) > 0.5);
if (truthy(({ const Value t69516 = was_37320; !truthy(t69516) ? t69516 : ({ const bool t69515 = on13_37340; t69515 ? Value(t69515) : get(was_37320, NM(132), SITE(42746)); }); }))) {
{
const Value t69517 = listOf(get(was_37320, NM(188), SITE(42747))); Value x02_37341 = element(t69517, 0.0); Value y02_37342 = element(t69517, 1.0); const Value t69518 = listOf(v_37339); Value x12_37343 = element(t69518, 0.0); Value y12_37344 = element(t69518, 1.0); Value g_37345 = ({ const Value t69519 = sc_37302; ({ const Value t69520[] = {listed({Value((num(element(C7_37319, 0.0)) * 0.95)), Value((num(element(C7_37319, 1.0)) * 0.95)), Value((num(element(C7_37319, 2.0)) * 0.95))})}; invoke(t69519, NM(310), SITE(42748), t69520, uint32_t(1)); }); }); double h4_37346 = 0.13;
(void)({ const Value t69521 = L5_37303; ({ const Value t69522[] = {({ const Value t69523[] = {get(was_37320, NM(78), SITE(42749)), x02_37341, Value(h4_37346)}; call(a2_37308, undefined, t69523, uint32_t(3)); }), ({ const Value t69524[] = {get(was_37320, NM(78), SITE(42750)), y02_37342, Value(h4_37346)}; call(a2_37308, undefined, t69524, uint32_t(3)); }), ({ const Value t69525[] = {Value(s2_37337), y12_37344, Value(h4_37346)}; call(a2_37308, undefined, t69525, uint32_t(3)); }), ({ const Value t69526[] = {Value(s2_37337), x12_37343, Value(h4_37346)}; call(a2_37308, undefined, t69526, uint32_t(3)); }), g_37345, Value(0.0), listed({Value((({ Value t69527 = get(was_37320, NM(78), SITE(42751)); (num(t69527) - num(get(i_37304, NM(78), SITE(42752)))); }) + 500.0)), add(Value(30.0), x02_37341)}), listed({Value((({ Value t69528 = get(was_37320, NM(78), SITE(42753)); (num(t69528) - num(get(i_37304, NM(78), SITE(42754)))); }) + 500.0)), add(Value(30.0), y02_37342)}), listed({Value((({ double t69529 = s2_37337; (t69529 - num(get(i_37304, NM(78), SITE(42755)))); }) + 500.0)), add(Value(30.0), y12_37344)}), listed({Value((({ double t69530 = s2_37337; (t69530 - num(get(i_37304, NM(78), SITE(42756)))); }) + 500.0)), add(Value(30.0), x12_37343)})}; invoke(t69521, NM(1437), SITE(42757), t69522, uint32_t(10)); }); });
for (Walk t69531(listed({listed({x02_37341, x12_37343, Value(1.0)}), listed({y02_37342, y12_37344, Value((-1.0))})})); t69531.next();) { const Value t69532 = listOf(t69531.now()); Value p_37347 = element(t69532, 0.0); Value q2_37348 = element(t69532, 1.0); Value e2_37349 = element(t69532, 2.0);
{
(void)({ const Value t69533 = L5_37303; ({ const Value t69534[] = {({ const Value t69535[] = {get(was_37320, NM(78), SITE(42758)), p_37347, Value(0.0)}; call(a2_37308, undefined, t69535, uint32_t(3)); }), ({ const Value t69536[] = {Value(s2_37337), q2_37348, Value(0.0)}; call(a2_37308, undefined, t69536, uint32_t(3)); }), ({ const Value t69537[] = {Value(s2_37337), q2_37348, Value((h4_37346 + 0.01))}; call(a2_37308, undefined, t69537, uint32_t(3)); }), ({ const Value t69538[] = {get(was_37320, NM(78), SITE(42759)), p_37347, Value((h4_37346 + 0.01))}; call(a2_37308, undefined, t69538, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3896, 0.0)) * 0.8)), Value((num(element(G.KERB4_3896, 1.0)) * 0.8)), Value((num(element(G.KERB4_3896, 2.0)) * 0.8))}), Value(3.0)}; invoke(t69533, NM(1437), SITE(42760), t69534, uint32_t(6)); }); });
(void)({ const Value t69539 = L5_37303; ({ const Value t69540[] = {({ const Value t69541[] = {get(was_37320, NM(78), SITE(42761)), p_37347, Value((h4_37346 + 0.012))}; call(a2_37308, undefined, t69541, uint32_t(3)); }), ({ const Value t69542[] = {get(was_37320, NM(78), SITE(42762)), add(p_37347, Value((num(e2_37349) * 0.16))), Value((h4_37346 + 0.012))}; call(a2_37308, undefined, t69542, uint32_t(3)); }), ({ const Value t69543[] = {Value(s2_37337), add(q2_37348, Value((num(e2_37349) * 0.16))), Value((h4_37346 + 0.012))}; call(a2_37308, undefined, t69543, uint32_t(3)); }), ({ const Value t69544[] = {Value(s2_37337), q2_37348, Value((h4_37346 + 0.012))}; call(a2_37308, undefined, t69544, uint32_t(3)); }), G.KERB4_3896, Value(3.0)}; invoke(t69539, NM(1437), SITE(42763), t69540, uint32_t(6)); }); });
}
}
}
}
(void)(was_37320 = made(SHAPE(663), {Value(s2_37337), v_37339, Value(on13_37340)}));
}
} }
(void)({ double t69547 = (({ Value t69545 = get(i_37304, NM(78), SITE(42764)); (num(t69545) - num(get(G.STOP_824, NM(131), SITE(42765)))); }) - 28.0); Value t69548 = add(({ Value t69546 = get(i_37304, NM(78), SITE(42766)); add(t69546, get(G.STOP_824, NM(131), SITE(42767))); }), Value(28.0)); f4329(t69547, t69548, Value(function(w4331, "", 1, {i_37304, Value(fuel2_37313), sc_37302, out10_37306}, 2)), 0.08, undefined, seen2_37316, S03_37311, S110_37312, flat12_37309); });
if (seen2_37316) {
for (Walk t69549(listed({Value((-1.0)), Value(1.0)})); t69549.next();) { Value e_37353 = t69549.now();
{ double q2_37354 = 104.0;
for (; ({ double t69551 = q2_37354; less(Value(t69551), add(get(G.STOP_824, NM(131), SITE(42768)), Value(20.0)), 0); }); (void)(q2_37354 = (q2_37354 + 6.0))) {
{
Value s2_37355 = ({ Value t69552 = get(i_37304, NM(78), SITE(42769)); add(t69552, Value((num(e_37353) * q2_37354))); });
if (((f4328(s2_37355, S03_37311, S110_37312) && ({ double t69555 = (({ Value t69554 = ({ const Value t69553[] = {Value(q2_37354)}; call(G.slip_829, undefined, t69553, uint32_t(1)); }); (num(t69554) * num(get(G.YARD_1457, NM(576), SITE(42770)))); }) - 1.75); less(Value(t69555), add(f4327(s2_37355, sc_37302, out10_37306), Value(1.0)), 0); })) && ({ double t69559 = ({ Value t69558 = ({ const Value t69556[] = {i_37304, s2_37355}; call(G.tar4_3906, undefined, t69556, uint32_t(2)); }); Jmin(num(t69558), num(({ const Value t69557[] = {i_37304, add(s2_37355, Value(3.0))}; call(G.tar4_3906, undefined, t69557, uint32_t(2)); }))); }); less(Value(t69559), add(f4327(s2_37355, sc_37302, out10_37306), Value(0.25)), 1); }))) {
(void)({ const Value t69560[] = {s2_37355, add(s2_37355, Value(3.0)), Value((num(f4327(s2_37355, sc_37302, out10_37306)) - 0.1)), add(f4327(s2_37355, sc_37302, out10_37306), Value(0.22)), G.WHITE30_3895}; call(flat12_37309, undefined, t69560, uint32_t(5)); });
}
}
} }
}
}
if (seen2_37316) {
for (Walk t69561((fuel2_37313 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t69561.next();) { Value o_37356 = t69561.now();
{ double q2_37357 = (-58.0);
for (; (q2_37357 < 58.0); (void)(q2_37357 = (q2_37357 + 4.5))) {
{
Value s2_37358 = ({ Value t69563 = get(i_37304, NM(78), SITE(42771)); add(t69563, Value(q2_37357)); });
if (f4328(s2_37358, S03_37311, S110_37312)) {
(void)({ const Value t69564[] = {s2_37358, add(s2_37358, Value(2.4)), Value((num(({ const Value t69565[] = {Value(q2_37357), o_37356}; call(G.lat_1465, undefined, t69565, uint32_t(2)); })) - 0.06)), add(({ const Value t69566[] = {Value(q2_37357), o_37356}; call(G.lat_1465, undefined, t69566, uint32_t(2)); }), Value(0.06)), G.WHITE30_3895, Value(0.03), Value(3.0), Value((num(({ const Value t69567[] = {Value((q2_37357 + 2.4)), o_37356}; call(G.lat_1465, undefined, t69567, uint32_t(2)); })) - 0.06)), add(({ const Value t69568[] = {Value((q2_37357 + 2.4)), o_37356}; call(G.lat_1465, undefined, t69568, uint32_t(2)); }), Value(0.06))}; call(flat12_37309, undefined, t69564, uint32_t(9)); });
}
}
} }
}
}
if (seen2_37316) {
for (Walk t69569((fuel2_37313 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t69569.next();) { Value o_37359 = t69569.now();
for (Walk t69570(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t69570.next();) { Value q2_37360 = t69570.now();
{
Value s2_37361 = add(get(i_37304, NM(78), SITE(42772)), q2_37360); Value z_37362 = ({ const Value t69571[] = {q2_37360, o_37359}; call(G.lat_1465, undefined, t69571, uint32_t(2)); });
if (!f4328(s2_37361, S03_37311, S110_37312)) {
continue;
}
(void)({ const Value t69572[] = {Value((num(s2_37361) - 1.9)), add(s2_37361, Value(0.4)), Value((num(z_37362) - 0.1)), add(z_37362, Value(0.1)), G.WHITE30_3895}; call(flat12_37309, undefined, t69572, uint32_t(5)); });
(void)({ const Value t69573 = L5_37303; ({ const Value t69574[] = {({ const Value t69575[] = {add(s2_37361, Value(0.4)), Value((num(z_37362) - 0.48)), Value(0.03)}; call(a2_37308, undefined, t69575, uint32_t(3)); }), ({ const Value t69576[] = {add(s2_37361, Value(0.4)), add(z_37362, Value(0.48)), Value(0.03)}; call(a2_37308, undefined, t69576, uint32_t(3)); }), ({ const Value t69577[] = {add(s2_37361, Value(2.0)), ({ const Value t69578[] = {add(q2_37360, Value(2.0)), o_37359}; call(G.lat_1465, undefined, t69578, uint32_t(2)); }), Value(0.03)}; call(a2_37308, undefined, t69577, uint32_t(3)); }), ({ const Value t69579[] = {add(s2_37361, Value(2.0)), ({ const Value t69580[] = {add(q2_37360, Value(2.0)), o_37359}; call(G.lat_1465, undefined, t69580, uint32_t(2)); }), Value(0.03)}; call(a2_37308, undefined, t69579, uint32_t(3)); }), G.WHITE30_3895, Value(3.0)}; invoke(t69573, NM(1437), SITE(42773), t69574, uint32_t(6)); }); });
}
}
}
}
if (fuel2_37313) {
{
if (seen2_37316) {
{
for (Walk t69581(G.BAYS_3902); t69581.next();) { const Value t69582 = listOf(t69581.now()); Value b0_37363 = element(t69582, 0.0); Value b1_37364 = element(t69582, 1.0);
{ Value q2_37365 = b0_37363;
for (; ({ Value t69585 = q2_37365; less(t69585, add(b1_37364, Value(0.1)), 2); }); (void)(q2_37365 = ({ Value t69583 = q2_37365; add(t69583, Value(G.BAY3_3899)); }))) {
if (f4328(({ Value t69586 = get(i_37304, NM(78), SITE(42774)); add(t69586, q2_37365); }), S03_37311, S110_37312)) {
{
Value s2_37366 = ({ Value t69587 = get(i_37304, NM(78), SITE(42775)); add(t69587, q2_37365); }); double e_37367 = ({ double t69590 = (num(({ const Value t69588[] = {i_37304, Value((num(s2_37366) - 0.1))}; call(G.tar4_3906, undefined, t69588, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t69590), (num(({ const Value t69589[] = {i_37304, add(s2_37366, Value(0.1))}; call(G.tar4_3906, undefined, t69589, uint32_t(2)); })) - 0.12)); });
if ((e_37367 > 20.0)) {
(void)({ const Value t69591[] = {Value((num(s2_37366) - 0.05)), add(s2_37366, Value(0.05)), Value(19.1), Value(e_37367), G.WHITE30_3895}; call(flat12_37309, undefined, t69591, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_37368 = (-70.0);
for (; (q2_37368 < 70.0); (void)(q2_37368 = (q2_37368 + 5.0))) {
if (f4328(({ Value t69593 = get(i_37304, NM(78), SITE(42776)); add(t69593, Value(q2_37368)); }), S03_37311, S110_37312)) {
{
Value t_37369 = listed({({ const Value t69594[] = {i_37304, ({ Value t69595 = get(i_37304, NM(78), SITE(42777)); add(t69595, Value(q2_37368)); })}; call(G.tar4_3906, undefined, t69594, uint32_t(2)); }), ({ const Value t69596[] = {i_37304, add(({ Value t69597 = get(i_37304, NM(78), SITE(42778)); add(t69597, Value(q2_37368)); }), Value(5.0))}; call(G.tar4_3906, undefined, t69596, uint32_t(2)); })});
if (less(({ const Value t69598 = global(NM(14), SITE(42779)); ({ Arr* t69599 = array(1); spread(t69599, t_37369); const Value t69599r = invoke(t69598, NM(252), SITE(42780), t69599->a, uint32_t(t69599->n)); keep(t69599); t69599r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t69600[] = {({ Value t69601 = get(i_37304, NM(78), SITE(42781)); add(t69601, Value(q2_37368)); }), add(({ Value t69602 = get(i_37304, NM(78), SITE(42782)); add(t69602, Value(q2_37368)); }), Value(5.0)), element(t_37369, 0.0), add(element(t_37369, 0.0), Value(1.9)), G.WALK2_3897, Value(0.14), Value(5.0), element(t_37369, 1.0), add(element(t_37369, 1.0), Value(1.9))}; call(flat12_37309, undefined, t69600, uint32_t(9)); });
(void)({ const Value t69603 = L5_37303; ({ const Value t69604[] = {({ const Value t69605[] = {({ Value t69606 = get(i_37304, NM(78), SITE(42783)); add(t69606, Value(q2_37368)); }), element(t_37369, 0.0), Value(0.0)}; call(a2_37308, undefined, t69605, uint32_t(3)); }), ({ const Value t69607[] = {add(({ Value t69608 = get(i_37304, NM(78), SITE(42784)); add(t69608, Value(q2_37368)); }), Value(5.0)), element(t_37369, 1.0), Value(0.0)}; call(a2_37308, undefined, t69607, uint32_t(3)); }), ({ const Value t69609[] = {add(({ Value t69610 = get(i_37304, NM(78), SITE(42785)); add(t69610, Value(q2_37368)); }), Value(5.0)), element(t_37369, 1.0), Value(0.14)}; call(a2_37308, undefined, t69609, uint32_t(3)); }), ({ const Value t69611[] = {({ Value t69612 = get(i_37304, NM(78), SITE(42786)); add(t69612, Value(q2_37368)); }), element(t_37369, 0.0), Value(0.14)}; call(a2_37308, undefined, t69611, uint32_t(3)); }), G.KERB4_3896, Value(3.0)}; invoke(t69603, NM(1437), SITE(42787), t69604, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t69613((fuel2_37313 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t69613.next();) { Value q2_37370 = t69613.now();
{
Value s2_37371 = add(get(i_37304, NM(78), SITE(42788)), q2_37370); Value o_37372 = ({ Value t69616 = ({ const Value t69614[] = {i_37304, s2_37371}; call(G.tar4_3906, undefined, t69614, uint32_t(2)); }); add(t69616, Value(((fuel2_37313 && less(({ const Value t69615[] = {q2_37370}; call(G.abs9_3900, undefined, t69615, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f4328(s2_37371, S03_37311, S110_37312)) {
continue;
}
Value p_37373 = ({ const Value t69617 = sc_37302; ({ const Value t69618[] = {s2_37371, out10_37306}; invoke(t69617, NM(194), SITE(42789), t69618, uint32_t(2)); }); });
(void)({ const Value t69619 = sc_37302; ({ const Value t69620[] = {L5_37303, p_37373, at18_37305, o_37372, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3898, Value((-0.1))}; invoke(t69619, NM(1059), SITE(42790), t69620, uint32_t(9)); }); });
(void)({ const Value t69621 = sc_37302; ({ const Value t69622[] = {L5_37303, p_37373, at18_37305, Value((num(o_37372) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3898, Value(7.5)}; invoke(t69621, NM(1059), SITE(42791), t69622, uint32_t(9)); }); });
(void)({ const Value t69623 = sc_37302; ({ const Value t69624[] = {L5_37303, p_37373, at18_37305, Value((num(o_37372) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t69623, NM(1059), SITE(42792), t69624, uint32_t(9)); }); });
(void)({ const Value t69625 = get(out10_37306, NM(288), SITE(42793)); ({ const Value t69626[] = {made(SHAPE(417), {({ const Value t69627[] = {s2_37371, Value((num(o_37372) - 1.7)), Value(7.36)}; call(a2_37308, undefined, t69627, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t69628[] = {q2_37370}; call(G.abs9_3900, undefined, t69628, uint32_t(1)); })), ({ const Value t69629[] = {s2_37371, Value((num(o_37372) - 3.0)), Value(0.05)}; call(a2_37308, undefined, t69629, uint32_t(3)); })})}; invoke(t69625, NM(2), SITE(42794), t69626, uint32_t(1)); }); });
}
}
return undefined;
}
// function 115106
Value w4387(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37770 = c.fn->held_()[0]; const Value b_37771 = c.fn->held_()[1]; const Value c2_37772 = c.fn->held_()[2];  Value q2_37774 = c[0]; 
return ({ const bool t70709 = ((!equal(q2_37774, a2_37770) && !equal(q2_37774, b_37771)) && !equal(q2_37774, c2_37772)); !t70709 ? Value(t70709) : ({ const Value t70708[] = {listed({a2_37770, b_37771, c2_37772}), element(q2_37774, 0.0), element(q2_37774, 1.0)}; call(G.inside8_3956, undefined, t70708, uint32_t(3)); }); });
}
// bb 115233
double f4409(Value y_37870, Box* B13_37841, Box* D10_37842, Value o_37856, Value r4_37850, Value rise_37857, Value rear2_37859) { Globals& G = *now_; 
return ({ Value t70991 = add(add(B13_37841->v, D10_37842->v), o_37856); (num(t70991) - (num(({ const Value t70990[] = {Value(((num(y_37870) - num(get(r4_37850, NM(257), SITE(44040)))) / num(rise_37857)))}; call(G.clamp4_260, undefined, t70990, uint32_t(1)); })) * num(rear2_37859))); });
}
Value w4409(const Call& c) { (void)c; Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_37856 = c.fn->held_()[2]; const Value r4_37850 = c.fn->held_()[3]; const Value rise_37857 = c.fn->held_()[4]; const Value rear2_37859 = c.fn->held_()[5]; return Value(f4409(c[0], B13_37841, D10_37842, o_37856, r4_37850, rise_37857, rear2_37859)); }
// of4 115798
Value f4510(Value s2_38412) { 
Value u_38413 = s2_38412;
while (truthy(get(u_38413, NM(1048), SITE(44551)))) {
(void)(u_38413 = get(u_38413, NM(1048), SITE(44552)));
}
return get(u_38413, NM(1274), SITE(44553));
}
// function 116806
Value w4592(const Call& c) { (void)c;   const Value c2_38923 = c.fn->held_()[0]; const Value V5_38924 = c.fn->held_()[1]; const Value q2_38937 = c.fn->held_()[2];  Value v_38954 = c[0]; Value i_38955 = c[1]; 
return ({ const Value t72572 = c2_38923; const Value t72573 = element(t72572, (truthy(i_38955) ? TX(116) : TX(117))); ({ const Value t72574[] = {({ Value t72575 = element(v_38954, 0.0); f4591(t72575, element(v_38954, 2.0), V5_38924, q2_38937); }), Value(({ Value t72576 = element(v_38954, 1.0); f4590(t72576, element(v_38954, 2.0), V5_38924); }))}; call(t72573, t72572, t72574, uint32_t(2)); }); });
}
// function 117992
Value w4741(const Call& c) { (void)c;   const Value k_39890 = c.fn->held_()[0];  Value q2_39891 = c[0]; 
return Value((truthy(element(q2_39891, k_39890)) ? 1.0 : 0.0));
}
// sideOf 121343
Value f4804(Value o_40277) { Globals& G = *now_; 
if (({ Value t74621 = get(o_40277, NM(1505), SITE(46479)); !equal(t74621, ({ 0.0; undefined; })); })) {
{
Value A3_40290 = ({ Value t74622 = G.ART_1027; element(t74622, get(o_40277, NM(1505), SITE(46480))); });
return made(SHAPE(708), {Value(true), (truthy(({ const bool t74625 = !truthy(get(o_40277, NM(757), SITE(46483))); !t74625 ? Value(t74625) : ({ Value t74624 = G.SITS_969; element(t74624, get(o_40277, NM(1505), SITE(46484))); }); })) ? made(SHAPE(709), {get(o_40277, NM(1505), SITE(46481)), ({ Value t74623 = G.SITS_969; element(t74623, get(o_40277, NM(1505), SITE(46482))); })}) : null), (truthy(({ const Value t74628 = get(A3_40290, NM(144), SITE(46489)); !truthy(t74628) ? t74628 : Value(!truthy(get(o_40277, NM(757), SITE(46490)))); })) ? listed({made(SHAPE(710), {get(A3_40290, NM(144), SITE(46485)), ({ Obj* t74626 = object(5); copyInto(t74626, G.LEATHERS_1046); t74626->put(NM(716), TX(2595)); t74626->put(NM(717), TX(2596)); t74626->put(NM(630), ({ const Value t74627 = get(A3_40290, NM(104), SITE(46486)); truthy(t74627) ? t74627 : get(A3_40290, NM(1893), SITE(46487)); })); t74626->put(NM(1894), TX(2597)); Value{t74626}; }), Value(2.0), Value(!!truthy(get(A3_40290, NM(463), SITE(46488))))})}) : null), Value((num(get(A3_40290, NM(703), SITE(46491))) * 100.0)), Value((({ Value t74629 = get(A3_40290, NM(752), SITE(46492)); (num(t74629) - num(get(A3_40290, NM(703), SITE(46493)))); }) * 100.0)), ({ const Value t74630 = get(A3_40290, NM(597), SITE(46494)); ({ const Value t74631[] = {Value(function(w4805, "", 1, {A3_40290}, 2))}; invoke(t74630, NM(16), SITE(46495), t74631, uint32_t(1)); }); }), get(A3_40290, NM(399), SITE(46496)), (truthy(get(A3_40290, NM(682), SITE(46507))) ? made(SHAPE(711), {get(A3_40290, NM(682), SITE(46497)), Value(!!truthy(get(o_40277, NM(757), SITE(46498)))), ({ const Value t74632 = Value(function(w4806, "", 1, {A3_40290}, 2)); ({ const Value t74633[] = {({ Obj* t74634 = object(2); copyInto(t74634, G.DRIVES_1049); copyInto(t74634, (truthy(({ const Value t74636 = get(o_40277, NM(440), SITE(46502)); truthy(t74636) ? t74636 : get(A3_40290, NM(630), SITE(46503)); })) ? ({ const Value t74635[] = {get(o_40277, NM(1505), SITE(46499)), get(get(o_40277, NM(297), SITE(46500)), NM(160), SITE(46501))}; call(G.racer_1048, undefined, t74635, uint32_t(2)); }) : Value(object()))); Value{t74634}; })}; call(t74632, undefined, t74633, uint32_t(1)); }); }), Value((truthy(({ const Value t74637 = get(A3_40290, NM(630), SITE(46504)); truthy(t74637) ? t74637 : get(o_40277, NM(440), SITE(46505)); })) ? 2.0 : 0.0)), Value(!!truthy(get(A3_40290, NM(463), SITE(46506))))}) : null), Value(function(w4807, "wing", 1, {A3_40290}, 2)), Value(function(w4808, "draw", 2, {o_40277, A3_40290}, 2))});
}
}
if (({ Value t74638 = get(o_40277, NM(1895), SITE(46508)); !equal(t74638, ({ 0.0; undefined; })); })) {
{
Value K3_40297 = ({ Value t74639 = get(o_40277, NM(57), SITE(46509)); f749(t74639, get(o_40277, NM(758), SITE(46510))); }); Value p2_40298 = ({ Value t74640 = get(K3_40297, NM(751), SITE(46511)); element(t74640, get(o_40277, NM(1895), SITE(46512))); }); double tail3_40299 = (truthy(get(o_40277, NM(1895), SITE(46516))) ? 0.0 : ({ Value t74642 = get(p2_40298, NM(694), SITE(46513)); (num(t74642) - ({ Value t74641 = get(K3_40297, NM(433), SITE(46514)); (num(t74641) - (num(get(K3_40297, NM(59), SITE(46515))) / 2.0)); })); })); Value all6_40300 = f4804(({ Obj* t74643 = object(3); copyInto(t74643, o_40277); t74643->put(NM(1895), ({ 0.0; undefined; })); t74643->put(NM(143), ({ Obj* t74644 = object(2); copyInto(t74644, get(o_40277, NM(143), SITE(46517))); t74644->put(NM(322), get(o_40277, NM(1895), SITE(46518))); Value{t74644}; })); Value{t74643}; }));
return made(SHAPE(712), {Value((({ Value t74645 = get(p2_40298, NM(752), SITE(46519)); (num(t74645) - num(get(p2_40298, NM(694), SITE(46520)))); }) * 100.0)), Value((num(get(p2_40298, NM(471), SITE(46521))) * 100.0)), Value(true), (truthy(get(o_40277, NM(1895), SITE(46523))) ? null : get(all6_40300, NM(732), SITE(46522))), ({ const Value t74646 = get(p2_40298, NM(4), SITE(46524)); ({ const Value t74647[] = {Value(function(w4810, "", 1, {p2_40298}, 2))}; invoke(t74646, NM(16), SITE(46525), t74647, uint32_t(1)); }); }), Value(function(w4811, "draw", 2, {Value(tail3_40299), all6_40300}, 2))});
}
}
Value K2_40278 = ({ Value t74648 = get(o_40277, NM(57), SITE(46526)); f749(t74648, get(o_40277, NM(758), SITE(46527))); }); double len3_40279 = (num(get(K2_40278, NM(59), SITE(46528))) * 100.0); double back6_40280 = ((num(get(K2_40278, NM(433), SITE(46529))) * 100.0) - (len3_40279 / 2.0)); Value axles_40281 = ({ const Value t74649 = get(K2_40278, NM(751), SITE(46530)); ({ const Value t74650[] = {Value(function(w4812, "", 2, {K2_40278, Value(back6_40280)}, 2))}; invoke(t74649, NM(510), SITE(46531), t74650, uint32_t(1)); }); });
Value p_40283 = ({ const Value t74651 = get(o_40277, NM(687), SITE(46532)); truthy(t74651) ? t74651 : TX(1991); });
Value wear5_40284 = ({ const Value t74657 = ({ Value t74653; t74653 = ({ const Value t74654 = get(o_40277, NM(143), SITE(46533)); if (t74654.none()) goto L74652; get(t74654, NM(156), SITE(46534)); }); L74652: t74653; }); truthy(t74657) ? t74657 : ({ Value t74656 = made(SHAPE(713), {made(SHAPE(714), {p_40283, TX(2598), TX(2599)}), made(SHAPE(715), {TX(2600), TX(2600), p_40283}), made(SHAPE(715), {TX(2600), TX(2600), TX(2601)}), made(SHAPE(716), {({ const Value t74655 = get(o_40277, NM(1899), SITE(46535)); truthy(t74655) ? t74655 : p_40283; }), TX(2602), TX(2603), TX(2604)})}); element(t74656, get(o_40277, NM(57), SITE(46536))); }); });
Value n3_40285 = ({ const Value t74659 = ({ Arr* t74658 = array(1); spread(t74658, p_40283); Value{t74658}; }); ({ const Value t74660[] = {Value(function(w4816, "", 2, {}, 2)), Value(0.0)}; invoke(t74659, NM(429), SITE(46537), t74660, uint32_t(2)); }); }); Value coat3_40286 = ({ Value t74661 = listed({TX(2605), TX(2606), TX(2607), TX(2608), TX(2609)}); element(t74661, Jmod(num(n3_40285), 5.0)); }); Value sits2_40287 = (equal(get(o_40277, NM(57), SITE(46540)), TX(243)) ? made(SHAPE(717), {({ const Value t74662[] = {Value((-0.18)), Value(1.0)}; call(G.steers_1075, undefined, t74662, uint32_t(2)); }), Value(!!truthy(({ Value t74664; t74664 = ({ const Value t74665 = get(o_40277, NM(143), SITE(46538)); if (t74665.none()) goto L74663; get(t74665, NM(757), SITE(46539)); }); L74663: t74664; }))), Value(0.0), made(SHAPE(718), {coat3_40286, TX(2610), TX(2610), TX(2610), (truthy(Jmod(num(n3_40285), 3.0)) ? TX(2610) : TX(578)), ({ Value t74666 = listed({TX(2611), TX(2612), TX(2613)}); element(t74666, Jmod(num(n3_40285), 3.0)); })})}) : null); Value riders_40288 = ({ const Value t74676 = ({ const bool t74675 = !truthy(({ Value t74668; t74668 = ({ const Value t74669 = get(o_40277, NM(143), SITE(46541)); if (t74669.none()) goto L74667; get(t74669, NM(757), SITE(46542)); }); L74667: t74668; })); !t74675 ? Value(t74675) : ({ Value t74671; t74671 = ({ const Value t74673 = ({ const Value t74672[] = {get(o_40277, NM(57), SITE(46543)), get(o_40277, NM(758), SITE(46544))}; call(G.company_1081, undefined, t74672, uint32_t(2)); }); if (t74673.none()) goto L74670; ({ const Value t74674[] = {Value(function(w4817, "", 1, {n3_40285, o_40277}, 2))}; invoke(t74673, NM(16), SITE(46545), t74674, uint32_t(1)); }); }); L74670: t74671; }); }); truthy(t74676) ? t74676 : null; });
Value who3_40289 = ({ const bool t74681 = (!truthy(({ Value t74678; t74678 = ({ const Value t74679 = get(o_40277, NM(143), SITE(46546)); if (t74679.none()) goto L74677; get(t74679, NM(757), SITE(46547)); }); L74677: t74678; })) && !truthy(get(o_40277, NM(1895), SITE(46548)))); !t74681 ? Value(t74681) : ({ const Value t74680[] = {element(get(K2_40278, NM(751), SITE(46549)), 0.0), get(o_40277, NM(57), SITE(46550))}; call(G.sitter_1116, undefined, t74680, uint32_t(2)); }); });
return made(SHAPE(719), {Value(len3_40279), axles_40281, sits2_40287, riders_40288, (truthy(({ Value t74687; t74687 = ({ const Value t74688 = who3_40289; if (t74688.none()) goto L74686; get(t74688, NM(804), SITE(46553)); }); L74686: t74687; })) ? ({ Obj* t74682 = object(2); copyInto(t74682, who3_40289); t74682->put(NM(115), ({ Value t74684; t74684 = ({ const Value t74685 = get(o_40277, NM(143), SITE(46551)); if (t74685.none()) goto L74683; get(t74685, NM(1508), SITE(46552)); }); L74683: t74684; })); Value{t74682}; }) : null), Value(back6_40280), Value((num(get(K2_40278, NM(471), SITE(46554))) * 100.0)), get(element(get(K2_40278, NM(751), SITE(46555)), 0.0), NM(370), SITE(46556)), Value(function(w4818, "draw", 2, {o_40277, sits2_40287, riders_40288, wear5_40284, p_40283, K2_40278}, 2))});
}
// function 121382
Value w4824(const Call& c) { Globals& G = *now_; (void)c;   const double k_40331 = num(c.fn->held_()[0]); const double kS_40328 = num(c.fn->held_()[1]); const double S37_40327 = num(c.fn->held_()[2]);  Value __40341 = c[0]; Value x_40342 = c[1]; 
return ({ const Value t74790[] = {Value(std::floor(((3.0 + ((num(x_40342) - 3.5) / k_40331)) * kS_40328))), Value(0.0), Value((S37_40327 - 1.0))}; call(G.clamp4_260, undefined, t74790, uint32_t(3)); });
}
// plain8 121432
Value f4831(double w_40371, double h4_40372, double belt2_40373, Value box11_40374) { 
double W9_40375 = (w_40371 / 2.0); Value sec7_40376 = (truthy(box11_40374) ? listed({listed({Value((W9_40375 * 0.8)), Value(26.0)}), listed({Value((W9_40375 * 0.97)), Value(34.0)}), listed({Value(W9_40375), Value(60.0)}), listed({Value(W9_40375), Value((h4_40372 * 0.93))}), listed({Value((W9_40375 * 0.97)), Value((h4_40372 * 0.98))}), listed({Value((W9_40375 * 0.8)), Value(h4_40372)}), listed({Value(0.0), Value(h4_40372)})}) : listed({listed({Value((W9_40375 * 0.78)), Value(16.0)}), listed({Value((W9_40375 * 0.92)), Value(22.0)}), listed({Value(W9_40375), Value(45.0)}), listed({Value((W9_40375 * 0.99)), Value((belt2_40373 * 0.85))}), listed({Value((W9_40375 * 0.93)), Value(belt2_40373)}), listed({Value((W9_40375 * 0.74)), Value((h4_40372 * 0.93))}), listed({Value((W9_40375 * 0.6)), Value((h4_40372 * 0.985))}), listed({Value((W9_40375 * 0.3)), Value(h4_40372)}), listed({Value(0.0), Value(h4_40372)})}));
Value glass3_40378 = glue({TX(264), Value(((-W9_40375) * 0.68)), TX(1), Value((belt2_40373 + 2.0)), TX(245), Value(((-W9_40375) * 0.56)), TX(1), Value((h4_40372 * 0.93)), TX(245), Value((W9_40375 * 0.56)), TX(1), Value((h4_40372 * 0.93)), TX(245), Value((W9_40375 * 0.68)), TX(1), Value((belt2_40373 + 2.0)), TX(266)}); double low9_40379 = Jmin(belt2_40373, 100.0);
return made(SHAPE(727), {Value(w_40371), Value(h4_40372), Value(belt2_40373), sec7_40376, (truthy(box11_40374) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4837, "rear", 1, {box11_40374, glass3_40378, Value(h4_40372), Value(W9_40375), Value(low9_40379), sec7_40376}, 0)), Value(function(w4838, "front", 1, {box11_40374, Value(W9_40375), Value(h4_40372), glass3_40378, Value(low9_40379), sec7_40376}, 0))});
}
// function 121620
Value w4856(const Call& c) { (void)c;   const Value wide0_40437 = c.fn->held_()[0];  Value __40512 = c[0]; Value i_40513 = c[1]; 
double r_40514 = Jmin(Jmin(9.0, num(i_40513)), ((num(lengthOf(wide0_40437, SITE(47237))) - 1.0) - num(i_40513)));
Value s2_40515 = Value(0.0);
{ double e_40516 = (-r_40514);
for (; (e_40516 <= r_40514); (e_40516 = (e_40516 + 1.0))) {
(void)(s2_40515 = ({ Value t75835 = s2_40515; add(t75835, element(wide0_40437, add(i_40513, Value(e_40516)))); }));
} }
return Value((num(s2_40515) / ((2.0 * r_40514) + 1.0)));
}
// poly2 145902
Value f5165(Value kind3_42413, Value near14_42410, double s2_42409, Value far8_42411) { 
Value a2_42414 = ({ const Value t78776 = ({ const Value t78774 = near14_42410; ({ const Value t78775[] = {kind3_42413}; invoke(t78774, NM(208), SITE(48882), t78775, uint32_t(1)); }); }); ({ const Value t78777[] = {Value(function(w5166, "", 1, {Value(s2_42409)}, 2))}; invoke(t78776, NM(16), SITE(48883), t78777, uint32_t(1)); }); }); Value b_42415 = (truthy(far8_42411) ? ({ const Value t78780 = ({ const Value t78778 = far8_42411; ({ const Value t78779[] = {kind3_42413}; invoke(t78778, NM(208), SITE(48884), t78779, uint32_t(1)); }); }); ({ const Value t78781[] = {Value(function(w5167, "", 1, {Value(s2_42409)}, 2))}; invoke(t78780, NM(16), SITE(48885), t78781, uint32_t(1)); }); }) : listed({listed({Value(((-s2_42409) * 200.0)), Value(94.0)}), listed({Value(((-s2_42409) * 200.0)), Value((-120.0))})}));
return ({ const Value t78782[] = {add(({ const Value t78787 = ({ const Value t78785 = ({ Arr* t78783 = array(2); spread(t78783, a2_42414); spread(t78783, ({ const Value t78784 = b_42415; invoke(t78784, NM(222), SITE(48886), nullptr, uint32_t(0)); })); Value{t78783}; }); ({ const Value t78786[] = {Value(function(w5168, "", 2, {}, 2))}; invoke(t78785, NM(16), SITE(48887), t78786, uint32_t(1)); }); }); ({ const Value t78788[] = {TX(235)}; invoke(t78787, NM(17), SITE(48888), t78788, uint32_t(1)); }); }), TX(266))}; construct(global(NM(397), SITE(48889)), t78782, uint32_t(1)); });
}
// studio 151442
Value f5236(Value x_42900, Value i_42901, double X_42902, double Y_42903, double k_42904, Value w_42905, double d_42906, Value opt_42907, Value floor9_42908) { Globals& G = *now_; 
Value a2_42909 = element(G.ART_1027, i_42901); double m3_42910 = (X_42902 + ((num(({ Value t79809 = get(a2_42909, NM(752), SITE(49524)); add(t79809, get(a2_42909, NM(703), SITE(49525))); })) / 2.0) * k_42904)); double L5_42911 = (num(lengthOf(a2_42909, SITE(49526))) * k_42904); double H6_42912 = (num(get(a2_42909, NM(42), SITE(49527))) * k_42904);
(void)({ const Value t79810 = x_42900; invoke(t79810, NM(35), SITE(49528), nullptr, uint32_t(0)); });
(void)({ const Value t79811 = x_42900; invoke(t79811, NM(180), SITE(49529), nullptr, uint32_t(0)); });
(void)({ const Value t79812 = x_42900; ({ const Value t79813[] = {Value(0.0), Value(0.0), w_42905, Value((Y_42903 - 5.0))}; invoke(t79812, NM(245), SITE(49530), t79813, uint32_t(4)); }); });
(void)({ const Value t79814 = x_42900; invoke(t79814, NM(317), SITE(49531), nullptr, uint32_t(0)); });
(void)f5237(m3_42910, (Y_42903 - (H6_42912 * 0.62)), (L5_42911 * 0.74), (H6_42912 * 1.25), listed({listed({Value(0.0), TX(2839)}), listed({Value(0.45), TX(2840)}), listed({Value(1.0), TX(2841)})}), x_42900);
(void)({ const Value t79815 = x_42900; invoke(t79815, NM(40), SITE(49532), nullptr, uint32_t(0)); });
(void)({ const Value t79816 = x_42900; invoke(t79816, NM(35), SITE(49533), nullptr, uint32_t(0)); });
(void)({ const Value t79817 = x_42900; invoke(t79817, NM(180), SITE(49534), nullptr, uint32_t(0)); });
(void)({ const Value t79818 = x_42900; ({ const Value t79819[] = {Value(0.0), Value((Y_42903 - 5.0)), w_42905, add(floor9_42908, Value(5.0))}; invoke(t79818, NM(245), SITE(49535), t79819, uint32_t(4)); }); });
(void)({ const Value t79820 = x_42900; invoke(t79820, NM(317), SITE(49536), nullptr, uint32_t(0)); });
(void)({ double t79821 = (num(floor9_42908) * 1.05); f5237(m3_42910, (Y_42903 - 5.0), (L5_42911 * 0.72), t79821, listed({listed({Value(0.0), TX(2842)}), listed({Value(0.5), TX(2843)}), listed({Value(1.0), TX(2841)})}), x_42900); });
(void)({ const Value t79822 = x_42900; invoke(t79822, NM(40), SITE(49537), nullptr, uint32_t(0)); });
Value c2_42914 = ({ const Value t79823 = global(NM(5), SITE(49538)); ({ const Value t79824[] = {TX(19)}; invoke(t79823, NM(41), SITE(49539), t79824, uint32_t(1)); }); });
(void)({ const double t79825 = Jround((num(w_42905) * d_42906)); set(c2_42914, NM(29), Value(t79825), SITE(49540)); t79825; });
(void)({ const double t79826 = Jround((num(floor9_42908) * d_42906)); set(c2_42914, NM(42), Value(t79826), SITE(49541)); t79826; });
Value r_42915 = ({ const Value t79827 = c2_42914; ({ const Value t79828[] = {TX(20)}; invoke(t79827, NM(43), SITE(49542), t79828, uint32_t(1)); }); });
(void)({ const Value t79829 = r_42915; ({ const Value t79830[] = {Value(d_42906), Value(d_42906)}; invoke(t79829, NM(176), SITE(49543), t79830, uint32_t(2)); }); });
(void)({ const Value t79831 = r_42915; invoke(t79831, NM(35), SITE(49544), nullptr, uint32_t(0)); });
(void)({ const Value t79832 = r_42915; ({ const Value t79833[] = {Value(1.0), Value((-1.0))}; invoke(t79832, NM(176), SITE(49545), t79833, uint32_t(2)); }); });
(void)f675(r_42915, i_42901, Value(X_42902), Value(0.0), Value(k_42904), opt_42907);
(void)({ const Value t79834 = r_42915; invoke(t79834, NM(40), SITE(49546), nullptr, uint32_t(0)); });
(void)({ const Value t79835 = TX(2011); set(r_42915, NM(238), t79835, SITE(49547)); t79835; });
Value g_42916 = ({ const Value t79836 = r_42915; ({ const Value t79837[] = {Value(0.0), Value(0.0), Value(0.0), floor9_42908}; invoke(t79836, NM(295), SITE(49548), t79837, uint32_t(4)); }); });
(void)({ const Value t79838 = g_42916; ({ const Value t79839[] = {Value(0.0), TX(2844)}; invoke(t79838, NM(45), SITE(49549), t79839, uint32_t(2)); }); });
(void)({ const Value t79840 = g_42916; ({ const Value t79841[] = {Value(0.45), TX(2845)}; invoke(t79840, NM(45), SITE(49550), t79841, uint32_t(2)); }); });
(void)({ const Value t79842 = g_42916; ({ const Value t79843[] = {Value(0.85), TX(397)}; invoke(t79842, NM(45), SITE(49551), t79843, uint32_t(2)); }); });
(void)({ const Value t79844 = g_42916; set(r_42915, NM(27), t79844, SITE(49552)); t79844; });
(void)({ const Value t79845 = r_42915; ({ const Value t79846[] = {Value(0.0), Value(0.0), w_42905, floor9_42908}; invoke(t79845, NM(46), SITE(49553), t79846, uint32_t(4)); }); });
(void)({ const Value t79847 = x_42900; ({ const Value t79848[] = {c2_42914, Value(0.0), Value(Y_42903), w_42905, floor9_42908}; invoke(t79847, NM(47), SITE(49554), t79848, uint32_t(5)); }); });
(void)f5237(m3_42910, (Y_42903 + 0.5), (L5_42911 * 0.52), Jmax(3.0, (k_42904 * 0.1)), listed({listed({Value(0.0), TX(2846)}), listed({Value(0.75), TX(457)}), listed({Value(1.0), TX(397)})}), x_42900);
for (Walk t79849(get(a2_42909, NM(597), SITE(49555))); t79849.next();) { Value q2_42925 = t79849.now();
(void)({ double t79850 = (X_42902 + (num(get(q2_42925, NM(7), SITE(49556))) * k_42904)); double t79851 = ((num(get(q2_42925, NM(158), SITE(49557))) * k_42904) * 0.7); f5237(t79850, (Y_42903 + 0.5), t79851, 2.6, listed({listed({Value(0.0), TX(2847)}), listed({Value(1.0), TX(397)})}), x_42900); });
}
return undefined;
}
// listen 152073
Value w5263(const Call& c) { Globals& G = *now_; (void)c;     const Value t80120 = c[0]; needObject(t80120); Value restage2_43066 = get(t80120, NM(1998), SITE(49699)); Value news2_43067 = get(t80120, NM(1295), SITE(49700)); 
if (!truthy(G.N8_5007)) {
return undefined;
}
(void)({ Value t80122 = G.N8_5007; ({ const Value t80121 = Value(function(w5264, "", 0, {restage2_43066}, 2)); set(t80122, NM(1999), t80121, SITE(49701)); t80121; }); });
(void)({ const Value t80123 = news2_43067; set(G.N8_5007, NM(2000), t80123, SITE(49702)); t80123; });
return undefined;
}
// dreamFor 164681
Value f5428(Value s2_44011, Value c2_44012, Box* die2_43759) { 
Value k_44013 = ({ const Value t81767 = f5425(s2_44011, die2_43759); ({ const Value t81768[] = {Value(function(w5429, "", 1, {c2_44012}, 2))}; invoke(t81767, NM(381), SITE(51280), t81768, uint32_t(1)); }); });
return (truthy(({ const Value t81771 = k_44013; !truthy(t81771) ? t81771 : Value(!truthy(({ const Value t81770 = get(get(s2_44011, NM(2102), SITE(51281)), NM(2105), SITE(51282)); !truthy(t81770) ? t81770 : Value(({ Value t81769 = get(get(get(s2_44011, NM(2102), SITE(51283)), NM(2105), SITE(51284)), NM(50), SITE(51285)); !equal(t81769, get(c2_44012, NM(50), SITE(51286))); })); }))); })) ? k_44013 : TX(2));
}
// may 166322
Value f5535(Value s2_44346, Value c2_44347, Value D10_44301, Value stamp3_44304, Value ready7_44314) { Globals& G = *now_; 
return (!truthy(c2_44347) ? TX(3247) : (!truthy(({ const Value t82490 = D10_44301; ({ const Value t82491[] = {get(c2_44347, NM(141), SITE(51978))}; invoke(t82490, NM(2192), SITE(51979), t82491, uint32_t(1)); }); })) ? TX(3248) : (!truthy(({ Value t82489 = G.SPEED3_5432; element(t82489, ({ const Value t82488[] = {get(c2_44347, NM(141), SITE(51977))}; call(G.bodyOf_123, undefined, t82488, uint32_t(1)); })); })) ? TX(3249) : (({ Value t82487 = get(c2_44347, NM(590), SITE(51976)); less(t82487, ({ const Value t82486[] = {s2_44346}; call(stamp3_44304, undefined, t82486, uint32_t(1)); }), 1); }) ? TX(3103) : (truthy(get(c2_44347, NM(2092), SITE(51975))) ? TX(3250) : (truthy(get(c2_44347, NM(2105), SITE(51974))) ? TX(3251) : (less(get(c2_44347, NM(1607), SITE(51973)), Value(800.0), 0) ? TX(3252) : (!truthy(({ const Value t82485[] = {s2_44346, c2_44347}; call(ready7_44314, undefined, t82485, uint32_t(2)); })) ? TX(3182) : (((less(get(c2_44347, NM(1968), SITE(51970)), Value(16.0), 0) || less(get(c2_44347, NM(1975), SITE(51971)), Value(16.0), 0)) || less(get(c2_44347, NM(2096), SITE(51972)), Value(10.0), 0)) ? TX(3253) : (less(get(get(c2_44347, NM(1422), SITE(51968)), NM(12), SITE(51969)), Value(12.0), 2) ? TX(3254) : TX(2)))))))))));
}
Value w5535(const Call& c) { (void)c; const Value D10_44301 = c.fn->held_()[0]; const Value stamp3_44304 = c.fn->held_()[1]; const Value ready7_44314 = c.fn->held_()[2]; return Value(f5535(c[0], c[1], D10_44301, stamp3_44304, ready7_44314)); }
// function 167340
Value w5651(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44747 = c.fn->held_()[0];  Value k_44755 = c[0]; 
return Value(({ Value t83852 = get(element(G.CARS6_5463, k_44755), NM(2122), SITE(53166)); less(t83852, Value((num(t_44747) - 1.0)), 3); }));
}
// act2 168434
Value w5682(const Call& c) { Globals& G = *now_; (void)c;     Value s0_44866 = c[0]; Value name_44867 = c[1]; Value x_44868 = restArgs(c, 2); 
Value s2_44869 = ({ const Value t84137[] = {s0_44866}; call(global(NM(2147), SITE(53429)), undefined, t84137, uint32_t(1)); });
(void)({ Arr* t84138 = array(3); t84138->push(s2_44869); t84138->push(name_44867); spread(t84138, x_44868); const Value t84138r = call(G.run7_7926, undefined, t84138->a, uint32_t(t84138->n)); keep(t84138); t84138r; });
return s2_44869;
}
// function 170647
Value w5877(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45557 = c[0]; 
return ({ const Value t86742[] = {p2_45557}; call(G.bench_1919, undefined, t86742, uint32_t(1)); });
}
// function 170733
Value w5903(const Call& c) { (void)c;     Value p3_45614 = c[0]; 
(void)({ const Value t86875 = p3_45614; ({ const Value t86876[] = {listed({listed({Value((-0.12)), Value(0.0)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.15), Value(0.25)}), listed({Value((-0.15)), Value(0.25)})}), TX(4159)}; invoke(t86875, NM(254), SITE(55935), t86876, uint32_t(2)); }); });
(void)({ const Value t86877 = p3_45614; ({ const Value t86878[] = {Value(0.0), Value(0.25), Value(0.14), Value(0.0), Value(M_PI), TX(1807), Value(0.01)}; invoke(t86877, NM(196), SITE(55936), t86878, uint32_t(7)); }); });
return undefined;
}
// hang2 171190
Value f5917(Value id_45702, Value f3_45703, Value P15_45694, Value p_45700, Value X_45698, Value B13_45699, Value k_45697) { 
Value q2_45704 = element(get(P15_45694, NM(54), SITE(56083)), id_45702);
if (truthy(q2_45704)) {
(void)({ const Value t87041 = p_45700; ({ const Value t87042[] = {({ const Value t87043[] = {get(q2_45704, NM(7), SITE(56084))}; call(X_45698, undefined, t87043, uint32_t(1)); }), Value((num(B13_45699) - (num(get(q2_45704, NM(8), SITE(56085))) * num(k_45697)))), f3_45703}; invoke(t87041, NM(54), SITE(56086), t87042, uint32_t(3)); }); });
}
return undefined;
}
// function 171214
Value w5923(const Call& c) { Globals& G = *now_; (void)c;     Value p3_45713 = c[0]; 
return ({ const Value t87075[] = {p3_45713, Value(0.14), TX(4188)}; call(G.spanner_1921, undefined, t87075, uint32_t(3)); });
}
// function 172044
Value w6000(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45892 = c.fn->held_()[0];  Value p2_45993 = c[0]; 
return ({ const Value t87706[] = {p2_45993, made(SHAPE(987), {get(s2_45892, NM(1929), SITE(56449))})}; call(G.under10_5826, undefined, t87706, uint32_t(2)); });
}
// engine2 172469
Value f6037(Value c2_46098) { Globals& G = *now_; 
const Value t87929 = c2_46098; needObject(t87929); Value G21_46099 = get(t87929, NM(468), SITE(56570)); Value d_46100 = ({ const Value t87930[] = {G21_46099}; call(G.side6_5852, undefined, t87930, uint32_t(1)); }); double y02_46101 = (0.24 + G.DECK3_5808); Value clear2_46102 = add(({ Value t87931 = get(G21_46099, NM(2369), SITE(56571)); add(t87931, Value(G.DECK3_5808)); }), Value(0.12)); double far8_46103 = (Jmax((less(d_46100, Value(0.0), 1) ? ({ Value t87932 = get(G21_46099, NM(752), SITE(56572)); (num(t87932) - num(get(G21_46099, NM(2093), SITE(56573)))); }) : ({ Value t87933 = get(G21_46099, NM(2093), SITE(56574)); (num(t87933) - num(get(G21_46099, NM(703), SITE(56575)))); })), 0.5) + 0.62); Value mx_46104 = ({ Value t87934 = get(G21_46099, NM(2093), SITE(56576)); add(t87934, Value((num(d_46100) * far8_46103))); });
return made(SHAPE(973), {TX(1467), listed({({ Value t87935 = get(G21_46099, NM(2093), SITE(56577)); add(t87935, Value((num(d_46100) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(3122), TX(1467)})}), ({ Arr* t87936 = array(3); spread(t87936, ({ const Value t87937[] = {Value(0.25), Value(2.7)}; call(G.hauled_5855, undefined, t87937, uint32_t(2)); })); t87936->push(listed({Value(3.07), TX(4215), Value((-2.0))})); t87936->push(listed({Value(3.1), TX(4213), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t87936}; }), Value(function(w6038, "at", 1, {Value(y02_46101), clear2_46102, G21_46099, d_46100, mx_46104}, 0))});
}
Value w6037(const Call& c) { (void)c;  return Value(f6037(c[0])); }
// function 172791
Value w6050(const Call& c) { (void)c;   const Value R5_46176 = c.fn->held_()[0];  Value q2_46204 = c[0]; 
return Value((num(q2_46204) * (0.86 + (0.28 * num(call(R5_46176, undefined, nullptr, uint32_t(0)))))));
}
// function 173544
Value w6098(const Call& c) { (void)c;   const Value w_46333 = c.fn->held_()[0]; const Value k_46330 = c.fn->held_()[1]; const Value X_46331 = c.fn->held_()[2]; const Value P15_46327 = c.fn->held_()[3];  Value p2_46368 = c[0]; 
double L5_46369 = (num(w_46333) / num(k_46330));
(void)({ const Value t88889 = p2_46368; ({ const Value t88890[] = {Value(0.0), Value(0.0), Value(L5_46369), Value(0.13), TX(4094)}; invoke(t88889, NM(158), SITE(57068), t88890, uint32_t(5)); }); });
(void)({ const Value t88891 = p2_46368; ({ const Value t88892[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_46369), Value(0.015)})}), TX(4501), Value(0.01)}; invoke(t88891, NM(204), SITE(57069), t88892, uint32_t(3)); }); });
{ double a2_46370 = (Jmod((num(({ const Value t88894[] = {get(P15_46327, NM(160), SITE(57070))}; call(X_46331, undefined, t88894, uint32_t(1)); })) / num(k_46330)), 1.2) - 1.2);
for (; (a2_46370 < L5_46369); (void)(a2_46370 = (a2_46370 + 1.2))) {
(void)({ const Value t88895 = p2_46368; ({ const Value t88896[] = {Value(a2_46370), Value((-0.02)), Value(0.07), Value(0.15), TX(4502)}; invoke(t88895, NM(158), SITE(57071), t88896, uint32_t(5)); }); });
} }
return undefined;
}
// at 175020
Value w6242(const Call& c) { Globals& G = *now_; (void)c;   const Value X_46742 = c.fn->held_()[0]; const bool v_46741 = truthy(c.fn->held_()[1]); const Value d_46738 = c.fn->held_()[2]; const Value G21_46740 = c.fn->held_()[3];  Value t_46746 = c[0]; 
Value y_46747 = ({ Value t89865 = listed({listed({Value(0.0), X_46742, TX(70)}), listed({Value(1.4), X_46742, (v_46741 ? TX(1467) : TX(1286))}), listed({Value(4.6), X_46742, TX(1346)})}); f5930(t_46746, TX(3117), t89865, made(SHAPE(260), {Value((-1.0))})); }); Value m3_46748 = ({ Value t89866 = listed({listed({Value(0.0), add(X_46742, Value(0.85)), TX(1300)})}); f5930(t_46746, TX(3123), t89866, made(SHAPE(260), {Value((-1.0))})); });
(void)({ const Value t89867 = made(SHAPE(1033), {Value(((less(t_46746, Value(3.0), 1) && less(t_46746, Value(5.0), 0)) ? (0.1 + (0.1 * std::sin((num(t_46746) * 4.0)))) : 0.0))}); set(m3_46748, NM(832), t89867, SITE(57619)); t89867; });
if ((equal(get(d_46738, NM(164), SITE(57620)), TX(2708)) || equal(get(d_46738, NM(164), SITE(57621)), TX(4664)))) {
return ({ Obj* t89868 = object(4); t89868->put(NM(2378), null); t89868->put(NM(2376), listed({m3_46748, y_46747})); copyInto(t89868, ({ const Value t89869[] = {d_46738, G21_46740, t_46746, Value(equal(get(d_46738, NM(164), SITE(57622)), TX(4664)))}; call(G.dead_5966, undefined, t89869, uint32_t(4)); })); t89868->put(NM(1133), Value(function(w6243, "fx", 2, {d_46738, G21_46740, t_46746}, 2))); Value{t89868}; });
}
return made(SHAPE(1034), {null, listed({m3_46748, y_46747}), ({ Obj* t89870 = object(4); t89870->put(NM(1359), Value((v_46741 ? 1.0 : 0.0))); t89870->put(NM(305), Value(!v_46741)); copyInto(t89870, (v_46741 ? Value(object()) : ({ const Value t89871[] = {d_46738}; call(G.lying4_5961, undefined, t89871, uint32_t(1)); }))); t89870->put(NM(2400), Value((v_46741 ? 0.0 : (0.012 * std::sin((num(t_46746) * 34.0)))))); Value{t89870}; }), listed({({ const Value t89872[] = {d_46738, G21_46740, Value(G.CHIN_5959)}; call(G.ghost_5963, undefined, t89872, uint32_t(3)); })}), listed({Value(function(w6244, "", 1, {Value(v_46741), G21_46740, t_46746}, 2))})});
}
// mostly 175237
Value f6324(Value c2_46981, Value d_46982) { 
const Value t90243 = c2_46981; needObject(t90243); Value P15_46983 = get(t90243, NM(832), SITE(57888)); Value G21_46984 = get(t90243, NM(468), SITE(57889)); bool v_46985 = !equal(get(d_46982, NM(164), SITE(57890)), TX(669)); Value X_46986 = add(get(P15_46983, NM(158), SITE(57891)), Value(0.15)); double len3_46987 = 11.2;
return made(SHAPE(1011), {Value(len3_46987), (v_46985 ? listed({Value(4.2), Value(7.6)}) : Value(array())), Value(function(w6325, "view", 1, {Value(v_46985), X_46986}, 2)), ({ Arr* t90244 = array(3); t90244->push(listed({Value(0.4), TX(3014), TX(4709)})); spread(t90244, (v_46985 ? listed({listed({Value(4.5), TX(3014), TX(4710)})}) : Value(array()))); t90244->push(listed({Value((v_46985 ? 8.0 : 5.0)), TX(3033), TX(4711)})); Value{t90244}; }), listed({listed({Value(3.6), TX(1309), Value(2.0), Value(0.6)}), listed({Value(9.0), TX(1309), Value(2.0), Value(0.6)})}), Value(function(w6326, "at", 1, {X_46986, Value(v_46985), d_46982, G21_46984}, 0))});
}
// view 175278
Value w6331(const Call& c) { Globals& G = *now_; (void)c;   const double c1_47005 = num(c.fn->held_()[0]); const double c22_47006 = num(c.fn->held_()[1]); const Value v_47001 = c.fn->held_()[2]; const Value m3_47003 = c.fn->held_()[3]; const Value G21_47000 = c.fn->held_()[4]; const Value P15_46999 = c.fn->held_()[5];  Value t_47010 = c[0]; 
return (truthy(({ const Value t90313[] = {t_47010, Value(c1_47005), Value(c22_47006)}; call(G.on6_5939, undefined, t90313, uint32_t(3)); })) ? (truthy(v_47001) ? listed({add(element(m3_47003, 0.0), Value(0.05)), element(m3_47003, 1.0), Value(5.2)}) : listed({add(get(G21_47000, NM(160), SITE(57926)), Value(0.1)), Value(1.0), Value(4.4)})) : listed({add(get(P15_46999, NM(160), SITE(57927)), Value(0.45)), Value(1.15), Value(1.35)}));
}
// function 175668
Value w6407(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_47328 = num(c.fn->held_()[0]); const double L5_47329 = num(c.fn->held_()[1]); const double pump_47323 = num(c.fn->held_()[2]); const Value i_47332 = c.fn->held_()[3]; const Value y_47321 = c.fn->held_()[4]; const Value s2_47333 = c.fn->held_()[5]; const Value G21_47320 = c.fn->held_()[6];  Value p2_47334 = c[0]; 
Value e_47335 = ({ const Value t90917[] = {p2_47334, made(SHAPE(1101), {Value(arm3_47328), Value(L5_47329), Value(pump_47323)})}; call(G.hoist_1913, undefined, t90917, uint32_t(2)); });
if (!equal(i_47332, ({ 0.0; undefined; }))) {
{
(void)({ const Value t90918[] = {p2_47334, e_47335, listed({element(e_47335, 0.0), add(add(y_47321, ({ const Value t90919 = get(s2_47333, NM(221), SITE(58293)); !t90919.none() ? t90919 : get(G21_47320, NM(221), SITE(58294)); })), Value(0.12))})}; call(G.chain_1914, undefined, t90918, uint32_t(3)); });
const Value t90921 = listOf(({ const Value t90920[] = {i_47332}; call(G.engineSize_1907, undefined, t90920, uint32_t(1)); })); Value W9_47336 = element(t90921, 0.0);
(void)({ const Value t90922[] = {p2_47334, listed({element(e_47335, 0.0), add(add(y_47321, ({ const Value t90923 = get(s2_47333, NM(221), SITE(58295)); !t90923.none() ? t90923 : get(G21_47320, NM(221), SITE(58296)); })), Value(0.12))}), listed({Value(({ Value t90924 = element(e_47335, 0.0); (num(t90924) - (num(W9_47336) * 0.28)); })), Value((num(add(y_47321, ({ const Value t90925 = get(s2_47333, NM(221), SITE(58297)); !t90925.none() ? t90925 : get(G21_47320, NM(221), SITE(58298)); }))) - 0.02))})}; call(G.chain_1914, undefined, t90922, uint32_t(3)); });
(void)({ const Value t90926[] = {p2_47334, listed({element(e_47335, 0.0), add(add(y_47321, ({ const Value t90927 = get(s2_47333, NM(221), SITE(58299)); !t90927.none() ? t90927 : get(G21_47320, NM(221), SITE(58300)); })), Value(0.12))}), listed({({ Value t90928 = element(e_47335, 0.0); add(t90928, Value((num(W9_47336) * 0.28))); }), Value((num(add(y_47321, ({ const Value t90929 = get(s2_47333, NM(221), SITE(58301)); !t90929.none() ? t90929 : get(G21_47320, NM(221), SITE(58302)); }))) - 0.02))})}; call(G.chain_1914, undefined, t90926, uint32_t(3)); });
}
}
return undefined;
}
// function 184332
Value w6611(const Call& c) { (void)c;     Value p2_48210 = c[0]; 
(void)({ const Value t92562 = p2_48210; ({ const Value t92563[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t92562, NM(341), SITE(59496), t92563, uint32_t(4)); }); });
(void)({ const Value t92564 = p2_48210; ({ const Value t92565[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1166), {Value(1.0), Value(1.0), Value(false)})}; invoke(t92564, NM(1099), SITE(59497), t92565, uint32_t(5)); }); });
return undefined;
}
// sets 187646
Value f6646() { Globals& G = *now_; 
(void)({ Value t92859 = G.strip5_6498; ({ const Value t92858 = get(get(G.S36_6506, NM(2503), SITE(59782)), NM(1561), SITE(59783)); set(t92859, NM(1561), t92858, SITE(59784)); t92858; }); });
Value mic_48303 = (truthy(({ const bool t92865 = G.afoot_6518; t92865 ? Value(t92865) : ({ const bool t92864 = equal(get(G.S36_6506, NM(915), SITE(59786)), Value(2.0)); !t92864 ? Value(t92864) : ({ Value t92861; t92861 = ({ const Value t92863 = ({ Value t92862 = G.ART_1027; element(t92862, get(G.S36_6506, NM(141), SITE(59787))); }); if (t92863.none()) goto L92860; get(t92863, NM(691), SITE(59788)); }); L92860: t92861; }); }); })) ? Value(0.0) : get(G.S36_6506, NM(915), SITE(59785)));
(void)({ const Value t92866 = G.voice2_6044; ({ const Value t92867[] = {made(SHAPE(1181), {get(get(G.S36_6506, NM(787), SITE(59789)), NM(388), SITE(59790)), Value((num(get(G.S36_6506, NM(2506), SITE(59791))) / 0.9))})}; invoke(t92866, NM(200), SITE(59792), t92867, uint32_t(1)); }); });
(void)({ const Value t92868 = G.tale2_6478; ({ const Value t92869[] = {made(SHAPE(1181), {get(get(G.S36_6506, NM(787), SITE(59793)), NM(388), SITE(59794)), Value((num(get(G.S36_6506, NM(2506), SITE(59795))) / 0.9))})}; invoke(t92868, NM(200), SITE(59796), t92869, uint32_t(1)); }); });
(void)({ const Value t92870 = G.station4_6490; ({ const Value t92871[] = {made(SHAPE(1182), {get(get(G.S36_6506, NM(787), SITE(59797)), NM(2507), SITE(59798)), get(get(G.S36_6506, NM(787), SITE(59799)), NM(150), SITE(59800)), Value((num(get(G.S36_6506, NM(2506), SITE(59801))) / 0.9)), mic_48303})}; invoke(t92870, NM(200), SITE(59802), t92871, uint32_t(1)); }); });
(void)({ const Value t92872 = G.radio2_6491; ({ const Value t92873[] = {made(SHAPE(1183), {get(get(G.S36_6506, NM(787), SITE(59803)), NM(2508), SITE(59804)), Value((num(get(G.S36_6506, NM(2506), SITE(59805))) / 0.9)), (truthy(({ const bool t92878 = equal(mic_48303, Value(2.0)); !t92878 ? Value(t92878) : ({ Value t92875; t92875 = ({ const Value t92877 = ({ Value t92876 = G.ART_1027; element(t92876, get(G.S36_6506, NM(141), SITE(59806))); }); if (t92877.none()) goto L92874; get(t92877, NM(399), SITE(59807)); }); L92874: t92875; }); })) ? Value(3.0) : mic_48303)})}; invoke(t92872, NM(200), SITE(59808), t92873, uint32_t(1)); }); });
(void)({ const Value t92879 = G.stand7_6489; ({ const Value t92880[] = {made(SHAPE(1184), {Value((({ Value t92881 = get(get(G.S36_6506, NM(787), SITE(59809)), NM(1414), SITE(59810)); (num(t92881) * num(get(G.S36_6506, NM(2506), SITE(59811)))); }) / 0.9)), get(get(G.S36_6506, NM(2467), SITE(59812)), NM(1414), SITE(59813)), mic_48303})}; invoke(t92879, NM(200), SITE(59814), t92880, uint32_t(1)); }); });
(void)({ Value t92883 = G.pa_6488; ({ const bool t92882 = equal(get(get(G.S36_6506, NM(787), SITE(59815)), NM(2509), SITE(59816)), Value(0.0)); set(t92883, NM(742), Value(t92882), SITE(59817)); t92882; }); });
(void)({ const Value t92892 = ({ Arr* t92884 = array(24); spread(t92884, ({ const Value t92885[] = {call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.toSim_4616, undefined, t92885, uint32_t(1)); })); spread(t92884, (truthy(({ const bool t92886 = equal(get(G.S36_6506, NM(1183), SITE(59818)), TX(3025)); !t92886 ? Value(t92886) : get(G.S36_6506, NM(465), SITE(59819)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t92884->push(listed({Value(39.0), get(G.S36_6506, NM(1848), SITE(59820))})); t92884->push(listed({Value(26.0), get(get(G.S36_6506, NM(787), SITE(59821)), NM(125), SITE(59822))})); t92884->push(listed({Value(27.0), get(get(G.S36_6506, NM(787), SITE(59823)), NM(2510), SITE(59824))})); t92884->push(listed({Value(15.0), get(get(G.S36_6506, NM(787), SITE(59825)), NM(1866), SITE(59826))})); t92884->push(listed({Value(18.0), get(get(G.S36_6506, NM(787), SITE(59827)), NM(1422), SITE(59828))})); t92884->push(listed({Value(25.0), Value(((equal(get(G.S36_6506, NM(1183), SITE(59831)), TX(2335)) || G.airless_6519) ? 0.0 : ({ Value t92887 = get(get(G.S36_6506, NM(787), SITE(59829)), NM(302), SITE(59830)); (num(t92887) * num(G.thin2_6520)); })))})); t92884->push(listed({Value(45.0), (equal(get(G.S36_6506, NM(1183), SITE(59834)), TX(2335)) ? Value(0.0) : get(get(G.S36_6506, NM(787), SITE(59832)), NM(456), SITE(59833)))})); t92884->push(listed({Value(84.0), Value(equal(get(G.S36_6506, NM(1183), SITE(59835)), TX(2335)))})); t92884->push(listed({Value(85.0), get(get(G.S36_6506, NM(787), SITE(59836)), NM(456), SITE(59837))})); t92884->push(listed({Value(80.0), get(get(G.S36_6506, NM(787), SITE(59838)), NM(38), SITE(59839))})); t92884->push(listed({Value(81.0), get(get(G.S36_6506, NM(787), SITE(59840)), NM(38), SITE(59841))})); t92884->push(listed({Value(82.0), get(get(G.S36_6506, NM(787), SITE(59842)), NM(972), SITE(59843))})); t92884->push(listed({Value(98.0), (equal(get(G.S36_6506, NM(1183), SITE(59846)), TX(2335)) ? Value(0.0) : get(get(G.S36_6506, NM(787), SITE(59844)), NM(150), SITE(59845)))})); t92884->push(listed({Value(79.0), Value((G.airless_6519 ? 0.0 : ({ Value t92888 = get(get(G.S36_6506, NM(787), SITE(59847)), NM(461), SITE(59848)); (num(t92888) * num(G.thin2_6520)); })))})); t92884->push(listed({Value(87.0), Value(G.aside6_6517)})); t92884->push(listed({Value(78.0), get(get(G.S36_6506, NM(787), SITE(59849)), NM(1785), SITE(59850))})); t92884->push(listed({Value(21.0), (truthy(({ const Value t92890 = ({ const Value t92889 = call(G.racing_6530, undefined, nullptr, uint32_t(0)); !truthy(t92889) ? t92889 : get(get(G.S36_6506, NM(2467), SITE(59853)), NM(1414), SITE(59854)); }); !truthy(t92890) ? t92890 : Value(!truthy(get(G.stand7_6489, NM(2056), SITE(59855)))); })) ? get(get(G.S36_6506, NM(787), SITE(59851)), NM(1414), SITE(59852)) : Value(0.0))})); t92884->push(listed({Value(22.0), (truthy(call(G.racing_6530, undefined, nullptr, uint32_t(0))) ? get(get(G.S36_6506, NM(787), SITE(59856)), NM(2509), SITE(59857)) : Value(0.0))})); t92884->push(listed({Value(4.0), (truthy(({ const bool t92891 = G.afoot_6518; t92891 ? Value(t92891) : get(G.host4_6487, NM(1358), SITE(59859)); })) ? Value(0.0) : get(G.S36_6506, NM(915), SITE(59858)))})); t92884->push(listed({Value(5.0), get(G.S36_6506, NM(2506), SITE(59860))})); t92884->push(listed({Value(2.0), Value((truthy(get(G.S36_6506, NM(2500), SITE(59861))) ? 1.0 : 0.0))})); t92884->push(listed({Value(12.0), get(get(get(G.S36_6506, NM(1099), SITE(59862)), NM(2309), SITE(59863)), NM(2251), SITE(59864))})); Value{t92884}; }); ({ const Value t92893[] = {Value(function(w6647, "", 1, {}, 2))}; invoke(t92892, NM(21), SITE(59865), t92893, uint32_t(1)); }); });
return undefined;
}
Value w6646(const Call& c) { (void)c;  return Value(f6646()); }
// text 190569
Value f6715(Value el2_48514, Value s2_48515) { 
if (!equal(get(get(el2_48514, NM(80), SITE(60956)), NM(78), SITE(60957)), s2_48515)) {
{
(void)({ const Value t93951 = s2_48515; set(get(el2_48514, NM(80), SITE(60958)), NM(78), t93951, SITE(60959)); t93951; });
(void)({ const Value t93952 = s2_48515; set(el2_48514, NM(84), t93952, SITE(60960)); t93952; });
(void)({ const Value t93953 = el2_48514; ({ const Value t93954[] = {({ const Value t93955 = global(NM(5), SITE(60961)); ({ const Value t93956[] = {TX(1874)}; invoke(t93955, NM(41), SITE(60962), t93956, uint32_t(1)); }); })}; invoke(t93953, NM(2521), SITE(60963), t93954, uint32_t(1)); }); });
}
}
return undefined;
}
// chief 24
Value w6752(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_232;
}
// tankOf 121
Value w6773(const Call& c) { (void)c;     Value v_48669 = c[0]; 
double max12_48670 = (less(get(v_48669, NM(2482), SITE(62084)), Value(7000.0), 1) ? 300.0 : (less(get(v_48669, NM(560), SITE(62083)), Value(25.0), 1) ? 180.0 : (less(get(v_48669, NM(2482), SITE(62082)), Value(140.0), 0) ? 6.0 : (less(get(v_48669, NM(2482), SITE(62081)), Value(420.0), 0) ? 17.0 : (less(get(v_48669, NM(2482), SITE(62080)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1219), {({ const Value t94923 = get(v_48669, NM(557), SITE(62085)); truthy(t94923) ? t94923 : Value(max12_48670); }), Value(Jmin(num(({ const Value t94924 = get(v_48669, NM(557), SITE(62086)); truthy(t94924) ? t94924 : Value(max12_48670); })), Jround((max12_48670 * 0.25))))});
}
// roomy 705
Value w6830(const Call& c) { (void)c;      
return ({ const Value t95507 = get(get(global(NM(5), SITE(62687)), NM(6), SITE(62688)), NM(18), SITE(62689)); ({ const Value t95508[] = {TX(5081)}; invoke(t95507, NM(2520), SITE(62690), t95508, uint32_t(1)); }); });
}
// function 804
Value w6854(const Call& c) { Globals& G = *now_; (void)c;   const Value x_48922 = c.fn->held_()[0]; const Value fz_48933 = c.fn->held_()[1];  const Value t95682 = listOf(c[0]); Value name_48940 = element(t95682, 0.0); Value text2_48941 = element(t95682, 1.0); Value unit5_48942 = element(t95682, 2.0); Value most2_48943 = element(t95682, 4.0); 
(void)({ const Value t95684 = ({ const Value t95683[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t95683, uint32_t(2)); }); set(x_48922, NM(26), t95684, SITE(62831)); t95684; });
Value a2_48944 = get(({ const Value t95685 = x_48922; ({ const Value t95686[] = {name_48940}; invoke(t95685, NM(28), SITE(62832), t95686, uint32_t(1)); }); }), NM(29), SITE(62833));
(void)({ const Value t95688 = ({ const Value t95687[] = {fz_48933, Value(600.0)}; call(G.F_31, undefined, t95687, uint32_t(2)); }); set(x_48922, NM(26), t95688, SITE(62834)); t95688; });
Value b_48945 = get(({ const Value t95689 = x_48922; ({ const Value t95690[] = {Value(toStr(({ const Value t95691 = most2_48943; !t95691.none() ? t95691 : text2_48941; })))}; invoke(t95689, NM(28), SITE(62835), t95690, uint32_t(1)); }); }), NM(29), SITE(62836));
(void)({ const Value t95693 = ({ const Value t95692[] = {Value(11.5), Value(500.0)}; call(G.F_31, undefined, t95692, uint32_t(2)); }); set(x_48922, NM(26), t95693, SITE(62837)); t95693; });
return Value(Jmax(num(a2_48944), num(add(b_48945, (truthy(unit5_48942) ? add(Value(4.0), get(({ const Value t95694 = x_48922; ({ const Value t95695[] = {unit5_48942}; invoke(t95694, NM(28), SITE(62838), t95695, uint32_t(1)); }); }), NM(29), SITE(62839))) : Value(0.0))))));
}
// function 1387
Value w6951(const Call& c) { (void)c;   const Value d_49380 = c.fn->held_()[0];  Value n22_49381 = c[0]; Value i_49382 = c[1]; 
return Value((((num(n22_49381) * num(element(get(d_49380, NM(0), SITE(63703)), i_49382))) * M_PI) / 30000.0));
}
// kmh 1433
double f6956(Value r_49415, Value k_49416) { Globals& G = *now_; 
return ({ double t96681 = ((((num(r_49415) * M_PI) / 30.0) / num(k_49416)) * 3.6); (t96681 * num(get(G.U_21, NM(164), SITE(63739)))); });
}
// live 2829
Value w7072(const Call& c) { (void)c; Value self = c.self;  const Value water5_49431 = c.fn->held_()[0]; const Value fuel2_49432 = c.fn->held_()[1]; const Value oilP2_49429 = c.fn->held_()[2]; const Value volt2_49434 = c.fn->held_()[3]; const Value clk2_49426 = c.fn->held_()[4]; const Value clamp63_49428 = c.fn->held_()[5]; const Value press3_49433 = c.fn->held_()[6]; const Value SANS3_49440 = c.fn->held_()[7]; const Value SOFT10_49444 = c.fn->held_()[8]; const Value TOP16_49448 = c.fn->held_()[9]; const Value bodyOf3_49438 = c.fn->held_()[10]; const Value U2_49437 = c.fn->held_()[11];  Value p_50225 = c[0]; Value S37_50226 = c[1]; Value D10_50227 = c[2]; Value v_50228 = c[3]; 
Value t_50229 = get(v_50228, NM(153), SITE(64925)); Value N9_50230 = TX(5890); Value hub2_50231 = TX(5502);
(void)({ const Value t98697 = listed({listed({({ const Value t98693[] = {t_50229}; call(water5_49431, undefined, t98693, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t98694[] = {t_50229, D10_50227}; call(fuel2_49432, undefined, t98694, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t98695[] = {t_50229}; call(oilP2_49429, undefined, t98695, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t98696[] = {t_50229}; call(volt2_49434, undefined, t98696, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t98698[] = {Value(function(w7073, "", 1, {clk2_49426, clamp63_49428, p_50225, N9_50230, self}, 2))}; invoke(t98697, NM(21), SITE(64926), t98698, uint32_t(1)); }); });
for (Walk t98699(get(self, NM(1216), SITE(64927))); t98699.next();) { const Value t98700 = listOf(t98699.now()); Value X_50239 = element(t98700, 0.0); Value y_50240 = element(t98700, 1.0);
{
(void)({ const Value t98701 = p_50225; ({ const Value t98702[] = {X_50239, y_50240, Value(6.0), hub2_50231}; invoke(t98701, NM(262), SITE(64928), t98702, uint32_t(4)); }); });
(void)({ const Value t98703 = p_50225; ({ const Value t98704[] = {X_50239, y_50240, Value(6.0), Value(0.7), TX(5891)}; invoke(t98703, NM(48), SITE(64929), t98704, uint32_t(5)); }); });
}
}
Value b_50232 = ({ const Value t98705[] = {({ const Value t98706[] = {t_50229, D10_50227}; call(press3_49433, undefined, t98706, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp63_49428, undefined, t98705, uint32_t(3)); });
{ double k_50241 = 0.0;
for (; (k_50241 < 8.0); (k_50241 = (k_50241 + 1.0))) {
{
Value w_50242 = ({ const Value t98708[] = {Value((210.0 - (7.6 * k_50241)))}; call(clk2_49426, undefined, t98708, uint32_t(1)); }); double c2_50243 = std::cos(num(w_50242)); double s2_50244 = std::sin(num(w_50242));
(void)({ const Value t98709 = p_50225; ({ const Value t98710[] = {(({ double t98711 = (num(b_50232) * 8.0); (t98711 > (k_50241 + 0.5)); }) ? TX(5491) : TX(5635)), Value(3.0), Value((58.0 + (c2_50243 * 48.5))), Value((2.0 + (s2_50244 * 48.5))), Value((58.0 + (c2_50243 * 44.5))), Value((2.0 + (s2_50244 * 44.5)))}; invoke(t98709, NM(49), SITE(64930), t98710, uint32_t(6)); }); });
}
} }
(void)({ const Value t98717 = listed({listed({TX(5767), ({ const Value t98712 = get(v_50228, NM(132), SITE(64931)); !truthy(t98712) ? t98712 : Value(!truthy(get(t_50229, NM(2498), SITE(64932)))); })}), listed({TX(5767), ({ const Value t98715 = ({ const Value t98713 = get(v_50228, NM(132), SITE(64933)); !truthy(t98713) ? t98713 : get(t_50229, NM(2498), SITE(64934)); }); !truthy(t98715) ? t98715 : Value(less(({ const Value t98714 = get(t_50229, NM(2650), SITE(64935)); truthy(t98714) ? t98714 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5491), ({ const Value t98716 = get(v_50228, NM(132), SITE(64936)); !truthy(t98716) ? t98716 : Value(!!truthy(get(t_50229, NM(2651), SITE(64937)))); })}), listed({TX(5767), Value(!!truthy(get(t_50229, NM(1508), SITE(64938))))})}); ({ const Value t98718[] = {Value(function(w7074, "", 2, {p_50225}, 2))}; invoke(t98717, NM(21), SITE(64939), t98718, uint32_t(1)); }); });
(void)f6961(p_50225, get(v_50228, NM(1072), SITE(64940)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT10_49444);
(void)({ const Value t98719 = p_50225; ({ const Value t98720[] = {get(v_50228, NM(38), SITE(64941)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t98721 = v_50228; ({ const Value t98722[] = {TX(5882), TX(5892)}; invoke(t98721, NM(269), SITE(64942), t98722, uint32_t(2)); }); }), ({ Obj* t98723 = object(2); copyInto(t98723, SANS3_49440); t98723->put(NM(1912), Value(15.0)); Value{t98723}; })}; invoke(t98719, NM(2687), SITE(64943), t98720, uint32_t(6)); }); });
for (Walk t98724(listed({listed({Value((-58.0)), ({ const Value t98726[] = {Value(((-132.0) + (264.0 * num(f6966(v_50228, f6962(D10_50227, TOP16_49448, bodyOf3_49438), clamp63_49428, U2_49437)))))}; call(clk2_49426, undefined, t98726, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t98727 = p_50225; ({ const Value t98728[] = {S37_50226, get(v_50228, NM(0), SITE(64944))}; invoke(t98727, NM(1497), SITE(64945), t98728, uint32_t(2)); }); })})})); t98724.next();) { const Value t98725 = listOf(t98724.now()); Value X_50248 = element(t98725, 0.0); Value w_50249 = element(t98725, 1.0);
{
(void)({ const Value t98729 = p_50225; ({ const Value t98730[] = {X_50248, Value(2.0), w_50249, TX(5471), Value(51.0), Value(3.6), N9_50230, Value(0.0)}; invoke(t98729, NM(1508), SITE(64946), t98730, uint32_t(8)); }); });
(void)({ const Value t98731 = p_50225; ({ const Value t98732[] = {X_50248, Value(2.0), Value(10.4), hub2_50231}; invoke(t98731, NM(262), SITE(64947), t98732, uint32_t(4)); }); });
(void)({ const Value t98733 = p_50225; ({ const Value t98734[] = {X_50248, Value(2.0), Value(10.4), Value(0.9), TX(5891)}; invoke(t98733, NM(48), SITE(64948), t98734, uint32_t(5)); }); });
}
}
return undefined;
}
// oil 4246
Value w7157(const Call& c) { (void)c;     Value p_50768 = c[0]; Value x_50769 = c[1]; Value y_50770 = c[2]; Value h4_50771 = c[3]; Value c2_50772 = c[4]; Value w_50773 = c[5]; 
double q2_50774 = (num(h4_50771) / 2.0);
(void)({ const Value t99955 = p_50768; ({ const Value t99956[] = {c2_50772, w_50773, Value((num(x_50769) - q2_50774)), Value((num(y_50770) - (q2_50774 * 0.3))), Value((num(x_50769) - (q2_50774 * 0.6))), Value((num(y_50770) - (q2_50774 * 0.1))), Value((num(x_50769) - (q2_50774 * 0.6))), add(y_50770, Value((q2_50774 * 0.55))), add(x_50769, Value((q2_50774 * 0.35))), add(y_50770, Value((q2_50774 * 0.55))), add(x_50769, Value(q2_50774)), Value((num(y_50770) - (q2_50774 * 0.35))), add(x_50769, Value((q2_50774 * 0.45))), Value((num(y_50770) - (q2_50774 * 0.1))), Value((num(x_50769) - (q2_50774 * 0.6))), Value((num(y_50770) - (q2_50774 * 0.1)))}; invoke(t99955, NM(49), SITE(65647), t99956, uint32_t(16)); }); });
(void)({ const Value t99957 = p_50768; ({ const Value t99958[] = {c2_50772, w_50773, Value((num(x_50769) - (q2_50774 * 0.1))), Value((num(y_50770) - (q2_50774 * 0.1))), Value((num(x_50769) - (q2_50774 * 0.1))), Value((num(y_50770) - (q2_50774 * 0.45)))}; invoke(t99957, NM(49), SITE(65648), t99958, uint32_t(6)); }); });
(void)({ const Value t99959 = p_50768; ({ const Value t99960[] = {c2_50772, w_50773, Value((num(x_50769) - (q2_50774 * 0.35))), Value((num(y_50770) - (q2_50774 * 0.45))), add(x_50769, Value((q2_50774 * 0.15))), Value((num(y_50770) - (q2_50774 * 0.45)))}; invoke(t99959, NM(49), SITE(65649), t99960, uint32_t(6)); }); });
(void)({ const Value t99961 = p_50768; ({ const Value t99962[] = {add(x_50769, Value(q2_50774)), add(y_50770, Value((q2_50774 * 0.15))), Value((q2_50774 * 0.14)), c2_50772}; invoke(t99961, NM(262), SITE(65650), t99962, uint32_t(4)); }); });
return undefined;
}
// T 6305
Value w7357(const Call& c) { Globals& G = *now_; (void)c;     Value f3_51878 = c[0]; 
return Value(({ double t102936 = ((-4.0) - (66.0 * Jpow(std::sin((({ double t102935 = Jmin(1.0, (num(f3_51878) * 1.12)); (t102935 * G.PI_130); }) / 2.0)), 1.6))); (t102936 + ((10.0 * Jmax(0.0, (num(f3_51878) - 0.86))) * 7.0)); }));
}
// cell 6471
Value w7384(const Call& c) { (void)c; Value self = c.self;    Value p_51972 = c[0]; Value f3_51973 = c[1]; Value c2_51974 = c[2]; 
(void)({ const Value t103168 = p_51972; ({ const Value t103169[] = {Value((num(({ const Value t103170 = self; ({ const Value t103171[] = {f3_51973}; invoke(t103170, NM(114), SITE(67737), t103171, uint32_t(1)); }); })) - 1.8)), ({ const Value t103172 = self; ({ const Value t103173[] = {f3_51973}; invoke(t103172, NM(571), SITE(67738), t103173, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t103174 = self; ({ const Value t103175[] = {f3_51973}; invoke(t103174, NM(571), SITE(67739), t103175, uint32_t(1)); }); })))), c2_51974}; invoke(t103168, NM(245), SITE(67740), t103169, uint32_t(5)); }); });
return undefined;
}
// Y 6547
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value S37_52004 = c[0]; Value r_52005 = c[1]; Value now4_52006 = c[2]; 
double a2_52007 = (({ double t103291 = (num(r_52005) - num(now4_52006)); (t103291 / num(get(S37_52004, NM(2710), SITE(67818)))); }) * 0.56);
return listed({Value(a2_52007), Value(((-78.0) * std::sin(num(({ const Value t103292[] = {Value(a2_52007), Value((-1.5)), Value(1.5)}; call(G.clamp2_132, undefined, t103292, uint32_t(3)); })))))});
}
// v 7382
Value w7472(const Call& c) { (void)c;     Value t_52453 = c[0]; Value s2_52454 = c[1]; 
return Value(({ Value t104424 = ({ const Value t104418 = get(t_52453, NM(2552), SITE(68926)); truthy(t104418) ? t104418 : Value(0.0); }); (num(t104424) / num(({ const Value t104423 = ({ const Value t104422 = ({ Value t104420; t104420 = ({ const Value t104421 = get(s2_52454, NM(557), SITE(68927)); if (t104421.none()) goto L104419; get(t104421, NM(251), SITE(68928)); }); L104419: t104420; }); truthy(t104422) ? t104422 : get(s2_52454, NM(557), SITE(68929)); }); truthy(t104423) ? t104423 : Value(60.0); }))); }));
}
// function 7893
Value w7538(const Call& c) { (void)c;     Value c2_52687 = c[0]; 
Value a2_52688 = (truthy(get(c2_52687, NM(113), SITE(69265))) ? Value((num(element(get(c2_52687, NM(113), SITE(69261)), 0.0)) / 2.0)) : (truthy(get(c2_52687, NM(4), SITE(69264))) ? Value((num(get(c2_52687, NM(4), SITE(69262))) / 2.0)) : ({ const Value t104817 = get(c2_52687, NM(158), SITE(69263)); truthy(t104817) ? t104817 : Value(0.0); }))); Value b_52689 = (truthy(get(c2_52687, NM(113), SITE(69278))) ? Value((num(element(get(c2_52687, NM(113), SITE(69266)), 1.0)) / 2.0)) : (truthy(get(c2_52687, NM(4), SITE(69277))) ? Value((num(get(c2_52687, NM(203), SITE(69267))) / 2.0)) : (truthy(({ const Value t104824 = ({ const Value t104819 = get(c2_52687, NM(305), SITE(69269)); !truthy(t104819) ? t104819 : get(c2_52687, NM(126), SITE(69270)); }); !truthy(t104824) ? t104824 : Value(less(({ const Value t104820 = global(NM(14), SITE(69271)); ({ Arr* t104821 = array(1); spread(t104821, ({ const Value t104822 = get(c2_52687, NM(126), SITE(69272)); ({ const Value t104823[] = {get(global(NM(14), SITE(69273)), NM(1789), SITE(69274))}; invoke(t104822, NM(16), SITE(69275), t104823, uint32_t(1)); }); })); const Value t104821r = invoke(t104820, NM(251), SITE(69276), t104821->a, uint32_t(t104821->n)); keep(t104821); t104821r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t104818 = get(c2_52687, NM(158), SITE(69268)); truthy(t104818) ? t104818 : Value(0.0); }))));
return listed({Value((num(get(c2_52687, NM(7), SITE(69279))) - num(a2_52688))), add(get(c2_52687, NM(7), SITE(69280)), a2_52688), Value((num(get(c2_52687, NM(8), SITE(69281))) - num(b_52689))), ({ Value t104826 = get(c2_52687, NM(8), SITE(69282)); add(t104826, (truthy(get(c2_52687, NM(4), SITE(69286))) ? Value((num(get(c2_52687, NM(203), SITE(69283))) / 2.0)) : (truthy(get(c2_52687, NM(113), SITE(69285))) ? b_52689 : ({ const Value t104825 = get(c2_52687, NM(158), SITE(69284)); truthy(t104825) ? t104825 : Value(0.0); })))); })});
}
// tick 8732
Value w7648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_53156 = c[0]; 
if (((equal(get(self, NM(153), SITE(70563)), null) || ((num(ts_53156) - num(get(self, NM(1250), SITE(70564)))) > 250.0)) || less(ts_53156, get(self, NM(1250), SITE(70565)), 0))) {
{
(void)({ const double t106128 = ((equal(get(self, NM(153), SITE(70567)), null) || less(ts_53156, get(self, NM(1250), SITE(70568)), 0)) ? 0.0 : (num(ts_53156) - num(get(self, NM(1250), SITE(70566))))); set(self, NM(2592), Value(t106128), SITE(70569)); t106128; });
(void)({ const Value t106130 = ({ const Value t106129 = ts_53156; set(self, NM(1250), t106129, SITE(70570)); t106129; }); set(self, NM(153), t106130, SITE(70571)); t106130; });
return get(self, NM(153), SITE(70572));
}
}
double d_53157 = (num(ts_53156) - num(get(self, NM(1250), SITE(70573))));
(void)({ const Value t106131 = ts_53156; set(self, NM(1250), t106131, SITE(70574)); t106131; });
Value P15_53158 = get(self, NM(832), SITE(70575));
if (!truthy(P15_53158)) {
{
(void)(P15_53158 = ({ const Value t106134 = ({ const Value t106132 = self; ({ const Value t106133[] = {Value(d_53157)}; invoke(t106132, NM(2055), SITE(70576), t106133, uint32_t(1)); }); }); set(self, NM(832), t106134, SITE(70577)); t106134; }));
if (!truthy(P15_53158)) {
{
double to3_53162 = Jmax(num(ts_53156), num(get(self, NM(153), SITE(70578))));
(void)({ const double t106135 = (to3_53162 - num(get(self, NM(153), SITE(70579)))); set(self, NM(2592), Value(t106135), SITE(70580)); t106135; });
return Value(({ const double t106136 = to3_53162; set(self, NM(153), Value(t106136), SITE(70581)); t106136; }));
}
}
}
}
double n3_53159 = Jround((d_53157 / num(P15_53158)));
if (((n3_53159 < 1.0) || ({ double t106138 = std::fabs((d_53157 - ({ double t106137 = n3_53159; (t106137 * num(P15_53158)); }))); (t106138 > ((0.22 * num(P15_53158)) + 0.6)); }))) {
{
({ const Value t106139 = self; const Value t106141 = get(t106139, NM(759), SITE(70582)); const double t106142 = (num(t106141) + 1.0); set(t106139, NM(759), Value(t106142), SITE(70583)); t106142; });
if (less(get(self, NM(759), SITE(70584)), Value(6.0), 1)) {
{
(void)({ const double t106143 = 0.0; set(self, NM(832), Value(t106143), SITE(70585)); t106143; });
(void)({ const Value t106144 = Value(array()); set(self, NM(495), t106144, SITE(70586)); t106144; });
(void)({ const double t106145 = 0.0; set(self, NM(759), Value(t106145), SITE(70587)); t106145; });
}
}
(void)(n3_53159 = Jmax(1.0, n3_53159));
}
} else {
{
(void)({ const double t106146 = Jmax(0.0, (num(get(self, NM(759), SITE(70588))) - 0.5)); set(self, NM(759), Value(t106146), SITE(70589)); t106146; });
(void)({ const Value t106147 = self; const Value t106149 = get(t106147, NM(832), SITE(70590)); const Value t106150 = add(t106149, Value(({ double t106152 = (({ double t106151 = (d_53157 / n3_53159); (t106151 - num(P15_53158)); }) * 0.03); (t106152 / n3_53159); }))); set(t106147, NM(832), t106150, SITE(70591)); t106150; });
}
}
Value to2_53160 = ({ Value t106154 = get(self, NM(153), SITE(70592)); add(t106154, Value(({ double t106153 = n3_53159; (t106153 * num(P15_53158)); }))); }); double e_53161 = (num(ts_53156) - num(to2_53160));
if ((std::fabs(e_53161) > Jmax(6.0, (0.8 * num(P15_53158))))) {
(void)(to2_53160 = ts_53156);
} else {
(void)(to2_53160 = add(to2_53160, Value((e_53161 * 0.06))));
}
(void)({ const double t106156 = Jmax(0.0, ({ Value t106155 = to2_53160; (num(t106155) - num(get(self, NM(153), SITE(70593)))); })); set(self, NM(2592), Value(t106156), SITE(70594)); t106156; });
return ({ const Value t106157 = to2_53160; set(self, NM(153), t106157, SITE(70595)); t106157; });
}
// function 8842
Value w7662(const Call& c) { (void)c;   const Value b_53202 = c.fn->held_()[0]; const Value k_53203 = c.fn->held_()[1];  Value v_53204 = c[0]; Value i_53205 = c[1]; 
return add(v_53204, Value(((num(element(b_53202, i_53205)) - num(v_53204)) * num(k_53203))));
}
// whirlOf 9401
Value w7716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_53505 = c[0]; Value r_53506 = c[1]; 
return (truthy(get(self, NM(1566), SITE(71138))) ? ({ const Value t106885[] = {Value(({ double t106889 = (std::fabs(num(v_53505)) / num(({ const Value t106886 = r_53506; truthy(t106886) ? t106886 : Value(0.33); }))); (t106889 * num(({ const Value t106887[] = {({ const Value t106888 = get(self, NM(1126), SITE(71137)); truthy(t106888) ? t106888 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_260, undefined, t106887, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_263, undefined, t106885, uint32_t(3)); }) : Value(0.0));
}
// typeAt 9675
Value w7738(const Call& c) { (void)c;     Value w_53727 = c[0]; Value X_53728 = c[1]; 
Value c2_53729 = (truthy(get(w_53727, NM(118), SITE(71396))) ? ({ const Value t107221 = w_53727; ({ const Value t107222[] = {X_53728}; invoke(t107221, NM(118), SITE(71395), t107222, uint32_t(1)); }); }) : null);
return (truthy(c2_53729) ? get(c2_53729, NM(120), SITE(71397)) : TX(2));
}
// za 9686
Value w7750(const Call& c) { (void)c;     Value p_53745 = c[0]; 
return ({ const Value t107244 = Value((num(p_53745) * 15.7)); ({ const Value t107245[] = {Value(2.0)}; invoke(t107244, NM(195), SITE(71408), t107245, uint32_t(1)); }); });
}
// function 10398
Value w7801(const Call& c) { (void)c;   const Value c2_53910 = c.fn->held_()[0];  const Value t107483 = listOf(c[0]); Value x_53912 = element(t107483, 0.0); Value y_53913 = element(t107483, 1.0); Value i_53914 = c[1]; 
return (truthy(i_53914) ? ({ const Value t107484 = c2_53910; ({ const Value t107485[] = {x_53912, y_53913}; invoke(t107484, NM(186), SITE(71596), t107485, uint32_t(2)); }); }) : ({ const Value t107486 = c2_53910; ({ const Value t107487[] = {x_53912, y_53913}; invoke(t107486, NM(187), SITE(71597), t107487, uint32_t(2)); }); }));
}
// setTransform 11770
Value w7854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_54099 = restArgs(c, 0); 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107723 = get(G.P2_478, NM(577), SITE(71742)); ({ const Value t107724[] = {self, l_54099}; invoke(t107723, NM(239), SITE(71743), t107724, uint32_t(2)); }); });
return undefined;
}
// cell 11955
Value w7866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_54126 = c[0]; 
Value b_54127 = ({ const Value t107765 = get(self, NM(1716), SITE(71785)); ({ const Value t107766[] = {i_54126}; invoke(t107765, NM(197), SITE(71786), t107766, uint32_t(1)); }); });
if (({ Value t107767 = b_54127; !equal(t107767, ({ 0.0; undefined; })); })) {
return b_54127;
}
Value w_54128 = get(self, NM(4), SITE(71787)); Value sd_54129 = get(w_54128, NM(137), SITE(71788)); Value RG_54131 = get(get(w_54128, NM(79), SITE(71789)), NM(435), SITE(71790));
(void)(b_54127 = null);
{ double t_54133 = 0.0;
for (; ((t_54133 < 7.0) && !truthy(b_54127)); (t_54133 = (t_54133 + 1.0))) {
{
double s2_54134 = ({ Value t107771 = ({ Value t107770 = add(i_54126, Value(0.2)); add(t107770, Value((0.6 * num(({ const Value t107769[] = {sd_54129, Value((2620.0 + t_54133)), i_54126}; call(G.hash_264, undefined, t107769, uint32_t(3)); }))))); }); (num(t107771) * G.CELL3_515); }); const Value t107774 = listOf(({ const Value t107772 = w_54128; ({ const Value t107773[] = {Value(s2_54134)}; invoke(t107772, NM(444), SITE(71791), t107773, uint32_t(1)); }); })); Value ka_54135 = element(t107774, 0.0); Value kb_54136 = element(t107774, 1.0); Value u_54137 = element(t107774, 2.0); Value name_54138 = (less(u_54137, Value(0.5), 1) ? kb_54136 : ka_54135); Value T6_54139 = element(get(self, NM(1127), SITE(71792)), name_54138);
if ((!truthy(T6_54139) || ({ Value t107775 = f7867(0.0, sd_54129, i_54126); less(t107775, element(T6_54139, 0.0), 1); }))) {
continue;
}
(void)(b_54127 = ({ const Value t107776 = self; ({ const Value t107777[] = {Value(s2_54134), element(T6_54139, (1.0 + ({ double t107780 = ({ double t107779 = std::floor(({ Value t107778 = f7867(1.0, sd_54129, i_54126); (num(t107778) * (num(lengthOf(T6_54139, SITE(71793))) - 1.0)); })); (t107779 + double(i32(t_54133) >> (u32(1.0) & 31))); }); Jmod(t107780, (num(lengthOf(T6_54139, SITE(71794))) - 1.0)); }))), name_54138, i_54126, Value(t_54133)}; invoke(t107776, NM(587), SITE(71795), t107777, uint32_t(5)); }); }));
}
} }
if (less(get(get(self, NM(1716), SITE(71796)), NM(198), SITE(71797)), Value(400.0), 1)) {
(void)({ const Value t107781 = get(self, NM(1716), SITE(71798)); invoke(t107781, NM(199), SITE(71799), nullptr, uint32_t(0)); });
}
(void)({ const Value t107782 = get(self, NM(1716), SITE(71800)); ({ const Value t107783[] = {i_54126, b_54127}; invoke(t107782, NM(200), SITE(71801), t107783, uint32_t(2)); }); });
return b_54127;
}
// function 12679
Value w7920(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_54490 = c.fn->held_()[0]; const Value b_54491 = c.fn->held_()[1]; const Value go4_54484 = c.fn->held_()[2];  Value q2_54494 = c[0]; 
return ({ const Value t108693[] = {element(a2_54490, q2_54494), element(b_54491, q2_54494), go4_54484}; call(G.mix3_261, undefined, t108693, uint32_t(3)); });
}
// promenade 13514
Value w7993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54878 = c[0]; Value l_54879 = c[1]; Value T6_54880 = c[2]; 
Value P15_54881 = f139(K2_54878, made(SHAPE(38), {get(element(l_54879, 0.0), NM(7), SITE(73015)), get(element(l_54879, 0.0), NM(8), SITE(73016)), get(T6_54880, NM(265), SITE(73017)), ({ const Value t109620[] = {K2_54878, get(T6_54880, NM(139), SITE(73018))}; call(G.matAt_585, undefined, t109620, uint32_t(2)); }), get(T6_54880, NM(269), SITE(73019)), get(T6_54880, NM(158), SITE(73020))}), undefined); double w_54882 = ({ double t109624 = ({ Value t109623 = get(({ const Value t109621 = l_54879; ({ const Value t109622[] = {Value((-1.0))}; invoke(t109621, NM(54), SITE(73021), t109622, uint32_t(1)); }); }), NM(7), SITE(73022)); (num(t109623) - num(get(element(l_54879, 0.0), NM(7), SITE(73023)))); }); (t109624 / num(get(T6_54880, NM(265), SITE(73024)))); });
(void)({ const Value t109625 = P15_54881; ({ const Value t109626[] = {({ Arr* t109627 = array(3); t109627->push(listed({listed({Value(0.0), Value(1.05)}), listed({Value(w_54882), Value(1.05)})})); t109627->push(listed({listed({Value(0.0), Value(0.6)}), listed({Value(w_54882), Value(0.6)})})); spread(t109627, ({ const Value t109628 = l_54879; ({ const Value t109629[] = {Value(function(w7995, "", 1, {l_54879, T6_54880}, 2))}; invoke(t109628, NM(16), SITE(73025), t109629, uint32_t(1)); }); })); Value{t109627}; }), listed({Value(84.0), Value(92.0), Value(96.0)}), Value(1.0)}; invoke(t109625, NM(276), SITE(73026), t109626, uint32_t(3)); }); });
for (Walk t109630(l_54879); t109630.next();) { Value p_54886 = t109630.now();
{
if ((Jmod(num(get(p_54886, NM(141), SITE(73027))), 7.0) == 3.0)) {
{
double u_54887 = f7994(p_54886, l_54879, T6_54880);
(void)({ const Value t109631 = P15_54881; ({ const Value t109632[] = {listed({listed({listed({Value(u_54887), Value(0.0)}), listed({Value(u_54887), Value(4.6)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t109631, NM(276), SITE(73028), t109632, uint32_t(3)); }); });
(void)({ const Value t109633 = P15_54881; ({ const Value t109634[] = {Value((u_54887 - 0.28)), Value(4.5), Value(0.56), Value(0.7), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t109633, NM(113), SITE(73029), t109634, uint32_t(5)); }); });
(void)({ const Value t109635 = P15_54881; ({ const Value t109636[] = {Value(u_54887), Value(4.8), Value(3.0), G.WARM4_466, Value(1.0), Value(0.4)}; invoke(t109635, NM(287), SITE(73030), t109636, uint32_t(6)); }); });
(void)({ const Value t109637 = P15_54881; ({ const Value t109638[] = {Value(u_54887), Value(4.7), Value(3.6), G.WARM4_466, Value(0.2), Value(0.4)}; invoke(t109637, NM(289), SITE(73031), t109638, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t109639 = (Jmod(num(get(p_54886, NM(141), SITE(73032))), 7.0) == 6.0); !t109639 ? Value(t109639) : Value(double(i32(num(get(T6_54880, NM(266), SITE(73033)))) & i32(1.0))); }))) {
(void)({ const Value t109640 = P15_54881; ({ const Value t109641[] = {Value(f7994(p_54886, l_54879, T6_54880)), Value((-0.2)), Value((7.0 + (2.0 * num(get(p_54886, NM(203), SITE(73034)))))), TX(91), Value(double(i32(num(({ Value t109642 = get(p_54886, NM(141), SITE(73035)); add(t109642, get(T6_54880, NM(266), SITE(73036))); }))) & i32(7.0)))}; invoke(t109640, NM(291), SITE(73037), t109641, uint32_t(5)); }); });
}
}
}
return undefined;
}
// zu 13620
Value f8018(Value u_54988, double z0_54961, Value B13_54960) { Globals& G = *now_; 
return ({ const Value t109923[] = {Value(z0_54961), B13_54960, u_54988}; call(G.mix3_261, undefined, t109923, uint32_t(3)); });
}
// lorries 14472
Value w8138(const Call& c) { (void)c;     Value K2_55520 = c[0]; Value i_55521 = c[1]; Value T6_55522 = c[2]; 
Value P15_55523 = f139(K2_55520, T6_55522, undefined); const Value t111370 = K2_55520; needObject(t111370); Value L5_55524 = get(t111370, NM(192), SITE(74128)); bool dusk5_55525 = less(get(L5_55524, NM(224), SITE(74129)), Value(0.1), 1); Value C7_55526 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(226.0), Value(218.0)}), listed({Value(52.0), Value(88.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(52.0)}), listed({Value(60.0), Value(116.0), Value(92.0)}), listed({Value(196.0), Value(196.0), Value(190.0)}), listed({Value(122.0), Value(62.0), Value(96.0)}), listed({Value(208.0), Value(104.0), Value(48.0)})});
{ double e_55527 = 0.0;
for (; (e_55527 < 7.0); (e_55527 = (e_55527 + 1.0))) {
{
double x_55528 = ((-13.6) + (e_55527 * 3.9)); Value q2_55529 = element(C7_55526, Jmod(num(({ double t111372 = (e_55527 * 3.0); add(Value(t111372), get(i_55521, NM(137), SITE(74130))); })), 8.0)); double sleeps_55530 = Jmod(num(({ double t111373 = e_55527; add(Value(t111373), get(i_55521, NM(137), SITE(74131))); })), 3.0);
(void)({ const Value t111374 = P15_55523; ({ const Value t111375[] = {Value(x_55528), Value(0.2), Value(2.5), Value(3.8), q2_55529}; invoke(t111374, NM(113), SITE(74132), t111375, uint32_t(5)); }); });
(void)({ const Value t111376 = P15_55523; ({ const Value t111377[] = {Value((x_55528 + 0.1)), Value(1.75), Value(2.3), Value(0.95), (truthy(sleeps_55530) ? ({ const Value t111378 = K2_55520; ({ const Value t111379[] = {({ const Value t111380 = K2_55520; ({ const Value t111381[] = {({ const Value t111382 = L5_55524; ({ const Value t111383[] = {listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t111382, NM(297), SITE(74133), t111383, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(120.0)}), Value((0.8 * num(({ const Value t111384 = L5_55524; ({ const Value t111385[] = {Value((0.3 + (0.1 * e_55527))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t111384, NM(132), SITE(74134), t111385, uint32_t(4)); }); }))))}; invoke(t111380, NM(264), SITE(74135), t111381, uint32_t(3)); }); })}; invoke(t111378, NM(263), SITE(74136), t111379, uint32_t(1)); }); }) : listed({Value(44.0), Value(56.0), Value(64.0)})), Value(false)}; invoke(t111376, NM(113), SITE(74137), t111377, uint32_t(6)); }); });
(void)({ const Value t111386 = P15_55523; ({ const Value t111387[] = {Value((x_55528 + 0.1)), Value(2.62), Value(2.3), Value(0.22), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t111386, NM(113), SITE(74138), t111387, uint32_t(6)); }); });
(void)({ const Value t111388 = P15_55523; ({ const Value t111389[] = {Value((x_55528 + 0.3)), Value(0.75), Value(1.9), Value(0.75), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(false)}; invoke(t111388, NM(113), SITE(74139), t111389, uint32_t(6)); }); });
(void)({ const Value t111390 = P15_55523; ({ const Value t111391[] = {Value(x_55528), Value(0.2), Value(2.5), Value(0.42), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(false)}; invoke(t111390, NM(113), SITE(74140), t111391, uint32_t(6)); }); });
for (Walk t111392(listed({Value(0.15), Value(1.95)})); t111392.next();) { Value u_55531 = t111392.now();
(void)({ const Value t111393 = P15_55523; ({ const Value t111394[] = {add(Value(x_55528), u_55531), Value(0.72), Value(0.4), Value(0.24), listed({Value(232.0), Value(228.0), Value(206.0)}), Value(false)}; invoke(t111393, NM(113), SITE(74141), t111394, uint32_t(6)); }); });
}
for (Walk t111395(listed({Value(0.05), Value(2.0)})); t111395.next();) { Value u_55532 = t111395.now();
(void)({ const Value t111396 = P15_55523; ({ const Value t111397[] = {add(Value(x_55528), u_55532), Value(0.0), Value(0.45), Value(0.5), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(false)}; invoke(t111396, NM(113), SITE(74142), t111397, uint32_t(6)); }); });
}
for (Walk t111398(listed({Value((-0.22)), Value(2.5)})); t111398.next();) { Value u_55533 = t111398.now();
(void)({ const Value t111399 = P15_55523; ({ const Value t111400[] = {add(Value(x_55528), u_55533), Value(1.75), Value(0.22), Value(0.7), listed({Value(40.0), Value(44.0), Value(48.0)}), Value(false)}; invoke(t111399, NM(113), SITE(74143), t111400, uint32_t(6)); }); });
}
if (dusk5_55525) {
for (Walk t111401(listed({Value(0.2), Value(2.3)})); t111401.next();) { Value u_55534 = t111401.now();
(void)({ const Value t111402 = P15_55523; ({ const Value t111403[] = {add(Value(x_55528), u_55534), Value(3.8), Value(0.7), listed({Value(255.0), Value(176.0), Value(70.0)}), Value(0.7), Value(0.1)}; invoke(t111402, NM(287), SITE(74144), t111403, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 15075
Value w8190(const Call& c) { (void)c;     Value p_55808 = c[0]; 
return element(p_55808, 0.0);
}
// function 16982
Value w8293(const Call& c) { (void)c;     Value e_56643 = c[0]; 
return listed({listed({Value(7.2), add(Value(12.8), e_56643)}), listed({Value(12.8), add(Value(12.8), e_56643)})});
}
// function 18647
Value w8430(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57549 = c[0]; Value i_57550 = c[1]; Value T6_57551 = c[2]; 
Value key7_57552 = ({ Value t117119 = add(get(get(K2_57549, NM(150), SITE(77943)), NM(137), SITE(77944)), TX(129)); add(t117119, get(i_57550, NM(78), SITE(77945))); });
Value g_57553 = ({ const Value t117120 = G.capes_777; ({ const Value t117121[] = {key7_57552}; invoke(t117120, NM(197), SITE(77946), t117121, uint32_t(1)); }); });
if (!truthy(g_57553)) {
{
(void)(g_57553 = made(SHAPE(967), {Value(1.0)}));
Value eye5_57555 = add(({ const Value t117122 = get(K2_57549, NM(150), SITE(77947)); ({ const Value t117123[] = {get(i_57550, NM(78), SITE(77948))}; invoke(t117122, NM(42), SITE(77949), t117123, uint32_t(1)); }); }), Value(4.6));
{ double e_57556 = 0.0;
for (; truthy(({ const bool t117125 = (e_57556 < 60.0); !t117125 ? Value(t117125) : get(g_57553, NM(1247), SITE(77950)); })); (e_57556 = (e_57556 + 1.0))) {
{
Value X_57557 = ({ Value t117127 = get(i_57550, NM(78), SITE(77951)); add(t117127, Value((({ double t117126 = (truthy(double(i32(e_57556) & i32(1.0))) ? 1.0 : (-1.0)); (t117126 * double(i32(e_57556) >> (u32(1.0) & 31))); }) * 40.0))); }); Value z_57558 = ({ Value t117128 = listed({Value(480.0), Value(900.0), Value(900.0), Value(700.0)}); element(t117128, Jmod(double(i32(e_57556) >> (u32(1.0) & 31)), 4.0)); }); Value h4_57559 = ({ const Value t117129 = get(K2_57549, NM(79), SITE(77952)); ({ const Value t117130[] = {X_57557, z_57558}; invoke(t117129, NM(54), SITE(77953), t117130, uint32_t(2)); }); });
if (less(h4_57559, Value(22.0), 0)) {
continue;
}
bool ok2_57560 = true;
{ double p_57561 = 54.0;
for (; (({ double t117132 = p_57561; (t117132 < (num(z_57558) - 30.0)); }) && ok2_57560); (void)(p_57561 = (p_57561 * 1.1))) {
if (({ double t117136 = ({ double t117135 = (num(({ const Value t117133 = get(K2_57549, NM(79), SITE(77954)); ({ const Value t117134[] = {X_57557, Value(p_57561)}; invoke(t117133, NM(54), SITE(77955), t117134, uint32_t(2)); }); })) - num(eye5_57555)); (t117135 / p_57561); }); (t117136 > (((num(h4_57559) - num(eye5_57555)) / num(z_57558)) + 0.004)); })) {
(void)(ok2_57560 = false);
}
} }
if (ok2_57560) {
(void)(g_57553 = made(SHAPE(1440), {X_57557, z_57558}));
}
}
} }
if (less(get(G.capes_777, NM(198), SITE(77956)), Value(200.0), 1)) {
(void)({ const Value t117137 = G.capes_777; invoke(t117137, NM(199), SITE(77957), nullptr, uint32_t(0)); });
}
(void)({ const Value t117138 = G.capes_777; ({ const Value t117139[] = {key7_57552, g_57553}; invoke(t117138, NM(200), SITE(77958), t117139, uint32_t(2)); }); });
}
}
if (truthy(get(g_57553, NM(1247), SITE(77959)))) {
return undefined;
}
double m3_57554 = ({ Value t117141 = get(K2_57549, NM(202), SITE(77960)); (num(t117141) / num(({ Value t117140 = get(g_57553, NM(139), SITE(77961)); add(t117140, get(K2_57549, NM(314), SITE(77962))); }))); });
(void)({ const Value t117142 = G.sights3_722; ({ const Value t117143[] = {K2_57549, ({ Obj* t117144 = object(3); copyInto(t117144, i_57550); t117144->put(NM(78), get(g_57553, NM(114), SITE(77963))); t117144->put(NM(139), get(g_57553, NM(139), SITE(77964))); Value{t117144}; }), ({ Obj* t117145 = object(5); copyInto(t117145, T6_57551); t117145->put(NM(114), ({ const Value t117146 = K2_57549; ({ const Value t117147[] = {get(g_57553, NM(114), SITE(77965)), get(g_57553, NM(139), SITE(77966))}; invoke(t117146, NM(323), SITE(77967), t117147, uint32_t(2)); }); })); t117145->put(NM(8), add(({ const Value t117148 = K2_57549; ({ const Value t117149[] = {({ const Value t117150 = get(K2_57549, NM(79), SITE(77968)); ({ const Value t117151[] = {get(g_57553, NM(114), SITE(77969)), get(g_57553, NM(139), SITE(77970))}; invoke(t117150, NM(54), SITE(77971), t117151, uint32_t(2)); }); }), get(g_57553, NM(139), SITE(77972))}; invoke(t117148, NM(324), SITE(77973), t117149, uint32_t(2)); }); }), Value(1.0))); t117145->put(NM(265), Value(m3_57554)); t117145->put(NM(270), ({ const Value t117152[] = {K2_57549, get(g_57553, NM(139), SITE(77974))}; call(G.near22_745, undefined, t117152, uint32_t(2)); })); Value{t117145}; })}; invoke(t117142, NM(2842), SITE(77975), t117143, uint32_t(3)); }); });
return undefined;
}
// fishvan 19272
Value w8475(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57699 = c[0]; Value q2_57700 = c[1]; Value T6_57701 = c[2]; 
Value P15_57702 = f139(K2_57699, T6_57701, undefined);
(void)({ const Value t117391 = T6_57701; ({ const Value t117392[] = {get(T6_57701, NM(7), SITE(78132)), get(T6_57701, NM(8), SITE(78133)), Value(3.0)}; invoke(t117391, NM(341), SITE(78134), t117392, uint32_t(3)); }); });
(void)({ const Value t117393 = P15_57702; ({ const Value t117394[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t117393, NM(275), SITE(78135), t117394, uint32_t(2)); }); });
for (Walk t117395(listed({Value((-2.0)), Value(1.9)})); t117395.next();) { Value a2_57703 = t117395.now();
(void)({ const Value t117396 = P15_57702; ({ const Value t117397[] = {a2_57703, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t117396, NM(262), SITE(78136), t117397, uint32_t(4)); }); });
}
(void)({ const Value t117398 = P15_57702; ({ const Value t117399[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t117400 = K2_57699; ({ const Value t117401[] = {({ const Value t117402 = K2_57699; ({ const Value t117403[] = {({ const Value t117404 = get(K2_57699, NM(192), SITE(78137)); ({ const Value t117405[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t117404, NM(297), SITE(78138), t117405, uint32_t(1)); }); }), G.WARM4_466, Value((0.8 * num(({ const Value t117406 = get(K2_57699, NM(192), SITE(78139)); ({ const Value t117407[] = {({ const Value t117408 = T6_57701; ({ const Value t117409[] = {Value(2.0)}; invoke(t117408, NM(158), SITE(78140), t117409, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t117406, NM(132), SITE(78141), t117407, uint32_t(4)); }); }))))}; invoke(t117402, NM(264), SITE(78142), t117403, uint32_t(3)); }); })}; invoke(t117400, NM(263), SITE(78143), t117401, uint32_t(1)); }); })}; invoke(t117398, NM(113), SITE(78144), t117399, uint32_t(5)); }); });
(void)({ const Value t117410[] = {P15_57702, K2_57699, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_57700, NM(141), SITE(78145))}; call(G.inside3_795, undefined, t117410, uint32_t(7)); });
(void)({ const Value t117411[] = {P15_57702, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_791, undefined, t117411, uint32_t(9)); });
(void)({ const Value t117412 = P15_57702; ({ const Value t117413[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t117412, NM(113), SITE(78146), t117413, uint32_t(5)); }); });
(void)({ const Value t117414 = P15_57702; ({ const Value t117415[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t117414, NM(113), SITE(78147), t117415, uint32_t(5)); }); });
(void)({ const Value t117416 = P15_57702; ({ const Value t117417[] = {TX(6908), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t117416, NM(39), SITE(78148), t117417, uint32_t(5)); }); });
if ((less(get(get(K2_57699, NM(192), SITE(78149)), NM(378), SITE(78150)), Value((-8.0)), 1) && less(get(get(K2_57699, NM(151), SITE(78151)), NM(134), SITE(78152)), Value(0.4), 0))) {
{ double e_57704 = 0.0;
for (; (e_57704 < 4.0); (e_57704 = (e_57704 + 1.0))) {
(void)({ const Value t117419[] = {K2_57699, q2_57700, Value(((-2.0) + (e_57704 * 1.2))), made(SHAPE(264), {Value((truthy(double(i32(e_57704) & i32(1.0))) ? 1.0 : (-1.0))), ((e_57704 > 1.0) ? TX(977) : ({ 0.0; undefined; }))}), Value(e_57704)}; call(G.one2_789, undefined, t117419, uint32_t(5)); });
} }
}
return undefined;
}
// stray 21366
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value o_58249 = c[0]; Value town2_58250 = c[1]; 
return Value((!truthy(town2_58250) && equal(({ const Value t118730[] = {o_58249}; call(G.carried_866, undefined, t118730, uint32_t(1)); }), TX(262))));
}
// function 21388
Value w8592(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_58267 = c.fn->held_()[0]; const Value brand_58268 = c.fn->held_()[1];  Value P15_58269 = c[0]; Value w_58270 = c[1]; Value h4_58271 = c[2]; 
(void)({ const Value t118744 = P15_58269; ({ const Value t118745[] = {({ const Value t118746[] = {Value((-4.0)), Value((-4.0)), add(w_58270, Value(4.0)), add(h4_58271, Value(4.0))}; call(G.bx_872, undefined, t118746, uint32_t(4)); }), q2_58267}; invoke(t118744, NM(202), SITE(78916), t118745, uint32_t(2)); }); });
(void)({ const Value t118747 = P15_58269; ({ const Value t118748[] = {({ const Value t118749[] = {Value((-4.0)), Value((-4.0)), add(w_58270, Value(4.0)), add(h4_58271, Value(4.0))}; call(G.bx_872, undefined, t118749, uint32_t(4)); }), Value(0.0), h4_58271, listed({listed({Value(0.0), TX(246), Value(0.2)}), listed({Value(0.3), TX(246), Value(0.03)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t118747, NM(266), SITE(78917), t118748, uint32_t(4)); }); });
(void)({ const Value t118750 = P15_58269; ({ const Value t118751[] = {({ const Value t118752[] = {Value(0.0), Value((num(h4_58271) * 0.47)), w_58270, Value((num(h4_58271) * 0.56))}; call(G.bx_872, undefined, t118752, uint32_t(4)); }), listed({Value(206.0), Value(186.0), Value(144.0)}), Value(0.8)}; invoke(t118750, NM(202), SITE(78918), t118751, uint32_t(3)); }); });
(void)({ const Value t118753 = P15_58269; ({ const Value t118754[] = {({ const Value t118755[] = {Value(0.6), Value(0.6), Value((num(w_58270) - 0.6)), Value((num(h4_58271) - 0.6))}; call(G.bx_872, undefined, t118755, uint32_t(4)); }), Value(1.2), TX(246), Value(0.5)}; invoke(t118753, NM(204), SITE(78919), t118754, uint32_t(4)); }); });
if (truthy(brand_58268)) {
{
(void)({ const Value t118756 = P15_58269; ({ const Value t118757[] = {({ const Value t118758[] = {Value((num(w_58270) * 0.1)), Value((num(h4_58271) * 0.64)), Value((num(w_58270) * 0.44)), Value((num(h4_58271) * 0.84))}; call(G.bx_872, undefined, t118758, uint32_t(4)); }), brand_58268}; invoke(t118756, NM(202), SITE(78920), t118757, uint32_t(2)); }); });
(void)({ const Value t118759 = P15_58269; ({ const Value t118760[] = {({ const Value t118761[] = {Value((num(w_58270) * 0.56)), Value((num(h4_58271) * 0.14)), Value((num(w_58270) * 0.9)), Value((num(h4_58271) * 0.2))}; call(G.bx_872, undefined, t118761, uint32_t(4)); }), brand_58268, Value(0.8)}; invoke(t118759, NM(202), SITE(78921), t118760, uint32_t(3)); }); });
(void)({ const Value t118762 = P15_58269; ({ const Value t118763[] = {({ const Value t118764[] = {Value((num(w_58270) * 0.56)), Value((num(h4_58271) * 0.26)), Value((num(w_58270) * 0.8)), Value((num(h4_58271) * 0.32))}; call(G.bx_872, undefined, t118764, uint32_t(4)); }), brand_58268, Value(0.8)}; invoke(t118762, NM(202), SITE(78922), t118763, uint32_t(3)); }); });
}
}
for (Walk t118765(listed({Value(0.27), Value(0.73)})); t118765.next();) { Value x_58272 = t118765.now();
(void)({ const Value t118766 = P15_58269; ({ const Value t118767[] = {glue({TX(264), Value((num(w_58270) * num(x_58272))), TX(6957), Value((num(w_58270) * num(x_58272))), TX(1), add(h4_58271, Value(4.0))}), Value(1.8), listed({Value(152.0), Value(44.0), Value(52.0)}), Value(0.9)}; invoke(t118766, NM(204), SITE(78923), t118767, uint32_t(4)); }); });
}
return undefined;
}
// bezierCurveTo 21746
Value w8623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_58370 = c[0]; Value b_58371 = c[1]; Value c2_58372 = c[2]; Value d_58373 = c[3]; Value x_58374 = c[4]; Value y_58375 = c[5]; 
const Value t118945 = listOf(get(self, NM(54), SITE(78997))); Value X_58376 = element(t118945, 0.0); Value Y_58377 = element(t118945, 1.0);
{ double e_58378 = 1.0;
for (; (e_58378 <= 16.0); (e_58378 = (e_58378 + 1.0))) {
{
double t_58379 = (e_58378 / 16.0); double u_58380 = (1.0 - t_58379);
(void)({ const Value t118947 = get(self, NM(763), SITE(78998)); ({ const Value t118948[] = {listed({Value(({ double t118951 = ({ double t118950 = ({ double t118949 = (((u_58380 * u_58380) * u_58380) * num(X_58376)); (t118949 + ((((3.0 * u_58380) * u_58380) * t_58379) * num(a2_58370))); }); (t118950 + ((((3.0 * u_58380) * t_58379) * t_58379) * num(c2_58372))); }); (t118951 + (((t_58379 * t_58379) * t_58379) * num(x_58374))); })), Value(({ double t118954 = ({ double t118953 = ({ double t118952 = (((u_58380 * u_58380) * u_58380) * num(Y_58377)); (t118952 + ((((3.0 * u_58380) * u_58380) * t_58379) * num(b_58371))); }); (t118953 + ((((3.0 * u_58380) * t_58379) * t_58379) * num(d_58373))); }); (t118954 + (((t_58379 * t_58379) * t_58379) * num(y_58375))); }))})}; invoke(t118947, NM(2), SITE(78999), t118948, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 22465
Value w8629(const Call& c) { (void)c;   const Value i_58398 = c.fn->held_()[0];  Value t_58399 = c[0]; 
Value m3_58400 = ({ const Value t118979 = t_58399; ({ const Value t118980[] = {regex(TX(6976), "")}; invoke(t118979, NM(641), SITE(79012), t118980, uint32_t(1)); }); });
if (!truthy(m3_58400)) {
throw Thrown{({ const Value t118981[] = {add(add(add(TX(6977), i_58398), TX(2919)), t_58399)}; call(global(NM(1598), SITE(79013)), undefined, t118981, uint32_t(1)); })};
}
const Value t118989 = listOf(({ const Value t118987 = ({ const Value t118985 = ({ const Value t118983 = ({ const Value t118982 = element(m3_58400, 2.0); invoke(t118982, NM(652), SITE(79014), nullptr, uint32_t(0)); }); ({ const Value t118984[] = {regex(TX(338), "")}; invoke(t118983, NM(20), SITE(79015), t118984, uint32_t(1)); }); }); ({ const Value t118986[] = {global(NM(540), SITE(79016))}; invoke(t118985, NM(53), SITE(79017), t118986, uint32_t(1)); }); }); ({ const Value t118988[] = {global(NM(640), SITE(79018))}; invoke(t118987, NM(16), SITE(79019), t118988, uint32_t(1)); }); })); Value t118990 = element(t118989, 0.0); if (t118990.undef()) t118990 = Value(0.0); Value k_58401 = t118990; Value t118991 = element(t118989, 1.0); if (t118991.undef()) t118991 = Value(10.0); Value reach9_58402 = t118991; Value t118992 = element(t118989, 2.0); if (t118992.undef()) t118992 = Value(1.0); Value soft9_58403 = t118992; Value t118993 = element(t118989, 3.0); if (t118993.undef()) t118993 = Value(0.15); Value a2_58404 = t118993; Value t118994 = element(t118989, 4.0); if (t118994.undef()) t118994 = Value(0.15); Value b_58405 = t118994;
return made(SHAPE(1467), {element(m3_58400, 1.0), k_58401, reach9_58402, (truthy(({ const Value t118995 = regex(TX(290), ""); ({ const Value t118996[] = {element(m3_58400, 1.0)}; invoke(t118995, NM(231), SITE(79020), t118996, uint32_t(1)); }); })) ? reach9_58402 : soft9_58403), a2_58404, b_58405, element(m3_58400, 3.0)});
}
// dot 23228
Value w8672(const Call& c) { (void)c;     Value a2_58615 = c[0]; Value b_58616 = c[1]; 
return Value(({ double t119346 = ({ double t119344 = ({ Value t119342 = element(a2_58615, 0.0); (num(t119342) * num(element(b_58616, 0.0))); }); (t119344 + ({ Value t119343 = element(a2_58615, 1.0); (num(t119343) * num(element(b_58616, 1.0))); })); }); (t119346 + ({ Value t119345 = element(a2_58615, 2.0); (num(t119345) * num(element(b_58616, 2.0))); })); }));
}
// g 23295
Value f8690(double i_58675, Value S37_58670, Value n3_58673) { 
return element(S37_58670, Jmax(0.0, Jmin((num(n3_58673) - 1.0), i_58675)));
}
// HALF2 23315
Value w8692(const Call& c) { (void)c;     Value q2_58684 = c[0]; 
return ((equal(get(q2_58684, NM(329), SITE(79251)), TX(298)) && !truthy(get(q2_58684, NM(628), SITE(79252)))) ? ({ const Value t119461 = get(q2_58684, NM(152), SITE(79245)); ({ const Value t119462[] = {Value(0.0), Value(4.0)}; invoke(t119461, NM(232), SITE(79246), t119462, uint32_t(2)); }); }) : (truthy(({ const Value t119465 = get(q2_58684, NM(627), SITE(79249)); !truthy(t119465) ? t119465 : Value(equal(get(q2_58684, NM(329), SITE(79250)), TX(297))); })) ? ({ const Value t119463 = get(q2_58684, NM(152), SITE(79247)); ({ const Value t119464[] = {Value(0.0), Value(3.0)}; invoke(t119463, NM(232), SITE(79248), t119464, uint32_t(2)); }); }) : null));
}
// f3 26696
Value f8768(Value r_58915, double e_58916, Box* l_58911, double t_58913, Value R5_58908) { 
return ({ const Value t119929 = l_58911->v; ({ const Value t119930[] = {listed({Value((num(r_58915) * std::cos((t_58913 + (e_58916 / num(R5_58908)))))), Value((num(r_58915) * std::sin((t_58913 + (e_58916 / num(R5_58908))))))})}; invoke(t119929, NM(2), SITE(79500), t119930, uint32_t(1)); }); });
}
// at 29618
Value w8915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59282 = c[0]; 
double k_59283 = std::floor((num(s2_59282) / G.STEP_1154));
Value q2_59284 = ({ const Value t120817 = get(self, NM(265), SITE(80182)); ({ const Value t120818[] = {Value(k_59283)}; invoke(t120817, NM(197), SITE(80183), t120818, uint32_t(1)); }); });
if (!truthy(q2_59284)) {
{
if (less(get(get(self, NM(265), SITE(80184)), NM(198), SITE(80185)), Value(1500.0), 1)) {
for (Walk t120819(({ const Value t120820 = get(self, NM(265), SITE(80186)); invoke(t120820, NM(479), SITE(80187), nullptr, uint32_t(0)); })); t120819.next();) { Value n3_59287 = t120819.now();
{
(void)({ const Value t120821 = get(self, NM(265), SITE(80188)); ({ const Value t120822[] = {n3_59287}; invoke(t120821, NM(537), SITE(80189), t120822, uint32_t(1)); }); });
if (less(get(get(self, NM(265), SITE(80190)), NM(198), SITE(80191)), Value(1200.0), 0)) {
break;
}
}
}
}
Value p_59285 = ({ const Value t120823 = get(self, NM(4), SITE(80192)); ({ const Value t120824[] = {Value(((k_59283 + 0.5) * G.STEP_1154)), Value(0.0)}; invoke(t120823, NM(54), SITE(80193), t120824, uint32_t(2)); }); }); Value c2_59286 = ({ const Value t120825 = get(self, NM(4), SITE(80194)); ({ const Value t120826[] = {Value(((k_59283 + 0.5) * G.STEP_1154))}; invoke(t120825, NM(147), SITE(80195), t120826, uint32_t(1)); }); });
(void)(q2_59284 = made(SHAPE(1502), {Value(std::floor(num(add(get(c2_59286, NM(146), SITE(80196)), Value(0.02))))), Value(std::floor(num(add(get(c2_59286, NM(265), SITE(80197)), Value(0.02))))), ({ const Value t120827 = get(self, NM(4), SITE(80198)); ({ const Value t120828[] = {Value(((k_59283 + 0.5) * G.STEP_1154))}; invoke(t120827, NM(447), SITE(80199), t120828, uint32_t(1)); }); }), get(p_59285, NM(506), SITE(80200)), get(p_59285, NM(456), SITE(80201)), Value(equal(get(p_59285, NM(456), SITE(80202)), TX(210))), get(p_59285, NM(404), SITE(80203)), get(p_59285, NM(130), SITE(80204)), get(p_59285, NM(491), SITE(80205)), get(p_59285, NM(434), SITE(80206)), Value(std::fabs(num(get(p_59285, NM(522), SITE(80207))))), Value(k_59283), Value(false)}));
(void)({ const Value t120829 = get(self, NM(265), SITE(80208)); ({ const Value t120830[] = {Value(k_59283), q2_59284}; invoke(t120829, NM(200), SITE(80209), t120830, uint32_t(2)); }); });
}
}
return q2_59284;
}
// beside_ 31338
Value w9078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_60120 = c[0]; Value v_60121 = c[1]; Value lane3_60122 = c[2]; Value a2_60123 = c[3]; Value b_60124 = c[4]; 
Value T6_60125 = get(self, NM(571), SITE(82284)); Value y_60126 = ({ const Value t122880 = self; ({ const Value t122881[] = {lane3_60122}; invoke(t122880, NM(8), SITE(82285), t122881, uint32_t(1)); }); }); Value me_60127 = ({ const Value t122882 = self; ({ const Value t122883[] = {get(T6_60125, NM(590), SITE(82286))}; invoke(t122882, NM(8), SITE(82287), t122883, uint32_t(1)); }); });
for (Walk t122884(get(T6_60125, NM(204), SITE(82288))); t122884.next();) { Value o_60128 = t122884.now();
{
double h4_60129 = ((num(({ Value t122885 = get(o_60128, NM(59), SITE(82289)); add(t122885, get(T6_60125, NM(59), SITE(82290))); })) / 2.0) + 0.8); double d_60130 = (num(get(o_60128, NM(78), SITE(82291))) - num(s2_60120)); double u_60131 = (({ Value t122886 = get(o_60128, NM(188), SITE(82292)); (num(t122886) * num(get(o_60128, NM(145), SITE(82293)))); }) - num(v_60121));
if (((({ double t122891 = std::fabs((num(({ const Value t122887 = self; ({ const Value t122888[] = {o_60128}; invoke(t122887, NM(1098), SITE(82294), t122888, uint32_t(1)); }); })) - num(y_60126))); less(Value(t122891), ({ const Value t122889 = self; ({ const Value t122890[] = {o_60128}; invoke(t122889, NM(218), SITE(82295), t122890, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t122892 = self; ({ const Value t122893[] = {o_60128}; invoke(t122892, NM(1098), SITE(82296), t122893, uint32_t(1)); }); }), y_60126, 1) && less(({ const Value t122894 = self; ({ const Value t122895[] = {o_60128}; invoke(t122894, NM(1098), SITE(82297), t122895, uint32_t(1)); }); }), me_60127, 0))) && !(({ Value t122896 = get(o_60128, NM(2912), SITE(82298)); !equal(t122896, ({ 0.0; undefined; })); }) && ({ double t122904 = std::fabs((({ double t122901 = ({ Value t122900 = ({ const Value t122897 = get(T6_60125, NM(4), SITE(82299)); ({ const Value t122898[] = {get(o_60128, NM(78), SITE(82300)), (less(get(o_60128, NM(145), SITE(82305)), Value(0.0), 1) ? get(o_60128, NM(2912), SITE(82301)) : Value(({ Value t122899 = get(o_60128, NM(2912), SITE(82302)); (num(t122899) - num(get(get(o_60128, NM(763), SITE(82303)), NM(265), SITE(82304)))); }))), get(o_60128, NM(145), SITE(82306))}; invoke(t122897, NM(139), SITE(82307), t122898, uint32_t(3)); }); }); (num(t122900) - G.OURS_269); }); (t122901 / G.LANE_268); }) - num(y_60126))); less(Value(t122904), ({ const Value t122902 = self; ({ const Value t122903[] = {o_60128}; invoke(t122902, NM(218), SITE(82308), t122903, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_60132 = (d_60130 + (u_60131 * num(a2_60123))); double r_60133 = (d_60130 + (u_60131 * num(b_60124)));
if (((Jmin(p_60132, r_60133) < h4_60129) && (Jmax(p_60132, r_60133) > (-h4_60129)))) {
return o_60128;
}
}
}
return null;
}
// band 31652
Value w9100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60264 = c[0]; 
Value w_60265 = ({ const Value t123240 = self; ({ const Value t123241[] = {o_60264}; invoke(t123240, NM(1079), SITE(82680), t123241, uint32_t(1)); }); });
return (truthy(({ const Value t123245 = w_60265; !truthy(t123245) ? t123245 : Value(less(element(w_60265, 0.0), Value(4.0), 0)); })) ? ({ Obj* t123242 = object(4); t123242->put(NM(763), get(self, NM(571), SITE(82681))); copyInto(t123242, ({ const Value t123243 = self; ({ const Value t123244[] = {element(w_60265, 0.0), element(w_60265, 1.0)}; invoke(t123243, NM(1230), SITE(82682), t123244, uint32_t(2)); }); })); t123242->put(NM(1200), element(w_60265, 0.0)); t123242->put(NM(1201), element(w_60265, 1.0)); Value{t123242}; }) : null);
}
// pick 32845
Value w9187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60787 = c[0]; 
Value e_60788 = ({ const Value t124957 = self; ({ const Value t124958[] = {p_60787}; invoke(t124957, NM(2996), SITE(84486), t124958, uint32_t(1)); }); });
if (truthy(({ const bool t124959 = equal(element(e_60788, 0.0), TX(657)); !t124959 ? Value(t124959) : get(get(self, NM(571), SITE(84487)), NM(788), SITE(84488)); }))) {
(void)(e_60788 = ({ Arr* t124960 = array(2); t124960->push(element(({ const Value t124961[] = {({ const Value t124962 = get(get(get(self, NM(571), SITE(84489)), NM(788), SITE(84490)), NM(1503), SITE(84491)); ({ const Value t124963[] = {Value(function(w9188, "", 1, {self}, 2))}; invoke(t124962, NM(53), SITE(84492), t124963, uint32_t(1)); }); }), ({ const Value t124964 = self; invoke(t124964, NM(1347), SITE(84493), nullptr, uint32_t(0)); })}; call(G.pick2_1124, undefined, t124961, uint32_t(2)); }), 0.0)); spread(t124960, ({ const Value t124965 = e_60788; ({ const Value t124966[] = {Value(1.0)}; invoke(t124965, NM(232), SITE(84494), t124966, uint32_t(1)); }); })); Value{t124960}; }));
}
return (truthy(({ const bool t124973 = equal(Value(kindOf(element(e_60788, 0.0))), TX(1863)); t124973 ? Value(t124973) : ({ const Value t124972[] = {element(e_60788, 0.0)}; call(G.isCar_1112, undefined, t124972, uint32_t(1)); }); })) ? e_60788 : ({ Arr* t124967 = array(2); t124967->push(({ const Value t124969 = ({ Value t124968 = G.STAND_1148; element(t124968, element(e_60788, 0.0)); }); truthy(t124969) ? t124969 : TX(2100); })); spread(t124967, ({ const Value t124970 = e_60788; ({ const Value t124971[] = {Value(1.0)}; invoke(t124970, NM(232), SITE(84495), t124971, uint32_t(1)); }); })); Value{t124967}; }));
}
// patience 33168
Value w9226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60979 = c[0]; Value t_60980 = c[1]; 
bool back6_60981 = ((less(get(self, NM(573), SITE(85041)), Value(0.3), 0) || ({ Value t125496 = get(self, NM(573), SITE(85042)); equal(t125496, ({ 0.0; undefined; })); })) && less(get(self, NM(590), SITE(85043)), Value(0.75), 0)); Value alone_60982 = ({ const Value t125500 = ({ const Value t125497 = get(get(self, NM(1508), SITE(85044)), NM(132), SITE(85045)); !truthy(t125497) ? t125497 : get(get(self, NM(1508), SITE(85046)), NM(2943), SITE(85047)); }); !truthy(t125500) ? t125500 : Value(!truthy(({ const Value t125498 = get(self, NM(204), SITE(85048)); ({ const Value t125499[] = {Value(function(w9227, "", 1, {self}, 2))}; invoke(t125498, NM(56), SITE(85049), t125499, uint32_t(1)); }); }))); });
return Value(less(t_60980, Value((back6_60981 ? 1.0 : ({ double t125502 = (1.7 + (0.8 * num(({ const Value t125501[] = {Value(double(i32(num(get(o_60979, NM(50), SITE(85050)))) | i32(0.0))), Value(379.0)}; call(G.hash_264, undefined, t125501, uint32_t(2)); })))); (t125502 + (truthy(alone_60982) ? 0.6 : 0.0)); }))), 0));
}
// isMassif 34168
Value w9263(const Call& c) { (void)c;     Value land2_61342 = c[0]; Value z_61343 = c[1]; 
return ({ Value t126928; t126928 = element(({ const Value t126929 = get(land2_61342, NM(812), SITE(86970)); if (t126929.none()) goto L126927; get(t126929, NM(813), SITE(86971)); }), z_61343); L126927: t126928; });
}
// skate 34644
Value w9376(const Call& c) { Globals& G = *now_; (void)c;     Value t_61492 = c[0]; 
return made(SHAPE(1602), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t127177[] = {Value((num(t_61492) * 2.0))}; call(G.sin2_1299, undefined, t127177, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// monkeyWalk 38268
Value w9436(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61728 = c[0]; Value x_61729 = c[1]; Value y_61730 = c[2]; Value m3_61731 = c[3]; Value o_61732 = c[4]; 
return f1005(c2_61728, x_61729, y_61730, m3_61731, o_61732, get(G.KINDS3_1391, NM(3031), SITE(87133)), 1.0);
}
// g 38777
Value w9473(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value H6_61856 = c.fn->held_()[0]; const Value X_61848 = c.fn->held_()[1]; const Value side8_61849 = c.fn->held_()[2];  Value z_61865 = c[0]; 
return Value((num(H6_61856) - num(({ const Value t127805 = self; ({ const Value t127806[] = {X_61848, z_61865, side8_61849}; invoke(t127805, NM(392), SITE(87317), t127806, uint32_t(3)); }); }))));
}
// bay 38922
Value w9503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62003 = c[0]; Value side8_62004 = c[1]; 
for (Walk t128083(({ const Value t128084 = self; ({ const Value t128085[] = {s2_62003, add(s2_62003, Value(0.01)), side8_62004}; invoke(t128084, NM(1541), SITE(87496), t128085, uint32_t(3)); }); })); t128083.next();) { Value q2_62005 = t128083.now();
if (!truthy(get(q2_62005, NM(130), SITE(87497)))) {
return Value(({ Value t128091 = get(G.BAY_1426, NM(326), SITE(87498)); (num(t128091) * ({ Value t128090 = ({ const Value t128086[] = {s2_62003, get(q2_62005, NM(126), SITE(87499)), ({ Value t128087 = get(q2_62005, NM(126), SITE(87500)); add(t128087, get(G.BAY_1426, NM(362), SITE(87501))); })}; call(G.ease_263, undefined, t128086, uint32_t(3)); }); Jmin(num(t128090), (1.0 - num(({ const Value t128088[] = {s2_62003, Value(({ Value t128089 = get(q2_62005, NM(127), SITE(87502)); (num(t128089) - num(get(G.BAY_1426, NM(362), SITE(87503)))); })), get(q2_62005, NM(127), SITE(87504))}; call(G.ease_263, undefined, t128088, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// verge 38926
Value w9504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62006 = c[0]; Value side8_62007 = c[1]; 
return ({ const Value t128092[] = {({ const Value t128094 = self; Value t128093 = get(t128094, NM(570), SITE(87505)); if (!truthy(t128093)) { t128093 = construct(global(NM(439), SITE(87507)), nullptr, uint32_t(0)); set(t128094, NM(570), t128093, SITE(87506)); } t128093; }), Value(({ double t128095 = (std::floor((num(s2_62006) / 10.0)) * 2.0); (t128095 + (less(side8_62007, Value(0.0), 1) ? 1.0 : 0.0)); })), Value(function(w9505, "", 0, {s2_62006, side8_62007, self}, 2))}; call(G.keep_1447, undefined, t128092, uint32_t(3)); });
}
// function 39436
Value w9579(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3038), SITE(88047))));
}
// function 39957
Value w9602(const Call& c) { (void)c;   const Value q2_62345 = c.fn->held_()[0]; const Value B13_62322 = c.fn->held_()[1]; const Value x_62344 = c.fn->held_()[2]; const double w_62338 = num(c.fn->held_()[3]); const Value P15_62324 = c.fn->held_()[4]; const double t_62339 = num(c.fn->held_()[5]); const Value n3_62346 = c.fn->held_()[6];  Value c2_62357 = c[0]; Value e_62358 = c[1]; 
double h4_62359 = (1.2 / num(lengthOf(q2_62345, SITE(88285)))); double y_62360 = (7.25 - (h4_62359 * num(add(e_62358, Value(1.0)))));
(void)f9600(0.0, 0.9, y_62360, (y_62360 + h4_62359), c2_62357, B13_62322, x_62344, w_62338, P15_62324, t_62339, n3_62346);
(void)f9600(0.9, 1.8, y_62360, (y_62360 + h4_62359), c2_62357, B13_62322, x_62344, w_62338, P15_62324, t_62339, n3_62346);
return undefined;
}
// reedy 40295
Value w9625(const Call& c) { (void)c;     Value S37_62524 = c[0]; 
return Value(less(element(get(S37_62524, NM(13), SITE(88514)), 2.0), Value(120.0), 0));
}
// others 40782
Value w9655(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(141), SITE(88789))) ? ({ const Value t130090 = get(self, NM(204), SITE(88787)); ({ const Value t130091[] = {Value(function(w9656, "", 1, {}, 2))}; invoke(t130090, NM(53), SITE(88788), t130091, uint32_t(1)); }); }) : Value(array()));
}
// lid 41363
Value w9705(const Call& c) { Globals& G = *now_; (void)c;     Value B13_62836 = c[0]; Value look7_62837 = c[1]; Value P15_62838 = c[2]; Value a2_62839 = c[3]; Value b_62840 = c[4]; Value y_62841 = c[5]; Value h4_62842 = c[6]; 
Value col_62843 = ({ const Value t130772[] = {get(look7_62837, NM(279), SITE(89541))}; call(P15_62838, undefined, t130772, uint32_t(1)); });
if (equal(get(look7_62837, NM(57), SITE(89542)), TX(194))) {
{
(void)({ const Value t130773 = B13_62836; ({ const Value t130774[] = {Value((num(a2_62839) - 0.4)), y_62841, Value(((num(b_62840) - num(a2_62839)) + 0.8)), Value(0.34), col_62843}; invoke(t130773, NM(245), SITE(89543), t130774, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_62837, NM(57), SITE(89544)), TX(1016))) {
{
(void)({ const Value t130775 = B13_62836; ({ const Value t130776[] = {listed({listed({Value((num(a2_62839) - 0.6)), Value((num(y_62841) - 0.18))}), listed({add(a2_62839, Value(0.5)), add(y_62841, Value((num(h4_62842) * 0.9)))}), listed({Value((num(add(a2_62839, b_62840)) / 2.0)), add(y_62841, Value((num(h4_62842) * 1.15)))}), listed({Value((num(b_62840) - 0.5)), add(y_62841, Value((num(h4_62842) * 0.9)))}), listed({add(b_62840, Value(0.6)), Value((num(y_62841) - 0.18))})}), col_62843}; invoke(t130775, NM(307), SITE(89545), t130776, uint32_t(2)); }); });
Value l2_62845 = Value(array());
{ double q2_62846 = 0.0;
for (; (q2_62846 < 11.0); (q2_62846 = (q2_62846 + 1.0))) {
{
double u_62847 = (q2_62846 / 10.0);
(void)({ const Value t130778 = l2_62845; ({ const Value t130779[] = {listed({listed({Value(({ double t130780 = (num(a2_62839) - 0.4); (t130780 + (((num(b_62840) - num(a2_62839)) + 0.8) * u_62847)); })), Value((num(y_62841) - 0.12))}), listed({({ const Value t130781[] = {add(a2_62839, Value(0.7)), Value((num(b_62840) - 0.7)), Value(u_62847)}; call(G.mix3_261, undefined, t130781, uint32_t(3)); }), add(y_62841, Value((num(h4_62842) * 0.85)))})})}; invoke(t130778, NM(2), SITE(89546), t130779, uint32_t(1)); }); });
}
} }
(void)({ const Value t130782 = B13_62836; ({ const Value t130783[] = {l2_62845, Value(0.7), Value(0.35)}; invoke(t130782, NM(276), SITE(89547), t130783, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_62837, NM(57), SITE(89548)), TX(205))) {
{
(void)({ const Value t130784 = B13_62836; ({ const Value t130785[] = {listed({listed({Value((num(a2_62839) - 0.8)), add(y_62841, Value(0.16))}), listed({Value((num(a2_62839) - 0.3)), y_62841}), listed({add(b_62840, Value(0.3)), y_62841}), listed({add(b_62840, Value(0.8)), add(y_62841, Value(0.16))}), listed({Value((num(b_62840) - 0.5)), add(y_62841, h4_62842)}), listed({add(a2_62839, Value(0.5)), add(y_62841, h4_62842)})}), col_62843}; invoke(t130784, NM(307), SITE(89549), t130785, uint32_t(2)); }); });
(void)({ const Value t130786 = B13_62836; ({ const Value t130787[] = {add(a2_62839, Value(0.4)), Value((num(add(y_62841, h4_62842)) - 0.06)), Value(((num(b_62840) - num(a2_62839)) - 0.8)), Value(0.14), ({ const Value t130788[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_62838, undefined, t130788, uint32_t(1)); })}; invoke(t130786, NM(245), SITE(89550), t130787, uint32_t(5)); }); });
}
} else {
(void)({ const Value t130789 = B13_62836; ({ const Value t130790[] = {listed({listed({Value((num(a2_62839) - 0.5)), y_62841}), listed({add(a2_62839, Value(0.2)), add(y_62841, h4_62842)}), listed({Value((num(b_62840) - 0.2)), add(y_62841, h4_62842)}), listed({add(b_62840, Value(0.5)), y_62841})}), col_62843}; invoke(t130789, NM(307), SITE(89551), t130790, uint32_t(2)); }); });
}
Value l_62844 = Value(array());
{ double q2_62848 = 1.0;
for (; (q2_62848 < 4.0); (q2_62848 = (q2_62848 + 1.0))) {
(void)({ const Value t130792 = l_62844; ({ const Value t130793[] = {listed({listed({Value((num(a2_62839) - 0.3)), add(y_62841, Value(((num(h4_62842) * q2_62848) / 4.0)))}), listed({add(b_62840, Value(0.3)), add(y_62841, Value(((num(h4_62842) * q2_62848) / 4.0)))})})}; invoke(t130792, NM(2), SITE(89552), t130793, uint32_t(1)); }); });
} }
(void)({ const Value t130794 = B13_62836; ({ const Value t130795[] = {l_62844, Value(0.7), Value(0.3)}; invoke(t130794, NM(276), SITE(89553), t130795, uint32_t(3)); }); });
if ((less(get(look7_62837, NM(273), SITE(89554)), Value(0.25), 1) && equal(get(look7_62837, NM(57), SITE(89555)), TX(190)))) {
{
double s2_62849 = (0.3 * num(get(look7_62837, NM(273), SITE(89556))));
(void)({ const Value t130796 = B13_62836; ({ const Value t130797[] = {listed({listed({Value((num(a2_62839) - 0.42)), add(y_62841, Value(0.16))}), listed({add(a2_62839, Value(0.16)), add(y_62841, h4_62842)}), listed({add(a2_62839, Value(0.3)), add(add(y_62841, h4_62842), Value(s2_62849))}), listed({Value((num(b_62840) - 0.3)), add(add(y_62841, h4_62842), Value(s2_62849))}), listed({Value((num(b_62840) - 0.16)), add(y_62841, h4_62842)}), listed({add(b_62840, Value(0.42)), add(y_62841, Value(0.16))}), listed({add(b_62840, Value(0.1)), add(y_62841, Value(0.3))}), listed({({ const Value t130798[] = {a2_62839, b_62840, Value(0.7)}; call(G.mix3_261, undefined, t130798, uint32_t(3)); }), add(y_62841, Value(0.2))}), listed({({ const Value t130799[] = {a2_62839, b_62840, Value(0.45)}; call(G.mix3_261, undefined, t130799, uint32_t(3)); }), add(y_62841, Value(0.36))}), listed({({ const Value t130800[] = {a2_62839, b_62840, Value(0.2)}; call(G.mix3_261, undefined, t130800, uint32_t(3)); }), add(y_62841, Value(0.22))})}), get(look7_62837, NM(1064), SITE(89557))}; invoke(t130796, NM(307), SITE(89558), t130797, uint32_t(2)); }); });
}
}
return undefined;
}
// packets 48503
Value w10052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63941 = c[0]; Value a2_63942 = c[1]; Value x_63943 = c[2]; Value y_63944 = c[3]; Value m3_63945 = c[4]; Value t_63946 = c[5]; Value line10_63947 = c[6]; 
Value P15_63948 = ({ const Value t135457[] = {K2_63941, a2_63942, x_63943, y_63944, m3_63945, line10_63947}; call(G.pen2_1668, undefined, t135457, uint32_t(6)); });
(void)({ const Value t135458 = P15_63948; ({ const Value t135459[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t135460[] = {TX(90)}; call(t_63946, undefined, t135460, uint32_t(1)); })}; invoke(t135458, NM(113), SITE(93243), t135459, uint32_t(5)); }); });
for (Walk t135461(listed({listed({Value((-0.16)), TX(1601), Value(0.12)}), listed({Value((-0.03)), TX(1627), Value(0.16)}), listed({Value(0.09), TX(7236), Value(0.1)})})); t135461.next();) { const Value t135462 = listOf(t135461.now()); Value u_63949 = element(t135462, 0.0); Value q2_63950 = element(t135462, 1.0); Value h4_63951 = element(t135462, 2.0);
{
(void)({ const Value t135463 = P15_63948; ({ const Value t135464[] = {listed({listed({u_63949, Value(0.025)}), listed({add(u_63949, Value(0.1)), Value(0.025)}), listed({add(u_63949, Value(0.09)), h4_63951}), listed({add(u_63949, Value(0.01)), h4_63951})}), ({ const Value t135465[] = {q2_63950}; call(t_63946, undefined, t135465, uint32_t(1)); })}; invoke(t135463, NM(307), SITE(93244), t135464, uint32_t(2)); }); });
(void)({ const Value t135466 = P15_63948; ({ const Value t135467[] = {listed({listed({add(u_63949, Value(0.05)), h4_63951}), listed({add(u_63949, Value(0.06)), add(h4_63951, Value(0.07))})}), ({ const Value t135468[] = {TX(701)}; call(t_63946, undefined, t135468, uint32_t(1)); }), Value(0.012)}; invoke(t135466, NM(49), SITE(93245), t135467, uint32_t(3)); }); });
}
}
return undefined;
}
// sign 48655
Value w10085(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64213 = c[0]; Value a2_64214 = c[1]; Value x_64215 = c[2]; Value y_64216 = c[3]; Value m3_64217 = c[4]; Value t_64218 = c[5]; Value line10_64219 = c[6]; 
Value P15_64220 = ({ const Value t135748[] = {K2_64213, a2_64214, x_64215, y_64216, m3_64217, line10_64219}; call(G.pen2_1668, undefined, t135748, uint32_t(6)); });
(void)({ const Value t135749 = P15_64220; ({ const Value t135750[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t135751[] = {TX(7268)}; call(t_64218, undefined, t135751, uint32_t(1)); })}; invoke(t135749, NM(307), SITE(93353), t135750, uint32_t(2)); }); });
(void)({ const Value t135752 = P15_64220; ({ const Value t135753[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t135754[] = {TX(7269)}; call(t_64218, undefined, t135754, uint32_t(1)); }), Value(false)}; invoke(t135752, NM(113), SITE(93354), t135753, uint32_t(6)); }); });
return undefined;
}
// P9 49311
Value w10131(const Call& c) { Globals& G = *now_; (void)c;     Value t_64536 = c[0]; 
return (truthy(({ const Value t136722 = t_64536; !truthy(t136722) ? t136722 : Value(G.DOM6_1679); })) ? ({ const Value t136721[] = {t_64536}; construct(global(NM(397), SITE(94045)), t136721, uint32_t(1)); }) : t_64536);
}
// pits 51045
Value w10349(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_65254 = c[0]; Value b_65255 = c[1]; 
Value out10_65256 = Value(array());
{ Value j_65257 = ({ const Value t138047[] = {Value(({ double t138048 = (num(a2_65254) - 14.0); (t138048 / G.CELL7_1708); }))}; call(G.floor4_1713, undefined, t138047, uint32_t(1)); });
for (; ({ double t138050 = ({ Value t138049 = j_65257; (num(t138049) * G.CELL7_1708); }); less(Value(t138050), add(b_65255, Value(14.0)), 0); }); (j_65257 = Value((num(j_65257) + 1.0)))) {
for (Walk t138051(({ const Value t138052 = self; ({ const Value t138053[] = {j_65257}; invoke(t138052, NM(1177), SITE(94821), t138053, uint32_t(1)); }); })); t138051.next();) { Value m3_65258 = t138051.now();
if (truthy(({ const Value t138057 = ({ const Value t138055 = get(m3_65258, NM(402), SITE(94822)); !truthy(t138055) ? t138055 : Value(less(({ Value t138054 = get(get(m3_65258, NM(402), SITE(94823)), NM(78), SITE(94824)); add(t138054, get(get(m3_65258, NM(402), SITE(94825)), NM(59), SITE(94826))); }), a2_65254, 1)); }); !truthy(t138057) ? t138057 : Value(less(Value(({ Value t138056 = get(get(m3_65258, NM(402), SITE(94827)), NM(78), SITE(94828)); (num(t138056) - num(get(get(m3_65258, NM(402), SITE(94829)), NM(59), SITE(94830)))); })), b_65255, 0)); }))) {
(void)({ const Value t138058 = out10_65256; ({ const Value t138059[] = {get(m3_65258, NM(402), SITE(94831))}; invoke(t138058, NM(2), SITE(94832), t138059, uint32_t(1)); }); });
}
}
} }
return out10_65256;
}
// add11 53386
Value f10485(Value k_66208, double w_66209, Value l_66204) { 
return ({ const Value t139849 = l_66204; ({ const Value t139850[] = {listed({k_66208, Value(w_66209)})}; invoke(t139849, NM(2), SITE(95846), t139850, uint32_t(1)); }); });
}
// function 54854
Value w10598(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_66782 = c.fn->held_()[0]; const Value z_66789 = c.fn->held_()[1]; const Value here3_66784 = c.fn->held_()[2]; const double X_66788 = num(c.fn->held_()[3]); const Value S37_66786 = c.fn->held_()[4]; Box* i_66787 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_66790 = ({ Value t142012 = get(K2_66782, NM(202), SITE(97635)); (num(t142012) / num(add(z_66789, get(K2_66782, NM(314), SITE(97636))))); }); const Value t142013 = K2_66782; needObject(t142013); Value c2_66791 = get(t142013, NM(160), SITE(97637));
(void)({ const Value t142014 = c2_66791; invoke(t142014, NM(35), SITE(97638), nullptr, uint32_t(0)); });
(void)({ const Value t142016 = ({ const Value t142015[] = {get(here3_66784, NM(3114), SITE(97639)), Value(1.4), Value(2.4)}; call(G.ease_263, undefined, t142015, uint32_t(3)); }); set(c2_66791, NM(30), t142016, SITE(97640)); t142016; });
(void)({ const Value t142017 = c2_66791; ({ const Value t142018[] = {({ const Value t142019 = K2_66782; ({ const Value t142020[] = {Value(X_66788), z_66789}; invoke(t142019, NM(323), SITE(97641), t142020, uint32_t(2)); }); }), ({ const Value t142021 = K2_66782; ({ const Value t142022[] = {({ const Value t142023 = get(self, NM(4), SITE(97642)); ({ const Value t142024[] = {Value(X_66788)}; invoke(t142023, NM(42), SITE(97643), t142024, uint32_t(1)); }); }), z_66789}; invoke(t142021, NM(324), SITE(97644), t142022, uint32_t(2)); }); })}; invoke(t142017, NM(201), SITE(97645), t142018, uint32_t(2)); }); });
(void)({ const Value t142025 = c2_66791; ({ const Value t142026[] = {Value(m3_66790), Value((-m3_66790))}; invoke(t142025, NM(176), SITE(97646), t142026, uint32_t(2)); }); });
(void)({ const double t142027 = (0.9 / m3_66790); set(c2_66791, NM(183), Value(t142027), SITE(97647)); t142027; });
(void)({ const Value t142029 = ({ const Value t142028 = TX(91); set(c2_66791, NM(178), t142028, SITE(97648)); t142028; }); set(c2_66791, NM(177), t142029, SITE(97649)); t142029; });
(void)({ const Value t142030 = get(K2_66782, NM(269), SITE(97650)); set(c2_66791, NM(179), t142030, SITE(97651)); t142030; });
(void)({ const Value t142031 = self; ({ const Value t142032[] = {c2_66791, Value(function(w10599, "", 2, {K2_66782, z_66789, self}, 2)), ({ const Value t142033[] = {S37_66786, Value(1342.0), i_66787->v}; call(G.hash_264, undefined, t142033, uint32_t(3)); }), Value(1.0)}; invoke(t142031, NM(2390), SITE(97652), t142032, uint32_t(4)); }); });
(void)({ const Value t142034 = c2_66791; invoke(t142034, NM(40), SITE(97653), nullptr, uint32_t(0)); });
return undefined;
}
// sky 55133
Value w10622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66949 = c[0]; 
const Value t142378 = K2_66949; needObject(t142378); Value c2_66950 = get(t142378, NM(160), SITE(97929)); Value box11_66951 = get(t142378, NM(113), SITE(97930)); Value right2_66952 = get(t142378, NM(327), SITE(97931)); Value css12_66953 = get(t142378, NM(263), SITE(97932)); Value mixc17_66954 = get(t142378, NM(264), SITE(97933)); Value L5_66955 = get(t142378, NM(192), SITE(97934)); Value yh_66956 = get(t142378, NM(814), SITE(97935)); Value s2_66957 = get(t142378, NM(78), SITE(97936)); Value here3_66958 = get(t142378, NM(151), SITE(97937)); double H6_66959 = (num(yh_66956) - num(get(box11_66951, NM(8), SITE(97938)))); double hide_66960 = ({ double t142382 = (0.96 * num(get(self, NM(1013), SITE(97939)))); double t142383 = (0.8 * num(({ const Value t142379[] = {get(self, NM(3154), SITE(97940)), Value(0.05), Value(0.6)}; call(G.ease_263, undefined, t142379, uint32_t(3)); }))); double t142384 = (0.97 * num(({ const Value t142380[] = {get(here3_66958, NM(210), SITE(97941)), Value(0.1), Value(0.6)}; call(G.ease_263, undefined, t142380, uint32_t(3)); }))); Jmax(Jmax(Jmax(t142382, t142383), t142384), (0.5 * num(({ const Value t142381[] = {get(here3_66958, NM(134), SITE(97942)), Value(0.1), Value(0.5)}; call(G.ease_263, undefined, t142381, uint32_t(3)); })))); });
if ((hide_66960 > 0.02)) {
{
Value g_66962 = ({ const Value t142385 = c2_66950; ({ const Value t142386[] = {Value(0.0), get(box11_66951, NM(8), SITE(97943)), Value(0.0), add(yh_66956, Value(2.0))}; invoke(t142385, NM(295), SITE(97944), t142386, uint32_t(4)); }); });
(void)({ const Value t142387 = g_66962; ({ const Value t142388[] = {Value(0.0), ({ const Value t142389[] = {get(L5_66955, NM(13), SITE(97945)), Value(hide_66960)}; call(css12_66953, undefined, t142389, uint32_t(2)); })}; invoke(t142387, NM(45), SITE(97946), t142388, uint32_t(2)); }); });
(void)({ const Value t142390 = g_66962; ({ const Value t142391[] = {Value(1.0), ({ const Value t142392[] = {get(L5_66955, NM(303), SITE(97947)), Value(hide_66960)}; call(css12_66953, undefined, t142392, uint32_t(2)); })}; invoke(t142390, NM(45), SITE(97948), t142391, uint32_t(2)); }); });
(void)({ const Value t142393 = g_66962; set(c2_66950, NM(27), t142393, SITE(97949)); t142393; });
(void)({ const Value t142394 = c2_66950; ({ const Value t142395[] = {get(box11_66951, NM(7), SITE(97950)), get(box11_66951, NM(8), SITE(97951)), Value((num(right2_66952) - num(get(box11_66951, NM(7), SITE(97952))))), Value((H6_66959 + 2.0))}; invoke(t142394, NM(46), SITE(97953), t142395, uint32_t(4)); }); });
}
}
double h4_66961 = ({ double t142397 = ({ Value t142396 = get(self, NM(792), SITE(97954)); (num(t142396) * (1.0 - num(get(self, NM(1013), SITE(97955))))); }); (t142397 * (1.0 - num(get(here3_66958, NM(210), SITE(97956))))); });
if ((h4_66961 > 0.04)) {
for (Walk t142398(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t142398.next();) { const Value t142399 = listOf(t142398.now()); Value e_66963 = element(t142399, 0.0); Value low9_66964 = element(t142399, 1.0); Value sc_66965 = element(t142399, 2.0); Value al_66966 = element(t142399, 3.0); Value sp_66967 = element(t142399, 4.0);
{
Value y02_66968 = ({ Value t142400 = get(box11_66951, NM(8), SITE(97957)); add(t142400, Value(((H6_66959 * num(low9_66964)) * (0.55 + (0.45 * h4_66961))))); }); double off3_66969 = ({ double t142402 = ({ double t142401 = ((num(s2_66957) * 0.05) * num(sp_66967)); (t142401 - ((num(get(self, NM(1264), SITE(97958))) * 1.6) * num(sp_66967))); }); (t142402 + (900.0 * num(e_66963))); }); Value col_66970 = ({ const Value t142403[] = {({ const Value t142404[] = {get(L5_66955, NM(13), SITE(97959)), get(L5_66955, NM(79), SITE(97960)), Value((0.3 + (0.12 * num(e_66963))))}; call(mixc17_66954, undefined, t142404, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L5_66955, NM(293), SITE(97961)))))}; call(mixc17_66954, undefined, t142403, uint32_t(3)); }); Value g_66971 = ({ const Value t142405 = c2_66950; ({ const Value t142406[] = {Value(0.0), get(box11_66951, NM(8), SITE(97962)), Value(0.0), add(y02_66968, Value(34.0))}; invoke(t142405, NM(295), SITE(97963), t142406, uint32_t(4)); }); });
(void)({ const Value t142407 = g_66971; ({ const Value t142408[] = {Value(0.0), ({ const Value t142409[] = {col_66970, Value((num(al_66966) * h4_66961))}; call(css12_66953, undefined, t142409, uint32_t(2)); })}; invoke(t142407, NM(45), SITE(97964), t142408, uint32_t(2)); }); });
(void)({ const Value t142410 = g_66971; ({ const Value t142411[] = {Value(0.62), ({ const Value t142412[] = {col_66970, Value(((num(al_66966) * h4_66961) * 0.9))}; call(css12_66953, undefined, t142412, uint32_t(2)); })}; invoke(t142410, NM(45), SITE(97965), t142411, uint32_t(2)); }); });
(void)({ const Value t142413 = g_66971; ({ const Value t142414[] = {Value(1.0), ({ const Value t142415[] = {col_66970, Value(0.0)}; call(css12_66953, undefined, t142415, uint32_t(2)); })}; invoke(t142413, NM(45), SITE(97966), t142414, uint32_t(2)); }); });
(void)({ const Value t142416 = g_66971; set(c2_66950, NM(27), t142416, SITE(97967)); t142416; });
(void)({ const Value t142417 = c2_66950; invoke(t142417, NM(180), SITE(97968), nullptr, uint32_t(0)); });
double x02_66972 = ({ double t142418 = (num(get(box11_66951, NM(7), SITE(97969))) - 12.0); (t142418 - Jmod((Jmod(num(add(get(box11_66951, NM(7), SITE(97970)), Value(off3_66969))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t142419 = c2_66950; ({ const Value t142420[] = {Value(x02_66972), get(box11_66951, NM(8), SITE(97971))}; invoke(t142419, NM(187), SITE(97972), t142420, uint32_t(2)); }); });
{ double x_66973 = x02_66972;
for (; ({ double t142422 = x_66973; less(Value(t142422), add(right2_66952, Value(12.0)), 2); }); (void)(x_66973 = (x_66973 + 12.0))) {
{
double u_66974 = ((x_66973 + off3_66969) / num(sc_66965));
(void)({ const Value t142423 = c2_66950; ({ const Value t142424[] = {Value(x_66973), Value(({ double t142430 = ({ double t142428 = ({ double t142426 = (num(y02_66968) - 14.0); (t142426 + (34.0 * std::fabs(num(({ const Value t142425[] = {Value(61.0), e_66963, Value(u_66974)}; call(G.noise_265, undefined, t142425, uint32_t(3)); }))))); }); (t142428 + (15.0 * std::fabs(num(({ const Value t142427[] = {Value(62.0), e_66963, Value((u_66974 * 2.7))}; call(G.noise_265, undefined, t142427, uint32_t(3)); }))))); }); (t142430 + (4.0 * num(({ const Value t142429[] = {Value(63.0), e_66963, Value((u_66974 * 7.0))}; call(G.noise_265, undefined, t142429, uint32_t(3)); })))); }))}; invoke(t142423, NM(186), SITE(97973), t142424, uint32_t(2)); }); });
}
} }
(void)({ const Value t142431 = c2_66950; ({ const Value t142432[] = {add(right2_66952, Value(12.0)), get(box11_66951, NM(8), SITE(97974))}; invoke(t142431, NM(186), SITE(97975), t142432, uint32_t(2)); }); });
(void)({ const Value t142433 = c2_66950; invoke(t142433, NM(185), SITE(97976), nullptr, uint32_t(0)); });
(void)({ const Value t142434 = c2_66950; invoke(t142434, NM(182), SITE(97977), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t142435 = self; ({ const Value t142436[] = {K2_66949}; invoke(t142435, NM(1479), SITE(97978), t142436, uint32_t(1)); }); });
return undefined;
}
// silencer 56379
Value w10722(const Call& c) { Globals& G = *now_; (void)c;     Value p_67964 = c[0]; Value t144150 = c[1]; if (t144150.undef()) t144150 = Value(object()); Value s2_67965 = t144150; 
Value C7_67966 = (truthy(get(s2_67965, NM(1354), SITE(99365))) ? TX(1771) : TX(4096));
(void)({ const Value t144151 = p_67964; ({ const Value t144152[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_67965, NM(1354), SITE(99366))) ? TX(4577) : G.RUST_1889), Value(0.05)}; invoke(t144151, NM(285), SITE(99367), t144152, uint32_t(3)); }); });
(void)({ const Value t144153 = p_67964; ({ const Value t144154[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t144155 = p_67964; ({ const Value t144156[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7373)}), listed({Value(0.6), C7_67966}), listed({Value(1.0), (truthy(get(s2_67965, NM(1354), SITE(99368))) ? TX(7374) : TX(7375))})}; invoke(t144155, NM(266), SITE(99369), t144156, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t144153, NM(158), SITE(99370), t144154, uint32_t(7)); }); });
(void)({ const Value t144157 = p_67964; ({ const Value t144158[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C7_67966, Value(0.055)}; invoke(t144157, NM(285), SITE(99371), t144158, uint32_t(3)); }); });
if (!truthy(get(s2_67965, NM(1354), SITE(99372)))) {
{
(void)({ const Value t144159 = p_67964; ({ const Value t144160[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7376), Value(0.0)}; invoke(t144159, NM(143), SITE(99373), t144160, uint32_t(5)); }); });
(void)({ const Value t144161 = p_67964; ({ const Value t144162[] = {Value(0.12), Value(0.06), Value(0.016), TX(7376), Value(0.0)}; invoke(t144161, NM(143), SITE(99374), t144162, uint32_t(5)); }); });
}
}
return undefined;
}
// gears 56775
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value p_68152 = c[0]; 
(void)({ const Value t144811 = p_68152; ({ const Value t144812[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1888, Value(0.02)}; invoke(t144811, NM(285), SITE(99726), t144812, uint32_t(3)); }); });
(void)({ const Value t144813 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t144814[] = {Value(function(w10778, "", 1, {p_68152}, 2))}; invoke(t144813, NM(21), SITE(99727), t144814, uint32_t(1)); }); });
return undefined;
}
// still 57020
Value w10816(const Call& c) { Globals& G = *now_; (void)c;     Value x_68236 = c[0]; Value V5_68237 = c[1]; Value P15_68238 = c[2]; Value s2_68239 = c[3]; 
const Value t144962 = V5_68237; needObject(t144962); Value k_68240 = get(t144962, NM(164), SITE(99817)); Value X_68241 = get(t144962, NM(114), SITE(99818)); Value g_68242 = get(t144962, NM(8), SITE(99819)); Value w_68243 = get(t144962, NM(4), SITE(99820)); Value h4_68244 = get(t144962, NM(203), SITE(99821)); Value B13_68245 = get(V5_68237, NM(119), SITE(99822)); Value R5_68246 = ({ const Value t144963[] = {Value(53.0)}; call(G.rng_1953, undefined, t144963, uint32_t(1)); }); Value p_68247 = ({ const Value t144964[] = {x_68236, k_68240}; construct(G.Pen2_1887, t144964, uint32_t(2)); }); double L5_68248 = (num(w_68243) / num(k_68240)); bool late3_68249 = less(get(s2_68239, NM(133), SITE(99823)), Value(18.0), 1);
Value G21_68250 = ({ const Value t144965 = x_68236; ({ const Value t144966[] = {Value(0.0), Value(0.0), Value(0.0), B13_68245}; invoke(t144965, NM(295), SITE(99824), t144966, uint32_t(4)); }); });
(void)({ const Value t144967 = G21_68250; ({ const Value t144968[] = {Value(0.0), (late3_68249 ? TX(7544) : TX(7545))}; invoke(t144967, NM(45), SITE(99825), t144968, uint32_t(2)); }); });
(void)({ const Value t144969 = G21_68250; ({ const Value t144970[] = {Value(1.0), (late3_68249 ? TX(7546) : TX(7547))}; invoke(t144969, NM(45), SITE(99826), t144970, uint32_t(2)); }); });
(void)({ const Value t144971 = G21_68250; set(x_68236, NM(27), t144971, SITE(99827)); t144971; });
(void)({ const Value t144972 = x_68236; ({ const Value t144973[] = {Value(0.0), Value(0.0), w_68243, B13_68245}; invoke(t144972, NM(46), SITE(99828), t144973, uint32_t(4)); }); });

(void)({ const Value t144974 = p_68247; ({ const Value t144975[] = {Value(0.0), B13_68245, Value(function(w10818, "", 1, {Value(L5_68248), R5_68246, Value(late3_68249)}, 2))}; invoke(t144974, NM(54), SITE(99829), t144975, uint32_t(3)); }); });
(void)(G21_68250 = ({ const Value t144976 = x_68236; ({ const Value t144977[] = {Value(0.0), B13_68245, Value(0.0), h4_68244}; invoke(t144976, NM(295), SITE(99830), t144977, uint32_t(4)); }); }));
(void)({ const Value t144978 = G21_68250; ({ const Value t144979[] = {Value(0.0), f10817(TX(7548), TX(7549), late3_68249)}; invoke(t144978, NM(45), SITE(99831), t144979, uint32_t(2)); }); });
(void)({ const Value t144980 = G21_68250; ({ const Value t144981[] = {Value(1.0), f10817(TX(7550), TX(7551), late3_68249)}; invoke(t144980, NM(45), SITE(99832), t144981, uint32_t(2)); }); });
(void)({ const Value t144982 = G21_68250; set(x_68236, NM(27), t144982, SITE(99833)); t144982; });
(void)({ const Value t144983 = x_68236; ({ const Value t144984[] = {Value(0.0), B13_68245, w_68243, Value((num(h4_68244) - num(B13_68245)))}; invoke(t144983, NM(46), SITE(99834), t144984, uint32_t(4)); }); });
{ double n3_68264 = 0.0;
for (; (n3_68264 < 7.0); (n3_68264 = (n3_68264 + 1.0))) {
{
Value y_68265 = add(B13_68245, Value(({ double t144986 = (num(h4_68244) - num(B13_68245)); (t144986 * Jpow((n3_68264 / 7.0), 1.5)); })));
(void)({ const Value t144987 = TX(7552); set(x_68236, NM(27), t144987, SITE(99835)); t144987; });
(void)({ const Value t144988 = x_68236; ({ const Value t144989[] = {Value(0.0), y_68265, w_68243, Value((2.0 + (n3_68264 * 1.2)))}; invoke(t144988, NM(46), SITE(99836), t144989, uint32_t(4)); }); });
{ double a2_68266 = (num(call(R5_68246, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_68266), w_68243, 0); (void)(a2_68266 = ({ double t144990 = a2_68266; (t144990 + ((0.16 + (0.06 * n3_68264)) * num(k_68240))); }))) {
{
double q2_68267 = ((0.05 + (0.022 * n3_68264)) * num(k_68240));
(void)({ const Value t144993 = f10817(({ Value t144992 = listed({TX(7508), TX(4625), TX(7553)}); element(t144992, std::floor((num(call(R5_68246, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7554), late3_68249); set(x_68236, NM(27), t144993, SITE(99837)); t144993; });
(void)({ const Value t144994 = x_68236; invoke(t144994, NM(180), SITE(99838), nullptr, uint32_t(0)); });
(void)({ const Value t144995 = x_68236; ({ const Value t144996[] = {Value(a2_68266), y_68265, Value(q2_68267), Value(M_PI), G.TAU30_1951}; invoke(t144995, NM(196), SITE(99839), t144996, uint32_t(5)); }); });
(void)({ const Value t144997 = x_68236; ({ const Value t144998[] = {Value((a2_68266 + q2_68267)), Value((num(y_68265) - (q2_68267 * 0.25))), Value((q2_68267 * 0.7)), Value(M_PI), G.TAU30_1951}; invoke(t144997, NM(196), SITE(99840), t144998, uint32_t(5)); }); });
(void)({ const Value t144999 = x_68236; invoke(t144999, NM(182), SITE(99841), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// packed 57183
Value w10836(const Call& c) { Globals& G = *now_; (void)c;     Value p_68320 = c[0]; Value t145159 = c[1]; if (t145159.undef()) t145159 = Value(0.34); Value w_68321 = t145159; 
(void)({ const Value t145160 = p_68320; ({ const Value t145161[] = {Value(((-num(w_68321)) / 2.0)), Value(0.0), w_68321, Value((num(w_68321) * 0.72)), TX(7570), G.INK5_1952, Value(0.05)}; invoke(t145160, NM(158), SITE(99919), t145161, uint32_t(7)); }); });
(void)({ const Value t145162 = p_68320; ({ const Value t145163[] = {listed({listed({Value(((-num(w_68321)) / 2.0)), Value((num(w_68321) * 0.5))}), listed({Value((num(w_68321) / 2.0)), Value((num(w_68321) * 0.5))})}), TX(7594), Value(0.012)}; invoke(t145162, NM(204), SITE(99920), t145163, uint32_t(3)); }); });
for (Walk t145164(listed({Value((-0.28)), Value(0.28)})); t145164.next();) { Value a2_68322 = t145164.now();
(void)({ const Value t145165 = p_68320; ({ const Value t145166[] = {Value(((num(a2_68322) * num(w_68321)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_68321) * 0.72)), TX(7594), Value(0.0)}; invoke(t145165, NM(158), SITE(99921), t145166, uint32_t(6)); }); });
}
(void)({ const Value t145167 = p_68320; ({ const Value t145168[] = {Value(((-num(w_68321)) * 0.2)), Value((num(w_68321) * 0.16)), Value((num(w_68321) * 0.4)), Value((num(w_68321) * 0.2)), TX(4665), G.INK5_1952, Value(0.004)}; invoke(t145167, NM(158), SITE(99922), t145168, uint32_t(7)); }); });
(void)({ const Value t145169 = p_68320; ({ const Value t145170[] = {TX(7595), Value(0.0), Value((num(w_68321) * 0.2)), Value((num(w_68321) * 0.13)), TX(1739)}; invoke(t145169, NM(153), SITE(99923), t145170, uint32_t(5)); }); });
(void)({ const Value t145171 = p_68320; ({ const Value t145172[] = {glue({TX(264), Value((num(w_68321) * 0.5)), TX(235), Value((num(w_68321) * 0.3)), TX(7596)}), Value(0.0), TX(1829), Value(0.012)}; invoke(t145171, NM(248), SITE(99924), t145172, uint32_t(4)); }); });
return undefined;
}
// function 57197
Value w10838(const Call& c) { Globals& G = *now_; (void)c;     Value m3_68323 = c[0]; 
(void)(G.W3_1976 = m3_68323);
return m3_68323;
}
// roll 57672
Value w10853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_68344 = c[0]; Value kind3_68345 = c[1]; Value X_68346 = c[2]; Value z_68347 = c[3]; Value v_68348 = c[4]; Value ds_68349 = c[5]; Value much2_68350 = c[6]; Value col_68351 = c[7]; Value dir_68352 = c[8]; Value t145210 = c[9]; if (t145210.undef()) t145210 = Value(1.0); Value soft9_68353 = t145210; 
Value rnd5_68354 = get(self, NM(1347), SITE(99941)); Value H6_68355 = element(G.HOW4_1997, kind3_68345); double a2_68356 = std::fabs(num(v_68348)); double q2_68357 = (num(({ const Value t145211[] = {Value(((a2_68356 - 3.0) / 16.0))}; call(G.clamp10_1992, undefined, t145211, uint32_t(1)); })) * num(much2_68350)); Value e_68358 = ({ const Value t145214 = ({ const Value t145212 = get(self, NM(2928), SITE(99942)); ({ const Value t145213[] = {who3_68344}; invoke(t145212, NM(197), SITE(99943), t145213, uint32_t(1)); }); }); truthy(t145214) ? t145214 : listed({call(rnd5_68354, undefined, nullptr, uint32_t(0)), call(rnd5_68354, undefined, nullptr, uint32_t(0))}); });
if ((q2_68357 <= 0.0)) {
return undefined;
}
(void)({ const Value t145215 = e_68358; const Value t145216 = Value(0.0); const Value t145217 = element(t145215, t145216); const Value t145218 = add(t145217, Value((((num(get(H6_68355, NM(857), SITE(99944))) * num(soft9_68353)) * num(ds_68349)) * q2_68357))); put(t145215, t145216, t145218); t145218; });
(void)({ const Value t145219 = e_68358; const Value t145220 = Value(1.0); const Value t145221 = element(t145219, t145220); const Value t145222 = add(t145221, Value(((num(get(H6_68355, NM(3170), SITE(99945))) * num(ds_68349)) * q2_68357))); put(t145219, t145220, t145222); t145222; });
(void)({ const Value t145223 = get(self, NM(2928), SITE(99946)); ({ const Value t145224[] = {who3_68344, e_68358}; invoke(t145223, NM(200), SITE(99947), t145224, uint32_t(2)); }); });
if (less(get(get(self, NM(2928), SITE(99948)), NM(198), SITE(99949)), Value(80.0), 1)) {
(void)({ const Value t145225 = get(self, NM(2928), SITE(99950)); invoke(t145225, NM(199), SITE(99951), nullptr, uint32_t(0)); });
}
Value put7_68359 = Value(function(w10854, "put7", 2, {kind3_68345, rnd5_68354, ds_68349, Value(a2_68356), H6_68355, X_68346, dir_68352, z_68347, v_68348, col_68351, self}, 2));
for (Walk t145226(listed({Value(0.0), Value(1.0)})); t145226.next();) { Value i_68367 = t145226.now();
{
double n3_68368 = 0.0;
while (less(element(e_68358, i_68367), Value(0.0), 1)) {
{
(void)({ const Value t145227 = e_68358; const Value t145228 = i_68367; const Value t145229 = element(t145227, t145228); const double t145230 = (num(t145229) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_68354, undefined, nullptr, uint32_t(0))))))))); put(t145227, t145228, Value(t145230)); t145230; });
(n3_68368 = (n3_68368 + 1.0));
}
}
if (truthy(n3_68368)) {
(void)({ const Value t145231[] = {Value(equal(i_68367, Value(1.0))), Value(Jmin(n3_68368, 9.0))}; call(put7_68359, undefined, t145231, uint32_t(2)); });
}
}
}
return undefined;
}
// due2 57703
double f10856(double i_68385, Value e_68382, Value rnd5_68379) { 
double n3_68386 = 0.0;
while (less(element(e_68382, i_68385), Value(0.0), 1)) {
{
(void)({ const Value t145276 = e_68382; const Value t145277 = Value(i_68385); const Value t145278 = element(t145276, t145277); const double t145279 = (num(t145278) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_68379, undefined, nullptr, uint32_t(0))))))))); put(t145276, t145277, Value(t145279)); t145279; });
(n3_68386 = (n3_68386 + 1.0));
}
}
return Jmin(n3_68386, 12.0);
}
// function 57885
Value w10873(const Call& c) { (void)c;     Value v_68545 = c[0]; Value i_68546 = c[1]; 
return Value(Jmin(255.0, (num(v_68545) * num(element(listed({Value(1.28), Value(1.42), Value(1.4)}), i_68546)))));
}
// sock 60011
Value w10984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69102 = c[0]; Value d_69103 = c[1]; 
(void)({ const Value t146696 = self; ({ const Value t146697[] = {X_69102, d_69103}; invoke(t146696, NM(54), SITE(100915), t146697, uint32_t(2)); }); });
(void)({ const Value t146698 = self; ({ const Value t146699[] = {X_69102, d_69103, Value(0.0), Value(6.0), Value(0.1), get(G.C2_2107, NM(358), SITE(100916))}; invoke(t146698, NM(498), SITE(100917), t146699, uint32_t(6)); }); });
{ double i_69104 = 0.0;
for (; (i_69104 < 5.0); (i_69104 = (i_69104 + 1.0))) {
{
Value a2_69105 = add(X_69102, Value((i_69104 * 0.62))); Value b_69106 = add(a2_69105, Value(0.62)); double r0_69107 = (0.42 - (i_69104 * 0.05)); double r12_69108 = (r0_69107 - 0.05); double y_69109 = (5.75 - (i_69104 * 0.1));
(void)({ const Value t146701 = self; ({ const Value t146702[] = {listed({listed({a2_69105, Value((y_69109 - r0_69107)), d_69103}), listed({b_69106, Value(((y_69109 - 0.1) - r12_69108)), d_69103}), listed({b_69106, Value(((y_69109 - 0.1) + r12_69108)), d_69103}), listed({a2_69105, Value((y_69109 + r0_69107)), d_69103})}), (truthy(double(i32(i_69104) & i32(1.0))) ? get(G.C2_2107, NM(358), SITE(100918)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t146701, NM(838), SITE(100919), t146702, uint32_t(2)); }); });
}
} }
return undefined;
}
// up 60884
Value w11075(const Call& c) { (void)c;     Value X_69750 = c[0]; 
return (less(X_69750, Value(60.0), 0) ? TX(7632) : TX(7633));
}
// up 60941
Value w11077(const Call& c) { (void)c;      
return TX(7622);
}
// casa 67703
Value w11207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_70544 = c[0]; Value a2_70545 = c[1]; Value b_70546 = c[2]; Value w_70547 = c[3]; Value f3_70548 = c[4]; Value s2_70549 = c[5]; Value t150166 = c[6]; if (t150166.undef()) t150166 = Value(object()); Value o_70550 = t150166; 
double h4_70551 = ((num(f3_70548) * 3.0) + 0.8); Value q2_70552 = ({ Value t150168 = G.SKIN5_2228; element(t150168, double(i32((num(({ const Value t150167[] = {s2_70549, Value(1.0)}; call(G.hash_264, undefined, t150167, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t150169 = P15_70544; ({ const Value t150170[] = {a2_70545, b_70546, w_70547, Value(h4_70551), q2_70552}; invoke(t150169, NM(113), SITE(102709), t150170, uint32_t(5)); }); });
(void)({ const Value t150171 = P15_70544; ({ const Value t150172[] = {listed({listed({Value((num(a2_70545) - 0.6)), Value((num(add(b_70546, Value(h4_70551))) - 0.1))}), listed({add(a2_70545, Value(1.6)), add(add(b_70546, Value(h4_70551)), Value(1.7))}), listed({Value((num(add(a2_70545, w_70547)) - 1.6)), add(add(b_70546, Value(h4_70551)), Value(1.7))}), listed({add(add(a2_70545, w_70547), Value(0.6)), Value((num(add(b_70546, Value(h4_70551))) - 0.1))})}), ({ const Value t150173 = P15_70544; ({ const Value t150174[] = {G.TERRA_2229}; invoke(t150173, NM(279), SITE(102710), t150174, uint32_t(1)); }); })}; invoke(t150171, NM(275), SITE(102711), t150172, uint32_t(2)); }); });
double n3_70553 = Jmax(2.0, Jround((num(w_70547) / 3.0))); double d_70554 = (num(w_70547) / n3_70553);
if (less(get(P15_70544, NM(265), SITE(102712)), Value(1.6), 1)) {
{
Value sh3_70555 = ({ Value t150176 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t150176, double(i32((num(({ const Value t150175[] = {s2_70549, Value(2.0)}; call(G.hash_264, undefined, t150175, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_70556 = 0.0;
for (; (e_70556 < n3_70553); (e_70556 = (e_70556 + 1.0))) {
{ double g_70557 = 0.0;
for (; less(Value(g_70557), f3_70548, 0); (g_70557 = (g_70557 + 1.0))) {
(void)({ const Value t150179 = P15_70544; ({ const Value t150180[] = {Value((num(add(a2_70545, Value((d_70554 * (e_70556 + 0.5))))) - 1.0)), add(add(b_70546, Value((g_70557 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_70555, Value(false)}; invoke(t150179, NM(113), SITE(102713), t150180, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t150181 = P15_70544; ({ const Value t150182[] = {Value((num(add(a2_70545, Value((d_70554 * 0.5)))) - 0.5)), add(b_70546, Value(1.0)), Value(n3_70553), f3_70548, Value(d_70554), Value(3.0), Value(1.0), Value(1.6), s2_70549}; invoke(t150181, NM(284), SITE(102714), t150182, uint32_t(9)); }); });
if (truthy(get(o_70550, NM(196), SITE(102715)))) {
{ double e_70558 = 0.0;
for (; (e_70558 < n3_70553); (e_70558 = (e_70558 + 1.0))) {
{
Value x_70559 = add(a2_70545, Value((d_70554 * (e_70558 + 0.5))));
(void)({ const Value t150184 = P15_70544; ({ const Value t150185[] = {listed({listed({Value((num(x_70559) - 0.9)), b_70546}), listed({Value((num(x_70559) - 0.9)), add(b_70546, Value(1.8))}), listed({x_70559, add(b_70546, Value(2.6))}), listed({add(x_70559, Value(0.9)), add(b_70546, Value(1.8))}), listed({add(x_70559, Value(0.9)), b_70546})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t150184, NM(275), SITE(102716), t150185, uint32_t(3)); }); });
}
} }
}
return Value(h4_70551);
}
// function 68326
Value w11252(const Call& c) { (void)c;   const double N9_70945 = num(c.fn->held_()[0]); const Value i_70936 = c.fn->held_()[1]; const double z1_70943 = num(c.fn->held_()[2]); const Value K2_70935 = c.fn->held_()[3]; const Value s0_70942 = c.fn->held_()[4]; const double dir_70938 = num(c.fn->held_()[5]);  Value __70954 = c[0]; Value e_70955 = c[1]; 
return f11251((num(e_70955) / N9_70945), i_70936, z1_70943, K2_70935, s0_70942, dir_70938);
}
// cliffabbey 68411
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70991 = c[0]; Value i_70992 = c[1]; Value T6_70993 = c[2]; 
Value g_70994 = ({ const Value t151485 = K2_70991; ({ const Value t151486[] = {Value(0.55), get(T6_70993, NM(265), SITE(103503))}; invoke(t151485, NM(34), SITE(103504), t151486, uint32_t(2)); }); }); Value P15_70995 = f139(K2_70991, T6_70993, made(SHAPE(1428), {g_70994, Value((less(({ const Value t151487 = T6_70993; ({ const Value t151488[] = {Value(1.0)}; invoke(t151487, NM(158), SITE(103505), t151488, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value l_70996 = listed({listed({Value((-150.0)), Value((-16.0))})});
{ double e_70999 = 0.0;
for (; (e_70999 <= 30.0); (e_70999 = (e_70999 + 1.0))) {
{
double u_71000 = (e_70999 / 30.0);
(void)({ const Value t151490 = l_70996; ({ const Value t151491[] = {listed({Value((((-140.0) + (280.0 * u_71000)) + (5.0 * (num(({ const Value t151492[] = {get(i_70992, NM(137), SITE(103506)), Value(e_70999), Value(5.0)}; call(G.hash_264, undefined, t151492, uint32_t(3)); })) - 0.5)))), Value(({ double t151495 = ((150.0 * std::sin((M_PI * (0.1 + (0.78 * u_71000))))) + (30.0 * num(({ const Value t151493[] = {get(i_70992, NM(137), SITE(103507)), Value(4.0), Value((u_71000 * 6.0))}; call(G.noise_265, undefined, t151493, uint32_t(3)); })))); (t151495 + (13.0 * (num(({ const Value t151494[] = {get(i_70992, NM(137), SITE(103508)), Value(e_70999)}; call(G.hash_264, undefined, t151494, uint32_t(2)); })) - 0.5))); }))})}; invoke(t151490, NM(2), SITE(103509), t151491, uint32_t(1)); }); });
}
} }
(void)({ const Value t151496 = l_70996; ({ const Value t151497[] = {listed({Value(150.0), Value((-16.0))})}; invoke(t151496, NM(2), SITE(103510), t151497, uint32_t(1)); }); });
(void)({ const Value t151498 = P15_70995; ({ const Value t151499[] = {l_70996, ({ const Value t151500 = K2_70991; ({ const Value t151501[] = {listed({Value(142.0), Value(134.0), Value(122.0)}), Value(0.4)}; invoke(t151500, NM(310), SITE(103511), t151501, uint32_t(2)); }); })}; invoke(t151498, NM(275), SITE(103512), t151499, uint32_t(2)); }); });
if (less(get(K2_70991, NM(358), SITE(103513)), Value(0.3), 1)) {
(void)({ const Value t151502[] = {K2_70991, P15_70995, ({ const Value t151503 = l_70996; ({ const Value t151504[] = {Value(2.0), Value((-2.0))}; invoke(t151503, NM(232), SITE(103514), t151504, uint32_t(2)); }); }), Value(function(w11257, "", 1, {i_70992, K2_70991}, 2))}; call(G.cap_697, undefined, t151502, uint32_t(4)); });
}
Value v_70997 = Value(array());
{ double e_71002 = 0.0;
for (; (e_71002 < 16.0); (e_71002 = (e_71002 + 1.0))) {
{
double a2_71003 = ({ double t151507 = ((-110.0) + (e_71002 * 15.0)); (t151507 + (8.0 * num(({ const Value t151506[] = {get(i_70992, NM(137), SITE(103515)), Value(e_71002), Value(6.0)}; call(G.hash_264, undefined, t151506, uint32_t(3)); })))); }); double j_71004 = (Jround((((a2_71003 + 140.0) / 280.0) * 30.0)) + 1.0); double b_71005 = ({ double t151509 = (num(element(element(l_70996, j_71004), 1.0)) - 8.0); Jmin(t151509, (66.0 + (80.0 * num(({ const Value t151508[] = {get(i_70992, NM(137), SITE(103516)), Value(e_71002), Value(2.0)}; call(G.hash_264, undefined, t151508, uint32_t(3)); }))))); }); double d_71006 = (14.0 + (18.0 * num(({ const Value t151510[] = {get(i_70992, NM(137), SITE(103517)), Value(e_71002), Value(7.0)}; call(G.hash_264, undefined, t151510, uint32_t(3)); }))));
if ((((a2_71003 < (-58.0)) || (a2_71003 > 60.0)) || ((b_71005 - d_71006) > 78.0))) {
(void)({ const Value t151511 = v_70997; ({ const Value t151512[] = {listed({listed({Value(a2_71003), Value(b_71005)}), listed({Value((a2_71003 + 1.5)), Value((b_71005 - (d_71006 * 0.5)))}), listed({Value(((a2_71003 + (6.0 * num(({ const Value t151513[] = {get(i_70992, NM(137), SITE(103518)), Value(e_71002), Value(8.0)}; call(G.hash_264, undefined, t151513, uint32_t(3)); })))) - 1.0)), Value((b_71005 - d_71006))})})}; invoke(t151511, NM(2), SITE(103519), t151512, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t151514 = P15_70995; ({ const Value t151515[] = {v_70997, ({ const Value t151516 = K2_70991; ({ const Value t151517[] = {G.BLACK2_467, Value(0.28)}; invoke(t151516, NM(263), SITE(103520), t151517, uint32_t(2)); }); }), Value(0.8)}; invoke(t151514, NM(276), SITE(103521), t151515, uint32_t(3)); }); });
Value w_70998 = listed({Value(230.0), Value(224.0), Value(208.0)});
(void)({ const Value t151518 = P15_70995; ({ const Value t151519[] = {Value((-46.0)), Value(42.0), Value(92.0), Value(17.0), w_70998}; invoke(t151518, NM(113), SITE(103522), t151519, uint32_t(5)); }); });
(void)({ const Value t151520 = P15_70995; ({ const Value t151521[] = {Value((-43.0)), Value(45.0), Value(17.0), Value(3.0), Value(5.3), Value(4.8), Value(1.3), Value(2.0), get(i_70992, NM(137), SITE(103523))}; invoke(t151520, NM(284), SITE(103524), t151521, uint32_t(9)); }); });
(void)({ const Value t151522 = P15_70995; ({ const Value t151523[] = {listed({listed({Value((-47.0)), Value(59.0)}), listed({Value((-45.0)), Value(63.0)}), listed({Value(45.0), Value(63.0)}), listed({Value(47.0), Value(59.0)})}), ({ const Value t151524 = P15_70995; ({ const Value t151525[] = {listed({Value(130.0), Value(92.0), Value(74.0)})}; invoke(t151524, NM(279), SITE(103525), t151525, uint32_t(1)); }); })}; invoke(t151522, NM(275), SITE(103526), t151523, uint32_t(2)); }); });
(void)({ const Value t151526[] = {P15_70995, Value(12.0), Value(42.0), Value(34.0), Value(7.0), get(i_70992, NM(137), SITE(103527)), Value(1.0), w_70998}; call(G.bell3_2240, undefined, t151526, uint32_t(8)); });
(void)({ const Value t151527 = P15_70995; ({ const Value t151528[] = {listed({listed({Value((-52.0)), Value(42.0)}), listed({Value((-50.0)), Value(34.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(54.0), Value(42.0)})}), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t151527, NM(275), SITE(103528), t151528, uint32_t(2)); }); });
(void)({ const Value t151529 = P15_70995; ({ const Value t151530[] = {listed({listed({listed({Value((-120.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-46.0)), Value(40.0)})})}), listed({Value(190.0), Value(182.0), Value(166.0)}), Value(1.2)}; invoke(t151529, NM(276), SITE(103529), t151530, uint32_t(3)); }); });
(void)({ const Value t151531 = P15_70995; ({ const Value t151532[] = {listed({listed({Value((-46.0)), Value(42.0)}), listed({Value((-46.0)), Value(59.0)}), listed({Value(46.0), Value(59.0)}), listed({Value(46.0), Value(42.0)})}), Value(0.42), Value(0.15)}; invoke(t151531, NM(282), SITE(103530), t151532, uint32_t(3)); }); });
{ double e_71007 = 0.0;
for (; (e_71007 < 14.0); (e_71007 = (e_71007 + 1.0))) {
(void)({ const Value t151534 = P15_70995; ({ const Value t151535[] = {Value(((-136.0) + (e_71007 * 21.0))), Value((-6.0)), Value((15.0 + (7.0 * num(({ const Value t151536 = T6_70993; ({ const Value t151537[] = {Value(8.0), Value(e_71007)}; invoke(t151536, NM(158), SITE(103531), t151537, uint32_t(2)); }); }))))), TX(119), Value(e_71007)}; invoke(t151534, NM(291), SITE(103532), t151535, uint32_t(5)); }); });
} }
return undefined;
}
// function 69157
Value w11363(const Call& c) { Globals& G = *now_; (void)c;   const Value w_71474 = c.fn->held_()[0]; const double H6_71475 = num(c.fn->held_()[1]); const double rise_71478 = num(c.fn->held_()[2]);  Value e_71489 = c[0]; 
return listed({listed({Value(({ double t152635 = (num(w_71474) / 2.0); (t152635 - (0.75 * std::cos(((num(e_71489) * G.TAU7_464) / 6.0)))); })), Value(((H6_71475 + (rise_71478 * 0.3)) - (0.75 * std::sin(((num(e_71489) * G.TAU7_464) / 6.0)))))}), listed({Value(({ double t152636 = (num(w_71474) / 2.0); (t152636 + (0.75 * std::cos(((num(e_71489) * G.TAU7_464) / 6.0)))); })), Value(((H6_71475 + (rise_71478 * 0.3)) + (0.75 * std::sin(((num(e_71489) * G.TAU7_464) / 6.0)))))})});
}
// species 69505
Value w11390(const Call& c) { (void)c;     Value r_71555 = c[0]; Value d_71556 = c[1]; Value H6_71557 = c[2]; 
return (less(H6_71557, Value(1650.0), 1) ? (less(r_71555, Value(0.2), 0) ? listed({TX(1921), Value(6.0), Value(13.0)}) : (less(r_71555, Value(0.4), 0) ? listed({TX(7767), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(3.2)}))) : (less(r_71555, Value(0.5), 0) ? listed({TX(119), Value(10.0), Value(22.0)}) : (less(r_71555, Value(0.7), 0) ? listed({TX(1921), Value(10.0), Value(20.0)}) : listed({TX(124), Value(0.8), Value(3.0)}))));
}
// nosedown 71940
Value w11626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72766 = c[0]; Value q2_72767 = c[1]; Value T6_72768 = c[2]; 
Value cols3_72769 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_72770 = 0.0;
for (; (j_72770 < 7.0); (j_72770 = (j_72770 + 1.0))) {
{
const Value t155982 = listOf(({ const Value t155979 = T6_72768; ({ const Value t155980[] = {({ Value t155981 = get(q2_72767, NM(78), SITE(106320)); add(t155981, Value(((j_72770 - 3.0) * 3.1))); })}; invoke(t155979, NM(54), SITE(106321), t155980, uint32_t(1)); }); })); Value x_72771 = element(t155982, 0.0); Value y_72772 = element(t155982, 1.0); Value P15_72773 = ({ const Value t155983[] = {K2_72766, x_72771, y_72772, get(T6_72768, NM(265), SITE(106322)), get(T6_72768, NM(269), SITE(106323))}; call(G.pen4_2359, undefined, t155983, uint32_t(5)); });
(void)({ const Value t155984 = T6_72768; ({ const Value t155985[] = {x_72771, y_72772, Value(0.9)}; invoke(t155984, NM(341), SITE(106324), t155985, uint32_t(3)); }); });
Value l_72774 = ({ const Value t155986 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t155987[] = {Value(function(w11627, "", 1, {}, 2))}; invoke(t155986, NM(16), SITE(106325), t155987, uint32_t(1)); }); });
(void)({ const Value t155988 = P15_72773; ({ const Value t155989[] = {l_72774, ({ const Value t155990 = T6_72768; ({ const Value t155991[] = {element(cols3_72769, Jmod(num(({ double t155992 = j_72770; add(Value(t155992), get(q2_72767, NM(141), SITE(106326))); })), 7.0))}; invoke(t155990, NM(182), SITE(106327), t155991, uint32_t(1)); }); })}; invoke(t155988, NM(275), SITE(106328), t155989, uint32_t(2)); }); });
(void)({ const Value t155993 = P15_72773; ({ const Value t155994[] = {({ const Value t155995 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t155996[] = {Value(function(w11628, "", 1, {}, 2))}; invoke(t155995, NM(16), SITE(106329), t155996, uint32_t(1)); }); }), ({ const Value t155997 = T6_72768; ({ const Value t155998[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t155997, NM(182), SITE(106330), t155998, uint32_t(1)); }); })}; invoke(t155993, NM(275), SITE(106331), t155994, uint32_t(2)); }); });
for (Walk t155999(listed({Value(1.0), Value(3.7)})); t155999.next();) { Value b_72779 = t155999.now();
{
(void)({ const Value t156000 = P15_72773; ({ const Value t156001[] = {Value((0.55 + (num(b_72779) * 0.2))), b_72779, Value(0.36), ({ const Value t156002 = T6_72768; ({ const Value t156003[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t156002, NM(182), SITE(106332), t156003, uint32_t(1)); }); }), Value(true)}; invoke(t156000, NM(262), SITE(106333), t156001, uint32_t(5)); }); });
(void)({ const Value t156004 = P15_72773; ({ const Value t156005[] = {Value((0.55 + (num(b_72779) * 0.2))), b_72779, Value(0.17), ({ const Value t156006 = T6_72768; ({ const Value t156007[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t156006, NM(182), SITE(106334), t156007, uint32_t(1)); }); })}; invoke(t156004, NM(262), SITE(106335), t156005, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_72770) & i32(1.0)))) {
(void)({ const Value t156008 = P15_72773; ({ const Value t156009[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t156010 = T6_72768; ({ const Value t156011[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t156010, NM(182), SITE(106336), t156011, uint32_t(1)); }); }), Value(1.5)}; invoke(t156008, NM(276), SITE(106337), t156009, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// framing 74723
Value w11841(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73744 = c[0]; Value i_73745 = c[1]; Value T6_73746 = c[2]; 
Value P15_73747 = ({ const Value t157975[] = {K2_73744, T6_73746}; call(G.kit3_2511, undefined, t157975, uint32_t(2)); }); Value w_73748 = listed({Value(214.0), Value(176.0), Value(116.0)});
{ double h4_73749 = 0.0;
for (; (h4_73749 < 2.0); (h4_73749 = (h4_73749 + 1.0))) {
{
double a2_73750 = ((-22.0) + (h4_73749 * 24.0)); Value l_73751 = Value(array()); bool done2_73752 = ({ double t157977 = h4_73749; (t157977 == Jmod(num(get(i_73745, NM(137), SITE(107459))), 2.0)); });
if (done2_73752) {
{
(void)({ const Value t157978 = P15_73747; ({ const Value t157979[] = {Value(a2_73750), Value(0.0), Value(17.0), Value(5.8), listed({Value(212.0), Value(214.0), Value(206.0)})}; invoke(t157978, NM(113), SITE(107460), t157979, uint32_t(5)); }); });
(void)({ const Value t157980 = P15_73747; ({ const Value t157981[] = {Value((a2_73750 + 2.0)), Value(3.6), Value(4.0), Value(1.0), Value(3.8), Value(0.0), Value(1.4), Value(1.4), Value(1.0), made(SHAPE(1433), {Value(1.0), Value(0.0), listed({Value(58.0), Value(56.0), Value(54.0)})})}; invoke(t157980, NM(284), SITE(107461), t157981, uint32_t(10)); }); });
(void)({ const Value t157982 = P15_73747; ({ const Value t157983[] = {Value((a2_73750 + 10.0)), Value(0.0), Value(5.0), Value(2.3), listed({Value(70.0), Value(62.0), Value(56.0)})}; invoke(t157982, NM(113), SITE(107462), t157983, uint32_t(5)); }); });
(void)({ const Value t157984 = P15_73747; ({ const Value t157985[] = {TX(8171), Value((a2_73750 + 5.0)), Value(1.6), Value(1.1), listed({Value(120.0), Value(150.0), Value(170.0)})}; invoke(t157984, NM(39), SITE(107463), t157985, uint32_t(5)); }); });
}
} else {
{
{ double e_73754 = 0.0;
for (; (e_73754 <= 12.0); (e_73754 = (e_73754 + 1.0))) {
(void)({ const Value t157987 = l_73751; ({ const Value t157988[] = {listed({listed({Value((a2_73750 + (e_73754 * 1.4))), Value(0.0)}), listed({Value((a2_73750 + (e_73754 * 1.4))), Value(5.8)})})}; invoke(t157987, NM(2), SITE(107464), t157988, uint32_t(1)); }); });
} }
(void)({ const Value t157989 = l_73751; ({ const Value t157990[] = {listed({listed({Value(a2_73750), Value(2.9)}), listed({Value((a2_73750 + 17.0)), Value(2.9)})}), listed({listed({Value(a2_73750), Value(5.8)}), listed({Value((a2_73750 + 17.0)), Value(5.8)})}), listed({listed({Value(a2_73750), Value(0.0)}), listed({Value((a2_73750 + 1.4)), Value(2.9)})}), listed({listed({Value((a2_73750 + 15.4)), Value(2.9)}), listed({Value((a2_73750 + 17.0)), Value(0.0)})})}; invoke(t157989, NM(2), SITE(107465), t157990, uint32_t(4)); }); });
(void)({ const Value t157991 = P15_73747; ({ const Value t157992[] = {l_73751, w_73748, Value(Jmax(1.1, (0.14 * num(get(P15_73747, NM(265), SITE(107466))))))}; invoke(t157991, NM(276), SITE(107467), t157992, uint32_t(3)); }); });
}
}
Value t_73753 = Value(array());
{ double e_73755 = 0.0;
for (; (e_73755 <= 6.0); (e_73755 = (e_73755 + 1.0))) {
(void)({ const Value t157994 = t_73753; ({ const Value t157995[] = {listed({listed({Value((a2_73750 + (e_73755 * 1.4))), Value(5.8)}), listed({Value((a2_73750 + 8.5)), Value(9.2)}), listed({Value(((a2_73750 + 17.0) - (e_73755 * 1.4))), Value(5.8)})})}; invoke(t157994, NM(2), SITE(107468), t157995, uint32_t(1)); }); });
} }
(void)({ const Value t157996 = P15_73747; ({ const Value t157997[] = {t_73753, w_73748, Value(Jmax(1.0, (0.12 * num(get(P15_73747, NM(265), SITE(107469))))))}; invoke(t157996, NM(276), SITE(107470), t157997, uint32_t(3)); }); });
}
} }
(void)({ const Value t157998 = P15_73747; ({ const Value t157999[] = {Value(28.0), Value(0.0), Value(5.0), Value(1.2), w_73748}; invoke(t157998, NM(113), SITE(107471), t157999, uint32_t(5)); }); });
(void)({ const Value t158000 = P15_73747; ({ const Value t158001[] = {Value(28.4), Value(1.2), Value(4.2), Value(0.8), w_73748}; invoke(t158000, NM(113), SITE(107472), t158001, uint32_t(5)); }); });
(void)({ const Value t158002 = P15_73747; ({ const Value t158003[] = {Value((-29.0)), Value(0.0), Value(1.2), Value(2.2), listed({Value(70.0), Value(130.0), Value(160.0)})}; invoke(t158002, NM(113), SITE(107473), t158003, uint32_t(5)); }); });
(void)({ const Value t158004[] = {K2_73744, i_73745, Value((num(get(i_73745, NM(139), SITE(107474))) - 1.0)), listed({listed({Value((-10.0)), TX(1639), element(G.PAINT2_2521, 2.0)}), listed({Value(20.0), TX(1639), element(G.PAINT2_2521, 0.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t158004, uint32_t(4)); });
(void)({ const Value t158005[] = {K2_73744, i_73745, Value((num(get(i_73745, NM(139), SITE(107475))) - 1.0)), listed({listed({Value(4.0), made(SHAPE(1453), {TX(979), Value(3.0), TX(7798), Value(1.0)})}), listed({Value(9.0), made(SHAPE(1453), {TX(979), Value(3.0), TX(7798), Value((-1.0))})}), listed({Value(26.0), made(SHAPE(1865), {TX(8172), Value(3.0), TX(8173), Value(1.0)})})})}; call(G.people3_2517, undefined, t158005, uint32_t(4)); });
return undefined;
}
// weatherballoon 76483
Value w12032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74831 = c[0]; Value q2_74832 = c[1]; Value T6_74833 = c[2]; 
Value P15_74834 = f139(K2_74831, T6_74833, undefined); double u_74835 = Jmod((num(get(K2_74831, NM(154), SITE(109247))) * 0.03), 1.0); double b_74836 = (3.0 + (60.0 * Jpow(num(({ const Value t160858[] = {Value(u_74835), Value(0.25), Value(1.0)}; call(G.ease_263, undefined, t160858, uint32_t(3)); })), 1.4))); double a2_74837 = (16.0 * num(({ const Value t160859[] = {Value(u_74835), Value(0.25), Value(1.0)}; call(G.ease_263, undefined, t160859, uint32_t(3)); }))); double r_74838 = 1.1;
if ((u_74835 < 0.97)) {
{
(void)({ const Value t160860 = P15_74834; ({ const Value t160861[] = {Value(a2_74837), Value((b_74836 + r_74838)), Value(r_74838), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t160860, NM(262), SITE(109248), t160861, uint32_t(4)); }); });
(void)({ const Value t160862 = P15_74834; ({ const Value t160863[] = {listed({listed({listed({Value(a2_74837), Value(b_74836)}), listed({Value((a2_74837 - 0.2)), Value((b_74836 - 2.2))})})}), get(P15_74834, NM(269), SITE(109249)), Value(0.7)}; invoke(t160862, NM(276), SITE(109250), t160863, uint32_t(3)); }); });
(void)({ const Value t160864 = P15_74834; ({ const Value t160865[] = {Value((a2_74837 - 0.4)), Value((b_74836 - 2.6)), Value(0.4), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t160864, NM(113), SITE(109251), t160865, uint32_t(5)); }); });
}
}
(void)({ const Value t160866[] = {K2_74831, q2_74832, Value((-5.0)), TX(1639), Value(5.4), TX(8166)}; call(G.lying2_2542, undefined, t160866, uint32_t(6)); });
(void)({ const Value t160867[] = {K2_74831, q2_74832, Value((-1.4)), made(SHAPE(1442), {Value(1.0), ((u_74835 < 0.25) ? TX(1317) : TX(70))})}; call(G.one4_2537, undefined, t160867, uint32_t(4)); });
(void)({ const Value t160868[] = {K2_74831, q2_74832, Value(1.4), made(SHAPE(1442), {Value((-1.0)), TX(68)}), Value(1.0)}; call(G.one4_2537, undefined, t160868, uint32_t(5)); });
return undefined;
}
// people4 76868
Value w12078(const Call& c) { (void)c;     Value K2_75086 = c[0]; Value i_75087 = c[1]; Value z_75088 = c[2]; Value l_75089 = c[3]; 
if (((less(get(get(K2_75086, NM(151), SITE(109668)), NM(134), SITE(109669)), Value(0.3), 1) && !truthy(get(({ Value t161507 = get(K2_75086, NM(400), SITE(109670)); element(t161507, get(K2_75086, NM(401), SITE(109671))); }), NM(130), SITE(109672)))) || (less(get(get(K2_75086, NM(192), SITE(109673)), NM(378), SITE(109674)), Value((-6.0)), 0) && !truthy(get(({ Value t161508 = get(K2_75086, NM(400), SITE(109675)); element(t161508, get(K2_75086, NM(401), SITE(109676))); }), NM(130), SITE(109677)))))) {
return undefined;
}
(void)({ const Value t161509 = l_75089; ({ const Value t161510[] = {Value(function(w12079, "", 2, {K2_75086, i_75087, z_75088}, 2))}; invoke(t161509, NM(21), SITE(109678), t161510, uint32_t(1)); }); });
return undefined;
}
// function 76870
Value w12079(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_75086 = c.fn->held_()[0]; const Value i_75087 = c.fn->held_()[1]; const Value z_75088 = c.fn->held_()[2];  const Value t161511 = listOf(c[0]); Value d_75090 = element(t161511, 0.0); Value o_75091 = element(t161511, 1.0); Value e_75092 = c[1]; 
if (equal(get(o_75091, NM(144), SITE(109679)), TX(1224))) {
(void)({ const Value t161512[] = {K2_75086, add(get(i_75087, NM(78), SITE(109680)), d_75090), z_75088, ({ const Value t161513 = get(o_75091, NM(145), SITE(109681)); truthy(t161513) ? t161513 : Value(1.0); }), add(get(i_75087, NM(137), SITE(109682)), e_75092)}; call(G.chair_2531, undefined, t161512, uint32_t(5)); });
}
(void)({ const Value t161514 = K2_75086; ({ const Value t161515[] = {add(get(i_75087, NM(78), SITE(109683)), d_75090), z_75088, ({ Obj* t161516 = object(2); copyInto(t161516, ({ const Value t161517 = K2_75086; ({ const Value t161518[] = {({ Value t161519 = get(i_75087, NM(137), SITE(109684)); add(t161519, Value((num(e_75092) * 7.0))); })}; invoke(t161517, NM(379), SITE(109685), t161518, uint32_t(1)); }); })); copyInto(t161516, o_75091); Value{t161516}; })}; invoke(t161514, NM(157), SITE(109686), t161515, uint32_t(3)); }); });
return undefined;
}
// function 77490
Value w12133(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_75483 = c.fn->held_()[0]; const Value i_75484 = c.fn->held_()[1];  const Value t162659 = listOf(c[0]); Value d_75494 = element(t162659, 0.0); Value o_75495 = element(t162659, 1.0); Value e_75496 = c[1]; 
if (equal(get(o_75495, NM(144), SITE(110355)), TX(1224))) {
(void)({ const Value t162660[] = {K2_75483, add(get(i_75484, NM(78), SITE(110356)), d_75494), Value((num(get(i_75484, NM(139), SITE(110357))) - 0.6)), get(o_75495, NM(145), SITE(110358)), e_75496}; call(G.chair_2531, undefined, t162660, uint32_t(5)); });
}
(void)({ const Value t162661 = K2_75483; ({ const Value t162662[] = {add(get(i_75484, NM(78), SITE(110359)), d_75494), Value((num(get(i_75484, NM(139), SITE(110360))) - 0.6)), ({ Obj* t162663 = object(2); copyInto(t162663, ({ const Value t162664 = K2_75483; ({ const Value t162665[] = {add(get(i_75484, NM(137), SITE(110361)), e_75496)}; invoke(t162664, NM(379), SITE(110362), t162665, uint32_t(1)); }); })); copyInto(t162663, o_75495); Value{t162663}; })}; invoke(t162661, NM(157), SITE(110363), t162662, uint32_t(3)); }); });
return undefined;
}
// gnus 78750
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75992 = c[0]; Value q2_75993 = c[1]; Value T6_75994 = c[2]; 
(void)({ Value t163276 = (less(({ const Value t163273 = T6_75994; ({ const Value t163274[] = {Value(2.0)}; invoke(t163273, NM(158), SITE(110597), t163274, uint32_t(1)); }); }), Value(0.4), 0) ? listed({TX(8344), TX(8344), TX(1696)}) : TX(8344)); f2924(K2_75992, q2_75993, T6_75994, t163276, ({ const Value t163275[] = {T6_75994, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2631, undefined, t163275, uint32_t(4)); }), 34.0, undefined); });
return undefined;
}
// sheepflock 78911
Value w12294(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76156 = c[0]; Value q2_76157 = c[1]; Value T6_76158 = c[2]; 
(void)({ const Value t163563 = K2_76156; ({ const Value t163564[] = {q2_76157, TX(1589), made(SHAPE(1407), {({ const Value t163565[] = {T6_76158, Value(1.0), Value(6.0), Value(14.0)}; call(G.some_2631, undefined, t163565, uint32_t(4)); }), Value(24.0)})}; invoke(t163563, NM(1557), SITE(110785), t163564, uint32_t(3)); }); });
return undefined;
}
// grill 80927
Value w12504(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77200 = c[0]; 
const Value t166871 = S37_77200; needObject(t166871); Value P15_77201 = get(t166871, NM(832), SITE(112953)); Value mat5_77202 = get(t166871, NM(270), SITE(112954)); Value K2_77203 = get(t166871, NM(1157), SITE(112955));
(void)({ const Value t166872[] = {S37_77200, Value(0.3), ({ const Value t166873 = S37_77200; ({ const Value t166874[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166873, NM(1090), SITE(112956), t166874, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t166872, uint32_t(3)); });
(void)({ const Value t166875 = P15_77201; ({ const Value t166876[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t166877[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_77202, undefined, t166877, uint32_t(1)); })}; invoke(t166875, NM(113), SITE(112957), t166876, uint32_t(5)); }); });
(void)({ const Value t166878 = P15_77201; ({ const Value t166879[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_77200, NM(269), SITE(112958)), Value(1.3)}; invoke(t166878, NM(276), SITE(112959), t166879, uint32_t(3)); }); });
(void)({ const Value t166880 = S37_77200; ({ const Value t166881[] = {Value(function(w12505, "", 0, {P15_77201, K2_77203, S37_77200, mat5_77202}, 2))}; invoke(t166880, NM(594), SITE(112960), t166881, uint32_t(1)); }); });
(void)f2993(S37_77200, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_77200, NM(225), SITE(112961)), Value(0.03), 1)) {
(void)({ const Value t166882[] = {K2_77203, ({ const Value t166883 = P15_77201; ({ const Value t166884[] = {Value(0.0)}; invoke(t166883, NM(114), SITE(112962), t166884, uint32_t(1)); }); }), ({ const Value t166885 = P15_77201; ({ const Value t166886[] = {Value(0.9)}; invoke(t166885, NM(271), SITE(112963), t166886, uint32_t(1)); }); }), Value((3.6 * num(get(S37_77200, NM(265), SITE(112964))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_77200, NM(225), SITE(112965)))))}; call(G.glow2_2360, undefined, t166882, uint32_t(6)); });
}
(void)({ const Value t166887 = S37_77200; ({ const Value t166888[] = {Value((-1.5)), made(SHAPE(1982), {Value(0.2), TX(979), Value(1.0), Value(1.0)})}; invoke(t166887, NM(157), SITE(112966), t166888, uint32_t(2)); }); });
(void)({ const Value t166889[] = {S37_77200, listed({Value(1.6), Value(2.4)})}; call(G.buyers_2686, undefined, t166889, uint32_t(2)); });
(void)({ const Value t166890 = S37_77200; ({ const Value t166891[] = {Value(0.3), Value(1.9)}; invoke(t166890, NM(1653), SITE(112967), t166891, uint32_t(2)); }); });
return undefined;
}
// set7 81379
Value w12563(const Call& c) { (void)c;     Value n3_77415 = c[0]; Value f3_77416 = c[1]; 
return ({ const Value t167471 = global(NM(175), SITE(113315)); ({ const Value t167472[] = {made(SHAPE(12), {n3_77415}), Value(function(w12564, "", 2, {f3_77416}, 2))}; invoke(t167471, NM(131), SITE(113316), t167472, uint32_t(2)); }); });
}
// banj 81590
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77601 = c[0]; 
Value m3_77602 = listed({listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.2)}), listed({Value(0.03), Value(0.2)}), listed({Value(0.05), Value(0.0)})})});
{ double i_77604 = 0.0;
for (; (i_77604 < 9.0); (i_77604 = (i_77604 + 1.0))) {
{
double u_77605 = ((i_77604 < 5.0) ? (((i_77604 / 4.0) * 2.0) - 1.0) : ((((i_77604 - 5.0) / 3.0) * 1.3) - 0.65)); double y_77606 = ((i_77604 < 5.0) ? (0.3 + (0.09 * num(({ const Value t167736[] = {s2_77601, Value(i_77604)}; call(G.hash_264, undefined, t167736, uint32_t(2)); })))) : ((0.6 + (0.12 * num(({ const Value t167737[] = {s2_77601, Value(i_77604)}; call(G.hash_264, undefined, t167737, uint32_t(2)); })))) - ((0.1 * u_77605) * u_77605)));
(void)({ const Value t167738 = m3_77602; ({ const Value t167739[] = {({ const Value t167740[] = {Value(({ double t167741 = (num(s2_77601) * 5.0); (t167741 + i_77604); })), Value((u_77605 * 0.33)), Value(y_77606), Value((0.17 + (0.04 * num(({ const Value t167742[] = {s2_77601, Value(i_77604), Value(2.0)}; call(G.hash_264, undefined, t167742, uint32_t(3)); }))))), Value(0.165), Value(12.0), Value(0.2)}; call(G.blob2_2721, undefined, t167740, uint32_t(7)); })}; invoke(t167738, NM(2), SITE(113384), t167739, uint32_t(1)); }); });
}
} }
(void)({ const Value t167743 = m3_77602; ({ const Value t167744[] = {({ const Value t167745[] = {s2_77601, Value((0.1 * (num(({ const Value t167746[] = {s2_77601, Value(9.0)}; call(G.hash_264, undefined, t167746, uint32_t(2)); })) - 0.5))), Value(0.8), Value(0.2), Value(0.16), Value(12.0), Value(0.2)}; call(G.blob2_2721, undefined, t167745, uint32_t(7)); })}; invoke(t167743, NM(2), SITE(113385), t167744, uint32_t(1)); }); });
Value g_77603 = ({ const Value t167747[] = {m3_77602}; call(G.many3_2717, undefined, t167747, uint32_t(1)); });
(void)({ const double t167748 = 13.0; set(g_77603, NM(1532), Value(t167748), SITE(113386)); t167748; });
(void)({ const Value t167749 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.05)), Value(0.13)}), listed({Value((-0.42)), Value(0.2)}), listed({Value((-0.48)), Value(0.42)}), listed({Value((-0.36)), Value(0.68)}), listed({Value((-0.12)), Value(0.93)}), listed({Value(0.12), Value(0.95)}), listed({Value(0.36), Value(0.7)}), listed({Value(0.48), Value(0.4)}), listed({Value(0.4), Value(0.18)}), listed({Value(0.05), Value(0.13)}), listed({Value(0.05), Value(0.0)})}); set(g_77603, NM(363), t167749, SITE(113387)); t167749; });
return g_77603;
}
// drybush 81609
Value w12605(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167779[] = {Value(4.0), Value(function(w12606, "", 1, {}, 2))}; call(G.set7_2715, undefined, t167779, uint32_t(2)); });
}
// market 82554
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77898 = c[0]; Value i_77899 = c[1]; Value T6_77900 = c[2]; 
const Value t168547 = T6_77900; needObject(t168547); Value r_77901 = get(t168547, NM(158), SITE(113907)); Value y_77902 = ({ const Value t168548 = K2_77898; ({ const Value t168549[] = {({ const Value t168550[] = {K2_77898}; call(G.level_2762, undefined, t168550, uint32_t(1)); }), get(i_77899, NM(139), SITE(113908))}; invoke(t168548, NM(324), SITE(113909), t168549, uint32_t(2)); }); }); const Value t168551 = K2_77898; needObject(t168551); Value c2_77903 = get(t168551, NM(160), SITE(113910)); double n3_77904 = 9.0;
{ double j_77905 = 0.0;
for (; (j_77905 < n3_77904); (j_77905 = (j_77905 + 1.0))) {
{
double run9_77906 = ((j_77905 > 6.0) ? (Jmod((Jmod(({ double t168555 = ({ double t168553 = (num(get(K2_77898, NM(154), SITE(113911))) * 1.4); (t168553 * (truthy(double(i32(j_77905) & i32(1.0))) ? 1.0 : (-1.0))); }); (t168555 + (70.0 * num(({ const Value t168554[] = {Value(j_77905)}; call(r_77901, undefined, t168554, uint32_t(1)); })))); }), 110.0) + 110.0), 110.0) - 55.0) : 0.0); double a2_77907 = ((j_77905 > 6.0) ? run9_77906 : ({ double t168557 = ((j_77905 - 3.0) * 8.4); (t168557 + (3.0 * num(({ const Value t168556[] = {Value(j_77905)}; call(r_77901, undefined, t168556, uint32_t(1)); })))); })); double z_77908 = ({ Value t168559 = ({ Value t168558 = get(i_77899, NM(139), SITE(113912)); add(t168558, Value((truthy(double(i32(j_77905) & i32(1.0))) ? (-9.0) : 0.0))); }); (num(t168559) - ((j_77905 > 6.0) ? 14.0 : 0.0)); }); double m3_77909 = ({ Value t168560 = get(K2_77898, NM(202), SITE(113913)); (num(t168560) / num(add(Value(z_77908), get(K2_77898, NM(314), SITE(113914))))); }); Value P15_77910 = ({ const Value t168561[] = {K2_77898, ({ const Value t168562 = K2_77898; ({ const Value t168563[] = {add(get(i_77899, NM(78), SITE(113915)), Value(a2_77907)), Value(z_77908)}; invoke(t168562, NM(323), SITE(113916), t168563, uint32_t(2)); }); }), ({ Value t168568 = ({ const Value t168564 = K2_77898; ({ const Value t168565[] = {({ const Value t168566[] = {K2_77898}; call(G.level_2762, undefined, t168566, uint32_t(1)); }), Value(z_77908)}; invoke(t168564, NM(324), SITE(113917), t168565, uint32_t(2)); }); }); add(t168568, Value(((0.7 * std::sin(({ double t168567 = (num(get(K2_77898, NM(154), SITE(113918))) * 0.9); (t168567 + j_77905); }))) * 0.5))); }), Value(m3_77909), get(T6_77900, NM(49), SITE(113919)), Value((less(({ const Value t168569[] = {Value((20.0 + j_77905))}; call(r_77901, undefined, t168569, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t168561, uint32_t(6)); }); bool big4_77911 = (less(({ const Value t168570[] = {Value((30.0 + j_77905))}; call(r_77901, undefined, t168570, uint32_t(1)); }), Value(0.42), 0) && (j_77905 < 7.0));
(void)({ const double t168571 = 0.9; set(c2_77903, NM(183), Value(t168571), SITE(113920)); t168571; });
(void)({ const Value t168572[] = {K2_77898, ({ const Value t168573 = P15_77910; ({ const Value t168574[] = {Value(0.0)}; invoke(t168573, NM(114), SITE(113921), t168574, uint32_t(1)); }); }), ({ const Value t168575 = P15_77910; ({ const Value t168576[] = {Value(0.0)}; invoke(t168575, NM(271), SITE(113922), t168576, uint32_t(1)); }); }), Value(((big4_77911 ? 11.0 : 6.0) * m3_77909)), Value((0.5 * m3_77909))}; call(G.mirrorOf_2760, undefined, t168572, uint32_t(5)); });
if (big4_77911) {
{
(void)({ const Value t168577 = P15_77910; ({ const Value t168578[] = {listed({listed({Value((-6.0)), Value(1.6)}), listed({Value((-5.0)), Value(0.0), Value((-3.0)), Value((-0.1))}), listed({Value(3.6), Value((-0.1))}), listed({Value(5.4), Value(0.0), Value(6.6), Value(2.0)}), listed({Value(4.0), Value(1.2)}), listed({Value((-4.0)), Value(1.2)})}), ({ const Value t168579 = T6_77900; ({ const Value t168580[] = {({ Value t168582 = listed({listed({Value(128.0), Value(84.0), Value(60.0)}), listed({Value(74.0), Value(108.0), Value(122.0)}), listed({Value(120.0), Value(58.0), Value(48.0)})}); element(t168582, double(i32((num(({ const Value t168581[] = {Value((40.0 + j_77905))}; call(r_77901, undefined, t168581, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t168579, NM(270), SITE(113923), t168580, uint32_t(1)); }); })}; invoke(t168577, NM(522), SITE(113924), t168578, uint32_t(2)); }); });
(void)({ const Value t168583 = P15_77910; ({ const Value t168584[] = {Value((-4.6)), Value(1.2), Value(5.4), Value(1.7), ({ const Value t168585 = T6_77900; ({ const Value t168586[] = {listed({Value(186.0), Value(156.0), Value(108.0)})}; invoke(t168585, NM(270), SITE(113925), t168586, uint32_t(1)); }); })}; invoke(t168583, NM(113), SITE(113926), t168584, uint32_t(5)); }); });
(void)({ const Value t168587 = P15_77910; ({ const Value t168588[] = {listed({listed({Value((-5.0)), Value(2.8)}), listed({Value((-4.4)), Value(3.5)}), listed({Value(0.8), Value(3.5)}), listed({Value(1.4), Value(2.8)})}), ({ const Value t168589 = T6_77900; ({ const Value t168590[] = {({ Value t168592 = G.TIN3_2749; element(t168592, double(i32((num(({ const Value t168591[] = {Value((50.0 + j_77905))}; call(r_77901, undefined, t168591, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t168589, NM(270), SITE(113927), t168590, uint32_t(1)); }); })}; invoke(t168587, NM(275), SITE(113928), t168588, uint32_t(2)); }); });
(void)({ const Value t168593 = P15_77910; ({ const Value t168594[] = {Value((-3.4)), Value(1.7), Value(1.0), Value(0.8), ({ const Value t168595[] = {K2_77898, Value(0.1), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t168595, uint32_t(3)); })}; invoke(t168593, NM(113), SITE(113929), t168594, uint32_t(5)); }); });
(void)({ const Value t168596 = P15_77910; ({ const Value t168597[] = {listed({listed({listed({Value(3.4), Value(1.0)}), listed({Value(3.6), Value(7.4)})})}), ({ const Value t168598 = T6_77900; ({ const Value t168599[] = {listed({Value(150.0), Value(126.0), Value(90.0)})}; invoke(t168598, NM(270), SITE(113930), t168599, uint32_t(1)); }); }), Value(1.0)}; invoke(t168596, NM(276), SITE(113931), t168597, uint32_t(3)); }); });
{ double e_77912 = 0.0;
for (; (e_77912 < 3.0); (e_77912 = (e_77912 + 1.0))) {
(void)({ const Value t168601 = P15_77910; ({ const Value t168602[] = {Value((3.6 + ((e_77912 - 1.0) * 0.5))), Value((6.4 - (e_77912 * 0.7))), Value(0.42), ({ const Value t168603 = T6_77900; ({ const Value t168604[] = {({ Value t168606 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(190.0), Value(78.0), Value(56.0)})}); element(t168606, Jmod(({ double t168605 = j_77905; (t168605 + e_77912); }), 3.0)); })}; invoke(t168603, NM(270), SITE(113932), t168604, uint32_t(1)); }); })}; invoke(t168601, NM(262), SITE(113933), t168602, uint32_t(4)); }); });
} }
if (less(get(T6_77900, NM(265), SITE(113934)), Value(1.4), 1)) {
{
(void)({ const Value t168607 = P15_77910; ({ const Value t168608[] = {listed({listed({Value(4.8), Value(2.0)}), listed({Value(5.3), Value(2.1), Value(5.7), Value(1.6)})}), null, ({ const Value t168609 = K2_77898; ({ const Value t168610[] = {G.WHITE15_2697, Value(0.7)}; invoke(t168609, NM(263), SITE(113935), t168610, uint32_t(2)); }); })}; invoke(t168607, NM(522), SITE(113936), t168608, uint32_t(3)); }); });
(void)({ const Value t168613 = ({ const Value t168611 = T6_77900; ({ const Value t168612[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t168611, NM(270), SITE(113937), t168612, uint32_t(1)); }); }); set(c2_77903, NM(27), t168613, SITE(113938)); t168613; });
(void)({ const Value t168614 = P15_77910; ({ const Value t168615[] = {Value(5.3), Value(1.5), Value(0.16), get(c2_77903, NM(27), SITE(113939))}; invoke(t168614, NM(262), SITE(113940), t168615, uint32_t(4)); }); });
}
}
}
} else {
(void)({ const Value t168616[] = {K2_77898, P15_77910, Value(0.0), Value(6.4), ({ const Value t168617 = T6_77900; ({ const Value t168618[] = {({ Value t168620 = G.TEAK_2750; element(t168620, double(i32((num(({ const Value t168619[] = {Value((40.0 + j_77905))}; call(r_77901, undefined, t168619, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t168617, NM(270), SITE(113941), t168618, uint32_t(1)); }); })}; call(G.boat_2759, undefined, t168616, uint32_t(5)); });
}
if ((m3_77909 > 1.8)) {
{
{ double e_77915 = 0.0;
for (; (e_77915 < 6.0); (e_77915 = (e_77915 + 1.0))) {
(void)({ const Value t168622 = P15_77910; ({ const Value t168623[] = {Value(((big4_77911 ? 1.3 : (-1.6)) + (e_77915 * 0.42))), Value(((big4_77911 ? 1.35 : 0.62) + (double(i32(e_77915) & i32(1.0)) * 0.16))), Value(0.24), ({ const Value t168624 = T6_77900; ({ const Value t168625[] = {({ Value t168627 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t168627, Jmod(({ double t168626 = j_77905; (t168626 + double(i32(e_77915) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t168624, NM(270), SITE(113942), t168625, uint32_t(1)); }); }), Value(false)}; invoke(t168622, NM(262), SITE(113943), t168623, uint32_t(5)); }); });
} }
Value px3_77913 = ({ const Value t168628 = P15_77910; ({ const Value t168629[] = {Value((big4_77911 ? 2.2 : 1.7))}; invoke(t168628, NM(114), SITE(113944), t168629, uint32_t(1)); }); }); Value Q6_77914 = ({ const Value t168630[] = {K2_77898, px3_77913, ({ const Value t168631 = P15_77910; ({ const Value t168632[] = {Value((big4_77911 ? 1.2 : 0.5))}; invoke(t168631, NM(271), SITE(113945), t168632, uint32_t(1)); }); }), Value(m3_77909), get(T6_77900, NM(49), SITE(113946)), get(P15_77910, NM(145), SITE(113947))}; call(G.pen5_2707, undefined, t168630, uint32_t(6)); });
(void)({ const Value t168633 = Q6_77914; ({ const Value t168634[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.2)), Value(0.72)}), listed({Value(0.2), Value(0.74)}), listed({Value(0.26), Value(0.0)})}), ({ const Value t168635 = T6_77900; ({ const Value t168636[] = {({ Value t168637 = listed({listed({Value(150.0), Value(74.0), Value(90.0)}), listed({Value(84.0), Value(112.0), Value(140.0)}), listed({Value(190.0), Value(160.0), Value(110.0)})}); element(t168637, Jmod(j_77905, 3.0)); })}; invoke(t168635, NM(270), SITE(113948), t168636, uint32_t(1)); }); })}; invoke(t168633, NM(275), SITE(113949), t168634, uint32_t(2)); }); });
(void)({ const Value t168638 = Q6_77914; ({ const Value t168639[] = {Value(0.04), Value(0.9), Value(0.14), ({ const Value t168640 = T6_77900; ({ const Value t168641[] = {listed({Value(168.0), Value(124.0), Value(92.0)})}; invoke(t168640, NM(270), SITE(113950), t168641, uint32_t(1)); }); })}; invoke(t168638, NM(262), SITE(113951), t168639, uint32_t(4)); }); });
(void)({ const Value t168642[] = {K2_77898, px3_77913, ({ const Value t168643 = P15_77910; ({ const Value t168644[] = {Value((big4_77911 ? 1.2 : 0.5))}; invoke(t168643, NM(271), SITE(113952), t168644, uint32_t(1)); }); }), Value(m3_77909), Value(1.1), Value(0.3), Value(z_77908)}; call(G.cone4_2752, undefined, t168642, uint32_t(7)); });
if (!big4_77911) {
(void)({ const Value t168645 = P15_77910; ({ const Value t168646[] = {listed({listed({listed({Value(2.4), Value(1.6)}), listed({Value(3.4), Value(((-0.3) + (0.2 * std::sin(({ double t168647 = (num(get(K2_77898, NM(154), SITE(113953))) * 2.0); (t168647 + j_77905); })))))})})}), get(T6_77900, NM(49), SITE(113954)), Value(1.0)}; invoke(t168645, NM(276), SITE(113955), t168646, uint32_t(3)); }); });
}
}
}
if (less(get(get(K2_77898, NM(192), SITE(113956)), NM(224), SITE(113957)), Value(0.01), 1)) {
(void)({ const Value t168648[] = {K2_77898, P15_77910, listed({listed({Value((big4_77911 ? 1.2 : (-2.4))), Value((big4_77911 ? 2.6 : 1.0))})}), (truthy(Jmod(j_77905, 3.0)) ? G.KEROSENE_2748 : get(G.NEON3_2702, NM(72), SITE(113958))), Value(1.0), Value(2.4)}; call(G.lampRow_2763, undefined, t168648, uint32_t(6)); });
}
}
} }
(void)({ y_77902; undefined; });
return undefined;
}
// r 85027
Value f12793(double e_79164, Value i_79144, Box* j_79152) { Globals& G = *now_; 
return ({ const Value t172333[] = {get(i_79144, NM(137), SITE(116351)), Value(((num(j_79152->v) * 9.0) + e_79164))}; call(G.hash_264, undefined, t172333, uint32_t(2)); });
}
// S8 85635
Value w12844(const Call& c) { (void)c;     Value w_79600 = c[0]; Value d_79601 = c[1]; Value h4_79602 = c[2]; Value at18_79603 = c[3]; Value m3_79604 = restArgs(c, 4); 
return made(SHAPE(2005), {listed({w_79600, d_79601, h4_79602}), at18_79603, m3_79604});
}
// tentsouk 86514
Value w12903(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79972 = c[0]; Value i_79973 = c[1]; Value T6_79974 = c[2]; 
const Value t174525 = T6_79974; needObject(t174525); Value r_79975 = get(t174525, NM(158), SITE(117634)); Value P15_79976 = ({ const Value t174526[] = {K2_79972, T6_79974}; call(G.P02_2821, undefined, t174526, uint32_t(2)); });
{ double y_79977 = 1.0;
for (; (y_79977 >= 0.0); (y_79977 = (y_79977 - 1.0))) {
{ double e_79978 = 0.0;
for (; (e_79978 < 8.0); (e_79978 = (e_79978 + 1.0))) {
{
double a2_79979 = ({ double t174529 = ((-30.0) + (e_79978 * 7.6)); (t174529 + (y_79977 * 3.0)); }); double b_79980 = (y_79977 * 1.4); Value q2_79981 = ({ Value t174532 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t174532, Jmod(num(({ double t174531 = ({ double t174530 = (e_79978 * 3.0); (t174530 + y_79977); }); add(Value(t174531), get(i_79973, NM(137), SITE(117635))); })), 4.0)); });
(void)({ const Value t174533 = P15_79976; ({ const Value t174534[] = {listed({listed({Value(a2_79979), Value((b_79980 + 1.6))}), listed({Value((a2_79979 + 1.4)), Value((b_79980 + 2.0)), Value((a2_79979 + 2.8)), Value((b_79980 + 3.2))}), listed({Value((a2_79979 + 4.2)), Value((b_79980 + 2.0)), Value((a2_79979 + 5.6)), Value((b_79980 + 1.6))})}), ({ const Value t174535 = T6_79974; ({ const Value t174536[] = {q2_79981}; invoke(t174535, NM(270), SITE(117636), t174536, uint32_t(1)); }); })}; invoke(t174533, NM(522), SITE(117637), t174534, uint32_t(2)); }); });
(void)({ const Value t174537 = P15_79976; ({ const Value t174538[] = {listed({listed({listed({Value(a2_79979), Value((b_79980 + 1.6))}), listed({Value((a2_79979 - 0.5)), Value(b_79980)})}), listed({listed({Value((a2_79979 + 5.6)), Value((b_79980 + 1.6))}), listed({Value((a2_79979 + 6.1)), Value(b_79980)})}), listed({listed({Value((a2_79979 + 2.8)), Value(b_79980)}), listed({Value((a2_79979 + 2.8)), Value((b_79980 + 3.0))})})}), ({ const Value t174539 = T6_79974; ({ const Value t174540[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t174539, NM(270), SITE(117638), t174540, uint32_t(1)); }); }), Value(0.9)}; invoke(t174537, NM(276), SITE(117639), t174538, uint32_t(3)); }); });
if (!truthy(y_79977)) {
{ double k_79982 = 0.0;
for (; (k_79982 < 6.0); (k_79982 = (k_79982 + 1.0))) {
(void)({ const Value t174542 = P15_79976; ({ const Value t174543[] = {Value(((a2_79979 + 0.6) + (k_79982 * 0.8))), Value(0.26), Value(0.3), ({ const Value t174544 = T6_79974; ({ const Value t174545[] = {({ Value t174547 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t174547, Jmod(({ double t174546 = e_79978; (t174546 + double(i32(k_79982) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t174544, NM(270), SITE(117640), t174545, uint32_t(1)); }); }), Value(less(get(T6_79974, NM(265), SITE(117641)), Value(3.0), 1))}; invoke(t174542, NM(262), SITE(117642), t174543, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t174548[] = {K2_79972, ({ const Value t174549[] = {K2_79972, get(i_79973, NM(137), SITE(117643))}; call(G.day10_2613, undefined, t174549, uint32_t(2)); }), Value(function(w12904, "", 0, {K2_79972, i_79973}, 2))}; call(G.show_2615, undefined, t174548, uint32_t(3)); });
(void)({ r_79975; undefined; });
return undefined;
}
// wonderhouse 86753
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80149 = c[0]; Value i_80150 = c[1]; Value T6_80151 = c[2]; 
Value P15_80152 = ({ const Value t175124[] = {K2_80149, i_80150, T6_80151}; call(G.PT2_2822, undefined, t175124, uint32_t(3)); }); Value w_80153 = ({ const Value t175125 = T6_80151; ({ const Value t175126[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t175125, NM(270), SITE(117988), t175126, uint32_t(1)); }); }); Value g_80154 = ({ const Value t175127 = T6_80151; ({ const Value t175128[] = {listed({Value(120.0), Value(142.0), Value(134.0)})}; invoke(t175127, NM(270), SITE(117989), t175128, uint32_t(1)); }); }); const Value t175129 = T6_80151; needObject(t175129); Value r_80155 = get(t175129, NM(158), SITE(117990));
(void)({ const Value t175130 = P15_80152; ({ const Value t175131[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(15.0), ({ const Value t175132 = T6_80151; ({ const Value t175133[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t175132, NM(270), SITE(117991), t175133, uint32_t(1)); }); })}; invoke(t175130, NM(113), SITE(117992), t175131, uint32_t(5)); }); });
{ Box* f3_80157 = box(Value(0.0));
for (bool t175134 = false;; t175134 = true) { if (t175134) { f3_80157 = box(f3_80157->v); (f3_80157->v = Value((num(f3_80157->v) + 1.0)));
 } if (!less(f3_80157->v, Value(3.0), 0)) break;
{
(void)({ const Value t175135[] = {K2_80149, P15_80152, Value((-14.6)), Value(29.2), Value(((num(f3_80157->v) * 5.0) + 1.2)), Value(9.0), Value(2.4), r_80155, Value((10.0 + (num(f3_80157->v) * 9.0))), ({ const Value t175136 = T6_80151; ({ const Value t175137[] = {listed({Value(92.0), Value(72.0), Value(56.0)})}; invoke(t175136, NM(270), SITE(117993), t175137, uint32_t(1)); }); }), Value(equal(f3_80157->v, Value(0.0)))}; call(G.wins_2840, undefined, t175135, uint32_t(11)); });
(void)({ const Value t175138 = P15_80152; ({ const Value t175139[] = {Value((-17.4)), Value(((num(f3_80157->v) * 5.0) + 4.6)), Value(34.8), Value(0.4), w_80153}; invoke(t175138, NM(113), SITE(117994), t175139, uint32_t(5)); }); });
if (truthy(f3_80157->v)) {
(void)({ const Value t175140 = P15_80152; ({ const Value t175141[] = {({ Arr* t175142 = array(2); t175142->push(listed({listed({Value((-17.2)), Value(((num(f3_80157->v) * 5.0) + 1.0))}), listed({Value(17.2), Value(((num(f3_80157->v) * 5.0) + 1.0))})})); spread(t175142, ({ const Value t175143 = global(NM(175), SITE(117995)); ({ const Value t175144[] = {made(SHAPE(12), {Value(30.0)}), Value(function(w12926, "", 2, {Value(reinterpret_cast<uint64_t>(f3_80157), 0)}, 2))}; invoke(t175143, NM(131), SITE(117996), t175144, uint32_t(2)); }); })); Value{t175142}; }), w_80153, Value(0.8)}; invoke(t175140, NM(276), SITE(117997), t175141, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t175145 = P15_80152; ({ const Value t175146[] = {({ const Value t175147 = global(NM(175), SITE(117998)); ({ const Value t175148[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12927, "", 2, {}, 2))}; invoke(t175147, NM(131), SITE(117999), t175148, uint32_t(2)); }); }), w_80153, Value(Jmax(1.3, (0.3 * num(get(T6_80151, NM(265), SITE(118000))))))}; invoke(t175145, NM(276), SITE(118001), t175146, uint32_t(3)); }); });
(void)({ const Value t175149 = P15_80152; ({ const Value t175150[] = {listed({listed({Value((-18.0)), Value(15.0)}), listed({Value((-15.0)), Value(18.0)}), listed({Value(15.0), Value(18.0)}), listed({Value(18.0), Value(15.0)})}), ({ const Value t175151 = T6_80151; ({ const Value t175152[] = {listed({Value(156.0), Value(90.0), Value(70.0)})}; invoke(t175151, NM(270), SITE(118002), t175152, uint32_t(1)); }); })}; invoke(t175149, NM(275), SITE(118003), t175150, uint32_t(2)); }); });
(void)({ const Value t175153 = P15_80152; ({ const Value t175154[] = {Value((-2.6)), Value(15.0), Value(5.2), Value(9.0), w_80153}; invoke(t175153, NM(113), SITE(118004), t175154, uint32_t(5)); }); });
(void)({ const Value t175155 = P15_80152; ({ const Value t175156[] = {Value((-2.9)), Value(20.0), Value(5.8), Value(0.4), g_80154}; invoke(t175155, NM(113), SITE(118005), t175156, uint32_t(5)); }); });
(void)({ const Value t175157 = P15_80152; ({ const Value t175158[] = {Value(0.0), Value(21.8), Value(1.2), ({ const Value t175159 = T6_80151; ({ const Value t175160[] = {listed({Value(246.0), Value(242.0), Value(230.0)})}; invoke(t175159, NM(270), SITE(118006), t175160, uint32_t(1)); }); })}; invoke(t175157, NM(262), SITE(118007), t175158, uint32_t(4)); }); });
double h4_80156 = Jmod(num(get(get(K2_80149, NM(152), SITE(118008)), NM(153), SITE(118009))), 12.0);
(void)({ const Value t175161 = P15_80152; ({ const Value t175162[] = {listed({listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin(((h4_80156 / 6.0) * M_PI)) * 0.6)), Value((21.8 + (std::cos(((h4_80156 / 6.0) * M_PI)) * 0.6)))})}), listed({listed({Value(0.0), Value(21.8)}), listed({Value((std::sin((Jmod(h4_80156, 1.0) * G.TAU43_2815)) * 0.9)), Value((21.8 + (std::cos((Jmod(h4_80156, 1.0) * G.TAU43_2815)) * 0.9)))})})}), get(T6_80151, NM(49), SITE(118010)), Value(1.0)}; invoke(t175161, NM(276), SITE(118011), t175162, uint32_t(3)); }); });
(void)({ const Value t175163 = P15_80152; ({ const Value t175164[] = {listed({listed({Value((-3.0)), Value(24.0)}), listed({Value(0.0), Value(27.0)}), listed({Value(3.0), Value(24.0)})}), g_80154}; invoke(t175163, NM(275), SITE(118012), t175164, uint32_t(2)); }); });
if (less(get(get(K2_80149, NM(192), SITE(118013)), NM(224), SITE(118014)), Value(0.01), 1)) {
(void)({ const Value t175165[] = {K2_80149, P15_80152, ({ const Value t175166 = listed({Value((-12.0)), Value((-5.0)), Value(5.0), Value(12.0)}); ({ const Value t175167[] = {Value(function(w12928, "", 1, {}, 2))}; invoke(t175166, NM(16), SITE(118015), t175167, uint32_t(1)); }); }), G.WARM16_2817, Value(1.0), Value(3.4)}; call(G.lampRow_2763, undefined, t175165, uint32_t(6)); });
}
return undefined;
}
// pace2 86892
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80231 = c[0]; Value T6_80232 = c[1]; Value v_80233 = c[2]; Value far8_80234 = c[3]; Value t175434 = c[4]; if (t175434.undef()) t175434 = Value(3.0); Value n3_80235 = t175434; 
double u_80236 = (({ double t175441 = ({ double t175440 = ({ double t175439 = ({ double t175438 = (num(get(K2_80231, NM(154), SITE(118181))) * num(v_80233)); (t175438 + ({ double t175437 = (num(far8_80234) * 2.0); (t175437 * num(({ const Value t175435 = T6_80232; ({ const Value t175436[] = {n3_80235}; invoke(t175435, NM(158), SITE(118182), t175436, uint32_t(1)); }); }))); })); }); Jmod(t175439, (num(far8_80234) * 2.0)); }); (t175440 + (num(far8_80234) * 2.0)); }); Jmod(t175441, (num(far8_80234) * 2.0)); }) - num(far8_80234));
return listed({Value(u_80236), ({ const Value t175442[] = {Value(std::fabs(u_80236)), far8_80234, Value((num(far8_80234) * 0.85))}; call(G.ease_263, undefined, t175442, uint32_t(3)); })});
}
// function 88601
Value w13060(const Call& c) { (void)c;   const Value P15_80669 = c.fn->held_()[0]; const Value mat5_80670 = c.fn->held_()[1]; const Value S37_80668 = c.fn->held_()[2];   
{ double e_80673 = 0.0;
for (; (e_80673 < 8.0); (e_80673 = (e_80673 + 1.0))) {
(void)({ const Value t176362 = P15_80669; ({ const Value t176363[] = {Value(((-0.62) + (Jmod(e_80673, 4.0) * 0.4))), Value((1.24 + (double(i32(e_80673) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t176364[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_80670, undefined, t176364, uint32_t(1)); }), Value(false)}; invoke(t176362, NM(262), SITE(118729), t176363, uint32_t(5)); }); });
} }
(void)({ const Value t176365 = S37_80668; ({ const Value t176366[] = {Value((-1.3)), made(SHAPE(1979), {Value((-0.1)), Value(1.0), TX(979)})}; invoke(t176365, NM(157), SITE(118730), t176366, uint32_t(2)); }); });
return undefined;
}
// roof6 88871
Value f13100(double a2_80821, double y_80822, double h4_80823, double k_80824, Value P15_80808, Value red_80812, Value rim4_80813, Value T6_80807, Value gold2_80811) { 
(void)({ const Value t176800 = P15_80808; ({ const Value t176801[] = {listed({listed({Value((-a2_80821)), Value(y_80822)}), listed({Value(((-a2_80821) + (h4_80823 * k_80824))), Value((y_80822 + h4_80823))}), listed({Value((a2_80821 - (h4_80823 * k_80824))), Value((y_80822 + h4_80823))}), listed({Value(a2_80821), Value(y_80822)})}), red_80812}; invoke(t176800, NM(275), SITE(118986), t176801, uint32_t(2)); }); });
(void)({ const Value t176802 = P15_80808; ({ const Value t176803[] = {listed({listed({listed({Value(((-a2_80821) + 0.3)), Value((y_80822 + 0.35))}), listed({Value((a2_80821 - 0.3)), Value((y_80822 + 0.35))})})}), rim4_80813, Value(Jmax(1.4, (0.5 * num(get(T6_80807, NM(265), SITE(118987))))))}; invoke(t176802, NM(276), SITE(118988), t176803, uint32_t(3)); }); });
for (Walk t176804(listed({Value((-1.0)), Value(1.0)})); t176804.next();) { Value d_80825 = t176804.now();
(void)({ const Value t176805 = P15_80808; ({ const Value t176806[] = {listed({listed({Value((num(d_80825) * (a2_80821 - 0.3))), Value(y_80822)}), listed({Value((num(d_80825) * (a2_80821 + 1.2))), Value((y_80822 + 0.2)), Value((num(d_80825) * (a2_80821 + 1.7))), Value((y_80822 + 2.2))})}), null, gold2_80811, Value(Jmax(1.4, (0.24 * num(get(T6_80807, NM(265), SITE(118989))))))}; invoke(t176805, NM(522), SITE(118990), t176806, uint32_t(4)); }); });
}
return undefined;
}
// function 90887
Value w13247(const Call& c) { (void)c;     Value __81540 = c[0]; Value e_81541 = c[1]; 
return listed({Value(((-22.0) + (num(e_81541) * 1.32))), Value(6.1)});
}
// g 91004
double f13257(double u_81614) { 
return (std::sin((((u_81614 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// PT3 92221
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82307 = c[0]; Value i_82308 = c[1]; Value T6_82309 = c[2]; Value t180943 = c[3]; if (t180943.undef()) t180943 = Value(1.0); Value dir_82310 = t180943; 
(void)({ const double t180944 = 0.9; set(get(K2_82307, NM(160), SITE(121518)), NM(183), Value(t180944), SITE(121519)); t180944; });
return ({ const Value t180945[] = {K2_82307, get(T6_82309, NM(114), SITE(121520)), add(({ const Value t180946 = K2_82307; ({ const Value t180947[] = {({ const Value t180948 = get(K2_82307, NM(150), SITE(121521)); ({ const Value t180949[] = {get(i_82308, NM(78), SITE(121522))}; invoke(t180948, NM(42), SITE(121523), t180949, uint32_t(1)); }); }), get(i_82308, NM(139), SITE(121524))}; invoke(t180946, NM(324), SITE(121525), t180947, uint32_t(2)); }); }), Value(2.0)), get(T6_82309, NM(265), SITE(121526)), get(T6_82309, NM(49), SITE(121527)), dir_82310}; call(G.pen5_2707, undefined, t180945, uint32_t(6)); });
}
// bayway 92270
Value w13371(const Call& c) { Globals& G = *now_; (void)c;     Value X_82370 = c[0]; Value z_82371 = c[1]; Value base11_82372 = c[2]; Value k_82373 = c[3]; Value sd_82374 = c[4]; Value w_82375 = c[5]; Value land2_82376 = c[6]; 
Value d_82377 = ({ const Value t181043 = land2_82376; ({ const Value t181044[] = {X_82370, z_82371}; invoke(t181043, NM(333), SITE(121586), t181044, uint32_t(2)); }); }); Value n3_82378 = ({ const Value t181045[] = {sd_82374, k_82373, X_82370, z_82371}; call(G.roll3_3027, undefined, t181045, uint32_t(4)); });
(void)({ const Value t181046 = land2_82376; ({ const Value t181047[] = {X_82370, Value(1000000000.0), Value(0.0)}; invoke(t181046, NM(368), SITE(121587), t181047, uint32_t(3)); }); });
Value end2_82379 = ({ const Value t181048[] = {land2_82376, X_82370, Value((46.0 + (34.0 * num(({ const Value t181049[] = {({ const Value t181050[] = {sd_82374, Value(1621.0), Value((num(X_82370) / 520.0))}; call(G.noise_265, undefined, t181050, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_263, undefined, t181049, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_3029, undefined, t181048, uint32_t(4)); });
if (less(z_82371, add(end2_82379, Value(14.0)), 0)) {
{
Value h4_82380 = ({ const Value t181051[] = {({ Value t181054 = ({ const Value t181052[] = {Value((num(base11_82372) - 0.5)), Value(Jmax(1.3, (num(base11_82372) - 3.2))), ({ const Value t181053[] = {z_82371, Value(40.0), Value(58.0)}; call(G.ease_263, undefined, t181053, uint32_t(3)); })}; call(G.mix3_261, undefined, t181052, uint32_t(3)); }); add(t181054, Value((0.12 * num(n3_82378)))); }), Value((-5.0)), ({ const Value t181055[] = {z_82371, Value((num(end2_82379) - 4.0)), add(end2_82379, Value(14.0))}; call(G.ease_263, undefined, t181055, uint32_t(3)); })}; call(G.mix3_261, undefined, t181051, uint32_t(3)); });
return (less(d_82377, Value(0.0), 1) ? Value(Jmin(num(h4_82380), (num(base11_82372) - num(d_82377)))) : h4_82380);
}
}
return Value(((less(z_82371, Value(1500.0), 1) && less(({ const Value t181056[] = {sd_82374, add(k_82373, Value(200.0)), Value((num(X_82370) / ((num(z_82371) * 0.3) + 900.0)))}; call(G.noise_265, undefined, t181056, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_82371))) : (-8.0)));
}
// pool3 92323
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value sd_82424 = c[0]; Value i_82425 = c[1]; 
return (less(({ const Value t181131[] = {sd_82424, Value(1446.0), i_82425}; call(G.hash_264, undefined, t181131, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t181129 = ({ Value t181128 = add(i_82425, Value(0.4)); add(t181128, Value((0.2 * num(({ const Value t181127[] = {sd_82424, Value(1447.0), i_82425}; call(G.hash_264, undefined, t181127, uint32_t(3)); }))))); }); (num(t181129) * G.POOL2_3039); })), Value((30.0 + (22.0 * num(({ const Value t181130[] = {sd_82424, Value(1448.0), i_82425}; call(G.hash_264, undefined, t181130, uint32_t(3)); })))))}));
}
// stonefort 93149
Value w13416(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82661 = c[0]; Value i_82662 = c[1]; Value T6_82663 = c[2]; 
Value P15_82664 = ({ const Value t181827[] = {K2_82661, T6_82663}; call(G.P04_3016, undefined, t181827, uint32_t(2)); }); const Value t181828 = T6_82663; needObject(t181828); Value mat5_82665 = get(t181828, NM(270), SITE(121983)); Value r_82666 = get(t181828, NM(158), SITE(121984)); Value st6_82667 = ({ const Value t181829[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_82665, undefined, t181829, uint32_t(1)); }); Value dk_82668 = ({ const Value t181830[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_82665, undefined, t181830, uint32_t(1)); }); Value g_82669 = ({ const Value t181831[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_82665, undefined, t181831, uint32_t(1)); });
(void)({ const Value t181832 = P15_82664; ({ const Value t181833[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_82669, Value(false)}; invoke(t181832, NM(275), SITE(121985), t181833, uint32_t(3)); }); });
(void)({ const Value t181834 = P15_82664; ({ const Value t181835[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_82668}; invoke(t181834, NM(275), SITE(121986), t181835, uint32_t(2)); }); });
for (Walk t181836(listed({Value((-1.0)), Value(1.0)})); t181836.next();) { Value d_82671 = t181836.now();
{
(void)({ const Value t181837 = P15_82664; ({ const Value t181838[] = {listed({listed({Value((num(d_82671) * 24.0)), Value(0.4)}), listed({Value((num(d_82671) * 27.0)), Value(10.0)}), listed({Value((num(d_82671) * 50.0)), Value(10.0)}), listed({Value((num(d_82671) * 55.0)), Value(0.4)})}), st6_82667}; invoke(t181837, NM(275), SITE(121987), t181838, uint32_t(2)); }); });
(void)({ const Value t181839 = P15_82664; ({ const Value t181840[] = {listed({listed({Value((num(d_82671) * 50.0)), Value(10.0)}), listed({Value((num(d_82671) * 55.0)), Value(0.4)}), listed({Value((num(d_82671) * 58.0)), Value(0.4)}), listed({Value((num(d_82671) * 53.0)), Value(10.0)})}), dk_82668}; invoke(t181839, NM(275), SITE(121988), t181840, uint32_t(2)); }); });
(void)({ const Value t181841 = P15_82664; ({ const Value t181842[] = {Value((less(d_82671, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_82668}; invoke(t181841, NM(113), SITE(121989), t181842, uint32_t(5)); }); });
(void)({ const Value t181843 = P15_82664; ({ const Value t181844[] = {({ const Value t181845[] = {P15_82664, Value((num(d_82671) * 29.0)), Value((num(d_82671) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3056, undefined, t181845, uint32_t(6)); }), st6_82667, Value(Jmax(1.6, (1.8 * num(get(P15_82664, NM(265), SITE(121990))))))}; invoke(t181843, NM(276), SITE(121991), t181844, uint32_t(3)); }); });
double x_82672 = (num(d_82671) * 50.6);
(void)({ const Value t181846 = P15_82664; ({ const Value t181847[] = {Value((x_82672 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_82667}; invoke(t181846, NM(113), SITE(121992), t181847, uint32_t(5)); }); });
(void)({ const Value t181848 = P15_82664; ({ const Value t181849[] = {Value((x_82672 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t181850[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_82665, undefined, t181850, uint32_t(1)); }), Value(false)}; invoke(t181848, NM(113), SITE(121993), t181849, uint32_t(6)); }); });
(void)({ const Value t181851 = P15_82664; ({ const Value t181852[] = {listed({listed({Value((x_82672 - 1.8)), Value(13.0)}), listed({Value((x_82672 - 1.4)), Value(15.0), Value(x_82672), Value(15.2)}), listed({Value((x_82672 + 1.4)), Value(15.0), Value((x_82672 + 1.8)), Value(13.0)})}), st6_82667}; invoke(t181851, NM(522), SITE(121994), t181852, uint32_t(2)); }); });
(void)({ const Value t181853 = P15_82664; ({ const Value t181854[] = {Value(x_82672), Value(15.5), Value(0.35), st6_82667}; invoke(t181853, NM(262), SITE(121995), t181854, uint32_t(4)); }); });
}
}
(void)({ const Value t181855 = P15_82664; ({ const Value t181856[] = {({ const Value t181857[] = {P15_82664, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3056, undefined, t181857, uint32_t(6)); }), dk_82668, Value(Jmax(1.6, (1.8 * num(get(P15_82664, NM(265), SITE(121996))))))}; invoke(t181855, NM(276), SITE(121997), t181856, uint32_t(3)); }); });
if (less(get(P15_82664, NM(265), SITE(121998)), Value(1.0), 1)) {
{ double e_82673 = 0.0;
for (; (e_82673 < 22.0); (e_82673 = (e_82673 + 1.0))) {
{
double x_82674 = ((num(({ const Value t181859[] = {Value(e_82673)}; call(r_82666, undefined, t181859, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t181860 = P15_82664; ({ const Value t181861[] = {listed({listed({listed({Value(x_82674), Value((1.0 + (7.0 * num(({ const Value t181862[] = {Value((e_82673 + 30.0))}; call(r_82666, undefined, t181862, uint32_t(1)); })))))}), listed({Value((x_82674 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t181863[] = {Value((e_82673 + 30.0))}; call(r_82666, undefined, t181863, uint32_t(1)); })))))})})}), ({ const Value t181864[] = {K2_82661, Value(0.12)}; call(G.dark2_3018, undefined, t181864, uint32_t(2)); }), Value(0.9)}; invoke(t181860, NM(276), SITE(121999), t181861, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t181865 = P15_82664; ({ const Value t181866[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t181867[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_82665, undefined, t181867, uint32_t(1)); })}; invoke(t181865, NM(113), SITE(122000), t181866, uint32_t(5)); }); });
(void)({ const Value t181868 = P15_82664; ({ const Value t181869[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_82667}; invoke(t181868, NM(275), SITE(122001), t181869, uint32_t(2)); }); });
(void)({ const Value t181870 = P15_82664; ({ const Value t181871[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t181872[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_82665, undefined, t181872, uint32_t(1)); })}; invoke(t181870, NM(113), SITE(122002), t181871, uint32_t(5)); }); });
(void)({ const Value t181873 = P15_82664; ({ const Value t181874[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t181875[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_82665, undefined, t181875, uint32_t(1)); }), Value(1.5)}; invoke(t181873, NM(276), SITE(122003), t181874, uint32_t(3)); }); });
double s2_82670 = (0.3 * std::sin((num(get(K2_82661, NM(154), SITE(122004))) * 2.2)));
(void)({ const Value t181876 = P15_82664; ({ const Value t181877[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_82670))}), listed({Value(18.0), Value((20.8 - (s2_82670 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_82670 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_82670))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t181878[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_82665, undefined, t181878, uint32_t(1)); })}; invoke(t181876, NM(275), SITE(122005), t181877, uint32_t(2)); }); });
(void)({ const Value t181879 = P15_82664; ({ const Value t181880[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t181881[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_82665, undefined, t181881, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_82664, NM(265), SITE(122006))))))}; invoke(t181879, NM(276), SITE(122007), t181880, uint32_t(3)); }); });
for (Walk t181882(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t181882.next();) { Value x_82675 = t181882.now();
(void)({ const Value t181883 = P15_82664; ({ const Value t181884[] = {listed({listed({listed({x_82675, Value(10.6)}), listed({add(x_82675, Value(2.6)), Value(11.2)})})}), ({ const Value t181885[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_82665, undefined, t181885, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_82664, NM(265), SITE(122008))))))}; invoke(t181883, NM(276), SITE(122009), t181884, uint32_t(3)); }); });
}
(void)({ const Value t181886[] = {K2_82661, P15_82664, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t181886, uint32_t(6)); });
if (less(get(get(K2_82661, NM(192), SITE(122010)), NM(224), SITE(122011)), Value(0.01), 1)) {
for (Walk t181887(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t181887.next();) { Value x_82676 = t181887.now();
(void)({ const Value t181888[] = {K2_82661, ({ const Value t181889 = P15_82664; ({ const Value t181890[] = {x_82676}; invoke(t181889, NM(114), SITE(122012), t181890, uint32_t(1)); }); }), ({ const Value t181891 = P15_82664; ({ const Value t181892[] = {Value(4.0)}; invoke(t181891, NM(271), SITE(122013), t181892, uint32_t(1)); }); }), Value((16.0 * num(get(P15_82664, NM(265), SITE(122014))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_82661, NM(192), SITE(122015)), NM(224), SITE(122016)))))}; call(G.glow3_2708, undefined, t181888, uint32_t(6)); });
}
}
if (truthy(({ const Value t181893[] = {K2_82661}; call(G.day13_3021, undefined, t181893, uint32_t(1)); }))) {
{ double e_82677 = 0.0;
for (; (e_82677 < 5.0); (e_82677 = (e_82677 + 1.0))) {
(void)({ const Value t181895 = K2_82661; ({ const Value t181896[] = {Value(({ double t181899 = (num(get(i_82662, NM(78), SITE(122017))) - 14.0); (t181899 + ({ double t181898 = (e_82677 * 6.0); (t181898 * num(({ const Value t181897[] = {Value((70.0 + e_82677))}; call(r_82666, undefined, t181897, uint32_t(1)); }))); })); })), Value(({ double t181900 = (num(get(i_82662, NM(139), SITE(122018))) - 3.0); (t181900 - e_82677); })), ({ Obj* t181901 = object(3); copyInto(t181901, ({ const Value t181902 = K2_82661; ({ const Value t181903[] = {({ Value t181904 = get(i_82662, NM(137), SITE(122019)); add(t181904, Value(e_82677)); })}; invoke(t181902, NM(379), SITE(122020), t181903, uint32_t(1)); }); })); t181901->put(NM(145), Value((less(({ const Value t181905[] = {Value((80.0 + e_82677))}; call(r_82666, undefined, t181905, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t181901->put(NM(58), ((e_82677 == 2.0) ? TX(978) : ({ 0.0; undefined; }))); Value{t181901}; })}; invoke(t181895, NM(157), SITE(122021), t181896, uint32_t(3)); }); });
} }
}
return undefined;
}
// barnrow 93347
Value w13429(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82777 = c[0]; Value i_82778 = c[1]; Value T6_82779 = c[2]; 
Value P15_82780 = ({ const Value t182256[] = {K2_82777, T6_82779}; call(G.P04_3016, undefined, t182256, uint32_t(2)); }); const Value t182257 = T6_82779; needObject(t182257); Value mat5_82781 = get(t182257, NM(270), SITE(122187)); Value r_82782 = get(t182257, NM(158), SITE(122188)); double k_82783 = Jmod(num(get(i_82778, NM(137), SITE(122189))), 3.0); Value wall6_82784 = ({ const Value t182258[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_82783)}; call(mat5_82781, undefined, t182258, uint32_t(1)); }); Value roof6_82785 = ({ const Value t182259[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_82783)}; call(mat5_82781, undefined, t182259, uint32_t(1)); }); Value trim_82786 = ({ const Value t182260[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_82783)}; call(mat5_82781, undefined, t182260, uint32_t(1)); });
(void)({ const Value t182261 = P15_82780; ({ const Value t182262[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall6_82784}; invoke(t182261, NM(113), SITE(122190), t182262, uint32_t(5)); }); });
(void)({ const Value t182263 = P15_82780; ({ const Value t182264[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof6_82785}; invoke(t182263, NM(275), SITE(122191), t182264, uint32_t(2)); }); });
for (Walk t182265(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t182265.next();) { Value x_82788 = t182265.now();
{
(void)({ const Value t182266 = P15_82780; ({ const Value t182267[] = {Value((num(x_82788) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall6_82784}; invoke(t182266, NM(113), SITE(122192), t182267, uint32_t(5)); }); });
(void)({ const Value t182268 = P15_82780; ({ const Value t182269[] = {listed({listed({listed({Value((num(x_82788) - 1.1)), Value(8.0)}), listed({add(x_82788, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_82788) - 1.1)), Value(8.6)}), listed({add(x_82788, Value(1.1)), Value(8.6)})})}), trim_82786, Value(1.0)}; invoke(t182268, NM(276), SITE(122193), t182269, uint32_t(3)); }); });
(void)({ const Value t182270 = P15_82780; ({ const Value t182271[] = {listed({listed({Value((num(x_82788) - 2.1)), Value(9.4)}), listed({x_82788, Value(11.3)}), listed({add(x_82788, Value(2.1)), Value(9.4)})}), roof6_82785}; invoke(t182270, NM(275), SITE(122194), t182271, uint32_t(2)); }); });
}
}
(void)({ const Value t182272 = P15_82780; ({ const Value t182273[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t182274[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_82781, undefined, t182274, uint32_t(1)); }), Value(1.2)}; invoke(t182272, NM(276), SITE(122195), t182273, uint32_t(3)); }); });
(void)({ const Value t182275 = P15_82780; ({ const Value t182276[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t182277 = K2_82777; ({ const Value t182278[] = {({ const Value t182279 = K2_82777; ({ const Value t182280[] = {({ const Value t182281 = get(K2_82777, NM(192), SITE(122196)); ({ const Value t182282[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t182281, NM(297), SITE(122197), t182282, uint32_t(1)); }); }), G.WARM18_3009, Value((0.5 * num(get(get(K2_82777, NM(192), SITE(122198)), NM(224), SITE(122199)))))}; invoke(t182279, NM(264), SITE(122200), t182280, uint32_t(3)); }); })}; invoke(t182277, NM(263), SITE(122201), t182278, uint32_t(1)); }); })}; invoke(t182275, NM(113), SITE(122202), t182276, uint32_t(5)); }); });
{ double e_82789 = 0.0;
for (; (e_82789 < 14.0); (e_82789 = (e_82789 + 1.0))) {
{
double x_82790 = ({ double t182284 = ((-30.6) + (e_82789 * 4.5)); (t182284 + ((e_82789 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_82790 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t182285 = P15_82780; ({ const Value t182286[] = {Value((x_82790 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_82786}; invoke(t182285, NM(113), SITE(122203), t182286, uint32_t(5)); }); });
(void)({ const Value t182287 = P15_82780; ({ const Value t182288[] = {Value((x_82790 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t182289[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_82781, undefined, t182289, uint32_t(1)); })}; invoke(t182287, NM(113), SITE(122204), t182288, uint32_t(5)); }); });
if (((less(({ const Value t182290[] = {Value(e_82789)}; call(r_82782, undefined, t182290, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K2_82777, NM(152), SITE(122205)), NM(153), SITE(122206)), Value(6.0), 1)) && less(get(get(K2_82777, NM(152), SITE(122207)), NM(153), SITE(122208)), Value(20.0), 0))) {
{
Value n3_82791 = ({ const Value t182291[] = {({ Value t182293 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t182293, double(i32((num(({ const Value t182292[] = {Value((e_82789 + 20.0))}; call(r_82782, undefined, t182292, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_82781, undefined, t182291, uint32_t(1)); }); double d_82792 = (less(({ const Value t182294[] = {Value((e_82789 + 40.0))}; call(r_82782, undefined, t182294, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t182295 = P15_82780; ({ const Value t182296[] = {listed({listed({Value((x_82790 - (0.3 * d_82792))), Value(1.3)}), listed({Value((x_82790 - (0.1 * d_82792))), Value(2.3)}), listed({Value((x_82790 + (0.2 * d_82792))), Value(2.5)}), listed({Value((x_82790 + (0.8 * d_82792))), Value(1.9)}), listed({Value((x_82790 + (0.7 * d_82792))), Value(1.7)}), listed({Value((x_82790 + (0.3 * d_82792))), Value(1.8)}), listed({Value((x_82790 + (0.4 * d_82792))), Value(1.3)})}), n3_82791}; invoke(t182295, NM(275), SITE(122209), t182296, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t182297 = P15_82780; ({ const Value t182298[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_82786, Value(false)}; invoke(t182297, NM(113), SITE(122210), t182298, uint32_t(6)); }); });
(void)({ const Value t182299[] = {K2_82777, P15_82780, ({ const Value t182300 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t182301[] = {Value(function(w13430, "", 1, {}, 2))}; invoke(t182300, NM(16), SITE(122211), t182301, uint32_t(1)); }); }), G.WARM18_3009, Value(1.0), Value(3.0)}; call(G.lampRow_2763, undefined, t182299, uint32_t(6)); });
(void)({ Value t182303 = get(i_82778, NM(137), SITE(122212)); f3226(K2_82777, P15_82780, Value((-42.0)), Value(13.0), t182303, ({ const Value t182302[] = {G.OAK_3013}; call(mat5_82781, undefined, t182302, uint32_t(1)); }), TX(2188)); });
(void)({ Value t182305 = add(get(i_82778, NM(137), SITE(122213)), Value(3.0)); f3226(K2_82777, P15_82780, Value(43.0), Value(15.0), t182305, ({ const Value t182304[] = {G.OAK_3013}; call(mat5_82781, undefined, t182304, uint32_t(1)); }), TX(2188)); });
Value t2_82787 = ({ const Value t182306[] = {K2_82777, ({ const Value t182307 = P15_82780; ({ const Value t182308[] = {Value(0.0)}; invoke(t182307, NM(114), SITE(122214), t182308, uint32_t(1)); }); }), ({ const Value t182309 = P15_82780; ({ const Value t182310[] = {Value((-0.1))}; invoke(t182309, NM(271), SITE(122215), t182310, uint32_t(1)); }); }), get(P15_82780, NM(265), SITE(122216)), get(P15_82780, NM(269), SITE(122217))}; call(G.pen5_2707, undefined, t182306, uint32_t(5)); });
{ double e_82794 = 0.0;
for (; (e_82794 < 4.0); (e_82794 = (e_82794 + 1.0))) {
(void)({ const Value t182312 = t2_82787; ({ const Value t182313[] = {Value((33.8 + (e_82794 * 1.4))), Value((double(i32(e_82794) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t182314[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_82781, undefined, t182314, uint32_t(1)); })}; invoke(t182312, NM(113), SITE(122218), t182313, uint32_t(5)); }); });
} }
(void)({ const Value t182315 = K2_82777; ({ const Value t182316[] = {add(get(i_82778, NM(78), SITE(122219)), Value(5.0)), Value((num(get(i_82778, NM(139), SITE(122220))) - 1.0)), ({ Obj* t182317 = object(3); copyInto(t182317, ({ const Value t182318 = K2_82777; ({ const Value t182319[] = {get(i_82778, NM(137), SITE(122221))}; invoke(t182318, NM(379), SITE(122222), t182319, uint32_t(1)); }); })); t182317->put(NM(144), TX(979)); t182317->put(NM(145), Value(1.0)); Value{t182317}; })}; invoke(t182315, NM(157), SITE(122223), t182316, uint32_t(3)); }); });
(void)({ const Value t182320 = K2_82777; ({ const Value t182321[] = {TX(1335), add(get(i_82778, NM(78), SITE(122224)), Value(9.0)), Value((num(get(i_82778, NM(139), SITE(122225))) - 1.6)), made(SHAPE(1839), {Value((-1.0)), Value(0.0), ({ Value t182322 = listed({TX(7824), TX(7825), TX(8690)}); element(t182322, Jmod(num(get(i_82778, NM(137), SITE(122226))), 3.0)); }), TX(925), get(K2_82777, NM(154), SITE(122227))})}; invoke(t182320, NM(1114), SITE(122228), t182321, uint32_t(4)); }); });
return undefined;
}
// function 93765
Value w13471(const Call& c) { (void)c;   const Value K2_83087 = c.fn->held_()[0]; const Value i_83088 = c.fn->held_()[1];  Value X_83104 = c[0]; 
return ({ const Value t183303 = get(K2_83087, NM(79), SITE(122738)); ({ const Value t183304[] = {X_83104, Value((num(get(i_83088, NM(139), SITE(122739))) - 1.0))}; invoke(t183303, NM(54), SITE(122740), t183304, uint32_t(2)); }); });
}
// assembly 93807
Value w13474(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83122 = c[0]; Value i_83123 = c[1]; Value T6_83124 = c[2]; 
Value P15_83125 = ({ const Value t183398[] = {K2_83122, T6_83124}; call(G.P04_3016, undefined, t183398, uint32_t(2)); }); const Value t183399 = T6_83124; needObject(t183399); Value mat5_83126 = get(t183399, NM(270), SITE(122774)); Value m3_83127 = get(t183399, NM(265), SITE(122775)); Value w_83128 = ({ const Value t183400[] = {listed({Value(228.0), Value(230.0), Value(228.0)})}; call(mat5_83126, undefined, t183400, uint32_t(1)); }); Value g_83129 = ({ const Value t183401[] = {listed({Value(176.0), Value(182.0), Value(186.0)})}; call(mat5_83126, undefined, t183401, uint32_t(1)); }); Value dk_83130 = ({ const Value t183402[] = {listed({Value(112.0), Value(120.0), Value(128.0)})}; call(mat5_83126, undefined, t183402, uint32_t(1)); });
(void)({ const Value t183403 = P15_83125; ({ const Value t183404[] = {Value((-109.0)), Value(0.0), Value(218.0), Value(64.0), g_83129}; invoke(t183403, NM(113), SITE(122776), t183404, uint32_t(5)); }); });
(void)({ const Value t183405 = P15_83125; ({ const Value t183406[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(160.0), w_83128}; invoke(t183405, NM(113), SITE(122777), t183406, uint32_t(5)); }); });
(void)({ const Value t183407 = P15_83125; ({ const Value t183408[] = {Value((-79.0)), Value(0.0), Value(158.0), Value(9.0), g_83129}; invoke(t183407, NM(113), SITE(122778), t183408, uint32_t(5)); }); });
for (Walk t183409(listed({Value((-60.0)), Value((-26.0)), Value(34.0), Value(62.0)})); t183409.next();) { Value x_83131 = t183409.now();
(void)({ const Value t183410 = P15_83125; ({ const Value t183411[] = {Value((num(x_83131) - 7.0)), Value(0.0), Value(14.0), Value(139.0), (less(x_83131, Value(0.0), 0) ? g_83129 : dk_83130), Value(less(m3_83127, Value(0.4), 1))}; invoke(t183410, NM(113), SITE(122779), t183411, uint32_t(6)); }); });
}
(void)({ const Value t183412 = P15_83125; ({ const Value t183413[] = {({ const Value t183414 = global(NM(175), SITE(122780)); ({ const Value t183415[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13475, "", 2, {}, 2))}; invoke(t183414, NM(131), SITE(122781), t183415, uint32_t(2)); }); }), w_83128, Value(1.0)}; invoke(t183412, NM(276), SITE(122782), t183413, uint32_t(3)); }); });
(void)({ const Value t183416 = P15_83125; ({ const Value t183417[] = {listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(160.0)}), listed({Value(79.0), Value(160.0)}), listed({Value(79.0), Value(0.0)})}), ({ const Value t183418[] = {K2_83122, Value(0.1)}; call(G.dark2_3018, undefined, t183418, uint32_t(2)); }), Value(false)}; invoke(t183416, NM(275), SITE(122783), t183417, uint32_t(3)); }); });
(void)({ const Value t183419 = P15_83125; ({ const Value t183420[] = {Value((-2.0)), Value(118.0), Value(13.0), ({ const Value t183421[] = {listed({Value(44.0), Value(74.0), Value(132.0)})}; call(mat5_83126, undefined, t183421, uint32_t(1)); })}; invoke(t183419, NM(262), SITE(122784), t183420, uint32_t(4)); }); });
(void)({ const Value t183422 = P15_83125; ({ const Value t183423[] = {listed({listed({Value((-13.0)), Value(112.0)}), listed({Value((-2.0)), Value(124.0), Value(10.0), Value(130.0)}), listed({Value(0.0), Value(118.0), Value((-13.0)), Value(112.0)})}), ({ const Value t183424[] = {listed({Value(232.0), Value(90.0), Value(72.0)})}; call(mat5_83126, undefined, t183424, uint32_t(1)); }), Value(false)}; invoke(t183422, NM(522), SITE(122785), t183423, uint32_t(3)); }); });
(void)({ const Value t183425 = P15_83125; ({ const Value t183426[] = {Value((-6.0)), Value(124.0), Value(1.4), ({ const Value t183427[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_83126, undefined, t183427, uint32_t(1)); }), Value(false)}; invoke(t183425, NM(262), SITE(122786), t183426, uint32_t(5)); }); });
(void)({ const Value t183428 = P15_83125; ({ const Value t183429[] = {Value(4.0), Value(112.0), Value(1.0), ({ const Value t183430[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_83126, undefined, t183430, uint32_t(1)); }), Value(false)}; invoke(t183428, NM(262), SITE(122787), t183429, uint32_t(5)); }); });
(void)({ const Value t183431 = P15_83125; ({ const Value t183432[] = {Value(109.0), Value(0.0), Value(74.0), Value(13.0), w_83128}; invoke(t183431, NM(113), SITE(122788), t183432, uint32_t(5)); }); });
(void)({ const Value t183433 = P15_83125; ({ const Value t183434[] = {Value(112.0), Value(4.0), Value(66.0), Value(4.0), ({ const Value t183435[] = {K2_83122, Value(0.3)}; call(G.glass_3024, undefined, t183435, uint32_t(2)); })}; invoke(t183433, NM(113), SITE(122789), t183434, uint32_t(5)); }); });
(void)({ const Value t183436 = P15_83125; ({ const Value t183437[] = {Value(150.0), Value(13.0), Value(12.0), Value(12.0), g_83129}; invoke(t183436, NM(113), SITE(122790), t183437, uint32_t(5)); }); });
if (less(get(get(K2_83122, NM(192), SITE(122791)), NM(224), SITE(122792)), Value(0.01), 1)) {
{
for (Walk t183438(listed({Value((-70.0)), Value((-10.0)), Value(50.0)})); t183438.next();) { Value x_83134 = t183438.now();
(void)({ const Value t183439[] = {K2_83122, ({ const Value t183440 = P15_83125; ({ const Value t183441[] = {x_83134}; invoke(t183440, NM(114), SITE(122793), t183441, uint32_t(1)); }); }), ({ const Value t183442 = P15_83125; ({ const Value t183443[] = {Value(10.0)}; invoke(t183442, NM(271), SITE(122794), t183443, uint32_t(1)); }); }), Value((70.0 * num(m3_83127))), listed({Value(255.0), Value(236.0), Value(206.0)}), Value((0.3 * num(get(get(K2_83122, NM(192), SITE(122795)), NM(224), SITE(122796)))))}; call(G.glow3_2708, undefined, t183439, uint32_t(6)); });
}
(void)({ const Value t183444[] = {K2_83122, P15_83125, listed({listed({Value((-79.0)), Value(161.0)}), listed({Value(79.0), Value(161.0)}), listed({Value(0.0), Value(161.0)})}), G.RED14_3011}; call(G.lampRow_2763, undefined, t183444, uint32_t(4)); });
if (truthy(double(i32(num(get(i_83123, NM(137), SITE(122797)))) & i32(1.0)))) {
(void)({ const Value t183445 = P15_83125; ({ const Value t183446[] = {Value(27.0), Value(0.0), Value(14.0), Value(139.0), ({ const Value t183447 = K2_83122; ({ const Value t183448[] = {listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(get(get(K2_83122, NM(192), SITE(122798)), NM(224), SITE(122799)))))}; invoke(t183447, NM(263), SITE(122800), t183448, uint32_t(2)); }); }), Value(false)}; invoke(t183445, NM(113), SITE(122801), t183446, uint32_t(6)); }); });
}
}
}
return undefined;
}
// S10 94362
Value w13538(const Call& c) { (void)c;     Value w_83533 = c[0]; Value d_83534 = c[1]; Value h4_83535 = c[2]; Value m3_83536 = restArgs(c, 3); 
return made(SHAPE(2005), {listed({w_83533, d_83534, h4_83535}), Value(1.0), m3_83536});
}
// stateOf 95708
Value w13653(const Call& c) { Globals& G = *now_; (void)c;     Value w_83811 = c[0]; Value q2_83812 = c[1]; 
return ({ const Value t185111 = ({ Value t185105; t185105 = ({ const Value t185109 = ({ const Value t185108 = ({ const Value t185106 = G.all3_3126; ({ const Value t185107[] = {w_83811}; invoke(t185106, NM(197), SITE(123822), t185107, uint32_t(1)); }); }); if (t185108.none()) goto L185104; get(t185108, NM(804), SITE(123823)); }); ({ const Value t185110[] = {get(q2_83812, NM(50), SITE(123824))}; invoke(t185109, NM(197), SITE(123825), t185110, uint32_t(1)); }); }); L185104: t185105; }); truthy(t185111) ? t185111 : null; });
}
// R5 96326
double f13711(double u_84084, Value w_84074) { 
return ({ double t185579 = (num(w_84074) / 2.0); (t185579 - ((num(w_84074) * 0.34) * Jpow(u_84084, 1.3))); });
}
// twin 96345
Value w13712(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84088 = c[0]; Value w_84089 = c[1]; Value h4_84090 = c[2]; Value sd_84091 = c[3]; 
Value st6_84093 = ({ Value t185580 = G.STONE3_3163; element(t185580, Jmod(num(add(sd_84091, Value(1.0))), 5.0)); }); double W9_84094 = (num(w_84089) * 0.36); double k_84095 = (0.78 + (0.18 * num(f13713(1.0, sd_84091))));
for (Walk t185581(listed({listed({Value(((-num(w_84089)) * 0.32)), h4_84090, st6_84093}), listed({Value((num(w_84089) * 0.32)), Value((num(h4_84090) * k_84095)), ({ const Value t185583[] = {st6_84093, element(G.METAL2_3164, 0.0), Value(0.4)}; call(G.mixc3_3155, undefined, t185583, uint32_t(3)); })})})); t185581.next();) { const Value t185582 = listOf(t185581.now()); Value x_84097 = element(t185582, 0.0); Value hh_84098 = element(t185582, 1.0); Value q2_84099 = element(t185582, 2.0);
{
(void)({ const Value t185584 = B13_84088; ({ const Value t185585[] = {Value((num(x_84097) - (W9_84094 / 2.0))), Value(0.0), Value(W9_84094), hh_84098, q2_84099}; invoke(t185584, NM(113), SITE(124114), t185585, uint32_t(5)); }); });
(void)({ const Value t185586 = B13_84088; ({ const Value t185587[] = {Value(((num(x_84097) - (W9_84094 / 2.0)) + 0.8)), Value((num(add(x_84097, Value((W9_84094 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_84098) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_84091, Value(double(i32(num(x_84097)) | i32(0.0))))}; invoke(t185586, NM(1711), SITE(124115), t185587, uint32_t(9)); }); });
(void)({ const Value t185588 = B13_84088; ({ const Value t185589[] = {Value((num(x_84097) - (W9_84094 / 2.0))), Value(0.0), Value(W9_84094), hh_84098, Value(0.26)}; invoke(t185588, NM(15), SITE(124116), t185589, uint32_t(5)); }); });
(void)({ const Value t185590 = B13_84088; ({ const Value t185591[] = {Value((num(x_84097) - (W9_84094 / 2.0))), hh_84098, Value(W9_84094), Value(2.0), add(sd_84091, Value(4.0))}; invoke(t185590, NM(72), SITE(124117), t185591, uint32_t(5)); }); });
}
}
{ double y_84100 = (22.0 + (12.0 * num(f13713(2.0, sd_84091))));
for (; ({ double t185594 = y_84100; (t185594 < ((num(h4_84090) * k_84095) - 8.0)); }); (void)(y_84100 = ({ double t185592 = y_84100; (t185592 + (30.0 + (14.0 * num(f13713(double(i32(y_84100) | i32(0.0)), sd_84091))))); }))) {
{
(void)({ const Value t185595 = B13_84088; ({ const Value t185596[] = {Value(((-num(w_84089)) * 0.16)), Value(y_84100), Value((num(w_84089) * 0.32)), Value(4.0), element(G.STONE3_3163, 2.0)}; invoke(t185595, NM(113), SITE(124118), t185596, uint32_t(5)); }); });
(void)({ const Value t185597 = B13_84088; ({ const Value t185598[] = {Value(((-num(w_84089)) * 0.16)), Value((y_84100 + 1.0)), Value((num(w_84089) * 0.32)), Value(1.7), ({ const Value t185599 = B13_84088; ({ const Value t185600[] = {G.WARM20_3156, Value(0.95), Value(0.35)}; invoke(t185599, NM(132), SITE(124119), t185600, uint32_t(3)); }); }), Value(0.0)}; invoke(t185597, NM(113), SITE(124120), t185598, uint32_t(6)); }); });
(void)({ const Value t185601 = B13_84088; ({ const Value t185602[] = {Value(((-num(w_84089)) * 0.15)), Value((y_84100 + 4.0)), Value((num(w_84089) * 0.3)), Value(1.4), sd_84091}; invoke(t185601, NM(72), SITE(124121), t185602, uint32_t(5)); }); });
}
} }
return undefined;
}
// pipes 96468
Value w13725(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84177 = c[0]; Value w_84178 = c[1]; Value h4_84179 = c[2]; Value sd_84180 = c[3]; 
{ double i_84181 = 0.0;
for (; (i_84181 < 5.0); (i_84181 = (i_84181 + 1.0))) {
{
double y_84182 = (num(h4_84179) * (0.15 + (0.16 * i_84181))); Value q2_84183 = ({ Value t185749 = listed({listed({Value(150.0), Value(156.0), Value(160.0)}), listed({Value(176.0), Value(120.0), Value(84.0)}), listed({Value(110.0), Value(128.0), Value(140.0)})}); element(t185749, Jmod(num(add(sd_84180, Value(i_84181))), 3.0)); });
(void)({ const Value t185750 = B13_84177; ({ const Value t185751[] = {listed({listed({Value(((-num(w_84178)) / 2.0)), Value(y_84182)}), listed({Value((num(w_84178) / 2.0)), Value(y_84182)})}), q2_84183, Value((num(h4_84179) * 0.07))}; invoke(t185750, NM(49), SITE(124183), t185751, uint32_t(3)); }); });
(void)({ const Value t185752 = B13_84177; ({ const Value t185753[] = {listed({listed({Value(((-num(w_84178)) / 2.0)), Value((y_84182 + (num(h4_84179) * 0.02)))}), listed({Value((num(w_84178) / 2.0)), Value((y_84182 + (num(h4_84179) * 0.02)))})}), listed({Value(214.0), Value(218.0), Value(218.0)}), Value((num(h4_84179) * 0.012)), Value(0.6)}; invoke(t185752, NM(49), SITE(124184), t185753, uint32_t(4)); }); });
}
} }
{ double x_84184 = (((-num(w_84178)) / 2.0) + 3.0);
for (; ({ double t185756 = x_84184; (t185756 < (num(w_84178) / 2.0)); }); (void)(x_84184 = ({ double t185754 = x_84184; (t185754 + (num(w_84178) / 5.0)); }))) {
{
(void)({ const Value t185757 = B13_84177; ({ const Value t185758[] = {listed({listed({Value(x_84184), Value(0.0)}), listed({Value(x_84184), h4_84179})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(1.1)}; invoke(t185757, NM(49), SITE(124185), t185758, uint32_t(3)); }); });
(void)({ const Value t185759 = B13_84177; ({ const Value t185760[] = {listed({listed({Value(x_84184), Value((num(h4_84179) * 0.9))}), listed({Value(({ double t185761 = x_84184; (t185761 + (num(w_84178) / 5.0)); })), Value((num(h4_84179) * 0.1))})}), listed({Value(94.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t185759, NM(49), SITE(124186), t185760, uint32_t(3)); }); });
}
} }
(void)({ const Value t185762 = B13_84177; ({ const Value t185763[] = {Value(((-num(w_84178)) * 0.14)), Value((num(h4_84179) * 0.9)), Value((num(w_84178) * 0.3)), Value((num(h4_84179) * 0.16)), element(G.STONE3_3163, 3.0)}; invoke(t185762, NM(113), SITE(124187), t185763, uint32_t(5)); }); });
(void)({ const Value t185764 = B13_84177; ({ const Value t185765[] = {Value(((-num(w_84178)) * 0.12)), Value((num(h4_84179) * 0.93)), Value((num(w_84178) * 0.26)), Value((num(h4_84179) * 0.08)), ({ const Value t185766 = B13_84177; ({ const Value t185767[] = {G.WARM20_3156, Value(0.9), Value(0.3)}; invoke(t185766, NM(132), SITE(124188), t185767, uint32_t(3)); }); }), Value(0.0)}; invoke(t185764, NM(113), SITE(124189), t185765, uint32_t(6)); }); });
return undefined;
}
// hives 96972
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84524 = c[0]; 
(void)({ const Value t186508 = E2_84524; ({ const Value t186509[] = {TX(8919), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t186508, NM(486), SITE(124493), t186509, uint32_t(5)); }); });
(void)({ const Value t186510 = E2_84524; ({ const Value t186511[] = {Value(1.0), Value(2.7), made(SHAPE(2060), {TX(216), Value((-1.0)), Value(2.0), TX(8920), TX(8920), TX(8920), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t186510, NM(731), SITE(124494), t186511, uint32_t(3)); }); });
(void)({ Value t186515 = get(get(E2_84524, NM(1157), SITE(124496)), NM(160), SITE(124497)); ({ const Value t186514 = ({ const Value t186512 = E2_84524; ({ const Value t186513[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t186512, NM(194), SITE(124495), t186513, uint32_t(1)); }); }); set(t186515, NM(27), t186514, SITE(124498)); t186514; }); });
{ double i_84525 = 0.0;
for (; (i_84525 < 9.0); (i_84525 = (i_84525 + 1.0))) {
{
double a2_84526 = ({ double t186519 = ({ Value t186518 = get(E2_84524, NM(153), SITE(124499)); (num(t186518) * num(add(Value(1.2), ({ const Value t186517[] = {Value(i_84525), Value(3.0)}; call(G.hash_264, undefined, t186517, uint32_t(2)); })))); }); (t186519 + (i_84525 * 2.0)); });
(void)({ const Value t186520 = get(get(E2_84524, NM(1157), SITE(124500)), NM(160), SITE(124501)); ({ const Value t186521[] = {({ const Value t186522 = get(E2_84524, NM(832), SITE(124502)); ({ const Value t186523[] = {Value((std::sin(a2_84526) * num(add(Value(1.0), ({ const Value t186524[] = {Value(i_84525), Value(4.0)}; call(G.hash_264, undefined, t186524, uint32_t(2)); })))))}; invoke(t186522, NM(114), SITE(124503), t186523, uint32_t(1)); }); }), ({ const Value t186525 = get(E2_84524, NM(832), SITE(124504)); ({ const Value t186526[] = {Value((1.1 + (0.7 * std::sin(((a2_84526 * 1.7) + i_84525)))))}; invoke(t186525, NM(271), SITE(124505), t186526, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t186520, NM(46), SITE(124506), t186521, uint32_t(4)); }); });
}
} }
return undefined;
}
// tea 96994
Value w13793(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84530 = c[0]; 
(void)({ const Value t186543 = get(E2_84530, NM(832), SITE(124519)); ({ const Value t186544[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t186545 = E2_84530; ({ const Value t186546[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t186545, NM(194), SITE(124520), t186546, uint32_t(1)); }); }), Value(true)}; invoke(t186543, NM(113), SITE(124521), t186544, uint32_t(6)); }); });
for (Walk t186547(listed({Value((-0.8)), Value(0.75)})); t186547.next();) { Value x_84531 = t186547.now();
(void)({ const Value t186548 = get(E2_84530, NM(832), SITE(124522)); ({ const Value t186549[] = {listed({listed({listed({x_84531, Value(0.0)}), listed({x_84531, Value(0.7)})})}), ({ const Value t186550 = E2_84530; ({ const Value t186551[] = {G.POST2_3196}; invoke(t186550, NM(194), SITE(124523), t186551, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_84530, NM(265), SITE(124524))))))}; invoke(t186548, NM(276), SITE(124525), t186549, uint32_t(3)); }); });
}
if (less(get(E2_84530, NM(1094), SITE(124526)), Value(0.25), 1)) {
for (Walk t186552(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(1367)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1368)})})); t186552.next();) { const Value t186553 = listOf(t186552.now()); Value k_84532 = element(t186553, 0.0); Value x_84533 = element(t186553, 1.0); Value d_84534 = element(t186553, 2.0); Value p_84535 = element(t186553, 3.0);
{
(void)({ const Value t186554 = get(E2_84530, NM(832), SITE(124527)); ({ const Value t186555[] = {Value((num(x_84533) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t186556 = E2_84530; ({ const Value t186557[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t186556, NM(194), SITE(124528), t186557, uint32_t(1)); }); }), Value(true)}; invoke(t186554, NM(113), SITE(124529), t186555, uint32_t(6)); }); });
(void)({ const Value t186558 = E2_84530; ({ const Value t186559[] = {k_84532, x_84533, ({ Obj* t186560 = object(4); t186560->put(NM(144), p_84535); t186560->put(NM(145), d_84534); t186560->put(NM(167), Value(0.0)); copyInto(t186560, (equal(k_84532, Value(1.0)) ? made(SHAPE(2062), {TX(8232)}) : Value(0.0))); Value{t186560}; })}; invoke(t186558, NM(731), SITE(124530), t186559, uint32_t(3)); }); });
}
}
}
return undefined;
}
// P15 98127
Value f13873(Value q2_84804, Value B13_84800) { 
return (truthy(get(B13_84800, NM(146), SITE(124968))) ? listed({Value(((num(element(q2_84804, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_84804, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_84804, 2.0)) * 0.34) + 14.0))}) : q2_84804);
}
Value w13873(const Call& c) { (void)c; const Value B13_84800 = c.fn->held_()[0]; return Value(f13873(c[0], B13_84800)); }
// quadOf 99932
Value w13941(const Call& c) { (void)c;     Value K2_85024 = c[0]; Value X_85025 = c[1]; 
Value G21_85026 = ({ const Value t187629 = get(K2_85024, NM(150), SITE(125222)); ({ const Value t187630[] = {X_85025}; invoke(t187629, NM(42), SITE(125223), t187630, uint32_t(1)); }); }); Value p_85027 = Value(function(w13942, "p", 2, {K2_85024, X_85025, G21_85026}, 2));
return made(SHAPE(2094), {G21_85026, p_85027, Value(function(w13943, "quad", 5, {K2_85024, p_85027, X_85025, G21_85026}, 2))});
}
// function 101591
Value w14055(const Call& c) { (void)c;     const Value t189395 = listOf(c[0]); Value x_85646 = element(t189395, 0.0); Value y_85647 = element(t189395, 1.0); 
return listed({listed({listed({Value((num(x_85646) - 4.0)), Value(0.0)}), listed({x_85646, y_85647})}), listed({listed({add(x_85646, Value(4.0)), Value(0.0)}), listed({x_85646, y_85647})})});
}
// ajisai 102417
Value w14120(const Call& c) { Globals& G = *now_; (void)c;     Value d_86036 = c[0]; 
return ({ const Value t190294[] = {d_86036, Value(154.0), Value(164.0), Value(194.0), Value(206.0)}; call(G.span4_3428, undefined, t190294, uint32_t(5)); });
}
// function 102440
Value w14140(const Call& c) { Globals& G = *now_; (void)c;   const Value g_86060 = c.fn->held_()[0]; const Value w_86061 = c.fn->held_()[1];  Value d_86062 = c[0]; 
return ({ const Value t190314[] = {g_86060, w_86061, Value(({ Value t190317 = ({ const Value t190315[] = {d_86062, Value(312.0), Value(350.0)}; call(G.ease_263, undefined, t190315, uint32_t(3)); }); Jmax(num(t190317), (1.0 - num(({ const Value t190316[] = {d_86062, Value(78.0), Value(116.0)}; call(G.ease_263, undefined, t190316, uint32_t(3)); })))); }))}; call(G.rgb7_3431, undefined, t190314, uint32_t(3)); });
}
// function 103989
Value w14245(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_86671 = c.fn->held_()[0]; const Value P15_86672 = c.fn->held_()[1]; const Value G21_86675 = c.fn->held_()[2]; const double n3_86678 = num(c.fn->held_()[3]); const Value X_86676 = c.fn->held_()[4];   
return ({ const Value t191355[] = {K2_86671, P15_86672, Value((num(G21_86675) * 0.5)), Value((num(G21_86675) * 0.5)), Value((n3_86678 + 1.0)), X_86676}; call(G.townhouse2_3521, undefined, t191355, uint32_t(6)); });
}
// line3 105510
Value w14284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86906 = c[0]; Value i_86907 = c[1]; Value T6_86908 = c[2]; Value low9_86909 = c[3]; 
Value P15_86910 = ({ const Value t191750[] = {K2_86906, T6_86908}; call(G.at9_3543, undefined, t191750, uint32_t(2)); }); Value m3_86911 = get(T6_86908, NM(265), SITE(127467)); const Value t191751 = K2_86906; needObject(t191751); Value c2_86912 = get(t191751, NM(160), SITE(127468)); Value L5_86913 = get(t191751, NM(192), SITE(127469)); double H6_86914 = 9.5; double A3_86915 = 1500.0; Value f3_86916 = get(T6_86908, NM(270), SITE(127470)); double P05_86917 = Jmax((-A3_86915), (truthy(get(P15_86910, NM(3319), SITE(127474))) ? 0.0 : ((({ Value t191752 = get(get(K2_86906, NM(113), SITE(127471)), NM(7), SITE(127472)); (num(t191752) - num(get(T6_86908, NM(114), SITE(127473)))); }) / num(m3_86911)) - 30.0))); double P1_86918 = Jmin(A3_86915, ((({ Value t191753 = get(K2_86906, NM(327), SITE(127475)); (num(t191753) - num(get(T6_86908, NM(114), SITE(127476)))); }) / num(m3_86911)) + 30.0));
if ((P1_86918 > P05_86917)) {
{
(void)({ const Value t191754 = c2_86912; invoke(t191754, NM(180), SITE(127477), nullptr, uint32_t(0)); });
{ double e_86921 = std::floor((P05_86917 / 25.0));
for (; (e_86921 <= (P1_86918 / 25.0)); (e_86921 = (e_86921 + 1.0))) {
(void)({ const Value t191756 = c2_86912; ({ const Value t191757[] = {({ const Value t191758 = P15_86910; ({ const Value t191759[] = {Value(((e_86921 * 25.0) - 1.6))}; invoke(t191758, NM(114), SITE(127478), t191759, uint32_t(1)); }); }), ({ const Value t191760 = P15_86910; ({ const Value t191761[] = {Value((H6_86914 - 1.8))}; invoke(t191760, NM(271), SITE(127479), t191761, uint32_t(1)); }); }), Value((3.2 * num(m3_86911))), Value((((H6_86914 - 1.8) - num(({ const Value t191762[] = {Value((e_86921 * 25.0))}; call(low9_86909, undefined, t191762, uint32_t(1)); }))) * num(m3_86911)))}; invoke(t191756, NM(245), SITE(127480), t191757, uint32_t(4)); }); });
} }
(void)({ const Value t191764 = ({ const Value t191763[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_86916, undefined, t191763, uint32_t(1)); }); set(c2_86912, NM(27), t191764, SITE(127481)); t191764; });
(void)({ const Value t191765 = c2_86912; invoke(t191765, NM(182), SITE(127482), nullptr, uint32_t(0)); });
(void)({ const Value t191766 = P15_86910; ({ const Value t191767[] = {Value(P05_86917), Value((H6_86914 - 1.9)), Value((P1_86918 - P05_86917)), Value(1.9), ({ const Value t191768[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_86916, undefined, t191768, uint32_t(1)); }), Value(false)}; invoke(t191766, NM(113), SITE(127483), t191767, uint32_t(6)); }); });
(void)({ const Value t191769 = P15_86910; ({ const Value t191770[] = {Value(P05_86917), Value(H6_86914), Value((P1_86918 - P05_86917)), Value(1.1), ({ const Value t191771[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_86916, undefined, t191771, uint32_t(1)); }), Value(false)}; invoke(t191769, NM(113), SITE(127484), t191770, uint32_t(6)); }); });
(void)({ const Value t191772 = P15_86910; ({ const Value t191773[] = {listed({listed({listed({Value(P05_86917), Value((H6_86914 + 1.1))}), listed({Value(P1_86918), Value((H6_86914 + 1.1))})}), listed({listed({Value(P05_86917), Value((H6_86914 - 1.9))}), listed({Value(P1_86918), Value((H6_86914 - 1.9))})})}), get(T6_86908, NM(49), SITE(127485)), Value(0.8)}; invoke(t191772, NM(276), SITE(127486), t191773, uint32_t(3)); }); });
Value po_86919 = Value(array());
{ double e_86922 = std::floor((P05_86917 / 50.0));
for (; (e_86922 <= (P1_86918 / 50.0)); (e_86922 = (e_86922 + 1.0))) {
(void)({ const Value t191775 = po_86919; ({ const Value t191776[] = {listed({listed({Value((e_86922 * 50.0)), Value((H6_86914 + 1.0))}), listed({Value((e_86922 * 50.0)), Value((H6_86914 + 7.6))}), listed({Value(((e_86922 * 50.0) + 3.0)), Value((H6_86914 + 7.4))})})}; invoke(t191775, NM(2), SITE(127487), t191776, uint32_t(1)); }); });
} }
(void)({ const Value t191777 = P15_86910; ({ const Value t191778[] = {po_86919, ({ const Value t191779[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_86916, undefined, t191779, uint32_t(1)); }), Value(1.0)}; invoke(t191777, NM(276), SITE(127488), t191778, uint32_t(3)); }); });
(void)({ const Value t191780 = P15_86910; ({ const Value t191781[] = {listed({listed({listed({Value(P05_86917), Value((H6_86914 + 6.6))}), listed({Value(P1_86918), Value((H6_86914 + 6.6))})}), listed({listed({Value(P05_86917), Value((H6_86914 + 7.6))}), listed({Value(P1_86918), Value((H6_86914 + 7.6))})})}), get(T6_86908, NM(49), SITE(127489)), Value(0.5)}; invoke(t191780, NM(276), SITE(127490), t191781, uint32_t(3)); }); });
Value t_86920 = f66(i_86907, get(K2_86906, NM(154), SITE(127491)));
if (truthy(t_86920)) {
{
Value d_86923 = get(t_86920, NM(145), SITE(127492)); double x_86924 = ({ Value t191782 = get(t_86920, NM(7), SITE(127493)); (num(t191782) - num(get(i_86907, NM(78), SITE(127494)))); }); Value L__86925 = get(t_86920, NM(59), SITE(127495)); double a2_86926 = (less(d_86923, Value(0.0), 1) ? (x_86924 - num(L__86925)) : x_86924); Value b_86927 = (less(d_86923, Value(0.0), 1) ? Value(x_86924) : add(Value(x_86924), L__86925)); double a1_86928 = Jmax(a2_86926, P05_86917); double b1_86929 = Jmin(num(b_86927), P1_86918);
if ((b1_86929 > a1_86928)) {
{
double N9_86930 = 13.0; Value w_86931 = ({ const Value t191783[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_86916, undefined, t191783, uint32_t(1)); }); Value body3_86932 = listed({listed({Value((a2_86926 + (less(d_86923, Value(0.0), 1) ? 0.0 : N9_86930))), Value((H6_86914 + 4.4))}), listed({Value((num(b_86927) - (less(d_86923, Value(0.0), 1) ? N9_86930 : 0.0))), Value((H6_86914 + 4.4))})});
(void)({ const Value t191784 = c2_86912; invoke(t191784, NM(35), SITE(127496), nullptr, uint32_t(0)); });
(void)({ const Value t191785 = c2_86912; invoke(t191785, NM(180), SITE(127497), nullptr, uint32_t(0)); });
(void)({ const Value t191786 = c2_86912; ({ const Value t191787[] = {({ const Value t191788 = P15_86910; ({ const Value t191789[] = {Value(P05_86917)}; invoke(t191788, NM(114), SITE(127498), t191789, uint32_t(1)); }); }), Value(0.0), Value(((P1_86918 - P05_86917) * num(m3_86911))), Value(9999.0)}; invoke(t191786, NM(245), SITE(127499), t191787, uint32_t(4)); }); });
(void)({ const Value t191790 = c2_86912; invoke(t191790, NM(317), SITE(127500), nullptr, uint32_t(0)); });

(void)({ const Value t191791 = P15_86910; ({ const Value t191792[] = {element(element(body3_86932, 0.0), 0.0), Value((H6_86914 + 0.9)), Value(({ Value t191793 = element(element(body3_86932, 1.0), 0.0); (num(t191793) - num(element(element(body3_86932, 0.0), 0.0))); })), Value(3.5), w_86931, Value(false)}; invoke(t191791, NM(113), SITE(127501), t191792, uint32_t(6)); }); });
(void)f14285((num(b_86927) - N9_86930), 1.0, P15_86910, H6_86914, N9_86930, w_86931);
(void)f14285((a2_86926 + N9_86930), (-1.0), P15_86910, H6_86914, N9_86930, w_86931);
(void)({ const Value t191794 = P15_86910; ({ const Value t191795[] = {Value((a2_86926 + 3.0)), Value((H6_86914 + 1.5)), Value((num(L__86925) - 6.0)), Value(0.5), ({ const Value t191796[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_86916, undefined, t191796, uint32_t(1)); }), Value(false)}; invoke(t191794, NM(113), SITE(127502), t191795, uint32_t(6)); }); });
(void)({ const Value t191797 = c2_86912; invoke(t191797, NM(180), SITE(127503), nullptr, uint32_t(0)); });
{ double q2_86937 = std::floor((a1_86928 / 1.3));
for (; (q2_86937 <= (b1_86929 / 1.3)); (q2_86937 = (q2_86937 + 1.0))) {
{
double X_86938 = (q2_86937 * 1.3);
if ((((X_86938 > (a2_86926 + (N9_86930 * 0.8))) && (X_86938 < (num(b_86927) - (N9_86930 * 0.8)))) && (std::fabs(Jmod((X_86938 - a2_86926), 25.0)) > 2.4))) {
(void)({ const Value t191799 = c2_86912; ({ const Value t191800[] = {({ const Value t191801 = P15_86910; ({ const Value t191802[] = {Value(X_86938)}; invoke(t191801, NM(114), SITE(127504), t191802, uint32_t(1)); }); }), ({ const Value t191803 = P15_86910; ({ const Value t191804[] = {Value((H6_86914 + 3.5))}; invoke(t191803, NM(271), SITE(127505), t191804, uint32_t(1)); }); }), Value((0.75 * num(m3_86911))), Value(Jmax(1.0, (0.75 * num(m3_86911))))}; invoke(t191799, NM(245), SITE(127506), t191800, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t191812 = ({ const Value t191805 = K2_86906; ({ const Value t191806[] = {({ const Value t191807 = K2_86906; ({ const Value t191808[] = {({ const Value t191809 = L5_86913; ({ const Value t191810[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t191809, NM(297), SITE(127507), t191810, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t191811[] = {K2_86906}; call(G.eve3_3436, undefined, t191811, uint32_t(1)); })}; invoke(t191807, NM(264), SITE(127508), t191808, uint32_t(3)); }); })}; invoke(t191805, NM(263), SITE(127509), t191806, uint32_t(1)); }); }); set(c2_86912, NM(27), t191812, SITE(127510)); t191812; });
(void)({ const Value t191813 = c2_86912; invoke(t191813, NM(182), SITE(127511), nullptr, uint32_t(0)); });
double hx7_86934 = (less(d_86923, Value(0.0), 1) ? (num(b_86927) - 2.0) : (a2_86926 + 2.0));
if (less(({ const Value t191814[] = {K2_86906}; call(G.eve3_3436, undefined, t191814, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t191815[] = {K2_86906, ({ const Value t191816 = P15_86910; ({ const Value t191817[] = {Value(hx7_86934)}; invoke(t191816, NM(114), SITE(127512), t191817, uint32_t(1)); }); }), ({ const Value t191818 = P15_86910; ({ const Value t191819[] = {Value((H6_86914 + 1.7))}; invoke(t191818, NM(271), SITE(127513), t191819, uint32_t(1)); }); }), Value((9.0 * num(m3_86911))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t191820[] = {K2_86906}; call(G.eve3_3436, undefined, t191820, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t191815, uint32_t(6)); });
}
(void)({ const Value t191821 = c2_86912; invoke(t191821, NM(40), SITE(127514), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t191822(listed({Value((-1.0)), Value(1.0)})); t191822.next();) { Value e_86939 = t191822.now();
if ((({ Value t191826 = ({ const Value t191823 = P15_86910; ({ const Value t191824[] = {Value((num(e_86939) * A3_86915))}; invoke(t191823, NM(114), SITE(127515), t191824, uint32_t(1)); }); }); less(t191826, Value(({ Value t191825 = get(get(K2_86906, NM(113), SITE(127516)), NM(7), SITE(127517)); (num(t191825) - (90.0 * num(m3_86911))); })), 1); }) && ({ Value t191830 = ({ const Value t191827 = P15_86910; ({ const Value t191828[] = {Value((num(e_86939) * A3_86915))}; invoke(t191827, NM(114), SITE(127518), t191828, uint32_t(1)); }); }); less(t191830, ({ Value t191829 = get(K2_86906, NM(327), SITE(127519)); add(t191829, Value((90.0 * num(m3_86911)))); }), 0); }))) {
{
double y02_86940 = ({ Value t191833 = ({ const Value t191831[] = {Value(((num(e_86939) * A3_86915) - 60.0))}; call(low9_86909, undefined, t191831, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t191833)), num(({ const Value t191832[] = {Value(((num(e_86939) * A3_86915) + 60.0))}; call(low9_86909, undefined, t191832, uint32_t(1)); }))); });
(void)({ const Value t191834 = P15_86910; ({ const Value t191835[] = {listed({listed({Value(((num(e_86939) * A3_86915) - 60.0)), Value(y02_86940)}), listed({Value(((num(e_86939) * A3_86915) - 46.0)), Value(14.0), Value(((num(e_86939) * A3_86915) - 20.0)), Value(22.0)}), listed({Value((num(e_86939) * A3_86915)), Value(30.0), Value(((num(e_86939) * A3_86915) + 24.0)), Value(21.0)}), listed({Value(((num(e_86939) * A3_86915) + 50.0)), Value(14.0), Value(((num(e_86939) * A3_86915) + 62.0)), Value(y02_86940)})}), ({ const Value t191836[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_86916, undefined, t191836, uint32_t(1)); })}; invoke(t191834, NM(522), SITE(127520), t191835, uint32_t(2)); }); });
(void)({ const Value t191837 = P15_86910; ({ const Value t191838[] = {listed({listed({Value((({ double t191839 = (num(e_86939) * A3_86915); (t191839 - (num(e_86939) * 34.0)); }) - 5.0)), Value((H6_86914 - 0.5))}), listed({Value((({ double t191840 = (num(e_86939) * A3_86915); (t191840 - (num(e_86939) * 34.0)); }) - 5.0)), Value((H6_86914 + 5.0))}), listed({Value(({ double t191841 = (num(e_86939) * A3_86915); (t191841 - (num(e_86939) * 34.0)); })), Value((H6_86914 + 7.4))}), listed({Value((({ double t191842 = (num(e_86939) * A3_86915); (t191842 - (num(e_86939) * 34.0)); }) + 5.0)), Value((H6_86914 + 5.0))}), listed({Value((({ double t191843 = (num(e_86939) * A3_86915); (t191843 - (num(e_86939) * 34.0)); }) + 5.0)), Value((H6_86914 - 0.5))})}), ({ const Value t191844[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_86916, undefined, t191844, uint32_t(1)); })}; invoke(t191837, NM(275), SITE(127521), t191838, uint32_t(2)); }); });
{ double k_86941 = 0.0;
for (; (k_86941 < 16.0); (k_86941 = (k_86941 + 1.0))) {
(void)({ const Value t191846[] = {K2_86906, P15_86910, Value(({ double t191847 = ((num(e_86939) * A3_86915) - 54.0); (t191847 + (k_86941 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t191848 = T6_86908; ({ const Value t191849[] = {Value((50.0 + k_86941))}; invoke(t191848, NM(158), SITE(127522), t191849, uint32_t(1)); }); }))))), (truthy(Jmod(k_86941, 3.0)) ? TX(2461) : TX(8983)), ({ const Value t191850[] = {({ Value t191851 = get(i_86907, NM(137), SITE(127523)); add(t191851, Value(k_86941)); }), Value(6.0)}; call(G.mod2_3490, undefined, t191850, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_86941 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3477, undefined, t191846, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// g 106300
double f14358(double x_87497) { 
return (((66.0 * std::exp((-Jpow(((x_87497 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_87497 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// add9 107704
Value w14508(const Call& c) { Globals& G = *now_; (void)c;     Value name_88453 = c[0]; Value q2_88454 = c[1]; Value can5_88455 = c[2]; 
for (Walk t196243(listed({TX(250), TX(7074), TX(294), TX(2510), TX(1889), TX(7075), TX(7076)})); t196243.next();) { Value k_88456 = t196243.now();
if (equal(Value(kindOf(element(q2_88454, k_88456))), TX(112))) {
(void)({ const Value t196245 = ({ const Value t196244[] = {element(q2_88454, k_88456)}; call(G.P29_3605, undefined, t196244, uint32_t(1)); }); put(q2_88454, k_88456, t196245); t196245; });
}
}
(void)({ const Value t196247 = G.CARS_1108; const Value t196248 = name_88453; Value t196246 = element(t196247, t196248); if (!truthy(t196246)) { t196246 = q2_88454; put(t196247, t196248, t196246); } t196246; });
(void)({ const Value t196250 = G.CAN_1142; const Value t196251 = name_88453; Value t196249 = element(t196250, t196251); if (!truthy(t196249)) { t196249 = can5_88455; put(t196250, t196251, t196249); } t196249; });
return undefined;
}
// function 109618
Value w14673(const Call& c) { (void)c;   const Value a2_89128 = c.fn->held_()[0]; const Value b_89129 = c.fn->held_()[1];  Value q2_89133 = c[0]; 
return Value((less(get(q2_89133, NM(78), SITE(130781)), a2_89128, 3) && less(get(q2_89133, NM(78), SITE(130782)), b_89129, 0)));
}
// G_ 110513
Value w14709(const Call& c) { Globals& G = *now_; (void)c;     Value sc_89248 = c[0]; Value K2_89249 = c[1]; 
return ({ const Value t197649 = K2_89249; Value t197648 = get(t197649, NM(468), SITE(130895)); if (t197648.none()) { t197648 = (less(get(K2_89249, NM(158), SITE(130898)), Value(0.003), 1) ? ({ const Value t197650[] = {({ const Value t197651[] = {sc_89248, K2_89249}; call(G.A__3759, undefined, t197651, uint32_t(2)); }), ({ const Value t197652[] = {sc_89248, K2_89249}; call(G.R__3760, undefined, t197652, uint32_t(2)); }), get(K2_89249, NM(158), SITE(130897))}; call(G.mixc6_3741, undefined, t197650, uint32_t(3)); }) : ({ const Value t197653[] = {sc_89248, K2_89249}; call(G.A__3759, undefined, t197653, uint32_t(2)); })); set(t197649, NM(468), t197648, SITE(130896)); } t197648; });
}
// function 110904
Value w14733(const Call& c) { (void)c;   const Value W9_89441 = c.fn->held_()[0];  Value x_89457 = c[0]; Value o_89458 = c[1]; 
return ({ const Value t197946 = W9_89441; ({ const Value t197947[] = {o_89458}; invoke(t197946, NM(203), SITE(131007), t197947, uint32_t(1)); }); });
}
// function 111750
Value w14829(const Call& c) { (void)c;   const double k_90021 = num(c.fn->held_()[0]);  Value v_90022 = c[0]; 
return Value(Jmin(255.0, (num(v_90022) * k_90021)));
}
// r 112598
Value w14854(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90155 = c.fn->held_()[0]; const Value v_90162 = c.fn->held_()[1];  Value n4_90166 = c[0]; 
return ({ const Value t198946[] = {get(w_90155, NM(137), SITE(131648)), add(Value(964.0), n4_90166), get(v_90162, NM(141), SITE(131649))}; call(G.hash_264, undefined, t198946, uint32_t(3)); });
}
// function 113219
Value w14893(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90287 = c[0]; Value p_90288 = c[1]; 
{ double i_90289 = 0.0;
for (; (i_90289 < 9.0); (i_90289 = (i_90289 + 1.0))) {
{
double x_90290 = ((num(({ const Value t199108[] = {p_90288, Value(i_90289), Value(21.0)}; call(G.hash_264, undefined, t199108, uint32_t(3)); })) - 0.5) * 1.1); double y_90291 = (0.45 + (0.5 * num(({ const Value t199109[] = {p_90288, Value(i_90289), Value(22.0)}; call(G.hash_264, undefined, t199109, uint32_t(3)); })))); double r_90292 = (0.035 + (0.03 * num(({ const Value t199110[] = {p_90288, Value(i_90289), Value(23.0)}; call(G.hash_264, undefined, t199110, uint32_t(3)); }))));
(void)({ const Value t199111 = c2_90287; invoke(t199111, NM(180), SITE(131760), nullptr, uint32_t(0)); });
(void)({ const Value t199112 = c2_90287; ({ const Value t199113[] = {Value(x_90290), Value(y_90291), Value((r_90292 * 1.15)), Value((r_90292 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t199112, NM(181), SITE(131761), t199113, uint32_t(7)); }); });
(void)({ const Value t199114 = (truthy(Jmod(i_90289, 2.0)) ? TX(295) : TX(9159)); set(c2_90287, NM(27), t199114, SITE(131762)); t199114; });
(void)({ const Value t199115 = c2_90287; invoke(t199115, NM(182), SITE(131763), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// near 113466
Value w14925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90475 = c[0]; Value b_90476 = c[1]; 
Value w_90477 = get(self, NM(4), SITE(132033)); Value T6_90478 = construct(global(NM(492), SITE(132034)), nullptr, uint32_t(0));
for (Walk t199468(listed({a2_90475, b_90476})); t199468.next();) { Value s2_90482 = t199468.now();
{
Value t2_90483 = get(({ const Value t199469 = w_90477; ({ const Value t199470[] = {s2_90482}; invoke(t199469, NM(118), SITE(132035), t199470, uint32_t(1)); }); }), NM(1048), SITE(132036));
if (truthy(({ const Value t199474 = ({ const Value t199472 = t2_90483; !truthy(t199472) ? t199472 : Value(({ Value t199471 = get(t2_90483, NM(76), SITE(132037)); less(t199471, Value((num(a2_90475) - 60.0)), 1); })); }); !truthy(t199474) ? t199474 : Value(({ Value t199473 = get(t2_90483, NM(78), SITE(132038)); less(t199473, add(b_90476, Value(60.0)), 0); })); }))) {
(void)({ const Value t199475 = T6_90478; ({ const Value t199476[] = {t2_90483}; invoke(t199475, NM(241), SITE(132039), t199476, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T6_90478, NM(198), SITE(132040)))) {
{
for (Walk t199477(({ const Value t199478 = w_90477; ({ const Value t199479[] = {Value((num(a2_90475) - 60.0)), add(b_90476, Value(60.0)), TX(48)}; invoke(t199478, NM(75), SITE(132041), t199479, uint32_t(3)); }); })); t199477.next();) { Value t2_90484 = t199477.now();
if ((({ Value t199480 = get(t2_90484, NM(76), SITE(132042)); less(t199480, Value((num(a2_90475) - 60.0)), 1); }) && ({ Value t199481 = get(t2_90484, NM(78), SITE(132043)); less(t199481, add(b_90476, Value(60.0)), 0); }))) {
(void)({ const Value t199482 = T6_90478; ({ const Value t199483[] = {({ const Value t199484 = self; ({ const Value t199485[] = {t2_90484}; invoke(t199484, NM(138), SITE(132044), t199485, uint32_t(1)); }); })}; invoke(t199482, NM(241), SITE(132045), t199483, uint32_t(1)); }); });
}
}
}
}
Value domes2_90479 = ({ const Value t199487 = ({ const Value t199486[] = {w_90477, Value((num(a2_90475) - 60.0)), add(b_90476, Value(60.0))}; call(G.domesNear_3149, undefined, t199486, uint32_t(3)); }); ({ const Value t199488[] = {Value(function(w14926, "", 1, {a2_90475, b_90476}, 2))}; invoke(t199487, NM(53), SITE(132046), t199488, uint32_t(1)); }); }); Value locks2_90480 = ({ const Value t199489[] = {w_90477, Value((num(a2_90475) - 20.0)), add(b_90476, Value(20.0))}; call(G.locksNear_3122, undefined, t199489, uint32_t(3)); });
if (((!truthy(get(T6_90478, NM(198), SITE(132047))) && !truthy(lengthOf(domes2_90479, SITE(132048)))) && !truthy(lengthOf(locks2_90480, SITE(132049))))) {
return null;
}
Value t_90481 = ({ const Value t199491 = element(({ Arr* t199490 = array(1); spread(t199490, T6_90478); Value{t199490}; }), 0.0); truthy(t199491) ? t199491 : null; });
return made(SHAPE(2169), {t_90481, (truthy(t_90481) ? ({ const Value t199492 = get(t_90481, NM(77), SITE(132050)); ({ const Value t199493[] = {Value(function(w14927, "", 1, {a2_90475, b_90476}, 2))}; invoke(t199492, NM(53), SITE(132051), t199493, uint32_t(1)); }); }) : Value(array())), domes2_90479, locks2_90480});
}
// function 114111
Value w15085(const Call& c) { (void)c;   const Value o_91305 = c.fn->held_()[0]; const double e_91309 = num(c.fn->held_()[1]);  Value f3_91319 = c[0]; 
return Value((num(({ const Value t200707[] = {f3_91319}; call(o_91305, undefined, t200707, uint32_t(1)); })) - e_91309));
}
// hull3 115145
Value w15218(const Call& c) { Globals& G = *now_; (void)c;     Value q2_91955 = c[0]; 
Value p_91956 = ({ const Value t201596[] = {get(q2_91955, NM(254), SITE(133540))}; call(G.ccw_3968, undefined, t201596, uint32_t(1)); });
return (truthy(({ const Value t201597[] = {p_91956}; call(G.convex_3969, undefined, t201597, uint32_t(1)); })) ? p_91956 : listed({listed({get(q2_91955, NM(255), SITE(133541)), get(q2_91955, NM(257), SITE(133542))}), listed({get(q2_91955, NM(256), SITE(133543)), get(q2_91955, NM(257), SITE(133544))}), listed({get(q2_91955, NM(256), SITE(133545)), get(q2_91955, NM(258), SITE(133546))}), listed({get(q2_91955, NM(255), SITE(133547)), get(q2_91955, NM(258), SITE(133548))})}));
}
// function 115747
Value w15238(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_92024 = c.fn->held_()[0];  Value c2_92025 = c[0]; 
Value f3_92026 = f4352(get(c2_92025, NM(1839), SITE(133652)), H6_92024);
if ((!truthy(lengthOf(get(f3_92026, NM(204), SITE(133653)), SITE(133654))) || !truthy(({ const Value t201733 = get(f3_92026, NM(204), SITE(133655)); ({ const Value t201734[] = {Value(function(w15239, "", 1, {}, 2))}; invoke(t201733, NM(56), SITE(133656), t201734, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t201735 = get(get(c2_92025, NM(1839), SITE(133657)), NM(261), SITE(133658)); set(f3_92026, NM(261), t201735, SITE(133659)); t201735; });
(void)({ const Value t201736 = get(get(c2_92025, NM(1839), SITE(133660)), NM(253), SITE(133661)); set(f3_92026, NM(253), t201736, SITE(133662)); t201736; });
(void)({ const Value t201738 = ({ Value t201737 = get(c2_92025, NM(1228), SITE(133663)); f4492(t201737, c2_92025, f3_92026, G.sheet4_3990, H6_92024); }); set(f3_92026, NM(1521), t201738, SITE(133664)); t201738; });
if (truthy(({ const Value t201739 = get(f3_92026, NM(204), SITE(133665)); ({ const Value t201740[] = {Value(function(w15240, "", 1, {}, 2))}; invoke(t201739, NM(56), SITE(133666), t201740, uint32_t(1)); }); }))) {
{

(void)({ const Value t201743 = ({ const Value t201741 = get(f3_92026, NM(204), SITE(133667)); ({ const Value t201742[] = {Value(function(w15242, "", 1, {}, 2))}; invoke(t201741, NM(53), SITE(133668), t201742, uint32_t(1)); }); }); set(f3_92026, NM(204), t201743, SITE(133669)); t201743; });
if (!truthy(({ const Value t201744 = get(f3_92026, NM(204), SITE(133670)); ({ const Value t201745[] = {Value(function(w15243, "", 1, {}, 2))}; invoke(t201744, NM(56), SITE(133671), t201745, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t201747 = ({ Value t201746 = get(c2_92025, NM(1228), SITE(133672)); f4492(t201746, c2_92025, f3_92026, G.sheet4_3990, H6_92024); }); set(f3_92026, NM(1521), t201747, SITE(133673)); t201747; });
}
}
for (Walk t201748(get(f3_92026, NM(204), SITE(133674))); t201748.next();) { Value s2_92033 = t201748.now();
for (Walk t201749(listed({s2_92033, get(s2_92033, NM(279), SITE(133675)), get(s2_92033, NM(1230), SITE(133676))})); t201749.next();) { Value q2_92034 = t201749.now();
if (truthy(q2_92034)) {
(void)({ const Value t201750 = get(q2_92034, NM(160), SITE(133677)); set(q2_92034, NM(1841), t201750, SITE(133678)); t201750; });
}
}
}
return f3_92026;
}
// barrier 116073
Value w15251(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_7733;
}
// call 116202
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value pos_92051 = c[0]; Value phase2_92052 = c[1]; 
return (less(phase2_92052, Value(1.0), 3) ? TX(2552) : (less(pos_92051, Value(G.WIDE10_4001), 3) ? TX(363) : (less(pos_92051, Value((-G.EARLY_4002)), 3) ? TX(2551) : (less(pos_92051, Value((-1.5)), 1) ? TX(1029) : TX(1698)))));
}
// go 116207
Value w15273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t201767 = 3.4; set(self, NM(78), Value(t201767), SITE(133692)); t201767; });
(void)({ const double t201768 = 1.5; set(self, NM(143), Value(t201768), SITE(133693)); t201768; });
(void)({ const double t201769 = 0.0; set(self, NM(153), Value(t201769), SITE(133694)); t201769; });
(void)({ const Value t201770 = null; set(self, NM(832), t201770, SITE(133695)); t201770; });
(void)({ const double t201771 = 0.0; set(self, NM(132), Value(t201771), SITE(133696)); t201771; });
return undefined;
}
// japan 117893
Value w15325(const Call& c) { (void)c;     Value R5_92293 = c[0]; 
return (truthy(get(R5_92293, NM(1739), SITE(134103))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// leafy 118804
Value w15435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92876 = c[0]; Value z_92877 = c[1]; Value side8_92878 = c[2]; 
if (((equal(get(get(get(self, NM(4), SITE(135031)), NM(79), SITE(135032)), NM(50), SITE(135033)), TX(146)) || equal(get(get(get(self, NM(4), SITE(135034)), NM(79), SITE(135035)), NM(50), SITE(135036)), TX(43))) && less(({ const Value t203598 = get(self, NM(4), SITE(135037)); ({ const Value t203599[] = {X_92876, Value(function(w15436, "", 1, {}, 2))}; invoke(t203598, NM(329), SITE(135038), t203599, uint32_t(2)); }); }), Value(0.05), 1))) {
return f3974(self, X_92876, z_92877, side8_92878);
}
const Value t203602 = listOf(({ const Value t203600 = get(self, NM(4), SITE(135039)); ({ const Value t203601[] = {X_92876}; invoke(t203600, NM(444), SITE(135040), t203601, uint32_t(1)); }); })); Value a2_92879 = element(t203602, 0.0); Value b_92880 = element(t203602, 1.0); Value t_92881 = element(t203602, 2.0); Value A3_92882 = get(element(get(get(self, NM(79), SITE(135041)), NM(400), SITE(135042)), a2_92879), NM(849), SITE(135043)); Value B13_92883 = get(element(get(get(self, NM(79), SITE(135044)), NM(400), SITE(135045)), b_92880), NM(849), SITE(135046)); Value F7_92884 = (less(t_92881, Value(0.5), 0) ? ({ const Value t203603 = A3_92882; truthy(t203603) ? t203603 : B13_92883; }) : ({ const Value t203604 = B13_92883; truthy(t203604) ? t203604 : A3_92882; }));
return (truthy(F7_92884) ? ({ const Value t203605 = self; ({ const Value t203606[] = {element(F7_92884, 2.0)}; invoke(t203605, NM(586), SITE(135047), t203606, uint32_t(1)); }); }) : listed({Value(62.0), Value(86.0), Value(54.0)}));
}
// function 119424
Value w15551(const Call& c) { (void)c;   const Value X_93423 = c.fn->held_()[0];  Value i_93429 = c[0]; 
return Value((less(X_93423, Value((num(get(i_93429, NM(78), SITE(136115))) - 9.0)), 1) && less(X_93423, add(get(i_93429, NM(76), SITE(136116)), Value(9.0)), 0)));
}
// signal 119439
Value w15553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_93435 = c[0]; Value i_93436 = c[1]; Value at18_93437 = c[2]; Value out10_93438 = c[3]; 
Value p_93439 = ({ const Value t204796 = self; ({ const Value t204797[] = {Value((num(get(i_93436, NM(78), SITE(136119))) - 1.0)), out10_93438}; invoke(t204796, NM(194), SITE(136120), t204797, uint32_t(2)); }); });
for (Walk t204798(listed({listed({add(({ Value t204800 = get(p_93439, NM(1765), SITE(136121)); add(t204800, Value(G.KERB_1435)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t204801 = (-num(get(p_93439, NM(1764), SITE(136122)))); (t204801 - G.KERB_1435); }) - 0.07)), Value((-1.0))})})); t204798.next();) { const Value t204799 = listOf(t204798.now()); Value o_93440 = element(t204799, 0.0); Value dir_93441 = element(t204799, 1.0);
{
(void)({ const Value t204802 = self; ({ const Value t204803[] = {L5_93435, p_93439, at18_93437, o_93440, Value(0.14), Value(5.4), Value(0.14), G.DARK12_4138}; invoke(t204802, NM(1059), SITE(136123), t204803, uint32_t(8)); }); });
(void)({ const Value t204804 = self; ({ const Value t204805[] = {L5_93435, p_93439, at18_93437, Value((num(o_93440) - (Jsign(num(o_93440)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK12_4138, Value(5.3)}; invoke(t204804, NM(1059), SITE(136124), t204805, uint32_t(9)); }); });
(void)({ const Value t204806 = self; ({ const Value t204807[] = {L5_93435, p_93439, at18_93437, Value((num(o_93440) - (Jsign(num(o_93440)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t204806, NM(1059), SITE(136125), t204807, uint32_t(9)); }); });
if (less(dir_93441, Value(0.0), 1)) {
(void)({ const Value t204810 = ({ const Value t204809 = out10_93438; Value t204808 = get(t204809, NM(3433), SITE(136126)); if (!truthy(t204808)) { t204808 = Value(array()); set(t204809, NM(3433), t204808, SITE(136127)); } t204808; }); ({ const Value t204811[] = {made(SHAPE(2217), {i_93436, listed({({ const Value t204812[] = {p_93439, Value((num(o_93440) - 2.9)), add(get(p_93439, NM(221), SITE(136128)), Value(5.6))}; call(at18_93437, undefined, t204812, uint32_t(3)); }), ({ const Value t204813[] = {p_93439, Value((num(o_93440) - 2.9)), add(get(p_93439, NM(221), SITE(136129)), Value(5.27))}; call(at18_93437, undefined, t204813, uint32_t(3)); }), ({ const Value t204814[] = {p_93439, Value((num(o_93440) - 2.9)), add(get(p_93439, NM(221), SITE(136130)), Value(4.94))}; call(at18_93437, undefined, t204814, uint32_t(3)); })})})}; invoke(t204810, NM(2), SITE(136131), t204811, uint32_t(1)); }); });
}
}
}
return undefined;
}
// P15 119530
Value w15577(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_93538 = c.fn->held_()[0]; const Value X_93536 = c.fn->held_()[1]; const Value out10_93452 = c.fn->held_()[2]; const Value at18_93451 = c.fn->held_()[3]; const Value side8_93471 = c.fn->held_()[4];  Value o_93542 = c[0]; Value d_93543 = c[1]; 
double w_93544 = (num(d_93543) * (1.35 + (1.6 * (1.0 - num(({ const Value t205007[] = {o_93542, e_93538, add(e_93538, Value(5.0))}; call(G.ease_263, undefined, t205007, uint32_t(3)); })))))); Value c2_93545 = ({ const Value t205008 = self; ({ const Value t205009[] = {add(X_93536, Value(w_93544)), out10_93452}; invoke(t205008, NM(194), SITE(136294), t205009, uint32_t(2)); }); });
return ({ const Value t205010[] = {c2_93545, Value((num(side8_93471) * num(o_93542))), add((less(o_93542, add(e_93538, Value(0.7)), 0) ? get(c2_93545, NM(221), SITE(136295)) : ({ const Value t205011 = self; ({ const Value t205012[] = {c2_93545, side8_93471, o_93542, add(X_93536, Value(w_93544))}; invoke(t205011, NM(1228), SITE(136296), t205012, uint32_t(4)); }); })), Value(0.06))}; call(at18_93451, undefined, t205010, uint32_t(3)); });
}
// function 119613
Value w15593(const Call& c) { (void)c;     Value q2_93654 = c[0]; 
return ({ const Value t205169 = get(q2_93654, NM(1071), SITE(136440)); truthy(t205169) ? t205169 : Value(0.0); });
}
// constructor 120592
Value w15706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ask2_94485 = c[0]; 
(void)({ const Value t206957 = ask2_94485; set(self, NM(556), t206957, SITE(138448)); t206957; });
(void)({ const Value t206958 = listed({null, null}); set(self, NM(164), t206958, SITE(138449)); t206958; });
(void)({ const double t206959 = 1.0; set(self, NM(153), Value(t206959), SITE(138450)); t206959; });
(void)({ const double t206960 = 0.0; set(self, NM(1198), Value(t206960), SITE(138451)); t206960; });
(void)({ const double t206961 = 0.0; set(self, NM(146), Value(t206961), SITE(138452)); t206961; });
(void)({ const double t206962 = 14.0; set(self, NM(520), Value(t206962), SITE(138453)); t206962; });
(void)({ const bool t206963 = true; set(self, NM(1354), Value(t206963), SITE(138454)); t206963; });
return self;
}
// function 120695
Value w15715(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value F7_94516 = c.fn->held_()[0]; const Value q2_94514 = c.fn->held_()[1]; const bool first4_94515 = truthy(c.fn->held_()[2]); const double S37_94517 = num(c.fn->held_()[3]);  Value n3_94519 = c[0]; Value i_94520 = c[1]; 
Value t_94521 = ({ const Value t207077 = get(self, NM(1397), SITE(138582)); ({ const Value t207078[] = {get(n3_94519, NM(153), SITE(138583))}; invoke(t207077, NM(197), SITE(138584), t207078, uint32_t(1)); }); });
if (!truthy(t_94521)) {
return undefined;
}
Value e_94522 = ({ const Value t207079 = F7_94516; ({ const Value t207080[] = {get(n3_94519, NM(50), SITE(138585))}; invoke(t207079, NM(197), SITE(138586), t207080, uint32_t(1)); }); });
if (!truthy(e_94522)) {
(void)({ const Value t207081 = F7_94516; ({ const Value t207082[] = {get(n3_94519, NM(50), SITE(138587)), (e_94522 = made(SHAPE(2248), {({ Value t207083 = get(q2_94514, NM(126), SITE(138588)); add(t207083, get(n3_94519, NM(1279), SITE(138589))); }), get(n3_94519, NM(139), SITE(138590)), get(q2_94514, NM(78), SITE(138591)), t_94521, null, get(n3_94519, NM(153), SITE(138592)), Value(0.0), null, Value(0.0), Value(0.0), (first4_94515 ? get(n3_94519, NM(301), SITE(138593)) : Value(0.0)), get(n3_94519, NM(254), SITE(138594)), ({ const Value t207084[] = {get(n3_94519, NM(254), SITE(138595))}; call(G.lifeOf_4164, undefined, t207084, uint32_t(1)); }), get(n3_94519, NM(4), SITE(138596)), get(n3_94519, NM(203), SITE(138597)), get(n3_94519, NM(1261), SITE(138598)), Value(0.0), Value(0.0)}))}; invoke(t207081, NM(200), SITE(138599), t207082, uint32_t(2)); }); });
} else {
{
(void)({ const Value t207085 = self; ({ const Value t207086[] = {e_94522, Value(({ Value t207087 = get(self, NM(54), SITE(138600)); (num(t207087) - num(get(e_94522, NM(78), SITE(138601)))); })), Value(0.0), get(self, NM(111), SITE(138602))}; invoke(t207085, NM(2684), SITE(138603), t207086, uint32_t(4)); }); });
double Z6_94523 = Jmax(600.0, ({ Value t207089 = get(n3_94519, NM(139), SITE(138604)); (num(t207089) - ({ Value t207088 = get(e_94522, NM(78), SITE(138605)); (num(t207088) - num(get(q2_94514, NM(78), SITE(138606)))); })); })); Value A3_94524 = ({ Value t207094 = get(self, NM(111), SITE(138607)); add(t207094, Value((({ Value t207093 = ({ const Value t207090[] = {Value(({ Value t207092 = ({ Value t207091 = get(q2_94514, NM(126), SITE(138608)); add(t207091, get(n3_94519, NM(1279), SITE(138609))); }); (num(t207092) - num(get(self, NM(111), SITE(138610)))); }))}; call(G.wrap_4158, undefined, t207090, uint32_t(1)); }); (num(t207093) * num(get(n3_94519, NM(139), SITE(138611)))); }) / Z6_94523))); });
(void)({ Value t207097 = e_94522; ({ const Value t207096 = ({ const Value t207095[] = {Value((num(A3_94524) - num(get(e_94522, NM(1497), SITE(138612)))))}; call(G.wrap_4158, undefined, t207095, uint32_t(1)); }); set(t207097, NM(1096), t207096, SITE(138613)); t207096; }); });
(void)({ Value t207099 = e_94522; ({ const double t207098 = (Z6_94523 - num(get(e_94522, NM(139), SITE(138614)))); set(t207099, NM(694), Value(t207098), SITE(138615)); t207098; }); });
if (!equal(t_94521, ({ const Value t207101 = ({ const Value t207100 = get(e_94522, NM(3469), SITE(138616)); truthy(t207100) ? t207100 : get(e_94522, NM(2004), SITE(138617)); }); truthy(t207101) ? t207101 : get(e_94522, NM(153), SITE(138618)); }))) {
{
if (truthy(({ const Value t207103 = get(e_94522, NM(2004), SITE(138619)); !truthy(t207103) ? t207103 : ({ const Value t207102[] = {n3_94519}; call(G.great2_4163, undefined, t207102, uint32_t(1)); }); }))) {
{
(void)({ const Value t207104 = t_94521; set(e_94522, NM(3469), t207104, SITE(138620)); t207104; });
(void)({ Value t207106 = e_94522; ({ const Value t207105 = get(n3_94519, NM(153), SITE(138621)); set(t207106, NM(3470), t207105, SITE(138622)); t207105; }); });
}
} else {
{
if (truthy(get(e_94522, NM(2004), SITE(138623)))) {
{
(void)({ Value t207108 = e_94522; ({ const Value t207107 = get(e_94522, NM(2004), SITE(138624)); set(t207108, NM(153), t207107, SITE(138625)); t207107; }); });
(void)({ Value t207110 = e_94522; ({ const Value t207109 = get(e_94522, NM(2383), SITE(138626)); set(t207110, NM(141), t207109, SITE(138627)); t207109; }); });
}
}
(void)({ const Value t207111 = t_94521; set(e_94522, NM(2004), t207111, SITE(138628)); t207111; });
(void)({ Value t207113 = e_94522; ({ const Value t207112 = get(n3_94519, NM(153), SITE(138629)); set(t207113, NM(2383), t207112, SITE(138630)); t207112; }); });
(void)({ const double t207114 = 0.0; set(e_94522, NM(265), Value(t207114), SITE(138631)); t207114; });
}
}
}
}
}
}
(void)({ const Value t207115 = i_94520; set(e_94522, NM(146), t207115, SITE(138632)); t207115; });
(void)({ Value t207117 = e_94522; ({ const Value t207116 = get(n3_94519, NM(301), SITE(138633)); set(t207117, NM(132), t207116, SITE(138634)); t207116; }); });
(void)({ Value t207122 = e_94522; ({ const Value t207121 = ({ Value t207120 = get(n3_94519, NM(254), SITE(138635)); add(t207120, Value(({ double t207119 = ({ Value t207118 = get(e_94522, NM(78), SITE(138636)); (num(t207118) - num(get(q2_94514, NM(78), SITE(138637)))); }); (t207119 / num(get(n3_94519, NM(189), SITE(138638)))); }))); }); set(t207122, NM(254), t207121, SITE(138639)); t207121; }); });
(void)({ Value t207124 = e_94522; ({ const Value t207123 = get(n3_94519, NM(189), SITE(138640)); set(t207124, NM(189), t207123, SITE(138641)); t207123; }); });
(void)({ Value t207126 = e_94522; ({ const Value t207125 = get(n3_94519, NM(4), SITE(138642)); set(t207126, NM(3471), t207125, SITE(138643)); t207125; }); });
(void)({ Value t207128 = e_94522; ({ const Value t207127 = get(n3_94519, NM(203), SITE(138644)); set(t207128, NM(3141), t207127, SITE(138645)); t207127; }); });
(void)({ Value t207130 = e_94522; ({ const Value t207129 = get(n3_94519, NM(1261), SITE(138646)); set(t207130, NM(3472), t207129, SITE(138647)); t207129; }); });
(void)({ Value t207132 = e_94522; ({ const Value t207131 = get(n3_94519, NM(1236), SITE(138648)); set(t207132, NM(1236), t207131, SITE(138649)); t207131; }); });
(void)({ Value t207134 = e_94522; ({ const Value t207133 = get(n3_94519, NM(57), SITE(138650)); set(t207134, NM(57), t207133, SITE(138651)); t207133; }); });
if (truthy(({ const Value t207135[] = {n3_94519}; call(G.great2_4163, undefined, t207135, uint32_t(1)); }))) {
{
if (((!truthy(get(q2_94514, NM(128), SITE(138652))) && less(get(e_94522, NM(143), SITE(138653)), Value(0.01), 0)) && (less(get(e_94522, NM(1044), SITE(138654)), Value(0.02), 0) || ({ double t207142 = ({ double t207140 = std::fabs(num(({ const Value t207136[] = {Value(({ Value t207138 = get(e_94522, NM(1497), SITE(138655)); (num(t207138) - num(({ const Value t207137 = get(self, NM(122), SITE(138656)); !t207137.none() ? t207137 : get(q2_94514, NM(126), SITE(138657)); }))); }))}; call(G.wrap_4158, undefined, t207136, uint32_t(1)); }))); (t207140 - (({ Value t207139 = get(e_94522, NM(4), SITE(138658)); (num(t207139) / num(get(e_94522, NM(139), SITE(138659)))); }) / 2.0)); }); less(Value(t207142), add(({ const Value t207141 = get(self, NM(371), SITE(138660)); truthy(t207141) ? t207141 : Value(0.5); }), Value(0.04)), 1); })))) {
(void)({ Value t207144 = e_94522; ({ const Value t207143 = get(n3_94519, NM(301), SITE(138661)); set(t207144, NM(143), t207143, SITE(138662)); t207143; }); });
}
(void)({ Value t207147 = e_94522; ({ const double t207146 = Jmax(0.004, (std::fabs(({ Value t207145 = get(n3_94519, NM(301), SITE(138663)); (num(t207145) - num(get(e_94522, NM(143), SITE(138664)))); })) / S37_94517)); set(t207147, NM(441), Value(t207146), SITE(138665)); t207146; }); });
(void)({ Value t207149 = e_94522; ({ const double t207148 = (truthy(get(q2_94514, NM(128), SITE(138666))) ? 1.0 : 10.0); set(t207149, NM(1964), Value(t207148), SITE(138667)); t207148; }); });
}
}
return undefined;
}
// line4 121338
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value l_94774 = c[0]; Value x_94775 = c[1]; 
if (less(x_94775, element(element(l_94774, 0.0), 0.0), 2)) {
return element(element(l_94774, 0.0), 1.0);
}
{ double i_94776 = 1.0;
for (; ({ double t207755 = i_94776; less(Value(t207755), lengthOf(l_94774, SITE(139172)), 0); }); (i_94776 = (i_94776 + 1.0))) {
if (less(x_94775, element(element(l_94774, i_94776), 0.0), 2)) {
return ({ const Value t207756[] = {element(element(l_94774, (i_94776 - 1.0)), 1.0), element(element(l_94774, i_94776), 1.0), Value(({ double t207758 = (num(x_94775) - num(element(element(l_94774, (i_94776 - 1.0)), 0.0))); (t207758 / Jmax(0.000001, ({ Value t207757 = element(element(l_94774, i_94776), 0.0); (num(t207757) - num(element(element(l_94774, (i_94776 - 1.0)), 0.0))); }))); }))}; call(G.mix3_261, undefined, t207756, uint32_t(3)); });
}
} }
return element(({ const Value t207759 = l_94774; ({ const Value t207760[] = {Value((-1.0))}; invoke(t207759, NM(54), SITE(139173), t207760, uint32_t(1)); }); }), 1.0);
}
// back 124530
Value w15973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95400 = c[0]; 
(void)({ const Value t210039 = P15_95400; ({ const Value t210040[] = {({ const Value t210041[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx3_4223, undefined, t210041, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t210039, NM(202), SITE(139841), t210040, uint32_t(2)); }); });
(void)({ const Value t210042 = P15_95400; ({ const Value t210043[] = {({ const Value t210044[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx3_4223, undefined, t210044, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t210042, NM(202), SITE(139842), t210043, uint32_t(3)); }); });
(void)({ const Value t210045[] = {P15_95400, ({ const Value t210046[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx3_4223, undefined, t210046, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_4266, undefined, t210045, uint32_t(5)); });
(void)({ const Value t210047 = P15_95400; ({ const Value t210048[] = {({ const Value t210049[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx3_4223, undefined, t210049, uint32_t(5)); }), Value(0.8), TX(2629), Value(0.6)}; invoke(t210047, NM(204), SITE(139843), t210048, uint32_t(4)); }); });
(void)({ const Value t210050[] = {P15_95400, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_4286, undefined, t210050, uint32_t(6)); });
(void)({ const Value t210051 = P15_95400; ({ const Value t210052[] = {({ const Value t210053[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx3_4223, undefined, t210053, uint32_t(5)); }), TX(2634)}; invoke(t210051, NM(202), SITE(139844), t210052, uint32_t(2)); }); });
(void)({ const Value t210054[] = {P15_95400, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(9356), Value(false), Value(1.0), TX(2634)}; call(G.lam_7763, undefined, t210054, uint32_t(6)); });
(void)({ const Value t210055 = P15_95400; ({ const Value t210056[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t210055, NM(670), SITE(139845), t210056, uint32_t(4)); }); });
(void)({ const Value t210057 = P15_95400; ({ const Value t210058[] = {({ const Value t210059[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx3_4223, undefined, t210059, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t210057, NM(202), SITE(139846), t210058, uint32_t(2)); }); });
(void)({ const Value t210060[] = {P15_95400, Value(38.0), Value(58.0), TX(2634), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_7766, undefined, t210060, uint32_t(7)); });
(void)({ const Value t210061 = P15_95400; ({ const Value t210062[] = {({ const Value t210063[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx3_4223, undefined, t210063, uint32_t(5)); }), TX(46)}; invoke(t210061, NM(127), SITE(139847), t210062, uint32_t(2)); }); });
(void)({ const Value t210064 = P15_95400; ({ const Value t210065[] = {TX(377), ({ const Value t210066[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx3_4223, undefined, t210066, uint32_t(5)); })}; invoke(t210064, NM(287), SITE(139848), t210065, uint32_t(2)); }); });
(void)({ const Value t210067[] = {P15_95400, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_4238, undefined, t210067, uint32_t(4)); });
return undefined;
}
// back 124764
Value w15994(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95430 = c[0]; 
(void)({ const Value t210303[] = {P15_95430, ({ const Value t210304[] = {G.KTRU_4297}; call(G.shell2_4228, undefined, t210304, uint32_t(1)); }), Value(function(w15995, "", 0, {P15_95430}, 2))}; call(G.inside9_4230, undefined, t210303, uint32_t(3)); });
(void)({ const Value t210305[] = {P15_95430, ({ const Value t210306[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_4225, undefined, t210306, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_4266, undefined, t210305, uint32_t(5)); });
(void)({ const Value t210307 = P15_95430; ({ const Value t210308[] = {TX(9366), Value(2.6), TX(2634), Value(1.0)}; invoke(t210307, NM(204), SITE(139913), t210308, uint32_t(4)); }); });
for (Walk t210309(listed({Value(20.0), Value(40.0)})); t210309.next();) { Value x_95432 = t210309.now();
(void)({ const Value t210310 = P15_95430; ({ const Value t210311[] = {glue({TX(264), x_95432, TX(9266), x_95432, TX(9367)}), Value(1.8), TX(2634), Value(1.0)}; invoke(t210310, NM(579), SITE(139914), t210311, uint32_t(4)); }); });
}
Value g_95431 = ({ const Value t210312[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx3_4223, undefined, t210312, uint32_t(5)); });
(void)({ const Value t210313 = P15_95430; ({ const Value t210314[] = {g_95431}; invoke(t210313, NM(202), SITE(139915), t210314, uint32_t(1)); }); });
(void)({ const Value t210315 = P15_95430; ({ const Value t210316[] = {g_95431, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_4231, Value(0.3)}), listed({Value(0.5), G.SH_4231, Value(0.06)}), listed({Value(0.92), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t210315, NM(266), SITE(139916), t210316, uint32_t(4)); }); });
(void)({ const Value t210317 = P15_95430; ({ const Value t210318[] = {g_95431, Value(0.7), TX(2629), Value(0.8)}; invoke(t210317, NM(204), SITE(139917), t210318, uint32_t(4)); }); });
for (Walk t210319(listed({Value(70.0), Value(79.0), Value(88.0)})); t210319.next();) { Value y_95433 = t210319.now();
(void)({ const Value t210320 = P15_95430; ({ const Value t210321[] = {glue({TX(9340), y_95433, TX(9341), y_95433}), Value(0.7), TX(2629), Value(0.5)}; invoke(t210320, NM(204), SITE(139918), t210321, uint32_t(4)); }); });
}
(void)({ const Value t210322 = P15_95430; ({ const Value t210323[] = {({ const Value t210324[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx3_4223, undefined, t210324, uint32_t(5)); }), TX(2634)}; invoke(t210322, NM(127), SITE(139919), t210323, uint32_t(2)); }); });
for (Walk t210325(listed({Value(30.0)})); t210325.next();) { Value x_95434 = t210325.now();
(void)({ const Value t210326 = P15_95430; ({ const Value t210327[] = {({ const Value t210328[] = {Value((num(x_95434) - 3.0)), Value(58.0), add(x_95434, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx3_4223, undefined, t210328, uint32_t(5)); }), TX(2634)}; invoke(t210326, NM(127), SITE(139920), t210327, uint32_t(2)); }); });
}
(void)({ const Value t210329 = P15_95430; ({ const Value t210330[] = {({ const Value t210331[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_4223, undefined, t210331, uint32_t(5)); }), TX(2634)}; invoke(t210329, NM(202), SITE(139921), t210330, uint32_t(2)); }); });
(void)({ const Value t210332 = P15_95430; ({ const Value t210333[] = {({ const Value t210334[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx3_4223, undefined, t210334, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t210332, NM(266), SITE(139922), t210333, uint32_t(4)); }); });
(void)({ const Value t210335[] = {P15_95430, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(9368), Value(false), Value(1.0), TX(2634)}; call(G.lam_7763, undefined, t210335, uint32_t(6)); });
(void)({ const Value t210336[] = {P15_95430, Value(47.0)}; call(G.keip_4294, undefined, t210336, uint32_t(2)); });
(void)({ const Value t210337[] = {P15_95430, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_4238, undefined, t210337, uint32_t(4)); });
return undefined;
}
// function 125256
Value w16028(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_95506 = c.fn->held_()[0]; const Value x12_95507 = c.fn->held_()[1]; const Value y02_95508 = c.fn->held_()[2]; const Value y12_95509 = c.fn->held_()[3]; const Value r_95510 = c.fn->held_()[4];  Value P15_95511 = c[0]; 
Value m3_95512 = ({ const Value t210656[] = {x02_95506, x12_95507, Value(0.74)}; call(G.I_4221, undefined, t210656, uint32_t(3)); }); Value d_95513 = ({ const Value t210657[] = {x02_95506, y02_95508, m3_95512, y12_95509, r_95510}; call(G.bx3_4223, undefined, t210657, uint32_t(5)); });
(void)({ const Value t210658 = P15_95511; ({ const Value t210659[] = {({ const Value t210660[] = {Value((num(x02_95506) - 2.0)), Value((num(y02_95508) - 2.0)), add(x12_95507, Value(2.0)), add(y12_95509, Value(2.0)), add(r_95510, Value(1.0))}; call(G.bx3_4223, undefined, t210660, uint32_t(5)); }), TX(246)}; invoke(t210658, NM(127), SITE(140012), t210659, uint32_t(2)); }); });
(void)({ Value t210663 = ({ const Value t210661[] = {x02_95506, m3_95512, Value(0.3)}; call(G.I_4221, undefined, t210661, uint32_t(3)); }); Value t210664 = ({ const Value t210662[] = {y02_95508, y12_95509, Value(0.5)}; call(G.I_4221, undefined, t210662, uint32_t(3)); }); double t210665 = ((num(y12_95509) - num(y02_95508)) * 0.32); f5033(P15_95511, d_95513, y02_95508, y12_95509, t210663, t210664, t210665, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t210666 = P15_95511; ({ const Value t210667[] = {({ const Value t210668[] = {({ const Value t210669[] = {x02_95506, m3_95512, Value(0.74)}; call(G.I_4221, undefined, t210669, uint32_t(3)); }), ({ const Value t210670[] = {y02_95508, y12_95509, Value(0.5)}; call(G.I_4221, undefined, t210670, uint32_t(3)); }), Value(((num(y12_95509) - num(y02_95508)) * 0.26))}; call(G.ov3_4224, undefined, t210668, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.8)}; invoke(t210666, NM(579), SITE(140013), t210667, uint32_t(4)); }); });
(void)({ const Value t210671 = P15_95511; ({ const Value t210672[] = {TX(1999), ({ const Value t210673[] = {add(m3_95512, Value(1.0)), y02_95508, x12_95507, y12_95509, r_95510}; call(G.bx3_4223, undefined, t210673, uint32_t(5)); })}; invoke(t210671, NM(287), SITE(140014), t210672, uint32_t(2)); }); });
return undefined;
}
// back 127378
Value w16189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95943 = c[0]; 
Value d_95944 = ({ const Value t213113[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx3_4223, undefined, t213113, uint32_t(5)); });
(void)({ const Value t213114 = P15_95943; ({ const Value t213115[] = {d_95944, Value(0.7), TX(2629), Value(0.8)}; invoke(t213114, NM(204), SITE(140854), t213115, uint32_t(4)); }); });
(void)({ const Value t213116 = P15_95943; ({ const Value t213117[] = {({ const Value t213118[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx3_4223, undefined, t213118, uint32_t(5)); }), TX(2634)}; invoke(t213116, NM(202), SITE(140855), t213117, uint32_t(2)); }); });
(void)({ const Value t213119[] = {P15_95943, TX(47), ({ const Value t213120[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx3_4223, undefined, t213120, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213119, uint32_t(3)); });
(void)({ const Value t213121[] = {P15_95943, TX(1999), ({ const Value t213122[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx3_4223, undefined, t213122, uint32_t(5)); })}; call(G.strip2_4342, undefined, t213121, uint32_t(3)); });
return undefined;
}
// function 127658
Value w16216(const Call& c) { (void)c;     Value q2_95994 = c[0]; 
Value hard_95995 = ({ const Value t213384 = q2_95994; ({ const Value t213385[] = {TX(347)}; invoke(t213384, NM(655), SITE(140932), t213385, uint32_t(1)); }); }); const Value t213392 = listOf(({ const Value t213390 = ({ const Value t213388 = ({ const Value t213386 = q2_95994; ({ const Value t213387[] = {TX(347), TX(2)}; invoke(t213386, NM(1642), SITE(140933), t213387, uint32_t(2)); }); }); ({ const Value t213389[] = {TX(1)}; invoke(t213388, NM(20), SITE(140934), t213389, uint32_t(1)); }); }); ({ const Value t213391[] = {global(NM(640), SITE(140935))}; invoke(t213390, NM(16), SITE(140936), t213391, uint32_t(1)); }); })); Value x_95996 = element(t213392, 0.0); Value y_95997 = element(t213392, 1.0);
return made(SHAPE(2276), {x_95996, y_95997, hard_95995});
}
// R 129833
Value w16292(const Call& c) { (void)c;     Value n3_96547 = c[0]; 
return Value((Jround((num(n3_96547) * 100.0)) / 100.0));
}
// at18 129839
Value f16296(Value i_96560, Value shut3_96554, Value a2_96553, Value n3_96555) { 
return (truthy(shut3_96554) ? element(a2_96553, Jmod(num(add(i_96560, n3_96555)), num(n3_96555))) : element(a2_96553, Jmax(0.0, Jmin((num(n3_96555) - 1.0), num(i_96560)))));
}
// rear 130551
Value w16346(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96846 = c[0]; 
(void)({ const Value t219224 = P15_96846; ({ const Value t219225[] = {({ const Value t219226[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box7_4384, undefined, t219226, uint32_t(4)); }), TX(246)}; invoke(t219224, NM(202), SITE(142937), t219225, uint32_t(2)); }); });
(void)({ const Value t219227 = P15_96846; ({ const Value t219228[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t219227, NM(754), SITE(142938), t219228, uint32_t(3)); }); });
(void)({ const Value t219229 = P15_96846; ({ const Value t219230[] = {({ const Value t219231[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box7_4384, undefined, t219231, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t219229, NM(266), SITE(142939), t219230, uint32_t(4)); }); });
(void)({ const Value t219232 = P15_96846; ({ const Value t219233[] = {({ const Value t219234[] = {G.E56r_4412}; call(G.half2_4379, undefined, t219234, uint32_t(1)); }), TX(2634)}; invoke(t219232, NM(202), SITE(142940), t219233, uint32_t(2)); }); });
(void)({ const Value t219235 = P15_96846; ({ const Value t219236[] = {({ const Value t219237[] = {TX(10660)}; call(G.half2_4379, undefined, t219237, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t219235, NM(266), SITE(142941), t219236, uint32_t(4)); }); });
(void)({ const Value t219238 = P15_96846; ({ const Value t219239[] = {({ const Value t219240[] = {TX(10661)}; call(G.arch2_4380, undefined, t219240, uint32_t(1)); }), Value(0.5), TX(2656), Value(0.5)}; invoke(t219238, NM(204), SITE(142942), t219239, uint32_t(4)); }); });
(void)({ const Value t219241 = P15_96846; ({ const Value t219242[] = {({ const Value t219243[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box7_4384, undefined, t219243, uint32_t(5)); }), TX(246)}; invoke(t219241, NM(202), SITE(142943), t219242, uint32_t(2)); }); });
(void)({ const Value t219244 = P15_96846; ({ const Value t219245[] = {({ const Value t219246[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box7_4384, undefined, t219246, uint32_t(5)); }), TX(246)}; invoke(t219244, NM(202), SITE(142944), t219245, uint32_t(2)); }); });
(void)({ const Value t219247 = P15_96846; ({ const Value t219248[] = {({ const Value t219249[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box7_4384, undefined, t219249, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t219247, NM(266), SITE(142945), t219248, uint32_t(4)); }); });
(void)({ const Value t219250 = P15_96846; ({ const Value t219251[] = {({ const Value t219252[] = {TX(10662)}; call(G.shut_4381, undefined, t219252, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t219250, NM(1923), SITE(142946), t219251, uint32_t(4)); }); });
(void)({ const Value t219253 = P15_96846; ({ const Value t219254[] = {({ const Value t219255[] = {TX(10663)}; call(G.run4_4382, undefined, t219255, uint32_t(1)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t219253, NM(579), SITE(142947), t219254, uint32_t(4)); }); });
(void)({ const Value t219256 = P15_96846; ({ const Value t219257[] = {({ const Value t219258[] = {TX(10664)}; call(G.half2_4379, undefined, t219258, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t219256, NM(266), SITE(142948), t219257, uint32_t(4)); }); });
Value b_96847 = ({ const Value t219259[] = {TX(10665)}; call(G.half2_4379, undefined, t219259, uint32_t(1)); });
(void)({ const Value t219260 = P15_96846; ({ const Value t219261[] = {b_96847}; invoke(t219260, NM(202), SITE(142949), t219261, uint32_t(1)); }); });
(void)({ const Value t219262 = P15_96846; ({ const Value t219263[] = {b_96847, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.2), TX(1913), Value(0.4)}), listed({Value(0.42), TX(1913), Value(0.05)}), listed({Value(0.6), TX(293), Value(0.0)}), listed({Value(0.82), TX(293), Value(0.1)}), listed({Value(0.9), TX(293), Value(0.42)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t219262, NM(266), SITE(142950), t219263, uint32_t(4)); }); });
(void)({ const Value t219264 = P15_96846; ({ const Value t219265[] = {b_96847, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1913), Value(0.65)}), listed({Value(0.08), TX(1913), Value(0.25)}), listed({Value(0.2), TX(1913), Value(0.0)}), listed({Value(0.8), TX(1913), Value(0.0)}), listed({Value(0.92), TX(1913), Value(0.25)}), listed({Value(1.0), TX(1913), Value(0.65)})})}; invoke(t219264, NM(1922), SITE(142951), t219265, uint32_t(4)); }); });
(void)({ const Value t219266 = P15_96846; ({ const Value t219267[] = {({ const Value t219268[] = {TX(10666)}; call(G.half2_4379, undefined, t219268, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(371), Value(0.34)}), listed({Value(0.75), TX(371), Value(0.12)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t219266, NM(266), SITE(142952), t219267, uint32_t(4)); }); });
(void)({ const Value t219269 = P15_96846; ({ const Value t219270[] = {({ const Value t219271[] = {TX(10667)}; call(G.arch2_4380, undefined, t219271, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.28)}; invoke(t219269, NM(204), SITE(142953), t219270, uint32_t(4)); }); });
(void)({ const Value t219272 = P15_96846; ({ const Value t219273[] = {({ const Value t219274[] = {TX(10668)}; call(G.run4_4382, undefined, t219274, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t219272, NM(579), SITE(142954), t219273, uint32_t(4)); }); });
(void)({ const Value t219275 = P15_96846; ({ const Value t219276[] = {({ const Value t219277[] = {TX(10669)}; call(G.run4_4382, undefined, t219277, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t219275, NM(579), SITE(142955), t219276, uint32_t(4)); }); });
(void)({ const Value t219278 = P15_96846; ({ const Value t219279[] = {({ const Value t219280[] = {TX(10670)}; call(G.half2_4379, undefined, t219280, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(293), Value(0.05)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t219278, NM(266), SITE(142956), t219279, uint32_t(4)); }); });
(void)({ const Value t219281 = P15_96846; ({ const Value t219282[] = {({ const Value t219283[] = {TX(10671)}; call(G.arch2_4380, undefined, t219283, uint32_t(1)); }), Value(0.6), TX(2629), Value(0.85)}; invoke(t219281, NM(204), SITE(142957), t219282, uint32_t(4)); }); });
(void)({ const Value t219284 = P15_96846; ({ const Value t219285[] = {({ const Value t219286[] = {TX(10672)}; call(G.arch2_4380, undefined, t219286, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.4)}; invoke(t219284, NM(204), SITE(142958), t219285, uint32_t(4)); }); });
(void)({ const Value t219287 = P15_96846; ({ const Value t219288[] = {({ const Value t219289[] = {TX(10673)}; call(G.arch2_4380, undefined, t219289, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.3)}; invoke(t219287, NM(204), SITE(142959), t219288, uint32_t(4)); }); });
(void)({ const Value t219290 = P15_96846; ({ const Value t219291[] = {({ const Value t219292[] = {TX(10674)}; call(G.half2_4379, undefined, t219292, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.12)})})}; invoke(t219290, NM(266), SITE(142960), t219291, uint32_t(4)); }); });
(void)({ const Value t219293 = P15_96846; ({ const Value t219294[] = {({ const Value t219295[] = {TX(10675)}; call(G.half2_4379, undefined, t219295, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1913), Value(0.12)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; invoke(t219293, NM(266), SITE(142961), t219294, uint32_t(4)); }); });
(void)({ const Value t219296 = P15_96846; ({ const Value t219297[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t219296, NM(670), SITE(142962), t219297, uint32_t(4)); }); });
(void)({ const Value t219298 = P15_96846; ({ const Value t219299[] = {({ const Value t219300[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov4_4383, undefined, t219300, uint32_t(3)); }), TX(2634)}; invoke(t219298, NM(202), SITE(142963), t219299, uint32_t(2)); }); });
(void)({ const Value t219301 = P15_96846; ({ const Value t219302[] = {({ const Value t219303[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box7_4384, undefined, t219303, uint32_t(5)); }), TX(246), Value(0.5)}; invoke(t219301, NM(202), SITE(142964), t219302, uint32_t(3)); }); });
(void)({ const Value t219304 = P15_96846; ({ const Value t219305[] = {TX(377), ({ const Value t219306[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box7_4384, undefined, t219306, uint32_t(5)); }), TX(9213)}; invoke(t219304, NM(287), SITE(142965), t219305, uint32_t(3)); }); });
Value L5_96848 = TX(10676);
(void)({ const Value t219307 = P15_96846; ({ const Value t219308[] = {({ const Value t219309[] = {TX(10677)}; call(G.shut_4381, undefined, t219309, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t219307, NM(127), SITE(142966), t219308, uint32_t(3)); }); });
(void)({ const Value t219310 = P15_96846; ({ const Value t219311[] = {TX(47), ({ const Value t219312[] = {L5_96848}; call(G.shut_4381, undefined, t219312, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t219310, NM(287), SITE(142967), t219311, uint32_t(3)); }); });
(void)({ const Value t219313 = P15_96846; ({ const Value t219314[] = {TX(1999), ({ const Value t219315[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov4_4383, undefined, t219315, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t219313, NM(287), SITE(142968), t219314, uint32_t(3)); }); });
(void)({ const Value t219316 = P15_96846; ({ const Value t219317[] = {TX(2648), ({ const Value t219318[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov4_4383, undefined, t219318, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t219316, NM(287), SITE(142969), t219317, uint32_t(3)); }); });
(void)({ const Value t219319 = P15_96846; ({ const Value t219320[] = {({ const Value t219321[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov4_4383, undefined, t219321, uint32_t(4)); }), Value(0.5), TX(246), Value(0.5)}; invoke(t219319, NM(579), SITE(142970), t219320, uint32_t(4)); }); });
(void)({ const Value t219322 = P15_96846; ({ const Value t219323[] = {({ const Value t219324[] = {L5_96848}; call(G.shut_4381, undefined, t219324, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t219322, NM(1923), SITE(142971), t219323, uint32_t(4)); }); });
(void)({ const Value t219325 = P15_96846; ({ const Value t219326[] = {({ const Value t219327[] = {TX(10678)}; call(G.shut_4381, undefined, t219327, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t219325, NM(127), SITE(142972), t219326, uint32_t(2)); }); });
(void)({ const Value t219328 = P15_96846; ({ const Value t219329[] = {({ const Value t219330[] = {TX(10679)}; call(G.shut_4381, undefined, t219330, uint32_t(1)); }), TX(246)}; invoke(t219328, NM(202), SITE(142973), t219329, uint32_t(2)); }); });
(void)({ const Value t219331 = P15_96846; ({ const Value t219332[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t219331, NM(932), SITE(142974), t219332, uint32_t(5)); }); });
(void)({ const Value t219333 = P15_96846; ({ const Value t219334[] = {({ const Value t219335[] = {TX(10680)}; call(G.run4_4382, undefined, t219335, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.75)}; invoke(t219333, NM(579), SITE(142975), t219334, uint32_t(4)); }); });
(void)({ const Value t219336 = P15_96846; ({ const Value t219337[] = {({ const Value t219338[] = {TX(10681)}; call(G.run4_4382, undefined, t219338, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t219336, NM(579), SITE(142976), t219337, uint32_t(4)); }); });
return undefined;
}
// draw 131777
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97036 = c[0]; 
(void)({ const Value t221813 = P15_97036; ({ const Value t221814[] = {TX(11156), Value(1.0), TX(378), Value(1.0)}; invoke(t221813, NM(579), SITE(143791), t221814, uint32_t(4)); }); });
(void)({ const Value t221815 = P15_97036; ({ const Value t221816[] = {({ const Value t221817[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_4383, undefined, t221817, uint32_t(4)); }), TX(378)}; invoke(t221815, NM(127), SITE(143792), t221816, uint32_t(2)); }); });
(void)({ const Value t221818 = P15_97036; ({ const Value t221819[] = {({ const Value t221820[] = {Value(46.0), Value(18.4), Value(8.0), Value(5.1)}; call(G.ov4_4383, undefined, t221820, uint32_t(4)); }), Value(13.0), Value(24.0), Value(1.0)}; invoke(t221818, NM(758), SITE(143793), t221819, uint32_t(4)); }); });
(void)({ const Value t221821 = P15_97036; ({ const Value t221822[] = {({ const Value t221823[] = {Value(46.0), Value(18.4), Value(9.0), Value(6.0)}; call(G.ov4_4383, undefined, t221823, uint32_t(4)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221821, NM(579), SITE(143794), t221822, uint32_t(4)); }); });
(void)({ const Value t221824[] = {P15_97036, ({ const Value t221825[] = {TX(11157)}; call(G.run4_4382, undefined, t221825, uint32_t(1)); }), Value(2.8), TX(378), Value(0.7)}; call(G.tube7_4405, undefined, t221824, uint32_t(5)); });
(void)({ const Value t221826[] = {P15_97036, ({ const Value t221827[] = {TX(11158)}; call(G.run4_4382, undefined, t221827, uint32_t(1)); }), Value(1.1), TX(378), Value(0.5)}; call(G.tube7_4405, undefined, t221826, uint32_t(5)); });
(void)({ const Value t221828 = P15_97036; ({ const Value t221829[] = {({ const Value t221830[] = {TX(11159)}; call(G.shut_4381, undefined, t221830, uint32_t(1)); }), TX(378)}; invoke(t221828, NM(127), SITE(143795), t221829, uint32_t(2)); }); });
(void)({ const Value t221831 = P15_97036; ({ const Value t221832[] = {({ const Value t221833[] = {TX(11159)}; call(G.shut_4381, undefined, t221833, uint32_t(1)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t221831, NM(579), SITE(143796), t221832, uint32_t(4)); }); });
(void)({ const Value t221834[] = {P15_97036, TX(11160), Value(5.4), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t221834, uint32_t(5)); });
(void)({ const Value t221835[] = {P15_97036, TX(11161), Value(5.6), TX(378), Value(0.5)}; call(G.tube7_4405, undefined, t221835, uint32_t(5)); });
return undefined;
}
// band6 132291
Value w16415(const Call& c) { (void)c;     Value P15_97161 = c[0]; Value d_97162 = c[1]; Value y02_97163 = c[2]; Value ym_97164 = c[3]; Value y12_97165 = c[4]; Value col_97166 = c[5]; Value a2_97167 = c[6]; 
return ({ const Value t222719 = P15_97161; ({ const Value t222720[] = {d_97162, y02_97163, y12_97165, listed({listed({Value(0.0), col_97166, Value(0.0)}), listed({Value(({ double t222721 = (num(ym_97164) - num(y02_97163)); (t222721 / (num(y12_97165) - num(y02_97163))); })), col_97166, a2_97167}), listed({Value(1.0), col_97166, Value(0.0)})})}; invoke(t222719, NM(266), SITE(144097), t222720, uint32_t(4)); }); });
}
// function 133422
Value w16460(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_97404 = c.fn->held_()[0];  const Value t224605 = listOf(c[0]); Value c2_97406 = element(t224605, 0.0); Value x_97407 = element(t224605, 1.0); Value i_97408 = c[1]; 
(void)({ const Value t224606 = P15_97404; ({ const Value t224607[] = {glue({TX(264), x_97407, TX(11742)}), Value(0.5), TX(2656), Value(0.7)}; invoke(t224606, NM(204), SITE(144853), t224607, uint32_t(4)); }); });
(void)({ const Value t224608 = P15_97404; ({ const Value t224609[] = {({ const Value t224610[] = {x_97407, Value(((-22.2) - (Jmod(num(i_97408), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box8_4433, undefined, t224610, uint32_t(5)); }), c2_97406}; invoke(t224608, NM(202), SITE(144854), t224609, uint32_t(2)); }); });
return undefined;
}
// el 133830
Value w16484(const Call& c) { (void)c;     Value x_97546 = c[0]; Value y_97547 = c[1]; Value a2_97548 = c[2]; Value t225277 = c[3]; if (t225277.undef()) t225277 = a2_97548; Value b_97549 = t225277; 
return glue({TX(264), Value((num(x_97546) - num(a2_97548))), TX(1), y_97547, TX(9219), a2_97548, TX(1), b_97549, TX(2718), Value((2.0 * num(a2_97548))), TX(9220), a2_97548, TX(1), b_97549, TX(2718), Value(((-2.0) * num(a2_97548))), TX(6959)});
}
// one7 133848
Value w16491(const Call& c) { (void)c;     Value P15_97574 = c[0]; Value kind3_97575 = c[1]; Value d_97576 = c[2]; Value col_97577 = c[3]; Value t225309 = c[4]; if (t225309.undef()) t225309 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_97578 = t225309; 
Value v_97579 = (equal(get(get(P15_97574, NM(143), SITE(145147)), NM(225), SITE(145148)), TX(9216)) ? Value(1.0) : ({ const Value t225313 = ({ Value t225311; t225311 = ({ const Value t225312 = get(get(P15_97574, NM(143), SITE(145145)), NM(225), SITE(145146)); if (t225312.none()) goto L225310; element(t225312, kind3_97575); }); L225310: t225311; }); truthy(t225313) ? t225313 : Value(0.0); }));
(void)({ const Value t225314 = P15_97574; ({ const Value t225315[] = {d_97576, col_97577}; invoke(t225314, NM(202), SITE(145149), t225315, uint32_t(2)); }); });
(void)({ const Value t225316 = P15_97574; ({ const Value t225317[] = {d_97576, Value(0.35), TX(246), Value(0.55)}; invoke(t225316, NM(204), SITE(145150), t225317, uint32_t(4)); }); });
if (less(v_97579, Value(0.01), 1)) {
{
(void)({ const Value t225318 = P15_97574; ({ const Value t225319[] = {d_97576, glow4_97578, v_97579}; invoke(t225318, NM(202), SITE(145151), t225319, uint32_t(3)); }); });
(void)({ const Value t225320 = P15_97574; ({ const Value t225321[] = {d_97576, TX(267), Value((0.3 * num(v_97579)))}; invoke(t225320, NM(202), SITE(145152), t225321, uint32_t(3)); }); });
}
}
return undefined;
}
// rear 135206
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97872 = c[0]; 
(void)({ const Value t227663 = P15_97872; ({ const Value t227664[] = {Value(78.0), Value(34.3), Value(27.0)}; invoke(t227663, NM(754), SITE(146051), t227664, uint32_t(3)); }); });
(void)({ const Value t227665 = P15_97872; ({ const Value t227666[] = {TX(12359), TX(246)}; invoke(t227665, NM(202), SITE(146052), t227666, uint32_t(2)); }); });
(void)({ const Value t227667[] = {P15_97872, ({ const Value t227668[] = {G.S33_4488}; call(G.hull5_4462, undefined, t227668, uint32_t(1)); }), Value(92.5), Value(116.4), made(SHAPE(2257), {Value(0.5)})}; call(G.shell3_4466, undefined, t227667, uint32_t(5)); });
(void)({ const Value t227669[] = {P15_97872, TX(12360), Value(46.0), Value(62.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.4)}), listed({Value(1.0), TX(1913), Value(0.5)})})}; call(G.side5_4470, undefined, t227669, uint32_t(5)); });
Value g_97873 = TX(12361);
(void)({ const Value t227670 = P15_97872; ({ const Value t227671[] = {g_97873, TX(246)}; invoke(t227670, NM(127), SITE(146053), t227671, uint32_t(2)); }); });
(void)({ const Value t227672 = P15_97872; ({ const Value t227673[] = {g_97873, Value(93.0), Value(110.4), listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.5), listed({Value(46.0), Value(58.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(106.0), Value(114.0)})})})}; invoke(t227672, NM(1923), SITE(146054), t227673, uint32_t(4)); }); });
(void)({ const Value t227674 = P15_97872; ({ const Value t227675[] = {g_97873, Value(0.8), TX(246), Value(1.0)}; invoke(t227674, NM(579), SITE(146055), t227675, uint32_t(4)); }); });
(void)({ const Value t227676 = P15_97872; ({ const Value t227677[] = {TX(12362), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t227676, NM(127), SITE(146056), t227677, uint32_t(2)); }); });
{ double x_97881 = 17.0;
for (; (x_97881 < 36.0); (void)(x_97881 = (x_97881 + 1.7))) {
(void)({ const Value t227679 = P15_97872; ({ const Value t227680[] = {glue({TX(264), Value(x_97881), TX(12363), Value((x_97881 - 0.3)), TX(12364)}), Value(0.4), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)}; invoke(t227679, NM(579), SITE(146057), t227680, uint32_t(4)); }); });
} }
Value d_97874 = TX(12365);
(void)({ const Value t227681 = P15_97872; ({ const Value t227682[] = {d_97874, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t227681, NM(202), SITE(146058), t227682, uint32_t(2)); }); });
(void)({ const Value t227683 = P15_97872; ({ const Value t227684[] = {d_97874, Value((-16.0)), Value(16.0), listed({listed({Value(0.0), TX(246), Value(0.75)}), listed({Value(0.22), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.5)}), listed({Value(0.4), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.55)}), listed({Value(0.56), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.4)}), listed({Value(0.8), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.8)})})}; invoke(t227683, NM(1922), SITE(146059), t227684, uint32_t(4)); }); });
(void)({ const Value t227685 = P15_97872; ({ const Value t227686[] = {d_97874, Value(92.0), Value(116.4), listed({listed({Value(0.0), TX(246), Value(0.55)}), listed({Value(0.4), TX(246), Value(0.15)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t227685, NM(266), SITE(146060), t227686, uint32_t(4)); }); });
(void)({ const Value t227687 = P15_97872; ({ const Value t227688[] = {d_97874, Value(0.45), TX(246), Value(0.9)}; invoke(t227687, NM(204), SITE(146061), t227688, uint32_t(4)); }); });
(void)({ const Value t227689 = P15_97872; ({ const Value t227690[] = {TX(12366), Value(0.8), TX(246), Value(1.0)}; invoke(t227689, NM(204), SITE(146062), t227690, uint32_t(4)); }); });
(void)({ const Value t227691 = P15_97872; ({ const Value t227692[] = {TX(12367), Value(0.8), TX(246), Value(1.0)}; invoke(t227691, NM(204), SITE(146063), t227692, uint32_t(4)); }); });
Value t_97875 = ({ const Value t227693[] = {listed({listed({Value(0.0), Value(21.0), Value(1.0)}), listed({Value(62.0), Value(21.0), Value(1.0)}), listed({Value(63.0), Value(27.0), Value(1.0)}), listed({Value(80.0), Value(28.0)}), listed({Value(88.8), Value(37.0), Value(1.0)}), listed({Value(84.0), Value(46.0)}), listed({Value(79.6), Value(54.0)}), listed({Value(79.4), Value(64.0)}), listed({Value(80.0), Value(76.0)}), listed({Value(79.0), Value(86.0)}), listed({Value(75.0), Value(91.2)}), listed({Value(69.0), Value(92.6)}), listed({Value(62.4), Value(91.2)}), listed({Value(57.4), Value(88.6), Value(1.0)}), listed({Value(22.0), Value(89.8), Value(1.0)}), listed({Value(0.0), Value(89.8)})})}; call(G.hull5_4462, undefined, t227693, uint32_t(1)); });
(void)({ const Value t227694 = P15_97872; ({ const Value t227695[] = {t_97875, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t227694, NM(202), SITE(146064), t227695, uint32_t(2)); }); });
(void)({ const Value t227696 = P15_97872; ({ const Value t227697[] = {t_97875, Value(21.0), Value(92.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.4), TX(246), Value(0.1)}), listed({Value(0.9), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t227696, NM(266), SITE(146065), t227697, uint32_t(4)); }); });
(void)({ const Value t227698 = P15_97872; ({ const Value t227699[] = {t_97875, Value(0.5), TX(246), Value(0.9)}; invoke(t227698, NM(204), SITE(146066), t227699, uint32_t(4)); }); });
Value m3_97876 = TX(12368);
(void)({ const Value t227700 = P15_97872; ({ const Value t227701[] = {m3_97876, TX(246)}; invoke(t227700, NM(127), SITE(146067), t227701, uint32_t(2)); }); });

(void)({ const Value t227702 = P15_97872; ({ const Value t227703[] = {TX(12369), listed({Value(104.0), Value(106.0), Value(106.0)}), Value(0.8)}; invoke(t227702, NM(127), SITE(146068), t227703, uint32_t(3)); }); });
(void)({ const Value t227704 = P15_97872; ({ const Value t227705[] = {TX(12370), Value(0.8), listed({Value(44.0), Value(46.0), Value(47.0)}), Value(0.8)}; invoke(t227704, NM(579), SITE(146069), t227705, uint32_t(4)); }); });
(void)f16545(0.26, 25.0, 74.6, 67.0, 84.6, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.75, P15_97872);
(void)f16545(0.26, 31.0, 66.0, 62.2, 66.4, 3.9, 2.4, listed({Value(92.0), Value(98.0), Value(102.0)}), 0.65, P15_97872);
(void)({ const Value t227706 = P15_97872; ({ const Value t227707[] = {TX(12371), Value(1.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0)}; invoke(t227706, NM(579), SITE(146070), t227707, uint32_t(4)); }); });
(void)({ const Value t227708 = P15_97872; ({ const Value t227709[] = {TX(12372), Value(0.5), listed({Value(138.0), Value(145.0), Value(150.0)}), Value(0.8)}; invoke(t227708, NM(579), SITE(146071), t227709, uint32_t(4)); }); });
(void)({ const Value t227710 = P15_97872; ({ const Value t227711[] = {({ const Value t227712[] = {Value(30.6), Value(79.0), Value(4.8)}; call(G.el_4465, undefined, t227712, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t227710, NM(127), SITE(146072), t227711, uint32_t(2)); }); });
(void)({ const Value t227713 = P15_97872; ({ const Value t227714[] = {({ const Value t227715[] = {Value(30.6), Value(79.0), Value(4.4)}; call(G.el_4465, undefined, t227715, uint32_t(3)); }), listed({Value(188.0), Value(180.0), Value(160.0)})}; invoke(t227713, NM(127), SITE(146073), t227714, uint32_t(2)); }); });
(void)({ const Value t227716 = P15_97872; ({ const Value t227717[] = {({ const Value t227718[] = {Value(30.6), Value(79.0), Value(3.7)}; call(G.el_4465, undefined, t227718, uint32_t(3)); }), TX(246)}; invoke(t227716, NM(127), SITE(146074), t227717, uint32_t(2)); }); });
(void)({ const Value t227719 = P15_97872; ({ const Value t227720[] = {TX(12373), listed({Value(90.0), Value(84.0), Value(72.0)}), Value(0.7)}; invoke(t227719, NM(127), SITE(146075), t227720, uint32_t(3)); }); });
(void)({ const Value t227721 = P15_97872; ({ const Value t227722[] = {({ const Value t227723[] = {Value(69.4), Value(83.0), Value(8.6)}; call(G.el_4465, undefined, t227723, uint32_t(3)); }), TX(246)}; invoke(t227721, NM(127), SITE(146076), t227722, uint32_t(2)); }); });
(void)({ const Value t227724 = P15_97872; ({ const Value t227725[] = {({ const Value t227726[] = {Value(69.4), Value(83.0), Value(5.8), Value(7.8), Value(0.0), Value(359.9)}; call(G.arc_4479, undefined, t227726, uint32_t(6)); }), listed({Value(56.0), Value(30.0), Value(32.0)})}; invoke(t227724, NM(127), SITE(146077), t227725, uint32_t(2)); }); });
for (Walk t227727(listed({listed({Value(48.0), Value(132.0)}), listed({Value(142.0), Value(264.0)}), listed({Value(276.0), Value(398.0)})})); t227727.next();) { const Value t227728 = listOf(t227727.now()); Value a2_97899 = element(t227728, 0.0); Value b_97900 = element(t227728, 1.0);
(void)({ const Value t227729 = P15_97872; ({ const Value t227730[] = {TX(47), ({ const Value t227731[] = {Value(69.4), Value(83.0), Value(6.2), Value(7.5), a2_97899, b_97900}; call(G.arc_4479, undefined, t227731, uint32_t(6)); }), listed({Value(146.0), Value(26.0), Value(28.0)})}; invoke(t227729, NM(287), SITE(146078), t227730, uint32_t(3)); }); });
}
(void)({ const Value t227732 = P15_97872; ({ const Value t227733[] = {TX(1999), ({ const Value t227734[] = {Value(69.4), Value(83.0), Value(4.7), Value(5.6), Value(0.0), Value(359.9)}; call(G.arc_4479, undefined, t227734, uint32_t(6)); }), listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t227732, NM(287), SITE(146079), t227733, uint32_t(3)); }); });
(void)({ const Value t227735 = P15_97872; ({ const Value t227736[] = {TX(2648), ({ const Value t227737[] = {Value(69.4), Value(83.0), Value(4.3)}; call(G.el_4465, undefined, t227737, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(97.0)})}; invoke(t227735, NM(287), SITE(146080), t227736, uint32_t(3)); }); });
(void)({ const Value t227738 = P15_97872; ({ const Value t227739[] = {({ const Value t227740[] = {Value(69.4), Value(83.0), Value(2.4)}; call(G.el_4465, undefined, t227740, uint32_t(3)); }), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.7)}; invoke(t227738, NM(127), SITE(146081), t227739, uint32_t(3)); }); });
(void)({ const Value t227741 = P15_97872; ({ const Value t227742[] = {TX(12374), TX(267), Value(0.3)}; invoke(t227741, NM(127), SITE(146082), t227742, uint32_t(3)); }); });
(void)({ const Value t227743 = P15_97872; ({ const Value t227744[] = {({ const Value t227745[] = {Value(0.0), Value(79.4), Value(18.4)}; call(G.el_4465, undefined, t227745, uint32_t(3)); }), TX(246)}; invoke(t227743, NM(202), SITE(146083), t227744, uint32_t(2)); }); });
(void)({ const Value t227746 = P15_97872; ({ const Value t227747[] = {({ const Value t227748[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4465, undefined, t227748, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t227746, NM(202), SITE(146084), t227747, uint32_t(2)); }); });
(void)({ const Value t227749 = P15_97872; ({ const Value t227750[] = {({ const Value t227751[] = {Value(0.0), Value(79.4), Value(17.9)}; call(G.el_4465, undefined, t227751, uint32_t(3)); }), Value(61.5), Value(97.3), listed({listed({Value(0.0), listed({Value(122.0), Value(130.0), Value(135.0)}), Value(0.8)}), listed({Value(0.25), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(0.6), TX(246), Value(0.3)}), listed({Value(1.0), TX(246), Value(0.6)})})}; invoke(t227749, NM(266), SITE(146085), t227750, uint32_t(4)); }); });
(void)({ const Value t227752 = P15_97872; ({ const Value t227753[] = {({ const Value t227754[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4465, undefined, t227754, uint32_t(3)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t227752, NM(202), SITE(146086), t227753, uint32_t(2)); }); });
for (Walk t227755(listed({Value(6.4), Value(9.6), Value(12.8)})); t227755.next();) { Value r_97901 = t227755.now();
(void)({ const Value t227756 = P15_97872; ({ const Value t227757[] = {({ const Value t227758[] = {Value(0.0), Value(79.4), r_97901}; call(G.el_4465, undefined, t227758, uint32_t(3)); }), Value(0.8), listed({Value(34.0), Value(37.0), Value(40.0)}), Value(1.0)}; invoke(t227756, NM(204), SITE(146087), t227757, uint32_t(4)); }); });
}
{ double i_97902 = 0.0;
for (; (i_97902 < 8.0); (i_97902 = (i_97902 + 1.0))) {
{
double a2_97903 = ((((i_97902 * 45.0) + 14.0) * M_PI) / 180.0); double x_97904 = std::cos(a2_97903); double y_97905 = std::sin(a2_97903); double n3_97906 = 0.42;
(void)({ const Value t227760 = P15_97872; ({ const Value t227761[] = {glue({TX(264), Value(((2.0 * x_97904) - (n3_97906 * y_97905))), TX(1), Value(((79.4 + (2.0 * y_97905)) + (n3_97906 * x_97904))), TX(245), Value(((15.6 * x_97904) - (0.2 * y_97905))), TX(1), Value(((79.4 + (15.6 * y_97905)) + (0.2 * x_97904))), TX(245), Value(((15.6 * x_97904) + (0.2 * y_97905))), TX(1), Value(((79.4 + (15.6 * y_97905)) - (0.2 * x_97904))), TX(245), Value(((2.0 * x_97904) + (n3_97906 * y_97905))), TX(1), Value(((79.4 + (2.0 * y_97905)) - (n3_97906 * x_97904))), TX(266)}), listed({Value(78.0), Value(84.0), Value(89.0)})}; invoke(t227760, NM(202), SITE(146088), t227761, uint32_t(2)); }); });
}
} }
(void)({ const Value t227762 = P15_97872; ({ const Value t227763[] = {({ const Value t227764[] = {Value(0.0), Value(79.4), Value(15.7)}; call(G.el_4465, undefined, t227764, uint32_t(3)); }), Value(0.5), TX(246), Value(0.9)}; invoke(t227762, NM(204), SITE(146089), t227763, uint32_t(4)); }); });
(void)({ const Value t227765 = P15_97872; ({ const Value t227766[] = {({ const Value t227767[] = {Value(0.0), Value(79.4), Value(2.8)}; call(G.el_4465, undefined, t227767, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t227765, NM(202), SITE(146090), t227766, uint32_t(2)); }); });
(void)({ const Value t227768 = P15_97872; ({ const Value t227769[] = {({ const Value t227770[] = {Value((-0.6)), Value(80.3), Value(1.2)}; call(G.el_4465, undefined, t227770, uint32_t(3)); }), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.8)}; invoke(t227768, NM(202), SITE(146091), t227769, uint32_t(3)); }); });
(void)({ const Value t227771 = P15_97872; ({ const Value t227772[] = {({ const Value t227773[] = {Value((-0.7)), Value(95.8), Value(1.4), Value(4.0), Value(0.4)}; call(G.rr_4464, undefined, t227773, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227771, NM(202), SITE(146092), t227772, uint32_t(2)); }); });
Value c2_97878 = TX(12375);
(void)({ const Value t227774 = P15_97872; ({ const Value t227775[] = {c2_97878, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t227774, NM(202), SITE(146093), t227775, uint32_t(2)); }); });
(void)f16545(0.55, 1.4, 20.6, 35.6, 58.6, 2.9, 1.9, listed({Value(150.0), Value(152.0), Value(150.0)}), 0.75, P15_97872);
(void)({ const Value t227776 = P15_97872; ({ const Value t227777[] = {c2_97878, Value(0.6), TX(246), Value(0.9)}; invoke(t227776, NM(204), SITE(146094), t227777, uint32_t(4)); }); });
(void)({ const Value t227778 = P15_97872; ({ const Value t227779[] = {Value(0.0), Value(46.8), Value(28.0), Value(20.0)}; invoke(t227778, NM(670), SITE(146095), t227779, uint32_t(4)); }); });
Value u_97879 = TX(12376);
(void)({ const Value t227780 = P15_97872; ({ const Value t227781[] = {u_97879, TX(246)}; invoke(t227780, NM(127), SITE(146096), t227781, uint32_t(2)); }); });
(void)({ const Value t227782 = P15_97872; ({ const Value t227783[] = {TX(12377), Value(0.6), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.8)}; invoke(t227782, NM(579), SITE(146097), t227783, uint32_t(4)); }); });
(void)f16545(0.22, 27.0, 57.0, 53.0, 56.0, 3.4, 2.1, listed({Value(78.0), Value(84.0), Value(88.0)}), 0.8, P15_97872);
(void)({ const Value t227784 = P15_97872; ({ const Value t227785[] = {TX(12378), listed({Value(98.0), Value(102.0), Value(104.0)})}; invoke(t227784, NM(127), SITE(146098), t227785, uint32_t(2)); }); });
(void)({ const Value t227786 = P15_97872; ({ const Value t227787[] = {TX(12378), Value(0.3), TX(246), Value(0.8)}; invoke(t227786, NM(579), SITE(146099), t227787, uint32_t(4)); }); });
Value f3_97880 = TX(12379);
(void)({ const Value t227788 = P15_97872; ({ const Value t227789[] = {f3_97880, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t227788, NM(202), SITE(146100), t227789, uint32_t(2)); }); });
(void)({ const Value t227790 = P15_97872; ({ const Value t227791[] = {f3_97880, Value(21.0), Value(33.6), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.7)})})}; invoke(t227790, NM(266), SITE(146101), t227791, uint32_t(4)); }); });
(void)({ const Value t227792 = P15_97872; ({ const Value t227793[] = {({ const Value t227794[] = {Value((-3.0)), Value(29.6), Value(6.0), Value(1.1), Value(0.4)}; call(G.rr_4464, undefined, t227794, uint32_t(5)); }), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.6)}; invoke(t227792, NM(202), SITE(146102), t227793, uint32_t(3)); }); });
(void)({ const Value t227795 = P15_97872; ({ const Value t227796[] = {({ const Value t227797[] = {Value(65.6), Value(52.0), Value(3.5)}; call(G.el_4465, undefined, t227797, uint32_t(3)); }), TX(246)}; invoke(t227795, NM(127), SITE(146103), t227796, uint32_t(2)); }); });
(void)({ const Value t227798 = P15_97872; ({ const Value t227799[] = {({ const Value t227800[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4465, undefined, t227800, uint32_t(3)); }), TX(46)}; invoke(t227798, NM(127), SITE(146104), t227799, uint32_t(2)); }); });
(void)({ const Value t227801 = P15_97872; ({ const Value t227802[] = {({ const Value t227803[] = {Value(65.6), Value(52.0), Value(2.9)}; call(G.el_4465, undefined, t227803, uint32_t(3)); }), Value(49.0), Value(55.0), listed({listed({Value(0.0), TX(246), Value(0.25)}), listed({Value(1.0), TX(267), Value(0.22)})})}; invoke(t227801, NM(1923), SITE(146105), t227802, uint32_t(4)); }); });
for (Walk t227804(listed({Value(44.0), Value(46.0), Value(48.0), Value(57.6), Value(59.4)})); t227804.next();) { Value y_97907 = t227804.now();
(void)({ const Value t227805 = P15_97872; ({ const Value t227806[] = {glue({TX(9503), y_97907, TX(245), Value((less(y_97907, Value(50.0), 0) ? (82.6 - ((num(y_97907) - 44.0) * 0.5)) : 78.4)), TX(1), y_97907}), Value(0.35), TX(246), Value(0.8)}; invoke(t227805, NM(579), SITE(146106), t227806, uint32_t(4)); }); });
}
(void)({ const Value t227807[] = {P15_97872, TX(12380), Value(79.0), Value(92.5), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.35), TX(293), Value(0.7)}), listed({Value(0.7), TX(293), Value(0.2)}), listed({Value(1.0), TX(1913), Value(0.35)})})}; call(G.side5_4470, undefined, t227807, uint32_t(5)); });
return undefined;
}
// lens2 137233
Value w16620(const Call& c) { (void)c;     Value P15_98463 = c[0]; Value d_98464 = c[1]; Value y02_98465 = c[2]; Value y12_98466 = c[3]; 
return ({ const Value t231128 = P15_98463; ({ const Value t231129[] = {d_98464, y02_98465, y12_98466, listed({listed({Value(0.0), TX(246), Value(0.22)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t231128, NM(1923), SITE(147415), t231129, uint32_t(4)); }); });
}
// draw 139246
Value w16713(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99030 = c[0]; Value L5_99031 = c[1]; Value X_99032 = c[2]; 
const Value t235022 = listOf(({ const Value t235021[] = {P15_99030, L5_99031, X_99032, made(SHAPE(2286), {Value(0.52), Value(0.46), Value(20.0), Value(12.0), Value(6.0)})}; call(G.gap2_4553, undefined, t235021, uint32_t(4)); })); Value x_99033 = element(t235022, 0.0); Value y_99034 = element(t235022, 1.0);
(void)({ const Value t235023[] = {P15_99030, ({ const Value t235024[] = {Value((num(x_99033) * 0.74)), Value(0.0), Value((num(x_99033) * 0.3)), y_99034}; call(G.between4_4564, undefined, t235024, uint32_t(4)); }), Value(0.0), y_99034, Value(0.1)}; call(G.raise_4556, undefined, t235023, uint32_t(5)); });
(void)({ const Value t235025[] = {P15_99030, ({ const Value t235026[] = {Value((num(x_99033) * 0.74)), Value(0.0), Value((num(x_99033) * 0.3)), y_99034}; call(G.two8_4562, undefined, t235026, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4555, undefined, t235025, uint32_t(4)); });
(void)({ const Value t235027[] = {P15_99030, ({ const Value t235028[] = {Value((num(x_99033) * 1.34)), Value(0.0), Value((num(x_99033) * 1.22)), Value((num(y_99034) - 8.0)), Value(3.0)}; call(G.two8_4562, undefined, t235028, uint32_t(5)); }), Value(0.4), Value(1.4)}; call(G.fold_4555, undefined, t235027, uint32_t(4)); });
(void)({ const Value t235029[] = {P15_99030, Value((num(x_99033) * 1.62)), Value((num(x_99033) * 1.6)), Value(0.0), add(L5_99031, Value(20.0)), Value(2.6), Value(28.0), made(SHAPE(2282), {Value(3.0)})}; call(G.wing2_4551, undefined, t235029, uint32_t(8)); });
(void)({ const Value t235030 = P15_99030; ({ const Value t235031[] = {glue({TX(264), ({ const Value t235032[] = {Value((num(x_99033) * 0.3))}; call(G.N5_4549, undefined, t235032, uint32_t(1)); }), TX(1), ({ const Value t235033[] = {add(y_99034, Value(11.0))}; call(G.N5_4549, undefined, t235033, uint32_t(1)); }), TX(245), ({ const Value t235034[] = {Value((num(x_99033) * 0.92))}; call(G.N5_4549, undefined, t235034, uint32_t(1)); }), TX(1), ({ const Value t235035[] = {add(y_99034, Value(5.0))}; call(G.N5_4549, undefined, t235035, uint32_t(1)); }), TX(245), ({ const Value t235036[] = {Value((num(x_99033) * 0.86))}; call(G.N5_4549, undefined, t235036, uint32_t(1)); }), TX(1), ({ const Value t235037[] = {add(y_99034, Value(9.0))}; call(G.N5_4549, undefined, t235037, uint32_t(1)); }), TX(245), ({ const Value t235038[] = {Value((num(x_99033) * 0.34))}; call(G.N5_4549, undefined, t235038, uint32_t(1)); }), TX(1), ({ const Value t235039[] = {add(y_99034, Value(15.0))}; call(G.N5_4549, undefined, t235039, uint32_t(1)); }), TX(266)}), TX(246), Value(0.9)}; invoke(t235030, NM(127), SITE(148766), t235031, uint32_t(3)); }); });
return undefined;
}
// draw 139347
Value w16726(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99096 = c[0]; Value L5_99097 = c[1]; Value X_99098 = c[2]; 
const Value t235183 = listOf(({ const Value t235182[] = {P15_99096, L5_99097, X_99098, made(SHAPE(2286), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_4553, undefined, t235182, uint32_t(4)); })); Value x_99099 = element(t235183, 0.0); Value y_99100 = element(t235183, 1.0);
for (Walk t235184(listed({Value(0.24)})); t235184.next();) { Value s2_99101 = t235184.now();
{
(void)({ const Value t235185[] = {P15_99096, Value((num(x_99099) * num(add(s2_99101, Value(0.32))))), Value((num(x_99099) * num(add(s2_99101, Value(0.26))))), Value((num(y_99100) * 0.22)), Value((num(y_99100) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(1699), {Value(8.0)})}; call(G.swell_4550, undefined, t235185, uint32_t(8)); });
(void)({ const Value t235186[] = {P15_99096, Value((num(x_99099) * num(s2_99101))), Value((num(x_99099) * num(add(s2_99101, Value(0.02))))), Value((num(y_99100) * 0.22)), Value((num(y_99100) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(1699), {Value(8.0)})}; call(G.swell_4550, undefined, t235186, uint32_t(8)); });
if (!truthy(get(get(P15_99096, NM(143), SITE(148780)), NM(409), SITE(148781)))) {
(void)({ const Value t235187 = P15_99096; ({ const Value t235188[] = {glue({TX(264), ({ const Value t235189[] = {Value((num(x_99099) * num(s2_99101)))}; call(G.N5_4549, undefined, t235189, uint32_t(1)); }), TX(1), ({ const Value t235190[] = {Value((num(y_99100) * 0.22))}; call(G.N5_4549, undefined, t235190, uint32_t(1)); }), TX(245), ({ const Value t235191[] = {Value((num(x_99099) * num(add(s2_99101, Value(0.32)))))}; call(G.N5_4549, undefined, t235191, uint32_t(1)); }), TX(1), ({ const Value t235192[] = {Value((num(y_99100) * 0.22))}; call(G.N5_4549, undefined, t235192, uint32_t(1)); }), TX(245), ({ const Value t235193[] = {Value((num(x_99099) * num(add(s2_99101, Value(0.26)))))}; call(G.N5_4549, undefined, t235193, uint32_t(1)); }), TX(1), ({ const Value t235194[] = {Value((num(y_99100) - 10.0))}; call(G.N5_4549, undefined, t235194, uint32_t(1)); }), TX(245), ({ const Value t235195[] = {Value((num(x_99099) * num(add(s2_99101, Value(0.02)))))}; call(G.N5_4549, undefined, t235195, uint32_t(1)); }), TX(1), ({ const Value t235196[] = {Value((num(y_99100) - 10.0))}; call(G.N5_4549, undefined, t235196, uint32_t(1)); }), TX(266)}), TX(246), Value(0.16)}; invoke(t235187, NM(127), SITE(148782), t235188, uint32_t(3)); }); });
}
(void)({ const Value t235197[] = {P15_99096, glue({TX(264), ({ const Value t235198[] = {Value((num(x_99099) * num(add(s2_99101, Value(0.32)))))}; call(G.N5_4549, undefined, t235198, uint32_t(1)); }), TX(1), ({ const Value t235199[] = {Value((num(y_99100) * 0.22))}; call(G.N5_4549, undefined, t235199, uint32_t(1)); }), TX(245), ({ const Value t235200[] = {Value((num(x_99099) * num(add(s2_99101, Value(0.26)))))}; call(G.N5_4549, undefined, t235200, uint32_t(1)); }), TX(1), ({ const Value t235201[] = {Value((num(y_99100) - 10.0))}; call(G.N5_4549, undefined, t235201, uint32_t(1)); })}), Value(0.3)}; call(G.fold_4555, undefined, t235197, uint32_t(3)); });
}
}
(void)({ const Value t235202[] = {P15_99096, Value(0.0), Value(0.0), Value(0.0), add(L5_99097, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_4551, undefined, t235202, uint32_t(7)); });
if (!truthy(get(get(P15_99096, NM(143), SITE(148783)), NM(409), SITE(148784)))) {
(void)({ const Value t235203 = P15_99096; ({ const Value t235204[] = {glue({TX(13705), ({ const Value t235205[] = {add(y_99100, Value(4.0))}; call(G.N5_4549, undefined, t235205, uint32_t(1)); })}), Value(1.6), TX(267), Value(0.28)}; invoke(t235203, NM(204), SITE(148785), t235204, uint32_t(4)); }); });
}
return undefined;
}
// draw 139472
Value w16741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99180 = c[0]; Value L5_99181 = c[1]; Value X_99182 = c[2]; 
const Value t235376 = listOf(({ const Value t235375[] = {P15_99180, L5_99181, X_99182, made(SHAPE(2286), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_4553, undefined, t235375, uint32_t(4)); })); Value x_99183 = element(t235376, 0.0); Value y_99184 = element(t235376, 1.0); Value d_99185 = ({ const Value t235377[] = {Value((num(x_99183) * 0.2)), Value(0.0), Value((num(x_99183) * 0.05)), Value((num(L5_99181) * 0.72)), Value(3.0)}; call(G.between4_4564, undefined, t235377, uint32_t(5)); });
(void)({ const Value t235378[] = {P15_99180, d_99185, Value(0.0), Value((num(L5_99181) * 0.72)), Value(0.16)}; call(G.raise_4556, undefined, t235378, uint32_t(5)); });
(void)({ const Value t235379[] = {P15_99180, ({ const Value t235380[] = {Value((num(x_99183) * 0.2)), Value(0.0), Value((num(x_99183) * 0.05)), Value((num(L5_99181) * 0.72)), Value(3.0)}; call(G.two8_4562, undefined, t235380, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_4555, undefined, t235379, uint32_t(4)); });
(void)({ const Value t235381[] = {P15_99180, ({ const Value t235382[] = {Value((num(x_99183) * 0.24)), Value(0.0), Value((num(x_99183) * 0.08)), Value((num(L5_99181) * 0.72)), Value(3.0)}; call(G.two8_4562, undefined, t235382, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim13_4552, undefined, t235381, uint32_t(4)); });
(void)({ const Value t235383[] = {P15_99180, Value((num(x_99183) * 1.0)), Value((num(x_99183) * 0.92)), Value(0.0), add(L5_99181, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2282), {Value(5.0)})}; call(G.wing2_4551, undefined, t235383, uint32_t(8)); });
(void)({ const Value t235384[] = {P15_99180, Value((num(x_99183) * 0.22)), Value((num(x_99183) * 0.08)), Value(0.0), Value((num(L5_99181) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2303), {Value(3.0), Value(24.0)})}; call(G.swell_4550, undefined, t235384, uint32_t(8)); });
(void)({ const Value t235385[] = {P15_99180, ({ const Value t235386[] = {Value((num(x_99183) * 0.7)), Value((num(L5_99181) * 0.04)), Value((num(x_99183) * 0.56)), Value((num(L5_99181) * 0.7)), Value(6.0)}; call(G.two8_4562, undefined, t235386, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_4555, undefined, t235385, uint32_t(4)); });
(void)({ const Value t235387[] = {P15_99180, Value((num(x_99183) * 0.47)), Value((num(L5_99181) * 0.07)), Value((num(L5_99181) * 0.21)), Value((num(x_99183) * 0.115)), Value(9.0)}; call(G.slits_4558, undefined, t235387, uint32_t(6)); });
return undefined;
}
// bx4 139839
Value f16824(double x02_99542, double x12_99543, double y02_99544, double y12_99545, double u0_99546, double u1_99547, Value col_99548, Value s2_99531, double y_99534) { 
return ({ const Value t236052 = s2_99531; ({ const Value t236053[] = {Value(x02_99542), Value(x12_99543), Value((y_99534 + y02_99544)), Value((y_99534 + y12_99545)), Value(f16823(Value(u1_99547))), Value(f16823(Value(u0_99546))), col_99548}; invoke(t236052, NM(113), SITE(149014), t236053, uint32_t(7)); }); });
}
// warm 140547
Value w16905(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_4934;
}
// pools 141183
Value w16976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100237 = c[0]; Value K2_100238 = c[1]; Value s2_100239 = c[2]; 
Value dark5_100240 = ({ const Value t237737 = get(get(K2_100238, NM(192), SITE(150520)), NM(224), SITE(150521)); truthy(t237737) ? t237737 : Value(0.0); });
if (truthy(({ const bool t237742 = less(dark5_100240, Value(0.06), 0); t237742 ? Value(t237742) : ({ const bool t237741 = !truthy(get(A3_100237, NM(351), SITE(150522))); !t237741 ? Value(t237741) : ({ const Value t237740 = get(K2_100238, NM(155), SITE(150523)); truthy(t237740) ? t237740 : Value((!truthy(({ const Value t237738[] = {get(A3_100237, NM(4), SITE(150524)), add(s2_100239, Value(60.0))}; call(G.glowOf2_390, undefined, t237738, uint32_t(2)); })) && !truthy(({ const Value t237739[] = {get(A3_100237, NM(4), SITE(150525)), s2_100239}; call(G.glowOf2_390, undefined, t237739, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_100241 = (truthy(get(A3_100237, NM(351), SITE(150528))) ? ({ Value t237743 = get(A3_100237, NM(4), SITE(150526)); double t237744 = (num(s2_100239) - 4.0); f5118(t237743, t237744, add(s2_100239, Value(260.0))); }) : ({ Value t237745 = get(A3_100237, NM(4), SITE(150527)); double t237746 = (num(s2_100239) - 4.0); f45(t237745, t237746, add(s2_100239, Value(260.0))); }));
if (!truthy(lengthOf(l_100241, SITE(150529)))) {
return undefined;
}
const Value t237747 = self; needObject(t237747); Value gl_100242 = get(t237747, NM(339), SITE(150530)); Value g_100243 = get(gl_100242, NM(266), SITE(150531)); Value w_100244 = get(A3_100237, NM(4), SITE(150532)); const Value t237748 = A3_100237; needObject(t237748); Value T6_100245 = get(t237748, NM(1443), SITE(150533)); Value eye5_100246 = get(t237748, NM(633), SITE(150534)); Value F7_100247 = ({ const Value t237750 = self; Value t237749 = get(t237750, NM(247), SITE(150535)); if (!truthy(t237749)) { t237749 = ({ const Value t237751[] = {Value((54.0 * 96.0))}; construct(global(NM(549), SITE(150537)), t237751, uint32_t(1)); }); set(t237750, NM(247), t237749, SITE(150536)); } t237749; });
Box* n3_100248 = box(Value(0.0));

for (Walk t237752(l_100241); t237752.next();) { Value q2_100260 = t237752.now();
{
if (less(n3_100248->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t237753(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t237753.next();) { const Value t237754 = listOf(t237753.now()); Value u_100261 = element(t237754, 0.0); Value v_100262 = element(t237754, 1.0);
(void)({ Value t237757 = ({ Value t237755 = get(q2_100260, NM(114), SITE(150538)); add(t237755, Value((num(u_100261) * num(get(q2_100260, NM(158), SITE(150539)))))); }); Value t237758 = ({ Value t237756 = get(q2_100260, NM(143), SITE(150540)); add(t237756, Value((num(v_100262) * num(get(q2_100260, NM(159), SITE(150541)))))); }); Value t237759 = get(q2_100260, NM(160), SITE(150542)); f16977(t237757, t237758, u_100261, v_100262, t237759, get(q2_100260, NM(126), SITE(150543)), T6_100245, n3_100248, eye5_100246, F7_100247, w_100244, dark5_100240); });
}
}
}
Value cull_100250 = ({ const Value t237760 = g_100243; ({ const Value t237761[] = {get(g_100243, NM(3520), SITE(150544))}; invoke(t237760, NM(3521), SITE(150545), t237761, uint32_t(1)); }); });
(void)({ const Value t237762 = g_100243; ({ const Value t237763[] = {get(g_100243, NM(3520), SITE(150546))}; invoke(t237762, NM(1951), SITE(150547), t237763, uint32_t(1)); }); });
(void)({ const Value t237764 = g_100243; ({ const Value t237765[] = {Value(false)}; invoke(t237764, NM(1802), SITE(150548), t237765, uint32_t(1)); }); });
(void)({ const Value t237766 = g_100243; ({ const Value t237767[] = {get(g_100243, NM(3476), SITE(150549)), get(g_100243, NM(3522), SITE(150550))}; invoke(t237766, NM(3523), SITE(150551), t237767, uint32_t(2)); }); });
(void)({ const Value t237768 = gl_100242; ({ const Value t237769[] = {TX(13747)}; invoke(t237768, NM(797), SITE(150552), t237769, uint32_t(1)); }); });
(void)({ const Value t237770 = g_100243; ({ const Value t237771[] = {element(get(get(get(get(gl_100242, NM(254), SITE(150553)), NM(240), SITE(150554)), NM(578), SITE(150555)), NM(54), SITE(150556)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t237770, NM(1803), SITE(150557), t237771, uint32_t(4)); }); });
(void)({ const Value t237772 = gl_100242; ({ const Value t237773[] = {TX(13747), F7_100247, Value((num(n3_100248->v) * 9.0))}; invoke(t237772, NM(975), SITE(150558), t237773, uint32_t(3)); }); });
(void)({ const Value t237774 = g_100243; ({ const Value t237775[] = {Value(true)}; invoke(t237774, NM(1802), SITE(150559), t237775, uint32_t(1)); }); });
(void)({ const Value t237776 = g_100243; ({ const Value t237777[] = {get(g_100243, NM(3476), SITE(150560)), get(g_100243, NM(3477), SITE(150561))}; invoke(t237776, NM(3523), SITE(150562), t237777, uint32_t(2)); }); });
if (truthy(cull_100250)) {
(void)({ const Value t237778 = g_100243; ({ const Value t237779[] = {get(g_100243, NM(3520), SITE(150563))}; invoke(t237778, NM(1801), SITE(150564), t237779, uint32_t(1)); }); });
}
(void)({ const Value t237780 = gl_100242; ({ const Value t237781[] = {TX(2524)}; invoke(t237780, NM(797), SITE(150565), t237781, uint32_t(1)); }); });
return undefined;
}
// keyOf 142263
Value w17024(const Call& c) { Globals& G = *now_; (void)c;     Value o_100579 = c[0]; Value land2_100580 = c[1]; 
return (truthy(get(o_100579, NM(1505), SITE(151333))) ? ({ const Value t238671 = o_100579; Value t238670 = get(t238671, NM(3546), SITE(151325)); if (!truthy(t238670)) { t238670 = ({ const Value t238672 = Value(function(w17025, "", 1, {o_100579}, 2)); ({ const Value t238673[] = {({ const Value t238675 = o_100579; Value t238674 = get(t238675, NM(1185), SITE(151327)); if (!truthy(t238674)) { t238674 = ({ const Value t238676[] = {get(o_100579, NM(164), SITE(151329)), ({ const Value t238677 = get(o_100579, NM(50), SITE(151330)); truthy(t238677) ? t238677 : Value(0.0); })}; call(G.other_939, undefined, t238676, uint32_t(2)); }); set(t238675, NM(1185), t238674, SITE(151328)); } t238674; })}; call(t238672, undefined, t238673, uint32_t(1)); }); }); set(t238671, NM(3546), t238670, SITE(151326)); } t238670; }) : ({ const Value t238679 = o_100579; Value t238678 = get(t238679, NM(3546), SITE(151331)); if (!truthy(t238678)) { t238678 = ({ const Value t238680[] = {o_100579, land2_100580}; call(G.specOf_4587, undefined, t238680, uint32_t(2)); }); set(t238679, NM(3546), t238678, SITE(151332)); } t238678; }));
}
// function 144311
Value w17234(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t242095 = listOf(c[0]); Value u_101847 = element(t242095, 0.0); Value v_101848 = element(t242095, 1.0); Value c2_101849 = element(t242095, 2.0); 
return listed({Value((num(u_101847) * num(get(self, NM(78), SITE(154275))))), v_101848, c2_101849});
}
// aside5 145947
Value w17350(const Call& c) { Globals& G = *now_; (void)c;     Value i_102265 = c[0]; Value box11_102266 = c[1]; Value k_102267 = c[2]; 
Value E2_102268 = element(G.ENDS2_4567, i_102265); Value C7_102269 = ({ Value t244205; t244205 = ({ const Value t244206 = E2_102268; if (t244206.none()) goto L244204; get(t244206, NM(1560), SITE(155337)); }); L244204: t244205; });
if (truthy(({ const Value t244208 = ({ const bool t244207 = !truthy(C7_102269); t244207 ? Value(t244207) : get(E2_102268, NM(582), SITE(155338)); }); truthy(t244208) ? t244208 : Value(equal(get(C7_102269, NM(115), SITE(155339)), TX(377))); }))) {
return Value(0.0);
}
double s2_102270 = (equal(get(C7_102269, NM(115), SITE(155340)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t244209[] = {box11_102266}; call(G.upright3_4798, undefined, t244209, uint32_t(1)); }))) {
{
Value q2_102276 = element(G.SIDES3_4791, i_102265); Value f3_102277 = ({ Value t244211; t244211 = ({ const Value t244214 = ({ const Value t244213 = ({ const Value t244212 = q2_102276; if (t244212.none()) goto L244210; get(t244212, NM(363), SITE(155341)); }); if (t244213.none()) goto L244210; get(t244213, NM(209), SITE(155342)); }); if (t244214.none()) goto L244210; element(t244214, 0.0); }); L244210: t244211; });
return Value(((-s2_102270) * ({ Value t244216 = element(G.LEAN3_4800, 1.0); Jmin(num(t244216), ({ Value t244215 = element(G.LEAN3_4800, 0.0); Jmax(num(t244215), (truthy(f3_102277) ? ((((num(get(box11_102266, NM(4), SITE(155343))) / 2.0) / num(k_102267)) + 1.5) - num(f3_102277)) : 0.0)); })); })));
}
}
Value u_102271 = ({ Value t244218; t244218 = ({ const Value t244221 = ({ const Value t244220 = ({ const Value t244219 = element(G.SIDES3_4791, i_102265); if (t244219.none()) goto L244217; get(t244219, NM(218), SITE(155344)); }); if (t244220.none()) goto L244217; get(t244220, NM(209), SITE(155345)); }); if (t244221.none()) goto L244217; element(t244221, 0.0); }); L244217: t244218; }); double half6_102272 = (((num(get(box11_102266, NM(4), SITE(155346))) / 2.0) / num(k_102267)) - 0.8); const Value t244223 = listOf(({ const Value t244222[] = {i_102265, C7_102269, Value((half6_102272 * 2.0))}; call(G.core_225, undefined, t244222, uint32_t(3)); })); Value l_102273 = element(t244223, 0.0); Value r_102274 = element(t244223, 1.0); double m3_102275 = (truthy(u_102271) ? (s2_102270 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_102266, NM(4), SITE(155347))) / 2.0) / num(k_102267)) + 1.0) - num(u_102271))))) : 0.0);
return ({ const Value t244224[] = {i_102265, C7_102269, ({ const Value t244225[] = {Value(m3_102275), Value((num(r_102274) - half6_102272)), Value(({ double t244226 = (num(r_102274) - half6_102272); Jmax(t244226, num(add(l_102273, Value(half6_102272)))); }))}; call(G.clamp15_4793, undefined, t244225, uint32_t(3)); }), Value(half6_102272), Value((num(r_102274) - half6_102272)), Value(({ double t244227 = (num(r_102274) - half6_102272); Jmax(t244227, num(add(l_102273, Value(half6_102272)))); })), (truthy(u_102271) ? Value((s2_102270 * ((((num(get(box11_102266, NM(4), SITE(155348))) / 2.0) / num(k_102267)) + 1.0) - num(u_102271)))) : null), Value(s2_102270)}; call(G.whole2_4803, undefined, t244224, uint32_t(8)); });
}
// constructor 145984
Value w17355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t244244[] = {call(G.sheet6_4794, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t244244, uint32_t(1), fresh); });
(void)({ Value t244246 = get(self, NM(78), SITE(155354)); ({ const Value t244245 = Value(function(w17356, "", 0, {}, 2)); set(t244246, NM(1912), t244245, SITE(155355)); t244245; }); });
return self;
}
// function 146350
Value w17398(const Call& c) { (void)c;   const Value b_102491 = c.fn->held_()[0]; const Value t_102492 = c.fn->held_()[1];  Value v_102493 = c[0]; Value i_102494 = c[1]; 
return add(v_102493, Value(((num(element(b_102491, i_102494)) - num(v_102493)) * num(t_102492))));
}
// writes 148311
Value w17547(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103179 = c[0]; Value dt_103180 = c[1]; Value v_103181 = c[2]; Value w_103182 = c[3]; 
Value R5_103183 = get(self, NM(1939), SITE(157440)); Value g_103184 = get(self, NM(3379), SITE(157441)); Value x_103185 = ({ Value t246862 = get(self, NM(255), SITE(157442)); add(t246862, ({ const Value t246861 = get(self, NM(371), SITE(157443)); truthy(t246861) ? t246861 : Value(0.0); })); }); double m3_103186 = (num(({ Value t246863 = get(g_103184, NM(752), SITE(157444)); add(t246863, get(g_103184, NM(703), SITE(157445))); })) / 2.0); Value lock2_103187 = ({ const Value t246864 = get(t_103179, NM(1146), SITE(157446)); truthy(t246864) ? t246864 : Value(0.0); }); Value hot3_103188 = ({ const Value t246865[] = {Value(((num(({ const Value t246866 = get(t_103179, NM(2578), SITE(157447)); !t246866.none() ? t246866 : Value(60.0); })) - 28.0) / 60.0)), Value(0.25), Value(1.0)}; call(G.clamp19_4848, undefined, t246865, uint32_t(3)); }); double over24_103189 = (truthy(get(self, NM(2154), SITE(157448))) ? 0.0 : (Jmax(0.0, (std::fabs(num(w_103182)) - std::fabs(num(v_103181)))) * (((num(w_103182) * num(v_103181)) < (-0.5)) ? 0.0 : 1.0))); bool two10_103190 = equal(get(self, NM(57), SITE(157449)), TX(675)); bool foot8_103191 = less(({ const Value t246867 = get(t_103179, NM(704), SITE(157450)); truthy(t246867) ? t246867 : Value(0.0); }), Value(0.05), 1); Value tar5_103192 = ({ const Value t246868 = get(self, NM(1499), SITE(157451)); !t246868.none() ? t246868 : Value((truthy(get(self, NM(60), SITE(157452))) ? 0.0 : 1.0)); });
(void)({ const Value t246869 = R5_103183; ({ const Value t246870[] = {dt_103180}; invoke(t246869, NM(441), SITE(157453), t246870, uint32_t(1)); }); });
{ double a2_103193 = 0.0;
for (; (a2_103193 < 2.0); (a2_103193 = (a2_103193 + 1.0))) {
{
Value d_103194 = (truthy(a2_103193) ? get(g_103184, NM(387), SITE(157454)) : get(g_103184, NM(758), SITE(157455))); bool spins_103195 = (truthy(a2_103193) ? less(get(self, NM(1976), SITE(157456)), Value(0.0), 1) : !equal(get(self, NM(1976), SITE(157457)), Value(1.0))); bool held6_103196 = (foot8_103191 || (two10_103190 ? (a2_103193 == 1.0) : (a2_103193 == 0.0)));
(void)({ const Value t246872 = R5_103183; ({ const Value t246873[] = {Value(a2_103193), add(x_103185, d_103194), ({ Value t246877 = ({ const Value t246874 = get(self, NM(115), SITE(157458)); truthy(t246874) ? t246874 : Value(0.0); }); add(t246877, Value(({ Value t246876 = ({ const Value t246875 = get(self, NM(391), SITE(157459)); truthy(t246875) ? t246875 : Value(0.0); }); (num(t246876) * (num(d_103194) - m3_103186)); }))); }), (truthy(get(self, NM(2154), SITE(157463))) ? Value(0.0) : ({ const Value t246880 = ({ const Value t246878[] = {Value(Jmax(num((held6_103196 ? lock2_103187 : Value(0.0))), num(({ const Value t246879 = get(self, NM(1137), SITE(157460)); truthy(t246879) ? t246879 : Value(0.0); })))), Value((spins_103195 ? over24_103189 : 0.0)), Value(std::fabs(num(v_103181))), hot3_103188, tar5_103192}; call(G.black_4668, undefined, t246878, uint32_t(5)); }); truthy(t246880) ? t246880 : ((less(get(self, NM(3722), SITE(157462)), Value(0.0), 1) && (std::fabs(num(v_103181)) > 0.3)) ? get(self, NM(3722), SITE(157461)) : Value(0.0)); })), dt_103180}; invoke(t246872, NM(3723), SITE(157464), t246873, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 150085
Value w17649(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const double W9_104211 = num(c.fn->held_()[0]); const double H6_104212 = num(c.fn->held_()[1]); const double m3_104210 = num(c.fn->held_()[2]); const Value f3_104209 = c.fn->held_()[3]; const Value time_104207 = c.fn->held_()[4];  Value c2_104213 = c[0]; 
return ({ double t249637 = (num(({ const Value t249634 = get(get(self, NM(548), SITE(159938)), NM(302), SITE(159939)); truthy(t249634) ? t249634 : Value(0.0); })) * 0.2); f4570(c2_104213, Value((W9_104211 / 2.0)), (H6_104212 - 4.0), Value(m3_104210), f3_104209, time_104207, t249637, 0.0, ({ const Value t249636 = ({ const Value t249635 = get(get(self, NM(548), SITE(159940)), NM(188), SITE(159941)); !t249635.none() ? t249635 : get(self, NM(1072), SITE(159942)); }); !t249636.none() ? t249636 : Value(0.0); })); });
}
// body3 150609
Value f17712(Value i_104412, Value k_104413, Value year_104414, Value coat3_104415, Value id_104416) { Globals& G = *now_; 
Value A3_104417 = element(G.ART_1027, i_104412); double mid5_104418 = (num(({ Value t250258 = get(A3_104417, NM(752), SITE(160642)); add(t250258, get(A3_104417, NM(703), SITE(160643))); })) / 2.0); Value ax2_104419 = get(A3_104417, NM(597), SITE(160644));
return made(SHAPE(2444), {id_104416, k_104413, lengthOf(A3_104417, SITE(160645)), Value((equal(k_104413, TX(675)) ? 0.5 : ((equal(k_104413, TX(669)) || equal(k_104413, TX(672))) ? 2.5 : (equal(k_104413, TX(4162)) ? 1.3 : 1.8)))), get(A3_104417, NM(42), SITE(160646)), Value((num(get(({ const Value t250259 = ax2_104419; ({ const Value t250260[] = {Value((-1.0))}; invoke(t250259, NM(54), SITE(160647), t250260, uint32_t(1)); }); }), NM(7), SITE(160648))) - mid5_104418)), Value((num(get(element(ax2_104419, 0.0), NM(7), SITE(160649))) - mid5_104418)), get(({ const Value t250261 = ax2_104419; ({ const Value t250262[] = {Value((-1.0))}; invoke(t250261, NM(54), SITE(160650), t250262, uint32_t(1)); }); }), NM(158), SITE(160651)), year_104414, coat3_104415});
}
// all5 151426
Value w17788(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t251507 = G.store4_4979; ({ const Value t251508[] = {TX(2838), Value(object())}; invoke(t251507, NM(197), SITE(161863), t251508, uint32_t(2)); }); });
}
// function 151605
Value w17808(const Call& c) { (void)c;   Box* id_104785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle4_104801 = c.fn->held_()[1]; Box* x02_104786 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_104787 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_104793 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_104789 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_104788 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_104791 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_104790 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at18_104795 = c.fn->held_()[9]; Box* W9_104792 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land2_104794 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_104820 = c[0]; 
if (truthy(({ const Value t251633 = ({ const bool t251630 = !equal(id_104785->v, null); t251630 ? Value(t251630) : get(e_104820, NM(2632), SITE(162000)); }); truthy(t251633) ? t251633 : Value(!truthy(({ const Value t251631 = get(e_104820, NM(3799), SITE(162001)); ({ const Value t251632[] = {TX(14187)}; invoke(t251631, NM(3800), SITE(162002), t251632, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f17805(land2_104794);
(void)(id_104785->v = get(e_104820, NM(2531), SITE(162003)));
(void)(x02_104786->v = get(e_104820, NM(2526), SITE(162004)));
(void)(y02_104787->v = get(e_104820, NM(2527), SITE(162005)));
(void)(dx_104788->v = (vx_104789->v = (way4_104793->v = Value(0.0))));
(void)(on13_104791->v = Value(false));
(void)(last4_104790->v = get(e_104820, NM(2627), SITE(162006)));
(void)(W9_104792->v = ({ const Value t251634 = get(call(at18_104795, undefined, nullptr, uint32_t(0)), NM(3767), SITE(162007)); truthy(t251634) ? t251634 : Value(1.0); }));
return undefined;
}
// open 151646
Value w17813(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_104826 = c[0]; 
(void)({ const Value t251650 = i_104826; set(self, NM(141), t251650, SITE(162019)); t251650; });
const Value t251651 = get(self, NM(3778), SITE(162020)); needObject(t251651); Value cars6_104827 = get(t251651, NM(1503), SITE(162021)); Value best2_104828 = get(t251651, NM(2179), SITE(162022));
Value by3_104829 = ({ const Value t251652 = get(get(self, NM(3778), SITE(162023)), NM(1624), SITE(162024)); ({ const Value t251653[] = {TX(14184), TX(2835)}; invoke(t251652, NM(197), SITE(162025), t251653, uint32_t(2)); }); });
(void)({ Value t251669 = get(self, NM(75), SITE(162032)); ({ const Value t251668 = ({ Value t251667 = glue({TX(14192), ({ const Value t251656 = ({ const Value t251654 = G.SORTS_4966; ({ const Value t251655[] = {Value(function(w17814, "", 1, {by3_104829}, 2))}; invoke(t251654, NM(16), SITE(162026), t251655, uint32_t(1)); }); }); ({ const Value t251657[] = {TX(2)}; invoke(t251656, NM(17), SITE(162027), t251657, uint32_t(1)); }); }), TX(2821)}); add(t251667, ({ const Value t251665 = ({ const Value t251663 = f5223(({ const Value t251662 = ({ Value t251659; t251659 = ({ const Value t251660 = get(self, NM(3778), SITE(162028)); const Value t251661 = get(t251660, NM(75), SITE(162029)); if (t251661.none()) goto L251658; call(t251661, t251660, nullptr, uint32_t(0)); }); L251658: t251659; }); truthy(t251662) ? t251662 : cars6_104827; }), by3_104829); ({ const Value t251664[] = {Value(function(w17815, "", 1, {best2_104828, i_104826, self}, 2))}; invoke(t251663, NM(16), SITE(162030), t251664, uint32_t(1)); }); }); ({ const Value t251666[] = {TX(2)}; invoke(t251665, NM(17), SITE(162031), t251666, uint32_t(1)); }); })); }); set(t251669, NM(83), t251668, SITE(162033)); t251668; }); });
(void)({ const Value t251672 = ({ const Value t251670 = get(self, NM(75), SITE(162034)); ({ const Value t251671[] = {TX(14193)}; invoke(t251670, NM(2546), SITE(162035), t251671, uint32_t(1)); }); }); ({ const Value t251673[] = {Value(function(w17817, "", 1, {i_104826}, 2))}; invoke(t251672, NM(21), SITE(162036), t251673, uint32_t(1)); }); });
(void)({ const Value t251674 = G.U_21; ({ const Value t251675[] = {null, element(cars6_104827, i_104826)}; invoke(t251674, NM(200), SITE(162037), t251675, uint32_t(2)); }); });
(void)({ Value t251677; t251677 = ({ const Value t251680 = ({ const Value t251678 = get(self, NM(75), SITE(162038)); ({ const Value t251679[] = {TX(14194)}; invoke(t251678, NM(2542), SITE(162039), t251679, uint32_t(1)); }); }); if (t251680.none()) goto L251676; ({ const Value t251681[] = {made(SHAPE(2467), {TX(14195), TX(11)})}; invoke(t251680, NM(3806), SITE(162040), t251681, uint32_t(1)); }); }); L251676: t251677; });
Value c2_104830 = element(cars6_104827, i_104826); Value s2_104831 = get(c2_104830, NM(1230), SITE(162041)); Value t_104832 = ({ const Value t251684 = ({ const Value t251682 = get(self, NM(3778), SITE(162042)); ({ const Value t251683[] = {i_104826}; invoke(t251682, NM(3807), SITE(162043), t251683, uint32_t(1)); }); }); set(self, NM(153), t251684, SITE(162044)); t251684; }); Value b_104833 = ({ const Value t251685[] = {i_104826}; call(best2_104828, undefined, t251685, uint32_t(1)); }); bool na_104834 = equal(get(s2_104831, NM(2047), SITE(162045)), TX(1230));
Value open11_104835 = get(get(get(get(self, NM(3778), SITE(162046)), NM(3801), SITE(162047)), NM(2503), SITE(162048)), NM(2309), SITE(162049)); Value fuel2_104836 = get(get(get(get(self, NM(3778), SITE(162050)), NM(3801), SITE(162051)), NM(2503), SITE(162052)), NM(478), SITE(162053));
(void)({ Value t251752 = get(self, NM(113), SITE(162126)); ({ const Value t251751 = glue({TX(14196), ({ const Value t251688 = ({ const Value t251686 = element(G.PAINTS_923, i_104826); ({ const Value t251687[] = {Value(function(w17819, "", 2, {i_104826}, 2))}; invoke(t251686, NM(16), SITE(162054), t251687, uint32_t(1)); }); }); ({ const Value t251689[] = {TX(2)}; invoke(t251688, NM(17), SITE(162055), t251689, uint32_t(1)); }); }), TX(14197), ({ const Value t251690[] = {get(({ const Value t251691[] = {i_104826}; call(G.worn_935, undefined, t251691, uint32_t(1)); }), NM(146), SITE(162056))}; call(G.h_4987, undefined, t251690, uint32_t(1)); }), TX(14198), ({ const Value t251692[] = {({ const Value t251693[] = {c2_104830}; call(G.called_4986, undefined, t251693, uint32_t(1)); })}; call(G.h_4987, undefined, t251692, uint32_t(1)); }), TX(14199), ({ const Value t251694[] = {({ const Value t251695[] = {c2_104830}; call(G.called_4986, undefined, t251695, uint32_t(1)); })}; call(G.h_4987, undefined, t251694, uint32_t(1)); }), TX(14200), (truthy(({ const Value t251697[] = {i_104826}; call(G.own7_4985, undefined, t251697, uint32_t(1)); })) ? glue({TX(14201), ({ const Value t251696[] = {get(s2_104831, NM(65), SITE(162057))}; call(G.h_4987, undefined, t251696, uint32_t(1)); }), TX(14202)}) : TX(2)), ({ const Value t251698[] = {get(s2_104831, NM(1961), SITE(162058))}; call(G.h_4987, undefined, t251698, uint32_t(1)); }), TX(2776), (truthy(({ const Value t251699[] = {i_104826}; call(G.has7_4957, undefined, t251699, uint32_t(1)); })) ? TX(14203) : TX(2)), TX(14204), ({ const Value t251700 = G.U_21; ({ const Value t251701[] = {TX(2796), get(c2_104830, NM(1970), SITE(162059))}; invoke(t251700, NM(78), SITE(162060), t251701, uint32_t(2)); }); }), TX(14205), ({ const Value t251702 = G.U_21; ({ const Value t251703[] = {TX(2808), get(s2_104831, NM(2482), SITE(162061))}; invoke(t251702, NM(78), SITE(162062), t251703, uint32_t(2)); }); }), TX(14206), get(({ Value t251704 = G.DIST2_24; element(t251704, get(get(get(self, NM(3778), SITE(162063)), NM(3801), SITE(162064)), NM(1431), SITE(162065))); }), NM(65), SITE(162066)), TX(2828), ({ const Value t251706 = get(({ Value t251705 = get(c2_104830, NM(1431), SITE(162067)); element(t251705, get(get(get(self, NM(3778), SITE(162068)), NM(3801), SITE(162069)), NM(1431), SITE(162070))); }), NM(1989), SITE(162071)); ({ const Value t251707[] = {Value(2.0)}; invoke(t251706, NM(195), SITE(162072), t251707, uint32_t(1)); }); }), TX(14207), (truthy(b_104833) ? add(({ const Value t251708 = get(b_104833, NM(2252), SITE(162073)); ({ const Value t251709[] = {Value(2.0)}; invoke(t251708, NM(195), SITE(162074), t251709, uint32_t(1)); }); }), TX(2810)) : TX(14208)), TX(14209), (truthy(open11_104835) ? TX(2) : glue({TX(14210)})), TX(14211), (na_104834 ? TX(2) : f17818(TX(5173), (equal(get(s2_104831, NM(2047), SITE(162075)), TX(2963)) ? TX(14212) : TX(14213)), 0.6, Value(1.8), 0.01, TX(14214), open11_104835)), TX(14215), f17818(TX(4785), TX(14216), 0.0, Value(0.8), 0.05, TX(14217), open11_104835), TX(14215), f17818(TX(14218), TX(14219), 0.9, Value(1.2), 0.01, TX(14220), open11_104835), TX(14215), (!truthy(fuel2_104836) ? TX(2) : ({ Value t251715 = get(({ const Value t251710[] = {s2_104831}; call(G.tankOf_27, undefined, t251710, uint32_t(1)); }), NM(251), SITE(162076)); f17818(TX(41), TX(14221), 0.1, t251715, 0.1, glue({(!equal(({ const Value t251713 = G.U_21; ({ const Value t251714[] = {TX(5261)}; invoke(t251713, NM(65), SITE(162078), t251714, uint32_t(1)); }); }), TX(2035)) ? glue({TX(14222), (equal(({ const Value t251711 = G.U_21; ({ const Value t251712[] = {TX(2808)}; invoke(t251711, NM(65), SITE(162077), t251712, uint32_t(1)); }); }), TX(9218)) ? TX(14223) : TX(14224))}) : TX(14225)), TX(14226)}), open11_104835); })), TX(14215), f17818(TX(2300), TX(14227), 0.1, Value(0.8), 0.01, TX(14228), open11_104835), TX(14215), (truthy(get(s2_104831, NM(719), SITE(162084))) ? TX(2) : glue({TX(14229), get(f5101(({ const Value t251716 = G.TYRES_4988; ({ const Value t251717[] = {Value(function(w17820, "", 2, {}, 2))}; invoke(t251716, NM(16), SITE(162079), t251717, uint32_t(1)); }); }), MISSING), NM(22), SITE(162080)), TX(5058), ({ const Value t251720 = ({ const Value t251718 = G.TYRES_4988; ({ const Value t251719[] = {Value(function(w17821, "", 2, {t_104832, open11_104835}, 2))}; invoke(t251718, NM(16), SITE(162081), t251719, uint32_t(1)); }); }); ({ const Value t251721[] = {TX(2)}; invoke(t251720, NM(17), SITE(162082), t251721, uint32_t(1)); }); }), TX(14230), element(({ Value t251723 = G.TYRES_4988; element(t251723, ({ const Value t251722 = get(t_104832, NM(939), SITE(162083)); truthy(t251722) ? t251722 : Value(0.0); })); }), 1.0), TX(14231), f17818(TX(4800), TX(14232), 0.7, Value(1.5), 0.05, TX(14233), open11_104835)})), TX(14234), (truthy(open11_104835) ? TX(14235) : TX(2)), (truthy(({ const Value t251724 = get(self, NM(3778), SITE(162085)); invoke(t251724, NM(3808), SITE(162086), nullptr, uint32_t(0)); })) ? TX(14236) : TX(2)), TX(14237), f17818(TX(4801), TX(14238), 0.6, Value(1.8), 0.01, TX(14239), open11_104835), ({ const Value t251727 = ({ const Value t251725 = get(s2_104831, NM(1993), SITE(162087)); ({ const Value t251726[] = {Value(function(w17822, "", 2, {open11_104835}, 2))}; invoke(t251725, NM(16), SITE(162088), t251726, uint32_t(1)); }); }); ({ const Value t251728[] = {TX(2)}; invoke(t251727, NM(17), SITE(162089), t251728, uint32_t(1)); }); }), TX(14240), ({ const Value t251729 = G.U_21; ({ const Value t251730[] = {TX(2808), get(s2_104831, NM(2482), SITE(162090))}; invoke(t251729, NM(78), SITE(162091), t251730, uint32_t(2)); }); }), TX(14206), get(({ Value t251731 = G.DIST2_24; element(t251731, get(get(get(self, NM(3778), SITE(162092)), NM(3801), SITE(162093)), NM(1431), SITE(162094))); }), NM(65), SITE(162095)), TX(2828), ({ const Value t251733 = get(({ Value t251732 = get(c2_104830, NM(1431), SITE(162096)); element(t251732, get(get(get(self, NM(3778), SITE(162097)), NM(3801), SITE(162098)), NM(1431), SITE(162099))); }), NM(1989), SITE(162100)); ({ const Value t251734[] = {Value(3.0)}; invoke(t251733, NM(195), SITE(162101), t251734, uint32_t(1)); }); }), TX(14241), ({ const Value t251735 = G.U_21; ({ const Value t251736[] = {get(({ Value t251737 = get(c2_104830, NM(1431), SITE(162102)); element(t251737, get(get(get(self, NM(3778), SITE(162103)), NM(3801), SITE(162104)), NM(1431), SITE(162105))); }), NM(1990), SITE(162106))}; invoke(t251735, NM(188), SITE(162107), t251736, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(162108)), TX(14242), ({ const Value t251738 = get(self, NM(3778), SITE(162109)); invoke(t251738, NM(3809), SITE(162110), nullptr, uint32_t(0)); }), TX(2828), (truthy(b_104833) ? ({ Value t251744 = add(({ Value t251743 = add(({ const Value t251739 = get(b_104833, NM(2252), SITE(162111)); ({ const Value t251740[] = {Value(3.0)}; invoke(t251739, NM(195), SITE(162112), t251740, uint32_t(1)); }); }), TX(14241)); add(t251743, ({ const Value t251741 = G.U_21; ({ const Value t251742[] = {get(b_104833, NM(1990), SITE(162113))}; invoke(t251741, NM(188), SITE(162114), t251742, uint32_t(1)); }); })); }), TX(235)); add(t251744, get(G.U_21, NM(146), SITE(162115))); }) : TX(14208)), TX(14243), ({ const Value t251745 = G.U_21; ({ const Value t251746[] = {TX(2544), get(({ Value t251747 = get(c2_104830, NM(1431), SITE(162116)); element(t251747, get(get(get(self, NM(3778), SITE(162117)), NM(3801), SITE(162118)), NM(1431), SITE(162119))); }), NM(1991), SITE(162120))}; invoke(t251745, NM(78), SITE(162121), t251746, uint32_t(2)); }); }), TX(14244), (truthy(get(c2_104830, NM(2572), SITE(162125))) ? ({ Value t251750 = add(add(TX(14245), ({ const Value t251748 = G.U_21; ({ const Value t251749[] = {get(c2_104830, NM(2572), SITE(162122))}; invoke(t251748, NM(188), SITE(162123), t251749, uint32_t(1)); }); })), TX(235)); add(t251750, get(G.U_21, NM(146), SITE(162124))); }) : TX(241)), TX(14246), f5218(i_104826)}); set(t251752, NM(83), t251751, SITE(162127)); t251751; }); });
(void)({ const Value t251753 = self; invoke(t251753, NM(115), SITE(162128), nullptr, uint32_t(0)); });
{
Value t2_104858 = ({ const Value t251754 = get(self, NM(113), SITE(162129)); ({ const Value t251755[] = {TX(14187)}; invoke(t251754, NM(2542), SITE(162130), t251755, uint32_t(1)); }); });
Box* was_104859 = box(({ Value t251756 = add(get(t2_104858, NM(3767), SITE(162131)), TX(2592)); add(t251756, get(t2_104858, NM(3810), SITE(162132))); }));
(void)({ Value t251758; t251758 = ({ const Value t251759 = get(self, NM(633), SITE(162133)); if (t251759.none()) goto L251757; invoke(t251759, NM(3811), SITE(162134), nullptr, uint32_t(0)); }); L251757: t251758; });
(void)({ const Value t251761 = ({ const Value t251760[] = {Value(function(w17823, "", 0, {t2_104858, Value(reinterpret_cast<uint64_t>(was_104859), 0), self}, 2))}; construct(global(NM(2639), SITE(162135)), t251760, uint32_t(1)); }); set(self, NM(633), t251761, SITE(162136)); t251761; });
(void)({ const Value t251762 = get(self, NM(633), SITE(162137)); ({ const Value t251763[] = {t2_104858}; invoke(t251762, NM(2640), SITE(162138), t251763, uint32_t(1)); }); });
}
(void)({ const Value t251767 = ({ const Value t251764[] = {({ const Value t251765 = get(self, NM(113), SITE(162139)); ({ const Value t251766[] = {TX(14247)}; invoke(t251765, NM(2542), SITE(162140), t251766, uint32_t(1)); }); })}; construct(G.Curve_119, t251764, uint32_t(1)); }); set(self, NM(522), t251767, SITE(162141)); t251767; });
(void)({ const Value t251771 = ({ const Value t251768[] = {({ const Value t251769 = get(self, NM(113), SITE(162142)); ({ const Value t251770[] = {TX(14248)}; invoke(t251769, NM(2542), SITE(162143), t251770, uint32_t(1)); }); })}; construct(G.Gears_120, t251768, uint32_t(1)); }); set(self, NM(2041), t251771, SITE(162144)); t251771; });
(void)({ Value t251773 = get(get(self, NM(2041), SITE(162145)), NM(78), SITE(162146)); ({ const Value t251772 = Value(function(w17824, "", 0, {self}, 2)); set(t251773, NM(2638), t251772, SITE(162147)); t251772; }); });
(void)({ const Value t251776 = ({ const Value t251774 = get(self, NM(113), SITE(162148)); ({ const Value t251775[] = {TX(14249)}; invoke(t251774, NM(2546), SITE(162149), t251775, uint32_t(1)); }); }); ({ const Value t251777[] = {Value(function(w17825, "", 1, {t_104832, self}, 2))}; invoke(t251776, NM(21), SITE(162150), t251777, uint32_t(1)); }); });
(void)({ Value t251779 = get(self, NM(113), SITE(162151)); ({ const Value t251778 = Value(function(w17827, "", 1, {i_104826, t_104832, self}, 2)); set(t251779, NM(3797), t251778, SITE(162152)); t251778; }); });
(void)({ const Value t251780 = self; invoke(t251780, NM(3802), SITE(162153), nullptr, uint32_t(0)); });
(void)({ const Value t251781 = self; ({ const Value t251782[] = {i_104826, t_104832}; invoke(t251781, NM(2039), SITE(162154), t251782, uint32_t(2)); }); });
return undefined;
}
// constructor 152109
Value w17869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104978 = c[0]; 
(void)({ const Value t252134 = app_104978; set(self, NM(126), t252134, SITE(162515)); t252134; });
(void)({ const Value t252135 = TX(2); set(self, NM(2491), t252135, SITE(162516)); t252135; });
(void)({ const double t252136 = 0.0; set(self, NM(54), Value(t252136), SITE(162517)); t252136; });
(void)({ const Value t252137 = TX(2); set(self, NM(407), t252137, SITE(162518)); t252137; });
(void)({ const Value t252138 = TX(2); set(self, NM(3826), t252138, SITE(162519)); t252138; });
(void)({ const Value t252139 = TX(2); set(self, NM(2772), t252139, SITE(162520)); t252139; });
(void)({ const Value t252140 = Value(array()); set(self, NM(414), t252140, SITE(162521)); t252140; });
(void)({ const Value t252141 = null; set(self, NM(1272), t252141, SITE(162522)); t252141; });
(void)({ const Value t252142 = TX(2); set(self, NM(2282), t252142, SITE(162523)); t252142; });
(void)({ const Value t252143 = null; set(self, NM(1794), t252143, SITE(162524)); t252143; });
(void)({ const double t252144 = 0.0; set(self, NM(616), Value(t252144), SITE(162525)); t252144; });
(void)({ const Value t252145 = TX(2); set(self, NM(65), t252145, SITE(162526)); t252145; });
(void)({ const bool t252146 = false; set(self, NM(2121), Value(t252146), SITE(162527)); t252146; });
(void)({ const Value t252147 = null; set(self, NM(2525), t252147, SITE(162528)); t252147; });
return self;
}
// choices 152139
Value w17874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_104981 = call(G.net3_5009, undefined, nullptr, uint32_t(0));
return (truthy(n3_104981) ? ({ Arr* t252163 = array(2); t252163->push(listed({TX(14316), TX(14317)})); spread(t252163, (truthy(get(n3_104981, NM(3828), SITE(162541))) ? listed({listed({TX(14318), TX(14319)})}) : Value(array()))); Value{t252163}; }) : Value(array()));
}
// function 153555
Value w18113(const Call& c) { (void)c;     Value e_105523 = c[0]; 
return Value((({ Value t254737 = ({ const Value t254732 = e_105523; ({ const Value t254733[] = {TX(3617), TX(218), TX(61)}; invoke(t254732, NM(54), SITE(164796), t254733, uint32_t(3)); }); }); (num(t254737) * num(({ Value t254736 = ({ const Value t254734 = e_105523; ({ const Value t254735[] = {Value((-3.0)), Value(2.0)}; invoke(t254734, NM(405), SITE(164797), t254735, uint32_t(2)); }); }); add(t254736, Value((0.08 * num(get(e_105523, NM(352), SITE(164798)))))); }))); }) * 0.8));
}
// function 153560
Value w18118(const Call& c) { (void)c;     Value e_105528 = c[0]; 
return Value(({ double t254761 = ({ Value t254759 = ({ const Value t254756 = e_105528; ({ const Value t254757[] = {TX(8632), TX(218), TX(3617), TX(61)}; invoke(t254756, NM(54), SITE(164807), t254757, uint32_t(4)); }); }); (num(t254759) * (truthy(({ const Value t254758 = get(e_105528, NM(1404), SITE(164808)); truthy(t254758) ? t254758 : Value(less(get(e_105528, NM(134), SITE(164809)), Value(0.1), 1)); })) ? 1.4 : 0.2)); }); (t254761 * num(({ Value t254760 = get(e_105528, NM(352), SITE(164810)); add(t254760, Value((0.7 * num(get(e_105528, NM(732), SITE(164811)))))); }))); }));
}
// function 153598
Value w18152(const Call& c) { Globals& G = *now_; (void)c;     Value e_105562 = c[0]; 
return Value(({ Value t255064 = ({ const Value t255061 = e_105562; ({ const Value t255062[] = {TX(14482), Value(1600.0)}; invoke(t255061, NM(2379), SITE(164935), t255062, uint32_t(2)); }); }); (num(t255064) * num(({ const Value t255063[] = {e_105562}; call(G.work_5057, undefined, t255063, uint32_t(1)); }))); }));
}
// function 153614
Value w18168(const Call& c) { Globals& G = *now_; (void)c;     Value e_105578 = c[0]; 
return Value((({ Value t255196 = ({ const Value t255193[] = {e_105578, TX(14462), TX(8582), TX(2044), TX(14464), TX(7982)}; call(G.at15_5054, undefined, t255193, uint32_t(6)); }); (num(t255196) * num(({ Value t255195 = ({ Value t255194 = get(e_105578, NM(293), SITE(164991)); add(t255194, get(e_105578, NM(732), SITE(164992))); }); add(t255195, Value((0.5 * num(get(e_105578, NM(3949), SITE(164993)))))); }))); }) * 0.7));
}
// function 153744
Value w18238(const Call& c) { (void)c;     Value e_105656 = c[0]; 
return Value((({ double t255490 = ({ Value t255487 = ({ const Value t255483 = e_105656; ({ const Value t255484[] = {TX(1996), TX(666), TX(61), TX(14439)}; invoke(t255483, NM(54), SITE(165134), t255484, uint32_t(4)); }); }); (num(t255487) * num(({ const Value t255485 = e_105656; ({ const Value t255486[] = {Value((-3.0)), Value(2.0)}; invoke(t255485, NM(405), SITE(165135), t255486, uint32_t(2)); }); }))); }); (t255490 * num(({ const Value t255488 = e_105656; ({ const Value t255489[] = {Value(55.0), Value(250.0)}; invoke(t255488, NM(438), SITE(165136), t255489, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153761
Value w18255(const Call& c) { (void)c;     Value e_105673 = c[0]; 
return Value((({ double t255618 = ({ Value t255615 = get(e_105673, NM(1725), SITE(165195)); (num(t255615) * num(({ Value t255614 = ({ Value t255613 = get(e_105673, NM(352), SITE(165196)); add(t255613, get(e_105673, NM(732), SITE(165197))); }); add(t255614, Value((0.3 * num(get(e_105673, NM(293), SITE(165198)))))); }))); }); (t255618 * num(({ const Value t255616 = e_105673; ({ const Value t255617[] = {Value(120.0), Value(190.0)}; invoke(t255616, NM(438), SITE(165199), t255617, uint32_t(2)); }); }))); }) * 1.6));
}
// cast 154091
Value w18401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_105871 = c[0]; 
Value e_105872 = get(self, NM(247), SITE(165990)); Value t_105873 = get(self, NM(153), SITE(165991)); Value far8_105874 = Value(function(w18402, "far8", 1, {self}, 2));
(void)({ const Value t256834 = ({ const Value t256832 = get(self, NM(975), SITE(165992)); ({ const Value t256833[] = {Value(function(w18403, "", 1, {far8_105874, t_105873, self}, 2))}; invoke(t256832, NM(53), SITE(165993), t256833, uint32_t(1)); }); }); set(self, NM(975), t256834, SITE(165994)); t256834; });
double rich_105875 = (less(get(e_105872, NM(134), SITE(165998)), Value(0.25), 1) ? 2.0 : (less(get(e_105872, NM(352), SITE(165997)), Value(0.5), 1) ? 3.0 : ((less(get(e_105872, NM(3949), SITE(165995)), Value(0.5), 1) || less(get(e_105872, NM(732), SITE(165996)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_105876 = Jround(({ double t256843 = ({ double t256842 = (rich_105875 * (truthy(({ const Value t256840 = ({ const Value t256839 = ({ const Value t256838 = ({ const Value t256837 = ({ const Value t256835 = e_105872; ({ const Value t256836[] = {Value(70.0), Value(200.0)}; invoke(t256835, NM(438), SITE(165999), t256836, uint32_t(2)); }); }); truthy(t256837) ? t256837 : Value(equal(get(e_105872, NM(79), SITE(166000)), TX(62))); }); truthy(t256838) ? t256838 : Value(equal(get(e_105872, NM(79), SITE(166001)), TX(1891))); }); truthy(t256839) ? t256839 : Value(equal(get(e_105872, NM(79), SITE(166002)), TX(146))); }); truthy(t256840) ? t256840 : Value(equal(get(e_105872, NM(79), SITE(166003)), TX(34))); })) ? 1.25 : 0.9)); (t256842 * (truthy(({ const Value t256841 = get(e_105872, NM(1841), SITE(166004)); !truthy(t256841) ? t256841 : Value(less(get(e_105872, NM(135), SITE(166005)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t256843 * (1.0 - (0.65 * num(get(e_105872, NM(757), SITE(166006)))))); }));
(void)({ const double t256844 = want_105876; set(self, NM(2491), Value(t256844), SITE(166007)); t256844; });
if (((less(lengthOf(get(self, NM(975), SITE(166008)), SITE(166009)), Value(want_105876), 3) || less(t_105873, get(self, NM(535), SITE(166010)), 0)) || less(kmh_105871, Value(62.0), 1))) {
return undefined;
}
Value W9_105877 = Value(array());
Value sum5_105878 = Value(0.0);
Value busy3_105879 = ({ const bool t256847 = less(t_105873, get(self, NM(3956), SITE(166011)), 0); t256847 ? Value(t256847) : ({ const Value t256845 = get(self, NM(975), SITE(166012)); ({ const Value t256846[] = {Value(function(w18404, "", 1, {}, 2))}; invoke(t256845, NM(56), SITE(166013), t256846, uint32_t(1)); }); }); });
for (Keys t256848(G.VOX_5080); t256848.next();) { Value v_105884 = t256848.now();
{
Value V5_105885 = element(G.VOX_5080, v_105884);
if (truthy(({ const Value t256850 = get(element(V5_105885, 7.0), NM(3968), SITE(166014)); truthy(t256850) ? t256850 : ({ const Value t256849 = get(element(V5_105885, 7.0), NM(2092), SITE(166015)); !truthy(t256849) ? t256849 : busy3_105879; }); }))) {
continue;
}
Value n3_105886 = lengthOf(({ const Value t256851 = get(self, NM(975), SITE(166016)); ({ const Value t256852[] = {Value(function(w18405, "", 1, {v_105884}, 2))}; invoke(t256851, NM(53), SITE(166017), t256852, uint32_t(1)); }); }), SITE(166018));
if (less(n3_105886, ({ const Value t256853 = get(element(V5_105885, 7.0), NM(3), SITE(166019)); !t256853.none() ? t256853 : Value(2.0); }), 3)) {
continue;
}
Value w_105887 = ({ const Value t256854 = self; ({ const Value t256855[] = {v_105884}; invoke(t256854, NM(2067), SITE(166020), t256855, uint32_t(1)); }); });
if (!truthy(w_105887)) {
continue;
}
double ago_105888 = (num(t_105873) - num(({ const Value t256858 = ({ const Value t256856 = get(self, NM(12), SITE(166021)); ({ const Value t256857[] = {v_105884}; invoke(t256856, NM(197), SITE(166022), t256857, uint32_t(1)); }); }); !t256858.none() ? t256858 : Value((-1000000000.0)); })));
if (truthy(({ const Value t256861 = ({ const Value t256859 = get(element(V5_105885, 7.0), NM(1542), SITE(166023)); !truthy(t256859) ? t256859 : Value(less(Value(ago_105888), get(element(V5_105885, 7.0), NM(1542), SITE(166024)), 0)); }); truthy(t256861) ? t256861 : ({ const Value t256860 = get(element(V5_105885, 7.0), NM(1542), SITE(166025)); !truthy(t256860) ? t256860 : Value(less(t_105873, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_105887 = Value(({ Value t256863 = w_105887; (num(t256863) * (0.06 + (0.94 * num(({ const Value t256862[] = {Value((ago_105888 / 260.0))}; call(G.lim4_5073, undefined, t256862, uint32_t(1)); }))))); })));
(void)(w_105887 = Value(({ Value t256864 = w_105887; (num(t256864) * (truthy(n3_105886) ? (truthy(get(element(V5_105885, 7.0), NM(3971), SITE(166026))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t256865 = W9_105877; ({ const Value t256866[] = {listed({v_105884, w_105887})}; invoke(t256865, NM(2), SITE(166027), t256866, uint32_t(1)); }); });
(void)(sum5_105878 = ({ Value t256867 = sum5_105878; add(t256867, w_105887); }));
}
}
(void)({ const Value t256869 = add(t_105873, Value((less(lengthOf(get(self, NM(975), SITE(166029)), SITE(166030)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t256868 = self; invoke(t256868, NM(1347), SITE(166028), nullptr, uint32_t(0)); }))))))); set(self, NM(535), t256869, SITE(166031)); t256869; });
if (less(sum5_105878, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t256872 = ({ Value t256871 = ({ const Value t256870 = self; invoke(t256870, NM(1347), SITE(166032), nullptr, uint32_t(0)); }); less(t256871, Value((num(sum5_105878) * 1.6)), 1); }); !t256872 ? Value(t256872) : lengthOf(get(self, NM(975), SITE(166033)), SITE(166034)); }))) {
return undefined;
}
double q2_105880 = ({ Value t256874 = ({ const Value t256873 = self; invoke(t256873, NM(1347), SITE(166035), nullptr, uint32_t(0)); }); (num(t256874) * num(sum5_105878)); });
for (Walk t256875(W9_105877); t256875.next();) { const Value t256876 = listOf(t256875.now()); Value v_105890 = element(t256876, 0.0); Value w_105891 = element(t256876, 1.0);
if (((q2_105880 = (q2_105880 - num(w_105891))) <= 0.0)) {
{
(void)({ const Value t256877 = self; ({ const Value t256878[] = {v_105890}; invoke(t256877, NM(17), SITE(166036), t256878, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 154467
Value w18453(const Call& c) { (void)c;     Value a2_106090 = c[0]; Value b_106091 = c[1]; 
return Value(({ double t257608 = ({ Value t257606 = element(b_106091, 2.0); (num(t257606) * Jpow(10.0, (num(element(b_106091, 1.0)) / 20.0))); }); (t257608 - ({ Value t257607 = element(a2_106090, 2.0); (num(t257607) * Jpow(10.0, (num(element(a2_106090, 1.0)) / 20.0))); })); }));
}
// constructor 154579
Value w18460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_106124 = c[0]; Value t257695 = c[1]; if (t257695.undef()) t257695 = Value(object()); const Value t257696 = t257695; needObject(t257696); Value t257697 = get(t257696, NM(1348), SITE(166836)); if (t257697.undef()) t257697 = get(global(NM(14), SITE(166837)), NM(1348), SITE(166838)); Value random_106125 = t257697; Value t257698 = get(t257696, NM(2091), SITE(166839)); if (t257698.undef()) t257698 = null; Value log_106126 = t257698; 
(void)({ const Value t257699 = host5_106124; set(self, NM(203), t257699, SITE(166840)); t257699; });
(void)({ const Value t257700 = random_106125; set(self, NM(1347), t257700, SITE(166841)); t257700; });
(void)({ const Value t257701 = log_106126; set(self, NM(2091), t257701, SITE(166842)); t257701; });
(void)({ const Value t257702 = Value(object()); set(self, NM(3863), t257702, SITE(166843)); t257702; });
(void)({ const Value t257703 = Value(object()); set(self, NM(3989), t257703, SITE(166844)); t257703; });
(void)({ const Value t257704 = construct(global(NM(439), SITE(166845)), nullptr, uint32_t(0)); set(self, NM(3175), t257704, SITE(166846)); t257704; });
(void)({ const Value t257705 = null; set(self, NM(79), t257705, SITE(166847)); t257705; });
(void)({ const double t257706 = 0.8; set(self, NM(2507), Value(t257706), SITE(166848)); t257706; });
(void)({ const double t257707 = 0.8; set(self, NM(150), Value(t257707), SITE(166849)); t257707; });
(void)({ const double t257708 = 1.0; set(self, NM(2505), Value(t257708), SITE(166850)); t257708; });
(void)({ const double t257709 = 0.0; set(self, NM(915), Value(t257709), SITE(166851)); t257709; });
(void)({ const double t257710 = 0.0; set(self, NM(153), Value(t257710), SITE(166852)); t257710; });
(void)({ const Value t257711 = null; set(self, NM(1250), t257711, SITE(166853)); t257711; });
(void)({ const Value t257712 = Value(array()); set(self, NM(1470), t257712, SITE(166854)); t257712; });
(void)({ const Value t257713 = Value(array()); set(self, NM(483), t257713, SITE(166855)); t257713; });
(void)({ const Value t257714 = Value(object()); set(self, NM(316), t257714, SITE(166856)); t257714; });
(void)({ const Value t257715 = Value(object()); set(self, NM(496), t257715, SITE(166857)); t257715; });
(void)({ const double t257716 = 0.0; set(self, NM(218), Value(t257716), SITE(166858)); t257716; });
(void)({ const double t257717 = 0.0; set(self, NM(1959), Value(t257717), SITE(166859)); t257717; });
(void)({ const double t257718 = 0.0; set(self, NM(134), Value(t257718), SITE(166860)); t257718; });
(void)({ const double t257719 = (-9.0); set(self, NM(3156), Value(t257719), SITE(166861)); t257719; });
(void)({ const Value t257720 = Value(array()); set(self, NM(3990), t257720, SITE(166862)); t257720; });
(void)({ const Value t257721 = construct(global(NM(439), SITE(166863)), nullptr, uint32_t(0)); set(self, NM(1503), t257721, SITE(166864)); t257721; });
(void)({ const Value t257722 = null; set(self, NM(625), t257722, SITE(166865)); t257722; });
(void)({ const Value t257723 = null; set(self, NM(586), t257723, SITE(166866)); t257723; });
(void)({ const Value t257724 = construct(global(NM(439), SITE(166867)), nullptr, uint32_t(0)); set(self, NM(3991), t257724, SITE(166868)); t257724; });
(void)({ const Value t257727 = ({ const Value t257725[] = {made(SHAPE(2530), {Value(function(w18461, "takes", 1, {self}, 2)), Value(function(w18462, "long", 1, {self}, 2)), Value(function(w18463, "sounding", 0, {self}, 2)), Value(function(w18466, "play", 1, {self}, 2)), Value(function(w18467, "stop", 2, {self}, 2)), Value(function(w18468, "warm", 1, {self}, 2)), Value(function(w18469, "cue", 3, {self}, 2))}), made(SHAPE(2531), {random_106125, ({ const Value t257726 = log_106126; !truthy(t257726) ? t257726 : Value(function(w18470, "", 1, {log_106126}, 2)); })})}; construct(G.Surround_5085, t257725, uint32_t(2)); }); set(self, NM(3992), t257727, SITE(166869)); t257727; });
return self;
}
// where 154785
Value w18488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_106224 = c[0]; Value L5_106225 = c[1]; Value look7_106226 = c[2]; 
double dx_106227 = (({ Value t258128 = get(q2_106224, NM(7), SITE(167212)); (num(t258128) - num(({ const Value t258127 = ({ Value t258125; t258125 = ({ const Value t258126 = get(L5_106225, NM(1023), SITE(167213)); if (t258126.none()) goto L258124; get(t258126, NM(7), SITE(167214)); }); L258124: t258125; }); !t258127.none() ? t258127 : Value(0.0); }))); }) - num(look7_106226)); double d_106228 = Jhypot(dx_106227, 13.0);
return listed({({ const Value t258129[] = {Value((dx_106227 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_5086, undefined, t258129, uint32_t(3)); }), Value(((-20.0) * std::log10((d_106228 / 13.0))))});
}
// function 154969
Value w18501(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_106290 = c[0]; 
return Value(({ Value t258395 = get(element(get(self, NM(3989), SITE(167462)), k2_106290), NM(79), SITE(167463)); equal(t258395, get(self, NM(79), SITE(167464))); }));
}
// function 154973
Value w18505(const Call& c) { (void)c;   const Value H6_106279 = c.fn->held_()[0];  Value k2_106295 = c[0]; 
return element(element(H6_106279, k2_106295), 1.0);
}
// function 155936
Value w18608(const Call& c) { (void)c;     Value a2_106711 = c[0]; Value q2_106712 = c[1]; 
return add(a2_106711, element(q2_106712, 1.0));
}
// function 156086
Value w18644(const Call& c) { (void)c;     Value q2_106817 = c[0]; 
return Value(less(element(q2_106817, 1.0), Value(0.0), 1));
}
// function 156210
Value w18686(const Call& c) { (void)c;     Value c2_106918 = c[0]; 
return (equal(Value(kindOf(c2_106918)), TX(1863)) ? c2_106918 : get(c2_106918, NM(50), SITE(169242)));
}
// write 156215
Value w18687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_106919 = c[0]; Value w_106920 = c[1]; Value cut3_106921 = c[2]; 
if (truthy(cut3_106921)) {
(void)({ const Value t260351 = self; invoke(t260351, NM(1931), SITE(169243), nullptr, uint32_t(0)); });
}
if (less(ms_106919, Value(20.0), 0)) {
(void)({ Value t260353; t260353 = ({ const Value t260354 = self; const Value t260355 = get(t260354, NM(4043), SITE(169244)); if (t260355.none()) goto L260352; ({ Arr* t260356 = array(1); spread(t260356, w_106920); const Value t260356r = call(t260355, t260354, t260356->a, uint32_t(t260356->n)); keep(t260356); t260356r; }); }); L260352: t260353; });
} else {
(void)({ const Value t260359 = ({ const Value t260358 = self; Value t260357 = get(t260358, NM(2375), SITE(169245)); if (!truthy(t260357)) { t260357 = Value(array()); set(t260358, NM(2375), t260357, SITE(169246)); } t260357; }); ({ const Value t260360[] = {({ const Value t260361[] = {Value(function(w18688, "", 0, {w_106920, self}, 2)), ms_106919}; call(global(NM(588), SITE(169247)), undefined, t260361, uint32_t(2)); })}; invoke(t260359, NM(2), SITE(169248), t260360, uint32_t(1)); }); });
}
return undefined;
}
// function 156256
Value w18700(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_106956 = c.fn->held_()[0];  Value a2_106957 = c[0]; Value v_106958 = c[1]; 
return add(a2_106957, ({ const Value t260481 = ({ Value t260478; t260478 = lengthOf(({ const Value t260479 = element(v_106958, k2_106956); if (t260479.none()) goto L260477; ({ const Value t260480[] = {Value(function(w18701, "", 1, {self}, 2))}; invoke(t260479, NM(53), SITE(169337), t260480, uint32_t(1)); }); }), SITE(169338)); L260477: t260478; }); truthy(t260481) ? t260481 : Value(0.0); }));
}
// heading 157665
Value w18807(const Call& c) { (void)c;   const Value a2_107520 = c.fn->held_()[0];   
return a2_107520;
}
// step 159639
Value w19007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_108582 = c[0]; 
Value m3_108583 = ({ const Value t264820 = self; ({ const Value t264821[] = {o_108582}; invoke(t264820, NM(363), SITE(173152), t264821, uint32_t(1)); }); }); const Value t264822 = o_108582; needObject(t264822); Value s2_108584 = get(t264822, NM(78), SITE(173153)); Value at18_108585 = get(t264822, NM(54), SITE(173154)); Value after_108586 = get(t264822, NM(1404), SITE(173155)); Value asked6_108587 = get(t264822, NM(2137), SITE(173156)); Value inside12_108588 = get(t264822, NM(1150), SITE(173157));
if (truthy(({ const bool t264824 = !equal(get(self, NM(132), SITE(173158)), null); !t264824 ? Value(t264824) : ({ const Value t264823 = inside12_108588; truthy(t264823) ? t264823 : Value(less(s2_108584, get(self, NM(132), SITE(173159)), 1)); }); }))) {
(void)({ const Value t264825 = null; set(self, NM(132), t264825, SITE(173160)); t264825; });
} else {
if ((!equal(get(self, NM(132), SITE(173161)), null) && !truthy(asked6_108587))) {
{
(void)({ const Value t264826 = get(self, NM(132), SITE(173162)); set(self, NM(1247), t264826, SITE(173163)); t264826; });
(void)({ const Value t264827 = null; set(self, NM(132), t264827, SITE(173164)); t264827; });
}
}
}
if (truthy(({ const Value t264835 = ({ const Value t264832 = ({ const Value t264830 = ({ const Value t264829 = ({ const bool t264828 = !truthy(get(o_108582, NM(1270), SITE(173165))); t264828 ? Value(t264828) : asked6_108587; }); truthy(t264829) ? t264829 : inside12_108588; }); truthy(t264830) ? t264830 : Value(!truthy(at18_108585)); }); truthy(t264832) ? t264832 : Value(({ Value t264831 = get(at18_108585, NM(78), SITE(173166)); equal(t264831, get(self, NM(1247), SITE(173167))); })); }); truthy(t264835) ? t264835 : Value(({ Value t264834 = get(o_108582, NM(478), SITE(173168)); less(t264834, Value(({ double t264833 = G.FULL2_5230; (t264833 * num(get(o_108582, NM(557), SITE(173169)))); })), 1); })); }))) {
return Value(false);
}
double left_108589 = (({ Value t264836 = get(at18_108585, NM(78), SITE(173170)); (num(t264836) - num(get(G.STOP_824, NM(131), SITE(173171)))); }) - num(s2_108584));
if (truthy(({ const bool t264839 = ((left_108589 > G.EARLY2_5231) || (left_108589 < Jmax(120.0, (num(({ const Value t264837 = get(o_108582, NM(188), SITE(173172)); truthy(t264837) ? t264837 : Value(0.0); })) * 5.0)))); t264839 ? Value(t264839) : ({ const Value t264838 = after_108586; !truthy(t264838) ? t264838 : Value(less(Value((num(get(after_108586, NM(78), SITE(173173))) - num(s2_108584))), m3_108583, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t264840 = get(at18_108585, NM(78), SITE(173174)); set(self, NM(132), t264840, SITE(173175)); t264840; });
return Value(true);
}
// function 160392
Value w19065(const Call& c) { (void)c;     Value l_108891 = c[0]; 
return get(l_108891, NM(65), SITE(174197));
}
// constructor 161819
Value w19212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer3_109510 = c[0]; Value may_109511 = c[1]; 
(void)({ const Value t268200 = steer3_109510; set(self, NM(2566), t268200, SITE(176985)); t268200; });
(void)({ const Value t268201 = may_109511; set(self, NM(1270), t268201, SITE(176986)); t268201; });
(void)({ const Value t268202 = TX(2); set(self, NM(559), t268202, SITE(176987)); t268202; });
(void)({ const bool t268203 = false; set(self, NM(132), Value(t268203), SITE(176988)); t268203; });
(void)({ const Value t268204 = self; invoke(t268204, NM(2603), SITE(176989), nullptr, uint32_t(0)); });
(void)({ const Value t268205 = Value(function(w19213, "", 0, {self}, 2)); set(self, NM(4130), t268205, SITE(176990)); t268205; });
(void)({ const Value t268206 = Value(function(w19214, "", 1, {self}, 2)); set(self, NM(2142), t268206, SITE(176991)); t268206; });
return self;
}
// function 162815
Value w19320(const Call& c) { (void)c;     Value i_109961 = c[0]; 
return Value(less(i_109961, Value(0.0), 3));
}
// weight 164089
Value w19392(const Call& c) { Globals& G = *now_; (void)c;     Value o_110371 = c[0]; 
return ({ const Value t270360 = ({ Value t270359 = G.KG_5382; element(t270359, get(o_110371, NM(164), SITE(178915))); }); truthy(t270360) ? t270360 : Value((less(get(o_110371, NM(59), SITE(178917)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_110371, NM(59), SITE(178916))) - 3.4))) * 4.0)))); });
}
// log 165450
Value w19525(const Call& c) { (void)c;     Value x_110691 = c[0]; Value k_110692 = c[1]; 
return glue({TX(15279), (equal(k_110692, TX(3194)) ? TX(15280) : (equal(get(get(x_110691, NM(202), SITE(179920)), NM(2154), SITE(179921)), TX(3195)) ? TX(15281) : TX(15282)))});
}
// then 165625
Value w19584(const Call& c) { Globals& G = *now_; (void)c;     Value x_110737 = c[0]; Value k_110738 = c[1]; 
return (equal(k_110738, TX(3956)) ? listed({listed({TX(2584), TX(15465), TX(3466)}), listed({TX(2), TX(15466)}), listed({TX(2), TX(15467)}), listed({TX(2584), TX(15468), TX(15469)})}) : (equal(k_110738, TX(15460)) ? listed({listed({TX(2), TX(15470)}), listed({TX(2584), TX(15471), TX(15469)}), listed({TX(342), TX(3207)}), listed({TX(2), TX(15472)}), listed({TX(2), glue({TX(15473), G.FOOT4_5406, TX(15474)})})}) : listed({listed({TX(2584), TX(15475), TX(15030)}), listed({TX(342), TX(218)}), listed({TX(2), TX(15476), TX(15477)})})));
}
// his 166759
Value w19774(const Call& c) { (void)c;     Value r_110977 = c[0]; 
return (equal(get(r_110977, NM(4202), SITE(180287)), TX(344)) ? TX(15910) : TX(15914));
}
// sellerOf 167302
Value w19889(const Call& c) { Globals& G = *now_; (void)c;     Value line10_111182 = c[0]; 
return ({ const Value t271874 = ({ Value t271867; t271867 = ({ const Value t271873 = ({ const Value t271871 = ({ const Value t271870 = ({ const Value t271868 = global(NM(51), SITE(180565)); ({ const Value t271869[] = {G.SELLER_5619}; invoke(t271868, NM(1374), SITE(180566), t271869, uint32_t(1)); }); }); invoke(t271870, NM(582), SITE(180567), nullptr, uint32_t(0)); }); ({ const Value t271872[] = {Value(function(w19890, "", 1, {line10_111182}, 2))}; invoke(t271871, NM(381), SITE(180568), t271872, uint32_t(1)); }); }); if (t271873.none()) goto L271866; element(t271873, 1.0); }); L271866: t271867; }); !t271874.none() ? t271874 : Value(2.0); });
}
// text 167473
Value w19923(const Call& c) { (void)c;      
return TX(15956);
}
// title 167482
Value w19944(const Call& c) { (void)c;      
return TX(15972);
}
// ok 167487
Value w19961(const Call& c) { (void)c;     Value s2_111252 = c[0]; 
return ({ const Value t271984 = get(s2_111252, NM(1503), SITE(180666)); ({ const Value t271985[] = {Value(function(w19962, "", 1, {s2_111252}, 2))}; invoke(t271984, NM(56), SITE(180667), t271985, uint32_t(1)); }); });
}
// function 167487
Value w19962(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111252 = c.fn->held_()[0];  Value c2_111253 = c[0]; 
return ({ const Value t271989 = ({ const Value t271988 = ({ const Value t271986[] = {s2_111252, c2_111253}; call(G.fit2_5631, undefined, t271986, uint32_t(2)); }); !truthy(t271988) ? t271988 : Value(equal(get(({ Value t271987 = G.CARS6_5463; element(t271987, get(c2_111253, NM(141), SITE(180668))); }), NM(57), SITE(180669)), TX(2649))); }); !truthy(t271989) ? t271989 : Value(less(get(get(c2_111253, NM(1422), SITE(180670)), NM(12), SITE(180671)), Value(20.0), 1)); });
}
// function 167637
Value w20002(const Call& c) { (void)c;   const Value id_111296 = c.fn->held_()[0];  Value x_111298 = c[0]; 
return Value(({ Value t272088 = get(x_111298, NM(50), SITE(180750)); equal(t272088, Value(num(id_111296))); }));
}
// function 167689
Value w20014(const Call& c) { (void)c;   const Value f3_111328 = c.fn->held_()[0];  Value y_111330 = c[0]; 
return Value(equal(get(y_111330, NM(202), SITE(180842)), f3_111328));
}
// u 168469
Value f20112(double k_111603, Value s2_111598, Value day17_111601, Value id_111599) { Globals& G = *now_; 
return ({ const Value t273288[] = {({ const Value t273289 = get(s2_111598, NM(137), SITE(181668)); truthy(t273289) ? t273289 : Value(1.0); }), add(day17_111601, Value((400.0 * num(get(s2_111598, NM(438), SITE(181669)))))), Value(double(i32(num(id_111599)) | i32(0.0))), Value(k_111603)}; call(G.hash_264, undefined, t273288, uint32_t(4)); });
}
// guestFor 168539
Value w20121(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111620 = c[0]; 
Value l_111621 = ({ Arr* t273325 = array(4); t273325->push(Value(23.0)); t273325->push(Value(5.0)); t273325->push(Value(8.0)); spread(t273325, ({ const Value t273329 = ({ Arr* t273326 = array(2); spread(t273326, ({ const Value t273327 = G.GROUPC_5667; ({ const Value t273328[] = {Value(1.0)}; invoke(t273327, NM(232), SITE(181696), t273328, uint32_t(1)); }); })); t273326->push(Value(44.0)); Value{t273326}; }); ({ const Value t273330[] = {Value(function(w20122, "", 1, {}, 2))}; invoke(t273329, NM(53), SITE(181697), t273330, uint32_t(1)); }); })); Value{t273325}; });
return ({ const Value t273334 = element(l_111621, double(i32(({ Value t273333 = ({ Value t273332 = ({ Value t273331 = get(s2_111620, NM(137), SITE(181698)); add(t273331, Value((num(get(s2_111620, NM(438), SITE(181699))) * 2.0))); }); add(t273332, Value((less(get(s2_111620, NM(2079), SITE(181700)), Value(15.0), 1) ? 1.0 : 0.0))); }); Jmod(num(t273333), num(lengthOf(l_111621, SITE(181701)))); })) | i32(0.0))); !t273334.none() ? t273334 : Value(23.0); });
}
// garage 169670
Value w20237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111868 = c[0]; Value id_111869 = c[1]; 
Value g_111870 = Value(array());
if ((looseEqual(id_111869, null) || !truthy(({ const Value t274249[] = {s2_111868, id_111869}; call(G.own8_5567, undefined, t274249, uint32_t(2)); })))) {
{
for (Walk t274250(get(s2_111868, NM(1503), SITE(182629))); t274250.next();) { Value c3_111880 = t274250.now();
(void)({ const Value t274251 = g_111870; ({ const Value t274252[] = {made(SHAPE(2789), {TX(2649), get(c3_111880, NM(141), SITE(182630)), ({ const Value t274253[] = {s2_111868, c3_111880}; call(G.asLeft_5715, undefined, t274253, uint32_t(2)); }), ({ const Value t274254[] = {get(c3_111880, NM(141), SITE(182631))}; call(G.ours2_5472, undefined, t274254, uint32_t(1)); }), ({ const Value t274255[] = {c3_111880}; call(G.coatOf2_5542, undefined, t274255, uint32_t(1)); }), (({ Value t274260 = get(c3_111880, NM(590), SITE(182644)); less(t274260, ({ const Value t274259[] = {s2_111868}; call(G.stamp2_5566, undefined, t274259, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t274257 = ({ const Value t274256 = get(c3_111880, NM(1903), SITE(182632)); !truthy(t274256) ? t274256 : Value(!truthy(get(c3_111880, NM(636), SITE(182633)))); }); !truthy(t274257) ? t274257 : Value(!truthy(get(c3_111880, NM(1607), SITE(182634)))); })) ? TX(16497) : TX(3914)) : (truthy(get(c3_111880, NM(2092), SITE(182643))) ? TX(3915) : (truthy(get(c3_111880, NM(2105), SITE(182642))) ? ((less(get(c3_111880, NM(1968), SITE(182635)), Value(0.0), 1) && less(get(c3_111880, NM(1975), SITE(182636)), Value(0.0), 1)) ? TX(16498) : TX(16499)) : glue({get(({ Value t274258 = G.CARS6_5463; element(t274258, get(c3_111880, NM(141), SITE(182637))); }), NM(438), SITE(182638)), TX(3001), (truthy(get(c3_111880, NM(636), SITE(182641))) ? glue({get(c3_111880, NM(636), SITE(182639)), TX(3738), (less(get(c3_111880, NM(636), SITE(182640)), Value(1.0), 1) ? TX(387) : TX(2))}) : TX(16500)), TX(16501)})))), listed({({ const Value t274261[] = {TX(16502), (equal(({ Value t274263; t274263 = ({ const Value t274264 = get(c3_111880, NM(2092), SITE(182647)); if (t274264.none()) goto L274262; get(t274264, NM(116), SITE(182648)); }); L274262: t274263; }), TX(2982)) ? listed({TX(1467), Value(toStr(get(c3_111880, NM(50), SITE(182645))))}) : listed({TX(227), get(c3_111880, NM(50), SITE(182646))}))}; call(G.go_5710, undefined, t274261, uint32_t(2)); })})})}; invoke(t274251, NM(2), SITE(182649), t274252, uint32_t(1)); }); });
}
(void)({ const Value t274265 = g_111870; ({ const Value t274266[] = {made(SHAPE(2790), {Value(1.0), TX(16503), ({ const Value t274275 = ({ const Value t274273 = ({ const Value t274271 = ({ const Value t274269 = ({ const Value t274267 = global(NM(51), SITE(182650)); ({ const Value t274268[] = {G.GEAR_5568}; invoke(t274267, NM(479), SITE(182651), t274268, uint32_t(1)); }); }); ({ const Value t274270[] = {Value(function(w20238, "", 1, {s2_111868}, 2))}; invoke(t274269, NM(53), SITE(182652), t274270, uint32_t(1)); }); }); ({ const Value t274272[] = {Value(function(w20239, "", 1, {}, 2))}; invoke(t274271, NM(16), SITE(182653), t274272, uint32_t(1)); }); }); ({ const Value t274274[] = {TX(2807)}; invoke(t274273, NM(17), SITE(182654), t274274, uint32_t(1)); }); }); truthy(t274275) ? t274275 : TX(16504); }), ({ const Value t274280 = ({ const Value t274278 = ({ const Value t274276 = global(NM(51), SITE(182655)); ({ const Value t274277[] = {G.GEAR_5568}; invoke(t274276, NM(479), SITE(182656), t274277, uint32_t(1)); }); }); ({ const Value t274279[] = {Value(function(w20240, "", 1, {s2_111868}, 2))}; invoke(t274278, NM(53), SITE(182657), t274279, uint32_t(1)); }); }); ({ const Value t274281[] = {Value(function(w20241, "", 1, {}, 2))}; invoke(t274280, NM(16), SITE(182658), t274281, uint32_t(1)); }); })})}; invoke(t274265, NM(2), SITE(182659), t274266, uint32_t(1)); }); });
(void)({ const Value t274282 = g_111870; ({ Arr* t274283 = array(1); spread(t274283, ({ const Value t274284 = G.W8_5718; ({ const Value t274285[] = {s2_111868}; invoke(t274284, NM(1041), SITE(182660), t274285, uint32_t(1)); }); })); const Value t274283r = invoke(t274282, NM(2), SITE(182661), t274283->a, uint32_t(t274283->n)); keep(t274283); t274283r; }); });
if (!truthy(lengthOf(get(s2_111868, NM(1503), SITE(182662)), SITE(182663)))) {
(void)({ const Value t274286 = g_111870; ({ const Value t274287[] = {made(SHAPE(817), {TX(16505), TX(16506), listed({({ const Value t274288[] = {TX(16354), listed({TX(3910)})}; call(G.go_5710, undefined, t274288, uint32_t(2)); })})})}; invoke(t274286, NM(1143), SITE(182664), t274287, uint32_t(1)); }); });
}
return made(SHAPE(2791), {TX(227), TX(16507), g_111870, G.SCREENS_5712});
}
}
if (truthy(get(({ const Value t274289[] = {s2_111868, id_111869}; call(G.own8_5567, undefined, t274289, uint32_t(2)); }), NM(2105), SITE(182665)))) {
return ({ const Value t274290 = G.W8_5718; ({ const Value t274291[] = {s2_111868, ({ const Value t274292[] = {s2_111868, id_111869}; call(G.own8_5567, undefined, t274292, uint32_t(2)); })}; invoke(t274290, NM(2084), SITE(182666), t274291, uint32_t(2)); }); });
}
if (equal(({ Value t274294; t274294 = ({ const Value t274296 = get(({ const Value t274295[] = {s2_111868, id_111869}; call(G.own8_5567, undefined, t274295, uint32_t(2)); }), NM(2092), SITE(182667)); if (t274296.none()) goto L274293; get(t274296, NM(116), SITE(182668)); }); L274293: t274294; }), TX(2982))) {
return ({ const Value t274297 = G.W8_5718; ({ const Value t274298[] = {s2_111868, Value(toStr(id_111869))}; invoke(t274297, NM(2083), SITE(182669), t274298, uint32_t(2)); }); });
}
Value c2_111871 = ({ const Value t274299[] = {s2_111868, id_111869}; call(G.own8_5567, undefined, t274299, uint32_t(2)); }); Value k_111872 = ({ Value t274300 = G.CARS6_5463; element(t274300, get(c2_111871, NM(141), SITE(182670))); }); Value heard_111873 = ({ const Value t274301 = get(c2_111871, NM(2090), SITE(182671)); ({ const Value t274302[] = {Value(function(w20242, "", 1, {}, 2))}; invoke(t274301, NM(53), SITE(182672), t274302, uint32_t(1)); }); }); bool away3_111874 = ({ Value t274304 = get(c2_111871, NM(590), SITE(182673)); less(t274304, ({ const Value t274303[] = {s2_111868}; call(G.stamp2_5566, undefined, t274303, uint32_t(1)); }), 1); }); Value gone2_111875 = (away3_111874 ? ({ const Value t274305[] = {s2_111868, c2_111871}; call(G.whoHas_5716, undefined, t274305, uint32_t(2)); }) : (truthy(get(c2_111871, NM(2092), SITE(182674))) ? TX(3250) : TX(2))); Value jobs_111876 = ({ const Value t274311 = ({ Arr* t274306 = array(8); spread(t274306, ({ const Value t274309 = ({ const Value t274307 = heard_111873; ({ const Value t274308[] = {Value(function(w20243, "", 1, {}, 2))}; invoke(t274307, NM(53), SITE(182675), t274308, uint32_t(1)); }); }); ({ const Value t274310[] = {Value(function(w20244, "", 1, {}, 2))}; invoke(t274309, NM(16), SITE(182676), t274310, uint32_t(1)); }); })); t274306->push(TX(3491)); t274306->push(TX(3482)); t274306->push(TX(3481)); t274306->push(TX(60)); t274306->push(TX(2969)); spread(t274306, (truthy(get(k_111872, NM(2095), SITE(182677))) ? listed({TX(2963)}) : Value(array()))); spread(t274306, (less(get(c2_111871, NM(6), SITE(182678)), Value(80.0), 0) ? listed({TX(403)}) : Value(array()))); Value{t274306}; }); ({ const Value t274312[] = {Value(function(w20245, "", 1, {c2_111871, k_111872}, 2))}; invoke(t274311, NM(53), SITE(182679), t274312, uint32_t(1)); }); });
(void)({ const Value t274313 = g_111870; ({ const Value t274314[] = {made(SHAPE(817), {TX(16452), (truthy(lengthOf(heard_111873, SITE(182683))) ? ({ const Value t274317 = ({ const Value t274315 = heard_111873; ({ const Value t274316[] = {Value(function(w20246, "", 1, {s2_111868, c2_111871}, 2))}; invoke(t274315, NM(16), SITE(182680), t274316, uint32_t(1)); }); }); ({ const Value t274318[] = {TX(235)}; invoke(t274317, NM(17), SITE(182681), t274318, uint32_t(1)); }); }) : (truthy(get(c2_111871, NM(2100), SITE(182682))) ? TX(16508) : TX(16509))), listed({({ const Value t274319[] = {TX(16510), listed({TX(214), get(c2_111871, NM(50), SITE(182684))}), made(SHAPE(823), {Value(1.0), (less(({ const Value t274320 = get(c2_111871, NM(2145), SITE(182685)); truthy(t274320) ? t274320 : Value(0.0); }), Value(70.0), 3) ? TX(16511) : TX(16512)), gone2_111875})}; call(G.ch_5709, undefined, t274319, uint32_t(3)); }), ({ const Value t274321[] = {TX(16513), listed({TX(1873), get(c2_111871, NM(50), SITE(182686)), TX(3121)}), made(SHAPE(822), {Value(50.0), TX(16514), gone2_111875})}; call(G.ch_5709, undefined, t274321, uint32_t(3)); }), ({ const Value t274322[] = {TX(16515), listed({TX(1873), get(c2_111871, NM(50), SITE(182687)), TX(3123)}), made(SHAPE(822), {Value(140.0), TX(16516), gone2_111875})}; call(G.ch_5709, undefined, t274322, uint32_t(3)); }), ({ const Value t274323[] = {TX(3139), listed({TX(2973), get(c2_111871, NM(50), SITE(182688))}), made(SHAPE(825), {Value(200.0), Value(1.0), glue({TX(16517), (truthy(get(k_111872, NM(2095), SITE(182689))) ? TX(16518) : TX(16519)), TX(16520)}), (truthy(({ const Value t274324[] = {s2_111868, c2_111871}; call(G.ready6_5564, undefined, t274324, uint32_t(2)); })) ? TX(2) : (away3_111874 ? gone2_111875 : TX(3385)))})}; call(G.ch_5709, undefined, t274323, uint32_t(3)); })})})}; invoke(t274313, NM(2), SITE(182690), t274314, uint32_t(1)); }); });
if (truthy(({ const Value t274327 = ({ const Value t274325[] = {s2_111868, c2_111871}; call(G.ready6_5564, undefined, t274325, uint32_t(2)); }); !truthy(t274327) ? t274327 : ({ const Value t274326[] = {get(c2_111871, NM(141), SITE(182691))}; call(G.roadable_5539, undefined, t274326, uint32_t(1)); }); }))) {
(void)({ const Value t274328 = g_111870; ({ const Value t274329[] = {made(SHAPE(814), {TX(2), listed({made(SHAPE(2792), {TX(3137), listed({TX(3025), get(c2_111871, NM(50), SITE(182692))}), (less(get(c2_111871, NM(1607), SITE(182694)), Value(800.0), 0) ? glue({TX(16521), ({ const Value t274330[] = {get(c2_111871, NM(141), SITE(182693)), TX(3497), TX(3498)}; call(G.by2_5480, undefined, t274330, uint32_t(3)); }), TX(16522)}) : TX(16523))})})})}; invoke(t274328, NM(2), SITE(182695), t274329, uint32_t(1)); }); });
}
if (truthy(get(c2_111871, NM(2092), SITE(182696)))) {
(void)({ const Value t274331 = g_111870; ({ const Value t274332[] = {made(SHAPE(817), {TX(3110), glue({get(({ const Value t274333[] = {get(get(c2_111871, NM(2092), SITE(182697)), NM(116), SITE(182698)), get(c2_111871, NM(141), SITE(182699))}; call(G.jobOf_5496, undefined, t274333, uint32_t(2)); }), NM(65), SITE(182700)), TX(3001), get(get(c2_111871, NM(2092), SITE(182701)), NM(12), SITE(182702)), TX(3185), (less(get(get(c2_111871, NM(2092), SITE(182703)), NM(12), SITE(182704)), Value(1.0), 1) ? TX(387) : TX(2)), TX(3100)}), listed({({ const Value t274334[] = {TX(3101), listed({TX(3102), get(c2_111871, NM(50), SITE(182705))}), made(SHAPE(2793), {Value(1.0)})}; call(G.ch_5709, undefined, t274334, uint32_t(3)); })})})}; invoke(t274331, NM(2), SITE(182706), t274332, uint32_t(1)); }); });
}
(void)({ const Value t274335 = g_111870; ({ Arr* t274336 = array(1); spread(t274336, ({ const Value t274337 = G.W8_5718; ({ const Value t274338[] = {s2_111868, c2_111871}; invoke(t274337, NM(1034), SITE(182707), t274338, uint32_t(2)); }); })); const Value t274336r = invoke(t274335, NM(2), SITE(182708), t274336->a, uint32_t(t274336->n)); keep(t274336); t274336r; }); });
for (Walk t274339(jobs_111876); t274339.next();) { Value j_111890 = t274339.now();
{
Value w_111891 = ({ const Value t274344 = ({ const Value t274342 = ({ const Value t274340 = global(NM(51), SITE(182709)); ({ const Value t274341[] = {G.HANDS_5497}; invoke(t274340, NM(479), SITE(182710), t274341, uint32_t(1)); }); }); ({ const Value t274343[] = {Value(function(w20247, "", 1, {s2_111868, c2_111871, j_111890}, 2))}; invoke(t274342, NM(16), SITE(182711), t274343, uint32_t(1)); }); }); ({ const Value t274345[] = {Value(function(w20248, "", 1, {}, 2))}; invoke(t274344, NM(53), SITE(182712), t274345, uint32_t(1)); }); });
(void)({ const Value t274346 = g_111870; ({ const Value t274347[] = {made(SHAPE(2794), {Value(1.0), glue({TX(16524), ({ const Value t274348[] = {({ const Value t274349 = global(NM(14), SITE(182713)); ({ Arr* t274350 = array(1); spread(t274350, ({ const Value t274351 = w_111891; ({ const Value t274352[] = {Value(function(w20249, "", 1, {}, 2))}; invoke(t274351, NM(16), SITE(182714), t274352, uint32_t(1)); }); })); const Value t274350r = invoke(t274349, NM(252), SITE(182715), t274350->a, uint32_t(t274350->n)); keep(t274350); t274350r; }); })}; call(G.money_5452, undefined, t274348, uint32_t(1)); })}), get(({ const Value t274353[] = {j_111890, get(c2_111871, NM(141), SITE(182716))}; call(G.jobOf_5496, undefined, t274353, uint32_t(2)); }), NM(65), SITE(182717)), glue({(truthy(element(G.JOBS_5633, j_111890)) ? get(({ const Value t274354[] = {j_111890, get(c2_111871, NM(141), SITE(182718))}; call(G.jobOf_5496, undefined, t274354, uint32_t(2)); }), NM(1409), SITE(182719)) : ({ const Value t274359 = ({ const Value t274357 = listed({get(({ const Value t274355[] = {j_111890, get(c2_111871, NM(141), SITE(182720))}; call(G.faultOf_5495, undefined, t274355, uint32_t(2)); }), NM(160), SITE(182721)), get(({ const Value t274356[] = {j_111890, get(c2_111871, NM(141), SITE(182722))}; call(G.faultOf_5495, undefined, t274356, uint32_t(2)); }), NM(1409), SITE(182723))}); ({ const Value t274358[] = {global(NM(540), SITE(182724))}; invoke(t274357, NM(53), SITE(182725), t274358, uint32_t(1)); }); }); ({ const Value t274360[] = {TX(235)}; invoke(t274359, NM(17), SITE(182726), t274360, uint32_t(1)); }); })), (({ Value t274365 = ({ const Value t274361 = global(NM(14), SITE(182727)); ({ Arr* t274362 = array(1); spread(t274362, ({ const Value t274363 = w_111891; ({ const Value t274364[] = {Value(function(w20250, "", 1, {}, 2))}; invoke(t274363, NM(16), SITE(182728), t274364, uint32_t(1)); }); })); const Value t274362r = invoke(t274361, NM(252), SITE(182729), t274362->a, uint32_t(t274362->n)); keep(t274362); t274362r; }); }); less(t274365, Value(f5593(c2_111871)), 1); }) ? TX(16525) : TX(2))}), ({ const Value t274366 = w_111891; ({ const Value t274367[] = {Value(function(w20251, "", 1, {c2_111871, j_111890}, 2))}; invoke(t274366, NM(16), SITE(182730), t274367, uint32_t(1)); }); })})}; invoke(t274346, NM(2), SITE(182731), t274347, uint32_t(1)); }); });
}
}
(void)({ const Value t274368 = g_111870; ({ const Value t274369[] = {made(SHAPE(2794), {Value(1.0), glue({Value(Jround(num(get(get(c2_111871, NM(1422), SITE(182732)), NM(12), SITE(182733))))), TX(16526)}), TX(2819), glue({({ const Value t274370[] = {get(c2_111871, NM(141), SITE(182734)), get(get(c2_111871, NM(1422), SITE(182735)), NM(57), SITE(182736))}; call(G.tyreName_5483, undefined, t274370, uint32_t(2)); }), TX(2852)}), ({ Arr* t274371 = array(2); spread(t274371, ({ const Value t274372 = get(c2_111871, NM(1041), SITE(182737)); ({ const Value t274373[] = {Value(function(w20252, "", 2, {c2_111871}, 2))}; invoke(t274372, NM(16), SITE(182738), t274373, uint32_t(1)); }); })); spread(t274371, ({ const Value t274375 = ({ const Value t274374[] = {get(c2_111871, NM(141), SITE(182739))}; call(G.kindsFor_5484, undefined, t274374, uint32_t(1)); }); ({ const Value t274376[] = {Value(function(w20253, "", 1, {c2_111871}, 2))}; invoke(t274375, NM(16), SITE(182740), t274376, uint32_t(1)); }); })); Value{t274371}; })})}; invoke(t274368, NM(2), SITE(182741), t274369, uint32_t(1)); }); });
{
Value l_111901 = ({ const Value t274377[] = {get(c2_111871, NM(141), SITE(182742))}; call(G.hornsFor_5581, undefined, t274377, uint32_t(1)); }); Value now5_111902 = ({ const Value t274378[] = {({ const Value t274379[] = {c2_111871}; call(G.hornOf_5580, undefined, t274379, uint32_t(1)); })}; call(G.hornAt_5579, undefined, t274378, uint32_t(1)); }); Value off3_111903 = gone2_111875;
if (truthy(lengthOf(l_111901, SITE(182743)))) {
(void)({ const Value t274380 = g_111870; ({ const Value t274381[] = {made(SHAPE(2794), {Value(1.0), (truthy(now5_111902) ? get(now5_111902, NM(65), SITE(182744)) : get(({ const Value t274382[] = {get(c2_111871, NM(141), SITE(182745))}; call(G.builtHorn_5582, undefined, t274382, uint32_t(1)); }), NM(65), SITE(182746))), TX(16527), (truthy(now5_111902) ? get(now5_111902, NM(516), SITE(182747)) : get(({ const Value t274383[] = {get(c2_111871, NM(141), SITE(182748))}; call(G.builtHorn_5582, undefined, t274383, uint32_t(1)); }), NM(39), SITE(182749))), ({ Arr* t274384 = array(2); spread(t274384, (truthy(now5_111902) ? listed({({ const Value t274385[] = {glue({TX(16528), ({ const Value t274386[] = {get(now5_111902, NM(65), SITE(182750))}; call(G.low6_5527, undefined, t274386, uint32_t(1)); })}), listed({TX(16529), get(c2_111871, NM(50), SITE(182751))}), made(SHAPE(2795), {get(now5_111902, NM(146), SITE(182752)), TX(16530), off3_111903})}; call(G.ch_5709, undefined, t274385, uint32_t(3)); })}) : Value(array()))); spread(t274384, ({ const Value t274391 = ({ const Value t274389 = ({ const Value t274387 = l_111901; ({ const Value t274388[] = {Value(function(w20254, "", 1, {now5_111902}, 2))}; invoke(t274387, NM(53), SITE(182753), t274388, uint32_t(1)); }); }); ({ const Value t274390[] = {Value(function(w20255, "", 2, {s2_111868}, 2))}; invoke(t274389, NM(68), SITE(182754), t274390, uint32_t(1)); }); }); ({ const Value t274392[] = {Value(function(w20256, "", 1, {s2_111868, c2_111871, off3_111903}, 2))}; invoke(t274391, NM(16), SITE(182755), t274392, uint32_t(1)); }); })); Value{t274384}; })})}; invoke(t274380, NM(2), SITE(182756), t274381, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_111871, NM(2126), SITE(182757)))) {
(void)({ const Value t274393 = g_111870; ({ const Value t274394[] = {made(SHAPE(814), {TX(2), listed({made(SHAPE(815), {TX(16531), listed({TX(143), get(c2_111871, NM(50), SITE(182758))}), glue({TX(16532), get(({ const Value t274395[] = {get(c2_111871, NM(141), SITE(182759)), ({ const Value t274396[] = {c2_111871}; call(G.coatOf2_5542, undefined, t274396, uint32_t(1)); })}; call(G.paintOf_930, undefined, t274395, uint32_t(2)); }), NM(146), SITE(182760)), TX(16533), ({ const Value t274397[] = {({ const Value t274398[] = {get(c2_111871, NM(141), SITE(182761)), TX(1692)}; call(G.sprayPrice_5543, undefined, t274398, uint32_t(2)); })}; call(G.money_5452, undefined, t274397, uint32_t(1)); }), TX(2852)}), gone2_111875})})})}; invoke(t274393, NM(2), SITE(182762), t274394, uint32_t(1)); }); });
}
(void)({ const Value t274399 = g_111870; ({ const Value t274400[] = {made(SHAPE(2790), {Value(1.0), TX(16534), glue({(equal(get(c2_111871, NM(2099), SITE(182772)), Value(1.0)) ? ({ const Value t274401[] = {({ const Value t274411 = ({ Arr* t274402 = array(2); t274402->push(({ const Value t274403[] = {get(c2_111871, NM(141), SITE(182763)), (equal(({ const Value t274404[] = {get(c2_111871, NM(141), SITE(182764))}; call(G.bodyOf_123, undefined, t274404, uint32_t(1)); }), Value(12.0)) ? TX(16535) : TX(16536)), TX(16537)}; call(G.by2_5480, undefined, t274403, uint32_t(3)); })); spread(t274402, ({ const Value t274409 = ({ const Value t274407 = ({ const Value t274405 = global(NM(51), SITE(182765)); ({ const Value t274406[] = {G.PARTS2_5644}; invoke(t274405, NM(479), SITE(182766), t274406, uint32_t(1)); }); }); ({ const Value t274408[] = {Value(function(w20257, "", 1, {c2_111871}, 2))}; invoke(t274407, NM(53), SITE(182767), t274408, uint32_t(1)); }); }); ({ const Value t274410[] = {Value(function(w20258, "", 1, {}, 2))}; invoke(t274409, NM(16), SITE(182768), t274410, uint32_t(1)); }); })); Value{t274402}; }); ({ const Value t274412[] = {TX(2807)}; invoke(t274411, NM(17), SITE(182769), t274412, uint32_t(1)); }); })}; call(G.cap3_5526, undefined, t274401, uint32_t(1)); }) : glue({TX(16532), ({ const Value t274413[] = {({ const Value t274414[] = {get(c2_111871, NM(141), SITE(182770)), get(c2_111871, NM(2099), SITE(182771))}; call(G.finalName_5648, undefined, t274414, uint32_t(2)); })}; call(G.low6_5527, undefined, t274413, uint32_t(1)); })})), TX(2852), (truthy(get(c2_111871, NM(2039), SITE(182773))) ? TX(2) : TX(16538))}), ({ Arr* t274415 = array(3); spread(t274415, (!equal(get(k_111872, NM(57), SITE(182776)), TX(1517)) ? ({ const Value t274418 = ({ const Value t274416 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t274417[] = {Value(function(w20259, "", 1, {c2_111871}, 2))}; invoke(t274416, NM(53), SITE(182774), t274417, uint32_t(1)); }); }); ({ const Value t274419[] = {Value(function(w20260, "", 1, {c2_111871, gone2_111875}, 2))}; invoke(t274418, NM(510), SITE(182775), t274419, uint32_t(1)); }); }) : Value(array()))); spread(t274415, ({ const Value t274424 = ({ const Value t274422 = ({ const Value t274420 = global(NM(51), SITE(182777)); ({ const Value t274421[] = {G.PARTS2_5644}; invoke(t274420, NM(479), SITE(182778), t274421, uint32_t(1)); }); }); ({ const Value t274423[] = {Value(function(w20262, "", 1, {c2_111871}, 2))}; invoke(t274422, NM(53), SITE(182779), t274423, uint32_t(1)); }); }); ({ const Value t274425[] = {Value(function(w20263, "", 1, {c2_111871}, 2))}; invoke(t274424, NM(16), SITE(182780), t274425, uint32_t(1)); }); })); spread(t274415, (truthy(get(get(c2_111871, NM(751), SITE(182784)), NM(2251), SITE(182785))) ? listed({({ const Value t274426[] = {TX(16539), listed({TX(1163), get(c2_111871, NM(50), SITE(182781))}), made(SHAPE(822), {Value(90.0), glue({Value(Jround(((num(({ const Value t274427 = get(c2_111871, NM(867), SITE(182782)); truthy(t274427) ? t274427 : Value(0.0); })) / 5.0) * 100.0))), TX(16540)}), (less(get(c2_111871, NM(867), SITE(182783)), Value(5.0), 3) ? TX(16077) : TX(2))})}; call(G.ch_5709, undefined, t274426, uint32_t(3)); })}) : Value(array()))); Value{t274415}; })})}; invoke(t274399, NM(2), SITE(182786), t274400, uint32_t(1)); }); });
(void)({ const Value t274428 = g_111870; ({ const Value t274429[] = {made(SHAPE(2790), {Value(1.0), TX(16541), (!truthy(get(c2_111871, NM(787), SITE(182800))) ? TX(16542) : (truthy(({ const Value t274433 = get(get(c2_111871, NM(787), SITE(182793)), NM(2196), SITE(182794)); truthy(t274433) ? t274433 : Value(((!truthy(get(get(c2_111871, NM(787), SITE(182795)), NM(2196), SITE(182796))) && !truthy(get(get(c2_111871, NM(787), SITE(182797)), NM(1292), SITE(182798)))) && ({ Value t274432 = get(c2_111871, NM(2100), SITE(182799)); equal(t274432, ({ const Value t274431[] = {s2_111868}; call(G.stamp2_5566, undefined, t274431, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_111871, NM(787), SITE(182789)), NM(1292), SITE(182790))) ? (equal(get(get(c2_111871, NM(787), SITE(182787)), NM(164), SITE(182788)), TX(15131)) ? TX(16543) : TX(16544)) : TX(16545)) : glue({({ const Value t274430[] = {get(get(c2_111871, NM(787), SITE(182791)), NM(164), SITE(182792))}; call(G.cap3_5526, undefined, t274430, uint32_t(1)); }), TX(16546)}))), (equal(get(k_111872, NM(57), SITE(182802)), TX(1517)) ? Value(array()) : ({ const Value t274434 = listed({TX(15131), TX(14427)}); ({ const Value t274435[] = {Value(function(w20264, "", 1, {s2_111868, c2_111871}, 2))}; invoke(t274434, NM(510), SITE(182801), t274435, uint32_t(1)); }); }))})}; invoke(t274428, NM(2), SITE(182803), t274429, uint32_t(1)); }); });
if (truthy(({ const Value t274436 = get(get(c2_111871, NM(751), SITE(182804)), NM(2251), SITE(182805)); truthy(t274436) ? t274436 : get(get(c2_111871, NM(751), SITE(182806)), NM(2043), SITE(182807)); }))) {
(void)({ const Value t274437 = g_111870; ({ const Value t274438[] = {made(SHAPE(2776), {TX(16379), TX(16547), ({ const Value t274439[] = {c2_111871}; call(G.tuneLimits_5678, undefined, t274439, uint32_t(1)); }), ({ const Value t274440[] = {s2_111868, c2_111871}; call(G.dials_5692, undefined, t274440, uint32_t(2)); })})}; invoke(t274437, NM(2), SITE(182808), t274438, uint32_t(1)); }); });
}
Value et_111877 = ({ const Value t274441[] = {c2_111871}; call(G.expected_5560, undefined, t274441, uint32_t(1)); }); Value miss_111878 = ({ const Value t274442 = listed({TX(3325), TX(3324), TX(3327), TX(3326), TX(3328)}); ({ const Value t274443[] = {Value(function(w20266, "", 1, {c2_111871}, 2))}; invoke(t274442, NM(53), SITE(182809), t274443, uint32_t(1)); }); });
if (truthy(({ const Value t274444 = listed({TX(2649)}); ({ const Value t274445[] = {get(k_111872, NM(57), SITE(182810))}; invoke(t274444, NM(306), SITE(182811), t274445, uint32_t(1)); }); }))) {
(void)({ const Value t274446 = g_111870; ({ const Value t274447[] = {made(SHAPE(2790), {Value(1.0), TX(16548), glue({TX(16549), ({ const Value t274448[] = {et_111877}; call(G.sec5_5454, undefined, t274448, uint32_t(1)); }), TX(3758), ({ const Value t274455 = ({ const Value t274453 = ({ const Value t274451 = ({ const Value t274449 = global(NM(51), SITE(182812)); ({ const Value t274450[] = {get(c2_111871, NM(2001), SITE(182813))}; invoke(t274449, NM(479), SITE(182814), t274450, uint32_t(1)); }); }); ({ const Value t274452[] = {Value(function(w20267, "", 1, {}, 2))}; invoke(t274451, NM(16), SITE(182815), t274452, uint32_t(1)); }); }); ({ const Value t274454[] = {TX(2807)}; invoke(t274453, NM(17), SITE(182816), t274454, uint32_t(1)); }); }); truthy(t274455) ? t274455 : TX(16550); })}), ({ const Value t274456 = miss_111878; ({ const Value t274457[] = {Value(function(w20268, "", 1, {c2_111871}, 2))}; invoke(t274456, NM(16), SITE(182817), t274457, uint32_t(1)); }); })})}; invoke(t274446, NM(2), SITE(182818), t274447, uint32_t(1)); }); });
}
Value now4_111879 = ({ const Value t274458[] = {s2_111868, c2_111871}; call(G.asLeft_5715, undefined, t274458, uint32_t(2)); });
if (truthy(get(c2_111871, NM(2285), SITE(182819)))) {
(void)({ const Value t274459 = g_111870; ({ const Value t274460[] = {made(SHAPE(817), {TX(3143), ({ const Value t274461[] = {c2_111871}; call(G.NOTYOURS_5688, undefined, t274461, uint32_t(1)); }), Value(array())})}; invoke(t274459, NM(2), SITE(182820), t274460, uint32_t(1)); }); });
} else {
(void)({ const Value t274462 = g_111870; ({ const Value t274463[] = {made(SHAPE(2794), {Value(1.0), ({ const Value t274464[] = {({ const Value t274465[] = {now4_111879, ({ const Value t274466[] = {c2_111871}; call(G.dealer_5590, undefined, t274466, uint32_t(1)); })}; call(G.ofWorth_5592, undefined, t274465, uint32_t(2)); })}; call(G.money_5452, undefined, t274464, uint32_t(1)); }), TX(3143), ({ const Value t274476 = ({ const Value t274474 = listed({(less(({ const Value t274472[] = {c2_111871}; call(G.told3_5589, undefined, t274472, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(16551), ({ const Value t274467[] = {Value(({ Value t274471 = ({ const Value t274468[] = {now4_111879, ({ const Value t274469[] = {c2_111871}; call(G.dealer_5590, undefined, t274469, uint32_t(1)); })}; call(G.ofWorth_5592, undefined, t274468, uint32_t(2)); }); (num(t274471) - num(({ const Value t274470[] = {now4_111879, Value(0.76)}; call(G.ofWorth_5592, undefined, t274470, uint32_t(2)); }))); }))}; call(G.money_5452, undefined, t274467, uint32_t(1)); }), TX(2852)}) : TX(2)), (truthy(({ const Value t274473[] = {c2_111871}; call(G.hornOf_5580, undefined, t274473, uint32_t(1)); })) ? TX(16552) : TX(2))}); ({ const Value t274475[] = {global(NM(540), SITE(182821))}; invoke(t274474, NM(53), SITE(182822), t274475, uint32_t(1)); }); }); ({ const Value t274477[] = {TX(235)}; invoke(t274476, NM(17), SITE(182823), t274477, uint32_t(1)); }); }), listed({({ const Value t274478[] = {TX(16553), listed({TX(4857), get(c2_111871, NM(50), SITE(182824))}), made(SHAPE(2758), {({ const Value t274479[] = {now4_111879, ({ const Value t274480[] = {c2_111871}; call(G.dealer_5590, undefined, t274480, uint32_t(1)); })}; call(G.ofWorth_5592, undefined, t274479, uint32_t(2)); }), TX(16554), (away3_111874 ? gone2_111875 : (truthy(get(c2_111871, NM(2092), SITE(182825))) ? TX(16034) : TX(2)))})}; call(G.ch_5709, undefined, t274478, uint32_t(3)); }), ({ const Value t274481[] = {TX(16555), listed({TX(16556), get(c2_111871, NM(50), SITE(182826))}), made(SHAPE(822), {Value(40.0), glue({TX(16557), ({ const Value t274485 = ({ const Value t274483 = ({ const Value t274482[] = {c2_111871}; call(G.advert_5591, undefined, t274482, uint32_t(1)); }); ({ const Value t274484[] = {Value(function(w20269, "", 1, {now4_111879}, 2))}; invoke(t274483, NM(16), SITE(182827), t274484, uint32_t(1)); }); }); ({ const Value t274486[] = {TX(3782)}; invoke(t274485, NM(17), SITE(182828), t274486, uint32_t(1)); }); }), TX(16558)}), (truthy(get(c2_111871, NM(2133), SITE(182830))) ? TX(3061) : (away3_111874 ? gone2_111875 : (truthy(get(c2_111871, NM(2092), SITE(182829))) ? TX(16034) : TX(2))))})}; call(G.ch_5709, undefined, t274481, uint32_t(3)); })})})}; invoke(t274462, NM(2), SITE(182831), t274463, uint32_t(1)); }); });
}
return made(SHAPE(2796), {TX(227), (equal(get(c2_111871, NM(57), SITE(182833)), TX(1517)) ? null : made(SHAPE(69), {({ const Value t274487 = get(c2_111871, NM(2145), SITE(182832)); truthy(t274487) ? t274487 : Value(0.0); })})), ({ const Value t274488[] = {get(c2_111871, NM(141), SITE(182834))}; call(G.ours2_5472, undefined, t274488, uint32_t(1)); }), glue({((away3_111874 && ({ Value t274503 = ({ Value t274501; t274501 = ({ const Value t274502 = get(c2_111871, NM(54), SITE(182841)); if (t274502.none()) goto L274500; element(t274502, 1.0); }); L274500: t274501; }); equal(t274503, get(c2_111871, NM(590), SITE(182842))); })) ? glue({TX(3187), element(({ const Value t274490 = get(({ Value t274489 = G.HANDS_5497; element(t274489, element(get(c2_111871, NM(54), SITE(182835)), 0.0)); }), NM(65), SITE(182836)); ({ const Value t274491[] = {TX(235)}; invoke(t274490, NM(20), SITE(182837), t274491, uint32_t(1)); }); }), 0.0), TX(16559), ((({ Value t274499 = get(c2_111871, NM(590), SITE(182840)); (num(t274499) - num(({ const Value t274498[] = {s2_111868}; call(G.stamp2_5566, undefined, t274498, uint32_t(1)); }))); }) > 1.0) ? glue({TX(16560), ({ const Value t274497 = ({ Value t274494 = G.WORD2_5681; element(t274494, ({ Value t274493 = get(c2_111871, NM(590), SITE(182838)); (num(t274493) - num(({ const Value t274492[] = {s2_111868}; call(G.stamp2_5566, undefined, t274492, uint32_t(1)); }))); })); }); truthy(t274497) ? t274497 : Value(({ Value t274496 = get(c2_111871, NM(590), SITE(182839)); (num(t274496) - num(({ const Value t274495[] = {s2_111868}; call(G.stamp2_5566, undefined, t274495, uint32_t(1)); }))); })); }), TX(16561)}) : TX(16562)), TX(3001)}) : TX(2)), get(k_111872, NM(438), SITE(182843)), (truthy(get(c2_111871, NM(2108), SITE(182845))) ? glue({TX(2807), ({ const Value t274504[] = {get(c2_111871, NM(2108), SITE(182844))}; call(G.kms_5707, undefined, t274504, uint32_t(1)); })}) : TX(2)), TX(3001), (truthy(get(c2_111871, NM(636), SITE(182848))) ? glue({get(c2_111871, NM(636), SITE(182846)), TX(3738), (less(get(c2_111871, NM(636), SITE(182847)), Value(1.0), 1) ? TX(387) : TX(2)), TX(16501)}) : TX(16563)), (truthy(({ const Value t274508 = ({ const Value t274507[] = {get(c2_111871, NM(141), SITE(182850))}; call(G.roadable_5539, undefined, t274507, uint32_t(1)); }); !truthy(t274508) ? t274508 : Value(!truthy(get(c2_111871, NM(2126), SITE(182851)))); })) ? glue({TX(235), get(({ Value t274506 = G.FEEL2_5583; element(t274506, ({ const Value t274505[] = {c2_111871}; call(G.feelAt_5584, undefined, t274505, uint32_t(1)); })); }), NM(65), SITE(182849)), TX(2852)}) : TX(2)), TX(235), ((less(get(c2_111871, NM(1607), SITE(182853)), Value(800.0), 0) && !({ Value t274510 = get(c2_111871, NM(590), SITE(182854)); less(t274510, ({ const Value t274509[] = {s2_111868}; call(G.stamp2_5566, undefined, t274509, uint32_t(1)); }), 1); })) ? glue({Value(Jround((800.0 - num(get(c2_111871, NM(1607), SITE(182852)))))), TX(3389)}) : TX(2))}), get(c2_111871, NM(141), SITE(182855)), ({ const Value t274511[] = {c2_111871}; call(G.coatOf2_5542, undefined, t274511, uint32_t(1)); }), f5722(s2_111868, c2_111871), (truthy(({ const Value t274512[] = {s2_111868, c2_111871}; call(G.ready6_5564, undefined, t274512, uint32_t(2)); })) ? get(c2_111871, NM(50), SITE(182856)) : null), TX(16564), ({ Arr* t274513 = array(7); t274513->push(listed({TX(2786), (truthy(get(c2_111871, NM(634), SITE(182859))) ? TX(241) : (truthy(get(c2_111871, NM(447), SITE(182858))) ? TX(16565) : ({ const Value t274514[] = {get(now4_111879, NM(1968), SITE(182857))}; call(G.cond_5708, undefined, t274514, uint32_t(1)); })))})); t274513->push(listed({TX(2804), ({ const Value t274515[] = {get(now4_111879, NM(1975), SITE(182860))}; call(G.cond_5708, undefined, t274515, uint32_t(1)); })})); t274513->push(listed({TX(5120), ({ const Value t274516[] = {get(now4_111879, NM(2096), SITE(182861))}; call(G.cond_5708, undefined, t274516, uint32_t(1)); })})); spread(t274513, (truthy(get(k_111872, NM(2095), SITE(182863))) ? listed({listed({TX(16566), ({ const Value t274517[] = {get(now4_111879, NM(2098), SITE(182862))}; call(G.cond_5708, undefined, t274517, uint32_t(1)); })})}) : Value(array()))); t274513->push(listed({TX(16567), (truthy(({ Value t274525 = get(get(s2_111868, NM(2091), SITE(182873)), NM(2179), SITE(182874)); element(t274525, get(c2_111871, NM(141), SITE(182875))); })) ? ({ const Value t274518[] = {({ Value t274519 = get(get(s2_111868, NM(2091), SITE(182864)), NM(2179), SITE(182865)); element(t274519, get(c2_111871, NM(141), SITE(182866))); }), Value(3.0)}; call(G.sec5_5454, undefined, t274518, uint32_t(2)); }) : (truthy(({ Value t274523; t274523 = ({ const Value t274524 = get(get(s2_111868, NM(2091), SITE(182870)), NM(665), SITE(182871)); if (t274524.none()) goto L274522; element(t274524, get(c2_111871, NM(141), SITE(182872))); }); L274522: t274523; })) ? add(({ const Value t274520[] = {({ Value t274521 = get(get(s2_111868, NM(2091), SITE(182867)), NM(665), SITE(182868)); element(t274521, get(c2_111871, NM(141), SITE(182869))); }), Value(3.0)}; call(G.sec5_5454, undefined, t274520, uint32_t(2)); }), TX(5390)) : TX(16568)))})); spread(t274513, (truthy(({ Value t274529; t274529 = ({ const Value t274530 = get(get(s2_111868, NM(2091), SITE(182879)), NM(363), SITE(182880)); if (t274530.none()) goto L274528; element(t274530, get(c2_111871, NM(141), SITE(182881))); }); L274528: t274529; })) ? listed({listed({TX(16569), ({ const Value t274526[] = {({ Value t274527 = get(get(s2_111868, NM(2091), SITE(182876)), NM(363), SITE(182877)); element(t274527, get(c2_111871, NM(141), SITE(182878))); }), Value(3.0)}; call(G.sec5_5454, undefined, t274526, uint32_t(2)); })})}) : Value(array()))); t274513->push(listed({TX(3929), ({ const Value t274531[] = {get(s2_111868, NM(2064), SITE(182882))}; call(G.money_5452, undefined, t274531, uint32_t(1)); })})); Value{t274513}; }), g_111870, listed({TX(3129)})});
}
// function 169700
Value w20264(const Call& c) { (void)c;   const Value s2_111868 = c.fn->held_()[0]; const Value c2_111871 = c.fn->held_()[1];  Value m3_111916 = c[0]; 
return ({ const Value t274585 = listed({TX(3117), TX(3121), TX(3123)}); ({ const Value t274586[] = {Value(function(w20265, "", 1, {s2_111868, c2_111871, m3_111916}, 2))}; invoke(t274585, NM(16), SITE(182972), t274586, uint32_t(1)); }); });
}
// function 169738
Value w20283(const Call& c) { Globals& G = *now_; (void)c;     Value a2_111952 = c[0]; Value b_111953 = c[1]; 
return Value(({ Value t274687 = get(element(G.CARS6_5463, a2_111952), NM(2206), SITE(183067)); (num(t274687) - num(get(element(G.CARS6_5463, b_111953), NM(2206), SITE(183068)))); }));
}
// function 169756
Value w20299(const Call& c) { (void)c;     Value x_111979 = c[0]; Value k_111980 = c[1]; 
return listed({add(k_111980, Value(1.0)), get(x_111979, NM(65), SITE(183253)), get(x_111979, NM(2235), SITE(183254)), get(x_111979, NM(2259), SITE(183255))});
}
// f 169822
Value w20335(const Call& c) { (void)c;     Value v_112036 = c[0]; Value t274941 = c[1]; if (t274941.undef()) t274941 = Value(3.0); Value d_112037 = t274941; 
return (looseEqual(v_112036, null) ? TX(2886) : ({ const Value t274942 = v_112036; ({ const Value t274943[] = {d_112037}; invoke(t274942, NM(195), SITE(183348), t274943, uint32_t(1)); }); }));
}
// far 170030
Value w20368(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_112131 = c[0]; 
return Value((Jmax(0.0, ({ Value t275275 = get(({ const Value t275274 = get(self, NM(3778), SITE(183774)); invoke(t275274, NM(3771), SITE(183775), nullptr, uint32_t(0)); }), NM(2558), SITE(183776)); (num(t275275) - num(get(r_112131, NM(131), SITE(183777)))); })) / 1000.0));
}
// function 170846
Value w20452(const Call& c) { (void)c;   const Value c2_112311 = c.fn->held_()[0];  Value p_112317 = c[0]; 
double f3_112318 = std::fabs(std::sin((num(get(c2_112311, NM(153), SITE(184413))) * 31.0)));
(void)({ const Value t275755 = p_112317; ({ const Value t275756[] = {Value((-0.018)), Value(0.006), Value(0.02), Value(((0.016 * f3_112318) + 0.003)), TX(4313), Value(0.0)}; invoke(t275755, NM(247), SITE(184414), t275756, uint32_t(6)); }); });
(void)({ const Value t275757 = p_112317; ({ const Value t275758[] = {Value(0.018), Value(0.006), Value(0.02), Value(((0.016 * f3_112318) + 0.003)), TX(4313), Value(0.0)}; invoke(t275757, NM(247), SITE(184415), t275758, uint32_t(6)); }); });
(void)({ const Value t275759 = p_112317; ({ const Value t275760[] = {Value((-0.004)), Value((-0.015)), Value(0.008), Value(0.03), TX(16764), Value(0.0)}; invoke(t275759, NM(158), SITE(184416), t275760, uint32_t(6)); }); });
return undefined;
}
// function 171006
Value w20474(const Call& c) { (void)c;     Value q2_112399 = c[0]; 
return Value((num(q2_112399) / 100.0));
}
// function 171345
Value w20514(const Call& c) { (void)c;     Value p3_112512 = c[0]; 
(void)({ const Value t276279 = p3_112512; ({ const Value t276280[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.3), TX(16795)}; invoke(t276279, NM(158), SITE(184928), t276280, uint32_t(5)); }); });
(void)({ const Value t276281 = p3_112512; ({ const Value t276282[] = {Value(28.0), Value(0.06), Value(0.06), Value(0.075), made(SHAPE(2841), {TX(4249), TX(397), Value(0.0)})}; invoke(t276281, NM(1099), SITE(184929), t276282, uint32_t(5)); }); });
(void)({ const Value t276283 = p3_112512; ({ const Value t276284[] = {listed({listed({Value(0.3), Value(0.22)}), listed({Value(0.27), Value(0.15)})}), TX(4183), Value(0.006)}; invoke(t276283, NM(204), SITE(184930), t276284, uint32_t(3)); }); });
(void)({ const Value t276285 = p3_112512; ({ const Value t276286[] = {TX(16796), Value(0.33), Value(0.23), Value(0.05), TX(4183)}; invoke(t276285, NM(153), SITE(184931), t276286, uint32_t(5)); }); });
(void)({ const Value t276287 = p3_112512; ({ const Value t276288[] = {Value(0.02), Value(0.28), Value(0.008), TX(4183), Value(0.0)}; invoke(t276287, NM(143), SITE(184932), t276288, uint32_t(5)); }); });
(void)({ const Value t276289 = p3_112512; ({ const Value t276290[] = {Value(0.4), Value(0.28), Value(0.008), TX(4183), Value(0.0)}; invoke(t276289, NM(143), SITE(184933), t276290, uint32_t(5)); }); });
return undefined;
}
// function 172278
Value w20646(const Call& c) { (void)c;     Value c2_112788 = c[0]; 
if (!equal(get(get(c2_112788, NM(78), SITE(185368)), NM(2393), SITE(185369)), TX(4224))) {
return undefined;
}
(void)({ const Value t276965 = c2_112788; ({ const Value t276966[] = {TX(4224), Value(function(w20647, "", 1, {c2_112788}, 2))}; invoke(t276965, NM(2395), SITE(185370), t276966, uint32_t(2)); }); });
return undefined;
}
// side6 172436
Value w20670(const Call& c) { (void)c;     Value G21_112875 = c[0]; 
return Value((truthy(get(G21_112875, NM(758), SITE(185542))) ? (-1.0) : 1.0));
}
// function 172540
Value w20688(const Call& c) { (void)c;   const double x_112915 = num(c.fn->held_()[0]);  Value p_112919 = c[0]; 
return ({ const Value t277222 = p_112919; ({ const Value t277223[] = {Value((x_112915 + 0.22)), Value(1.24), Value(function(w20689, "", 1, {}, 2))}; invoke(t277222, NM(419), SITE(185585), t277223, uint32_t(3)); }); });
}
// function 172628
Value w20718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112983 = c[0]; 
const Value t277446 = c2_112983; needObject(t277446); Value P15_112984 = get(t277446, NM(832), SITE(185736)); Value r_112985 = ({ const Value t277447[] = {TX(3121), Value((num(get(P15_112984, NM(12), SITE(185737))) - 0.5))}; construct(G.Way2_5779, t277447, uint32_t(2)); }); Value h4_112986 = ({ const Value t277448[] = {TX(3122), get(P15_112984, NM(485), SITE(185738))}; construct(G.Way2_5779, t277448, uint32_t(2)); }); Value has10_112987 = made(SHAPE(172), {TX(60), TX(4517)});
(void)({ const Value t277451 = ({ const Value t277449 = r_112985; ({ const Value t277450[] = {Value((num(get(P15_112984, NM(485), SITE(185739))) - 0.72)), Value(1.0), has10_112987}; invoke(t277449, NM(1089), SITE(185740), t277450, uint32_t(3)); }); }); ({ const Value t277452[] = {Value(1.0)}; invoke(t277451, NM(838), SITE(185741), t277452, uint32_t(1)); }); });
Value t0_112988 = get(r_112985, NM(153), SITE(185742));
(void)({ const Value t277459 = ({ const Value t277457 = ({ const Value t277455 = ({ const Value t277453 = r_112985; ({ const Value t277454[] = {TX(1279), Value(3.4), has10_112987}; invoke(t277453, NM(1093), SITE(185743), t277454, uint32_t(3)); }); }); ({ const Value t277456[] = {TX(1141), Value(1.8)}; invoke(t277455, NM(1093), SITE(185744), t277456, uint32_t(2)); }); }); ({ const Value t277458[] = {Value((num(get(P15_112984, NM(12), SITE(185745))) - 0.5)), Value(1.1), made(SHAPE(169), {TX(4212)})}; invoke(t277457, NM(1089), SITE(185746), t277458, uint32_t(3)); }); }); ({ const Value t277460[] = {Value(1.0)}; invoke(t277459, NM(76), SITE(185747), t277460, uint32_t(1)); }); });
(void)({ const Value t277473 = ({ const Value t277471 = ({ const Value t277469 = ({ const Value t277467 = ({ const Value t277465 = ({ const Value t277463 = ({ const Value t277461 = h4_112986; ({ const Value t277462[] = {Value((num(t0_112988) - 0.3))}; invoke(t277461, NM(1104), SITE(185748), t277462, uint32_t(1)); }); }); ({ const Value t277464[] = {Value((-1.0))}; invoke(t277463, NM(838), SITE(185749), t277464, uint32_t(1)); }); }); ({ const Value t277466[] = {TX(1300), Value(3.4)}; invoke(t277465, NM(1093), SITE(185750), t277466, uint32_t(2)); }); }); ({ const Value t277468[] = {TX(1279), Value(2.4), has10_112987}; invoke(t277467, NM(1093), SITE(185751), t277468, uint32_t(3)); }); }); ({ const Value t277470[] = {Value(1.0)}; invoke(t277469, NM(838), SITE(185752), t277470, uint32_t(1)); }); }); ({ const Value t277472[] = {TX(1113), Value(1.4)}; invoke(t277471, NM(1093), SITE(185753), t277472, uint32_t(2)); }); }); invoke(t277473, NM(76), SITE(185754), nullptr, uint32_t(0)); });
return made(SHAPE(2859), {add(({ const Value t277474[] = {r_112985, h4_112986}; call(G.longest_5780, undefined, t277474, uint32_t(2)); }), Value(0.3)), TX(16936), listed({listed({add(t0_112988, Value(0.3)), TX(3121), TX(16937)}), listed({add(t0_112988, Value(3.6)), TX(3122), TX(16938)})}), Value(array()), Value(function(w20719, "at", 1, {h4_112986, r_112985}, 2))});
}
// things 172711
Value w20772(const Call& c) { Globals& G = *now_; (void)c;      
return G.things18_5882;
}
// function 173127
Value w20794(const Call& c) { (void)c;     Value c2_113049 = c[0]; 
if (!equal(get(get(c2_113049, NM(832), SITE(185908)), NM(1098), SITE(185909)), TX(3601))) {
return undefined;
}
const Value t277644 = get(c2_113049, NM(570), SITE(185910)); needObject(t277644); Value k_113050 = get(t277644, NM(164), SITE(185911)); Value B13_113051 = get(t277644, NM(119), SITE(185912)); Value w_113052 = get(t277644, NM(4), SITE(185913)); double L5_113053 = (num(w_113052) / num(k_113050)); double S03_113054 = (L5_113053 * 0.1); double T03_113055 = (L5_113053 * 0.56); Value u_113056 = ({ const Value t277645 = get(get(c2_113049, NM(78), SITE(185914)), NM(713), SITE(185915)); truthy(t277645) ? t277645 : Value(0.0); });
if (truthy(u_113056)) {
(void)({ const Value t277646 = get(c2_113049, NM(254), SITE(185916)); ({ const Value t277647[] = {Value(0.0), B13_113051, Value(function(w20795, "", 1, {Value(S03_113054), u_113056, c2_113049}, 2))}; invoke(t277646, NM(54), SITE(185917), t277647, uint32_t(3)); }); });
}
if (({ Value t277648 = get(get(c2_113049, NM(78), SITE(185918)), NM(1823), SITE(185919)); !equal(t277648, ({ 0.0; undefined; })); })) {
(void)({ const Value t277649 = get(c2_113049, NM(254), SITE(185920)); ({ const Value t277650[] = {Value(((T03_113055 + 0.1) * num(k_113050))), Value((num(B13_113051) - (2.4 * num(k_113050)))), Value(function(w20796, "", 1, {c2_113049}, 2))}; invoke(t277649, NM(54), SITE(185921), t277650, uint32_t(3)); }); });
}
return undefined;
}
// extras2 173226
Value w20811(const Call& c) { (void)c;      
return undefined;
}
// function 173371
Value w20836(const Call& c) { (void)c;   const Value p_113168 = c.fn->held_()[0];  const Value t277972 = listOf(c[0]); Value a2_113169 = element(t277972, 0.0); Value c2_113170 = element(t277972, 1.0); Value q2_113171 = element(t277972, 2.0); Value n3_113172 = c[1]; 
(void)({ const Value t277973 = p_113168; ({ const Value t277974[] = {a2_113169, Value(0.175), Value(0.18), Value(0.19), TX(5825), Value(1.0), Value(0.01)}; invoke(t277973, NM(158), SITE(186164), t277974, uint32_t(7)); }); });
(void)({ const Value t277975 = p_113168; ({ const Value t277976[] = {a2_113169, Value(0.225), Value(0.18), Value(0.09), c2_113170, Value(0.0)}; invoke(t277975, NM(158), SITE(186165), t277976, uint32_t(6)); }); });
(void)({ const Value t277977 = p_113168; ({ const Value t277978[] = {q2_113171, add(a2_113169, Value(0.09)), Value(0.25), Value(0.036), (equal(n3_113172, Value(1.0)) ? TX(2624) : TX(4449))}; invoke(t277977, NM(153), SITE(186166), t277978, uint32_t(5)); }); });
return undefined;
}
// door3 174055
Value w20903(const Call& c) { (void)c;     Value P15_113335 = c[0]; 
return Value((num(get(P15_113335, NM(12), SITE(186523))) - 0.5));
}
// on6 174205
Value w20955(const Call& c) { (void)c;     Value t_113451 = c[0]; Value a2_113452 = c[1]; Value b_113453 = c[2]; 
return Value((less(t_113451, a2_113452, 3) && less(t_113451, b_113453, 0)));
}
// state 174528
Value w20996(const Call& c) { (void)c;      
return made(SHAPE(1762), {Value(0.0)});
}
// still 174601
Value w21006(const Call& c) { Globals& G = *now_; (void)c;     Value x_113596 = c[0]; Value V5_113597 = c[1]; Value P15_113598 = c[2]; Value s2_113599 = c[3]; 
const Value t279269 = V5_113597; needObject(t279269); Value k_113600 = get(t279269, NM(164), SITE(187027)); Value X_113601 = get(t279269, NM(114), SITE(187028)); Value g_113602 = get(t279269, NM(8), SITE(187029)); Value w_113603 = get(t279269, NM(4), SITE(187030)); Value h4_113604 = get(t279269, NM(203), SITE(187031)); Value B13_113605 = get(V5_113597, NM(119), SITE(187032)); Value R5_113606 = ({ const Value t279270[] = {Value(41.0)}; call(G.rng6_5940, undefined, t279270, uint32_t(1)); }); Value p_113607 = ({ const Value t279271[] = {x_113596, k_113600}; construct(G.Pen2_1887, t279271, uint32_t(2)); }); double L5_113608 = (num(w_113603) / num(k_113600));
Value G21_113609 = ({ const Value t279272 = x_113596; ({ const Value t279273[] = {Value(0.0), Value(0.0), Value(0.0), B13_113605}; invoke(t279272, NM(295), SITE(187033), t279273, uint32_t(4)); }); });
(void)({ const Value t279274 = G21_113609; ({ const Value t279275[] = {Value(0.0), TX(17171)}; invoke(t279274, NM(45), SITE(187034), t279275, uint32_t(2)); }); });
(void)({ const Value t279276 = G21_113609; ({ const Value t279277[] = {Value(1.0), TX(17172)}; invoke(t279276, NM(45), SITE(187035), t279277, uint32_t(2)); }); });
(void)({ const Value t279278 = G21_113609; set(x_113596, NM(27), t279278, SITE(187036)); t279278; });
(void)({ const Value t279279 = x_113596; ({ const Value t279280[] = {Value(0.0), Value(0.0), w_113603, B13_113605}; invoke(t279279, NM(46), SITE(187037), t279280, uint32_t(4)); }); });
{ double n3_113610 = 0.0;
for (; (n3_113610 < 60.0); (n3_113610 = (n3_113610 + 1.0))) {
{
(void)({ const Value t279282 = glue({TX(4048), Value((0.7 * num(call(R5_113606, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_113596, NM(27), t279282, SITE(187038)); t279282; });
(void)({ const Value t279283 = x_113596; ({ const Value t279284[] = {Value((num(call(R5_113606, undefined, nullptr, uint32_t(0))) * num(w_113603))), Value(((num(call(R5_113606, undefined, nullptr, uint32_t(0))) * num(B13_113605)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t279283, NM(46), SITE(187039), t279284, uint32_t(4)); }); });
}
} }
(void)({ const Value t279285 = p_113607; ({ const Value t279286[] = {({ const Value t279287[] = {add(get(P15_113598, NM(160), SITE(187040)), Value(2.6))}; call(X_113601, undefined, t279287, uint32_t(1)); }), Value(Jmax(26.0, (num(B13_113605) - (3.6 * num(k_113600))))), Value(function(w21007, "", 1, {}, 2))}; invoke(t279285, NM(54), SITE(187041), t279286, uint32_t(3)); }); });
(void)({ const Value t279288 = p_113607; ({ const Value t279289[] = {Value(0.0), B13_113605, Value(function(w21008, "", 1, {Value(L5_113608), R5_113606}, 2))}; invoke(t279288, NM(54), SITE(187042), t279289, uint32_t(3)); }); });
(void)(G21_113609 = ({ const Value t279290 = x_113596; ({ const Value t279291[] = {Value(0.0), B13_113605, Value(0.0), h4_113604}; invoke(t279290, NM(295), SITE(187043), t279291, uint32_t(4)); }); }));
(void)({ const Value t279292 = G21_113609; ({ const Value t279293[] = {Value(0.0), TX(17173)}; invoke(t279292, NM(45), SITE(187044), t279293, uint32_t(2)); }); });
(void)({ const Value t279294 = G21_113609; ({ const Value t279295[] = {Value(1.0), TX(4707)}; invoke(t279294, NM(45), SITE(187045), t279295, uint32_t(2)); }); });
(void)({ const Value t279296 = G21_113609; set(x_113596, NM(27), t279296, SITE(187046)); t279296; });
(void)({ const Value t279297 = x_113596; ({ const Value t279298[] = {Value(0.0), B13_113605, w_113603, Value((num(h4_113604) - num(B13_113605)))}; invoke(t279297, NM(46), SITE(187047), t279298, uint32_t(4)); }); });
{ double n3_113617 = 0.0;
for (; (n3_113617 < (L5_113608 * 30.0)); (n3_113617 = (n3_113617 + 1.0))) {
{
double a2_113618 = (num(call(R5_113606, undefined, nullptr, uint32_t(0))) * num(w_113603)); Value b_113619 = add(B13_113605, Value(({ Value t279300 = call(R5_113606, undefined, nullptr, uint32_t(0)); (num(t279300) * (num(h4_113604) - num(B13_113605))); })));
(void)({ const Value t279301 = (less(call(R5_113606, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4708) : TX(17174)); set(x_113596, NM(179), t279301, SITE(187048)); t279301; });
(void)({ const double t279302 = 1.2; set(x_113596, NM(183), Value(t279302), SITE(187049)); t279302; });
(void)({ const Value t279303 = x_113596; invoke(t279303, NM(180), SITE(187050), nullptr, uint32_t(0)); });
(void)({ const Value t279304 = x_113596; ({ const Value t279305[] = {Value(a2_113618), b_113619}; invoke(t279304, NM(187), SITE(187051), t279305, uint32_t(2)); }); });
(void)({ const Value t279306 = x_113596; ({ const Value t279307[] = {Value((a2_113618 + ((num(call(R5_113606, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_113619) - (0.12 * num(k_113600))))}; invoke(t279306, NM(186), SITE(187052), t279307, uint32_t(2)); }); });
(void)({ const Value t279308 = x_113596; invoke(t279308, NM(184), SITE(187053), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 174646
Value w21011(const Call& c) { (void)c;     Value p_113623 = c[0]; 
return ({ const Value t279344 = p_113623; ({ const Value t279345[] = {Value(0.0), Value(0.0), Value(1.1), listed({Value(170.0), Value(190.0), Value(204.0)}), Value(0.1), Value(0.3)}; invoke(t279344, NM(240), SITE(187079), t279345, uint32_t(6)); }); });
}
// play 174748
Value w21050(const Call& c) { (void)c;   const Value d_113721 = c.fn->held_()[0];  Value c2_113723 = c[0]; 
return f6324(c2_113723, d_113721);
}
// at 176453
Value w21190(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_114105 = c.fn->held_()[0]; const Value w_114106 = c.fn->held_()[1];  Value t_114107 = c[0]; 
Value x02_114108 = add(get(P15_114105, NM(485), SITE(187750)), Value(0.95)); Value hit3_114109 = add(get(P15_114105, NM(485), SITE(187751)), Value(0.3)); Value u_114110 = (less(t_114107, Value(3.0), 0) ? ({ const Value t280323[] = {add(x02_114108, Value(0.4)), hit3_114109, ({ const Value t280324[] = {Value((num(t_114107) / 3.0))}; call(G.clamp51_6019, undefined, t280324, uint32_t(1)); })}; call(G.mix28_6020, undefined, t280323, uint32_t(3)); }) : (less(t_114107, Value(3.5), 0) ? add(hit3_114109, Value(((num(t_114107) - 3.0) * 0.16))) : (less(t_114107, Value(4.4), 0) ? ({ const Value t280325[] = {add(hit3_114109, Value(0.08)), hit3_114109, Value(((num(t_114107) - 3.5) / 0.9))}; call(G.mix28_6020, undefined, t280325, uint32_t(3)); }) : (less(t_114107, Value(5.0), 0) ? add(hit3_114109, Value(((num(t_114107) - 4.4) * 0.2))) : ({ const Value t280326[] = {add(hit3_114109, Value(0.12)), add(x02_114108, Value(0.6)), ({ const Value t280327[] = {Value(((num(t_114107) - 5.0) / 4.0))}; call(G.clamp51_6019, undefined, t280327, uint32_t(1)); })}; call(G.mix28_6020, undefined, t280326, uint32_t(3)); })))));
return made(SHAPE(2848), {({ const Value t280328 = w_114106; ({ const Value t280329[] = {t_114107}; invoke(t280328, NM(54), SITE(187752), t280329, uint32_t(1)); }); }), made(SHAPE(2908), {Value(1.0)}), listed({Value(function(w21191, "", 1, {u_114110, t_114107}, 2))})});
}
// function 176511
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114162 = c[0]; 
const Value t280491 = c2_114162; needObject(t280491); Value P15_114163 = get(t280491, NM(832), SITE(187880)); Value G21_114164 = get(t280491, NM(468), SITE(187881)); double a2_114165 = (num(get(G21_114164, NM(703), SITE(187882))) - 0.12); Value b_114166 = add(get(G21_114164, NM(752), SITE(187883)), Value(0.1)); Value k_114167 = ({ const Value t280492[] = {TX(1303), Value((num(get(P15_114163, NM(12), SITE(187884))) - 0.5))}; construct(G.Way2_5779, t280492, uint32_t(2)); });
(void)({ const Value t280497 = ({ const Value t280495 = ({ const Value t280493 = k_114167; ({ const Value t280494[] = {Value(a2_114165), Value(1.4)}; invoke(t280493, NM(1089), SITE(187885), t280494, uint32_t(2)); }); }); ({ const Value t280496[] = {Value(1.0)}; invoke(t280495, NM(838), SITE(187886), t280496, uint32_t(1)); }); }); ({ const Value t280498[] = {TX(1139), Value(1.0)}; invoke(t280497, NM(1093), SITE(187887), t280498, uint32_t(2)); }); });
Value t0_114168 = get(k_114167, NM(153), SITE(187888));
(void)({ const Value t280501 = ({ const Value t280499 = k_114167; ({ const Value t280500[] = {b_114166, Value(0.95)}; invoke(t280499, NM(1089), SITE(187889), t280500, uint32_t(2)); }); }); ({ const Value t280502[] = {Value((-1.0))}; invoke(t280501, NM(838), SITE(187890), t280502, uint32_t(1)); }); });
Value t1_114169 = get(k_114167, NM(153), SITE(187891));
(void)({ const Value t280507 = ({ const Value t280505 = ({ const Value t280503 = k_114167; ({ const Value t280504[] = {TX(1139), Value(2.8)}; invoke(t280503, NM(1093), SITE(187892), t280504, uint32_t(2)); }); }); ({ const Value t280506[] = {Value((num(get(P15_114163, NM(12), SITE(187893))) - 0.5)), Value(1.6)}; invoke(t280505, NM(1089), SITE(187894), t280506, uint32_t(2)); }); }); ({ const Value t280508[] = {Value(1.0)}; invoke(t280507, NM(76), SITE(187895), t280508, uint32_t(1)); }); });
return made(SHAPE(2847), {get(k_114167, NM(153), SITE(187896)), listed({listed({add(t1_114169, Value(0.5)), TX(1303), TX(17258)})}), Value(array()), Value(function(w21210, "at", 1, {k_114167, t0_114168, t1_114169, Value(a2_114165)}, 2))});
}
// function 176540
Value w21216(const Call& c) { Globals& G = *now_; (void)c;     Value c2_114187 = c[0]; 
const Value t280544 = c2_114187; needObject(t280544); Value P15_114188 = get(t280544, NM(832), SITE(187923)); Value x_114189 = add(get(get(get(P15_114188, NM(54), SITE(187924)), NM(3350), SITE(187925)), NM(7), SITE(187926)), Value(0.62)); Value w_114190 = ({ const Value t280545[] = {TX(3123), get(P15_114188, NM(485), SITE(187927)), made(SHAPE(1017), {made(SHAPE(547), {Value(1.0)})})}; construct(G.Way2_5779, t280545, uint32_t(3)); });
(void)({ const Value t280548 = ({ const Value t280546 = w_114190; ({ const Value t280547[] = {x_114189, Value(1.1)}; invoke(t280546, NM(1089), SITE(187928), t280547, uint32_t(2)); }); }); ({ const Value t280549[] = {Value((-1.0))}; invoke(t280548, NM(838), SITE(187929), t280549, uint32_t(1)); }); });
Value t0_114191 = get(w_114190, NM(153), SITE(187930));
(void)({ const Value t280554 = ({ const Value t280552 = ({ const Value t280550 = w_114190; ({ const Value t280551[] = {TX(107), Value(3.2), made(SHAPE(1009), {made(SHAPE(2853), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t280550, NM(1093), SITE(187931), t280551, uint32_t(3)); }); }); ({ const Value t280553[] = {get(P15_114188, NM(485), SITE(187932)), Value(1.1)}; invoke(t280552, NM(1089), SITE(187933), t280553, uint32_t(2)); }); }); invoke(t280554, NM(76), SITE(187934), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {get(w_114190, NM(153), SITE(187935)), listed({listed({add(t0_114191, Value(1.4)), TX(3123), TX(17259)})}), listed({listed({t0_114191, TX(1561), Value(0.0), Value(0.75), add(t0_114191, Value(3.2))})}), Value(function(w21217, "at", 1, {w_114190, t0_114191, x_114189}, 2))});
}
// constructor 176702
Value w21258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t280647 = c[0]; if (t280647.undef()) t280647 = ({ const Value t280648[] = {TX(14557), TX(13736)}; construct(global(NM(3501), SITE(188006)), t280648, uint32_t(2)); }); Value base11_114253 = t280647; Value t280649 = c[1]; if (t280649.undef()) t280649 = get(global(NM(14), SITE(188007)), NM(1348), SITE(188008)); Value rnd5_114254 = t280649; Value t280650 = c[2]; if (t280650.undef()) t280650 = TX(17262); Value file2_114255 = t280650; 
(void)({ const Value t280651 = base11_114253; set(self, NM(119), t280651, SITE(188009)); t280651; });
(void)({ const Value t280652 = file2_114255; set(self, NM(4036), t280652, SITE(188010)); t280652; });
(void)({ const Value t280653 = rnd5_114254; set(self, NM(1347), t280653, SITE(188011)); t280653; });
(void)({ const double t280654 = 1.0; set(self, NM(465), Value(t280654), SITE(188012)); t280654; });
(void)({ const double t280655 = 1.0; set(self, NM(2505), Value(t280655), SITE(188013)); t280655; });
(void)({ const Value t280656 = Value(array()); set(self, NM(4284), t280656, SITE(188014)); t280656; });
(void)({ const Value t280657 = Value(object()); set(self, NM(1094), t280657, SITE(188015)); t280657; });
(void)({ const Value t280658 = construct(global(NM(439), SITE(188016)), nullptr, uint32_t(0)); set(self, NM(132), t280658, SITE(188017)); t280658; });
(void)({ const Value t280659 = Value(object()); set(self, NM(1250), t280659, SITE(188018)); t280659; });
(void)({ const Value t280660 = Value(object()); set(self, NM(1692), t280660, SITE(188019)); t280660; });
(void)({ const double t280661 = 0.0; set(self, NM(1664), Value(t280661), SITE(188020)); t280661; });
return self;
}
// function 177783
Value w21404(const Call& c) { Globals& G = *now_; (void)c;   const double up6_114638 = num(c.fn->held_()[0]); const Value G21_114630 = c.fn->held_()[1];  Value p3_114689 = c[0]; 
return ({ const Value t282426[] = {p3_114689, add(Value(up6_114638), get(G21_114630, NM(749), SITE(189722)))}; call(G.stand2_1900, undefined, t282426, uint32_t(2)); });
}
// still 177850
Value w21411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_114714 = c[0]; Value w_114715 = c[1]; Value h4_114716 = c[2]; Value d_114717 = c[3]; Value z_114718 = c[4]; Value ox_114719 = c[5]; Value oy_114720 = c[6]; Value s2_114721 = c[7]; Value a2_114722 = c[8]; 
Value key7_114723 = ({ const Value t282456 = listed({get(self, NM(430), SITE(189749)), get(s2_114721, NM(2360), SITE(189750)), get(s2_114721, NM(2364), SITE(189751)), get(s2_114721, NM(113), SITE(189752)), get(s2_114721, NM(2363), SITE(189753)), get(s2_114721, NM(2371), SITE(189754)), get(s2_114721, NM(1950), SITE(189755)), get(s2_114721, NM(2358), SITE(189756)), get(s2_114721, NM(2361), SITE(189757)), ({ Value t282445; t282445 = ({ const Value t282446 = get(s2_114721, NM(2359), SITE(189758)); if (t282446.none()) goto L282444; get(t282446, NM(2442), SITE(189759)); }); L282444: t282445; }), ({ Value t282448; t282448 = ({ const Value t282449 = get(s2_114721, NM(2359), SITE(189760)); if (t282449.none()) goto L282447; get(t282449, NM(317), SITE(189761)); }); L282447: t282448; }), ({ Value t282451; t282451 = ({ const Value t282453 = ({ Value t282452 = G.PLACE5_5979; element(t282452, get(self, NM(430), SITE(189762))); }); if (t282453.none()) goto L282450; const Value t282454 = get(t282453, NM(214), SITE(189763)); if (t282454.none()) goto L282450; ({ const Value t282455[] = {s2_114721}; call(t282454, t282453, t282455, uint32_t(1)); }); }); L282450: t282451; })}); invoke(t282456, NM(17), SITE(189764), nullptr, uint32_t(0)); }); Value make6_114724 = Value(function(w21412, "make6", 3, {w_114715, d_114717, h4_114716, s2_114721, self}, 2));
if (!equal(get(get(self, NM(4140), SITE(189765)), NM(214), SITE(189766)), key7_114723)) {
(void)({ const Value t282457 = made(SHAPE(2942), {key7_114723}); set(self, NM(4140), t282457, SITE(189767)); t282457; });
}
if (!truthy(get(get(self, NM(4140), SITE(189768)), NM(138), SITE(189769)))) {
(void)({ Value t282460 = get(self, NM(4140), SITE(189770)); ({ const Value t282459 = ({ const Value t282458[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_114724, undefined, t282458, uint32_t(3)); }); set(t282460, NM(138), t282459, SITE(189771)); t282459; }); });
}
if (equal(z_114718, Value(1.0))) {
{
(void)({ const Value t282461 = x_114714; ({ const Value t282462[] = {get(get(self, NM(4140), SITE(189772)), NM(138), SITE(189773)), Value(0.0), Value(0.0), w_114715, h4_114716}; invoke(t282461, NM(47), SITE(189774), t282462, uint32_t(5)); }); });
return undefined;
}
}
Value at18_114725 = ({ const Value t282463 = listed({z_114718, ox_114719, oy_114720}); invoke(t282463, NM(17), SITE(189775), nullptr, uint32_t(0)); });
if (truthy(({ const Value t282464 = get(get(self, NM(1455), SITE(189776)), NM(562), SITE(189777)); !truthy(t282464) ? t282464 : Value(!equal(get(get(self, NM(4140), SITE(189778)), NM(54), SITE(189779)), at18_114725)); }))) {
{
(void)({ Value t282467 = get(self, NM(4140), SITE(189780)); ({ const Value t282466 = ({ const Value t282465[] = {z_114718, ox_114719, oy_114720}; call(make6_114724, undefined, t282465, uint32_t(3)); }); set(t282467, NM(218), t282466, SITE(189781)); t282466; }); });
(void)({ const Value t282468 = at18_114725; set(get(self, NM(4140), SITE(189782)), NM(54), t282468, SITE(189783)); t282468; });
}
}
if (truthy(({ const bool t282469 = equal(get(get(self, NM(4140), SITE(189784)), NM(54), SITE(189785)), at18_114725); !t282469 ? Value(t282469) : get(get(self, NM(1455), SITE(189786)), NM(562), SITE(189787)); }))) {
(void)({ const Value t282470 = x_114714; ({ const Value t282471[] = {get(get(self, NM(4140), SITE(189788)), NM(218), SITE(189789)), Value(0.0), Value(0.0), w_114715, h4_114716}; invoke(t282470, NM(47), SITE(189790), t282471, uint32_t(5)); }); });
} else {
(void)({ const Value t282472 = x_114714; ({ const Value t282473[] = {get(get(self, NM(4140), SITE(189791)), NM(138), SITE(189792)), ox_114719, oy_114720, Value((num(w_114715) * num(z_114718))), Value((num(h4_114716) * num(z_114718)))}; invoke(t282472, NM(47), SITE(189793), t282473, uint32_t(5)); }); });
}
return undefined;
}
// props 178297
Value w21503(const Call& c) { (void)c;     Value q2_114962 = c[0]; Value c2_114963 = c[1]; Value t_114964 = c[2]; Value kick_114965 = c[3]; 
return made(SHAPE(2952), {({ Arr* t283116 = array(2); t283116->push(Value(function(w21504, "", 1, {q2_114962, c2_114963, t_114964}, 2))); spread(t283116, (truthy(get(q2_114962, NM(563), SITE(190404))) ? listed({Value(function(w21505, "", 1, {c2_114963, t_114964, kick_114965}, 2))}) : Value(array()))); Value{t283116}; }), (truthy(get(q2_114962, NM(1966), SITE(190406))) ? listed({Value(function(w21508, "", 1, {c2_114963}, 2))}) : (truthy(get(q2_114962, NM(2453), SITE(190405))) ? listed({Value(function(w21509, "", 1, {c2_114963, t_114964, kick_114965}, 2))}) : Value(array()))), (truthy(get(q2_114962, NM(4316), SITE(190416))) ? listed({made(SHAPE(1137), {TX(4699), (truthy(get(get(get(c2_114963, NM(832), SITE(190413)), NM(54), SITE(190414)), NM(2419), SITE(190415))) ? add(get(get(get(get(c2_114963, NM(832), SITE(190407)), NM(54), SITE(190408)), NM(2419), SITE(190409)), NM(7), SITE(190410)), Value(0.42)) : get(get(c2_114963, NM(832), SITE(190411)), NM(158), SITE(190412))), Value(1.0), ((Jmod(num(t_114964), 6.0) < 4.4) ? TX(1300) : TX(828)), Value(Jmod(num(t_114964), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 179160
Value w21629(const Call& c) { Globals& G = *now_; (void)c;     Value p2_115356 = c[0]; 
return ({ const Value t284047[] = {p2_115356, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4342), TX(4128)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1741)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17477), TX(17478)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7369)})})}; call(G.tins_1934, undefined, t284047, uint32_t(2)); });
}
// show 179769
Value w21717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_115680 = c[0]; 
Value s2_115681 = get(self, NM(745), SITE(191570));
if (equal(get(s2_115681, NM(1098), SITE(191571)), p_115680)) {
return undefined;
}
(void)({ const Value t284909 = (less(get(s2_115681, NM(787), SITE(191574)), Value(0.5), 1) ? get(s2_115681, NM(1098), SITE(191572)) : get(s2_115681, NM(87), SITE(191573))); set(s2_115681, NM(87), t284909, SITE(191575)); t284909; });
(void)({ const Value t284910 = get(self, NM(4321), SITE(191576)); set(s2_115681, NM(4322), t284910, SITE(191577)); t284910; });
(void)({ const Value t284911 = p_115680; set(s2_115681, NM(1098), t284911, SITE(191578)); t284911; });
(void)({ const double t284912 = (truthy(get(self, NM(562), SITE(191579))) ? 1.0 : 0.0); set(s2_115681, NM(787), Value(t284912), SITE(191580)); t284912; });
(void)({ const Value t284913 = null; set(self, NM(4321), t284913, SITE(191581)); t284913; });
return undefined;
}
// function 179961
Value w21734(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_115729 = c.fn->held_()[0]; const bool low9_115721 = truthy(c.fn->held_()[1]); const double l_115725 = num(c.fn->held_()[2]); const double col_115728 = num(c.fn->held_()[3]); const Value h4_115719 = c.fn->held_()[4]; const double foot8_115730 = num(c.fn->held_()[5]);  Value id_115740 = c[0]; Value i_115741 = c[1]; 
Value s2_115742 = get(element(get(self, NM(4311), SITE(191870)), id_115740), NM(22), SITE(191871)); double y02_115743 = (num(get(L5_115729, NM(13), SITE(191872))) - (low9_115721 ? 2.0 : 8.0));
(void)({ const Value t285181 = global(NM(51), SITE(191873)); ({ const Value t285182[] = {s2_115742, made(SHAPE(2980), {add(Value(((l_115725 + (num(i_115741) * col_115728)) + 3.0)), TX(8)), add(Value((col_115728 - 6.0)), TX(8)), add(Value(y02_115743), TX(8)), add(Value((((num(h4_115719) - foot8_115730) - y02_115743) - 2.0)), TX(8))})}; invoke(t285181, NM(470), SITE(191874), t285182, uint32_t(2)); }); });
return undefined;
}
// function 180473
Value w21790(const Call& c) { (void)c;   const double w_116073 = num(c.fn->held_()[0]); const double h4_116074 = num(c.fn->held_()[1]); const Value col_116098 = c.fn->held_()[2]; const Value line10_116099 = c.fn->held_()[3];  Value p2_116101 = c[0]; 
(void)({ const Value t286054 = p2_116101; ({ const Value t286055[] = {listed({listed({Value(((-w_116073) / 2.0)), Value((((-h4_116074) / 2.0) + 0.003))}), listed({Value((((-w_116073) / 2.0) + 0.004)), Value(((-h4_116074) / 2.0))}), listed({Value(((w_116073 / 2.0) - 0.003)), Value(((-h4_116074) / 2.0))}), listed({Value((w_116073 / 2.0)), Value((((-h4_116074) / 2.0) + 0.004))}), listed({Value((w_116073 / 2.0)), Value((h4_116074 / 2.0))}), listed({Value(((-w_116073) / 2.0)), Value((h4_116074 / 2.0))})}), col_116098, line10_116099, Value(0.001)}; invoke(t286054, NM(254), SITE(192610), t286055, uint32_t(4)); }); });
return undefined;
}
// function 180482
Value w21794(const Call& c) { (void)c;   const double w_116073 = num(c.fn->held_()[0]); const double h4_116074 = num(c.fn->held_()[1]); const double mouth2_116077 = num(c.fn->held_()[2]); const double rot_116075 = num(c.fn->held_()[3]);  Value p_116106 = c[0]; 
return ({ const Value t286062 = p_116106; ({ const Value t286063[] = {Value(0.0), Value(0.0), Value(function(w21795, "", 1, {Value(w_116073), Value(h4_116074), Value(mouth2_116077)}, 2)), Value(rot_116075)}; invoke(t286062, NM(419), SITE(192614), t286063, uint32_t(4)); }); });
}
// function 180581
Value w21820(const Call& c) { (void)c;   const Value keep4_116189 = c.fn->held_()[0];  Value q2_116195 = c[0]; 
return Value(!truthy(({ const Value t286186 = keep4_116189; ({ const Value t286187[] = {q2_116195}; invoke(t286186, NM(58), SITE(192675), t286187, uint32_t(1)); }); })));
}
// function 180934
Value w21859(const Call& c) { (void)c;   const Value w_116319 = c.fn->held_()[0]; const Value h4_116320 = c.fn->held_()[1];  Value p2_116322 = c[0]; 
return ({ const Value t286596 = p2_116322; ({ const Value t286597[] = {Value(((-num(w_116319)) / 2.0)), Value((-num(h4_116320))), w_116319, h4_116320, TX(17749), Value(0.0)}; invoke(t286596, NM(158), SITE(193029), t286597, uint32_t(6)); }); });
}
// function 181313
Value w21910(const Call& c) { (void)c;   const Value u_116542 = c.fn->held_()[0]; const Value c2_116549 = c.fn->held_()[1]; const Value a2_116544 = c.fn->held_()[2]; const double e_116551 = num(c.fn->held_()[3]); const double v_116552 = num(c.fn->held_()[4]); const Value b_116545 = c.fn->held_()[5];  Value p2_116558 = c[0]; 
(void)({ const Value t287165 = p2_116558; ({ const Value t287166[] = {listed({f21909(Value(Jmax(0.0, (num(u_116542) - 0.2))), a2_116544, e_116551, v_116552, b_116545), f21909(u_116542, a2_116544, e_116551, v_116552, b_116545)}), c2_116549, Value(0.045)}; invoke(t287165, NM(204), SITE(193371), t287166, uint32_t(3)); }); });
const Value t287167 = listOf(f21909(u_116542, a2_116544, e_116551, v_116552, b_116545)); Value x_116559 = element(t287167, 0.0); Value y_116560 = element(t287167, 1.0);
(void)({ const Value t287168 = p2_116558; ({ const Value t287169[] = {x_116559, y_116560, Value(0.036), TX(17801), Value(0.0)}; invoke(t287168, NM(143), SITE(193372), t287169, uint32_t(5)); }); });
return undefined;
}
// draw 181340
Value w21914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(119), SITE(193396)))) {
(void)({ const Value t287192 = self; invoke(t287192, NM(4327), SITE(193397), nullptr, uint32_t(0)); });
}
const Value t287193 = self; needObject(t287193); Value x_116572 = get(t287193, NM(7), SITE(193398)); Value k_116573 = get(t287193, NM(164), SITE(193399)); Value P15_116574 = get(t287193, NM(832), SITE(193400)); Value t_116575 = get(t287193, NM(153), SITE(193401)); Value p_116576 = ({ const Value t287194[] = {x_116572, k_116573}; construct(G.Pen7_6239, t287194, uint32_t(2)); }); Value live3_116577 = get(self, NM(1094), SITE(193402)); Value arm3_116578 = (truthy(live3_116577) ? ({ const Value t287195 = self; invoke(t287195, NM(627), SITE(193403), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t287196 = true; set(p_116576, NM(631), Value(t287196), SITE(193404)); t287196; });
(void)({ const Value t287197 = x_116572; ({ const Value t287198[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t287197, NM(577), SITE(193405), t287198, uint32_t(6)); }); });
(void)({ const Value t287199 = TX(110); set(x_116572, NM(238), t287199, SITE(193406)); t287199; });
(void)({ const Value t287200 = self; ({ const Value t287201[] = {x_116572}; invoke(t287200, NM(1358), SITE(193407), t287201, uint32_t(1)); }); });
(void)({ const Value t287202 = x_116572; ({ const Value t287203[] = {get(self, NM(119), SITE(193408)), Value(0.0), Value(0.0)}; invoke(t287202, NM(47), SITE(193409), t287203, uint32_t(3)); }); });
(void)({ const Value t287204 = p_116576; ({ const Value t287205[] = {Value(0.0), get(self, NM(257), SITE(193410)), Value(function(w21915, "", 1, {P15_116574, live3_116577, t_116575, arm3_116578, self}, 2))}; invoke(t287204, NM(54), SITE(193411), t287205, uint32_t(3)); }); });
(void)({ const Value t287206 = TX(2010); set(x_116572, NM(238), t287206, SITE(193412)); t287206; });
(void)({ const Value t287207 = x_116572; ({ const Value t287208[] = {get(self, NM(242), SITE(193413)), Value(0.0), Value(0.0)}; invoke(t287207, NM(47), SITE(193414), t287208, uint32_t(3)); }); });
(void)({ const Value t287209 = TX(110); set(x_116572, NM(238), t287209, SITE(193415)); t287209; });
return undefined;
}
// clock 181729
Value w21963(const Call& c) { (void)c;     Value q2_116818 = c[0]; 
return made(SHAPE(2995), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3601), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14541), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4678), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1489), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4211), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4211), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1043), Value((-2.0)), Value(0.7)})}), Value(function(w21964, "back", 1, {}, 2)), Value(function(w21965, "live", 2, {}, 2))});
}
// back 181817
Value w21976(const Call& c) { Globals& G = *now_; (void)c;     Value p_116842 = c[0]; 
for (Walk t287847(listed({Value(1.35), Value(3.05)})); t287847.next();) { Value a2_116843 = t287847.now();
(void)({ const Value t287848 = p_116842; ({ const Value t287849[] = {a2_116843, Value(0.0), Value(0.09), Value(1.7), TX(4109)}; invoke(t287848, NM(158), SITE(193691), t287849, uint32_t(5)); }); });
}
(void)({ const Value t287850 = p_116842; ({ const Value t287851[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4007), G.INK21_6263, Value(0.02)}; invoke(t287850, NM(158), SITE(193692), t287851, uint32_t(7)); }); });
(void)({ const Value t287852 = p_116842; ({ const Value t287853[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17906), G.INK21_6263, Value(0.01)}; invoke(t287852, NM(158), SITE(193693), t287853, uint32_t(7)); }); });
for (Walk t287854(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1848), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4498), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17907), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17908), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1848), Value((-0.05))})})); t287854.next();) { const Value t287855 = listOf(t287854.now()); Value a2_116844 = element(t287855, 0.0); Value y_116845 = element(t287855, 1.0); Value w_116846 = element(t287855, 2.0); Value h4_116847 = element(t287855, 3.0); Value c2_116848 = element(t287855, 4.0); Value r_116849 = element(t287855, 5.0);
(void)({ const Value t287856 = p_116842; ({ const Value t287857[] = {a2_116844, y_116845, Value(function(w21977, "", 1, {w_116846, h4_116847, c2_116848}, 2)), r_116849}; invoke(t287856, NM(419), SITE(193694), t287857, uint32_t(4)); }); });
}
return undefined;
}
// function 182747
Value w22138(const Call& c) { (void)c;     const Value t289031 = listOf(c[0]); Value t_117246 = element(t289031, 0.0); Value n3_117247 = element(t289031, 1.0); Value v_117248 = element(t289031, 2.0); Value s2_117249 = element(t289031, 3.0); Value b_117250 = element(t289031, 4.0); Value till2_117251 = element(t289031, 5.0); 
return listed({t_117246, n3_117247, Value((num(v_117248) - 3.0)), s2_117249, b_117250, till2_117251});
}
// function 182748
Value w22139(const Call& c) { (void)c;     Value q2_117252 = c[0]; 
return element(q2_117252, 1.0);
}
// live 183999
Value w22320(const Call& c) { Globals& G = *now_; (void)c;     Value p_117807 = c[0]; Value t_117808 = c[1]; Value q2_117809 = c[2]; 
(void)({ const Value t290486[] = {p_117807, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_117808}; call(G.bunting_6339, undefined, t290486, uint32_t(7)); });
(void)({ const Value t290487[] = {p_117807, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_117808}; call(G.bunting_6339, undefined, t290487, uint32_t(7)); });
Value go4_117810 = ({ const Value t290488 = q2_117809; ({ const Value t290489[] = {TX(18332)}; invoke(t290488, NM(2481), SITE(194885), t290489, uint32_t(1)); }); }); double at18_117811 = (6.35 - (2.3 * num(({ const Value t290490[] = {Value((num((truthy(get(q2_117809, NM(1794), SITE(194886))) ? Value(0.0) : go4_117810)) / 9.0))}; call(G.clamp61_6319, undefined, t290490, uint32_t(1)); }))));
(void)({ const Value t290491[] = {p_117807, Value(at18_117811), Value((less(go4_117810, Value(0.0), 1) ? (-0.2) : (-0.02))), Value(function(w22321, "", 2, {t_117808, go4_117810}, 2))}; call(G.px2_6145, undefined, t290491, uint32_t(4)); });
(void)({ const Value t290492 = q2_117809; ({ const Value t290493[] = {p_117807, t_117808, TX(15447), Value(4.6), made(SHAPE(3071), {TX(1317), Value((-1.0)), Value(1.0), TX(1352)})}; invoke(t290492, NM(2149), SITE(194887), t290493, uint32_t(5)); }); });
(void)({ const Value t290494 = q2_117809; ({ const Value t290495[] = {p_117807, t_117808, TX(15201), Value(0.95), made(SHAPE(623), {TX(1113)})}; invoke(t290494, NM(2149), SITE(194888), t290495, uint32_t(5)); }); });
(void)({ const Value t290496[] = {p_117807, Value(2.2), Value(1.0), TX(17821)}; call(G.chair2_6343, undefined, t290496, uint32_t(4)); });
(void)({ const Value t290497 = q2_117809; ({ const Value t290498[] = {p_117807, t_117808, TX(2584), Value(2.2), made(SHAPE(3072), {Value(1.0), TX(1224)})}; invoke(t290497, NM(2149), SITE(194889), t290498, uint32_t(5)); }); });
(void)({ const Value t290499 = p_117807; ({ const Value t290500[] = {Value(3.3), Value((-0.3)), Value(function(w22323, "", 1, {}, 2))}; invoke(t290499, NM(419), SITE(194890), t290500, uint32_t(3)); }); });
return undefined;
}
// holdline 184109
Value w22339(const Call& c) { (void)c;      
return made(SHAPE(1162), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(4996), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w22340, "back", 3, {}, 2)), Value(function(w22341, "live", 3, {}, 2)), Value(function(w22342, "over", 1, {}, 2))});
}
// over 184200
Value w22353(const Call& c) { (void)c;     Value p_117885 = c[0]; 
for (Walk t290750(listed({Value(4.4), Value(6.6)})); t290750.next();) { Value a2_117886 = t290750.now();
(void)({ const Value t290751 = p_117885; ({ const Value t290752[] = {add(a2_117886, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t290751, NM(240), SITE(195003), t290752, uint32_t(5)); }); });
}
(void)({ const Value t290753 = p_117885; ({ const Value t290754[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t290753, NM(240), SITE(195004), t290754, uint32_t(5)); }); });
return undefined;
}
// dotnear 184684
Value w22441(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118172 = c[0]; 
return ({ const Value t291463[] = {Value(1.7), Value(0.0), Value(function(w22442, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4673), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4862), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w22443, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291463, uint32_t(4)); });
}
// function 184734
Value w22455(const Call& c) { Globals& G = *now_; (void)c;     Value p_118212 = c[0]; Value w_118213 = c[1]; Value h4_118214 = c[2]; Value q3_118215 = c[3]; 
(void)({ const Value t291552[] = {p_118212, w_118213, h4_118214, ({ Obj* t291553 = object(4); copyInto(t291553, G.NIGHTFIELD_6360); t291553->put(NM(8), Value(0.62)); t291553->put(NM(164), Value(0.34)); t291553->put(NM(456), Value(0.0)); Value{t291553}; })}; call(G.FAR13_6370, undefined, t291552, uint32_t(4)); });
Value f3_118216 = ({ const Value t291557 = ({ Value t291555; t291555 = ({ const Value t291556 = get(q3_118215, NM(329), SITE(195375)); if (t291556.none()) goto L291554; get(t291556, NM(202), SITE(195376)); }); L291554: t291555; }); truthy(t291557) ? t291557 : Value(object()); });
(void)({ const Value t291558[] = {p_118212, w_118213, Value((num(h4_118214) * 0.5)), TX(18497), TX(18498), Value(110.0), Value(0.2)}; call(G.grass2_6326, undefined, t291558, uint32_t(7)); });
if (truthy(get(f3_118216, NM(75), SITE(195377)))) {
{
(void)({ const Value t291559[] = {p_118212, Value((-0.1)), Value(0.5), Value((num(h4_118214) * 0.34)), Value(object())}; call(G.rail2_6331, undefined, t291559, uint32_t(5)); });
(void)({ const Value t291560 = p_118212; ({ const Value t291561[] = {glue({TX(18499), Value(((num(h4_118214) * 0.34) + 0.34)), TX(18500), Value(((num(h4_118214) * 0.34) + 0.2)), TX(18501), Value(((num(h4_118214) * 0.34) + 0.34)), TX(1733), Value(((num(h4_118214) * 0.34) + 0.64)), TX(18500), Value(((num(h4_118214) * 0.34) + 0.5)), TX(4703), Value(((num(h4_118214) * 0.34) + 0.64)), TX(3972)}), ({ const Value t291562 = p_118212; ({ const Value t291563[] = {Value(0.0), Value(((num(h4_118214) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_118214) * 0.34) + 0.64)), listed({Value(0.0), TX(4988)}), listed({Value(0.45), TX(4989)}), listed({Value(1.0), TX(1736)})}; invoke(t291562, NM(266), SITE(195378), t291563, uint32_t(7)); }); }), G.INK22_6318, Value(0.004)}; invoke(t291560, NM(248), SITE(195379), t291561, uint32_t(4)); }); });
(void)({ const Value t291564[] = {p_118212, Value(1.5), Value(2.1), Value((num(h4_118214) * 0.34)), Value(object())}; call(G.rail2_6331, undefined, t291564, uint32_t(5)); });
}
} else {
{
(void)({ const Value t291565[] = {p_118212, Value((-0.1)), Value(0.4), Value((num(h4_118214) * 0.34)), made(SHAPE(1163), {Value(1.0)})}; call(G.rail2_6331, undefined, t291565, uint32_t(5)); });
(void)({ const Value t291566 = p_118212; ({ const Value t291567[] = {Value(0.4), Value(((num(h4_118214) * 0.34) + 0.5)), Value(function(w22456, "", 1, {}, 2)), Value((-0.8))}; invoke(t291566, NM(419), SITE(195380), t291567, uint32_t(4)); }); });
(void)({ const Value t291568[] = {p_118212, Value(1.72), Value(2.1), Value((num(h4_118214) * 0.34)), made(SHAPE(1163), {Value(1.0)})}; call(G.rail2_6331, undefined, t291568, uint32_t(5)); });
}
}
return undefined;
}
// live 184904
Value w22494(const Call& c) { Globals& G = *now_; (void)c;     Value p_118333 = c[0]; Value t_118334 = c[1]; Value q3_118335 = c[2]; 
double y_118336 = (num(get(q3_118335, NM(221), SITE(195506))) / 2.0); double d_118337 = (0.003 * num(({ const Value t291820[] = {Value((num(t_118334) * 1.4))}; call(G.sin11_6321, undefined, t291820, uint32_t(1)); })));
(void)f6601(p_118333, TX(4949), Value(0.16), Value((y_118336 - 0.1)), Value(0.25), 1.05, get(G.CUFF_6371, NM(2178), SITE(195507)));
{ Box* i_118338 = box(Value(3.0));
for (bool t291821 = false;; t291821 = true) { if (t291821) { i_118338 = box(i_118338->v); (i_118338->v = Value((num(i_118338->v) - 1.0)));
 } if (!less(i_118338->v, Value(0.0), 3)) break;
(void)({ const Value t291822 = p_118333; ({ const Value t291823[] = {Value((0.4 - (num(i_118338->v) * 0.008))), Value((((y_118336 + 0.01) + (num(i_118338->v) * 0.02)) + d_118337)), Value(function(w22495, "", 1, {Value(reinterpret_cast<uint64_t>(i_118338), 0)}, 2)), Value((0.05 - (num(i_118338->v) * 0.035)))}; invoke(t291822, NM(419), SITE(195508), t291823, uint32_t(4)); }); });
} }
(void)f6601(p_118333, TX(4981), Value(0.66), Value(((y_118336 - 0.06) + d_118337)), Value(0.1), 1.0, ({ Obj* t291824 = object(2); copyInto(t291824, get(G.CUFF_6371, NM(2178), SITE(195509))); t291824->put(NM(145), Value((-1.0))); Value{t291824}; }));
return undefined;
}
// back 186071
Value w22709(const Call& c) { Globals& G = *now_; (void)c;   const Value o_119043 = c.fn->held_()[0];  Value p_119044 = c[0]; Value w_119045 = c[1]; Value h4_119046 = c[2]; 
(void)({ const Value t293672[] = {p_119044, w_119045, h4_119046, ({ Obj* t293673 = object(4); copyInto(t293673, G.DUSK_6453); t293673->put(NM(2478), ({ const Value t293674 = get(o_119043, NM(2478), SITE(196876)); !t293674.none() ? t293674 : Value(1.1); })); t293673->put(NM(2479), Value(0.36)); t293673->put(NM(154), listed({Value(8.0), Value(24.0)})); Value{t293673}; })}; call(G.strip4_6419, undefined, t293672, uint32_t(4)); });
(void)({ Value t293676; t293676 = ({ const Value t293677 = o_119043; const Value t293678 = get(t293677, NM(694), SITE(196877)); if (t293678.none()) goto L293675; ({ const Value t293679[] = {p_119044, w_119045, h4_119046}; call(t293678, t293677, t293679, uint32_t(3)); }); }); L293675: t293676; });
return undefined;
}
// function 186263
Value w22749(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_119138 = c.fn->held_()[0]; const Value t_119142 = c.fn->held_()[1]; const Value q2_119133 = c.fn->held_()[2]; const Value p_119141 = c.fn->held_()[3]; const double s2_119143 = num(c.fn->held_()[4]);  Value p2_119157 = c[0]; 
if (equal(pull2_119138, TX(1944))) {
{
(void)({ const Value t293889 = p2_119157; ({ const Value t293890[] = {Value(0.35), Value(0.75), Value(2.2), Value(0.5), TX(18829), G.INK23_6401, Value(0.016), Value(0.05)}; invoke(t293889, NM(158), SITE(196964), t293890, uint32_t(8)); }); });
(void)({ const Value t293891 = p2_119157; ({ const Value t293892[] = {Value(1.5), Value(0.78), Value(1.2), Value(0.62), TX(18829), G.INK23_6401, Value(0.016), Value(0.06)}; invoke(t293891, NM(158), SITE(196965), t293892, uint32_t(8)); }); });
{ double i_119158 = 0.0;
for (; (i_119158 < 5.0); (i_119158 = (i_119158 + 1.0))) {
(void)({ const Value t293894 = p2_119157; ({ const Value t293895[] = {Value((1.9 + (i_119158 * 0.13))), Value(0.86), Value(0.05), Value(0.4), TX(18830), Value(0.0)}; invoke(t293894, NM(158), SITE(196966), t293895, uint32_t(6)); }); });
} }
(void)({ const Value t293896 = p2_119157; ({ const Value t293897[] = {listed({listed({Value(1.85), Value(1.38)}), listed({Value(1.85), Value(2.05)})}), TX(5866), Value(0.07)}; invoke(t293896, NM(285), SITE(196967), t293897, uint32_t(3)); }); });
(void)({ const Value t293898[] = {p2_119157, t_119142, Value(1.85), Value(2.1), Value(4.0), Value(0.7), Value(0.12), listed({Value(90.0), Value(94.0), Value(96.0)}), Value(0.35), Value((-1.1)), Value(0.5)}; call(G.smoke5_6280, undefined, t293898, uint32_t(11)); });
(void)({ const Value t293899[] = {p2_119157, Value(0.85), TX(3600), ({ Obj* t293900 = object(5); copyInto(t293900, get(G.HOST2_6425, NM(1413), SITE(196968))); t293900->put(NM(756), Value(1.0)); t293900->put(NM(144), TX(2335)); t293900->put(NM(153), t_119142); t293900->put(NM(341), Value(0.0)); Value{t293900}; }), Value(0.8)}; call(G.man2_6273, undefined, t293899, uint32_t(5)); });
(void)({ const Value t293901 = p2_119157; ({ const Value t293902[] = {listed({listed({Value(0.35), Value(1.25)}), listed({Value(0.4), Value(2.42)})}), TX(18830), Value(0.05)}; invoke(t293901, NM(285), SITE(196969), t293902, uint32_t(3)); }); });
(void)({ const Value t293903 = p2_119157; ({ const Value t293904[] = {listed({listed({Value(1.5), Value(1.4)}), listed({Value(1.45), Value(2.42)})}), TX(18830), Value(0.05)}; invoke(t293903, NM(285), SITE(196970), t293904, uint32_t(3)); }); });
(void)({ const Value t293905 = p2_119157; ({ const Value t293906[] = {Value(0.2), Value(2.42), Value(1.45), Value(0.08), TX(1848), G.INK23_6401, Value(0.012)}; invoke(t293905, NM(158), SITE(196971), t293906, uint32_t(7)); }); });
(void)f22747(Value(0.75), 0.62, TX(18831), p_119141, s2_119143);
(void)f22747(Value(2.35), 0.36, TX(18831), p_119141, s2_119143);
}
} else {
if (equal(pull2_119138, TX(671))) {
{
Value c2_119159 = (truthy(get(q2_119133, NM(2178), SITE(196972))) ? TX(4870) : TX(18138)); Value d_119160 = (truthy(get(q2_119133, NM(2178), SITE(196973))) ? TX(18138) : TX(18806));
(void)({ const Value t293907 = p2_119157; ({ const Value t293908[] = {TX(18832), c2_119159, G.INK23_6401, Value(0.018)}; invoke(t293907, NM(248), SITE(196974), t293908, uint32_t(4)); }); });
(void)({ const Value t293909 = p2_119157; ({ const Value t293910[] = {TX(18833), d_119160, Value(0.0)}; invoke(t293909, NM(248), SITE(196975), t293910, uint32_t(3)); }); });
(void)({ const Value t293911 = p2_119157; ({ const Value t293912[] = {TX(18834), TX(18112), G.INK23_6401, Value(0.012)}; invoke(t293911, NM(248), SITE(196976), t293912, uint32_t(4)); }); });
if (truthy(get(q2_119133, NM(2178), SITE(196977)))) {
{
(void)({ const Value t293913 = p2_119157; ({ const Value t293914[] = {Value(0.35), Value(1.25), Value(0.75), Value(0.5), TX(18112), G.INK23_6401, Value(0.012)}; invoke(t293913, NM(158), SITE(196978), t293914, uint32_t(7)); }); });
(void)({ const Value t293915 = p2_119157; ({ const Value t293916[] = {Value(1.25), Value(1.25), Value(0.75), Value(0.5), TX(18112), G.INK23_6401, Value(0.012)}; invoke(t293915, NM(158), SITE(196979), t293916, uint32_t(7)); }); });
(void)({ const Value t293917 = p2_119157; ({ const Value t293918[] = {TX(18835), TX(17841), G.INK23_6401, Value(0.012)}; invoke(t293917, NM(248), SITE(196980), t293918, uint32_t(4)); }); });
(void)({ const Value t293919 = p2_119157; ({ const Value t293920[] = {Value(0.6), Value(2.03), Value(0.05), Value(0.12), TX(5866), Value(0.0)}; invoke(t293919, NM(158), SITE(196981), t293920, uint32_t(6)); }); });
(void)({ const Value t293921 = p2_119157; ({ const Value t293922[] = {Value(2.3), Value(2.03), Value(0.05), Value(0.15), TX(5866), Value(0.0)}; invoke(t293921, NM(158), SITE(196982), t293922, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t293923 = p2_119157; ({ const Value t293924[] = {TX(16996), Value(1.2), Value(1.36), Value(0.4), TX(18836)}; invoke(t293923, NM(153), SITE(196983), t293924, uint32_t(5)); }); });
}
}
(void)({ const Value t293925[] = {p2_119157, Value(2.48), (truthy(get(q2_119133, NM(2178), SITE(196984))) ? TX(3033) : TX(3600)), ({ Obj* t293926 = object(6); copyInto(t293926, (truthy(get(q2_119133, NM(2178), SITE(196986))) ? Value(0.0) : ({ Value t293927 = G.HOST2_6425; element(t293927, get(q2_119133, NM(79), SITE(196985))); }))); t293926->put(NM(144), TX(2335)); t293926->put(NM(756), Value(1.0)); t293926->put(NM(341), Value(0.0)); t293926->put(NM(153), t_119142); t293926->put(NM(832), made(SHAPE(1010), {Value(0.5), listed({listed({Value(0.02), Value(0.3)}), listed({Value(0.0), Value(0.3)})})})); Value{t293926}; }), Value(0.38)}; call(G.man2_6273, undefined, t293925, uint32_t(5)); });
(void)({ const Value t293928 = p2_119157; ({ const Value t293929[] = {TX(18837), c2_119159, Value(0.0)}; invoke(t293928, NM(248), SITE(196987), t293929, uint32_t(3)); }); });
(void)({ const Value t293930 = p2_119157; ({ const Value t293931[] = {TX(18838), d_119160, Value(0.0)}; invoke(t293930, NM(248), SITE(196988), t293931, uint32_t(3)); }); });
(void)({ const Value t293932 = p2_119157; ({ const Value t293933[] = {listed({listed({Value(2.2), Value(0.45)}), listed({Value(2.2), Value(1.9)})}), TX(18737), Value(0.012)}; invoke(t293932, NM(204), SITE(196989), t293933, uint32_t(3)); }); });
(void)({ const Value t293934 = p2_119157; ({ const Value t293935[] = {Value(2.35), Value(1.0), Value(0.16), Value(0.04), TX(5866), Value(0.0)}; invoke(t293934, NM(158), SITE(196990), t293935, uint32_t(6)); }); });
(void)f22747(Value(0.75), 0.33, undefined, p_119141, s2_119143);
(void)f22747(Value(2.85), 0.33, undefined, p_119141, s2_119143);
(void)({ const Value t293936 = p2_119157; ({ const Value t293937[] = {Value(3.53), Value(0.68), Value(0.07), TX(18839), G.INK23_6401, Value(0.01)}; invoke(t293936, NM(143), SITE(196991), t293937, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t293938 = p2_119157; ({ const Value t293939[] = {Value(0.1), Value(0.5), Value(2.2), Value(0.2), TX(5866), G.INK23_6401, Value(0.014)}; invoke(t293938, NM(158), SITE(196992), t293939, uint32_t(7)); }); });
(void)({ const Value t293940 = p2_119157; ({ const Value t293941[] = {Value(0.15), Value(0.7), Value(1.35), Value(0.3), TX(18827), G.INK23_6401, Value(0.014)}; invoke(t293940, NM(158), SITE(196993), t293941, uint32_t(7)); }); });
(void)({ const Value t293942 = p2_119157; ({ const Value t293943[] = {listed({listed({Value(0.4), Value(1.0)}), listed({Value(0.95), Value(1.75)})}), TX(18827), Value(0.09)}; invoke(t293942, NM(285), SITE(196994), t293943, uint32_t(3)); }); });
(void)({ const Value t293944 = p2_119157; ({ const Value t293945[] = {Value(0.25), Value(1.0), Value(0.5), Value(0.25), TX(1747), G.INK23_6401, Value(0.012)}; invoke(t293944, NM(158), SITE(196995), t293945, uint32_t(7)); }); });
(void)({ const Value t293946 = p2_119157; ({ const Value t293947[] = {TX(18840), TX(18827), G.INK23_6401, Value(0.018)}; invoke(t293946, NM(248), SITE(196996), t293947, uint32_t(4)); }); });
(void)({ const Value t293948 = p2_119157; ({ const Value t293949[] = {TX(18841), TX(18112), G.INK23_6401, Value(0.012)}; invoke(t293948, NM(248), SITE(196997), t293949, uint32_t(4)); }); });
(void)({ const Value t293950 = p2_119157; ({ const Value t293951[] = {Value(2.05), Value(1.3), Value(0.8), Value(0.58), Value(function(w22750, "", 1, {t_119142}, 2))}; invoke(t293950, NM(317), SITE(196998), t293951, uint32_t(5)); }); });
(void)({ const Value t293952 = p2_119157; ({ const Value t293953[] = {Value(3.5), Value(0.6), Value(0.1), Value(0.2), TX(5866), Value(0.0)}; invoke(t293952, NM(158), SITE(196999), t293953, uint32_t(6)); }); });
(void)({ const Value t293954 = p2_119157; ({ const Value t293955[] = {Value(1.9), Value(2.0), Value(0.5), Value(0.1), TX(18842), G.INK23_6401, Value(0.01)}; invoke(t293954, NM(158), SITE(197000), t293955, uint32_t(7)); }); });
(void)f22747(Value(0.8), 0.42, undefined, p_119141, s2_119143);
(void)f22747(Value(2.95), 0.42, undefined, p_119141, s2_119143);
(void)({ const Value t293956 = p2_119157; ({ const Value t293957[] = {Value(3.5), Value(0.92), Value(0.075), TX(18839), G.INK23_6401, Value(0.01)}; invoke(t293956, NM(143), SITE(197001), t293957, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 187089
Value w22922(const Call& c) { (void)c;     Value c2_119509 = c[0]; 
return Value((equal(({ Value t295312; t295312 = ({ const Value t295313 = get(c2_119509, NM(1093), SITE(198370)); if (t295313.none()) goto L295311; element(t295313, 0.0); }); L295311: t295312; }), TX(2757)) && !truthy(get(c2_119509, NM(742), SITE(198371)))));
}
// pits 187094
Value w22925(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119512 = c[0]; 
Value e_119513 = get(get(self, NM(78), SITE(198373)), NM(2200), SITE(198374)); Value out10_119514 = listed({({ const Value t295316 = self; invoke(t295316, NM(2271), SITE(198375), nullptr, uint32_t(0)); }), (truthy(({ const Value t295319 = listed({TX(3269), TX(3268), TX(2864)}); ({ const Value t295320[] = {get(e_119513, NM(1865), SITE(198379))}; invoke(t295319, NM(306), SITE(198380), t295320, uint32_t(1)); }); })) ? ({ const Value t295317 = self; ({ const Value t295318[] = {(equal(get(e_119513, NM(1865), SITE(198377)), TX(3269)) ? TX(91) : (truthy(get(e_119513, NM(2211), SITE(198376))) ? TX(18990) : TX(2983))), Value(object())}; invoke(t295317, NM(4345), SITE(198378), t295318, uint32_t(2)); }); }) : TX(2))}); Value main_119515 = ({ const Value t295325 = ({ const Value t295323 = ({ const Value t295321 = get(v_119512, NM(2130), SITE(198381)); ({ const Value t295322[] = {Value(function(w22926, "", 1, {}, 2))}; invoke(t295321, NM(53), SITE(198382), t295322, uint32_t(1)); }); }); ({ const Value t295324[] = {Value(function(w22927, "", 1, {}, 2))}; invoke(t295323, NM(510), SITE(198383), t295324, uint32_t(1)); }); }); ({ const Value t295326[] = {Value(function(w22928, "", 1, {}, 2))}; invoke(t295325, NM(381), SITE(198384), t295326, uint32_t(1)); }); });
if (truthy(get(v_119512, NM(39), SITE(198385)))) {
(void)({ const Value t295327 = out10_119514; ({ const Value t295328[] = {glue({TX(18666), ({ const Value t295329[] = {get(v_119512, NM(39), SITE(198386))}; call(G.h3_6465, undefined, t295329, uint32_t(1)); }), TX(2776)})}; invoke(t295327, NM(2), SITE(198387), t295328, uint32_t(1)); }); });
}
Value say6_119516 = (truthy(({ const Value t295332 = ({ const Value t295330 = listed({TX(3269), TX(3268), TX(2864)}); ({ const Value t295331[] = {get(e_119513, NM(1865), SITE(198390))}; invoke(t295330, NM(306), SITE(198391), t295331, uint32_t(1)); }); }); truthy(t295332) ? t295332 : get(e_119513, NM(2210), SITE(198392)); })) ? get(e_119513, NM(2210), SITE(198388)) : get(e_119513, NM(2220), SITE(198389)));
if (truthy(({ const Value t295333 = say6_119516; !truthy(t295333) ? t295333 : get(e_119513, NM(2296), SITE(198393)); }))) {
{
(void)({ const Value t295334 = out10_119514; ({ const Value t295335[] = {({ const Value t295336 = self; ({ const Value t295337[] = {get(e_119513, NM(2296), SITE(198394)), say6_119516}; invoke(t295336, NM(228), SITE(198395), t295337, uint32_t(2)); }); })}; invoke(t295334, NM(2), SITE(198396), t295335, uint32_t(1)); }); });
(void)({ Value t295339; t295339 = ({ const Value t295340 = get(get(self, NM(3778), SITE(198397)), NM(2348), SITE(198398)); if (t295340.none()) goto L295338; ({ const Value t295341[] = {TX(7189), get(e_119513, NM(2296), SITE(198399)), say6_119516}; invoke(t295340, NM(730), SITE(198400), t295341, uint32_t(3)); }); }); L295338: t295339; });
}
}
(void)({ const Value t295342 = out10_119514; ({ const Value t295343[] = {({ const Value t295344 = self; ({ const Value t295345[] = {({ const Value t295346 = get(v_119512, NM(1965), SITE(198401)); ({ const Value t295347[] = {Value(function(w22929, "", 1, {}, 2))}; invoke(t295346, NM(53), SITE(198402), t295347, uint32_t(1)); }); })}; invoke(t295344, NM(1965), SITE(198403), t295345, uint32_t(1)); }); })}; invoke(t295342, NM(2), SITE(198404), t295343, uint32_t(1)); }); });
if (truthy(({ const Value t295348 = listed({TX(3269), TX(3268), TX(2864)}); ({ const Value t295349[] = {get(e_119513, NM(1865), SITE(198405))}; invoke(t295348, NM(306), SITE(198406), t295349, uint32_t(1)); }); }))) {
{
Value l_119523 = get(element(get(v_119512, NM(2130), SITE(198407)), 0.0), NM(2127), SITE(198408)); Value m3_119524 = ({ const Value t295352 = ({ const Value t295350 = l_119523; ({ const Value t295351[] = {Value(function(w22930, "", 1, {}, 2))}; invoke(t295350, NM(381), SITE(198409), t295351, uint32_t(1)); }); }); truthy(t295352) ? t295352 : element(l_119523, 0.0); }); Value o_119525 = ({ const Value t295353 = l_119523; ({ const Value t295354[] = {Value(function(w22931, "", 1, {m3_119524}, 2))}; invoke(t295353, NM(53), SITE(198410), t295354, uint32_t(1)); }); });
return made(SHAPE(3138), {get(v_119512, NM(82), SITE(198411)), get(e_119513, NM(65), SITE(198412)), ({ const Value t295355 = out10_119514; ({ const Value t295356[] = {TX(2)}; invoke(t295355, NM(17), SITE(198413), t295356, uint32_t(1)); }); }), ({ Value t295365 = ({ const Value t295359 = ({ const Value t295357 = o_119525; ({ const Value t295358[] = {Value(function(w22932, "", 1, {self}, 2))}; invoke(t295357, NM(16), SITE(198414), t295358, uint32_t(1)); }); }); ({ const Value t295360[] = {TX(2)}; invoke(t295359, NM(17), SITE(198415), t295360, uint32_t(1)); }); }); add(t295365, ({ const Value t295361 = self; ({ const Value t295362[] = {m3_119524, ((equal(element(get(m3_119524, NM(1093), SITE(198417)), 0.0), TX(3298)) && !truthy(({ const Value t295363 = regex(TX(1), ""); ({ const Value t295364[] = {get(m3_119524, NM(516), SITE(198418))}; invoke(t295363, NM(231), SITE(198419), t295364, uint32_t(1)); }); }))) ? TX(2) : get(m3_119524, NM(516), SITE(198416)))}; invoke(t295361, NM(2135), SITE(198420), t295362, uint32_t(2)); }); })); })});
}
}
Value foot8_119517 = TX(2);
Value home2_119518 = ({ const Value t295368 = ({ const Value t295366 = get(v_119512, NM(2130), SITE(198421)); ({ const Value t295367[] = {Value(function(w22933, "", 1, {}, 2))}; invoke(t295366, NM(510), SITE(198422), t295367, uint32_t(1)); }); }); ({ const Value t295369[] = {Value(function(w22934, "", 1, {}, 2))}; invoke(t295368, NM(381), SITE(198423), t295369, uint32_t(1)); }); });
for (Walk t295370(get(v_119512, NM(2130), SITE(198424))); t295370.next();) { Value g_119531 = t295370.now();
{
if (truthy(get(g_119531, NM(2254), SITE(198425)))) {
{
(void)({ const Value t295372 = self; Value t295371 = get(t295372, NM(2254), SITE(198426)); if (t295371.none()) { t295371 = ({ const Value t295376 = get(({ const Value t295375 = ({ const Value t295373 = get(g_119531, NM(2127), SITE(198428)); ({ const Value t295374[] = {Value(function(w22935, "", 1, {}, 2))}; invoke(t295373, NM(381), SITE(198429), t295374, uint32_t(1)); }); }); truthy(t295375) ? t295375 : Value(object()); }), NM(2254), SITE(198430)); !t295376.none() ? t295376 : get(get(g_119531, NM(2254), SITE(198431)), NM(536), SITE(198432)); }); set(t295372, NM(2254), t295371, SITE(198427)); } t295371; });
Value q2_119533 = get(self, NM(2254), SITE(198433)); Value near14_119534 = ({ const Value t295377 = get(g_119531, NM(2127), SITE(198434)); ({ const Value t295378[] = {Value(function(w22936, "", 2, {q2_119533}, 2))}; invoke(t295377, NM(429), SITE(198435), t295378, uint32_t(1)); }); });
(void)({ const Value t295379 = out10_119514; ({ const Value t295380[] = {glue({TX(18991), get(g_119531, NM(132), SITE(198436)), TX(18956), ({ const Value t295381[] = {get(g_119531, NM(39), SITE(198437))}; call(G.h3_6465, undefined, t295381, uint32_t(1)); }), TX(18992), ({ const Value t295382 = q2_119533; ({ const Value t295383[] = {Value(2.0)}; invoke(t295382, NM(195), SITE(198438), t295383, uint32_t(1)); }); }), TX(18993), ({ const Value t295386 = ({ const Value t295384 = get(g_119531, NM(2127), SITE(198439)); ({ const Value t295385[] = {Value(function(w22937, "", 1, {q2_119533}, 2))}; invoke(t295384, NM(16), SITE(198440), t295385, uint32_t(1)); }); }); ({ const Value t295387[] = {TX(2)}; invoke(t295386, NM(17), SITE(198441), t295387, uint32_t(1)); }); }), TX(18650), ({ const Value t295388[] = {get(near14_119534, NM(516), SITE(198442))}; call(G.h3_6465, undefined, t295388, uint32_t(1)); }), TX(18653)})}; invoke(t295379, NM(2), SITE(198443), t295380, uint32_t(1)); }); });
(void)(foot8_119517 = glue({TX(18994), (truthy(main_119515) ? TX(18995) : TX(5053)), TX(18996), ({ const Value t295389 = q2_119533; ({ const Value t295390[] = {Value(2.0)}; invoke(t295389, NM(195), SITE(198444), t295390, uint32_t(1)); }); }), TX(16100), get(g_119531, NM(132), SITE(198445)), TX(14260), (truthy(main_119515) ? ({ const Value t295391 = self; ({ const Value t295392[] = {main_119515, TX(18997)}; invoke(t295391, NM(2135), SITE(198446), t295392, uint32_t(2)); }); }) : TX(2))}));
continue;
}
}
if (!looseEqual(get(g_119531, NM(141), SITE(198447)), null)) {
{
(void)({ const Value t295393 = out10_119514; ({ const Value t295394[] = {glue({TX(18998), ({ const Value t295395[] = {g_119531}; call(G.pic3_6458, undefined, t295395, uint32_t(1)); }), TX(18999), ({ const Value t295396[] = {get(g_119531, NM(82), SITE(198448))}; call(G.h3_6465, undefined, t295396, uint32_t(1)); }), TX(18956), ({ const Value t295397[] = {get(g_119531, NM(39), SITE(198449))}; call(G.h3_6465, undefined, t295397, uint32_t(1)); }), TX(18653)})}; invoke(t295393, NM(2), SITE(198450), t295394, uint32_t(1)); }); });
continue;
}
}
Value l_119532 = ({ const Value t295398 = get(g_119531, NM(2127), SITE(198451)); ({ const Value t295399[] = {Value(function(w22938, "", 1, {main_119515, home2_119518}, 2))}; invoke(t295398, NM(53), SITE(198452), t295399, uint32_t(1)); }); });
if (truthy(get(g_119531, NM(2309), SITE(198453)))) {
{
(void)({ const Value t295400 = out10_119514; ({ const Value t295401[] = {({ const Value t295402 = self; ({ const Value t295403[] = {TX(2972), TX(19000), TX(2), TX(2), Value(function(w22939, "", 0, {l_119532, self}, 2))}; invoke(t295402, NM(4368), SITE(198454), t295403, uint32_t(5)); }); })}; invoke(t295400, NM(2), SITE(198455), t295401, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t295409 = get(g_119531, NM(82), SITE(198456)); !truthy(t295409) ? t295409 : ({ const Value t295408 = lengthOf(l_119532, SITE(198457)); truthy(t295408) ? t295408 : ({ const Value t295407 = ({ const Value t295406 = get(g_119531, NM(39), SITE(198458)); !truthy(t295406) ? t295406 : ({ const Value t295404 = get(g_119531, NM(2127), SITE(198459)); ({ const Value t295405[] = {main_119515}; invoke(t295404, NM(306), SITE(198460), t295405, uint32_t(1)); }); }); }); !truthy(t295407) ? t295407 : Value(less(lengthOf(get(v_119512, NM(2130), SITE(198461)), SITE(198462)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t295410 = out10_119514; ({ const Value t295411[] = {({ const Value t295412 = self; ({ const Value t295413[] = {g_119531, l_119532}; invoke(t295412, NM(113), SITE(198463), t295413, uint32_t(2)); }); })}; invoke(t295410, NM(2), SITE(198464), t295411, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t295414 = !truthy(foot8_119517); !t295414 ? Value(t295414) : main_119515; }))) {
(void)(foot8_119517 = ({ const Value t295415 = self; ({ const Value t295416[] = {main_119515}; invoke(t295415, NM(2135), SITE(198465), t295416, uint32_t(1)); }); }));
}
return made(SHAPE(3138), {get(v_119512, NM(82), SITE(198466)), ({ const Value t295417[] = {get(self, NM(78), SITE(198467))}; call(G.dayOf3_5697, undefined, t295417, uint32_t(1)); }), ({ Value t295422 = ({ const Value t295418 = out10_119514; ({ const Value t295419[] = {TX(2)}; invoke(t295418, NM(17), SITE(198468), t295419, uint32_t(1)); }); }); add(t295422, (truthy(home2_119518) ? glue({TX(18661), ({ const Value t295420 = self; ({ const Value t295421[] = {home2_119518}; invoke(t295420, NM(1436), SITE(198469), t295421, uint32_t(1)); }); }), TX(2821)}) : TX(2))); }), foot8_119517});
}
// function 187202
Value w22984(const Call& c) { Globals& G = *now_; (void)c;     Value r_119644 = c[0]; 
return glue({TX(18717), (truthy(element(r_119644, 3.0)) ? TX(986) : TX(2)), TX(18718), element(r_119644, 0.0), TX(2828), ({ const Value t295697[] = {element(r_119644, 1.0)}; call(G.h3_6465, undefined, t295697, uint32_t(1)); }), TX(2828), element(r_119644, 2.0), TX(2829)});
}
// function 187624
Value w23055(const Call& c) { Globals& G = *now_; (void)c;     Value t_119765 = c[0]; Value sec7_119766 = c[1]; Value who3_119767 = c[2]; 
Value e_119768 = ({ const Value t296153[] = {TX(14127)}; call(G.__6479, undefined, t296153, uint32_t(1)); });
(void)({ const Value t296154[] = {G.capT_6531}; call(global(NM(1291), SITE(199224)), undefined, t296154, uint32_t(1)); });
(void)({ const bool t296155 = !truthy(t_119765); set(e_119768, NM(1120), Value(t296155), SITE(199225)); t296155; });
if (!truthy(t_119765)) {
return undefined;
}
(void)({ const Value t296156 = t_119765; set(e_119768, NM(84), t296156, SITE(199226)); t296156; });
if (truthy(who3_119767)) {
{
Value b_119769 = ({ const Value t296157 = global(NM(5), SITE(199227)); ({ const Value t296158[] = {TX(250)}; invoke(t296157, NM(41), SITE(199228), t296158, uint32_t(1)); }); });
(void)({ const Value t296159 = who3_119767; set(b_119769, NM(84), t296159, SITE(199229)); t296159; });
(void)({ const Value t296160 = e_119768; ({ const Value t296161[] = {b_119769, TX(235)}; invoke(t296160, NM(4374), SITE(199230), t296161, uint32_t(2)); }); });
}
}
(void)(G.capT_6531 = ({ const Value t296162[] = {Value(function(w23056, "", 0, {e_119768}, 2)), Value((num(sec7_119766) * 1000.0))}; call(global(NM(588), SITE(199231)), undefined, t296162, uint32_t(2)); }));
return undefined;
}
// function 188320
Value w23106(const Call& c) { Globals& G = *now_; (void)c;     Value e_119853 = c[0]; 
if (truthy(({ const Value t296646 = ({ const Value t296642 = G.maybe_6575; !truthy(t296642) ? t296642 : Value(({ Value t296641 = get(e_119853, NM(2531), SITE(199638)); equal(t296641, get(get(G.maybe_6575, NM(247), SITE(199639)), NM(2531), SITE(199640))); })); }); !truthy(t296646) ? t296646 : Value((({ double t296645 = ({ Value t296643 = get(e_119853, NM(2526), SITE(199641)); (num(t296643) - num(get(get(G.maybe_6575, NM(247), SITE(199642)), NM(2526), SITE(199643)))); }); Jhypot(t296645, ({ Value t296644 = get(e_119853, NM(2527), SITE(199644)); (num(t296644) - num(get(get(G.maybe_6575, NM(247), SITE(199645)), NM(2527), SITE(199646)))); })); }) > 8.0)); }))) {
{
(void)({ const Value t296647 = e_119853; set(G.maybe_6575, NM(247), t296647, SITE(199647)); t296647; });
(void)call(G.stays_6582, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// boxNow 188393
Value w23110(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_6506, NM(1183), SITE(199741)), TX(39)) ? ({ const Value t296728 = get(G.S36_6506, NM(2539), SITE(199736)); truthy(t296728) ? t296728 : Value(Jmax(1.0, num(get(get(G.S36_6506, NM(2503), SITE(199737)), NM(113), SITE(199738))))); }) : get(get(G.S36_6506, NM(2503), SITE(199739)), NM(113), SITE(199740)));
}
// function 188418
Value w23116(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const double t296743 = G.byUp_6589; !truthy(t296743) ? Value(t296743) : Value(equal(get(get(G.host4_6487, NM(586), SITE(199767)), NM(38), SITE(199768)), Value(0.0))); }))) {
{
(void)(G.footOnly_6586 = Value(true));
(void)({ const Value t296744 = G.host4_6487; ({ const Value t296745[] = {TX(5159), made(SHAPE(69), {Value(1.0)})}; invoke(t296744, NM(2494), SITE(199769), t296745, uint32_t(2)); }); });
}
}
return undefined;
}
// cols2 189180
Value w23251(const Call& c) { (void)c;     Value c2_119991 = restArgs(c, 0); 
return ({ const Value t297297 = ({ const Value t297295 = c2_119991; ({ const Value t297296[] = {Value(function(w23252, "", 1, {}, 2))}; invoke(t297295, NM(16), SITE(200270), t297296, uint32_t(1)); }); }); ({ const Value t297298[] = {TX(2)}; invoke(t297297, NM(17), SITE(200271), t297298, uint32_t(1)); }); });
}
// function 189250
Value w23296(const Call& c) { Globals& G = *now_; (void)c;     Value a2_120065 = c[0]; 
return ({ const Value t297540[] = {({ const Value t297543 = ({ const Value t297541 = a2_120065; ({ const Value t297542[] = {Value(0.0), Value(2.0)}; invoke(t297541, NM(232), SITE(200490), t297542, uint32_t(2)); }); }); ({ const Value t297544[] = {TX(2)}; invoke(t297543, NM(17), SITE(200491), t297544, uint32_t(1)); }); }), ({ const Value t297547 = ({ const Value t297545 = a2_120065; ({ const Value t297546[] = {Value(2.0)}; invoke(t297545, NM(232), SITE(200492), t297546, uint32_t(1)); }); }); ({ const Value t297548[] = {TX(2)}; invoke(t297547, NM(17), SITE(200493), t297548, uint32_t(1)); }); })}; call(G.cols2_6737, undefined, t297540, uint32_t(2)); });
}
// padPart 189291
Value w23320(const Call& c) { (void)c;     const Value t297704 = listOf(c[0]); Value n3_120098 = element(t297704, 0.0); Value x_120099 = element(t297704, 1.0); Value y_120100 = element(t297704, 2.0); Value i_120101 = c[1]; Value side8_120102 = c[2]; 
Value c2_120103 = add(TX(250), n3_120098); bool r_120104 = equal(side8_120102, TX(9)); double ly2_120105 = ((-229.0) + ((19.0 + (42.0 * num(i_120101))) * 1.875)); double ex_120106 = (r_120104 ? 330.0 : 0.0); double bend4_120107 = (r_120104 ? (312.0 - (num((less(i_120101, Value(3.0), 1) ? Value((7.0 - num(i_120101))) : i_120101)) * 5.0)) : (18.0 + (num((less(i_120101, Value(3.0), 1) ? Value((7.0 - num(i_120101))) : i_120101)) * 5.0)));
return glue({TX(19542), Value(ex_120106), TX(1), Value(ly2_120105), TX(235), Value(bend4_120107), TX(1), Value(ly2_120105), TX(235), x_120099, TX(1), y_120100, TX(19543), x_120099, TX(2947), y_120100, TX(19544)});
}
// race 189392
Value w23356(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t297920 = 2.0; set(G.S36_6506, NM(363), Value(t297920), SITE(200805)); t297920; });
(void)f6633(TX(2), Value(true));
(void)({ const Value t297921[] = {made(SHAPE(3197), {Value(2.0), TX(5019), Value(1.0), Value(0.0)})}; call(G.put6_6778, undefined, t297921, uint32_t(1)); });
(void)({ const double t297922 = 0.0; set(G.strip5_6498, NM(1848), Value(t297922), SITE(200806)); t297922; });
(void)f6646();
(void)f6638(undefined);
return undefined;
}
// display 189441
Value w23376(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298015 = ({ const bool t298010 = (((((((((({ Value t298007 = get(get(G.tour_6800, NM(200), SITE(200870)), NM(442), SITE(200871)); equal(t298007, get(G.TOUR_5256, NM(442), SITE(200872))); }) && !truthy(get(get(G.S36_6506, NM(594), SITE(200873)), NM(1038), SITE(200874)))) && !truthy(get(get(G.S36_6506, NM(594), SITE(200875)), NM(138), SITE(200876)))) && !truthy(get(get(G.S36_6506, NM(594), SITE(200877)), NM(2254), SITE(200878)))) && !truthy(get(get(G.S36_6506, NM(594), SITE(200879)), NM(242), SITE(200880)))) && !truthy(get(get(G.S36_6506, NM(594), SITE(200881)), NM(115), SITE(200882)))) && equal(get(get(G.S36_6506, NM(594), SITE(200883)), NM(2540), SITE(200884)), Value(2.0))) && !truthy(get(get(G.S36_6506, NM(594), SITE(200885)), NM(65), SITE(200886)))) && !truthy(get(get(G.S36_6506, NM(594), SITE(200887)), NM(4386), SITE(200888)))) && !truthy(get(get(G.S36_6506, NM(594), SITE(200889)), NM(4385), SITE(200890)))); !t298010 ? Value(t298010) : ({ const Value t298008 = G.TOUCH_6782; ({ const Value t298009[] = {Value(function(w23377, "", 1, {}, 2))}; invoke(t298008, NM(331), SITE(200891), t298009, uint32_t(1)); }); }); }); !truthy(t298015) ? t298015 : ({ const Value t298013 = ({ const Value t298011 = global(NM(51), SITE(200892)); ({ const Value t298012[] = {G.SPEED2_303}; invoke(t298011, NM(479), SITE(200893), t298012, uint32_t(1)); }); }); ({ const Value t298014[] = {Value(function(w23378, "", 1, {}, 2))}; invoke(t298013, NM(331), SITE(200894), t298014, uint32_t(1)); }); }); });
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)f50, "townfolk.js:56 dressed"},
{(const void*)w70, "puff.js:18 function"},
{(const void*)f75, "shadows.js:17 profile"},
{(const void*)w97, "leafwork.js:28 function"},
{(const void*)w290, "germanyland.js:82 function"},
{(const void*)w308, "germanyland.js:130 function"},
{(const void*)w322, "bends.js:13 function"},
{(const void*)f341, "road.js:65 run9"},
{(const void*)w472, "road.js:203 function"},
{(const void*)w492, "road.js:222 sky"},
{(const void*)f806, "massif.js:22 t"},
{(const void*)w986, "fauna.js:275 function"},
{(const void*)w999, "wildkin.js:16 on"},
{(const void*)w1174, "restplace.js:44 function"},
{(const void*)w1335, "stationlocal.js:126 function"},
{(const void*)w1349, "stationlocal.js:134 function"},
{(const void*)w1447, "stationwild.js:30 function"},
{(const void*)g1487, "stationwild.js:48 function"}, {(const void*)w1487, "stationwild.js:48 function"},
{(const void*)g1609, "stationrest.js:64 function"}, {(const void*)w1609, "stationrest.js:64 function"},
{(const void*)w1669, "stationmoonrest.js:40 function"},
{(const void*)g1764, "stationmoon.js:34 function"}, {(const void*)w1764, "stationmoon.js:34 function"},
{(const void*)w1850, "cloudpaint.js:117 anvil"},
{(const void*)f1886, "clouds.js:278 h4"},
{(const void*)f2019, "roadpaint.js:48 e1"}, {(const void*)w2019, "roadpaint.js:48 e1"},
{(const void*)w2043, "roadpaint.js:69 function"},
{(const void*)w2052, "roadpaint.js:73 function"},
{(const void*)w2120, "light.js:140 function"},
{(const void*)w2179, "sites.js:320 function"},
{(const void*)f2207, "gate.js:19 h4"},
{(const void*)f2240, "gate.js:58 rails3"},
{(const void*)f2249, "roadview.js:246 tan"}, {(const void*)w2249, "roadview.js:246 tan"},
{(const void*)w2368, "roadview.js:508 function"},
{(const void*)f2421, "roadview.js:607 face7"},
{(const void*)f2430, "roadview.js:662 ok2"},
{(const void*)f2436, "roadview.js:668 guards"},
{(const void*)f2478, "roadview.js:725 txt"}, {(const void*)w2478, "roadview.js:725 txt"},
{(const void*)w2537, "roadview.js:201 function"},
{(const void*)w2592, "roadview.js:304 function"},
{(const void*)w2621, "roadview.js:646 function"},
{(const void*)w2633, "roadview.js:772 function"},
{(const void*)f2897, "nevadacity.js:159 rail"},
{(const void*)w2901, "nevadacity.js:160 function"},
{(const void*)w3039, "asiaview.js:129 function"},
{(const void*)w3137, "asiaplaces.js:125 function"},
{(const void*)w3255, "floridaview.js:346 function"},
{(const void*)w3285, "floridaplaces.js:104 function"},
{(const void*)f3298, "floridaplaces.js:133 fronts12"}, {(const void*)w3298, "floridaplaces.js:133 fronts12"},
{(const void*)f3567, "moonsky.js:54 nebula"},
{(const void*)f3611, "moonlockview.js:110 lockAir"},
{(const void*)f3698, "japankit.js:143 h4"},
{(const void*)f3704, "japankit.js:155 run9"},
{(const void*)f3821, "japantokyo.js:193 r"},
{(const void*)f3889, "japansights.js:42 plaza"}, {(const void*)w3889, "japansights.js:42 plaza"},
{(const void*)f3953, "japancars.js:23 f3"},
{(const void*)f3966, "coarse.js:13 h4"},
{(const void*)w3977, "coarse.js:45 function"},
{(const void*)w4068, "bridges.js:46 function"},
{(const void*)w4073, "bridges.js:48 function"},
{(const void*)f4081, "bridges.js:54 away3"},
{(const void*)f4091, "earth.js:47 wide4"},
{(const void*)f4232, "portal.js:43 ringP"},
{(const void*)w4263, "borewall.js:39 function"},
{(const void*)w4283, "mend.js:15 function"},
{(const void*)f4326, "stop.js:17 ground3"},
{(const void*)w4387, "form3.js:89 function"},
{(const void*)f4409, "form3.js:144 bb"}, {(const void*)w4409, "form3.js:144 bb"},
{(const void*)f4510, "houses.js:13 of4"},
{(const void*)w4592, "storypeople.js:37 function"},
{(const void*)w4741, "wetland.js:10 function"},
{(const void*)f4804, "solid.js:7 sideOf"},
{(const void*)w4824, "solid.js:19 function"},
{(const void*)f4831, "solid.js:23 plain8"},
{(const void*)w4856, "solid.js:49 function"},
{(const void*)f5165, "sides.js:10 poly2"},
{(const void*)f5236, "garage.js:4 studio"},
{(const void*)w5263, "together.js:19 listen"},
{(const void*)f5428, "builder.js:16 dreamFor"},
{(const void*)f5535, "careerroad.js:20 may"}, {(const void*)w5535, "careerroad.js:20 may"},
{(const void*)w5651, "career.js:422 function"},
{(const void*)w5682, "career.js:653 act2"},
{(const void*)w5877, "shoprudy.js:39 function"},
{(const void*)w5903, "shoprudy.js:53 function"},
{(const void*)f5917, "shopmarta.js:16 hang2"},
{(const void*)w5923, "shopmarta.js:21 function"},
{(const void*)w6000, "shopollie.js:72 function"},
{(const void*)f6037, "shopollie.js:152 engine2"}, {(const void*)w6037, "shopollie.js:152 engine2"},
{(const void*)w6050, "shopdrive.js:33 function"},
{(const void*)w6098, "shophome.js:49 function"},
{(const void*)w6242, "shopshed.js:208 at"},
{(const void*)f6324, "shopshed.js:283 mostly"},
{(const void*)w6331, "shopshed.js:294 view"},
{(const void*)w6407, "shopacts.js:62 function"},
{(const void*)w6611, "storyart.js:153 function"},
{(const void*)f6646, "main.js:95 sets"}, {(const void*)w6646, "main.js:95 sets"},
{(const void*)f6715, "main.js:612 text"},
{(const void*)w6752, "clocks.js:1 chief"},
{(const void*)w6773, "tune.js:28 tankOf"},
{(const void*)w6830, "draw.js:179 roomy"},
{(const void*)w6854, "draw.js:218 function"},
{(const void*)w6951, "draw.js:361 function"},
{(const void*)f6956, "draw.js:376 kmh"},
{(const void*)w7072, "dials2.js:287 live"},
{(const void*)w7157, "dials.js:26 oil"},
{(const void*)w7357, "dials.js:407 T"},
{(const void*)w7384, "dials.js:427 cell"},
{(const void*)w7393, "dials.js:438 Y"},
{(const void*)w7472, "clocks.js:16 v"},
{(const void*)w7538, "clocks.js:213 function"},
{(const void*)w7648, "beat.js:12 tick"},
{(const void*)w7662, "ready.js:26 function"},
{(const void*)w7716, "motion.js:102 whirlOf"},
{(const void*)w7738, "peoples.js:14 typeAt"},
{(const void*)w7750, "peoples.js:21 za"},
{(const void*)w7801, "sightnames.js:48 function"},
{(const void*)w7854, "form.js:44 setTransform"},
{(const void*)w7866, "water.js:46 cell"},
{(const void*)w7920, "germanyview.js:86 function"},
{(const void*)w7993, "germanydom.js:42 promenade"},
{(const void*)f8018, "germanydom.js:67 zu"},
{(const void*)w8138, "germanystation.js:106 lorries"},
{(const void*)w8190, "alpsview.js:79 function"},
{(const void*)w8293, "germanysights.js:77 function"},
{(const void*)w8430, "germanyland.js:175 function"},
{(const void*)w8475, "germanylittles.js:30 fishvan"},
{(const void*)w8584, "loads.js:11 stray"},
{(const void*)w8592, "loads.js:22 function"},
{(const void*)w8623, "carlines.js:70 bezierCurveTo"},
{(const void*)w8629, "carforms.js:378 function"},
{(const void*)w8672, "bones.js:5 dot"},
{(const void*)f8690, "bones.js:29 g"},
{(const void*)w8692, "bones.js:36 HALF2"},
{(const void*)f8768, "carart.js:1294 f3"},
{(const void*)w8915, "roaddrivers.js:81 at"},
{(const void*)w9078, "roadhand.js:28 beside_"},
{(const void*)w9100, "roadhand.js:74 band"},
{(const void*)w9187, "traffic.js:27 pick"},
{(const void*)w9226, "traffic.js:111 patience"},
{(const void*)w9263, "massif.js:17 isMassif"},
{(const void*)w9376, "figure.js:119 skate"},
{(const void*)w9436, "wildkin.js:137 monkeyWalk"},
{(const void*)w9473, "roadside.js:45 g"},
{(const void*)w9503, "roadside.js:97 bay"},
{(const void*)w9504, "roadside.js:98 verge"},
{(const void*)w9579, "stationroom.js:52 function"},
{(const void*)w9602, "stationkinds.js:60 function"},
{(const void*)w9625, "stationkinds.js:152 reedy"},
{(const void*)w9655, "roadstop.js:123 others"},
{(const void*)w9705, "restplace.js:73 lid"},
{(const void*)w10052, "stationlife.js:253 packets"},
{(const void*)w10085, "stationlife.js:263 sign"},
{(const void*)w10131, "africabeasts.js:5 P9"},
{(const void*)w10349, "roadage.js:169 pits"},
{(const void*)f10485, "weather.js:87 add11"},
{(const void*)w10598, "wild.js:139 function"},
{(const void*)w10622, "weatherview.js:51 sky"},
{(const void*)w10722, "shopthings.js:87 silencer"},
{(const void*)w10777, "shopthings.js:138 gears"},
{(const void*)w10816, "shopwrecks.js:84 still"},
{(const void*)w10836, "shopwrecks.js:118 packed"},
{(const void*)w10838, "outside.js:8 function"},
{(const void*)w10853, "roaddust.js:20 roll"},
{(const void*)f10856, "roaddust.js:30 due2"},
{(const void*)w10873, "roaddust.js:78 function"},
{(const void*)w10984, "sites.js:60 sock"},
{(const void*)w11075, "sites.js:189 up"},
{(const void*)w11077, "sites.js:194 up"},
{(const void*)w11207, "alpssights.js:21 casa"},
{(const void*)w11252, "alpssights.js:91 function"},
{(const void*)w11256, "alpssights.js:100 cliffabbey"},
{(const void*)w11363, "alpsland.js:70 function"},
{(const void*)w11390, "alpsregions.js:40 species"},
{(const void*)w11626, "nevadaview.js:296 nosedown"},
{(const void*)w11841, "nevadasights.js:77 framing"},
{(const void*)w12032, "nevadalittles.js:137 weatherballoon"},
{(const void*)w12078, "nevadacity.js:7 people4"},
{(const void*)w12079, "nevadacity.js:7 function"},
{(const void*)w12133, "nevadacity.js:115 function"},
{(const void*)w12251, "africalittles.js:31 gnus"},
{(const void*)w12294, "africalittles.js:56 sheepflock"},
{(const void*)w12504, "africamarket.js:30 grill"},
{(const void*)w12563, "asiaview.js:33 set7"},
{(const void*)w12587, "asiaview.js:59 banj"},
{(const void*)w12605, "asiaview.js:61 drybush"},
{(const void*)w12641, "asiaview.js:256 market"},
{(const void*)f12793, "asiaplaces.js:197 r"},
{(const void*)w12844, "asiaplaces.js:260 S8"},
{(const void*)w12903, "africaplaces.js:156 tentsouk"},
{(const void*)w12925, "africaplaces.js:182 wonderhouse"},
{(const void*)w12940, "africaplaces.js:200 pace2"},
{(const void*)w13060, "asiabazaar.js:25 function"},
{(const void*)f13100, "asiabazaar.js:72 roof6"},
{(const void*)w13247, "floridaview.js:187 function"},
{(const void*)f13257, "floridaview.js:199 g"},
{(const void*)w13358, "floridaplaces.js:7 PT3"},
{(const void*)w13371, "floridaplaces.js:25 bayway"},
{(const void*)w13379, "floridaplaces.js:38 pool3"},
{(const void*)w13416, "floridaplaces.js:170 stonefort"},
{(const void*)w13429, "floridaplaces.js:188 barnrow"},
{(const void*)w13471, "floridaplaces.js:224 function"},
{(const void*)w13474, "floridaplaces.js:229 assembly"},
{(const void*)w13538, "floridaplaces.js:300 S10"},
{(const void*)w13653, "moonlock.js:29 stateOf"},
{(const void*)f13711, "moonstamp.js:60 R5"},
{(const void*)w13712, "moonstamp.js:62 twin"},
{(const void*)w13725, "moonstamp.js:75 pipes"},
{(const void*)w13790, "moontown.js:80 hives"},
{(const void*)w13793, "moontown.js:83 tea"},
{(const void*)f13873, "mooncity.js:127 P15"}, {(const void*)w13873, "mooncity.js:127 P15"},
{(const void*)w13941, "moonlockview.js:73 quadOf"},
{(const void*)w14055, "dreamview.js:111 function"},
{(const void*)w14120, "japankit.js:15 ajisai"},
{(const void*)w14140, "japankit.js:21 function"},
{(const void*)w14245, "japantokyo.js:156 function"},
{(const void*)w14284, "japanplaces.js:12 line3"},
{(const void*)f14358, "japanplaces.js:85 g"},
{(const void*)w14508, "japancars.js:6 add9"},
{(const void*)w14673, "stamps.js:77 function"},
{(const void*)w14709, "earth.js:50 G_"},
{(const void*)w14733, "roofs.js:44 function"},
{(const void*)w14829, "rails.js:74 function"},
{(const void*)w14854, "alive.js:13 r"},
{(const void*)w14893, "close.js:16 function"},
{(const void*)w14925, "moon.js:23 near"},
{(const void*)w15085, "moon.js:155 function"},
{(const void*)w15218, "form3.js:93 hull3"},
{(const void*)w15238, "houses.js:8 function"},
{(const void*)w15251, "meet.js:1 barrier"},
{(const void*)w15271, "lineup.js:25 call"},
{(const void*)w15273, "lineup.js:28 go"},
{(const void*)w15325, "skyline.js:5 japan"},
{(const void*)w15435, "scene.js:174 leafy"},
{(const void*)w15551, "scene.js:276 function"},
{(const void*)w15553, "scene.js:280 signal"},
{(const void*)w15577, "scene.js:296 P15"},
{(const void*)w15593, "scene.js:312 function"},
{(const void*)w15706, "sky.js:28 constructor"},
{(const void*)w15715, "sky.js:49 function"},
{(const void*)w15774, "solid.js:5 line4"},
{(const void*)w15973, "traffic.js:284 back"},
{(const void*)w15994, "traffic.js:316 back"},
{(const void*)w16028, "traffic.js:391 function"},
{(const void*)w16189, "traffic.js:655 back"},
{(const void*)w16216, "eight.js:4 function"},
{(const void*)w16292, "young.js:5 R"},
{(const void*)f16296, "young.js:7 at18"},
{(const void*)w16346, "young.js:236 rear"},
{(const void*)w16391, "young.js:665 draw"},
{(const void*)w16415, "street.js:11 band6"},
{(const void*)w16460, "street.js:416 function"},
{(const void*)w16484, "icons.js:7 el"},
{(const void*)w16491, "icons.js:17 one7"},
{(const void*)w16544, "icons.js:587 rear"},
{(const void*)w16620, "cars2.js:3 lens2"},
{(const void*)w16713, "hoods.js:38 draw"},
{(const void*)w16726, "hoods.js:59 draw"},
{(const void*)w16741, "hoods.js:80 draw"},
{(const void*)f16824, "out.js:60 bx4"},
{(const void*)w16905, "ride.js:1 warm"},
{(const void*)w16976, "folk.js:14 pools"},
{(const void*)w17024, "others.js:16 keyOf"},
{(const void*)w17234, "room.js:39 function"},
{(const void*)w17350, "cab.js:11 aside5"},
{(const void*)w17355, "cab.js:23 constructor"},
{(const void*)w17398, "glass.js:3 function"},
{(const void*)w17547, "scene.js:438 writes"},
{(const void*)w17649, "crash.js:120 function"},
{(const void*)f17712, "strip.js:28 body3"},
{(const void*)w17788, "names.js:4 all5"},
{(const void*)w17808, "garage.js:38 function"},
{(const void*)w17813, "garage.js:44 open"},
{(const void*)w17869, "evening.js:20 constructor"},
{(const void*)w17874, "evening.js:25 choices"},
{(const void*)w18113, "surroundlife.js:116 function"},
{(const void*)w18118, "surroundlife.js:121 function"},
{(const void*)w18152, "surroundlife.js:158 function"},
{(const void*)w18168, "surroundlife.js:174 function"},
{(const void*)w18238, "surround.js:38 function"},
{(const void*)w18255, "surround.js:55 function"},
{(const void*)w18401, "surround.js:215 cast"},
{(const void*)w18453, "surround.js:288 function"},
{(const void*)w18460, "station.js:35 constructor"},
{(const void*)w18488, "station.js:86 where"},
{(const void*)w18501, "station.js:126 function"},
{(const void*)w18505, "station.js:127 function"},
{(const void*)w18608, "announcer.js:29 function"},
{(const void*)w18644, "announcer.js:70 function"},
{(const void*)w18686, "announcer.js:104 function"},
{(const void*)w18687, "announcer.js:107 write"},
{(const void*)w18700, "announcer.js:117 function"},
{(const void*)w18807, "venue.js:54 heading"},
{(const void*)w19007, "roadaid.js:97 step"},
{(const void*)w19065, "tour.js:5 function"},
{(const void*)w19212, "tilt.js:10 constructor"},
{(const void*)w19320, "pad.js:50 function"},
{(const void*)w19392, "others.js:10 weight"},
{(const void*)w19525, "story.js:194 log"},
{(const void*)w19584, "story.js:291 then"},
{(const void*)w19774, "career.js:170 his"},
{(const void*)w19889, "career.js:410 sellerOf"},
{(const void*)w19923, "career.js:488 text"},
{(const void*)w19944, "career.js:494 title"},
{(const void*)w19961, "career.js:499 ok"},
{(const void*)w19962, "career.js:499 function"},
{(const void*)w20002, "career.js:553 function"},
{(const void*)w20014, "career.js:556 function"},
{(const void*)f20112, "career.js:668 u"},
{(const void*)w20121, "career.js:695 guestFor"},
{(const void*)w20237, "career.js:1014 garage"},
{(const void*)w20264, "career.js:1027 function"},
{(const void*)w20283, "career.js:1045 function"},
{(const void*)w20299, "career.js:1053 function"},
{(const void*)w20335, "careerrun.js:7 f"},
{(const void*)w20368, "careerrun.js:73 far"},
{(const void*)w20452, "shoprudy.js:73 function"},
{(const void*)w20474, "shopcar.js:33 function"},
{(const void*)w20514, "shopmarta.js:50 function"},
{(const void*)w20646, "shopollie.js:109 function"},
{(const void*)w20670, "shopollie.js:138 side6"},
{(const void*)w20688, "shopollie.js:178 function"},
{(const void*)w20718, "shopollie.js:186 function"},
{(const void*)w20772, "shopdrive.js:1 things"},
{(const void*)w20794, "shopdrive.js:62 function"},
{(const void*)w20811, "shopdrive.js:70 extras2"},
{(const void*)w20836, "shophome.js:30 function"},
{(const void*)w20903, "shophome.js:128 door3"},
{(const void*)w20955, "shopshed.js:5 on6"},
{(const void*)w20996, "shopshed.js:66 state"},
{(const void*)w21006, "shopshed.js:81 still"},
{(const void*)w21011, "shopshed.js:85 function"},
{(const void*)w21050, "shopshed.js:115 play"},
{(const void*)w21190, "shoplife.js:37 at"},
{(const void*)w21209, "shoplife.js:44 function"},
{(const void*)w21216, "shoplife.js:46 function"},
{(const void*)w21258, "shopvoice.js:32 constructor"},
{(const void*)w21404, "shop.js:92 function"},
{(const void*)w21411, "shop.js:101 still"},
{(const void*)w21503, "shopdeal.js:53 props"},
{(const void*)w21629, "firstplaces.js:68 function"},
{(const void*)w21717, "firstevening.js:51 show"},
{(const void*)w21734, "firstevening.js:85 function"},
{(const void*)w21790, "firstevening.js:178 function"},
{(const void*)w21794, "firstevening.js:179 function"},
{(const void*)w21820, "tin.js:16 function"},
{(const void*)w21859, "tin.js:99 function"},
{(const void*)w21910, "lastweek.js:77 function"},
{(const void*)w21914, "lastweek.js:80 draw"},
{(const void*)w21963, "weekcard.js:80 clock"},
{(const void*)w21976, "weekcard.js:94 back"},
{(const void*)w22138, "weekcard.js:200 function"},
{(const void*)w22139, "weekcard.js:200 function"},
{(const void*)w22320, "storyart.js:131 live"},
{(const void*)w22339, "storyart.js:137 holdline"},
{(const void*)w22353, "storyart.js:142 over"},
{(const void*)w22441, "storyart.js:191 dotnear"},
{(const void*)w22455, "storyart.js:196 function"},
{(const void*)w22494, "storyart.js:209 live"},
{(const void*)w22709, "roadcards.js:61 back"},
{(const void*)w22749, "roadcards.js:91 function"},
{(const void*)w22922, "careerview.js:206 function"},
{(const void*)w22925, "careerview.js:209 pits"},
{(const void*)w22984, "careerview.js:265 function"},
{(const void*)w23055, "main.js:91 function"},
{(const void*)w23106, "main.js:237 function"},
{(const void*)w23110, "main.js:252 boxNow"},
{(const void*)w23116, "main.js:259 function"},
{(const void*)w23251, "main.js:375 cols2"},
{(const void*)w23296, "main.js:407 function"},
{(const void*)w23320, "main.js:420 padPart"},
{(const void*)w23356, "main.js:453 race"},
{(const void*)w23376, "main.js:458 display"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
