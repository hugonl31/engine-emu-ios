#include "game.hpp"
// surfaces 9006
Value f15(Value top3_7744, Value land2_7745, Value R5_7746, Value road6_7747, Value seed2_7748, Value id_7749, Value L3_7750, Value items_7751) { Globals& G = *now_; 
Value out10_7752 = Value(array());
(void)({ const Value t173 = top3_7744; ({ const Value t174[] = {Value(function(w16, "", 2, {seed2_7748, id_7749, top3_7744, L3_7750, out10_7752, land2_7745}, 2))}; invoke(t173, NM(21), SITE(109), t174, uint32_t(1)); }); });
Value D10_7753 = ({ Value t175 = G.DIRT_287; element(t175, get(land2_7745, NM(50), SITE(110))); }); Value share9_7754 = ({ const Value t180 = get(R5_7746, NM(60), SITE(111)); !t180.none() ? t180 : (truthy(({ const Value t179 = ({ const Value t178 = ({ const Value t177 = ({ const bool t176 = equal(road6_7747, TX(28)); !t176 ? Value(t176) : D10_7753; }); !truthy(t177) ? t177 : Value(!truthy(get(R5_7746, NM(62), SITE(113)))); }); !truthy(t178) ? t178 : Value(!truthy(get(R5_7746, NM(63), SITE(114)))); }); !truthy(t179) ? t179 : Value(!truthy(get(R5_7746, NM(64), SITE(115)))); })) ? get(D10_7753, NM(61), SITE(112)) : Value(0.0)); });
if ((less(share9_7754, Value(0.0), 1) && less(L3_7750, Value(6000.0), 1))) {
{ Box* k_7768 = box(Value(0.0));
for (bool t181 = false;; t181 = true) { if (t181) { k_7768 = box(k_7768->v); (k_7768->v = Value((num(k_7768->v) + 1.0)));
 } if (!({ double t182 = (num(add(k_7768->v, Value(0.5))) * 9000.0); (t182 < (num(L3_7750) - 2000.0)); })) break;
{

if (({ Value t183 = f18(0.0, seed2_7748, id_7749, k_7768); less(t183, Value((num(share9_7754) * 4.2)), 1); })) {
continue;
}
double a2_7770 = Jmax(1800.0, ({ double t184 = (num(k_7768->v) * 9000.0); (t184 + (5200.0 * num(f18(1.0, seed2_7748, id_7749, k_7768)))); })); double b_7771 = ({ double t185 = (num(L3_7750) - 1800.0); Jmin(t185, ((a2_7770 + 1200.0) + (1700.0 * num(f18(2.0, seed2_7748, id_7749, k_7768))))); });
if (truthy(({ const bool t188 = ((b_7771 - a2_7770) < 700.0); t188 ? Value(t188) : ({ const Value t186 = items_7751; ({ const Value t187[] = {Value(function(w19, "", 1, {Value(b_7771), Value(a2_7770)}, 2))}; invoke(t186, NM(56), SITE(116), t187, uint32_t(1)); }); }); }))) {
continue;
}
Value after_7773 = f20(b_7771, out10_7752); Value keep4_7774 = ({ const Value t189 = out10_7752; ({ const Value t190[] = {Value(function(w21, "", 1, {Value(a2_7770), Value(b_7771)}, 2))}; invoke(t189, NM(53), SITE(117), t190, uint32_t(1)); }); });
(void)({ const double t191 = 0.0; set(out10_7752, NM(55), Value(t191), SITE(118)); t191; });
(void)({ const Value t192 = out10_7752; ({ Arr* t193 = array(3); spread(t193, keep4_7774); t193->push(made(SHAPE(1), {Value(a2_7770), TX(29), Value(0.7), TX(29)})); t193->push(({ Obj* t194 = object(2); copyInto(t194, after_7773); t194->put(NM(7), Value(b_7771)); Value{t194}; })); const Value t193r = invoke(t192, NM(2), SITE(119), t193->a, uint32_t(t193->n)); keep(t193); t193r; }); });
(void)({ const Value t195 = out10_7752; ({ const Value t196[] = {Value(function(w22, "", 2, {}, 2))}; invoke(t195, NM(68), SITE(120), t196, uint32_t(1)); }); });
}
} }
}
return out10_7752;
}
// poly2 10124
Value f57(Value p_8024, Value col_8025, Value L3_8002) { 
return ({ const Value t649 = L3_8002; ({ const Value t650[] = {listed({Value(2.0), p_8024, Value(0.0), col_8025})}; invoke(t649, NM(2), SITE(530), t650, uint32_t(1)); }); });
}
// h4 10558
Value f81(double u_8189, double t0_8181, Value H6_8168, Value memo2_8174) { 
double q2_8190 = Jmin(1.2, (u_8189 / t0_8181));
return ((q2_8190 < 0.5) ? add(H6_8168, Value((((num(get(memo2_8174, NM(134), SITE(653))) - num(H6_8168)) * q2_8190) * 2.0))) : ({ Value t825 = get(memo2_8174, NM(134), SITE(654)); add(t825, Value((({ Value t824 = get(memo2_8174, NM(135), SITE(655)); (num(t824) - num(get(memo2_8174, NM(134), SITE(656)))); }) * ((q2_8190 * 2.0) - 1.0)))); }));
}
// lane 12145
Value f186(Value K_8966) { Globals& G = *now_; 
if (truthy(get(K_8966, NM(351), SITE(1353)))) {
return get(K_8966, NM(351), SITE(1354));
}
const Value t2049 = K_8966; needObject(t2049); Value sky2_8967 = get(t2049, NM(352), SITE(1355)); Value here3_8968 = get(t2049, NM(158), SITE(1356)); Value L3_8969 = get(t2049, NM(198), SITE(1357)); Value box10_8970 = get(t2049, NM(84), SITE(1358)); Value right_8971 = get(t2049, NM(332), SITE(1359)); Value f3_8972 = get(t2049, NM(208), SITE(1360)); Value view10_8973 = get(t2049, NM(353), SITE(1361)); Value sunEl_8974 = get(t2049, NM(354), SITE(1362)); double w_8975 = (num(right_8971) - num(get(box10_8970, NM(7), SITE(1363)))); Value s2_8977 = ({ Value t2052 = get(sky2_8967, NM(297), SITE(1364)); f187(t2052, (0.8 * num(({ const Value t2050[] = {Value(({ Value t2051 = get(get(sky2_8967, NM(297), SITE(1365)), NM(355), SITE(1366)); (num(t2051) / G.RAD_538); })), Value((-0.6)), Value(1.0)}; call(G.ease_259, undefined, t2050, uint32_t(3)); }))), view10_8973, box10_8970, w_8975, f3_8972, K_8966, here3_8968); }); Value m3_8978 = ({ Value t2056 = get(sky2_8967, NM(356), SITE(1367)); f187(t2056, ({ double t2055 = ({ Value t2053 = get(get(sky2_8967, NM(356), SITE(1368)), NM(231), SITE(1369)); (num(t2053) * num(get(L3_8969, NM(357), SITE(1370)))); }); (t2055 * num(({ const Value t2054[] = {get(get(sky2_8967, NM(356), SITE(1371)), NM(355), SITE(1372)), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t2054, uint32_t(3)); }))); }), view10_8973, box10_8970, w_8975, f3_8972, K_8966, here3_8968); });
return ({ const Value t2057 = made(SHAPE(26), {s2_8977, m3_8978}); set(K_8966, NM(351), t2057, SITE(1373)); t2057; });
}
// function 12205
Value w191(const Call& c) { (void)c;   const Value sun_9052 = c.fn->held_()[0]; const Value lo_9053 = c.fn->held_()[1]; const Value hi_9054 = c.fn->held_()[2];  Value g_9055 = c[0]; 
return Value(((equal(element(g_9055, 5.0), sun_9052) && less(element(g_9055, 4.0), lo_9053, 1)) && less(element(g_9055, 4.0), hi_9054, 2)));
}
// function 12321
Value w203(const Call& c) { (void)c;   const Value c2_9092 = c.fn->held_()[0];  Value p_9177 = c[0]; Value i_9178 = c[1]; 
return ({ const Value t2448 = c2_9092; const Value t2449 = element(t2448, (truthy(i_9178) ? TX(134) : TX(135))); ({ const Value t2450[] = {element(p_9177, 2.0), element(p_9177, 3.0)}; call(t2449, t2448, t2450, uint32_t(2)); }); });
}
// up6 20473
Value f325(Value x2_10281, Value Ha_10214, Box* peak3_10221, Box* top3_10222, Value run9_10278) { Globals& G = *now_; 
return add(Ha_10214, Value(({ double t5050 = (num(peak3_10221->v) - num(Ha_10214)); (t5050 * num(({ const Value t5047[] = {Value(({ Value t5049 = ({ double t5048 = (num(x2_10281) - num(top3_10222->v)); add(Value(t5048), element(run9_10278, 0.0)); }); (num(t5049) / num(element(run9_10278, 0.0))); }))}; call(G.clamp4_256, undefined, t5047, uint32_t(1)); }))); })));
}
// turnOf3 20641
double f347(Value i_10397, Value towny_10257, Value c2_10209, Box* journeys9_10150, Box* JOURNEYS_10144, Box* seed2_10140, Box* REG_10143) { 
return (truthy(towny_10257) ? Jmod(num(add(({ const Value t5163 = f400(get(c2_10209, NM(387), SITE(3267)), journeys9_10150, JOURNEYS_10144, seed2_10140); ({ const Value t5164[] = {Value(function(w348, "", 2, {c2_10209, Value(reinterpret_cast<uint64_t>(REG_10143), 0)}, 2)), get(c2_10209, NM(387), SITE(3268))}; invoke(t5163, NM(475), SITE(3269), t5164, uint32_t(2)); }); }), i_10397)), 2.0) : (truthy(({ const Value t5167 = ({ const Value t5166 = ({ const Value t5165 = i_10397; truthy(t5165) ? t5165 : Value((Jmod(num(get(c2_10209, NM(148), SITE(3270))), 2.0) == 0.0)); }); truthy(t5166) ? t5166 : f394(f408(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), TX(79), REG_10143); }); truthy(t5167) ? t5167 : f394(f407(c2_10209, journeys9_10150, JOURNEYS_10144, seed2_10140), TX(79), REG_10143); })) ? 1.0 : 0.0));
}
// function 20641
Value w348(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10209 = c.fn->held_()[0]; Box* REG_10143 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10398 = c[0]; Value q2_10399 = c[1]; 
return add(a2_10398, Value((truthy(({ const bool t5172 = ({ Value t5171 = get(q2_10399, NM(148), SITE(3272)); less(t5171, get(c2_10209, NM(148), SITE(3273)), 0); }); !t5172 ? Value(t5172) : f394(q2_10399, TX(79), REG_10143); })) ? Jmax(1.0, Jround((({ double t5170 = ({ Value t5168 = get(q2_10399, NM(198), SITE(3271)); (num(t5168) / G.KM_819); }); (t5170 / num(({ const Value t5169 = f394(q2_10399, TX(41), REG_10143); truthy(t5169) ? t5169 : Value(9.0); }))); }) + 0.15))) : 0.0)));
}
// windows 25935
Value f575(Value p_11745, Value q2_11746, Value spec2_11747, Value bare6_11748) { Globals& G = *now_; 
const Value t7205 = listOf(({ const Value t7203 = spec2_11747; ({ const Value t7204[] = {TX(50)}; invoke(t7203, NM(20), SITE(4592), t7204, uint32_t(1)); }); })); Value a2_11749 = element(t7205, 0.0); Value b_11750 = element(t7205, 1.0); const Value t7210 = listOf(({ const Value t7208 = ({ const Value t7206 = a2_11749; ({ const Value t7207[] = {TX(340)}; invoke(t7206, NM(20), SITE(4593), t7207, uint32_t(1)); }); }); ({ const Value t7209[] = {Value(function(w576, "", 1, {}, 2))}; invoke(t7208, NM(16), SITE(4594), t7209, uint32_t(1)); }); })); Value head6_11751 = element(t7210, 0.0); Value sp_11752 = tail(t7210, 1); const Value t7215 = listOf(({ const Value t7213 = ({ const Value t7211 = head6_11751; ({ const Value t7212[] = {regex(TX(341), "")}; invoke(t7211, NM(20), SITE(4595), t7212, uint32_t(1)); }); }); ({ const Value t7214[] = {global(NM(601), SITE(4596))}; invoke(t7213, NM(16), SITE(4597), t7214, uint32_t(1)); }); })); Value n3_11753 = element(t7215, 0.0); Value r0_11754 = element(t7215, 1.0); Value r12_11755 = element(t7215, 2.0); Value t7216 = element(t7215, 3.0); if (t7216.undef()) t7216 = Value(0.0); Value turn6_11756 = t7216; Value S37_11757 = ({ const Value t7217 = sp_11752; ({ const Value t7218[] = {Value(function(w577, "", 1, {}, 2))}; invoke(t7217, NM(16), SITE(4598), t7218, uint32_t(1)); }); }); Value L3_11758 = Value(array());
{ double i_11774 = 0.0;
for (; less(Value(i_11774), n3_11753, 0); (i_11774 = (i_11774 + 1.0))) {
for (Walk t7220(S37_11757); t7220.next();) { Value s2_11775 = t7220.now();
(void)({ const Value t7221 = L3_11758; ({ const Value t7222[] = {({ Obj* t7223 = object(2); copyInto(t7223, s2_11775); t7223->put(NM(160), Value(({ double t7226 = (({ Value t7225 = ({ double t7224 = i_11774; add(Value(t7224), get(s2_11775, NM(54), SITE(4599))); }); (num(t7225) * G.TAU12_961); }) / num(n3_11753)); (t7226 + ((num(turn6_11756) * G.TAU12_961) / 360.0)); }))); Value{t7223}; })}; invoke(t7221, NM(2), SITE(4600), t7222, uint32_t(1)); }); });
}
} }


(void)({ const Value t7227 = L3_11758; ({ const Value t7228[] = {Value(function(w582, "", 2, {L3_11758, r12_11755, p_11745, q2_11746, r0_11754}, 2))}; invoke(t7227, NM(21), SITE(4601), t7228, uint32_t(1)); }); });
if (truthy(bare6_11748)) {
return undefined;
}
(void)({ const Value t7229 = p_11745; ({ const Value t7230[] = {Value(0.11), Value(0.0)}; invoke(t7229, NM(193), SITE(4602), t7230, uint32_t(2)); }); });
(void)({ const Value t7231 = p_11745; ({ const Value t7232[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU12_961)}; invoke(t7231, NM(202), SITE(4603), t7232, uint32_t(5)); }); });
Value o_11763 = ({ const Value t7239 = ({ const Value t7237 = ({ const Value t7235 = ({ const Value t7234 = ({ const Value t7233 = b_11750; truthy(t7233) ? t7233 : TX(2); }); invoke(t7234, NM(615), SITE(4604), nullptr, uint32_t(0)); }); ({ const Value t7236[] = {regex(TX(341), "")}; invoke(t7235, NM(20), SITE(4605), t7236, uint32_t(1)); }); }); ({ const Value t7238[] = {global(NM(536), SITE(4606))}; invoke(t7237, NM(53), SITE(4607), t7238, uint32_t(1)); }); }); ({ const Value t7240[] = {global(NM(601), SITE(4608))}; invoke(t7239, NM(16), SITE(4609), t7240, uint32_t(1)); }); });
{ double i_11826 = 0.0;
for (; ({ double t7242 = i_11826; less(Value(t7242), lengthOf(o_11763, SITE(4610)), 0); }); (void)(i_11826 = (i_11826 + 3.0))) {
{ double j_11827 = 0.0;
for (; ({ double t7244 = j_11827; less(Value(t7244), element(o_11763, i_11826), 0); }); (j_11827 = (j_11827 + 1.0))) {
{
double t_11828 = ({ double t7247 = ({ double t7246 = ({ double t7245 = (j_11827 + 0.5); (t7245 * G.TAU12_961); }); (t7246 / num(element(o_11763, i_11826))); }); (t7247 + ((num(turn6_11756) * G.TAU12_961) / 360.0)); }); double x_11829 = (num(element(o_11763, (i_11826 + 1.0))) * std::cos(t_11828)); double y_11830 = (num(element(o_11763, (i_11826 + 1.0))) * std::sin(t_11828));
(void)({ const Value t7248 = p_11745; ({ const Value t7249[] = {add(Value(x_11829), element(o_11763, (i_11826 + 2.0))), Value(y_11830)}; invoke(t7248, NM(193), SITE(4611), t7249, uint32_t(2)); }); });
(void)({ const Value t7250 = p_11745; ({ const Value t7251[] = {Value(x_11829), Value(y_11830), element(o_11763, (i_11826 + 2.0)), Value(0.0), Value(G.TAU12_961)}; invoke(t7250, NM(202), SITE(4612), t7251, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 28622
Value w728(const Call& c) { (void)c;     Value p_12811 = c[0]; Value n3_12812 = c[1]; 
return add(p_12811, n3_12812);
}
// X 32836
Value f754(double i_13040, Value x02_13000, double SP_13001) { 
return add(x02_13000, Value((i_13040 * SP_13001)));
}
// function 33580
Value w791(const Call& c) { (void)c;   const Value kit5_13228 = c.fn->held_()[0]; const Value o_13198 = c.fn->held_()[1]; const Value Rh_13243 = c.fn->held_()[2]; const Value L3_13234 = c.fn->held_()[3];   
return f795(kit5_13228, get(o_13198, NM(58), SITE(7809)), Rh_13243, false, L3_13234);
}
// hammer 34075
Value w851(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value line9_13363 = c.fn->held_()[3]; const Value c2_13359 = c.fn->held_()[4]; const Value w_13360 = c.fn->held_()[5];   
(void)({ Value t11993 = listed({listed({Value((num(x_13370) - 0.02)), Value((num(y_13371) - 0.04))}), listed({add(x_13370, Value(0.16)), add(y_13371, Value(0.2))})}); f797(t11993, 0.03, ({ const Value t11992[] = {TX(741)}; call(tint4_13362, undefined, t11992, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t11995 = listed({listed({add(x_13370, Value(0.1)), add(y_13371, Value(0.23))}), listed({add(x_13370, Value(0.22)), add(y_13371, Value(0.14))})}); f797(t11995, 0.07, ({ const Value t11994[] = {TX(108)}; call(tint4_13362, undefined, t11994, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
// show4 39787
Value f1111(double z_15149, double x02_15150, Value x12_15151, Value draw4_15152, Value box10_15138, Value out10_15139, Value c2_15130) { 
Value B13_15153 = ({ const Value t17570[] = {Value(z_15149)}; call(box10_15138, undefined, t17570, uint32_t(1)); });
if (truthy(({ const Value t17571 = B13_15153; ({ const Value t17572[] = {Value(x02_15150), x12_15151}; invoke(t17571, NM(1026), SITE(11503), t17572, uint32_t(2)); }); }))) {
(void)({ const Value t17573 = out10_15139; ({ const Value t17574[] = {listed({Value(z_15149), Value(function(w1112, "", 0, {c2_15130, draw4_15152, B13_15153}, 2))})}; invoke(t17573, NM(2), SITE(11504), t17574, uint32_t(1)); }); });
}
return undefined;
}
// function 40472
Value w1182(const Call& c) { (void)c;     Value a2_15430 = c[0]; 
return ({ const Value t18634 = a2_15430; ({ const Value t18635[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t18634, NM(585), SITE(12063), t18635, uint32_t(2)); }); });
}
// function 43792
static Sleeper g1630(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16482 = c[0]; 
Value T5_16483 = ({ const Value t25783 = get(S37_16482, NM(1018), SITE(16822)); ({ const Value t25784[] = {S37_16482, get(S37_16482, NM(7), SITE(16823))}; invoke(t25783, NM(1103), SITE(16824), t25784, uint32_t(2)); }); });
if (!truthy(T5_16483)) {
co_return undefined;
}
Value v_16484 = ({ const Value t25785 = S37_16482; ({ const Value t25786[] = {({ Obj* t25787 = object(6); copyInto(t25787, ({ const Value t25788 = S37_16482; ({ const Value t25789[] = {TX(1013)}; invoke(t25788, NM(700), SITE(16825), t25789, uint32_t(1)); }); })); t25787->put(NM(113), Value(0.0)); t25787->put(NM(171), Value(0.0)); t25787->put(NM(172), Value(0.0)); t25787->put(NM(87), Value(0.84)); t25787->put(NM(1114), Value(1.0)); Value{t25787}; }), TX(9), Value((G.TZ_1466 + 0.1))}; invoke(t25785, NM(1067), SITE(16826), t25786, uint32_t(3)); }); }); const Value t25791 = listOf(({ const Value t25790[] = {T5_16483}; call(G.seats_1500, undefined, t25790, uint32_t(1)); })); Value p_16485 = element(t25791, 0.0); Value q2_16486 = element(t25791, 1.0);
(void)({ const Value t25792 = ({ 0.0; undefined; }); set(v_16484, NM(58), t25792, SITE(16827)); t25792; });
(void)(co_await Each{({ const Value t25793 = v_16484; ({ const Value t25794[] = {element(q2_16486, 0.0), element(q2_16486, 1.0), made(SHAPE(229), {Value(0.5)})}; invoke(t25793, NM(1065), SITE(16828), t25794, uint32_t(3)); }); })});
(void)({ const Value t25795 = element(q2_16486, 2.0); set(v_16484, NM(152), t25795, SITE(16829)); t25795; });
(void)({ const Value t25797 = ({ const Value t25796 = TX(1214); set(v_16484, NM(151), t25796, SITE(16830)); t25796; }); set(v_16484, NM(492), t25797, SITE(16831)); t25797; });
(void)(co_await Each{({ const Value t25798 = S37_16482; ({ const Value t25799[] = {Value(6.0)}; invoke(t25798, NM(1004), SITE(16832), t25799, uint32_t(1)); }); })});
Value a2_16487 = ({ const Value t25800 = S37_16482; ({ const Value t25801[] = {({ const Value t25802 = S37_16482; ({ const Value t25803[] = {TX(40), TX(1029), TX(1062)}; invoke(t25802, NM(1066), SITE(16833), t25803, uint32_t(3)); }); }), TX(13)}; invoke(t25800, NM(1067), SITE(16834), t25801, uint32_t(2)); }); });
(void)({ const Value t25804 = ({ 0.0; undefined; }); set(a2_16487, NM(58), t25804, SITE(16835)); t25804; });
(void)(co_await Each{({ const Value t25805 = a2_16487; ({ const Value t25806[] = {Value((num(get(T5_16483, NM(7), SITE(16836))) - 2.4)), Value(24.3), G.slow2_1506}; invoke(t25805, NM(1065), SITE(16837), t25806, uint32_t(3)); }); })});
(void)({ const double t25807 = 1.0; set(a2_16487, NM(152), Value(t25807), SITE(16838)); t25807; });
(void)(co_await Each{({ const Value t25808 = a2_16487; ({ const Value t25809[] = {TX(1023), Value(2.4)}; invoke(t25808, NM(1069), SITE(16839), t25809, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25810 = a2_16487; ({ const Value t25811[] = {element(p_16485, 0.0), element(p_16485, 1.0), G.slow2_1506}; invoke(t25810, NM(1065), SITE(16840), t25811, uint32_t(3)); }); })});
(void)({ const Value t25812 = element(p_16485, 2.0); set(a2_16487, NM(152), t25812, SITE(16841)); t25812; });
(void)({ const Value t25814 = ({ const Value t25813 = TX(1214); set(a2_16487, NM(151), t25813, SITE(16842)); t25813; }); set(a2_16487, NM(492), t25814, SITE(16843)); t25814; });
(void)(co_await Each{({ const Value t25815 = a2_16487; ({ const Value t25816[] = {TX(1359), Value(4.0)}; invoke(t25815, NM(1069), SITE(16844), t25816, uint32_t(2)); }); })});
Value k_16488 = ({ const Value t25817 = S37_16482; ({ const Value t25818[] = {TX(1617), Value((num(get(T5_16483, NM(7), SITE(16845))) - 0.3)), Value((G.TZ_1466 - 0.06)), made(SHAPE(253), {Value(0.77), TX(1618)})}; invoke(t25817, NM(688), SITE(16846), t25818, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25819 = S37_16482; ({ const Value t25820[] = {Value(2.0)}; invoke(t25819, NM(1004), SITE(16847), t25820, uint32_t(1)); }); })});
double t_16489 = 0.0;
while ((t_16489 < 1.0)) {
{
(void)(t_16489 = ({ double t25821 = t_16489; (t25821 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t25823 = ({ double t25822 = (num(get(T5_16483, NM(7), SITE(16848))) - 0.3); (t25822 + (0.55 * Jmin(1.0, t_16489))); }); set(k_16488, NM(7), Value(t25823), SITE(16849)); t25823; });
}
}
(void)(co_await Each{({ const Value t25824 = S37_16482; ({ const Value t25825[] = {Value(2.0)}; invoke(t25824, NM(1004), SITE(16850), t25825, uint32_t(1)); }); })});
(void)({ const bool t25826 = true; set(k_16488, NM(1096), Value(t25826), SITE(16851)); t25826; });
(void)(co_await Each{({ const Value t25827 = v_16484; ({ const Value t25828[] = {TX(1358), Value(6.0), made(SHAPE(143), {TX(1034), TX(1618)})}; invoke(t25827, NM(1069), SITE(16852), t25828, uint32_t(3)); }); })});
(void)({ const double t25829 = 0.0; set(v_16484, NM(492), Value(t25829), SITE(16853)); t25829; });
(void)({ const Value t25830 = TX(88); set(v_16484, NM(151), t25830, SITE(16854)); t25830; });
(void)({ const bool t25831 = true; set(k_16488, NM(1073), Value(t25831), SITE(16855)); t25831; });
Value g_16490 = ({ const Value t25832 = S37_16482; ({ const Value t25833[] = {TX(116), add(get(T5_16483, NM(7), SITE(16856)), Value(0.1)), Value((G.TZ_1466 - 0.07)), made(SHAPE(317), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t25832, NM(688), SITE(16857), t25833, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t25834 = v_16484; ({ const Value t25835[] = {TX(1258), Value(2.4)}; invoke(t25834, NM(1069), SITE(16858), t25835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25836 = v_16484; ({ const Value t25837[] = {add(element(get(S37_16482, NM(353), SITE(16859)), 1.0), Value(3.0)), Value((G.TZ_1466 + 0.3)), made(SHAPE(229), {Value(0.8)})}; invoke(t25836, NM(1065), SITE(16860), t25837, uint32_t(3)); }); })});
(void)({ const bool t25838 = true; set(v_16484, NM(1073), Value(t25838), SITE(16861)); t25838; });
(void)(co_await Each{({ const Value t25839 = a2_16487; ({ const Value t25840[] = {TX(1214), Value(4.0)}; invoke(t25839, NM(1069), SITE(16862), t25840, uint32_t(2)); }); })});
(void)({ const double t25841 = 0.0; set(a2_16487, NM(492), Value(t25841), SITE(16863)); t25841; });
(void)(co_await Each{({ const Value t25842 = a2_16487; ({ const Value t25843[] = {TX(230), Value(2.0)}; invoke(t25842, NM(1069), SITE(16864), t25843, uint32_t(2)); }); })});
(void)({ const bool t25844 = true; set(g_16490, NM(1073), Value(t25844), SITE(16865)); t25844; });
(void)(co_await Each{({ const Value t25845 = a2_16487; ({ const Value t25846[] = {TX(1023), Value(4.0), made(SHAPE(231), {Value(1.0)})}; invoke(t25845, NM(1069), SITE(16866), t25846, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25847 = a2_16487; ({ const Value t25848[] = {TX(378), Value(3.0)}; invoke(t25847, NM(1069), SITE(16867), t25848, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25849 = a2_16487; ({ const Value t25850[] = {Value((-1.0)), G.slow2_1506}; invoke(t25849, NM(585), SITE(16868), t25850, uint32_t(2)); }); })});
co_return undefined;
}
Value w1630(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1630(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pee 43890
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16503 = c[0]; Value d_16504 = c[1]; Value t25893 = c[2]; if (t25893.undef()) t25893 = ({ const Value t25894 = S37_16503; ({ const Value t25895[] = {Value(0.4)}; invoke(t25894, NM(259), SITE(16906), t25895, uint32_t(1)); }); }); Value girl_16505 = t25893; 
(void)({ const bool t25896 = true; set(d_16504, NM(1070), Value(t25896), SITE(16907)); t25896; });
if (truthy(girl_16505)) {
(void)({ const double t25897 = 0.8; set(d_16504, NM(920), Value(t25897), SITE(16908)); t25897; });
} else {
(void)({ const bool t25898 = true; set(d_16504, NM(1116), Value(t25898), SITE(16909)); t25898; });
}
(void)({ const Value t25899 = S37_16503; ({ const Value t25900[] = {TX(1552), Value((-30.0)), d_16504, Value(0.4)}; invoke(t25899, NM(1051), SITE(16910), t25900, uint32_t(4)); }); });
Value secs2_16506 = ({ const Value t25901 = S37_16503; ({ const Value t25902[] = {Value(2.2), Value(5.0)}; invoke(t25901, NM(153), SITE(16911), t25902, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25903 = S37_16503; ({ const Value t25904[] = {Value((num(secs2_16506) * 0.4))}; invoke(t25903, NM(1004), SITE(16912), t25904, uint32_t(1)); }); })});
(void)({ const Value t25905 = S37_16503; ({ const Value t25906[] = {TX(1344), Value(({ Value t25907 = get(d_16504, NM(7), SITE(16913)); (num(t25907) - (num(get(d_16504, NM(152), SITE(16914))) * 0.3)); })), add(get(d_16504, NM(146), SITE(16915)), Value(0.05)), Value(90.0), made(SHAPE(245), {({ const Value t25908 = S37_16503; ({ const Value t25909[] = {Value(0.18), Value(0.4)}; invoke(t25908, NM(153), SITE(16916), t25909, uint32_t(2)); }); })})}; invoke(t25905, NM(1078), SITE(16917), t25906, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t25910 = S37_16503; ({ const Value t25911[] = {Value((num(secs2_16506) * 0.6))}; invoke(t25910, NM(1004), SITE(16918), t25911, uint32_t(1)); }); })});
(void)({ const double t25912 = 0.0; set(d_16504, NM(920), Value(t25912), SITE(16919)); t25912; });
(void)({ const bool t25913 = false; set(d_16504, NM(1116), Value(t25913), SITE(16920)); t25913; });
(void)({ const bool t25914 = false; set(d_16504, NM(1070), Value(t25914), SITE(16921)); t25914; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 43984
static Sleeper g1640(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16533 = c[0]; Value car3_16534 = c[1]; 
Value N8_16535 = get(S37_16533, NM(581), SITE(16987)); Value work2_16536 = ({ const Value t26002 = listed({TX(1631), TX(1295), TX(1632), TX(1633), TX(1634)}); ({ const Value t26003[] = {get(get(car3_16534, NM(271), SITE(16988)), NM(87), SITE(16989))}; invoke(t26002, NM(311), SITE(16990), t26003, uint32_t(1)); }); }); Value who3_16537 = (truthy(({ const Value t26010 = work2_16536; !truthy(t26010) ? t26010 : ({ const Value t26008 = S37_16533; ({ const Value t26009[] = {Value(0.6)}; invoke(t26008, NM(259), SITE(16993), t26009, uint32_t(1)); }); }); })) ? ({ const Value t26004 = S37_16533; ({ const Value t26005[] = {TX(1020), TX(1029), TX(1336)}; invoke(t26004, NM(1066), SITE(16991), t26005, uint32_t(3)); }); }) : ({ const Value t26006 = S37_16533; ({ const Value t26007[] = {TX(1013), TX(1236), TX(1013), TX(1236), TX(40), TX(1012), TX(1059), TX(1262)}; invoke(t26006, NM(1066), SITE(16992), t26007, uint32_t(8)); }); })); Value d_16538 = ({ const Value t26011 = car3_16534; ({ const Value t26012[] = {who3_16537}; invoke(t26011, NM(585), SITE(16994), t26012, uint32_t(1)); }); }); Value others_16539 = (((equal(get(get(car3_16534, NM(271), SITE(16996)), NM(87), SITE(16997)), TX(353)) || equal(get(get(car3_16534, NM(271), SITE(16998)), NM(87), SITE(16999)), TX(1635))) || equal(get(get(car3_16534, NM(271), SITE(17000)), NM(87), SITE(17001)), TX(1509))) ? Value(0.0) : ({ const Value t26013 = S37_16533; ({ const Value t26014[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t26013, NM(1066), SITE(16995), t26014, uint32_t(7)); }); })); Value more8_16540 = Value(array());
{ double i_16543 = 0.0;
for (; less(Value(i_16543), others_16539, 0); (i_16543 = (i_16543 + 1.0))) {
(void)({ const Value t26016 = more8_16540; ({ const Value t26017[] = {({ const Value t26018 = S37_16533; ({ const Value t26019[] = {({ const Value t26020[] = {S37_16533, car3_16534, Value(i_16543), d_16538}; call(G.rider2_6661, undefined, t26020, uint32_t(4)); })}; invoke(t26018, NM(348), SITE(17002), t26019, uint32_t(1)); }); })}; invoke(t26016, NM(2), SITE(17003), t26017, uint32_t(1)); }); });
} }
if (truthy(({ const Value t26024 = ({ const Value t26023 = ({ const Value t26021 = S37_16533; ({ const Value t26022[] = {Value(0.22)}; invoke(t26021, NM(259), SITE(17004), t26022, uint32_t(1)); }); }); !truthy(t26023) ? t26023 : Value(!truthy(work2_16536)); }); !truthy(t26024) ? t26024 : Value(!truthy(get(get(S37_16533, NM(1018), SITE(17005)), NM(1064), SITE(17006)))); }))) {
(void)({ const Value t26025 = more8_16540; ({ const Value t26026[] = {({ const Value t26027 = S37_16533; ({ const Value t26028[] = {({ const Value t26029[] = {S37_16533, car3_16534}; call(G.walkies_6662, undefined, t26029, uint32_t(2)); })}; invoke(t26027, NM(348), SITE(17007), t26028, uint32_t(1)); }); })}; invoke(t26025, NM(2), SITE(17008), t26026, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t26030 = d_16538; ({ const Value t26031[] = {({ const Value t26032 = S37_16533; ({ const Value t26033[] = {TX(1072), TX(1402), TX(87), TX(88)}; invoke(t26032, NM(1066), SITE(17009), t26033, uint32_t(4)); }); }), ({ const Value t26034 = S37_16533; ({ const Value t26035[] = {Value(1.0), Value(3.0)}; invoke(t26034, NM(153), SITE(17010), t26035, uint32_t(2)); }); })}; invoke(t26030, NM(1069), SITE(17011), t26031, uint32_t(2)); }); })});
Value X_16541 = add(get(car3_16534, NM(657), SITE(17012)), Value(0.5)); Value F7_16542 = (less(get(car3_16534, NM(146), SITE(17015)), Value(18.0), 1) ? get(car3_16534, NM(123), SITE(17013)) : get(car3_16534, NM(123), SITE(17014)));
if (!equal(get(get(S37_16533, NM(1074), SITE(17016)), NM(57), SITE(17017)), TX(42))) {
{
(void)(co_await Each{({ const Value t26036 = d_16538; ({ const Value t26037[] = {X_16541, F7_16542}; invoke(t26036, NM(1065), SITE(17018), t26037, uint32_t(2)); }); })});
(void)({ const double t26038 = (-1.0); set(d_16538, NM(152), Value(t26038), SITE(17019)); t26038; });
(void)(co_await Each{({ const Value t26039 = d_16538; ({ const Value t26040[] = {TX(125), Value(1.5)}; invoke(t26039, NM(1069), SITE(17020), t26040, uint32_t(2)); }); })});
Value T5_16544 = ({ const Value t26041 = S37_16533; ({ const Value t26042[] = {Value(16.0), Value(44.0)}; invoke(t26041, NM(153), SITE(17021), t26042, uint32_t(2)); }); });
if (truthy(({ const Value t26043 = S37_16533; ({ const Value t26044[] = {Value(0.3)}; invoke(t26043, NM(259), SITE(17022), t26044, uint32_t(1)); }); }))) {
{
Value t0_16545 = get(S37_16533, NM(160), SITE(17023));
(void)(co_await Each{({ const Value t26045 = d_16538; ({ const Value t26046[] = {Value((num(get(car3_16534, NM(392), SITE(17024))) - 0.8)), F7_16542}; invoke(t26045, NM(1065), SITE(17025), t26046, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26047[] = {S37_16533, d_16538, car3_16534}; call(G.wash_6658, undefined, t26047, uint32_t(3)); })});
(void)(co_await Each{({ const Value t26048 = S37_16533; ({ const Value t26049[] = {Value(function(w1641, "", 0, {S37_16533, t0_16545, T5_16544}, 2)), Value(60.0)}; invoke(t26048, NM(1080), SITE(17026), t26049, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t26050 = S37_16533; ({ const Value t26051[] = {Value(0.2)}; invoke(t26050, NM(259), SITE(17027), t26051, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26052 = d_16538; ({ const Value t26053[] = {TX(125), Value((num(T5_16544) * 0.4)), made(SHAPE(140), {TX(1430)})}; invoke(t26052, NM(1069), SITE(17028), t26053, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26054 = d_16538; ({ const Value t26055[] = {Value((num(get(car3_16534, NM(392), SITE(17029))) - 0.4)), F7_16542}; invoke(t26054, NM(1065), SITE(17030), t26055, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26056[] = {S37_16533, d_16538, car3_16534}; call(G.oil_6659, undefined, t26056, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t26057 = d_16538; ({ const Value t26058[] = {TX(125), T5_16544, made(SHAPE(320), {TX(1430), Value(60.0)})}; invoke(t26057, NM(1069), SITE(17031), t26058, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t26059 = S37_16533; ({ const Value t26060[] = {Value(0.12)}; invoke(t26059, NM(259), SITE(17032), t26060, uint32_t(1)); }); }))) {
{
(void)({ const Value t26061 = S37_16533; ({ const Value t26062[] = {TX(1335), Value((-22.0)), d_16538}; invoke(t26061, NM(1051), SITE(17033), t26062, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26063 = d_16538; ({ const Value t26064[] = {TX(1276), Value(2.2)}; invoke(t26063, NM(1069), SITE(17034), t26064, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26065 = S37_16533; ({ const Value t26066[] = {Value(0.1)}; invoke(t26065, NM(259), SITE(17035), t26066, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26067 = d_16538; ({ const Value t26068[] = {TX(1027), Value(2.0)}; invoke(t26067, NM(1069), SITE(17036), t26068, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t26069 = S37_16533; ({ const Value t26070[] = {Value(0.75)}; invoke(t26069, NM(259), SITE(17037), t26070, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26071 = d_16538; ({ const Value t26072[] = {({ const Value t26073 = S37_16533; ({ const Value t26074[] = {Value(9.0), Value(34.0)}; invoke(t26073, NM(153), SITE(17038), t26074, uint32_t(2)); }); })}; invoke(t26071, NM(393), SITE(17039), t26072, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26075[] = {S37_16533, d_16538, car3_16534}; call(G.bought_6660, undefined, t26075, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t26076 = S37_16533; ({ const Value t26077[] = {Value(0.5)}; invoke(t26076, NM(259), SITE(17040), t26077, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t26078 = d_16538; ({ const Value t26079[] = {({ const Value t26080 = S37_16533; ({ const Value t26081[] = {Value(14.0), Value(40.0)}; invoke(t26080, NM(153), SITE(17041), t26081, uint32_t(2)); }); })}; invoke(t26078, NM(393), SITE(17042), t26079, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t26082[] = {S37_16533, d_16538, ({ const Value t26083 = S37_16533; ({ const Value t26084[] = {Value(20.0), Value(60.0)}; invoke(t26083, NM(153), SITE(17043), t26084, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t26082, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t26085 = S37_16533; ({ const Value t26086[] = {Value(function(w1642, "", 0, {more8_16540}, 2)), Value(150.0)}; invoke(t26085, NM(1080), SITE(17044), t26086, uint32_t(2)); }); })});
if (truthy(({ const Value t26087 = S37_16533; ({ const Value t26088[] = {Value(0.15)}; invoke(t26087, NM(259), SITE(17045), t26088, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t26089 = d_16538; ({ const Value t26090[] = {Value((num(get(car3_16534, NM(657), SITE(17046))) - 0.5)), F7_16542}; invoke(t26089, NM(1065), SITE(17047), t26090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26091 = d_16538; ({ const Value t26092[] = {TX(1106), Value(1.6)}; invoke(t26091, NM(1069), SITE(17048), t26092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26093 = d_16538; ({ const Value t26094[] = {TX(1103), Value(1.5)}; invoke(t26093, NM(1069), SITE(17049), t26094, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t26095 = car3_16534; ({ const Value t26096[] = {d_16538}; invoke(t26095, NM(1076), SITE(17050), t26096, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26097 = S37_16533; ({ const Value t26098[] = {Value(1.0)}; invoke(t26097, NM(1004), SITE(17051), t26098, uint32_t(1)); }); })});
(void)({ const Value t26099 = car3_16534; invoke(t26099, NM(1077), SITE(17052), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t26100 = S37_16533; ({ const Value t26101[] = {Value(1.4)}; invoke(t26100, NM(1004), SITE(17053), t26101, uint32_t(1)); }); })});
(void)({ const Value t26102 = car3_16534; invoke(t26102, NM(1078), SITE(17054), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1640(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1640(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44018
Value w1643(const Call& c) { (void)c;     Value q2_16546 = c[0]; 
return get(q2_16546, NM(1007), SITE(17057));
}
// outline 49098
Value f1789(Value p_17262, double n3_17263) { if (missing(n3_17263)) n3_17263 = 22.0; 
Value out10_17264 = Value(array());
{ double i_17265 = 0.0;
for (; (i_17265 < n3_17263); (i_17265 = (i_17265 + 1.0))) {
{
double a2_17266 = ((i_17265 / n3_17263) * 6.283185); double c2_17267 = (std::cos(a2_17266) * num(get(p_17262, NM(4), SITE(19059)))); double s2_17268 = (std::sin(a2_17266) * num(get(p_17262, NM(59), SITE(19060))));
double lo_17269 = 0.0; double hi_17270 = 0.125;
{ double u_17271 = 1.0;
for (; (u_17271 > 0.0); (void)(u_17271 = (u_17271 - 0.125))) {
if (({ double t28658 = (c2_17267 * u_17271); double t28659 = (s2_17268 * u_17271); f1787(p_17262, t28658, t28659, get(p_17262, NM(648), SITE(19061))); })) {
{
(void)(lo_17269 = u_17271);
(void)(hi_17270 = Jmin(1.0, (u_17271 + 0.125)));
break;
}
}
} }
{ double k_17272 = 0.0;
for (; (k_17272 < 3.0); (k_17272 = (k_17272 + 1.0))) {
{
double u_17273 = (({ double t28661 = lo_17269; (t28661 + hi_17270); }) / 2.0);
if (f1787(p_17262, (c2_17267 * u_17273), (s2_17268 * u_17273), get(p_17262, NM(648), SITE(19062)))) {
(void)(lo_17269 = u_17273);
} else {
(void)(hi_17270 = u_17273);
}
}
} }
(void)({ const Value t28662 = out10_17264; ({ const Value t28663[] = {listed({Value((c2_17267 * lo_17269)), Value((s2_17268 * lo_17269))})}; invoke(t28662, NM(2), SITE(19063), t28663, uint32_t(1)); }); });
}
} }
return out10_17264;
}
// function 56260
Value w1954(const Call& c) { Globals& G = *now_; (void)c;   const double l_18965 = num(c.fn->held_()[0]);   
return Value((G.LANE_264 * l_18965));
}
// function 57094
Value w2053(const Call& c) { Globals& G = *now_; (void)c;   const double b_19631 = num(c.fn->held_()[0]);  Value u_19635 = c[0]; 
double o_19636 = (({ double t32977 = Jround(({ Value t32976 = ({ const Value t32975[] = {u_19635}; call(G.clamp4_256, undefined, t32975, uint32_t(1)); }); (num(t32976) * (G.TX_1946 - 1.0)); })); (t32977 * num(G.NV_1920)); }) * 3.0);
return ({ Value t32978 = f2048(o_19636, Value(0.8), undefined); f2052(t32978, f2048(o_19636, Value(13.0), undefined), b_19631); });
}
// sea 58759
bool f2096(Box* w_19940, Box* f3_19956, Value seaAt_20048, Box* s2_19958, Value world_19937, Box* L3_19992, Box* here3_19963, Box* c2_19935, Box* yh_19968, Box* bot_19969, Value box10_19936, Box* sunEl_19975, Box* right_19970, Box* k_19955, Box* pale2_20030, Box* view10_19973, Value st4_19938, Box* sky2_19974, Box* PX_19971, Box* PY_19972, Box* dz_19948, Box* time_19950, Box* WX_19993, Box* H0_19965, Box* carX_19966) { 
double wide4_20330 = (((num(w_19940->v) * 0.5) * 2400.0) / num(f3_19956->v)); Value own__20331 = seaAt_20048; Value mid5_20333 = ({ const Value t35048[] = {s2_19958->v}; call(own__20331, undefined, t35048, uint32_t(1)); }); Value R5_20334 = f2097(1.0, own__20331, s2_19958, wide4_20330); Value Q6_20335 = f2097((-1.0), own__20331, s2_19958, wide4_20330);
if (((!truthy(mid5_20333) && equal(R5_20334, null)) && equal(Q6_20335, null))) {
return false;
}
return f2098(world_19937, s2_19958, L3_19992, here3_19963, c2_19935, yh_19968, bot_19969, box10_19936, w_19940, sunEl_19975, right_19970, k_19955, pale2_20030, view10_19973, f3_19956, st4_19938, sky2_19974, PX_19971, PY_19972, dz_19948, time_19950, WX_19993, H0_19965, carX_19966);
}
// lean_ 59350
double f2117(double X_20528, Value i_20529, Value way4_20530, Value R5_20469, Box* land2_19953, double n3_20459, Box* f3_19956, double i0_20462, double dx_20461, Value z_20460, Value z2_20476, Value R22_20478, double dx2_20477, Value world_19937) { Globals& G = *now_; 
double a3_20531 = ((({ Value t35497 = ({ Value t35493 = get(R5_20469, NM(209), SITE(22918)); element(t35493, ({ const Value t35491 = land2_19953->v; ({ const Value t35492[] = {Value(n3_20459), f3_19956->v, add(add(Value(i0_20462), i_20529), Value(1.0))}; invoke(t35491, NM(1420), SITE(22919), t35492, uint32_t(3)); }); })); }); (num(t35497) - num(({ Value t35496 = get(R5_20469, NM(209), SITE(22920)); element(t35496, ({ const Value t35494 = land2_19953->v; ({ const Value t35495[] = {Value(n3_20459), f3_19956->v, Value((num(add(Value(i0_20462), i_20529)) - 1.0))}; invoke(t35494, NM(1420), SITE(22921), t35495, uint32_t(3)); }); })); }))); }) / (2.0 * dx_20461)) * num(way4_20530)); double t_20532 = ({ double t35504 = Jmax(0.0, ({ double t35502 = ({ Value t35501 = ({ Value t35500 = get(R5_20469, NM(209), SITE(22922)); element(t35500, ({ const Value t35498 = land2_19953->v; ({ const Value t35499[] = {Value(n3_20459), f3_19956->v, add(Value(i0_20462), i_20529)}; invoke(t35498, NM(1420), SITE(22923), t35499, uint32_t(3)); }); })); }); (num(t35501) - num(f2114(X_20528, R22_20478, land2_19953, n3_20459, f3_19956, dx2_20477, world_19937))); }); (t35502 / Jmax(4.0, (num(z_20460) - num(z2_20476)))); })); (t35504 * (1.0 + (0.9 * num(({ const Value t35503[] = {Value((num(z_20460) - num(z2_20476))), Value(12.0), Value(55.0)}; call(G.ease_259, undefined, t35503, uint32_t(3)); }))))); });
return ((a3_20531 < 0.0) ? 0.0 : Jhypot(a3_20531, t_20532));
}
// lit7 60348
Value f2218(Value a2_21241, Value j_21242, Box* L3_19992, Value r_21223, Box* win3_20014, double haze2_21224, Value i_21219) { Globals& G = *now_; if (missing(a2_21241)) a2_21241 = Value(1.0); 
return ({ const Value t37643[] = {G.WARM10_1990, Value(((num((equal(j_21242, ({ 0.0; undefined; })) ? ({ const Value t37644[] = {get(L3_19992->v, NM(383), SITE(24121)), f2215(Value(58.0), undefined, i_21219), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1951, undefined, t37644, uint32_t(5)); }) : ({ const Value t37645[] = {f2215(Value(60.0), j_21242, i_21219), f2215(Value(61.0), j_21242, i_21219)}; call(win3_20014->v, undefined, t37645, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_21224))) * num(a2_21241)))}; call(G.css2_1915, undefined, t37643, uint32_t(2)); });
}
Value w2218(const Call& c) { (void)c; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_21223 = c.fn->held_()[1]; Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_21224 = num(c.fn->held_()[3]); const Value i_21219 = c.fn->held_()[4]; return Value(f2218(c[0], c[1], L3_19992, r_21223, win3_20014, haze2_21224, i_21219)); }
// h5 61115
Value f2254(double e_21577, Box* j_21565, Value q2_21551) { Globals& G = *now_; 
return ({ const Value t38272[] = {Value((971.0 + e_21577)), j_21565->v, get(q2_21551, NM(148), SITE(24489))}; call(G.hash_260, undefined, t38272, uint32_t(3)); });
}
// rope3 62541
Value f2357(Value u_22307, double W9_22308, Value col_22309, double al_22310, Box* c2_19935, double n3_22305, Value xa_22301, Value xb_22302, Box* PX_19971, double z_22170, Box* PY_19972, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Value world_19937, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
(void)({ const Value t40273 = c2_19935->v; invoke(t40273, NM(186), SITE(25680), nullptr, uint32_t(0)); });
{ double i_22311 = 0.0;
for (; (i_22311 <= n3_22305); (i_22311 = (i_22311 + 1.0))) {
{
Value X_22312 = add(xa_22301, Value((({ double t40275 = (num(xb_22302) - num(xa_22301)); (t40275 * i_22311); }) / n3_22305)));
(void)({ const Value t40276 = c2_19935->v; const Value t40277 = element(t40276, (truthy(i_22311) ? TX(134) : TX(135))); ({ const Value t40278[] = {f2365(X_22312, Value(z_22170), carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(add(Value(f2356(X_22312, world_19937)), u_22307), Value(z_22170), yh_19968, H0_19965, f3_19956, dz_19948))}; call(t40277, t40276, t40278, uint32_t(2)); }); });
}
} }
(void)({ Value t40281 = c2_19935->v; ({ const Value t40280 = ({ const Value t40279[] = {col_22309, Value(al_22310)}; call(G.css2_1915, undefined, t40279, uint32_t(2)); }); set(t40281, NM(185), t40280, SITE(25681)); t40280; }); });
(void)({ const double t40282 = W9_22308; set(c2_19935->v, NM(189), Value(t40282), SITE(25682)); t40282; });
(void)({ const Value t40283 = c2_19935->v; invoke(t40283, NM(190), SITE(25683), nullptr, uint32_t(0)); });
return undefined;
}
// fan3 58350
Value f2369(Value x_22369, Value y_22370, Value ux_22371, Value uy_22372, Value most2_22373, Box* facing_19979, Box* sunX_19977, Box* yh_19968) { Globals& G = *now_; 
return ((less(facing_19979->v, Value(0.0), 1) && less(uy_22372, Value(0.0), 1)) ? ({ const Value t40318[] = {ux_22371, ({ const Value t40319[] = {Value(({ double t40320 = (num(uy_22372) * (num(x_22369) - num(sunX_19977->v))); (t40320 / Jmax(6.0, (num(y_22370) - num(yh_19968->v)))); })), Value((-num(most2_22373))), most2_22373}; call(G.clamp4_256, undefined, t40319, uint32_t(3)); }), facing_19979->v}; call(G.mix3_257, undefined, t40318, uint32_t(3)); }) : ux_22371);
}
// slipNear 58861
Value f2416(double X_22532, Box* stop2_20083) { Globals& G = *now_; 
return (truthy(({ const Value t40580 = stop2_20083->v; !truthy(t40580) ? t40580 : Value(({ double t40579 = std::fabs((X_22532 - num(get(stop2_20083->v, NM(78), SITE(25847))))); less(Value(t40579), add(get(G.STOP_832, NM(139), SITE(25848)), Value(36.0)), 0); })); })) ? ({ const Value t40578[] = {Value((X_22532 - num(get(stop2_20083->v, NM(78), SITE(25846)))))}; call(G.verge_1375, undefined, t40578, uint32_t(1)); }) : Value(99.0));
}
// outline5 66020
Value f2555(Value c2_23219, Value Q6_23232, Value o_23218, Value y_23215) { 
(void)({ const Value t41819 = c2_23219; invoke(t41819, NM(186), SITE(26768), nullptr, uint32_t(0)); });
(void)({ const Value t41820 = Q6_23232; ({ const Value t41821[] = {Value(function(w2556, "", 2, {c2_23219}, 2))}; invoke(t41820, NM(21), SITE(26769), t41821, uint32_t(1)); }); });
(void)({ const Value t41822 = c2_23219; ({ const Value t41823[] = {({ Value t41827 = element(({ const Value t41824 = Q6_23232; ({ const Value t41825[] = {Value((-1.0))}; invoke(t41824, NM(54), SITE(26770), t41825, uint32_t(1)); }); }), 0.0); add(t41827, ({ const Value t41826 = get(o_23218, NM(704), SITE(26771)); truthy(t41826) ? t41826 : Value(0.0); })); }), ({ Value t41829 = add(y_23215, Value(5.0)); add(t41829, ({ const Value t41828 = get(o_23218, NM(704), SITE(26772)); truthy(t41828) ? t41828 : Value(0.0); })); })}; invoke(t41822, NM(192), SITE(26773), t41823, uint32_t(2)); }); });
(void)({ const Value t41830 = c2_23219; ({ const Value t41831[] = {Value(({ Value t41833 = element(element(Q6_23232, 0.0), 0.0); (num(t41833) - num(({ const Value t41832 = get(o_23218, NM(704), SITE(26774)); truthy(t41832) ? t41832 : Value(0.0); }))); })), ({ Value t41835 = add(y_23215, Value(5.0)); add(t41835, ({ const Value t41834 = get(o_23218, NM(704), SITE(26775)); truthy(t41834) ? t41834 : Value(0.0); })); })}; invoke(t41830, NM(192), SITE(26776), t41831, uint32_t(2)); }); });
(void)({ const Value t41836 = c2_23219; invoke(t41836, NM(191), SITE(26777), nullptr, uint32_t(0)); });
return undefined;
}
// wash2 66301
Value f2578(Value K_23448, Value Y_23449, Value i0_23450, Value N8_23451, Value x02_23452, Value dx_23453, Value SP_23454) { Globals& G = *now_; 
const Value t42117 = K_23448; needObject(t42117); Value c2_23455 = get(t42117, NM(167), SITE(26959)); Value css12_23456 = get(t42117, NM(268), SITE(26960)); Value mixc17_23457 = get(t42117, NM(269), SITE(26961)); Value L3_23458 = get(t42117, NM(198), SITE(26962)); Value busy3_23459 = ({ const Value t42118 = get(K_23448, NM(224), SITE(26963)); ({ const Value t42119[] = {Value(function(w2579, "", 1, {}, 2))}; invoke(t42118, NM(53), SITE(26964), t42119, uint32_t(1)); }); }); Value sd_23461 = get(get(K_23448, NM(157), SITE(26965)), NM(144), SITE(26966)); double z_23462 = 62.0; double m3_23463 = ({ Value t42120 = get(K_23448, NM(208), SITE(26967)); (num(t42120) / num(add(Value(z_23462), get(K_23448, NM(319), SITE(26968))))); }); Value wet7_23464 = ({ const Value t42121[] = {get(get(K_23448, NM(158), SITE(26969)), NM(525), SITE(26970)), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t42121, uint32_t(3)); }); Value top3_23465 = Value(array()); Value low9_23466 = Value(array());
{ double i_23483 = 0.0;
for (; less(Value(i_23483), N8_23451, 0); (i_23483 = (i_23483 + 1.0))) {
{
double X_23484 = (num(add(i0_23450, Value(i_23483))) * num(dx_23453)); double on13_23485 = ({ Value t42125 = ({ const Value t42123[] = {({ const Value t42124[] = {sd_23461, Value(1810.0), Value((X_23484 / 900.0))}; call(G.noise_261, undefined, t42124, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_259, undefined, t42123, uint32_t(3)); }); (num(t42125) * num(f2580(X_23484, busy3_23459))); });
if ((on13_23485 < 0.05)) {
{
(void)f2582(top3_23465, c2_23455, low9_23466, css12_23456, K_23448, z_23462, L3_23458, mixc17_23457, wet7_23464, sd_23461, m3_23463);
continue;
}
}
Value x_23486 = add(x02_23452, Value((i_23483 * num(SP_23454)))); Value y_23487 = ({ Value t42127 = element(Y_23449, i_23483); add(t42127, Value(((1.4 + (1.3 * num(({ const Value t42126[] = {sd_23461, Value(1811.0), Value((X_23484 / 46.0))}; call(G.noise_261, undefined, t42126, uint32_t(3)); })))) * m3_23463))); }); double w_23488 = ((((2.2 + (1.2 * num(({ const Value t42128[] = {sd_23461, Value(1813.0), Value((X_23484 / 31.0))}; call(G.noise_261, undefined, t42128, uint32_t(3)); })))) * m3_23463) * 0.62) * on13_23485);
(void)({ const Value t42129 = top3_23465; ({ const Value t42130[] = {listed({x_23486, y_23487, Value(X_23484), Value(on13_23485)})}; invoke(t42129, NM(2), SITE(26971), t42130, uint32_t(1)); }); });
(void)({ const Value t42131 = low9_23466; ({ const Value t42132[] = {listed({x_23486, add(add(y_23487, Value(w_23488)), Value(((0.5 * m3_23463) * on13_23485)))})}; invoke(t42131, NM(2), SITE(26972), t42132, uint32_t(1)); }); });
}
} }
(void)f2582(top3_23465, c2_23455, low9_23466, css12_23456, K_23448, z_23462, L3_23458, mixc17_23457, wet7_23464, sd_23461, m3_23463);
return undefined;
}
// all6 66304
Value f2583(double d_23473, Value c2_23455, Value top3_23465, Value low9_23466) { if (missing(d_23473)) d_23473 = 0.0; 
(void)({ const Value t42181 = c2_23455; invoke(t42181, NM(186), SITE(27006), nullptr, uint32_t(0)); });
(void)({ const Value t42182 = top3_23465; ({ const Value t42183[] = {Value(function(w2584, "", 2, {c2_23455, Value(d_23473)}, 2))}; invoke(t42182, NM(21), SITE(27007), t42183, uint32_t(1)); }); });
{ double i_23476 = (num(lengthOf(low9_23466, SITE(27008))) - 1.0);
for (; (i_23476 >= 0.0); (i_23476 = (i_23476 - 1.0))) {
(void)({ const Value t42185 = c2_23455; ({ const Value t42186[] = {element(element(low9_23466, i_23476), 0.0), element(element(low9_23466, i_23476), 1.0)}; invoke(t42185, NM(192), SITE(27009), t42186, uint32_t(2)); }); });
} }
(void)({ const Value t42187 = c2_23455; invoke(t42187, NM(191), SITE(27010), nullptr, uint32_t(0)); });
return undefined;
}
// function 68072
Value w2645(const Call& c) { (void)c;     Value v_23956 = c[0]; 
return Value((num(v_23956) * 0.8));
}
// top3 69047
Value f2693(double i_24227, Value h4_24228, Value K_24187, Value D10_24208, double sh3_24209, Value z_24189, double m3_24204, Value sd_24203, Value i0_24190, Value dx_24193) { Globals& G = *now_; 
return ({ Value t43857 = ({ const Value t43852 = K_24187; ({ const Value t43853[] = {add(add(h4_24228, D10_24208), Value(sh3_24209)), z_24189}; invoke(t43852, NM(329), SITE(27959), t43853, uint32_t(2)); }); }); add(t43857, Value(({ double t43856 = (m3_24204 * ((num(z_24189) * 0.0014) + 3.0)); (t43856 * num(({ const Value t43854[] = {sd_24203, Value((1700.0 + Jmod(double(i32(num(h4_24228)) | i32(0.0)), 61.0))), Value(({ double t43855 = (num(add(i0_24190, Value(i_24227))) * num(dx_24193)); (t43855 / ((num(z_24189) * 0.016) + 14.0)); }))}; call(G.noise_261, undefined, t43854, uint32_t(3)); }))); }))); });
}
// foot8 73021
Value f2729(Value K3_24504, Value P17_24505, Value q3_24506, double H6_24490, double W9_24488) { Globals& G = *now_; 
return ({ const Value t44443[] = {K3_24504, P17_24505, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H6_24490 * 0.7))}), listed({Value(W9_24488), Value((H6_24490 * 0.7))}), listed({Value(W9_24488), Value(0.0)})}), q3_24506, Value(0.5)}; call(G.LIT3_2274, undefined, t44443, uint32_t(5)); });
}
// function 73780
Value w2751(const Call& c) { (void)c;   const Value x_24596 = c.fn->held_()[0]; const Value w_24597 = c.fn->held_()[1]; const Value h4_24598 = c.fn->held_()[2];  Value a2_24611 = c[0]; 
return listed({listed({add(x_24596, Value((num(a2_24611) * num(w_24597)))), Value(0.0)}), listed({add(x_24596, Value((num(a2_24611) * num(w_24597)))), Value((num(h4_24598) - 0.3))})});
}
// function 75372
Value w2781(const Call& c) { (void)c;     Value __24814 = c[0]; Value e_24815 = c[1]; 
return listed({listed({Value((0.2 + (num(e_24815) * 0.35))), Value(0.2)}), listed({Value((0.2 + (num(e_24815) * 0.35))), Value(2.6)})});
}
// crop 76663
Value f2851(Value d_25335, Value high4_25336) { if (missing(high4_25336)) high4_25336 = Value(0.0); 
(void)(d_25335 = Value(Jmod((Jmod(num(d_25335), 365.0) + 365.0), 365.0)));
Value l_25337 = (truthy(high4_25336) ? listed({listed({Value(142.0), Value(172.0), TX(84)}), listed({Value(172.0), Value(192.0), TX(37)}), listed({Value(192.0), Value(248.0), TX(44)}), listed({Value(248.0), Value(282.0), TX(2081)})}) : listed({listed({Value(12.0), Value(28.0), TX(84)}), listed({Value(28.0), Value(48.0), TX(37)}), listed({Value(48.0), Value(108.0), TX(44)}), listed({Value(108.0), Value(138.0), TX(2081)}), listed({Value(152.0), Value(166.0), TX(84)}), listed({Value(166.0), Value(186.0), TX(37)}), listed({Value(186.0), Value(246.0), TX(44)}), listed({Value(246.0), Value(278.0), TX(2081)}), listed({Value(318.0), Value(365.0), TX(84)})}));
for (Walk t46183(l_25337); t46183.next();) { const Value t46184 = listOf(t46183.now()); Value a2_25338 = element(t46184, 0.0); Value b_25339 = element(t46184, 1.0); Value k_25340 = element(t46184, 2.0);
if ((less(d_25335, a2_25338, 3) && less(d_25335, b_25339, 0))) {
return listed({k_25340, Value(({ double t46185 = (num(d_25335) - num(a2_25338)); (t46185 / (num(b_25339) - num(a2_25338))); }))});
}
}
return listed({TX(2082), Value(0.5)});
}
Value w2851(const Call& c) { (void)c;  return Value(f2851(c[0], c[1])); }
// function 77265
Value w2888(const Call& c) { (void)c;     Value q2_25645 = c[0]; 
return ({ const Value t46884 = get(q2_25645, NM(1043), SITE(29835)); truthy(t46884) ? t46884 : Value(0.0); });
}
// function 77400
Value w2904(const Call& c) { (void)c;   const Value c2_25727 = c.fn->held_()[0];  Value p_25759 = c[0]; Value i_25760 = c[1]; 
return ({ const Value t47043 = c2_25727; const Value t47044 = element(t47043, (truthy(i_25760) ? TX(134) : TX(135))); ({ const Value t47045[] = {element(p_25759, 0.0), Value((num(element(p_25759, 1.0)) - 0.5))}; call(t47044, t47043, t47045, uint32_t(2)); }); });
}
// f3 78829
Value f2918(Value q2_25875, double d_25876, Value K_25855) { Globals& G = *now_; if (missing(d_25876)) d_25876 = 0.3; 
return ({ const Value t47407 = K_25855; ({ const Value t47408[] = {({ const Value t47409 = K_25855; ({ const Value t47410[] = {({ const Value t47411 = get(K_25855, NM(198), SITE(30144)); ({ const Value t47412[] = {q2_25875}; invoke(t47411, NM(302), SITE(30145), t47412, uint32_t(1)); }); }), G.BLACK11_2524, Value(d_25876)}; invoke(t47409, NM(269), SITE(30146), t47410, uint32_t(3)); }); })}; invoke(t47407, NM(268), SITE(30147), t47408, uint32_t(1)); }); });
}
// function 78910
Value w2921(const Call& c) { (void)c;     Value e_25900 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_25900) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_25900) * 0.2))), Value(1.24)})});
}
// function 78923
Value w2924(const Call& c) { Globals& G = *now_; (void)c;   const double n3_25912 = num(c.fn->held_()[0]); const double q2_25911 = num(c.fn->held_()[1]); const double id_25865 = num(c.fn->held_()[2]);  Value __25913 = c[0]; Value e_25914 = c[1]; 
double w_25915 = (((num(e_25914) / n3_25912) * 2.0) * M_PI); double g_25916 = (q2_25911 * (0.92 + (0.16 * num(({ const Value t47423[] = {Value(id_25865), e_25914, Value(5.0)}; call(G.hash_260, undefined, t47423, uint32_t(3)); })))));
return listed({Value(((-0.76) + ((0.42 * g_25916) * std::cos(w_25915)))), Value((1.07 + ((0.33 * g_25916) * std::sin(w_25915))))});
}
// town2 79641
Value f2964(double X_26324, Value K_26302) { Globals& G = *now_; 
return ({ const Value t48336[] = {K_26302, Value(X_26324)}; call(G.homeAt_393, undefined, t48336, uint32_t(2)); });
}
// either3 81226
Value f3003(Value k_26702, Value A3_26699, Value B13_26700) { 
return ({ const Value t49038 = element(A3_26699, k_26702); truthy(t49038) ? t49038 : element(B13_26700, k_26702); });
}
// function 81433
Value w3023(const Call& c) { (void)c;   const double X_26881 = num(c.fn->held_()[0]); const double G17_26859 = num(c.fn->held_()[1]); const Value rooms2_26862 = c.fn->held_()[2];  Value q2_26887 = c[0]; 
return Value(((equal(get(q2_26887, NM(57), SITE(31235)), TX(222)) && less(get(q2_26887, NM(146), SITE(31236)), Value(90.0), 0)) && ({ double t49495 = std::fabs(((X_26881 + (G17_26859 / 2.0)) - num(get(q2_26887, NM(78), SITE(31237))))); less(Value(t49495), add(({ const Value t49494 = element(rooms2_26862, get(q2_26887, NM(124), SITE(31238))); truthy(t49494) ? t49494 : Value(11.0); }), Value((G17_26859 / 2.0))), 0); })));
}
// deco 87202
bool f3075(double X_27392, Value world_27374) { 
return equal(get(({ const Value t50474 = world_27374; ({ const Value t50475[] = {Value(X_27392), Value(12.0)}; invoke(t50474, NM(54), SITE(31887), t50475, uint32_t(2)); }); }), NM(409), SITE(31888)), TX(2147));
}
// conch 87300
Value f3088(Value K_27485, Value P16_27486, Value r_27487, Value mat5_27488, Value i_27489, Value G17_27490, Value X_27491) { Globals& G = *now_; 
const Value t50671 = K_27485; needObject(t50671); Value L3_27492 = get(t50671, NM(198), SITE(31974)); double a2_27493 = 1.0; double w_27494 = (7.0 + (2.6 * num(({ const Value t50672[] = {Value(1.0)}; call(r_27487, undefined, t50672, uint32_t(1)); })))); bool two8_27495 = less(({ const Value t50673[] = {Value(2.0)}; call(r_27487, undefined, t50673, uint32_t(1)); }), Value(0.6), 0); Value wall5_27496 = ({ const Value t50674[] = {({ Value t50676 = G.CONCH_2776; element(t50676, double(i32((num(({ const Value t50675[] = {Value(3.0)}; call(r_27487, undefined, t50675, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_27488, undefined, t50674, uint32_t(1)); }); Value white2_27497 = ({ const Value t50677[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_27488, undefined, t50677, uint32_t(1)); }); Value sh3_27498 = ({ const Value t50678[] = {({ Value t50680 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t50680, double(i32((num(({ const Value t50679[] = {Value(4.0)}; call(r_27487, undefined, t50679, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_27488, undefined, t50678, uint32_t(1)); }); Value tin_27499 = ({ const Value t50681[] = {({ Value t50683 = G.TIN4_2775; element(t50683, double(i32((num(({ const Value t50682[] = {Value(5.0)}; call(r_27487, undefined, t50682, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_27488, undefined, t50681, uint32_t(1)); }); double top3_27500 = (two8_27495 ? 7.0 : 4.0); bool big4_27501 = less(get(P16_27486, NM(270), SITE(31975)), Value(4.0), 1);
(void)({ const Value t50684 = P16_27486; ({ const Value t50685[] = {({ const Value t50686 = listed({Value((a2_27493 + 0.4)), Value((a2_27493 + (w_27494 / 2.0))), Value(((a2_27493 + w_27494) - 0.4))}); ({ const Value t50687[] = {Value(function(w3089, "", 1, {}, 2))}; invoke(t50686, NM(16), SITE(31976), t50687, uint32_t(1)); }); }), ({ const Value t50688[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_27488, undefined, t50688, uint32_t(1)); }), Value(2.4)}; invoke(t50684, NM(281), SITE(31977), t50685, uint32_t(3)); }); });
(void)({ const Value t50689 = P16_27486; ({ const Value t50690[] = {Value(a2_27493), Value(0.8), Value(w_27494), Value((top3_27500 - 0.8)), wall5_27496}; invoke(t50689, NM(84), SITE(31978), t50690, uint32_t(5)); }); });
if (big4_27501) {
(void)({ const Value t50691 = P16_27486; ({ const Value t50692[] = {({ const Value t50693 = global(NM(181), SITE(31979)); ({ const Value t50694[] = {made(SHAPE(12), {Value(double(i32(((top3_27500 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3090, "", 2, {Value(a2_27493), Value(w_27494)}, 2))}; invoke(t50693, NM(139), SITE(31980), t50694, uint32_t(2)); }); }), ({ const Value t50695 = K_27485; ({ const Value t50696[] = {G.BLACK14_2768, Value(0.1)}; invoke(t50695, NM(268), SITE(31981), t50696, uint32_t(2)); }); }), Value(0.7)}; invoke(t50691, NM(281), SITE(31982), t50692, uint32_t(3)); }); });
}
if (less(({ const Value t50697[] = {Value(6.0)}; call(r_27487, undefined, t50697, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t50698 = P16_27486; ({ const Value t50699[] = {listed({listed({Value((a2_27493 - 0.6)), Value((top3_27500 - 0.1))}), listed({Value((a2_27493 + (w_27494 / 2.0))), Value((top3_27500 + 3.1))}), listed({Value(((a2_27493 + w_27494) + 0.6)), Value((top3_27500 - 0.1))})}), tin_27499}; invoke(t50698, NM(280), SITE(31983), t50699, uint32_t(2)); }); });
 } else { (void)({ const Value t50700 = P16_27486; ({ const Value t50701[] = {listed({listed({Value((a2_27493 - 0.6)), Value((top3_27500 - 0.1))}), listed({Value((a2_27493 + (w_27494 * 0.24))), Value((top3_27500 + 2.3))}), listed({Value((a2_27493 + (w_27494 * 0.76))), Value((top3_27500 + 2.3))}), listed({Value(((a2_27493 + w_27494) + 0.6)), Value((top3_27500 - 0.1))})}), tin_27499}; invoke(t50700, NM(280), SITE(31984), t50701, uint32_t(2)); }); });
 }
if (less(({ const Value t50702[] = {Value(6.0)}; call(r_27487, undefined, t50702, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t50703 = P16_27486; ({ const Value t50704[] = {listed({listed({Value((a2_27493 + 0.5)), Value(top3_27500)}), listed({Value((a2_27493 + (w_27494 / 2.0))), Value((top3_27500 + 2.5))}), listed({Value(((a2_27493 + w_27494) - 0.5)), Value(top3_27500)})}), wall5_27496}; invoke(t50703, NM(280), SITE(31985), t50704, uint32_t(2)); }); });
(void)({ const Value t50705 = P16_27486; ({ const Value t50706[] = {Value((a2_27493 + (w_27494 / 2.0))), Value((top3_27500 + 1.0)), Value(0.4), ({ const Value t50707[] = {K_27485, ({ const Value t50708[] = {Value(7.0)}; call(r_27487, undefined, t50708, uint32_t(1)); })}; call(G.pane3_2531, undefined, t50707, uint32_t(2)); })}; invoke(t50705, NM(267), SITE(31986), t50706, uint32_t(4)); }); });
}
} else {
(void)({ const Value t50709 = P16_27486; ({ const Value t50710[] = {Value((a2_27493 + (w_27494 * 0.4))), Value((top3_27500 + 2.2)), Value((w_27494 * 0.2)), Value(0.8), white2_27497}; invoke(t50709, NM(84), SITE(31987), t50710, uint32_t(5)); }); });
}
{ double e_27506 = 0.0;
for (; (e_27506 < (two8_27495 ? 2.0 : 1.0)); (e_27506 = (e_27506 + 1.0))) {
{
double y_27507 = (0.8 + (e_27506 * 3.1));
for (Walk t50712(listed({Value(0.14), Value(0.66)})); t50712.next();) { Value u_27508 = t50712.now();
{
double x_27509 = (a2_27493 + (w_27494 * num(u_27508)));
(void)({ const Value t50713 = P16_27486; ({ const Value t50714[] = {Value(x_27509), Value((y_27507 + 0.7)), Value(1.2), Value(1.7), ({ const Value t50715[] = {K_27485, ({ const Value t50716[] = {i_27489, Value(e_27506), Value(double(i32((num(u_27508) * 9.0)) | i32(0.0)))}; call(G.hash_260, undefined, t50716, uint32_t(3)); })}; call(G.pane3_2531, undefined, t50715, uint32_t(2)); }), Value(big4_27501)}; invoke(t50713, NM(84), SITE(31988), t50714, uint32_t(6)); }); });
(void)({ const Value t50717 = P16_27486; ({ const Value t50718[] = {Value((x_27509 - 0.55)), Value((y_27507 + 0.7)), Value(0.45), Value(1.7), sh3_27498, Value(big4_27501)}; invoke(t50717, NM(84), SITE(31989), t50718, uint32_t(6)); }); });
(void)({ const Value t50719 = P16_27486; ({ const Value t50720[] = {Value((x_27509 + 1.3)), Value((y_27507 + 0.7)), Value(0.45), Value(1.7), sh3_27498, Value(big4_27501)}; invoke(t50719, NM(84), SITE(31990), t50720, uint32_t(6)); }); });
}
}
(void)({ const Value t50721 = P16_27486; ({ const Value t50722[] = {Value(((a2_27493 + (w_27494 / 2.0)) - 0.5)), Value((y_27507 + 0.1)), Value(1.0), Value(2.3), (truthy(e_27506) ? ({ const Value t50723[] = {K_27485, ({ const Value t50724[] = {Value(8.0)}; call(r_27487, undefined, t50724, uint32_t(1)); })}; call(G.pane3_2531, undefined, t50723, uint32_t(2)); }) : sh3_27498)}; invoke(t50721, NM(84), SITE(31991), t50722, uint32_t(5)); }); });
}
} }
Value posts3_27502 = ({ const Value t50725 = global(NM(181), SITE(31992)); ({ const Value t50726[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w3091, "", 2, {Value(a2_27493), Value(w_27494)}, 2))}; invoke(t50725, NM(139), SITE(31993), t50726, uint32_t(2)); }); });
(void)({ const Value t50727 = P16_27486; ({ const Value t50728[] = {Value((a2_27493 - 0.8)), Value(0.6), Value((w_27494 + 1.6)), Value(0.26), white2_27497}; invoke(t50727, NM(84), SITE(31994), t50728, uint32_t(5)); }); });
{ double e_27512 = 0.0;
for (; (e_27512 < (two8_27495 ? 2.0 : 1.0)); (e_27512 = (e_27512 + 1.0))) {
{
double y_27513 = (0.8 + (e_27512 * 3.1));
(void)({ const Value t50730 = P16_27486; ({ const Value t50731[] = {({ const Value t50732 = posts3_27502; ({ const Value t50733[] = {Value(function(w3092, "", 1, {Value(y_27513)}, 2))}; invoke(t50732, NM(16), SITE(31995), t50733, uint32_t(1)); }); }), white2_27497, Value(Jmax(1.3, (0.16 * num(get(P16_27486, NM(270), SITE(31996))))))}; invoke(t50730, NM(281), SITE(31997), t50731, uint32_t(3)); }); });
(void)({ const Value t50734 = P16_27486; ({ const Value t50735[] = {({ Arr* t50736 = array(2); t50736->push(listed({listed({Value((a2_27493 - 0.5)), Value((y_27513 + 0.95))}), listed({Value(((a2_27493 + w_27494) + 0.5)), Value((y_27513 + 0.95))})})); spread(t50736, (big4_27501 ? ({ const Value t50737 = global(NM(181), SITE(31998)); ({ const Value t50738[] = {made(SHAPE(12), {Value(17.0)}), Value(function(w3093, "", 2, {Value(a2_27493), Value(w_27494), Value(y_27513)}, 2))}; invoke(t50737, NM(139), SITE(31999), t50738, uint32_t(2)); }); }) : Value(array()))); Value{t50736}; }), white2_27497, Value(0.9)}; invoke(t50734, NM(281), SITE(32000), t50735, uint32_t(3)); }); });
(void)({ const Value t50739 = P16_27486; ({ const Value t50740[] = {Value((a2_27493 - 0.8)), Value((y_27513 + 2.85)), Value((w_27494 + 1.6)), Value(0.26), white2_27497}; invoke(t50739, NM(84), SITE(32001), t50740, uint32_t(5)); }); });
if (big4_27501) {
(void)({ const Value t50741 = P16_27486; ({ const Value t50742[] = {({ const Value t50745 = ({ const Value t50743 = posts3_27502; ({ const Value t50744[] = {Value(0.0), Value(4.0)}; invoke(t50743, NM(237), SITE(32002), t50744, uint32_t(2)); }); }); ({ const Value t50746[] = {Value(function(w3094, "", 1, {Value(y_27513), Value(w_27494)}, 2))}; invoke(t50745, NM(506), SITE(32003), t50746, uint32_t(1)); }); }), white2_27497, Value(1.0)}; invoke(t50741, NM(281), SITE(32004), t50742, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t50747 = P16_27486; ({ const Value t50748[] = {listed({listed({Value(((a2_27493 + (w_27494 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_27493 + (w_27494 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_27493 + (w_27494 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_27493 + (w_27494 / 2.0)) + 1.0)), Value(0.0)})}), white2_27497}; invoke(t50747, NM(280), SITE(32005), t50748, uint32_t(2)); }); });
(void)({ const Value t50749[] = {K_27485, P16_27486, listed({listed({Value((a2_27493 + (w_27494 / 2.0))), Value(3.3)})}), G.WARM17_2767, ({ const Value t50750 = L3_27492; ({ const Value t50751[] = {({ const Value t50752[] = {Value(9.0)}; call(r_27487, undefined, t50752, uint32_t(1)); }), Value(0.4)}; invoke(t50750, NM(304), SITE(32006), t50751, uint32_t(2)); }); })}; call(G.lampRow_2588, undefined, t50749, uint32_t(5)); });
(void)({ const Value t50753 = P16_27486; ({ const Value t50754[] = {({ Arr* t50755 = array(3); t50755->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G17_27490) - 0.6)), Value(0.75)})})); t50755->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G17_27490) - 0.6)), Value(0.3)})})); spread(t50755, ({ const Value t50756 = global(NM(181), SITE(32007)); ({ const Value t50757[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w3095, "", 2, {G17_27490}, 2))}; invoke(t50756, NM(139), SITE(32008), t50757, uint32_t(2)); }); })); Value{t50755}; }), white2_27497, Value(1.1)}; invoke(t50753, NM(281), SITE(32009), t50754, uint32_t(3)); }); });
if (less(({ const Value t50758[] = {Value(10.0)}; call(r_27487, undefined, t50758, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_27520 = ((a2_27493 + w_27494) + 1.35); double h4_27521 = (0.85 + (0.35 * num(({ const Value t50759[] = {Value(30.0)}; call(r_27487, undefined, t50759, uint32_t(1)); }))));
(void)({ const Value t50760 = P16_27486; ({ const Value t50761[] = {({ const Value t50762[] = {Value(double(i32(num(i_27489)) & i32(255.0))), Value(x_27520), Value(h4_27521), Value(1.25), Value(h4_27521), Value(23.0), Value(0.2)}; call(G.blob2_2546, undefined, t50762, uint32_t(7)); }), ({ const Value t50763[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_27488, undefined, t50763, uint32_t(1)); }), Value(false)}; invoke(t50760, NM(280), SITE(32010), t50761, uint32_t(3)); }); });
(void)({ const Value t50764[] = {P16_27486, Value(double(i32((num(i_27489) * 5.0)) & i32(1023.0))), Value(x_27520), Value((h4_27521 + 0.1)), Value(0.95), Value((h4_27521 * 0.75)), ({ const Value t50765[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_27488, undefined, t50765, uint32_t(1)); }), ({ const Value t50766[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_27488, undefined, t50766, uint32_t(1)); })}; call(G.bloom_2545, undefined, t50764, uint32_t(8)); });
}
}
if (less(({ const Value t50767[] = {Value(11.0)}; call(r_27487, undefined, t50767, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t50771 = (7.0 + (4.0 * num(({ const Value t50768[] = {Value(12.0)}; call(r_27487, undefined, t50768, uint32_t(1)); })))); double t50772 = (num(i_27489) * 3.0); Value t50773 = ({ const Value t50769[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_27488, undefined, t50769, uint32_t(1)); }); f3062(K_27485, P16_27486, Value(((a2_27493 + w_27494) + 2.0)), Value(t50771), Value(t50772), t50773, (less(({ const Value t50770[] = {Value(13.0)}; call(r_27487, undefined, t50770, uint32_t(1)); }), Value(0.6), 0) ? TX(2140) : TX(2151))); });
}
if ((less(({ const Value t50774[] = {Value(14.0)}; call(r_27487, undefined, t50774, uint32_t(1)); }), Value(0.35), 0) && less(get(L3_27492, NM(230), SITE(32011)), Value(0.8), 0))) {
(void)({ const Value t50775 = K_27485; ({ const Value t50776[] = {add(add(X_27491, Value(a2_27493)), Value(2.0)), Value(58.6), ({ Obj* t50777 = object(2); copyInto(t50777, ({ const Value t50778 = K_27485; ({ const Value t50779[] = {i_27489}; invoke(t50778, NM(384), SITE(32012), t50779, uint32_t(1)); }); })); t50777->put(NM(151), TX(1214)); Value{t50777}; })}; invoke(t50775, NM(164), SITE(32013), t50776, uint32_t(3)); }); });
}
return undefined;
}
Value w3088(const Call& c) { (void)c;  return Value(f3088(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// done2 87717
Value f3103(Box* l_27622, Value c2_27603, Value PX_27607, double z1_27615, Value PY_27608, Value K_27602, double z0_27616, Value css12_27604, Value mixc17_27605, Value L3_27606, Value sky2_27621) { Globals& G = *now_; 
if (less(lengthOf(l_27622->v, SITE(32126)), Value(2.0), 0)) {
{
(void)(l_27622->v = Value(array()));
return undefined;
}
}
(void)({ const Value t50943 = c2_27603; invoke(t50943, NM(186), SITE(32127), nullptr, uint32_t(0)); });
(void)({ const Value t50944 = l_27622->v; ({ const Value t50945[] = {Value(function(w3104, "", 2, {c2_27603, PX_27607, Value(z1_27615), PY_27608, K_27602}, 2))}; invoke(t50944, NM(21), SITE(32128), t50945, uint32_t(1)); }); });
for (Walk t50946(({ const Value t50948 = ({ const Value t50947 = l_27622->v; invoke(t50947, NM(237), SITE(32129), nullptr, uint32_t(0)); }); invoke(t50948, NM(228), SITE(32130), nullptr, uint32_t(0)); })); t50946.next();) { Value X_27628 = t50946.now();
(void)({ const Value t50949 = c2_27603; ({ const Value t50950[] = {({ const Value t50951[] = {X_27628, Value(z0_27616)}; call(PX_27607, undefined, t50951, uint32_t(2)); }), add(({ const Value t50952[] = {({ const Value t50953[] = {K_27602, X_27628}; call(G.levOf_2870, undefined, t50953, uint32_t(2)); }), Value(z0_27616)}; call(PY_27608, undefined, t50952, uint32_t(2)); }), Value(1.0))}; invoke(t50949, NM(192), SITE(32131), t50950, uint32_t(2)); }); });
}
(void)({ const Value t50954 = c2_27603; invoke(t50954, NM(191), SITE(32132), nullptr, uint32_t(0)); });
Value g_27625 = ({ const Value t50955 = c2_27603; ({ const Value t50956[] = {Value(0.0), ({ const Value t50957[] = {({ const Value t50958[] = {K_27602, element(l_27622->v, 0.0)}; call(G.levOf_2870, undefined, t50958, uint32_t(2)); }), Value(z1_27615)}; call(PY_27608, undefined, t50957, uint32_t(2)); }), Value(0.0), ({ const Value t50959[] = {({ const Value t50960[] = {K_27602, element(l_27622->v, 0.0)}; call(G.levOf_2870, undefined, t50960, uint32_t(2)); }), Value(z0_27616)}; call(PY_27608, undefined, t50959, uint32_t(2)); })}; invoke(t50955, NM(300), SITE(32133), t50956, uint32_t(4)); }); });
(void)({ const Value t50961 = g_27625; ({ const Value t50962[] = {Value(0.0), ({ const Value t50963[] = {({ const Value t50964[] = {({ const Value t50965[] = {({ const Value t50966 = L3_27606; ({ const Value t50967[] = {listed({Value(48.0), Value(104.0), Value(104.0)})}; invoke(t50966, NM(302), SITE(32134), t50967, uint32_t(1)); }); }), sky2_27621, Value(0.24)}; call(mixc17_27605, undefined, t50965, uint32_t(3)); }), get(L3_27606, NM(79), SITE(32135)), Value(0.25)}; call(mixc17_27605, undefined, t50964, uint32_t(3)); })}; call(css12_27604, undefined, t50963, uint32_t(1)); })}; invoke(t50961, NM(45), SITE(32136), t50962, uint32_t(2)); }); });
(void)({ const Value t50968 = g_27625; ({ const Value t50969[] = {Value(0.3), ({ const Value t50970[] = {({ const Value t50971[] = {({ const Value t50972 = L3_27606; ({ const Value t50973[] = {listed({Value(72.0), Value(178.0), Value(182.0)})}; invoke(t50972, NM(302), SITE(32137), t50973, uint32_t(1)); }); }), sky2_27621, Value(0.16)}; call(mixc17_27605, undefined, t50971, uint32_t(3)); })}; call(css12_27604, undefined, t50970, uint32_t(1)); })}; invoke(t50968, NM(45), SITE(32138), t50969, uint32_t(2)); }); });
(void)({ const Value t50974 = g_27625; ({ const Value t50975[] = {Value(1.0), ({ const Value t50976[] = {({ const Value t50977[] = {({ const Value t50978 = L3_27606; ({ const Value t50979[] = {listed({Value(164.0), Value(218.0), Value(200.0)})}; invoke(t50978, NM(302), SITE(32139), t50979, uint32_t(1)); }); }), sky2_27621, Value(0.12)}; call(mixc17_27605, undefined, t50977, uint32_t(3)); })}; call(css12_27604, undefined, t50976, uint32_t(1)); })}; invoke(t50974, NM(45), SITE(32140), t50975, uint32_t(2)); }); });
(void)({ const Value t50980 = g_27625; set(c2_27603, NM(27), t50980, SITE(32141)); t50980; });
(void)({ const Value t50981 = c2_27603; invoke(t50981, NM(188), SITE(32142), nullptr, uint32_t(0)); });
(void)(l_27622->v = Value(array()));
return undefined;
}
// tower4 89747
Value f3138(Value K_27972, Value P16_27973, double i_27974, double w_27975, double fl_27976) { Globals& G = *now_; 
const Value t51821 = K_27972; needObject(t51821); Value c2_27977 = get(t51821, NM(167), SITE(32504)); Value L3_27978 = get(t51821, NM(198), SITE(32505)); Value mat5_27980 = ({ const Value t51822[] = {K_27972}; call(G.near6_2529, undefined, t51822, uint32_t(1)); }); double F7_27981 = 3.25; double form2_27982 = double(i32((num(f3139(1.0, i_27974)) * 4.0)) | i32(0.0)); double y02_27983 = 8.0; double H6_27984 = (y02_27983 + (fl_27976 * F7_27981)); Value wall5_27985 = ({ const Value t51823[] = {((form2_27982 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t51824 = G.PASTEL_2770; element(t51824, double(i32((num(f3139(2.0, i_27974)) * 8.0)) | i32(0.0))); }))}; call(mat5_27980, undefined, t51823, uint32_t(1)); }); Value pale2_27986 = ({ const Value t51825[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_27980, undefined, t51825, uint32_t(1)); }); Value glassy_27987 = ({ const Value t51826 = K_27972; ({ const Value t51827[] = {({ const Value t51828 = K_27972; ({ const Value t51829[] = {({ const Value t51830 = K_27972; ({ const Value t51831[] = {({ const Value t51832 = L3_27978; ({ const Value t51833[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t51832, NM(302), SITE(32506), t51833, uint32_t(1)); }); }), get(L3_27978, NM(308), SITE(32507)), Value(0.28)}; invoke(t51830, NM(269), SITE(32508), t51831, uint32_t(3)); }); }), get(L3_27978, NM(79), SITE(32509)), Value(0.1)}; invoke(t51828, NM(269), SITE(32510), t51829, uint32_t(3)); }); })}; invoke(t51826, NM(268), SITE(32511), t51827, uint32_t(1)); }); }); Value col_27988 = ({ Value t51835 = G.NEON3_2527; element(t51835, ({ Value t51834 = listed({TX(2157), TX(2159), TX(2158), TX(2160)}); element(t51834, double(i32((num(f3139(3.0, i_27974)) * 4.0)) | i32(0.0))); })); }); bool big4_27989 = less(get(P16_27973, NM(270), SITE(32512)), Value(2.4), 1);
(void)({ const Value t51836 = P16_27973; ({ const Value t51837[] = {Value((-1.6)), Value((-1.5)), Value((w_27975 + 3.2)), Value((y02_27983 + 1.5)), ({ const Value t51838[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_27980, undefined, t51838, uint32_t(1)); })}; invoke(t51836, NM(84), SITE(32513), t51837, uint32_t(5)); }); });
(void)({ const Value t51839 = P16_27973; ({ const Value t51840[] = {Value(0.6), Value(0.4), Value((w_27975 - 1.2)), Value(4.0), ({ const Value t51841 = K_27972; ({ const Value t51842[] = {({ const Value t51843 = K_27972; ({ const Value t51844[] = {({ const Value t51845 = L3_27978; ({ const Value t51846[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t51845, NM(302), SITE(32514), t51846, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t51847 = L3_27978; ({ const Value t51848[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51847, NM(81), SITE(32515), t51848, uint32_t(4)); }); }))))}; invoke(t51843, NM(269), SITE(32516), t51844, uint32_t(3)); }); })}; invoke(t51841, NM(268), SITE(32517), t51842, uint32_t(1)); }); })}; invoke(t51839, NM(84), SITE(32518), t51840, uint32_t(5)); }); });
(void)f283(K_27972, P16_27973, Value(0.6), 0.4, (w_27975 - 1.2), 4.0, Value(i_27974), ({ const Value t51849 = L3_27978; ({ const Value t51850[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51849, NM(81), SITE(32519), t51850, uint32_t(4)); }); }));
(void)({ const Value t51851 = P16_27973; ({ const Value t51852[] = {Value((-2.0)), Value((y02_27983 - 0.7)), Value((w_27975 + 4.0)), Value(0.9), pale2_27986}; invoke(t51851, NM(84), SITE(32520), t51852, uint32_t(5)); }); });
for (Walk t51853(listed({Value(0.06), Value(0.5), Value(0.94)})); t51853.next();) { Value e_27991 = t51853.now();
(void)({ Value t51860 = ({ const Value t51854[] = {K_27972, ({ const Value t51855 = P16_27973; ({ const Value t51856[] = {Value(0.0)}; invoke(t51855, NM(122), SITE(32521), t51856, uint32_t(1)); }); }), ({ const Value t51857 = P16_27973; ({ const Value t51858[] = {Value(y02_27983)}; invoke(t51857, NM(276), SITE(32522), t51858, uint32_t(1)); }); }), get(P16_27973, NM(270), SITE(32523)), get(P16_27973, NM(274), SITE(32524))}; call(G.pen5_2532, undefined, t51854, uint32_t(5)); }); double t51861 = (w_27975 * num(e_27991)); double t51862 = double(i32((i_27974 + (num(e_27991) * 9.0))) | i32(0.0)); f3062(K_27972, t51860, Value(t51861), Value(5.4), Value(t51862), ({ const Value t51859[] = {G.LEAF3_2893}; call(mat5_27980, undefined, t51859, uint32_t(1)); }), undefined); });
}
(void)({ const Value t51863 = P16_27973; ({ const Value t51864[] = {Value(0.0), Value(y02_27983), Value(w_27975), Value((H6_27984 - y02_27983)), wall5_27985}; invoke(t51863, NM(84), SITE(32525), t51864, uint32_t(5)); }); });
(void)({ const Value t51865 = P16_27973; ({ const Value t51866[] = {Value((w_27975 * 0.04)), Value(y02_27983), Value((w_27975 * 0.92)), Value((H6_27984 - y02_27983)), glassy_27987, Value(false)}; invoke(t51865, NM(84), SITE(32526), t51866, uint32_t(6)); }); });
if (less(get(L3_27978, NM(230), SITE(32527)), Value(0.01), 1)) {
{ double g_27992 = 0.0;
for (; (g_27992 < 7.0); (g_27992 = (g_27992 + 1.0))) {
{
Value on13_27993 = ({ const Value t51868 = L3_27978; ({ const Value t51869[] = {({ const Value t51870[] = {Value(i_27974), Value(g_27992), Value(5.0)}; call(G.hash_260, undefined, t51870, uint32_t(3)); }), ({ const Value t51871[] = {Value(i_27974), Value(g_27992), Value(6.0)}; call(G.hash_260, undefined, t51871, uint32_t(3)); })}; invoke(t51868, NM(304), SITE(32528), t51869, uint32_t(2)); }); });
if (less(on13_27993, Value(0.03), 0)) {
continue;
}
(void)({ const Value t51872 = c2_27977; invoke(t51872, NM(186), SITE(32529), nullptr, uint32_t(0)); });
double n3_27994 = 6.0;
{ double f3_27995 = 0.0;
for (; (f3_27995 < fl_27976); (f3_27995 = (f3_27995 + 1.0))) {
{ double e_27996 = 0.0;
for (; (e_27996 < n3_27994); (e_27996 = (e_27996 + 1.0))) {
if (({ double t51876 = double(i32((num(({ const Value t51875[] = {Value(i_27974), Value(f3_27995), Value(e_27996)}; call(G.hash_260, undefined, t51875, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t51876 == g_27992); })) {
(void)({ const Value t51877 = c2_27977; ({ const Value t51878[] = {({ const Value t51879 = P16_27973; ({ const Value t51880[] = {Value((w_27975 * (0.06 + ((e_27996 * 0.9) / n3_27994))))}; invoke(t51879, NM(122), SITE(32530), t51880, uint32_t(1)); }); }), ({ const Value t51881 = P16_27973; ({ const Value t51882[] = {Value(((y02_27983 + (f3_27995 * F7_27981)) + 2.7))}; invoke(t51881, NM(276), SITE(32531), t51882, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_27975 * 0.11) * num(get(P16_27973, NM(270), SITE(32532)))))), Value(Jmax(1.1, (2.0 * num(get(P16_27973, NM(270), SITE(32533))))))}; invoke(t51877, NM(250), SITE(32534), t51878, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t51885 = ({ const Value t51883 = K_27972; ({ const Value t51884[] = {((g_27992 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM19_2892), Value((0.84 * num(on13_27993)))}; invoke(t51883, NM(268), SITE(32535), t51884, uint32_t(2)); }); }); set(c2_27977, NM(27), t51885, SITE(32536)); t51885; });
(void)({ const Value t51886 = c2_27977; invoke(t51886, NM(188), SITE(32537), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t51887 = c2_27977; invoke(t51887, NM(186), SITE(32538), nullptr, uint32_t(0)); });
{ double f3_27997 = 0.0;
for (; (f3_27997 <= fl_27976); (f3_27997 = (f3_27997 + 1.0))) {
{
Value y_27998 = ({ const Value t51889 = P16_27973; ({ const Value t51890[] = {Value((y02_27983 + (f3_27997 * F7_27981)))}; invoke(t51889, NM(276), SITE(32539), t51890, uint32_t(1)); }); }); double q2_27999 = ({ double t51891 = (f3_27997 * 0.42); (t51891 + (num(f3139(4.0, i_27974)) * 6.0)); }); double a2_28000 = ((form2_27982 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_27999))))) : ((form2_27982 == 1.0) ? (-0.3) : ((form2_27982 == 2.0) ? (truthy(Jmod(double(i32(f3_27997) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_28001 = ((form2_27982 == 0.0) ? ((w_27975 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_27999 + 2.4)))))) : ((form2_27982 == 1.0) ? (w_27975 + 0.3) : ((form2_27982 == 2.0) ? (truthy(Jmod(double(i32(f3_27997) >> (u32(2.0) & 31)), 2.0)) ? (w_27975 + 0.2) : (w_27975 + 1.6)) : (w_27975 + 1.2))));
(void)({ const Value t51892 = c2_27977; ({ const Value t51893[] = {({ const Value t51894 = P16_27973; ({ const Value t51895[] = {Value(a2_28000)}; invoke(t51894, NM(122), SITE(32540), t51895, uint32_t(1)); }); }), y_27998}; invoke(t51892, NM(193), SITE(32541), t51893, uint32_t(2)); }); });
(void)({ const Value t51896 = c2_27977; ({ const Value t51897[] = {({ const Value t51898 = P16_27973; ({ const Value t51899[] = {Value(b_28001)}; invoke(t51898, NM(122), SITE(32542), t51899, uint32_t(1)); }); }), y_27998}; invoke(t51896, NM(192), SITE(32543), t51897, uint32_t(2)); }); });
}
} }
(void)({ const Value t51900 = pale2_27986; set(c2_27977, NM(185), t51900, SITE(32544)); t51900; });
(void)({ const double t51901 = Jmax(1.1, (0.5 * num(get(P16_27973, NM(270), SITE(32545))))); set(c2_27977, NM(189), Value(t51901), SITE(32546)); t51901; });
(void)({ const Value t51902 = c2_27977; invoke(t51902, NM(190), SITE(32547), nullptr, uint32_t(0)); });
if (big4_27989) {
{
(void)({ const double t51903 = 0.7; set(c2_27977, NM(189), Value(t51903), SITE(32548)); t51903; });
(void)({ const Value t51906 = ({ const Value t51904 = K_27972; ({ const Value t51905[] = {get(K_27972, NM(49), SITE(32549)), Value(0.3)}; invoke(t51904, NM(268), SITE(32550), t51905, uint32_t(2)); }); }); set(c2_27977, NM(185), t51906, SITE(32551)); t51906; });
(void)({ const Value t51907 = c2_27977; invoke(t51907, NM(186), SITE(32552), nullptr, uint32_t(0)); });
{ double f3_28002 = 0.0;
for (; (f3_28002 < fl_27976); (f3_28002 = (f3_28002 + 1.0))) {
{
Value y_28003 = ({ const Value t51909 = P16_27973; ({ const Value t51910[] = {Value(((y02_27983 + (f3_28002 * F7_27981)) + 1.15))}; invoke(t51909, NM(276), SITE(32553), t51910, uint32_t(1)); }); });
(void)({ const Value t51911 = c2_27977; ({ const Value t51912[] = {({ const Value t51913 = P16_27973; ({ const Value t51914[] = {Value((-0.2))}; invoke(t51913, NM(122), SITE(32554), t51914, uint32_t(1)); }); }), y_28003}; invoke(t51911, NM(193), SITE(32555), t51912, uint32_t(2)); }); });
(void)({ const Value t51915 = c2_27977; ({ const Value t51916[] = {({ const Value t51917 = P16_27973; ({ const Value t51918[] = {Value((w_27975 * 0.3))}; invoke(t51917, NM(122), SITE(32556), t51918, uint32_t(1)); }); }), y_28003}; invoke(t51915, NM(192), SITE(32557), t51916, uint32_t(2)); }); });
(void)({ const Value t51919 = c2_27977; ({ const Value t51920[] = {({ const Value t51921 = P16_27973; ({ const Value t51922[] = {Value((w_27975 * 0.68))}; invoke(t51921, NM(122), SITE(32558), t51922, uint32_t(1)); }); }), y_28003}; invoke(t51919, NM(193), SITE(32559), t51920, uint32_t(2)); }); });
(void)({ const Value t51923 = c2_27977; ({ const Value t51924[] = {({ const Value t51925 = P16_27973; ({ const Value t51926[] = {Value((w_27975 + 0.2))}; invoke(t51925, NM(122), SITE(32560), t51926, uint32_t(1)); }); }), y_28003}; invoke(t51923, NM(192), SITE(32561), t51924, uint32_t(2)); }); });
}
} }
(void)({ const Value t51927 = c2_27977; invoke(t51927, NM(190), SITE(32562), nullptr, uint32_t(0)); });
}
}
if (!(form2_27982 == 1.0)) {
(void)({ const Value t51928 = P16_27973; ({ const Value t51929[] = {Value((w_27975 * 0.44)), Value(y02_27983), Value((w_27975 * 0.1)), Value(((H6_27984 - y02_27983) + 2.0)), wall5_27985}; invoke(t51928, NM(84), SITE(32563), t51929, uint32_t(5)); }); });
}
if ((form2_27982 == 1.0)) {
{
(void)({ const Value t51930 = P16_27973; ({ const Value t51931[] = {listed({listed({Value(0.0), Value(H6_27984)}), listed({Value((w_27975 * 0.2)), Value((H6_27984 + 3.4))}), listed({Value(w_27975), Value((H6_27984 + 6.4))}), listed({Value(w_27975), Value(H6_27984)})}), wall5_27985}; invoke(t51930, NM(280), SITE(32564), t51931, uint32_t(2)); }); });
(void)({ const Value t51932 = P16_27973; ({ const Value t51933[] = {listed({listed({Value((w_27975 * 0.08)), Value((H6_27984 + 0.5))}), listed({Value((w_27975 * 0.22)), Value((H6_27984 + 2.8))}), listed({Value((w_27975 * 0.94)), Value((H6_27984 + 5.4))}), listed({Value((w_27975 * 0.94)), Value((H6_27984 + 0.5))})}), glassy_27987}; invoke(t51932, NM(280), SITE(32565), t51933, uint32_t(2)); }); });
}
} else {
if ((form2_27982 == 3.0)) {
{ double e_28004 = 0.0;
for (; (e_28004 < 3.0); (e_28004 = (e_28004 + 1.0))) {
(void)({ const Value t51935 = P16_27973; ({ const Value t51936[] = {Value((w_27975 * (0.12 + (0.1 * e_28004)))), Value((H6_27984 + (e_28004 * 3.0))), Value((w_27975 * (0.76 - (0.2 * e_28004)))), Value(3.0), (truthy(double(i32(e_28004) & i32(1.0))) ? pale2_27986 : wall5_27985)}; invoke(t51935, NM(84), SITE(32566), t51936, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t51937 = P16_27973; ({ const Value t51938[] = {Value((w_27975 * 0.2)), Value(H6_27984), Value((w_27975 * 0.6)), Value(4.4), pale2_27986}; invoke(t51937, NM(84), SITE(32567), t51938, uint32_t(5)); }); });
}
}
if (less(get(L3_27978, NM(230), SITE(32568)), Value(0.01), 1)) {
{
(void)({ const Value t51939[] = {K_27972, P16_27973, ((form2_27982 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_27984 + 0.3))}), listed({Value((w_27975 * 0.2)), Value((H6_27984 + 3.7))}), listed({Value(w_27975), Value((H6_27984 + 6.7))})})}) : listed({listed({listed({Value((w_27975 * 0.1)), Value((H6_27984 + 0.4))}), listed({Value((w_27975 * 0.9)), Value((H6_27984 + 0.4))})}), listed({listed({Value((w_27975 * 0.44)), Value(y02_27983)}), listed({Value((w_27975 * 0.44)), Value(H6_27984)})})})), col_27988, Value(1.3), ({ const Value t51940 = L3_27978; ({ const Value t51941[] = {f3139(7.0, i_27974), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t51940, NM(81), SITE(32569), t51941, uint32_t(4)); }); })}; call(G.tube4_2534, undefined, t51939, uint32_t(6)); });
(void)({ const Value t51942 = P16_27973; ({ const Value t51943[] = {Value((w_27975 * 0.5)), Value((H6_27984 + ((form2_27982 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t51944 = K_27972; ({ const Value t51945[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_27978, NM(230), SITE(32570))}; invoke(t51944, NM(268), SITE(32571), t51945, uint32_t(2)); }); }), Value(false)}; invoke(t51942, NM(267), SITE(32572), t51943, uint32_t(5)); }); });
}
}
return undefined;
}
// towers 92738
Value f3195(Value K_28399, Value Q6_28400, Value z_28401, Value o_28402) { Globals& G = *now_; 
const Value t52885 = listOf(({ const Value t52884[] = {K_28399, z_28401, Value(46.0)}; call(G.span3_3038, undefined, t52884, uint32_t(3)); })); Value x02_28403 = element(t52885, 0.0); Value x12_28404 = element(t52885, 1.0); Value a2_28405 = ({ const Value t52886 = Q6_28400; ({ const Value t52887[] = {z_28401}; invoke(t52886, NM(134), SITE(33249), t52887, uint32_t(1)); }); }); Value b_28406 = ({ const Value t52888 = Q6_28400; ({ const Value t52889[] = {z_28401}; invoke(t52888, NM(135), SITE(33250), t52889, uint32_t(1)); }); }); double i0_28407 = std::floor((Jmax(num(x02_28403), num(a2_28405)) / num(get(o_28402, NM(1641), SITE(33251))))); double i1_28408 = std::ceil((Jmin(num(x12_28404), num(b_28406)) / num(get(o_28402, NM(1641), SITE(33252)))));
{ Box* i_28409 = box(Value(i0_28407));
for (bool t52890 = false;; t52890 = true) { if (t52890) { i_28409 = box(i_28409->v); (i_28409->v = Value((num(i_28409->v) + 1.0)));
 } if (!less(i_28409->v, Value(i1_28408), 2)) break;
{

if (({ Value t52892 = f3196(0.0, Q6_28400, z_28401, i_28409); less(t52892, ({ const Value t52891 = get(o_28402, NM(61), SITE(33253)); !t52891.none() ? t52891 : Value(0.85); }), 1); })) {
continue;
}
double X_28412 = ({ Value t52894 = ({ Value t52893 = add(i_28409->v, Value(0.5)); add(t52893, Value((0.3 * (num(f3196(1.0, Q6_28400, z_28401, i_28409)) - 0.5)))); }); (num(t52894) * num(get(o_28402, NM(1641), SITE(33254)))); }); Value D10_28413 = ({ Obj* t52895 = object(1); copyInto(t52895, f3191(Q6_28400, z_28401, (({ double t52896 = f3197(num(i_28409->v), Q6_28400, z_28401, o_28402); (t52896 == f3197((num(i_28409->v) - 1.0), Q6_28400, z_28401, o_28402)); }) ? (f3197(num(i_28409->v), Q6_28400, z_28401, o_28402) + 1.0) : f3197(num(i_28409->v), Q6_28400, z_28401, o_28402)), o_28402)); Value{t52895}; });
if ((({ double t52897 = (X_28412 - (num(get(D10_28413, NM(4), SITE(33255))) / 2.0)); less(Value(t52897), add(a2_28405, Value(3.0)), 0); }) || ({ double t52898 = (X_28412 + (num(get(D10_28413, NM(4), SITE(33256))) / 2.0)); (t52898 > (num(b_28406) - 3.0)); }))) {
continue;
}
Value most2_28414 = ({ const Value t52899 = Q6_28400; ({ const Value t52900[] = {Value(X_28412), z_28401}; invoke(t52899, NM(1637), SITE(33257), t52900, uint32_t(2)); }); });
if (less(get(D10_28413, NM(209), SITE(33258)), most2_28414, 1)) {
{
if (less(most2_28414, Value(7.0), 0)) {
continue;
}
(void)({ const double t52901 = Jmax(6.0, (std::floor((num(most2_28414) / 12.0)) * 12.0)); set(D10_28413, NM(209), Value(t52901), SITE(33259)); t52901; });
}
}
(void)({ Value t52906 = ({ Value t52905 = ({ const Value t52902 = Q6_28400; ({ const Value t52903[] = {Value(X_28412)}; invoke(t52902, NM(397), SITE(33260), t52903, uint32_t(1)); }); }); add(t52905, ({ const Value t52904 = get(o_28402, NM(805), SITE(33261)); truthy(t52904) ? t52904 : Value(0.0); })); }); f3193(K_28399, Q6_28400, D10_28413, Value(X_28412), z_28401, t52906, ((equal(get(o_28402, NM(57), SITE(33262)), TX(2199)) && less(f3196(8.0, Q6_28400, z_28401, i_28409), Value(0.5), 0)) ? made(SHAPE(492), {Value(true)}) : Value(object()))); });
if (({ Value t52907 = get(o_28402, NM(674), SITE(33263)); !equal(t52907, ({ 0.0; undefined; })); })) {
(void)f3198(K_28399, Q6_28400, D10_28413, X_28412, z_28401, o_28402);
}
if (truthy(({ const Value t52910 = ({ const Value t52909 = get(o_28402, NM(1116), SITE(33264)); !truthy(t52909) ? t52909 : Value(({ Value t52908 = f3196(5.0, Q6_28400, z_28401, i_28409); less(t52908, get(o_28402, NM(1116), SITE(33265)), 0); })); }); !truthy(t52910) ? t52910 : Value(less(get(D10_28413, NM(209), SITE(33266)), Value(40.0), 1)); }))) {
(void)({ double t52916 = (X_28412 + (({ double t52911 = (num(f3196(6.0, Q6_28400, z_28401, i_28409)) - 0.5); (t52911 * num(get(D10_28413, NM(4), SITE(33267)))); }) * 0.8)); Value t52917 = ({ const Value t52912 = Q6_28400; ({ const Value t52913[] = {Value(X_28412)}; invoke(t52912, NM(397), SITE(33268), t52913, uint32_t(1)); }); }); double t52918 = ({ double t52915 = (num(get(D10_28413, NM(209), SITE(33269))) - 4.0); Jmin(t52915, num(({ const Value t52914[] = {K_28399, z_28401}; call(G.up2_3051, undefined, t52914, uint32_t(2)); }))); }); f3199(K_28399, t52916, z_28401, t52917, t52918, f3196(7.0, Q6_28400, z_28401, i_28409)); });
}
}
} }
return undefined;
}
// function 93252
Value w3245(const Call& c) { Globals& G = *now_; (void)c;   const Value X_28792 = c.fn->held_()[0]; const Value d_28793 = c.fn->held_()[1]; const Value a2_28784 = c.fn->held_()[2]; const Value Q6_28714 = c.fn->held_()[3]; const double z_28783 = num(c.fn->held_()[4]); const Value K_28713 = c.fn->held_()[5]; const Value j_28794 = c.fn->held_()[6]; const double zz_28795 = num(c.fn->held_()[7]); const Value L3_28717 = c.fn->held_()[8]; const double m3_28785 = num(c.fn->held_()[9]);   
{ Box* e_28796 = box(Value(0.0));
for (bool t53789 = false;; t53789 = true) { if (t53789) { e_28796 = box(e_28796->v); (e_28796->v = Value((num(e_28796->v) + 1.0)));
 } if (!less(e_28796->v, Value(3.0), 0)) break;
{
double C6_28797 = (num(X_28792) - ((num(d_28793) * num(e_28796->v)) * 9.7));
if (((C6_28797 < (num(a2_28784) - 2.0)) || less(Value(C6_28797), add(({ const Value t53790 = Q6_28714; ({ const Value t53791[] = {Value(z_28783)}; invoke(t53790, NM(135), SITE(33836), t53791, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t53792[] = {K_28713, glue({TX(2218), Value((equal(e_28796->v, Value(0.0)) ? 1.0 : (equal(e_28796->v, Value(2.0)) ? 2.0 : 0.0))), TX(50), j_28794}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t53793 = K_28713; ({ const Value t53794[] = {Value(C6_28797), Value(zz_28795)}; invoke(t53793, NM(328), SITE(33837), t53794, uint32_t(2)); }); }), ({ const Value t53795 = K_28713; ({ const Value t53796[] = {add(({ const Value t53797 = Q6_28714; ({ const Value t53798[] = {Value(C6_28797)}; invoke(t53797, NM(397), SITE(33838), t53798, uint32_t(1)); }); }), Value(0.3)), Value(zz_28795)}; invoke(t53795, NM(329), SITE(33839), t53796, uint32_t(2)); }); }), Value(({ Value t53799 = get(K_28713, NM(208), SITE(33840)); (num(t53799) / num(add(Value(zz_28795), get(K_28713, NM(319), SITE(33841))))); })), Value(function(w3246, "", 1, {Value(reinterpret_cast<uint64_t>(e_28796), 0), j_28794}, 2)), get(L3_28717, NM(230), SITE(33842)), made(SHAPE(492), {Value(less(d_28793, Value(0.0), 0))})}; call(G.lay_6923, undefined, t53792, uint32_t(11)); });
}
} }
(void)({ m3_28785; undefined; });
return undefined;
}
// bridge 93816
Value f3319(Value K_29160, Value Q6_29161, double z_29162) { Globals& G = *now_; 
if (truthy(get(K_29160, NM(1634), SITE(34327)))) {
{
(void)({ const Value t54723 = K_29160; ({ const Value t54724[] = {TX(83), made(SHAPE(502), {Value(z_29162)})}; invoke(t54723, NM(1634), SITE(34328), t54724, uint32_t(2)); }); });
return undefined;
}
}
const Value t54725 = K_29160; needObject(t54725); Value c2_29163 = get(t54725, NM(167), SITE(34329)); Value f3_29164 = get(t54725, NM(208), SITE(34330)); Value dz_29165 = get(t54725, NM(319), SITE(34331)); Value time_29166 = get(t54725, NM(161), SITE(34332)); double m3_29167 = (num(f3_29164) / num(add(Value(z_29162), dz_29165))); const Value t54727 = listOf(({ const Value t54726[] = {K_29160, Value(z_29162), Value(90.0)}; call(G.span3_3038, undefined, t54726, uint32_t(3)); })); Value x02_29168 = element(t54727, 0.0); Value x12_29169 = element(t54727, 1.0); double a2_29170 = Jmax(num(x02_29168), num(({ const Value t54728 = Q6_29161; ({ const Value t54729[] = {Value(z_29162)}; invoke(t54728, NM(134), SITE(34333), t54729, uint32_t(1)); }); }))); double b_29171 = Jmin(num(x12_29169), num(({ const Value t54730 = Q6_29161; ({ const Value t54731[] = {Value(z_29162)}; invoke(t54730, NM(135), SITE(34334), t54731, uint32_t(1)); }); })));
if ((b_29171 <= a2_29170)) {
return undefined;
}
double S37_29172 = 150.0; double H6_29173 = 13.0; Value st4_29175 = ({ const Value t54732 = K_29160; ({ const Value t54733[] = {({ const Value t54734 = K_29160; ({ const Value t54735[] = {({ const Value t54736 = get(K_29160, NM(198), SITE(34335)); ({ const Value t54737[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t54736, NM(302), SITE(34336), t54737, uint32_t(1)); }); }), get(get(K_29160, NM(198), SITE(34337)), NM(79), SITE(34338)), Value(0.12)}; invoke(t54734, NM(269), SITE(34339), t54735, uint32_t(3)); }); })}; invoke(t54732, NM(268), SITE(34340), t54733, uint32_t(1)); }); }); Value ln_29176 = ({ const Value t54738 = K_29160; ({ const Value t54739[] = {get(K_29160, NM(49), SITE(34341)), Value(0.6)}; invoke(t54738, NM(268), SITE(34342), t54739, uint32_t(2)); }); });
(void)({ const Value t54740 = c2_29163; invoke(t54740, NM(186), SITE(34343), nullptr, uint32_t(0)); });
{ double i_29179 = std::floor((a2_29170 / S37_29172));
for (; (i_29179 <= std::ceil((b_29171 / S37_29172))); (i_29179 = (i_29179 + 1.0))) {
{
double X_29180 = (i_29179 * S37_29172);
if ((less(Value(X_29180), ({ const Value t54742 = Q6_29161; ({ const Value t54743[] = {Value(z_29162)}; invoke(t54742, NM(134), SITE(34344), t54743, uint32_t(1)); }); }), 0) || less(Value(X_29180), ({ const Value t54744 = Q6_29161; ({ const Value t54745[] = {Value(z_29162)}; invoke(t54744, NM(135), SITE(34345), t54745, uint32_t(1)); }); }), 1))) {
continue;
}
(void)({ const Value t54746 = c2_29163; ({ const Value t54747[] = {Value((num(({ const Value t54748 = K_29160; ({ const Value t54749[] = {Value(X_29180), Value(z_29162)}; invoke(t54748, NM(328), SITE(34346), t54749, uint32_t(2)); }); })) - (2.0 * m3_29167))), f3320(Value(X_29180), (-G.DEEP2_3074), K_29160, Q6_29161, z_29162)}; invoke(t54746, NM(193), SITE(34347), t54747, uint32_t(2)); }); });
(void)({ const Value t54750 = c2_29163; ({ const Value t54751[] = {Value((num(({ const Value t54752 = K_29160; ({ const Value t54753[] = {Value(X_29180), Value(z_29162)}; invoke(t54752, NM(328), SITE(34348), t54753, uint32_t(2)); }); })) - (0.8 * m3_29167))), f3320(Value(X_29180), 46.0, K_29160, Q6_29161, z_29162)}; invoke(t54750, NM(192), SITE(34349), t54751, uint32_t(2)); }); });
(void)({ const Value t54754 = c2_29163; ({ const Value t54755[] = {add(({ const Value t54756 = K_29160; ({ const Value t54757[] = {Value(X_29180), Value(z_29162)}; invoke(t54756, NM(328), SITE(34350), t54757, uint32_t(2)); }); }), Value((0.8 * m3_29167))), f3320(Value(X_29180), 46.0, K_29160, Q6_29161, z_29162)}; invoke(t54754, NM(192), SITE(34351), t54755, uint32_t(2)); }); });
(void)({ const Value t54758 = c2_29163; ({ const Value t54759[] = {add(({ const Value t54760 = K_29160; ({ const Value t54761[] = {Value(X_29180), Value(z_29162)}; invoke(t54760, NM(328), SITE(34352), t54761, uint32_t(2)); }); }), Value((2.0 * m3_29167))), f3320(Value(X_29180), (-G.DEEP2_3074), K_29160, Q6_29161, z_29162)}; invoke(t54758, NM(192), SITE(34353), t54759, uint32_t(2)); }); });
}
} }
(void)({ const Value t54762 = st4_29175; set(c2_29163, NM(27), t54762, SITE(34354)); t54762; });
(void)({ const Value t54763 = c2_29163; invoke(t54763, NM(188), SITE(34355), nullptr, uint32_t(0)); });
(void)({ const Value t54764 = ln_29176; set(c2_29163, NM(185), t54764, SITE(34356)); t54764; });
(void)({ const double t54765 = 0.8; set(c2_29163, NM(189), Value(t54765), SITE(34357)); t54765; });
(void)({ const Value t54766 = c2_29163; invoke(t54766, NM(190), SITE(34358), nullptr, uint32_t(0)); });
(void)({ const Value t54767 = c2_29163; invoke(t54767, NM(186), SITE(34359), nullptr, uint32_t(0)); });
{ double i_29181 = std::floor((a2_29170 / S37_29172));
for (; (i_29181 <= std::ceil((b_29171 / S37_29172))); (i_29181 = (i_29181 + 1.0))) {
{
double X_29182 = (i_29181 * S37_29172);
if ((less(Value(X_29182), ({ const Value t54769 = Q6_29161; ({ const Value t54770[] = {Value(z_29162)}; invoke(t54769, NM(134), SITE(34360), t54770, uint32_t(1)); }); }), 0) || less(Value(X_29182), ({ const Value t54771 = Q6_29161; ({ const Value t54772[] = {Value(z_29162)}; invoke(t54771, NM(135), SITE(34361), t54772, uint32_t(1)); }); }), 1))) {
continue;
}
{ double e_29183 = 1.0;
for (; (e_29183 < 8.0); (e_29183 = (e_29183 + 1.0))) {
for (Walk t54774(listed({Value((-1.0)), Value(1.0)})); t54774.next();) { Value s2_29184 = t54774.now();
{
Value p_29185 = ({ const Value t54775[] = {Value((X_29182 + (((num(s2_29184) * e_29183) * S37_29172) * 0.062))), ({ const Value t54776 = Q6_29161; ({ const Value t54777[] = {Value(z_29162)}; invoke(t54776, NM(134), SITE(34362), t54777, uint32_t(1)); }); }), ({ const Value t54778 = Q6_29161; ({ const Value t54779[] = {Value(z_29162)}; invoke(t54778, NM(135), SITE(34363), t54779, uint32_t(1)); }); })}; call(G.clamp4_256, undefined, t54775, uint32_t(3)); });
(void)({ const Value t54780 = c2_29163; ({ const Value t54781[] = {({ const Value t54782 = K_29160; ({ const Value t54783[] = {Value(X_29182), Value(z_29162)}; invoke(t54782, NM(328), SITE(34364), t54783, uint32_t(2)); }); }), f3320(Value(X_29182), (45.0 - (e_29183 * 3.0)), K_29160, Q6_29161, z_29162)}; invoke(t54780, NM(193), SITE(34365), t54781, uint32_t(2)); }); });
(void)({ const Value t54784 = c2_29163; ({ const Value t54785[] = {({ const Value t54786 = K_29160; ({ const Value t54787[] = {p_29185, Value(z_29162)}; invoke(t54786, NM(328), SITE(34366), t54787, uint32_t(2)); }); }), f3320(p_29185, H6_29173, K_29160, Q6_29161, z_29162)}; invoke(t54784, NM(192), SITE(34367), t54785, uint32_t(2)); }); });
}
}
} }
}
} }
(void)({ const Value t54790 = ({ const Value t54788 = K_29160; ({ const Value t54789[] = {get(K_29160, NM(49), SITE(34368)), Value(0.45)}; invoke(t54788, NM(268), SITE(34369), t54789, uint32_t(2)); }); }); set(c2_29163, NM(185), t54790, SITE(34370)); t54790; });
(void)({ const Value t54791 = c2_29163; invoke(t54791, NM(190), SITE(34371), nullptr, uint32_t(0)); });
(void)({ const Value t54792 = c2_29163; invoke(t54792, NM(186), SITE(34372), nullptr, uint32_t(0)); });
(void)({ const Value t54793 = c2_29163; ({ const Value t54794[] = {({ const Value t54795 = K_29160; ({ const Value t54796[] = {Value(a2_29170), Value(z_29162)}; invoke(t54795, NM(328), SITE(34373), t54796, uint32_t(2)); }); }), f3320(Value(a2_29170), H6_29173, K_29160, Q6_29161, z_29162)}; invoke(t54793, NM(193), SITE(34374), t54794, uint32_t(2)); }); });
(void)({ const Value t54797 = c2_29163; ({ const Value t54798[] = {({ const Value t54799 = K_29160; ({ const Value t54800[] = {Value(b_29171), Value(z_29162)}; invoke(t54799, NM(328), SITE(34375), t54800, uint32_t(2)); }); }), f3320(Value(b_29171), H6_29173, K_29160, Q6_29161, z_29162)}; invoke(t54797, NM(192), SITE(34376), t54798, uint32_t(2)); }); });
(void)({ const Value t54801 = c2_29163; ({ const Value t54802[] = {({ const Value t54803 = K_29160; ({ const Value t54804[] = {Value(b_29171), Value(z_29162)}; invoke(t54803, NM(328), SITE(34377), t54804, uint32_t(2)); }); }), f3320(Value(b_29171), (H6_29173 - 2.0), K_29160, Q6_29161, z_29162)}; invoke(t54801, NM(192), SITE(34378), t54802, uint32_t(2)); }); });
(void)({ const Value t54805 = c2_29163; ({ const Value t54806[] = {({ const Value t54807 = K_29160; ({ const Value t54808[] = {Value(a2_29170), Value(z_29162)}; invoke(t54807, NM(328), SITE(34379), t54808, uint32_t(2)); }); }), f3320(Value(a2_29170), (H6_29173 - 2.0), K_29160, Q6_29161, z_29162)}; invoke(t54805, NM(192), SITE(34380), t54806, uint32_t(2)); }); });
(void)({ const Value t54809 = st4_29175; set(c2_29163, NM(27), t54809, SITE(34381)); t54809; });
(void)({ const Value t54810 = c2_29163; invoke(t54810, NM(188), SITE(34382), nullptr, uint32_t(0)); });
(void)({ const Value t54811 = ln_29176; set(c2_29163, NM(185), t54811, SITE(34383)); t54811; });
(void)({ const Value t54812 = c2_29163; invoke(t54812, NM(190), SITE(34384), nullptr, uint32_t(0)); });
(void)({ const Value t54815 = ({ const Value t54813 = K_29160; ({ const Value t54814[] = {G.WARM20_2981, Value(0.95)}; invoke(t54813, NM(268), SITE(34385), t54814, uint32_t(2)); }); }); set(c2_29163, NM(27), t54815, SITE(34386)); t54815; });
{ double X_29186 = (std::ceil((a2_29170 / 18.0)) * 18.0);
for (; (X_29186 < b_29171); (void)(X_29186 = (X_29186 + 18.0))) {
(void)({ const Value t54817 = c2_29163; ({ const Value t54818[] = {Value((num(({ const Value t54819 = K_29160; ({ const Value t54820[] = {Value(X_29186), Value(z_29162)}; invoke(t54819, NM(328), SITE(34387), t54820, uint32_t(2)); }); })) - 0.8)), f3320(Value(X_29186), (H6_29173 + 3.0), K_29160, Q6_29161, z_29162), Value(1.6), Value(1.6)}; invoke(t54817, NM(46), SITE(34388), t54818, uint32_t(4)); }); });
} }
for (Walk t54821(listed({Value(1.0), Value((-1.0))})); t54821.next();) { Value d_29187 = t54821.now();
{
(void)({ const Value t54824 = ({ const Value t54822 = K_29160; ({ const Value t54823[] = {(less(d_29187, Value(0.0), 1) ? G.WHITE19_3035 : listed({Value(255.0), Value(90.0), Value(76.0)})), Value(0.9)}; invoke(t54822, NM(268), SITE(34389), t54823, uint32_t(2)); }); }); set(c2_29163, NM(27), t54824, SITE(34390)); t54824; });
double off3_29188 = ((num(d_29187) * 13.0) * num(time_29166));
{ double i_29189 = std::floor(((a2_29170 - off3_29188) / 37.0));
for (; (i_29189 <= std::ceil(((b_29171 - off3_29188) / 37.0))); (i_29189 = (i_29189 + 1.0))) {
if (less(({ const Value t54826[] = {get(Q6_29161, NM(144), SITE(34391)), add(Value(7640.0), d_29187), Value(i_29189)}; call(G.hash_260, undefined, t54826, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t54827 = c2_29163; ({ const Value t54828[] = {({ const Value t54829 = K_29160; ({ const Value t54830[] = {Value(((i_29189 * 37.0) + off3_29188)), Value(z_29162)}; invoke(t54829, NM(328), SITE(34392), t54830, uint32_t(2)); }); }), f3320(get(K_29160, NM(78), SITE(34393)), (H6_29173 + 0.6), K_29160, Q6_29161, z_29162), Value(2.2), Value(1.4)}; invoke(t54827, NM(46), SITE(34394), t54828, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 94192
Value w3355(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29429 = c.fn->held_()[0]; const double u_29430 = num(c.fn->held_()[1]);  Value v_29432 = c[0]; Value i_29433 = c[1]; 
return ({ const Value t55542[] = {v_29432, element(q2_29429, i_29433), Value(u_29430)}; call(G.mix3_257, undefined, t55542, uint32_t(3)); });
}
// under5 94249
Value f3358(Value K_29471, Value Q6_29472, Value far7_29473, Value z_29474, Value z2_29475, Value P16_29476) { Globals& G = *now_; 
{ double i_29477 = 0.0;
for (; ({ double t55544 = i_29477; less(Value(t55544), lengthOf(G.DZ_3077, SITE(34855)), 0); }); (i_29477 = (i_29477 + 1.0))) {
{
Value Z6_29478 = ({ Value t55545 = G.DZ_3077; element(t55545, i_29477); });
if (((less(Z6_29478, z_29474, 3) || less(Z6_29478, z2_29475, 0)) || less(Z6_29478, Value((num(far7_29473) - 90.0)), 1))) {
continue;
}
double u_29479 = (num(Z6_29478) / 1500.0);
(void)({ Value t55547 = add(Z6_29478, Value(24.0)); f3204(K_29471, Q6_29472, t55547, ({ const Value t55546[] = {((Jmod(i_29477, 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(i_29477, 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))}; call(P16_29476, undefined, t55546, uint32_t(1)); }), MISSING); });
if ((i_29477 == 4.0)) {
(void)f3362(K_29471, Q6_29472, add(Z6_29478, Value(30.0)));
}
if (truthy(Jmod(i_29477, 2.0))) {
(void)f3211(K_29471, Q6_29472, add(Z6_29478, Value(18.0)), 0.6);
}
if (less(Z6_29478, Value(200.0), 1)) {
(void)f3195(K_29471, Q6_29472, Z6_29478, made(SHAPE(509), {Value((40.0 + (num(Z6_29478) * 0.02))), Value((0.82 - (0.3 * double((i_29477 > 4.0))))), listed({Value(18.0), Value(((60.0 + (170.0 * u_29479)) + 40.0))}), Value(0.12)}));
} else {
(void)f3195(K_29471, Q6_29472, Z6_29478, made(SHAPE(514), {(less(Z6_29478, Value(120.0), 1) ? TX(366) : TX(230)), Value(46.0), Value(0.6), (less(Z6_29478, Value(120.0), 1) ? listed({Value(10.0), Value(34.0)}) : listed({Value(7.0), Value(14.0)}))}));
}
(void)({ double t55548 = (num(Z6_29478) - 10.0); f3310(K_29471, Q6_29472, t55548, (less(Z6_29478, Value(500.0), 1) ? 0.3 : 0.6)); });
if ((i_29477 == 5.0)) {
(void)f3212(K_29471, Q6_29472, (num(Z6_29478) - 30.0), 17.0, undefined);
}
}
} }
return undefined;
}
// edge4 94295
Value f3363(Value K_29506, Value Q6_29507) { Globals& G = *now_; 
const Value t55592 = K_29506; needObject(t55592); Value X02_29508 = get(t55592, NM(155), SITE(34905)); Value X12_29509 = get(t55592, NM(156), SITE(34906)); Value world_29510 = get(t55592, NM(157), SITE(34907)); double z_29511 = 22.6;
if ((less(get(K_29506, NM(319), SITE(34908)), Value(1.0), 0) && less(add(Value(z_29511), get(K_29506, NM(319), SITE(34909))), Value(10.0), 1))) {
{ Box* i_29512 = box(Value(std::floor((num(X02_29508) / 13.0))));
for (bool t55593 = false;; t55593 = true) { if (t55593) { i_29512 = box(i_29512->v); (i_29512->v = Value((num(i_29512->v) + 1.0)));
 } if (!({ Value t55594 = i_29512->v; less(t55594, Value(std::ceil((num(X12_29509) / 13.0))), 2); })) break;
{
double X_29513 = (num(add(i_29512->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t55603 = ({ const bool t55600 = ((less(f3364(0.0, Q6_29507, i_29512), Value(0.5), 1) || less(Value(X_29513), add(({ const Value t55595 = Q6_29507; ({ const Value t55596[] = {Value(z_29511)}; invoke(t55595, NM(134), SITE(34910), t55596, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_29513 > (num(({ const Value t55597 = Q6_29507; ({ const Value t55598[] = {Value(z_29511)}; invoke(t55597, NM(135), SITE(34911), t55598, uint32_t(1)); }); })) - 14.0))); t55600 ? Value(t55600) : ({ const Value t55599[] = {world_29510, Value(X_29513)}; call(G.lockAt_2946, undefined, t55599, uint32_t(2)); }); }); truthy(t55603) ? t55603 : ({ const Value t55601 = get(K_29506, NM(224), SITE(34912)); ({ const Value t55602[] = {Value(function(w3367, "", 1, {Value(X_29513)}, 2))}; invoke(t55601, NM(56), SITE(34913), t55602, uint32_t(1)); }); }); }))) {
continue;
}
Value o_29517 = get(get(K_29506, NM(167), SITE(34914)), NM(30), SITE(34915));
(void)({ Value t55606 = get(K_29506, NM(167), SITE(34917)); ({ const double t55605 = (num(o_29517) * (1.0 - (0.5 * num(({ const Value t55604[] = {Value((num(get(K_29506, NM(403), SITE(34916))) / 1.6))}; call(G.clamp4_256, undefined, t55604, uint32_t(1)); }))))); set(t55606, NM(30), Value(t55605), SITE(34918)); t55605; }); });
if (equal(get(Q6_29507, NM(57), SITE(34919)), TX(2199))) {
(void)({ const Value t55607[] = {K_29506, glue({TX(2250), Value(f3366(6.0, i_29512, Q6_29507))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t55608 = K_29506; ({ const Value t55609[] = {Value(X_29513), Value(z_29511)}; invoke(t55608, NM(328), SITE(34920), t55609, uint32_t(2)); }); }), ({ const Value t55610 = K_29506; ({ const Value t55611[] = {({ const Value t55612 = world_29510; ({ const Value t55613[] = {Value(X_29513)}; invoke(t55612, NM(42), SITE(34921), t55613, uint32_t(1)); }); }), Value(z_29511)}; invoke(t55610, NM(329), SITE(34922), t55611, uint32_t(2)); }); }), Value(({ Value t55614 = get(K_29506, NM(208), SITE(34923)); (num(t55614) / num(add(Value(z_29511), get(K_29506, NM(319), SITE(34924))))); })), Value(function(w3368, "", 1, {Value(reinterpret_cast<uint64_t>(i_29512), 0), Q6_29507}, 2))}; call(G.lay_6923, undefined, t55607, uint32_t(9)); });
} else {
if (equal(get(Q6_29507, NM(57), SITE(34925)), TX(1885))) {
(void)({ const Value t55615[] = {K_29506, TX(2251), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t55616 = K_29506; ({ const Value t55617[] = {Value(X_29513), Value(z_29511)}; invoke(t55616, NM(328), SITE(34926), t55617, uint32_t(2)); }); }), ({ const Value t55618 = K_29506; ({ const Value t55619[] = {({ const Value t55620 = world_29510; ({ const Value t55621[] = {Value(X_29513)}; invoke(t55620, NM(42), SITE(34927), t55621, uint32_t(1)); }); }), Value(z_29511)}; invoke(t55618, NM(329), SITE(34928), t55619, uint32_t(2)); }); }), Value(({ Value t55622 = get(K_29506, NM(208), SITE(34929)); (num(t55622) / num(add(Value(z_29511), get(K_29506, NM(319), SITE(34930))))); })), Value(function(w3369, "", 1, {}, 2))}; call(G.lay_6923, undefined, t55615, uint32_t(9)); });
} else {
(void)({ const Value t55623[] = {K_29506, glue({TX(2252), Value(f3366(8.0, i_29512, Q6_29507))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t55624 = K_29506; ({ const Value t55625[] = {Value(X_29513), Value(z_29511)}; invoke(t55624, NM(328), SITE(34931), t55625, uint32_t(2)); }); }), ({ const Value t55626 = K_29506; ({ const Value t55627[] = {({ const Value t55628 = world_29510; ({ const Value t55629[] = {Value(X_29513)}; invoke(t55628, NM(42), SITE(34932), t55629, uint32_t(1)); }); }), Value(z_29511)}; invoke(t55626, NM(329), SITE(34933), t55627, uint32_t(2)); }); }), Value(({ Value t55630 = get(K_29506, NM(208), SITE(34934)); (num(t55630) / num(add(Value(z_29511), get(K_29506, NM(319), SITE(34935))))); })), Value(function(w3370, "", 1, {Value(reinterpret_cast<uint64_t>(i_29512), 0), Q6_29507}, 2))}; call(G.lay_6923, undefined, t55623, uint32_t(9)); });
}
}
(void)({ const Value t55631 = o_29517; set(get(K_29506, NM(167), SITE(34936)), NM(30), t55631, SITE(34937)); t55631; });
}
} }
}
return undefined;
}
// function 95421
Value w3443(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_30115 = c.fn->held_()[0]; const double i_30116 = num(c.fn->held_()[1]);   
Value l_30117 = Value(array()); Value u_30118 = ({ const Value t56856[] = {q2_30115, Value(i_30116)}; call(G.role_3116, undefined, t56856, uint32_t(2)); }); double n3_30119 = (equal(u_30118, Value(3.0)) ? 5.0 : (equal(u_30118, Value(4.0)) ? 2.0 : 1.0)); Value a2_30120 = add(element(get(q2_30115, NM(1624), SITE(35656)), i_30116), Value(7.0)); double w_30121 = (({ Value t56857 = element(get(q2_30115, NM(1624), SITE(35657)), (i_30116 + 1.0)); (num(t56857) - num(element(get(q2_30115, NM(1624), SITE(35658)), i_30116))); }) - 14.0); double sd_30122 = ((num(({ const Value t56858[] = {q2_30115}; call(G.sum2_3128, undefined, t56858, uint32_t(1)); })) * 10.0) + i_30116);
{ Box* e_30123 = box(Value(0.0));
for (bool t56859 = false;; t56859 = true) { if (t56859) { e_30123 = box(e_30123->v); (e_30123->v = Value((num(e_30123->v) + 1.0)));
 } if (!less(e_30123->v, Value(n3_30119), 0)) break;
{
Value X_30125 = add(a2_30120, Value(((w_30121 * num(({ Value t56860 = add(e_30123->v, Value(0.2)); add(t56860, Value((0.6 * num(f3444(1.0, sd_30122, e_30123))))); }))) / n3_30119)));
(void)({ const Value t56861 = l_30117; ({ const Value t56862[] = {made(SHAPE(533), {X_30125, Value((37.1 + (0.4 * num(f3444(2.0, sd_30122, e_30123))))), Value(std::floor((num(f3444(3.0, sd_30122, e_30123)) * 1000000.0))), Value((less(f3444(4.0, sd_30122, e_30123), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_30118, Value(3.0), 0) || (equal(u_30118, Value(3.0)) && (Jmod(num(e_30123->v), 2.0) == 0.0)))), (equal(u_30118, Value(3.0)) ? ({ Value t56863 = listed({TX(85), TX(87), TX(1103), TX(86), TX(85)}); element(t56863, e_30123->v); }) : ({ Value t56864 = listed({TX(1270), TX(1103), TX(817), TX(230)}); element(t56864, std::floor((4.0 * num(f3444(5.0, sd_30122, e_30123))))); })), Value((equal(u_30118, Value(3.0)) && equal(e_30123->v, Value(1.0)))), Value(equal(u_30118, Value(4.0)))})}; invoke(t56861, NM(2), SITE(35659), t56862, uint32_t(1)); }); });
if ((equal(u_30118, Value(3.0)) && equal(e_30123->v, Value(0.0)))) {
(void)({ const Value t56865 = l_30117; ({ const Value t56866[] = {made(SHAPE(534), {add(X_30125, Value(1.1)), Value(37.3), Value(std::floor((num(f3444(6.0, sd_30122, e_30123)) * 1000000.0))), Value((-1.0)), TX(85)})}; invoke(t56865, NM(2), SITE(35660), t56866, uint32_t(1)); }); });
}
if ((equal(u_30118, Value(3.0)) && equal(e_30123->v, Value(3.0)))) {
(void)({ const Value t56867 = l_30117; ({ const Value t56868[] = {made(SHAPE(535), {Value((num(X_30125) - 1.0)), Value(37.2), Value(std::floor((num(f3444(7.0, sd_30122, e_30123)) * 1000000.0))), Value(1.0), TX(87), Value(1.0)})}; invoke(t56867, NM(2), SITE(35661), t56868, uint32_t(1)); }); });
}
}
} }
return l_30117;
}
// woods3 98430
Value f3547(Value K_30904, Value n3_30905, Value z_30906, Value i0_30907, Value N8_30908, Value x02_30909, Value dx_30910, Value SP_30911, Value Y_30912) { Globals& G = *now_; 
const Value t58487 = K_30904; needObject(t58487); Value c2_30913 = get(t58487, NM(167), SITE(36677)); Value L3_30914 = get(t58487, NM(198), SITE(36678)); Value css12_30915 = get(t58487, NM(268), SITE(36679)); Value mixc17_30916 = get(t58487, NM(269), SITE(36680)); Value world_30917 = get(t58487, NM(157), SITE(36681)); Value land2_30918 = get(t58487, NM(79), SITE(36682)); Value PY_30919 = get(t58487, NM(329), SITE(36683)); Value tone3_30920 = get(t58487, NM(318), SITE(36684)); Value G17_30921 = element(G.CROWN_3308, z_30906); double m3_30922 = ({ Value t58488 = get(K_30904, NM(208), SITE(36685)); (num(t58488) / num(add(z_30906, get(K_30904, NM(319), SITE(36686))))); }); Value sd_30923 = get(world_30917, NM(144), SITE(36687)); Value R5_30924 = element(get(land2_30918, NM(778), SITE(36688)), n3_30905); double a2_30925 = (std::floor(((num(i0_30907) * num(dx_30910)) / num(G17_30921))) - 13.0); double b_30926 = (std::ceil(((num(add(i0_30907, N8_30908)) * num(dx_30910)) / num(G17_30921))) + 13.0); Value W_2_30927 = construct(global(NM(428), SITE(36689)), nullptr, uint32_t(0)); Value fall3_30930 = ({ const Value t58489[] = {K_30904}; call(G.seasonHue_3309, undefined, t58489, uint32_t(1)); }); Value top3_30931 = Value(array()); Value kind3_30932 = Value(array()); Value all6_30933 = Value(array()); Value TH2_30934 = Value(array()); Value low9_30935 = (truthy(({ const Value t58493 = get(({ Value t58491 = get(K_30904, NM(405), SITE(36690)); element(t58491, get(K_30904, NM(406), SITE(36691))); }), NM(493), SITE(36692)); truthy(t58493) ? t58493 : get(({ Value t58492 = get(K_30904, NM(405), SITE(36693)); element(t58492, get(K_30904, NM(408), SITE(36694))); }), NM(493), SITE(36695)); })) ? ({ const Value t58490[] = {Value(0.6), z_30906}; call(PY_30919, undefined, t58490, uint32_t(2)); }) : Value(1000000000.0)); Value B13_30936 = get(get(world_30917, NM(79), SITE(36696)), NM(1121), SITE(36697)); Value room8_30937 = ({ const Value t58498 = ({ const Value t58496 = ({ const Value t58494 = get(K_30904, NM(224), SITE(36698)); ({ const Value t58495[] = {Value(function(w3552, "", 1, {z_30906, world_30917}, 2))}; invoke(t58494, NM(53), SITE(36699), t58495, uint32_t(1)); }); }); ({ const Value t58497[] = {Value(function(w3553, "", 1, {B13_30936, z_30906}, 2))}; invoke(t58496, NM(16), SITE(36700), t58497, uint32_t(1)); }); }); ({ const Value t58499[] = {({ const Value t58502 = ({ const Value t58500 = get(K_30904, NM(224), SITE(36701)); ({ const Value t58501[] = {Value(function(w3554, "", 1, {}, 2))}; invoke(t58500, NM(53), SITE(36702), t58501, uint32_t(1)); }); }); ({ const Value t58503[] = {Value(function(w3555, "", 1, {z_30906}, 2))}; invoke(t58502, NM(16), SITE(36703), t58503, uint32_t(1)); }); })}; invoke(t58498, NM(418), SITE(36704), t58499, uint32_t(1)); }); });
bool any2_30938 = false; double left_30939 = 16.0;
{ double i_30961 = a2_30925;
for (; (i_30961 <= b_30926); (i_30961 = (i_30961 + 1.0))) {
{
double X_30962 = (i_30961 * num(G17_30921)); Value H6_30963 = f3550(((X_30962 / num(dx_30910)) - num(i0_30907)), R5_30924, land2_30918, n3_30905, K_30904, i0_30907); double k0_30964 = std::floor((X_30962 / 160.0)); double up6_30965 = (num(H6_30963) - num(({ const Value t58505 = world_30917; ({ const Value t58506[] = {Value(X_30962)}; invoke(t58505, NM(42), SITE(36705), t58506, uint32_t(1)); }); }))); Value D10_30966 = f3546(world_30917, n3_30905, i_30961, X_30962); Value g_30967 = get(D10_30966, NM(271), SITE(36706)); Value p_30968 = ({ const Value t58507[] = {f3548(k0_30964, W_2_30927, world_30917), f3548((k0_30964 + 1.0), W_2_30927, world_30917), Value(((X_30962 / 160.0) - k0_30964))}; call(G.mix3_257, undefined, t58507, uint32_t(3)); });
(void)({ double t58512 = (i_30961 - a2_30925); ({ const double t58511 = (less(p_30968, Value(0.05), 0) ? 0.0 : ({ Value t58510 = ({ const Value t58508[] = {Value((up6_30965 + (7.0 * num(g_30967)))), Value(3.5), Value(9.0)}; call(G.ease_259, undefined, t58508, uint32_t(3)); }); (num(t58510) * num(({ const Value t58509[] = {add(p_30968, Value((num(g_30967) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_259, undefined, t58509, uint32_t(3)); }))); })); put(top3_30931, Value(t58512), Value(t58511)); t58511; }); });
for (Walk t58513(room8_30937); t58513.next();) { const Value t58514 = listOf(t58513.now()); Value S37_30969 = element(t58514, 0.0); Value W9_30970 = element(t58514, 1.0);
{
double e_30971 = (std::fabs((X_30962 - num(S37_30969))) - num(W9_30970));
if ((e_30971 < 14.0)) {
(void)({ const Value t58515 = top3_30931; const Value t58516 = Value((i_30961 - a2_30925)); const Value t58517 = element(t58515, t58516); const double t58518 = (num(t58517) * num(({ const Value t58519[] = {Value((e_30971 / 14.0))}; call(G.clamp4_256, undefined, t58519, uint32_t(1)); }))); put(t58515, t58516, Value(t58518)); t58518; });
}
}
}
(void)({ double t58521 = (i_30961 - a2_30925); ({ const Value t58520 = get(D10_30966, NM(57), SITE(36707)); put(kind3_30932, Value(t58521), t58520); t58520; }); });
(void)({ const Value t58522 = D10_30966; put(all6_30933, Value((i_30961 - a2_30925)), t58522); t58522; });
if (less(element(top3_30931, (i_30961 - a2_30925)), Value(0.1), 1)) {
(void)(any2_30938 = true);
}
}
} }
if (!any2_30938) {
return undefined;
}
Value z2_30940 = element(made(SHAPE(549), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_30906); double dx2_30941 = ({ double t58523 = (5.0 * num(z2_30940)); (t58523 / num(get(K_30904, NM(208), SITE(36708)))); }); Value n22_30942 = add(n3_30905, Value(1.0)); Value R22_30943 = element(get(land2_30918, NM(778), SITE(36709)), n22_30942); Value p0_30944 = ({ const Value t58524 = K_30904; ({ const Value t58525[] = {get(K_30904, NM(78), SITE(36710)), z2_30940}; invoke(t58524, NM(328), SITE(36711), t58525, uint32_t(2)); }); }); double bands_30947 = (less(z_30906, Value(1000.0), 1) ? 6.0 : (less(z_30906, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_30948 = listed({({ const Value t58526[] = {z_30906, ({ const Value t58527 = K_30904; ({ const Value t58528[] = {({ const Value t58529 = L3_30914; ({ const Value t58530[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t58529, NM(302), SITE(36712), t58530, uint32_t(1)); }); }), Value(0.8)}; invoke(t58527, NM(315), SITE(36713), t58528, uint32_t(2)); }); })}; call(tone3_30920, undefined, t58526, uint32_t(2)); }), ({ const Value t58531[] = {z_30906, ({ const Value t58532 = K_30904; ({ const Value t58533[] = {({ const Value t58534 = L3_30914; ({ const Value t58535[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t58534, NM(302), SITE(36714), t58535, uint32_t(1)); }); }), Value(0.8)}; invoke(t58532, NM(315), SITE(36715), t58533, uint32_t(2)); }); })}; call(tone3_30920, undefined, t58531, uint32_t(2)); }), ({ const Value t58536[] = {z_30906, ({ const Value t58537 = K_30904; ({ const Value t58538[] = {({ const Value t58539 = L3_30914; ({ const Value t58540[] = {element(fall3_30930, 0.0)}; invoke(t58539, NM(302), SITE(36716), t58540, uint32_t(1)); }); }), Value(0.9)}; invoke(t58537, NM(315), SITE(36717), t58538, uint32_t(2)); }); })}; call(tone3_30920, undefined, t58536, uint32_t(2)); }), ({ const Value t58541[] = {z_30906, ({ const Value t58542 = K_30904; ({ const Value t58543[] = {({ const Value t58544 = L3_30914; ({ const Value t58545[] = {element(fall3_30930, 1.0)}; invoke(t58544, NM(302), SITE(36718), t58545, uint32_t(1)); }); }), Value(0.9)}; invoke(t58542, NM(315), SITE(36719), t58543, uint32_t(2)); }); })}; call(tone3_30920, undefined, t58541, uint32_t(2)); })});
(void)({ const Value t58546 = c2_30913; invoke(t58546, NM(35), SITE(36720), nullptr, uint32_t(0)); });
(void)({ const double t58547 = 0.7; set(c2_30913, NM(189), Value(t58547), SITE(36721)); t58547; });

{ Box* q2_30980 = box(Value(0.0));
for (bool t58548 = false;; t58548 = true) { if (t58548) { q2_30980 = box(q2_30980->v); (q2_30980->v = Value((num(q2_30980->v) + 1.0)));
 } if (!less(q2_30980->v, Value(bands_30947), 0)) break;
{
Value sets2_30981 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_30982 = box(Value(a2_30925));
for (bool t58549 = false;; t58549 = true) { if (t58549) { i_30982 = box(i_30982->v); (i_30982->v = Value((num(i_30982->v) + 1.0)));
 } if (!less(i_30982->v, Value(b_30926), 2)) break;
{
Value t_30983 = ({ Value t58550 = i_30982->v; f3558(num(t58550), num(q2_30980->v), a2_30925, b_30926, TH2_30934, all6_30933, sd_30923, n3_30905, top3_30931); });
if (less(t_30983, Value(0.1), 0)) {
continue;
}
Value H_3_30984 = get(element(all6_30933, (num(i_30982->v) - a2_30925)), NM(209), SITE(36722)); double X_30986 = (num(({ Value t58552 = ({ Value t58551 = i_30982->v; add(t58551, Value((0.5 * double(i32(num(q2_30980->v)) & i32(1.0))))); }); add(t58552, Value((0.5 * (num(f3559(0.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984)) - 0.5)))); })) * num(G17_30921)); double u_30987 = ((X_30986 / num(dx_30910)) - num(i0_30907)); double j_30988 = std::floor(u_30987); Value y_30989 = ({ Value t58557 = (((j_30988 >= 0.0) && (j_30988 < (num(N8_30908) - 1.0))) ? ({ const Value t58553[] = {element(Y_30912, j_30988), element(Y_30912, (j_30988 + 1.0)), Value((u_30987 - j_30988))}; call(G.mix3_257, undefined, t58553, uint32_t(3)); }) : ({ const Value t58554[] = {f3550(u_30987, R5_30924, land2_30918, n3_30905, K_30904, i0_30907), z_30906}; call(PY_30919, undefined, t58554, uint32_t(2)); })); add(t58557, Value(({ double t58556 = (({ double t58555 = (num(q2_30980->v) * num(G17_30921)); (t58555 * (0.8 + (0.28 * num(q2_30980->v)))); }) * m3_30922); (t58556 * (1.0 + (0.35 * (num(f3559(5.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984)) - 0.5)))); }))); }); bool leafy_30990 = less(({ Value t58558 = element(kind3_30932, (num(i_30982->v) - a2_30925)); add(t58558, Value((0.5 * (num(f3559(7.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984)) - 0.5)))); }), Value((-0.05)), 2); double T5_30991 = ({ double t58559 = (((!leafy_30990 ? (15.0 + (8.0 * num(f3559(1.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984)))) : (9.0 + (5.0 * num(f3559(1.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984))))) * m3_30922) * num(t_30983)); (t58559 * (0.8 + (0.07 * num(q2_30980->v)))); });
if (truthy(({ const Value t58570 = ({ const Value t58566 = ({ const Value t58563 = ({ const bool t58562 = ({ double t58560 = (num(y_30989) - T5_30991); less(Value(t58560), get(K_30904, NM(326), SITE(36723)), 1); }); t58562 ? Value(t58562) : ({ const Value t58561 = q2_30980->v; !truthy(t58561) ? t58561 : Value(less(t_30983, Value(0.75), 0)); }); }); truthy(t58563) ? t58563 : Value(less(y_30989, low9_30935, 1)); }); truthy(t58566) ? t58566 : ({ const Value t58565 = q2_30980->v; !truthy(t58565) ? t58565 : Value(({ double t58564 = (num(y_30989) - T5_30991); less(Value(t58564), f3557(X_30986, PY_30919, R22_30943, land2_30918, n22_30942, K_30904, dx2_30941, z2_30940, z_30906, p0_30944), 1); })); }); }); truthy(t58570) ? t58570 : Value((less(q2_30980->v, Value(3.0), 1) && less(y_30989, ({ const Value t58567[] = {add(({ const Value t58568 = world_30917; ({ const Value t58569[] = {Value(X_30986)}; invoke(t58568, NM(42), SITE(36724), t58569, uint32_t(1)); }); }), Value(2.0)), z_30906}; call(PY_30919, undefined, t58567, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_30992 = (!leafy_30990 ? (less(f3559(2.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3559(2.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t58571 = element(sets2_30981, k_30992); ({ const Value t58572[] = {({ const Value t58573 = K_30904; ({ const Value t58574[] = {Value(X_30986), z_30906}; invoke(t58573, NM(328), SITE(36725), t58574, uint32_t(2)); }); }), y_30989, Value(T5_30991), f3559(3.0, sd_30923, n3_30905, i_30982, q2_30980, H_3_30984), Value((((less(add(q2_30980->v, Value(1.0)), Value(bands_30947), 0) && less(add(y_30989, Value(((num(G17_30921) * (0.8 + (0.28 * num(q2_30980->v)))) * m3_30922))), low9_30935, 0)) && (({ Value t58578 = ({ double t58575 = (num(i_30982->v) - 1.0); f3558(t58575, num(add(q2_30980->v, Value(1.0))), a2_30925, b_30926, TH2_30934, all6_30933, sd_30923, n3_30905, top3_30931); }); Value t58579 = ({ Value t58576 = i_30982->v; f3558(num(t58576), num(add(q2_30980->v, Value(1.0))), a2_30925, b_30926, TH2_30934, all6_30933, sd_30923, n3_30905, top3_30931); }); Jmin(Jmin(num(t58578), num(t58579)), num(({ Value t58577 = add(i_30982->v, Value(1.0)); f3558(num(t58577), num(add(q2_30980->v, Value(1.0))), a2_30925, b_30926, TH2_30934, all6_30933, sd_30923, n3_30905, top3_30931); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_30933, (num(i_30982->v) - a2_30925)), NM(585), SITE(36726))}; invoke(t58571, NM(2), SITE(36727), t58572, uint32_t(6)); }); });
}
} }
{ double k_30994 = 0.0;
for (; (k_30994 < 4.0); (k_30994 = (k_30994 + 1.0))) {
{
Value l_30995 = element(sets2_30981, k_30994);
if (!truthy(lengthOf(l_30995, SITE(36728)))) {
continue;
}
(void)({ const Value t58581 = c2_30913; invoke(t58581, NM(186), SITE(36729), nullptr, uint32_t(0)); });
{ double e_30996 = 0.0;
for (; ({ double t58583 = e_30996; less(Value(t58583), lengthOf(l_30995, SITE(36730)), 0); }); (void)(e_30996 = (e_30996 + 6.0))) {
{
Value x_30997 = element(l_30995, e_30996); Value y_30998 = element(l_30995, (e_30996 + 1.0)); Value T5_30999 = element(l_30995, (e_30996 + 2.0)); Value r_31000 = element(l_30995, (e_30996 + 3.0)); Value foot8_31001 = element(l_30995, (e_30996 + 4.0)); double u_31002 = Jmax(0.35, (num(T5_30999) * 0.035)); double W9_31003 = ({ double t58585 = ({ double t58584 = (num(G17_30921) * m3_30922); (t58584 * ((k_30994 < 2.0) ? 0.56 : 0.78)); }); (t58585 * (0.9 + (0.3 * num(r_31000)))); }); double F7_31004 = Jmin(num(low9_30935), num(add(y_30998, Value(((1.1 * num(G17_30921)) * m3_30922)))));
Value O2_31005 = null;
if (truthy(({ const bool t58586 = equal(get(c2_30913, NM(344), SITE(36731)), Value(true)); !t58586 ? Value(t58586) : get(G.KEPT_444, NM(81), SITE(36732)); }))) {
{
Value out10_31006 = element(l_30995, (e_30996 + 5.0)); Value was_31007 = element(out10_31006, q2_30980->v);
if (truthy(({ const Value t58592 = ({ const Value t58591 = ({ const Value t58590 = ({ const Value t58589 = ({ const Value t58587 = was_31007; !truthy(t58587) ? t58587 : Value(equal(get(was_31007, NM(270), SITE(36733)), Value(m3_30922))); }); !truthy(t58589) ? t58589 : Value(({ Value t58588 = get(was_31007, NM(87), SITE(36734)); equal(t58588, Value(k_30994)); })); }); !truthy(t58590) ? t58590 : Value(equal(get(was_31007, NM(215), SITE(36735)), foot8_31001)); }); !truthy(t58591) ? t58591 : Value((std::fabs((num(get(was_31007, NM(566), SITE(36736))) - num(T5_30999))) < 0.02)); }); !truthy(t58592) ? t58592 : Value((std::fabs(num(add(Value((num(get(was_31007, NM(317), SITE(36737))) - F7_31004)), y_30998))) < 0.02)); }))) {
{
if (truthy(({ const Value t58595 = get(was_31007, NM(227), SITE(36738)); !truthy(t58595) ? t58595 : ({ const Value t58593 = c2_30913; ({ const Value t58594[] = {get(was_31007, NM(227), SITE(36739)), x_30997, y_30998}; invoke(t58593, NM(1672), SITE(36740), t58594, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_31005 = was_31007);
}
} else {
(void)({ Value t58597 = q2_30980->v; ({ const Value t58596 = made(SHAPE(550), {Value(m3_30922), Value(k_30994), foot8_31001, T5_30999, Value((F7_31004 - num(y_30998))), null}); put(out10_31006, t58597, t58596); t58596; }); });
}
}
}
if ((k_30994 < 2.0)) {
{
if (truthy(foot8_31001)) {
{
(void)({ const Value t58598 = c2_30913; ({ const Value t58599[] = {Value((num(x_30997) - u_31002)), y_30998}; invoke(t58598, NM(193), SITE(36741), t58599, uint32_t(2)); }); });
(void)({ const Value t58600 = c2_30913; ({ const Value t58601[] = {Value((num(x_30997) - u_31002)), Value((num(y_30998) - (num(T5_30999) * 0.1)))}; invoke(t58600, NM(192), SITE(36742), t58601, uint32_t(2)); }); });
(void)({ const Value t58602 = c2_30913; ({ const Value t58603[] = {Value((num(x_30997) - (W9_31003 * 0.55))), Value((num(y_30998) - (num(T5_30999) * 0.07)))}; invoke(t58602, NM(192), SITE(36743), t58603, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58604 = c2_30913; ({ const Value t58605[] = {Value((num(x_30997) - W9_31003)), Value(F7_31004)}; invoke(t58604, NM(193), SITE(36744), t58605, uint32_t(2)); }); });
}
(void)({ const Value t58606 = c2_30913; ({ const Value t58607[] = {Value((num(x_30997) - (W9_31003 * 0.96))), Value((num(y_30998) - (num(T5_30999) * (truthy(foot8_31001) ? 0.13 : 0.3))))}; invoke(t58606, NM(192), SITE(36745), t58607, uint32_t(2)); }); });
(void)({ const Value t58608 = c2_30913; ({ const Value t58609[] = {Value((num(x_30997) - (W9_31003 * 0.5))), Value((num(y_30998) - (num(T5_30999) * 0.74)))}; invoke(t58608, NM(192), SITE(36746), t58609, uint32_t(2)); }); });
(void)({ const Value t58610 = c2_30913; ({ const Value t58611[] = {add(x_30997, Value(((W9_31003 * 0.1) * (num(r_31000) - 0.5)))), Value((num(y_30998) - num(T5_30999)))}; invoke(t58610, NM(192), SITE(36747), t58611, uint32_t(2)); }); });
(void)({ const Value t58612 = c2_30913; ({ const Value t58613[] = {add(x_30997, Value((W9_31003 * 0.52))), Value((num(y_30998) - (num(T5_30999) * 0.7)))}; invoke(t58612, NM(192), SITE(36748), t58613, uint32_t(2)); }); });
(void)({ const Value t58614 = c2_30913; ({ const Value t58615[] = {add(x_30997, Value(W9_31003)), Value((num(y_30998) - (num(T5_30999) * (truthy(foot8_31001) ? 0.11 : 0.26))))}; invoke(t58614, NM(192), SITE(36749), t58615, uint32_t(2)); }); });
if (truthy(foot8_31001)) {
{
(void)({ const Value t58616 = c2_30913; ({ const Value t58617[] = {add(x_30997, Value((W9_31003 * 0.5))), Value((num(y_30998) - (num(T5_30999) * 0.06)))}; invoke(t58616, NM(192), SITE(36750), t58617, uint32_t(2)); }); });
(void)({ const Value t58618 = c2_30913; ({ const Value t58619[] = {add(x_30997, Value(u_31002)), Value((num(y_30998) - (num(T5_30999) * 0.1)))}; invoke(t58618, NM(192), SITE(36751), t58619, uint32_t(2)); }); });
(void)({ const Value t58620 = c2_30913; ({ const Value t58621[] = {add(x_30997, Value(u_31002)), y_30998}; invoke(t58620, NM(192), SITE(36752), t58621, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58622 = c2_30913; ({ const Value t58623[] = {add(x_30997, Value(W9_31003)), Value(F7_31004)}; invoke(t58622, NM(192), SITE(36753), t58623, uint32_t(2)); }); });
}
}
} else {
{
double o_31008 = (((num(r_31000) - 0.5) * W9_31003) * 0.7); double H6_31009 = (num(T5_30999) * (0.86 + (0.3 * num(r_31000))));
if (truthy(foot8_31001)) {
{
(void)({ const Value t58624 = c2_30913; ({ const Value t58625[] = {Value((num(x_30997) - u_31002)), y_30998}; invoke(t58624, NM(193), SITE(36754), t58625, uint32_t(2)); }); });
(void)({ const Value t58626 = c2_30913; ({ const Value t58627[] = {Value((num(x_30997) - u_31002)), Value((num(y_30998) - (num(T5_30999) * 0.16)))}; invoke(t58626, NM(192), SITE(36755), t58627, uint32_t(2)); }); });
(void)({ const Value t58628 = c2_30913; ({ const Value t58629[] = {Value((num(x_30997) - (W9_31003 * 0.95))), Value((num(y_30998) - (num(T5_30999) * 0.06))), Value((num(x_30997) - (W9_31003 * 1.02))), Value((num(y_30998) - (H6_31009 * 0.3)))}; invoke(t58628, NM(248), SITE(36756), t58629, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t58630 = c2_30913; ({ const Value t58631[] = {Value((num(x_30997) - (W9_31003 * 0.6))), Value(F7_31004)}; invoke(t58630, NM(193), SITE(36757), t58631, uint32_t(2)); }); });
(void)({ const Value t58632 = c2_30913; ({ const Value t58633[] = {Value((num(x_30997) - (W9_31003 * 1.12))), add(y_30998, Value((num(T5_30999) * 0.1))), Value((num(x_30997) - (W9_31003 * 1.02))), Value((num(y_30998) - (H6_31009 * 0.22)))}; invoke(t58632, NM(248), SITE(36758), t58633, uint32_t(4)); }); });
}
}
(void)({ const Value t58634 = c2_30913; ({ const Value t58635[] = {Value((num(x_30997) - (W9_31003 * 1.04))), Value((num(y_30998) - (H6_31009 * 0.56))), Value(((num(x_30997) - (W9_31003 * 0.62)) + (o_31008 * 0.4))), Value((num(y_30998) - (H6_31009 * 0.6)))}; invoke(t58634, NM(248), SITE(36759), t58635, uint32_t(4)); }); });
(void)({ const Value t58636 = c2_30913; ({ const Value t58637[] = {Value(((num(x_30997) - (W9_31003 * 0.6)) + o_31008)), Value((num(y_30998) - (H6_31009 * 0.96))), Value(((num(x_30997) - (W9_31003 * 0.12)) + o_31008)), Value((num(y_30998) - (H6_31009 * 0.98)))}; invoke(t58636, NM(248), SITE(36760), t58637, uint32_t(4)); }); });
(void)({ const Value t58638 = c2_30913; ({ const Value t58639[] = {add(add(x_30997, Value((W9_31003 * 0.38))), Value(o_31008)), Value((num(y_30998) - (H6_31009 * 1.02))), add(add(x_30997, Value((W9_31003 * 0.48))), Value((o_31008 * 0.5))), Value((num(y_30998) - (H6_31009 * 0.7)))}; invoke(t58638, NM(248), SITE(36761), t58639, uint32_t(4)); }); });
(void)({ const Value t58640 = c2_30913; ({ const Value t58641[] = {add(x_30997, Value((W9_31003 * 0.98))), Value((num(y_30998) - (H6_31009 * 0.68))), add(x_30997, Value((W9_31003 * 1.02))), Value((num(y_30998) - (H6_31009 * 0.26)))}; invoke(t58640, NM(248), SITE(36762), t58641, uint32_t(4)); }); });
if (truthy(foot8_31001)) {
{
(void)({ const Value t58642 = c2_30913; ({ const Value t58643[] = {add(x_30997, Value((W9_31003 * 0.95))), Value((num(y_30998) - (num(T5_30999) * 0.05))), add(x_30997, Value(u_31002)), Value((num(y_30998) - (num(T5_30999) * 0.16)))}; invoke(t58642, NM(248), SITE(36763), t58643, uint32_t(4)); }); });
(void)({ const Value t58644 = c2_30913; ({ const Value t58645[] = {add(x_30997, Value(u_31002)), y_30998}; invoke(t58644, NM(192), SITE(36764), t58645, uint32_t(2)); }); });
}
} else {
(void)({ const Value t58646 = c2_30913; ({ const Value t58647[] = {add(x_30997, Value((W9_31003 * 1.1))), add(y_30998, Value((num(T5_30999) * 0.08))), add(x_30997, Value((W9_31003 * 0.62))), Value(F7_31004)}; invoke(t58646, NM(248), SITE(36765), t58647, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t58648 = O2_31005; !truthy(t58648) ? t58648 : Value((left_30939 > 0.0)); }))) {
{
(left_30939 = (left_30939 - 1.0));
(void)({ Value t58652 = O2_31005; ({ const Value t58651 = ({ const Value t58649 = c2_30913; ({ const Value t58650[] = {x_30997, y_30998}; invoke(t58649, NM(677), SITE(36766), t58650, uint32_t(2)); }); }); set(t58652, NM(227), t58651, SITE(36767)); t58651; }); });
}
}
}
} }
(void)({ const Value t58656 = ({ const Value t58653[] = {({ const Value t58654[] = {element(base10_30948, k_30994), G.BLACK20_3244, Value((0.05 + (0.055 * Jmod(({ double t58655 = (num(q2_30980->v) * 2.0); (t58655 + k_30994); }), 3.0))))}; call(mixc17_30916, undefined, t58654, uint32_t(3)); })}; call(css12_30915, undefined, t58653, uint32_t(1)); }); set(c2_30913, NM(27), t58656, SITE(36768)); t58656; });
(void)({ const Value t58657 = c2_30913; invoke(t58657, NM(188), SITE(36769), nullptr, uint32_t(0)); });
if ((less(z_30906, Value(120.0), 0) && less(get(L3_30914, NM(298), SITE(36770)), Value(0.3), 1))) {
{
(void)({ const Value t58660 = ({ const Value t58658[] = {({ const Value t58659[] = {element(base10_30948, k_30994), G.BLACK20_3244, Value(0.3)}; call(mixc17_30916, undefined, t58659, uint32_t(3)); }), Value(0.5)}; call(css12_30915, undefined, t58658, uint32_t(2)); }); set(c2_30913, NM(185), t58660, SITE(36771)); t58660; });
(void)({ const Value t58661 = c2_30913; invoke(t58661, NM(190), SITE(36772), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t58662 = c2_30913; invoke(t58662, NM(40), SITE(36773), nullptr, uint32_t(0)); });
return undefined;
}
// vend 99047
Value f3601(Value K_31358, Value P16_31359, Value a2_31360, Value s2_31361, double w_31362) { Globals& G = *now_; if (missing(w_31362)) w_31362 = 1.02; 
const Value t59523 = K_31358; needObject(t59523); Value L3_31363 = get(t59523, NM(198), SITE(37270)); Value f3_31364 = ({ const Value t59524[] = {K_31358}; call(G.near6_2529, undefined, t59524, uint32_t(1)); }); Value q2_31365 = ({ Value t59526 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t59526, ({ const Value t59525[] = {s2_31361, Value(5.0)}; call(G.mod2_3315, undefined, t59525, uint32_t(2)); })); }); Value n3_31366 = ({ const Value t59527[] = {K_31358}; call(G.eve3_3261, undefined, t59527, uint32_t(1)); });
if (less(n3_31366, Value(0.03), 1)) {
{
(void)({ const Value t59528[] = {K_31358, ({ const Value t59529 = P16_31359; ({ const Value t59530[] = {add(a2_31360, Value((w_31362 / 2.0)))}; invoke(t59529, NM(122), SITE(37271), t59530, uint32_t(1)); }); }), ({ const Value t59531 = P16_31359; ({ const Value t59532[] = {Value(1.1)}; invoke(t59531, NM(276), SITE(37272), t59532, uint32_t(1)); }); }), Value((2.2 * num(get(P16_31359, NM(270), SITE(37273))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_31366)))}; call(G.glow3_2533, undefined, t59528, uint32_t(6)); });
}
}
(void)({ const Value t59533 = P16_31359; ({ const Value t59534[] = {a2_31360, Value(0.06), Value(w_31362), Value(1.78), ({ const Value t59535[] = {q2_31365}; call(f3_31364, undefined, t59535, uint32_t(1)); })}; invoke(t59533, NM(84), SITE(37274), t59534, uint32_t(5)); }); });
(void)({ const Value t59536 = P16_31359; ({ const Value t59537[] = {add(a2_31360, Value(0.07)), Value(0.84), Value((w_31362 - 0.14)), Value(0.9), ({ const Value t59538 = K_31358; ({ const Value t59539[] = {({ const Value t59540 = K_31358; ({ const Value t59541[] = {({ const Value t59542 = L3_31363; ({ const Value t59543[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t59542, NM(302), SITE(37275), t59543, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_31366}; invoke(t59540, NM(269), SITE(37276), t59541, uint32_t(3)); }); })}; invoke(t59538, NM(268), SITE(37277), t59539, uint32_t(1)); }); })}; invoke(t59536, NM(84), SITE(37278), t59537, uint32_t(5)); }); });
if (less(get(P16_31359, NM(270), SITE(37279)), Value(5.0), 1)) {
{
{ double j_31367 = 0.0;
for (; (j_31367 < 3.0); (j_31367 = (j_31367 + 1.0))) {
{ double e_31368 = 0.0;
for (; (e_31368 < 7.0); (e_31368 = (e_31368 + 1.0))) {
(void)({ const Value t59546 = P16_31359; ({ const Value t59547[] = {({ Value t59548 = add(a2_31360, Value(0.1)); add(t59548, Value(((e_31368 * (w_31362 - 0.2)) / 7.0))); }), Value((0.9 + (j_31367 * 0.28))), Value((((w_31362 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t59549[] = {({ Value t59551 = G.BAND_3248; element(t59551, Jmod(double(i32(num(add(Value(({ double t59550 = (e_31368 * 3.0); (t59550 + (j_31367 * 5.0)); })), s2_31361))) & i32(255.0)), 9.0)); })}; call(f3_31364, undefined, t59549, uint32_t(1)); }), Value(false)}; invoke(t59546, NM(84), SITE(37280), t59547, uint32_t(6)); }); });
} }
} }
(void)({ const Value t59552 = P16_31359; ({ const Value t59553[] = {listed({listed({listed({add(a2_31360, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_31360, Value(w_31362))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_31360, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_31360, Value(w_31362))) - 0.07)), Value(1.44)})})}), ({ const Value t59554 = K_31358; ({ const Value t59555[] = {G.BLACK20_3244, Value(0.3)}; invoke(t59554, NM(268), SITE(37281), t59555, uint32_t(2)); }); }), Value(0.6)}; invoke(t59552, NM(281), SITE(37282), t59553, uint32_t(3)); }); });
(void)({ const Value t59556 = P16_31359; ({ const Value t59557[] = {add(a2_31360, Value(0.14)), Value(0.2), Value((w_31362 * 0.56)), Value(0.24), ({ const Value t59558[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_31364, undefined, t59558, uint32_t(1)); }), Value(false)}; invoke(t59556, NM(84), SITE(37283), t59557, uint32_t(6)); }); });
(void)({ const Value t59559 = P16_31359; ({ const Value t59560[] = {add(a2_31360, Value((w_31362 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t59561[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_31364, undefined, t59561, uint32_t(1)); }), Value(false)}; invoke(t59559, NM(84), SITE(37284), t59560, uint32_t(6)); }); });
}
}
return undefined;
}
// function 99592
Value w3663(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31754 = c.fn->held_()[0]; const Value P16_31755 = c.fn->held_()[1]; const Value G17_31758 = c.fn->held_()[2]; const double n3_31761 = num(c.fn->held_()[3]); const Value X_31759 = c.fn->held_()[4]; const Value r_31756 = c.fn->held_()[5];   
return ({ const Value t60608[] = {K_31754, P16_31755, Value(0.0), Value((num(G17_31758) * 0.44)), Value(n3_31761), X_31759, Value((4.0 + double(i32((num(({ const Value t60609[] = {Value(3.0)}; call(r_31756, undefined, t60609, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3341, undefined, t60608, uint32_t(7)); });
}
// function 100736
Value w3758(const Call& c) { (void)c;   const Value a2_32506 = c.fn->held_()[0];  Value e_32510 = c[0]; 
return listed({listed({add(a2_32506, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_32510)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_32506, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_32510)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// farwall 101787
Value f3773(Value K_32603) { Globals& G = *now_; 
if ((!truthy(get(({ Value t62996 = get(K_32603, NM(405), SITE(38889)); element(t62996, get(K_32603, NM(406), SITE(38890))); }), NM(1185), SITE(38891))) && !truthy(get(({ Value t62997 = get(K_32603, NM(405), SITE(38892)); element(t62997, get(K_32603, NM(408), SITE(38893))); }), NM(1185), SITE(38894))))) {
return undefined;
}
const Value t62998 = K_32603; needObject(t62998); Value L3_32604 = get(t62998, NM(198), SITE(38895)); Value css12_32605 = get(t62998, NM(268), SITE(38896)); Value mixc17_32606 = get(t62998, NM(269), SITE(38897)); Value f3_32607 = get(t62998, NM(208), SITE(38898)); Value dz_32608 = get(t62998, NM(319), SITE(38899)); Value PX_32609 = get(t62998, NM(328), SITE(38900)); Value PY_32610 = get(t62998, NM(329), SITE(38901)); Value world_32611 = get(t62998, NM(157), SITE(38902)); Value c2_32612 = get(t62998, NM(167), SITE(38903)); Value z_32613 = add(get(K_32603, NM(1512), SITE(38904)), Value(0.7)); double m3_32614 = (num(f3_32607) / num(add(z_32613, dz_32608))); Value F7_32615 = ({ const Value t62999[] = {K_32603}; call(G.near6_2529, undefined, t62999, uint32_t(1)); }); double thin2_32616 = (1.0 - (0.8 * num(({ const Value t63000[] = {Value(((num(get(K_32603, NM(403), SITE(38905))) * m3_32614) / 14.0))}; call(G.clamp4_256, undefined, t63000, uint32_t(1)); }))));
for (Walk t63001(({ const Value t63003[] = {K_32603, Value(10.0), Value(function(w3774, "", 1, {K_32603}, 2))}; call(G.runs2_3400, undefined, t63003, uint32_t(3)); })); t63001.next();) { const Value t63002 = listOf(t63001.now()); Value a2_32618 = element(t63002, 0.0); Value b_32619 = element(t63002, 1.0);
{
(void)({ const Value t63004[] = {K_32603, a2_32618, b_32619, z_32613, Value((-0.2)), Value(1.05), ({ const Value t63005[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F7_32615, undefined, t63005, uint32_t(1)); })}; call(G.band3_3401, undefined, t63004, uint32_t(7)); });
(void)({ const Value t63006[] = {K_32603, a2_32618, b_32619, z_32613, Value(0.93), Value(1.05), ({ const Value t63007[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F7_32615, undefined, t63007, uint32_t(1)); })}; call(G.band3_3401, undefined, t63006, uint32_t(7)); });
for (Walk t63008(({ const Value t63010[] = {K_32603, Value(10.0), Value(function(w3775, "", 1, {a2_32618, b_32619, world_32611}, 2))}; call(G.runs2_3400, undefined, t63010, uint32_t(3)); })); t63008.next();) { const Value t63009 = listOf(t63008.now()); Value p_32621 = element(t63009, 0.0); Value q2_32622 = element(t63009, 1.0);
{
bool clear2_32623 = less(({ const Value t63011[] = {get(world_32611, NM(144), SITE(38906)), Value(4812.0), Value(std::floor((num(p_32621) / 400.0)))}; call(G.hash_260, undefined, t63011, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t63012[] = {K_32603, p_32621, q2_32622, z_32613, Value(1.05), Value(3.1), (clear2_32623 ? ({ const Value t63013[] = {({ const Value t63014[] = {({ const Value t63015 = L3_32604; ({ const Value t63016[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t63015, NM(302), SITE(38907), t63016, uint32_t(1)); }); }), get(L3_32604, NM(308), SITE(38908)), Value(0.5)}; call(mixc17_32606, undefined, t63014, uint32_t(3)); }), Value(0.34)}; call(css12_32605, undefined, t63013, uint32_t(2)); }) : ({ const Value t63017[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F7_32615, undefined, t63017, uint32_t(1)); }))}; call(G.band3_3401, undefined, t63012, uint32_t(7)); });
if (!clear2_32623) {
(void)({ const Value t63018[] = {K_32603, p_32621, q2_32622, z_32613, Value(1.7), Value(1.86), ({ const Value t63019[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F7_32615, undefined, t63019, uint32_t(1)); })}; call(G.band3_3401, undefined, t63018, uint32_t(7)); });
}
(void)({ const Value t63020[] = {K_32603, p_32621, q2_32622, z_32613, Value(4.0), Value(1.05), Value(3.15), ({ const Value t63021[] = {({ const Value t63022[] = {({ const Value t63023 = L3_32604; ({ const Value t63024[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t63023, NM(302), SITE(38909), t63024, uint32_t(1)); }); }), get(L3_32604, NM(79), SITE(38910)), Value(0.2)}; call(mixc17_32606, undefined, t63022, uint32_t(3)); }), Value((0.75 * thin2_32616))}; call(css12_32605, undefined, t63021, uint32_t(2)); }), Value(1.1)}; call(G.posts_3402, undefined, t63020, uint32_t(9)); });
(void)({ const Value t63025[] = {K_32603, p_32621, q2_32622, z_32613, Value(3.05), Value(3.2), ({ const Value t63026[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F7_32615, undefined, t63026, uint32_t(1)); })}; call(G.band3_3401, undefined, t63025, uint32_t(7)); });
}
}
(void)({ const Value t63027[] = {K_32603, a2_32618, b_32619, z_32613, Value(8.0), Value(0.0), Value(0.95), ({ const Value t63028[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_32616))}; call(css12_32605, undefined, t63028, uint32_t(2)); }), Value(1.0)}; call(G.posts_3402, undefined, t63027, uint32_t(9)); });
{ double X_32624 = (std::ceil((num(a2_32618) / 40.0)) * 40.0);
for (; less(Value(X_32624), b_32619, 0); (void)(X_32624 = (X_32624 + 40.0))) {
{
Value x_32625 = ({ const Value t63030[] = {Value(X_32624), z_32613}; call(PX_32609, undefined, t63030, uint32_t(2)); }); Value y_32626 = ({ const Value t63031[] = {add(({ const Value t63032 = world_32611; ({ const Value t63033[] = {Value(X_32624)}; invoke(t63032, NM(42), SITE(38911), t63033, uint32_t(1)); }); }), Value(9.4)), z_32613}; call(PY_32610, undefined, t63031, uint32_t(2)); });
(void)({ const Value t63034 = c2_32612; invoke(t63034, NM(186), SITE(38912), nullptr, uint32_t(0)); });
(void)({ const Value t63035 = c2_32612; ({ const Value t63036[] = {x_32625, ({ const Value t63037[] = {add(({ const Value t63038 = world_32611; ({ const Value t63039[] = {Value(X_32624)}; invoke(t63038, NM(42), SITE(38913), t63039, uint32_t(1)); }); }), Value(1.0)), z_32613}; call(PY_32610, undefined, t63037, uint32_t(2)); })}; invoke(t63035, NM(193), SITE(38914), t63036, uint32_t(2)); }); });
(void)({ const Value t63040 = c2_32612; ({ const Value t63041[] = {x_32625, y_32626}; invoke(t63040, NM(192), SITE(38915), t63041, uint32_t(2)); }); });
(void)({ const Value t63042 = c2_32612; ({ const Value t63043[] = {x_32625, Value((num(y_32626) - (0.7 * m3_32614))), add(x_32625, Value((1.9 * m3_32614))), Value((num(y_32626) - (0.8 * m3_32614)))}; invoke(t63042, NM(248), SITE(38916), t63043, uint32_t(4)); }); });
(void)({ const Value t63045 = ({ const Value t63044[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F7_32615, undefined, t63044, uint32_t(1)); }); set(c2_32612, NM(185), t63045, SITE(38917)); t63045; });
(void)({ const double t63046 = 1.5; set(c2_32612, NM(189), Value(t63046), SITE(38918)); t63046; });
(void)({ const Value t63047 = c2_32612; invoke(t63047, NM(190), SITE(38919), nullptr, uint32_t(0)); });
(void)({ const Value t63053 = ({ const Value t63048[] = {({ const Value t63049[] = {({ const Value t63050 = L3_32604; ({ const Value t63051[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t63050, NM(302), SITE(38920), t63051, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t63052[] = {K_32603}; call(G.eve3_3261, undefined, t63052, uint32_t(1)); })}; call(mixc17_32606, undefined, t63049, uint32_t(3)); })}; call(css12_32605, undefined, t63048, uint32_t(1)); }); set(c2_32612, NM(27), t63053, SITE(38921)); t63053; });
(void)({ const Value t63054 = c2_32612; ({ const Value t63055[] = {add(x_32625, Value((1.5 * m3_32614))), Value((num(y_32626) - (0.92 * m3_32614))), Value((1.1 * m3_32614)), Value((0.2 * m3_32614))}; invoke(t63054, NM(46), SITE(38922), t63055, uint32_t(4)); }); });
if (less(({ const Value t63056[] = {K_32603}; call(G.eve3_3261, undefined, t63056, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t63057[] = {K_32603, add(x_32625, Value((2.0 * m3_32614))), Value((num(y_32626) - (0.7 * m3_32614))), Value((3.6 * m3_32614)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t63058[] = {K_32603}; call(G.eve3_3261, undefined, t63058, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t63057, uint32_t(6)); });
}
}
} }
if (less(({ const Value t63059[] = {K_32603}; call(G.eve3_3261, undefined, t63059, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_32627 = (std::ceil((num(a2_32618) / 8.0)) * 8.0);
for (; less(Value(X_32627), b_32619, 0); (void)(X_32627 = (X_32627 + 8.0))) {
{
(void)({ const Value t63063 = ({ const Value t63061[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t63062[] = {K_32603}; call(G.eve3_3261, undefined, t63062, uint32_t(1)); }))) * thin2_32616))}; call(css12_32605, undefined, t63061, uint32_t(2)); }); set(c2_32612, NM(27), t63063, SITE(38923)); t63063; });
(void)({ const Value t63064 = c2_32612; ({ const Value t63065[] = {Value((num(({ const Value t63066[] = {Value(X_32627), z_32613}; call(PX_32609, undefined, t63066, uint32_t(2)); })) - 1.0)), ({ const Value t63067[] = {add(({ const Value t63068 = world_32611; ({ const Value t63069[] = {Value(X_32627)}; invoke(t63068, NM(42), SITE(38924), t63069, uint32_t(1)); }); }), Value(0.8)), z_32613}; call(PY_32610, undefined, t63067, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t63064, NM(46), SITE(38925), t63065, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// H6 101850
Value f3780(Value X_32657, Value world_32648) { 
return ({ const Value t63153 = world_32648; ({ const Value t63154[] = {X_32657}; invoke(t63153, NM(42), SITE(38982), t63154, uint32_t(1)); }); });
}
// leaf4 104740
Value f3798(Value q2_32851) { 
return ({ const Value t63553 = ({ const Value t63550 = ({ const Value t63548 = q2_32851; !truthy(t63548) ? t63548 : Value(({ Value t63547 = element(q2_32851, 1.0); less(t63547, Value((num(element(q2_32851, 0.0)) * 1.12)), 1); })); }); !truthy(t63550) ? t63550 : Value(({ Value t63549 = element(q2_32851, 1.0); less(t63549, Value((num(element(q2_32851, 2.0)) * 1.3)), 1); })); }); !truthy(t63553) ? t63553 : Value(less(({ Value t63552 = ({ Value t63551 = element(q2_32851, 0.0); add(t63551, element(q2_32851, 1.0)); }); add(t63552, element(q2_32851, 2.0)); }), Value(330.0), 0)); });
}
// h4 104797
Value f3802(double q3_32872, Value sd_32863, bool asia2_32861, Box* i_32864, double k_32862, Value n3_32855) { Globals& G = *now_; 
return ({ const Value t63585[] = {sd_32863, Value(((asia2_32861 ? 1400.0 : 3400.0) + q3_32872)), add(i_32864->v, Value(k_32862)), n3_32855}; call(G.hash_260, undefined, t63585, uint32_t(4)); });
}
// function 105790
Value w3981(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34087 = c.fn->held_()[0];  Value e_34094 = c[0]; 
return ({ const Value t65555[] = {sc_34087, get(e_34094, NM(1133), SITE(40570))}; call(G.A__3572, undefined, t65555, uint32_t(2)); });
}
// under6 105792
Value f3984(Value sc_34097, Value L3_34098, Value l_34099, Value o_34100) { 
Value W9_34101 = Value(function(w3985, "W9", 1, {o_34100}, 2));
if ((({ Value t65557 = get(get(element(l_34099, 0.0), NM(1133), SITE(40574)), NM(450), SITE(40575)); Value t65558 = get(get(element(l_34099, 1.0), NM(1133), SITE(40576)), NM(450), SITE(40577)); Value t65559 = get(get(element(l_34099, 2.0), NM(1133), SITE(40578)), NM(450), SITE(40579)); Jmax(Jmax(Jmax(num(t65557), num(t65558)), num(t65559)), num(get(get(element(l_34099, 3.0), NM(1133), SITE(40580)), NM(450), SITE(40581)))); }) > 0.8)) {
(void)f3980(sc_34097, L3_34098, l_34099, o_34100, W9_34101, undefined);
} else {
(void)({ Value t65560 = Value(function(w3986, "", 1, {sc_34097}, 2)); Value t65561 = Value(function(w3987, "", 1, {sc_34097}, 2)); f3934(L3_34098, l_34099, 0.0, t65560, W9_34101, t65561, Value(function(w3988, "", 1, {}, 2))); });
}
return undefined;
}
// a2 106369
Value f4030(Value s2_34438, Value o_34439, Value h4_34440, Value sc_34429, Value out10_34431) { Globals& G = *now_; 
Value p_34441 = ({ const Value t66072 = sc_34429; ({ const Value t66073[] = {s2_34438, out10_34431}; invoke(t66072, NM(200), SITE(40964), t66073, uint32_t(2)); }); }); Value l_34442 = ({ const Value t66074[] = {p_34441, o_34439}; call(G.bow2_3494, undefined, t66074, uint32_t(2)); });
return listed({({ Value t66075 = get(p_34441, NM(7), SITE(40965)); add(t66075, Value((num(get(p_34441, NM(167), SITE(40966))) * num(l_34442)))); }), add(Value(({ Value t66076 = get(p_34441, NM(227), SITE(40967)); (num(t66076) - num(get(out10_34431, NM(8), SITE(40968)))); })), h4_34440), ({ Value t66077 = get(p_34441, NM(146), SITE(40969)); add(t66077, Value((num(get(p_34441, NM(153), SITE(40970))) * num(l_34442)))); })});
}
// Y 107476
double f4110(Value v_35120, double h4_35090, double high4_35091, double k_35096) { 
return ((h4_35090 + (high4_35091 * 0.2)) + (num(v_35120) * k_35096));
}
// tar5 109808
Value f4150(Value X_35431, double l_35432, Value o_35433, double w_35434, Value v_35435, Value h4_35436, double seam_35437, Value out10_35360) { if (missing(seam_35437)) seam_35437 = 0.5; 
bool whole3_35438 = (l_35432 > 9.0); double n3_35439 = (whole3_35438 ? 1.0 : ((l_35432 > 3.0) ? 3.0 : 2.0)); Value f3_35440 = listed({v_35435, Value((num(v_35435) * 0.99)), Value((num(v_35435) * 0.965))}); double e_35441 = (0.5 * (num(({ const Value t67688[] = {Value(90.0)}; call(h4_35436, undefined, t67688, uint32_t(1)); })) - 0.5)); Value at15_35442 = listed({Value(0.0)});
{ double k_35446 = 1.0;
for (; (k_35446 < n3_35439); (k_35446 = (k_35446 + 1.0))) {
(void)({ const Value t67690 = at15_35442; ({ const Value t67691[] = {Value(((l_35432 * ({ double t67693 = k_35446; (t67693 + (0.5 * (num(({ const Value t67692[] = {Value(91.0), Value(k_35446)}; call(h4_35436, undefined, t67692, uint32_t(2)); })) - 0.5))); })) / n3_35439))}; invoke(t67690, NM(2), SITE(41718), t67691, uint32_t(1)); }); });
} }
(void)({ const Value t67694 = at15_35442; ({ const Value t67695[] = {Value(l_35432)}; invoke(t67694, NM(2), SITE(41719), t67695, uint32_t(1)); }); });
Value up6_35444 = ({ const Value t67696 = at15_35442; ({ const Value t67697[] = {Value(function(w4152, "", 2, {X_35431, Value(n3_35439), Value(e_35441), o_35433, Value(whole3_35438), h4_35436, Value(w_35434)}, 2))}; invoke(t67696, NM(16), SITE(41720), t67697, uint32_t(1)); }); }); Value low9_35445 = ({ const Value t67698 = at15_35442; ({ const Value t67699[] = {Value(function(w4153, "", 2, {X_35431, Value(n3_35439), Value(e_35441), h4_35436, o_35433, Value(w_35434), Value(whole3_35438)}, 2))}; invoke(t67698, NM(16), SITE(41721), t67699, uint32_t(1)); }); });
{ double k_35453 = 0.0;
for (; (k_35453 < n3_35439); (k_35453 = (k_35453 + 1.0))) {
{
(void)({ const Value t67701 = out10_35360; ({ const Value t67702[] = {made(SHAPE(613), {listed({element(up6_35444, k_35453), element(up6_35444, (k_35453 + 1.0)), element(low9_35445, (k_35453 + 1.0)), element(low9_35445, k_35453)}), f3_35440, Value(1.0)})}; invoke(t67701, NM(2), SITE(41722), t67702, uint32_t(1)); }); });
if (!whole3_35438) {
{
(void)f4147(listed({element(up6_35444, k_35453), element(up6_35444, (k_35453 + 1.0))}), 0.06, seam_35437, 2.0, out10_35360);
(void)f4147(listed({element(low9_35445, (k_35453 + 1.0)), element(low9_35445, k_35453)}), 0.06, seam_35437, 2.0, out10_35360);
}
}
}
} }
(void)f4147(listed({element(up6_35444, n3_35439), element(low9_35445, n3_35439)}), 0.06, seam_35437, 2.0, out10_35360);
(void)f4147(listed({element(low9_35445, 0.0), element(up6_35444, 0.0)}), 0.06, seam_35437, 2.0, out10_35360);
return undefined;
}
// deep4 109878
double f4161(Value n3_35513, Value j_35509) { Globals& G = *now_; 
Value q3_35514 = ({ const Value t67776[] = {n3_35513, add(Value(653.0), j_35509)}; call(G.hash_260, undefined, t67776, uint32_t(2)); }); Value big4_35515 = ({ const Value t67777[] = {Value(std::floor((num(n3_35513) / 5.0))), add(Value(655.0), j_35509)}; call(G.hash_260, undefined, t67777, uint32_t(2)); });
return ({ double t67779 = (0.08 + (0.34 * num(q3_35514))); (t67779 + (less(big4_35515, Value(0.34), 0) ? (0.75 * num(({ const Value t67778[] = {n3_35513, add(Value(657.0), j_35509)}; call(G.hash_260, undefined, t67778, uint32_t(2)); }))) : 0.0)); });
}
// function 110720
Value w4253(const Call& c) { (void)c;     Value q2_36311 = c[0]; 
return Value(equal(Value(kindOf(element(q2_36311, 0.0))), TX(130)));
}
// function 112900
Value w4336(const Call& c) { (void)c;   const Value p_36677 = c.fn->held_()[0]; const Value q2_36678 = c.fn->held_()[1];  Value y2_36703 = c[0]; 
return listed({y2_36703, Value(f4335(y2_36703, p_36677, q2_36678))});
}
// yy 113067
Value f4370(Value v_36910, Value xx_36900, Value t_36887, Value ax0_36894) { Globals& G = *now_; 
return ({ const Value t70124[] = {Value(f4369(xx_36900, true, t_36887)), get(t_36887, NM(263), SITE(43489)), Value(({ double t70126 = (num(v_36910) - num(xx_36900)); (t70126 / ({ const double t70125 = (num(ax0_36894) - num(xx_36900)); truthy(t70125) ? t70125 : 1.0; })); }))}; call(G.mix3_257, undefined, t70124, uint32_t(3)); });
}
// function 114801
Value w4521(const Call& c) { Globals& G = *now_; (void)c;     Value f3_37805 = c[0]; 
return Value(({ Value t71986 = element(element(get(f3_37805, NM(259), SITE(44826)), 0.0), 0.0); less(t71986, Value(G.STALL_3706), 0); }));
}
// paint 115074
Value w4560(const Call& c) { (void)c;   const Value q2_38087 = c.fn->held_()[0]; const Value K_38080 = c.fn->held_()[1]; const Value X_38090 = c.fn->held_()[2]; const Value A3_38078 = c.fn->held_()[3]; const Value tone3_38085 = c.fn->held_()[4]; const Value line9_38084 = c.fn->held_()[5]; const Value st4_38079 = c.fn->held_()[6];   
double z_38093 = (30.0 - num(get(q2_38087, NM(150), SITE(45010))));
(void)({ Value t72266 = get(K_38080, NM(167), SITE(45011)); Value t72267 = ({ const Value t72258 = K_38080; ({ const Value t72259[] = {X_38090, Value(z_38093)}; invoke(t72258, NM(328), SITE(45012), t72259, uint32_t(2)); }); }); Value t72268 = ({ const Value t72260 = K_38080; ({ const Value t72261[] = {({ const Value t72262 = get(A3_38078, NM(4), SITE(45013)); ({ const Value t72263[] = {X_38090}; invoke(t72262, NM(42), SITE(45014), t72263, uint32_t(1)); }); }), Value(z_38093)}; invoke(t72260, NM(329), SITE(45015), t72261, uint32_t(2)); }); }); double t72269 = ({ Value t72265 = get(K_38080, NM(208), SITE(45016)); (num(t72265) / num(add(Value(z_38093), ({ const Value t72264 = get(K_38080, NM(319), SITE(45017)); truthy(t72264) ? t72264 : Value(0.0); })))); }); f4497(t72266, t72267, t72268, Value(t72269), q2_38087, tone3_38085, line9_38084, get(st4_38079, NM(161), SITE(45018))); });
return undefined;
}
// seg2 115373
Value f4601(Value a2_38342, Value b_38343, Value col_38344, Value x_38345, Value y02_38346, double z0_38347, Value y12_38348, double z1_38349, Value L3_38315, Value at15_38316) { 
Value oa_38350 = ({ const Value t72770[] = {a2_38342}; call(x_38345, undefined, t72770, uint32_t(1)); }); Value ob_38351 = ({ const Value t72771[] = {b_38343}; call(x_38345, undefined, t72771, uint32_t(1)); });
(void)({ const Value t72772 = L3_38315; ({ const Value t72773[] = {({ const Value t72774[] = {a2_38342, add(oa_38350, Value(z0_38347)), add(get(a2_38342, NM(227), SITE(45393)), y02_38346)}; call(at15_38316, undefined, t72774, uint32_t(3)); }), ({ const Value t72775[] = {b_38343, add(ob_38351, Value(z0_38347)), add(get(b_38343, NM(227), SITE(45394)), y02_38346)}; call(at15_38316, undefined, t72775, uint32_t(3)); }), ({ const Value t72776[] = {b_38343, add(ob_38351, Value(z1_38349)), add(get(b_38343, NM(227), SITE(45395)), y12_38348)}; call(at15_38316, undefined, t72776, uint32_t(3)); }), ({ const Value t72777[] = {a2_38342, add(oa_38350, Value(z1_38349)), add(get(a2_38342, NM(227), SITE(45396)), y12_38348)}; call(at15_38316, undefined, t72777, uint32_t(3)); }), col_38344, Value(3.0)}; invoke(t72772, NM(1665), SITE(45397), t72773, uint32_t(6)); }); });
return undefined;
}
// function 115675
Value w4660(const Call& c) { (void)c;     Value v_38718 = c[0]; 
return Value((num(v_38718) * 0.95));
}
// function 119383
Value w4823(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_39352 = c.fn->held_()[0]; const Value l_39561 = c.fn->held_()[1];  Value y_39562 = c[0]; 
Value v_39563 = ({ const Value t74953[] = {Value((num(y_39562) - num(base10_39352))), Value(0.0), Value((num(lengthOf(l_39561, SITE(46601))) - 1.0))}; call(G.clamp4_256, undefined, t74953, uint32_t(3)); }); double a2_39564 = std::floor(num(v_39563)); double b_39565 = Jmin((num(lengthOf(l_39561, SITE(46602))) - 1.0), (a2_39564 + 1.0));
return ((equal(element(l_39561, a2_39564), null) || equal(element(l_39561, b_39565), null)) ? null : ((std::fabs(({ Value t74955 = element(l_39561, a2_39564); (num(t74955) - num(element(l_39561, b_39565))); })) > 4.0) ? element(l_39561, a2_39564) : ({ const Value t74954[] = {element(l_39561, a2_39564), element(l_39561, b_39565), Value((num(v_39563) - a2_39564))}; call(G.mix3_257, undefined, t74954, uint32_t(3)); })));
}
// wide 119389
Value w4827(const Call& c) { (void)c;   const Value X__39373 = c.fn->held_()[0]; const Value skin3_39374 = c.fn->held_()[1]; const Value W9_39349 = c.fn->held_()[2]; const Value E2_39104 = c.fn->held_()[3]; const Value len2_39116 = c.fn->held_()[4];  Value y_39570 = c[0]; 
return f4801(y_39570, ({ const Value t74969 = skin3_39374; ({ const Value t74970[] = {y_39570}; invoke(t74969, NM(392), SITE(46612), t74970, uint32_t(1)); }); }), W9_39349, E2_39104, len2_39116);
}
// function 147188
Value w5077(const Call& c) { (void)c;   const double v_41359 = num(c.fn->held_()[0]);  Value n3_41360 = c[0]; 
return Value((num(n3_41360) * v_41359));
}
// function 148380
Value w5107(const Call& c) { (void)c;     const Value t78461 = listOf(c[0]); Value head6_41503 = element(t78461, 0.0); Value cars7_41504 = element(t78461, 1.0); 
return made(SHAPE(720), {head6_41503, cars7_41504});
}
// dreamFor 158364
Value f5227(Value s2_42083, Value c2_42084, Box* die2_41831) { 
Value k_42085 = ({ const Value t79581 = f5224(s2_42083, die2_41831); ({ const Value t79582[] = {Value(function(w5228, "", 1, {c2_42084}, 2))}; invoke(t79581, NM(386), SITE(49651), t79582, uint32_t(1)); }); });
return (truthy(({ const Value t79585 = k_42085; !truthy(t79585) ? t79585 : Value(!truthy(({ const Value t79584 = get(get(s2_42083, NM(2008), SITE(49652)), NM(2011), SITE(49653)); !truthy(t79584) ? t79584 : Value(({ Value t79583 = get(get(get(s2_42083, NM(2008), SITE(49654)), NM(2011), SITE(49655)), NM(50), SITE(49656)); !equal(t79583, get(c2_42084, NM(50), SITE(49657))); })); }))); })) ? k_42085 : TX(2));
}
// begin 158482
Value w5246(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; Box* ready7_41827 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41820 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41812 = c.fn->held_()[6]; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_41872 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_42131 = c[0]; Value id_42132 = c[1]; Value eid_42133 = c[2]; 
(void)({ const Value t79706[] = {s2_42131}; call(free4_41851, undefined, t79706, uint32_t(1)); });
Value c2_42134 = ({ const Value t79707[] = {s2_42131, id_42132}; call(own9_41826->v, undefined, t79707, uint32_t(2)); }); Value e_42135 = ({ const Value t79708 = f5212(s2_42131); ({ const Value t79709[] = {Value(function(w5247, "", 1, {eid_42133}, 2))}; invoke(t79708, NM(386), SITE(49758), t79709, uint32_t(1)); }); });
(void)({ const Value t79710[] = {e_42135, TX(3011)}; call(need3_41822, undefined, t79710, uint32_t(2)); });
(void)f5238(s2_42131, c2_42134, get(e_42135, NM(87), SITE(49759)), need3_41822, stamp3_41825);
(void)({ const Value t79711[] = {({ const Value t79715 = ({ const Value t79714 = ({ const Value t79713 = ({ const Value t79712[] = {s2_42131, c2_42134}; call(ready7_41827->v, undefined, t79712, uint32_t(2)); }); truthy(t79713) ? t79713 : Value(less(get(c2_42134, NM(1919), SITE(49760)), Value(0.0), 2)); }); truthy(t79714) ? t79714 : Value(less(get(c2_42134, NM(1926), SITE(49761)), Value(0.0), 2)); }); truthy(t79715) ? t79715 : Value(less(get(c2_42134, NM(2001), SITE(49762)), Value(0.0), 2)); }), TX(2898)}; call(need3_41822, undefined, t79711, uint32_t(2)); });
(void)({ const Value t79716[] = {Value(!truthy(get(c2_42134, NM(2039), SITE(49763)))), TX(2911)}; call(need3_41822, undefined, t79716, uint32_t(2)); });
(void)({ const Value t79717[] = {Value(({ Value t79721 = ({ Value t79719; t79719 = ({ const Value t79720 = get(s2_42131, NM(2040), SITE(49764)); if (t79720.none()) goto L79718; get(t79720, NM(81), SITE(49765)); }); L79718: t79719; }); !equal(t79721, get(c2_42134, NM(50), SITE(49766))); })), TX(2928)}; call(need3_41822, undefined, t79717, uint32_t(2)); });
(void)({ const Value t79722[] = {Value(!truthy(get(c2_42134, NM(2041), SITE(49767)))), TX(2944)}; call(need3_41822, undefined, t79722, uint32_t(2)); });
(void)({ const Value t79723[] = {Value(less(get(s2_42131, NM(2038), SITE(49768)), Value(0.0), 1)), TX(3012)}; call(need3_41822, undefined, t79723, uint32_t(2)); });
Value again4_42136 = ({ Value t79725; t79725 = ({ const Value t79726 = get(e_42135, NM(667), SITE(49769)); if (t79726.none()) goto L79724; get(t79726, NM(305), SITE(49770)); }); L79724: t79725; });
if (truthy(again4_42136)) {
(void)({ const Value t79727[] = {s2_42131, Value(G.GASKETS_5045)}; call(cash3_41820->v, undefined, t79727, uint32_t(2)); });
}
(void)({ Value t79731 = get(s2_42131, NM(647), SITE(49772)); ({ const Value t79730 = ({ const Value t79728 = f5212(s2_42131); ({ const Value t79729[] = {Value(function(w5248, "", 1, {e_42135}, 2))}; invoke(t79728, NM(53), SITE(49771), t79729, uint32_t(1)); }); }); set(t79731, NM(2050), t79730, SITE(49773)); t79730; }); });
(void)f5236(s2_42131, c2_42134, e_42135, bodily_41873, OWNED2_41872, FAULTS2_41815);
if (truthy(get(e_42135, NM(667), SITE(49774)))) {
{
(void)({ Value t79735 = get(c2_42134, NM(483), SITE(49778)); ({ const Value t79734 = ({ const Value t79732 = get(get(e_42135, NM(667), SITE(49775)), NM(1007), SITE(49776)); ({ const Value t79733[] = {Value(function(w5249, "", 1, {}, 2))}; invoke(t79732, NM(53), SITE(49777), t79733, uint32_t(1)); }); }); set(t79735, NM(1007), t79734, SITE(49779)); t79734; }); });
if (truthy(again4_42136)) {
{
(void)({ const Value t79736[] = {s2_42131, Value((-G.GASKETS_5045)), TX(3006)}; call(pay2_41819->v, undefined, t79736, uint32_t(3)); });
(void)({ Value t79743 = get(c2_42134, NM(483), SITE(49784)); ({ const Value t79742 = ({ const Value t79740 = ({ const Value t79738 = get(({ Value t79737 = G.KITS_122; element(t79737, get(e_42135, NM(87), SITE(49780))); }), NM(792), SITE(49781)); ({ const Value t79739[] = {Value(function(w5250, "", 1, {}, 2))}; invoke(t79738, NM(16), SITE(49782), t79739, uint32_t(1)); }); }); ({ const Value t79741[] = {Value(function(w5251, "", 1, {}, 2))}; invoke(t79740, NM(53), SITE(49783), t79741, uint32_t(1)); }); }); set(t79743, NM(1007), t79742, SITE(49785)); t79742; }); });
}
}
}
}
(void)({ const Value t79744 = made(SHAPE(770), {TX(2829), (truthy(again4_42136) ? TX(2837) : TX(2830)), Value((truthy(again4_42136) ? 4.0 : 1.0)), Value(0.0)}); set(c2_42134, NM(1997), t79744, SITE(49786)); t79744; });
(void)({ const Value t79745 = get(K_41812, NM(2057), SITE(49787)); ({ const Value t79746[] = {s2_42131, id_42132}; invoke(t79745, NM(2058), SITE(49788), t79746, uint32_t(2)); }); });
return undefined;
}
// known5 159914
Value f5306(Value s2_42316, Box* ctx_42233, Box* n3_42232, Value D10_42231) { Globals& G = *now_; 
Value x_42317 = f5309(s2_42316, n3_42232, D10_42231); Value l_42318 = Value(array()); Value f3_42320 = get(x_42317, NM(208), SITE(50182)); Value d_42321 = get(x_42317, NM(253), SITE(50183));
if (!truthy(get(s2_42316, NM(2064), SITE(50184)))) {
return l_42318;
}
(void)f5307(get(d_42321, NM(527), SITE(50185)), TX(3071), l_42318);
(void)({ Value t80176 = get(d_42321, NM(2079), SITE(50186)); f5307(t80176, (truthy(get(f3_42320, NM(768), SITE(50187))) ? TX(3072) : TX(3073)), l_42318); });
(void)f5307(get(d_42321, NM(1507), SITE(50188)), TX(3074), l_42318);
(void)f5307(({ const Value t80178 = get(d_42321, NM(307), SITE(50189)); truthy(t80178) ? t80178 : Value(({ Value t80177 = get(f3_42320, NM(64), SITE(50190)); !equal(t80177, ({ 0.0; undefined; })); })); }), TX(3075), l_42318);
(void)({ Value t80182 = ({ const Value t80179 = get(x_42317, NM(481), SITE(50191)); !truthy(t80179) ? t80179 : get(x_42317, NM(368), SITE(50192)); }); f5307(t80182, glue({TX(3076), ({ const Value t80180[] = {get(x_42317, NM(481), SITE(50193))}; call(G.sec4_5051, undefined, t80180, uint32_t(1)); }), TX(3077), ({ const Value t80181[] = {get(x_42317, NM(368), SITE(50194))}; call(G.sec4_5051, undefined, t80181, uint32_t(1)); }), TX(3078)}), l_42318); });
(void)f5307(get(d_42321, NM(539), SITE(50195)), TX(3079), l_42318);
(void)f5307(get(f3_42320, NM(2080), SITE(50196)), TX(3080), l_42318);
(void)f5307(({ const Value t80183 = get(f3_42320, NM(1623), SITE(50197)); !truthy(t80183) ? t80183 : Value(!truthy(get(f3_42320, NM(2080), SITE(50198)))); }), TX(3081), l_42318);
(void)({ Value t80184 = get(d_42321, NM(2073), SITE(50199)); f5307(t80184, (truthy(get(f3_42320, NM(723), SITE(50200))) ? TX(3082) : TX(3083)), l_42318); });
(void)f5307(get(d_42321, NM(454), SITE(50201)), TX(3084), l_42318);
(void)f5307(({ const Value t80185 = get(f3_42320, NM(1987), SITE(50202)); !truthy(t80185) ? t80185 : Value(!truthy(get(f3_42320, NM(2081), SITE(50203)))); }), TX(3085), l_42318);
(void)f5307(({ const Value t80186 = get(d_42321, NM(124), SITE(50204)); !truthy(t80186) ? t80186 : Value(!truthy(get(f3_42320, NM(2081), SITE(50205)))); }), TX(3086), l_42318);
(void)({ Value t80187 = get(f3_42320, NM(2081), SITE(50206)); f5307(t80187, glue({TX(3087), (truthy(get(get(get(x_42317, NM(78), SITE(50207)), NM(2064), SITE(50208)), NM(49), SITE(50209))) ? TX(3088) : TX(3089)), TX(249), G.FOOT3_5050, TX(3090)}), l_42318); });
(void)f5307(get(f3_42320, NM(2066), SITE(50210)), TX(3091), l_42318);
(void)f5307(({ const Value t80188 = get(f3_42320, NM(2082), SITE(50211)); !truthy(t80188) ? t80188 : get(f3_42320, NM(2081), SITE(50212)); }), TX(3092), l_42318);
(void)f5307(get(f3_42320, NM(2083), SITE(50213)), TX(3093), l_42318);
(void)f5307(get(f3_42320, NM(2084), SITE(50214)), TX(3094), l_42318);
(void)f5307(({ const Value t80189 = get(f3_42320, NM(2085), SITE(50215)); !truthy(t80189) ? t80189 : get(d_42321, NM(2086), SITE(50216)); }), TX(3095), l_42318);
(void)f5307(get(get(s2_42316, NM(2064), SITE(50217)), NM(49), SITE(50218)), TX(3096), l_42318);
return l_42318;
}
Value w5306(const Call& c) { (void)c; Box* ctx_42233 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_42231 = c.fn->held_()[2]; return Value(f5306(c[0], ctx_42233, n3_42232, D10_42231)); }
// standings 160422
Value f5355(Value s2_42497, Value cls_42498) { 
Value l_42499 = ({ const Value t80652 = ({ const Value t80650 = global(NM(51), SITE(50610)); ({ const Value t80651[] = {element(get(s2_42497, NM(2111), SITE(50611)), cls_42498)}; invoke(t80650, NM(52), SITE(50612), t80651, uint32_t(1)); }); }); ({ const Value t80653[] = {Value(function(w5356, "", 1, {s2_42497}, 2))}; invoke(t80652, NM(16), SITE(50613), t80653, uint32_t(1)); }); });
return ({ const Value t80654 = l_42499; ({ const Value t80655[] = {Value(function(w5357, "", 2, {}, 2))}; invoke(t80654, NM(68), SITE(50614), t80655, uint32_t(1)); }); });
}
// endWeek 162676
Value f5510(Value s2_43069) { Globals& G = *now_; 
if ((!truthy(get(s2_43069, NM(2106), SITE(52895))) && (Jmod(num(get(s2_43069, NM(1983), SITE(52896))), 2.0) == 0.0))) {
for (Walk t82955(({ const Value t82956 = global(NM(51), SITE(52897)); ({ const Value t82957[] = {G.CLASSES_5125}; invoke(t82956, NM(474), SITE(52898), t82957, uint32_t(1)); }); })); t82955.next();) { Value c2_43070 = t82955.now();
{
Value w_43071 = f5358(s2_43069, c2_43070);
if (truthy(({ const Value t82961 = ({ const bool t82959 = equal(c2_43070, ({ const Value t82958[] = {s2_43069}; call(G.classFor_5254, undefined, t82958, uint32_t(1)); })); !t82959 ? Value(t82959) : lengthOf(get(s2_43069, NM(1434), SITE(52899)), SITE(52900)); }); !truthy(t82961) ? t82961 : ({ const Value t82960[] = {s2_43069, Value(0.4)}; call(G.hit_5085, undefined, t82960, uint32_t(2)); }); }))) {
(void)({ const Value t82962[] = {s2_43069, glue({TX(3649), ({ const Value t82963[] = {s2_43069, w_43071}; call(G.nameOf_5198, undefined, t82963, uint32_t(2)); }), TX(3650), get(element(G.CLASSES_5125, c2_43070), NM(65), SITE(52901)), TX(2888)})}; call(G.note_5155, undefined, t82962, uint32_t(2)); });
}
}
}
}
(void)({ Value t82967 = get(s2_43069, NM(2008), SITE(52904)); ({ const Value t82966 = ({ const Value t82964[] = {Value((num(({ const Value t82965 = get(get(s2_43069, NM(2008), SITE(52902)), NM(1584), SITE(52903)); truthy(t82965) ? t82965 : Value(0.0); })) * 0.88))}; call(G.r2_5075, undefined, t82964, uint32_t(1)); }); set(t82967, NM(1584), t82966, SITE(52905)); t82966; }); });
(void)({ const Value t82968 = null; set(s2_43069, NM(2107), t82968, SITE(52906)); t82968; });
if (truthy(get(s2_43069, NM(2040), SITE(52907)))) {
{
double v_43072 = ({ Value t82970 = get(get(s2_43069, NM(2040), SITE(52908)), NM(12), SITE(52909)); Jmin(num(t82970), num(({ const Value t82969[] = {get(s2_43069, NM(2040), SITE(52910))}; call(G.weekly_5280, undefined, t82969, uint32_t(1)); }))); });
(void)({ const Value t82971 = get(s2_43069, NM(2040), SITE(52911)); const Value t82973 = get(t82971, NM(12), SITE(52912)); const double t82974 = (num(t82973) - v_43072); set(t82971, NM(12), Value(t82974), SITE(52913)); t82974; });
(void)f5339(s2_43069, Value((-v_43072)), TX(3109));
if (less(get(get(s2_43069, NM(2040), SITE(52914)), NM(12), SITE(52915)), Value(0.0), 2)) {
{
(void)({ const Value t82975 = null; set(s2_43069, NM(2040), t82975, SITE(52916)); t82975; });
(void)({ const Value t82976[] = {s2_43069, TX(3651), TX(2873)}; call(G.note_5155, undefined, t82976, uint32_t(3)); });
}
}
}
}
{
Value n3_43073 = lengthOf(({ const Value t82977 = get(s2_43069, NM(1434), SITE(52917)); ({ const Value t82978[] = {Value(function(w5511, "", 1, {}, 2))}; invoke(t82977, NM(53), SITE(52918), t82978, uint32_t(1)); }); }), SITE(52919));
if (less(n3_43073, Value(1.0), 1)) {
(void)f5339(s2_43069, Value(((-20.0) * (num(n3_43073) - 1.0))), TX(3652));
}
}
(void)({ const Value t82979[] = {s2_43069, Value((less(get(s2_43069, NM(65), SITE(52920)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known3_5159, undefined, t82979, uint32_t(2)); });
for (Keys t82980(get(s2_43069, NM(2031), SITE(52921))); t82980.next();) { Value id_43075 = t82980.now();
{
Value m3_43076 = element(get(s2_43069, NM(2031), SITE(52922)), id_43075); Value r_43077 = element(G.RIVALS_5142, id_43075);
(void)({ const double t82983 = ({ Value t82982 = get(r_43077, NM(2099), SITE(52923)); Jmin(num(t82982), num(({ Value t82981 = get(m3_43076, NM(2099), SITE(52924)); add(t82981, Value((num(get(r_43077, NM(2099), SITE(52925))) * 0.08))); }))); }); set(m3_43076, NM(2099), Value(t82983), SITE(52926)); t82983; });
double p_43078 = (equal(id_43075, TX(2543)) ? 0.1 : ((equal(id_43075, TX(3653)) || equal(id_43075, TX(3254))) ? 0.05 : 0.018));
if (truthy(({ const Value t82990 = ({ const bool t82987 = ({ Value t82985 = get(m3_43076, NM(585), SITE(52927)); less(t82985, ({ const Value t82984[] = {s2_43069}; call(G.stamp2_5192, undefined, t82984, uint32_t(1)); }), 2); }); !t82987 ? Value(t82987) : ({ const Value t82986[] = {s2_43069, Value(p_43078)}; call(G.hit_5085, undefined, t82986, uint32_t(2)); }); }); !truthy(t82990) ? t82990 : Value(!truthy(({ const Value t82988 = G.TALE_5345; ({ const Value t82989[] = {s2_43069, id_43075}; invoke(t82988, NM(2070), SITE(52928), t82989, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t82993 = ({ Value t82992 = add(({ const Value t82991[] = {s2_43069}; call(G.stamp2_5192, undefined, t82991, uint32_t(1)); }), Value(1.0)); add(t82992, Value(std::floor((f5327(s2_43069) * 3.0)))); }); set(m3_43076, NM(585), t82993, SITE(52929)); t82993; });
if (truthy(({ const bool t82996 = less(({ Value t82994 = get(m3_43076, NM(4), SITE(52930)); add(t82994, get(m3_43076, NM(210), SITE(52931))); }), Value(0.0), 1); !t82996 ? Value(t82996) : ({ const Value t82995[] = {s2_43069, Value(0.5)}; call(G.hit_5085, undefined, t82995, uint32_t(2)); }); }))) {
(void)({ const Value t82997[] = {s2_43069, ({ const Value t82998[] = {s2_43069, TX(3654), listed({glue({get(r_43077, NM(153), SITE(52932)), TX(3166), ({ const Value t82999[] = {get(r_43077, NM(148), SITE(52933))}; call(G.carName_5095, undefined, t82999, uint32_t(1)); }), TX(3655)}), glue({TX(3656), get(r_43077, NM(153), SITE(52934)), TX(3657)}), glue({get(r_43077, NM(153), SITE(52935)), TX(3658), ({ const Value t83000[] = {get(r_43077, NM(148), SITE(52936))}; call(G.carName_5095, undefined, t83000, uint32_t(1)); }), TX(3659)})})}; call(G.say3_5087, undefined, t82998, uint32_t(3)); })}; call(G.note_5155, undefined, t82997, uint32_t(2)); });
}
}
}
}
}
for (Walk t83001(({ Arr* t83002 = array(1); spread(t83002, get(s2_43069, NM(1434), SITE(52937))); Value{t83002}; })); t83001.next();) { Value c2_43079 = t83001.now();
if (truthy(({ const Value t83005 = get(c2_43079, NM(2039), SITE(52938)); !truthy(t83005) ? t83005 : Value(({ Value t83004 = get(c2_43079, NM(2039), SITE(52939)); less(t83004, ({ const Value t83003[] = {s2_43069}; call(G.stamp2_5192, undefined, t83003, uint32_t(1)); }), 2); })); }))) {
{
Value v_43080 = ({ const Value t83006[] = {c2_43079, ({ Arr* t83007 = array(2); t83007->push(s2_43069); spread(t83007, ({ const Value t83008[] = {c2_43079}; call(G.advert_5217, undefined, t83008, uint32_t(1)); })); const Value t83007r = call(G.between5_5084, undefined, t83007->a, uint32_t(t83007->n)); keep(t83007); t83007r; })}; call(G.ofWorth_5218, undefined, t83006, uint32_t(2)); });
(void)f5339(s2_43069, v_43080, TX(3332));
(void)({ const Value t83011 = ({ const Value t83009 = get(s2_43069, NM(1434), SITE(52940)); ({ const Value t83010[] = {Value(function(w5512, "", 1, {c2_43079}, 2))}; invoke(t83009, NM(53), SITE(52941), t83010, uint32_t(1)); }); }); set(s2_43069, NM(1434), t83011, SITE(52942)); t83011; });
(void)({ const Value t83012[] = {s2_43069, ({ const Value t83013[] = {s2_43069, TX(3660), listed({glue({TX(3025), ({ const Value t83014[] = {get(c2_43079, NM(148), SITE(52943))}; call(G.the_5099, undefined, t83014, uint32_t(1)); }), TX(3207), ({ const Value t83015[] = {v_43080}; call(G.money_5078, undefined, t83015, uint32_t(1)); }), TX(3661)}), glue({({ const Value t83016[] = {get(c2_43079, NM(148), SITE(52944))}; call(G.The_5100, undefined, t83016, uint32_t(1)); }), TX(3662), ({ const Value t83017[] = {v_43080}; call(G.money_5078, undefined, t83017, uint32_t(1)); }), TX(3663)}), glue({({ const Value t83018[] = {v_43080}; call(G.money_5078, undefined, t83018, uint32_t(1)); }), TX(3207), ({ const Value t83019[] = {get(c2_43079, NM(148), SITE(52945))}; call(G.the_5099, undefined, t83019, uint32_t(1)); }), TX(3664)})})}; call(G.say3_5087, undefined, t83013, uint32_t(3)); })}; call(G.note_5155, undefined, t83012, uint32_t(2)); });
}
}
}
(void)f5418(s2_43069, TX(2979), undefined);
(void)({ const Value t83020 = G.W8_5344; ({ const Value t83021[] = {s2_43069}; invoke(t83020, NM(1680), SITE(52946), t83021, uint32_t(1)); }); });
(void)({ const Value t83022 = G.TALE_5345; ({ const Value t83023[] = {s2_43069}; invoke(t83022, NM(1680), SITE(52947), t83023, uint32_t(1)); }); });
(void)({ const Value t83024 = null; set(s2_43069, NM(598), t83024, SITE(52948)); t83024; });
if (({ Value t83025 = get(s2_43069, NM(1983), SITE(52949)); less(t83025, Value(G.WEEKS_5072), 3); })) {
{
(void)f5513(s2_43069);
return undefined;
}
}
({ const Value t83026 = s2_43069; const Value t83028 = get(t83026, NM(1983), SITE(52950)); const double t83029 = (num(t83028) + 1.0); set(t83026, NM(1983), Value(t83029), SITE(52951)); t83029; });
(void)f5398(s2_43069);
return undefined;
}
// function 162909
Value w5545(const Call& c) { (void)c;     Value x_43161 = c[0]; 
return Value(!truthy(({ const Value t83447 = regex(TX(3742), ""); ({ const Value t83448[] = {x_43161}; invoke(t83447, NM(88), SITE(53334), t83448, uint32_t(1)); }); })));
}
// wall5 166147
Value f5805(Value f3_44101, Value p_44063, Value X_44058, Value a0_44076, Value B13_44062) { 
return ({ const Value t85557 = p_44063; ({ const Value t85558[] = {({ const Value t85559[] = {a0_44076}; call(X_44058, undefined, t85559, uint32_t(1)); }), B13_44062, f3_44101}; invoke(t85557, NM(54), SITE(54642), t85558, uint32_t(3)); }); });
}
// function 167103
Value w5893(const Call& c) { (void)c;     Value p3_44329 = c[0]; 
(void)({ const Value t86505 = p3_44329; ({ const Value t86506[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t86505, NM(346), SITE(55111), t86506, uint32_t(3)); }); });
for (Walk t86507(listed({Value(0.03), Value(0.37)})); t86507.next();) { Value a2_44330 = t86507.now();
(void)({ const Value t86508 = p3_44329; ({ const Value t86509[] = {listed({listed({a2_44330, Value(0.0)}), listed({a2_44330, Value(2.28)})}), TX(4388), Value(0.03)}; invoke(t86508, NM(290), SITE(55112), t86509, uint32_t(3)); }); });
}
{ double n3_44331 = 0.0;
for (; (n3_44331 < 8.0); (n3_44331 = (n3_44331 + 1.0))) {
(void)({ const Value t86511 = p3_44329; ({ const Value t86512[] = {Value(0.04), Value((0.2 + (n3_44331 * 0.27))), Value(0.32), Value(0.025), TX(1800)}; invoke(t86511, NM(165), SITE(55113), t86512, uint32_t(5)); }); });
} }
(void)({ const Value t86513 = p3_44329; ({ const Value t86514[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4344), Value(0.0)}; invoke(t86513, NM(165), SITE(55114), t86514, uint32_t(6)); }); });
(void)({ const Value t86515 = p3_44329; ({ const Value t86516[] = {TX(4389), Value(0.2), Value(1.045), Value(0.055), TX(4326)}; invoke(t86515, NM(160), SITE(55115), t86516, uint32_t(5)); }); });
return undefined;
}
// function 167119
Value w5897(const Call& c) { (void)c;     Value p2_44335 = c[0]; 
(void)({ const Value t86530 = p2_44335; ({ const Value t86531[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4369), Value(1.0), Value(0.004)}; invoke(t86530, NM(165), SITE(55122), t86531, uint32_t(7)); }); });
(void)({ const Value t86532 = p2_44335; ({ const Value t86533[] = {TX(4393), Value(0.15), Value(0.125), Value(0.05), TX(3909)}; invoke(t86532, NM(160), SITE(55123), t86533, uint32_t(5)); }); });
(void)({ const Value t86534 = p2_44335; ({ const Value t86535[] = {TX(4394), Value(0.15), Value(0.07), Value(0.04), TX(3909)}; invoke(t86534, NM(160), SITE(55124), t86535, uint32_t(5)); }); });
(void)({ const Value t86536 = p2_44335; ({ const Value t86537[] = {TX(4395), Value(0.15), Value(0.02), Value(0.046), TX(3993)}; invoke(t86536, NM(160), SITE(55125), t86537, uint32_t(5)); }); });
return undefined;
}
// function 168168
Value w5952(const Call& c) { (void)c;   const Value X_44490 = c.fn->held_()[0];  Value p_44497 = c[0]; 
return ({ const Value t87021 = p_44497; ({ const Value t87022[] = {X_44490, Value(0.19), Value(function(w5953, "", 1, {}, 2))}; invoke(t87021, NM(463), SITE(55358), t87022, uint32_t(3)); }); });
}
// function 168961
Value w6142(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_45162 = c.fn->held_()[0]; const double F7_45165 = num(c.fn->held_()[1]); const bool lift6_45163 = truthy(c.fn->held_()[2]); const Value t_45172 = c.fn->held_()[3]; const double run9_45178 = num(c.fn->held_()[4]); const double y02_45169 = num(c.fn->held_()[5]); const double mouth2_45170 = num(c.fn->held_()[6]);  Value p_45180 = c[0]; 
(void)({ const Value t88211 = p_45180; ({ const Value t88212[] = {ex_45162, Value(F7_45165), Value(function(w6143, "", 1, {Value(lift6_45163), t_45172}, 2))}; invoke(t88211, NM(463), SITE(56179), t88212, uint32_t(3)); }); });
if ((run9_45178 > 0.03)) {
{
double w_45183 = (0.008 + (0.016 * run9_45178));
(void)({ const Value t88213 = p_45180; ({ const Value t88214[] = {listed({listed({ex_45162, Value(y02_45169)}), listed({add(ex_45162, Value((0.006 * std::sin((num(t_45172) * 23.0))))), ({ const Value t88215[] = {Value(y02_45169), Value(mouth2_45170), ({ const Value t88216[] = {t_45172, Value(0.6), Value(0.8)}; call(G.S21_5620, undefined, t88216, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88215, uint32_t(3)); })})}), TX(4019), Value(w_45183)}; invoke(t88213, NM(210), SITE(56180), t88214, uint32_t(3)); }); });
(void)({ const Value t88217 = p_45180; ({ const Value t88218[] = {listed({listed({Value((num(ex_45162) - (w_45183 * 0.25))), Value((y02_45169 - 0.05))}), listed({Value((num(ex_45162) - (w_45183 * 0.25))), ({ const Value t88219[] = {Value(y02_45169), Value(mouth2_45170), Value((num(({ const Value t88220[] = {t_45172, Value(0.6), Value(0.8)}; call(G.S21_5620, undefined, t88220, uint32_t(3)); })) * 0.8))}; call(G.mix27_5616, undefined, t88219, uint32_t(3)); })})}), TX(4588), Value(0.004)}; invoke(t88217, NM(210), SITE(56181), t88218, uint32_t(3)); }); });
}
}
return undefined;
}
// function 169015
Value w6157(const Call& c) { Globals& G = *now_; (void)c;   const double arm3_45216 = num(c.fn->held_()[0]); const double L3_45217 = num(c.fn->held_()[1]); const double pump_45211 = num(c.fn->held_()[2]); const Value i_45220 = c.fn->held_()[3]; const Value y_45209 = c.fn->held_()[4]; const Value s2_45221 = c.fn->held_()[5]; const Value G17_45208 = c.fn->held_()[6];  Value p2_45222 = c[0]; 
Value e_45223 = ({ const Value t88284[] = {p2_45222, made(SHAPE(1019), {Value(arm3_45216), Value(L3_45217), Value(pump_45211)})}; call(G.hoist_1809, undefined, t88284, uint32_t(2)); });
if (!equal(i_45220, ({ 0.0; undefined; }))) {
{
(void)({ const Value t88285[] = {p2_45222, e_45223, listed({element(e_45223, 0.0), add(add(y_45209, ({ const Value t88286 = get(s2_45221, NM(227), SITE(56211)); !t88286.none() ? t88286 : get(G17_45208, NM(227), SITE(56212)); })), Value(0.12))})}; call(G.chain_1810, undefined, t88285, uint32_t(3)); });
const Value t88288 = listOf(({ const Value t88287[] = {i_45220}; call(G.engineSize_1803, undefined, t88287, uint32_t(1)); })); Value W9_45224 = element(t88288, 0.0);
(void)({ const Value t88289[] = {p2_45222, listed({element(e_45223, 0.0), add(add(y_45209, ({ const Value t88290 = get(s2_45221, NM(227), SITE(56213)); !t88290.none() ? t88290 : get(G17_45208, NM(227), SITE(56214)); })), Value(0.12))}), listed({Value(({ Value t88291 = element(e_45223, 0.0); (num(t88291) - (num(W9_45224) * 0.28)); })), Value((num(add(y_45209, ({ const Value t88292 = get(s2_45221, NM(227), SITE(56215)); !t88292.none() ? t88292 : get(G17_45208, NM(227), SITE(56216)); }))) - 0.02))})}; call(G.chain_1810, undefined, t88289, uint32_t(3)); });
(void)({ const Value t88293[] = {p2_45222, listed({element(e_45223, 0.0), add(add(y_45209, ({ const Value t88294 = get(s2_45221, NM(227), SITE(56217)); !t88294.none() ? t88294 : get(G17_45208, NM(227), SITE(56218)); })), Value(0.12))}), listed({({ Value t88295 = element(e_45223, 0.0); add(t88295, Value((num(W9_45224) * 0.28))); }), Value((num(add(y_45209, ({ const Value t88296 = get(s2_45221, NM(227), SITE(56219)); !t88296.none() ? t88296 : get(G17_45208, NM(227), SITE(56220)); }))) - 0.02))})}; call(G.chain_1810, undefined, t88293, uint32_t(3)); });
}
}
return undefined;
}
// at 169178
Value w6195(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_45352 = c.fn->held_()[0]; const Value c2_45350 = c.fn->held_()[1]; const double mx_45354 = num(c.fn->held_()[2]); const Value wy_45353 = c.fn->held_()[3];  Value t_45355 = c[0]; 
Value arc2_45356 = ({ const Value t88504 = ({ const Value t88502[] = {t_45355, Value(0.5), Value(1.5)}; call(G.on8_5621, undefined, t88502, uint32_t(3)); }); truthy(t88504) ? t88504 : ({ const Value t88503[] = {t_45355, Value(1.8), Value(3.0)}; call(G.on8_5621, undefined, t88503, uint32_t(3)); }); }); double f3_45357 = (truthy(arc2_45356) ? (0.55 + (0.45 * std::fabs(({ double t88505 = std::sin((num(t_45355) * 91.0)); (t88505 * std::sin(((num(t_45355) * 57.0) + 1.0))); })))) : 0.0); Value wux_45358 = add(wx_45352, Value((0.2 * num(({ const Value t88506[] = {Value(((num(t_45355) - 0.5) / 2.5))}; call(G.clamp42_5617, undefined, t88506, uint32_t(1)); }))))); Value m3_45359 = ({ Value t88507 = get(c2_45350, NM(700), SITE(56341)); Value t88508 = listed({listed({Value(0.0), Value(mx_45354), TX(2231), made(SHAPE(1025), {TX(4600), Value(1.0)})}), listed({Value(3.15), Value(mx_45354), TX(2231), made(SHAPE(1025), {TX(4606), Value(1.0)})})}); f5680(t_45355, t88507, t88508, made(SHAPE(231), {Value(1.0)})); }); Value gr_45360 = ({ const Value t88509[] = {t_45355, Value(3.4), Value(4.3)}; call(G.on8_5621, undefined, t88509, uint32_t(3)); }); Value gx_45361 = ({ Value t88511 = add(wx_45352, Value(0.02)); add(t88511, Value((0.17 * num(({ const Value t88510[] = {t_45355, Value(3.4), Value(4.3)}; call(G.S21_5620, undefined, t88510, uint32_t(3)); }))))); }); double lift6_45362 = ({ double t88514 = (0.1 * (1.0 - num(({ const Value t88512[] = {t_45355, Value(3.15), Value(3.4)}; call(G.S21_5620, undefined, t88512, uint32_t(3)); })))); (t88514 + (0.12 * num(({ const Value t88513[] = {t_45355, Value(4.3), Value(4.5)}; call(G.S21_5620, undefined, t88513, uint32_t(3)); })))); });
if (less(t_45355, Value(3.15), 0)) {
(void)({ double t88516 = (num(wux_45358) - 0.16); f5681(m3_45359, Value(t88516), ({ Value t88515 = add(wy_45353, Value(0.05)); add(t88515, Value((0.008 * std::sin((num(t_45355) * 21.0))))); }), undefined); });
} else {
(void)({ double t88517 = (num(gx_45361) - 0.19); Value t88518 = add(add(wy_45353, Value(0.1)), Value(lift6_45362)); f5681(m3_45359, Value(t88517), t88518, made(SHAPE(987), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1029), {Value(object()), listed({m3_45359}), listed({Value(function(w6196, "", 1, {wx_45352, wy_45353, t_45355, wux_45358, arc2_45356, gx_45361}, 2))}), made(SHAPE(1028), {wux_45358, wy_45353, Value(f3_45357)}), gr_45360, Value(function(w6197, "fx", 3, {arc2_45356, wux_45358, wy_45353, t_45355, gr_45360, gx_45361}, 2))});
}
// at15 171545
Value f6246(Value l_45602, Value y_45603) { Globals& G = *now_; 
Value s2_45604 = ({ const Value t88949 = ({ Arr* t88948 = array(1); spread(t88948, l_45602); Value{t88948}; }); ({ const Value t88950[] = {Value(function(w6247, "", 2, {}, 2))}; invoke(t88949, NM(68), SITE(56645), t88950, uint32_t(1)); }); });
{ double n3_45607 = 1.0;
for (; ({ double t88952 = n3_45607; less(Value(t88952), lengthOf(s2_45604, SITE(56646)), 0); }); (n3_45607 = (n3_45607 + 1.0))) {
if (less(element(element(s2_45604, n3_45607), 1.0), y_45603, 3)) {
return ({ const Value t88953[] = {element(element(s2_45604, (n3_45607 - 1.0)), 0.0), element(element(s2_45604, n3_45607), 0.0), Value(({ double t88956 = (num(y_45603) - num(element(element(s2_45604, (n3_45607 - 1.0)), 1.0))); (t88956 / ({ const double t88955 = ({ Value t88954 = element(element(s2_45604, n3_45607), 1.0); (num(t88954) - num(element(element(s2_45604, (n3_45607 - 1.0)), 1.0))); }); truthy(t88955) ? t88955 : 1.0; })); }))}; call(G.mix30_5703, undefined, t88953, uint32_t(3)); });
}
} }
return element(({ const Value t88957 = s2_45604; ({ const Value t88958[] = {Value((-1.0))}; invoke(t88957, NM(54), SITE(56647), t88958, uint32_t(1)); }); }), 0.0);
}
// function 808
Value w6585(const Call& c) { (void)c;   const Value had_46772 = c.fn->held_()[0];  Value c2_46773 = c[0]; 
return Value(!truthy(({ const Value t92792 = had_46772; ({ const Value t92793[] = {element(c2_46773, 0.0)}; invoke(t92792, NM(311), SITE(60466), t92793, uint32_t(1)); }); })));
}
// function 1036
Value w6624(const Call& c) { Globals& G = *now_; (void)c;   const Value x_46898 = c.fn->held_()[0]; const Value G17_46881 = c.fn->held_()[1]; const double cw_46938 = num(c.fn->held_()[2]); const Value h4_46879 = c.fn->held_()[3]; const double fz_46941 = num(c.fn->held_()[4]); const Value grey2_46885 = c.fn->held_()[5];  Value q2_46943 = c[0]; Value i_46944 = c[1]; 
return ({ const Value t93151[] = {x_46898, q2_46943, ({ Value t93152 = get(G17_46881, NM(7), SITE(60821)); add(t93152, Value((num(i_46944) * cw_46938))); }), Value((num(h4_46879) - (truthy(get(G17_46881, NM(2545), SITE(60822))) ? (48.0 - (num(i_46944) * 30.0)) : 19.0))), Value(fz_46941), grey2_46885}; call(G.figure_97, undefined, t93151, uint32_t(6)); });
}
// function 1237
Value w6650(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_47085 = num(c.fn->held_()[0]); const Value x_47082 = c.fn->held_()[1]; const double cnt_47089 = num(c.fn->held_()[2]); const double W9_47088 = num(c.fn->held_()[3]); const double dx_47090 = num(c.fn->held_()[4]); const Value t_47081 = c.fn->held_()[5]; const Value w_47083 = c.fn->held_()[6];  const Value t93471 = listOf(c[0]); Value k_47095 = element(t93471, 0.0); Value top3_47096 = element(t93471, 2.0); Value col_47097 = element(t93471, 3.0); Value low9_47098 = element(t93471, 4.0); Value mul_47099 = element(t93471, 5.0); Value unit3_47100 = element(t93471, 6.0); Value t93472 = element(t93471, 7.0); if (t93472.undef()) t93472 = Value(0.0); Value plus2_47101 = t93472; Value dec_47102 = element(t93471, 8.0); Value q2_47103 = c[1]; 
double y02_47104 = ((num(add(q2_47103, Value(1.0))) * lh_47085) - 4.0); double H6_47105 = (lh_47085 - 9.0); Value B13_47106 = element(get(self, NM(2554), SITE(61113)), k_47095);
(void)({ const Value t93473 = col_47097; set(x_47082, NM(185), t93473, SITE(61114)); t93473; });
(void)({ const double t93474 = 1.5; set(x_47082, NM(189), Value(t93474), SITE(61115)); t93474; });
(void)({ const Value t93475 = TX(109); set(x_47082, NM(183), t93475, SITE(61116)); t93475; });
(void)({ const Value t93476 = x_47082; invoke(t93476, NM(186), SITE(61117), nullptr, uint32_t(0)); });
{ double j_47109 = 0.0;
for (; (j_47109 < cnt_47089); (j_47109 = (j_47109 + 1.0))) {
{
Value v2_47110 = element(B13_47106, ({ double t93479 = ({ double t93478 = (num(get(self, NM(148), SITE(61118))) - cnt_47089); (t93478 + j_47109); }); Jmod(t93479, num(get(self, NM(153), SITE(61119)))); })); double px3_47111 = (W9_47088 - (((cnt_47089 - 1.0) - j_47109) * dx_47090)); double py2_47112 = (y02_47104 - (num(({ const Value t93480[] = {Value(({ double t93481 = (num(v2_47110) - num(low9_47098)); (t93481 / (num(top3_47096) - num(low9_47098))); }))}; call(G.clamp_34, undefined, t93480, uint32_t(1)); })) * H6_47105));
if (truthy(j_47109)) { (void)({ const Value t93482 = x_47082; ({ const Value t93483[] = {Value(px3_47111), Value(py2_47112)}; invoke(t93482, NM(192), SITE(61120), t93483, uint32_t(2)); }); });
 } else { (void)({ const Value t93484 = x_47082; ({ const Value t93485[] = {Value(px3_47111), Value(py2_47112)}; invoke(t93484, NM(193), SITE(61121), t93485, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t93486 = x_47082; invoke(t93486, NM(190), SITE(61122), nullptr, uint32_t(0)); });
Value v_47107 = ({ const Value t93487 = element(t_47081, k_47095); !t93487.none() ? t93487 : Value(0.0); });
(void)({ const Value t93488 = col_47097; set(x_47082, NM(27), t93488, SITE(61123)); t93488; });
(void)({ const Value t93489 = x_47082; invoke(t93489, NM(186), SITE(61124), nullptr, uint32_t(0)); });
(void)({ const Value t93490 = x_47082; ({ const Value t93491[] = {Value(W9_47088), Value((y02_47104 - (num(({ const Value t93492[] = {Value(({ double t93493 = (num(v_47107) - num(low9_47098)); (t93493 / (num(top3_47096) - num(low9_47098))); }))}; call(G.clamp_34, undefined, t93492, uint32_t(1)); })) * H6_47105))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t93490, NM(202), SITE(61125), t93491, uint32_t(5)); }); });
(void)({ const Value t93494 = x_47082; invoke(t93494, NM(188), SITE(61126), nullptr, uint32_t(0)); });
Value D10_47108 = ({ const Value t93495 = dec_47102; !t93495.none() ? t93495 : Value((equal(k_47095, TX(308)) ? 2.0 : 0.0)); });
(void)({ Value t93500 = ({ const Value t93496[] = {({ const Value t93497 = get(self, NM(918), SITE(61127)); ({ const Value t93498[] = {k_47095, add(Value((num(v_47107) * num(mul_47099))), plus2_47101), Value(((num(top3_47096) - num(low9_47098)) * num(mul_47099))), D10_47108}; invoke(t93497, NM(54), SITE(61128), t93498, uint32_t(4)); }); }), D10_47108}; call(G.fix_32, undefined, t93496, uint32_t(2)); }); double t93501 = (num(w_47083) - 2.0); double t93502 = ((num(q2_47103) * lh_47085) + Jmin((lh_47085 - 4.0), 32.0)); Value t93503 = ({ const Value t93499[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t93499, uint32_t(2)); }); f4(x_47082, t93500, Value(t93501), Value(t93502), t93503, get(G.C_30, NM(39), SITE(61129)), undefined); });
if ((lh_47085 > 52.0)) {
(void)({ const Value t93504[] = {x_47082, unit3_47100, Value((num(w_47083) - 2.0)), Value(((num(q2_47103) * lh_47085) + 45.0)), Value(11.0), get(G.C_30, NM(285), SITE(61130)), TX(9)}; call(G.label_55, undefined, t93504, uint32_t(7)); });
}
return undefined;
}
// constructor 1398
Value w6674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47200 = c[0]; 
(void)({ const Value t93723 = ({ const Value t93722[] = {el2_47200}; construct(G.Surface_48, t93722, uint32_t(1)); }); set(self, NM(78), t93723, SITE(61312)); t93723; });
return self;
}
// max 2107
Value w6735(const Call& c) { (void)c;      
return Value(8000.0);
}
// live 2314
Value w6751(const Call& c) { (void)c; Value self = c.self;  const Value water5_47233 = c.fn->held_()[0]; const Value fuel2_47234 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value clamp54_47230 = c.fn->held_()[3]; const Value SANS3_47242 = c.fn->held_()[4]; const Value SOFT9_47246 = c.fn->held_()[5]; const Value TOP13_47250 = c.fn->held_()[6]; const Value bodyOf3_47240 = c.fn->held_()[7]; const Value U2_47239 = c.fn->held_()[8];  Value p_47717 = c[0]; Value S37_47718 = c[1]; Value D10_47719 = c[2]; Value v_47720 = c[3]; 
Value t_47721 = get(v_47720, NM(160), SITE(62075)); Value N8_47722 = TX(5579); Value hub2_47723 = TX(5580);
(void)({ const Value t95006 = listed({({ const Value t95004[] = {t_47721}; call(water5_47233, undefined, t95004, uint32_t(1)); }), ({ const Value t95005[] = {t_47721, D10_47719}; call(fuel2_47234, undefined, t95005, uint32_t(2)); })}); ({ const Value t95007[] = {Value(function(w6752, "", 2, {p_47717, clk2_47228, clamp54_47230, N8_47722, hub2_47723, self}, 2))}; invoke(t95006, NM(21), SITE(62076), t95007, uint32_t(1)); }); });
(void)({ const Value t95013 = listed({listed({TX(5581), ({ const Value t95008 = get(v_47720, NM(81), SITE(62077)); !truthy(t95008) ? t95008 : Value(!truthy(get(t_47721, NM(2393), SITE(62078)))); })}), listed({TX(5581), ({ const Value t95011 = ({ const Value t95009 = get(v_47720, NM(81), SITE(62079)); !truthy(t95009) ? t95009 : get(t_47721, NM(2393), SITE(62080)); }); !truthy(t95011) ? t95011 : Value(less(({ const Value t95010 = get(t_47721, NM(2543), SITE(62081)); truthy(t95010) ? t95010 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5306), ({ const Value t95012 = get(v_47720, NM(81), SITE(62082)); !truthy(t95012) ? t95012 : Value(!!truthy(get(t_47721, NM(2544), SITE(62083)))); })}), listed({TX(5581), Value(!!truthy(get(t_47721, NM(685), SITE(62084))))})}); ({ const Value t95014[] = {Value(function(w6753, "", 2, {p_47717}, 2))}; invoke(t95013, NM(21), SITE(62085), t95014, uint32_t(1)); }); });
(void)f6681(p_47717, get(v_47720, NM(1048), SITE(62086)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT9_47246);
(void)({ const Value t95015 = p_47717; ({ const Value t95016[] = {get(v_47720, NM(38), SITE(62087)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t95017 = v_47720; ({ const Value t95018[] = {TX(5570), TX(5582)}; invoke(t95017, NM(274), SITE(62088), t95018, uint32_t(2)); }); }), ({ Obj* t95019 = object(2); copyInto(t95019, SANS3_47242); t95019->put(NM(2435), Value(14.0)); Value{t95019}; })}; invoke(t95015, NM(2584), SITE(62089), t95016, uint32_t(6)); }); });
for (Walk t95020(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t95022 = p_47717; ({ const Value t95023[] = {S37_47718, get(v_47720, NM(0), SITE(62090))}; invoke(t95022, NM(1428), SITE(62091), t95023, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t95024[] = {Value(((-126.0) + (252.0 * num(f6686(v_47720, f6682(D10_47719, TOP13_47250, bodyOf3_47240), clamp54_47230, U2_47239)))))}; call(clk2_47228, undefined, t95024, uint32_t(1)); })})})); t95020.next();) { const Value t95021 = listOf(t95020.now()); Value X_47731 = element(t95021, 0.0); Value y_47732 = element(t95021, 1.0); Value L3_47733 = element(t95021, 2.0); Value w_47734 = element(t95021, 3.0);
{
(void)({ const Value t95025 = p_47717; ({ const Value t95026[] = {X_47731, y_47732, w_47734, TX(5286), L3_47733, Value(4.0), N8_47722, Value(6.0)}; invoke(t95025, NM(685), SITE(62092), t95026, uint32_t(8)); }); });
(void)({ const Value t95027 = p_47717; ({ const Value t95028[] = {X_47731, y_47732, Value(11.0), hub2_47723}; invoke(t95027, NM(267), SITE(62093), t95028, uint32_t(4)); }); });
(void)({ const Value t95029 = p_47717; ({ const Value t95030[] = {X_47731, y_47732, Value(11.0), Value(0.9), TX(4610)}; invoke(t95029, NM(48), SITE(62094), t95030, uint32_t(5)); }); });
}
}
return undefined;
}
// Y 4332
double f6890(double i_48674, double T5_48662, Value q2_48669, double ih_48661, Value jit_48652, Value py2_48639, Box* h4_48640) { 
return ({ double t97174 = (T5_48662 + (num(element(q2_48669, ((i_48674 * 2.0) + 1.0))) * ih_48661)); (t97174 + (truthy(jit_48652) ? ({ double t97173 = (std::cos(num(add(Value((i_48674 * 5.1)), py2_48639))) * num(jit_48652)); (t97173 * num(h4_48640->v)); }) : 0.0)); });
}
// ring 4793
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_49023 = c[0]; Value py2_49024 = c[1]; Value r_49025 = c[2]; Value w_49026 = c[3]; Value c2_49027 = c[4]; Value t97764 = c[5]; if (t97764.undef()) t97764 = Value(0.0); Value a2_49028 = t97764; Value t97765 = c[6]; if (t97765.undef()) t97765 = Value(G.TAU2_127); Value b_49029 = t97765; 
if ((equal(Value(kindOf(c2_49027)), TX(130)) && (less(get(({ const Value t97766[] = {c2_49027}; call(G.hue_141, undefined, t97766, uint32_t(1)); }), NM(78), SITE(63752)), Value(0.4), 1) || (((num(b_49029) - num(a2_49028)) < 6.2) && less(get(({ const Value t97767[] = {c2_49027}; call(G.hue_141, undefined, t97767, uint32_t(1)); }), NM(210), SITE(63753)), Value(0.4), 1))))) {
(void)({ const Value t97768[] = {px3_49023, py2_49024, r_49025, w_49026, c2_49027, a2_49028, b_49029}; call(superGet(HOMECLASS, NM(48), false, self), self, t97768, uint32_t(7)); });
}
return undefined;
}
// function 4927
Value w6971(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49111 = c.fn->held_()[0];  Value f3_49116 = c[0]; Value i_49117 = c[1]; 
double x_49118 = (82.0 + (double(i32(num(i_49117)) & i32(1.0)) * 40.0)); double y_49119 = ((-31.0) + (double(i32(num(i_49117)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t97968 = p_49111; ({ const Value t97969[] = {Value(x_49118), Value(y_49119), ({ const Value t97970[] = {Value(((-58.0) + (116.0 * num(({ const Value t97971[] = {f3_49116}; call(G.clamp2_128, undefined, t97971, uint32_t(1)); })))))}; call(G.clk_129, undefined, t97970, uint32_t(1)); }), TX(5315), Value(16.0), Value(2.6), TX(5912), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t97968, NM(685), SITE(63886), t97969, uint32_t(9)); }); });
(void)({ const Value t97972 = p_49111; ({ const Value t97973[] = {Value(x_49118), Value(y_49119), Value(3.4), TX(5917)}; invoke(t97972, NM(267), SITE(63887), t97973, uint32_t(4)); }); });
return undefined;
}
// back 5317
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     Value p_49264 = c[0]; Value S37_49265 = c[1]; 
(void)({ const Value t98558 = p_49264; ({ const Value t98559[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(6047), TX(6048), Value(1.4)}; invoke(t98558, NM(312), SITE(64251), t98559, uint32_t(5)); }); });
for (Walk t98560(listed({Value((-1.0)), Value(1.0)})); t98560.next();) { Value m3_49266 = t98560.now();
{
(void)({ const Value t98561 = p_49264; ({ const Value t98562[] = {Value((num(m3_49266) * 84.0)), Value(40.0), Value(50.0), ({ const Value t98563 = p_49264; ({ const Value t98564[] = {Value((num(m3_49266) * 84.0)), Value(40.0), Value(50.0)}; invoke(t98563, NM(605), SITE(64252), t98564, uint32_t(3)); }); })}; invoke(t98561, NM(267), SITE(64253), t98562, uint32_t(4)); }); });
(void)({ const Value t98565 = p_49264; ({ const Value t98566[] = {Value((num(m3_49266) * 84.0)), Value(40.0), Value(46.0), TX(6049)}; invoke(t98565, NM(267), SITE(64254), t98566, uint32_t(4)); }); });
{ double i_49267 = 0.0;
for (; (i_49267 <= 8.0); (i_49267 = (i_49267 + 1.0))) {
{
Value a2_49268 = ({ const Value t98568[] = {Value((less(m3_49266, Value(0.0), 1) ? (28.0 + (i_49267 * 16.5)) : (332.0 - (i_49267 * 16.5))))}; call(G.clk_129, undefined, t98568, uint32_t(1)); }); double c2_49269 = std::cos(num(a2_49268)); double s2_49270 = std::sin(num(a2_49268));
(void)({ const Value t98569 = p_49264; ({ const Value t98570[] = {TX(5728), Value((truthy(Jmod(i_49267, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_49266) * 84.0) + (c2_49269 * 43.0))), Value((40.0 + (s2_49270 * 43.0))), Value(({ double t98571 = (num(m3_49266) * 84.0); (t98571 + (c2_49269 * (truthy(Jmod(i_49267, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_49270 * (truthy(Jmod(i_49267, 2.0)) ? 38.0 : 35.0))))}; invoke(t98569, NM(49), SITE(64255), t98570, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t98572 = p_49264; ({ const Value t98573[] = {TX(256), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_49264, NM(87), SITE(64256)))))), TX(5728)}; invoke(t98572, NM(412), SITE(64257), t98573, uint32_t(5)); }); });
(void)({ const Value t98574 = p_49264; ({ const Value t98575[] = {get(G.U_21, NM(153), SITE(64258)), Value(80.0), Value(69.0), Value(7.0), TX(5728), made(SHAPE(1171), {Value(1.0), Value(17.0)})}; invoke(t98574, NM(39), SITE(64259), t98575, uint32_t(6)); }); });
(void)({ const Value t98576 = p_49264; ({ const Value t98577[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t98578 = p_49264; ({ const Value t98579[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t98578, NM(605), SITE(64260), t98579, uint32_t(3)); }); })}; invoke(t98576, NM(267), SITE(64261), t98577, uint32_t(4)); }); });
(void)({ const Value t98580 = p_49264; ({ const Value t98581[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(6050)}; invoke(t98580, NM(267), SITE(64262), t98581, uint32_t(4)); }); });
(void)({ const Value t98582 = p_49264; ({ const Value t98583[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(6051), TX(6049)}; invoke(t98582, NM(841), SITE(64263), t98583, uint32_t(5)); }); });
(void)({ const Value t98584 = p_49264; ({ const Value t98585[] = {S37_49265, get(S37_49265, NM(24), SITE(64264)), get(S37_49265, NM(256), SITE(64265)), Value(80.0), Value(6.0), TX(6052)}; invoke(t98584, NM(1050), SITE(64266), t98585, uint32_t(6)); }); });
(void)({ const Value t98586 = p_49264; ({ const Value t98587[] = {S37_49265, Value(83.0), made(SHAPE(1168), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(6053), TX(6053), TX(6054)})})}; invoke(t98586, NM(2585), SITE(64267), t98587, uint32_t(3)); }); });
(void)({ const Value t98588 = p_49264; ({ const Value t98589[] = {S37_49265, Value(58.0), Value(15.0), TX(6053), made(SHAPE(1166), {({ Obj* t98590 = object(3); copyInto(t98590, G.SANS_158); t98590->put(NM(160), Value(0.16)); t98590->put(NM(2561), Value(0.14)); Value{t98590}; }), TX(5337)})}; invoke(t98588, NM(2586), SITE(64268), t98589, uint32_t(5)); }); });
(void)({ const Value t98591 = p_49264; ({ const Value t98592[] = {add(add(TX(6007), get(S37_49265, NM(2587), SITE(64269))), TX(5173)), Value(0.0), Value(22.0), Value(8.0), TX(6055), made(SHAPE(1106), {Value(1.0)})}; invoke(t98591, NM(118), SITE(64270), t98592, uint32_t(6)); }); });
(void)({ const Value t98593 = p_49264; ({ const Value t98594[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(6056), TX(6057)}; invoke(t98593, NM(304), SITE(64271), t98594, uint32_t(7)); }); });
return undefined;
}
// cell 6433
Value w7103(const Call& c) { (void)c; Value self = c.self;    Value p_49766 = c[0]; Value f3_49767 = c[1]; Value c2_49768 = c[2]; 
(void)({ const Value t100205 = p_49766; ({ const Value t100206[] = {Value((num(({ const Value t100207 = self; ({ const Value t100208[] = {f3_49767}; invoke(t100207, NM(122), SITE(65313), t100208, uint32_t(1)); }); })) - 1.8)), ({ const Value t100209 = self; ({ const Value t100210[] = {f3_49767}; invoke(t100209, NM(566), SITE(65314), t100210, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t100211 = self; ({ const Value t100212[] = {f3_49767}; invoke(t100211, NM(566), SITE(65315), t100212, uint32_t(1)); }); })))), c2_49768}; invoke(t100205, NM(250), SITE(65316), t100206, uint32_t(5)); }); });
return undefined;
}
// function 6441
Value w7106(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_49775 = c.fn->held_()[0]; const Value S37_49773 = c.fn->held_()[1]; const Value p_49772 = c.fn->held_()[2];  Value i_49776 = c[0]; Value f3_49777 = c[1]; 
if (truthy(({ const Value t100227 = v_49775; ({ const Value t100228[] = {Value((num(f3_49777) * num(get(S37_49773, NM(256), SITE(65327)))))}; invoke(t100227, NM(231), SITE(65328), t100228, uint32_t(1)); }); }))) {
(void)({ const Value t100229 = self; ({ const Value t100230[] = {p_49772, f3_49777, (({ double t100232 = (num(f3_49777) * num(get(S37_49773, NM(256), SITE(65331)))); less(Value(t100232), get(S37_49773, NM(24), SITE(65332)), 3); }) ? TX(6352) : (({ double t100231 = (num(f3_49777) * num(get(S37_49773, NM(256), SITE(65329)))); (t100231 > (num(get(S37_49773, NM(24), SITE(65330))) * 0.78)); }) ? TX(6347) : TX(6350)))}; invoke(t100229, NM(1641), SITE(65333), t100230, uint32_t(3)); }); });
}
return undefined;
}
// Y 6509
Value w7112(const Call& c) { Globals& G = *now_; (void)c;     Value S37_49798 = c[0]; Value r_49799 = c[1]; Value now4_49800 = c[2]; 
double a2_49801 = (({ double t100328 = (num(r_49799) - num(now4_49800)); (t100328 / num(get(S37_49798, NM(2607), SITE(65394)))); }) * 0.56);
return listed({Value(a2_49801), Value(((-78.0) * std::sin(num(({ const Value t100329[] = {Value(a2_49801), Value((-1.5)), Value(1.5)}; call(G.clamp2_128, undefined, t100329, uint32_t(3)); })))))});
}
// on 7726
Value w7236(const Call& c) { Globals& G = *now_; (void)c;     Value p_50434 = c[0]; Value v_50435 = c[1]; 
Value I2_50436 = TX(6486);
(void)({ const Value t101742 = p_50434; ({ const Value t101743[] = {TX(256), Value((-7.2)), Value(0.0), Value(1.9), I2_50436}; invoke(t101742, NM(1542), SITE(66735), t101743, uint32_t(5)); }); });
(void)({ const Value t101744[] = {p_50434, Value((-5.8)), Value((-0.5)), Value(5.0), Value(1.0), get(v_50435, NM(473), SITE(66736)), I2_50436, TX(6487)}; call(G.bar_206, undefined, t101744, uint32_t(8)); });
(void)({ const Value t101745 = p_50434; ({ const Value t101746[] = {TX(5724), Value(1.2), Value(0.0), Value(1.9), I2_50436}; invoke(t101745, NM(1542), SITE(66737), t101746, uint32_t(5)); }); });
(void)({ const Value t101747[] = {p_50434, Value(2.6), Value((-0.5)), Value(5.0), Value(1.0), Value(((num(get(v_50435, NM(1511), SITE(66738))) - 40.0) / 90.0)), (less(get(v_50435, NM(1511), SITE(66739)), Value(116.0), 1) ? TX(6488) : I2_50436), TX(6487)}; call(G.bar_206, undefined, t101747, uint32_t(8)); });
return undefined;
}
// function 7848
Value w7254(const Call& c) { (void)c;     Value c2_50474 = c[0]; 
return Value(equal(element(c2_50474, 0.0), TX(5213)));
}
// function 8084
Value w7286(const Call& c) { (void)c;     Value c2_50609 = c[0]; 
return listed({get(c2_50609, NM(7), SITE(67183)), get(c2_50609, NM(276), SITE(67184)), get(c2_50609, NM(165), SITE(67185)), ({ const Value t102196 = ({ const Value t102195 = get(c2_50609, NM(153), SITE(67186)); truthy(t102195) ? t102195 : ({ Value t102193; t102193 = ({ const Value t102194 = get(c2_50609, NM(2632), SITE(67187)); if (t102194.none()) goto L102192; element(t102194, 0.0); }); L102192: t102193; }); }); truthy(t102196) ? t102196 : get(c2_50609, NM(274), SITE(67188)); })});
}
// size2 8167
double f7298(Value s2_50691, Value far7_50670, Value c2_50645, Box* h4_50667) { 
return ({ double t102380 = (({ double t102379 = (num(lengthOf(s2_50691, SITE(67344))) * num(far7_50670)); (t102379 - num(({ const Value t102378 = get(get(c2_50645, NM(159), SITE(67345)), NM(335), SITE(67346)); !t102378.none() ? t102378 : Value(0.24); }))); }) + 0.1); (t102380 * num(h4_50667->v)); });
}
// shape 8901
Value w7396(const Call& c) { (void)c;     Value id_51069 = c[0]; Value n3_51070 = c[1]; Value m3_51071 = c[2]; Value sep_51072 = c[3]; Value hard_51073 = c[4]; Value far7_51074 = c[5]; Value rail3_51075 = c[6]; Value mid5_51076 = c[7]; Value edge5_51077 = c[8]; 
return made(SHAPE(1274), {id_51069, n3_51070, m3_51071, sep_51072, hard_51073, far7_51074, rail3_51075, mid5_51076, edge5_51077, Value(0.0)});
}
// rnd 9108
Value w7418(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_315 = ({ double t103538 = G.dice_315; double(i32(t103538) ^ i32(double(int32_t(u32(G.dice_315) << (u32(13.0) & 31))))); }));
(void)(G.dice_315 = ({ double t103539 = G.dice_315; double(i32(t103539) ^ i32(double(u32(G.dice_315) >> (u32(17.0) & 31)))); }));
(void)(G.dice_315 = ({ double t103540 = G.dice_315; double(i32(t103540) ^ i32(double(int32_t(u32(G.dice_315) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_315) >> (u32(0.0) & 31)) / 4294967296.0));
}
// squares 13597
Value w7731(const Call& c) { Globals& G = *now_; (void)c;     Value K_52743 = c[0]; 
for (Walk t106783(get(K_52743, NM(224), SITE(70681))); t106783.next();) { Value i_52744 = t106783.now();
if (equal(get(i_52744, NM(57), SITE(70682)), TX(222))) {
{
if (equal(get(i_52744, NM(124), SITE(70683)), TX(148))) {
(void)({ const Value t106784[] = {K_52743, i_52744, Value(63.0), Value(150.0)}; call(G.before_613, undefined, t106784, uint32_t(4)); });
} else {
if (equal(get(i_52744, NM(124), SITE(70684)), TX(6602))) {
(void)({ const Value t106785[] = {K_52743, i_52744, Value(63.0), Value(142.0), Value(function(w7732, "", 1, {K_52743, i_52744}, 2))}; call(G.before_613, undefined, t106785, uint32_t(5)); });
} else {
if (equal(get(i_52744, NM(124), SITE(70685)), TX(6603))) {
(void)({ const Value t106786[] = {K_52743, i_52744, Value(63.0), Value(118.0), Value(function(w7734, "", 1, {i_52744, K_52743}, 2))}; call(G.before_613, undefined, t106786, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// shopstreet 13751
Value w7744(const Call& c) { Globals& G = *now_; (void)c;     Value K_52859 = c[0]; Value i_52860 = c[1]; Value T5_52861 = c[2]; 
Value P16_52862 = f140(K_52859, T5_52861, undefined); const Value t107067 = K_52859; needObject(t107067); Value c2_52863 = get(t107067, NM(167), SITE(70861)); Value L3_52864 = get(t107067, NM(198), SITE(70862)); double W9_52865 = 8.4; double D10_52866 = 13.0;
(void)({ const Value t107068 = P16_52862; ({ const Value t107069[] = {listed({listed({Value((-W9_52865)), Value(0.0)}), f7746(Value((-W9_52865)), 0.0, Value(f7745(Value(D10_52866)))), f7746(Value(W9_52865), 0.0, Value(f7745(Value(D10_52866)))), listed({Value(W9_52865), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t107068, NM(280), SITE(70863), t107069, uint32_t(2)); }); });
{
double u_52875 = f7745(Value(D10_52866)); const Value t107070 = listOf(f7746(Value((-W9_52865)), 0.0, Value(u_52875))); Value a2_52876 = element(t107070, 0.0); Value b_52877 = element(t107070, 1.0); const Value t107071 = listOf(f7746(Value(W9_52865), 0.0, Value(u_52875))); Value d_52878 = element(t107071, 0.0);
(void)({ const Value t107072 = P16_52862; ({ const Value t107073[] = {listed({listed({a2_52876, b_52877}), listed({a2_52876, add(b_52877, Value(4.0))}), listed({d_52878, add(b_52877, Value(4.0))}), listed({d_52878, b_52877})}), ({ const Value t107074 = K_52859; ({ const Value t107075[] = {get(get(K_52859, NM(198), SITE(70864)), NM(308), SITE(70865))}; invoke(t107074, NM(268), SITE(70866), t107075, uint32_t(1)); }); })}; invoke(t107072, NM(280), SITE(70867), t107073, uint32_t(2)); }); });
(void)({ const Value t107076 = P16_52862; ({ const Value t107077[] = {listed({listed({Value((-0.7)), b_52877}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_52877})}), ({ const Value t107078[] = {Value(0.86)}; call(G.stone_605, undefined, t107078, uint32_t(1)); })}; invoke(t107076, NM(280), SITE(70868), t107077, uint32_t(2)); }); });
(void)({ const Value t107079 = P16_52862; ({ const Value t107080[] = {Value((-0.35)), b_52877, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t107079, NM(84), SITE(70869), t107080, uint32_t(6)); }); });
for (Walk t107081(listed({Value((-1.35)), Value(0.55)})); t107081.next();) { Value q2_52879 = t107081.now();
{
(void)({ const Value t107082 = P16_52862; ({ const Value t107083[] = {q2_52879, b_52877, Value(0.9), Value((6.2 - num(b_52877))), ({ const Value t107084[] = {Value(0.94)}; call(G.stone_605, undefined, t107084, uint32_t(1)); })}; invoke(t107082, NM(84), SITE(70870), t107083, uint32_t(5)); }); });
(void)({ const Value t107085 = P16_52862; ({ const Value t107086[] = {add(q2_52879, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t107085, NM(84), SITE(70871), t107086, uint32_t(6)); }); });
(void)({ const Value t107087 = P16_52862; ({ const Value t107088[] = {listed({listed({q2_52879, Value(6.2)}), listed({add(q2_52879, Value(0.45)), Value(9.4)}), listed({add(q2_52879, Value(0.9)), Value(6.2)})}), ({ const Value t107089[] = {Value(0.8)}; call(G.stone_605, undefined, t107089, uint32_t(1)); })}; invoke(t107087, NM(280), SITE(70872), t107088, uint32_t(2)); }); });
}
}
}
{ double e_52880 = (D10_52866 - 1.0);
for (; (e_52880 >= 0.0); (e_52880 = (e_52880 - 1.0))) {
for (Walk t107091(listed({Value((-1.0)), Value(1.0)})); t107091.next();) { Value d_52881 = t107091.now();
{
double u0_52882 = f7745(Value(e_52880)); double u1_52883 = f7745(Value((e_52880 + 1.0))); double h4_52884 = (12.0 + (5.0 * num(({ const Value t107092[] = {get(i_52860, NM(144), SITE(70873)), Value(e_52880), add(d_52881, Value(2.0))}; call(G.hash_260, undefined, t107092, uint32_t(3)); })))); Value q2_52885 = ({ Value t107094 = G.TINTS_606; element(t107094, double(i32((num(({ const Value t107093[] = {get(i_52860, NM(144), SITE(70874)), Value(e_52880), add(d_52881, Value(5.0))}; call(G.hash_260, undefined, t107093, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_52886 = f7746(Value((num(d_52881) * W9_52865)), 0.0, Value(u0_52882)); Value B13_52887 = f7746(Value((num(d_52881) * W9_52865)), h4_52884, Value(u0_52882)); Value C6_52888 = f7746(Value((num(d_52881) * W9_52865)), h4_52884, Value(u1_52883)); Value E2_52889 = f7746(Value((num(d_52881) * W9_52865)), 0.0, Value(u1_52883));
(void)({ const Value t107095 = P16_52862; ({ const Value t107096[] = {listed({A3_52886, B13_52887, C6_52888, E2_52889}), q2_52885}; invoke(t107095, NM(280), SITE(70875), t107096, uint32_t(2)); }); });
(void)({ const Value t107097 = P16_52862; ({ const Value t107098[] = {listed({A3_52886, B13_52887, C6_52888, E2_52889}), Value((less(d_52881, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t107097, NM(285), SITE(70876), t107098, uint32_t(2)); }); });
Value s2_52890 = listed({({ double t107100 = (num(d_52881) * W9_52865); f7746(Value(t107100), 0.3, ({ const Value t107099[] = {Value(u0_52882), Value(u1_52883), Value(0.1)}; call(G.mix3_257, undefined, t107099, uint32_t(3)); })); }), ({ double t107102 = (num(d_52881) * W9_52865); f7746(Value(t107102), 3.2, ({ const Value t107101[] = {Value(u0_52882), Value(u1_52883), Value(0.1)}; call(G.mix3_257, undefined, t107101, uint32_t(3)); })); }), ({ double t107104 = (num(d_52881) * W9_52865); f7746(Value(t107104), 3.2, ({ const Value t107103[] = {Value(u0_52882), Value(u1_52883), Value(0.9)}; call(G.mix3_257, undefined, t107103, uint32_t(3)); })); }), ({ double t107106 = (num(d_52881) * W9_52865); f7746(Value(t107106), 0.3, ({ const Value t107105[] = {Value(u0_52882), Value(u1_52883), Value(0.9)}; call(G.mix3_257, undefined, t107105, uint32_t(3)); })); })});
(void)({ const Value t107107 = P16_52862; ({ const Value t107108[] = {s2_52890, ({ const Value t107109 = K_52859; ({ const Value t107110[] = {({ const Value t107111 = K_52859; ({ const Value t107112[] = {({ const Value t107113 = L3_52864; ({ const Value t107114[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107113, NM(302), SITE(70877), t107114, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t107117 = (0.85 * num(({ const Value t107115 = L3_52864; ({ const Value t107116[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107115, NM(81), SITE(70878), t107116, uint32_t(4)); }); }))); (t107117 * ((less(get(K_52859, NM(140), SITE(70879)), Value(21.5), 1) || less(get(K_52859, NM(140), SITE(70880)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t107111, NM(269), SITE(70881), t107112, uint32_t(3)); }); })}; invoke(t107109, NM(268), SITE(70882), t107110, uint32_t(1)); }); }), Value((e_52880 < 4.0))}; invoke(t107107, NM(280), SITE(70883), t107108, uint32_t(3)); }); });
(void)({ const Value t107118 = P16_52862; ({ const Value t107119[] = {listed({({ double t107121 = (num(d_52881) * W9_52865); f7746(Value(t107121), 3.3, ({ const Value t107120[] = {Value(u0_52882), Value(u1_52883), Value(0.06)}; call(G.mix3_257, undefined, t107120, uint32_t(3)); })); }), ({ double t107123 = (num(d_52881) * W9_52865); f7746(Value(t107123), 4.0, ({ const Value t107122[] = {Value(u0_52882), Value(u1_52883), Value(0.06)}; call(G.mix3_257, undefined, t107122, uint32_t(3)); })); }), ({ double t107125 = (num(d_52881) * W9_52865); f7746(Value(t107125), 4.0, ({ const Value t107124[] = {Value(u0_52882), Value(u1_52883), Value(0.94)}; call(G.mix3_257, undefined, t107124, uint32_t(3)); })); }), ({ double t107127 = (num(d_52881) * W9_52865); f7746(Value(t107127), 3.3, ({ const Value t107126[] = {Value(u0_52882), Value(u1_52883), Value(0.94)}; call(G.mix3_257, undefined, t107126, uint32_t(3)); })); })}), ({ Value t107128 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t107128, Jmod(num(add(add(Value((e_52880 * 2.0)), d_52881), Value(7.0))), 5.0)); }), Value(false)}; invoke(t107118, NM(280), SITE(70884), t107119, uint32_t(3)); }); });
if ((e_52880 < 6.0)) {
{ double f3_52891 = 0.0;
for (; (f3_52891 < 3.0); (f3_52891 = (f3_52891 + 1.0))) {
{ double k_52892 = 0.0;
for (; (k_52892 < 2.0); (k_52892 = (k_52892 + 1.0))) {
{
Value g_52893 = ({ const Value t107131[] = {Value(u0_52882), Value(u1_52883), Value((0.2 + (k_52892 * 0.42)))}; call(G.mix3_257, undefined, t107131, uint32_t(3)); }); Value g2_52894 = ({ const Value t107132[] = {Value(u0_52882), Value(u1_52883), Value((0.4 + (k_52892 * 0.42)))}; call(G.mix3_257, undefined, t107132, uint32_t(3)); }); double y_52895 = (5.0 + (f3_52891 * 3.0));
if (((y_52895 + 1.8) > h4_52884)) {
continue;
}
(void)({ const Value t107133 = P16_52862; ({ const Value t107134[] = {listed({f7746(Value((num(d_52881) * W9_52865)), y_52895, g_52893), f7746(Value((num(d_52881) * W9_52865)), (y_52895 + 1.7), g_52893), f7746(Value((num(d_52881) * W9_52865)), (y_52895 + 1.7), g2_52894), f7746(Value((num(d_52881) * W9_52865)), y_52895, g2_52894)}), ({ const Value t107135 = K_52859; ({ const Value t107136[] = {({ const Value t107137 = K_52859; ({ const Value t107138[] = {({ const Value t107139 = L3_52864; ({ const Value t107140[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t107139, NM(302), SITE(70885), t107140, uint32_t(1)); }); }), G.WARM4_479, Value((0.85 * num(({ const Value t107141 = L3_52864; ({ const Value t107142[] = {({ const Value t107143[] = {get(i_52860, NM(144), SITE(70886)), Value(e_52880), Value(f3_52891)}; call(G.hash_260, undefined, t107143, uint32_t(3)); }), ({ const Value t107144[] = {get(i_52860, NM(144), SITE(70887)), Value(e_52880), Value((f3_52891 + 4.0))}; call(G.hash_260, undefined, t107144, uint32_t(3)); })}; invoke(t107141, NM(304), SITE(70888), t107142, uint32_t(2)); }); }))))}; invoke(t107137, NM(269), SITE(70889), t107138, uint32_t(3)); }); })}; invoke(t107135, NM(268), SITE(70890), t107136, uint32_t(1)); }); }), Value(false)}; invoke(t107133, NM(280), SITE(70891), t107134, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_52869 = ({ const Value t107145[] = {K_52859}; call(G.doyOf_487, undefined, t107145, uint32_t(1)); }); bool xmas_52870 = (less(doy_52869, Value(328.0), 1) || less(doy_52869, Value(6.0), 0));
for (Walk t107146(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t107146.next();) { Value e_52896 = t107146.now();
{
double u_52897 = f7745(e_52896); Value l_52898 = Value(array());
{ double k_52899 = 0.0;
for (; (k_52899 <= 12.0); (k_52899 = (k_52899 + 1.0))) {
(void)({ const Value t107148 = l_52898; ({ const Value t107149[] = {({ double t107150 = ((-W9_52865) + (((2.0 * W9_52865) * k_52899) / 12.0)); f7746(Value(t107150), (8.6 - (1.4 * std::sin(((k_52899 / 12.0) * M_PI)))), Value(u_52897)); })}; invoke(t107148, NM(2), SITE(70892), t107149, uint32_t(1)); }); });
} }
(void)({ const Value t107151 = P16_52862; ({ const Value t107152[] = {listed({l_52898}), get(P16_52862, NM(274), SITE(70893)), Value(0.8)}; invoke(t107151, NM(281), SITE(70894), t107152, uint32_t(3)); }); });
if (xmas_52870) {
{ double k_52900 = 1.0;
for (; (k_52900 < 12.0); (k_52900 = (k_52900 + 1.0))) {
{
(void)({ const Value t107154 = P16_52862; ({ Arr* t107155 = array(4); spread(t107155, element(l_52898, k_52900)); t107155->push(Value(Jmax(1.2, ((0.3 * num(get(P16_52862, NM(270), SITE(70895)))) * (1.0 - u_52897))))); t107155->push(({ Value t107156 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t107156, Jmod(k_52900, 3.0)); })); t107155->push(Value(0.95)); const Value t107155r = invoke(t107154, NM(292), SITE(70896), t107155->a, uint32_t(t107155->n)); keep(t107155); t107155r; }); });
}
} }
}
}
}
if (less(get(get(K_52859, NM(198), SITE(70897)), NM(383), SITE(70898)), Value((-12.0)), 1)) {
{ double e_52901 = 0.0;
for (; (e_52901 < 16.0); (e_52901 = (e_52901 + 1.0))) {
{
double u_52902 = f7745(Value(((6.4 * (1.0 - (e_52901 / 16.0))) + 0.1))); Value v_52903 = ({ const Value t107158[] = {K_52859, Value(0.8), Value(0.3), ({ const Value t107159[] = {Value(e_52901), Value(4.0)}; call(G.hash_260, undefined, t107159, uint32_t(2)); })}; call(G.toFro_486, undefined, t107158, uint32_t(4)); }); const Value t107162 = listOf(f7746(({ double t107161 = (((num(({ const Value t107160[] = {Value(e_52901), get(i_52860, NM(144), SITE(70899))}; call(G.hash_260, undefined, t107160, uint32_t(2)); })) - 0.5) * W9_52865) * 1.7); add(Value(t107161), get(v_52903, NM(7), SITE(70900))); }), 0.0, Value(u_52902))); Value x_52904 = element(t107162, 0.0); Value y_52905 = element(t107162, 1.0); double k_52906 = (1.0 - u_52902); const Value t107165 = listOf(listed({({ const Value t107163 = P16_52862; ({ const Value t107164[] = {x_52904}; invoke(t107163, NM(122), SITE(70901), t107164, uint32_t(1)); }); })})); Value X_52907 = element(t107165, 0.0); double h4_52908 = ((1.72 * k_52906) * num(get(P16_52862, NM(270), SITE(70902))));
for (Walk t107166(listed({Value((-1.0)), Value(1.0)})); t107166.next();) { Value q2_52909 = t107166.now();
{
(void)({ const Value t107167 = c2_52863; invoke(t107167, NM(186), SITE(70903), nullptr, uint32_t(0)); });
(void)({ const Value t107168 = c2_52863; ({ const Value t107169[] = {add(X_52907, Value(((num(q2_52909) * h4_52908) * 0.02))), Value((num(({ const Value t107170 = P16_52862; ({ const Value t107171[] = {y_52905}; invoke(t107170, NM(276), SITE(70904), t107171, uint32_t(1)); }); })) - (h4_52908 * 0.5)))}; invoke(t107168, NM(193), SITE(70905), t107169, uint32_t(2)); }); });
(void)({ const Value t107172 = c2_52863; ({ const Value t107173[] = {add(X_52907, Value(({ double t107175 = (num(q2_52909) * h4_52908); (t107175 * (0.05 + (0.05 * std::fabs(std::sin(({ double t107174 = (num(get(K_52859, NM(161), SITE(70906))) * 2.6); (t107174 + e_52901); })))))); }))), ({ const Value t107176 = P16_52862; ({ const Value t107177[] = {y_52905}; invoke(t107176, NM(276), SITE(70907), t107177, uint32_t(1)); }); })}; invoke(t107172, NM(192), SITE(70908), t107173, uint32_t(2)); }); });
(void)({ const Value t107180 = ({ const Value t107178 = P16_52862; ({ const Value t107179[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t107178, NM(200), SITE(70909), t107179, uint32_t(1)); }); }); set(c2_52863, NM(185), t107180, SITE(70910)); t107180; });
(void)({ const double t107181 = Jmax(0.8, (h4_52908 * 0.085)); set(c2_52863, NM(189), Value(t107181), SITE(70911)); t107181; });
(void)({ const Value t107182 = c2_52863; invoke(t107182, NM(190), SITE(70912), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t107183 = c2_52863; invoke(t107183, NM(186), SITE(70913), nullptr, uint32_t(0)); });
(void)({ const Value t107184 = c2_52863; ({ const Value t107185[] = {X_52907, Value((num(({ const Value t107186 = P16_52862; ({ const Value t107187[] = {y_52905}; invoke(t107186, NM(276), SITE(70914), t107187, uint32_t(1)); }); })) - (h4_52908 * 0.65))), Value((h4_52908 * 0.12)), Value((h4_52908 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_477)}; invoke(t107184, NM(187), SITE(70915), t107185, uint32_t(7)); }); });
(void)({ const Value t107191 = ({ const Value t107188 = P16_52862; ({ const Value t107189[] = {({ Value t107190 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t107190, Jmod(e_52901, 5.0)); })}; invoke(t107188, NM(200), SITE(70916), t107189, uint32_t(1)); }); }); set(c2_52863, NM(27), t107191, SITE(70917)); t107191; });
(void)({ const Value t107192 = c2_52863; invoke(t107192, NM(188), SITE(70918), nullptr, uint32_t(0)); });
(void)({ const Value t107193 = c2_52863; invoke(t107193, NM(186), SITE(70919), nullptr, uint32_t(0)); });
(void)({ const Value t107194 = c2_52863; ({ const Value t107195[] = {X_52907, Value((num(({ const Value t107196 = P16_52862; ({ const Value t107197[] = {y_52905}; invoke(t107196, NM(276), SITE(70920), t107197, uint32_t(1)); }); })) - (h4_52908 * 0.92))), Value((h4_52908 * 0.085)), Value(0.0), Value(G.TAU7_477)}; invoke(t107194, NM(202), SITE(70921), t107195, uint32_t(5)); }); });
(void)({ const Value t107200 = ({ const Value t107198 = P16_52862; ({ const Value t107199[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t107198, NM(200), SITE(70922), t107199, uint32_t(1)); }); }); set(c2_52863, NM(27), t107200, SITE(70923)); t107200; });
(void)({ const Value t107201 = c2_52863; invoke(t107201, NM(188), SITE(70924), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t107202[] = {K_52859, i_52860, Value((num(get(i_52860, NM(146), SITE(70925))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(140), {TX(966)})}), listed({Value((-1.0)), made(SHAPE(1298), {Value(1.0), Value((num(get(K_52859, NM(161), SITE(70926))) * 5.0))})}), listed({Value(3.4), made(SHAPE(578), {TX(86)})}), listed({Value(6.0), made(SHAPE(231), {Value((-1.0))})})})}; call(G.people_612, undefined, t107202, uint32_t(4)); });
(void)({ const Value t107203 = P16_52862; ({ const Value t107204[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t107203, NM(294), SITE(70927), t107204, uint32_t(5)); }); });
for (Walk t107205(listed({Value((-1.0)), Value(1.0)})); t107205.next();) { Value d_52910 = t107205.now();
{
double a2_52911 = (less(d_52910, Value(0.0), 0) ? ((-W9_52865) - 15.0) : W9_52865);
(void)({ double t107206 = (16.5 + (2.0 * num(d_52910))); double t107207 = double(i32(num(add(get(i_52860, NM(144), SITE(70928)), d_52910))) & i32(1023.0)); f240(P16_52862, a2_52911, 15.0, t107206, t107207, get(P16_52862, NM(270), SITE(70929)), Value(true)); });
(void)({ const Value t107208 = P16_52862; ({ const Value t107209[] = {Value((a2_52911 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t107210 = K_52859; ({ const Value t107211[] = {({ const Value t107212 = K_52859; ({ const Value t107213[] = {({ const Value t107214 = L3_52864; ({ const Value t107215[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t107214, NM(302), SITE(70930), t107215, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t107216 = L3_52864; ({ const Value t107217[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t107216, NM(81), SITE(70931), t107217, uint32_t(4)); }); }))))}; invoke(t107212, NM(269), SITE(70932), t107213, uint32_t(3)); }); })}; invoke(t107210, NM(268), SITE(70933), t107211, uint32_t(1)); }); })}; invoke(t107208, NM(84), SITE(70934), t107209, uint32_t(5)); }); });
(void)({ const Value t107218 = P16_52862; ({ const Value t107219[] = {Value(a2_52911), Value(3.1), Value(15.0), Value(1.3), (less(d_52910, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t107218, NM(84), SITE(70935), t107219, uint32_t(5)); }); });
(void)({ const Value t107220 = P16_52862; ({ const Value t107221[] = {(less(d_52910, Value(0.0), 0) ? TX(6607) : TX(6608)), Value((a2_52911 + 7.5)), Value(3.34), Value(1.12)}; invoke(t107220, NM(39), SITE(70936), t107221, uint32_t(4)); }); });
}
}
return undefined;
}
// h 14028
Value w7762(const Call& c) { (void)c;     Value o_52967 = c[0]; 
return Value((4.45 + ((18.6 - num(o_52967)) * 0.052)));
}
// sleigh 15809
Value w7954(const Call& c) { Globals& G = *now_; (void)c;     Value K_53914 = c[0]; Value q2_53915 = c[1]; Value T5_53916 = c[2]; 
Value a2_53917 = ({ const Value t110016[] = {K_53914, Value(0.0), Value(90.0), Value(2.6), Value((num(({ const Value t110017 = T5_53916; ({ const Value t110018[] = {Value(1.0)}; invoke(t110017, NM(165), SITE(72870), t110018, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t110016, uint32_t(5)); }); Value X_53918 = ({ Value t110019 = get(q2_53915, NM(78), SITE(72871)); add(t110019, get(a2_53917, NM(7), SITE(72872))); }); Value d_53919 = get(a2_53917, NM(152), SITE(72873)); const Value t110020 = K_53914; needObject(t110020); Value c2_53920 = get(t110020, NM(167), SITE(72874)); const Value t110021 = T5_53916; needObject(t110021); Value m3_53921 = get(t110021, NM(270), SITE(72875)); const Value t110024 = listOf(({ const Value t110022 = T5_53916; ({ const Value t110023[] = {Value((num(X_53918) - (num(d_53919) * 3.2)))}; invoke(t110022, NM(54), SITE(72876), t110023, uint32_t(1)); }); })); Value x_53922 = element(t110024, 0.0); Value y_53923 = element(t110024, 1.0);
(void)({ const Value t110025 = K_53914; ({ const Value t110026[] = {TX(1326), X_53918, get(q2_53915, NM(146), SITE(72877)), made(SHAPE(427), {d_53919, Value((num(get(a2_53917, NM(120), SITE(72878))) * 1.6)), TX(6687), get(K_53914, NM(161), SITE(72879))})}; invoke(t110025, NM(1090), SITE(72880), t110026, uint32_t(4)); }); });
(void)({ const Value t110027 = c2_53920; invoke(t110027, NM(35), SITE(72881), nullptr, uint32_t(0)); });
(void)({ const Value t110028 = c2_53920; invoke(t110028, NM(186), SITE(72882), nullptr, uint32_t(0)); });
(void)({ const Value t110029 = c2_53920; ({ const Value t110030[] = {Value((num(x_53922) - (4.0 * num(m3_53921)))), Value((num(y_53923) - (4.0 * num(m3_53921)))), Value((8.0 * num(m3_53921))), Value((3.5 * num(m3_53921)))}; invoke(t110029, NM(250), SITE(72883), t110030, uint32_t(4)); }); });
(void)({ const Value t110031 = c2_53920; invoke(t110031, NM(322), SITE(72884), nullptr, uint32_t(0)); });
for (Walk t110032(listed({Value((-0.7)), Value(0.5)})); t110032.next();) { Value e_53924 = t110032.now();
(void)({ const Value t110033 = K_53914; ({ const Value t110034[] = {Value((num(X_53918) - (num(d_53919) * (3.2 - num(e_53924))))), get(q2_53915, NM(146), SITE(72885)), ({ Obj* t110035 = object(6); copyInto(t110035, ({ const Value t110036 = K_53914; ({ const Value t110037[] = {({ Value t110038 = get(q2_53915, NM(148), SITE(72886)); add(t110038, Value((less(e_53924, Value(0.0), 1) ? 1.0 : 0.0))); })}; invoke(t110036, NM(384), SITE(72887), t110037, uint32_t(1)); }); })); t110035->put(NM(151), TX(1214)); t110035->put(NM(152), d_53919); t110035->put(NM(113), Value(3.0)); t110035->put(NM(114), ({ Value t110039 = G.HATS_712; element(t110039, (less(e_53924, Value(0.0), 1) ? 1.0 : 3.0)); })); t110035->put(NM(87), Value(0.95)); Value{t110035}; })}; invoke(t110033, NM(164), SITE(72888), t110034, uint32_t(3)); }); });
}
(void)({ const Value t110040 = c2_53920; invoke(t110040, NM(40), SITE(72889), nullptr, uint32_t(0)); });
(void)({ const Value t110041 = get(T5_53916, NM(274), SITE(72890)); set(c2_53920, NM(185), t110041, SITE(72891)); t110041; });
(void)({ const double t110042 = 1.0; set(c2_53920, NM(189), Value(t110042), SITE(72892)); t110042; });
(void)({ const Value t110045 = ({ const Value t110043 = T5_53916; ({ const Value t110044[] = {listed({Value(140.0), Value(46.0), Value(40.0)})}; invoke(t110043, NM(188), SITE(72893), t110044, uint32_t(1)); }); }); set(c2_53920, NM(27), t110045, SITE(72894)); t110045; });
(void)({ const Value t110046 = c2_53920; invoke(t110046, NM(186), SITE(72895), nullptr, uint32_t(0)); });
(void)({ const Value t110047 = c2_53920; ({ const Value t110048[] = {Value((num(x_53922) - ((num(d_53919) * 1.5) * num(m3_53921)))), Value((num(y_53923) - (1.3 * num(m3_53921))))}; invoke(t110047, NM(193), SITE(72896), t110048, uint32_t(2)); }); });
(void)({ const Value t110049 = c2_53920; ({ const Value t110050[] = {Value((num(x_53922) - ((num(d_53919) * 1.4) * num(m3_53921)))), Value((num(y_53923) - (0.35 * num(m3_53921)))), x_53922, Value((num(y_53923) - (0.4 * num(m3_53921))))}; invoke(t110049, NM(248), SITE(72897), t110050, uint32_t(4)); }); });
(void)({ const Value t110051 = c2_53920; ({ const Value t110052[] = {add(x_53922, Value(((num(d_53919) * 1.1) * num(m3_53921)))), Value((num(y_53923) - (0.45 * num(m3_53921))))}; invoke(t110051, NM(192), SITE(72898), t110052, uint32_t(2)); }); });
(void)({ const Value t110053 = c2_53920; ({ const Value t110054[] = {add(x_53922, Value(((num(d_53919) * 1.3) * num(m3_53921)))), Value((num(y_53923) - (1.05 * num(m3_53921))))}; invoke(t110053, NM(192), SITE(72899), t110054, uint32_t(2)); }); });
(void)({ const Value t110055 = c2_53920; ({ const Value t110056[] = {add(x_53922, Value(((num(d_53919) * 0.4) * num(m3_53921)))), Value((num(y_53923) - (0.8 * num(m3_53921))))}; invoke(t110055, NM(192), SITE(72900), t110056, uint32_t(2)); }); });
(void)({ const Value t110057 = c2_53920; ({ const Value t110058[] = {Value((num(x_53922) - ((num(d_53919) * 0.6) * num(m3_53921)))), Value((num(y_53923) - (0.8 * num(m3_53921))))}; invoke(t110057, NM(192), SITE(72901), t110058, uint32_t(2)); }); });
(void)({ const Value t110059 = c2_53920; invoke(t110059, NM(191), SITE(72902), nullptr, uint32_t(0)); });
(void)({ const Value t110060 = c2_53920; invoke(t110060, NM(188), SITE(72903), nullptr, uint32_t(0)); });
(void)({ const Value t110061 = c2_53920; invoke(t110061, NM(190), SITE(72904), nullptr, uint32_t(0)); });
(void)({ const Value t110062 = c2_53920; invoke(t110062, NM(186), SITE(72905), nullptr, uint32_t(0)); });
(void)({ const Value t110063 = c2_53920; ({ const Value t110064[] = {Value((num(x_53922) - ((num(d_53919) * 1.5) * num(m3_53921)))), y_53923}; invoke(t110063, NM(193), SITE(72906), t110064, uint32_t(2)); }); });
(void)({ const Value t110065 = c2_53920; ({ const Value t110066[] = {add(x_53922, Value(((num(d_53919) * 1.3) * num(m3_53921)))), y_53923}; invoke(t110065, NM(192), SITE(72907), t110066, uint32_t(2)); }); });
(void)({ const Value t110067 = c2_53920; ({ const Value t110068[] = {add(x_53922, Value(((num(d_53919) * 1.8) * num(m3_53921)))), Value((num(y_53923) - (0.1 * num(m3_53921)))), add(x_53922, Value(((num(d_53919) * 1.7) * num(m3_53921)))), Value((num(y_53923) - (0.6 * num(m3_53921))))}; invoke(t110067, NM(248), SITE(72908), t110068, uint32_t(4)); }); });
for (Walk t110069(listed({Value((-0.9)), Value(0.7)})); t110069.next();) { Value e_53925 = t110069.now();
{
(void)({ const Value t110070 = c2_53920; ({ const Value t110071[] = {add(x_53922, Value(((num(d_53919) * num(e_53925)) * num(m3_53921)))), y_53923}; invoke(t110070, NM(193), SITE(72909), t110071, uint32_t(2)); }); });
(void)({ const Value t110072 = c2_53920; ({ const Value t110073[] = {add(x_53922, Value(((num(d_53919) * num(e_53925)) * num(m3_53921)))), Value((num(y_53923) - (0.45 * num(m3_53921))))}; invoke(t110072, NM(192), SITE(72910), t110073, uint32_t(2)); }); });
}
}
(void)({ const Value t110074 = c2_53920; ({ const Value t110075[] = {add(x_53922, Value(((num(d_53919) * 1.2) * num(m3_53921)))), Value((num(y_53923) - (0.6 * num(m3_53921))))}; invoke(t110074, NM(193), SITE(72911), t110075, uint32_t(2)); }); });
(void)({ const Value t110076 = c2_53920; ({ const Value t110077[] = {add(x_53922, Value(((num(d_53919) * 3.6) * num(m3_53921)))), Value((num(y_53923) - (1.05 * num(m3_53921))))}; invoke(t110076, NM(192), SITE(72912), t110077, uint32_t(2)); }); });
(void)({ const Value t110078 = c2_53920; invoke(t110078, NM(190), SITE(72913), nullptr, uint32_t(0)); });
return undefined;
}
// kites 16227
Value w7979(const Call& c) { Globals& G = *now_; (void)c;     Value K_54116 = c[0]; Value q2_54117 = c[1]; Value T5_54118 = c[2]; 
const Value t110794 = K_54116; needObject(t110794); Value c2_54119 = get(t110794, NM(167), SITE(73473));
{ double j_54120 = 0.0;
for (; (j_54120 < 4.0); (j_54120 = (j_54120 + 1.0))) {
{
Value a2_54121 = ({ const Value t110796[] = {K_54116, Value(0.0), Value(120.0), Value((8.0 + (3.0 * num(({ const Value t110797 = T5_54118; ({ const Value t110798[] = {Value(j_54120)}; invoke(t110797, NM(165), SITE(73474), t110798, uint32_t(1)); }); }))))), Value((num(({ const Value t110799 = T5_54118; ({ const Value t110800[] = {Value((j_54120 + 4.0))}; invoke(t110799, NM(165), SITE(73475), t110800, uint32_t(1)); }); })) * 2.0))}; call(G.loop_705, undefined, t110796, uint32_t(5)); }); Value X_54122 = ({ Value t110801 = get(q2_54117, NM(78), SITE(73476)); add(t110801, get(a2_54121, NM(7), SITE(73477))); }); const Value t110804 = listOf(({ const Value t110802 = T5_54118; ({ const Value t110803[] = {X_54122}; invoke(t110802, NM(54), SITE(73478), t110803, uint32_t(1)); }); })); Value x_54123 = element(t110804, 0.0); Value y_54124 = element(t110804, 1.0); Value m3_54125 = get(T5_54118, NM(270), SITE(73479));
if ((less(x_54123, Value((-40.0)), 0) || less(x_54123, add(get(K_54116, NM(332), SITE(73480)), Value(40.0)), 1))) {
continue;
}
(void)({ const Value t110805 = K_54116; ({ const Value t110806[] = {X_54122, get(q2_54117, NM(146), SITE(73481)), ({ Obj* t110807 = object(3); copyInto(t110807, ({ const Value t110808 = K_54116; ({ const Value t110809[] = {({ Value t110810 = get(q2_54117, NM(148), SITE(73482)); add(t110810, Value(j_54120)); })}; invoke(t110808, NM(384), SITE(73483), t110809, uint32_t(1)); }); })); t110807->put(NM(152), get(a2_54121, NM(152), SITE(73484))); t110807->put(NM(151), TX(125)); Value{t110807}; })}; invoke(t110805, NM(164), SITE(73485), t110806, uint32_t(3)); }); });
Value kx2_54126 = add(x_54123, Value(((num(get(a2_54121, NM(152), SITE(73486))) * 9.0) * num(m3_54125)))); double ky2_54127 = (num(y_54124) - ((15.0 + (2.0 * std::sin(({ double t110811 = (num(get(K_54116, NM(161), SITE(73487))) * 0.8); (t110811 + j_54120); })))) * num(m3_54125))); double R5_54128 = Jmax(3.0, (3.6 * num(m3_54125)));
(void)({ const Value t110815 = ({ const Value t110812 = T5_54118; ({ const Value t110813[] = {({ Value t110814 = listed({listed({Value(206.0), Value(62.0), Value(50.0)}), listed({Value(74.0), Value(140.0), Value(186.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(122.0), Value(149.0), Value(95.0)})}); element(t110814, j_54120); })}; invoke(t110812, NM(188), SITE(73488), t110813, uint32_t(1)); }); }); set(c2_54119, NM(27), t110815, SITE(73489)); t110815; });
(void)({ const Value t110816 = c2_54119; invoke(t110816, NM(186), SITE(73490), nullptr, uint32_t(0)); });
(void)({ const Value t110817 = c2_54119; ({ const Value t110818[] = {Value((num(kx2_54126) - R5_54128)), Value((ky2_54127 + (R5_54128 * 0.5)))}; invoke(t110817, NM(193), SITE(73491), t110818, uint32_t(2)); }); });
(void)({ const Value t110819 = c2_54119; ({ const Value t110820[] = {kx2_54126, Value((ky2_54127 - R5_54128)), add(kx2_54126, Value(R5_54128)), Value((ky2_54127 + (R5_54128 * 0.5)))}; invoke(t110819, NM(248), SITE(73492), t110820, uint32_t(4)); }); });
(void)({ const Value t110821 = c2_54119; ({ const Value t110822[] = {kx2_54126, Value((ky2_54127 - (R5_54128 * 0.3))), Value((num(kx2_54126) - R5_54128)), Value((ky2_54127 + (R5_54128 * 0.5)))}; invoke(t110821, NM(248), SITE(73493), t110822, uint32_t(4)); }); });
(void)({ const Value t110823 = c2_54119; invoke(t110823, NM(188), SITE(73494), nullptr, uint32_t(0)); });
(void)({ const Value t110824 = get(T5_54118, NM(274), SITE(73495)); set(c2_54119, NM(185), t110824, SITE(73496)); t110824; });
(void)({ const double t110825 = 0.5; set(c2_54119, NM(189), Value(t110825), SITE(73497)); t110825; });
(void)({ const Value t110826 = c2_54119; invoke(t110826, NM(186), SITE(73498), nullptr, uint32_t(0)); });
(void)({ const Value t110827 = c2_54119; ({ const Value t110828[] = {Value((num(kx2_54126) - R5_54128)), Value((ky2_54127 + (R5_54128 * 0.5)))}; invoke(t110827, NM(193), SITE(73499), t110828, uint32_t(2)); }); });
(void)({ const Value t110829 = c2_54119; ({ const Value t110830[] = {x_54123, Value((num(y_54124) - num(m3_54125)))}; invoke(t110829, NM(192), SITE(73500), t110830, uint32_t(2)); }); });
(void)({ const Value t110831 = c2_54119; ({ const Value t110832[] = {add(kx2_54126, Value(R5_54128)), Value((ky2_54127 + (R5_54128 * 0.5)))}; invoke(t110831, NM(192), SITE(73501), t110832, uint32_t(2)); }); });
(void)({ const Value t110833 = c2_54119; invoke(t110833, NM(35), SITE(73502), nullptr, uint32_t(0)); });
(void)({ const double t110834 = 0.5; set(c2_54119, NM(30), Value(t110834), SITE(73503)); t110834; });
(void)({ const Value t110835 = c2_54119; invoke(t110835, NM(190), SITE(73504), nullptr, uint32_t(0)); });
(void)({ const Value t110836 = c2_54119; invoke(t110836, NM(40), SITE(73505), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stripes 19176
Value w8185(const Call& c) { (void)c;     Value P16_55420 = c[0]; Value a2_55421 = c[1]; Value b_55422 = c[2]; Value w_55423 = c[3]; Value d_55424 = c[4]; Value h4_55425 = c[5]; Value n3_55426 = c[6]; Value q1_55427 = c[7]; Value q2_55428 = c[8]; 
{ double e_55429 = 0.0;
for (; less(Value(e_55429), n3_55426, 0); (e_55429 = (e_55429 + 1.0))) {
(void)({ const Value t114247 = P16_55420; ({ const Value t114248[] = {listed({listed({add(a2_55421, Value(((num(w_55423) * e_55429) / num(n3_55426)))), add(b_55422, h4_55425)}), listed({add(a2_55421, Value(((num(w_55423) * (e_55429 + 1.0)) / num(n3_55426)))), add(b_55422, h4_55425)}), listed({Value(({ double t114250 = (num(a2_55421) - num(d_55424)); (t114250 + (({ Value t114249 = add(w_55423, Value((2.0 * num(d_55424)))); (num(t114249) * (e_55429 + 1.0)); }) / num(n3_55426))); })), b_55422}), listed({Value(({ double t114252 = (num(a2_55421) - num(d_55424)); (t114252 + (({ Value t114251 = add(w_55423, Value((2.0 * num(d_55424)))); (num(t114251) * e_55429); }) / num(n3_55426))); })), b_55422})}), (truthy(double(i32(e_55429) & i32(1.0))) ? q1_55427 : q2_55428), Value(false)}; invoke(t114247, NM(280), SITE(75602), t114248, uint32_t(3)); }); });
} }
return undefined;
}
// function 19529
Value w8218(const Call& c) { (void)c;     Value e_55643 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_55643) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_55643)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_55643) * 0.45))), Value(9.5)})});
}
// bezierCurveTo 26168
Value w8413(const Call& c) { (void)c;   Box* ox_56494 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_56495 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_56490 = c.fn->held_()[2]; const Value B13_56492 = c.fn->held_()[3]; const Value P16_56493 = c.fn->held_()[4];  Value a3_56515 = c[0]; Value b2_56516 = c[1]; Value c2_56517 = c[2]; Value d_56518 = c[3]; Value x_56519 = c[4]; Value y_56520 = c[5]; 
(void)({ Value t116607 = add(x_56519, ox_56494->v); f8410(t116607, add(y_56520, oy_56495->v), B13_56492, P16_56493); });
(void)({ const Value t116608 = p_56490; ({ const Value t116609[] = {add(a3_56515, ox_56494->v), add(b2_56516, oy_56495->v), add(c2_56517, ox_56494->v), add(d_56518, oy_56495->v), add(x_56519, ox_56494->v), add(y_56520, oy_56495->v)}; invoke(t116608, NM(249), SITE(76847), t116609, uint32_t(6)); }); });
return undefined;
}
// one 26369
Value w8430(const Call& c) { Globals& G = *now_; (void)c;   const Value i_56559 = c.fn->held_()[0];  Value n3_56560 = c[0]; 
return ({ const Value t116700[] = {element(({ const Value t116701 = Value(array()); ({ const Value t116702[] = {get(element(G.D2_968, i_56559), NM(301), SITE(76927))}; invoke(t116701, NM(418), SITE(76928), t116702, uint32_t(1)); }); }), n3_56560), ({ const Value t116703 = get(element(G.ART_990, i_56559), NM(592), SITE(76929)); ({ const Value t116704[] = {Value(function(w8431, "", 1, {}, 2))}; invoke(t116703, NM(16), SITE(76930), t116704, uint32_t(1)); }); })}; call(G.make3_973, undefined, t116700, uint32_t(2)); });
}
// function 26379
Value w8441(const Call& c) { (void)c;     Value h4_56581 = c[0]; 
return ({ const Value t116755 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116756[] = {Value(function(w8442, "", 1, {h4_56581}, 2))}; invoke(t116755, NM(16), SITE(76963), t116756, uint32_t(1)); }); });
}
// hear 29686
Value w8585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_57067 = c[0]; 
Value T5_57068 = get(self, NM(566), SITE(78072)); Value t_57069 = get(T5_57068, NM(161), SITE(78073));
if ((less(t_57069, get(self, NM(1978), SITE(78074)), 3) && ((num(t_57069) - num(get(self, NM(1978), SITE(78075)))) < 0.095))) {
return undefined;
}
(void)({ const Value t118003 = t_57069; set(self, NM(1978), t118003, SITE(78076)); t118003; });
Value L3_57070 = get(T5_57068, NM(210), SITE(78077)); Value S37_57071 = get(self, NM(2788), SITE(78078)); Value gone2_57073 = Value(array());
for (Walk t118004(S37_57071); t118004.next();) { const Value t118005 = listOf(t118004.now()); Value o_57077 = element(t118005, 0.0); Value id_57078 = element(t118005, 1.0);
if (truthy(({ const Value t118012 = ({ const Value t118009 = ({ const bool t118008 = !truthy(({ const Value t118006 = L3_57070; ({ const Value t118007[] = {o_57077}; invoke(t118006, NM(311), SITE(78079), t118007, uint32_t(1)); }); })); t118008 ? Value(t118008) : get(o_57077, NM(557), SITE(78080)); }); truthy(t118009) ? t118009 : Value(!truthy(get(o_57077, NM(1051), SITE(78081)))); }); truthy(t118012) ? t118012 : Value(({ double t118011 = std::fabs(({ Value t118010 = get(o_57077, NM(78), SITE(78082)); (num(t118010) - num(get(T5_57068, NM(78), SITE(78083)))); })); (t118011 > (f8586(o_57077) * 1.06)); })); }))) {
{
(void)({ const Value t118013 = S37_57071; ({ const Value t118014[] = {o_57077}; invoke(t118013, NM(533), SITE(78084), t118014, uint32_t(1)); }); });
(void)({ const Value t118015 = gone2_57073; ({ const Value t118016[] = {id_57078}; invoke(t118015, NM(2), SITE(78085), t118016, uint32_t(1)); }); });
}
}
}
Value want_57074 = ({ const Value t118019 = ({ const Value t118017 = L3_57070; ({ const Value t118018[] = {Value(function(w8587, "", 1, {S37_57071, T5_57068}, 2))}; invoke(t118017, NM(53), SITE(78086), t118018, uint32_t(1)); }); }); ({ const Value t118020[] = {Value(function(w8588, "", 2, {T5_57068}, 2))}; invoke(t118019, NM(68), SITE(78087), t118020, uint32_t(1)); }); });
for (Walk t118021(want_57074); t118021.next();) { Value o_57082 = t118021.now();
{
Value used_57083 = ({ const Value t118022[] = {({ Arr* t118023 = array(3); spread(t118023, ({ const Value t118024 = S37_57071; invoke(t118024, NM(1336), SITE(78088), nullptr, uint32_t(0)); })); spread(t118023, gone2_57073); spread(t118023, ({ const Value t118025 = get(self, NM(1105), SITE(78089)); ({ const Value t118026[] = {Value(function(w8589, "", 1, {}, 2))}; invoke(t118025, NM(16), SITE(78090), t118026, uint32_t(1)); }); })); Value{t118023}; })}; construct(global(NM(488), SITE(78091)), t118022, uint32_t(1)); });
Value id_57084 = ({ const Value t118027 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t118028[] = {Value(function(w8590, "", 1, {used_57083}, 2))}; invoke(t118027, NM(386), SITE(78092), t118028, uint32_t(1)); }); });
if (truthy(({ const bool t118029 = !truthy(id_57084); !t118029 ? Value(t118029) : get(o_57082, NM(746), SITE(78093)); }))) {
{
Value b_57087 = element(({ const Value t118034 = ({ const Value t118032 = ({ Arr* t118030 = array(1); spread(t118030, ({ const Value t118031 = S37_57071; invoke(t118031, NM(474), SITE(78094), nullptr, uint32_t(0)); })); Value{t118030}; }); ({ const Value t118033[] = {Value(function(w8591, "", 1, {}, 2))}; invoke(t118032, NM(53), SITE(78095), t118033, uint32_t(1)); }); }); ({ const Value t118035[] = {Value(function(w8592, "", 2, {T5_57068}, 2))}; invoke(t118034, NM(68), SITE(78096), t118035, uint32_t(1)); }); }), 0.0);
if (truthy(b_57087)) {
{
(void)({ const Value t118036 = gone2_57073; ({ const Value t118037[] = {({ const Value t118038 = S37_57071; ({ const Value t118039[] = {b_57087}; invoke(t118038, NM(203), SITE(78097), t118039, uint32_t(1)); }); })}; invoke(t118036, NM(2), SITE(78098), t118037, uint32_t(1)); }); });
(void)({ const Value t118040 = S37_57071; ({ const Value t118041[] = {b_57087}; invoke(t118040, NM(533), SITE(78099), t118041, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_57084)) {
(void)({ const Value t118042 = S37_57071; ({ const Value t118043[] = {o_57082, id_57084}; invoke(t118042, NM(206), SITE(78100), t118043, uint32_t(2)); }); });
}
}
}
(void)({ const Value t118046 = ({ const Value t118044 = get(self, NM(1105), SITE(78101)); ({ const Value t118045[] = {Value(function(w8593, "", 1, {}, 2))}; invoke(t118044, NM(53), SITE(78102), t118045, uint32_t(1)); }); }); set(self, NM(1105), t118046, SITE(78103)); t118046; });
for (Walk t118047(gone2_57073); t118047.next();) { Value id_57092 = t118047.now();
(void)({ const Value t118048 = get(self, NM(1105), SITE(78104)); ({ const Value t118049[] = {made(SHAPE(1401), {id_57092, Value(3.0)})}; invoke(t118048, NM(2), SITE(78105), t118049, uint32_t(1)); }); });
}
Value out10_57075 = Value(array());
for (Walk t118050(S37_57071); t118050.next();) { const Value t118051 = listOf(t118050.now()); Value o_57093 = element(t118051, 0.0); Value id_57094 = element(t118051, 1.0);
{
double full_57095 = ({ Value t118052 = get(o_57093, NM(759), SITE(78106)); (num(t118052) / Jmax(5.0, num(get(o_57093, NM(194), SITE(78107))))); }); Value pull2_57096 = ({ Value t118055 = ({ const Value t118053 = get(o_57093, NM(134), SITE(78108)); truthy(t118053) ? t118053 : Value(0.0); }); add(t118055, Value((full_57095 * Jpow(({ Value t118054 = get(o_57093, NM(194), SITE(78109)); (num(t118054) / num(get(o_57093, NM(13), SITE(78110)))); }), 3.0)))); });
(void)({ const Value t118056 = out10_57075; ({ const Value t118057[] = {made(SHAPE(1402), {id_57094, get(o_57093, NM(1051), SITE(78111)), Value(({ Value t118058 = get(o_57093, NM(78), SITE(78112)); (num(t118058) - num(get(T5_57068, NM(78), SITE(78113)))); })), ({ const Value t118059 = get(T5_57068, NM(1373), SITE(78114)); ({ const Value t118060[] = {o_57093}; invoke(t118059, NM(123), SITE(78115), t118060, uint32_t(1)); }); }), Value(({ Value t118061 = get(o_57093, NM(194), SITE(78116)); (num(t118061) * num(get(o_57093, NM(152), SITE(78117)))); })), (truthy(get(o_57093, NM(746), SITE(78118))) ? Value(1.0) : ({ const Value t118062[] = {Value((num(pull2_57096) / full_57095)), Value(0.04), Value(1.0)}; call(G.clamp4_256, undefined, t118062, uint32_t(3)); }))})}; invoke(t118056, NM(2), SITE(78119), t118057, uint32_t(1)); }); });
}
}
for (Walk t118063(get(self, NM(1105), SITE(78120))); t118063.next();) { Value q2_57097 = t118063.now();
(void)({ const Value t118064 = out10_57075; ({ const Value t118065[] = {made(SHAPE(1402), {get(q2_57097, NM(50), SITE(78121)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t118064, NM(2), SITE(78122), t118065, uint32_t(1)); }); });
}
(void)({ const Value t118066 = self; ({ const Value t118067[] = {out10_57075, t_57069}; invoke(t118066, NM(492), SITE(78123), t118067, uint32_t(2)); }); });
(void)({ const Value t118068 = out10_57075; set(T5_57068, NM(224), t118068, SITE(78124)); t118068; });
(void)({ st4_57067; undefined; });
return undefined;
}
// function 29727
Value w8599(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_57098 = c.fn->held_()[0]; const Value t_57099 = c.fn->held_()[1];  Value q2_57113 = c[0]; 
if (less(get(q2_57113, NM(153), SITE(78189)), Value(0.0), 1)) {
{
({ const Value t118144 = q2_57113; const Value t118146 = get(t118144, NM(153), SITE(78190)); const double t118147 = (num(t118146) - 1.0); set(t118144, NM(153), Value(t118147), SITE(78191)); t118147; });
(void)({ const Value t118148 = out10_57098; ({ const Value t118149[] = {made(SHAPE(1402), {get(q2_57113, NM(50), SITE(78192)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t118148, NM(2), SITE(78193), t118149, uint32_t(1)); }); });
}
}
if ((((num(t_57099) - num(get(q2_57113, NM(160), SITE(78194)))) < 0.7) && less(t_57099, get(q2_57113, NM(160), SITE(78195)), 3))) {
return Value(true);
}
(void)({ const Value t118150 = get(self, NM(504), SITE(78196)); ({ const Value t118151[] = {get(q2_57113, NM(50), SITE(78197))}; invoke(t118150, NM(2), SITE(78198), t118151, uint32_t(1)); }); });
return Value(false);
}
// tail 29796
Value w8606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_57132 = c[0]; Value half6_57133 = c[1]; Value rel_57134 = c[2]; 
return Value((num(add(add(gap3_57132, Value((2.0 * num(half6_57133)))), Value(3.0))) / Jmax(1.0, num(rel_57134))));
}
// same 29908
Value w8611(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57195 = c[0]; Value b_57196 = c[1]; Value limit_57197 = c[2]; 
{ Value x_57198 = a2_57195;
for (; less(x_57198, b_57196, 0); (void)(x_57198 = add(x_57198, Value(40.0)))) {
if (!equal(get(({ const Value t118341 = get(get(self, NM(566), SITE(78450)), NM(120), SITE(78451)); ({ const Value t118342[] = {x_57198}; invoke(t118341, NM(54), SITE(78452), t118342, uint32_t(1)); }); }), NM(502), SITE(78453)), limit_57197)) {
return Value(false);
}
} }
return Value(true);
}
// road 30818
Value w8706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57665 = c[0]; Value v_57666 = c[1]; Value N8_57667 = c[2]; 
Value T5_57668 = get(self, NM(566), SITE(79508)); Value q2_57669 = get(T5_57668, NM(501), SITE(79509)); Value p_57670 = ((({ Value t119435 = get(T5_57668, NM(161), SITE(79511)); (num(t119435) - num(({ const Value t119434 = get(self, NM(54), SITE(79512)); !t119434.none() ? t119434 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(730), SITE(79510)) : null);
(void)({ const Value t119436 = get(T5_57668, NM(161), SITE(79513)); set(self, NM(54), t119436, SITE(79514)); t119436; });
(void)({ const Value t119437 = q2_57669; set(self, NM(730), t119437, SITE(79515)); t119437; });
if (truthy(({ const Value t119441 = ({ const Value t119439 = p_57670; !truthy(t119439) ? t119439 : Value((std::fabs(({ Value t119438 = get(q2_57669, NM(153), SITE(79516)); (num(t119438) - num(get(p_57670, NM(153), SITE(79517)))); })) > 0.000001)); }); !truthy(t119441) ? t119441 : Value((std::fabs(({ Value t119440 = get(q2_57669, NM(153), SITE(79518)); (num(t119440) - num(get(p_57670, NM(153), SITE(79519)))); })) < 0.9)); }))) {
{
double d2_57673 = ({ Value t119442 = get(q2_57669, NM(153), SITE(79520)); (num(t119442) - num(get(p_57670, NM(153), SITE(79521)))); });
if ((d2_57673 < 0.0)) {
{
Value f3_57674 = ({ const Value t119443[] = {Value((({ Value t119444 = get(T5_57668, NM(585), SITE(79522)); (num(t119444) - num(get(p_57670, NM(153), SITE(79523)))); }) + 1.0))}; call(G.clamp4_256, undefined, t119443, uint32_t(1)); });
(void)({ const Value t119445 = T5_57668; const Value t119447 = get(t119445, NM(585), SITE(79524)); const Value t119448 = add(t119447, Value((d2_57673 * num(f3_57674)))); set(t119445, NM(585), t119448, SITE(79525)); t119448; });
}
} else {
if ((equal(get(self, NM(87), SITE(79526)), Value(0.0)) && !truthy(get(self, NM(415), SITE(79527))))) {
{
(void)({ const Value t119449 = null; set(self, NM(87), t119449, SITE(79528)); t119449; });
(void)({ const double t119450 = Jround((num(get(p_57670, NM(153), SITE(79529))) - 0.01)); set(self, NM(210), Value(t119450), SITE(79530)); t119450; });
}
}
}
}
}
if (!equal(N8_57667, get(self, NM(153), SITE(79531)))) {
{
if (((equal(get(self, NM(87), SITE(79532)), null) && ({ Value t119451 = get(self, NM(210), SITE(79533)); less(t119451, Value((num(N8_57667) - 1.0)), 1); })) && less(N8_57667, get(self, NM(153), SITE(79534)), 0))) {
(void)({ const double t119452 = (num(N8_57667) - 1.0); set(self, NM(210), Value(t119452), SITE(79535)); t119452; });
}
(void)({ const Value t119453 = N8_57667; set(self, NM(153), t119453, SITE(79536)); t119453; });
}
}
if ((equal(get(self, NM(87), SITE(79537)), null) && ({ Value t119454 = get(self, NM(210), SITE(79538)); less(t119454, Value((num(get(q2_57669, NM(153), SITE(79539))) - 0.5)), 1); }))) {
(void)({ const double t119455 = Jmax(0.0, (std::floor(num(add(get(q2_57669, NM(153), SITE(79540)), Value(0.02)))) - 1.0)); set(self, NM(210), Value(t119455), SITE(79541)); t119455; });
}
if (!equal(get(self, NM(87), SITE(79542)), null)) {
{
(void)({ const double t119459 = ({ Value t119458 = get(self, NM(87), SITE(79543)); Jmin(num(t119458), (num(({ const Value t119456 = self; ({ const Value t119457[] = {s2_57665, v_57666}; invoke(t119456, NM(1802), SITE(79544), t119457, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(87), Value(t119459), SITE(79545)); t119459; });
}
}
Value over23_57671 = get(self, NM(2836), SITE(79546)); Value d_57672 = (truthy(over23_57671) ? ({ const Value t119460 = self; ({ const Value t119461[] = {s2_57665, ({ const Value t119462 = self; ({ const Value t119463[] = {v_57666, Value(1.8)}; invoke(t119462, NM(430), SITE(79547), t119463, uint32_t(2)); }); })}; invoke(t119460, NM(539), SITE(79548), t119461, uint32_t(2)); }); }) : null);
(void)({ const Value t119464 = d_57672; set(self, NM(85), t119464, SITE(79549)); t119464; });
if (truthy(get(self, NM(415), SITE(79550)))) {
{
if ((equal(d_57672, null) || less(d_57672, ({ const Value t119465 = self; ({ const Value t119466[] = {v_57666}; invoke(t119465, NM(430), SITE(79551), t119466, uint32_t(1)); }); }), 1))) {
(void)({ const bool t119467 = false; set(self, NM(415), Value(t119467), SITE(79552)); t119467; });
} else {
if (equal(get(self, NM(87), SITE(79553)), null)) {
(void)({ const double t119468 = 0.0; set(self, NM(87), Value(t119468), SITE(79554)); t119468; });
}
}
}
} else {
if ((!equal(d_57672, null) && less(d_57672, ({ const Value t119469 = self; ({ const Value t119470[] = {v_57666}; invoke(t119469, NM(430), SITE(79555), t119470, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t119471 = get(T5_57668, NM(585), SITE(79556)); less(t119471, Value((num(get(q2_57669, NM(153), SITE(79557))) - 0.5)), 1); }) && less(d_57672, Value(Jmax(3.0, (num(v_57666) * 0.3))), 0))) {
{
(void)({ const bool t119472 = true; set(self, NM(415), Value(t119472), SITE(79558)); t119472; });
(void)({ const double t119474 = Jround(Jmax(0.0, ({ Value t119473 = get(T5_57668, NM(585), SITE(79559)); (num(t119473) - num(get(q2_57669, NM(153), SITE(79560)))); }))); set(self, NM(87), Value(t119474), SITE(79561)); t119474; });
}
} else {
if (!equal(get(self, NM(87), SITE(79562)), null)) {
{
(void)({ const Value t119475 = null; set(self, NM(87), t119475, SITE(79563)); t119475; });
(void)({ const double t119477 = Jmax(0.0, (Jmin(num(N8_57667), num(({ const Value t119476[] = {q2_57669, Value(1.0)}; call(G.lanesOf_276, undefined, t119476, uint32_t(2)); }))) - 1.0)); set(self, NM(210), Value(t119477), SITE(79564)); t119477; });
}
}
}
}
}
}
return undefined;
}
// lead 32057
Value w8810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_58291 = null;
double me_58292 = Jmax(0.0, num(({ const Value t121356 = self; ({ const Value t121357[] = {get(self, NM(585), SITE(81574))}; invoke(t121356, NM(516), SITE(81575), t121357, uint32_t(1)); }); }))); double to2_58293 = Jmax(0.0, num(({ const Value t121358 = self; ({ const Value t121359[] = {({ const Value t121360 = get(self, NM(568), SITE(81576)); !t121360.none() ? t121360 : get(self, NM(585), SITE(81577)); })}; invoke(t121358, NM(516), SITE(81578), t121359, uint32_t(1)); }); })));
for (Walk t121361(get(self, NM(210), SITE(81579))); t121361.next();) { Value o_58294 = t121361.now();
if (((((less(get(o_58294, NM(152), SITE(81580)), Value(0.0), 1) && !truthy(get(o_58294, NM(557), SITE(81581)))) && ({ Value t121362 = get(o_58294, NM(78), SITE(81582)); less(t121362, get(self, NM(78), SITE(81583)), 1); })) && (({ Value t121363 = get(o_58294, NM(78), SITE(81584)); (num(t121363) - num(get(self, NM(78), SITE(81585)))); }) < 90.0)) && !truthy(({ const Value t121364 = get(get(self, NM(15), SITE(81586)), NM(700), SITE(81587)); !truthy(t121364) ? t121364 : Value(equal(get(o_58294, NM(87), SITE(81588)), TX(2065))); })))) {
{
Value y_58295 = get(o_58294, NM(54), SITE(81589)); double w_58296 = ({ double t121368 = (num(({ const Value t121365 = self; ({ const Value t121366[] = {o_58294}; invoke(t121365, NM(1366), SITE(81590), t121366, uint32_t(1)); }); })) - 0.04); (t121368 + (truthy(({ const Value t121367 = get(get(self, NM(15), SITE(81591)), NM(1680), SITE(81592)); !truthy(t121367) ? t121367 : Value(equal(get(o_58294, NM(87), SITE(81593)), TX(2065))); })) ? 0.25 : 0.0)); }); bool away3_58297 = ((std::fabs((to2_58293 - me_58292)) > 0.5) && (std::fabs((num(y_58295) - to2_58293)) > w_58296));
if ((away3_58297 || (((std::fabs((num(y_58295) - me_58292)) > w_58296) && (std::fabs((num(y_58295) - to2_58293)) > w_58296)) && !(((({ Value t121369 = get(o_58294, NM(80), SITE(81594)); !equal(t121369, ({ 0.0; undefined; })); }) && ({ Value t121370 = get(o_58294, NM(2806), SITE(81595)); equal(t121370, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_58294, NM(80), SITE(81596))) - me_58292)) < w_58296)) && (std::fabs((num(y_58295) - me_58292)) < (w_58296 + 0.35)))))) {
continue;
}
double d_58298 = ({ double t121373 = ({ Value t121371 = get(o_58294, NM(78), SITE(81597)); (num(t121371) - num(get(self, NM(78), SITE(81598)))); }); (t121373 - (num(({ Value t121372 = get(o_58294, NM(59), SITE(81599)); add(t121372, get(self, NM(59), SITE(81600))); })) / 2.0)); });
if (((d_58298 > (-1.0)) && (!truthy(r_58291) || less(Value(d_58298), get(r_58291, NM(253), SITE(81601)), 0)))) {
(void)(r_58291 = made(SHAPE(1433), {Value(d_58298), get(o_58294, NM(194), SITE(81602)), o_58294}));
}
}
}
}
return r_58291;
}
// down 32674
Value w8826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_58527 = c[0]; Value dt_58528 = c[1]; Value s2_58529 = c[2]; Value v_58530 = c[3]; const Value t122401 = c[4]; needObject(t122401); Value want_58531 = get(t122401, NM(2386), SITE(82899)); Value odd3_58532 = get(t122401, NM(2760), SITE(82900)); Value idler_58533 = get(t122401, NM(2761), SITE(82901)); Value inLane2_58534 = get(t122401, NM(2890), SITE(82902)); Value m3_58535 = get(t122401, NM(270), SITE(82903)); Value me_58536 = get(t122401, NM(997), SITE(82904)); Value q2_58537 = get(t122401, NM(730), SITE(82905)); 
if ((less(get(o_58527, NM(2885), SITE(82906)), Value(0.0), 1) && ({ Value t122403 = get(o_58527, NM(78), SITE(82907)); less(t122403, add(({ Value t122402 = add(s2_58529, me_58536); add(t122402, Value((num(get(o_58527, NM(59), SITE(82908))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t122407 = m3_58535; !truthy(t122407) ? t122407 : Value((std::fabs(({ Value t122406 = get(o_58527, NM(54), SITE(82909)); (num(t122406) - num(({ const Value t122404 = self; ({ const Value t122405[] = {o_58527, get(o_58527, NM(553), SITE(82910)), q2_58537}; invoke(t122404, NM(481), SITE(82911), t122405, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_58538 = less(get(o_58527, NM(152), SITE(82912)), Value(0.0), 1); Value B13_58539 = ({ const Value t122408 = self; ({ const Value t122409[] = {o_58527, (truthy(m3_58535) ? ({ const Value t122410 = self; ({ const Value t122411[] = {o_58527, Value((num(get(o_58527, NM(553), SITE(82913))) - 1.0)), q2_58537}; invoke(t122410, NM(481), SITE(82914), t122411, uint32_t(3)); }); }) : Value(0.0)), G.F2_1194}; invoke(t122408, NM(130), SITE(82915), t122409, uint32_t(3)); }); });
bool clear2_58540 = (((({ Value t122414 = get(B13_58539, NM(392), SITE(82916)); less(t122414, Value(({ double t122413 = (9.0 + (0.35 * num(get(o_58527, NM(194), SITE(82917))))); (t122413 + (Jmax(0.0, ({ Value t122412 = get(o_58527, NM(194), SITE(82918)); (num(t122412) - num(get(B13_58539, NM(2871), SITE(82919)))); })) * 6.0)); })), 1); }) && ({ Value t122417 = get(B13_58539, NM(657), SITE(82920)); less(t122417, Value(({ double t122416 = (4.0 + (0.16 * num(get(o_58527, NM(194), SITE(82921))))); (t122416 + (Jmax(0.0, ({ Value t122415 = get(B13_58539, NM(2870), SITE(82922)); (num(t122415) - num(get(o_58527, NM(194), SITE(82923)))); })) * 3.0)); })), 1); })) && less(get(o_58527, NM(2375), SITE(82924)), Value(1.2), 1)) && ((!truthy(m3_58535) || less(want_58531, add(get(B13_58539, NM(2871), SITE(82925)), Value(1.5)), 0)) || ({ Value t122421 = get(B13_58539, NM(392), SITE(82926)); less(t122421, Value(({ double t122420 = (34.0 + (({ Value t122418 = get(o_58527, NM(194), SITE(82927)); (num(t122418) * num(get(o_58527, NM(335), SITE(82928)))); }) * 1.35)); (t122420 + (Jmax(0.0, ({ Value t122419 = get(o_58527, NM(194), SITE(82929)); (num(t122419) - num(get(B13_58539, NM(2871), SITE(82930)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t122424 = ({ const Value t122423 = ({ const bool t122422 = !clear2_58540; !t122422 ? Value(t122422) : m3_58535; }); !truthy(t122423) ? t122423 : Value(less(get(o_58527, NM(2375), SITE(82931)), Value(0.6), 1)); }); !truthy(t122424) ? t122424 : Value(!truthy(get(o_58527, NM(746), SITE(82932)))); }))) {
{
Value C6_58541 = ({ const Value t122425 = self; ({ const Value t122426[] = {o_58527, ({ const Value t122427 = self; ({ const Value t122428[] = {o_58527, get(o_58527, NM(553), SITE(82933)), q2_58537}; invoke(t122427, NM(481), SITE(82934), t122428, uint32_t(3)); }); }), G.F1_1193}; invoke(t122425, NM(130), SITE(82935), t122426, uint32_t(3)); }); }); double behind6_58542 = (truthy(({ const Value t122432 = ({ const bool t122431 = ours3_58538; !t122431 ? Value(t122431) : inLane2_58534; }); !truthy(t122432) ? t122432 : Value(less(s2_58529, get(o_58527, NM(78), SITE(82939)), 0)); })) ? ({ double t122430 = ({ double t122429 = ((num(get(o_58527, NM(78), SITE(82936))) - num(s2_58529)) - num(me_58536)); (t122429 - (num(get(o_58527, NM(59), SITE(82937))) / 2.0)); }); (t122430 / Jmax(0.1, (num(v_58530) - num(get(o_58527, NM(194), SITE(82938)))))); }) : 99.0);
if (((((({ Value t122433 = get(C6_58541, NM(657), SITE(82940)); less(t122433, get(C6_58541, NM(997), SITE(82941)), 0); }) && (({ Value t122435 = get(C6_58541, NM(657), SITE(82942)); (num(t122435) / Jmax(0.1, ({ Value t122434 = get(C6_58541, NM(2870), SITE(82943)); (num(t122434) - num(get(o_58527, NM(194), SITE(82944)))); }))); }) < 6.0)) && ({ Value t122436 = get(C6_58541, NM(2870), SITE(82945)); less(t122436, add(get(o_58527, NM(194), SITE(82946)), Value(1.0)), 1); })) || ((behind6_58542 > 0.0) && less(Value(behind6_58542), (truthy(get(get(self, NM(685), SITE(82949)), NM(81), SITE(82950))) ? ({ const Value t122437 = get(self, NM(685), SITE(82947)); ({ const Value t122438[] = {o_58527}; invoke(t122437, NM(1680), SITE(82948), t122438, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_58527, NM(2772), SITE(82951)), Value(0.0), 1))) {
(void)(clear2_58540 = (({ Value t122441 = get(B13_58539, NM(392), SITE(82952)); less(t122441, Value(({ double t122440 = (6.0 + (0.22 * num(get(o_58527, NM(194), SITE(82953))))); (t122440 + (Jmax(0.0, ({ Value t122439 = get(o_58527, NM(194), SITE(82954)); (num(t122439) - num(get(B13_58539, NM(2871), SITE(82955)))); })) * 1.8)); })), 1); }) && ({ Value t122444 = get(B13_58539, NM(657), SITE(82956)); less(t122444, Value(({ double t122443 = (3.0 + (0.1 * num(get(o_58527, NM(194), SITE(82957))))); (t122443 + (Jmax(0.0, ({ Value t122442 = get(B13_58539, NM(2870), SITE(82958)); (num(t122442) - num(get(o_58527, NM(194), SITE(82959)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t122457 = ({ const Value t122452 = ({ const Value t122450 = ({ const Value t122449 = ({ const Value t122448 = ({ const Value t122447 = ({ const Value t122446 = ({ const bool t122445 = clear2_58540; !t122445 ? Value(t122445) : get(get(self, NM(685), SITE(82960)), NM(81), SITE(82961)); }); !truthy(t122446) ? t122446 : m3_58535; }); !truthy(t122447) ? t122447 : Value(ours3_58538); }); !truthy(t122448) ? t122448 : inLane2_58534; }); !truthy(t122449) ? t122449 : Value(less(s2_58529, get(o_58527, NM(78), SITE(82962)), 0)); }); !truthy(t122450) ? t122450 : Value(less(v_58530, get(o_58527, NM(194), SITE(82963)), 1)); }); !truthy(t122452) ? t122452 : Value((std::fabs(({ Value t122451 = get(get(self, NM(685), SITE(82964)), NM(553), SITE(82965)); (num(t122451) - num(get(o_58527, NM(553), SITE(82966)))); })) < 0.6)); }); !truthy(t122457) ? t122457 : ({ const Value t122453 = get(self, NM(685), SITE(82967)); ({ const Value t122454[] = {o_58527, Value(({ double t122456 = ({ double t122455 = ((num(get(o_58527, NM(78), SITE(82968))) - num(s2_58529)) - num(me_58536)); (t122455 - (num(get(o_58527, NM(59), SITE(82969))) / 2.0)); }); (t122456 / (num(v_58530) - num(get(o_58527, NM(194), SITE(82970))))); }))}; invoke(t122453, NM(1627), SITE(82971), t122454, uint32_t(2)); }); }); }))) {
(void)(clear2_58540 = false);
}
if (({ Value t122458 = get(B13_58539, NM(997), SITE(82972)); less(t122458, Value((3.0 + (Jmax(0.0, (num(v_58530) - num(get(o_58527, NM(194), SITE(82973))))) * 2.0))), 0); })) {
(void)(clear2_58540 = false);
}
if (truthy(({ const Value t122462 = ({ const Value t122461 = odd3_58532; !truthy(t122461) ? t122461 : Value(({ Value t122460 = get(o_58527, NM(78), SITE(82974)); less(t122460, ({ Value t122459 = add(s2_58529, Value(9.0)); add(t122459, Value((num(get(o_58527, NM(59), SITE(82975))) / 2.0))); }), 0); })); }); !truthy(t122462) ? t122462 : Value(((num(s2_58529) - num(get(o_58527, NM(78), SITE(82976)))) < 90.0)); }))) {
(void)(clear2_58540 = false);
}
if (truthy(({ const Value t122466 = ({ const Value t122464 = ({ const Value t122463 = idler_58533; !truthy(t122463) ? t122463 : Value(!truthy(odd3_58532)); }); !truthy(t122464) ? t122464 : Value(ours3_58538); }); !truthy(t122466) ? t122466 : Value(({ double t122465 = std::fabs((num(get(o_58527, NM(78), SITE(82977))) - num(s2_58529))); (t122465 < (14.0 + (num(get(o_58527, NM(59), SITE(82978))) / 2.0))); })); }))) {
(void)(clear2_58540 = false);
}
if (truthy(({ const Value t122467 = get(o_58527, NM(1061), SITE(82979)); truthy(t122467) ? t122467 : Value(less(get(o_58527, NM(2773), SITE(82980)), Value(0.0), 1)); }))) {
(void)(clear2_58540 = false);
}
(void)({ const Value t122468 = o_58527; const Value t122470 = get(t122468, NM(2773), SITE(82981)); const double t122471 = (num(t122470) - num(dt_58528)); set(t122468, NM(2773), Value(t122471), SITE(82982)); t122471; });
if (clear2_58540) {
{
({ const Value t122472 = o_58527; const Value t122474 = get(t122472, NM(553), SITE(82983)); const double t122475 = (num(t122474) - 1.0); set(t122472, NM(553), Value(t122475), SITE(82984)); t122475; });
(void)({ const double t122476 = 0.0; set(o_58527, NM(2375), Value(t122476), SITE(82985)); t122476; });
}
}
}
return undefined;
}
// read 33260
Value w8921(const Call& c) { Globals& G = *now_; (void)c;     Value t_58704 = c[0]; 
return made(SHAPE(1445), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t122740[] = {Value((num(t_58704) * 0.7))}; call(G.sin2_1211, undefined, t122740, uint32_t(1)); })))))});
}
// knees 33288
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value t_58724 = c[0]; 
return made(SHAPE(1476), {Value((0.74 + (0.1 * num(({ const Value t122771[] = {Value((num(t_58724) * 2.4))}; call(G.sin2_1211, undefined, t122771, uint32_t(1)); }))))), Value(0.24), listed({Value(0.48), Value((-0.02))}), listed({Value(0.46), Value((-0.05))})});
}
// blend3 34261
Value w8970(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58773 = c[0]; Value b_58774 = c[1]; Value k_58775 = c[2]; 
Value l_58776 = ({ const Value t122863 = G.MIX_1246; ({ const Value t122864[] = {a2_58773}; invoke(t122863, NM(203), SITE(83102), t122864, uint32_t(1)); }); });
if (!truthy(l_58776)) {
{
if (less(get(G.MIX_1246, NM(204), SITE(83103)), Value(500.0), 1)) {
(void)({ const Value t122865 = G.MIX_1246; invoke(t122865, NM(205), SITE(83104), nullptr, uint32_t(0)); });
}
(void)({ const Value t122866 = G.MIX_1246; ({ const Value t122867[] = {a2_58773, (l_58776 = construct(global(NM(428), SITE(83105)), nullptr, uint32_t(0)))}; invoke(t122866, NM(206), SITE(83106), t122867, uint32_t(2)); }); });
}
}
Value e_58777 = add(b_58774, Value(double(i32((num(k_58775) * 1000.0)) | i32(0.0)))); Value r_58778 = ({ const Value t122868 = l_58776; ({ const Value t122869[] = {e_58777}; invoke(t122868, NM(203), SITE(83107), t122869, uint32_t(1)); }); });
if (truthy(r_58778)) {
return r_58778;
}
Value p_58779 = ({ const Value t122870[] = {a2_58773}; call(G.rgb4_1245, undefined, t122870, uint32_t(1)); }); Value q2_58780 = ({ const Value t122871[] = {b_58774}; call(G.rgb4_1245, undefined, t122871, uint32_t(1)); }); Value s2_58781 = glue({TX(2494), ({ const Value t122874 = ({ const Value t122872 = p_58779; ({ const Value t122873[] = {Value(function(w8971, "", 2, {q2_58780, k_58775}, 2))}; invoke(t122872, NM(16), SITE(83108), t122873, uint32_t(1)); }); }); invoke(t122874, NM(17), SITE(83109), nullptr, uint32_t(0)); }), TX(22)});
if (less(get(l_58776, NM(204), SITE(83110)), Value(90.0), 1)) {
(void)({ const Value t122875 = l_58776; invoke(t122875, NM(205), SITE(83111), nullptr, uint32_t(0)); });
}
(void)({ const Value t122876 = l_58776; ({ const Value t122877[] = {e_58777, s2_58781}; invoke(t122876, NM(206), SITE(83112), t122877, uint32_t(2)); }); });
return s2_58781;
}
// lat 37611
Value w9078(const Call& c) { Globals& G = *now_; (void)c;     Value d_59259 = c[0]; Value u_59260 = c[1]; 
return Value(({ double t123741 = ({ Value t123737 = ({ const Value t123735[] = {d_59259}; call(G.slip_837, undefined, t123735, uint32_t(1)); }); (num(t123737) * num(({ const Value t123736[] = {u_59260, get(G.STOP_832, NM(710), SITE(83639))}; call(G.min5_1362, undefined, t123736, uint32_t(2)); }))); }); (t123741 + ({ Value t123740 = ({ const Value t123738[] = {Value(0.0), Value((num(u_59260) - num(get(G.STOP_832, NM(710), SITE(83640)))))}; call(G.max5_1363, undefined, t123738, uint32_t(2)); }); (num(t123740) * num(({ const Value t123739[] = {d_59259}; call(G.beside_1370, undefined, t123739, uint32_t(1)); }))); })); }));
}
// stream 38702
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_59642 = c[0]; Value i_59643 = c[1]; Value B13_59644 = c[2]; Value T5_59645 = c[3]; 
Value P16_59646 = get(T5_59645, NM(797), SITE(84438)); const Value t124961 = K_59642; needObject(t124961); Value L3_59647 = get(t124961, NM(198), SITE(84439)); Value cream_59648 = listed({Value(241.0), Value(231.0), Value(210.0)}); Value sea_59649 = listed({Value(125.0), Value(181.0), Value(174.0)}); Value coral_59650 = listed({Value(217.0), Value(137.0), Value(114.0)});
(void)({ const Value t124962 = B13_59644; ({ const Value t124963[] = {Value(5.8), Value(0.0), Value(6.4), Value(3.2), ({ const Value t124964[] = {({ const Value t124965 = cream_59648; ({ const Value t124966[] = {Value(function(w9172, "", 1, {}, 2))}; invoke(t124965, NM(16), SITE(84440), t124966, uint32_t(1)); }); })}; call(P16_59646, undefined, t124964, uint32_t(1)); })}; invoke(t124962, NM(250), SITE(84441), t124963, uint32_t(5)); }); });
(void)({ const Value t124967 = B13_59644; ({ const Value t124968[] = {Value(6.6), Value(0.0), Value(4.8), Value(2.6), ({ const Value t124969[] = {sea_59649}; call(P16_59646, undefined, t124969, uint32_t(1)); })}; invoke(t124967, NM(250), SITE(84442), t124968, uint32_t(5)); }); });
(void)({ const Value t124970 = B13_59644; ({ const Value t124971[] = {({ const Value t124972[] = {Value(6.6), Value(11.4), listed({Value(0.65), Value(1.3), Value(1.95)})}; call(G.rows_1427, undefined, t124972, uint32_t(3)); }), Value(0.8), Value(0.5)}; invoke(t124970, NM(281), SITE(84443), t124971, uint32_t(3)); }); });
(void)({ const Value t124973 = B13_59644; ({ const Value t124974[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(4.1), ({ const Value t124975[] = {cream_59648}; call(P16_59646, undefined, t124975, uint32_t(1)); })}; invoke(t124973, NM(250), SITE(84444), t124974, uint32_t(5)); }); });
(void)({ const Value t124976 = B13_59644; ({ const Value t124977[] = {Value((-7.8)), Value(0.0), Value(13.6), Value(0.42), ({ const Value t124978[] = {sea_59649}; call(P16_59646, undefined, t124978, uint32_t(1)); }), Value(false)}; invoke(t124976, NM(250), SITE(84445), t124977, uint32_t(6)); }); });
for (Walk t124979(listed({listed({Value((-7.8)), Value(0.32), Value(0.72)}), listed({Value((-7.48)), Value(0.36), Value(0.86)})})); t124979.next();) { const Value t124980 = listOf(t124979.now()); Value x_59655 = element(t124980, 0.0); Value w_59656 = element(t124980, 1.0); Value k_59657 = element(t124980, 2.0);
(void)({ const Value t124981 = B13_59644; ({ const Value t124982[] = {x_59655, Value(0.42), w_59656, Value(3.68), ({ const Value t124983[] = {({ const Value t124984 = cream_59648; ({ const Value t124985[] = {Value(function(w9173, "", 1, {k_59657}, 2))}; invoke(t124984, NM(16), SITE(84446), t124985, uint32_t(1)); }); })}; call(P16_59646, undefined, t124983, uint32_t(1)); }), Value(false)}; invoke(t124981, NM(250), SITE(84447), t124982, uint32_t(6)); }); });
}
(void)({ const Value t124986 = T5_59645; ({ const Value t124987[] = {B13_59644}; invoke(t124986, NM(451), SITE(84448), t124987, uint32_t(1)); }); });
(void)({ const Value t124988 = B13_59644; ({ const Value t124989[] = {Value((-8.3)), Value(2.86), Value(7.0), Value(0.16), ({ const Value t124990[] = {cream_59648}; call(P16_59646, undefined, t124990, uint32_t(1)); })}; invoke(t124988, NM(250), SITE(84449), t124989, uint32_t(5)); }); });
(void)({ const Value t124991 = B13_59644; ({ const Value t124992[] = {Value(1.2), Value(2.86), Value(5.0), Value(0.16), ({ const Value t124993[] = {cream_59648}; call(P16_59646, undefined, t124993, uint32_t(1)); })}; invoke(t124991, NM(250), SITE(84450), t124992, uint32_t(5)); }); });
{ double e_59659 = 0.0;
for (; (e_59659 < 3.0); (e_59659 = (e_59659 + 1.0))) {
(void)({ const Value t124995 = B13_59644; ({ const Value t124996[] = {Value((-7.8)), Value((3.26 + (e_59659 * 0.24))), Value(13.6), Value(0.1), ({ const Value t124997[] = {(truthy(double(i32(e_59659) & i32(1.0))) ? sea_59649 : coral_59650)}; call(P16_59646, undefined, t124997, uint32_t(1)); }), Value(false)}; invoke(t124995, NM(250), SITE(84451), t124996, uint32_t(6)); }); });
} }
(void)({ const Value t124998 = B13_59644; ({ const Value t124999[] = {listed({listed({Value(0.2), Value(2.7)}), listed({Value(0.2), Value(8.0)}), listed({Value(0.7), Value(7.7)}), listed({Value(1.1), Value(6.6)}), listed({Value(1.1), Value(2.7)})}), ({ const Value t125000[] = {cream_59648}; call(P16_59646, undefined, t125000, uint32_t(1)); })}; invoke(t124998, NM(312), SITE(84452), t124999, uint32_t(2)); }); });
(void)({ const Value t125001 = B13_59644; ({ const Value t125002[] = {listed({listed({Value((-1.2)), Value(2.7)}), listed({Value((-1.2)), Value(8.1)}), listed({Value((-0.6)), Value(9.2)}), listed({Value(0.2), Value(9.5)}), listed({Value(0.2), Value(2.7)})}), ({ const Value t125003[] = {coral_59650}; call(P16_59646, undefined, t125003, uint32_t(1)); })}; invoke(t125001, NM(312), SITE(84453), t125002, uint32_t(2)); }); });
(void)({ const Value t125006 = ({ const Value t125004 = TX(151); ({ const Value t125005[] = {TX(2)}; invoke(t125004, NM(20), SITE(84454), t125005, uint32_t(1)); }); }); ({ const Value t125007[] = {Value(function(w9174, "", 2, {K_59642, B13_59644, T5_59645}, 2))}; invoke(t125006, NM(21), SITE(84455), t125007, uint32_t(1)); }); });
(void)({ Value t125008 = listed({Value(255.0), Value(120.0), Value(150.0)}); f9171(t125008, listed({listed({listed({Value((-1.3)), Value(4.2)}), listed({Value((-1.3)), Value(8.15)}), listed({Value((-0.65)), Value(9.33)}), listed({Value(0.25), Value(9.62)})})}), L3_59647, B13_59644); });
(void)({ Value t125009 = listed({Value(120.0), Value(230.0), Value(220.0)}); f9171(t125009, listed({listed({listed({Value((-7.8)), Value(4.18)}), listed({Value((-1.2)), Value(4.18)})}), listed({listed({Value(1.0), Value(4.18)}), listed({Value(5.8), Value(4.18)})})}), L3_59647, B13_59644); });
if (!truthy(get(T5_59645, NM(430), SITE(84456)))) {
for (Walk t125010(listed({listed({Value((-10.6)), Value(7.6)}), listed({Value(14.0), Value(6.6)})})); t125010.next();) { const Value t125011 = listOf(t125010.now()); Value x_59662 = element(t125011, 0.0); Value h4_59663 = element(t125011, 1.0);
{
(void)({ const Value t125012[] = {B13_59644, T5_59645, x_59662, h4_59663, add(get(K_59642, NM(161), SITE(84457)), x_59662)}; call(G.palm_1434, undefined, t125012, uint32_t(5)); });
(void)({ const Value t125013 = B13_59644; ({ const Value t125014[] = {Value((num(x_59662) - 0.7)), Value(0.0), Value(1.5), Value(0.3), ({ const Value t125015[] = {cream_59648}; call(P16_59646, undefined, t125015, uint32_t(1)); })}; invoke(t125013, NM(250), SITE(84458), t125014, uint32_t(5)); }); });
}
}
}
return undefined;
}
// laneZ 38919
Value w9186(const Call& c) { Globals& G = *now_; (void)c;     Value d_59724 = c[0]; Value off3_59725 = c[1]; 
return Value((30.0 - num(({ const Value t125188[] = {d_59724, off3_59725}; call(G.lat_1372, undefined, t125188, uint32_t(2)); }))));
}
// roofTop 39234
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value id_59771 = c[0]; Value i_59772 = c[1]; Value front6_59773 = c[2]; 
Value known5_59774 = (truthy(front6_59773) ? ({ const Value t125350[] = {id_59771, i_59772}; call(G.topAhead_673, undefined, t125350, uint32_t(2)); }) : ({ const Value t125351[] = {id_59771, i_59772}; call(G.topSide_674, undefined, t125351, uint32_t(2)); }));
return ({ const Value t125352 = known5_59774; truthy(t125352) ? t125352 : Value(function(w9197, "", 1, {front6_59773, id_59771, i_59772}, 2)); });
}
// rear 39625
Value w9243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59978 = c[0]; Value i_59979 = c[1]; Value m3_59980 = c[2]; 
double x_59981 = ({ Value t126147 = get(g_59978, NM(78), SITE(85431)); (num(t126147) - (({ double t126146 = std::cos(num(get(g_59978, NM(770), SITE(85432)))); (t126146 * num(add(get(g_59978, NM(59), SITE(85433)), m3_59980))); }) / 2.0)); }); Value y_59982 = ({ const Value t126148[] = {Value((x_59981 - num(get(i_59979, NM(78), SITE(85434))))), Value(({ Value t126150 = get(g_59978, NM(710), SITE(85435)); (num(t126150) - (({ double t126149 = std::sin(num(get(g_59978, NM(770), SITE(85436)))); (t126149 * num(add(get(g_59978, NM(59), SITE(85437)), m3_59980))); }) / 2.0)); }))}; call(G.lat_1372, undefined, t126148, uint32_t(2)); });
return ({ const Value t126151[] = {Value(x_59981), y_59982, m3_59980, ({ const Value t126152[] = {g_59978}; call(G.width_1378, undefined, t126152, uint32_t(1)); }), get(g_59978, NM(770), SITE(85438))}; call(G.box3_1379, undefined, t126151, uint32_t(5)); });
}
// wc 42780
Value w9314(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60187 = c[0]; 
return made(SHAPE(246), {get(G.WC_1467, NM(1008), SITE(86062)), get(G.Z_1512, NM(372), SITE(86063))});
}
// when 44983
Value w9398(const Call& c) { (void)c;     Value N8_60426 = c[0]; 
return Value(less(get(N8_60426, NM(363), SITE(87234)), Value(0.25), 1));
}
// function 45014
static Sleeper g9401(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60437 = c[0]; 
Value a2_60438 = ({ const Value t128687 = S37_60437; ({ const Value t128688[] = {TX(1336), ({ const Value t128689 = S37_60437; ({ const Value t128690[] = {TX(13), TX(9)}; invoke(t128689, NM(1066), SITE(87275), t128690, uint32_t(2)); }); })}; invoke(t128687, NM(1067), SITE(87276), t128688, uint32_t(2)); }); });
(void)({ const Value t128691 = TX(855); set(a2_60438, NM(58), t128691, SITE(87277)); t128691; });
(void)(co_await Each{({ const Value t128692 = a2_60438; ({ const Value t128693[] = {Value((num(get(S37_60437, NM(7), SITE(87278))) - 1.0)), get(S37_60437, NM(146), SITE(87279))}; invoke(t128692, NM(1065), SITE(87280), t128693, uint32_t(2)); }); })});
Value t_60439 = ({ const Value t128694 = S37_60437; ({ const Value t128695[] = {TX(7012), add(get(S37_60437, NM(7), SITE(87281)), Value(0.4)), get(S37_60437, NM(146), SITE(87282))}; invoke(t128694, NM(688), SITE(87283), t128695, uint32_t(3)); }); });
(void)({ const Value t128696 = ({ 0.0; undefined; }); set(a2_60438, NM(58), t128696, SITE(87284)); t128696; });
{ double i_60440 = 0.0;
for (; (i_60440 < 4.0); (i_60440 = (i_60440 + 1.0))) {
{
(void)(co_await Each{({ const Value t128698 = a2_60438; ({ const Value t128699[] = {TX(1463), ({ const Value t128700 = S37_60437; ({ const Value t128701[] = {Value(4.0), Value(7.0)}; invoke(t128700, NM(153), SITE(87285), t128701, uint32_t(2)); }); }), made(SHAPE(257), {TX(1474), Value(1.0)})}; invoke(t128698, NM(1069), SITE(87286), t128699, uint32_t(3)); }); })});
(void)({ const Value t128702 = S37_60437; ({ const Value t128703[] = {({ const Value t128704 = S37_60437; ({ const Value t128705[] = {TX(4022), TX(2193), TX(2952), TX(1557)}; invoke(t128704, NM(1066), SITE(87287), t128705, uint32_t(4)); }); }), Value((-20.0)), a2_60438}; invoke(t128702, NM(1051), SITE(87288), t128703, uint32_t(3)); }); });
if (truthy(({ const Value t128706 = S37_60437; ({ const Value t128707[] = {Value(0.3)}; invoke(t128706, NM(259), SITE(87289), t128707, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128708 = a2_60438; ({ const Value t128709[] = {TX(1023), Value(2.5)}; invoke(t128708, NM(1069), SITE(87290), t128709, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t128710 = a2_60438; ({ const Value t128711[] = {TX(1128), Value(1.4)}; invoke(t128710, NM(1069), SITE(87291), t128711, uint32_t(2)); }); })});
(void)({ const bool t128712 = true; set(t_60439, NM(1073), Value(t128712), SITE(87292)); t128712; });
(void)({ const Value t128713 = TX(7012); set(a2_60438, NM(58), t128713, SITE(87293)); t128713; });
(void)({ const Value t128714 = TX(1269); set(a2_60438, NM(492), t128714, SITE(87294)); t128714; });
(void)(co_await Each{({ const Value t128715 = a2_60438; invoke(t128715, NM(585), SITE(87295), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9401(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9401(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 45976
static Sleeper g9435(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_60561 = c[0]; 
const Value t129249 = self; needObject(t129249); Value S37_60562 = get(t129249, NM(769), SITE(87698)); Value D10_60563 = get(get(get(self, NM(1018), SITE(87699)), NM(1074), SITE(87700)), NM(1008), SITE(87701)); Value X_60564 = add(D10_60563, Value(((Jmod(num(get(self, NM(50), SITE(87702))), 3.0) - 1.0) * 0.22))); Value step4_60565 = Value(function(w9436, "step4", 2, {}, 0)); Value R5_60566 = get(get(self, NM(1018), SITE(87703)), NM(451), SITE(87704));
if (!truthy(into2_60561)) {
{
(void)({ const bool t129250 = false; set(self, NM(463), Value(t129250), SITE(87705)); t129250; });
(void)({ const double t129251 = 1.0; set(self, NM(1122), Value(t129251), SITE(87706)); t129251; });
(void)({ const Value t129252 = X_60564; set(self, NM(7), t129252, SITE(87707)); t129252; });
(void)({ const double t129253 = 25.5; set(self, NM(146), Value(t129253), SITE(87708)); t129253; });
(void)({ const Value t129254 = self; invoke(t129254, NM(557), SITE(87709), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t129255 = S37_60562; ({ const Value t129256[] = {Value(2.6)}; invoke(t129255, NM(1004), SITE(87710), t129256, uint32_t(1)); }); })});
}
}
(void)({ const double t129257 = 2.0; set(self, NM(1122), Value(t129257), SITE(87711)); t129257; });
(void)(co_await Each{({ const Value t129258 = S37_60562; ({ const Value t129259[] = {Value(function(w9437, "", 0, {R5_60566}, 2)), Value(4.0)}; invoke(t129258, NM(1080), SITE(87712), t129259, uint32_t(2)); }); })});
if (truthy(into2_60561)) {
{
(void)(co_await Each{({ const Value t129260[] = {self, Value(25.5)}; call(step4_60565, undefined, t129260, uint32_t(2)); })});
(void)({ const double t129261 = 1.0; set(self, NM(1122), Value(t129261), SITE(87713)); t129261; });
(void)({ const Value t129262 = X_60564; set(self, NM(7), t129262, SITE(87714)); t129262; });
(void)({ const double t129263 = 1.0; set(self, NM(152), Value(t129263), SITE(87715)); t129263; });
(void)(co_await Each{({ const Value t129264 = S37_60562; ({ const Value t129265[] = {Value(function(w9438, "", 0, {R5_60566}, 2)), Value(6.0)}; invoke(t129264, NM(1080), SITE(87716), t129265, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129266 = S37_60562; ({ const Value t129267[] = {Value(2.6)}; invoke(t129266, NM(1004), SITE(87717), t129267, uint32_t(1)); }); })});
(void)({ const bool t129268 = true; set(self, NM(463), Value(t129268), SITE(87718)); t129268; });
(void)({ const Value t129269 = D10_60563; set(self, NM(7), t129269, SITE(87719)); t129269; });
(void)({ const Value t129270 = get(G.IN_1416, NM(392), SITE(87720)); set(self, NM(146), t129270, SITE(87721)); t129270; });
}
} else {
(void)(co_await Each{({ const Value t129271[] = {self, Value(24.35)}; call(step4_60565, undefined, t129271, uint32_t(2)); })});
}
(void)({ const double t129272 = 0.0; set(self, NM(1122), Value(t129272), SITE(87722)); t129272; });
co_return undefined;
}
Value w9435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// home 46603
Value w9510(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1801), SITE(88538)))) {
(void)({ const bool t130168 = true; set(get(self, NM(1801), SITE(88539)), NM(657), Value(t130168), SITE(88540)); t130168; });
}
return undefined;
}
// pick 46733
Value w9536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_60868 = c[0]; Value only2_60869 = c[1]; 
Value H6_60870 = get(self, NM(1978), SITE(88740)); Value all6_60871 = ({ const Value t130360 = G.PLAYS_1510; ({ const Value t130361[] = {Value(function(w9537, "", 1, {r_60868, only2_60869, self}, 2))}; invoke(t130360, NM(53), SITE(88741), t130361, uint32_t(1)); }); }); Value known5_60872 = ({ const Value t130362 = all6_60871; ({ const Value t130363[] = {Value(function(w9539, "", 1, {H6_60870}, 2))}; invoke(t130362, NM(53), SITE(88742), t130363, uint32_t(1)); }); }); Value base10_60873 = (truthy(lengthOf(known5_60872, SITE(88744))) ? ({ Arr* t130364 = array(1); spread(t130364, ({ const Value t130365 = known5_60872; ({ const Value t130366[] = {Value(function(w9540, "", 1, {H6_60870}, 2))}; invoke(t130365, NM(16), SITE(88743), t130366, uint32_t(1)); }); })); const Value t130364r = call(G.min8_1549, undefined, t130364->a, uint32_t(t130364->n)); keep(t130364); t130364r; }) : Value(0.0)); Value L3_60874 = ({ const Value t130369 = ({ const Value t130367 = all6_60871; ({ const Value t130368[] = {Value(function(w9541, "", 1, {H6_60870, base10_60873}, 2))}; invoke(t130367, NM(16), SITE(88745), t130368, uint32_t(1)); }); }); ({ const Value t130370[] = {Value(function(w9542, "", 2, {}, 2))}; invoke(t130369, NM(68), SITE(88746), t130370, uint32_t(1)); }); });
if (!truthy(lengthOf(L3_60874, SITE(88747)))) {
return null;
}
Value few2_60875 = ({ const Value t130371 = L3_60874; ({ const Value t130372[] = {Value(function(w9543, "", 1, {L3_60874}, 2))}; invoke(t130371, NM(53), SITE(88748), t130372, uint32_t(1)); }); }); Value late3_60876 = ({ const Value t130373[] = {({ const Value t130379 = ({ const Value t130377 = ({ const Value t130375 = ({ Arr* t130374 = array(1); spread(t130374, L3_60874); Value{t130374}; }); ({ const Value t130376[] = {Value(function(w9544, "", 1, {}, 2))}; invoke(t130375, NM(53), SITE(88749), t130376, uint32_t(1)); }); }); ({ const Value t130378[] = {Value(function(w9545, "", 2, {}, 2))}; invoke(t130377, NM(68), SITE(88750), t130378, uint32_t(1)); }); }); ({ const Value t130380[] = {Value(0.0), Value(double(i32((num(lengthOf(L3_60874, SITE(88751))) * 0.55)) | i32(0.0)))}; invoke(t130379, NM(237), SITE(88752), t130380, uint32_t(2)); }); })}; construct(global(NM(488), SITE(88753)), t130373, uint32_t(1)); }); Value F7_60877 = ({ const Value t130381 = few2_60875; ({ const Value t130382[] = {Value(function(w9546, "", 1, {late3_60876}, 2))}; invoke(t130381, NM(53), SITE(88754), t130382, uint32_t(1)); }); }); Value from3_60878 = (truthy(lengthOf(F7_60877, SITE(88755))) ? F7_60877 : few2_60875);
Value like_60879 = Value(function(w9547, "like", 1, {self}, 2));
if (!truthy(only2_60869)) {
(void)({ const Value t130383 = from3_60878; ({ const Value t130384[] = {Value(function(w9548, "", 2, {like_60879}, 2))}; invoke(t130383, NM(68), SITE(88756), t130384, uint32_t(1)); }); });
}
{ double n3_60897 = 0.0;
for (; truthy(({ const bool t130386 = (n3_60897 < 6.0); !t130386 ? Value(t130386) : lengthOf(from3_60878, SITE(88757)); })); (n3_60897 = (n3_60897 + 1.0))) {
{
const Value t130392 = listOf(({ const Value t130387 = from3_60878; ({ const Value t130388[] = {Value(double(i32(({ Value t130391 = (truthy(only2_60869) ? ({ const Value t130389 = self; invoke(t130389, NM(1308), SITE(88758), nullptr, uint32_t(0)); }) : Value(Jpow(num(({ const Value t130390 = self; invoke(t130390, NM(1308), SITE(88759), nullptr, uint32_t(0)); })), 1.7))); (num(t130391) * num(lengthOf(from3_60878, SITE(88760)))); })) | i32(0.0))), Value(1.0)}; invoke(t130387, NM(349), SITE(88761), t130388, uint32_t(2)); }); })); Value q2_60898 = element(t130392, 0.0); Value spot6_60899 = ({ const Value t130393 = self; ({ const Value t130394[] = {get(q2_60898, NM(259), SITE(88762))}; invoke(t130393, NM(978), SITE(88763), t130394, uint32_t(1)); }); });
if (!truthy(spot6_60899)) {
continue;
}
(void)({ Value t130398 = get(get(q2_60898, NM(259), SITE(88767)), NM(50), SITE(88768)); ({ const Value t130397 = listed({add(element(get(q2_60898, NM(209), SITE(88764)), 0.0), Value(1.0)), ({ const Value t130396 = add(({ const Value t130395 = get(H6_60870, NM(54), SITE(88765)); truthy(t130395) ? t130395 : Value(0.0); }), Value(1.0)); set(H6_60870, NM(54), t130396, SITE(88766)); t130396; })}); put(H6_60870, t130398, t130397); t130397; }); });
(void)({ Value t130400; t130400 = ({ const Value t130401 = self; const Value t130402 = get(t130401, NM(2937), SITE(88769)); if (t130402.none()) goto L130399; ({ const Value t130403[] = {H6_60870}; call(t130402, t130401, t130403, uint32_t(1)); }); }); L130399: t130400; });
return ({ Obj* t130404 = object(2); copyInto(t130404, get(q2_60898, NM(259), SITE(88770))); t130404->put(NM(978), spot6_60899); Value{t130404}; });
}
} }
return null;
}
// function 46736
Value w9546(const Call& c) { (void)c;   const Value late3_60876 = c.fn->held_()[0];  Value q2_60891 = c[0]; 
return Value(!truthy(({ const Value t130425 = late3_60876; ({ const Value t130426[] = {q2_60891}; invoke(t130425, NM(58), SITE(88796), t130426, uint32_t(1)); }); })));
}
// before_ 46803
Value w9558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60949 = c[0]; Value z_60950 = c[1]; 
Value M7_60951 = get(self, NM(2511), SITE(88912)); double e_60952 = ({ double t130524 = (num(x_60949) - num(get(M7_60951, NM(7), SITE(88913)))); (t130524 * (less(get(self, NM(569), SITE(88914)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_60952 > (((-num(get(M7_60951, NM(59), SITE(88915)))) / 2.0) - 0.4)) && (e_60952 < ({ double t130526 = ((num(get(M7_60951, NM(59), SITE(88916))) / 2.0) + 1.2); (t130526 + (num(({ const Value t130525[] = {get(self, NM(569), SITE(88917))}; call(G.abs7_1551, undefined, t130525, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t130527[] = {Value((num(z_60950) - num(({ const Value t130528 = self; ({ const Value t130529[] = {x_60949}; invoke(t130528, NM(553), SITE(88918), t130529, uint32_t(1)); }); }))))}; call(G.abs7_1551, undefined, t130527, uint32_t(1)); }), Value(1.4), 0)));
}
// function 46931
Value w9587(const Call& c) { (void)c;   const Value K_61044 = c.fn->held_()[0]; const Value P16_61046 = c.fn->held_()[1]; const Value a2_61055 = c.fn->held_()[2];   
return f1753(K_61044, P16_61046, a2_61055);
}
// glass 47213
Value w9639(const Call& c) { Globals& G = *now_; (void)c;     Value K_61387 = c[0]; Value a2_61388 = c[1]; Value x_61389 = c[2]; Value y_61390 = c[3]; Value m3_61391 = c[4]; 
Value P16_61392 = ({ const Value t131191[] = {K_61387, a2_61388, x_61389, y_61390, m3_61391}; call(G.pen2_1573, undefined, t131191, uint32_t(5)); });
{ double i_61393 = 0.0;
for (; (i_61393 < 9.0); (i_61393 = (i_61393 + 1.0))) {
(void)({ const Value t131193 = P16_61392; ({ const Value t131194[] = {Value(((i_61393 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t131195 = K_61387; ({ const Value t131196[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t131195, NM(268), SITE(89311), t131196, uint32_t(2)); }); })}; invoke(t131193, NM(283), SITE(89312), t131194, uint32_t(5)); }); });
} }
return undefined;
}
// dog 49038
Value w9759(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1833;
}
// ease 49041
Value w9762(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1778;
}
// fires 49045
Value w9766(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1802;
}
// function 49335
Value w9854(const Call& c) { (void)c;   const Value q2_62138 = c.fn->held_()[0];  Value v_62140 = c[0]; 
return Value((1.0 + ({ double t132992 = (num(v_62140) - 1.0); (t132992 * num(get(q2_62138, NM(252), SITE(90658)))); })));
}
// function 50787
Value w9988(const Call& c) { (void)c;     Value r_63110 = c[0]; Value i_63111 = c[1]; 
(void)({ const Value t134361 = i_63111; set(r_63110, NM(1225), t134361, SITE(90894)); t134361; });
return undefined;
}
// when 52266
Value w10065(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63522 = c[0]; 
return Value(({ Value t135877 = ({ const Value t135876[] = {get(q2_63522, NM(159), SITE(92347)), Value(0.2), Value(0.6)}; call(G.ease_259, undefined, t135876, uint32_t(3)); }); (num(t135877) * (1.0 - (0.7 * num(get(q2_63522, NM(141), SITE(92348)))))); }));
}
// ink 54259
Value w10223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_64878 = c[0]; Value lw_64879 = c[1]; 
if (!truthy(s2_64878)) {
return undefined;
}
Value x_64880 = get(self, NM(7), SITE(94866));
(void)({ const Value t138938 = (equal(s2_64878, Value(1.0)) ? G.INK4_1779 : s2_64878); set(x_64880, NM(185), t138938, SITE(94867)); t138938; });
(void)({ const Value t138941 = ({ const Value t138939 = self; ({ const Value t138940[] = {lw_64879}; invoke(t138939, NM(4), SITE(94868), t138940, uint32_t(1)); }); }); set(x_64880, NM(189), t138941, SITE(94869)); t138941; });
(void)({ const Value t138942 = x_64880; invoke(t138942, NM(190), SITE(94870), nullptr, uint32_t(0)); });
return undefined;
}
// chain 54644
Value w10263(const Call& c) { Globals& G = *now_; (void)c;     Value p_65054 = c[0]; Value a2_65055 = c[1]; Value b_65056 = c[2]; Value load_65057 = c[3]; 
double n3_65058 = Jmax(2.0, Jround((({ double t139307 = ({ Value t139305 = element(b_65056, 0.0); (num(t139305) - num(element(a2_65055, 0.0))); }); Jhypot(t139307, ({ Value t139306 = element(b_65056, 1.0); (num(t139306) - num(element(a2_65055, 1.0))); })); }) / 0.045)));
{ double i_65059 = 0.0;
for (; (i_65059 < n3_65058); (i_65059 = (i_65059 + 1.0))) {
{
double u_65060 = ((i_65059 + 0.5) / n3_65058); Value X_65061 = ({ const Value t139309[] = {element(a2_65055, 0.0), element(b_65056, 0.0), Value(u_65060)}; call(G.mix6_1777, undefined, t139309, uint32_t(3)); }); Value Y_65062 = ({ const Value t139310[] = {element(a2_65055, 1.0), element(b_65056, 1.0), Value(u_65060)}; call(G.mix6_1777, undefined, t139310, uint32_t(3)); });
(void)({ const Value t139311 = p_65054; ({ const Value t139312[] = {X_65061, Y_65062, Value(0.016), Value(0.0), (truthy(double(i32(i_65059) & i32(1.0))) ? TX(1740) : TX(4388)), Value(0.007)}; invoke(t139311, NM(150), SITE(95091), t139312, uint32_t(6)); }); });
}
} }
return undefined;
}
// ready4 55442
Value w10380(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W3_1872));
}
// function 56114
Value w10418(const Call& c) { (void)c;     Value p_65652 = c[0]; Value q3_65653 = c[1]; 
return (({ double t140717 = ({ Value t140715 = get(q3_65653, NM(135), SITE(95979)); (num(t140715) - num(get(q3_65653, NM(134), SITE(95980)))); }); (t140717 > ({ Value t140716 = get(p_65652, NM(135), SITE(95981)); (num(t140716) - num(get(p_65652, NM(134), SITE(95982)))); })); }) ? q3_65653 : p_65652);
}
// street 57169
Value w10446(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65761 = c[0]; Value r_65762 = c[1]; 
return ({ const Value t140886[] = {({ const Value t140887[] = {get(L3_65761, NM(383), SITE(96005)), r_65762, Value((-0.4)), Value((-3.2)), Value(0.34)}; call(G.lampAt_1951, undefined, t140887, uint32_t(5)); })}; call(G.stutter_1953, undefined, t140886, uint32_t(1)); });
}
// scrub 58136
Value w10519(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66227 = c[0]; 
Value l_66228 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_66229 = 0.0;
for (; (i_66229 <= 34.0); (i_66229 = (i_66229 + 1.0))) {
{
double a2_66230 = ({ double t141867 = ((-1.3) + ((2.6 * i_66229) / 34.0)); (t141867 + (0.05 * (num(({ const Value t141866[] = {s2_66227, Value(i_66229), Value(2.0)}; call(G.hash_260, undefined, t141866, uint32_t(3)); })) - 0.5))); }); double r_66231 = (truthy(double(i32(i_66229) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t141868[] = {s2_66227, Value(i_66229)}; call(G.hash_260, undefined, t141868, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t141869[] = {s2_66227, Value(i_66229)}; call(G.hash_260, undefined, t141869, uint32_t(2)); })))));
(void)({ const Value t141870 = l_66228; ({ const Value t141871[] = {listed({Value(((std::sin(a2_66230) * r_66231) * 1.05)), Value(Jmax(0.02, (std::cos(a2_66230) * r_66231)))})}; invoke(t141870, NM(2), SITE(96659), t141871, uint32_t(1)); }); });
}
} }
(void)({ const Value t141872 = l_66228; ({ const Value t141873[] = {listed({Value(0.1), Value(0.0)})}; invoke(t141872, NM(2), SITE(96660), t141873, uint32_t(1)); }); });
return l_66228;
}
// function 58226
Value w10537(const Call& c) { (void)c;   Box* l_66295 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_66299 = c[0]; Value b_66300 = c[1]; 
return Value(less(lengthOf(({ const Value t142040 = l_66295->v; ({ const Value t142041[] = {a3_66299, b_66300}; invoke(t142040, NM(1397), SITE(96744), t142041, uint32_t(2)); }); }), SITE(96745)), Value(0.0), 1));
}
// regions4 64592
Value w10732(const Call& c) { Globals& G = *now_; (void)c;     Value old3_67411 = c[0]; Value shape11_67412 = c[1]; 
const Value t144782 = old3_67411; needObject(t144782); Value valley4_67413 = get(t144782, NM(338), SITE(98413)); Value village_67414 = get(t144782, NM(2067), SITE(98414)); Value pass2_67415 = get(t144782, NM(449), SITE(98415)); Value high4_67416 = get(t144782, NM(460), SITE(98416)); Value water5_67417 = made(SHAPE(1657), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1658), {({ Obj* t144783 = object(32); copyInto(t144783, valley4_67413); copyInto(t144783, water5_67417); t144783->put(NM(65), TX(7439)); t144783->put(NM(454), add(get(G.LEVEL4_2105, NM(1551), SITE(98417)), Value(8.0))); t144783->put(NM(71), Value(2600.0)); t144783->put(NM(509), Value(4.0)); t144783->put(NM(429), listed({Value(320.0), Value(440.0)})); t144783->put(NM(510), Value(2.4)); t144783->put(NM(256), Value(7.0)); t144783->put(NM(165), listed({Value(240.0), Value(1500.0)})); t144783->put(NM(469), Value(0.2)); t144783->put(NM(473), Value(13.0)); t144783->put(NM(307), Value(2.2)); t144783->put(NM(455), add(get(G.LEVEL4_2105, NM(1551), SITE(98418)), Value(5.0))); t144783->put(NM(381), Value((-0.05))); t144783->put(NM(453), made(SHAPE(1659), {get(G.LEVEL4_2105, NM(1551), SITE(98419)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t144783->put(NM(371), get(G.BANK2_2106, NM(1551), SITE(98420))); t144783->put(NM(3062), Value(true)); t144783->put(NM(502), Value(80.0)); t144783->put(NM(1047), Value(0.52)); t144783->put(NM(815), listed({add(get(G.LEVEL4_2105, NM(1551), SITE(98421)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t144783->put(NM(1884), get(G.SHAPE2_2113, NM(1551), SITE(98422))); t144783->put(NM(1507), Value(0.1)); t144783->put(NM(61), Value(1.2)); t144783->put(NM(397), listed({Value(92.0), Value(114.0), Value(58.0)})); t144783->put(NM(1001), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t144783->put(NM(1452), Value(0.2)); t144783->put(NM(489), listed({listed({TX(7440), Value(500.0), Value(900.0)}), listed({TX(7441), Value(500.0), Value(900.0)}), listed({TX(7442), Value(180.0), Value(252.0)}), listed({TX(7443), Value(250.0), Value(258.0)}), listed({TX(7438), Value(110.0), Value(170.0)}), listed({TX(7441), Value(500.0), Value(900.0)}), listed({TX(7444), Value(500.0), Value(900.0)}), listed({TX(7445), Value(160.0), Value(252.0)}), listed({TX(7440), Value(500.0), Value(900.0)}), listed({TX(7446), Value(270.0), Value(420.0)}), listed({TX(7442), Value(160.0), Value(252.0)})})); t144783->put(NM(1042), Value(function(w10733, "species", 3, {}, 2))); t144783->put(NM(527), listed({listed({TX(6626), Value(2.0)}), listed({TX(6628), Value(2.4)}), listed({TX(7447), Value(1.4)}), listed({TX(7448), Value(1.0)})})); t144783->put(NM(102), listed({listed({TX(7449), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7450), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7451), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7452), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2136}), listed({TX(7453), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7454), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7455), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7456), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2139}), listed({TX(1909), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1914), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1911), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(6636), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7457), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7458), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2138}), listed({TX(6635), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2134})})); t144783->put(NM(1472), listed({listed({TX(7459), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1417), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(1425), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(6637), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134})})); Value{t144783}; }), ({ Obj* t144784 = object(9); copyInto(t144784, village_67414); t144784->put(NM(65), TX(7460)); t144784->put(NM(480), TX(7461)); t144784->put(NM(1042), Value(function(w10734, "species", 1, {}, 2))); t144784->put(NM(473), Value(6.0)); t144784->put(NM(489), listed({listed({TX(7438), Value(120.0), Value(200.0)}), listed({TX(7441), Value(200.0), Value(380.0)}), listed({TX(7444), Value(140.0), Value(260.0)})})); t144784->put(NM(527), listed({listed({TX(6628), Value(3.0)}), listed({TX(6627), Value(2.0)}), listed({TX(6626), Value(1.4)})})); t144784->put(NM(102), listed({listed({TX(7449), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6636), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7453), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7452), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2136}), listed({TX(7451), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(1909), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6640), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7454), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7458), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2138}), listed({TX(6637), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(3718), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2134}), listed({TX(2221), Value(1.0), Value(0.0), Value(0.0)})})); t144784->put(NM(1472), listed({listed({TX(1417), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7459), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1425), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134})})); Value{t144784}; }), ({ Obj* t144785 = object(27); copyInto(t144785, valley4_67413); copyInto(t144785, water5_67417); t144785->put(NM(65), TX(7462)); t144785->put(NM(454), add(get(G.LEVEL4_2105, NM(3065), SITE(98423)), Value(8.0))); t144785->put(NM(71), Value(2800.0)); t144785->put(NM(509), Value(4.0)); t144785->put(NM(429), listed({Value(340.0), Value(460.0)})); t144785->put(NM(510), Value(2.4)); t144785->put(NM(256), Value(6.0)); t144785->put(NM(165), listed({Value(300.0), Value(1900.0)})); t144785->put(NM(469), Value(0.3)); t144785->put(NM(473), Value(12.0)); t144785->put(NM(307), Value(3.0)); t144785->put(NM(455), add(get(G.LEVEL4_2105, NM(3065), SITE(98424)), Value(5.0))); t144785->put(NM(381), Value((-0.03))); t144785->put(NM(453), made(SHAPE(1659), {get(G.LEVEL4_2105, NM(3065), SITE(98425)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t144785->put(NM(371), get(G.BANK2_2106, NM(3065), SITE(98426))); t144785->put(NM(1047), Value(0.4)); t144785->put(NM(815), listed({add(get(G.LEVEL4_2105, NM(3065), SITE(98427)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t144785->put(NM(1884), get(G.SHAPE2_2113, NM(3065), SITE(98428))); t144785->put(NM(125), Value(0.14)); t144785->put(NM(255), Value(0.36)); t144785->put(NM(1507), Value(0.4)); t144785->put(NM(489), listed({listed({TX(6634), Value(160.0), Value(252.0)}), listed({TX(7463), Value(250.0), Value(258.0)}), listed({TX(7464), Value(128.0), Value(129.0)}), listed({TX(7445), Value(160.0), Value(252.0)}), listed({TX(7446), Value(270.0), Value(420.0)}), listed({TX(7465), Value(500.0), Value(900.0)}), listed({TX(6634), Value(150.0), Value(240.0)}), listed({TX(7444), Value(500.0), Value(900.0)}), listed({TX(7437), Value(104.0), Value(128.0)}), listed({TX(7465), Value(500.0), Value(900.0)}), listed({TX(1899), Value(104.0), Value(126.0)})})); t144785->put(NM(527), listed({listed({TX(6626), Value(2.0)}), listed({TX(7447), Value(2.0)}), listed({TX(6628), Value(1.6)}), listed({TX(7448), Value(1.6)}), listed({TX(6629), Value(1.0)})})); t144785->put(NM(102), listed({listed({TX(6671), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7450), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7466), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7467), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7468), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1914), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1911), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1909), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7456), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2139}), listed({TX(6635), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(6636), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7429), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2135}), listed({TX(7433), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6958), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2136})})); t144785->put(NM(1472), listed({listed({TX(1075), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7469), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2136}), listed({TX(2301), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134})})); Value{t144785}; }), ({ Obj* t144786 = object(32); copyInto(t144786, valley4_67413); copyInto(t144786, water5_67417); t144786->put(NM(65), TX(7470)); t144786->put(NM(454), add(get(G.LEVEL4_2105, NM(3061), SITE(98429)), Value(11.0))); t144786->put(NM(71), Value(2800.0)); t144786->put(NM(509), Value(4.0)); t144786->put(NM(429), listed({Value(360.0), Value(500.0)})); t144786->put(NM(510), Value(2.2)); t144786->put(NM(256), Value(5.0)); t144786->put(NM(165), listed({Value(340.0), Value(2200.0)})); t144786->put(NM(469), Value(0.35)); t144786->put(NM(473), Value(12.0)); t144786->put(NM(307), Value(3.4)); t144786->put(NM(455), add(get(G.LEVEL4_2105, NM(3061), SITE(98430)), Value(7.0))); t144786->put(NM(381), Value(0.12)); t144786->put(NM(453), made(SHAPE(1659), {get(G.LEVEL4_2105, NM(3061), SITE(98431)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t144786->put(NM(371), get(G.BANK2_2106, NM(3061), SITE(98432))); t144786->put(NM(1702), Value(true)); t144786->put(NM(1903), Value(true)); t144786->put(NM(815), listed({add(get(G.LEVEL4_2105, NM(3061), SITE(98433)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t144786->put(NM(1884), get(G.SHAPE2_2113, NM(3061), SITE(98434))); t144786->put(NM(1388), listed({Value(96.0), Value(122.0), Value(60.0)})); t144786->put(NM(397), listed({Value(94.0), Value(116.0), Value(58.0)})); t144786->put(NM(1001), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t144786->put(NM(1452), Value(0.1)); t144786->put(NM(255), Value(0.18)); t144786->put(NM(125), Value(0.12)); t144786->put(NM(489), listed({listed({TX(7471), Value(520.0), Value(860.0)}), listed({TX(7472), Value(260.0), Value(520.0)}), listed({TX(7437), Value(200.0), Value(340.0)}), listed({TX(7472), Value(320.0), Value(620.0)}), listed({TX(7473), Value(170.0), Value(240.0)}), listed({TX(235), Value(460.0), Value(800.0)}), listed({TX(7474), Value(700.0), Value(1100.0)}), listed({TX(7475), Value(700.0), Value(1100.0)}), listed({TX(7472), Value(240.0), Value(420.0)}), listed({TX(7446), Value(270.0), Value(420.0)})})); t144786->put(NM(1042), Value(function(w10735, "species", 1, {}, 2))); t144786->put(NM(527), listed({listed({TX(7447), Value(2.0)}), listed({TX(6628), Value(1.6)}), listed({TX(7476), Value(2.0)}), listed({TX(6629), Value(1.0)}), listed({TX(2285), Value(0.6)})})); t144786->put(NM(102), listed({listed({TX(7477), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2137}), listed({TX(7478), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7479), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2137}), listed({TX(7480), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7481), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1911), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1909), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1914), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7457), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1898), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(6635), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7482), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7483), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2136}), listed({TX(7468), Value(0.8), Value(0.0), Value(0.0)})})); t144786->put(NM(1472), listed({listed({TX(7484), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2136}), listed({TX(2301), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7458), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2138})})); Value{t144786}; }), ({ Obj* t144787 = object(27); copyInto(t144787, high4_67416); t144787->put(NM(65), TX(7485)); t144787->put(NM(454), Value(1560.0)); t144787->put(NM(71), Value(3400.0)); t144787->put(NM(509), Value(26.0)); t144787->put(NM(429), listed({Value(340.0), Value(480.0)})); t144787->put(NM(510), Value(5.0)); t144787->put(NM(256), Value(5.6)); t144787->put(NM(447), Value(55.0)); t144787->put(NM(448), Value(26.0)); t144787->put(NM(165), listed({Value(220.0), Value(1500.0)})); t144787->put(NM(469), Value(0.28)); t144787->put(NM(307), Value(4.4)); t144787->put(NM(381), Value(0.02)); t144787->put(NM(1418), Value(true)); t144787->put(NM(1884), get(G.SHAPE2_2113, NM(3066), SITE(98435))); t144787->put(NM(335), Value(1300.0)); t144787->put(NM(490), Value(2400.0)); t144787->put(NM(815), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t144787->put(NM(397), listed({Value(94.0), Value(118.0), Value(60.0)})); t144787->put(NM(1001), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t144787->put(NM(255), Value(0.3)); t144787->put(NM(1397), Value(0.2)); t144787->put(NM(489), listed({listed({TX(7486), Value(1810.0), Value(1900.0)}), listed({TX(7487), Value(140.0), Value(280.0)}), listed({TX(7488), Value(1810.0), Value(1900.0)}), listed({TX(7489), Value(920.0), Value(1000.0)}), listed({TX(7437), Value(150.0), Value(260.0)}), listed({TX(7490), Value(420.0), Value(760.0)}), listed({TX(7488), Value(1810.0), Value(1900.0)}), listed({TX(7487), Value(160.0), Value(320.0)}), listed({TX(7491), Value(320.0), Value(640.0)}), listed({TX(7489), Value(1810.0), Value(1900.0)}), listed({TX(7486), Value(1810.0), Value(1900.0)}), listed({TX(7492), Value(500.0), Value(900.0)}), listed({TX(7438), Value(180.0), Value(300.0)})})); t144787->put(NM(1042), Value(function(w10736, "species", 1, {}, 2))); t144787->put(NM(102), listed({listed({TX(6671), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2134}), listed({TX(1326), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2133}), listed({TX(7493), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7432), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7494), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2134}), listed({TX(7495), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7496), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7497), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2134}), listed({TX(1911), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1909), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1070), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(7498), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2134}), listed({TX(7499), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2135}), listed({TX(7500), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2135}), listed({TX(6635), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7457), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1922), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2133}), listed({TX(7501), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2134}), listed({TX(963), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(7502), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t144787->put(NM(1472), listed({listed({TX(7503), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2133}), listed({TX(7504), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2137}), listed({TX(7459), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(7505), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2134})})); Value{t144787}; }), ({ Obj* t144788 = object(34); copyInto(t144788, high4_67416); t144788->put(NM(65), TX(7506)); t144788->put(NM(535), Value(0.9)); t144788->put(NM(454), Value(1960.0)); t144788->put(NM(71), Value(3200.0)); t144788->put(NM(509), Value(22.0)); t144788->put(NM(429), listed({Value(320.0), Value(460.0)})); t144788->put(NM(510), Value(6.0)); t144788->put(NM(256), Value(5.8)); t144788->put(NM(447), Value(30.0)); t144788->put(NM(448), Value(20.0)); t144788->put(NM(165), listed({Value(160.0), Value(900.0)})); t144788->put(NM(469), Value(0.24)); t144788->put(NM(307), Value(6.0)); t144788->put(NM(381), Value(0.0)); t144788->put(NM(2961), Value(true)); t144788->put(NM(1884), get(G.SHAPE2_2113, NM(781), SITE(98436))); t144788->put(NM(335), Value(1000.0)); t144788->put(NM(490), Value(1900.0)); t144788->put(NM(815), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t144788->put(NM(397), listed({Value(120.0), Value(121.0), Value(112.0)})); t144788->put(NM(1001), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t144788->put(NM(1452), Value(0.06)); t144788->put(NM(255), Value(0.1)); t144788->put(NM(125), Value(0.0)); t144788->put(NM(1397), Value(0.3)); t144788->put(NM(1450), listed({Value(138.0), Value(142.0), Value(104.0)})); t144788->put(NM(1388), listed({Value(120.0), Value(118.0), Value(112.0)})); t144788->put(NM(1464), Value(1500.0)); t144788->put(NM(464), Value(true)); t144788->put(NM(489), listed({listed({TX(7507), Value(1810.0), Value(1900.0)}), listed({TX(231), Value(430.0), Value(470.0)}), listed({TX(7508), Value(320.0), Value(640.0)}), listed({TX(7507), Value(1810.0), Value(1900.0)}), listed({TX(7507), Value(1810.0), Value(1900.0)}), listed({TX(7491), Value(320.0), Value(640.0)}), listed({TX(7410), Value(1300.0), Value(1750.0)}), listed({TX(7509), Value(420.0), Value(760.0)}), listed({TX(7492), Value(500.0), Value(900.0)})})); t144788->put(NM(1042), Value(function(w10737, "species", 1, {}, 2))); t144788->put(NM(102), listed({listed({TX(7510), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7494), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2134}), listed({TX(7498), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2134}), listed({TX(826), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2133}), listed({TX(1922), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2133}), listed({TX(7511), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7502), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7495), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1911), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1909), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(963), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(7512), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7513), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2135}), listed({TX(7432), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(1914), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7433), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2134})})); t144788->put(NM(1472), listed({listed({TX(7505), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2134}), listed({TX(7514), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2135}), listed({TX(1075), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2134})})); Value{t144788}; }), ({ Obj* t144789 = object(22); copyInto(t144789, high4_67416); t144789->put(NM(65), TX(7515)); t144789->put(NM(535), Value(0.85)); t144789->put(NM(454), Value(1770.0)); t144789->put(NM(509), Value(12.0)); t144789->put(NM(71), Value(4000.0)); t144789->put(NM(256), Value(5.0)); t144789->put(NM(165), listed({Value(300.0), Value(2000.0)})); t144789->put(NM(469), Value(0.42)); t144789->put(NM(381), Value((-0.04))); t144789->put(NM(335), Value(1300.0)); t144789->put(NM(490), Value(2400.0)); t144789->put(NM(255), Value(0.62)); t144789->put(NM(125), Value(0.05)); t144789->put(NM(1397), Value(0.06)); t144789->put(NM(815), listed({Value(1500.0), Value(2150.0), G.larchwood_2141})); t144789->put(NM(397), listed({Value(104.0), Value(116.0), Value(66.0)})); t144789->put(NM(1001), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t144789->put(NM(489), listed({listed({TX(7516), Value(300.0), Value(560.0)}), listed({TX(7517), Value(420.0), Value(760.0)}), listed({TX(231), Value(430.0), Value(470.0)}), listed({TX(7473), Value(220.0), Value(400.0)}), listed({TX(7516), Value(340.0), Value(620.0)}), listed({TX(7437), Value(150.0), Value(260.0)}), listed({TX(7487), Value(150.0), Value(300.0)}), listed({TX(231), Value(430.0), Value(470.0)}), listed({TX(7509), Value(520.0), Value(820.0)}), listed({TX(7491), Value(340.0), Value(700.0)})})); t144789->put(NM(1042), Value(function(w10738, "species", 1, {}, 2))); t144789->put(NM(102), listed({listed({TX(7428), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2135}), listed({TX(7499), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2135}), listed({TX(7518), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2135}), listed({TX(7519), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2134}), listed({TX(6671), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2134}), listed({TX(1920), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1921), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w10739, "", 1, {}, 2))}), listed({TX(1911), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(7432), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7498), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2134}), listed({TX(7493), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7520), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2134}), listed({TX(7521), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2133}), listed({TX(7468), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1909), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1914), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7433), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(963), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1326), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2133})})); t144789->put(NM(1472), listed({listed({TX(1075), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2134}), listed({TX(7514), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2135}), listed({TX(7503), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2133}), listed({TX(7459), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2134})})); Value{t144789}; }), ({ Obj* t144790 = object(16); copyInto(t144790, pass2_67415); t144790->put(NM(65), TX(7522)); t144790->put(NM(464), Value(false)); t144790->put(NM(397), listed({Value(104.0), Value(110.0), Value(82.0)})); t144790->put(NM(1001), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t144790->put(NM(1388), listed({Value(112.0), Value(114.0), Value(100.0)})); t144790->put(NM(255), Value(0.3)); t144790->put(NM(1397), Value(0.62)); t144790->put(NM(815), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t144790->put(NM(1884), ({ const Value t144791[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_67412, undefined, t144791, uint32_t(4)); })); t144790->put(NM(449), ({ Obj* t144792 = object(3); copyInto(t144792, get(pass2_67415, NM(449), SITE(98437))); t144792->put(NM(452), listed({Value(1960.0), Value(2360.0)})); t144792->put(NM(461), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t144792}; })); t144790->put(NM(483), listed({listed({TX(83), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(48), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(49), Value(2.0), Value(80.0), Value(300.0)})})); t144790->put(NM(489), listed({listed({TX(7410), Value(1300.0), Value(1750.0)}), listed({TX(7490), Value(360.0), Value(700.0)}), listed({TX(231), Value(430.0), Value(470.0)}), listed({TX(7474), Value(640.0), Value(1100.0)}), listed({TX(7491), Value(320.0), Value(640.0)}), listed({TX(7409), Value(340.0), Value(700.0)}), listed({TX(7411), Value(190.0), Value(420.0)}), listed({TX(7508), Value(300.0), Value(600.0)}), listed({TX(7509), Value(420.0), Value(760.0)}), listed({TX(7475), Value(760.0), Value(1200.0)}), listed({TX(7473), Value(260.0), Value(460.0)})})); t144790->put(NM(1042), Value(function(w10740, "species", 3, {}, 2))); t144790->put(NM(102), listed({listed({TX(7523), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7524), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7433), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7511), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(6635), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(7498), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w10741, "", 1, {}, 2))}), listed({TX(826), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w10742, "", 1, {}, 2))}), listed({TX(7525), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2134}), listed({TX(6671), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w10743, "", 1, {}, 2))}), listed({TX(7501), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2134}), listed({TX(7502), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7495), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1911), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(1909), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(963), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(7513), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2135}), listed({TX(7526), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2135}), listed({TX(7512), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1920), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10744, "", 1, {}, 2))})})); t144790->put(NM(1472), listed({listed({TX(7459), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2134}), listed({TX(7519), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2134}), listed({TX(7505), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2134}), listed({TX(3111), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2134})})); Value{t144790}; }), ({ Obj* t144793 = object(7); copyInto(t144793, village_67414); t144793->put(NM(65), TX(7527)); t144793->put(NM(480), TX(1973)); t144793->put(NM(473), Value(6.0)); t144793->put(NM(489), listed({listed({TX(7528), Value(420.0), Value(760.0)}), listed({TX(7529), Value(110.0), Value(180.0)}), listed({TX(7530), Value(380.0), Value(700.0)}), listed({TX(7531), Value(420.0), Value(760.0)}), listed({TX(7529), Value(120.0), Value(220.0)}), listed({TX(1971), Value(150.0), Value(260.0)})})); t144793->put(NM(102), listed({listed({TX(7425), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2135}), listed({TX(7427), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7426), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2135}), listed({TX(7431), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10745, "", 1, {}, 2))}), listed({TX(7430), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2135}), listed({TX(7500), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2135}), listed({TX(7428), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2135}), listed({TX(7532), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10746, "", 1, {}, 2))}), listed({TX(7432), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(6636), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2134}), listed({TX(6640), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6646), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1909), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7429), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2135}), listed({TX(2221), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7496), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2134})})); t144793->put(NM(1472), listed({listed({TX(2301), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2134}), listed({TX(7533), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2135}), listed({TX(1417), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2133}), listed({TX(7503), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2133})})); Value{t144793}; })});
}
// function 64814
Value w10741(const Call& c) { Globals& G = *now_; (void)c;     Value e_67430 = c[0]; 
return ({ const Value t144795 = ({ const Value t144794[] = {e_67430}; call(G.open3_2134, undefined, t144794, uint32_t(1)); }); !truthy(t144795) ? t144795 : Value(less(get(get(e_67430, NM(158), SITE(98442)), NM(42), SITE(98443)), Value(1450.0), 1)); });
}
// cottonwood 65968
Value w10876(const Call& c) { (void)c;     Value q2_68015 = c[0]; Value h4_68016 = c[1]; Value S37_68017 = c[2]; 
return get(S37_68017, NM(15), SITE(99110));
}
// at5 66963
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_68388 = c[0]; Value q2_68389 = c[1]; Value T5_68390 = c[2]; 
return ({ const Value t147374[] = {K_68388, get(T5_68390, NM(7), SITE(99981)), get(T5_68390, NM(8), SITE(99982)), get(T5_68390, NM(270), SITE(99983)), get(T5_68390, NM(274), SITE(99984)), Value((less(({ const Value t147375 = T5_68390; ({ const Value t147376[] = {Value(41.0)}; invoke(t147375, NM(165), SITE(99985), t147376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_2184, undefined, t147374, uint32_t(6)); });
}
// photo 67188
Value w10971(const Call& c) { (void)c;     Value K_68589 = c[0]; Value q2_68590 = c[1]; Value T5_68591 = c[2]; 
double len2_68592 = 5.0;
(void)({ const Value t147901 = K_68589; ({ const Value t147902[] = {made(SHAPE(462), {({ Value t147905 = listed({TX(2148), TX(656), TX(257), TX(6699)}); element(t147905, double(i32((num(({ const Value t147903 = T5_68591; ({ const Value t147904[] = {Value(1.0)}; invoke(t147903, NM(165), SITE(100359), t147904, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_68590, NM(78), SITE(100360))) - 6.0)), Value(1.0), Value(0.0), Value(len2_68592), ({ Value t147908 = listed({TX(7668), TX(7669), TX(7670), TX(7671)}); element(t147908, double(i32((num(({ const Value t147906 = T5_68591; ({ const Value t147907[] = {Value(2.0)}; invoke(t147906, NM(165), SITE(100361), t147907, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_68590, NM(146), SITE(100362)), get(get(K_68589, NM(157), SITE(100363)), NM(42), SITE(100364))}; invoke(t147901, NM(1515), SITE(100365), t147902, uint32_t(3)); }); });
{ double j_68593 = 0.0;
for (; ({ double t147912 = j_68593; (t147912 < (2.0 + double(i32((num(({ const Value t147910 = T5_68591; ({ const Value t147911[] = {Value(3.0)}; invoke(t147910, NM(165), SITE(100366), t147911, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_68593 = (j_68593 + 1.0))) {
(void)({ const Value t147913 = K_68589; ({ const Value t147914[] = {({ Value t147915 = get(q2_68590, NM(78), SITE(100367)); add(t147915, Value((j_68593 * 1.5))); }), ({ Value t147916 = get(q2_68590, NM(146), SITE(100368)); add(t147916, Value((0.3 * j_68593))); }), ({ Obj* t147917 = object(6); copyInto(t147917, ({ const Value t147918 = K_68589; ({ const Value t147919[] = {({ Value t147920 = get(q2_68590, NM(148), SITE(100369)); add(t147920, Value(j_68593)); })}; invoke(t147918, NM(384), SITE(100370), t147919, uint32_t(1)); }); })); t147917->put(NM(113), Value((less(({ const Value t147921 = T5_68591; ({ const Value t147922[] = {Value((6.0 + j_68593))}; invoke(t147921, NM(165), SITE(100371), t147922, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147917->put(NM(114), TX(7672)); t147917->put(NM(151), ((j_68593 == 1.0) ? TX(1308) : TX(88))); t147917->put(NM(58), ((j_68593 == 0.0) ? TX(967) : ({ 0.0; undefined; }))); t147917->put(NM(152), Value((truthy(j_68593) ? (-1.0) : 1.0))); Value{t147917}; })}; invoke(t147913, NM(164), SITE(100372), t147914, uint32_t(3)); }); });
} }
return undefined;
}
// runs 67702
Value w11036(const Call& c) { (void)c;     Value N8_68904 = c[0]; Value on13_68905 = c[1]; Value f3_68906 = c[2]; 
double a2_68907 = (-1.0);
{ double i_68908 = 0.0;
for (; less(Value(i_68908), N8_68904, 2); (i_68908 = (i_68908 + 1.0))) {
{
Value q2_68909 = ({ const bool t148541 = less(Value(i_68908), N8_68904, 0); !t148541 ? Value(t148541) : ({ const Value t148540[] = {Value(i_68908)}; call(on13_68905, undefined, t148540, uint32_t(1)); }); });
if (truthy(({ const Value t148542 = q2_68909; !truthy(t148542) ? t148542 : Value((a2_68907 < 0.0)); }))) {
(void)(a2_68907 = i_68908);
}
if (truthy(({ const Value t148543 = q2_68909; truthy(t148543) ? t148543 : Value((a2_68907 < 0.0)); }))) {
continue;
}
if ((({ double t148544 = i_68908; (t148544 - a2_68907); }) > 2.0)) {
(void)({ const Value t148545[] = {Value(a2_68907), Value((i_68908 - 1.0))}; call(f3_68906, undefined, t148545, uint32_t(2)); });
}
(void)(a2_68907 = (-1.0));
}
} }
return undefined;
}
// species 68575
Value w11086(const Call& c) { (void)c;     Value r_69074 = c[0]; 
return (less(r_69074, Value(0.4), 0) ? listed({TX(7890), Value(2.2), Value(5.0)}) : (less(r_69074, Value(0.66), 0) ? listed({TX(1929), Value(0.4), Value(1.1)}) : (less(r_69074, Value(0.8), 0) ? listed({TX(7891), Value(7.0), Value(13.0)}) : listed({TX(142), Value(0.7), Value(3.0)}))));
}
// species 68728
Value w11091(const Call& c) { (void)c;     Value r_69079 = c[0]; Value d_69080 = c[1]; Value H6_69081 = c[2]; 
return (less(r_69079, Value(0.66), 0) ? listed({TX(7894), Value(9.0), Value(19.0)}) : (less(r_69079, Value(0.84), 0) ? listed({TX(137), Value(9.0), Value(20.0)}) : (less(r_69079, Value(0.92), 0) ? listed({TX(1929), Value(0.4), Value(1.0)}) : listed({TX(142), Value(0.7), Value(2.6)}))));
}
// golfcourse 69971
Value w11187(const Call& c) { Globals& G = *now_; (void)c;     Value K_69590 = c[0]; Value i_69591 = c[1]; Value T5_69592 = c[2]; 
Value P16_69593 = ({ const Value t149952[] = {K_69590, T5_69592}; call(G.kit3_2336, undefined, t149952, uint32_t(2)); }); Value q2_69594 = ({ const Value t149953 = K_69590; ({ const Value t149954[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t149953, NM(315), SITE(101537), t149954, uint32_t(2)); }); });
(void)({ const Value t149955 = P16_69593; ({ const Value t149956[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_69594}; invoke(t149955, NM(280), SITE(101538), t149956, uint32_t(2)); }); });
(void)({ const Value t149957 = P16_69593; ({ const Value t149958[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t149957, NM(280), SITE(101539), t149958, uint32_t(3)); }); });
(void)({ const Value t149959 = P16_69593; ({ const Value t149960[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t149961 = K_69590; ({ const Value t149962[] = {({ const Value t149963 = K_69590; ({ const Value t149964[] = {get(get(K_69590, NM(198), SITE(101540)), NM(308), SITE(101541)), get(get(K_69590, NM(198), SITE(101542)), NM(79), SITE(101543)), Value(0.45)}; invoke(t149963, NM(269), SITE(101544), t149964, uint32_t(3)); }); })}; invoke(t149961, NM(268), SITE(101545), t149962, uint32_t(1)); }); }), Value(false)}; invoke(t149959, NM(280), SITE(101546), t149960, uint32_t(3)); }); });
(void)({ const Value t149965 = P16_69593; ({ const Value t149966[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t149965, NM(281), SITE(101547), t149966, uint32_t(3)); }); });
(void)({ const Value t149967 = P16_69593; ({ const Value t149968[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t149967, NM(280), SITE(101548), t149968, uint32_t(2)); }); });
for (Walk t149969(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t149969.next();) { Value a2_69595 = t149969.now();
(void)({ const Value t149970[] = {P16_69593, a2_69595, Value(0.0), Value((9.0 + double(i32(num(a2_69595)) & i32(3.0)))), Value(double(i32(num(a2_69595)) & i32(15.0)))}; call(G.palm2_2062, undefined, t149970, uint32_t(5)); });
}
(void)({ const Value t149971 = P16_69593; ({ const Value t149972[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(109), Value(2.0)}; invoke(t149971, NM(296), SITE(101549), t149972, uint32_t(5)); }); });
(void)({ const Value t149973 = P16_69593; ({ const Value t149974[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t149973, NM(105), SITE(101550), t149974, uint32_t(8)); }); });
(void)({ const Value t149975 = P16_69593; ({ const Value t149976[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_69591, NM(144), SITE(101551)), made(SHAPE(455), {Value(1.0)})}; invoke(t149975, NM(289), SITE(101552), t149976, uint32_t(10)); }); });
(void)({ const Value t149977[] = {K_69590, i_69591, Value((num(get(i_69591, NM(146), SITE(101553))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(4), {TX(968), Value(1.0)})}), listed({Value(0.4), made(SHAPE(231), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1708), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_2342, undefined, t149977, uint32_t(4)); });
if (truthy(({ const Value t149978[] = {K_69590}; call(G.day6_2337, undefined, t149978, uint32_t(1)); }))) {
for (Walk t149979(listed({Value((-7.0)), Value(9.0)})); t149979.next();) { Value a2_69596 = t149979.now();
{
(void)({ const Value t149980 = P16_69593; ({ const Value t149981[] = {Value((num(a2_69596) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149980, NM(84), SITE(101554), t149981, uint32_t(5)); }); });
(void)({ const Value t149982 = P16_69593; ({ const Value t149983[] = {listed({listed({listed({Value((num(a2_69596) - 0.8)), Value(1.2)}), listed({Value((num(a2_69596) - 0.7)), Value(2.1)})}), listed({listed({add(a2_69596, Value(0.8)), Value(1.2)}), listed({add(a2_69596, Value(0.7)), Value(2.1)})})}), get(P16_69593, NM(274), SITE(101555)), Value(1.0)}; invoke(t149982, NM(281), SITE(101556), t149983, uint32_t(3)); }); });
(void)({ const Value t149984 = P16_69593; ({ const Value t149985[] = {Value((num(a2_69596) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t149984, NM(84), SITE(101557), t149985, uint32_t(5)); }); });
for (Walk t149986(listed({Value((-0.7)), Value(0.7)})); t149986.next();) { Value b_69597 = t149986.now();
(void)({ const Value t149987 = P16_69593; ({ const Value t149988[] = {add(a2_69596, b_69597), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t149987, NM(267), SITE(101558), t149988, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// shorecamp 70175
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value K_69685 = c[0]; Value i_69686 = c[1]; Value T5_69687 = c[2]; 
Value P16_69688 = ({ const Value t150289[] = {K_69685, T5_69687}; call(G.kit3_2336, undefined, t150289, uint32_t(2)); });
{ double e_69689 = 0.0;
for (; (e_69689 < 3.0); (e_69689 = (e_69689 + 1.0))) {
{
Value a2_69690 = ({ Value t150291 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t150291, e_69689); }); Value q2_69691 = ({ Value t150293 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t150293, Jmod(num(({ double t150292 = e_69689; add(Value(t150292), get(i_69686, NM(144), SITE(101762))); })), 3.0)); });
(void)({ const Value t150294 = P16_69688; ({ const Value t150295[] = {listed({listed({Value((num(a2_69690) - 2.2)), Value(0.0)}), listed({Value((num(a2_69690) - 0.6)), Value(1.7)}), listed({add(a2_69690, Value(0.8)), Value(1.8)}), listed({add(a2_69690, Value(2.4)), Value(0.0)})}), q2_69691}; invoke(t150294, NM(280), SITE(101763), t150295, uint32_t(2)); }); });
(void)({ const Value t150296 = P16_69688; ({ const Value t150297[] = {listed({listed({Value((num(a2_69690) - 0.5)), Value(0.0)}), listed({a2_69690, Value(1.4)}), listed({add(a2_69690, Value(0.7)), Value(0.0)})}), ({ const Value t150298 = q2_69691; ({ const Value t150299[] = {Value(function(w11204, "", 1, {}, 2))}; invoke(t150298, NM(16), SITE(101764), t150299, uint32_t(1)); }); }), Value(false)}; invoke(t150296, NM(280), SITE(101765), t150297, uint32_t(3)); }); });
(void)({ const Value t150300 = P16_69688; ({ const Value t150301[] = {a2_69690, Value(0.8), Value(2.0), G.WARM4_479, Value(0.4)}; invoke(t150300, NM(294), SITE(101766), t150301, uint32_t(5)); }); });
}
} }
(void)({ const Value t150302 = P16_69688; ({ const Value t150303[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P16_69688, NM(274), SITE(101767)), Value(1.0)}; invoke(t150302, NM(281), SITE(101768), t150303, uint32_t(3)); }); });
(void)({ const Value t150304 = P16_69688; ({ const Value t150305[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t150304, NM(280), SITE(101769), t150305, uint32_t(2)); }); });
(void)({ const Value t150306[] = {K_69685, i_69686, Value((num(get(i_69686, NM(146), SITE(101770))) - 1.0)), listed({listed({Value((-22.0)), TX(656), TX(7949), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1631), ({ Value t150307 = G.PAINT_2346; element(t150307, Jmod(num(get(i_69686, NM(144), SITE(101771))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_2343, undefined, t150306, uint32_t(4)); });
(void)({ const Value t150308[] = {K_69685, i_69686, Value((num(get(i_69686, NM(146), SITE(101772))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(4), {TX(1214), Value(1.0)})}), listed({Value(7.2), made(SHAPE(4), {TX(1214), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1712), {TX(1308), Value(1.0), Value(0.7)})})})}; call(G.people3_2342, undefined, t150308, uint32_t(4)); });
return undefined;
}
// skihill 70336
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K_69769 = c[0]; Value i_69770 = c[1]; Value T5_69771 = c[2]; 
Value P16_69772 = ({ const Value t150579[] = {K_69769, T5_69771, made(SHAPE(1333), {({ const Value t150580 = K_69769; ({ const Value t150581[] = {Value(0.55), get(T5_69771, NM(270), SITE(101954))}; invoke(t150580, NM(34), SITE(101955), t150581, uint32_t(2)); }); }), Value((less(({ const Value t150582 = T5_69771; ({ const Value t150583[] = {Value(1.0)}; invoke(t150582, NM(165), SITE(101956), t150583, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2336, undefined, t150579, uint32_t(3)); }); Value run__69773 = (less(get(K_69769, NM(363), SITE(101963)), Value(0.3), 1) ? ({ const Value t150584 = K_69769; ({ const Value t150585[] = {({ const Value t150586 = K_69769; ({ const Value t150587[] = {get(get(K_69769, NM(198), SITE(101957)), NM(79), SITE(101958)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_69769, NM(198), SITE(101959)), NM(298), SITE(101960))))))}; invoke(t150586, NM(269), SITE(101961), t150587, uint32_t(3)); }); })}; invoke(t150584, NM(268), SITE(101962), t150585, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_69774 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_69775 = 0.0;
for (; (e_69775 <= 26.0); (e_69775 = (e_69775 + 1.0))) {
{
double a2_69776 = ((-300.0) + (e_69775 * 24.0));
(void)({ const Value t150589 = l_69774; ({ const Value t150590[] = {listed({Value(a2_69776), Value((((((116.0 * std::exp((-Jpow(((a2_69776 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_69776 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_69776 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t150591[] = {get(i_69770, NM(144), SITE(101964)), Value(e_69775)}; call(G.hash_260, undefined, t150591, uint32_t(2)); })))))})}; invoke(t150589, NM(2), SITE(101965), t150590, uint32_t(1)); }); });
}
} }
(void)({ const Value t150592 = l_69774; ({ const Value t150593[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t150592, NM(2), SITE(101966), t150593, uint32_t(1)); }); });
(void)({ const Value t150594 = P16_69772; ({ const Value t150595[] = {l_69774, ({ const Value t150596 = K_69769; ({ const Value t150597[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t150596, NM(315), SITE(101967), t150597, uint32_t(2)); }); })}; invoke(t150594, NM(280), SITE(101968), t150595, uint32_t(2)); }); });
(void)({ const Value t150598 = P16_69772; ({ const Value t150599[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__69773, Value(false)}; invoke(t150598, NM(280), SITE(101969), t150599, uint32_t(3)); }); });
(void)({ const Value t150600 = P16_69772; ({ const Value t150601[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__69773, Value(false)}; invoke(t150600, NM(280), SITE(101970), t150601, uint32_t(3)); }); });
{ double e_69777 = 0.0;
for (; (e_69777 < 20.0); (e_69777 = (e_69777 + 1.0))) {
{
double a2_69778 = ((-88.0) + (e_69777 * 10.4));
(void)({ const Value t150603 = P16_69772; ({ const Value t150604[] = {Value(a2_69778), Value((4.0 + (14.0 * num(({ const Value t150605[] = {get(i_69770, NM(144), SITE(101971)), Value(e_69777), Value(2.0)}; call(G.hash_260, undefined, t150605, uint32_t(3)); }))))), Value(13.0), TX(137), Value(e_69777)}; invoke(t150603, NM(296), SITE(101972), t150604, uint32_t(5)); }); });
}
} }
(void)({ const Value t150606 = P16_69772; ({ const Value t150607[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P16_69772, NM(274), SITE(101973)), Value(0.7)}; invoke(t150606, NM(281), SITE(101974), t150607, uint32_t(3)); }); });
{ double e_69779 = 0.0;
for (; (e_69779 < 5.0); (e_69779 = (e_69779 + 1.0))) {
(void)({ const Value t150609 = P16_69772; ({ const Value t150610[] = {listed({listed({listed({Value((14.6 + (e_69779 * 1.7))), Value((2.0 + (e_69779 * 22.0)))}), listed({Value((14.6 + (e_69779 * 1.7))), Value((9.0 + (e_69779 * 22.0)))})})}), get(P16_69772, NM(274), SITE(101975)), Value(1.1)}; invoke(t150609, NM(281), SITE(101976), t150610, uint32_t(3)); }); });
} }
{ double e_69780 = 0.0;
for (; (e_69780 < 9.0); (e_69780 = (e_69780 + 1.0))) {
{
double u_69781 = Jmod(({ double t150612 = (num(get(K_69769, NM(161), SITE(101977))) * 0.014); (t150612 + (e_69780 / 9.0)); }), 1.0);
(void)({ const Value t150613 = P16_69772; ({ const Value t150614[] = {Value((14.0 + (8.0 * u_69781))), Value(((-1.0) + (104.0 * u_69781))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t150613, NM(84), SITE(101978), t150614, uint32_t(6)); }); });
}
} }
(void)({ const Value t150615 = P16_69772; ({ const Value t150616[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t150615, NM(105), SITE(101979), t150616, uint32_t(8)); }); });
(void)({ const Value t150617 = P16_69772; ({ const Value t150618[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_69770, NM(144), SITE(101980))}; invoke(t150617, NM(289), SITE(101981), t150618, uint32_t(9)); }); });
if (less(get(K_69769, NM(363), SITE(101982)), Value(0.4), 1)) {
{ double e_69782 = 0.0;
for (; (e_69782 < 5.0); (e_69782 = (e_69782 + 1.0))) {
(void)({ const Value t150620 = P16_69772; ({ const Value t150621[] = {Value((18.0 - (e_69782 * 8.0))), Value((90.0 - (e_69782 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t150620, NM(292), SITE(101983), t150621, uint32_t(6)); }); });
} }
}
return undefined;
}
// out5 70947
Value w11278(const Call& c) { (void)c;     Value K_70152 = c[0]; 
return Value((less(get(get(K_70152, NM(198), SITE(102580)), NM(383), SITE(102581)), Value((-4.0)), 1) && less(get(get(K_70152, NM(158), SITE(102582)), NM(141), SITE(102583)), Value(0.3), 0)));
}
// marula 73697
Value w11548(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155115[] = {Value(5.0), Value(function(w11549, "", 1, {}, 2))}; call(G.set6_2411, undefined, t155115, uint32_t(2)); });
}
// r 74063
Value w11607(const Call& c) { (void)c;   const Value T5_71856 = c.fn->held_()[0];  Value n3_71858 = c[0]; 
return (equal(n3_71858, Value(33.0)) ? Value(0.0) : ({ const Value t155370 = T5_71856; ({ const Value t155371[] = {n3_71858}; invoke(t155370, NM(165), SITE(104765), t155371, uint32_t(1)); }); }));
}
// each 74063
Value w11608(const Call& c) { (void)c;     Value j_71859 = c[0]; 
return made(SHAPE(1786), {Value(true), Value((truthy(j_71859) ? 0.5 : 1.0))});
}
// function 74772
Value w11715(const Call& c) { (void)c;   const Value T5_72392 = c.fn->held_()[0]; const Value K_72390 = c.fn->held_()[1]; const Value i_72391 = c.fn->held_()[2];   
return f11713(listed({listed({TX(8121), Value((-20.0)), Value(1.0)}), listed({TX(8121), Value((-15.0)), Value(1.0)}), listed({TX(1499), Value(20.0), Value((-1.0))}), listed({TX(1445), Value(32.0), Value((-1.0))})}), T5_72392, K_72390, i_72391);
}
// hippos 74955
Value w11738(const Call& c) { Globals& G = *now_; (void)c;     Value K_72510 = c[0]; Value i_72511 = c[1]; Value T5_72512 = c[2]; 
if (!truthy(({ const Value t157287[] = {K_72510, i_72511, Value((-30.0)), Value(34.0)}; call(G.wide2_2476, undefined, t157287, uint32_t(4)); }))) {
return undefined;
}
Value y_72513 = ({ const Value t157288 = K_72510; ({ const Value t157289[] = {Value(G.RIVER2_2484), get(i_72511, NM(146), SITE(106012))}; invoke(t157288, NM(329), SITE(106013), t157289, uint32_t(2)); }); }); Value P16_72514 = ({ const Value t157290[] = {K_72510, get(T5_72512, NM(122), SITE(106014)), y_72513, get(T5_72512, NM(270), SITE(106015)), get(T5_72512, NM(49), SITE(106016))}; call(G.pen4_2184, undefined, t157290, uint32_t(5)); }); Value skin3_72515 = ({ const Value t157291 = T5_72512; ({ const Value t157292[] = {listed({Value(128.0), Value(100.0), Value(98.0)})}; invoke(t157291, NM(275), SITE(106017), t157292, uint32_t(1)); }); }); Value rose_72516 = ({ const Value t157293 = T5_72512; ({ const Value t157294[] = {listed({Value(196.0), Value(138.0), Value(128.0)})}; invoke(t157293, NM(275), SITE(106018), t157294, uint32_t(1)); }); });
{ double j_72517 = 0.0;
for (; (j_72517 < 8.0); (j_72517 = (j_72517 + 1.0))) {
{
double x_72518 = ({ double t157298 = ((-20.0) + (j_72517 * 5.2)); (t157298 + (2.0 * num(({ const Value t157296 = T5_72512; ({ const Value t157297[] = {Value((10.0 + j_72517))}; invoke(t157296, NM(165), SITE(106019), t157297, uint32_t(1)); }); })))); }); double t_72519 = ({ double t157301 = (num(get(K_72510, NM(161), SITE(106020))) * 0.11); (t157301 + (num(({ const Value t157299 = T5_72512; ({ const Value t157300[] = {Value((20.0 + j_72517))}; invoke(t157299, NM(165), SITE(106021), t157300, uint32_t(1)); }); })) * 9.0)); }); bool dive_72520 = (std::sin(t_72519) > 0.86); double d_72521 = (less(({ const Value t157302 = T5_72512; ({ const Value t157303[] = {Value((30.0 + j_72517))}; invoke(t157302, NM(165), SITE(106022), t157303, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool yawn_72522 = (std::sin(((t_72519 * 1.7) + 2.0)) > 0.93);
(void)({ const Value t157304[] = {K_72510, ({ const Value t157305 = P16_72514; ({ const Value t157306[] = {Value(x_72518)}; invoke(t157305, NM(122), SITE(106023), t157306, uint32_t(1)); }); }), add(y_72513, Value(1.0)), Value((1.8 * num(get(T5_72512, NM(270), SITE(106024))))), Value(2.0)}; call(G.ripple_2482, undefined, t157304, uint32_t(5)); });
if (dive_72520) {
continue;
}
(void)({ const Value t157307 = P16_72514; ({ const Value t157308[] = {listed({listed({Value((x_72518 - (1.5 * d_72521))), Value(0.0)}), listed({Value((x_72518 - (1.2 * d_72521))), Value(0.45)}), listed({Value((x_72518 - (0.3 * d_72521))), Value(0.55)}), listed({Value((x_72518 + (0.4 * d_72521))), Value(0.34)}), listed({Value((x_72518 + (0.6 * d_72521))), Value(0.0)})}), skin3_72515}; invoke(t157307, NM(280), SITE(106025), t157308, uint32_t(2)); }); });
if (yawn_72522) {
{
(void)({ const Value t157309 = P16_72514; ({ const Value t157310[] = {listed({listed({Value((x_72518 + (0.5 * d_72521))), Value(0.1)}), listed({Value((x_72518 + (0.6 * d_72521))), Value(0.7)}), listed({Value((x_72518 + (1.4 * d_72521))), Value(1.5)}), listed({Value((x_72518 + (1.65 * d_72521))), Value(1.3)}), listed({Value((x_72518 + (1.1 * d_72521))), Value(0.5)}), listed({Value((x_72518 + (1.7 * d_72521))), Value(0.3)}), listed({Value((x_72518 + (1.6 * d_72521))), Value(0.0)})}), skin3_72515}; invoke(t157309, NM(280), SITE(106026), t157310, uint32_t(2)); }); });
(void)({ const Value t157311 = P16_72514; ({ const Value t157312[] = {listed({listed({Value((x_72518 + (0.8 * d_72521))), Value(0.45)}), listed({Value((x_72518 + (1.35 * d_72521))), Value(1.2)}), listed({Value((x_72518 + (1.1 * d_72521))), Value(0.5)}), listed({Value((x_72518 + (1.5 * d_72521))), Value(0.3)})}), rose_72516, Value(false)}; invoke(t157311, NM(280), SITE(106027), t157312, uint32_t(3)); }); });
}
} else {
(void)({ const Value t157313 = P16_72514; ({ const Value t157314[] = {listed({listed({Value((x_72518 + (0.5 * d_72521))), Value(0.0)}), listed({Value((x_72518 + (0.55 * d_72521))), Value(0.5)}), listed({Value((x_72518 + (0.7 * d_72521))), Value(0.62)}), listed({Value((x_72518 + (1.0 * d_72521))), Value(0.52)}), listed({Value((x_72518 + (1.6 * d_72521))), Value(0.42)}), listed({Value((x_72518 + (1.75 * d_72521))), Value(0.2)}), listed({Value((x_72518 + (1.7 * d_72521))), Value(0.0)})}), skin3_72515}; invoke(t157313, NM(280), SITE(106028), t157314, uint32_t(2)); }); });
}
(void)({ const Value t157315 = P16_72514; ({ const Value t157316[] = {Value((x_72518 + (0.62 * d_72521))), Value(0.64), Value(0.09), skin3_72515, Value(true)}; invoke(t157315, NM(267), SITE(106029), t157316, uint32_t(5)); }); });
if ((std::sin((t_72519 * 2.3)) > 0.9)) {
{
(void)({ Value t157320 = get(K_72510, NM(167), SITE(106031)); ({ const Value t157319 = ({ const Value t157317 = K_72510; ({ const Value t157318[] = {G.WHITE11_2443, Value(0.5)}; invoke(t157317, NM(268), SITE(106030), t157318, uint32_t(2)); }); }); set(t157320, NM(27), t157319, SITE(106032)); t157319; }); });
{ double e_72523 = 0.0;
for (; (e_72523 < 5.0); (e_72523 = (e_72523 + 1.0))) {
{
(void)({ const Value t157322 = get(K_72510, NM(167), SITE(106033)); invoke(t157322, NM(186), SITE(106034), nullptr, uint32_t(0)); });
(void)({ const Value t157323 = get(K_72510, NM(167), SITE(106035)); ({ const Value t157324[] = {({ const Value t157325 = P16_72514; ({ const Value t157326[] = {Value((x_72518 + ((1.7 + ({ double t157328 = (0.2 * e_72523); (t157328 * num(({ const Value t157327[] = {Value(j_72517), Value(e_72523)}; call(G.hash_260, undefined, t157327, uint32_t(2)); }))); })) * d_72521)))}; invoke(t157325, NM(122), SITE(106036), t157326, uint32_t(1)); }); }), ({ const Value t157329 = P16_72514; ({ const Value t157330[] = {Value((0.5 + (0.3 * e_72523)))}; invoke(t157329, NM(276), SITE(106037), t157330, uint32_t(1)); }); }), Value((0.16 * num(get(T5_72512, NM(270), SITE(106038))))), Value(0.0), Value(G.TAU38_2442)}; invoke(t157323, NM(202), SITE(106039), t157324, uint32_t(5)); }); });
(void)({ const Value t157331 = get(K_72510, NM(167), SITE(106040)); invoke(t157331, NM(188), SITE(106041), nullptr, uint32_t(0)); });
}
} }
}
}
}
} }
(void)({ const Value t157332 = K_72510; ({ const Value t157333[] = {TX(8114), Value((num(get(i_72511, NM(78), SITE(106042))) - 14.6)), get(i_72511, NM(146), SITE(106043)), made(SHAPE(1011), {Value(1.0), Value((num(y_72513) - (0.5 * num(get(T5_72512, NM(270), SITE(106044))))))})}; invoke(t157332, NM(1090), SITE(106045), t157333, uint32_t(4)); }); });
return undefined;
}
// function 75286
Value w11766(const Call& c) { (void)c;   const Value K_72710 = c.fn->held_()[0]; const Value i_72711 = c.fn->held_()[1];   
(void)({ const Value t157979 = K_72710; ({ const Value t157980[] = {TX(8124), add(get(i_72711, NM(78), SITE(106509)), Value(4.0)), Value((num(get(i_72711, NM(146), SITE(106510))) - 2.0)), made(SHAPE(1794), {Value((-1.0)), get(K_72710, NM(161), SITE(106511))})}; invoke(t157979, NM(1090), SITE(106512), t157980, uint32_t(4)); }); });
return undefined;
}
// function 76309
Value w11864(const Call& c) { (void)c;   const Value S37_73083 = c.fn->held_()[0];   
(void)f2823(S37_73083, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2823(S37_73083, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t159078 = S37_73083; ({ const Value t159079[] = {Value(2.4), made(SHAPE(1829), {Value(0.1), TX(968), Value((-1.0))})}; invoke(t159078, NM(164), SITE(107180), t159079, uint32_t(2)); }); });
return undefined;
}
// bikes 76398
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73120 = c[0]; 
const Value t159206 = S37_73120; needObject(t159206); Value P16_73121 = get(t159206, NM(797), SITE(107245)); Value mat5_73122 = get(t159206, NM(275), SITE(107246)); Value K_73123 = get(t159206, NM(1133), SITE(107247));
(void)({ const Value t159207[] = {S37_73120, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6825, undefined, t159207, uint32_t(5)); });
{ double e_73124 = 0.0;
for (; (e_73124 < 4.0); (e_73124 = (e_73124 + 1.0))) {
{
(void)({ const double t159209 = 1.2; set(get(K_73123, NM(167), SITE(107248)), NM(189), Value(t159209), SITE(107249)); t159209; });
(void)({ const Value t159210 = P16_73121; ({ const Value t159211[] = {Value(((-2.2) + (e_73124 * 0.1))), Value((0.36 + (e_73124 * 0.02))), Value(0.34), ({ const Value t159212 = K_73123; ({ const Value t159213[] = {({ const Value t159214 = get(K_73123, NM(198), SITE(107250)); ({ const Value t159215[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t159214, NM(302), SITE(107251), t159215, uint32_t(1)); }); }), Value((truthy(e_73124) ? 0.5 : 0.9))}; invoke(t159212, NM(268), SITE(107252), t159213, uint32_t(2)); }); }), Value(false)}; invoke(t159210, NM(267), SITE(107253), t159211, uint32_t(5)); }); });
(void)({ const Value t159216 = P16_73121; ({ const Value t159217[] = {Value(((-2.2) + (e_73124 * 0.1))), Value((0.36 + (e_73124 * 0.02))), Value(0.26), ({ const Value t159218[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_73122, undefined, t159218, uint32_t(1)); }), Value(false)}; invoke(t159216, NM(267), SITE(107254), t159217, uint32_t(5)); }); });
}
} }
(void)({ const Value t159219 = S37_73120; ({ const Value t159220[] = {Value(function(w11876, "", 0, {K_73123, S37_73120}, 2))}; invoke(t159219, NM(589), SITE(107255), t159220, uint32_t(1)); }); });
(void)({ const Value t159221 = P16_73121; ({ const Value t159222[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t159223[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_73122, undefined, t159223, uint32_t(1)); })}; invoke(t159221, NM(84), SITE(107256), t159222, uint32_t(5)); }); });
(void)({ const Value t159224[] = {S37_73120, listed({Value(2.6)})}; call(G.buyers_2511, undefined, t159224, uint32_t(2)); });
return undefined;
}
// palm4 76717
Value w11919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73316 = c[0]; 
double bend3_73317 = ((num(({ const Value t159584[] = {s2_73316, Value(1.0)}; call(G.hash_260, undefined, t159584, uint32_t(2)); })) - 0.5) * 0.5); Value m3_73318 = Value(array()); double n3_73320 = 7.0; Value bark2_73321 = Value(array());
{ double i_73325 = 0.0;
for (; (i_73325 <= n3_73320); (i_73325 = (i_73325 + 1.0))) {
(void)({ const Value t159586 = bark2_73321; ({ const Value t159587[] = {listed({Value(({ double t159588 = f11920((i_73325 / n3_73320), bend3_73317); (t159588 - (truthy(i_73325) ? 0.011 : 0.02)); })), Value(((i_73325 / n3_73320) * 0.8))})}; invoke(t159586, NM(2), SITE(107481), t159587, uint32_t(1)); }); });
} }
{ double i_73326 = n3_73320;
for (; (i_73326 >= 0.0); (i_73326 = (i_73326 - 1.0))) {
(void)({ const Value t159590 = bark2_73321; ({ const Value t159591[] = {listed({Value(({ double t159592 = f11920((i_73326 / n3_73320), bend3_73317); (t159592 + (truthy(i_73326) ? 0.011 : 0.02)); })), Value(((i_73326 / n3_73320) * 0.8))})}; invoke(t159590, NM(2), SITE(107482), t159591, uint32_t(1)); }); });
} }
(void)({ const Value t159593 = m3_73318; ({ const Value t159594[] = {bark2_73321}; invoke(t159593, NM(2), SITE(107483), t159594, uint32_t(1)); }); });
double k_73322 = (9.0 + double(i32((num(({ const Value t159595[] = {s2_73316, Value(2.0)}; call(G.hash_260, undefined, t159595, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_73327 = 0.0;
for (; (i_73327 < k_73322); (i_73327 = (i_73327 + 1.0))) {
{
double u_73328 = (i_73327 / (k_73322 - 1.0)); Value a2_73329 = ({ Value t159599 = ({ const Value t159597[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_73328)}; call(G.mix3_257, undefined, t159597, uint32_t(3)); }); add(t159599, Value((0.14 * (num(({ const Value t159598[] = {s2_73316, Value(i_73327), Value(3.0)}; call(G.hash_260, undefined, t159598, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t159600 = m3_73318; ({ const Value t159601[] = {({ const Value t159602[] = {Value(f11920(1.0, bend3_73317)), Value(0.8), a2_73329, Value((0.27 + (0.06 * num(({ const Value t159603[] = {s2_73316, Value(i_73327), Value(4.0)}; call(G.hash_260, undefined, t159603, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_73329)))))), Value(0.035)}; call(G.frond_2547, undefined, t159602, uint32_t(6)); })}; invoke(t159600, NM(2), SITE(107484), t159601, uint32_t(1)); }); });
}
} }
{ double e_73330 = 0.0;
for (; (e_73330 < 3.0); (e_73330 = (e_73330 + 1.0))) {
(void)({ const Value t159605 = m3_73318; ({ const Value t159606[] = {({ const Value t159607[] = {add(s2_73316, Value(e_73330)), Value(({ double t159608 = f11920(1.0, bend3_73317); (t159608 + ((e_73330 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2546, undefined, t159607, uint32_t(6)); })}; invoke(t159605, NM(2), SITE(107485), t159606, uint32_t(1)); }); });
} }
Value g_73323 = ({ const Value t159609[] = {m3_73318}; call(G.many3_2542, undefined, t159609, uint32_t(1)); });
(void)({ const Value t159610 = bark2_73321; set(g_73323, NM(236), t159610, SITE(107486)); t159610; });
(void)({ const double t159611 = 14.0; set(g_73323, NM(1462), Value(t159611), SITE(107487)); t159611; });
(void)({ const Value t159612 = listed({listed({Value(((bend3_73317 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11920(1.0, bend3_73317) - 0.02)), Value(0.72)}), listed({Value((f11920(1.0, bend3_73317) - 0.24)), Value(0.68)}), listed({Value((f11920(1.0, bend3_73317) - 0.2)), Value(0.86)}), listed({Value(f11920(1.0, bend3_73317)), Value(1.0)}), listed({Value((f11920(1.0, bend3_73317) + 0.2)), Value(0.88)}), listed({Value((f11920(1.0, bend3_73317) + 0.25)), Value(0.7)}), listed({Value((f11920(1.0, bend3_73317) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_73323, NM(368), t159612, SITE(107488)); t159612; });
return g_73323;
}
// ruins 77792
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K_73709 = c[0]; Value i_73710 = c[1]; Value T5_73711 = c[2]; 
const Value t160497 = T5_73711; needObject(t160497); Value r_73712 = get(t160497, NM(165), SITE(107996)); double dir_73713 = (less(({ const Value t160498[] = {Value(1.0)}; call(r_73712, undefined, t160498, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P16_73714 = ({ const Value t160499[] = {K_73709, get(T5_73711, NM(122), SITE(107997)), add(get(T5_73711, NM(8), SITE(107998)), Value(1.0)), get(T5_73711, NM(270), SITE(107999)), get(T5_73711, NM(49), SITE(108000)), Value(dir_73713)}; call(G.pen5_2532, undefined, t160499, uint32_t(6)); }); Value st4_73715 = ({ const Value t160500 = T5_73711; ({ const Value t160501[] = {listed({Value(132.0), Value(126.0), Value(108.0)})}; invoke(t160500, NM(275), SITE(108001), t160501, uint32_t(1)); }); }); Value dk_73716 = ({ const Value t160502 = T5_73711; ({ const Value t160503[] = {listed({Value(84.0), Value(84.0), Value(70.0)})}; invoke(t160502, NM(275), SITE(108002), t160503, uint32_t(1)); }); }); Value moss_73717 = ({ const Value t160504 = T5_73711; ({ const Value t160505[] = {listed({Value(95.0), Value(109.0), Value(72.0)})}; invoke(t160504, NM(275), SITE(108003), t160505, uint32_t(1)); }); }); const Value t160506 = K_73709; needObject(t160506); Value c2_73718 = get(t160506, NM(167), SITE(108004));
(void)({ const double t160507 = 0.9; set(c2_73718, NM(189), Value(t160507), SITE(108005)); t160507; });
(void)({ const Value t160508 = P16_73714; ({ const Value t160509[] = {listed({listed({Value((-26.0)), Value(0.0)}), listed({Value((-26.0)), Value(3.4)}), listed({Value((-22.0)), Value(3.2)}), listed({Value((-21.0)), Value(4.0)}), listed({Value((-13.0)), Value(3.8)}), listed({Value((-12.4)), Value(2.6)}), listed({Value((-9.0)), Value(2.8)}), listed({Value((-9.0)), Value(0.0)})}), st4_73715}; invoke(t160508, NM(280), SITE(108006), t160509, uint32_t(2)); }); });
(void)({ const Value t160510 = P16_73714; ({ const Value t160511[] = {listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(3.6)}), listed({Value(15.0), Value(3.8)}), listed({Value(16.0), Value(2.2)}), listed({Value(20.0), Value(2.6)}), listed({Value(21.0), Value(1.2)}), listed({Value(26.0), Value(1.4)}), listed({Value(27.0), Value(0.0)})}), st4_73715}; invoke(t160510, NM(280), SITE(108007), t160511, uint32_t(2)); }); });

(void)f11988((-6.4), 2.6, (9.0 + (2.0 * num(({ const Value t160512[] = {Value(5.0)}; call(r_73712, undefined, t160512, uint32_t(1)); })))), 40.0, r_73712, P16_73714, st4_73715, K_73709, T5_73711);
(void)f11988(6.8, 2.6, (8.0 + (3.0 * num(({ const Value t160513[] = {Value(6.0)}; call(r_73712, undefined, t160513, uint32_t(1)); })))), 60.0, r_73712, P16_73714, st4_73715, K_73709, T5_73711);
(void)f11988(0.0, 3.8, (14.0 + (2.0 * num(({ const Value t160514[] = {Value(7.0)}; call(r_73712, undefined, t160514, uint32_t(1)); })))), 80.0, r_73712, P16_73714, st4_73715, K_73709, T5_73711);
(void)({ const Value t160515 = P16_73714; ({ const Value t160516[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(3.6), dk_73716}; invoke(t160515, NM(84), SITE(108008), t160516, uint32_t(5)); }); });
(void)({ const Value t160517 = P16_73714; ({ const Value t160518[] = {listed({listed({Value((-1.6)), Value(3.6)}), listed({Value(0.0), Value(5.0)}), listed({Value(1.6), Value(3.6)})}), st4_73715}; invoke(t160517, NM(280), SITE(108009), t160518, uint32_t(2)); }); });
(void)({ const Value t160519 = c2_73718; invoke(t160519, NM(186), SITE(108010), nullptr, uint32_t(0)); });
for (Walk t160520(listed({listed({Value((-14.5)), Value(5.0)}), listed({Value(11.5), Value(5.0)})})); t160520.next();) { const Value t160521 = listOf(t160520.now()); Value a2_73734 = element(t160521, 0.0); Value h4_73735 = element(t160521, 1.0);
{ double e_73736 = 0.0;
for (; (e_73736 < 6.0); (e_73736 = (e_73736 + 1.0))) {
{
Value x_73737 = add(a2_73734, Value(((e_73736 - 2.5) * 0.55)));
(void)({ const Value t160523 = c2_73718; ({ const Value t160524[] = {({ const Value t160525 = P16_73714; ({ const Value t160526[] = {a2_73734}; invoke(t160525, NM(122), SITE(108011), t160526, uint32_t(1)); }); }), ({ const Value t160527 = P16_73714; ({ const Value t160528[] = {add(h4_73735, Value(1.0))}; invoke(t160527, NM(276), SITE(108012), t160528, uint32_t(1)); }); })}; invoke(t160523, NM(193), SITE(108013), t160524, uint32_t(2)); }); });
(void)({ const Value t160529 = c2_73718; ({ const Value t160530[] = {({ const Value t160531 = P16_73714; ({ const Value t160532[] = {add(x_73737, Value(0.3))}; invoke(t160531, NM(122), SITE(108014), t160532, uint32_t(1)); }); }), ({ const Value t160533 = P16_73714; ({ const Value t160534[] = {h4_73735}; invoke(t160533, NM(276), SITE(108015), t160534, uint32_t(1)); }); }), ({ const Value t160535 = P16_73714; ({ const Value t160536[] = {Value((num(x_73737) - 0.4))}; invoke(t160535, NM(122), SITE(108016), t160536, uint32_t(1)); }); }), ({ const Value t160537 = P16_73714; ({ const Value t160538[] = {Value((num(h4_73735) * 0.5))}; invoke(t160537, NM(276), SITE(108017), t160538, uint32_t(1)); }); }), ({ const Value t160539 = P16_73714; ({ const Value t160540[] = {Value(({ double t160541 = (num(x_73737) * 1.0); (t160541 + ((e_73736 - 2.5) * 0.5)); }))}; invoke(t160539, NM(122), SITE(108018), t160540, uint32_t(1)); }); }), ({ const Value t160542 = P16_73714; ({ const Value t160543[] = {Value(0.0)}; invoke(t160542, NM(276), SITE(108019), t160543, uint32_t(1)); }); })}; invoke(t160529, NM(249), SITE(108020), t160530, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t160546 = ({ const Value t160544 = T5_73711; ({ const Value t160545[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160544, NM(275), SITE(108021), t160545, uint32_t(1)); }); }); set(c2_73718, NM(185), t160546, SITE(108022)); t160546; });
(void)({ const double t160547 = Jmax(1.2, (0.34 * num(get(T5_73711, NM(270), SITE(108023))))); set(c2_73718, NM(189), Value(t160547), SITE(108024)); t160547; });
(void)({ const Value t160548 = c2_73718; invoke(t160548, NM(190), SITE(108025), nullptr, uint32_t(0)); });
(void)({ const double t160549 = 0.9; set(c2_73718, NM(189), Value(t160549), SITE(108026)); t160549; });
for (Walk t160550(listed({listed({Value((-14.5)), Value(9.0), Value(6.0)}), listed({Value(11.5), Value(9.6), Value(6.4)})})); t160550.next();) { const Value t160551 = listOf(t160550.now()); Value a2_73738 = element(t160551, 0.0); Value h4_73739 = element(t160551, 1.0); Value w_73740 = element(t160551, 2.0);
{
(void)({ const Value t160552 = P16_73714; ({ const Value t160553[] = {listed({listed({Value((num(a2_73738) - 1.0)), Value(4.4)}), listed({Value((num(a2_73738) - 0.5)), Value(6.0)}), listed({Value((num(a2_73738) - 2.8)), h4_73739}), listed({Value((num(a2_73738) - 2.0)), h4_73739}), listed({a2_73738, Value(6.8)}), listed({add(a2_73738, Value(1.6)), add(h4_73739, Value(1.4))}), listed({add(a2_73738, Value(2.4)), add(h4_73739, Value(1.2))}), listed({add(a2_73738, Value(0.6)), Value(6.0)}), listed({add(a2_73738, Value(1.0)), Value(4.4)})}), ({ const Value t160554 = T5_73711; ({ const Value t160555[] = {listed({Value(176.0), Value(160.0), Value(132.0)})}; invoke(t160554, NM(275), SITE(108027), t160555, uint32_t(1)); }); }), Value(false)}; invoke(t160552, NM(280), SITE(108028), t160553, uint32_t(3)); }); });
(void)({ const Value t160556 = P16_73714; ({ const Value t160557[] = {({ const Value t160558[] = {({ Value t160559 = get(i_73710, NM(144), SITE(108029)); add(t160559, Value(double(i32(num(a2_73738)) | i32(0.0)))); }), a2_73738, h4_73739, w_73740, Value(2.8), Value(37.0), Value(0.18)}; call(G.blob2_2546, undefined, t160558, uint32_t(7)); }), ({ const Value t160560 = T5_73711; ({ const Value t160561[] = {listed({Value(80.0), Value(97.0), Value(60.0)})}; invoke(t160560, NM(275), SITE(108030), t160561, uint32_t(1)); }); })}; invoke(t160556, NM(280), SITE(108031), t160557, uint32_t(2)); }); });
(void)({ const Value t160562 = P16_73714; ({ const Value t160563[] = {({ const Value t160564[] = {add(get(i_73710, NM(144), SITE(108032)), Value(9.0)), add(a2_73738, Value(1.4)), add(h4_73739, Value(2.2)), Value((num(w_73740) * 0.7)), Value(2.1), Value(31.0), Value(0.18)}; call(G.blob2_2546, undefined, t160564, uint32_t(7)); }), ({ const Value t160565 = T5_73711; ({ const Value t160566[] = {listed({Value(91.0), Value(108.0), Value(67.0)})}; invoke(t160565, NM(275), SITE(108033), t160566, uint32_t(1)); }); })}; invoke(t160562, NM(280), SITE(108034), t160563, uint32_t(2)); }); });
}
}
(void)({ const Value t160567 = P16_73714; ({ const Value t160568[] = {({ const Value t160569[] = {get(i_73710, NM(144), SITE(108035)), Value((-3.4)), Value(7.4), Value(1.7), Value(0.6), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t160569, uint32_t(7)); }), moss_73717, Value(false)}; invoke(t160567, NM(280), SITE(108036), t160568, uint32_t(3)); }); });
(void)({ const Value t160570 = P16_73714; ({ const Value t160571[] = {({ const Value t160572[] = {add(get(i_73710, NM(144), SITE(108037)), Value(3.0)), Value(3.0), Value(10.0), Value(1.3), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_2546, undefined, t160572, uint32_t(7)); }), moss_73717, Value(false)}; invoke(t160570, NM(280), SITE(108038), t160571, uint32_t(3)); }); });
if (less(({ const Value t160573[] = {Value(8.0)}; call(r_73712, undefined, t160573, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73741 = 0.0;
for (; (e_73741 < 3.0); (e_73741 = (e_73741 + 1.0))) {
(void)({ const Value t160575 = K_73709; ({ const Value t160576[] = {TX(924), ({ Value t160577 = get(i_73710, NM(78), SITE(108039)); add(t160577, Value((dir_73713 * ((-24.0) + (e_73741 * 1.3))))); }), Value((num(get(i_73710, NM(146), SITE(108040))) - 1.0)), made(SHAPE(1713), {Value((truthy(double(i32(e_73741) & i32(1.0))) ? (-1.0) : 1.0)), TX(8203), ({ Value t160578 = get(K_73709, NM(161), SITE(108041)); add(t160578, Value(e_73741)); })})}; invoke(t160575, NM(1090), SITE(108042), t160576, uint32_t(4)); }); });
} }
}
return undefined;
}
// function 77952
Value w11996(const Call& c) { (void)c;     Value q2_73838 = c[0]; 
return Value((truthy(({ const Value t160977 = get(q2_73838, NM(629), SITE(108304)); truthy(t160977) ? t160977 : get(q2_73838, NM(449), SITE(108305)); })) ? 1.0 : 0.0));
}
// bigmarket 78141
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K_73960 = c[0]; Value i_73961 = c[1]; Value T5_73962 = c[2]; 
const Value t161376 = T5_73962; needObject(t161376); Value r_73963 = get(t161376, NM(165), SITE(108563)); Value P16_73964 = ({ const Value t161377[] = {K_73960, i_73961, T5_73962, Value(22.0)}; call(G.street2_2586, undefined, t161377, uint32_t(4)); }); Value mat5_73965 = ({ const Value t161378[] = {K_73960}; call(G.near6_2529, undefined, t161378, uint32_t(1)); }); const Value t161379 = K_73960; needObject(t161379); Value c2_73966 = get(t161379, NM(167), SITE(108564)); Value L3_73967 = get(t161379, NM(198), SITE(108565));
(void)({ const double t161380 = 0.9; set(c2_73966, NM(189), Value(t161380), SITE(108566)); t161380; });
(void)({ const Value t161381 = P16_73964; ({ const Value t161382[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t161383[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_73965, undefined, t161383, uint32_t(1)); })}; invoke(t161381, NM(518), SITE(108567), t161382, uint32_t(2)); }); });
(void)({ const Value t161384 = P16_73964; ({ const Value t161385[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t161386 = K_73960; ({ const Value t161387[] = {({ const Value t161388 = K_73960; ({ const Value t161389[] = {({ const Value t161390 = L3_73967; ({ const Value t161391[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t161390, NM(302), SITE(108568), t161391, uint32_t(1)); }); }), G.WARM14_2523, Value((0.5 * num(get(L3_73967, NM(230), SITE(108569)))))}; invoke(t161388, NM(269), SITE(108570), t161389, uint32_t(3)); }); })}; invoke(t161386, NM(268), SITE(108571), t161387, uint32_t(1)); }); })}; invoke(t161384, NM(84), SITE(108572), t161385, uint32_t(5)); }); });
{ double e_73968 = 0.0;
for (; (e_73968 < 9.0); (e_73968 = (e_73968 + 1.0))) {
(void)({ const Value t161393 = P16_73964; ({ const Value t161394[] = {Value(((-18.0) + (e_73968 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t161395[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_73965, undefined, t161395, uint32_t(1)); })}; invoke(t161393, NM(84), SITE(108573), t161394, uint32_t(5)); }); });
} }
(void)({ const Value t161396 = P16_73964; ({ const Value t161397[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t161398[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_73965, undefined, t161398, uint32_t(1)); })}; invoke(t161396, NM(84), SITE(108574), t161397, uint32_t(5)); }); });
(void)({ const Value t161399 = P16_73964; ({ const Value t161400[] = {({ const Value t161402 = ({ const Value t161401[] = {get(K_73960, NM(157), SITE(108575)), get(i_73961, NM(78), SITE(108576)), TX(3718)}; call(G.wordAt_362, undefined, t161401, uint32_t(3)); }); truthy(t161402) ? t161402 : TX(8209); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t161403 = K_73960; ({ const Value t161404[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t161403, NM(268), SITE(108577), t161404, uint32_t(2)); }); })}; invoke(t161399, NM(39), SITE(108578), t161400, uint32_t(5)); }); });
{ double e_73969 = 0.0;
for (; (e_73969 < 8.0); (e_73969 = (e_73969 + 1.0))) {
{
double a2_73970 = ((-17.0) + (e_73969 * 4.4)); Value q2_73971 = ({ const Value t161406[] = {({ Value t161407 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t161407, Jmod(e_73969, 4.0)); })}; call(mat5_73965, undefined, t161406, uint32_t(1)); });
(void)({ const Value t161408 = P16_73964; ({ const Value t161409[] = {listed({listed({Value(a2_73970), Value(2.6)}), listed({Value((a2_73970 + 0.5)), Value(3.3)}), listed({Value((a2_73970 + 3.3)), Value(3.3)}), listed({Value((a2_73970 + 3.8)), Value(2.6)})}), q2_73971}; invoke(t161408, NM(280), SITE(108579), t161409, uint32_t(2)); }); });
(void)({ const Value t161410 = P16_73964; ({ const Value t161411[] = {Value((a2_73970 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t161412[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_73965, undefined, t161412, uint32_t(1)); })}; invoke(t161410, NM(84), SITE(108580), t161411, uint32_t(5)); }); });
{ double k_73972 = 0.0;
for (; (k_73972 < 5.0); (k_73972 = (k_73972 + 1.0))) {
(void)({ const Value t161414 = P16_73964; ({ const Value t161415[] = {Value(((a2_73970 + 0.7) + (k_73972 * 0.55))), Value(0.95), Value(0.26), ({ const Value t161416[] = {({ Value t161418 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t161418, Jmod(({ double t161417 = e_73969; (t161417 + k_73972); }), 4.0)); })}; call(mat5_73965, undefined, t161416, uint32_t(1)); }), Value(false)}; invoke(t161414, NM(267), SITE(108581), t161415, uint32_t(5)); }); });
} }
if (less(get(L3_73967, NM(230), SITE(108582)), Value(0.01), 1)) {
(void)({ const Value t161419[] = {K_73960, P16_73964, listed({listed({Value((a2_73970 + 1.8)), Value(2.5)})}), G.WARM14_2523, Value(1.0), Value(1.6)}; call(G.lampRow_2588, undefined, t161419, uint32_t(6)); });
}
}
} }
{ double e_73973 = 0.0;
for (; (e_73973 < 5.0); (e_73973 = (e_73973 + 1.0))) {
(void)({ const Value t161421[] = {K_73960, Value(({ double t161424 = ({ double t161422 = (num(get(i_73961, NM(78), SITE(108583))) - 15.0); (t161422 + (e_73973 * 7.0)); }); (t161424 + (2.0 * num(({ const Value t161423[] = {Value(e_73973)}; call(r_73963, undefined, t161423, uint32_t(1)); })))); })), Value((num(get(i_73961, NM(146), SITE(108584))) - 1.6)), Value(({ double t161425 = Jmod(num(get(i_73961, NM(144), SITE(108585))), 50.0); (t161425 + e_73973); })), made(SHAPE(235), {Value((truthy(double(i32(e_73973) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_73973, 2.0)) ? ({ 0.0; undefined; }) : TX(966))})}; call(G.farmer_2581, undefined, t161421, uint32_t(5)); });
} }
return undefined;
}
// coco 80993
Value w12199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t165683[] = {Value(7.0), ({ const Value t165684[] = {G.palm4_2548}; call(G.mid3_2561, undefined, t165684, uint32_t(1)); })}; call(G.set7_2540, undefined, t165683, uint32_t(2)); });
}
// bowl 81634
Value w12232(const Call& c) { Globals& G = *now_; (void)c;     Value K_75678 = c[0]; Value i_75679 = c[1]; Value T5_75680 = c[2]; 
Value P16_75681 = ({ const Value t166162[] = {K_75678, T5_75680}; call(G.P02_2646, undefined, t166162, uint32_t(2)); }); const Value t166163 = K_75678; needObject(t166163); Value L3_75682 = get(t166163, NM(198), SITE(111553)); const Value t166164 = T5_75680; needObject(t166164); Value r_75683 = get(t166164, NM(165), SITE(111554));
(void)({ const Value t166165 = P16_75681; ({ const Value t166166[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t166167 = T5_75680; ({ const Value t166168[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t166167, NM(275), SITE(111555), t166168, uint32_t(1)); }); })}; invoke(t166165, NM(518), SITE(111556), t166166, uint32_t(2)); }); });
{ double y_75684 = 0.0;
for (; (y_75684 < 6.0); (y_75684 = (y_75684 + 1.0))) {
{ double e_75685 = 0.0;
for (; (e_75685 < 26.0); (e_75685 = (e_75685 + 1.0))) {
{
double x_75686 = ((-74.0) + (e_75685 * 5.8)); Value k_75687 = ({ const Value t166171[] = {get(i_75679, NM(144), SITE(111557)), Value(y_75684), Value(e_75685)}; call(G.hash_260, undefined, t166171, uint32_t(3)); });
if ((std::fabs((x_75686 + 2.8)) > (62.0 + (y_75684 * 3.0)))) {
continue;
}
(void)({ const Value t166172 = P16_75681; ({ const Value t166173[] = {Value(x_75686), Value((3.0 + (y_75684 * 5.0))), Value(5.2), Value(4.4), ({ const Value t166174 = T5_75680; ({ const Value t166175[] = {({ Value t166176 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t166176, double(i32((num(k_75687) * 5.0)) | i32(0.0))); })}; invoke(t166174, NM(275), SITE(111558), t166175, uint32_t(1)); }); }), Value(false)}; invoke(t166172, NM(84), SITE(111559), t166173, uint32_t(6)); }); });
if (less(k_75687, Value(0.86), 1)) {
(void)({ const Value t166177 = P16_75681; ({ const Value t166178[] = {Value((x_75686 + 0.6)), Value((4.0 + (y_75684 * 5.0))), Value(4.0), Value(2.4), ({ const Value t166179[] = {K_75678, Value(Jmod((num(k_75687) * 7.0), 1.0))}; call(G.pane3_2531, undefined, t166179, uint32_t(2)); }), Value(false)}; invoke(t166177, NM(84), SITE(111560), t166178, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t166180 = P16_75681; ({ const Value t166181[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t166182 = T5_75680; ({ const Value t166183[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t166182, NM(275), SITE(111561), t166183, uint32_t(1)); }); })}; invoke(t166180, NM(280), SITE(111562), t166181, uint32_t(2)); }); });
for (Walk t166184(listed({Value((-12.0)), Value(12.0)})); t166184.next();) { Value a2_75688 = t166184.now();
(void)({ const Value t166185 = P16_75681; ({ const Value t166186[] = {Value((num(a2_75688) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t166187[] = {K_75678, Value(0.5)}; call(G.shade6_2648, undefined, t166187, uint32_t(2)); })}; invoke(t166185, NM(84), SITE(111563), t166186, uint32_t(5)); }); });
}
if (less(get(L3_75682, NM(230), SITE(111564)), Value(0.01), 1)) {
(void)({ const Value t166188[] = {K_75678, ({ const Value t166189 = P16_75681; ({ const Value t166190[] = {Value(0.0)}; invoke(t166189, NM(122), SITE(111565), t166190, uint32_t(1)); }); }), ({ const Value t166191 = P16_75681; ({ const Value t166192[] = {Value(38.0)}; invoke(t166191, NM(276), SITE(111566), t166192, uint32_t(1)); }); }), Value((80.0 * num(get(T5_75680, NM(270), SITE(111567))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_75682, NM(230), SITE(111568)))))}; call(G.glow3_2533, undefined, t166188, uint32_t(6)); });
}
(void)({ r_75683; undefined; });
return undefined;
}
// teeth 82028
Value f12272(double a2_75984, Value b_75985, Value y_75986, Value q2_75987, Value P16_75980) { 
{ double x_75988 = a2_75984;
for (; ({ double t167187 = x_75988; (t167187 < (num(b_75985) - 0.5)); }); (void)(x_75988 = (x_75988 + 1.6))) {
(void)({ const Value t167188 = P16_75980; ({ const Value t167189[] = {Value(x_75988), y_75986, Value(0.9), Value(1.0), q2_75987}; invoke(t167188, NM(84), SITE(112137), t167189, uint32_t(5)); }); });
} }
return undefined;
}
// function 82497
Value w12341(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76391 = c.fn->held_()[0]; const Value b_76392 = c.fn->held_()[1]; const Value most2_76393 = c.fn->held_()[2];  Value d_76394 = c[0]; 
return ({ const Value t168134[] = {a2_76391, b_76392, Value((num(({ const Value t168135[] = {d_76394}; call(G.capeGreen_2700, undefined, t168135, uint32_t(1)); })) * num(most2_76393)))}; call(G.rgb6_2681, undefined, t168134, uint32_t(3)); });
}
// species 82767
Value w12353(const Call& c) { (void)c;     Value r_76409 = c[0]; 
return (less(r_76409, Value(0.2), 0) ? listed({TX(8176), Value(7.0), Value(14.0)}) : (less(r_76409, Value(0.36), 0) ? listed({TX(8297), Value(7.0), Value(13.0)}) : (less(r_76409, Value(0.58), 0) ? listed({TX(8293), Value(7.0), Value(13.0)}) : (less(r_76409, Value(0.72), 0) ? listed({TX(8156), Value(8.0), Value(15.0)}) : (less(r_76409, Value(0.9), 0) ? listed({TX(8298), Value(1.8), Value(3.6)}) : listed({TX(8294), Value(2.0), Value(4.0)}))))));
}
// lorry 83958
Value w12418(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76547 = c[0]; 
const Value t168533 = S37_76547; needObject(t168533); Value K_76548 = get(t168533, NM(1133), SITE(112934)); Value P16_76549 = get(t168533, NM(797), SITE(112935));
(void)({ const Value t168534 = K_76548; ({ const Value t168535[] = {made(SHAPE(462), {TX(1631), get(S37_76547, NM(122), SITE(112936)), Value((less(({ const Value t168536 = S37_76547; ({ const Value t168537[] = {Value(4.0)}; invoke(t168536, NM(165), SITE(112937), t168537, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t168538 = listed({TX(8205), TX(8304), TX(8216)}); element(t168538, Jmod(num(get(S37_76547, NM(148), SITE(112938))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_76547, NM(146), SITE(112939)), get(get(K_76548, NM(157), SITE(112940)), NM(42), SITE(112941))}; invoke(t168534, NM(1515), SITE(112942), t168535, uint32_t(3)); }); });
double d_76550 = (less(({ const Value t168539 = S37_76547; ({ const Value t168540[] = {Value(4.0)}; invoke(t168539, NM(165), SITE(112943), t168540, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t168541 = S37_76547; ({ const Value t168542[] = {Value(function(w12419, "", 0, {S37_76547, Value(d_76550)}, 2))}; invoke(t168541, NM(589), SITE(112944), t168542, uint32_t(1)); }); });
(void)({ const Value t168543[] = {S37_76547, listed({Value((d_76550 * 1.6))})}; call(G.buyers2_2715, undefined, t168543, uint32_t(2)); });
(void)({ P16_76549; undefined; });
return undefined;
}
// small6 85123
Value w12514(const Call& c) { Globals& G = *now_; (void)c;     Value K_76843 = c[0]; Value T5_76844 = c[1]; 
(void)({ const double t169109 = 0.9; set(get(K_76843, NM(167), SITE(113260)), NM(189), Value(t169109), SITE(113261)); t169109; });
return ({ const Value t169110[] = {K_76843, get(T5_76844, NM(7), SITE(113262)), get(T5_76844, NM(8), SITE(113263)), get(T5_76844, NM(270), SITE(113264)), get(T5_76844, NM(274), SITE(113265))}; call(G.pen5_2532, undefined, t169110, uint32_t(5)); });
}
// mangrove 85225
Value w12527(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76932 = c[0]; 
Value m3_76933 = Value(array());
{ double i_76935 = 0.0;
for (; (i_76935 < 7.0); (i_76935 = (i_76935 + 1.0))) {
{
double u_76936 = (((i_76935 / 6.0) * 2.0) - 1.0);
(void)({ const Value t169241 = m3_76933; ({ const Value t169242[] = {({ const Value t169243[] = {Value(({ double t169244 = (num(s2_76932) * 7.0); (t169244 + i_76935); })), Value((u_76936 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_76936 * u_76936)))) + (0.06 * num(({ const Value t169245[] = {s2_76932, Value(i_76935)}; call(G.hash_260, undefined, t169245, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2546, undefined, t169243, uint32_t(7)); })}; invoke(t169241, NM(2), SITE(113335), t169242, uint32_t(1)); }); });
}
} }
(void)({ const Value t169246 = m3_76933; ({ const Value t169247[] = {({ const Value t169248[] = {Value((num(s2_76932) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2546, undefined, t169248, uint32_t(7)); })}; invoke(t169246, NM(2), SITE(113336), t169247, uint32_t(1)); }); });
{ double i_76937 = 0.0;
for (; (i_76937 < 9.0); (i_76937 = (i_76937 + 1.0))) {
{
double x_76938 = ((((i_76937 / 8.0) * 2.0) - 1.0) * 0.6); double k_76939 = (0.06 * (num(({ const Value t169250[] = {s2_76932, Value(i_76937), Value(2.0)}; call(G.hash_260, undefined, t169250, uint32_t(3)); })) - 0.5));
(void)({ const Value t169251 = m3_76933; ({ const Value t169252[] = {listed({listed({Value((x_76938 * 0.7)), Value(0.5)}), listed({Value(((x_76938 * 0.95) + k_76939)), Value(0.24)}), listed({Value(((x_76938 * 1.05) + k_76939)), Value(0.0)}), listed({Value((((x_76938 * 1.05) + k_76939) + 0.022)), Value(0.0)}), listed({Value((((x_76938 * 0.95) + k_76939) + 0.024)), Value(0.25)}), listed({Value(((x_76938 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t169251, NM(2), SITE(113337), t169252, uint32_t(1)); }); });
}
} }
Value g_76934 = ({ const Value t169253[] = {m3_76933}; call(G.many3_2542, undefined, t169253, uint32_t(1)); });
(void)({ const double t169254 = 12.0; set(g_76934, NM(1462), Value(t169254), SITE(113338)); t169254; });
(void)({ const Value t169255 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_76934, NM(368), t169255, SITE(113339)); t169255; });
return g_76934;
}
// sabal 85286
Value w12535(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169308[] = {Value(6.0), ({ const Value t169309[] = {G.sabal_2786}; call(G.mid3_2561, undefined, t169309, uint32_t(1)); })}; call(G.set7_2540, undefined, t169308, uint32_t(2)); });
}
// function 86189
Value w12597(const Call& c) { (void)c;     Value x_77391 = c[0]; 
return listed({listed({x_77391, Value(19.6)}), listed({x_77391, Value(22.0)})});
}
// function 87009
Value w12675(const Call& c) { (void)c;   const Value K_77986 = c.fn->held_()[0]; const Value q2_77987 = c.fn->held_()[1];  Value X_77994 = c[0]; 
return ({ const Value t172504 = get(K_77986, NM(79), SITE(115316)); ({ const Value t172505[] = {X_77994, get(q2_77987, NM(146), SITE(115317))}; invoke(t172504, NM(54), SITE(115318), t172505, uint32_t(2)); }); });
}
// season2 87518
Value w12709(const Call& c) { Globals& G = *now_; (void)c;     Value K_78158 = c[0]; 
Value d_78159 = ({ const Value t173019[] = {K_78158}; call(G.doyOf2_2844, undefined, t173019, uint32_t(1)); });
return Value(({ double t173022 = (1.0 - num(({ const Value t173020[] = {d_78159, Value(95.0), Value(112.0)}; call(G.ease_259, undefined, t173020, uint32_t(3)); }))); Jmax(t173022, num(({ const Value t173021[] = {d_78159, Value(285.0), Value(300.0)}; call(G.ease_259, undefined, t173021, uint32_t(3)); }))); }));
}
// canoes 89338
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value K_79138 = c[0]; Value q2_79139 = c[1]; Value T5_79140 = c[2]; 
Value f3_79141 = get(T5_79140, NM(188), SITE(117254)); const Value t176024 = listOf(({ const Value t176023[] = {K_79138, T5_79140, Value(1.1), Value(34.0)}; call(G.pace3_2884, undefined, t176023, uint32_t(4)); })); Value u_79142 = element(t176024, 0.0); Value a2_79143 = element(t176024, 1.0); double dir_79144 = (less(({ const Value t176025 = T5_79140; ({ const Value t176026[] = {Value(1.0)}; invoke(t176025, NM(165), SITE(117255), t176026, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t176027[] = {K_79138, a2_79143, Value(function(w12852, "", 0, {q2_79139, Value(dir_79144), u_79142, K_79138, T5_79140, f3_79141}, 2))}; call(G.faded2_2885, undefined, t176027, uint32_t(3)); });
return undefined;
}
// function 89546
Value w12874(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79295 = c.fn->held_()[0]; const Value q2_79296 = c.fn->held_()[1]; const double dir_79298 = num(c.fn->held_()[2]); const Value u_79299 = c.fn->held_()[3]; const Value T5_79297 = c.fn->held_()[4];   
{ double e_79305 = 0.0;
for (; (e_79305 < 6.0); (e_79305 = (e_79305 + 1.0))) {
(void)({ const Value t176488 = K_79295; ({ const Value t176489[] = {({ Value t176491 = get(q2_79296, NM(78), SITE(117513)); add(t176491, Value((dir_79298 * ({ double t176490 = (num(u_79299) - (truthy(e_79305) ? 1.6 : 0.0)); (t176490 - (e_79305 * 0.8)); })))); }), ({ Value t176492 = get(q2_79296, NM(146), SITE(117514)); add(t176492, Value((Jmod(e_79305, 3.0) * 0.4))); }), ({ Obj* t176493 = object(4); copyInto(t176493, ({ const Value t176494 = K_79295; ({ const Value t176495[] = {({ Value t176496 = get(q2_79296, NM(148), SITE(117515)); add(t176496, Value(e_79305)); })}; invoke(t176494, NM(384), SITE(117516), t176495, uint32_t(1)); }); })); t176493->put(NM(152), Value(dir_79298)); t176493->put(NM(149), Value(({ double t176497 = (num(u_79299) * 4.0); (t176497 + e_79305); }))); copyInto(t176493, (truthy(e_79305) ? Value(object()) : made(SHAPE(207), {TX(8577), TX(8577)}))); Value{t176493}; })}; invoke(t176488, NM(164), SITE(117517), t176489, uint32_t(3)); }); });
} }
const Value t176500 = listOf(({ const Value t176498[] = {K_79295, ({ Value t176499 = get(q2_79296, NM(78), SITE(117518)); add(t176499, Value((dir_79298 * num(add(u_79299, Value(0.5)))))); }), get(q2_79296, NM(146), SITE(117519))}; call(G.foot4_2579, undefined, t176498, uint32_t(3)); })); Value x_79301 = element(t176500, 0.0); Value y_79302 = element(t176500, 1.0); Value m3_79303 = element(t176500, 2.0); Value P16_79304 = ({ const Value t176501[] = {K_79295, x_79301, y_79302, m3_79303, get(T5_79297, NM(274), SITE(117520)), Value(dir_79298)}; call(G.pen5_2532, undefined, t176501, uint32_t(6)); });
(void)({ const Value t176502 = P16_79304; ({ const Value t176503[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t176504 = K_79295; ({ const Value t176505[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t176504, NM(268), SITE(117521), t176505, uint32_t(1)); }); })}; invoke(t176502, NM(84), SITE(117522), t176503, uint32_t(5)); }); });
(void)({ const Value t176506 = P16_79304; ({ const Value t176507[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t176508 = T5_79297; ({ const Value t176509[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t176508, NM(188), SITE(117523), t176509, uint32_t(1)); }); }), Value(1.0)}; invoke(t176506, NM(281), SITE(117524), t176507, uint32_t(3)); }); });
(void)({ const Value t176510[] = {K_79295, ({ const Value t176511 = P16_79304; ({ const Value t176512[] = {Value(0.0)}; invoke(t176511, NM(122), SITE(117525), t176512, uint32_t(1)); }); }), ({ const Value t176513 = P16_79304; ({ const Value t176514[] = {Value(0.83)}; invoke(t176513, NM(276), SITE(117526), t176514, uint32_t(1)); }); }), Value((6.0 * num(m3_79303))), G.WARM18_2834, Value(0.6)}; call(G.glow3_2533, undefined, t176510, uint32_t(6)); });
return undefined;
}
// morningriders 89555
Value w12875(const Call& c) { Globals& G = *now_; (void)c;     Value K_79306 = c[0]; Value q2_79307 = c[1]; Value T5_79308 = c[2]; 
double dir_79309 = (less(({ const Value t176515 = T5_79308; ({ const Value t176516[] = {Value(1.0)}; invoke(t176515, NM(165), SITE(117527), t176516, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_79310 = (2.0 + double(i32((num(({ const Value t176517 = T5_79308; ({ const Value t176518[] = {Value(2.0)}; invoke(t176517, NM(165), SITE(117528), t176518, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t176520 = listOf(({ const Value t176519[] = {K_79306, T5_79308, Value(2.6), Value(36.0)}; call(G.pace3_2884, undefined, t176519, uint32_t(4)); })); Value u_79311 = element(t176520, 0.0); Value a2_79312 = element(t176520, 1.0);
(void)({ const Value t176521[] = {K_79306, a2_79312, Value(function(w12876, "", 0, {Value(n3_79310), K_79306, q2_79307, Value(dir_79309), u_79311, T5_79308}, 2))}; call(G.faded2_2885, undefined, t176521, uint32_t(3)); });
return undefined;
}
// function 90137
Value w12937(const Call& c) { (void)c;     Value e_79550 = c[0]; 
return Value(less(get(get(e_79550, NM(158), SITE(117833)), NM(141), SITE(117834)), Value(0.3), 0));
}
// massifAt 91333
Value w13027(const Call& c) { Globals& G = *now_; (void)c;     Value w_79767 = c[0]; Value X_79768 = c[1]; 
double q2_79769 = 0.0;
for (Walk t177345(listed({X_79768, Value((num(X_79768) - 1500.0)), add(X_79768, Value(1500.0))})); t177345.next();) { Value s2_79770 = t177345.now();
{
Value t_79771 = get(({ const Value t177346[] = {w_79767, s2_79770}; call(G.chapter_2962, undefined, t177346, uint32_t(2)); }), NM(1022), SITE(118102));
if (truthy(t_79771)) {
(void)(q2_79769 = ({ double t177350 = q2_79769; Jmax(t177350, ({ Value t177349 = ({ const Value t177347[] = {X_79768, Value((num(get(t_79771, NM(78), SITE(118103))) - 1500.0)), add(get(t_79771, NM(78), SITE(118104)), Value(60.0))}; call(G.ease_259, undefined, t177347, uint32_t(3)); }); (num(t177349) * num(({ const Value t177348[] = {Value((num(add(get(t_79771, NM(76), SITE(118105)), Value(1500.0))) - num(X_79768))), Value(0.0), Value(1560.0)}; call(G.ease_259, undefined, t177348, uint32_t(3)); }))); })); }));
}
}
}
return Value(q2_79769);
}
// nameAt 91876
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value l_80129 = c[0]; Value n3_80130 = c[1]; 
double b_80131 = std::floor((num(n3_80130) / 22.0)); double p_80132 = (num(n3_80130) - (b_80131 * 22.0)); double u_80133 = ((p_80132 < 11.0) ? 0.0 : 1.0); double at15_80134 = (1.0 + std::floor((10.0 * num(({ const Value t178005[] = {Value(7910.0), Value(b_80131), Value(u_80133)}; call(G.hash_260, undefined, t178005, uint32_t(3)); }))))); double off3_80135 = std::floor((11.0 * num(({ const Value t178006[] = {Value(7911.0), Value(b_80131), Value(u_80133)}; call(G.hash_260, undefined, t178006, uint32_t(3)); }))));
return element(l_80129, ((u_80133 * 11.0) + Jmod((((p_80132 - (u_80133 * 11.0)) * at15_80134) + off3_80135), 11.0)));
}
// boat 92206
Value w13127(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80317 = c[0]; Value w_80318 = c[1]; Value h4_80319 = c[2]; Value sd_80320 = c[3]; 
Value q2_80321 = ({ Value t178486 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(230.0), Value(224.0), Value(210.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t178486, double(i32(num(sd_80320)) & i32(3.0))); });
(void)({ const Value t178487 = B13_80317; ({ const Value t178488[] = {listed({listed({Value((-3.2)), Value(0.9)}), listed({Value((-2.7)), Value(0.1)}), listed({Value(2.4), Value(0.1)}), listed({Value(3.4), Value(1.15)})}), q2_80321}; invoke(t178487, NM(280), SITE(118593), t178488, uint32_t(2)); }); });
(void)({ const Value t178489 = B13_80317; ({ const Value t178490[] = {listed({listed({Value((-3.2)), Value(0.86)}), listed({Value(3.4), Value(1.1)})}), G.WHITE18_3001, Value(0.12)}; invoke(t178489, NM(49), SITE(118594), t178490, uint32_t(3)); }); });
(void)({ const Value t178491 = B13_80317; ({ const Value t178492[] = {listed({listed({Value(0.2), Value(0.9)}), listed({Value(0.2), Value(6.0)})}), G.POST2_3021, Value(0.11)}; invoke(t178491, NM(49), SITE(118595), t178492, uint32_t(3)); }); });
(void)({ const Value t178493 = B13_80317; ({ const Value t178494[] = {listed({listed({Value(0.35), Value(1.6)}), listed({Value(0.35), Value(5.8)}), listed({Value(2.6), Value(1.8)})}), listed({Value(240.0), Value(236.0), Value(224.0)}), Value(0.5)}; invoke(t178493, NM(280), SITE(118596), t178494, uint32_t(3)); }); });
return undefined;
}
// soft5 94827
Value w13258(const Call& c) { (void)c;     Value K_80725 = c[0]; 
return Value((1.0 - (0.45 * num(get(get(K_80725, NM(198), SITE(119204)), NM(230), SITE(119205))))));
}
// mural 94983
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80814 = c[0]; Value w_80815 = c[1]; Value h4_80816 = c[2]; Value sd_80817 = c[3]; 
(void)({ const Value t179555[] = {B13_80814, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3120, undefined, t179555, uint32_t(3)); });
{ Box* i_80818 = box(Value(0.0));
for (bool t179556 = false;; t179556 = true) { if (t179556) { i_80818 = box(i_80818->v); (i_80818->v = Value((num(i_80818->v) + 1.0)));
 } if (!less(i_80818->v, Value(5.0), 0)) break;
{
double x_80819 = ((-5.1) + (num(i_80818->v) * 2.1)); double y_80820 = (1.9 + (0.3 * num(({ const Value t179557[] = {sd_80817, i_80818->v}; call(G.hash_260, undefined, t179557, uint32_t(2)); }))));
(void)({ const Value t179558 = B13_80814; ({ const Value t179559[] = {Value((x_80819 - 0.06)), Value((y_80820 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t179558, NM(84), SITE(119310), t179559, uint32_t(6)); }); });
(void)({ const Value t179560 = B13_80814; ({ const Value t179561[] = {Value(x_80819), Value(y_80820), Value(1.74), Value(1.38), ({ Value t179562 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t179562, Jmod(num(add(sd_80817, i_80818->v)), 5.0)); }), Value(0.0)}; invoke(t179560, NM(84), SITE(119311), t179561, uint32_t(6)); }); });
double t_80822 = Jmod(num(add(sd_80817, i_80818->v)), 5.0); Value bright3_80823 = ({ Value t179563 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t179563, std::floor((5.0 * num(f13279(1.0, sd_80817, i_80818))))); });
if (((t_80822 == 0.0) || (t_80822 == 3.0))) {
{
(void)({ const Value t179564 = B13_80814; ({ const Value t179565[] = {Value((x_80819 + 1.3)), Value((y_80820 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t179564, NM(267), SITE(119312), t179565, uint32_t(4)); }); });
(void)({ const Value t179566 = B13_80814; ({ const Value t179567[] = {listed({listed({Value(x_80819), Value(y_80820)}), listed({Value(x_80819), Value((y_80820 + 0.3))}), listed({Value((x_80819 + 1.74)), Value((y_80820 + 0.24))}), listed({Value((x_80819 + 1.74)), Value(y_80820)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t179566, NM(280), SITE(119313), t179567, uint32_t(3)); }); });
(void)({ const Value t179568 = B13_80814; ({ const Value t179569[] = {listed({listed({Value((x_80819 + 0.4)), Value((y_80820 + 0.3))}), listed({Value((x_80819 + 0.4)), Value((y_80820 + 0.8))}), listed({Value((x_80819 + 0.55)), Value((y_80820 + 1.1))}), listed({Value((x_80819 + 0.7)), Value((y_80820 + 0.8))}), listed({Value((x_80819 + 0.7)), Value((y_80820 + 0.3))})}), bright3_80823, Value(0.0)}; invoke(t179568, NM(280), SITE(119314), t179569, uint32_t(3)); }); });
}
} else {
if ((t_80822 == 1.0)) {
{
(void)({ const Value t179570 = B13_80814; ({ const Value t179571[] = {listed({listed({Value(x_80819), Value(y_80820)}), listed({Value(x_80819), Value((y_80820 + 0.3))}), listed({Value((x_80819 + 1.74)), Value((y_80820 + 0.3))}), listed({Value((x_80819 + 1.74)), Value(y_80820)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t179570, NM(280), SITE(119315), t179571, uint32_t(3)); }); });
(void)({ const Value t179572 = B13_80814; ({ const Value t179573[] = {Value((x_80819 + 0.3)), Value((y_80820 + 0.3)), Value(0.6), Value(0.4), bright3_80823, Value(0.0)}; invoke(t179572, NM(84), SITE(119316), t179573, uint32_t(6)); }); });
(void)({ const Value t179574 = B13_80814; ({ const Value t179575[] = {listed({listed({Value((x_80819 + 0.2)), Value((y_80820 + 0.7))}), listed({Value((x_80819 + 0.6)), Value((y_80820 + 1.05))}), listed({Value((x_80819 + 1.0)), Value((y_80820 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t179574, NM(280), SITE(119317), t179575, uint32_t(3)); }); });
(void)({ const Value t179576 = B13_80814; ({ const Value t179577[] = {Value((x_80819 + 1.4)), Value((y_80820 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t179576, NM(267), SITE(119318), t179577, uint32_t(4)); }); });
}
} else {
if ((t_80822 == 2.0)) {
{
(void)({ const Value t179578 = B13_80814; ({ const Value t179579[] = {Value((x_80819 + 0.3)), Value((y_80820 + 0.3)), Value(1.1), Value(0.3), bright3_80823, Value(0.0)}; invoke(t179578, NM(84), SITE(119319), t179579, uint32_t(6)); }); });
(void)({ const Value t179580 = B13_80814; ({ const Value t179581[] = {Value((x_80819 + 0.55)), Value((y_80820 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179580, NM(267), SITE(119320), t179581, uint32_t(4)); }); });
(void)({ const Value t179582 = B13_80814; ({ const Value t179583[] = {Value((x_80819 + 1.15)), Value((y_80820 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t179582, NM(267), SITE(119321), t179583, uint32_t(4)); }); });
(void)({ const Value t179584 = B13_80814; ({ const Value t179585[] = {Value((x_80819 + 0.6)), Value((y_80820 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t179584, NM(84), SITE(119322), t179585, uint32_t(6)); }); });
}
} else {
{
for (Walk t179586(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t179586.next();) { const Value t179587 = listOf(t179586.now()); Value e_80825 = element(t179587, 0.0); Value k_80826 = element(t179587, 1.0);
{
(void)({ const Value t179588 = B13_80814; ({ const Value t179589[] = {listed({listed({add(Value(x_80819), e_80825), Value((y_80820 + 0.1))}), listed({add(Value(x_80819), e_80825), add(Value((y_80820 + 0.1)), k_80826)})}), bright3_80823, Value(0.1)}; invoke(t179588, NM(49), SITE(119323), t179589, uint32_t(3)); }); });
(void)({ const Value t179590 = B13_80814; ({ const Value t179591[] = {add(Value(x_80819), e_80825), add(Value((y_80820 + 0.2)), k_80826), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t179590, NM(267), SITE(119324), t179591, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t179592 = B13_80814; ({ const Value t179593[] = {add(add(TX(8727), Value((1.0 + Jmod(num(sd_80817), 4.0)))), TX(1456)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t179592, NM(39), SITE(119325), t179593, uint32_t(5)); }); });
(void)({ const Value t179594 = B13_80814; ({ const Value t179595[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_80817, Value(1.0)), Value(0.8)}; invoke(t179594, NM(72), SITE(119326), t179595, uint32_t(6)); }); });
(void)({ const Value t179596 = B13_80814; ({ const Value t179597[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179596, NM(84), SITE(119327), t179597, uint32_t(5)); }); });
for (Walk t179598(listed({Value((-1.8)), Value(1.7)})); t179598.next();) { Value x_80827 = t179598.now();
(void)({ const Value t179599 = B13_80814; ({ const Value t179600[] = {x_80827, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t179599, NM(84), SITE(119328), t179600, uint32_t(5)); }); });
}
(void)({ const Value t179601[] = {B13_80814, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3119, undefined, t179601, uint32_t(2)); });
return undefined;
}
// surveyor 95838
Value w13329(const Call& c) { Globals& G = *now_; (void)c;     Value K_81103 = c[0]; Value q2_81104 = c[1]; Value T5_81105 = c[2]; 
Value P16_81106 = ({ const Value t180343[] = {K_81103, T5_81105}; call(G.small8_3196, undefined, t180343, uint32_t(2)); });
(void)({ const Value t180344 = P16_81106; ({ const Value t180345[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t180344, NM(281), SITE(119778), t180345, uint32_t(3)); }); });
(void)({ const Value t180346 = P16_81106; ({ const Value t180347[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t180348 = T5_81105; ({ const Value t180349[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t180348, NM(188), SITE(119779), t180349, uint32_t(1)); }); })}; invoke(t180346, NM(84), SITE(119780), t180347, uint32_t(5)); }); });
(void)({ const Value t180350[] = {K_81103, Value((num(get(q2_81104, NM(78), SITE(119781))) - 0.9)), get(q2_81104, NM(146), SITE(119782)), made(SHAPE(1941), {Value(1.0), TX(968), ({ Value t180351 = G.HUE2_3204; element(t180351, double(i32(num(get(q2_81104, NM(148), SITE(119783)))) & i32(3.0))); })})}; call(G.who_3205, undefined, t180350, uint32_t(4)); });
(void)({ const Value t180352[] = {K_81103, add(get(q2_81104, NM(78), SITE(119784)), Value(13.0)), get(q2_81104, NM(146), SITE(119785)), made(SHAPE(1942), {Value((-1.0)), ({ Value t180353 = G.HUE2_3204; element(t180353, double(i32(num(add(get(q2_81104, NM(148), SITE(119786)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3205, undefined, t180352, uint32_t(4)); });
(void)({ const Value t180354 = P16_81106; ({ const Value t180355[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t180356 = T5_81105; ({ const Value t180357[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t180356, NM(188), SITE(119787), t180357, uint32_t(1)); }); }), Value(1.6)}; invoke(t180354, NM(281), SITE(119788), t180355, uint32_t(3)); }); });
return undefined;
}
// turn2 96449
Value w13376(const Call& c) { (void)c;     Value t_81381 = c[0]; Value v_81382 = c[1]; Value half6_81383 = c[2]; 
double T5_81384 = ((2.0 * num(half6_81383)) / num(v_81382)); double q2_81385 = Jmod((Jmod((num(t_81381) / T5_81384), 2.0) + 2.0), 2.0);
return ((q2_81385 < 1.0) ? listed({Value((((q2_81385 * 2.0) - 1.0) * num(half6_81383))), Value(1.0)}) : listed({Value(((3.0 - (q2_81385 * 2.0)) * num(half6_81383))), Value((-1.0))}));
}
// behind5 96645
Value w13386(const Call& c) { (void)c;     Value K_81410 = c[0]; 
(void)f3361(K_81410);
(void)f3415(K_81410);
return undefined;
}
// lit6 97772
Value w13492(const Call& c) { Globals& G = *now_; (void)c;     Value K_81924 = c[0]; Value q2_81925 = c[1]; Value t182425 = c[2]; if (t182425.undef()) t182425 = Value(1.0); Value on13_81926 = t182425; Value t182426 = c[3]; if (t182426.undef()) t182426 = Value(1.0); Value a2_81927 = t182426; 
const Value t182427 = K_81924; needObject(t182427); Value L3_81928 = get(t182427, NM(198), SITE(120990)); Value n3_81929 = ({ const Value t182428[] = {Value((num(({ const Value t182429[] = {K_81924}; call(G.eve3_3261, undefined, t182429, uint32_t(1)); })) * num(on13_81926)))}; call(G.clamp4_256, undefined, t182428, uint32_t(1)); });
return ({ const Value t182430 = K_81924; ({ const Value t182431[] = {({ const Value t182432 = K_81924; ({ const Value t182433[] = {({ const Value t182434 = K_81924; ({ const Value t182435[] = {({ const Value t182436 = L3_81928; ({ const Value t182437[] = {q2_81925}; invoke(t182436, NM(302), SITE(120991), t182437, uint32_t(1)); }); }), get(L3_81928, NM(79), SITE(120992)), Value(0.1)}; invoke(t182434, NM(269), SITE(120993), t182435, uint32_t(3)); }); }), ({ const Value t182438 = K_81924; ({ const Value t182439[] = {q2_81925, G.WHITE24_3241, Value(0.16)}; invoke(t182438, NM(269), SITE(120994), t182439, uint32_t(3)); }); }), n3_81929}; invoke(t182432, NM(269), SITE(120995), t182433, uint32_t(3)); }); }), a2_81927}; invoke(t182430, NM(268), SITE(120996), t182431, uint32_t(2)); }); });
}
// tex 98635
Value w13565(const Call& c) { Globals& G = *now_; (void)c;     Value K_82390 = c[0]; Value kind3_82391 = c[1]; Value px3_82392 = c[2]; 
Value key7_82393 = ({ Value t183240 = add(kind3_82391, px3_82392); add(t183240, Value(equal(get(get(K_82390, NM(167), SITE(121360)), NM(344), SITE(121361)), Value(true)))); });
if (isIn(key7_82393, G.TEX_3324)) {
return element(G.TEX_3324, key7_82393);
}
Value o_82394 = ({ const Value t183241[] = {Value((16.0 * num(px3_82392))), Value((32.0 * num(px3_82392)))}; call(G.can3_3325, undefined, t183241, uint32_t(2)); }); Value g_82395 = ({ Value t183243; t183243 = ({ const Value t183244 = o_82394; if (t183244.none()) goto L183242; const Value t183245 = get(t183244, NM(43), SITE(121362)); if (t183245.none()) goto L183242; ({ const Value t183246[] = {TX(20)}; call(t183245, t183244, t183246, uint32_t(1)); }); }); L183242: t183243; });
if ((!truthy(g_82395) || !truthy(get(get(K_82390, NM(167), SITE(121363)), NM(3036), SITE(121364))))) {
return ({ const Value t183247 = null; put(G.TEX_3324, key7_82393, t183247); t183247; });
}

{ double e_82400 = 0.0;
for (; (e_82400 < 32.0); (e_82400 = (e_82400 + 1.0))) {
{ double k_82401 = 0.0;
for (; (k_82401 < 16.0); (k_82401 = (k_82401 + 1.0))) {
{
Value v_82402 = ({ double t183250 = e_82400; f13566(t183250, k_82401, 1.0); }); double x_82403 = (k_82401 * num(px3_82392)); double y_82404 = (e_82400 * num(px3_82392));
if (equal(kind3_82391, TX(2300))) {
{
(void)({ const Value t183251 = glue({TX(112), Value(double(i32((30.0 + (40.0 * num(v_82402)))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (40.0 * num(v_82402)))) | i32(0.0))), TX(1), Value(double(i32((56.0 + (40.0 * num(v_82402)))) | i32(0.0))), TX(2726)}); set(g_82395, NM(27), t183251, SITE(121365)); t183251; });
(void)({ const Value t183252 = g_82395; ({ const Value t183253[] = {Value((x_82403 + (num(px3_82392) * 0.2))), Value((y_82404 + (num(px3_82392) * 0.24))), Value((num(px3_82392) * 0.6)), Value((num(px3_82392) * 0.54))}; invoke(t183252, NM(46), SITE(121366), t183253, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82391, TX(2301))) {
{
(void)({ const Value t183254 = glue({TX(112), Value(double(i32((34.0 + (34.0 * num(v_82402)))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (34.0 * num(v_82402)))) | i32(0.0))), TX(1), Value(double(i32((62.0 + (34.0 * num(v_82402)))) | i32(0.0))), TX(8759)}); set(g_82395, NM(27), t183254, SITE(121367)); t183254; });
(void)({ const Value t183255 = g_82395; ({ const Value t183256[] = {Value(x_82403), Value((y_82404 + (num(px3_82392) * 0.3))), px3_82392, Value((num(px3_82392) * 0.5))}; invoke(t183255, NM(46), SITE(121368), t183256, uint32_t(4)); }); });
if (less(px3_82392, Value(7.0), 1)) {
{
(void)({ const Value t183257 = TX(8760); set(g_82395, NM(27), t183257, SITE(121369)); t183257; });
(void)({ const Value t183258 = g_82395; ({ const Value t183259[] = {Value(x_82403), Value((y_82404 + (num(px3_82392) * 0.3))), Value((num(px3_82392) * 0.06)), Value((num(px3_82392) * 0.5))}; invoke(t183258, NM(46), SITE(121370), t183259, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_82391, TX(2299))) {
{
(void)({ const Value t183260 = (less(v_82402, Value(0.5), 0) ? glue({TX(8761), Value((0.05 + (0.2 * num(v_82402)))), TX(22)}) : glue({TX(8762), Value((0.12 * (num(v_82402) - 0.5))), TX(22)})); set(g_82395, NM(27), t183260, SITE(121371)); t183260; });
(void)({ const Value t183261 = g_82395; ({ const Value t183262[] = {Value(x_82403), Value(y_82404), px3_82392, px3_82392}; invoke(t183261, NM(46), SITE(121372), t183262, uint32_t(4)); }); });
(void)({ const Value t183263 = TX(8763); set(g_82395, NM(27), t183263, SITE(121373)); t183263; });
(void)({ const Value t183264 = g_82395; ({ const Value t183265[] = {Value(x_82403), Value(y_82404), Value(Jmax(0.6, (num(px3_82392) * 0.07))), px3_82392}; invoke(t183264, NM(46), SITE(121374), t183265, uint32_t(4)); }); });
(void)({ const Value t183266 = g_82395; ({ const Value t183267[] = {Value(x_82403), Value((y_82404 + (num(px3_82392) * 0.82))), px3_82392, Value((num(px3_82392) * 0.18))}; invoke(t183266, NM(46), SITE(121375), t183267, uint32_t(4)); }); });
}
} else {
if (equal(kind3_82391, TX(2302))) {
{
(void)({ const Value t183268 = TX(8764); set(g_82395, NM(27), t183268, SITE(121376)); t183268; });
(void)({ const Value t183269 = g_82395; ({ const Value t183270[] = {Value((x_82403 + (num(px3_82392) * 0.05))), Value((y_82404 + (num(px3_82392) * 0.1))), Value((num(px3_82392) * 0.9)), Value((num(px3_82392) * 0.5))}; invoke(t183269, NM(46), SITE(121377), t183270, uint32_t(4)); }); });
(void)({ const Value t183271 = glue({TX(112), Value(double(i32((200.0 + (40.0 * num(v_82402)))) | i32(0.0))), TX(1), Value(double(i32((196.0 + (40.0 * num(v_82402)))) | i32(0.0))), TX(1), Value(double(i32((186.0 + (40.0 * num(v_82402)))) | i32(0.0))), TX(2667)}); set(g_82395, NM(27), t183271, SITE(121378)); t183271; });
(void)({ const Value t183272 = g_82395; ({ const Value t183273[] = {Value((x_82403 + (num(px3_82392) * 0.02))), Value((y_82404 + (num(px3_82392) * 0.56))), Value((num(px3_82392) * 0.96)), Value((num(px3_82392) * 0.3))}; invoke(t183272, NM(46), SITE(121379), t183273, uint32_t(4)); }); });
if (less(v_82402, Value(0.16), 0)) {
{
(void)({ const Value t183275 = ({ Value t183274 = listed({TX(8765), TX(8766), TX(8767)}); element(t183274, Jmod(k_82401, 3.0)); }); set(g_82395, NM(27), t183275, SITE(121380)); t183275; });
(void)({ const Value t183276 = g_82395; ({ const Value t183277[] = {Value((x_82403 + (num(px3_82392) * 0.2))), Value((y_82404 + (num(px3_82392) * 0.5))), Value((num(px3_82392) * 0.5)), Value((num(px3_82392) * 0.24))}; invoke(t183276, NM(46), SITE(121381), t183277, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t183281 = G.TEX_3324; ({ const Value t183280 = ({ const Value t183278 = get(K_82390, NM(167), SITE(121382)); ({ const Value t183279[] = {o_82394, TX(7408)}; invoke(t183278, NM(3036), SITE(121383), t183279, uint32_t(2)); }); }); put(t183281, key7_82393, t183280); t183280; }); });
}
// looksAt 100023
Value w13613(const Call& c) { (void)c;     Value K_82624 = c[0]; Value l_82625 = c[1]; 
return ({ const Value t183557 = listed({Value((num(get(K_82624, NM(155), SITE(121498))) - 40.0)), get(K_82624, NM(78), SITE(121499)), add(get(K_82624, NM(156), SITE(121500)), Value(40.0))}); ({ const Value t183558[] = {Value(function(w13614, "", 1, {l_82625, K_82624}, 2))}; invoke(t183557, NM(56), SITE(121501), t183558, uint32_t(1)); }); });
}
// blue 101968
Value w13739(const Call& c) { Globals& G = *now_; (void)c;     Value K_83539 = c[0]; Value P16_83540 = c[1]; Value a2_83541 = c[2]; Value b_83542 = c[3]; Value w_83543 = c[4]; Value h4_83544 = c[5]; Value t186058 = c[6]; if (t186058.undef()) t186058 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_83545 = t186058; 
(void)({ const Value t186059 = P16_83540; ({ const Value t186060[] = {a2_83541, b_83542, w_83543, h4_83544, ({ const Value t186062 = ({ const Value t186061[] = {K_83539}; call(G.near6_2529, undefined, t186061, uint32_t(1)); }); ({ const Value t186063[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t186062, undefined, t186063, uint32_t(1)); }); })}; invoke(t186059, NM(84), SITE(122791), t186060, uint32_t(5)); }); });
(void)({ const Value t186064 = P16_83540; ({ const Value t186065[] = {add(a2_83541, Value(0.05)), add(b_83542, Value(0.05)), Value((num(w_83543) - 0.1)), Value((num(h4_83544) - 0.1)), ({ const Value t186066 = K_83539; ({ const Value t186067[] = {({ const Value t186068 = K_83539; ({ const Value t186069[] = {({ const Value t186070 = get(K_83539, NM(198), SITE(122792)); ({ const Value t186071[] = {q2_83545}; invoke(t186070, NM(302), SITE(122793), t186071, uint32_t(1)); }); }), q2_83545, Value(({ double t186074 = (0.5 * Jmax(0.0, num(({ const Value t186072 = get(K_83539, NM(293), SITE(122794)); truthy(t186072) ? t186072 : Value(0.0); })))); (t186074 * num(({ const Value t186073[] = {K_83539}; call(G.eve3_3261, undefined, t186073, uint32_t(1)); }))); }))}; invoke(t186068, NM(269), SITE(122795), t186069, uint32_t(3)); }); })}; invoke(t186066, NM(268), SITE(122796), t186067, uint32_t(1)); }); }), Value(false)}; invoke(t186064, NM(84), SITE(122797), t186065, uint32_t(6)); }); });
return undefined;
}
// function 102693
Value w13818(const Call& c) { Globals& G = *now_; (void)c;   const Value K_84058 = c.fn->held_()[0]; const Value q2_84059 = c.fn->held_()[1]; const Value T5_84060 = c.fn->held_()[2];  Value X_84061 = c[0]; Value d_84062 = c[1]; Value u_84063 = c[2]; 
(void)({ const Value t187677 = K_84058; ({ const Value t187678[] = {X_84061, get(q2_84059, NM(146), SITE(123763)), ({ Obj* t187679 = object(5); copyInto(t187679, ({ const Value t187680 = K_84058; ({ const Value t187681[] = {get(q2_84059, NM(148), SITE(123764))}; invoke(t187680, NM(384), SITE(123765), t187681, uint32_t(1)); }); })); t187679->put(NM(101), TX(8888)); t187679->put(NM(107), TX(8888)); t187679->put(NM(152), d_84062); t187679->put(NM(149), ({ const Value t187682[] = {u_84063}; call(G.step3_3412, undefined, t187682, uint32_t(1)); })); Value{t187679}; })}; invoke(t187677, NM(164), SITE(123766), t187678, uint32_t(3)); }); });
Value P16_84064 = ({ const Value t187683[] = {K_84058, ({ const Value t187684 = K_84058; ({ const Value t187685[] = {X_84061, get(q2_84059, NM(146), SITE(123767))}; invoke(t187684, NM(328), SITE(123768), t187685, uint32_t(2)); }); }), ({ const Value t187686 = K_84058; ({ const Value t187687[] = {({ const Value t187688 = get(K_84058, NM(157), SITE(123769)); ({ const Value t187689[] = {X_84061}; invoke(t187688, NM(42), SITE(123770), t187689, uint32_t(1)); }); }), get(q2_84059, NM(146), SITE(123771))}; invoke(t187686, NM(329), SITE(123772), t187687, uint32_t(2)); }); }), get(T5_84060, NM(270), SITE(123773)), get(T5_84060, NM(274), SITE(123774)), d_84062}; call(G.pen6_3252, undefined, t187683, uint32_t(6)); });
(void)({ const Value t187690 = P16_84064; ({ const Value t187691[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t187693 = ({ const Value t187692[] = {K_84058}; call(G.near6_2529, undefined, t187692, uint32_t(1)); }); ({ const Value t187694[] = {({ Value t187696 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t187696, ({ const Value t187695[] = {get(q2_84059, NM(148), SITE(123775)), Value(3.0)}; call(G.mod2_3315, undefined, t187695, uint32_t(2)); })); })}; call(t187693, undefined, t187694, uint32_t(1)); }); })}; invoke(t187690, NM(518), SITE(123776), t187691, uint32_t(2)); }); });
(void)({ const Value t187697 = P16_84064; ({ const Value t187698[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T5_84060, NM(274), SITE(123777))}; invoke(t187697, NM(518), SITE(123778), t187698, uint32_t(3)); }); });
(void)({ const Value t187699 = P16_84064; ({ const Value t187700[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t187702 = ({ const Value t187701[] = {K_84058}; call(G.near6_2529, undefined, t187701, uint32_t(1)); }); ({ const Value t187703[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t187702, undefined, t187703, uint32_t(1)); }); })}; invoke(t187699, NM(280), SITE(123779), t187700, uint32_t(2)); }); });
return undefined;
}
// vents 106508
Value w14110(const Call& c) { (void)c;     Value l_85443 = c[0]; Value at15_85444 = c[1]; 
return (truthy(({ Value t190153; t190153 = ({ const Value t190154 = l_85443; if (t190154.none()) goto L190152; lengthOf(t190154, SITE(125222)); }); L190152: t190153; })) ? ({ const Value t190150 = ({ const Value t190148 = ({ const Value t190146 = l_85443; ({ const Value t190147[] = {Value(function(w14111, "", 2, {}, 2))}; invoke(t190146, NM(68), SITE(125219), t190147, uint32_t(1)); }); }); ({ const Value t190149[] = {Value(0.0), Value(12.0)}; invoke(t190148, NM(237), SITE(125220), t190149, uint32_t(2)); }); }); ({ const Value t190151[] = {Value(function(w14112, "", 1, {at15_85444}, 2))}; invoke(t190150, NM(16), SITE(125221), t190151, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// function 106871
Value w14154(const Call& c) { (void)c;   const double len2_85700 = num(c.fn->held_()[0]);  Value v_85723 = c[0]; 
return Value((num(v_85723) / len2_85700));
}
// straw 108598
Value w14262(const Call& c) { Globals& G = *now_; (void)c;     Value K_86451 = c[0]; Value a2_86452 = c[1]; Value b_86453 = c[2]; 
{ double X_86454 = (std::ceil((num(a2_86452) / 1.1)) * 1.1);
for (; less(Value(X_86454), b_86453, 0); (void)(X_86454 = (X_86454 + 1.1))) {
for (Walk t191855(listed({Value(0.0), Value(0.46)})); t191855.next();) { Value y_86455 = t191855.now();
{
double e_86456 = (truthy(y_86455) ? 0.5 : 0.0); Value c2_86457 = ({ const Value t191856[] = {get(G.C2_3689, NM(3185), SITE(126144)), Value((0.84 + (0.26 * num(({ const Value t191857[] = {Value(79.0), Value(Jround((X_86454 * 10.0))), add(get(K_86451, NM(78), SITE(126145)), Value(2.0)), y_86455}; call(G.hash_260, undefined, t191857, uint32_t(4)); })))))}; call(G.dim8_3688, undefined, t191856, uint32_t(2)); });
(void)({ const Value t191858 = K_86451; ({ const Value t191859[] = {Value((X_86454 + e_86456)), Value(((X_86454 + e_86456) + 1.06)), y_86455, add(y_86455, Value(0.44)), Value(0.06), ({ const Value t191860[] = {c2_86457, Value(0.9)}; call(G.dim8_3688, undefined, t191860, uint32_t(2)); })}; invoke(t191858, NM(372), SITE(126146), t191859, uint32_t(6)); }); });
(void)({ const Value t191861 = K_86451; ({ const Value t191862[] = {Value((X_86454 + e_86456)), Value(((X_86454 + e_86456) + 1.06)), Value(0.06), Value(0.52), add(y_86455, Value(0.44)), add(y_86455, Value(0.44)), ({ const Value t191863[] = {c2_86457, Value(1.1)}; call(G.dim8_3688, undefined, t191863, uint32_t(2)); })}; invoke(t191861, NM(450), SITE(126147), t191862, uint32_t(7)); }); });
for (Walk t191864(listed({Value(0.12), Value(0.3)})); t191864.next();) { Value q2_86458 = t191864.now();
(void)({ const Value t191865 = K_86451; ({ const Value t191866[] = {Value((X_86454 + e_86456)), Value(((X_86454 + e_86456) + 1.06)), add(y_86455, q2_86458), add(add(y_86455, q2_86458), Value(0.025)), Value(0.05), ({ const Value t191867[] = {c2_86457, Value(0.66)}; call(G.dim8_3688, undefined, t191867, uint32_t(2)); })}; invoke(t191865, NM(372), SITE(126148), t191866, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// near 111072
Value w14428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87287 = c[0]; Value b_87288 = c[1]; 
Value w_87289 = get(self, NM(4), SITE(127398)); Value T5_87290 = construct(global(NM(488), SITE(127399)), nullptr, uint32_t(0));
for (Walk t194046(listed({a2_87287, b_87288})); t194046.next();) { Value s2_87294 = t194046.now();
{
Value t2_87295 = get(({ const Value t194047 = w_87289; ({ const Value t194048[] = {s2_87294}; invoke(t194047, NM(126), SITE(127400), t194048, uint32_t(1)); }); }), NM(1022), SITE(127401));
if (truthy(({ const Value t194052 = ({ const Value t194050 = t2_87295; !truthy(t194050) ? t194050 : Value(({ Value t194049 = get(t2_87295, NM(76), SITE(127402)); less(t194049, Value((num(a2_87287) - 60.0)), 1); })); }); !truthy(t194052) ? t194052 : Value(({ Value t194051 = get(t2_87295, NM(78), SITE(127403)); less(t194051, add(b_87288, Value(60.0)), 0); })); }))) {
(void)({ const Value t194053 = T5_87290; ({ const Value t194054[] = {t2_87295}; invoke(t194053, NM(246), SITE(127404), t194054, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T5_87290, NM(204), SITE(127405)))) {
{
for (Walk t194055(({ const Value t194056 = w_87289; ({ const Value t194057[] = {Value((num(a2_87287) - 60.0)), add(b_87288, Value(60.0)), TX(48)}; invoke(t194056, NM(75), SITE(127406), t194057, uint32_t(3)); }); })); t194055.next();) { Value t2_87296 = t194055.now();
if ((({ Value t194058 = get(t2_87296, NM(76), SITE(127407)); less(t194058, Value((num(a2_87287) - 60.0)), 1); }) && ({ Value t194059 = get(t2_87296, NM(78), SITE(127408)); less(t194059, add(b_87288, Value(60.0)), 0); }))) {
(void)({ const Value t194060 = T5_87290; ({ const Value t194061[] = {({ const Value t194062 = self; ({ const Value t194063[] = {t2_87296}; invoke(t194062, NM(145), SITE(127409), t194063, uint32_t(1)); }); })}; invoke(t194060, NM(246), SITE(127410), t194061, uint32_t(1)); }); });
}
}
}
}
Value domes2_87291 = ({ const Value t194065 = ({ const Value t194064[] = {w_87289, Value((num(a2_87287) - 60.0)), add(b_87288, Value(60.0))}; call(G.domesNear_2974, undefined, t194064, uint32_t(3)); }); ({ const Value t194066[] = {Value(function(w14429, "", 1, {a2_87287, b_87288}, 2))}; invoke(t194065, NM(53), SITE(127411), t194066, uint32_t(1)); }); }); Value locks2_87292 = ({ const Value t194067[] = {w_87289, Value((num(a2_87287) - 20.0)), add(b_87288, Value(20.0))}; call(G.locksNear_2947, undefined, t194067, uint32_t(3)); });
if (((!truthy(get(T5_87290, NM(204), SITE(127412))) && !truthy(lengthOf(domes2_87291, SITE(127413)))) && !truthy(lengthOf(locks2_87292, SITE(127414))))) {
return null;
}
Value t_87293 = ({ const Value t194069 = element(({ Arr* t194068 = array(1); spread(t194068, T5_87290); Value{t194068}; }), 0.0); truthy(t194069) ? t194069 : null; });
return made(SHAPE(2037), {t_87293, (truthy(t_87293) ? ({ const Value t194070 = get(t_87293, NM(77), SITE(127415)); ({ const Value t194071[] = {Value(function(w14430, "", 1, {a2_87287, b_87288}, 2))}; invoke(t194070, NM(53), SITE(127416), t194071, uint32_t(1)); }); }) : Value(array())), domes2_87291, locks2_87292});
}
// function 111293
Value w14488(const Call& c) { (void)c;     Value f3_87531 = c[0]; 
return add(get(f3_87531, NM(1716), SITE(127690)), Value(1.36));
}
// function 111462
Value w14520(const Call& c) { (void)c;     Value f3_87770 = c[0]; 
return add(get(f3_87770, NM(1716), SITE(127844)), Value(0.5));
}
// function 111597
Value w14552(const Call& c) { Globals& G = *now_; (void)c;   const Value p_87944 = c.fn->held_()[0]; const Value q2_87945 = c.fn->held_()[1];  Value o_87959 = c[0]; 
return ({ const Value t195057[] = {Value(({ double t195059 = (num(o_87959) - num(element(p_87944, 4.0))); (t195059 / ({ Value t195058 = element(q2_87945, 4.0); (num(t195058) - num(element(p_87944, 4.0))); })); }))}; call(G.clamp4_256, undefined, t195057, uint32_t(1)); });
}
// function 111716
Value w14587(const Call& c) { (void)c;   const Value o_88117 = c.fn->held_()[0]; const double e_88121 = num(c.fn->held_()[1]);  Value f3_88130 = c[0]; 
return add(({ const Value t195284[] = {f3_88130}; call(o_88117, undefined, t195284, uint32_t(1)); }), Value(e_88121));
}
// function 111777
Value w14622(const Call& c) { (void)c;   const Value o_88228 = c.fn->held_()[0]; const Value x_88234 = c.fn->held_()[1];  Value f3_88236 = c[0]; 
return add(add(({ const Value t195384[] = {f3_88236}; call(o_88228, undefined, t195384, uint32_t(1)); }), x_88234), Value(0.06));
}
// function 111998
Value w14658(const Call& c) { (void)c;     Value d_88433 = c[0]; 
return get(d_88433, NM(84), SITE(128514));
}
// half 112723
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value p_88745 = c[0]; Value a2_88746 = c[1]; Value b_88747 = c[2]; Value keep4_88748 = c[3]; 
Value out10_88749 = Value(array());
{ double i_88752 = 0.0; double j_88753 = (num(lengthOf(p_88745, SITE(128900))) - 1.0);
for (; ({ double t196145 = i_88752; less(Value(t196145), lengthOf(p_88745, SITE(128901)), 0); }); (void)(j_88753 = ({ const double t196143 = i_88752; i_88752 = (t196143 + 1.0); t196143; }))) {
{
double e_88754 = f14718(element(p_88745, j_88753), b_88747, a2_88746, keep4_88748); double f3_88755 = f14718(element(p_88745, i_88752), b_88747, a2_88746, keep4_88748);
if (!((e_88754 >= 0.0) == (f3_88755 >= 0.0))) {
{
double t_88756 = (e_88754 / (e_88754 - f3_88755));
(void)({ const Value t196146 = out10_88749; ({ const Value t196147[] = {listed({({ const Value t196148[] = {element(element(p_88745, j_88753), 0.0), element(element(p_88745, i_88752), 0.0), Value(t_88756)}; call(G.mix3_257, undefined, t196148, uint32_t(3)); }), ({ const Value t196149[] = {element(element(p_88745, j_88753), 1.0), element(element(p_88745, i_88752), 1.0), Value(t_88756)}; call(G.mix3_257, undefined, t196149, uint32_t(3)); })})}; invoke(t196146, NM(2), SITE(128902), t196147, uint32_t(1)); }); });
}
}
if ((f3_88755 >= 0.0)) {
(void)({ const Value t196150 = out10_88749; ({ const Value t196151[] = {element(p_88745, i_88752)}; invoke(t196150, NM(2), SITE(128903), t196151, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out10_88749, SITE(128904)), Value(2.0), 1) && less(({ const Value t196152[] = {({ const Value t196153[] = {out10_88749}; call(G.area4_3807, undefined, t196153, uint32_t(1)); })}; call(G.abs10_3806, undefined, t196152, uint32_t(1)); }), Value(0.001), 1)) ? out10_88749 : null);
}
// function 112802
Value w14726(const Call& c) { Globals& G = *now_; (void)c;   const Value o_88784 = c.fn->held_()[0]; const Value k_88787 = c.fn->held_()[1];  Value v_88788 = c[0]; Value i_88789 = c[1]; 
return ({ const Value t196230[] = {element(o_88784, i_88789), v_88788, k_88787}; call(G.mix3_257, undefined, t196230, uint32_t(3)); });
}
// TREE 113677
Value w14752(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TREE2_3917);
}
// stride 114544
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value k_89057 = c[0]; 
return ({ const Value t196917 = element(made(SHAPE(2064), {Value(1.2), Value(1.3), Value(1.45)}), k_89057); truthy(t196917) ? t196917 : ({ const Value t196916 = ({ const Value t196915[] = {(equal(k_89057, TX(1387)) ? TX(1377) : k_89057), Value(false)}; call(G.STRIDE_1270, undefined, t196915, uint32_t(2)); }); truthy(t196916) ? t196916 : Value(1.4); }); });
}
// japan 115506
Value w14835(const Call& c) { (void)c;     Value c2_89118 = c[0]; 
double mid5_89119 = (num(({ Value t196996 = get(c2_89118, NM(137), SITE(129482)); add(t196996, get(c2_89118, NM(76), SITE(129483))); })) / 2.0); Value l_89120 = Value(array());
if (truthy(get(get(c2_89118, NM(129), SITE(129484)), NM(1675), SITE(129485)))) {
(void)({ const Value t196997 = l_89120; ({ const Value t196998[] = {listed({Value(mid5_89119), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w14836, "", 1, {Value(mid5_89119)}, 2))})}; invoke(t196997, NM(2), SITE(129486), t196998, uint32_t(1)); }); });
}
if (truthy(get(get(c2_89118, NM(129), SITE(129487)), NM(1685), SITE(129488)))) {
(void)({ const Value t196999 = l_89120; ({ const Value t197000[] = {listed({Value(mid5_89119), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w14837, "", 1, {Value(mid5_89119)}, 2))})}; invoke(t196999, NM(2), SITE(129489), t197000, uint32_t(1)); }); });
}
if (truthy(get(get(c2_89118, NM(129), SITE(129490)), NM(1686), SITE(129491)))) {
{
Value X_89123 = ({ Value t197002 = get(c2_89118, NM(137), SITE(129492)); add(t197002, Value((({ Value t197001 = get(c2_89118, NM(76), SITE(129493)); (num(t197001) - num(get(c2_89118, NM(137), SITE(129494)))); }) * 0.46))); });
(void)({ const Value t197003 = l_89120; ({ const Value t197004[] = {listed({X_89123, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w14838, "", 1, {X_89123}, 2)), Value(0.0)})}; invoke(t197003, NM(2), SITE(129495), t197004, uint32_t(1)); }); });
}
}
return l_89120;
}
// function 115699
Value w14847(const Call& c) { Globals& G = *now_; (void)c;   const Value j_89138 = c.fn->held_()[0]; const Value d_89137 = c.fn->held_()[1];   
Value a2_89139 = j_89138; Value b_89140 = j_89138;
while (!truthy(({ const Value t197031 = G.NEARD_3984; ({ const Value t197032[] = {({ Value t197033 = G.DALED_3986; element(t197033, a2_89139); })}; invoke(t197031, NM(311), SITE(129516), t197032, uint32_t(1)); }); }))) {
(a2_89139 = Value((num(a2_89139) - 1.0)));
}
while (!truthy(({ const Value t197034 = G.NEARD_3984; ({ const Value t197035[] = {({ Value t197036 = G.DALED_3986; element(t197036, b_89140); })}; invoke(t197034, NM(311), SITE(129517), t197035, uint32_t(1)); }); }))) {
(b_89140 = Value((num(b_89140) + 1.0)));
}
return listed({a2_89139, b_89140, Value(({ double t197041 = (num(d_89137) - num(({ Value t197037 = G.DALED_3986; element(t197037, a2_89139); }))); (t197041 / ({ Value t197040 = ({ Value t197038 = G.DALED_3986; element(t197038, b_89140); }); (num(t197040) - num(({ Value t197039 = G.DALED_3986; element(t197039, a2_89139); }))); })); }))});
}
// function 116616
Value w14979(const Call& c) { Globals& G = *now_; (void)c;   const Value w_89695 = c.fn->held_()[0]; Box* j_89872 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_89760 = c.fn->held_()[2];  Value v_89905 = c[0]; 
return Value((num(v_89905) * (0.93 + (0.13 * num(({ const Value t198805[] = {get(w_89695, NM(144), SITE(131021)), Value(84.0), j_89872->v, add(side7_89760, Value(1.0))}; call(G.hash_260, undefined, t198805, uint32_t(4)); }))))));
}
// fence 117017
Value w15056(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_90236 = c[0]; Value at15_90237 = c[1]; Value out10_90238 = c[2]; 
Value a2_90239 = get(out10_90238, NM(78), SITE(131485)); Value b_90240 = add(a2_90239, get(out10_90238, NM(59), SITE(131486))); Value E2_90241 = get(self, NM(123), SITE(131487)); Value WALL6_90242 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_90244 = construct(global(NM(428), SITE(131488)), nullptr, uint32_t(0)); Value C6_90245 = Value(function(w15059, "C6", 1, {cols3_90244, out10_90238, self}, 2));
for (Walk t199362(listed({Value((-1.0)), Value(1.0)})); t199362.next();) { Value side7_90257 = t199362.now();
{
Value runs5_90258 = ({ Arr* t199363 = array(1); spread(t199363, ({ const Value t199364 = E2_90241; ({ const Value t199365[] = {Value((num(a2_90239) - 32.0)), add(b_90240, Value(32.0)), side7_90257}; invoke(t199364, NM(1490), SITE(131489), t199365, uint32_t(3)); }); })); Value{t199363}; }); Value bri_90259 = ({ const Value t199366 = get(out10_90238, NM(75), SITE(131490)); ({ const Value t199367[] = {Value(function(w15061, "", 1, {}, 2))}; invoke(t199366, NM(53), SITE(131491), t199367, uint32_t(1)); }); }); Value steel_90260 = ({ const Value t199368 = runs5_90258; ({ const Value t199369[] = {Value(function(w15062, "", 1, {}, 2))}; invoke(t199368, NM(53), SITE(131492), t199369, uint32_t(1)); }); });
for (Walk t199370(bri_90259); t199370.next();) { Value i_90263 = t199370.now();
for (Walk t199371(listed({listed({get(i_90263, NM(78), SITE(131493)), Value((-1.0))}), listed({get(i_90263, NM(76), SITE(131494)), Value(1.0)})})); t199371.next();) { const Value t199372 = listOf(t199371.now()); Value s2_90264 = element(t199372, 0.0); Value d_90265 = element(t199372, 1.0);
{
Value f3_90266 = add(s2_90264, Value((num(d_90265) * 16.0)));
if (((!truthy(({ const Value t199373 = steel_90260; ({ const Value t199374[] = {Value(function(w15063, "", 1, {d_90265, s2_90264}, 2))}; invoke(t199373, NM(56), SITE(131495), t199374, uint32_t(1)); }); })) && !truthy(({ const Value t199375 = bri_90259; ({ const Value t199376[] = {Value(function(w15064, "", 1, {i_90263, s2_90264, f3_90266}, 2))}; invoke(t199375, NM(56), SITE(131496), t199376, uint32_t(1)); }); }))) && !truthy(({ const Value t199377 = get(out10_90238, NM(75), SITE(131497)); ({ const Value t199378[] = {Value(function(w15065, "", 1, {s2_90264, f3_90266}, 2))}; invoke(t199377, NM(56), SITE(131498), t199378, uint32_t(1)); }); })))) {
(void)({ const Value t199379 = runs5_90258; ({ const Value t199380[] = {made(SHAPE(2086), {Value(Jmin(num(s2_90264), num(f3_90266))), Value(Jmax(num(s2_90264), num(f3_90266))), Value(0.0), Value(1.0), Value(function(w15066, "up", 1, {s2_90264}, 2))})}; invoke(t199379, NM(2), SITE(131499), t199380, uint32_t(1)); }); });
}
}
}
}
for (Walk t199381(runs5_90258); t199381.next();) { Value g_90271 = t199381.now();
{
Box* ga_90272 = box(get(g_90271, NM(134), SITE(131500))); Box* gb_90273 = box(get(g_90271, NM(135), SITE(131501)));
Value to2_90274 = (equal(get(g_90271, NM(57), SITE(131504)), Value(2.0)) ? Value(array()) : ({ const Value t199382 = get(out10_90238, NM(75), SITE(131502)); ({ const Value t199383[] = {Value(function(w15067, "", 1, {}, 2))}; invoke(t199382, NM(53), SITE(131503), t199383, uint32_t(1)); }); }));
for (Walk t199384(to2_90274); t199384.next();) { Value i_90283 = t199384.now();
{
if ((({ Value t199385 = get(i_90283, NM(78), SITE(131505)); less(t199385, Value((num(gb_90273->v) - 1.0)), 3); }) && ({ Value t199386 = get(i_90283, NM(78), SITE(131506)); less(t199386, add(gb_90273->v, Value(32.0)), 0); }))) {
(void)(gb_90273->v = get(i_90283, NM(78), SITE(131507)));
}
if ((({ Value t199387 = get(i_90283, NM(76), SITE(131508)); less(t199387, add(ga_90272->v, Value(1.0)), 2); }) && ({ Value t199388 = get(i_90283, NM(76), SITE(131509)); less(t199388, Value((num(ga_90272->v) - 32.0)), 1); }))) {
(void)(ga_90272->v = get(i_90283, NM(76), SITE(131510)));
}
}
}
double x02_90275 = Jmax(num(ga_90272->v), num(a2_90239)); double x12_90276 = Jmin(num(gb_90273->v), num(b_90240));
if (((x12_90276 - x02_90275) < 0.5)) {
continue;
}
Value o_90278 = Value(function(w15069, "o", 1, {to2_90274, side7_90257, self}, 2)); Value l_90281 = f15060(x02_90275, x12_90276, 10.0);
if (equal(get(g_90271, NM(57), SITE(131511)), Value(2.0))) {
{
{ Box* X_90296 = box(Value((std::ceil(((x02_90275 + 0.9) / 5.0)) * 5.0)));
for (bool t199389 = false;; t199389 = true) { if (t199389) { X_90296 = box(X_90296->v); (void)(X_90296->v = add(X_90296->v, Value(5.0)));
 } if (!less(X_90296->v, Value(x12_90276), 0)) break;
if (((({ Value t199390 = add(X_90296->v, Value(1.7)); less(t199390, get(g_90271, NM(135), SITE(131512)), 0); }) && !truthy(({ const Value t199391 = bri_90259; ({ const Value t199392[] = {Value(function(w15072, "", 1, {Value(reinterpret_cast<uint64_t>(X_90296), 0)}, 2))}; invoke(t199391, NM(56), SITE(131513), t199392, uint32_t(1)); }); }))) && !truthy(({ const Value t199393 = runs5_90258; ({ const Value t199394[] = {Value(function(w15073, "", 1, {Value(reinterpret_cast<uint64_t>(X_90296), 0)}, 2))}; invoke(t199393, NM(56), SITE(131514), t199394, uint32_t(1)); }); })))) {
{
Value p_90299 = ({ const Value t199395[] = {X_90296->v}; call(C6_90245, undefined, t199395, uint32_t(1)); });
(void)({ const Value t199396 = self; ({ const Value t199397[] = {L3_90236, p_90299, at15_90237, ({ const Value t199398[] = {p_90299}; call(o_90278, undefined, t199398, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t199399 = self; ({ const Value t199400[] = {WALL6_90242, Value(0.6)}; invoke(t199399, NM(315), SITE(131515), t199400, uint32_t(2)); }); })}; invoke(t199396, NM(1034), SITE(131516), t199397, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_90300 = 0.0;
for (; ({ double t199402 = (i_90300 + 1.0); less(Value(t199402), lengthOf(l_90281, SITE(131517)), 0); }); (i_90300 = (i_90300 + 1.0))) {
{
Value A3_90301 = element(l_90281, i_90300); Value B13_90302 = element(l_90281, (i_90300 + 1.0));
if (equal(get(g_90271, NM(57), SITE(131518)), Value(1.0))) {
{
Value f3_90309 = Value(function(w15075, "f3", 1, {C6_90245, o_90278, self}, 2)); Value fa_90310 = ({ const Value t199403[] = {A3_90301}; call(f3_90309, undefined, t199403, uint32_t(1)); }); Value fb2_90311 = ({ const Value t199404[] = {B13_90302}; call(f3_90309, undefined, t199404, uint32_t(1)); });
if ((Jmin(num(fa_90310), num(fb2_90311)) < (-0.2))) {
(void)({ const Value t199405 = L3_90236; ({ const Value t199406[] = {f15071(A3_90301, 0.0, fa_90310, C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), f15071(B13_90302, 0.0, fb2_90311, C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), f15071(B13_90302, 0.0, Value((-0.1)), C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), f15071(A3_90301, 0.0, Value((-0.1)), C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274), f15057(WALL6_90242, 0.86), Value(3.0)}; invoke(t199405, NM(1665), SITE(131519), t199406, uint32_t(6)); }); });
}
(void)f15074((-0.1), 0.78, f15057(WALL6_90242, 0.92), MISSING, MISSING, L3_90236, A3_90301, B13_90302, C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274);
(void)f15074(0.78, 0.78, ({ const Value t199407 = self; ({ const Value t199408[] = {f15057(WALL6_90242, 1.06), Value(0.9)}; invoke(t199407, NM(315), SITE(131520), t199408, uint32_t(2)); }); }), 0.0, 0.42, L3_90236, A3_90301, B13_90302, C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274);
(void)f15074(0.78, (-0.6), f15057(WALL6_90242, 0.7), 0.42, MISSING, L3_90236, A3_90301, B13_90302, C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274);
}
} else {
{
(void)f15074(0.44, 0.74, G.STEEL8_3989, MISSING, MISSING, L3_90236, A3_90301, B13_90302, C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274);
(void)f15074(0.74, 0.77, G.WHITE30_3991, MISSING, MISSING, L3_90236, A3_90301, B13_90302, C6_90245, at15_90237, o_90278, side7_90257, gb_90273, g_90271, ga_90272, to2_90274);
}
}
}
} }
if (!truthy(get(g_90271, NM(57), SITE(131521)))) {
{ double X_90314 = (std::ceil((x02_90275 / 5.0)) * 5.0);
for (; (X_90314 < x12_90276); (void)(X_90314 = (X_90314 + 5.0))) {
{
Value p_90315 = ({ const Value t199410[] = {Value(X_90314)}; call(C6_90245, undefined, t199410, uint32_t(1)); }); Value u_90316 = f15068(Value(X_90314), gb_90273, g_90271, ga_90272);
if (less(u_90316, Value(0.15), 1)) {
{
double b2_90317 = Jmin((-0.5), (num(({ const Value t199411 = self; ({ const Value t199412[] = {p_90315, ({ Value t199414 = ({ const Value t199413[] = {p_90315}; call(o_90278, undefined, t199413, uint32_t(1)); }); add(t199414, Value((num(side7_90257) * 0.06))); })}; invoke(t199411, NM(2247), SITE(131522), t199412, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t199415 = self; ({ const Value t199416[] = {L3_90236, p_90315, at15_90237, ({ Value t199418 = ({ const Value t199417[] = {p_90315}; call(o_90278, undefined, t199417, uint32_t(1)); }); add(t199418, Value((num(side7_90257) * 0.06))); }), Value(0.1), Value((((0.5 + f15070(Value(X_90314), g_90271, to2_90274)) * num(u_90316)) - b2_90317)), Value(0.1), G.POLE4_3990, Value(b2_90317)}; invoke(t199415, NM(1034), SITE(131523), t199416, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t199419 = E2_90241; ({ const Value t199420[] = {add(a2_90239, Value(1.0))}; invoke(t199419, NM(1534), SITE(131524), t199420, uint32_t(1)); }); }))) {
{
Value ch2_90318 = ({ const Value t199421 = get(self, NM(4), SITE(131525)); ({ const Value t199422[] = {add(a2_90239, Value(1.0))}; invoke(t199421, NM(126), SITE(131526), t199422, uint32_t(1)); }); }); Value m3_90319 = (less(side7_90257, Value(0.0), 1) ? ({ Value t199423 = get(ch2_90318, NM(137), SITE(131527)); add(t199423, get(ch2_90318, NM(76), SITE(131528))); }) : Value(0.0)); Value l_90320 = (less(side7_90257, Value(0.0), 0) ? ({ const Value t199424 = get(self, NM(159), SITE(131529)); ({ const Value t199425[] = {a2_90239, b_90240}; invoke(t199424, NM(1715), SITE(131530), t199425, uint32_t(2)); }); }) : ({ const Value t199426 = get(self, NM(159), SITE(131531)); ({ const Value t199427[] = {Value((num(m3_90319) - num(b_90240))), Value((num(m3_90319) - num(a2_90239)))}; invoke(t199426, NM(1715), SITE(131532), t199427, uint32_t(2)); }); }));
for (Walk t199428(l_90320); t199428.next();) { Value q2_90321 = t199428.now();
{
Value X_90322 = (less(side7_90257, Value(0.0), 0) ? get(q2_90321, NM(78), SITE(131533)) : Value((num(m3_90319) - num(get(q2_90321, NM(78), SITE(131534))))));
if (truthy(({ const Value t199437 = ({ const Value t199434 = ({ const Value t199433 = ({ const Value t199432 = ({ const Value t199429 = get(q2_90321, NM(1426), SITE(131535)); truthy(t199429) ? t199429 : Value(less(get(q2_90321, NM(146), SITE(131536)), Value(46.0), 0)); }); truthy(t199432) ? t199432 : Value(!truthy(({ const Value t199430 = E2_90241; ({ const Value t199431[] = {get(q2_90321, NM(65), SITE(131537))}; invoke(t199430, NM(1432), SITE(131538), t199431, uint32_t(1)); }); }))); }); truthy(t199433) ? t199433 : Value(less(X_90322, a2_90239, 0)); }); truthy(t199434) ? t199434 : Value(less(X_90322, b_90240, 3)); }); truthy(t199437) ? t199437 : Value(!truthy(({ const Value t199435 = E2_90241; ({ const Value t199436[] = {X_90322, get(q2_90321, NM(146), SITE(131539)), side7_90257}; invoke(t199435, NM(1474), SITE(131540), t199436, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_90323 = ({ const Value t199438 = self; ({ const Value t199439[] = {X_90322, out10_90238}; invoke(t199438, NM(200), SITE(131541), t199439, uint32_t(2)); }); }); Value e_90324 = (less(side7_90257, Value(0.0), 0) ? get(p_90323, NM(1700), SITE(131542)) : get(p_90323, NM(1716), SITE(131543))); double o1_90325 = (less(side7_90257, Value(0.0), 0) ? ((num(get(q2_90321, NM(146), SITE(131544))) - 30.0) + 2.0) : ((num(({ Value t199440 = get(p_90323, NM(1701), SITE(131545)); add(t199440, get(q2_90321, NM(146), SITE(131546))); })) - 35.6) + 2.0)); Value col_90326 = ({ const Value t199441 = self; ({ const Value t199442[] = {({ const Value t199443[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t199444 = self; ({ const Value t199445[] = {X_90322, Value(56.0), Value(0.0), side7_90257}; invoke(t199444, NM(1705), SITE(131547), t199445, uint32_t(4)); }); }), NM(167), SITE(131548)), Value(0.4)}; call(G.mixc11_3988, undefined, t199443, uint32_t(3)); }), Value(0.6)}; invoke(t199441, NM(315), SITE(131549), t199442, uint32_t(2)); }); }); Value P16_90327 = Value(function(w15076, "P16", 2, {e_90324, X_90322, out10_90238, at15_90237, side7_90257, self}, 2));
{ double o_90332 = (num(e_90324) - 0.05);
for (; (o_90332 < o1_90325); (void)(o_90332 = (o_90332 + 2.5))) {
{
double u_90333 = Jmin(o1_90325, (o_90332 + 2.5));
for (Walk t199447(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t199447.next();) { const Value t199448 = listOf(t199447.now()); Value d0_90334 = element(t199448, 0.0); Value d1_90335 = element(t199448, 1.0);
{
Value s0_90336 = (less(side7_90257, Value(0.0), 0) ? d1_90335 : d0_90334); Value s1_90337 = (less(side7_90257, Value(0.0), 0) ? d0_90334 : d1_90335);
(void)({ const Value t199449 = L3_90236; ({ const Value t199450[] = {({ const Value t199451[] = {Value(o_90332), s0_90336}; call(P16_90327, undefined, t199451, uint32_t(2)); }), ({ const Value t199452[] = {Value(o_90332), s1_90337}; call(P16_90327, undefined, t199452, uint32_t(2)); }), ({ const Value t199453[] = {Value(u_90333), s1_90337}; call(P16_90327, undefined, t199453, uint32_t(2)); }), ({ const Value t199454[] = {Value(u_90333), s0_90336}; call(P16_90327, undefined, t199454, uint32_t(2)); }), col_90326, Value(0.0), listed({add(X_90322, d0_90334), Value(o_90332)}), listed({add(X_90322, d1_90335), Value(o_90332)}), listed({add(X_90322, d1_90335), Value(u_90333)}), listed({add(X_90322, d0_90334), Value(u_90333)})}; invoke(t199449, NM(1665), SITE(131550), t199450, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t199455(({ const Value t199456 = E2_90241; ({ const Value t199457[] = {a2_90239, b_90240, side7_90257}; invoke(t199456, NM(1471), SITE(131551), t199457, uint32_t(3)); }); })); t199455.next();) { Value q2_90338 = t199455.now();
if (!truthy(get(q2_90338, NM(138), SITE(131552)))) {
{
Value l_90339 = ({ double t199458 = Jmax(num(a2_90239), num(get(q2_90338, NM(134), SITE(131553)))); f15060(t199458, Jmin(num(b_90240), num(get(q2_90338, NM(135), SITE(131554)))), 2.5); }); Value tar5_90342 = ({ const Value t199462 = get(({ const Value t199460 = ({ const Value t199459[] = {get(self, NM(4), SITE(131555))}; call(G.ageOf_1638, undefined, t199459, uint32_t(1)); }); ({ const Value t199461[] = {get(q2_90338, NM(78), SITE(131556))}; invoke(t199460, NM(130), SITE(131557), t199461, uint32_t(1)); }); }), NM(323), SITE(131558)); ({ const Value t199463[] = {Value(function(w15079, "", 1, {}, 2))}; invoke(t199462, NM(16), SITE(131559), t199463, uint32_t(1)); }); }); Value col_90343 = ({ const Value t199464 = self; ({ const Value t199465[] = {(truthy(get(q2_90338, NM(1430), SITE(131563))) ? tar5_90342 : ({ const Value t199466[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t199467 = self; ({ const Value t199468[] = {get(q2_90338, NM(78), SITE(131560)), Value(46.0), Value(0.0), side7_90257}; invoke(t199467, NM(1705), SITE(131561), t199468, uint32_t(4)); }); }), NM(167), SITE(131562)), Value(0.1)}; call(G.mixc11_3988, undefined, t199466, uint32_t(3)); })), Value(0.95)}; invoke(t199464, NM(315), SITE(131564), t199465, uint32_t(2)); }); });
{ double i_90347 = 0.0;
for (; ({ double t199470 = (i_90347 + 1.0); less(Value(t199470), lengthOf(l_90339, SITE(131565)), 0); }); (i_90347 = (i_90347 + 1.0))) {
{
Value A3_90348 = element(l_90339, i_90347); Value B13_90349 = element(l_90339, (i_90347 + 1.0)); bool j_90352 = less(side7_90257, Value(0.0), 0); double k0_90353 = double(j_90352); double k1_90354 = (1.0 - k0_90353);
(void)({ const Value t199471 = L3_90236; ({ const Value t199472[] = {(j_90352 ? f15080(A3_90348, 1.0, C6_90245, at15_90237, side7_90257, q2_90338) : f15080(A3_90348, 0.0, C6_90245, at15_90237, side7_90257, q2_90338)), (j_90352 ? f15080(A3_90348, 0.0, C6_90245, at15_90237, side7_90257, q2_90338) : f15080(A3_90348, 1.0, C6_90245, at15_90237, side7_90257, q2_90338)), (j_90352 ? f15080(B13_90349, 0.0, C6_90245, at15_90237, side7_90257, q2_90338) : f15080(B13_90349, 1.0, C6_90245, at15_90237, side7_90257, q2_90338)), (j_90352 ? f15080(B13_90349, 1.0, C6_90245, at15_90237, side7_90257, q2_90338) : f15080(B13_90349, 0.0, C6_90245, at15_90237, side7_90257, q2_90338)), col_90343, Value(0.0), f15081(A3_90348, k0_90353, side7_90257), f15081(A3_90348, k1_90354, side7_90257), f15081(B13_90349, k1_90354, side7_90257), f15081(B13_90349, k0_90353, side7_90257)}; invoke(t199471, NM(1665), SITE(131566), t199472, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 117360
Value w15118(const Call& c) { (void)c;     Value p_90652 = c[0]; Value q2_90653 = c[1]; 
return Value(({ Value t200098 = element(p_90652, 0.0); (num(t200098) - num(element(q2_90653, 0.0))); }));
}
// l 118467
Value w15239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91423 = c[0]; Value t201982 = c[1]; if (t201982.undef()) t201982 = Value(0.5); Value w_91424 = t201982; Value t201983 = c[2]; if (t201983.undef()) t201983 = TX(2593); Value col_91425 = t201983; Value t201984 = c[3]; if (t201984.undef()) t201984 = Value(0.8); Value a2_91426 = t201984; 
if (truthy(({ const Value t201986 = ({ const Value t201985 = get(self, NM(1206), SITE(134280)); !truthy(t201985) ? t201985 : get(self, NM(99), SITE(134281)); }); !truthy(t201986) ? t201986 : element(G.FOLD_4027, col_91425); }))) {
{
Value c2_91427 = get(self, NM(167), SITE(134282));
(void)({ const Value t201987 = c2_91427; invoke(t201987, NM(35), SITE(134283), nullptr, uint32_t(0)); });
(void)({ const Value t201988 = c2_91427; ({ const Value t201989[] = {get(self, NM(99), SITE(134284))}; invoke(t201988, NM(322), SITE(134285), t201989, uint32_t(1)); }); });
(void)({ const Value t201990 = self; ({ const Value t201991[] = {element(({ const Value t201992[] = {d_91423}; call(G.path3_4022, undefined, t201992, uint32_t(1)); }), 0.0), w_91424, col_91425, a2_91426}; invoke(t201990, NM(49), SITE(134286), t201991, uint32_t(4)); }); });
(void)({ const Value t201993 = c2_91427; invoke(t201993, NM(40), SITE(134287), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t201994 = self; ({ const Value t201995[] = {element(({ const Value t201996[] = {d_91423}; call(G.path3_4022, undefined, t201996, uint32_t(1)); }), 0.0), w_91424, col_91425, a2_91426}; invoke(t201994, NM(49), SITE(134288), t201995, uint32_t(4)); }); });
}
return undefined;
}
// function 118531
Value w15255(const Call& c) { (void)c;   const double W9_91486 = num(c.fn->held_()[0]); const double H6_91487 = num(c.fn->held_()[1]);  Value e2_91494 = c[0]; 
(void)({ const double t202135 = W9_91486; set(e2_91494, NM(29), Value(t202135), SITE(134383)); t202135; });
(void)({ const double t202136 = H6_91487; set(e2_91494, NM(42), Value(t202136), SITE(134384)); t202136; });
return ({ const Value t202137 = e2_91494; ({ const Value t202138[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t202137, NM(43), SITE(134385), t202138, uint32_t(2)); }); });
}
// rungs 120583
Value w15348(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91774 = c[0]; Value x02_91775 = c[1]; Value x12_91776 = c[2]; Value y02_91777 = c[3]; Value y12_91778 = c[4]; Value t202890 = c[5]; if (t202890.undef()) t202890 = Value(6.0); Value n3_91779 = t202890; Value t202891 = c[6]; if (t202891.undef()) t202891 = TX(2636); Value col_91780 = t202891; 
for (Walk t202892(listed({x02_91775, x12_91776})); t202892.next();) { Value x_91781 = t202892.now();
(void)({ const Value t202893 = P16_91774; ({ const Value t202894[] = {glue({TX(278), x_91781, TX(1), y02_91777, TX(259), x_91781, TX(1), y12_91778}), Value(2.4), col_91780, Value(1.0)}; invoke(t202893, NM(210), SITE(134632), t202894, uint32_t(4)); }); });
}
{ double i_91782 = 0.0;
for (; less(Value(i_91782), n3_91779, 0); (i_91782 = (i_91782 + 1.0))) {
{
Value y_91783 = ({ const Value t202896[] = {({ const Value t202897[] = {y02_91777, y12_91778, Value(((i_91782 + 0.5) / num(n3_91779)))}; call(G.I_4042, undefined, t202897, uint32_t(3)); })}; call(G.N4_4041, undefined, t202896, uint32_t(1)); });
(void)({ const Value t202898 = P16_91774; ({ const Value t202899[] = {glue({TX(278), x02_91775, TX(1), y_91783, TX(259), x12_91776, TX(1), y_91783}), Value(1.9), col_91780, Value(1.0)}; invoke(t202898, NM(210), SITE(134633), t202899, uint32_t(4)); }); });
(void)({ const Value t202900 = P16_91774; ({ const Value t202901[] = {glue({TX(278), x02_91775, TX(1), Value((num(y_91783) - 1.0)), TX(259), x12_91776, TX(1), Value((num(y_91783) - 1.0))}), Value(0.5), TX(260), Value(0.5)}; invoke(t202900, NM(210), SITE(134634), t202901, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 120930
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91858 = c[0]; 
(void)({ const Value t203291 = P16_91858; ({ const Value t203292[] = {({ const Value t203293[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx2_4044, undefined, t203293, uint32_t(5)); }), Value(0.7), TX(2620), Value(0.45)}; invoke(t203291, NM(210), SITE(134738), t203292, uint32_t(4)); }); });
(void)({ const Value t203294[] = {P16_91858, ({ const Value t203295[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx2_4044, undefined, t203295, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one6_4087, undefined, t203294, uint32_t(5)); });
(void)({ const Value t203296 = P16_91858; ({ const Value t203297[] = {({ const Value t203298[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx2_4044, undefined, t203298, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t203296, NM(208), SITE(134739), t203297, uint32_t(3)); }); });
(void)({ const Value t203299 = P16_91858; ({ const Value t203300[] = {TX(9107), Value(1.2), TX(260), Value(0.8)}; invoke(t203299, NM(210), SITE(134740), t203300, uint32_t(4)); }); });
(void)({ const Value t203301[] = {P16_91858, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_4088, undefined, t203301, uint32_t(6)); });
(void)({ const Value t203302 = P16_91858; ({ const Value t203303[] = {({ const Value t203304[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx2_4044, undefined, t203304, uint32_t(5)); }), TX(373), Value(0.28)}; invoke(t203302, NM(208), SITE(134741), t203303, uint32_t(3)); }); });
(void)({ const Value t203305[] = {P16_91858, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents2_4107, undefined, t203305, uint32_t(6)); });
(void)({ const Value t203306[] = {P16_91858, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(9108), Value(true), Value(2.0), TX(380)}; call(G.lam_7275, undefined, t203306, uint32_t(6)); });
(void)({ const Value t203307[] = {P16_91858, Value(48.0), Value(70.0), TX(380), Value(126.0), Value(118.0)}; call(G.bump2_7278, undefined, t203307, uint32_t(6)); });
(void)({ const Value t203308 = P16_91858; ({ const Value t203309[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t203308, NM(635), SITE(134742), t203309, uint32_t(4)); }); });
for (Walk t203310(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t203310.next();) { Value x_91859 = t203310.now();
(void)({ const Value t203311 = P16_91858; ({ const Value t203312[] = {({ const Value t203313[] = {Value((num(x_91859) - 3.0)), Value(355.0), add(x_91859, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx2_4044, undefined, t203313, uint32_t(5)); }), TX(46)}; invoke(t203311, NM(208), SITE(134743), t203312, uint32_t(2)); }); });
}
(void)({ const Value t203314 = P16_91858; ({ const Value t203315[] = {({ const Value t203316[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx2_4044, undefined, t203316, uint32_t(5)); }), TX(46)}; invoke(t203314, NM(135), SITE(134744), t203315, uint32_t(2)); }); });
(void)({ const Value t203317 = P16_91858; ({ const Value t203318[] = {TX(379), ({ const Value t203319[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx2_4044, undefined, t203319, uint32_t(5)); })}; invoke(t203317, NM(292), SITE(134745), t203318, uint32_t(2)); }); });
(void)({ const Value t203320 = P16_91858; ({ const Value t203321[] = {({ const Value t203322[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx2_4044, undefined, t203322, uint32_t(5)); }), TX(260)}; invoke(t203320, NM(208), SITE(134746), t203321, uint32_t(2)); }); });
(void)({ const Value t203323[] = {P16_91858, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe2_4059, undefined, t203323, uint32_t(4)); });
return undefined;
}
// lid 121512
Value w15411(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91945 = c[0]; 
(void)({ const Value t204026 = P16_91945; ({ const Value t204027[] = {({ const Value t204028[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx2_4044, undefined, t204028, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t204026, NM(208), SITE(134949), t204027, uint32_t(3)); }); });
(void)({ const Value t204029 = P16_91945; ({ const Value t204030[] = {({ const Value t204031[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx2_4044, undefined, t204031, uint32_t(4)); }), TX(2649), Value(0.6)}; invoke(t204029, NM(208), SITE(134950), t204030, uint32_t(3)); }); });
return undefined;
}
// function 121676
Value w15430(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91971 = c.fn->held_()[0];   
(void)({ const Value t204258 = P16_91971; ({ const Value t204259[] = {({ const Value t204260[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4044, undefined, t204260, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204258, NM(208), SITE(135013), t204259, uint32_t(2)); }); });
(void)({ const Value t204261 = P16_91971; ({ const Value t204262[] = {({ const Value t204263[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4044, undefined, t204263, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.3), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t204261, NM(271), SITE(135014), t204262, uint32_t(4)); }); });
return undefined;
}
// nose 122708
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92150 = c[0]; 
(void)f4946(P16_92150, made(SHAPE(2140), {Value(122.0), Value(50.0), Value(312.0), TX(9), listed({Value(190.0), Value(110.0), Value(280.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(124.0), Value(162.0), Value(66.0), Value(72.0), Value(4.0)}), TX(380), listed({Value(92.0), Value(118.0), TX(380)}), Value(function(w15502, "lamps", 1, {}, 0)), Value(0.0)}));
Value b_92151 = ({ const Value t205172[] = {listed({Value((-122.0)), Value(26.0), Value(4.0)}), listed({Value(122.0), Value(26.0), Value(4.0)}), listed({Value(136.0), Value(58.0), Value(5.0)}), listed({Value(136.0), Value(86.0), Value(5.0)}), listed({Value(122.0), Value(92.0), Value(4.0)}), listed({Value((-122.0)), Value(92.0), Value(4.0)}), listed({Value((-136.0)), Value(86.0), Value(5.0)}), listed({Value((-136.0)), Value(58.0), Value(5.0)})}; call(G.pp_4043, undefined, t205172, uint32_t(8)); });
(void)({ const Value t205173 = P16_92150; ({ const Value t205174[] = {b_92151, TX(380)}; invoke(t205173, NM(208), SITE(135288), t205174, uint32_t(2)); }); });
(void)({ const Value t205175 = P16_92150; ({ const Value t205176[] = {b_92151, Value(26.0), Value(92.0), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.25), TX(281), Value(0.35)}), listed({Value(0.42), TX(260), Value(0.3)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(0.85), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t205175, NM(271), SITE(135289), t205176, uint32_t(4)); }); });
(void)({ const Value t205177 = P16_92150; ({ const Value t205178[] = {b_92151, Value(0.9), TX(260), Value(0.6)}; invoke(t205177, NM(210), SITE(135290), t205178, uint32_t(4)); }); });
for (Walk t205179(listed({Value(44.0), Value(70.0)})); t205179.next();) { Value y_92154 = t205179.now();
(void)({ const Value t205180 = P16_92150; ({ const Value t205181[] = {glue({TX(9217), y_92154, TX(9218), y_92154}), Value(0.9), TX(260), Value(0.4)}; invoke(t205180, NM(210), SITE(135291), t205181, uint32_t(4)); }); });
}
{ double x_92155 = 12.0;
for (; (x_92155 < 130.0); (void)(x_92155 = (x_92155 + 20.0))) {
(void)({ const Value t205183 = P16_92150; ({ const Value t205184[] = {({ const Value t205185[] = {Value(x_92155), Value(80.0), Value(3.6)}; call(G.ov2_4045, undefined, t205185, uint32_t(3)); }), TX(382)}; invoke(t205183, NM(135), SITE(135292), t205184, uint32_t(2)); }); });
} }
(void)({ const Value t205186 = P16_92150; ({ const Value t205187[] = {Value(0.0), Value(58.0), Value(33.0), Value(16.5)}; invoke(t205186, NM(635), SITE(135293), t205187, uint32_t(4)); }); });
(void)({ const Value t205188 = P16_92150; ({ const Value t205189[] = {({ const Value t205190[] = {Value((-15.6)), Value(50.4), Value(15.6), Value(65.6), Value(1.0)}; call(G.bx2_4044, undefined, t205190, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t205188, NM(208), SITE(135294), t205189, uint32_t(2)); }); });
{ double x_92156 = 9.0;
for (; (x_92156 < 120.0); (void)(x_92156 = (x_92156 + 18.0))) {
(void)({ const Value t205192 = P16_92150; ({ const Value t205193[] = {({ const Value t205194[] = {Value(x_92156), Value(312.0), Value(3.0)}; call(G.ov2_4045, undefined, t205194, uint32_t(3)); }), TX(382)}; invoke(t205192, NM(135), SITE(135295), t205193, uint32_t(2)); }); });
} }
(void)({ const Value t205195 = P16_92150; ({ const Value t205196[] = {({ const Value t205197[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4044, undefined, t205197, uint32_t(5)); }), listed({Value(24.0), Value(30.0), Value(66.0)})}; invoke(t205195, NM(208), SITE(135296), t205196, uint32_t(2)); }); });
(void)({ const Value t205198 = P16_92150; ({ const Value t205199[] = {({ const Value t205200[] = {Value((-70.0)), Value(326.0), Value(70.0), Value(372.0), Value(6.0)}; call(G.bx2_4044, undefined, t205200, uint32_t(5)); }), Value(2.0), TX(380), Value(0.9)}; invoke(t205198, NM(210), SITE(135297), t205199, uint32_t(4)); }); });
(void)({ const Value t205201 = P16_92150; ({ const Value t205202[] = {({ const Value t205203[] = {Value(0.0), Value(349.0), Value(17.0)}; call(G.ov2_4045, undefined, t205203, uint32_t(3)); }), listed({Value(226.0), Value(70.0), Value(52.0)})}; invoke(t205201, NM(208), SITE(135298), t205202, uint32_t(2)); }); });
for (Walk t205204(listed({listed({Value((-40.0)), Value(340.0)}), listed({Value(40.0), Value(340.0)}), listed({Value((-54.0)), Value(356.0)}), listed({Value(54.0), Value(356.0)})})); t205204.next();) { const Value t205205 = listOf(t205204.now()); Value x_92157 = element(t205205, 0.0); Value y_92158 = element(t205205, 1.0);
(void)({ const Value t205206 = P16_92150; ({ const Value t205207[] = {glue({TX(278), Value((num(x_92157) - 14.0)), TX(1), y_92158, TX(2616), Value((num(x_92157) - 7.0)), TX(1), add(y_92158, Value(10.0)), TX(249), x_92157, TX(1), add(y_92158, Value(2.0)), TX(249), add(x_92157, Value(14.0)), TX(1), add(y_92158, Value(6.0))}), Value(2.4), TX(281), Value(0.8)}; invoke(t205206, NM(210), SITE(135299), t205207, uint32_t(4)); }); });
}
for (Walk t205208(listed({Value(92.0), Value(114.0)})); t205208.next();) { Value x_92159 = t205208.now();
{
(void)({ const Value t205209 = P16_92150; ({ const Value t205210[] = {({ const Value t205211[] = {x_92159, Value(348.0), Value(9.4)}; call(G.ov2_4045, undefined, t205211, uint32_t(3)); }), TX(380)}; invoke(t205209, NM(135), SITE(135300), t205210, uint32_t(2)); }); });
(void)({ const Value t205212 = P16_92150; ({ const Value t205213[] = {({ const Value t205214[] = {x_92159, Value(348.0), Value(7.0)}; call(G.ov2_4045, undefined, t205214, uint32_t(3)); }), TX(382)}; invoke(t205212, NM(135), SITE(135301), t205213, uint32_t(2)); }); });
}
}
(void)({ const Value t205215 = P16_92150; ({ const Value t205216[] = {TX(9219), Value(5.0), TX(380), Value(1.0)}; invoke(t205215, NM(574), SITE(135302), t205216, uint32_t(4)); }); });
return undefined;
}
// stacks 122770
Value w15504(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92165 = c[0]; Value x_92166 = c[1]; Value y02_92167 = c[2]; Value y12_92168 = c[3]; 
Value d_92169 = ({ const Value t205239[] = {Value((num(x_92166) - 6.4)), y02_92167, add(x_92166, Value(6.4)), y12_92168, Value(2.0)}; call(G.bx2_4044, undefined, t205239, uint32_t(5)); });
(void)({ const Value t205240 = P16_92165; ({ const Value t205241[] = {d_92169, TX(380)}; invoke(t205240, NM(135), SITE(135309), t205241, uint32_t(2)); }); });
(void)({ const Value t205242 = P16_92165; ({ const Value t205243[] = {({ const Value t205244[] = {Value((num(x_92166) - 6.4)), y02_92167, Value((num(x_92166) - 2.6)), y12_92168, Value(1.0)}; call(G.bx2_4044, undefined, t205244, uint32_t(5)); }), TX(260), Value(0.4)}; invoke(t205242, NM(135), SITE(135310), t205243, uint32_t(3)); }); });
(void)({ const Value t205245 = P16_92165; ({ const Value t205246[] = {({ const Value t205247[] = {add(x_92166, Value(3.4)), y02_92167, add(x_92166, Value(6.4)), y12_92168, Value(1.0)}; call(G.bx2_4044, undefined, t205247, uint32_t(5)); }), TX(260), Value(0.3)}; invoke(t205245, NM(135), SITE(135311), t205246, uint32_t(3)); }); });
(void)({ const Value t205248 = P16_92165; ({ const Value t205249[] = {d_92169, Value(0.5), TX(260), Value(0.7)}; invoke(t205248, NM(574), SITE(135312), t205249, uint32_t(4)); }); });
{ Value y_92170 = add(y02_92167, Value(30.0));
for (; ({ Value t205251 = y_92170; less(t205251, add(y02_92167, Value(90.0)), 0); }); (void)(y_92170 = add(y_92170, Value(9.0)))) {
(void)({ const Value t205252 = P16_92165; ({ const Value t205253[] = {glue({TX(278), Value((num(x_92166) - 4.6)), TX(1), y_92170, TX(259), add(x_92166, Value(4.6)), TX(1), y_92170}), Value(2.2), TX(260), Value(0.55)}; invoke(t205252, NM(574), SITE(135313), t205253, uint32_t(4)); }); });
} }
return undefined;
}
// first 123131
Value w15540(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92239 = c[0]; Value back5_92240 = c[1]; 
if (!truthy(back5_92240)) {
(void)f4954(P16_92239, 92.0, 88.0, 46.0, undefined);
} else {
(void)f4954(P16_92239, 92.0, 88.0, 46.0, undefined);
}
(void)({ const Value t205596 = P16_92239; ({ const Value t205597[] = {({ const Value t205598[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx2_4044, undefined, t205598, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t205596, NM(208), SITE(135414), t205597, uint32_t(2)); }); });
(void)({ const Value t205599 = P16_92239; ({ const Value t205600[] = {({ const Value t205601[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx2_4044, undefined, t205601, uint32_t(4)); }), TX(2598)}; invoke(t205599, NM(135), SITE(135415), t205600, uint32_t(2)); }); });
(void)({ const Value t205602 = P16_92239; ({ const Value t205603[] = {({ const Value t205604[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx2_4044, undefined, t205604, uint32_t(5)); }), TX(2598)}; invoke(t205602, NM(208), SITE(135416), t205603, uint32_t(2)); }); });
(void)({ const Value t205605 = P16_92239; ({ const Value t205606[] = {({ const Value t205607[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4044, undefined, t205607, uint32_t(5)); }), TX(382)}; invoke(t205605, NM(208), SITE(135417), t205606, uint32_t(2)); }); });
(void)({ const Value t205608 = P16_92239; ({ const Value t205609[] = {({ const Value t205610[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx2_4044, undefined, t205610, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t205608, NM(271), SITE(135418), t205609, uint32_t(4)); }); });
return undefined;
}
// wire3 123905
Value w15583(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92397 = c[0]; Value x_92398 = c[1]; Value r_92399 = c[2]; Value w_92400 = c[3]; 
Value d_92401 = ({ const Value t206707[] = {Value((num(x_92398) - (num(w_92400) / 2.0))), Value(0.0), add(x_92398, Value((num(w_92400) / 2.0))), Value((2.0 * num(r_92399))), Value((num(w_92400) * 0.3))}; call(G.bx2_4044, undefined, t206707, uint32_t(5)); });
(void)({ const Value t206708 = P16_92397; ({ const Value t206709[] = {d_92401, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206708, NM(135), SITE(135849), t206709, uint32_t(2)); }); });
(void)({ const Value t206710 = P16_92397; ({ const Value t206711[] = {d_92401, Value(0.0), Value((2.0 * num(r_92399))), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t206710, NM(1871), SITE(135850), t206711, uint32_t(4)); }); });
{ double i_92402 = 0.0;
for (; (i_92402 < 9.0); (i_92402 = (i_92402 + 1.0))) {
{
Value y_92403 = ({ const Value t206713[] = {Value(2.0), Value(((2.0 * num(r_92399)) - 6.0)), Value((i_92402 / 8.0))}; call(G.I_4042, undefined, t206713, uint32_t(3)); });
(void)({ const Value t206714 = P16_92397; ({ const Value t206715[] = {glue({TX(278), Value(((num(x_92398) - (num(w_92400) / 2.0)) + 1.0)), TX(1), ({ const Value t206716[] = {y_92403}; call(G.N4_4041, undefined, t206716, uint32_t(1)); }), TX(259), x_92398, TX(1), ({ const Value t206717[] = {add(y_92403, Value(5.0))}; call(G.N4_4041, undefined, t206717, uint32_t(1)); }), TX(259), Value((num(add(x_92398, Value((num(w_92400) / 2.0)))) - 1.0)), TX(1), ({ const Value t206718[] = {y_92403}; call(G.N4_4041, undefined, t206718, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t206714, NM(574), SITE(135851), t206715, uint32_t(4)); }); });
}
} }
(void)({ const Value t206719 = P16_92397; ({ const Value t206720[] = {d_92401, Value(0.7), TX(260), Value(0.8)}; invoke(t206719, NM(574), SITE(135852), t206720, uint32_t(4)); }); });
return undefined;
}
// nose 124127
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92435 = c[0]; 
(void)({ Value t206929 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4931(P16_92435, t206929, made(SHAPE(702), {Value(0.0), Value(2.6)})); });
Value n3_92436 = ({ const Value t206930[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_4043, undefined, t206930, uint32_t(6)); });
(void)({ const Value t206931 = P16_92435; ({ const Value t206932[] = {n3_92436, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_4052, Value(0.1)}), listed({Value(0.8), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t206931, NM(271), SITE(135922), t206932, uint32_t(4)); }); });
(void)({ const Value t206933 = P16_92435; ({ const Value t206934[] = {n3_92436, Value(0.6), TX(2593), Value(0.6)}; invoke(t206933, NM(210), SITE(135923), t206934, uint32_t(4)); }); });
(void)({ const Value t206935 = P16_92435; ({ const Value t206936[] = {({ const Value t206937[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_4046, undefined, t206937, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t206935, NM(208), SITE(135924), t206936, uint32_t(2)); }); });
(void)({ const Value t206938[] = {P16_92435, TX(230), ({ const Value t206939[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx2_4044, undefined, t206939, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206938, uint32_t(3)); });
(void)({ const Value t206940[] = {P16_92435, TX(1954), ({ const Value t206941[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx2_4044, undefined, t206941, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206940, uint32_t(3)); });
(void)({ const Value t206942 = P16_92435; ({ const Value t206943[] = {({ const Value t206944[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx2_4044, undefined, t206944, uint32_t(5)); }), TX(2649)}; invoke(t206942, NM(208), SITE(135925), t206943, uint32_t(2)); }); });
(void)({ const Value t206945[] = {P16_92435, Value(36.0), Value(54.0), TX(2620), Value(86.0), Value(80.0)}; call(G.bump2_7278, undefined, t206945, uint32_t(6)); });
return undefined;
}
// bonnet 128799
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93580 = c[0]; 
(void)({ const Value t215854 = P16_93580; ({ const Value t215855[] = {({ const Value t215856[] = {TX(10958)}; call(G.run4_4203, undefined, t215856, uint32_t(1)); }), Value(1.6), TX(380), Value(1.0)}; invoke(t215854, NM(574), SITE(138918), t215855, uint32_t(4)); }); });
(void)({ const Value t215857 = P16_93580; ({ const Value t215858[] = {({ const Value t215859[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4204, undefined, t215859, uint32_t(3)); }), TX(2619)}; invoke(t215857, NM(135), SITE(138919), t215858, uint32_t(2)); }); });
(void)({ const Value t215860 = P16_93580; ({ const Value t215861[] = {({ const Value t215862[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov3_4204, undefined, t215862, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2619)}), listed({Value(1.0), TX(281), Value(0.7)})})}; invoke(t215860, NM(1871), SITE(138920), t215861, uint32_t(4)); }); });
(void)({ const Value t215863 = P16_93580; ({ const Value t215864[] = {({ const Value t215865[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4204, undefined, t215865, uint32_t(3)); }), TX(2619)}; invoke(t215863, NM(135), SITE(138921), t215864, uint32_t(2)); }); });
(void)({ const Value t215866 = P16_93580; ({ const Value t215867[] = {({ const Value t215868[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov3_4204, undefined, t215868, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(380)})})}; invoke(t215866, NM(1871), SITE(138922), t215867, uint32_t(4)); }); });
Value h4_93581 = ({ const Value t215869[] = {TX(10959)}; call(G.half2_4200, undefined, t215869, uint32_t(1)); });
(void)({ const Value t215870 = P16_93580; ({ const Value t215871[] = {h4_93581, TX(380)}; invoke(t215870, NM(208), SITE(138923), t215871, uint32_t(2)); }); });
(void)({ const Value t215872 = P16_93580; ({ const Value t215873[] = {h4_93581, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(380)}), listed({Value(1.0), TX(281)})})}; invoke(t215872, NM(271), SITE(138924), t215873, uint32_t(4)); }); });
(void)({ const Value t215874 = P16_93580; ({ const Value t215875[] = {h4_93581, Value(0.4), TX(260), Value(0.5)}; invoke(t215874, NM(210), SITE(138925), t215875, uint32_t(4)); }); });
return undefined;
}
// dash 129498
Value w15868(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93775 = c[0]; 
(void)({ const Value t217043 = P16_93775; ({ const Value t217044[] = {TX(11171), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t217043, NM(208), SITE(139331), t217044, uint32_t(2)); }); });
(void)({ const Value t217045 = P16_93775; ({ const Value t217046[] = {TX(11172), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t217045, NM(271), SITE(139332), t217046, uint32_t(4)); }); });
(void)({ const Value t217047 = P16_93775; ({ const Value t217048[] = {TX(11173), TX(260)}; invoke(t217047, NM(208), SITE(139333), t217048, uint32_t(2)); }); });
(void)({ const Value t217049 = P16_93775; ({ const Value t217050[] = {TX(11174), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t217049, NM(210), SITE(139334), t217050, uint32_t(4)); }); });

(void)f15869(30.0, (-24.0), 9.0, 8.0, P16_93775);
(void)({ const Value t217051 = P16_93775; ({ const Value t217052[] = {TX(11175), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t217051, NM(271), SITE(139335), t217052, uint32_t(4)); }); });
(void)({ const Value t217053 = P16_93775; ({ const Value t217054[] = {TX(11176), Value(0.5), TX(260), Value(0.6)}; invoke(t217053, NM(210), SITE(139336), t217054, uint32_t(4)); }); });
(void)f15869((-47.0), (-22.0), 12.4, 5.0, P16_93775);
(void)f15869((-33.6), (-22.0), 12.4, 5.0, P16_93775);
(void)f15869((-73.0), (-22.6), 9.4, 5.6, P16_93775);
for (Walk t217055(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t217055.next();) { Value x_93782 = t217055.now();
{
(void)({ const Value t217056 = P16_93775; ({ const Value t217057[] = {({ const Value t217058[] = {x_93782, Value((-29.4)), Value(3.0)}; call(G.ell_4253, undefined, t217058, uint32_t(3)); }), TX(260)}; invoke(t217056, NM(208), SITE(139337), t217057, uint32_t(2)); }); });
(void)({ const Value t217059 = P16_93775; ({ const Value t217060[] = {({ const Value t217061[] = {x_93782, Value((-29.4)), Value(2.1)}; call(G.ell_4253, undefined, t217061, uint32_t(3)); }), TX(2598)}; invoke(t217059, NM(208), SITE(139338), t217060, uint32_t(2)); }); });
(void)({ const Value t217062 = P16_93775; ({ const Value t217063[] = {glue({TX(278), x_93782, TX(11177), add(x_93782, Value(0.9)), TX(11178)}), Value(0.4), TX(2636), Value(0.9)}; invoke(t217062, NM(210), SITE(139339), t217063, uint32_t(4)); }); });
}
}
(void)({ const Value t217064 = P16_93775; ({ const Value t217065[] = {({ const Value t217066[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box7_4254, undefined, t217066, uint32_t(5)); }), TX(260)}; invoke(t217064, NM(208), SITE(139340), t217065, uint32_t(2)); }); });
(void)({ const Value t217067 = P16_93775; ({ const Value t217068[] = {({ const Value t217069[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box7_4254, undefined, t217069, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217067, NM(208), SITE(139341), t217068, uint32_t(2)); }); });
(void)({ const Value t217070 = P16_93775; ({ const Value t217071[] = {({ const Value t217072[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box7_4254, undefined, t217072, uint32_t(5)); }), TX(260)}; invoke(t217070, NM(208), SITE(139342), t217071, uint32_t(2)); }); });
(void)({ const Value t217073 = P16_93775; ({ const Value t217074[] = {({ const Value t217075[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_4253, undefined, t217075, uint32_t(3)); }), TX(46)}; invoke(t217073, NM(208), SITE(139343), t217074, uint32_t(2)); }); });
(void)({ const Value t217076 = P16_93775; ({ const Value t217077[] = {({ const Value t217078[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4253, undefined, t217078, uint32_t(3)); }), TX(260)}; invoke(t217076, NM(208), SITE(139344), t217077, uint32_t(2)); }); });
(void)({ const Value t217079 = P16_93775; ({ const Value t217080[] = {({ const Value t217081[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4253, undefined, t217081, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.9)}; invoke(t217079, NM(210), SITE(139345), t217080, uint32_t(4)); }); });
(void)({ const Value t217082 = P16_93775; ({ const Value t217083[] = {TX(11179), Value(1.4), TX(2619), Value(1.0)}; invoke(t217082, NM(210), SITE(139346), t217083, uint32_t(4)); }); });
(void)({ const Value t217084 = P16_93775; ({ const Value t217085[] = {({ const Value t217086[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_4253, undefined, t217086, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2620)}), listed({Value(1.0), TX(380)})})}; invoke(t217084, NM(271), SITE(139347), t217085, uint32_t(4)); }); });
(void)({ const Value t217087 = P16_93775; ({ const Value t217088[] = {TX(11180), Value(0.5), TX(260), Value(0.7)}; invoke(t217087, NM(210), SITE(139348), t217088, uint32_t(4)); }); });
(void)({ const Value t217089[] = {P16_93775, Value((-52.0)), Value(20.0)}; call(G.mirror7_4259, undefined, t217089, uint32_t(3)); });
return undefined;
}
// function 130671
Value w15912(const Call& c) { (void)c;     const Value t219109 = listOf(c[0]); Value q2_94007 = element(t219109, 0.0); Value a2_94008 = element(t219109, 1.0); 
return listed({q2_94007, (less(a2_94008, Value(0.0), 0) ? TX(281) : TX(260)), Value(std::fabs(num(a2_94008)))});
}
// seg 130859
Value w15919(const Call& c) { (void)c;     Value p_94064 = c[0]; 
Value s2_94065 = TX(2);
{ double i_94066 = 0.0;
for (; ({ double t219334 = (i_94066 + 1.0); less(Value(t219334), lengthOf(p_94064, SITE(140263)), 0); }); (i_94066 = (i_94066 + 1.0))) {
{
Value b_94067 = element(p_94064, i_94066); Value c2_94068 = element(p_94064, (i_94066 + 1.0)); Value a2_94069 = (truthy(element(b_94067, 2.0)) ? null : element(p_94064, (i_94066 - 1.0))); Value d_94070 = (truthy(element(c2_94068, 2.0)) ? null : element(p_94064, (i_94066 + 2.0))); double L3_94071 = ({ double t219337 = ({ Value t219335 = element(c2_94068, 0.0); (num(t219335) - num(element(b_94067, 0.0))); }); Jhypot(t219337, ({ Value t219336 = element(c2_94068, 1.0); (num(t219336) - num(element(b_94067, 1.0))); })); }); Value u_94073 = f15920(a2_94069, b_94067, c2_94068, L3_94071); Value v_94074 = f15920(b_94067, c2_94068, d_94070, L3_94071);
(void)(s2_94065 = ({ Value t219346 = s2_94065; add(t219346, glue({TX(1281), ({ const Value t219344 = ({ const Value t219342 = listed({({ Value t219338 = element(b_94067, 0.0); add(t219338, element(u_94073, 0.0)); }), ({ Value t219339 = element(b_94067, 1.0); add(t219339, element(u_94073, 1.0)); }), Value(({ Value t219340 = element(c2_94068, 0.0); (num(t219340) - num(element(v_94074, 0.0))); })), Value(({ Value t219341 = element(c2_94068, 1.0); (num(t219341) - num(element(v_94074, 1.0))); })), element(c2_94068, 0.0), element(c2_94068, 1.0)}); ({ const Value t219343[] = {Value(function(w15921, "", 1, {}, 2))}; invoke(t219342, NM(16), SITE(140264), t219343, uint32_t(1)); }); }); ({ const Value t219345[] = {TX(1)}; invoke(t219344, NM(17), SITE(140265), t219345, uint32_t(1)); }); })})); }));
}
} }
return s2_94065;
}
// shell3 130880
Value w15928(const Call& c) { (void)c;     Value P16_94102 = c[0]; Value d_94103 = c[1]; Value hw_94104 = c[2]; Value h4_94105 = c[3]; Value t219374 = c[4]; if (t219374.undef()) t219374 = Value(object()); const Value t219375 = t219374; needObject(t219375); Value t219376 = get(t219375, NM(252), SITE(140274)); if (t219376.undef()) t219376 = Value(0.16); Value e_94106 = t219376; Value t219377 = get(t219375, NM(123), SITE(140275)); if (t219377.undef()) t219377 = Value(0.5); Value side7_94107 = t219377; Value t219378 = get(t219375, NM(612), SITE(140276)); if (t219378.undef()) t219378 = Value(0.42); Value lo_94108 = t219378; Value t219379 = get(t219375, NM(13), SITE(140277)); if (t219379.undef()) t219379 = Value(0.28); Value top3_94109 = t219379; 
(void)({ const Value t219380 = P16_94102; ({ const Value t219381[] = {d_94103}; invoke(t219380, NM(208), SITE(140278), t219381, uint32_t(1)); }); });
(void)({ const Value t219382 = P16_94102; ({ const Value t219383[] = {d_94103, Value((-num(hw_94104))), hw_94104, listed({listed({Value(0.0), TX(1867), side7_94107}), listed({e_94106, TX(1867), Value(0.0)}), listed({Value((1.0 - num(e_94106))), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), side7_94107})})}; invoke(t219382, NM(1870), SITE(140279), t219383, uint32_t(4)); }); });
(void)({ const Value t219384 = P16_94102; ({ const Value t219385[] = {d_94103, Value(0.0), Value((num(h4_94105) * num(lo_94108))), listed({listed({Value(0.0), TX(1867), Value(0.85)}), listed({Value(0.45), TX(1867), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.0)})})}; invoke(t219384, NM(271), SITE(140280), t219385, uint32_t(4)); }); });
(void)({ const Value t219386 = P16_94102; ({ const Value t219387[] = {d_94103, Value((num(h4_94105) * 0.5)), h4_94105, listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), top3_94109})})}; invoke(t219386, NM(271), SITE(140281), t219387, uint32_t(4)); }); });
(void)({ const Value t219388 = P16_94102; ({ const Value t219389[] = {d_94103, Value(0.5), TX(2593), Value(0.5)}; invoke(t219388, NM(210), SITE(140282), t219389, uint32_t(4)); }); });
return undefined;
}
// rear 132082
Value w15982(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94393 = c[0]; 
(void)({ const Value t221475 = P16_94393; ({ const Value t221476[] = {Value(73.6), Value(31.4), Value(23.2)}; invoke(t221475, NM(723), SITE(141084), t221476, uint32_t(3)); }); });
(void)({ const Value t221477 = P16_94393; ({ const Value t221478[] = {TX(12098), TX(260)}; invoke(t221477, NM(208), SITE(141085), t221478, uint32_t(2)); }); });
(void)({ const Value t221479[] = {P16_94393, ({ const Value t221480[] = {G.S322_4308}; call(G.hull5_4283, undefined, t221480, uint32_t(1)); }), Value(86.0), Value(134.2), made(SHAPE(2147), {Value(0.3)})}; call(G.shell3_4287, undefined, t221479, uint32_t(5)); });
(void)({ const Value t221481[] = {P16_94393, ({ const Value t221482[] = {listed({listed({Value(0.0), Value(90.0)}), listed({Value(66.0), Value(89.0), Value(1.0)}), listed({Value(67.4), Value(91.4), Value(1.0)}), listed({Value(58.0), Value(115.6)}), listed({Value(54.0), Value(123.6)}), listed({Value(49.0), Value(126.4)}), listed({Value(0.0), Value(128.0)})})}; call(G.hull5_4283, undefined, t221482, uint32_t(1)); }), ({ const Value t221483[] = {listed({listed({Value(0.0), Value(92.0)}), listed({Value(63.4), Value(91.0), Value(1.0)}), listed({Value(55.4), Value(113.4)}), listed({Value(51.4), Value(121.8)}), listed({Value(47.0), Value(124.4)}), listed({Value(0.0), Value(126.0)})})}; call(G.hull5_4283, undefined, t221483, uint32_t(1)); }), Value(91.0), Value(126.0)}; call(G.pane8_4288, undefined, t221481, uint32_t(5)); });
Value l_94394 = ({ const Value t221484[] = {listed({listed({Value(0.0), Value(120.4)}), listed({Value(40.0), Value(119.8)}), listed({Value(53.4), Value(118.6), Value(1.0)}), listed({Value(51.0), Value(125.0)}), listed({Value(47.0), Value(127.0)}), listed({Value(0.0), Value(128.4)})})}; call(G.hull5_4283, undefined, t221484, uint32_t(1)); });
(void)({ const Value t221485 = P16_94393; ({ const Value t221486[] = {l_94394, TX(404)}; invoke(t221485, NM(208), SITE(141086), t221486, uint32_t(2)); }); });
(void)({ const Value t221487 = P16_94393; ({ const Value t221488[] = {l_94394, Value(118.0), Value(128.4), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.7)})})}; invoke(t221487, NM(271), SITE(141087), t221488, uint32_t(4)); }); });
(void)({ const Value t221489 = P16_94393; ({ const Value t221490[] = {l_94394, Value(0.4), TX(2593), Value(0.7)}; invoke(t221489, NM(210), SITE(141088), t221490, uint32_t(4)); }); });
(void)({ const Value t221491 = P16_94393; ({ const Value t221492[] = {({ const Value t221493[] = {listed({listed({Value(0.0), Value(72.8)}), listed({Value(79.0), Value(72.8), Value(1.0)}), listed({Value(77.4), Value(82.0)}), listed({Value(73.6), Value(88.6), Value(1.0)}), listed({Value(0.0), Value(90.0)})})}; call(G.hull5_4283, undefined, t221493, uint32_t(1)); }), Value(72.8), Value(90.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.7), TX(307), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t221491, NM(271), SITE(141089), t221492, uint32_t(4)); }); });
(void)({ const Value t221494 = P16_94393; ({ const Value t221495[] = {TX(12099), Value(0.5), TX(2593), Value(0.8)}; invoke(t221494, NM(574), SITE(141090), t221495, uint32_t(4)); }); });
(void)({ const Value t221496 = P16_94393; ({ const Value t221497[] = {TX(12100), Value(0.45), TX(2593), Value(0.6)}; invoke(t221496, NM(210), SITE(141091), t221497, uint32_t(4)); }); });
(void)({ const Value t221498 = P16_94393; ({ const Value t221499[] = {({ const Value t221500[] = {Value(0.0), Value(77.4), Value(1.5)}; call(G.el_4286, undefined, t221500, uint32_t(3)); }), TX(260)}; invoke(t221498, NM(208), SITE(141092), t221499, uint32_t(2)); }); });
(void)({ const Value t221501 = P16_94393; ({ const Value t221502[] = {({ const Value t221503[] = {Value(0.0), Value(77.4), Value(1.0)}; call(G.el_4286, undefined, t221503, uint32_t(3)); }), TX(2636)}; invoke(t221501, NM(208), SITE(141093), t221502, uint32_t(2)); }); });
(void)({ const Value t221504 = P16_94393; ({ const Value t221505[] = {({ const Value t221506[] = {listed({listed({Value(0.0), Value(50.6)}), listed({Value(84.0), Value(50.6), Value(1.0)}), listed({Value(84.6), Value(57.0), Value(1.0)}), listed({Value(0.0), Value(57.0)})})}; call(G.hull5_4283, undefined, t221506, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), TX(1867), Value(0.5)}), listed({Value(1.0), TX(1867), Value(0.1)})})}; invoke(t221504, NM(271), SITE(141094), t221505, uint32_t(4)); }); });
(void)({ const Value t221507 = P16_94393; ({ const Value t221508[] = {TX(12101), TX(373)}; invoke(t221507, NM(208), SITE(141095), t221508, uint32_t(2)); }); });
(void)({ const Value t221509 = P16_94393; ({ const Value t221510[] = {TX(12101), Value(53.0), Value(72.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.85)})})}; invoke(t221509, NM(271), SITE(141096), t221510, uint32_t(4)); }); });
(void)({ const Value t221511 = P16_94393; ({ const Value t221512[] = {TX(12102), Value(0.4), TX(2593), Value(0.6)}; invoke(t221511, NM(574), SITE(141097), t221512, uint32_t(4)); }); });
(void)({ const Value t221513 = P16_94393; ({ const Value t221514[] = {Value(0.0), Value(62.6), Value(52.0), Value(11.0)}; invoke(t221513, NM(635), SITE(141098), t221514, uint32_t(4)); }); });
Value L3_94395 = TX(12103);
(void)({ const Value t221515 = P16_94393; ({ const Value t221516[] = {L3_94395, TX(260)}; invoke(t221515, NM(135), SITE(141099), t221516, uint32_t(2)); }); });
(void)({ const Value t221517 = P16_94393; ({ const Value t221518[] = {TX(12104), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221517, NM(135), SITE(141100), t221518, uint32_t(2)); }); });
(void)({ const Value t221519 = P16_94393; ({ const Value t221520[] = {TX(210), TX(12105), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t221519, NM(292), SITE(141101), t221520, uint32_t(3)); }); });
(void)({ const Value t221521 = P16_94393; ({ const Value t221522[] = {TX(2612), TX(12106), listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t221521, NM(292), SITE(141102), t221522, uint32_t(3)); }); });
(void)({ const Value t221523 = P16_94393; ({ const Value t221524[] = {TX(4977), TX(12107)}; invoke(t221523, NM(292), SITE(141103), t221524, uint32_t(2)); }); });
(void)({ const Value t221525 = P16_94393; ({ const Value t221526[] = {TX(1954), TX(12108)}; invoke(t221525, NM(292), SITE(141104), t221526, uint32_t(2)); }); });
for (Walk t221527(listed({Value(60.5), Value(63.4), Value(66.3), Value(69.2)})); t221527.next();) { Value y_94397 = t221527.now();
{
(void)({ const Value t221528 = P16_94393; ({ const Value t221529[] = {glue({TX(12109), y_94397, TX(9313), y_94397}), Value(0.75), listed({Value(38.0), Value(14.0), Value(14.0)}), Value(0.85)}; invoke(t221528, NM(574), SITE(141105), t221529, uint32_t(4)); }); });
(void)({ const Value t221530 = P16_94393; ({ const Value t221531[] = {glue({TX(12109), add(y_94397, Value(0.55)), TX(9313), add(y_94397, Value(0.55))}), Value(0.25), TX(281), Value(0.22)}; invoke(t221530, NM(574), SITE(141106), t221531, uint32_t(4)); }); });
}
}
(void)({ const Value t221532 = P16_94393; ({ const Value t221533[] = {L3_94395, Value(0.4), TX(260), Value(0.8)}; invoke(t221532, NM(574), SITE(141107), t221533, uint32_t(4)); }); });
(void)({ const Value t221534 = P16_94393; ({ const Value t221535[] = {({ const Value t221536[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.4), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(50.4)})})}; call(G.hull5_4283, undefined, t221536, uint32_t(1)); }), Value(40.0), Value(50.4), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(307), Value(0.05)}), listed({Value(0.85), TX(307), Value(0.55)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t221534, NM(271), SITE(141108), t221535, uint32_t(4)); }); });
(void)({ const Value t221537 = P16_94393; ({ const Value t221538[] = {TX(12110), Value(0.8), TX(260), Value(0.8)}; invoke(t221537, NM(210), SITE(141109), t221538, uint32_t(4)); }); });
(void)({ const Value t221539 = P16_94393; ({ const Value t221540[] = {TX(12111), Value(0.7), TX(2593), Value(0.8)}; invoke(t221539, NM(210), SITE(141110), t221540, uint32_t(4)); }); });
(void)({ const Value t221541 = P16_94393; ({ const Value t221542[] = {({ const Value t221543[] = {listed({listed({Value(0.0), Value(28.6)}), listed({Value(82.0), Value(28.6), Value(1.0)}), listed({Value(85.0), Value(39.4), Value(1.0)}), listed({Value(0.0), Value(39.4)})})}; call(G.hull5_4283, undefined, t221543, uint32_t(1)); }), Value(28.6), Value(39.4), listed({listed({Value(0.0), TX(1867), Value(0.15)}), listed({Value(1.0), TX(1867), Value(0.75)})})}; invoke(t221541, NM(271), SITE(141111), t221542, uint32_t(4)); }); });
Value s2_94396 = TX(12112);
(void)({ const Value t221544 = P16_94393; ({ const Value t221545[] = {s2_94396, TX(373)}; invoke(t221544, NM(208), SITE(141112), t221545, uint32_t(2)); }); });
(void)({ const Value t221546 = P16_94393; ({ const Value t221547[] = {s2_94396, Value(21.6), Value(28.4), listed({listed({Value(0.0), TX(1867), Value(0.8)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.75)})})}; invoke(t221546, NM(271), SITE(141113), t221547, uint32_t(4)); }); });
(void)({ const Value t221548 = P16_94393; ({ const Value t221549[] = {TX(12113), Value(0.4), TX(2593), Value(0.6)}; invoke(t221548, NM(210), SITE(141114), t221549, uint32_t(4)); }); });
(void)({ const Value t221550 = P16_94393; ({ const Value t221551[] = {TX(12114), TX(260)}; invoke(t221550, NM(208), SITE(141115), t221551, uint32_t(2)); }); });
(void)({ const Value t221552 = P16_94393; ({ const Value t221553[] = {({ const Value t221554[] = {Value((-41.4)), Value(23.6), Value(7.4), Value(3.7)}; call(G.el_4286, undefined, t221554, uint32_t(4)); }), listed({Value(58.0), Value(61.0), Value(64.0)})}; invoke(t221552, NM(208), SITE(141116), t221553, uint32_t(2)); }); });
(void)({ const Value t221555 = P16_94393; ({ const Value t221556[] = {({ const Value t221557[] = {Value((-41.4)), Value(23.6), Value(6.5), Value(2.9)}; call(G.el_4286, undefined, t221557, uint32_t(4)); }), TX(260)}; invoke(t221555, NM(208), SITE(141117), t221556, uint32_t(2)); }); });
(void)({ const Value t221558 = P16_94393; ({ const Value t221559[] = {({ const Value t221560[] = {Value((-41.4)), Value(23.6), Value(7.0), Value(3.3)}; call(G.el_4286, undefined, t221560, uint32_t(4)); }), Value(0.5), TX(2636), Value(0.7)}; invoke(t221558, NM(210), SITE(141118), t221559, uint32_t(4)); }); });
(void)({ const Value t221561 = P16_94393; ({ const Value t221562[] = {TX(12115), Value(0.4), TX(2593), Value(0.4)}; invoke(t221561, NM(574), SITE(141119), t221562, uint32_t(4)); }); });
(void)({ const Value t221563[] = {P16_94393, TX(12116), Value(77.0), Value(86.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.6), TX(307), Value(0.3)}), listed({Value(1.0), TX(373), Value(0.3)})})}; call(G.side4_4291, undefined, t221563, uint32_t(5)); });
if (!truthy(get(get(P16_94393, NM(150), SITE(141120)), NM(1123), SITE(141121)))) {
{
Value u_94398 = TX(12117);
(void)({ const Value t221564 = P16_94393; ({ const Value t221565[] = {u_94398, TX(404)}; invoke(t221564, NM(135), SITE(141122), t221565, uint32_t(2)); }); });
(void)({ const Value t221566 = P16_94393; ({ const Value t221567[] = {u_94398, Value(88.0), Value(118.0), listed({listed({Value(0.0), TX(307), Value(0.3)}), listed({Value(0.2), TX(373), Value(0.1)}), listed({Value(1.0), TX(1867), Value(0.4)})})}; invoke(t221566, NM(1871), SITE(141123), t221567, uint32_t(4)); }); });
(void)({ const Value t221568 = P16_94393; ({ const Value t221569[] = {u_94398, Value(0.45), TX(2593), Value(0.8)}; invoke(t221568, NM(574), SITE(141124), t221569, uint32_t(4)); }); });
(void)({ const Value t221570 = P16_94393; ({ const Value t221571[] = {TX(12118), Value(0.5), TX(307), Value(0.45)}; invoke(t221570, NM(574), SITE(141125), t221571, uint32_t(4)); }); });
Value b_94399 = TX(12119);
(void)({ const Value t221572 = P16_94393; ({ const Value t221573[] = {b_94399, TX(404)}; invoke(t221572, NM(208), SITE(141126), t221573, uint32_t(2)); }); });
(void)({ const Value t221574 = P16_94393; ({ const Value t221575[] = {b_94399, Value(113.6), Value(118.6), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.5), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.75)})})}; invoke(t221574, NM(271), SITE(141127), t221575, uint32_t(4)); }); });
(void)({ const Value t221576 = P16_94393; ({ const Value t221577[] = {b_94399, Value(0.45), TX(2593), Value(0.8)}; invoke(t221576, NM(210), SITE(141128), t221577, uint32_t(4)); }); });
}
}
return undefined;
}
// front 132789
Value w16016(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94603 = c[0]; 
Value D10_94604 = ({ const Value t222596[] = {G.F36_4318}; call(G.sym_4251, undefined, t222596, uint32_t(1)); });
(void)({ const Value t222597 = P16_94603; ({ const Value t222598[] = {Value(75.6), Value(33.7), Value(19.4)}; invoke(t222597, NM(723), SITE(141529), t222598, uint32_t(3)); }); });
(void)({ const Value t222599[] = {P16_94603, Value(130.0), Value(14.0), Value(37.0)}; call(G.under9_4257, undefined, t222599, uint32_t(4)); });
(void)({ const Value t222600 = P16_94603; ({ const Value t222601[] = {D10_94604}; invoke(t222600, NM(208), SITE(141530), t222601, uint32_t(1)); }); });
(void)({ const Value t222602[] = {P16_94603, D10_94604, Value(97.3), Value(39.0), Value(135.1)}; call(G.round13_4255, undefined, t222602, uint32_t(5)); });
Value W9_94605 = TX(12319);
(void)({ const Value t222603[] = {P16_94603, W9_94605, TX(12320), Value(95.0), Value(129.0)}; call(G.pane7_4258, undefined, t222603, uint32_t(5)); });
(void)({ const Value t222604 = P16_94603; ({ const Value t222605[] = {W9_94605, Value(0.9), TX(380), Value(0.95)}; invoke(t222604, NM(210), SITE(141531), t222605, uint32_t(4)); }); });
(void)({ const Value t222606 = P16_94603; ({ const Value t222607[] = {W9_94605, Value(0.3), TX(2593), Value(0.4)}; invoke(t222606, NM(210), SITE(141532), t222607, uint32_t(4)); }); });
(void)({ const Value t222608 = P16_94603; ({ const Value t222609[] = {TX(12321), Value(0.8), TX(2636), Value(0.9)}; invoke(t222608, NM(210), SITE(141533), t222609, uint32_t(4)); }); });
Value N8_94606 = TX(12322);
(void)({ const Value t222610 = P16_94603; ({ const Value t222611[] = {N8_94606, Value(81.0), Value(97.0), listed({listed({Value(0.0), TX(307), Value(0.7)}), listed({Value(0.4), TX(307), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.25)})})}; invoke(t222610, NM(271), SITE(141534), t222611, uint32_t(4)); }); });
(void)({ const Value t222612 = P16_94603; ({ const Value t222613[] = {TX(12323), Value(0.5), TX(2593), Value(0.85)}; invoke(t222612, NM(574), SITE(141535), t222613, uint32_t(4)); }); });
(void)({ const Value t222614 = P16_94603; ({ const Value t222615[] = {TX(12324), Value(0.7), TX(373), Value(0.3)}; invoke(t222614, NM(210), SITE(141536), t222615, uint32_t(4)); }); });
(void)({ const Value t222616 = P16_94603; ({ const Value t222617[] = {TX(12325), Value(1.4), TX(373), Value(0.2)}; invoke(t222616, NM(574), SITE(141537), t222617, uint32_t(4)); }); });

(void)({ const Value t222618 = P16_94603; ({ const Value t222619[] = {f16017(1.0), TX(380)}; invoke(t222618, NM(208), SITE(141538), t222619, uint32_t(2)); }); });
(void)({ const Value t222620 = P16_94603; ({ const Value t222621[] = {f16017(1.1), Value(0.4), TX(2593), Value(0.8)}; invoke(t222620, NM(210), SITE(141539), t222621, uint32_t(4)); }); });
(void)({ const Value t222622 = P16_94603; ({ const Value t222623[] = {f16017(0.0), listed({Value(150.0), Value(155.0), Value(159.0)})}; invoke(t222622, NM(208), SITE(141540), t222623, uint32_t(2)); }); });
(void)({ const Value t222624 = P16_94603; ({ const Value t222625[] = {f16017(0.0), Value(61.0), Value(81.0), listed({listed({Value(0.0), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.7)}), listed({Value(0.4), listed({Value(120.0), Value(125.0), Value(129.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)})})}; invoke(t222624, NM(271), SITE(141541), t222625, uint32_t(4)); }); });
(void)({ const Value t222626 = P16_94603; ({ const Value t222627[] = {TX(12326), Value(61.0), Value(80.0), listed({listed({Value(0.0), listed({Value(206.0), Value(210.0), Value(213.0)})}), listed({Value(0.5), listed({Value(150.0), Value(155.0), Value(159.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t222626, NM(1871), SITE(141542), t222627, uint32_t(4)); }); });

(void)({ const Value t222628 = P16_94603; ({ const Value t222629[] = {f16018(1.0), TX(380)}; invoke(t222628, NM(135), SITE(141543), t222629, uint32_t(2)); }); });
(void)({ const Value t222630 = P16_94603; ({ const Value t222631[] = {f16018(1.1), Value(0.35), TX(2593), Value(0.8)}; invoke(t222630, NM(574), SITE(141544), t222631, uint32_t(4)); }); });
(void)({ const Value t222632 = P16_94603; ({ const Value t222633[] = {f16018(0.0), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222632, NM(135), SITE(141545), t222633, uint32_t(2)); }); });
for (Walk t222634(listed({Value(54.4), Value(68.6)})); t222634.next();) { Value x_94614 = t222634.now();
(void)({ const Value t222635 = P16_94603; ({ const Value t222636[] = {TX(230), ({ const Value t222637[] = {x_94614, Value(71.0), Value(6.4)}; call(G.ell_4253, undefined, t222637, uint32_t(3)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t222635, NM(292), SITE(141546), t222636, uint32_t(3)); }); });
}
{ double x_94615 = 12.2;
for (; (x_94615 < 77.0); (void)(x_94615 = (x_94615 + 1.7))) {
(void)({ const Value t222639 = P16_94603; ({ const Value t222640[] = {glue({TX(278), Value(x_94615), TX(12327), Value(x_94615), TX(12328)}), Value(0.3), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.6)}; invoke(t222639, NM(574), SITE(141547), t222640, uint32_t(4)); }); });
} }
{ double y_94616 = 66.4;
for (; (y_94616 < 77.0); (void)(y_94616 = (y_94616 + 2.6))) {
(void)({ const Value t222642 = P16_94603; ({ const Value t222643[] = {glue({TX(12329), Value(y_94616), TX(12330), Value(y_94616)}), Value(0.22), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.45)}; invoke(t222642, NM(574), SITE(141548), t222643, uint32_t(4)); }); });
} }
(void)({ const Value t222644 = P16_94603; ({ const Value t222645[] = {TX(12331), Value(0.6), TX(260), Value(1.0)}; invoke(t222644, NM(574), SITE(141549), t222645, uint32_t(4)); }); });
(void)({ const Value t222646 = P16_94603; ({ const Value t222647[] = {TX(12332), Value(0.25), TX(2636), Value(0.6)}; invoke(t222646, NM(574), SITE(141550), t222647, uint32_t(4)); }); });
Value s2_94609 = ({ const Value t222648[] = {Value(0.0), Value(71.0), Value(16.4), Value(16.0), Value(1.6)}; call(G.box7_4254, undefined, t222648, uint32_t(5)); });
(void)({ const Value t222649 = P16_94603; ({ const Value t222650[] = {s2_94609, Value(63.0), Value(79.0), listed({listed({Value(0.0), listed({Value(214.0), Value(218.0), Value(220.0)})}), listed({Value(0.5), listed({Value(170.0), Value(175.0), Value(178.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t222649, NM(271), SITE(141551), t222650, uint32_t(4)); }); });
(void)({ const Value t222651 = P16_94603; ({ const Value t222652[] = {s2_94609, Value(0.3), TX(2593), Value(0.5)}; invoke(t222651, NM(210), SITE(141552), t222652, uint32_t(4)); }); });
for (Walk t222653(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t222653.next();) { Value x_94617 = t222653.now();
{
(void)({ const Value t222654 = P16_94603; ({ const Value t222655[] = {({ const Value t222656[] = {x_94617, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4254, undefined, t222656, uint32_t(5)); }), TX(260)}; invoke(t222654, NM(208), SITE(141553), t222655, uint32_t(2)); }); });
(void)({ const Value t222657 = P16_94603; ({ const Value t222658[] = {({ const Value t222659[] = {x_94617, Value(71.0), Value(1.9), Value(13.0), Value(0.9)}; call(G.box7_4254, undefined, t222659, uint32_t(5)); }), Value(0.25), TX(2636), Value(0.8)}; invoke(t222657, NM(210), SITE(141554), t222658, uint32_t(4)); }); });
}
}
Value V5_94610 = ({ const Value t222660[] = {TX(12333)}; call(G.sym_4251, undefined, t222660, uint32_t(1)); });
(void)({ const Value t222661 = P16_94603; ({ const Value t222662[] = {V5_94610, TX(404)}; invoke(t222661, NM(208), SITE(141555), t222662, uint32_t(2)); }); });
(void)({ const Value t222663 = P16_94603; ({ const Value t222664[] = {V5_94610, Value(35.6), Value(48.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.08)}), listed({Value(1.0), TX(260), Value(0.5)})})}; invoke(t222663, NM(271), SITE(141556), t222664, uint32_t(4)); }); });
(void)({ const Value t222665 = P16_94603; ({ const Value t222666[] = {TX(12334), TX(260), Value(0.92)}; invoke(t222665, NM(135), SITE(141557), t222666, uint32_t(3)); }); });
(void)({ const Value t222667 = P16_94603; ({ const Value t222668[] = {TX(12335), Value(0.3), TX(2620), Value(0.5)}; invoke(t222667, NM(574), SITE(141558), t222668, uint32_t(4)); }); });
(void)({ const Value t222669 = P16_94603; ({ const Value t222670[] = {({ const Value t222671[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4253, undefined, t222671, uint32_t(3)); }), TX(404)}; invoke(t222669, NM(135), SITE(141559), t222670, uint32_t(2)); }); });
(void)({ const Value t222672 = P16_94603; ({ const Value t222673[] = {({ const Value t222674[] = {Value(64.6), Value(41.6), Value(5.8)}; call(G.ell_4253, undefined, t222674, uint32_t(3)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t222672, NM(574), SITE(141560), t222673, uint32_t(4)); }); });
(void)({ const Value t222675 = P16_94603; ({ const Value t222676[] = {({ const Value t222677[] = {Value(64.6), Value(41.6), Value(4.9)}; call(G.ell_4253, undefined, t222677, uint32_t(3)); }), TX(380)}; invoke(t222675, NM(135), SITE(141561), t222676, uint32_t(2)); }); });
(void)({ const Value t222678 = P16_94603; ({ const Value t222679[] = {TX(1954), ({ const Value t222680[] = {Value(64.6), Value(41.6), Value(4.2)}; call(G.ell_4253, undefined, t222680, uint32_t(3)); }), listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t222678, NM(292), SITE(141562), t222679, uint32_t(3)); }); });
(void)({ const Value t222681 = P16_94603; ({ const Value t222682[] = {({ const Value t222683[] = {Value(64.6), Value(41.6), Value(1.6)}; call(G.ell_4253, undefined, t222683, uint32_t(3)); }), Value(0.4), TX(2620), Value(0.8)}; invoke(t222681, NM(574), SITE(141563), t222682, uint32_t(4)); }); });
(void)({ const Value t222684 = P16_94603; ({ const Value t222685[] = {({ const Value t222686[] = {Value(0.0), Value(43.0), Value(32.0), Value(16.2), Value(0.8)}; call(G.box7_4254, undefined, t222686, uint32_t(5)); }), TX(260)}; invoke(t222684, NM(208), SITE(141564), t222685, uint32_t(2)); }); });
(void)({ const Value t222687 = P16_94603; ({ const Value t222688[] = {Value(0.0), Value(43.0), Value(30.0), Value(14.6)}; invoke(t222687, NM(635), SITE(141565), t222688, uint32_t(4)); }); });
Value M7_94611 = ({ const Value t222689[] = {TX(12336)}; call(G.sym_4251, undefined, t222689, uint32_t(1)); });
(void)({ const Value t222690 = P16_94603; ({ const Value t222691[] = {M7_94611, TX(380)}; invoke(t222690, NM(208), SITE(141566), t222691, uint32_t(2)); }); });
(void)({ const Value t222692 = P16_94603; ({ const Value t222693[] = {M7_94611, Value(46.0), Value(61.0), listed({listed({Value(0.0), TX(2593), Value(0.8)}), listed({Value(0.2), TX(2620), Value(0.6)}), listed({Value(0.4), TX(2593), Value(0.4)}), listed({Value(0.54), TX(2620), Value(0.3)}), listed({Value(0.66), TX(281), Value(0.75)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t222692, NM(271), SITE(141567), t222693, uint32_t(4)); }); });
(void)({ const Value t222694 = P16_94603; ({ const Value t222695[] = {M7_94611, Value(0.4), TX(2593), Value(0.8)}; invoke(t222694, NM(210), SITE(141568), t222695, uint32_t(4)); }); });
(void)({ const Value t222696 = P16_94603; ({ const Value t222697[] = {TX(12337), Value(0.4), TX(2593), Value(0.4)}; invoke(t222696, NM(574), SITE(141569), t222697, uint32_t(4)); }); });
(void)({ const Value t222698 = P16_94603; ({ const Value t222699[] = {TX(12338), TX(380)}; invoke(t222698, NM(135), SITE(141570), t222699, uint32_t(2)); }); });
(void)({ const Value t222700 = P16_94603; ({ const Value t222701[] = {TX(12339), Value(0.4), TX(2593), Value(0.7)}; invoke(t222700, NM(574), SITE(141571), t222701, uint32_t(4)); }); });
(void)({ const Value t222702 = P16_94603; ({ const Value t222703[] = {TX(12340), Value(0.5), TX(2620), Value(0.7)}; invoke(t222702, NM(574), SITE(141572), t222703, uint32_t(4)); }); });
return undefined;
}
// function 136896
Value w16256(const Call& c) { (void)c;   const Value z0_96027 = c.fn->held_()[0]; const Value z1_96028 = c.fn->held_()[1]; const double n3_96029 = num(c.fn->held_()[2]);  Value __96031 = c[0]; Value i_96032 = c[1]; 
return add(z0_96027, Value((((num(z1_96028) - num(z0_96027)) * num(i_96032)) / n3_96029)));
}
// function 136923
Value w16263(const Call& c) { (void)c;   const double r_96070 = num(c.fn->held_()[0]);  Value t_96074 = c[0]; 
return Value((num(t_96074) * r_96070));
}
// ring7 136951
Value f16269(double a0_96108, double a1_96109, double b0_96110, double b1_96111, double u_96112, Value d_96101, double C6_96102, double y_96086) { 
return listed({f16268(a0_96108, b0_96110, u_96112, d_96101, C6_96102, y_96086), f16268(a1_96109, b0_96110, u_96112, d_96101, C6_96102, y_96086), f16268(a1_96109, b1_96111, u_96112, d_96101, C6_96102, y_96086), f16268(a0_96108, b1_96111, u_96112, d_96101, C6_96102, y_96086)});
}
// unlit 139335
Value w16461(const Call& c) { (void)c;     Value o_97110 = c[0]; 
return Value((equal(get(o_97110, NM(710), SITE(146426)), Value(1.0)) || equal(get(o_97110, NM(710), SITE(146427)), Value(true))));
}
// function 139480
Value w16476(const Call& c) { (void)c;     Value q2_97198 = c[0]; 
return Value((equal(get(q2_97198, NM(57), SITE(146853)), TX(41)) || equal(get(q2_97198, NM(57), SITE(146854)), TX(42))));
}
// mod3 139617
Value w16495(const Call& c) { (void)c;     Value a2_97321 = c[0]; Value b_97322 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_97321), num(b_97322))), b_97322)), num(b_97322)));
}
// function 140597
Value w16578(const Call& c) { (void)c;   const Value s2_97681 = c.fn->held_()[0];  Value q2_97792 = c[0]; 
return ({ const Value t234872 = ({ const Value t234870 = get(q2_97792, NM(478), SITE(148389)); !truthy(t234870) ? t234870 : get(q2_97792, NM(160), SITE(148390)); }); !truthy(t234872) ? t234872 : Value(({ Value t234871 = get(q2_97792, NM(122), SITE(148391)); less(t234871, Value((num(s2_97681) - 20.0)), 1); })); });
}
// gleam 140962
Value w16617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97982 = c[0]; Value y_97983 = c[1]; Value c2_97984 = c[2]; Value a2_97985 = c[3]; 
Value e_97986 = get(self, NM(957), SITE(148857)); double E2_97987 = ({ Value t235343 = element(e_97986, 1.0); (num(t235343) - num(element(y_97983, 1.0))); }); double H6_97988 = ({ Value t235344 = element(p_97982, 1.0); (num(t235344) - num(element(y_97983, 1.0))); });
if (((E2_97987 < 0.2) || (H6_97988 < 0.2))) {
return undefined;
}
double u_97989 = (E2_97987 / (E2_97987 + H6_97988)); double x_97990 = (({ Value t235345 = element(p_97982, 0.0); (num(t235345) - num(element(e_97986, 0.0))); }) * u_97989); double z_97991 = (({ Value t235346 = element(p_97982, 2.0); (num(t235346) - num(element(e_97986, 2.0))); }) * u_97989); double d_97992 = Jhypot(x_97990, z_97991);
if (((d_97992 < 1.0) || (d_97992 > 60.0))) {
return undefined;
}
double r_97993 = (0.55 + (d_97992 * 0.02)); double k_97994 = (1.0 / ({ const double t235347 = d_97992; truthy(t235347) ? t235347 : 1.0; })); double S37_97995 = (0.5 + (d_97992 * 0.075)); Value q2_97996 = listed({add(element(e_97986, 0.0), Value(x_97990)), add(element(y_97983, 1.0), Value(0.02)), add(element(e_97986, 2.0), Value(z_97991))});
for (Walk t235348(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t235348.next();) { const Value t235349 = listOf(t235348.now()); Value t_97997 = element(t235349, 0.0); Value g_97998 = element(t235349, 1.0);
(void)({ const Value t235350 = self; ({ const Value t235351[] = {listed({({ Value t235352 = element(q2_97996, 0.0); add(t235352, Value((((x_97990 * k_97994) * num(t_97997)) * S37_97995))); }), element(q2_97996, 1.0), ({ Value t235353 = element(q2_97996, 2.0); add(t235353, Value((((z_97991 * k_97994) * num(t_97997)) * S37_97995))); })}), Value((r_97993 * 1.25)), c2_97984, Value(({ double t235355 = ((num(a2_97985) * 0.2) * num(g_97998)); (t235355 * (1.0 - num(({ const Value t235354[] = {Value(d_97992), Value(28.0), Value(60.0)}; call(G.ease_259, undefined, t235354, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t235350, NM(978), SITE(148858), t235351, uint32_t(5)); }); });
}
return undefined;
}
// door 141999
Value w16725(const Call& c) { (void)c;     Value D10_98586 = c[0]; 
Value I2_98587 = TX(13698);
(void)({ const Value t236934 = D10_98586; ({ const Value t236935[] = {I2_98587, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t236934, NM(208), SITE(149756), t236935, uint32_t(2)); }); });
(void)({ const Value t236936 = D10_98586; ({ const Value t236937[] = {I2_98587, listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t236936, NM(271), SITE(149757), t236937, uint32_t(2)); }); });
(void)({ const Value t236938 = D10_98586; ({ const Value t236939[] = {I2_98587, Value(0.45), TX(260), Value(0.8)}; invoke(t236938, NM(48), SITE(149758), t236939, uint32_t(4)); }); });
(void)({ const Value t236940 = D10_98586; ({ const Value t236941[] = {TX(13699), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t236940, NM(208), SITE(149759), t236941, uint32_t(2)); }); });
for (Walk t236942(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t236942.next();) { const Value t236943 = listOf(t236942.now()); Value b_98588 = element(t236943, 0.0); Value h4_98589 = element(t236943, 1.0);
{
(void)({ const Value t236944 = D10_98586; ({ const Value t236945[] = {({ const Value t236946 = D10_98586; ({ const Value t236947[] = {b_98588, h4_98589, add(b_98588, Value(2.6)), add(h4_98589, Value(3.0)), Value(0.5)}; invoke(t236946, NM(84), SITE(149760), t236947, uint32_t(5)); }); }), TX(260)}; invoke(t236944, NM(208), SITE(149761), t236945, uint32_t(2)); }); });
(void)({ const Value t236948 = D10_98586; ({ const Value t236949[] = {({ const Value t236950 = D10_98586; ({ const Value t236951[] = {b_98588, h4_98589, add(b_98588, Value(2.6)), add(h4_98589, Value(3.0)), Value(0.5)}; invoke(t236950, NM(84), SITE(149762), t236951, uint32_t(5)); }); }), Value(0.25), TX(2620), Value(0.6)}; invoke(t236948, NM(48), SITE(149763), t236949, uint32_t(4)); }); });
}
}
(void)({ const Value t236952 = D10_98586; ({ const Value t236953[] = {({ const Value t236954 = D10_98586; ({ const Value t236955[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t236954, NM(84), SITE(149764), t236955, uint32_t(5)); }); }), TX(2636)}; invoke(t236952, NM(208), SITE(149765), t236953, uint32_t(2)); }); });
(void)({ const Value t236956 = D10_98586; ({ const Value t236957[] = {({ const Value t236958 = D10_98586; ({ const Value t236959[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t236958, NM(84), SITE(149766), t236959, uint32_t(5)); }); }), TX(260)}; invoke(t236956, NM(208), SITE(149767), t236957, uint32_t(2)); }); });
(void)({ const Value t236960 = D10_98586; ({ const Value t236961[] = {({ const Value t236962 = D10_98586; ({ const Value t236963[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t236962, NM(84), SITE(149768), t236963, uint32_t(5)); }); }), TX(380), Value(0.85), Value(1.0)}; invoke(t236960, NM(208), SITE(149769), t236961, uint32_t(4)); }); });
(void)({ const Value t236964 = D10_98586; ({ const Value t236965[] = {TX(13700), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t236964, NM(210), SITE(149770), t236965, uint32_t(5)); }); });
(void)({ const Value t236966 = D10_98586; ({ const Value t236967[] = {TX(13701), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t236966, NM(208), SITE(149771), t236967, uint32_t(4)); }); });
return undefined;
}
// door 142222
Value w16741(const Call& c) { (void)c;     Value D10_98633 = c[0]; 
(void)({ const Value t237241 = D10_98633; ({ const Value t237242[] = {({ const Value t237243 = D10_98633; ({ const Value t237244[] = {Value(0.0), Value(60.0)}; invoke(t237243, NM(1208), SITE(149906), t237244, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(260), Value(0.82)}), listed({Value(0.6), TX(260), Value(0.5)}), listed({Value(1.0), TX(260), Value(0.06)})})}; invoke(t237241, NM(271), SITE(149907), t237242, uint32_t(2)); }); });
Value I2_98634 = TX(13745);
(void)({ const Value t237245 = D10_98633; ({ const Value t237246[] = {I2_98634, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t237245, NM(208), SITE(149908), t237246, uint32_t(2)); }); });
(void)({ const Value t237247 = D10_98633; ({ const Value t237248[] = {I2_98634, listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t237247, NM(271), SITE(149909), t237248, uint32_t(2)); }); });
(void)({ const Value t237249 = D10_98633; ({ const Value t237250[] = {I2_98634, Value(0.5), TX(260), Value(0.8)}; invoke(t237249, NM(48), SITE(149910), t237250, uint32_t(4)); }); });
for (Walk t237251(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t237251.next();) { const Value t237252 = listOf(t237251.now()); Value b_98635 = element(t237252, 0.0); Value h4_98636 = element(t237252, 1.0);
(void)({ const Value t237253 = D10_98633; ({ const Value t237254[] = {({ const Value t237255 = D10_98633; ({ const Value t237256[] = {b_98635, h4_98636, Value(0.6)}; invoke(t237255, NM(15), SITE(149911), t237256, uint32_t(3)); }); }), TX(2636)}; invoke(t237253, NM(208), SITE(149912), t237254, uint32_t(2)); }); });
}
(void)({ const Value t237257 = D10_98633; ({ const Value t237258[] = {TX(13746), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t237257, NM(210), SITE(149913), t237258, uint32_t(5)); }); });
(void)({ const Value t237259 = D10_98633; ({ const Value t237260[] = {({ const Value t237261 = D10_98633; ({ const Value t237262[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t237261, NM(84), SITE(149914), t237262, uint32_t(5)); }); }), TX(260)}; invoke(t237259, NM(208), SITE(149915), t237260, uint32_t(2)); }); });
(void)({ const Value t237263 = D10_98633; ({ const Value t237264[] = {TX(13747), Value(0.9), TX(2636), Value(1.0), Value(2.0)}; invoke(t237263, NM(210), SITE(149916), t237264, uint32_t(5)); }); });
return undefined;
}
// ease7 143382
Value w16833(const Call& c) { Globals& G = *now_; (void)c;     Value x_98999 = c[0]; Value a2_99000 = c[1]; Value b_99001 = c[2]; 
(void)(x_98999 = ({ const Value t238769[] = {Value(({ double t238770 = (num(x_98999) - num(a2_99000)); (t238770 / (num(b_99001) - num(a2_99000))); }))}; call(G.clamp16_4633, undefined, t238769, uint32_t(1)); }));
return Value(({ double t238772 = ({ Value t238771 = x_98999; (num(t238771) * num(x_98999)); }); (t238772 * (3.0 - (2.0 * num(x_98999)))); }));
}
// shrug 144091
Value w16888(const Call& c) { Globals& G = *now_; (void)c;     Value o_99256 = c[0]; Value u_99257 = c[1]; 
double s2_99258 = ({ Value t239223 = ({ const Value t239221[] = {Value((num(u_99257) * 4.0))}; call(G.ease9_4668, undefined, t239221, uint32_t(1)); }); (num(t239223) * (1.0 - num(({ const Value t239222[] = {Value(((num(u_99257) * 4.0) - 4.4))}; call(G.ease9_4668, undefined, t239222, uint32_t(1)); })))); });
(void)({ const Value t239224[] = {o_99256, Value(G.STAND2_4685), Value((-2.0)), Value((6.0 - (10.0 * s2_99258))), TX(2203), TX(2203)}; call(G.pose2_4701, undefined, t239224, uint32_t(6)); });
{ double h4_99259 = 9.0;
for (; (h4_99259 < 13.0); (void)(h4_99259 = (h4_99259 + 2.0))) {
{
(void)({ double t239228 = h4_99259; ({ const Value t239227 = ({ const Value t239226[] = {element(o_99256, h4_99259), element(get(G.SPOTS_4699, NM(585), SITE(151298)), 0.0), Value(s2_99258)}; call(G.mix13_4667, undefined, t239226, uint32_t(3)); }); put(o_99256, Value(t239228), t239227); t239227; }); });
(void)({ double t239231 = (h4_99259 + 1.0); ({ const Value t239230 = ({ const Value t239229[] = {element(o_99256, (h4_99259 + 1.0)), Value((num(element(get(G.SPOTS_4699, NM(585), SITE(151299)), 1.0)) - 0.06)), Value(s2_99258)}; call(G.mix13_4667, undefined, t239229, uint32_t(3)); }); put(o_99256, Value(t239231), t239230); t239230; }); });
}
} }
(void)({ const double t239232 = (1.0 + s2_99258); put(o_99256, Value(13.0), Value(t239232)); t239232; });
return undefined;
}
// walk3 144715
Value w16923(const Call& c) { (void)c;     Value x_99392 = c[0]; Value o_99393 = c[1]; 
return ({ Obj* t239621 = object(3); t239621->put(NM(1065), TX(89)); t239621->put(NM(7), x_99392); copyInto(t239621, o_99393); Value{t239621}; });
}
// function 145160
Value w16969(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_99618 = c[0]; 
return ({ const Value t240476 = self; ({ const Value t240477[] = {s2_99618}; invoke(t240476, NM(3571), SITE(152146), t240477, uint32_t(1)); }); });
}
// constructor 146605
Value w17059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242650 = ({ Obj* t242649 = object(1); copyInto(t242649, G.REST2_4747); Value{t242649}; }); set(self, NM(259), t242650, SITE(154098)); t242650; });
(void)({ const double t242651 = (-1.0); set(self, NM(160), Value(t242651), SITE(154099)); t242651; });
(void)({ const Value t242652 = TX(2); set(self, NM(57), t242652, SITE(154100)); t242652; });
(void)({ const Value t242653 = null; set(self, NM(543), t242653, SITE(154101)); t242653; });
(void)({ const Value t242655 = ({ const Value t242654[] = {Value(340.0)}; construct(global(NM(544), SITE(154102)), t242654, uint32_t(1)); }); set(self, NM(553), t242655, SITE(154103)); t242655; });
(void)({ const bool t242656 = false; set(self, NM(516), Value(t242656), SITE(154104)); t242656; });
(void)({ const Value t242657 = Value(array()); set(self, NM(3599), t242657, SITE(154105)); t242657; });
(void)({ const double t242658 = 0.0; set(self, NM(1244), Value(t242658), SITE(154106)); t242658; });
(void)({ const double t242659 = 0.0; set(self, NM(709), Value(t242659), SITE(154107)); t242659; });
(void)({ const Value t242660 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(144), t242660, SITE(154108)); t242660; });
return self;
}
// clamp21 147320
Value w17102(const Call& c) { (void)c;     Value x_100784 = c[0]; Value t243664 = c[1]; if (t243664.undef()) t243664 = Value(0.0); Value a2_100785 = t243664; Value t243665 = c[2]; if (t243665.undef()) t243665 = Value(1.0); Value b_100786 = t243665; 
return (less(x_100784, a2_100785, 0) ? a2_100785 : (less(x_100784, b_100786, 1) ? b_100786 : x_100784));
}
// wants 147339
Value w17105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(160), SITE(155031)), NM(585), SITE(155032))));
}
// wear 147716
Value w17158(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100978 = restArgs(c, 0); 
(void)({ Arr* t244260 = array(1); spread(t244260, a2_100978); const Value t244260r = call(G.wear_104, undefined, t244260->a, uint32_t(t244260->n)); keep(t244260); t244260r; });
return undefined;
}
// use 148423
Value w17223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_101284 = c[0]; 
if (!truthy(({ const Value t245365 = get(G.D8_4796, NM(75), SITE(156769)); ({ const Value t245366[] = {Value(function(w17224, "", 1, {id_101284}, 2))}; invoke(t245365, NM(56), SITE(156770), t245366, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t245367 = id_101284; set(G.D8_4796, NM(581), t245367, SITE(156771)); t245367; });
(void)({ Value t245370 = get(self, NM(581), SITE(156774)); ({ const Value t245369 = ({ const Value t245368 = global(NM(545), SITE(156772)); invoke(t245368, NM(581), SITE(156773), nullptr, uint32_t(0)); }); set(t245370, NM(54), t245369, SITE(156775)); t245369; }); });
return ({ const Value t245371 = self; invoke(t245371, NM(35), SITE(156776), nullptr, uint32_t(0)); });
}
// function 148775
Value w17273(const Call& c) { (void)c;   const Value k_101403 = c.fn->held_()[0];  Value b2_101408 = c[0]; 
return ({ const Value t245837 = get(b2_101408, NM(18), SITE(157250)); ({ const Value t245838[] = {TX(2507), Value(equal(get(get(b2_101408, NM(86), SITE(157251)), NM(160), SITE(157252)), k_101403))}; invoke(t245837, NM(19), SITE(157253), t245838, uint32_t(2)); }); });
}
// at11 148968
Value w17294(const Call& c) { (void)c;     Value g_101468 = c[0]; Value d_101469 = c[1]; 
Value k_101470 = ({ const Value t246012 = g_101468; ({ const Value t246013[] = {Value(function(w17295, "", 1, {d_101469}, 2))}; invoke(t246012, NM(476), SITE(157450), t246013, uint32_t(1)); }); });
return (less(k_101470, Value(1.0), 0) ? null : Value((num(k_101470) - ({ double t246015 = (num(element(g_101468, k_101470)) - num(d_101469)); (t246015 / Jmax(0.000001, ({ Value t246014 = element(g_101468, k_101470); (num(t246014) - num(element(g_101468, (num(k_101470) - 1.0)))); }))); }))));
}
// function 149246
Value w17318(const Call& c) { (void)c;   const Value stay_101527 = c.fn->held_()[0];  const Value t246294 = listOf(c[0]); Value k2_101530 = element(t246294, 0.0); 
return ({ const Value t246295 = stay_101527; ({ const Value t246296[] = {k2_101530}; invoke(t246295, NM(58), SITE(157703), t246296, uint32_t(1)); }); });
}
// function 149895
Value w17378(const Call& c) { (void)c;     Value r_101721 = c[0]; 
return ({ const Value t247166 = r_101721; invoke(t247166, NM(1255), SITE(158536), nullptr, uint32_t(0)); });
}
// ctxOk 149940
Value w17387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t247233; t247233 = ({ const Value t247234 = get(self, NM(209), SITE(158600)); if (t247234.none()) goto L247232; get(t247234, NM(2072), SITE(158601)); }); L247232: t247233; })) && !equal(get(get(get(self, NM(209), SITE(158602)), NM(2072), SITE(158603)), NM(554), SITE(158604)), TX(4638))));
}
// function 150309
Value w17531(const Call& c) { (void)c;     Value e_101956 = c[0]; 
return Value((({ double t248420 = ({ double t248417 = ({ Value t248414 = ({ const Value t248412 = e_101956; ({ const Value t248413[] = {TX(1951), TX(232), TX(79)}; invoke(t248412, NM(54), SITE(159363), t248413, uint32_t(3)); }); }); (num(t248414) * (equal(get(e_101956, NM(409), SITE(159364)), TX(14194)) ? 0.2 : 1.0)); }); (t248417 * num(({ const Value t248415 = e_101956; ({ const Value t248416[] = {Value((-2.0)), Value(3.0)}; invoke(t248415, NM(410), SITE(159365), t248416, uint32_t(2)); }); }))); }); (t248420 * (0.5 + (0.5 * num(({ const Value t248418 = e_101956; ({ const Value t248419[] = {Value(60.0), Value(290.0)}; invoke(t248418, NM(427), SITE(159366), t248419, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 150363
Value w17582(const Call& c) { Globals& G = *now_; (void)c;     Value e_102007 = c[0]; 
return Value((({ double t248862 = (truthy(({ const Value t248853 = ({ const Value t248849 = e_102007; ({ const Value t248850[] = {Value(2500.0)}; invoke(t248849, NM(224), SITE(159544), t248850, uint32_t(1)); }); }); truthy(t248853) ? t248853 : ({ const Value t248851 = e_102007; ({ const Value t248852[] = {TX(79)}; invoke(t248851, NM(54), SITE(159545), t248852, uint32_t(1)); }); }); })) ? 1.0 : 0.0); (t248862 * num(((equal(get(e_102007, NM(79), SITE(159554)), TX(36)) || equal(get(e_102007, NM(79), SITE(159555)), TX(43))) ? (equal(get(e_102007, NM(364), SITE(159549)), Value(365.0)) ? ({ const Value t248854[] = {get(e_102007, NM(140), SITE(159546)), Value(23.7), Value(23.95)}; call(G.up3_4847, undefined, t248854, uint32_t(3)); }) : Value((equal(get(e_102007, NM(364), SITE(159548)), Value(1.0)) ? (1.0 - num(({ const Value t248855[] = {get(e_102007, NM(140), SITE(159547)), Value(0.8), Value(1.3)}; call(G.up3_4847, undefined, t248855, uint32_t(3)); }))) : 0.0))) : (equal(get(e_102007, NM(79), SITE(159553)), TX(164)) ? Value(({ double t248860 = ({ double t248858 = (equal(get(e_102007, NM(1983), SITE(159550)), Value(6.0)) ? 1.0 : 0.0); (t248858 * num(({ const Value t248856 = e_102007; ({ const Value t248857[] = {Value(203.0), Value(242.0), Value(1.0)}; invoke(t248856, NM(427), SITE(159551), t248857, uint32_t(3)); }); }))); }); (t248860 * num(({ const Value t248859[] = {e_102007, Value(19.5), Value(20.6), Value(0.1)}; call(G.hours_4850, undefined, t248859, uint32_t(4)); }))); })) : (equal(get(e_102007, NM(364), SITE(159552)), Value(185.0)) ? ({ const Value t248861[] = {e_102007, Value(20.8), Value(22.3), Value(0.1)}; call(G.hours_4850, undefined, t248861, uint32_t(4)); }) : Value(0.0)))))); }) * 3.0));
}
// function 150378
Value w17595(const Call& c) { Globals& G = *now_; (void)c;     Value e_102020 = c[0]; 
return Value(({ double t248911 = ({ double t248909 = ({ Value t248907 = ({ const Value t248904 = e_102020; ({ const Value t248905[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t248904, NM(427), SITE(159582), t248905, uint32_t(3)); }); }); (num(t248907) * num(({ Value t248906 = get(e_102020, NM(357), SITE(159583)); add(t248906, Value((0.5 * num(get(e_102020, NM(3775), SITE(159584)))))); }))); }); (t248909 * num(({ const Value t248908[] = {get(e_102020, NM(142), SITE(159585)), Value(14.0), Value(18.0)}; call(G.up3_4847, undefined, t248908, uint32_t(3)); }))); }); (t248911 * num(({ const Value t248910[] = {e_102020, TX(6651), TX(6718), TX(6721)}; call(G.at13_4849, undefined, t248910, uint32_t(4)); }))); }));
}
// function 150393
Value w17612(const Call& c) { Globals& G = *now_; (void)c;     Value e_102040 = c[0]; 
return ({ const Value t248996[] = {get(e_102040, NM(142), SITE(159630)), Value(0.0), Value(4.0)}; call(G.up3_4847, undefined, t248996, uint32_t(3)); });
}
// function 151016
Value w17836(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_102418 = c[0]; 
return ({ const Value t250860 = ({ Value t250857 = G.CHURCH2_4878; element(t250857, get(i_102418, NM(124), SITE(160929))); }); !truthy(t250860) ? t250860 : Value((({ double t250859 = ({ Value t250858 = get(i_102418, NM(78), SITE(160930)); (num(t250858) - num(get(self, NM(1821), SITE(160931)))); }); Jhypot(t250859, num(get(i_102418, NM(146), SITE(160932)))); }) < 2400.0)); });
}
// guests 151618
Value w17899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list5_102674 = c[0]; Value state4_102675 = c[1]; 
if (truthy(({ const Value t251816 = get(self, NM(1064), SITE(161839)); truthy(t251816) ? t251816 : Value(less(get(self, NM(224), SITE(161840)), Value(0.1), 0)); }))) {
{
(void)({ const Value t251817 = get(self, NM(1434), SITE(161841)); invoke(t251817, NM(205), SITE(161842), nullptr, uint32_t(0)); });
(void)({ const Value t251818 = null; set(self, NM(133), t251818, SITE(161843)); t251818; });
return undefined;
}
}
if (truthy(list5_102674)) {
{
for (Walk t251819(list5_102674); t251819.next();) { Value g_102681 = t251819.now();
{
Box* q2_102682 = box(({ const Value t251820 = get(self, NM(1434), SITE(161844)); ({ const Value t251821[] = {g_102681}; invoke(t251820, NM(203), SITE(161845), t251821, uint32_t(1)); }); }));
if (!truthy(q2_102682->v)) {
(void)({ const Value t251822 = get(self, NM(1434), SITE(161846)); ({ const Value t251823[] = {g_102681, (q2_102682->v = made(SHAPE(2405), {Value((less(({ const Value t251824 = self; invoke(t251824, NM(1308), SITE(161847), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t251825 = self; invoke(t251825, NM(1308), SITE(161848), nullptr, uint32_t(0)); }))))}))}; invoke(t251822, NM(206), SITE(161849), t251823, uint32_t(2)); }); });
}
Value C7_102683 = Value(function(w17900, "C7", 3, {Value(reinterpret_cast<uint64_t>(q2_102682), 0), self}, 2));
if (((!truthy(get(q2_102682->v, NM(463), SITE(161850))) && less(get(g_102681, NM(194), SITE(161851)), Value(9.0), 0)) && less(get(g_102681, NM(160), SITE(161852)), Value(0.0), 0))) {
{
(void)({ const bool t251826 = true; set(q2_102682->v, NM(463), Value(t251826), SITE(161853)); t251826; });
(void)({ const Value t251827[] = {TX(4830), Value(0.0), Value((-13.0))}; call(C7_102683, undefined, t251827, uint32_t(3)); });
}
}
if (truthy(get(g_102681, NM(2069), SITE(161854)))) {
(void)({ Value t251832 = q2_102682->v; ({ const bool t251831 = ({ Value t251830 = q2_102682->v; ({ const bool t251829 = ({ const bool t251828 = true; set(q2_102682->v, NM(710), Value(t251828), SITE(161855)); t251828; }); set(t251830, NM(393), Value(t251829), SITE(161856)); t251829; }); }); set(t251832, NM(585), Value(t251831), SITE(161857)); t251831; }); });
}
if (((!truthy(get(q2_102682->v, NM(585), SITE(161858))) && less(get(g_102681, NM(160), SITE(161859)), Value(0.6), 1)) && !truthy(get(g_102681, NM(1073), SITE(161860))))) {
{
(void)({ const bool t251833 = true; set(q2_102682->v, NM(585), Value(t251833), SITE(161861)); t251833; });
(void)({ const Value t251834[] = {TX(1475), Value(0.0), Value((-14.0))}; call(C7_102683, undefined, t251834, uint32_t(3)); });
(void)({ const Value t251835[] = {(less(({ const Value t251836 = self; invoke(t251836, NM(1308), SITE(161862), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1414) : TX(1513)), add(Value(1.4), ({ const Value t251837 = self; invoke(t251837, NM(1308), SITE(161863), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C7_102683, undefined, t251835, uint32_t(3)); });
}
}
if (truthy(({ const Value t251841 = ({ const Value t251840 = ({ const Value t251838 = get(q2_102682->v, NM(585), SITE(161864)); !truthy(t251838) ? t251838 : Value(!truthy(get(q2_102682->v, NM(393), SITE(161865)))); }); !truthy(t251840) ? t251840 : Value(({ Value t251839 = get(g_102681, NM(160), SITE(161866)); less(t251839, add(Value(24.0), get(q2_102682->v, NM(253), SITE(161867))), 1); })); }); !truthy(t251841) ? t251841 : Value(!truthy(get(g_102681, NM(1073), SITE(161868)))); }))) {
{
(void)({ const bool t251842 = true; set(q2_102682->v, NM(393), Value(t251842), SITE(161869)); t251842; });
if (less(({ const Value t251843 = self; invoke(t251843, NM(1308), SITE(161870), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t251844 = self; ({ const Value t251845[] = {TX(1484), Value(0.0), Value((-20.0)), made(SHAPE(2353), {Value(0.5), Value(0.3)})}; invoke(t251844, NM(3733), SITE(161871), t251845, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t251846 = !truthy(get(q2_102682->v, NM(710), SITE(161872))); !t251846 ? Value(t251846) : get(g_102681, NM(1073), SITE(161873)); }))) {
{
(void)({ const bool t251847 = true; set(q2_102682->v, NM(710), Value(t251847), SITE(161874)); t251847; });
(void)({ const Value t251848[] = {(less(({ const Value t251849 = self; invoke(t251849, NM(1308), SITE(161875), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1414) : TX(1513)), Value(0.0), Value((-12.0))}; call(C7_102683, undefined, t251848, uint32_t(3)); });
(void)({ const Value t251850[] = {TX(1492), Value(0.9), Value((-14.0))}; call(C7_102683, undefined, t251850, uint32_t(3)); });
(void)({ const Value t251851[] = {TX(4807), Value(2.6), Value((-14.0))}; call(C7_102683, undefined, t251851, uint32_t(3)); });
}
}
}
}
for (Walk t251852(({ const Value t251853 = get(self, NM(1434), SITE(161876)); invoke(t251853, NM(474), SITE(161877), nullptr, uint32_t(0)); })); t251852.next();) { Value g_102687 = t251852.now();
if (!truthy(({ const Value t251854 = list5_102674; ({ const Value t251855[] = {g_102687}; invoke(t251854, NM(311), SITE(161878), t251855, uint32_t(1)); }); }))) {
(void)({ const Value t251856 = get(self, NM(1434), SITE(161879)); ({ const Value t251857[] = {g_102687}; invoke(t251856, NM(533), SITE(161880), t251857, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_102676 = (equal(state4_102675, TX(125)) || equal(state4_102675, TX(997)));
if ((busy3_102676 && !truthy(get(self, NM(133), SITE(161881))))) {
(void)({ const Value t251860 = made(SHAPE(2406), {({ Value t251859 = add(get(self, NM(160), SITE(161882)), Value(6.0)); add(t251859, Value((6.0 * num(({ const Value t251858 = self; invoke(t251858, NM(1308), SITE(161883), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(133), t251860, SITE(161884)); t251860; });
}
Value o_102677 = get(self, NM(133), SITE(161885));
if ((((!truthy(o_102677) || !busy3_102676) || ({ Value t251861 = get(self, NM(160), SITE(161886)); less(t251861, get(o_102677, NM(531), SITE(161887)), 0); })) || less(get(o_102677, NM(153), SITE(161888)), Value(3.0), 1))) {
return undefined;
}
({ const Value t251862 = o_102677; const Value t251864 = get(t251862, NM(153), SITE(161889)); const double t251865 = (num(t251864) + 1.0); set(t251862, NM(153), Value(t251865), SITE(161890)); t251865; });
(void)({ const Value t251868 = ({ Value t251867 = add(get(self, NM(160), SITE(161891)), Value(16.0)); add(t251867, Value((30.0 * num(({ const Value t251866 = self; invoke(t251866, NM(1308), SITE(161892), nullptr, uint32_t(0)); }))))); }); set(o_102677, NM(531), t251868, SITE(161893)); t251868; });
double side7_102678 = (less(({ const Value t251869 = self; invoke(t251869, NM(1308), SITE(161894), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C6_102679 = Value(function(w17901, "C6", 3, {Value(side7_102678), self}, 2)); double stay_102680 = (18.0 + (40.0 * num(({ const Value t251870 = self; invoke(t251870, NM(1308), SITE(161895), nullptr, uint32_t(0)); }))));
(void)({ const Value t251871[] = {TX(4830), Value(0.0), Value((-13.0))}; call(C6_102679, undefined, t251871, uint32_t(3)); });
(void)({ const Value t251872[] = {TX(1475), Value(6.6), Value((-14.0))}; call(C6_102679, undefined, t251872, uint32_t(3)); });
(void)({ const Value t251873[] = {TX(1414), Value(8.4), Value((-12.0))}; call(C6_102679, undefined, t251873, uint32_t(3)); });
if (less(({ const Value t251874 = self; invoke(t251874, NM(1308), SITE(161896), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t251875 = self; ({ const Value t251876[] = {TX(1484), Value(14.0), Value((-20.0)), made(SHAPE(2407), {Value(0.5), Value(0.3), TX(3400)})}; invoke(t251875, NM(3733), SITE(161897), t251876, uint32_t(4)); }); });
}
(void)({ const Value t251877[] = {TX(1513), Value(stay_102680), Value((-12.0))}; call(C6_102679, undefined, t251877, uint32_t(3)); });
(void)({ const Value t251878[] = {TX(1492), Value((stay_102680 + 0.9)), Value((-14.0))}; call(C6_102679, undefined, t251878, uint32_t(3)); });
(void)({ const Value t251879[] = {TX(4807), Value((stay_102680 + 2.6)), Value((-14.0))}; call(C6_102679, undefined, t251879, uint32_t(3)); });
return undefined;
}
// endBed 152142
Value w17952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102887 = c[0]; Value s2_102888 = c[1]; 
Value b_102889 = element(get(self, NM(321), SITE(162641)), k_102887);
(void)eraseAt(get(self, NM(321), SITE(162642)), k_102887);
if (!truthy(b_102889)) {
return undefined;
}
(void)({ const bool t252603 = true; set(b_102889, NM(2212), Value(t252603), SITE(162643)); t252603; });
if (truthy(get(b_102889, NM(793), SITE(162644)))) {
{ try {
Value a2_102890 = get(get(self, NM(2072), SITE(162645)), NM(3736), SITE(162646));
(void)({ const Value t252605 = get(get(b_102889, NM(793), SITE(162647)), NM(793), SITE(162648)); ({ const Value t252606[] = {Value(0.0), a2_102890, Value((num(s2_102888) / 3.0))}; invoke(t252605, NM(3738), SITE(162649), t252606, uint32_t(3)); }); });
(void)({ const Value t252607 = get(b_102889, NM(996), SITE(162650)); ({ const Value t252608[] = {add(a2_102890, Value((num(s2_102888) * 1.6)))}; invoke(t252607, NM(1088), SITE(162651), t252608, uint32_t(1)); }); });
}
 catch (Thrown& t252604) { (void)t252604; 
} }
}
return undefined;
}
// ago 152862
double f18059(Value c2_103273, Value past_103254, double rare4_103255) { 
Value n4_103274 = ({ const Value t253738 = past_103254; ({ const Value t253739[] = {get(c2_103273, NM(50), SITE(163604))}; invoke(t253738, NM(388), SITE(163605), t253739, uint32_t(1)); }); });
return (less(n4_103274, Value(0.0), 0) ? 1000.0 : (num(n4_103274) * (truthy(get(c2_103273, NM(127), SITE(163606))) ? rare4_103255 : 1.0)));
}
Value w18059(const Call& c) { (void)c; const Value past_103254 = c.fn->held_()[0]; const double rare4_103255 = num(c.fn->held_()[1]); return Value(f18059(c[0], past_103254, rare4_103255)); }
// say6 153705
Value w18163(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_103651 = c.fn->held_()[0]; const Value t_103630 = c.fn->held_()[1]; const Value tops2_103638 = c.fn->held_()[2]; const Value best2_103652 = c.fn->held_()[3]; const Value x_103629 = c.fn->held_()[4]; const Value Y02_103632 = c.fn->held_()[5];  Value n3_103681 = c[0]; Value at15_103682 = c[1]; 
Value kind3_103683 = (truthy(n3_103681) ? TX(2762) : TX(2759)); Value v_103684 = (truthy(live3_103651) ? ({ const Value t254958 = get(self, NM(918), SITE(164634)); ({ const Value t254959[] = {kind3_103683, Value(Jmax(0.0, num(({ const Value t254960 = G.U_21; ({ const Value t254961[] = {kind3_103683, ({ const Value t254962 = (less(get(t_103630, NM(2393), SITE(164637)), Value(0.0), 1) ? (truthy(n3_103681) ? get(t_103630, NM(1), SITE(164635)) : get(t_103630, NM(1921), SITE(164636))) : Value(0.0)); truthy(t254962) ? t254962 : Value(0.0); })}; invoke(t254960, NM(334), SITE(164638), t254961, uint32_t(2)); }); })))), element(tops2_103638, n3_103681), Value(0.0)}; invoke(t254958, NM(54), SITE(164639), t254959, uint32_t(4)); }); }) : ({ const Value t254963 = G.U_21; ({ const Value t254964[] = {kind3_103683, element(element(best2_103652, n3_103681), 1.0)}; invoke(t254963, NM(334), SITE(164640), t254964, uint32_t(2)); }); }));
(void)({ const Value t254965 = TX(13); set(x_103629, NM(31), t254965, SITE(164641)); t254965; });
(void)({ const Value t254966 = (truthy(n3_103681) ? TX(769) : TX(14321)); set(x_103629, NM(27), t254966, SITE(164642)); t254966; });
(void)({ const Value t254968 = ({ const Value t254967[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t254967, uint32_t(2)); }); set(x_103629, NM(26), t254968, SITE(164643)); t254968; });
Value s2_103685 = ({ const Value t254969 = v_103684; ({ const Value t254970[] = {Value(0.0)}; invoke(t254969, NM(201), SITE(164644), t254970, uint32_t(1)); }); }); double room8_103686 = ({ Value t254973 = get(({ const Value t254971 = x_103629; ({ const Value t254972[] = {TX(10)}; invoke(t254971, NM(28), SITE(164645), t254972, uint32_t(1)); }); }), NM(29), SITE(164646)); (num(t254973) * Jmax(3.0, num(lengthOf(s2_103685, SITE(164647))))); });
(void)({ const Value t254974 = TX(9); set(x_103629, NM(31), t254974, SITE(164648)); t254974; });
(void)({ const Value t254975 = x_103629; ({ const Value t254976[] = {s2_103685, add(at15_103682, Value(room8_103686)), add(Y02_103632, Value(15.0))}; invoke(t254975, NM(33), SITE(164649), t254976, uint32_t(3)); }); });
(void)({ const Value t254977 = TX(13); set(x_103629, NM(31), t254977, SITE(164650)); t254977; });
(void)({ const Value t254978 = get(G.C_30, NM(285), SITE(164651)); set(x_103629, NM(27), t254978, SITE(164652)); t254978; });
(void)({ const Value t254980 = ({ const Value t254979[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t254979, uint32_t(2)); }); set(x_103629, NM(26), t254980, SITE(164653)); t254980; });
(void)({ const Value t254981 = x_103629; ({ const Value t254982[] = {({ const Value t254983 = G.U_21; ({ const Value t254984[] = {kind3_103683}; invoke(t254983, NM(65), SITE(164654), t254984, uint32_t(1)); }); }), add(add(at15_103682, Value(room8_103686)), Value(3.0)), add(Y02_103632, Value(15.0))}; invoke(t254981, NM(33), SITE(164655), t254982, uint32_t(3)); }); });
return ({ Value t254989 = add(add(at15_103682, Value(room8_103686)), Value(6.0)); add(t254989, get(({ const Value t254985 = x_103629; ({ const Value t254986[] = {({ const Value t254987 = G.U_21; ({ const Value t254988[] = {kind3_103683}; invoke(t254987, NM(65), SITE(164656), t254988, uint32_t(1)); }); })}; invoke(t254985, NM(28), SITE(164657), t254986, uint32_t(1)); }); }), NM(29), SITE(164658))); });
}
// PX 154724
Value f18256(Value X_104242, Value d_104243, Value x02_104216, Value s2_104210, Value sc_104217, Value m3_104203) { 
return add(x02_104216, Value(({ double t256659 = (num(X_104242) - num(s2_104210)); (t256659 * f18255(d_104243, m3_104203)); })));
}
Value w18256(const Call& c) { (void)c; const Value x02_104216 = c.fn->held_()[0]; const Value s2_104210 = c.fn->held_()[1]; const Value sc_104217 = c.fn->held_()[2]; const Value m3_104203 = c.fn->held_()[3]; return Value(f18256(c[0], c[1], x02_104216, s2_104210, sc_104217, m3_104203)); }
// step 155663
Value w18346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_104760 = c[0]; Value q2_104761 = c[1]; 
(void)({ const Value t257842 = ({ const Value t257841[] = {Value((num(add(get(self, NM(1425), SITE(167182)), q2_104761)) - num(dt_104760))), Value((-0.1)), Value(3.0)}; call(G.clamp25_4970, undefined, t257841, uint32_t(3)); }); set(self, NM(1425), t257842, SITE(167183)); t257842; });
Value pay2_104762 = (((less(dt_104760, Value(0.099), 1) && less(get(self, NM(1425), SITE(167186)), Value(0.0), 1)) || less(get(self, NM(1425), SITE(167187)), Value(0.1), 1)) ? Value(({ Value t257843 = get(self, NM(1425), SITE(167184)); Jmin(num(t257843), (1.8 - num(dt_104760))); })) : ({ const Value t257844[] = {get(self, NM(1425), SITE(167185)), Value(((-0.05) * num(dt_104760))), Value((0.05 * num(dt_104760)))}; call(G.clamp25_4970, undefined, t257844, uint32_t(3)); }));
(void)({ const Value t257845 = self; const Value t257847 = get(t257845, NM(1425), SITE(167188)); const double t257848 = (num(t257847) - num(pay2_104762)); set(t257845, NM(1425), Value(t257848), SITE(167189)); t257848; });
return add(dt_104760, pay2_104762);
}
// out 156094
Value w18394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258328 = ({ Value t258326; t258326 = ({ const Value t258327 = get(self, NM(1018), SITE(167781)); if (t258327.none()) goto L258325; get(t258327, NM(1801), SITE(167782)); }); L258325: t258326; }); truthy(t258328) ? t258328 : null; });
}
// function 156796
Value w18472(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_105086 = c.fn->held_()[0]; const Value x_105061 = c.fn->held_()[1]; const double n3_105266 = num(c.fn->held_()[2]); const double x12_105262 = num(c.fn->held_()[3]); const double y2_105263 = num(c.fn->held_()[4]); Box* X_105268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_105103 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_105104 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_105106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_105264 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_105267 = num(c.fn->held_()[10]);  const Value t259833 = listOf(c[0]); Value s2_105277 = element(t259833, 0.0); Value c2_105278 = element(t259833, 3.0); Value sign5_105279 = element(t259833, 4.0); Value k_105280 = c[1]; 
(void)({ const Value t259835 = ({ const Value t259834 = c2_105278; truthy(t259834) ? t259834 : soft9_105086; }); set(x_105061, NM(27), t259835, SITE(169638)); t259835; });
if (equal(k_105280, Value(n3_105266))) {
{
(void)({ const Value t259836 = TX(9); set(x_105061, NM(31), t259836, SITE(169639)); t259836; });
(void)({ const Value t259837[] = {x_105061, s2_105277, Value(x12_105262), Value(y2_105263), Value((equal(c2_105278, get(G.C_30, NM(32), SITE(169640))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259837, uint32_t(5)); });
if (truthy(({ const Value t259838 = sign5_105279; !truthy(t259838) ? t259838 : s2_105277; }))) {
(void)({ const Value t259839[] = {Value(((x12_105262 - num(get(({ const Value t259840 = x_105061; ({ const Value t259841[] = {s2_105277}; invoke(t259840, NM(28), SITE(169641), t259841, uint32_t(1)); }); }), NM(29), SITE(169642)))) - 15.0)), Value(y2_105263)}; call(sign5_105279, undefined, t259839, uint32_t(2)); });
}
(void)({ const Value t259842 = TX(13); set(x_105061, NM(31), t259842, SITE(169643)); t259842; });
}
} else {
{
if (truthy(({ const Value t259843 = sign5_105279; !truthy(t259843) ? t259843 : s2_105277; }))) {
(void)({ const Value t259844[] = {X_105268->v, Value(y2_105263)}; call(sign5_105279, undefined, t259844, uint32_t(2)); });
}
if (truthy(({ const Value t259845 = pour_105103->v; !truthy(t259845) ? t259845 : Value(equal(s2_105277, fuel2_105104->v)); }))) {
{
(void)({ const Value t259846[] = {X_105268->v, Value(y2_105263)}; call(level2_105106->v, undefined, t259846, uint32_t(2)); });
(void)({ const Value t259847 = TX(12); set(x_105061, NM(27), t259847, SITE(169644)); t259847; });
}
}
(void)({ const Value t259848[] = {x_105061, s2_105277, ({ Value t259849 = X_105268->v; add(t259849, Value((truthy(sign5_105279) ? 15.0 : 0.0))); }), Value(y2_105263), Value((equal(c2_105278, get(G.C_30, NM(32), SITE(169645))) ? 4.0 : 1.0))}; call(G.ink_50, undefined, t259848, uint32_t(5)); });
}
}
(void)(X_105268->v = ({ Value t259850 = X_105268->v; add(t259850, add(f18465(element(L3_105264->v, k_105280), x_105061), Value(gap3_105267))); }));
return undefined;
}
// function 156870
Value w18481(const Call& c) { (void)c;   const double y_105083 = num(c.fn->held_()[0]); const double a2_105311 = num(c.fn->held_()[1]); const Value L0_105115 = c.fn->held_()[2]; const double e_105088 = num(c.fn->held_()[3]); const Value x_105061 = c.fn->held_()[4]; const Value at15_105286 = c.fn->held_()[5]; const Value soft9_105086 = c.fn->held_()[6]; const Value range3_105121 = c.fn->held_()[7]; Box* pour_105103 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* fuel2_105104 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* level2_105106 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value L3_105312 = c[0]; Value i2_105313 = c[1]; 
return f18474(((y_105083 - 46.0) + (num(i2_105313) * 16.0)), L3_105312, Value(a2_105311), L0_105115, e_105088, x_105061, at15_105286, soft9_105086, range3_105121, pour_105103, fuel2_105104, level2_105106);
}
// tease 158846
Value w18632(const Call& c) { (void)c;      
return TX(14594);
}
// then 159033
Value w18686(const Call& c) { (void)c;     Value x_105929 = c[0]; Value k_105930 = c[1]; 
return (equal(k_105930, TX(13604)) ? listed({listed({TX(14792), TX(14810), TX(14811)}), listed({TX(14792), TX(14812), TX(14795)})}) : listed({listed({TX(345), TX(963)}), listed({TX(14796), TX(14813), TX(14814)}), listed({TX(345), TX(14802)}), listed({TX(14792), TX(14815), TX(14816)}), listed({TX(2), TX(14817)})}));
}
// act 159085
Value w18702(const Call& c) { (void)c;     Value x_105945 = c[0]; 
(void)({ const double t261363 = 1.0; set(get(x_105945, NM(208), SITE(171004)), NM(1987), Value(t261363), SITE(171005)); t261363; });
return undefined;
}
// jobOf 160129
Value w18949(const Call& c) { Globals& G = *now_; (void)c;     Value j_106226 = c[0]; Value i_106227 = c[1]; 
return ({ const Value t261647 = ({ const Value t261645[] = {element(G.JOBS_5259, j_106226), i_106227}; call(G.worded_5120, undefined, t261645, uint32_t(2)); }); truthy(t261647) ? t261647 : ({ const Value t261646[] = {j_106226, i_106227}; call(G.faultOf_5121, undefined, t261646, uint32_t(2)); }); });
}
// odoCurve 160271
Value w18971(const Call& c) { Globals& G = *now_; (void)c;     Value i_106262 = c[0]; Value km_106263 = c[1]; 
Value c2_106264 = element(G.CARS4_5089, i_106262); double f3_106265 = (less(get(c2_106264, NM(427), SITE(171404)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_106265 + ((1.0 - f3_106265) * std::exp(({ double t261697 = (-num(km_106263)); (t261697 / num(({ const Value t261696 = ({ Value t261695 = made(SHAPE(2542), {Value(900000.0), Value(40000.0)}); element(t261695, get(c2_106264, NM(57), SITE(171405))); }); truthy(t261696) ? t261696 : Value(100000.0); }))); })))));
}
// function 160333
Value w18995(const Call& c) { (void)c;     Value x_106319 = c[0]; Value y_106320 = c[1]; 
return Value((num(x_106319) - num(y_106320)));
}
// text 160913
Value w19141(const Call& c) { (void)c;      
return TX(15656);
}
// part 161351
Value w19219(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106679 = c[0]; Value id_106680 = c[1]; Value k_106681 = c[2]; 
(void)({ const Value t262742[] = {s2_106679}; call(G.free2_5266, undefined, t262742, uint32_t(1)); });
(void)({ const Value t262743[] = {Value(!truthy(({ Value t262745; t262745 = ({ const Value t262747 = ({ const Value t262746[] = {s2_106679, id_106680}; call(G.own8_5193, undefined, t262746, uint32_t(2)); }); if (t262747.none()) goto L262744; get(t262747, NM(2011), SITE(172185)); }); L262744: t262745; }))), TX(15750)}; call(G.need2_5265, undefined, t262743, uint32_t(2)); });
Value c2_106682 = ({ const Value t262748[] = {s2_106679, id_106680}; call(G.own8_5193, undefined, t262748, uint32_t(2)); }); Value p_106683 = ({ const Value t262749 = element(G.PARTS2_5270, k_106681); ({ const Value t262750[] = {({ Value t262752; t262752 = ({ const Value t262753 = c2_106682; if (t262753.none()) goto L262751; get(t262753, NM(148), SITE(172186)); }); L262751: t262752; })}; invoke(t262749, NM(513), SITE(172187), t262750, uint32_t(1)); }); });
(void)({ const Value t262754[] = {({ const Value t262758 = ({ const Value t262755 = c2_106682; !truthy(t262755) ? t262755 : Value(!truthy(element(get(c2_106682, NM(719), SITE(172188)), k_106681))); }); !truthy(t262758) ? t262758 : ({ const Value t262756 = element(G.PARTS2_5270, k_106681); ({ const Value t262757[] = {get(c2_106682, NM(148), SITE(172189))}; invoke(t262756, NM(2825), SITE(172190), t262757, uint32_t(1)); }); }); }), TX(15736)}; call(G.need2_5265, undefined, t262754, uint32_t(2)); });
(void)({ const Value t262759[] = {s2_106679, p_106683}; call(G.cash_5268, undefined, t262759, uint32_t(2)); });
(void)f5339(s2_106679, Value((-num(p_106683))), TX(3006));
(void)({ const double t262760 = 1.0; put(get(c2_106682, NM(719), SITE(172191)), k_106681, Value(t262760)); t262760; });
if (equal(k_106681, TX(4597))) {
(void)({ const double t262761 = 5.0; set(c2_106682, NM(835), Value(t262761), SITE(172192)); t262761; });
}
return undefined;
}
// tyrePrice 161832
Value w19274(const Call& c) { Globals& G = *now_; (void)c;     Value i_106824 = c[0]; Value k_106825 = c[1]; Value wide4_106826 = c[2]; 
return ({ const Value t263402[] = {Value(({ double t263406 = ({ double t263405 = ({ Value t263403 = get(element(G.CARS4_5089, i_106824), NM(908), SITE(172692)); (num(t263403) * num(get(element(G.TYRES2_5108, k_106825), NM(513), SITE(172693)))); }); (t263405 / num(get(({ Value t263404 = G.TYRES2_5108; element(t263404, get(element(G.CARS4_5089, i_106824), NM(133), SITE(172694))); }), NM(513), SITE(172695)))); }); (t263406 * (truthy(wide4_106826) ? 1.2 : 1.0)); }))}; call(G.round52_5079, undefined, t263402, uint32_t(1)); });
}
// skyText 161891
Value w19292(const Call& c) { (void)c;     Value e_106860 = c[0]; 
return (equal(({ Value t263465; t263465 = ({ const Value t263466 = get(e_106860, NM(352), SITE(172749)); if (t263466.none()) goto L263464; get(t263466, NM(141), SITE(172750)); }); L263464: t263465; }), TX(3316)) ? TX(15903) : (equal(({ Value t263462; t263462 = ({ const Value t263463 = get(e_106860, NM(352), SITE(172747)); if (t263463.none()) goto L263461; get(t263463, NM(141), SITE(172748)); }); L263461: t263462; }), TX(3317)) ? TX(15904) : TX(2)));
}
// function 163020
Value w19375(const Call& c) { (void)c;     Value x_107040 = c[0]; Value y_107041 = c[1]; 
return Value(({ Value t263998 = ({ const Value t263996 = get(y_107041, NM(4023), SITE(173347)); !t263996.none() ? t263996 : Value(1000000000.0); }); (num(t263998) - num(({ const Value t263997 = get(x_107040, NM(4023), SITE(173348)); !t263997.none() ? t263997 : Value(1000000000.0); }))); }));
}
// function 163126
Value w19450(const Call& c) { (void)c;     Value x_107181 = c[0]; 
return ({ const Value t264788 = ({ const Value t264784 = ({ const Value t264783 = get(x_107181, NM(730), SITE(174075)); !truthy(t264783) ? t264783 : Value(!truthy(get(get(x_107181, NM(730), SITE(174076)), NM(1057), SITE(174077)))); }); !truthy(t264784) ? t264784 : Value(!truthy(get(get(x_107181, NM(730), SITE(174078)), NM(271), SITE(174079)))); }); !truthy(t264788) ? t264788 : ({ const bool t264787 = !truthy(get(get(x_107181, NM(270), SITE(174080)), NM(710), SITE(174081))); t264787 ? Value(t264787) : ({ const Value t264785 = regex(TX(15978), ""); ({ const Value t264786[] = {get(get(x_107181, NM(270), SITE(174082)), NM(710), SITE(174083))}; invoke(t264785, NM(88), SITE(174084), t264786, uint32_t(1)); }); }); }); });
}
// bank 163171
Value w19480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107239 = c[0]; 
Value bad_107240 = ({ const Value t265001[] = {s2_107239}; call(G.hopeless_5276, undefined, t265001, uint32_t(1)); });
return made(SHAPE(2631), {TX(3109), TX(3737), glue({(truthy(get(s2_107239, NM(2040), SITE(174330))) ? glue({TX(16350), ({ const Value t265002[] = {get(get(s2_107239, NM(2040), SITE(174326)), NM(12), SITE(174327))}; call(G.money_5078, undefined, t265002, uint32_t(1)); }), TX(16351), ({ const Value t265003[] = {({ const Value t265004[] = {get(s2_107239, NM(2040), SITE(174328))}; call(G.weekly_5280, undefined, t265004, uint32_t(1)); })}; call(G.money_5078, undefined, t265003, uint32_t(1)); }), TX(16352)}) : (less(get(s2_107239, NM(1968), SITE(174329)), Value(0.0), 0) ? TX(16353) : TX(16354)))}), G.SCREENS_5338, ({ Arr* t265005 = array(3); spread(t265005, ({ const Value t265006[] = {s2_107239}; call(G.base9_5339, undefined, t265006, uint32_t(1)); })); t265005->push(listed({TX(16355), ({ const Value t265007[] = {({ const Value t265008[] = {({ const Value t265009 = get(s2_107239, NM(1434), SITE(174331)); ({ const Value t265010[] = {Value(function(w19481, "", 1, {s2_107239}, 2))}; invoke(t265009, NM(16), SITE(174332), t265010, uint32_t(1)); }); })}; call(G.sum3_5077, undefined, t265008, uint32_t(1)); })}; call(G.money_5078, undefined, t265007, uint32_t(1)); })})); spread(t265005, ({ const Value t265015 = ({ const Value t265013 = ({ const Value t265011 = global(NM(51), SITE(174333)); ({ const Value t265012[] = {get(s2_107239, NM(2029), SITE(174334))}; invoke(t265011, NM(52), SITE(174335), t265012, uint32_t(1)); }); }); ({ const Value t265014[] = {Value(function(w19482, "", 1, {}, 2))}; invoke(t265013, NM(53), SITE(174336), t265014, uint32_t(1)); }); }); ({ const Value t265016[] = {Value(function(w19483, "", 1, {}, 2))}; invoke(t265015, NM(16), SITE(174337), t265016, uint32_t(1)); }); })); Value{t265005}; }), listed({made(SHAPE(751), {TX(16356), (less(get(s2_107239, NM(1968), SITE(174338)), Value(0.0), 0) ? TX(16357) : TX(2)), ({ Arr* t265017 = array(4); spread(t265017, (less(get(s2_107239, NM(1968), SITE(174343)), Value(0.0), 0) ? listed({({ const Value t265018[] = {TX(16358), listed({TX(16359)}), made(SHAPE(2632), {Value(((-num(get(s2_107239, NM(1968), SITE(174339)))) + 500.0)), glue({TX(16360), ({ const Value t265019[] = {({ Value t265024 = ({ const Value t265023 = ({ Value t265021; t265021 = ({ const Value t265022 = get(s2_107239, NM(2040), SITE(174340)); if (t265022.none()) goto L265020; get(t265022, NM(12), SITE(174341)); }); L265020: t265021; }); truthy(t265023) ? t265023 : Value(0.0); }); add(t265024, Value((((-num(get(s2_107239, NM(1968), SITE(174342)))) + 500.0) * 1.12))); })}; call(G.money_5078, undefined, t265019, uint32_t(1)); }), TX(2888)}), Value(true)})}; call(G.ch_5335, undefined, t265018, uint32_t(3)); })}) : Value(array()))); spread(t265017, (truthy(({ const Value t265031 = get(s2_107239, NM(2040), SITE(174349)); !truthy(t265031) ? t265031 : Value(less(get(s2_107239, NM(1968), SITE(174350)), Value(0.0), 1)); })) ? ({ const Value t265029 = ({ const Value t265027 = ({ Arr* t265025 = array(1); spread(t265025, ({ const Value t265026[] = {listed({Value(500.0), Value(std::ceil(num(get(get(s2_107239, NM(2040), SITE(174344)), NM(12), SITE(174345)))))})}; construct(global(NM(488), SITE(174346)), t265026, uint32_t(1)); })); Value{t265025}; }); ({ const Value t265028[] = {Value(function(w19484, "", 1, {s2_107239}, 2))}; invoke(t265027, NM(53), SITE(174347), t265028, uint32_t(1)); }); }); ({ const Value t265030[] = {Value(function(w19485, "", 1, {s2_107239}, 2))}; invoke(t265029, NM(16), SITE(174348), t265030, uint32_t(1)); }); }) : Value(array()))); spread(t265017, (truthy(({ const Value t265035 = get(s2_107239, NM(2040), SITE(174352)); truthy(t265035) ? t265035 : Value(less(get(s2_107239, NM(1968), SITE(174353)), Value(0.0), 0)); })) ? Value(array()) : ({ const Value t265033 = ({ const Value t265032[] = {s2_107239}; call(G.loanSizes_5281, undefined, t265032, uint32_t(1)); }); ({ const Value t265034[] = {Value(function(w19486, "", 1, {s2_107239}, 2))}; invoke(t265033, NM(16), SITE(174351), t265034, uint32_t(1)); }); }))); spread(t265017, (truthy(bad_107240) ? listed({({ const Value t265036[] = {TX(16361), listed({TX(3045)}), made(SHAPE(753), {TX(16362)})}; call(G.ch_5335, undefined, t265036, uint32_t(3)); })}) : Value(array()))); Value{t265017}; })}), made(SHAPE(751), {TX(16363), glue({(({ Value t265038 = get(s2_107239, NM(2110), SITE(174358)); less(t265038, ({ const Value t265037[] = {s2_107239}; call(G.stamp2_5192, undefined, t265037, uint32_t(1)); }), 1); }) ? TX(16364) : (truthy(get(s2_107239, NM(2108), SITE(174357))) ? glue({get(s2_107239, NM(2109), SITE(174354)), TX(16365), (less(get(s2_107239, NM(2109), SITE(174355)), Value(1.0), 1) ? TX(389) : TX(2)), TX(16366), Value(Jround(((Jpow(1.45, num(get(s2_107239, NM(2108), SITE(174356)))) - 1.0) * 100.0))), TX(16367)}) : TX(16368)))}), Value(array())}), made(SHAPE(776), {Value(1.0), TX(16369), ({ Value t265039 = G.LEVELNAME_5133; element(t265039, get(s2_107239, NM(454), SITE(174359))); }), TX(16370), ({ const Value t265040 = G.LEVELNAME_5133; ({ const Value t265041[] = {Value(function(w19487, "", 2, {s2_107239}, 2))}; invoke(t265040, NM(16), SITE(174360), t265041, uint32_t(1)); }); })})})});
}
// function 163173
Value w19481(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107239 = c.fn->held_()[0];  Value c2_107241 = c[0]; 
return Value(f5343(({ const Value t265042[] = {s2_107239, c2_107241}; call(G.asLeft_5341, undefined, t265042, uint32_t(2)); })));
}
// function 163177
Value w19489(const Call& c) { (void)c;     Value x_107253 = c[0]; 
return glue({get(x_107253, NM(153), SITE(174379)), TX(2849), get(x_107253, NM(160), SITE(174380))});
}
// function 164100
Value w19581(const Call& c) { (void)c;     Value c2_107465 = c[0]; 
return ({ const Value t265665 = c2_107465; ({ const Value t265666[] = {TX(1575), Value(function(w19582, "", 1, {c2_107465}, 2))}; invoke(t265665, NM(2288), SITE(175154), t265666, uint32_t(2)); }); });
}
// extras 164808
Value w19711(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_7470;
}
// stove 165063
Value w19750(const Call& c) { Globals& G = *now_; (void)c;     Value p_107831 = c[0]; Value t_107832 = c[1]; Value t266549 = c[2]; if (t266549.undef()) t266549 = Value(object()); Value s2_107833 = t266549; 
double f3_107834 = (0.7 + ({ double t266550 = (0.3 * std::sin((num(t_107832) * 7.0))); (t266550 * std::sin((num(t_107832) * 4.3))); }));
(void)({ const Value t266551 = p_107831; ({ const Value t266552[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t266551, NM(346), SITE(175994), t266552, uint32_t(3)); }); });
for (Walk t266553(listed({Value(0.07), Value(0.35)})); t266553.next();) { Value a2_107835 = t266553.now();
(void)({ const Value t266554 = p_107831; ({ const Value t266555[] = {listed({listed({a2_107835, Value(0.0)}), listed({add(a2_107835, Value((less(a2_107835, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_5439, Value(0.035)}; invoke(t266554, NM(210), SITE(175995), t266555, uint32_t(3)); }); });
}
(void)({ const Value t266556 = p_107831; ({ const Value t266557[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_5439}; invoke(t266556, NM(165), SITE(175996), t266557, uint32_t(5)); }); });
(void)({ const Value t266558 = p_107831; ({ const Value t266559[] = {TX(16504), ({ const Value t266560 = p_107831; ({ const Value t266561[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16505)}), listed({Value(0.35), TX(16506)}), listed({Value(1.0), TX(5345)})}; invoke(t266560, NM(271), SITE(175997), t266561, uint32_t(7)); }); })}; invoke(t266558, NM(253), SITE(175998), t266559, uint32_t(2)); }); });
(void)({ const Value t266562 = p_107831; ({ const Value t266563[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16507)}; invoke(t266562, NM(165), SITE(175999), t266563, uint32_t(5)); }); });
(void)({ const Value t266564 = p_107831; ({ const Value t266565[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5537)}; invoke(t266564, NM(165), SITE(176000), t266565, uint32_t(5)); }); });
(void)({ const Value t266566 = p_107831; ({ const Value t266567[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16508)}; invoke(t266566, NM(165), SITE(176001), t266567, uint32_t(5)); }); });
(void)({ const Value t266568 = p_107831; ({ const Value t266569[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16509), Value(1.0), Value(0.02)}; invoke(t266568, NM(165), SITE(176002), t266569, uint32_t(7)); }); });
{ double n3_107836 = 0.0;
for (; (n3_107836 < 4.0); (n3_107836 = (n3_107836 + 1.0))) {
(void)({ const Value t266571 = p_107831; ({ const Value t266572[] = {Value((0.145 + (n3_107836 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(439), Value(double(i32((130.0 + (60.0 * f3_107834))) | i32(0.0))), TX(16510), Value((0.6 + (0.4 * f3_107834))), TX(22)}), Value(0.0)}; invoke(t266571, NM(165), SITE(176003), t266572, uint32_t(6)); }); });
} }
(void)({ const Value t266573 = p_107831; ({ const Value t266574[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_5436}; invoke(t266573, NM(150), SITE(176004), t266574, uint32_t(4)); }); });
(void)({ const Value t266575 = p_107831; ({ const Value t266576[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4141), Value(0.008)}; invoke(t266575, NM(210), SITE(176005), t266576, uint32_t(3)); }); });
(void)({ const Value t266577 = p_107831; ({ const Value t266578[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_107834))}; invoke(t266577, NM(245), SITE(176006), t266578, uint32_t(5)); }); });
return undefined;
}
// function 165582
Value w19795(const Call& c) { (void)c;   const Value o_107975 = c.fn->held_()[0];  Value p2_107978 = c[0]; 
(void)({ const Value t266979 = p2_107978; ({ const Value t266980[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(6270), Value(0.014)}; invoke(t266979, NM(210), SITE(176241), t266980, uint32_t(3)); }); });
(void)({ const Value t266981 = p2_107978; ({ const Value t266982[] = {TX(16580), TX(16581)}; invoke(t266981, NM(253), SITE(176242), t266982, uint32_t(2)); }); });
(void)({ const Value t266983 = p2_107978; ({ const Value t266984[] = {TX(16582), (less(o_107975, Value(0.1), 1) ? TX(16583) : TX(16438))}; invoke(t266983, NM(253), SITE(176243), t266984, uint32_t(2)); }); });
if (less(o_107975, Value(0.1), 1)) {
{
(void)({ const Value t266985 = p2_107978; ({ const Value t266986[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_107975))), Value(0.5)}; invoke(t266985, NM(245), SITE(176244), t266986, uint32_t(6)); }); });
(void)({ const Value t266987 = p2_107978; ({ const Value t266988[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_107975))), Value(1.4)}; invoke(t266987, NM(245), SITE(176245), t266988, uint32_t(6)); }); });
}
}
return undefined;
}
// function 165878
Value w19848(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108130 = c[0]; 
return ({ const Value t267271[] = {p2_108130, made(SHAPE(921), {TX(4157)})}; call(G.mug_1819, undefined, t267271, uint32_t(2)); });
}
// HIGH 166046
Value w19923(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5493);
}
// homeOf 166590
Value w19982(const Call& c) { (void)c;     Value s2_108345 = c[0]; 
return made(SHAPE(2676), {Value(Jround(num(({ const Value t267860 = get(s2_108345, NM(2052), SITE(176986)); !t267860.none() ? t267860 : Value(25.0); })))), ({ Obj* t267861 = object(1); copyInto(t267861, get(s2_108345, NM(38), SITE(176987))); Value{t267861}; }), lengthOf(({ const Value t267862 = get(s2_108345, NM(2117), SITE(176988)); truthy(t267862) ? t267862 : Value(array()); }), SITE(176989)), lengthOf(({ const Value t267863 = global(NM(51), SITE(176990)); ({ const Value t267864[] = {({ const Value t267865 = get(s2_108345, NM(1154), SITE(176991)); truthy(t267865) ? t267865 : Value(object()); })}; invoke(t267863, NM(474), SITE(176992), t267864, uint32_t(1)); }); }), SITE(176993)), ({ const Value t267870 = ({ const Value t267869 = ({ Value t267867; t267867 = ({ const Value t267868 = get(s2_108345, NM(647), SITE(176994)); if (t267868.none()) goto L267866; get(t267868, NM(2050), SITE(176995)); }); L267866: t267867; }); truthy(t267869) ? t267869 : Value(array()); }); ({ const Value t267871[] = {Value(function(w19983, "", 1, {}, 2))}; invoke(t267870, NM(16), SITE(176996), t267871, uint32_t(1)); }); }), ({ const Value t267876 = ({ const Value t267875 = ({ Value t267873; t267873 = ({ const Value t267874 = get(s2_108345, NM(647), SITE(176997)); if (t267874.none()) goto L267872; get(t267874, NM(1402), SITE(176998)); }); L267872: t267873; }); truthy(t267875) ? t267875 : Value(array()); }); ({ const Value t267877[] = {Value(function(w19984, "", 1, {}, 2))}; invoke(t267876, NM(16), SITE(176999), t267877, uint32_t(1)); }); }), ({ const Value t267882 = ({ Value t267879; t267879 = lengthOf(({ const Value t267880 = get(s2_108345, NM(1434), SITE(177000)); if (t267880.none()) goto L267878; ({ const Value t267881[] = {Value(function(w19985, "", 1, {}, 2))}; invoke(t267880, NM(53), SITE(177001), t267881, uint32_t(1)); }); }), SITE(177002)); L267878: t267879; }); truthy(t267882) ? t267882 : Value(0.0); })});
}
// S19 167551
Value w20117(const Call& c) { Globals& G = *now_; (void)c;     Value t_108666 = c[0]; Value a2_108667 = c[1]; Value b_108668 = c[2]; 
return ({ const Value t268889[] = {Value(({ double t268890 = (num(t_108666) - num(a2_108667)); (t268890 / (num(b_108668) - num(a2_108667))); }))}; call(G.ease17_5559, undefined, t268889, uint32_t(1)); });
}
// z 168697
Value f20251(double a2_109046, Value c2_109039) { 
return glue({TX(112), c2_109039, TX(1), Value(a2_109046), TX(22)});
}
// function 169686
Value w20319(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109220 = c[0]; 
const Value t270131 = c2_109220; needObject(t270131); Value P16_109221 = get(t270131, NM(797), SITE(178456)); Value G17_109222 = get(t270131, NM(457), SITE(178457)); Value r_109223 = get(get(G17_109222, NM(392), SITE(178458)), NM(165), SITE(178459)); Value a2_109224 = add(get(P16_109221, NM(481), SITE(178460)), Value(0.5)); double v_109225 = 1.5; Value w_109226 = ({ const Value t270132[] = {TX(2971), get(P16_109221, NM(481), SITE(178461))}; construct(G.Way2_5403, t270132, uint32_t(2)); }); double stop2_109227 = ((num(get(P16_109221, NM(332), SITE(178462))) - num(r_109223)) - 0.05);

double hit3_109229 = 0.0;
while (((hit3_109229 < 6.0) && less(f20320(Value(hit3_109229), a2_109224, v_109225), Value(stop2_109227), 0))) {
(void)(hit3_109229 = (hit3_109229 + 0.01));
}
(void)({ const Value t270143 = ({ const Value t270141 = ({ const Value t270139 = ({ const Value t270137 = ({ const Value t270135 = ({ const Value t270133 = w_109226; ({ const Value t270134[] = {Value(1.0)}; invoke(t270133, NM(804), SITE(178463), t270134, uint32_t(1)); }); }); ({ const Value t270136[] = {TX(1276), Value(0.9)}; invoke(t270135, NM(1069), SITE(178464), t270136, uint32_t(2)); }); }); ({ const Value t270138[] = {Value(Jmin((stop2_109227 - 0.5), (num(get(P16_109221, NM(332), SITE(178465))) - 0.9))), Value(1.9), made(SHAPE(240), {Value(1.0)})}; invoke(t270137, NM(1065), SITE(178466), t270138, uint32_t(3)); }); }); ({ const Value t270140[] = {TX(230), Value(1.0)}; invoke(t270139, NM(1069), SITE(178467), t270140, uint32_t(2)); }); }); ({ const Value t270142[] = {get(P16_109221, NM(481), SITE(178468)), Value(1.0)}; invoke(t270141, NM(1065), SITE(178469), t270142, uint32_t(2)); }); }); invoke(t270143, NM(76), SITE(178470), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_109226, NM(160), SITE(178471)), listed({listed({Value(0.5), TX(2971), TX(16920)})}), listed({listed({Value(0.0), TX(4458), Value(0.0), Value(0.4), Value(hit3_109229)}), listed({Value(hit3_109229), TX(4498), Value(0.0), Value(1.0)})}), Value(function(w20321, "at", 1, {Value(stop2_109227), P16_109221, w_109226, r_109223, G17_109222, a2_109224, c2_109220, Value(v_109225)}, 0))});
}
// at 169811
Value w20357(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_109337 = c.fn->held_()[0]; const Value h4_109335 = c.fn->held_()[1]; const Value k_109334 = c.fn->held_()[2]; const double a2_109333 = num(c.fn->held_()[3]);  Value t_109338 = c[0]; 
Value f3_109339 = ({ const Value t270422[] = {Value(((num(t_109338) - num(t0_109337)) / 0.34))}; call(G.clamp43_5643, undefined, t270422, uint32_t(1)); }); double b_109340 = (less(t_109338, add(t0_109337, Value(0.34)), 1) ? ({ double t270423 = (std::fabs(std::sin((((num(t_109338) - num(t0_109337)) - 0.34) * 11.0))) * 0.16); (t270423 * std::exp(((-((num(t_109338) - num(t0_109337)) - 0.34)) * 5.0))); }) : 0.0);
return made(SHAPE(2680), {({ const Value t270424 = h4_109335; ({ const Value t270425[] = {t_109338}; invoke(t270424, NM(54), SITE(178701), t270425, uint32_t(1)); }); }), listed({({ const Value t270426 = k_109334; ({ const Value t270427[] = {t_109338}; invoke(t270426, NM(54), SITE(178702), t270427, uint32_t(1)); }); })}), (truthy(({ const Value t270428[] = {t_109338, t0_109337, add(t0_109337, Value(2.0))}; call(G.on9_5648, undefined, t270428, uint32_t(3)); })) ? listed({Value(function(w20358, "", 1, {Value(a2_109333), f3_109339, Value(b_109340)}, 2))}) : Value(array()))});
}
// see 170973
Value w20538(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_109793 = c[0]; Value t272016 = c[1]; if (t272016.undef()) t272016 = Value(7.0); Value s2_109794 = t272016; 
Value V5_109795 = get(self, NM(565), SITE(180199)); Value z_109796 = ({ const Value t272017[] = {Value(({ double t272020 = ({ double t272018 = (num(get(V5_109795, NM(4), SITE(180200))) * 0.5); (t272018 / num(get(q2_109793, NM(4), SITE(180201)))); }); Jmin(t272020, ({ double t272019 = (num(get(V5_109795, NM(209), SITE(180202))) * 0.56); (t272019 / num(get(q2_109793, NM(209), SITE(180203)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp44_5685, undefined, t272017, uint32_t(3)); });
(void)({ const Value t272027 = made(SHAPE(2746), {get(q2_109793, NM(50), SITE(180204)), z_109796, ({ const Value t272021[] = {({ Value t272022 = get(q2_109793, NM(7), SITE(180205)); add(t272022, Value((num(get(q2_109793, NM(4), SITE(180206))) / 2.0))); }), Value(((num(get(V5_109795, NM(4), SITE(180207))) / 2.0) / num(z_109796))), Value(({ Value t272023 = get(V5_109795, NM(4), SITE(180208)); (num(t272023) - ((num(get(V5_109795, NM(4), SITE(180209))) / 2.0) / num(z_109796))); }))}; call(G.clamp44_5685, undefined, t272021, uint32_t(3)); }), ({ const Value t272024[] = {({ Value t272025 = get(q2_109793, NM(8), SITE(180210)); add(t272025, Value((num(get(q2_109793, NM(209), SITE(180211))) / 2.0))); }), Value(((num(get(V5_109795, NM(209), SITE(180212))) / 2.0) / num(z_109796))), Value(({ Value t272026 = get(V5_109795, NM(209), SITE(180213)); (num(t272026) - ((num(get(V5_109795, NM(209), SITE(180214))) / 2.0) / num(z_109796))); }))}; call(G.clamp44_5685, undefined, t272024, uint32_t(3)); }), s2_109794}); set(self, NM(80), t272027, SITE(180215)); t272027; });
(void)({ const double t272030 = ({ Value t272029 = ({ Value t272028 = get(q2_109793, NM(7), SITE(180216)); add(t272028, Value((num(get(q2_109793, NM(4), SITE(180217))) / 2.0))); }); (num(t272029) / num(get(V5_109795, NM(4), SITE(180218)))); }); set(self, NM(4099), Value(t272030), SITE(180219)); t272030; });
(void)({ const Value t272031 = self; ({ const Value t272032[] = {get(q2_109793, NM(50), SITE(180220))}; invoke(t272031, NM(1984), SITE(180221), t272032, uint32_t(1)); }); });
return get(q2_109793, NM(50), SITE(180222));
}
// still 171197
Value w20574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_109932 = c[0]; Value w_109933 = c[1]; Value h4_109934 = c[2]; Value d_109935 = c[3]; Value z_109936 = c[4]; Value ox_109937 = c[5]; Value oy_109938 = c[6]; Value s2_109939 = c[7]; Value a2_109940 = c[8]; 
Value key7_109941 = ({ const Value t272524 = listed({get(self, NM(451), SITE(180676)), get(s2_109939, NM(2250), SITE(180677)), get(s2_109939, NM(2254), SITE(180678)), get(s2_109939, NM(84), SITE(180679)), get(s2_109939, NM(2253), SITE(180680)), get(s2_109939, NM(2262), SITE(180681)), get(s2_109939, NM(1900), SITE(180682)), get(s2_109939, NM(2248), SITE(180683)), get(s2_109939, NM(2251), SITE(180684)), ({ Value t272513; t272513 = ({ const Value t272514 = get(s2_109939, NM(2249), SITE(180685)); if (t272514.none()) goto L272512; get(t272514, NM(2334), SITE(180686)); }); L272512: t272513; }), ({ Value t272516; t272516 = ({ const Value t272517 = get(s2_109939, NM(2249), SITE(180687)); if (t272517.none()) goto L272515; get(t272517, NM(322), SITE(180688)); }); L272515: t272516; }), ({ Value t272519; t272519 = ({ const Value t272521 = ({ Value t272520 = G.PLACE5_5603; element(t272520, get(self, NM(451), SITE(180689))); }); if (t272521.none()) goto L272518; const Value t272522 = get(t272521, NM(220), SITE(180690)); if (t272522.none()) goto L272518; ({ const Value t272523[] = {s2_109939}; call(t272522, t272521, t272523, uint32_t(1)); }); }); L272518: t272519; })}); invoke(t272524, NM(17), SITE(180691), nullptr, uint32_t(0)); }); Value make6_109942 = Value(function(w20575, "make6", 3, {w_109933, d_109935, h4_109934, s2_109939, self}, 2));
if (!equal(get(get(self, NM(3956), SITE(180692)), NM(220), SITE(180693)), key7_109941)) {
(void)({ const Value t272525 = made(SHAPE(2755), {key7_109941}); set(self, NM(3956), t272525, SITE(180694)); t272525; });
}
if (!truthy(get(get(self, NM(3956), SITE(180695)), NM(145), SITE(180696)))) {
(void)({ Value t272528 = get(self, NM(3956), SITE(180697)); ({ const Value t272527 = ({ const Value t272526[] = {Value(1.0), Value(0.0), Value(0.0)}; call(make6_109942, undefined, t272526, uint32_t(3)); }); set(t272528, NM(145), t272527, SITE(180698)); t272527; }); });
}
if (equal(z_109936, Value(1.0))) {
{
(void)({ const Value t272529 = x_109932; ({ const Value t272530[] = {get(get(self, NM(3956), SITE(180699)), NM(145), SITE(180700)), Value(0.0), Value(0.0), w_109933, h4_109934}; invoke(t272529, NM(47), SITE(180701), t272530, uint32_t(5)); }); });
return undefined;
}
}
Value at15_109943 = ({ const Value t272531 = listed({z_109936, ox_109937, oy_109938}); invoke(t272531, NM(17), SITE(180702), nullptr, uint32_t(0)); });
if (truthy(({ const Value t272532 = get(get(self, NM(1383), SITE(180703)), NM(557), SITE(180704)); !truthy(t272532) ? t272532 : Value(!equal(get(get(self, NM(3956), SITE(180705)), NM(54), SITE(180706)), at15_109943)); }))) {
{
(void)({ Value t272535 = get(self, NM(3956), SITE(180707)); ({ const Value t272534 = ({ const Value t272533[] = {z_109936, ox_109937, oy_109938}; call(make6_109942, undefined, t272533, uint32_t(3)); }); set(t272535, NM(224), t272534, SITE(180708)); t272534; }); });
(void)({ const Value t272536 = at15_109943; set(get(self, NM(3956), SITE(180709)), NM(54), t272536, SITE(180710)); t272536; });
}
}
if (truthy(({ const bool t272537 = equal(get(get(self, NM(3956), SITE(180711)), NM(54), SITE(180712)), at15_109943); !t272537 ? Value(t272537) : get(get(self, NM(1383), SITE(180713)), NM(557), SITE(180714)); }))) {
(void)({ const Value t272538 = x_109932; ({ const Value t272539[] = {get(get(self, NM(3956), SITE(180715)), NM(224), SITE(180716)), Value(0.0), Value(0.0), w_109933, h4_109934}; invoke(t272538, NM(47), SITE(180717), t272539, uint32_t(5)); }); });
} else {
(void)({ const Value t272540 = x_109932; ({ const Value t272541[] = {get(get(self, NM(3956), SITE(180718)), NM(145), SITE(180719)), ox_109937, oy_109938, Value((num(w_109933) * num(z_109936))), Value((num(h4_109934) * num(z_109936)))}; invoke(t272540, NM(47), SITE(180720), t272541, uint32_t(5)); }); });
}
return undefined;
}
// function 171302
Value w20595(const Call& c) { (void)c;     Value p2_110017 = c[0]; 
(void)({ const Value t272710 = p2_110017; ({ const Value t272711[] = {TX(16996), Value(0.0), TX(16997), Value(0.01)}; invoke(t272710, NM(253), SITE(180895), t272711, uint32_t(4)); }); });
(void)({ const Value t272712 = p2_110017; ({ const Value t272713[] = {TX(16998), Value(0.0), Value((-0.015)), Value(0.06), TX(16999)}; invoke(t272712, NM(160), SITE(180896), t272713, uint32_t(5)); }); });
return undefined;
}
// loose2 171327
Value w20597(const Call& c) { (void)c;     Value c2_110021 = c[0]; 
return ({ const Value t272722 = ({ Value t272718; t272718 = lengthOf(({ const Value t272720 = ({ const Value t272719 = c2_110021; if (t272719.none()) goto L272717; get(t272719, NM(1994), SITE(180898)); }); if (t272720.none()) goto L272717; ({ const Value t272721[] = {Value(function(w20598, "", 1, {}, 2))}; invoke(t272720, NM(53), SITE(180899), t272721, uint32_t(1)); }); }), SITE(180900)); L272717: t272718; }); truthy(t272722) ? t272722 : Value(0.0); });
}
// page2 171912
Value w20706(const Call& c) { (void)c;     Value p_110275 = c[0]; Value x_110276 = c[1]; Value y_110277 = c[2]; Value d_110278 = c[3]; Value u_110279 = c[4]; 
(void)({ const Value t273312 = p_110275; ({ const Value t273313[] = {Value((num(x_110276) - 3.0)), Value((num(y_110277) - 1.3)), Value(6.0), Value(4.0), TX(17054), Value(0.0)}; invoke(t273312, NM(165), SITE(181439), t273313, uint32_t(6)); }); });
(void)({ const Value t273314 = p_110275; ({ const Value t273315[] = {x_110276, y_110277, Value(function(w20707, "", 1, {d_110278, u_110279}, 2)), Value((-0.03))}; invoke(t273314, NM(463), SITE(181440), t273315, uint32_t(4)); }); });
return undefined;
}
// frame 172200
Value w20752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110375 = c[0]; 
if (truthy(({ const Value t273698 = ({ const bool t273693 = !truthy(get(self, NM(81), SITE(181744))); t273693 ? Value(t273693) : get(global(NM(5), SITE(181745)), NM(1096), SITE(181746)); }); truthy(t273698) ? t273698 : ({ Value t273695; t273695 = ({ const Value t273696 = get(self, NM(3637), SITE(181747)); const Value t273697 = get(t273696, NM(2939), SITE(181748)); if (t273697.none()) goto L273694; call(t273697, t273696, nullptr, uint32_t(0)); }); L273694: t273695; }); }))) {
return undefined;
}
Value w_110376 = ({ const Value t273700 = add(({ const Value t273699 = get(self, NM(1004), SITE(181749)); truthy(t273699) ? t273699 : Value(0.0); }), dt_110375); set(self, NM(1004), t273700, SITE(181750)); t273700; });
if (less(w_110376, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t273701 = 0.0; set(self, NM(1004), Value(t273701), SITE(181751)); t273701; });
(void)({ const Value t273702 = get(self, NM(543), SITE(181752)); ({ const Value t273703[] = {w_110376}; invoke(t273702, NM(429), SITE(181753), t273703, uint32_t(1)); }); });
if (truthy(({ const Value t273704 = get(self, NM(81), SITE(181754)); !truthy(t273704) ? t273704 : get(get(self, NM(543), SITE(181755)), NM(367), SITE(181756)); }))) {
(void)({ const Value t273705 = get(self, NM(543), SITE(181757)); invoke(t273705, NM(339), SITE(181758), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172711
Value w20827(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_110721 = c.fn->held_()[0];  Value a2_110726 = c[0]; Value n3_110727 = c[1]; 
Value o_110728 = ({ const Value t274403 = G.lot3_5799; ({ const Value t274404[] = {c2_110721, n3_110727}; invoke(t274403, NM(81), SITE(182098), t274404, uint32_t(2)); }); });
return (less(o_110728, Value(0.01), 0) ? Value(array()) : listed({listed({a2_110726, Value(3.6), Value(2.6), Value(2.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(o_110728)))}), listed({Value((num(a2_110726) - 0.3)), Value(0.7), Value(3.0), Value(1.9), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.78 * num(o_110728)))}), listed({a2_110726, Value((-0.6)), Value(2.7), Value(0.75), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.6 * num(o_110728)))})}));
}
// function 173083
Value w20876(const Call& c) { (void)c;      
return Value(0.0);
}
// function 173228
Value w20889(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_110917 = c.fn->held_()[0];   
return Value((num(at15_110917) - num(get(self, NM(160), SITE(182675)))));
}
// function 173652
Value w20924(const Call& c) { (void)c;     Value p2_111187 = c[0]; 
return ({ const Value t275801 = p2_111187; ({ const Value t275802[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(17324), Value(0.0)}; invoke(t275801, NM(165), SITE(183354), t275802, uint32_t(6)); }); });
}
// function 174230
Value w21016(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111509 = c.fn->held_()[0];  Value p3_111511 = c[0]; 
(void)({ const Value t276586 = p3_111511; ({ const Value t276587[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t276588 = p3_111511; ({ const Value t276589[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(17427)}), listed({Value(0.36), TX(17428)}), listed({Value(0.37), TX(17429)}), listed({Value(1.0), TX(17430)})}; invoke(t276588, NM(271), SITE(183884), t276589, uint32_t(8)); }); }), Value(0.0)}; invoke(t276586, NM(165), SITE(183885), t276587, uint32_t(6)); }); });
(void)({ const Value t276590 = p3_111511; ({ const Value t276591[] = {Value(0.045), Value(0.062), Value(0.02), TX(17431), Value(0.0)}; invoke(t276590, NM(150), SITE(183886), t276591, uint32_t(5)); }); });
(void)({ const Value t276592 = p3_111511; ({ const Value t276593[] = {Value(0.062), Value(0.058), Value(0.017), TX(17432), Value(0.0)}; invoke(t276592, NM(150), SITE(183887), t276593, uint32_t(5)); }); });
(void)({ const Value t276594 = p3_111511; ({ const Value t276595[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(17433), Value(0.0)}; invoke(t276594, NM(150), SITE(183888), t276595, uint32_t(5)); }); });
(void)({ const Value t276596 = p3_111511; ({ const Value t276597[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(17434), Value(0.0)}; invoke(t276596, NM(165), SITE(183889), t276597, uint32_t(6)); }); });
if (truthy(q2_111509)) {
{
double s2_111512 = 0.031; double big4_111513 = 60.0; Value c2_111514 = ({ const Value t276598 = global(NM(5), SITE(183890)); ({ const Value t276599[] = {TX(19)}; invoke(t276598, NM(41), SITE(183891), t276599, uint32_t(1)); }); });
(void)({ const double t276600 = (5.4 * big4_111513); set(c2_111514, NM(29), Value(t276600), SITE(183892)); t276600; });
(void)({ const double t276601 = (2.6 * big4_111513); set(c2_111514, NM(42), Value(t276601), SITE(183893)); t276601; });
Value o_111515 = ({ const Value t276602[] = {({ const Value t276603 = c2_111514; ({ const Value t276604[] = {TX(20)}; invoke(t276603, NM(43), SITE(183894), t276604, uint32_t(1)); }); }), Value(big4_111513)}; construct(G.Pen6_5838, t276602, uint32_t(2)); });
{ try {
(void)({ const Value t276606 = o_111515; ({ const Value t276607[] = {Value((num(get(c2_111514, NM(29), SITE(183895))) * 0.1)), Value((num(get(c2_111514, NM(42), SITE(183896))) * 0.86)), Value(function(w21017, "", 1, {q2_111509}, 2))}; invoke(t276606, NM(54), SITE(183897), t276607, uint32_t(3)); }); });
(void)({ const Value t276608 = get(p3_111511, NM(7), SITE(183898)); ({ const Value t276609[] = {get(get(p3_111511, NM(7), SITE(183899)), NM(1537), SITE(183900)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t276608, NM(47), SITE(183901), t276609, uint32_t(5)); }); });
}
 catch (Thrown& t276605) { (void)t276605; 
} }
(void)({ const Value t276610 = get(p3_111511, NM(7), SITE(183902)); invoke(t276610, NM(35), SITE(183903), nullptr, uint32_t(0)); });
(void)({ const Value t276611 = get(p3_111511, NM(7), SITE(183904)); ({ const Value t276612[] = {Value(1.0), Value((-1.0))}; invoke(t276611, NM(182), SITE(183905), t276612, uint32_t(2)); }); });
(void)({ const Value t276613 = get(p3_111511, NM(7), SITE(183906)); ({ const Value t276614[] = {c2_111514, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_111512)))), Value((5.4 * s2_111512)), Value((2.6 * s2_111512))}; invoke(t276613, NM(47), SITE(183907), t276614, uint32_t(5)); }); });
(void)({ const Value t276615 = get(p3_111511, NM(7), SITE(183908)); invoke(t276615, NM(40), SITE(183909), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 174281
Value w21022(const Call& c) { (void)c;   const Value w_111537 = c.fn->held_()[0]; const Value h4_111538 = c.fn->held_()[1];  Value p2_111540 = c[0]; 
return ({ const Value t276664 = p2_111540; ({ const Value t276665[] = {Value(((-num(w_111537)) / 2.0)), Value((-num(h4_111538))), w_111537, h4_111538, TX(17436), Value(0.0)}; invoke(t276664, NM(165), SITE(183956), t276665, uint32_t(6)); }); });
}
// function 174325
Value w21035(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_111578 = num(c.fn->held_()[0]); const double H6_111579 = num(c.fn->held_()[1]); const double r_111580 = num(c.fn->held_()[2]); const Value q2_111570 = c.fn->held_()[3]; const Value tip2_111577 = c.fn->held_()[4]; const Value arm3_111571 = c.fn->held_()[5];  Value p3_111584 = c[0]; 
(void)({ const Value t276765 = p3_111584; ({ const Value t276766[] = {Value(W9_111578), Value(0.0), Value(function(w21036, "", 1, {Value(W9_111578), Value(H6_111579), Value(r_111580), q2_111570, tip2_111577, arm3_111571, self}, 2)), Value((((-num(tip2_111577)) * M_PI) / 2.0))}; invoke(t276765, NM(463), SITE(184005), t276766, uint32_t(4)); }); });
return undefined;
}
// function 174545
Value w21059(const Call& c) { (void)c;   const Value z_111669 = c.fn->held_()[0];  Value o2_111677 = c[0]; 
return ({ Value t277047 = ({ Value t277046 = element(z_111669, o2_111677); add(t277046, element(z_111669, add(o2_111677, Value(1.0)))); }); add(t277047, element(z_111669, add(o2_111677, Value(2.0)))); });
}
// live 175067
Value w21125(const Call& c) { Globals& G = *now_; (void)c;     Value p_112033 = c[0]; Value t_112034 = c[1]; 
Value x_112035 = ({ const Value t277830[] = {Value(4.6), Value(6.7), ({ const Value t277831[] = {t_112034, Value(0.9), Value(4.4)}; call(G.st3_5844, undefined, t277831, uint32_t(3)); })}; call(G.mix38_5889, undefined, t277830, uint32_t(3)); });
(void)({ const Value t277832[] = {p_112033, made(SHAPE(1087), {Value(0.0), Value(2.0)}), x_112035, Value(1.0), made(SHAPE(1089), {Value((num(x_112035) * 3.0)), Value(1.0)})}; call(G.auto_5901, undefined, t277832, uint32_t(5)); });
(void)({ const Value t277833[] = {p_112033, Value(9.15), TX(2711), ({ Obj* t277834 = object(4); t277834->put(NM(160), t_112034); t277834->put(NM(152), Value((-1.0))); t277834->put(NM(151), (less(t_112034, Value(4.5), 0) ? TX(1308) : TX(378))); copyInto(t277834, (less(t_112034, Value(4.5), 0) ? made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t277835[] = {Value((num(t_112034) * 5.0))}; call(G.sin9_5892, undefined, t277835, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t277836[] = {Value(((num(t_112034) * 5.0) + 0.4))}; call(G.sin9_5892, undefined, t277836, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t277834}; })}; call(G.man2_5897, undefined, t277833, uint32_t(4)); });
(void)({ const Value t277837[] = {p_112033, t_112034, TX(4500), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2807), {TX(969), TX(970)})}; call(G.walk4_5898, undefined, t277837, uint32_t(5)); });
(void)({ const Value t277838 = p_112033; ({ const Value t277839[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16780), G.INK21_5887}; invoke(t277838, NM(252), SITE(184583), t277839, uint32_t(6)); }); });
return undefined;
}
// live 175087
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value p_112038 = c[0]; Value t_112039 = c[1]; 
bool dead2_112040 = less(t_112039, Value(1.9), 1); Value on13_112041 = ({ const Value t277842[] = {Value((1.0 - ((num(t_112039) - 1.9) * 6.0)))}; call(G.clamp52_5888, undefined, t277842, uint32_t(1)); }); double hit3_112042 = ({ double t277843 = (1.0 - (std::fabs((num(t_112039) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t277843), (1.0 - (std::fabs((num(t_112039) - 4.37)) * 9.0))); });
(void)({ const Value t277844[] = {p_112038, Value(3.95), TX(2711), made(SHAPE(2809), {t_112039, Value((-1.0)), (less(t_112039, Value(5.0), 0) ? TX(1290) : TX(1275)), (less(t_112039, Value(5.0), 0) ? Value(0.0) : TX(1033))})}; call(G.man2_5897, undefined, t277844, uint32_t(4)); });
(void)({ const Value t277845[] = {p_112038, Value(1.55), TX(17577), made(SHAPE(2810), {TX(4159), TX(17578), TX(16642), Value(1.0), TX(17579), TX(16641), G.L_5895, t_112039, TX(968), (less(t_112039, Value(3.2), 0) ? made(SHAPE(1442), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t277846[] = {Value((num(t_112039) * 13.0))}; call(G.sin9_5892, undefined, t277846, uint32_t(1)); }))) * (dead2_112040 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_112039, Value(4.9), 0) ? made(SHAPE(1442), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit3_112042)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1442), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t277847[] = {Value((num(t_112039) * 9.0))}; call(G.sin9_5892, undefined, t277847, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5897, undefined, t277845, uint32_t(4)); });
(void)({ const Value t277848 = p_112038; ({ const Value t277849[] = {Value(1.85), Value(0.0), Value(function(w21129, "", 1, {Value(dead2_112040), Value(hit3_112042), on13_112041}, 2))}; invoke(t277848, NM(463), SITE(184585), t277849, uint32_t(3)); }); });
if (dead2_112040) {
(void)({ const Value t277850[] = {p_112038, t_112039, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t277851[] = {Value(((num(t_112039) - 1.9) * 2.0))}; call(G.clamp52_5888, undefined, t277851, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5904, undefined, t277850, uint32_t(11)); });
}
return undefined;
}
// function 175263
Value w21161(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112098 = c.fn->held_()[0];  Value p2_112108 = c[0]; 
return ({ const Value t278036[] = {p2_112108, Value(2.2), TX(981), made(SHAPE(1088), {t_112098, TX(85)})}; call(G.man2_5897, undefined, t278036, uint32_t(4)); });
}
// function 175741
Value w21243(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112304 = c.fn->held_()[0];  Value p2_112312 = c[0]; 
(void)({ const Value t278626 = p2_112312; ({ const Value t278627[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t278626, NM(346), SITE(184898), t278627, uint32_t(3)); }); });
(void)({ const Value t278628 = p2_112312; ({ const Value t278629[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1740), G.INK21_5887, Value(0.03)}; invoke(t278628, NM(165), SITE(184899), t278629, uint32_t(7)); }); });
(void)({ const Value t278630 = p2_112312; ({ const Value t278631[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1739)}; invoke(t278630, NM(165), SITE(184900), t278631, uint32_t(5)); }); });
(void)({ const Value t278632 = p2_112312; ({ const Value t278633[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1739), Value(0.03)}; invoke(t278632, NM(202), SITE(184901), t278633, uint32_t(7)); }); });
(void)({ const Value t278634 = p2_112312; ({ const Value t278635[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_112304, Value(2.3), 1) ? TX(17574) : TX(4152)), Value(0.0)}; invoke(t278634, NM(150), SITE(184902), t278635, uint32_t(5)); }); });
(void)({ const Value t278636 = p2_112312; ({ const Value t278637[] = {TX(17674), Value(0.0), TX(5288), Value(0.03)}; invoke(t278636, NM(253), SITE(184903), t278637, uint32_t(4)); }); });
return undefined;
}
// function 176671
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112752 = c[0]; 
return ({ const Value t279646[] = {p2_112752}; call(G.drum_1822, undefined, t279646, uint32_t(1)); });
}
// function 176910
Value w21407(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112856 = c[0]; 
(void)({ const Value t279949 = p2_112856; ({ const Value t279950[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(17099), G.INK22_5942, Value(0.002), Value(0.0015)}; invoke(t279949, NM(165), SITE(185574), t279950, uint32_t(8)); }); });
(void)({ const Value t279951[] = {p2_112856, TX(17893), Value(0.02), Value(0.155), Value(0.016), TX(17874)}; call(G.hand5_5986, undefined, t279951, uint32_t(6)); });
{ double i_112857 = 0.0;
for (; (i_112857 < 5.0); (i_112857 = (i_112857 + 1.0))) {
(void)({ const Value t279953 = p2_112856; ({ const Value t279954[] = {Value(0.02), Value((0.125 - (i_112857 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t279955[] = {Value(i_112857), Value(1.0)}; call(G.hash_260, undefined, t279955, uint32_t(2)); }))))), Value(0.003), TX(17894), Value(0.0)}; invoke(t279953, NM(165), SITE(185575), t279954, uint32_t(6)); }); });
} }
(void)({ const Value t279956[] = {p2_112856, Value(0.15), Value(0.178), TX(17508)}; call(G.magnet_5987, undefined, t279956, uint32_t(4)); });
return undefined;
}
// function 176929
Value w21411(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112862 = c[0]; 
(void)({ const Value t279985 = p2_112862; ({ const Value t279986[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.07), TX(4157), G.INK22_5942, Value(0.004), Value(0.001)}; invoke(t279985, NM(165), SITE(185588), t279986, uint32_t(8)); }); });
(void)({ const Value t279987 = p2_112862; ({ const Value t279988[] = {TX(17899), Value(0.1), Value(0.025), Value(0.03), TX(17826)}; invoke(t279987, NM(160), SITE(185589), t279988, uint32_t(5)); }); });
return undefined;
}
// function 177039
Value w21429(const Call& c) { Globals& G = *now_; (void)c;     Value p_112905 = c[0]; Value t_112906 = c[1]; 
double u_112907 = (Jmod(num(t_112906), 9.0) / 1.1);
if ((u_112907 < 1.0)) {
(void)({ const Value t280157[] = {p_112905, made(SHAPE(1087), {Value(6.0), Value(2.0)}), ({ const Value t280158[] = {Value((-3.0)), Value(9.0), Value(u_112907)}; call(G.mix39_5944, undefined, t280158, uint32_t(3)); }), Value(1.0), made(SHAPE(1089), {Value((num(t_112906) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_5901, undefined, t280157, uint32_t(6)); });
}
return undefined;
}
// function 177993
Value w21598(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113369 = c[0]; 
(void)({ const Value t281463 = p2_113369; ({ const Value t281464[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17413), G.INK22_5942, Value(0.004)}; invoke(t281463, NM(252), SITE(186229), t281464, uint32_t(7)); }); });
(void)({ const Value t281465 = p2_113369; ({ const Value t281466[] = {TX(18164), TX(17413), G.INK22_5942, Value(0.004)}; invoke(t281465, NM(253), SITE(186230), t281466, uint32_t(4)); }); });
(void)({ const Value t281467 = p2_113369; ({ const Value t281468[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(3806), Value(0.0)}; invoke(t281467, NM(165), SITE(186231), t281468, uint32_t(6)); }); });
return undefined;
}
// live 178394
Value w21682(const Call& c) { Globals& G = *now_; (void)c;     Value p_113631 = c[0]; Value t_113632 = c[1]; Value q3_113633 = c[2]; 
double y_113634 = ((num(get(q3_113633, NM(227), SITE(186533))) / 2.0) - 0.15); Value u_113635 = ({ const Value t282102[] = {q3_113633, t_113632, Value(0.6), Value(0.5)}; call(G.since_5990, undefined, t282102, uint32_t(4)); }); Value v_113636 = ({ const Value t282103[] = {q3_113633, t_113632, Value(1.4), Value(1.2)}; call(G.since_5990, undefined, t282103, uint32_t(4)); });
(void)({ const Value t282104 = p_113631; ({ const Value t282105[] = {Value(0.13), Value(y_113634), Value(function(w21683, "", 1, {u_113635, v_113636}, 2)), Value(0.03)}; invoke(t282104, NM(463), SITE(186534), t282105, uint32_t(4)); }); });
(void)f6351(p_113631, TX(4793), Value(0.02), Value((y_113634 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5994, NM(59), SITE(186535)));
(void)({ double t282108 = ((y_113634 + 0.16) + (0.004 * num(({ const Value t282106[] = {t_113632}; call(G.sin11_5945, undefined, t282106, uint32_t(1)); })))); f6351(p_113631, TX(4793), Value(0.53), Value(t282108), Value(0.1), 0.75, ({ Obj* t282107 = object(2); copyInto(t282107, get(G.CUFF_5994, NM(4141), SITE(186536))); t282107->put(NM(152), Value((-1.0))); Value{t282107}; })); });
return undefined;
}
// done 179069
Value w21804(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_113929 = c[0]; Value k_113930 = c[1]; 
{ try {
(void)({ const Value t283061 = ({ const Value t283060[] = {get(self, NM(78), SITE(187364)), TX(7040), id_113929, k_113930}; call(G.act2_7404, undefined, t283060, uint32_t(4)); }); set(self, NM(78), t283061, SITE(187365)); t283061; });
(void)({ const Value t283062 = self; invoke(t283062, NM(35), SITE(187366), nullptr, uint32_t(0)); });
}
 catch (Thrown& t283059) { (void)t283059; Value e_113931 = t283059.v;
(void)({ const Value t283063 = get(e_113931, NM(2669), SITE(187367)); set(self, NM(1554), t283063, SITE(187368)); t283063; });
} }
return undefined;
}
// function 179549
Value w21907(const Call& c) { (void)c;     Value f3_114141 = c[0]; 
return Value(!equal(element(f3_114141, 0.0), TX(3737)));
}
// curveOf 179915
Value w22018(const Call& c) { Globals& G = *now_; (void)c;     Value i_114376 = c[0]; 
Value t_114377 = ({ const Value t284741[] = {i_114376}; call(G.tuneOf_6066, undefined, t284741, uint32_t(1)); }); Value k_114378 = glue({get(t_114377, NM(1996), SITE(189123)), TX(50), get(t_114377, NM(1925), SITE(189124))});
Value s2_114379 = ({ const Value t284742 = G.store4_4797; ({ const Value t284743[] = {add(TX(13997), i_114376), null}; invoke(t284742, NM(203), SITE(189125), t284743, uint32_t(2)); }); });
return (truthy(({ const Value t284744 = s2_114379; !truthy(t284744) ? t284744 : Value(equal(get(s2_114379, NM(220), SITE(189127)), k_114378)); })) ? get(s2_114379, NM(2005), SITE(189126)) : null);
}
// weak 181122
Value w22136(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t285572 = get(({ Value t285570 = G.cars5_6036; element(t285570, get(G.S36_6058, NM(148), SITE(189913))); }), NM(1921), SITE(189914)); (num(t285572) / num(get(get(({ Value t285571 = G.cars5_6036; element(t285571, get(G.S36_6058, NM(148), SITE(189915))); }), NM(1208), SITE(189916)), NM(2512), SITE(189917)))); }) < 0.04) || (equal(get(G.S36_6058, NM(1161), SITE(189918)), TX(39)) && less(({ Value t285574; t285574 = get(({ const Value t285575 = G.place8_6061; if (t285575.none()) goto L285573; get(t285575, NM(397), SITE(189919)); }), NM(1022), SITE(189920)); L285573: t285574; }), Value(2.0), 3))));
}
// function 181223
Value w22163(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114533 = c.fn->held_()[0];   
(void)call(G.togThree_6241, undefined, nullptr, uint32_t(0));
if (!equal(q2_114533, TX(4947))) {
(void)call(G.peek_6227, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181242
Value w22171(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114537 = c[0]; 
return ({ const Value t285679[] = {q2_114537}; call(G.__6031, undefined, t285679, uint32_t(1)); });
}
// item 181615
Value f22243(Value e_114639, Value k_114628, bool many4_114630, Value q2_114629) { Globals& G = *now_; 
Value h4_114640 = ({ Value t285969; t285969 = ({ const Value t285970 = element(G.HINT2_6289, k_114628); if (t285970.none()) goto L285968; element(t285970, element(e_114639, 0.0)); }); L285968: t285969; });
return glue({TX(18768), k_114628, TX(18760), element(e_114639, 0.0), TX(14063), (truthy(f22242(element(e_114639, 0.0), many4_114630, q2_114629)) ? TX(2507) : TX(2)), TX(14062), f22242(element(e_114639, 0.0), many4_114630, q2_114629), TX(14081), (((many4_114630 && less(lengthOf(get(q2_114629, NM(81), SITE(190271)), SITE(190272)), Value(7.0), 1)) && !truthy(f22242(element(e_114639, 0.0), many4_114630, q2_114629))) ? TX(14082) : TX(2)), TX(18784), element(e_114639, 1.0), (truthy(({ const Value t285971 = h4_114640; !truthy(t285971) ? t285971 : Value(equal(k_114628, TX(3060))); })) ? glue({TX(18325), h4_114640, TX(18313)}) : TX(2)), TX(58), (truthy(({ const Value t285972 = h4_114640; !truthy(t285972) ? t285972 : Value(!equal(k_114628, TX(3060))); })) ? glue({TX(18325), h4_114640, TX(18313)}) : TX(2)), (truthy(f22242(element(e_114639, 0.0), many4_114630, q2_114629)) ? G.TICKED_6272 : TX(2)), TX(4922)});
}
Value w22243(const Call& c) { (void)c; const Value k_114628 = c.fn->held_()[0]; const bool many4_114630 = truthy(c.fn->held_()[1]); const Value q2_114629 = c.fn->held_()[2]; return Value(f22243(c[0], k_114628, many4_114630, q2_114629)); }
// function 181705
Value w22289(const Call& c) { Globals& G = *now_; (void)c;     Value k_114716 = c[0]; 
return ({ const Value t286312[] = {add(TX(19006), k_114716), (equal(k_114716, TX(1459)) ? TX(19007) : TX(19008)), listed({listed({Value(0.0), TX(18761)}), listed({Value((truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18762)})}), Value((truthy(({ const Value t286313[] = {k_114716}; call(G.lively_303, undefined, t286313, uint32_t(1)); })) ? (truthy(call(G.calmer_302, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_114716, TX(1459)) ? TX(19009) : TX(19010))}; call(G.ask_6283, undefined, t286312, uint32_t(5)); });
}
// function 182604
Value w22498(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_114901 = c.fn->held_()[0];  Value v_114904 = c[0]; 
return ({ const Value t287309[] = {v_114904, get(q2_114901, NM(81), SITE(191379))}; call(G.isOn_6277, undefined, t287309, uint32_t(2)); });
}
// skip 182643
Value w22503(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.hello_6259)) {
return Value(false);
}
(void)({ const Value t287335 = G.hello_6259; invoke(t287335, NM(984), SITE(191389), nullptr, uint32_t(0)); });
return Value(true);
}
// take2 183579
static Sleeper g22547(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_114977 = c[0]; 
{ bool t287553 = false; Value t287552; try {
if (truthy(get(q2_114977, NM(492), SITE(191658)))) {
{
(void)(G.m2_6413 = null);
(void)(G.open10_6414 = Value(0.0));
(void)(G.buf_6416 = Value(array()));
(void)(G.move2_6417 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_114977, NM(404), SITE(191659)))) {
{
(void)(G.m2_6413 = null);
(void)(G.open10_6414 = Value(0.0));
(void)(G.buf_6416 = listed({listed({TX(257), get(get(q2_114977, NM(404), SITE(191660)), NM(153), SITE(191661))})}));
(void)(G.move2_6417 = Value(array()));
if (truthy(get(get(q2_114977, NM(404), SITE(191662)), NM(352), SITE(191663)))) {
(void)({ const Value t287554[] = {Value(1000000000.0)}; call(G.from2_4410, undefined, t287554, uint32_t(1)); });
}
{ bool t287557 = false; Value t287556; try {
if (truthy(({ const Value t287558 = get(global(NM(4203), SITE(191664)), NM(4204), SITE(191665)); !truthy(t287558) ? t287558 : get(global(NM(4203), SITE(191666)), NM(4113), SITE(191667)); }))) {
(void)(co_await Wait{({ const Value t287559 = global(NM(3031), SITE(191668)); ({ const Value t287560[] = {({ const Value t287561 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t287562[] = {Value(function(w22548, "", 1, {}, 2))}; invoke(t287561, NM(16), SITE(191669), t287562, uint32_t(1)); }); })}; invoke(t287559, NM(305), SITE(191670), t287560, uint32_t(1)); }); })});
}
}
 catch (Thrown& t287555) { t287557 = true; t287556 = t287555.v; } if (t287557) { 
} }
(void)(G.m2_6413 = ({ const Value t287563[] = {get(q2_114977, NM(404), SITE(191671)), G.say5_6419}; construct(G.Maker_4412, t287563, uint32_t(2)); }));
(void)call(G.send_6420, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t287564 = get(q2_114977, NM(54), SITE(191672)); !truthy(t287564) ? t287564 : G.m2_6413; }))) {
(void)({ const Value t287565 = G.m2_6413; ({ const Value t287566[] = {get(q2_114977, NM(54), SITE(191673))}; invoke(t287565, NM(54), SITE(191674), t287566, uint32_t(1)); }); });
}
if (truthy(({ const Value t287567 = get(q2_114977, NM(1075), SITE(191675)); !truthy(t287567) ? t287567 : G.m2_6413; }))) {
(void)({ const Value t287568 = G.m2_6413; ({ const Value t287569[] = {get(q2_114977, NM(1075), SITE(191676))}; invoke(t287568, NM(1075), SITE(191677), t287569, uint32_t(1)); }); });
}
if (truthy(({ const Value t287570 = get(q2_114977, NM(352), SITE(191678)); !truthy(t287570) ? t287570 : G.m2_6413; }))) {
{
(void)({ const Value t287571 = G.m2_6413; ({ const Value t287572[] = {get(get(q2_114977, NM(352), SITE(191679)), NM(159), SITE(191680))}; invoke(t287571, NM(527), SITE(191681), t287572, uint32_t(1)); }); });
(void)({ const Value t287573 = G.m2_6413; ({ const Value t287574[] = {get(q2_114977, NM(352), SITE(191682))}; invoke(t287573, NM(4205), SITE(191683), t287574, uint32_t(1)); }); });
}
}
(void)call(G.wake5_6422, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t287551) { t287553 = true; t287552 = t287551.v; } if (t287553) { Value e_114980 = t287552;
(void)({ const Value t287575[] = {listed({listed({TX(13534), ({ Value t287579 = add(get(e_114980, NM(2669), SITE(191685)), TX(249)); add(t287579, ({ const Value t287577 = ({ const Value t287576 = get(e_114980, NM(1531), SITE(191686)); truthy(t287576) ? t287576 : TX(2); }); ({ const Value t287578[] = {Value(0.0), Value(500.0)}; invoke(t287577, NM(237), SITE(191687), t287578, uint32_t(2)); }); })); })})})}; call(global(NM(2657), SITE(191684)), undefined, t287575, uint32_t(1)); });
} }
co_return undefined;
}
Value w22547(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22547(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f15, "roadshape.js:63 surfaces"},
{(const void*)f57, "townfolk.js:66 poly2"},
{(const void*)f81, "shadows.js:28 h4"},
{(const void*)f186, "waterface.js:8 lane"},
{(const void*)w191, "waterface.js:22 function"},
{(const void*)w203, "waterface.js:47 function"},
{(const void*)f325, "road.js:63 up6"},
{(const void*)f347, "road.js:127 turnOf3"},
{(const void*)w348, "road.js:127 function"},
{(const void*)f575, "carart.js:1217 windows"},
{(const void*)w728, "roadcars.js:151 function"},
{(const void*)f754, "massif.js:22 X"},
{(const void*)w791, "figure.js:175 function"},
{(const void*)w851, "figure.js:212 hammer"},
{(const void*)f1111, "restplace.js:39 show4"},
{(const void*)w1182, "stationlocal.js:62 function"},
{(const void*)g1630, "stationmoonrest.js:46 function"}, {(const void*)w1630, "stationmoonrest.js:46 function"},
{(const void*)g1634, "stationplays.js:24 pee"}, {(const void*)w1634, "stationplays.js:24 pee"},
{(const void*)g1640, "stationplays.js:34 visit"}, {(const void*)w1640, "stationplays.js:34 visit"},
{(const void*)w1643, "stationplays.js:42 function"},
{(const void*)f1789, "blobs.js:10 outline"},
{(const void*)w1954, "roadpaint.js:38 function"},
{(const void*)w2053, "light.js:115 function"},
{(const void*)f2096, "roadview.js:273 sea"},
{(const void*)f2117, "roadview.js:377 lean_"},
{(const void*)f2218, "roadview.js:526 lit7"}, {(const void*)w2218, "roadview.js:526 lit7"},
{(const void*)f2254, "roadview.js:598 h5"},
{(const void*)f2357, "roadview.js:822 rope3"},
{(const void*)f2369, "roadview.js:194 fan3"},
{(const void*)f2416, "roadview.js:295 slipNear"},
{(const void*)f2555, "nevadaview.js:78 outline5"},
{(const void*)f2578, "nevadaview.js:130 wash2"},
{(const void*)f2583, "nevadaview.js:131 all6"},
{(const void*)w2645, "nevadaland.js:108 function"},
{(const void*)f2693, "nevadacanyon.js:37 top3"},
{(const void*)f2729, "nevadacity.js:155 foot8"},
{(const void*)w2751, "africahouses.js:26 function"},
{(const void*)w2781, "africaview.js:88 function"},
{(const void*)f2851, "asiaview.js:28 crop"}, {(const void*)w2851, "asiaview.js:28 crop"},
{(const void*)w2888, "asiaview.js:143 function"},
{(const void*)w2904, "asiaview.js:163 function"},
{(const void*)f2918, "asiaview.js:382 f3"},
{(const void*)w2921, "asiaview.js:391 function"},
{(const void*)w2924, "asiaview.js:393 function"},
{(const void*)f2964, "asiaplaces.js:103 town2"},
{(const void*)f3003, "africaplaces.js:62 either3"},
{(const void*)w3023, "africaplaces.js:108 function"},
{(const void*)f3075, "floridaview.js:316 deco"},
{(const void*)f3088, "floridaview.js:341 conch"}, {(const void*)w3088, "floridaview.js:341 conch"},
{(const void*)f3103, "floridaplaces.js:63 done2"},
{(const void*)f3138, "floridacity.js:12 tower4"},
{(const void*)f3195, "mooncity.js:29 towers"},
{(const void*)w3245, "mooncity.js:106 function"},
{(const void*)f3319, "mooncity.js:179 bridge"},
{(const void*)w3355, "mooncity.js:212 function"},
{(const void*)f3358, "mooncity.js:219 under5"},
{(const void*)f3363, "mooncity.js:231 edge4"},
{(const void*)w3443, "moonlockview.js:107 function"},
{(const void*)f3547, "japankit.js:169 woods3"},
{(const void*)f3601, "japantokyo.js:113 vend"},
{(const void*)w3663, "japantokyo.js:204 function"},
{(const void*)w3758, "japansights.js:90 function"},
{(const void*)f3773, "japanroad.js:14 farwall"},
{(const void*)f3780, "japanroad.js:24 H6"},
{(const void*)f3798, "stamps.js:71 leaf4"},
{(const void*)f3802, "coarse.js:13 h4"},
{(const void*)w3981, "earth.js:88 function"},
{(const void*)f3984, "earth.js:90 under6"},
{(const void*)f4030, "roofs.js:147 a2"},
{(const void*)f4110, "borewall.js:57 Y"},
{(const void*)f4150, "sites.js:318 tar5"},
{(const void*)f4161, "sites.js:329 deep4"},
{(const void*)w4253, "stop.js:85 function"},
{(const void*)w4336, "form3.js:158 function"},
{(const void*)f4370, "form3.js:138 yy"},
{(const void*)w4521, "meet.js:41 function"},
{(const void*)w4560, "meet.js:99 paint"},
{(const void*)f4601, "tokyo.js:16 seg2"},
{(const void*)w4660, "wetland.js:27 function"},
{(const void*)w4823, "solid.js:78 function"},
{(const void*)w4827, "solid.js:80 wide"},
{(const void*)w5077, "crash.js:129 function"},
{(const void*)w5107, "order.js:12 function"},
{(const void*)f5227, "builder.js:16 dreamFor"},
{(const void*)w5246, "builder.js:45 begin"},
{(const void*)f5306, "story.js:577 known5"}, {(const void*)w5306, "story.js:577 known5"},
{(const void*)f5355, "career.js:288 standings"},
{(const void*)f5510, "career.js:863 endWeek"},
{(const void*)w5545, "career.js:923 function"},
{(const void*)f5805, "shopdrive.js:34 wall5"},
{(const void*)w5893, "shophome.js:69 function"},
{(const void*)w5897, "shophome.js:72 function"},
{(const void*)w5952, "shopshed.js:145 function"},
{(const void*)w6142, "shopacts.js:47 function"},
{(const void*)w6157, "shopacts.js:62 function"},
{(const void*)w6195, "shopacts.js:131 at"},
{(const void*)f6246, "shopdeal.js:27 at15"},
{(const void*)w6585, "draw.js:219 function"},
{(const void*)w6624, "draw.js:277 function"},
{(const void*)w6650, "draw.js:316 function"},
{(const void*)w6674, "draw.js:368 constructor"},
{(const void*)w6735, "dials2.js:137 max"},
{(const void*)w6751, "dials2.js:182 live"},
{(const void*)f6890, "dials.js:51 Y"},
{(const void*)w6945, "dials.js:140 ring"},
{(const void*)w6971, "dials.js:172 function"},
{(const void*)w6998, "dials.js:248 back"},
{(const void*)w7103, "dials.js:427 cell"},
{(const void*)w7106, "dials.js:428 function"},
{(const void*)w7112, "dials.js:438 Y"},
{(const void*)w7236, "clocks.js:162 on"},
{(const void*)w7254, "clocks.js:211 function"},
{(const void*)w7286, "clocks.js:264 function"},
{(const void*)f7298, "clocks.js:286 size2"},
{(const void*)w7396, "roadshape.js:10 shape"},
{(const void*)w7418, "motion.js:34 rnd"},
{(const void*)w7731, "germanydom.js:58 squares"},
{(const void*)w7744, "germanydom.js:80 shopstreet"},
{(const void*)w7762, "pumproofs.js:16 h"},
{(const void*)w7954, "alpsview.js:146 sleigh"},
{(const void*)w7979, "alpsview.js:170 kites"},
{(const void*)w8185, "germanylittles.js:6 stripes"},
{(const void*)w8218, "germanylittles.js:67 function"},
{(const void*)w8413, "carart.js:1268 bezierCurveTo"},
{(const void*)w8430, "carart.js:1320 one"},
{(const void*)w8441, "carart.js:1332 function"},
{(const void*)w8585, "roadfast.js:75 hear"},
{(const void*)w8599, "roadfast.js:83 function"},
{(const void*)w8606, "roadclose.js:16 tail"},
{(const void*)w8611, "roadclose.js:43 same"},
{(const void*)w8706, "roadhand.js:28 road"},
{(const void*)w8810, "traffic.js:128 lead"},
{(const void*)w8826, "traffic.js:236 down"},
{(const void*)w8921, "figure.js:94 read"},
{(const void*)w8937, "figure.js:110 knees"},
{(const void*)w8970, "fauna.js:11 blend3"},
{(const void*)w9078, "roadyard.js:12 lat"},
{(const void*)w9170, "stationkinds.js:108 stream"},
{(const void*)w9186, "roadstop.js:11 laneZ"},
{(const void*)w9196, "roadstop.js:92 roofTop"},
{(const void*)w9243, "roadstop.js:181 rear"},
{(const void*)w9314, "stationrest.js:34 wc"},
{(const void*)w9398, "stationplays.js:118 when"},
{(const void*)g9401, "stationplays.js:120 function"}, {(const void*)w9401, "stationplays.js:120 function"},
{(const void*)g9435, "stationlife.js:45 through"}, {(const void*)w9435, "stationlife.js:45 through"},
{(const void*)w9510, "stationlife.js:143 home"},
{(const void*)w9536, "stationlife.js:176 pick"},
{(const void*)w9546, "stationlife.js:178 function"},
{(const void*)w9558, "stationlife.js:198 before_"},
{(const void*)w9587, "stationlife.js:225 function"},
{(const void*)w9639, "stationlife.js:263 glass"},
{(const void*)w9759, "shopthings.js:1 dog"},
{(const void*)w9762, "shopthings.js:1 ease"},
{(const void*)w9766, "shopthings.js:1 fires"},
{(const void*)w9854, "roadage.js:97 function"},
{(const void*)w9988, "clouds.js:95 function"},
{(const void*)w10065, "wild.js:13 when"},
{(const void*)w10223, "shopthings.js:24 ink"},
{(const void*)w10263, "shopthings.js:93 chain"},
{(const void*)w10380, "outside.js:13 ready4"},
{(const void*)w10418, "roadpaint.js:14 function"},
{(const void*)w10446, "light.js:151 street"},
{(const void*)w10519, "roadview.js:147 scrub"},
{(const void*)w10537, "roadview.js:164 function"},
{(const void*)w10732, "alpsregions.js:8 regions4"},
{(const void*)w10741, "alpsregions.js:41 function"},
{(const void*)w10876, "nevadaview.js:42 cottonwood"},
{(const void*)w10930, "nevadaview.js:249 at5"},
{(const void*)w10971, "nevadaview.js:288 photo"},
{(const void*)w11036, "nevadaland.js:38 runs"},
{(const void*)w11086, "nevadaregions.js:22 species"},
{(const void*)w11091, "nevadaregions.js:40 species"},
{(const void*)w11187, "nevadasights.js:71 golfcourse"},
{(const void*)w11203, "nevadasights.js:90 shorecamp"},
{(const void*)w11218, "nevadasights.js:108 skihill"},
{(const void*)w11278, "nevadalittles.js:12 out5"},
{(const void*)w11548, "africaplants.js:32 marula"},
{(const void*)w11607, "africalittles.js:36 r"},
{(const void*)w11608, "africalittles.js:36 each"},
{(const void*)w11715, "africaview.js:30 function"},
{(const void*)w11738, "africaview.js:50 hippos"},
{(const void*)w11766, "africaview.js:73 function"},
{(const void*)w11864, "africamarket.js:38 function"},
{(const void*)w11875, "africamarket.js:47 bikes"},
{(const void*)w11919, "asiaview.js:42 palm4"},
{(const void*)w11987, "asiaview.js:242 ruins"},
{(const void*)w11996, "asiaview.js:268 function"},
{(const void*)w12009, "asiaview.js:294 bigmarket"},
{(const void*)w12199, "africaplaces.js:11 coco"},
{(const void*)w12232, "africaplaces.js:136 bowl"},
{(const void*)f12272, "africaplaces.js:180 teeth"},
{(const void*)w12341, "africa.js:32 function"},
{(const void*)w12353, "africa.js:70 species"},
{(const void*)w12418, "asiabazaar.js:34 lorry"},
{(const void*)w12514, "floridaview.js:12 small6"},
{(const void*)w12527, "floridaview.js:25 mangrove"},
{(const void*)w12535, "floridaview.js:31 sabal"},
{(const void*)w12597, "floridaview.js:189 function"},
{(const void*)w12675, "floridaview.js:279 function"},
{(const void*)w12709, "floridaplaces.js:9 season2"},
{(const void*)w12851, "floridaplaces.js:256 canoes"},
{(const void*)w12874, "floridaplaces.js:282 function"},
{(const void*)w12875, "floridaplaces.js:284 morningriders"},
{(const void*)w12937, "florida.js:36 function"},
{(const void*)w13027, "moonplace.js:48 massifAt"},
{(const void*)w13092, "moontown.js:19 nameAt"},
{(const void*)w13127, "moontown.js:66 boat"},
{(const void*)w13258, "moonlockview.js:8 soft5"},
{(const void*)w13278, "moonlockview.js:28 mural"},
{(const void*)w13329, "moonsights.js:50 surveyor"},
{(const void*)w13376, "dreamview.js:10 turn2"},
{(const void*)w13386, "dreamview.js:54 behind5"},
{(const void*)w13492, "japankit.js:45 lit6"},
{(const void*)w13565, "japantokyo.js:26 tex"},
{(const void*)w13613, "japantowns.js:37 looksAt"},
{(const void*)w13739, "japanlittles.js:32 blue"},
{(const void*)w13818, "japanlittles.js:117 function"},
{(const void*)w14110, "steam.js:4 vents"},
{(const void*)w14154, "rails.js:74 function"},
{(const void*)w14262, "sites.js:128 straw"},
{(const void*)w14428, "moon.js:23 near"},
{(const void*)w14488, "moon.js:76 function"},
{(const void*)w14520, "moon.js:112 function"},
{(const void*)w14552, "moon.js:133 function"},
{(const void*)w14587, "moon.js:155 function"},
{(const void*)w14622, "moon.js:161 function"},
{(const void*)w14658, "moon.js:196 function"},
{(const void*)w14717, "form3.js:90 half"},
{(const void*)w14726, "form3.js:104 function"},
{(const void*)w14752, "meet.js:1 TREE"},
{(const void*)w14814, "cast.js:44 stride"},
{(const void*)w14835, "skyline.js:10 japan"},
{(const void*)w14847, "scene.js:13 function"},
{(const void*)w14979, "scene.js:201 function"},
{(const void*)w15056, "scene.js:279 fence"},
{(const void*)w15118, "scene.js:348 function"},
{(const void*)w15239, "pen.js:28 l"},
{(const void*)w15255, "pen.js:43 function"},
{(const void*)w15348, "traffic.js:158 rungs"},
{(const void*)w15373, "traffic.js:216 back"},
{(const void*)w15411, "traffic.js:277 lid"},
{(const void*)w15430, "traffic.js:293 function"},
{(const void*)w15501, "traffic.js:435 nose"},
{(const void*)w15504, "traffic.js:444 stacks"},
{(const void*)w15540, "traffic.js:502 first"},
{(const void*)w15583, "traffic.js:587 wire3"},
{(const void*)w15601, "traffic.js:614 nose"},
{(const void*)w15832, "young.js:637 bonnet"},
{(const void*)w15868, "street.js:90 dash"},
{(const void*)w15912, "street.js:485 function"},
{(const void*)w15919, "icons.js:3 seg"},
{(const void*)w15928, "icons.js:9 shell3"},
{(const void*)w15982, "icons.js:521 rear"},
{(const void*)w16016, "cars3.js:63 front"},
{(const void*)w16256, "out.js:43 function"},
{(const void*)w16263, "out.js:54 function"},
{(const void*)f16269, "out.js:62 ring7"},
{(const void*)w16461, "others.js:4 unlit"},
{(const void*)w16476, "others.js:44 function"},
{(const void*)w16495, "fall.js:5 mod3"},
{(const void*)w16578, "view.js:67 function"},
{(const void*)w16617, "view.js:130 gleam"},
{(const void*)w16725, "eight.js:9 door"},
{(const void*)w16741, "eight.js:93 door"},
{(const void*)w16833, "glass.js:3 ease7"},
{(const void*)w16888, "scene.js:130 shrug"},
{(const void*)w16923, "scene.js:250 walk3"},
{(const void*)w16969, "scene.js:392 function"},
{(const void*)w17059, "crash.js:12 constructor"},
{(const void*)w17102, "ride.js:6 clamp21"},
{(const void*)w17105, "ride.js:11 wants"},
{(const void*)w17158, "strip.js:33 wear"},
{(const void*)w17223, "profile.js:14 use"},
{(const void*)w17273, "garage.js:66 function"},
{(const void*)w17294, "ground.js:37 at11"},
{(const void*)w17318, "crowd.js:67 function"},
{(const void*)w17378, "crowd.js:256 function"},
{(const void*)w17387, "crowd.js:268 ctxOk"},
{(const void*)w17531, "surroundlife.js:132 function"},
{(const void*)w17582, "surroundlife.js:186 function"},
{(const void*)w17595, "surroundlife.js:199 function"},
{(const void*)w17612, "surroundlife.js:208 function"},
{(const void*)w17836, "surround.js:252 function"},
{(const void*)w17899, "station.js:104 guests"},
{(const void*)w17952, "station.js:204 endBed"},
{(const void*)f18059, "announcer.js:82 ago"}, {(const void*)w18059, "announcer.js:82 ago"},
{(const void*)w18163, "stage.js:122 say6"},
{(const void*)f18256, "venue.js:121 PX"}, {(const void*)w18256, "venue.js:121 PX"},
{(const void*)w18346, "roadaid.js:82 step"},
{(const void*)w18394, "tour.js:77 out"},
{(const void*)w18472, "tour.js:239 function"},
{(const void*)w18481, "tour.js:254 function"},
{(const void*)w18632, "story.js:29 tease"},
{(const void*)w18686, "story.js:133 then"},
{(const void*)w18702, "story.js:162 act"},
{(const void*)w18949, "career.js:119 jobOf"},
{(const void*)w18971, "career.js:206 odoCurve"},
{(const void*)w18995, "career.js:240 function"},
{(const void*)w19141, "career.js:498 text"},
{(const void*)w19219, "career.js:579 part"},
{(const void*)w19274, "career.js:639 tyrePrice"},
{(const void*)w19292, "career.js:666 skyText"},
{(const void*)w19375, "career.js:979 function"},
{(const void*)w19450, "career.js:1029 function"},
{(const void*)w19480, "career.js:1048 bank"},
{(const void*)w19481, "career.js:1048 function"},
{(const void*)w19489, "career.js:1049 function"},
{(const void*)w19581, "shoprudy.js:61 function"},
{(const void*)w19711, "shopollie.js:1 extras"},
{(const void*)w19750, "shopollie.js:30 stove"},
{(const void*)w19795, "shopollie.js:103 function"},
{(const void*)w19848, "shopollie.js:177 function"},
{(const void*)w19923, "shopdrive.js:1 HIGH"},
{(const void*)w19982, "shophome.js:8 homeOf"},
{(const void*)w20117, "shopshed.js:5 S19"},
{(const void*)f20251, "shoppaint.js:22 z"},
{(const void*)w20319, "shoplife.js:28 function"},
{(const void*)w20357, "shoplife.js:38 at"},
{(const void*)w20538, "shop.js:62 see"},
{(const void*)w20574, "shop.js:101 still"},
{(const void*)w20595, "shop.js:116 function"},
{(const void*)w20597, "shopview.js:13 loose2"},
{(const void*)w20706, "shopbig.js:47 page2"},
{(const void*)w20752, "shopfilm.js:46 frame"},
{(const void*)w20827, "firstplaces.js:119 function"},
{(const void*)w20876, "firstevening.js:45 function"},
{(const void*)w20889, "firstevening.js:70 function"},
{(const void*)w20924, "firstevening.js:148 function"},
{(const void*)w21016, "tin.js:86 function"},
{(const void*)w21022, "tin.js:99 function"},
{(const void*)w21035, "tin.js:109 function"},
{(const void*)w21059, "lastweek.js:54 function"},
{(const void*)w21125, "weekcard.js:78 live"},
{(const void*)w21128, "weekcard.js:82 live"},
{(const void*)w21161, "weekcard.js:108 function"},
{(const void*)w21243, "weekcard.js:160 function"},
{(const void*)w21366, "storyart.js:60 function"},
{(const void*)w21407, "storyart.js:92 function"},
{(const void*)w21411, "storyart.js:93 function"},
{(const void*)w21429, "storyart.js:100 function"},
{(const void*)w21598, "storyart.js:188 function"},
{(const void*)w21682, "storyart.js:216 live"},
{(const void*)w21804, "careerview.js:71 done"},
{(const void*)w21907, "careerview.js:197 function"},
{(const void*)w22018, "main.js:44 curveOf"},
{(const void*)w22136, "main.js:288 weak"},
{(const void*)w22163, "main.js:301 function"},
{(const void*)w22171, "main.js:301 function"},
{(const void*)f22243, "main.js:376 item"}, {(const void*)w22243, "main.js:376 item"},
{(const void*)w22289, "main.js:409 function"},
{(const void*)w22498, "main.js:555 function"},
{(const void*)w22503, "main.js:558 skip"},
{(const void*)g22547, "makerwork.js:6 take2"}, {(const void*)w22547, "makerwork.js:6 take2"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
