#include "game.hpp"
// arm3 9413
Value f55(double d_7380, double s2_7344, Value o_7338, double fat_7353, double sh3_7347, double sway2_7352, Value L3_7348) { 
double swing3_7381 = ((d_7380 > 0.0) ? (-s2_7344) : s2_7344); Value held5_7382 = ({ const bool t537 = (d_7380 > 0.0); !t537 ? Value(t537) : get(o_7338, NM(148), SITE(433)); }); Value e_7383 = listed({Value(((d_7380 * 0.265) * fat_7353)), Value((sh3_7347 - 0.27))}); Value q2_7384 = (truthy(held5_7382) ? listed({Value((d_7380 * 0.16)), Value((sh3_7347 - 0.06))}) : listed({Value(((d_7380 * (0.25 - (0.03 * std::fabs(swing3_7381)))) * fat_7353)), Value(((sh3_7347 - 0.5) + (0.07 * Jmax(0.0, swing3_7381))))}));
(void)({ Value t538 = listed({listed({Value((((d_7380 * 0.185) * fat_7353) + sway2_7352)), Value((sh3_7347 - 0.04))}), e_7383, q2_7384}); f51(t538, 0.085, (truthy(get(o_7338, NM(140), SITE(436))) ? get(o_7338, NM(133), SITE(434)) : get(o_7338, NM(130), SITE(435))), L3_7348); });
if (truthy(get(o_7338, NM(140), SITE(437)))) {
(void)({ Value t539 = listed({listed({Value((((d_7380 * 0.185) * fat_7353) + sway2_7352)), Value((sh3_7347 - 0.04))}), listed({Value(((d_7380 * 0.235) * fat_7353)), Value((sh3_7347 - 0.18))})}); f51(t539, 0.1, get(o_7338, NM(130), SITE(438)), L3_7348); });
}
(void)({ Value t540 = element(q2_7384, 0.0); Value t541 = element(q2_7384, 1.0); f52(t540, t541, 0.042, 0.042, get(o_7338, NM(133), SITE(439)), L3_7348); });
if (truthy(({ const bool t542 = (d_7380 < 0.0); !t542 ? Value(t542) : get(o_7338, NM(145), SITE(440)); }))) {
{
(void)f51(listed({q2_7384, listed({element(q2_7384, 0.0), Value((num(element(q2_7384, 1.0)) - 0.1))})}), 0.02, TX(83), L3_7348);
(void)({ Value t544 = listed({listed({Value((num(element(q2_7384, 0.0)) - 0.11)), Value((num(element(q2_7384, 1.0)) - 0.1))}), listed({add(element(q2_7384, 0.0), Value(0.11)), Value((num(element(q2_7384, 1.0)) - 0.1))}), listed({add(element(q2_7384, 0.0), Value(0.12)), Value((num(element(q2_7384, 1.0)) - 0.34))}), listed({Value((num(element(q2_7384, 0.0)) - 0.12)), Value((num(element(q2_7384, 1.0)) - 0.34))})}); f53(t544, ({ const Value t543 = get(o_7338, NM(146), SITE(441)); truthy(t543) ? t543 : TX(84); }), L3_7348); });
}
}
return q2_7384;
}
// H6 14955
Value f253(Value X_9049, Value world_9035) { 
return ({ const Value t3528 = world_9035; ({ const Value t3529[] = {X_9049}; invoke(t3528, NM(40), SITE(2280), t3529, uint32_t(1)); }); });
}
// chimney3 16971
Value f284(Value form2_9268, Value r_9251, Value P14_9252, Value w_9258, double H6_9262, bool behind6_9269, Value o_9249) { 
if ((!equal(form2_9268, TX(162)) && less(({ const Value t4142[] = {Value(5.0)}; call(r_9251, undefined, t4142, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4143 = P14_9252; ({ const Value t4144[] = {Value((num(w_9258) * (less(({ const Value t4147[] = {Value(19.0)}; call(r_9251, undefined, t4147, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4145[] = {Value(6.0)}; call(r_9251, undefined, t4145, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4146[] = {Value(6.0)}; call(r_9251, undefined, t4146, uint32_t(1)); }))))))), Value((H6_9262 + (behind6_9269 ? (num(w_9258) * 0.2) : Jmin(2.2, (truthy(get(o_9249, NM(380), SITE(2601))) ? (num(get(o_9249, NM(380), SITE(2600))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9269 ? (2.4 + (num(w_9258) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4143, NM(82), SITE(2602), t4144, uint32_t(5)); }); });
}
return undefined;
}
// again3 19293
Value f337(Value what_9709, Value x2_9710, Value put__9539) { 
return ({ const Value t4916 = put__9539; ({ const Value t4917[] = {Value(function(w338, "", 1, {what_9709, x2_9710}, 2))}; invoke(t4916, NM(55), SITE(3069), t4917, uint32_t(1)); }); });
}
// function 19528
Value w428(const Call& c) { (void)c;     Value R3_9994 = c[0]; 
return Value((truthy(get(R3_9994, NM(459), SITE(3386))) ? 1.0 : 0.0));
}
// basket 25829
Value w622(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3]; const Value disc_10980 = c.fn->held_()[4];   
(void)({ const Value t8031[] = {listed({listed({Value((num(x_10984) - 0.16)), add(y_10985, Value(0.04))}), listed({add(x_10984, Value(0.2)), add(y_10985, Value(0.04))}), listed({add(x_10984, Value(0.14)), Value((num(y_10985) - 0.14))}), listed({Value((num(x_10984) - 0.1)), Value((num(y_10985) - 0.14))})}), ({ const Value t8032[] = {TX(405)}; call(tint4_10976, undefined, t8032, uint32_t(1)); })}; call(area5_10979, undefined, t8031, uint32_t(2)); });
for (Walk t8033(listed({listed({Value((-0.08)), TX(406)}), listed({Value(0.02), TX(407)}), listed({Value(0.12), TX(408)})})); t8033.next();) { const Value t8034 = listOf(t8033.now()); Value a2_11034 = element(t8034, 0.0); Value q2_11035 = element(t8034, 1.0);
(void)({ const Value t8035[] = {add(x_10984, a2_11034), add(y_10985, Value(0.07)), Value(0.055), ({ const Value t8036[] = {q2_11035}; call(tint4_10976, undefined, t8036, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t8035, uint32_t(5)); });
}
return undefined;
}
// headload 25941
Value w649(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value S37_10981 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value disc_10980 = c.fn->held_()[3];   
(void)({ const Value t8183[] = {listed({listed({Value((num(element(S37_10981, 0.0)) - 0.26)), add(element(S37_10981, 1.0), Value(0.34))}), listed({add(element(S37_10981, 0.0), Value(0.32)), add(element(S37_10981, 1.0), Value(0.34))}), listed({add(element(S37_10981, 0.0), Value(0.24)), add(element(S37_10981, 1.0), Value(0.52))}), listed({Value((num(element(S37_10981, 0.0)) - 0.18)), add(element(S37_10981, 1.0), Value(0.52))})}), ({ const Value t8184[] = {TX(437)}; call(tint4_10976, undefined, t8184, uint32_t(1)); })}; call(area5_10979, undefined, t8183, uint32_t(2)); });
{ double i_11045 = 0.0;
for (; (i_11045 < 4.0); (i_11045 = (i_11045 + 1.0))) {
(void)({ const Value t8186[] = {Value(({ double t8187 = (num(element(S37_10981, 0.0)) - 0.15); (t8187 + (i_11045 * 0.12)); })), add(element(S37_10981, 1.0), Value(0.55)), Value(0.07), ({ const Value t8188[] = {({ Value t8189 = listed({TX(348), TX(438), TX(430), TX(348)}); element(t8189, i_11045); })}; call(tint4_10976, undefined, t8188, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t8186, uint32_t(5)); });
} }
return undefined;
}
// toe 26533
Value f666(Value l_11277, Value q2_11071, Box* c2_11065, Value suit2_11085, Value L42_11094, bool close3_11082, double down5_11111, Value o_11070, Value base10_11088) { Globals& G = *now_; 
const Value t8937 = listOf(element(get(l_11277, NM(221), SITE(5794)), 4.0)); Value fx2_11278 = element(t8937, 0.0); Value fy2_11279 = element(t8937, 1.0); Value w_11280 = element(get(l_11277, NM(4), SITE(5795)), 4.0);
if (truthy(get(q2_11071, NM(763), SITE(5796)))) {
{
(void)({ const Value t8938 = c2_11065->v; invoke(t8938, NM(159), SITE(5797), nullptr, uint32_t(0)); });
(void)({ const Value t8939 = c2_11065->v; ({ const Value t8940[] = {add(fx2_11278, Value(0.022)), add(fy2_11279, Value(0.004)), Value((num(w_11280) * 1.5)), Value((num(w_11280) * 0.86)), Value(0.0), Value(0.0), Value(G.TAU16_865)}; invoke(t8939, NM(160), SITE(5798), t8940, uint32_t(7)); }); });
(void)({ Value t8943 = c2_11065->v; ({ const Value t8942 = (truthy(suit2_11085) ? get(suit2_11085, NM(773), SITE(5799)) : (truthy(get(l_11277, NM(337), SITE(5800))) ? ({ const Value t8941[] = {L42_11094, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t8941, uint32_t(3)); }) : L42_11094)); set(t8943, NM(25), t8942, SITE(5801)); t8942; }); });
(void)({ const Value t8944 = c2_11065->v; invoke(t8944, NM(161), SITE(5802), nullptr, uint32_t(0)); });
if (((close3_11082 && !truthy(get(l_11277, NM(337), SITE(5803)))) && !truthy(suit2_11085))) {
{
(void)({ const Value t8945 = c2_11065->v; invoke(t8945, NM(159), SITE(5804), nullptr, uint32_t(0)); });
for (Walk t8946(listed({Value(0.0), Value(0.032)})); t8946.next();) { Value d_11282 = t8946.now();
{
(void)({ const Value t8947 = c2_11065->v; ({ const Value t8948[] = {add(add(fx2_11278, d_11282), Value(0.012)), add(fy2_11279, Value(0.012))}; invoke(t8947, NM(166), SITE(5805), t8948, uint32_t(2)); }); });
(void)({ const Value t8949 = c2_11065->v; ({ const Value t8950[] = {add(add(fx2_11278, d_11282), Value(0.022)), Value((num(fy2_11279) - 0.016))}; invoke(t8949, NM(165), SITE(5806), t8950, uint32_t(2)); }); });
}
}
(void)({ const Value t8951 = TX(485); set(c2_11065->v, NM(158), t8951, SITE(5807)); t8951; });
(void)({ const double t8952 = 0.008; set(c2_11065->v, NM(162), Value(t8952), SITE(5808)); t8952; });
(void)({ const Value t8953 = c2_11065->v; invoke(t8953, NM(163), SITE(5809), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
double up6_11281 = (less(fy2_11279, Value(0.03), 1) ? (-0.5) : 0.0);
(void)({ const Value t8954 = c2_11065->v; invoke(t8954, NM(31), SITE(5810), nullptr, uint32_t(0)); });
(void)({ const Value t8955 = c2_11065->v; ({ const Value t8956[] = {fx2_11278, fy2_11279}; invoke(t8955, NM(180), SITE(5811), t8956, uint32_t(2)); }); });
(void)({ const Value t8957 = c2_11065->v; ({ const Value t8958[] = {Value((truthy(down5_11111) ? (-1.2) : up6_11281))}; invoke(t8957, NM(553), SITE(5812), t8958, uint32_t(1)); }); });
(void)({ const Value t8959 = c2_11065->v; invoke(t8959, NM(159), SITE(5813), nullptr, uint32_t(0)); });
(void)({ const Value t8960 = c2_11065->v; ({ const Value t8961[] = {Value(((-num(w_11280)) * 0.85)), Value(0.035)}; invoke(t8960, NM(166), SITE(5814), t8961, uint32_t(2)); }); });
(void)({ const Value t8962 = c2_11065->v; ({ const Value t8963[] = {Value((num(w_11280) * 0.8)), Value(0.035)}; invoke(t8962, NM(165), SITE(5815), t8963, uint32_t(2)); }); });
(void)({ const Value t8964 = c2_11065->v; ({ const Value t8965[] = {Value((num(w_11280) * 1.55)), Value((-0.02))}; invoke(t8964, NM(165), SITE(5816), t8965, uint32_t(2)); }); });
(void)({ const Value t8966 = c2_11065->v; ({ const Value t8967[] = {Value(((-num(w_11280)) * 1.05)), Value((-0.02))}; invoke(t8966, NM(165), SITE(5817), t8967, uint32_t(2)); }); });
(void)({ const Value t8968 = c2_11065->v; invoke(t8968, NM(164), SITE(5818), nullptr, uint32_t(0)); });
(void)({ Value t8974 = c2_11065->v; ({ const Value t8973 = (truthy(suit2_11085) ? get(suit2_11085, NM(773), SITE(5819)) : (truthy(({ const Value t8972 = get(o_11070, NM(291), SITE(5822)); !truthy(t8972) ? t8972 : get(q2_11071, NM(793), SITE(5823)); })) ? ({ const Value t8969 = o_11070; ({ const Value t8970[] = {get(q2_11071, NM(793), SITE(5820))}; invoke(t8969, NM(291), SITE(5821), t8970, uint32_t(1)); }); }) : ({ const Value t8971[] = {base10_11088, TX(486), Value(0.75)}; call(G.blend3_880, undefined, t8971, uint32_t(3)); }))); set(t8974, NM(25), t8973, SITE(5824)); t8973; }); });
if (truthy(get(l_11277, NM(337), SITE(5825)))) {
(void)({ Value t8977 = c2_11065->v; ({ const Value t8976 = ({ const Value t8975[] = {get(c2_11065->v, NM(25), SITE(5826)), TX(456), Value(0.3)}; call(G.blend3_880, undefined, t8975, uint32_t(3)); }); set(t8977, NM(25), t8976, SITE(5827)); t8976; }); });
}
(void)({ const Value t8978 = c2_11065->v; invoke(t8978, NM(161), SITE(5828), nullptr, uint32_t(0)); });
(void)({ const Value t8979 = c2_11065->v; invoke(t8979, NM(38), SITE(5829), nullptr, uint32_t(0)); });
return undefined;
}
Value w666(const Call& c) { (void)c; const Value q2_11071 = c.fn->held_()[0]; Box* c2_11065 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value suit2_11085 = c.fn->held_()[2]; const Value L42_11094 = c.fn->held_()[3]; const bool close3_11082 = truthy(c.fn->held_()[4]); const double down5_11111 = num(c.fn->held_()[5]); const Value o_11070 = c.fn->held_()[6]; const Value base10_11088 = c.fn->held_()[7]; return Value(f666(c[0], q2_11071, c2_11065, suit2_11085, L42_11094, close3_11082, down5_11111, o_11070, base10_11088)); }
// function 29339
Value w754(const Call& c) { (void)c;   const Value c2_12031 = c.fn->held_()[0];   
return ({ const Value t11891 = c2_12031; invoke(t11891, NM(161), SITE(7622), nullptr, uint32_t(0)); });
}
// function 29890
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const double light4_12237 = num(c.fn->held_()[0]);  Value v_12241 = c[0]; 
return ({ const Value t12590[] = {Value(255.0), Value((num(v_12241) * light4_12237))}; call(G.min6_1040, undefined, t12590, uint32_t(2)); });
}
// trace3 30106
Value f799(Value z_12354, Value back5_12355, double n3_12343, Value XS_12342, Value c2_12329, Value PX_12334, Value PY_12335, Value world_12330) { 
{ double q2_12356 = 0.0;
for (; (q2_12356 <= n3_12343); (q2_12356 = (q2_12356 + 1.0))) {
{
Value X_12357 = element(XS_12342, (truthy(back5_12355) ? (n3_12343 - q2_12356) : q2_12356)); Value Z6_12358 = ({ const Value t12702[] = {X_12357}; call(z_12354, undefined, t12702, uint32_t(1)); });
(void)({ const Value t12703 = c2_12329; ({ const Value t12704[] = {({ const Value t12705[] = {X_12357, Z6_12358}; call(PX_12334, undefined, t12705, uint32_t(2)); }), ({ const Value t12706[] = {({ const Value t12707 = world_12330; ({ const Value t12708[] = {X_12357}; invoke(t12707, NM(40), SITE(8140), t12708, uint32_t(1)); }); }), Z6_12358}; call(PY_12335, undefined, t12706, uint32_t(2)); })}; invoke(t12703, NM(165), SITE(8141), t12704, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 30264
Value w826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12481 = c.fn->held_()[0];  Value n3_12502 = c[0]; 
return ({ const Value t12935[] = {({ const Value t12936 = get(i_12481, NM(106), SITE(8291)); truthy(t12936) ? t12936 : Value(1.0); }), n3_12502}; call(G.hash_224, undefined, t12935, uint32_t(2)); });
}
// function 31615
static Sleeper g924(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12922 = c[0]; 
Value v_12923 = (co_await Each{({ const Value t14340 = S37_12922; ({ const Value t14341[] = {made(SHAPE(192), {TX(932), TX(946), Value((num(({ const Value t14342 = get(get(S37_12922, NM(927), SITE(9109)), NM(859), SITE(9110)); !t14342.none() ? t14342 : Value(0.0); })) - 5.0)), TX(947), TX(948)})}; invoke(t14340, NM(928), SITE(9111), t14341, uint32_t(1)); }); })});
if (!truthy(v_12923)) {
co_return undefined;
}
(void)({ const Value t14343 = S37_12922; ({ const Value t14344[] = {TX(949), Value((-14.0)), v_12923}; invoke(t14343, NM(900), SITE(9112), t14344, uint32_t(3)); }); });
Value l_12924 = ({ const Value t14345[] = {S37_12922, listed({TX(944), TX(721), TX(944), TX(886)}), ({ const Value t14346 = S37_12922; ({ const Value t14347[] = {Value(3.0), Value(4.0)}; invoke(t14346, NM(917), SITE(9113), t14347, uint32_t(2)); }); }), TX(9), Value(0.8)}; call(G.group_1107, undefined, t14345, uint32_t(5)); });
(void)(co_await Each{({ const Value t14348 = S37_12922; ({ Arr* t14349 = array(1); spread(t14349, ({ const Value t14350 = l_12924; ({ const Value t14351[] = {Value(function(w925, "", 2, {v_12923, S37_12922}, 2))}; invoke(t14350, NM(16), SITE(9114), t14351, uint32_t(1)); }); })); const Value t14349r = invoke(t14348, NM(270), SITE(9115), t14349->a, uint32_t(t14349->n)); keep(t14349); t14349r; }); })});
(void)({ const Value t14352 = l_12924; ({ const Value t14353[] = {Value(function(w926, "", 1, {}, 2))}; invoke(t14352, NM(21), SITE(9116), t14353, uint32_t(1)); }); });
for (Walk t14354(l_12924); t14354.next();) { Value a2_12928 = t14354.now();
{
(void)(co_await Each{({ const Value t14355 = a2_12928; ({ const Value t14356[] = {({ const Value t14357 = S37_12922; ({ const Value t14358[] = {TX(950), TX(470), TX(60)}; invoke(t14357, NM(917), SITE(9117), t14358, uint32_t(3)); }); }), ({ const Value t14359 = S37_12922; ({ const Value t14360[] = {Value(2.0), Value(3.0)}; invoke(t14359, NM(115), SITE(9118), t14360, uint32_t(2)); }); })}; invoke(t14355, NM(920), SITE(9119), t14356, uint32_t(2)); }); })});
(void)({ const Value t14361 = S37_12922; ({ const Value t14362[] = {TX(951), Value((-24.0)), a2_12928}; invoke(t14361, NM(900), SITE(9120), t14362, uint32_t(3)); }); });
(void)({ const Value t14363 = TX(546); set(a2_12928, NM(57), t14363, SITE(9121)); t14363; });
(void)({ const Value t14366 = ({ const Value t14364 = S37_12922; ({ const Value t14365[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t14364, NM(917), SITE(9122), t14365, uint32_t(4)); }); }); set(a2_12928, NM(149), t14366, SITE(9123)); t14366; });
(void)({ const Value t14367 = S37_12922; ({ const Value t14368[] = {({ const Value t14369 = Value(function(w927, "", 0, {a2_12928, S37_12922}, 0)); call(t14369, undefined, nullptr, uint32_t(0)); })}; invoke(t14367, NM(317), SITE(9124), t14368, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t14370 = S37_12922; ({ const Value t14371[] = {Value(function(w928, "", 0, {S37_12922}, 2)), Value(40.0)}; invoke(t14370, NM(933), SITE(9125), t14371, uint32_t(2)); }); })});
(void)({ const Value t14372 = v_12923; invoke(t14372, NM(930), SITE(9126), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14373 = S37_12922; ({ const Value t14374[] = {Value(1.0)}; invoke(t14373, NM(854), SITE(9127), t14374, uint32_t(1)); }); })});
(void)({ const Value t14375 = v_12923; invoke(t14375, NM(931), SITE(9128), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w924(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g924(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31727
Value w956(const Call& c) { (void)c;     Value a2_12975 = c[0]; 
return ({ const Value t14609 = a2_12975; ({ const Value t14610[] = {Value((-1.0))}; invoke(t14609, NM(922), SITE(9282), t14610, uint32_t(1)); }); });
}
// function 31960
Value w987(const Call& c) { (void)c;     Value S38_13044 = c[0]; 
return ({ Obj* t15102 = object(5); copyInto(t15102, ({ const Value t15103 = S38_13044; ({ const Value t15104[] = {({ const Value t15105 = S38_13044; ({ const Value t15106[] = {TX(39), TX(671)}; invoke(t15105, NM(917), SITE(9626), t15106, uint32_t(2)); }); })}; invoke(t15103, NM(907), SITE(9627), t15104, uint32_t(1)); }); })); t15102->put(NM(664), Value(1.0)); t15102->put(NM(143), Value(2.0)); t15102->put(NM(144), TX(1008)); t15102->put(NM(141), Value(1.0)); Value{t15102}; });
}
// n 32342
Value w1054(const Call& c) { (void)c;     Value S37_13179 = c[0]; 
return ({ const Value t15920 = S37_13179; ({ const Value t15921[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t15920, NM(917), SITE(10207), t15921, uint32_t(3)); }); });
}
// function 33022
Value w1148(const Call& c) { (void)c;   const Value S37_13390 = c.fn->held_()[0];  Value r_13395 = c[0]; Value i_13396 = c[1]; 
return ({ const Value t17500 = r_13395; ({ const Value t17501[] = {Value(({ double t17502 = (num(get(S37_13390, NM(7), SITE(11239))) - 0.3); (t17502 - (num(i_13396) * 0.5)); })), Value((num(get(S37_13390, NM(108), SITE(11240))) - 0.06)), made(SHAPE(181), {Value(1.0)})}; invoke(t17500, NM(916), SITE(11241), t17501, uint32_t(3)); }); });
}
// function 33461
static Sleeper g1189(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_13488 = c.fn->held_()[0]; const Value s2_13485 = c.fn->held_()[1]; const Value S37_13484 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18392 = g_13488; ({ const Value t18393[] = {(less(s2_13485, Value(0.0), 1) ? Value((num(element(get(S37_13484, NM(322), SITE(11851)), 0.0)) - 4.0)) : add(element(get(S37_13484, NM(322), SITE(11852)), 1.0), Value(4.0))), get(g_13488, NM(108), SITE(11853)), made(SHAPE(181), {Value(4.4)})}; invoke(t18392, NM(916), SITE(11854), t18393, uint32_t(3)); }); })});
(void)({ const bool t18394 = true; set(g_13488, NM(926), Value(t18394), SITE(11855)); t18394; });
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33536
static Sleeper g1201(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value e_13508 = c.fn->held_()[0]; const Value S37_13507 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18548 = e_13508; ({ const Value t18549[] = {add(element(get(S37_13507, NM(322), SITE(11975)), 1.0), Value(6.0)), get(S37_13507, NM(108), SITE(11976)), made(SHAPE(181), {Value(1.2)})}; invoke(t18548, NM(916), SITE(11977), t18549, uint32_t(3)); }); })});
(void)({ const bool t18550 = true; set(e_13508, NM(926), Value(t18550), SITE(11978)); t18550; });
co_return undefined;
}
Value w1201(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1201(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34522
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13803 = c.fn->held_()[0]; const Value k_13804 = c.fn->held_()[1]; const Value l_13807 = c.fn->held_()[2];  
{ double i_13810 = 0.0;
for (; (i_13810 < 4.0); (i_13810 = (i_13810 + 1.0))) {
{
(void)(co_await Each{({ const Value t20549 = S37_13803; ({ const Value t20550[] = {({ const Value t20551 = S37_13803; ({ const Value t20552[] = {Value(4.0), Value(8.0)}; invoke(t20551, NM(115), SITE(13290), t20552, uint32_t(2)); }); })}; invoke(t20549, NM(854), SITE(13291), t20550, uint32_t(1)); }); })});
(void)({ const Value t20553 = S37_13803; ({ const Value t20554[] = {k_13804, Value((-18.0)), ({ const Value t20555 = S37_13803; ({ const Value t20556[] = {l_13807}; invoke(t20555, NM(917), SITE(13292), t20556, uint32_t(1)); }); })}; invoke(t20553, NM(900), SITE(13293), t20554, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40785
Value w1530(const Call& c) { (void)c;     Value p_14717 = c[0]; 
return element(p_14717, 0.0);
}
// go4 44312
Value f1589(Value P14_15331, Value Q2_15332, double d2_15333) { 
double l_15334 = ({ const double t25471 = ({ double t25470 = ({ Value t25468 = element(Q2_15332, 0.0); (num(t25468) - num(element(P14_15331, 0.0))); }); Jhypot(t25470, ({ Value t25469 = element(Q2_15332, 1.0); (num(t25469) - num(element(P14_15331, 1.0))); })); }); truthy(t25471) ? t25471 : 1.0; }); double m3_15335 = (Jmin(d2_15333, (l_15334 * 0.4)) / l_15334);
return listed({({ Value t25473 = element(P14_15331, 0.0); add(t25473, Value((({ Value t25472 = element(Q2_15332, 0.0); (num(t25472) - num(element(P14_15331, 0.0))); }) * m3_15335))); }), ({ Value t25475 = element(P14_15331, 1.0); add(t25475, Value((({ Value t25474 = element(Q2_15332, 1.0); (num(t25474) - num(element(P14_15331, 1.0))); }) * m3_15335))); })});
}
// function 44590
Value w1610(const Call& c) { (void)c;   const Value b_15481 = c.fn->held_()[0]; const Value c2_15482 = c.fn->held_()[1]; const Value a2_15480 = c.fn->held_()[2]; const double t_15479 = num(c.fn->held_()[3]); const Value d_15483 = c.fn->held_()[4];  Value j_15484 = c[0]; 
return Value((0.5 * ({ double t25745 = ({ double t25741 = ({ double t25737 = (2.0 * num(element(b_15481, j_15484))); (t25737 + (({ Value t25736 = element(c2_15482, j_15484); (num(t25736) - num(element(a2_15480, j_15484))); }) * t_15479)); }); (t25741 + ((({ double t25740 = ({ double t25739 = ({ double t25738 = (2.0 * num(element(a2_15480, j_15484))); (t25738 - (5.0 * num(element(b_15481, j_15484)))); }); (t25739 + (4.0 * num(element(c2_15482, j_15484)))); }); (t25740 - num(element(d_15483, j_15484))); }) * t_15479) * t_15479)); }); (t25745 + (num(({ double t25744 = ({ double t25743 = ({ double t25742 = (3.0 * num(element(b_15481, j_15484))); (t25742 - num(element(a2_15480, j_15484))); }); (t25743 - (3.0 * num(element(c2_15482, j_15484)))); }); add(Value(t25744), element(d_15483, j_15484)); })) * Jpow(t_15479, 3.0))); })));
}
// function 44676
Value w1631(const Call& c) { (void)c;     const Value t25878 = listOf(c[0]); Value n3_15546 = element(t25878, 0.0); Value s2_15547 = element(t25878, 1.0); 
return listed({n3_15546, f1608(s2_15547)});
}
// function 51904
Value w1770(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_17038 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_17037 = c.fn->held_()[1]; const Value s2_17035 = c.fn->held_()[2]; const Value R3_17036 = c.fn->held_()[3];  Value p2_17039 = c[0]; 
bool low9_17040 = (std::cos((({ Value t29372 = q2_17038->v; (num(t29372) * num(G.TAU29_1557)); }) / 9.0)) < 0.1);
(void)({ const Value t29373 = p2_17039; ({ const Value t29374[] = {TX(1669), TX(1670), G.INK4_1558, Value(0.004)}; invoke(t29373, NM(217), SITE(19178), t29374, uint32_t(4)); }); });
(void)({ const Value t29375 = p2_17039; ({ const Value t29376[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_17037}; invoke(t29375, NM(126), SITE(19179), t29376, uint32_t(5)); }); });
{ double e_17041 = 0.0;
for (; (e_17041 < 9.0); (e_17041 = (e_17041 + 1.0))) {
(void)({ const Value t29378 = p2_17039; ({ const Value t29379[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_17041 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_17041 * 0.025)))})}), TX(1671), Value(0.007)}; invoke(t29378, NM(183), SITE(19180), t29379, uint32_t(3)); }); });
} }
(void)({ const Value t29380 = p2_17039; ({ const Value t29381[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1662)}; invoke(t29380, NM(221), SITE(19181), t29381, uint32_t(2)); }); });
{ double e_17042 = 0.0;
for (; (e_17042 < 6.0); (e_17042 = (e_17042 + 1.0))) {
(void)({ const Value t29383 = p2_17039; ({ const Value t29384[] = {listed({listed({Value(((-0.106) - (e_17042 * 0.005))), Value((0.458 + (e_17042 * 0.025)))}), listed({Value((0.106 + (e_17042 * 0.005))), Value((0.458 + (e_17042 * 0.025)))})}), TX(1672), Value(0.006)}; invoke(t29383, NM(183), SITE(19182), t29384, uint32_t(3)); }); });
} }
for (Walk t29385(listed({Value((-1.0)), Value(1.0)})); t29385.next();) { Value d_17043 = t29385.now();
{
(void)({ const Value t29386 = p2_17039; ({ const Value t29387[] = {listed({listed({Value((num(d_17043) * 0.035)), Value(0.17)}), listed({Value((num(d_17043) * 0.083)), Value(0.6)})}), G.INK4_1558, Value(0.022)}; invoke(t29386, NM(183), SITE(19183), t29387, uint32_t(3)); }); });
(void)({ const Value t29388 = p2_17039; ({ const Value t29389[] = {listed({listed({Value((num(d_17043) * 0.035)), Value(0.17)}), listed({Value((num(d_17043) * 0.083)), Value(0.6)})}), TX(1673), Value(0.013)}; invoke(t29388, NM(183), SITE(19184), t29389, uint32_t(3)); }); });
(void)({ const Value t29390 = p2_17039; ({ const Value t29391[] = {Value(((num(d_17043) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1656), G.INK4_1558, Value(0.02)}; invoke(t29390, NM(126), SITE(19185), t29391, uint32_t(7)); }); });
(void)({ const Value t29392 = p2_17039; ({ const Value t29393[] = {Value((num(d_17043) * 0.083)), Value(0.638), Value(0.02), TX(1657), G.INK4_1558, Value(0.003)}; invoke(t29392, NM(112), SITE(19186), t29393, uint32_t(6)); }); });
}
}
(void)({ const Value t29394 = p2_17039; ({ const Value t29395[] = {Value(0.0), Value(0.52), Value(0.014), TX(1674), G.INK4_1558, Value(0.003)}; invoke(t29394, NM(112), SITE(19187), t29395, uint32_t(6)); }); });
(void)({ const Value t29396 = p2_17039; ({ const Value t29397[] = {TX(1675), Value(0.0), TX(1660), Value(0.008)}; invoke(t29396, NM(217), SITE(19188), t29397, uint32_t(4)); }); });
(void)({ const Value t29398 = p2_17039; ({ const Value t29399[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1676), Value(0.0)}; invoke(t29398, NM(126), SITE(19189), t29399, uint32_t(6)); }); });
if ((low9_17040 && !equal(get(s2_17035, NM(1272), SITE(19190)), Value(0.0)))) {
{
{ double n3_17044 = 0.0;
for (; (n3_17044 < 5.0); (n3_17044 = (n3_17044 + 1.0))) {
{
double x_17045 = ((-0.09) + (num(call(R3_17036, undefined, nullptr, uint32_t(0))) * 0.15)); double y_17046 = (0.24 + (num(call(R3_17036, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t29401 = p2_17039; ({ const Value t29402[] = {Value(x_17045), Value(y_17046), Value((0.04 + (num(call(R3_17036, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R3_17036, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R3_17036, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1561 : G.CLOD_1562), Value(0.0), Value(0.008)}; invoke(t29401, NM(126), SITE(19191), t29402, uint32_t(7)); }); });
}
} }
(void)({ const Value t29403 = p2_17039; ({ const Value t29404[] = {glue({TX(1677)}), G.EARTH_1561, Value(0.0)}; invoke(t29403, NM(217), SITE(19192), t29404, uint32_t(3)); }); });
}
}
return undefined;
}
// cyl2 51952
Value f1778(double a2_17063, Value p_17059, Value hot3_17061, Value s2_17060) { Globals& G = *now_; 
double c2_17064 = std::cos(a2_17063); double z_17065 = std::fabs(std::sin(a2_17063)); double y02_17066 = (0.2 * c2_17064); double y12_17067 = (0.62 * c2_17064); double w_17068 = 0.13; double lo_17069 = (Jmin(y02_17066, y12_17067) - ((w_17068 * z_17065) * 0.8)); double hi_17070 = (Jmax(y02_17066, y12_17067) + ((w_17068 * z_17065) * 0.8)); Value G16_17071 = ({ const Value t29443 = p_17059; ({ const Value t29444[] = {Value((-0.15)), Value(0.0), Value(0.15), Value(0.0), listed({Value(0.0), TX(1658)}), listed({Value(0.45), TX(1680)}), listed({Value(1.0), TX(1679)})}; invoke(t29443, NM(236), SITE(19208), t29444, uint32_t(7)); }); });
(void)({ const Value t29445 = p_17059; ({ const Value t29446[] = {Value((-0.13)), Value(lo_17069), Value(0.26), Value((hi_17070 - lo_17069)), G16_17071, G.INK4_1558, Value(0.02)}; invoke(t29445, NM(126), SITE(19209), t29446, uint32_t(7)); }); });
{ double y_17072 = (lo_17069 + 0.02);
for (; (y_17072 < hi_17070); (void)(y_17072 = (y_17072 + 0.026))) {
(void)({ const Value t29448 = p_17059; ({ const Value t29449[] = {listed({listed({Value((-0.135)), Value(y_17072)}), listed({Value(0.135), Value(y_17072)})}), TX(1672), Value(0.007)}; invoke(t29448, NM(183), SITE(19210), t29449, uint32_t(3)); }); });
} }
if (less(hot3_17061, Value(0.02), 1)) {
(void)({ const Value t29450 = p_17059; ({ const Value t29451[] = {Value((num(hot3_17061) * 0.55)), Value(function(w1779, "", 1, {Value(lo_17069), Value(hi_17070)}, 2))}; invoke(t29450, NM(982), SITE(19211), t29451, uint32_t(2)); }); });
}
if ((z_17065 > 0.7)) {
{
(void)({ const Value t29452 = p_17059; ({ const Value t29453[] = {Value(0.0), Value(((lo_17069 + hi_17070) / 2.0)), Value(0.085), TX(1681)}; invoke(t29452, NM(112), SITE(19212), t29453, uint32_t(4)); }); });
for (Walk t29454(listed({Value((-1.0)), Value(1.0)})); t29454.next();) { Value d_17074 = t29454.now();
(void)({ const Value t29455 = p_17059; ({ const Value t29456[] = {Value(((num(d_17074) * 0.075) - 0.04)), Value((((lo_17069 + hi_17070) / 2.0) - 0.045)), Value(0.08), Value(0.09), TX(1656), G.INK4_1558, Value(0.02)}; invoke(t29455, NM(126), SITE(19213), t29456, uint32_t(7)); }); });
}
}
} else {
{
double q2_17075 = ((c2_17064 > 0.0) ? hi_17070 : lo_17069);
(void)({ const Value t29457 = p_17059; ({ const Value t29458[] = {Value((-0.11)), Value((q2_17075 - ((c2_17064 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1558, Value(0.015)}; invoke(t29457, NM(126), SITE(19214), t29458, uint32_t(7)); }); });
(void)({ const Value t29459 = p_17059; ({ const Value t29460[] = {Value(0.01), Value((q2_17075 - ((c2_17064 > 0.0) ? 0.02 : 0.06))), Value(0.1), Value(0.08), TX(1656), G.INK4_1558, Value(0.015)}; invoke(t29459, NM(126), SITE(19215), t29460, uint32_t(7)); }); });
(void)({ const Value t29461 = p_17059; ({ const Value t29462[] = {listed({listed({Value(0.12), Value(((c2_17064 > 0.0) ? lo_17069 : hi_17070))}), listed({Value(0.1), Value(q2_17075)})}), TX(1673), Value(0.014)}; invoke(t29461, NM(183), SITE(19216), t29462, uint32_t(3)); }); });
}
}
if (((c2_17064 < 0.0) && !equal(get(s2_17060, NM(1272), SITE(19217)), Value(0.0)))) {
{
(void)({ const Value t29463 = p_17059; ({ const Value t29464[] = {Value((-0.12)), Value((lo_17069 + 0.01)), Value(0.24), Value(0.028), G.EARTH_1561, Value(0.0)}; invoke(t29463, NM(126), SITE(19218), t29464, uint32_t(6)); }); });
(void)({ const Value t29465 = p_17059; ({ const Value t29466[] = {Value((-0.04)), Value((lo_17069 + 0.06)), Value(0.12), Value(0.022), G.CLOD_1562, Value(0.0)}; invoke(t29465, NM(126), SITE(19219), t29466, uint32_t(6)); }); });
(void)({ const Value t29467 = p_17059; ({ const Value t29468[] = {Value((-0.13)), Value((lo_17069 + 0.11)), Value(0.1), Value(0.02), G.EARTH_1561, Value(0.0)}; invoke(t29467, NM(126), SITE(19220), t29468, uint32_t(6)); }); });
}
}
return undefined;
}
// put6 52945
Value f1842(Value x_17543, Value o_17544, Value PY_17517, Value H6_17525) { Globals& G = *now_; 
return ({ const Value t30413[] = {({ const Value t30414[] = {x_17543}; call(H6_17525, undefined, t30414, uint32_t(1)); }), add(Value(G.OURS_228), o_17544)}; call(PY_17517, undefined, t30413, uint32_t(2)); });
}
// in2 53241
double f1905(Value q2_17860) { Globals& G = *now_; 
return (num(({ const Value t30812[] = {q2_17860}; call(G.base_234, undefined, t30812, uint32_t(1)); })) - 2.0);
}
// base_ 56013
Value f2008(double X_19129, Value world_18568) { 
return ({ const Value t34116 = world_18568; ({ const Value t34117[] = {Value(X_19129)}; invoke(t34116, NM(40), SITE(22016), t34117, uint32_t(1)); }); });
}
// to 56023
Value f2010(double u_19147, double v2_19148, Value X_19141, double l_19143, Value x02_19135, Box* SP_18667, double N8_19134, Box* c2_18566, Box* Y_18724, Box* i_19138) { Globals& G = *now_; 
Value x_19149 = add(X_19141, Value((l_19143 * u_19147))); Value j2_19150 = ({ const Value t34144[] = {Value(({ double t34145 = (num(x_19149) - num(x02_19135)); (t34145 / num(SP_18667->v)); })), Value(0.0), Value((N8_19134 - 1.001))}; call(G.clamp4_220, undefined, t34144, uint32_t(3)); }); double a2_19151 = std::floor(num(j2_19150));
(void)({ const Value t34146 = c2_18566->v; ({ const Value t34147[] = {x_19149, Value(({ Value t34149 = add(element(Y_18724->v, i_19138->v), Value((l_19143 * v2_19148))); Jmax(num(t34149), num(add(({ const Value t34148[] = {element(Y_18724->v, a2_19151), element(Y_18724->v, (a2_19151 + 1.0)), Value((num(j2_19150) - a2_19151))}; call(G.mix3_221, undefined, t34148, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t34146, NM(165), SITE(22026), t34147, uint32_t(2)); }); });
return undefined;
}
// footLow 56662
Value f2064(Value what_19554, Value X_19555, Value z_19556, Value st4_18569, Box* land_18584) { Globals& G = *now_; 
Value w2_19557 = (truthy(get(st4_18569, NM(242), SITE(22624))) ? Value(0.0) : element(G.SPAN2_1730, what_19554));
if (!truthy(w2_19557)) {
return ({ const Value t35171 = land_18584->v; ({ const Value t35172[] = {X_19555, z_19556}; invoke(t35171, NM(53), SITE(22625), t35172, uint32_t(2)); }); });
}
double low9_19558 = 1000000000.0;
{ double e_19559 = (-4.0);
for (; (e_19559 <= 4.0); (e_19559 = (e_19559 + 1.0))) {
(void)(low9_19558 = ({ double t35176 = low9_19558; Jmin(t35176, num(({ const Value t35174 = land_18584->v; ({ const Value t35175[] = {add(X_19555, Value(((e_19559 * num(w2_19557)) / 4.0))), z_19556}; invoke(t35174, NM(53), SITE(22626), t35175, uint32_t(2)); }); }))); }));
} }
return Value(low9_19558);
}
// little_ 57227
Value f2088(Value q2_19765, Box* f3_18587, Box* dz_18579, Box* PX_18602, Box* PY_18603, Value world_18568, Box* land_18584, Box* line8_18661, Box* airy2_18663, Box* tone3_18665, Box* L3_18623, Box* c2_18566, Box* SOFT8_18626, Box* herd_18774, Box* time_18581, Box* here3_18594, Box* dust2_18775, Box* veh_18816, Box* turn5_18583, Box* white2_18617, Box* blinkOn_18776, Box* folk3_18770, Box* looks_18769, Box* RG_18580, Box* v_18576, Box* s2_18589, Box* frost_18655, Box* LEAFS2_18650, Box* stroll2_18771, Value st4_18569, Box* carX_18597, Box* yh_18599, Box* H0_18596, Box* keep4_18676, Box* big3_18669, Box* sunX_18608, Box* view10_18604, Box* along3_18777, Box* inTunnel_18682, Value box10_18567, Box* right_18601, Box* vel_18575, Box* k_18586, Box* bot_18600, Box* X02_18700, Box* X12_18701, Box* pale2_18660, Box* here__18621, Box* sky2_18605, Box* lamps3_18636, Box* lampK_18633, Box* glare_18640, Box* thick_18642, Box* win3_18645, Box* hour_18641, Box* dew_18668, Box* doy_18612, Box* sunEl_18606, Box* bare6_18614, Box* autumn2_18613, Box* snow2_18615, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* now4_18647, Box* own8_18574, Box* len2_18585, Box* water5_18681, Box* seaNow_18690, Box* FARS2_18695, Box* motor_18696, Box* across2_18736, Box* dry6_18656, Box* ground5_18658, Box* rock3_18659, Box* smear_18666, Box* ride5_18814, Box* lives_18766, Box* animal_18772, Box* headlamp_18818, Box* near13_18708, Box* clearOf_18715, Box* kit__18672, Box* WX_18624, Box* note2_18670, Box* rests_18570, Box* gone__18582, Box* snowy7_18654, Box* mo_18573, Box* need3_18631, Box* facing_18610, Box* w_18571) { Globals& G = *now_; 
const Value t36001 = q2_19765; needObject(t36001); Value z_19766 = get(t36001, NM(108), SITE(23083)); Value r_19767 = get(t36001, NM(126), SITE(23084)); Value name_19768 = get(t36001, NM(64), SITE(23085)); double m3_19769 = (num(f3_18587->v) / num(add(z_19766, dz_18579->v))); Value X_19770 = get(q2_19765, NM(77), SITE(23086)); Value at14_19771 = Value(function(w2089, "at14", 1, {Value(reinterpret_cast<uint64_t>(PX_18602), 0), z_19766, Value(reinterpret_cast<uint64_t>(PY_18603), 0), world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(carX_18597), 0), Value(reinterpret_cast<uint64_t>(s2_18589), 0), Value(reinterpret_cast<uint64_t>(f3_18587), 0), Value(reinterpret_cast<uint64_t>(dz_18579), 0), Value(reinterpret_cast<uint64_t>(yh_18599), 0), Value(reinterpret_cast<uint64_t>(H0_18596), 0)}, 2)); Value ink_19772 = ({ const Value t36002[] = {line8_18661->v, Value((0.66 * (1.0 - (f2234(z_19766, st4_18569, here3_18594) * 0.8))))}; call(G.css2_1625, undefined, t36002, uint32_t(2)); }); Value fill_19773 = Value(function(w2090, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_18665), 0), z_19766, Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)); const Value t36004 = listOf((truthy(({ const bool t36003 = less(z_19766, Value(52.0), 3); !t36003 ? Value(t36003) : element(G.SPAN2_1730, name_19768); })) ? listed({f2216(X_19770, z_19766, carX_18597, s2_18589, f3_18587, dz_18579), Value((f2217(f2064(name_19768, X_19770, z_19766, st4_18569, land_18584), z_19766, yh_18599, H0_18596, f3_18587, dz_18579) + 1.0))}) : f2089(X_19770, PX_18602, z_19766, PY_18603, world_18568, land_18584, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596))); Value x_19774 = element(t36004, 0.0); Value y_19775 = element(t36004, 1.0);
(void)({ const Value t36005 = c2_18566->v; invoke(t36005, NM(31), SITE(23087), nullptr, uint32_t(0)); });
Value shade8_19776 = Value(function(w2091, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(SOFT8_18626), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(m3_19769)}, 2)); Value put6_19777 = Value(function(w2092, "put6", 4, {Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(m3_19769), ink_19772, fill_19773, Value(reinterpret_cast<uint64_t>(tone3_18665), 0), z_19766, Value(reinterpret_cast<uint64_t>(L3_18623), 0), Value(reinterpret_cast<uint64_t>(ground5_18658), 0), Value(reinterpret_cast<uint64_t>(airy2_18663), 0), st4_18569, Value(reinterpret_cast<uint64_t>(here3_18594), 0)}, 2)); Value field4_19778 = Value(function(w2093, "field4", 1, {z_19766, world_18568, Value(reinterpret_cast<uint64_t>(land_18584), 0)}, 2)); Value own9_19779 = ({ Value t36007; t36007 = ({ const Value t36008 = get(get(world_18568, NM(78), SITE(23088)), NM(1431), SITE(23089)); if (t36008.none()) goto L36006; element(t36008, name_19768); }); L36006: t36007; });
if (truthy(own9_19779)) {
(void)({ const Value t36009[] = {f2238(st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, c2_18566, box10_18567, right_18601, world_18568, land_18584, s2_18589, v_18576, vel_18575, f3_18587, k_18586, dz_18579, PX_18602, PY_18603, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, L3_18623, line8_18661, pale2_18660, white2_18617, here3_18594, here__18621, time_18581, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, tone3_18665, across2_18736, airy2_18663, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672), q2_19765, made(SHAPE(392), {x_19774, y_19775, Value(m3_19769), X_19770, z_19766, r_19767, at14_19771, ink_19772, fill_19773, shade8_19776, put6_19777, field4_19778})}; call(own9_19779, undefined, t36009, uint32_t(3)); });
} else {
if (equal(name_19768, TX(1795))) {
{
double n3_19794 = double(i32((4.0 + (num(({ const Value t36010[] = {Value(1.0)}; call(r_19767, undefined, t36010, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_19795 = 0.0;
for (; (j_19795 < n3_19794); (j_19795 = (j_19795 + 1.0))) {
{
const Value t36014 = listOf(f2089(({ Value t36013 = add(X_19770, Value(((j_19795 - (n3_19794 / 2.0)) * 7.0))); add(t36013, Value((4.0 * num(({ const Value t36012[] = {Value(971.0), Value(j_19795), get(q2_19765, NM(110), SITE(23090))}; call(G.hash_224, undefined, t36012, uint32_t(3)); }))))); }), PX_18602, z_19766, PY_18603, world_18568, land_18584, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); Value x12_19796 = element(t36014, 0.0); Value y12_19797 = element(t36014, 1.0);
bool side7_19798 = less(({ const Value t36015[] = {Value(972.0), Value(j_19795), get(q2_19765, NM(110), SITE(23091))}; call(G.hash_224, undefined, t36015, uint32_t(3)); }), Value(0.45), 0); Value straw_19799 = ({ Value t36016 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t36016, double(i32(j_19795) & i32(1.0))); });
(void)f2091(x12_19796, y12_19797, Value((side7_19798 ? 0.75 : 0.7)), L3_18623, SOFT8_18626, c2_18566, m3_19769);
(void)f2092((side7_19798 ? TX(1796) : TX(1797)), x12_19796, y12_19797, straw_19799, undefined, c2_18566, m3_19769, ink_19772, fill_19773, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594);
}
} }
}
} else {
if (truthy(element(G.HERD_1740, name_19768))) {
(void)f2104(q2_19765, name_19768, undefined, L3_18623, c2_18566, WX_18624, here3_18594, time_18581, s2_18589, v_18576, land_18584, animal_18772, lampK_18633, glare_18640, PX_18602, PY_18603, f3_18587, dz_18579, note2_18670, box10_18567, right_18601, world_18568, tone3_18665, airy2_18663, line8_18661, carX_18597, yh_18599, H0_18596, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here__18621, sky2_18605, lamps3_18636, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672);
} else {
if (equal(name_19768, TX(1798))) {
{
double T5_19800 = 66.0; double u_19801 = Jmod(num(({ double t36018 = (num(time_18581->v) / T5_19800); add(Value(t36018), ({ const Value t36017[] = {Value(1.0)}; call(r_19767, undefined, t36017, uint32_t(1)); })); })), 2.0); double on13_19802 = ((u_19801 < 1.0) ? u_19801 : (2.0 - u_19801)); double dir_19803 = ((u_19801 < 1.0) ? 1.0 : (-1.0)); double X13_19804 = ((num(X_19770) - 90.0) + (180.0 * on13_19802));
if (less(get(here3_18594->v, NM(488), SITE(23092)), Value(0.3), 0)) {
(void)f2106(Value((X13_19804 - (dir_19803 * 2.5))), field4_19778, z_19766, Value(dir_19803), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_18587, dz_18579, time_18581, c2_18566, PX_18602, PY_18603, tone3_18665, L3_18623, here3_18594, carX_18597, s2_18589, yh_18599, H0_18596, ground5_18658, airy2_18663, st4_18569);
}
(void)f2178(made(SHAPE(393), {(less(({ const Value t36019[] = {Value(3.0)}; call(r_19767, undefined, t36019, uint32_t(1)); }), Value(0.5), 0) ? TX(1799) : TX(1798)), (less(({ const Value t36020[] = {Value(3.0)}; call(r_19767, undefined, t36020, uint32_t(1)); }), Value(0.5), 0) ? TX(1800) : TX(2)), Value(X13_19804), Value(dir_19803), Value(2.7), Value(5.0), (less(({ const Value t36021[] = {Value(2.0)}; call(r_19767, undefined, t36021, uint32_t(1)); }), Value(0.5), 0) ? TX(1801) : TX(1802)), Value((180.0 * on13_19802)), Value(1.0)}), z_19766, field4_19778, undefined, note2_18670, c2_18566, rests_18570, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
}
} else {
if (equal(name_19768, TX(1794))) {
{
double u_19805 = Jmod(num(({ double t36023 = (num(time_18581->v) / 95.0); add(Value(t36023), ({ const Value t36022[] = {Value(1.0)}; call(r_19767, undefined, t36022, uint32_t(1)); })); })), 2.0); double dir_19806 = ((u_19805 < 1.0) ? 1.0 : (-1.0)); double X13_19807 = (num(add(X_19770, Value((((u_19805 < 1.0) ? u_19805 : (2.0 - u_19805)) * 640.0)))) - 320.0);
(void)f2106(Value((X13_19807 - (dir_19806 * 2.0))), field4_19778, z_19766, Value(dir_19806), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_18587, dz_18579, time_18581, c2_18566, PX_18602, PY_18603, tone3_18665, L3_18623, here3_18594, carX_18597, s2_18589, yh_18599, H0_18596, ground5_18658, airy2_18663, st4_18569);
(void)f2178(made(SHAPE(394), {TX(1284), Value(X13_19807), Value(dir_19806), Value(6.7), Value(5.2), TX(1803), Value((640.0 * ((u_19805 < 1.0) ? u_19805 : (2.0 - u_19805))))}), z_19766, field4_19778, undefined, note2_18670, c2_18566, rests_18570, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672);
}
} else {
if (equal(name_19768, TX(967))) {
{
double u_19808 = Jmod(num(({ Value t36025 = add(TX(967), Value(double(i32((num(({ const Value t36024[] = {Value(1.0)}; call(r_19767, undefined, t36024, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2215(t36025, Value((1.2 + (0.35 * num(get(here3_18594->v, NM(319), SITE(23093)))))), gone__18582); })), 340.0); const Value t36026 = listOf(f2089(Value((num(add(X_19770, Value(170.0))) - u_19808)), PX_18602, z_19766, PY_18603, world_18568, land_18584, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); Value x12_19809 = element(t36026, 0.0); Value y12_19810 = element(t36026, 1.0);
if (less(get(here3_18594->v, NM(488), SITE(23094)), Value(0.3), 0)) {
{
double hop2_19811 = (std::fabs(std::sin((u_19808 * 1.1))) * 0.45); double R3_19812 = (0.45 * m3_19769);
(void)f2091(x12_19809, y12_19810, Value((0.42 * (1.0 - (0.5 * hop2_19811)))), L3_18623, SOFT8_18626, c2_18566, m3_19769);
(void)({ const Value t36027 = c2_18566->v; ({ const Value t36028[] = {x12_19809, Value(((num(y12_19810) - (hop2_19811 * m3_19769)) - R3_19812))}; invoke(t36027, NM(180), SITE(23095), t36028, uint32_t(2)); }); });
(void)({ const Value t36029 = c2_18566->v; ({ const Value t36030[] = {Value(((-u_19808) / 0.45))}; invoke(t36029, NM(553), SITE(23096), t36030, uint32_t(1)); }); });
(void)({ Value t36032 = c2_18566->v; ({ const Value t36031 = f2090(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t36032, NM(158), t36031, SITE(23097)); t36031; }); });
(void)({ const double t36033 = 0.8; set(c2_18566->v, NM(162), Value(t36033), SITE(23098)); t36033; });
(void)({ const Value t36034 = c2_18566->v; invoke(t36034, NM(159), SITE(23099), nullptr, uint32_t(0)); });
{ double j_19813 = 0.0;
for (; (j_19813 < 7.0); (j_19813 = (j_19813 + 1.0))) {
{
double a2_19814 = (j_19813 * 0.9);
(void)({ const Value t36036 = c2_18566->v; ({ const Value t36037[] = {Value((std::cos(a2_19814) * R3_19812)), Value((std::sin(a2_19814) * R3_19812))}; invoke(t36036, NM(166), SITE(23100), t36037, uint32_t(2)); }); });
(void)({ const Value t36038 = c2_18566->v; ({ const Value t36039[] = {Value(((std::sin(j_19813) * R3_19812) * 0.7)), Value(((std::cos((j_19813 * 2.0)) * R3_19812) * 0.7)), Value((std::cos((a2_19814 + 2.4)) * R3_19812)), Value((std::sin((a2_19814 + 2.4)) * R3_19812))}; invoke(t36038, NM(212), SITE(23101), t36039, uint32_t(4)); }); });
}
} }
(void)({ const Value t36040 = c2_18566->v; ({ const Value t36041[] = {Value(0.0), Value(0.0), Value((R3_19812 * 0.9)), Value(0.0), Value(G.TAU33_1688)}; invoke(t36040, NM(175), SITE(23102), t36041, uint32_t(5)); }); });
(void)({ const Value t36042 = c2_18566->v; invoke(t36042, NM(163), SITE(23103), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_19768, TX(1804))) {
{
(void)f2091(x_19774, y_19775, Value(3.0), L3_18623, SOFT8_18626, c2_18566, m3_19769);
(void)f2092(TX(1804), x_19774, y_19775, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_18566, m3_19769, ink_19772, fill_19773, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594);
double a2_19815 = (std::sin(({ double t36044 = (num(time_18581->v) * 0.9); (t36044 + (num(({ const Value t36043[] = {Value(1.0)}; call(r_19767, undefined, t36043, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_19816 = std::sin(a2_19815); double K_19817 = std::cos(a2_19815);
(void)({ const Value t36045 = ink_19772; set(c2_18566->v, NM(158), t36045, SITE(23104)); t36045; });
(void)({ const double t36046 = Jmax(1.2, (0.28 * m3_19769)); set(c2_18566->v, NM(162), Value(t36046), SITE(23105)); t36046; });
(void)({ const Value t36047 = c2_18566->v; invoke(t36047, NM(159), SITE(23106), nullptr, uint32_t(0)); });
(void)({ const Value t36048 = c2_18566->v; ({ Arr* t36049 = array(1); spread(t36049, f2094((-1.9), 0.0, x_19774, K_19817, S37_19816, m3_19769, y_19775)); const Value t36049r = invoke(t36048, NM(166), SITE(23107), t36049->a, uint32_t(t36049->n)); keep(t36049); t36049r; }); });
(void)({ const Value t36050 = c2_18566->v; ({ Arr* t36051 = array(1); spread(t36051, f2094(2.3, 0.0, x_19774, K_19817, S37_19816, m3_19769, y_19775)); const Value t36051r = invoke(t36050, NM(165), SITE(23108), t36051->a, uint32_t(t36051->n)); keep(t36051); t36051r; }); });
(void)({ const Value t36052 = c2_18566->v; invoke(t36052, NM(163), SITE(23109), nullptr, uint32_t(0)); });
(void)({ const double t36053 = 1.0; set(c2_18566->v, NM(162), Value(t36053), SITE(23110)); t36053; });
(void)({ Value t36055 = c2_18566->v; ({ const Value t36054 = f2090(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t36055, NM(25), t36054, SITE(23111)); t36054; }); });
(void)({ const Value t36056 = c2_18566->v; invoke(t36056, NM(159), SITE(23112), nullptr, uint32_t(0)); });
(void)({ const Value t36057 = c2_18566->v; ({ Arr* t36058 = array(1); spread(t36058, f2094(2.2, 0.8, x_19774, K_19817, S37_19816, m3_19769, y_19775)); const Value t36058r = invoke(t36057, NM(166), SITE(23113), t36058->a, uint32_t(t36058->n)); keep(t36058); t36058r; }); });
(void)({ const Value t36059 = c2_18566->v; ({ Arr* t36060 = array(2); spread(t36060, f2094(3.1, 0.0, x_19774, K_19817, S37_19816, m3_19769, y_19775)); spread(t36060, f2094(2.2, (-1.1), x_19774, K_19817, S37_19816, m3_19769, y_19775)); const Value t36060r = invoke(t36059, NM(212), SITE(23114), t36060->a, uint32_t(t36060->n)); keep(t36060); t36060r; }); });
(void)({ const Value t36061 = c2_18566->v; invoke(t36061, NM(164), SITE(23115), nullptr, uint32_t(0)); });
(void)({ const Value t36062 = c2_18566->v; invoke(t36062, NM(161), SITE(23116), nullptr, uint32_t(0)); });
(void)({ const Value t36063 = c2_18566->v; invoke(t36063, NM(163), SITE(23117), nullptr, uint32_t(0)); });
Value e_19819 = f2094(2.65, (-0.4), x_19774, K_19817, S37_19816, m3_19769, y_19775);
(void)({ const Value t36064 = c2_18566->v; invoke(t36064, NM(159), SITE(23118), nullptr, uint32_t(0)); });
(void)({ const Value t36065 = c2_18566->v; ({ const Value t36066[] = {add(x_19774, Value((2.65 * m3_19769))), element(e_19819, 1.0)}; invoke(t36065, NM(166), SITE(23119), t36066, uint32_t(2)); }); });
(void)({ const Value t36067 = c2_18566->v; ({ const Value t36068[] = {add(x_19774, Value((2.65 * m3_19769))), y_19775}; invoke(t36067, NM(165), SITE(23120), t36068, uint32_t(2)); }); });
Value b_19820 = f2094((-1.8), 0.0, x_19774, K_19817, S37_19816, m3_19769, y_19775);
(void)({ const Value t36069 = c2_18566->v; ({ const Value t36070[] = {element(b_19820, 0.0), element(b_19820, 1.0)}; invoke(t36069, NM(166), SITE(23121), t36070, uint32_t(2)); }); });
(void)({ const Value t36071 = c2_18566->v; ({ const Value t36072[] = {Value((num(x_19774) - (1.65 * m3_19769))), Value((num(y_19775) - (1.5 * m3_19769)))}; invoke(t36071, NM(165), SITE(23122), t36072, uint32_t(2)); }); });
(void)({ const Value t36073 = c2_18566->v; invoke(t36073, NM(163), SITE(23123), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19768, TX(1805))) {
{
(void)f2092(TX(1805), x_19774, y_19775, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_18566, m3_19769, ink_19772, fill_19773, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594);
(void)({ const Value t36074 = ink_19772; set(c2_18566->v, NM(158), t36074, SITE(23124)); t36074; });
(void)({ const double t36075 = 0.8; set(c2_18566->v, NM(162), Value(t36075), SITE(23125)); t36075; });
(void)({ const Value t36076 = c2_18566->v; invoke(t36076, NM(159), SITE(23126), nullptr, uint32_t(0)); });
Value t_19823 = f2215(TX(1806), Value((num(({ const Value t36077[] = {get(here3_18594->v, NM(319), SITE(23127)), Value(1.0), Value(8.0)}; call(G.clamp4_220, undefined, t36077, uint32_t(3)); })) * 0.35)), gone__18582);
{ double j_19824 = 0.0;
for (; (j_19824 < 9.0); (j_19824 = (j_19824 + 1.0))) {
{
Value a2_19825 = add(t_19823, Value((({ double t36079 = j_19824; (t36079 * G.TAU33_1688); }) / 9.0)));
(void)({ const Value t36080 = c2_18566->v; ({ const Value t36081[] = {x_19774, Value((num(y_19775) - (8.2 * m3_19769)))}; invoke(t36080, NM(166), SITE(23128), t36081, uint32_t(2)); }); });
(void)({ const Value t36082 = c2_18566->v; ({ const Value t36083[] = {add(x_19774, Value(((std::cos(num(a2_19825)) * 1.5) * m3_19769))), Value((num(y_19775) - ((8.2 + (std::sin(num(a2_19825)) * 1.7)) * m3_19769)))}; invoke(t36082, NM(165), SITE(23129), t36083, uint32_t(2)); }); });
}
} }
(void)({ const Value t36084 = c2_18566->v; ({ const Value t36085[] = {x_19774, Value((num(y_19775) - (8.2 * m3_19769)))}; invoke(t36084, NM(166), SITE(23130), t36085, uint32_t(2)); }); });
(void)({ const Value t36086 = c2_18566->v; ({ const Value t36087[] = {Value((num(x_19774) - (2.2 * m3_19769))), Value((num(y_19775) - (8.2 * m3_19769)))}; invoke(t36086, NM(165), SITE(23131), t36087, uint32_t(2)); }); });
(void)({ const Value t36088 = c2_18566->v; ({ const Value t36089[] = {Value((num(x_19774) - (2.2 * m3_19769))), Value((num(y_19775) - (8.7 * m3_19769)))}; invoke(t36088, NM(166), SITE(23132), t36089, uint32_t(2)); }); });
(void)({ const Value t36090 = c2_18566->v; ({ const Value t36091[] = {Value((num(x_19774) - (3.0 * m3_19769))), Value((num(y_19775) - (8.9 * m3_19769)))}; invoke(t36090, NM(165), SITE(23133), t36091, uint32_t(2)); }); });
(void)({ const Value t36092 = c2_18566->v; ({ const Value t36093[] = {Value((num(x_19774) - (3.0 * m3_19769))), Value((num(y_19775) - (7.5 * m3_19769)))}; invoke(t36092, NM(165), SITE(23134), t36093, uint32_t(2)); }); });
(void)({ const Value t36094 = c2_18566->v; ({ const Value t36095[] = {Value((num(x_19774) - (2.2 * m3_19769))), Value((num(y_19775) - (7.7 * m3_19769)))}; invoke(t36094, NM(165), SITE(23135), t36095, uint32_t(2)); }); });
(void)({ const Value t36096 = c2_18566->v; invoke(t36096, NM(164), SITE(23136), nullptr, uint32_t(0)); });
(void)({ const Value t36097 = c2_18566->v; invoke(t36097, NM(163), SITE(23137), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19768, TX(1807))) {
{
Value B13_19826 = ({ const Value t36098 = get(get(world_18568, NM(78), SITE(23138)), NM(1433), SITE(23139)); truthy(t36098) ? t36098 : Value(object()); }); Value l_19827 = ({ const Value t36100 = ({ const Value t36099 = element(B13_19826, get(here3_18594->v, NM(376), SITE(23140))); truthy(t36099) ? t36099 : element(B13_19826, TX(2)); }); truthy(t36100) ? t36100 : listed({TX(1808)}); }); Value t_19828 = element(l_19827, double(i32(({ Value t36102 = ({ const Value t36101[] = {get(world_18568, NM(106), SITE(23141)), get(q2_19765, NM(110), SITE(23142)), Value(5.0)}; call(G.spread_1744, undefined, t36101, uint32_t(3)); }); (num(t36102) * num(lengthOf(l_19827, SITE(23143)))); })) | i32(0.0)));
(void)({ Value t36104 = c2_18566->v; ({ const Value t36103 = f2090(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594); set(t36104, NM(25), t36103, SITE(23144)); t36103; }); });
for (Walk t36105(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t36105.next();) { Value u_19829 = t36105.now();
(void)({ const Value t36106 = c2_18566->v; ({ const Value t36107[] = {add(x_19774, Value(((num(u_19829) - 0.13) * m3_19769))), Value((num(y_19775) - (2.5 * m3_19769))), Value((0.26 * m3_19769)), Value((2.55 * m3_19769))}; invoke(t36106, NM(44), SITE(23145), t36107, uint32_t(4)); }); });
}
(void)f2092(TX(1807), x_19774, y_19775, ({ Value t36109 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t36109, double(i32((num(({ const Value t36108[] = {Value(2.0)}; call(r_19767, undefined, t36108, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_18566, m3_19769, ink_19772, fill_19773, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594);
(void)({ Value t36112 = c2_18566->v; ({ const Value t36111 = ({ const Value t36110[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_19769)), ((8.4 * m3_19769) / (num(lengthOf(t_19828, SITE(23146))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t36110, uint32_t(2)); }); set(t36112, NM(24), t36111, SITE(23147)); t36111; }); });
(void)({ const Value t36113 = TX(11); set(c2_18566->v, NM(28), t36113, SITE(23148)); t36113; });
(void)({ Value t36116 = c2_18566->v; ({ const Value t36115 = ({ const Value t36114[] = {G.WHITE8_1699, Value((0.5 + (0.4 * num(get(L3_18623->v, NM(263), SITE(23149))))))}; call(G.css2_1625, undefined, t36114, uint32_t(2)); }); set(t36116, NM(25), t36115, SITE(23150)); t36115; }); });
(void)({ const Value t36117 = c2_18566->v; ({ const Value t36118[] = {t_19828, x_19774, Value((num(y_19775) - (3.45 * m3_19769)))}; invoke(t36117, NM(29), SITE(23151), t36118, uint32_t(3)); }); });
(void)({ const Value t36119 = TX(12); set(c2_18566->v, NM(28), t36119, SITE(23152)); t36119; });
}
} else {
if (equal(name_19768, TX(1809))) {
{
Value l_19830 = ({ const Value t36120 = get(get(get(world_18568, NM(78), SITE(23153)), NM(583), SITE(23154)), NM(1397), SITE(23155)); truthy(t36120) ? t36120 : G.PARK_1745; }); Value K_2_19831 = ({ Value t36123 = G.PARKED2_1746; element(t36123, double(i32(({ Value t36122 = ({ const Value t36121[] = {get(world_18568, NM(106), SITE(23156)), get(q2_19765, NM(110), SITE(23157)), Value(6.0)}; call(G.spread_1744, undefined, t36121, uint32_t(3)); }); (num(t36122) * num(lengthOf(G.PARKED2_1746, SITE(23158)))); })) | i32(0.0))); }); Value k2_19832 = (equal(l_19830, G.PARK_1745) ? K_2_19831 : element(element(l_19830, double(i32(({ Value t36125 = ({ const Value t36124[] = {get(world_18568, NM(106), SITE(23159)), get(q2_19765, NM(110), SITE(23160)), Value(6.0)}; call(G.spread_1744, undefined, t36124, uint32_t(3)); }); (num(t36125) * num(lengthOf(l_19830, SITE(23161)))); })) | i32(0.0))), 0.0)); Value len__19833 = get(f470(k2_19832, undefined), NM(58), SITE(23162)); Value P15_19834 = get(get(get(world_18568, NM(78), SITE(23163)), NM(583), SITE(23164)), NM(267), SITE(23165));
(void)({ Value t36142 = made(SHAPE(395), {k2_19832, X_19770, Value((less(({ const Value t36126[] = {Value(1.0)}; call(r_19767, undefined, t36126, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__19833, element(P15_19834, double(i32(({ Value t36128 = ({ const Value t36127[] = {Value(2.0)}; call(r_19767, undefined, t36127, uint32_t(1)); }); (num(t36128) * num(lengthOf(P15_19834, SITE(23166)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t36139 = less(({ const Value t36135[] = {Value(7.0)}; call(r_19767, undefined, t36135, uint32_t(1)); }), Value(0.3), 0); !t36139 ? Value(t36139) : ({ Value t36137; t36137 = ({ const Value t36138 = get(get(get(world_18568, NM(78), SITE(23176)), NM(583), SITE(23177)), NM(1434), SITE(23178)); if (t36138.none()) goto L36136; element(t36138, k2_19832); }); L36136: t36137; }); })) ? element(element(element(element(get(get(get(world_18568, NM(78), SITE(23167)), NM(583), SITE(23168)), NM(1434), SITE(23169)), k2_19832), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_18568, NM(78), SITE(23173)), NM(583), SITE(23174)), NM(1434), SITE(23175)))), TX(111)) && less(({ const Value t36134[] = {Value(7.0)}; call(r_19767, undefined, t36134, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t36130; t36130 = element(element(({ const Value t36133 = ({ const Value t36131 = get(get(world_18568, NM(78), SITE(23170)), NM(583), SITE(23171)); ({ const Value t36132[] = {k2_19832, made(SHAPE(396), {white2_18617->v})}; invoke(t36131, NM(1434), SITE(23172), t36132, uint32_t(2)); }); }); if (t36133.none()) goto L36129; element(t36133, 0.0); }), 0.0), 0.0); L36129: t36130; }) : null)), Value((({ Value t36141 = get(L3_18623->v, NM(352), SITE(23179)); less(t36141, Value((1.0 - (4.0 * num(({ const Value t36140[] = {Value(13.0)}; call(r_19767, undefined, t36140, uint32_t(1)); }))))), 0); }) && f2107(Value(1.1), time_18581))), Value(1.0)}); f2178(t36142, z_19766, get(world_18568, NM(40), SITE(23180)), undefined, note2_18670, c2_18566, rests_18570, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672); });
double out__19835 = (1.0 - num(({ const Value t36143[] = {get(L3_18623->v, NM(352), SITE(23181)), ({ const Value t36144[] = {Value(12.0)}; call(r_19767, undefined, t36144, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36143, uint32_t(5)); })));
if ((less(({ const Value t36145[] = {Value(4.0)}; call(r_19767, undefined, t36145, uint32_t(1)); }), Value(0.6), 0) && (out__19835 > 0.0))) {
{
(void)({ const double t36146 = out__19835; set(c2_18566->v, NM(45), Value(t36146), SITE(23182)); t36146; });
Value pose3_19836 = ({ Value t36148 = listed({TX(59), TX(61), TX(624), TX(623)}); element(t36148, double(i32((num(({ const Value t36147[] = {Value(5.0)}; call(r_19767, undefined, t36147, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t36153 = ({ Value t36150 = add(add(X_19770, Value((num(len__19833) / 2.0))), Value(1.2)); add(t36150, ({ const Value t36149[] = {Value(6.0)}; call(r_19767, undefined, t36149, uint32_t(1)); })); }); f2097(t36153, z_19766, ({ Obj* t36151 = object(4); copyInto(t36151, f2095(get(q2_19765, NM(110), SITE(23183)), world_18568)); t36151->put(NM(113), (equal(pose3_19836, TX(59)) ? TX(59) : TX(61))); t36151->put(NM(57), ((equal(pose3_19836, TX(624)) || equal(pose3_19836, TX(623))) ? pose3_19836 : ({ 0.0; undefined; }))); t36151->put(NM(114), Value((less(({ const Value t36152[] = {Value(6.0)}; call(r_19767, undefined, t36152, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t36151}; }), note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, time_18581, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
if (less(({ const Value t36154[] = {Value(8.0)}; call(r_19767, undefined, t36154, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t36157 = ((num(X_19770) - (num(len__19833) / 2.0)) - 1.6); f2097(Value(t36157), z_19766, ({ Obj* t36155 = object(3); copyInto(t36155, f2095(add(get(q2_19765, NM(110), SITE(23184)), Value(7.0)), world_18568)); t36155->put(NM(135), Value((less(({ const Value t36156[] = {Value(9.0)}; call(r_19767, undefined, t36156, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t36155->put(NM(114), Value(1.0)); Value{t36155}; }), note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, time_18581, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
}
}
}
}
} else {
if (equal(name_19768, TX(310))) {
{
Value arid_19837 = get(element(RG_18580->v, get(here3_18594->v, NM(376), SITE(23185))), NM(478), SITE(23186)); Value fast_19838 = ({ const Value t36160 = ({ const Value t36159 = get(here3_18594->v, NM(468), SITE(23187)); !truthy(t36159) ? t36159 : Value(({ double t36158 = (num(v_18576->v) * 3.6); (t36158 > (num(get(here3_18594->v, NM(468), SITE(23188))) * 1.12)); })); }); !truthy(t36160) ? t36160 : Value((std::fabs((num(s2_18589->v) - num(X_19770))) < 130.0)); });
(void)({ Value t36163 = ({ Obj* t36161 = object(8); copyInto(t36161, ({ const Value t36162[] = {get(get(land_18584->v, NM(583), SITE(23189)), NM(828), SITE(23190))}; call(G.cop_772, undefined, t36162, uint32_t(1)); })); t36161->put(NM(77), X_19770); t36161->put(NM(114), Value(1.0)); t36161->put(NM(167), Value(0.0)); t36161->put(NM(58), Value(4.7)); t36161->put(NM(543), Value(0.0)); t36161->put(NM(575), fast_19838); t36161->put(NM(852), Value(1.0)); Value{t36161}; }); f2178(t36163, z_19766, get(world_18568, NM(40), SITE(23191)), undefined, note2_18670, c2_18566, rests_18570, f3_18587, dz_18579, world_18568, tone3_18665, L3_18623, airy2_18663, pale2_18660, time_18581, PX_18602, PY_18603, mo_18573, need3_18631, carX_18597, s2_18589, yh_18599, H0_18596, facing_18610, sunX_18608, w_18571, near13_18708, st4_18569, keep4_18676, big3_18669, turn5_18583, view10_18604, along3_18777, inTunnel_18682, box10_18567, right_18601, land_18584, v_18576, vel_18575, k_18586, bot_18600, X02_18700, X12_18701, line8_18661, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, clearOf_18715, kit__18672); });
if (truthy(fast_19838)) {
{
Value X__19841 = add(x_19774, Value((0.3 * m3_19769))); Value g_19842 = ({ const Value t36164 = c2_18566->v; ({ const Value t36165[] = {X__19841, Value((num(y_19775) - (1.5 * m3_19769))), Value(0.0), X__19841, Value((num(y_19775) - (1.5 * m3_19769))), Value((5.0 * m3_19769))}; invoke(t36164, NM(42), SITE(23192), t36165, uint32_t(6)); }); });
(void)({ const Value t36166 = g_19842; ({ const Value t36167[] = {Value(0.0), ({ const Value t36168[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1625, undefined, t36168, uint32_t(2)); })}; invoke(t36166, NM(43), SITE(23193), t36167, uint32_t(2)); }); });
(void)({ const Value t36169 = g_19842; ({ const Value t36170[] = {Value(1.0), ({ const Value t36171[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1625, undefined, t36171, uint32_t(2)); })}; invoke(t36169, NM(43), SITE(23194), t36170, uint32_t(2)); }); });
(void)({ const Value t36172 = g_19842; set(c2_18566->v, NM(25), t36172, SITE(23195)); t36172; });
(void)({ const Value t36173 = c2_18566->v; ({ const Value t36174[] = {Value((num(x_19774) - (5.0 * m3_19769))), Value((num(y_19775) - (7.0 * m3_19769))), Value((11.0 * m3_19769)), Value((8.0 * m3_19769))}; invoke(t36173, NM(44), SITE(23196), t36174, uint32_t(4)); }); });
}
}
Value n3_19839 = (truthy(arid_19837) ? TX(1810) : TX(88)); Value b_19840 = ({ Value t36176 = element(G.SHAPES2_1729, n3_19839); element(t36176, double(i32((num(({ const Value t36175[] = {Value(3.0)}; call(r_19767, undefined, t36175, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t36177 = c2_18566->v; invoke(t36177, NM(159), SITE(23197), nullptr, uint32_t(0)); });
(void)({ const Value t36178[] = {c2_18566->v, b_19840, Value((num(x_19774) - (2.6 * m3_19769))), add(y_19775, Value(1.5)), Value((2.3 * m3_19769)), Value(1.1)}; call(G.poly_1739, undefined, t36178, uint32_t(6)); });
(void)({ const Value t36179[] = {c2_18566->v, b_19840, Value((num(x_19774) - (0.9 * m3_19769))), add(y_19775, Value(1.5)), Value((1.2 * m3_19769)), Value(1.2)}; call(G.poly_1739, undefined, t36179, uint32_t(6)); });
(void)({ Value t36184 = c2_18566->v; ({ const Value t36183 = ({ const Value t36180[] = {f2232(({ const Value t36181 = L3_18623->v; ({ const Value t36182[] = {element(LEAFS2_18650->v, n3_19839)}; invoke(t36181, NM(267), SITE(23198), t36182, uint32_t(1)); }); }), Value(0.5), snowy7_18654, white2_18617)}; call(G.css2_1625, undefined, t36180, uint32_t(1)); }); set(t36184, NM(25), t36183, SITE(23199)); t36183; }); });
(void)({ const Value t36185 = c2_18566->v; invoke(t36185, NM(161), SITE(23200), nullptr, uint32_t(0)); });
(void)({ Value t36188 = c2_18566->v; ({ const Value t36187 = ({ const Value t36186[] = {line8_18661->v, Value(0.4)}; call(G.css2_1625, undefined, t36186, uint32_t(2)); }); set(t36188, NM(158), t36187, SITE(23201)); t36187; }); });
(void)({ const double t36189 = 0.8; set(c2_18566->v, NM(162), Value(t36189), SITE(23202)); t36189; });
(void)({ const Value t36190 = c2_18566->v; invoke(t36190, NM(163), SITE(23203), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_19768, TX(1811))) {
{
double out__19843 = (1.0 - num(({ const Value t36191[] = {get(L3_18623->v, NM(352), SITE(23204)), ({ const Value t36192[] = {Value(12.0)}; call(r_19767, undefined, t36192, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36191, uint32_t(5)); })));
(void)({ const double t36193 = out__19843; set(c2_18566->v, NM(45), Value(t36193), SITE(23205)); t36193; });
if ((out__19843 > 0.0)) {
(void)({ Value t36200 = ({ Obj* t36194 = object(4); copyInto(t36194, f2095(get(q2_19765, NM(110), SITE(23206)), world_18568)); t36194->put(NM(57), ({ Value t36196 = listed({TX(72), TX(934), TX(619), ({ 0.0; undefined; })}); element(t36196, double(i32((num(({ const Value t36195[] = {Value(2.0)}; call(r_19767, undefined, t36195, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t36194->put(NM(143), Value((less(({ const Value t36197[] = {Value(5.0)}; call(r_19767, undefined, t36197, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t36194->put(NM(144), TX(924)); Value{t36194}; }); Value t36201 = (less(({ const Value t36198[] = {Value(3.0)}; call(r_19767, undefined, t36198, uint32_t(1)); }), Value(0.35), 0) ? TX(513) : null); f2099(q2_19765, Value(60.0), Value(1.3), t36200, t36201, (less(({ const Value t36199[] = {Value(4.0)}; call(r_19767, undefined, t36199, uint32_t(1)); }), Value(0.5), 0) ? f2095(add(get(q2_19765, NM(110), SITE(23207)), Value(3.0)), world_18568) : null), time_18581, folk3_18770, animal_18772, note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, lives_18766, herd_18774, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
}
}
} else {
{
(void)f2091(x_19774, y_19775, Value((equal(name_19768, TX(1813)) ? 2.0 : (equal(name_19768, TX(1812)) ? 2.3 : 0.8))), L3_18623, SOFT8_18626, c2_18566, m3_19769);
(void)f2092(name_19768, x_19774, y_19775, ({ const Value t36202 = element(made(SHAPE(397), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_19768); truthy(t36202) ? t36202 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_18566, m3_19769, ink_19772, fill_19773, tone3_18665, z_19766, L3_18623, ground5_18658, airy2_18663, st4_18569, here3_18594);
double out__19844 = (1.0 - num(({ const Value t36203[] = {get(L3_18623->v, NM(352), SITE(23208)), ({ const Value t36204[] = {Value(12.0)}; call(r_19767, undefined, t36204, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t36203, uint32_t(5)); })));
if (((equal(name_19768, TX(1814)) && less(({ const Value t36205[] = {Value(1.0)}; call(r_19767, undefined, t36205, uint32_t(1)); }), Value(0.55), 0)) && (out__19844 > 0.0))) {
(void)({ const double t36206 = out__19844; set(c2_18566->v, NM(45), Value(t36206), SITE(23209)); t36206; });
(void)({ double t36208 = (num(X_19770) - 0.3); f2097(Value(t36208), z_19766, ({ Obj* t36207 = object(2); copyInto(t36207, f2095(get(q2_19765, NM(110), SITE(23210)), world_18568)); t36207->put(NM(113), TX(866)); Value{t36207}; }), note2_18670, c2_18566, PX_18602, box10_18567, right_18601, WX_18624, f3_18587, dz_18579, PY_18603, world_18568, land_18584, tone3_18665, L3_18623, line8_18661, airy2_18663, time_18581, carX_18597, s2_18589, st4_18569, keep4_18676, big3_18669, turn5_18583, sunX_18608, view10_18604, along3_18777, inTunnel_18682, v_18576, vel_18575, k_18586, H0_18596, yh_18599, bot_18600, X02_18700, X12_18701, pale2_18660, white2_18617, here3_18594, here__18621, sky2_18605, lamps3_18636, lampK_18633, glare_18640, thick_18642, win3_18645, hour_18641, dew_18668, doy_18612, sunEl_18606, bare6_18614, autumn2_18613, snow2_18615, ra_18618, rb_18619, rt_18620, RG_18580, now4_18647, own8_18574, len2_18585, water5_18681, seaNow_18690, FARS2_18695, motor_18696, across2_18736, frost_18655, dry6_18656, ground5_18658, rock3_18659, smear_18666, ride5_18814, veh_18816, folk3_18770, lives_18766, herd_18774, animal_18772, stroll2_18771, looks_18769, dust2_18775, blinkOn_18776, headlamp_18818, near13_18708, clearOf_18715, kit__18672); });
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
}
}
}
}
(void)({ const Value t36209 = c2_18566->v; invoke(t36209, NM(38), SITE(23211), nullptr, uint32_t(0)); });
return undefined;
}
// looks 57372
Value f2095(Value i_19845, Value world_18568) { Globals& G = *now_; 
Value P15_19847 = ({ const Value t36234 = get(get(world_18568, NM(78), SITE(23226)), NM(129), SITE(23227)); truthy(t36234) ? t36234 : Value(object()); }); Value S_2_19848 = ({ const Value t36235 = get(P15_19847, NM(137), SITE(23228)); truthy(t36235) ? t36235 : G.SHIRTS_1747; }); Value T_2_19849 = ({ const Value t36236 = get(P15_19847, NM(131), SITE(23229)); truthy(t36236) ? t36236 : G.TROUSERS_1748; }); Value H_2_19850 = ({ const Value t36237 = get(P15_19847, NM(132), SITE(23230)); truthy(t36237) ? t36237 : G.HAIRS_1749; }); Value K_2_19851 = ({ const Value t36238 = get(P15_19847, NM(133), SITE(23231)); truthy(t36238) ? t36238 : listed({TX(303), TX(1027), TX(1815)}); });
return made(SHAPE(398), {element(S_2_19848, double(i32(({ Value t36239 = f2096(0.0, world_18568, i_19845); (num(t36239) * num(lengthOf(S_2_19848, SITE(23232)))); })) | i32(0.0))), element(T_2_19849, double(i32(({ Value t36240 = f2096(1.0, world_18568, i_19845); (num(t36240) * num(lengthOf(T_2_19849, SITE(23233)))); })) | i32(0.0))), element(H_2_19850, double(i32(({ Value t36241 = f2096(2.0, world_18568, i_19845); (num(t36241) * num(lengthOf(H_2_19850, SITE(23234)))); })) | i32(0.0))), element(K_2_19851, double(i32(({ Value t36242 = f2096(3.0, world_18568, i_19845); (num(t36242) * num(lengthOf(K_2_19851, SITE(23235)))); })) | i32(0.0)))});
}
Value w2095(const Call& c) { (void)c; const Value world_18568 = c.fn->held_()[0]; return Value(f2095(c[0], world_18568)); }
// function 57934
Value w2143(const Call& c) { (void)c;   Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18568 = c.fn->held_()[4]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_20117 = c[0]; 
return f2145(t_20117, X02_18700, X12_18701, PX_18602, PY_18603, world_18568, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
// function 58396
Value w2174(const Call& c) { (void)c;   Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20367 = c[0]; Value i_20368 = c[1]; 
return (truthy(i_20368) ? ({ const Value t37669 = c2_18566->v; ({ Arr* t37670 = array(1); spread(t37670, q2_20367); const Value t37670r = invoke(t37669, NM(165), SITE(24078), t37670->a, uint32_t(t37670->n)); keep(t37670); t37670r; }); }) : ({ const Value t37671 = c2_18566->v; ({ Arr* t37672 = array(1); spread(t37672, q2_20367); const Value t37672r = invoke(t37671, NM(166), SITE(24079), t37672->a, uint32_t(t37672->n)); keep(t37672); t37672r; }); }));
}
// far_ 58471
Value f2182(Value q2_20427, Box* L3_18623, Value z_20406, Box* airy2_18663, Value st4_18569, Box* here3_18594) { Globals& G = *now_; 
return ({ const Value t37865[] = {({ const Value t37866[] = {q2_20427, get(L3_18623->v, NM(231), SITE(24232)), Value((0.3 * num(get(L3_18623->v, NM(206), SITE(24233)))))}; call(G.mixc2_1626, undefined, t37866, uint32_t(3)); }), get(L3_18623->v, NM(274), SITE(24234)), Value((less(z_20406, Value(52.0), 1) ? f2234(z_20406, st4_18569, here3_18594) : 0.0))}; call(G.mixc2_1626, undefined, t37865, uint32_t(3)); });
}
// edge5 59078
Value f2338(Value p_21279, Value x_21223, Value w_21225) { Globals& G = *now_; 
return ({ const Value t39315[] = {Value((({ double t39316 = (num(p_21279) - num(x_21223)); Jmin(t39316, (num(add(x_21223, w_21225)) - num(p_21279))); }) / 18.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39315, uint32_t(3)); });
}
// piste 60241
Value f2359(Value K_21353, Value i_21354, Value T4_21355) { Globals& G = *now_; 
const Value t39359 = K_21353; needObject(t39359); Value c2_21356 = get(t39359, NM(128), SITE(25203)); Value css12_21357 = get(t39359, NM(233), SITE(25204)); Value L3_21358 = get(t39359, NM(171), SITE(25205)); Value R3_21359 = ({ const Value t39360[] = {i_21354}; call(G.runOf_1798, undefined, t39360, uint32_t(1)); }); Value white2_21360 = ({ const Value t39361[] = {K_21353}; call(G.snowy_1785, undefined, t39361, uint32_t(1)); }); Value zs_21361 = row({94.0, 108.0, 124.0, 142.0, 164.0, 190.0, 222.0, 262.0, 310.0, 370.0, 450.0, 550.0, 680.0, 820.0}); Value l_21363 = f2360((-1.0), zs_21361, K_21353, R3_21359); Value r_21364 = f2360(1.0, zs_21361, K_21353, R3_21359);
if ((({ Value t39366 = ({ const Value t39362 = global(NM(14), SITE(25206)); ({ Arr* t39363 = array(1); spread(t39363, ({ const Value t39364 = l_21363; ({ const Value t39365[] = {Value(function(w2362, "", 1, {}, 2))}; invoke(t39364, NM(16), SITE(25207), t39365, uint32_t(1)); }); })); const Value t39363r = invoke(t39362, NM(287), SITE(25208), t39363->a, uint32_t(t39363->n)); keep(t39363); t39363r; }); }); less(t39366, add(get(K_21353, NM(300), SITE(25209)), Value(60.0)), 1); }) || ({ Value t39371 = ({ const Value t39367 = global(NM(14), SITE(25210)); ({ Arr* t39368 = array(1); spread(t39368, ({ const Value t39369 = r_21364; ({ const Value t39370[] = {Value(function(w2363, "", 1, {}, 2))}; invoke(t39369, NM(16), SITE(25211), t39370, uint32_t(1)); }); })); const Value t39368r = invoke(t39367, NM(288), SITE(25212), t39368->a, uint32_t(t39368->n)); keep(t39368); t39368r; }); }); less(t39371, Value((num(get(get(K_21353, NM(82), SITE(25213)), NM(7), SITE(25214))) - 60.0)), 0); }))) {
return undefined;
}
for (Walk t39372(listed({l_21363, r_21364})); t39372.next();) { Value q2_21374 = t39372.now();
{ double n3_21375 = 1.0;
for (; ({ double t39374 = n3_21375; less(Value(t39374), lengthOf(q2_21374, SITE(25215)), 0); }); (n3_21375 = (n3_21375 + 1.0))) {
(void)({ Value t39377 = element(q2_21374, n3_21375); ({ const double t39376 = ({ Value t39375 = element(element(q2_21374, n3_21375), 1.0); Jmin(num(t39375), (num(element(element(q2_21374, (n3_21375 - 1.0)), 1.0)) - 0.3)); }); put(t39377, Value(1.0), Value(t39376)); t39376; }); });
} }
}
(void)({ const Value t39378 = c2_21356; invoke(t39378, NM(159), SITE(25216), nullptr, uint32_t(0)); });
(void)({ const Value t39379 = l_21363; ({ const Value t39380[] = {Value(function(w2364, "", 2, {c2_21356}, 2))}; invoke(t39379, NM(21), SITE(25217), t39380, uint32_t(1)); }); });
(void)({ const Value t39383 = ({ const Value t39382 = ({ const Value t39381 = r_21364; invoke(t39381, NM(211), SITE(25218), nullptr, uint32_t(0)); }); invoke(t39382, NM(201), SITE(25219), nullptr, uint32_t(0)); }); ({ const Value t39384[] = {Value(function(w2365, "", 1, {c2_21356}, 2))}; invoke(t39383, NM(21), SITE(25220), t39384, uint32_t(1)); }); });
(void)({ const Value t39385 = c2_21356; invoke(t39385, NM(164), SITE(25221), nullptr, uint32_t(0)); });
Value g_21365 = ({ const Value t39386 = c2_21356; ({ const Value t39387[] = {Value(0.0), element(element(l_21363, 0.0), 1.0), Value(0.0), element(({ const Value t39388 = l_21363; ({ const Value t39389[] = {Value((-1.0))}; invoke(t39388, NM(53), SITE(25222), t39389, uint32_t(1)); }); }), 1.0)}; invoke(t39386, NM(265), SITE(25223), t39387, uint32_t(4)); }); }); Value a2_21366 = (truthy(white2_21360) ? ({ const Value t39390 = K_21353; ({ const Value t39391[] = {get(L3_21358, NM(78), SITE(25224)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.14 + (0.7 * num(get(L3_21358, NM(263), SITE(25225))))))}; invoke(t39390, NM(234), SITE(25226), t39391, uint32_t(3)); }); }) : ({ const Value t39392 = L3_21358; ({ const Value t39393[] = {listed({Value(121.0), Value(139.0), Value(89.0)})}; invoke(t39392, NM(267), SITE(25227), t39393, uint32_t(1)); }); })); Value b_21367 = (truthy(white2_21360) ? ({ const Value t39394 = K_21353; ({ const Value t39395[] = {a2_21366, get(L3_21358, NM(274), SITE(25228)), Value(0.35)}; invoke(t39394, NM(234), SITE(25229), t39395, uint32_t(3)); }); }) : ({ const Value t39396 = K_21353; ({ const Value t39397[] = {({ const Value t39398 = L3_21358; ({ const Value t39399[] = {listed({Value(110.0), Value(127.0), Value(84.0)})}; invoke(t39398, NM(267), SITE(25230), t39399, uint32_t(1)); }); }), get(L3_21358, NM(274), SITE(25231)), Value(0.3)}; invoke(t39396, NM(234), SITE(25232), t39397, uint32_t(3)); }); }));
(void)({ const Value t39400 = g_21365; ({ const Value t39401[] = {Value(0.0), ({ const Value t39402[] = {({ const Value t39403 = K_21353; ({ const Value t39404[] = {a2_21366, get(L3_21358, NM(78), SITE(25233)), Value((truthy(white2_21360) ? 0.0 : (0.3 * (1.0 - num(get(L3_21358, NM(263), SITE(25234)))))))}; invoke(t39403, NM(234), SITE(25235), t39404, uint32_t(3)); }); })}; call(css12_21357, undefined, t39402, uint32_t(1)); })}; invoke(t39400, NM(43), SITE(25236), t39401, uint32_t(2)); }); });
(void)({ const Value t39405 = g_21365; ({ const Value t39406[] = {Value(1.0), ({ const Value t39407[] = {({ const Value t39408 = K_21353; ({ const Value t39409[] = {b_21367, get(L3_21358, NM(78), SITE(25237)), Value((truthy(white2_21360) ? 0.0 : (0.3 * (1.0 - num(get(L3_21358, NM(263), SITE(25238)))))))}; invoke(t39408, NM(234), SITE(25239), t39409, uint32_t(3)); }); })}; call(css12_21357, undefined, t39407, uint32_t(1)); })}; invoke(t39405, NM(43), SITE(25240), t39406, uint32_t(2)); }); });
(void)({ const Value t39410 = g_21365; set(c2_21356, NM(25), t39410, SITE(25241)); t39410; });
(void)({ const Value t39411 = c2_21356; invoke(t39411, NM(161), SITE(25242), nullptr, uint32_t(0)); });
if (truthy(white2_21360)) {
{
(void)({ const Value t39412 = c2_21356; invoke(t39412, NM(159), SITE(25243), nullptr, uint32_t(0)); });
{ Box* u_21379 = box(Value((-3.0)));
for (bool t39413 = false;; t39413 = true) { if (t39413) { u_21379 = box(u_21379->v); (u_21379->v = Value((num(u_21379->v) + 1.0)));
 } if (!less(u_21379->v, Value(3.0), 2)) break;
(void)({ const Value t39416 = ({ const Value t39414 = zs_21361; ({ const Value t39415[] = {Value(0.0), Value(9.0)}; invoke(t39414, NM(211), SITE(25244), t39415, uint32_t(2)); }); }); ({ const Value t39417[] = {Value(function(w2366, "", 2, {R3_21359, Value(reinterpret_cast<uint64_t>(u_21379), 0), c2_21356, K_21353}, 2))}; invoke(t39416, NM(21), SITE(25245), t39417, uint32_t(1)); }); });
} }
(void)({ const Value t39421 = ({ const Value t39418[] = {({ const Value t39419 = K_21353; ({ const Value t39420[] = {get(L3_21358, NM(78), SITE(25246)), listed({Value(150.0), Value(170.0), Value(196.0)}), Value((0.3 + (0.4 * num(get(L3_21358, NM(263), SITE(25247))))))}; invoke(t39419, NM(234), SITE(25248), t39420, uint32_t(3)); }); }), Value(0.3)}; call(css12_21357, undefined, t39418, uint32_t(2)); }); set(c2_21356, NM(158), t39421, SITE(25249)); t39421; });
(void)({ const double t39422 = 0.8; set(c2_21356, NM(162), Value(t39422), SITE(25250)); t39422; });
(void)({ const Value t39423 = c2_21356; invoke(t39423, NM(163), SITE(25251), nullptr, uint32_t(0)); });
}
}
for (Walk t39424(listed({Value(100.0), Value(118.0), Value(140.0), Value(168.0), Value(204.0), Value(250.0), Value(310.0), Value(390.0)})); t39424.next();) { Value z_21383 = t39424.now();
for (Walk t39425(listed({Value((-1.0)), Value(1.0)})); t39425.next();) { Value d_21384 = t39425.now();
{
Value P14_21385 = ({ const Value t39426[] = {K_21353, ({ Value t39431 = ({ const Value t39427 = R3_21359; ({ const Value t39428[] = {z_21383}; invoke(t39427, NM(83), SITE(25252), t39428, uint32_t(1)); }); }); add(t39431, Value((num(d_21384) * ((num(({ const Value t39429 = R3_21359; ({ const Value t39430[] = {z_21383}; invoke(t39429, NM(4), SITE(25253), t39430, uint32_t(1)); }); })) / 2.0) + 0.8)))); }), z_21383, get(i_21354, NM(106), SITE(25254))}; call(G.at3_1784, undefined, t39426, uint32_t(4)); });
(void)({ const Value t39432 = P14_21385; ({ const Value t39433[] = {listed({listed({listed({Value(0.0), Value((-0.2))}), listed({Value(0.0), Value(2.0)})})}), (truthy(white2_21360) ? (less(d_21384, Value(0.0), 1) ? G.RED8_1779 : listed({Value(220.0), Value(130.0), Value(50.0)})) : listed({Value(150.0), Value(120.0), Value(86.0)})), Value(Jmax(0.8, (0.12 * num(get(P14_21385, NM(235), SITE(25255))))))}; invoke(t39432, NM(246), SITE(25256), t39433, uint32_t(3)); }); });
}
}
}
bool lateRun_21368 = (Jmod(Jmod(num(({ Value t39434 = get(get(K_21353, NM(119), SITE(25257)), NM(351), SITE(25258)); add(t39434, Value(double(i32((num(get(get(K_21353, NM(121), SITE(25259)), NM(122), SITE(25260))) / 24.0)) | i32(0.0)))); })), 7.0), 3.0) == 1.0); bool night11_21369 = (((less(get(L3_21358, NM(203), SITE(25261)), Value(0.3), 1) && lateRun_21368) && less(get(K_21353, NM(102), SITE(25262)), Value(16.0), 1)) && less(get(K_21353, NM(102), SITE(25263)), Value(21.6), 0));
if (truthy(({ const Value t39435 = white2_21360; !truthy(t39435) ? t39435 : Value(night11_21369); }))) {
for (Walk t39436(listed({Value(104.0), Value(150.0), Value(220.0), Value(330.0)})); t39436.next();) { Value z_21386 = t39436.now();
{
Value P14_21387 = ({ const Value t39437[] = {K_21353, Value((({ Value t39442 = ({ const Value t39438 = R3_21359; ({ const Value t39439[] = {z_21386}; invoke(t39438, NM(83), SITE(25264), t39439, uint32_t(1)); }); }); (num(t39442) - (num(({ const Value t39440 = R3_21359; ({ const Value t39441[] = {z_21386}; invoke(t39440, NM(4), SITE(25265), t39441, uint32_t(1)); }); })) / 2.0)); }) - 2.0)), z_21386, Value(3.0)}; call(G.at3_1784, undefined, t39437, uint32_t(4)); });
(void)({ const Value t39443 = P14_21387; ({ const Value t39444[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(11.0)})})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t39443, NM(246), SITE(25266), t39444, uint32_t(3)); }); });
(void)({ const Value t39445 = P14_21387; ({ const Value t39446[] = {Value(0.0), Value(11.0), Value(3.4), listed({Value(236.0), Value(240.0), Value(255.0)}), Value(1.0)}; invoke(t39445, NM(257), SITE(25267), t39446, uint32_t(5)); }); });
(void)({ const Value t39447 = P14_21387; ({ const Value t39448[] = {Value(9.0), Value(5.0), Value(24.0), listed({Value(226.0), Value(234.0), Value(250.0)}), Value(0.4)}; invoke(t39447, NM(259), SITE(25268), t39448, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t39450 = ({ const Value t39449 = white2_21360; !truthy(t39449) ? t39449 : Value(less(get(L3_21358, NM(203), SITE(25269)), Value(0.3), 1)); }); !truthy(t39450) ? t39450 : Value(!night11_21369); }))) {
{
Value a3_21388 = ({ const Value t39451[] = {K_21353, Value(1.0), Value(0.012), Value(0.3)}; call(G.toFro_399, undefined, t39451, uint32_t(4)); }); double z_21389 = (150.0 + ((130.0 * num(add(get(a3_21388, NM(7), SITE(25270)), Value(1.0)))) / 2.0)); Value P14_21390 = ({ const Value t39452[] = {K_21353, add(({ const Value t39453 = R3_21359; ({ const Value t39454[] = {Value(z_21389)}; invoke(t39453, NM(83), SITE(25271), t39454, uint32_t(1)); }); }), Value(6.0)), Value(z_21389)}; call(G.at3_1784, undefined, t39452, uint32_t(3)); });
(void)({ const Value t39455 = P14_21390; ({ const Value t39456[] = {Value((-2.6)), Value(0.5), Value(5.2), Value(1.6), G.RED8_1779}; invoke(t39455, NM(82), SITE(25272), t39456, uint32_t(5)); }); });
(void)({ const Value t39457 = P14_21390; ({ const Value t39458[] = {Value((-0.6)), Value(2.1), Value(2.2), Value(1.3), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t39457, NM(82), SITE(25273), t39458, uint32_t(5)); }); });
(void)({ const Value t39459 = P14_21390; ({ const Value t39460[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.8), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t39459, NM(82), SITE(25274), t39460, uint32_t(5)); }); });
(void)({ const Value t39461 = P14_21390; ({ const Value t39462[] = {Value(2.4), Value(2.3), Value(3.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(1.0)}; invoke(t39461, NM(257), SITE(25275), t39462, uint32_t(5)); }); });
(void)({ const Value t39463 = P14_21390; ({ const Value t39464[] = {Value(6.0), Value(1.0), Value(11.0), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.45)}; invoke(t39463, NM(259), SITE(25276), t39464, uint32_t(5)); }); });
}
}
if (truthy(white2_21360)) {
{
if ((less(get(L3_21358, NM(352), SITE(25277)), Value(0.0), 1) || night11_21369)) {
{ Box* j_21391 = box(Value(15.0));
for (bool t39465 = false;; t39465 = true) { if (t39465) { j_21391 = box(j_21391->v); (j_21391->v = Value((num(j_21391->v) - 1.0)));
 } if (!less(j_21391->v, Value(0.0), 3)) break;
{
double u_21393 = Jmod(num(({ double t39467 = ({ Value t39466 = get(K_21353, NM(123), SITE(25278)); (num(t39466) / (40.0 + (26.0 * num(f2367(1.0, i_21354, j_21391))))); }); add(Value(t39467), f2367(2.0, i_21354, j_21391)); })), 1.0); double z_21394 = (95.0 * std::exp((std::log(8.4) * (1.0 - u_21393)))); double f3_21395 = ({ double t39469 = ({ Value t39468 = get(K_21353, NM(123), SITE(25279)); (num(t39468) * (1.1 + (0.5 * num(f2367(3.0, i_21354, j_21391))))); }); (t39469 + (6.0 * num(f2367(4.0, i_21354, j_21391)))); }); Value w_21396 = ({ const Value t39470 = R3_21359; ({ const Value t39471[] = {Value(z_21394)}; invoke(t39470, NM(4), SITE(25280), t39471, uint32_t(1)); }); }); Value X_21397 = ({ Value t39474 = ({ const Value t39472 = R3_21359; ({ const Value t39473[] = {Value(z_21394)}; invoke(t39472, NM(83), SITE(25281), t39473, uint32_t(1)); }); }); add(t39474, Value((num(w_21396) * ((0.22 * std::sin(f3_21395)) + (0.22 * (num(f2367(5.0, i_21354, j_21391)) - 0.5)))))); }); double m3_21398 = ({ Value t39475 = get(K_21353, NM(181), SITE(25282)); (num(t39475) / num(add(Value(z_21394), get(K_21353, NM(285), SITE(25283))))); }); double s2_21399 = ((1.72 * m3_21398) * (less(f2367(6.0, i_21354, j_21391), Value(0.3), 0) ? 0.72 : 1.0));
if ((s2_21399 < 1.6)) {
continue;
}
Value x_21400 = ({ const Value t39476 = K_21353; ({ const Value t39477[] = {X_21397, Value(z_21394)}; invoke(t39476, NM(296), SITE(25284), t39477, uint32_t(2)); }); }); Value y_21401 = ({ const Value t39478 = K_21353; ({ const Value t39479[] = {({ const Value t39480 = get(K_21353, NM(78), SITE(25285)); ({ const Value t39481[] = {X_21397, Value(z_21394)}; invoke(t39480, NM(53), SITE(25286), t39481, uint32_t(2)); }); }), Value(z_21394)}; invoke(t39478, NM(297), SITE(25287), t39479, uint32_t(2)); }); }); double lean5_21402 = std::cos(f3_21395);
if (((s2_21399 > 5.0) && (std::fabs(lean5_21402) < 0.55))) {
(void)({ double t39482 = (num(x_21400) - ((Jsign(std::sin(f3_21395)) * s2_21399) * 0.3)); double t39483 = (num(y_21401) - (s2_21399 * 0.08)); Value t39484 = listed({Value(236.0), Value(240.0), Value(244.0)}); f66(c2_21356, Value(t39482), Value(t39483), (s2_21399 * 0.22), t39484, Value(0.4), j_21391->v); });
}
(void)({ const Value t39485[] = {K_21353, x_21400, y_21401, Value(s2_21399), Value(lean5_21402), ({ const Value t39486[] = {({ const Value t39487 = L3_21358; ({ const Value t39488[] = {({ const Value t39489[] = {({ Value t39491 = G.SUITS2_1782; element(t39491, Jmod(num(({ Value t39490 = j_21391->v; add(t39490, get(i_21354, NM(106), SITE(25288))); })), 9.0)); })}; call(G.hex4_1800, undefined, t39489, uint32_t(1)); })}; invoke(t39487, NM(267), SITE(25289), t39488, uint32_t(1)); }); })}; call(css12_21357, undefined, t39486, uint32_t(1)); }), Value(less(f2367(7.0, i_21354, j_21391), Value(0.3), 0))}; call(G.rider3_1799, undefined, t39485, uint32_t(7)); });
}
} }
}
}
} else {
{
(void)({ const Value t39492 = c2_21356; invoke(t39492, NM(159), SITE(25290), nullptr, uint32_t(0)); });
{ double n3_21404 = 0.0;
for (; (n3_21404 <= 60.0); (n3_21404 = (n3_21404 + 1.0))) {
{
double z_21405 = (95.0 * std::exp(((std::log(5.0) * n3_21404) / 60.0))); Value X_21406 = ({ Value t39499 = ({ const Value t39494 = R3_21359; ({ const Value t39495[] = {Value(z_21405)}; invoke(t39494, NM(83), SITE(25291), t39495, uint32_t(1)); }); }); add(t39499, Value(({ double t39498 = (num(({ const Value t39496 = R3_21359; ({ const Value t39497[] = {Value(z_21405)}; invoke(t39496, NM(4), SITE(25292), t39497, uint32_t(1)); }); })) * 0.36); (t39498 * std::sin((n3_21404 * 0.62))); }))); });
(void)({ const Value t39500 = c2_21356; const Value t39501 = element(t39500, (truthy(n3_21404) ? TX(102) : TX(103))); ({ const Value t39502[] = {({ const Value t39503 = K_21353; ({ const Value t39504[] = {X_21406, Value(z_21405)}; invoke(t39503, NM(296), SITE(25293), t39504, uint32_t(2)); }); }), ({ const Value t39505 = K_21353; ({ const Value t39506[] = {({ const Value t39507 = get(K_21353, NM(78), SITE(25294)); ({ const Value t39508[] = {X_21406, Value(z_21405)}; invoke(t39507, NM(53), SITE(25295), t39508, uint32_t(2)); }); }), Value(z_21405)}; invoke(t39505, NM(297), SITE(25296), t39506, uint32_t(2)); }); })}; call(t39501, t39500, t39502, uint32_t(2)); }); });
}
} }
(void)({ const Value t39511 = ({ const Value t39509 = T4_21355; ({ const Value t39510[] = {listed({Value(158.0), Value(130.0), Value(92.0)})}; invoke(t39509, NM(240), SITE(25297), t39510, uint32_t(1)); }); }); set(c2_21356, NM(158), t39511, SITE(25298)); t39511; });
(void)({ const double t39512 = 2.2; set(c2_21356, NM(162), Value(t39512), SITE(25299)); t39512; });
(void)({ const Value t39513 = TX(82); set(c2_21356, NM(156), t39513, SITE(25300)); t39513; });
(void)({ const Value t39514 = c2_21356; invoke(t39514, NM(163), SITE(25301), nullptr, uint32_t(0)); });
if (truthy(({ const Value t39516 = ({ const Value t39515[] = {K_21353}; call(G.out3_1786, undefined, t39515, uint32_t(1)); }); !truthy(t39516) ? t39516 : Value(less(get(L3_21358, NM(352), SITE(25302)), Value(0.0), 1)); }))) {
{ double j_21407 = 0.0;
for (; (j_21407 < 5.0); (j_21407 = (j_21407 + 1.0))) {
{
double u_21408 = Jmod(({ double t39520 = (num(get(K_21353, NM(123), SITE(25303))) / 48.0); (t39520 + (({ double t39519 = j_21407; (t39519 + (0.8 * num(({ const Value t39518[] = {Value(j_21407), get(i_21354, NM(106), SITE(25304))}; call(G.hash_224, undefined, t39518, uint32_t(2)); })))); }) / 5.0)); }), 1.0); double n3_21409 = (60.0 * (1.0 - u_21408)); double z_21410 = (95.0 * std::exp(((std::log(5.0) * n3_21409) / 60.0))); Value X_21411 = ({ Value t39525 = ({ const Value t39521 = R3_21359; ({ const Value t39522[] = {Value(z_21410)}; invoke(t39521, NM(83), SITE(25305), t39522, uint32_t(1)); }); }); add(t39525, Value(((num(({ const Value t39523 = R3_21359; ({ const Value t39524[] = {Value(z_21410)}; invoke(t39523, NM(4), SITE(25306), t39524, uint32_t(1)); }); })) * 0.36) * std::sin((n3_21409 * 0.62))))); }); Value P14_21412 = ({ const Value t39526[] = {K_21353, X_21411, Value(z_21410), Value(j_21407)}; call(G.at3_1784, undefined, t39526, uint32_t(4)); }); double dir_21413 = ((std::cos((n3_21409 * 0.62)) > 0.0) ? (-1.0) : 1.0); double f3_21414 = ((std::fabs(std::sin((n3_21409 * 0.9))) > 0.94) ? 0.7 : 0.0);
if (less(get(P14_21412, NM(235), SITE(25307)), Value(1.1), 0)) {
continue;
}
for (Walk t39527(listed({Value((-0.55)), Value(0.55)})); t39527.next();) { Value b2_21415 = t39527.now();
(void)({ const Value t39528 = P14_21412; ({ const Value t39529[] = {b2_21415, Value((0.36 + f3_21414)), Value(0.34), null}; invoke(t39528, NM(231), SITE(25308), t39529, uint32_t(4)); }); });
}
(void)({ const Value t39530 = P14_21412; ({ const Value t39531[] = {listed({listed({listed({Value((-0.55)), Value((0.36 + f3_21414))}), listed({Value((-0.1)), Value((0.85 + f3_21414))}), listed({Value(0.4), Value((0.9 + f3_21414))}), listed({Value(0.55), Value((0.36 + f3_21414))})})}), ({ Value t39532 = G.SUITS__1797; element(t39532, Jmod(j_21407, 6.0)); }), Value(1.2)}; invoke(t39530, NM(246), SITE(25309), t39531, uint32_t(3)); }); });
(void)({ const Value t39533 = P14_21412; ({ const Value t39534[] = {Value((-0.2)), Value((0.95 + f3_21414)), Value((0.25 * dir_21413)), Value((1.5 + f3_21414)), Value(0.36), ({ Value t39535 = G.SUITS__1797; element(t39535, Jmod((j_21407 + 2.0), 6.0)); })}; invoke(t39533, NM(247), SITE(25310), t39534, uint32_t(6)); }); });
(void)({ const Value t39536 = P14_21412; ({ const Value t39537[] = {Value((0.34 * dir_21413)), Value((1.72 + f3_21414)), Value(0.2), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t39536, NM(231), SITE(25311), t39537, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
Value w2359(const Call& c) { (void)c;  return Value(f2359(c[0], c[1], c[2])); }
// function 64160
Value w2479(const Call& c) { (void)c;   const Value d_22200 = c.fn->held_()[0];  Value i_22203 = c[0]; 
return Value(less(element(d_22200, i_22203), Value(0.03), 1));
}
// P14 71836
Value f2653(Value l_23352, Value c2_23323, Value x_23342, double m3_23343, Value PY_23335, Value base10_23344, double z_23338) { 
(void)({ const Value t43781 = l_23352; ({ const Value t43782[] = {Value(function(w2654, "", 2, {c2_23323, x_23342, Value(m3_23343), PY_23335, base10_23344, Value(z_23338)}, 2))}; invoke(t43781, NM(21), SITE(27904), t43782, uint32_t(1)); }); });
return undefined;
}
// hall5 72659
Value f2685(double a2_23649, double b_23650, double h4_23651, double n3_23652, Value P14_23623, Value K_23622, Value L3_23630, Value r_23624, bool big3_23637, Value mat5_23625, Value q22_23635, Value i_23626) { Globals& G = *now_; 
(void)({ const Value t44300 = P14_23623; ({ const Value t44301[] = {Value(a2_23649), Value(0.15), Value(b_23650), Value(h4_23651), ({ const Value t44302 = K_23622; ({ const Value t44303[] = {({ const Value t44304 = K_23622; ({ const Value t44305[] = {({ const Value t44306 = L3_23630; ({ const Value t44307[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t44306, NM(267), SITE(28250), t44307, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t44312 = (0.72 * num(get(L3_23630, NM(203), SITE(28251)))); (t44312 * num(({ const Value t44308 = L3_23630; ({ const Value t44309[] = {({ const Value t44310[] = {Value((30.0 + n3_23652))}; call(r_23624, undefined, t44310, uint32_t(1)); }), ({ const Value t44311[] = {Value((33.0 + n3_23652))}; call(r_23624, undefined, t44311, uint32_t(1)); })}; invoke(t44308, NM(269), SITE(28252), t44309, uint32_t(2)); }); }))); }))}; invoke(t44304, NM(234), SITE(28253), t44305, uint32_t(3)); }); })}; invoke(t44302, NM(233), SITE(28254), t44303, uint32_t(1)); }); })}; invoke(t44300, NM(82), SITE(28255), t44301, uint32_t(5)); }); });
if (big3_23637) {
{
(void)({ const Value t44313 = P14_23623; ({ const Value t44314[] = {Value(a2_23649), Value(0.15), Value((b_23650 * 0.16)), Value(h4_23651), ({ const Value t44315[] = {({ const Value t44316 = q22_23635; ({ const Value t44317[] = {Value(function(w2686, "", 1, {}, 2))}; invoke(t44316, NM(16), SITE(28256), t44317, uint32_t(1)); }); })}; call(mat5_23625, undefined, t44315, uint32_t(1)); })}; invoke(t44313, NM(82), SITE(28257), t44314, uint32_t(5)); }); });
(void)({ const Value t44318 = P14_23623; ({ const Value t44319[] = {Value((a2_23649 + (b_23650 * 0.84))), Value(0.15), Value((b_23650 * 0.16)), Value(h4_23651), ({ const Value t44320[] = {({ const Value t44321 = q22_23635; ({ const Value t44322[] = {Value(function(w2687, "", 1, {}, 2))}; invoke(t44321, NM(16), SITE(28258), t44322, uint32_t(1)); }); })}; call(mat5_23625, undefined, t44320, uint32_t(1)); })}; invoke(t44318, NM(82), SITE(28259), t44319, uint32_t(5)); }); });
{ double e_23655 = 0.0;
for (; (e_23655 < 3.0); (e_23655 = (e_23655 + 1.0))) {
(void)({ const Value t44324 = P14_23623; ({ const Value t44325[] = {Value((a2_23649 + (b_23650 * (0.24 + (0.2 * e_23655))))), Value(0.2), Value((b_23650 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t44326[] = {i_23626, Value(e_23655), Value(n3_23652)}; call(G.hash_224, undefined, t44326, uint32_t(3)); }))))), ({ const Value t44327[] = {({ Value t44328 = G.CLOTHS_2201; element(t44328, Jmod(double(i32(num(add(Value(((e_23655 * 3.0) + n3_23652)), i_23626))) & i32(1023.0)), 10.0)); })}; call(mat5_23625, undefined, t44327, uint32_t(1)); }), Value(false)}; invoke(t44324, NM(82), SITE(28260), t44325, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// mat5 72764
Value f2696(Value q2_23693, Value K_23676, Value z_23683) { 
return ({ const Value t44370 = K_23676; ({ const Value t44371[] = {({ const Value t44372 = K_23676; ({ const Value t44373[] = {({ const Value t44374 = K_23676; ({ const Value t44375[] = {z_23683, ({ const Value t44376 = get(K_23676, NM(171), SITE(28296)); ({ const Value t44377[] = {q2_23693}; invoke(t44376, NM(267), SITE(28297), t44377, uint32_t(1)); }); })}; invoke(t44374, NM(284), SITE(28298), t44375, uint32_t(2)); }); }), get(get(K_23676, NM(171), SITE(28299)), NM(78), SITE(28300)), Value((0.14 + (0.36 * (1.0 - num(get(get(K_23676, NM(171), SITE(28301)), NM(263), SITE(28302)))))))}; invoke(t44372, NM(234), SITE(28303), t44373, uint32_t(3)); }); })}; invoke(t44370, NM(233), SITE(28304), t44371, uint32_t(1)); }); });
}
Value w2696(const Call& c) { (void)c; const Value K_23676 = c.fn->held_()[0]; const Value z_23683 = c.fn->held_()[1]; return Value(f2696(c[0], K_23676, z_23683)); }
// function 73266
Value w2719(const Call& c) { (void)c;   const Value stacks2_23832 = c.fn->held_()[0]; const bool isles2_23831 = truthy(c.fn->held_()[1]);  Value q2_23849 = c[0]; 
return ({ const Value t44661 = (truthy(stacks2_23832) ? get(q2_23849, NM(1550), SITE(28481)) : (isles2_23831 ? get(q2_23849, NM(1290), SITE(28482)) : get(q2_23849, NM(1551), SITE(28483)))); truthy(t44661) ? t44661 : Value(0.0); });
}
// function 75939
Value w2819(const Call& c) { Globals& G = *now_; (void)c;   const double i_24735 = num(c.fn->held_()[0]);  Value K2_24795 = c[0]; Value P15_24796 = c[1]; 
const Value t46804 = K2_24795; needObject(t46804); Value c3_24797 = get(t46804, NM(128), SITE(29653)); Value L5_24798 = get(t46804, NM(171), SITE(29654)); Value time_24799 = get(t46804, NM(123), SITE(29655)); double T4_24800 = ((num(time_24799) / 6.0) + i_24735); double k_24801 = Jmod((Jmod(std::floor(T4_24800), 3.0) + 3.0), 3.0); double v_24802 = (T4_24800 - std::floor(T4_24800)); Value q2_24803 = ({ Value t46805 = G.NEON3_2233; element(t46805, element(G.COLS3_2234, Jmod(double(i32(i_24735) & i32(255.0)), 7.0))); }); Value q22_24804 = ({ Value t46806 = G.NEON3_2233; element(t46806, element(G.COLS3_2234, Jmod(double(i32((i_24735 + 2.0)) & i32(255.0)), 7.0))); }); double on13_24805 = (0.4 + (0.6 * num(get(L5_24798, NM(203), SITE(29656)))));
(void)({ const Value t46807 = c3_24797; invoke(t46807, NM(31), SITE(29657), nullptr, uint32_t(0)); });
(void)({ const Value t46808 = c3_24797; invoke(t46808, NM(159), SITE(29658), nullptr, uint32_t(0)); });
(void)({ const Value t46809 = c3_24797; ({ const Value t46810[] = {({ const Value t46811 = P15_24796; ({ const Value t46812[] = {Value(0.9)}; invoke(t46811, NM(83), SITE(29659), t46812, uint32_t(1)); }); }), ({ const Value t46813 = P15_24796; ({ const Value t46814[] = {Value(18.7)}; invoke(t46813, NM(241), SITE(29660), t46814, uint32_t(1)); }); }), Value((9.8 * num(get(P15_24796, NM(235), SITE(29661))))), Value((12.4 * num(get(P15_24796, NM(235), SITE(29662)))))}; invoke(t46809, NM(214), SITE(29663), t46810, uint32_t(4)); }); });
(void)({ const Value t46815 = c3_24797; invoke(t46815, NM(290), SITE(29664), nullptr, uint32_t(0)); });
(void)({ const Value t46816 = P15_24796; ({ const Value t46817[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t46818 = K2_24795; ({ const Value t46819[] = {({ const Value t46820 = K2_24795; ({ const Value t46821[] = {G.BLACK12_2307, q2_24803, Value((0.3 * on13_24805))}; invoke(t46820, NM(234), SITE(29665), t46821, uint32_t(3)); }); })}; invoke(t46818, NM(233), SITE(29666), t46819, uint32_t(1)); }); }), Value(false)}; invoke(t46816, NM(82), SITE(29667), t46817, uint32_t(6)); }); });
if ((k_24801 == 0.0)) {
{ double e_24806 = 0.0;
for (; (e_24806 < 7.0); (e_24806 = (e_24806 + 1.0))) {
(void)({ const Value t46823 = P15_24796; ({ const Value t46824[] = {Value((1.6 + (e_24806 * 1.4))), Value((6.3 + Jmod(((v_24802 * 14.0) + (e_24806 * 5.3)), 14.0))), Value(0.8), ({ const Value t46825 = K2_24795; ({ const Value t46826[] = {(truthy(double(i32(e_24806) & i32(1.0))) ? q2_24803 : q22_24804), Value((0.8 * on13_24805))}; invoke(t46825, NM(233), SITE(29668), t46826, uint32_t(2)); }); }), Value(false)}; invoke(t46823, NM(231), SITE(29669), t46824, uint32_t(5)); }); });
} }
} else {
if ((k_24801 == 1.0)) {
{ double e_24807 = 0.0;
for (; (e_24807 < 5.0); (e_24807 = (e_24807 + 1.0))) {
(void)({ const Value t46828 = P15_24796; ({ const Value t46829[] = {listed({listed({Value((((-6.0) + (v_24802 * 8.0)) + (e_24807 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_24802 * 8.0)) + (e_24807 * 4.0))), Value(18.7)}), listed({Value(((v_24802 * 8.0) + (e_24807 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_24802 * 8.0)) + (e_24807 * 4.0))), Value(6.3)})}), ({ const Value t46830 = K2_24795; ({ const Value t46831[] = {q22_24804, Value((0.5 * on13_24805))}; invoke(t46830, NM(233), SITE(29670), t46831, uint32_t(2)); }); }), Value(false)}; invoke(t46828, NM(245), SITE(29671), t46829, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t46832 = P15_24796; ({ const Value t46833[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_24802))), null, Value(true)}; invoke(t46832, NM(231), SITE(29672), t46833, uint32_t(5)); }); });
(void)({ const Value t46834 = P15_24796; ({ const Value t46835[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_24802) - 1.0))))), ({ const Value t46836 = K2_24795; ({ const Value t46837[] = {q2_24803, Value((0.8 * on13_24805))}; invoke(t46836, NM(233), SITE(29673), t46837, uint32_t(2)); }); }), Value(false)}; invoke(t46834, NM(231), SITE(29674), t46835, uint32_t(5)); }); });
(void)({ const Value t46838 = P15_24796; ({ const Value t46839[] = {TX(2014), Value(5.8), Value(11.4), Value(2.4), ({ const Value t46840 = K2_24795; ({ const Value t46841[] = {G.WHITE13_2305, Value(on13_24805)}; invoke(t46840, NM(233), SITE(29675), t46841, uint32_t(2)); }); })}; invoke(t46838, NM(37), SITE(29676), t46839, uint32_t(5)); }); });
}
}
}
(void)({ const Value t46842 = c3_24797; invoke(t46842, NM(38), SITE(29677), nullptr, uint32_t(0)); });
(void)({ const Value t46843[] = {K2_24795, ({ const Value t46844 = P15_24796; ({ const Value t46845[] = {Value(5.8)}; invoke(t46844, NM(83), SITE(29678), t46845, uint32_t(1)); }); }), ({ const Value t46846 = P15_24796; ({ const Value t46847[] = {Value(12.4)}; invoke(t46846, NM(241), SITE(29679), t46847, uint32_t(1)); }); }), Value((11.0 * num(get(P15_24796, NM(235), SITE(29680))))), q2_24803, Value((0.3 * num(get(L5_24798, NM(203), SITE(29681)))))}; call(G.glow2_2239, undefined, t46843, uint32_t(6)); });
return undefined;
}
// boards8 84022
Value f2959(Value K_26082, Value n3_26083, Value z_26084, Value i0_26085, Value N8_26086, Value x02_26087, Value dx_26088, Value SP_26089, Value Y_26090) { Globals& G = *now_; 
const Value t49354 = K_26082; needObject(t49354); Value c2_26091 = get(t49354, NM(128), SITE(31126)); Value css12_26092 = get(t49354, NM(233), SITE(31127)); Value mixc16_26093 = get(t49354, NM(234), SITE(31128)); Value L3_26094 = get(t49354, NM(171), SITE(31129)); Value tone3_26095 = get(t49354, NM(284), SITE(31130)); Value world_26096 = get(t49354, NM(119), SITE(31131)); Value f3_26097 = get(t49354, NM(181), SITE(31132)); Value dz_26098 = get(t49354, NM(285), SITE(31133)); Value PX_26099 = get(t49354, NM(296), SITE(31134)); Value PY_26100 = get(t49354, NM(297), SITE(31135)); double m3_26101 = (num(f3_26097) / num(add(z_26084, dz_26098))); double F6_26102 = 260.0; Value sd_26103 = get(world_26096, NM(106), SITE(31136)); double D9_26104 = (less(z_26084, Value(200.0), 1) ? 5.0 : 2.6); double a2_26106 = std::floor(((num(i0_26085) * num(dx_26088)) / D9_26104)); double b_26107 = std::ceil(((num(add(i0_26085, N8_26086)) * num(dx_26088)) / D9_26104));
for (Walk t49355(listed({Value(1.0), Value(0.0)})); t49355.next();) { Value pale2_26109 = t49355.now();
{
Value post2_26110 = Value(array()); Value rail3_26111 = Value(array());
{ double i_26113 = a2_26106;
for (; (i_26113 < b_26107); (i_26113 = (i_26113 + 1.0))) {
{
double X_26114 = (i_26113 * D9_26104); double j_26115 = std::floor((X_26114 / F6_26102));
if (((((!equal(Value((less(({ const Value t49357[] = {sd_26103, add(Value(1770.0), n3_26083), Value(j_26115)}; call(G.hash_224, undefined, t49357, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_26109) || less(({ const Value t49358[] = {sd_26103, add(Value(1773.0), n3_26083), Value(j_26115)}; call(G.hash_224, undefined, t49358, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t49359[] = {K_26082, Value(X_26114), TX(2063)}; call(G.share4_2570, undefined, t49359, uint32_t(3)); }), Value(0.6), 0)) || (less(z_26084, Value(130.0), 0) && !truthy(({ const Value t49360 = K_26082; ({ const Value t49361[] = {Value(X_26114), Value(24.0)}; invoke(t49360, NM(305), SITE(31137), t49361, uint32_t(2)); }); })))) || less(({ const Value t49362 = get(K_26082, NM(78), SITE(31138)); ({ const Value t49363[] = {Value(X_26114), z_26084}; invoke(t49362, NM(306), SITE(31139), t49363, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_26116 = ({ const Value t49364[] = {Value(X_26114), z_26084}; call(PX_26099, undefined, t49364, uint32_t(2)); }); Value y_26117 = f2960(X_26114, PY_26100, K_26082, z_26084);
if ((less(x_26116, Value((num(get(get(K_26082, NM(82), SITE(31140)), NM(7), SITE(31141))) - 20.0)), 0) || less(x_26116, add(get(K_26082, NM(300), SITE(31142)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t49365 = post2_26110; ({ const Value t49366[] = {listed({x_26116, y_26117})}; invoke(t49365, NM(2), SITE(31143), t49366, uint32_t(1)); }); });
if ((less(({ const Value t49367[] = {sd_26103, add(Value(1776.0), n3_26083), Value(double(i32(i_26113) >> (u32(5.0) & 31)))}; call(G.hash_224, undefined, t49367, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t49368 = K_26082; ({ const Value t49369[] = {Value((X_26114 + D9_26104)), Value(24.0)}; invoke(t49368, NM(305), SITE(31144), t49369, uint32_t(2)); }); })) && less(z_26084, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t49370 = rail3_26111; ({ const Value t49371[] = {listed({x_26116, y_26117, ({ const Value t49372[] = {Value((X_26114 + D9_26104)), z_26084}; call(PX_26099, undefined, t49372, uint32_t(2)); }), f2960((X_26114 + D9_26104), PY_26100, K_26082, z_26084)})}; invoke(t49370, NM(2), SITE(31145), t49371, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_26110, SITE(31146)))) {
continue;
}
Value col_26112 = ({ const Value t49373[] = {({ const Value t49374[] = {z_26084, ({ const Value t49375 = L3_26094; ({ const Value t49376[] = {(truthy(pale2_26109) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t49375, NM(267), SITE(31147), t49376, uint32_t(1)); }); })}; call(tone3_26095, undefined, t49374, uint32_t(2)); }), get(L3_26094, NM(78), SITE(31148)), Value((0.1 + (0.4 * (1.0 - num(get(L3_26094, NM(263), SITE(31149)))))))}; call(mixc16_26093, undefined, t49373, uint32_t(3)); });
(void)({ const Value t49377 = c2_26091; invoke(t49377, NM(159), SITE(31150), nullptr, uint32_t(0)); });
for (Walk t49378(rail3_26111); t49378.next();) { const Value t49379 = listOf(t49378.now()); Value x_26118 = element(t49379, 0.0); Value y_26119 = element(t49379, 1.0); Value x2_26120 = element(t49379, 2.0); Value y2_26121 = element(t49379, 3.0);
for (Walk t49380((less(z_26084, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t49380.next();) { Value h4_26122 = t49380.now();
{
(void)({ const Value t49381 = c2_26091; ({ const Value t49382[] = {x_26118, Value((num(y_26119) - (num(h4_26122) * m3_26101)))}; invoke(t49381, NM(166), SITE(31151), t49382, uint32_t(2)); }); });
(void)({ const Value t49383 = c2_26091; ({ const Value t49384[] = {x2_26120, Value((num(y2_26121) - (num(h4_26122) * m3_26101)))}; invoke(t49383, NM(165), SITE(31152), t49384, uint32_t(2)); }); });
}
}
}
(void)({ const Value t49386 = ({ const Value t49385[] = {col_26112, Value(0.95)}; call(css12_26092, undefined, t49385, uint32_t(2)); }); set(c2_26091, NM(158), t49386, SITE(31153)); t49386; });
(void)({ const double t49387 = Jmax(0.8, (0.15 * m3_26101)); set(c2_26091, NM(162), Value(t49387), SITE(31154)); t49387; });
(void)({ const Value t49388 = c2_26091; invoke(t49388, NM(163), SITE(31155), nullptr, uint32_t(0)); });
(void)({ const Value t49389 = c2_26091; invoke(t49389, NM(159), SITE(31156), nullptr, uint32_t(0)); });
for (Walk t49390(post2_26110); t49390.next();) { const Value t49391 = listOf(t49390.now()); Value x_26123 = element(t49391, 0.0); Value y_26124 = element(t49391, 1.0);
{
(void)({ const Value t49392 = c2_26091; ({ const Value t49393[] = {x_26123, y_26124}; invoke(t49392, NM(166), SITE(31157), t49393, uint32_t(2)); }); });
(void)({ const Value t49394 = c2_26091; ({ const Value t49395[] = {x_26123, Value((num(y_26124) - (1.5 * m3_26101)))}; invoke(t49394, NM(165), SITE(31158), t49395, uint32_t(2)); }); });
}
}
(void)({ const double t49396 = Jmax(0.9, (0.14 * m3_26101)); set(c2_26091, NM(162), Value(t49396), SITE(31159)); t49396; });
(void)({ const Value t49397 = c2_26091; invoke(t49397, NM(163), SITE(31160), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 84123
Value w2966(const Call& c) { (void)c;   const double a2_26181 = num(c.fn->held_()[0]); const double b_26182 = num(c.fn->held_()[1]); Box* v_26190 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __26191 = c[0]; Value e_26192 = c[1]; 
return listed({Value(((a2_26181 + 0.5) + ((num(e_26192) * (b_26182 - 1.0)) / 24.0))), Value(({ double t49634 = (7.0 + (num(v_26190->v) * 3.0)); (t49634 + (1.1 * std::sin(num(({ double t49633 = (num(e_26192) * 0.8); add(Value(t49633), v_26190->v); }))))); }))});
}
// function 87226
Value w3001(const Call& c) { (void)c;      
return construct(global(NM(454), SITE(31897)), nullptr, uint32_t(0));
}
// y 90014
Value f3168(Value X_27567, double h4_27568, Value K_27550, Value Q2_27551, double z_27552) { 
return ({ const Value t53085 = K_27550; ({ const Value t53086[] = {add(({ const Value t53087 = Q2_27551; ({ const Value t53088[] = {X_27567}; invoke(t53087, NM(364), SITE(33322), t53088, uint32_t(1)); }); }), Value(h4_27568)), Value(z_27552)}; invoke(t53085, NM(297), SITE(33323), t53086, uint32_t(2)); }); });
}
// function 94492
Value w3386(const Call& c) { (void)c;     Value q2_29211 = c[0]; 
return Value((truthy(get(q2_29211, NM(1549), SITE(35573))) ? 1.0 : 0.0));
}
// function 94658
Value w3404(const Call& c) { (void)c;   const Value B12_29340 = c.fn->held_()[0]; const Value z_29310 = c.fn->held_()[1];  Value q2_29362 = c[0]; 
return listed({get(q2_29362, NM(77), SITE(35762)), Value(({ double t56993 = ((num(({ const Value t56992 = ({ Value t56990; t56990 = element(({ const Value t56991 = element(B12_29340, get(q2_29362, NM(85), SITE(35763))); if (t56991.none()) goto L56989; get(t56991, NM(177), SITE(35764)); }), 0.0); L56989: t56990; }); truthy(t56992) ? t56992 : Value(30.0); })) / 2.0) + 8.0); (t56993 + (num(z_29310) * 0.06)); }))});
}
// function 94658
Value w3406(const Call& c) { (void)c;   const Value z_29310 = c.fn->held_()[0];  Value q2_29364 = c[0]; 
return listed({get(q2_29364, NM(77), SITE(35766)), Value((60.0 + (num(z_29310) * 0.14)))});
}
// function 94813
Value w3416(const Call& c) { (void)c;   const double a2_29464 = num(c.fn->held_()[0]);  Value __29470 = c[0]; Value e_29471 = c[1]; 
return add(Value(a2_29464), e_29471);
}
// at14 101081
Value f3686(Value a2_31522, double b_31523, Value y_31524, Value q2_31494, Value v_31506, Value side7_31485, Box* y02_31508, Value out10_31471) { 
return listed({({ Value t62168 = ({ Value t62167 = get(q2_31494, NM(7), SITE(38326)); add(t62167, Value(({ Value t62166 = get(q2_31494, NM(128), SITE(38327)); (num(t62166) * num(add(v_31506, Value((num(side7_31485) * b_31523))))); }))); }); add(t62168, Value((num(get(q2_31494, NM(115), SITE(38328))) * num(a2_31522)))); }), add(Value(({ Value t62169 = y02_31508->v; (num(t62169) - num(get(out10_31471, NM(8), SITE(38329)))); })), y_31524), Value(({ Value t62172 = ({ Value t62171 = get(q2_31494, NM(108), SITE(38330)); add(t62171, Value(({ Value t62170 = get(q2_31494, NM(115), SITE(38331)); (num(t62170) * num(add(v_31506, Value((num(side7_31485) * b_31523))))); }))); }); (num(t62172) - (num(get(q2_31494, NM(128), SITE(38332))) * num(a2_31522))); }))});
}
// mid0 102007
double f3743(Value p_31982) { 
return (num(({ double t63287 = (-num(get(p_31982, NM(1662), SITE(38841)))); add(Value(t63287), get(p_31982, NM(1663), SITE(38842))); })) / 2.0);
}
// pier 102354
Value f3777(Value sc_32313, Value L3_32314, Value F6_32315, Value R3_32316, Value b_32317, Value s2_32318, double deep4_32319, Value out10_32320) { Globals& G = *now_; 
Value p_32321 = ({ const Value t63433[] = {s2_32318}; call(F6_32315, undefined, t63433, uint32_t(1)); }); double bed3_32322 = num(({ const Value t63434 = global(NM(14), SITE(38917)); ({ Arr* t63435 = array(1); spread(t63435, ({ const Value t63436 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t63437[] = {Value(function(w3778, "", 1, {p_32321, sc_32313, s2_32318}, 2))}; invoke(t63436, NM(16), SITE(38918), t63437, uint32_t(1)); }); })); const Value t63435r = invoke(t63434, NM(287), SITE(38919), t63435->a, uint32_t(t63435->n)); keep(t63435); t63435r; }); })); Value sea_32323 = (truthy(get(b_32317, NM(371), SITE(38921))) ? Value(0.0) : ({ const Value t63438 = sc_32313; ({ const Value t63439[] = {s2_32318, Value(40.0), Value(bed3_32322)}; invoke(t63438, NM(1469), SITE(38920), t63439, uint32_t(3)); }); })); double low9_32324 = (equal(sea_32323, null) ? bed3_32322 : Jmax(bed3_32322, num(sea_32323))); Value H6_32325 = get(p_32321, NM(200), SITE(38922)); double l_32326 = ((-num(get(p_32321, NM(1662), SITE(38923)))) + 0.9); double r_32327 = (num(get(p_32321, NM(1675), SITE(38924))) - 0.9); double W8_32328 = (r_32327 - l_32326); double tall2_32329 = ((num(H6_32325) - low9_32324) - deep4_32319); bool wide4_32330 = (W8_32328 > 12.0); double one8_32331 = (wide4_32330 ? 1.5 : (W8_32328 * 0.62)); Value X_32332 = (wide4_32330 ? ({ Arr* t63440 = array(3); t63440->push(Value((l_32326 + 1.6))); spread(t63440, ((W8_32328 > 20.0) ? listed({Value(((l_32326 + r_32327) / 2.0))}) : Value(array()))); t63440->push(Value((r_32327 - 1.6))); Value{t63440}; }) : listed({Value(((l_32326 + r_32327) / 2.0))})); Value T4_32333 = ({ const Value t63441[] = {Value((tall2_32329 * 0.035)), Value(1.3), Value(2.8)}; call(G.clamp4_220, undefined, t63441, uint32_t(3)); }); double grow3_32334 = (1.0 + (num(({ const Value t63442[] = {Value((tall2_32329 / 90.0))}; call(G.clamp4_220, undefined, t63442, uint32_t(1)); })) * 0.5));

double foot8_32337 = ((low9_32324 - num(H6_32325)) - 3.0);
for (Walk t63443(X_32332); t63443.next();) { Value x_32364 = t63443.now();
(void)({ double t63444 = (num(x_32364) - (one8_32331 / 2.0)); Value t63445 = add(x_32364, Value((one8_32331 / 2.0))); f3780(t63444, t63445, foot8_32337, ((-deep4_32319) - (wide4_32330 ? 1.1 : 0.9)), T4_32333, G.CONCRETE2_3274, grow3_32334, F6_32315, s2_32318, R3_32316, H6_32325, out10_32320, L3_32314); });
}
(void)({ Value t63446 = add(T4_32333, Value(0.4)); f3780((l_32326 + (wide4_32330 ? 0.2 : (W8_32328 * 0.06))), Value((r_32327 - (wide4_32330 ? 0.2 : (W8_32328 * 0.06)))), ((-deep4_32319) - (wide4_32330 ? 1.1 : 0.9)), (-deep4_32319), t63446, G.CONCRETE2_3274, MISSING, F6_32315, s2_32318, R3_32316, H6_32325, out10_32320, L3_32314); });
if (!equal(sea_32323, null)) {
for (Walk t63447(X_32332); t63447.next();) { Value x_32365 = t63447.now();
{
double y_32366 = (low9_32324 - num(H6_32325));
(void)({ double t63448 = ((num(x_32365) - (one8_32331 / 2.0)) - 0.8); Value t63449 = add(add(x_32365, Value((one8_32331 / 2.0))), Value(0.8)); Value t63450 = add(T4_32333, Value(1.8)); f3780(t63448, t63449, (y_32366 - 1.0), (y_32366 + 0.7), t63450, listed({Value(126.0), Value(124.0), Value(114.0)}), MISSING, F6_32315, s2_32318, R3_32316, H6_32325, out10_32320, L3_32314); });
}
}
}
return undefined;
}
// put6 102382
Value f3786(Value X_32387, Value z_32388, Value side7_32389, Value sc_32367, Value out10_32369) { Globals& G = *now_; 
Value p_32390 = ({ const Value t63537 = sc_32367; ({ const Value t63538[] = {X_32387, out10_32369}; invoke(t63537, NM(173), SITE(38993), t63538, uint32_t(2)); }); }); Value e_32391 = (less(side7_32389, Value(0.0), 0) ? get(p_32390, NM(1662), SITE(38994)) : get(p_32390, NM(1675), SITE(38995))); double o_32392 = Jmax(num(e_32391), (less(side7_32389, Value(0.0), 0) ? (num(z_32388) - 30.0) : (num(add(e_32391, z_32388)) - 35.6))); Value l_32393 = ({ const Value t63539[] = {p_32390, Value((num(side7_32389) * o_32392))}; call(G.bow2_3190, undefined, t63539, uint32_t(2)); });
return made(SHAPE(578), {({ Value t63540 = get(p_32390, NM(7), SITE(38996)); add(t63540, Value((num(get(p_32390, NM(128), SITE(38997))) * num(l_32393)))); }), ({ Value t63541 = get(p_32390, NM(108), SITE(38998)); add(t63541, Value((num(get(p_32390, NM(115), SITE(38999))) * num(l_32393)))); }), ({ const Value t63542 = sc_32367; ({ const Value t63543[] = {p_32390, side7_32389, Value(o_32392), X_32387}; invoke(t63542, NM(1164), SITE(39000), t63543, uint32_t(4)); }); })});
}
// function 104723
Value w3839(const Call& c) { (void)c;   const Value X_32721 = c.fn->held_()[0]; const double n3_32729 = num(c.fn->held_()[1]); const double e_32731 = num(c.fn->held_()[2]); const Value h4_32726 = c.fn->held_()[3]; const Value o_32723 = c.fn->held_()[4]; const double w_32724 = num(c.fn->held_()[5]); const bool whole3_32728 = truthy(c.fn->held_()[6]);  Value u_32741 = c[0]; Value k_32742 = c[1]; 
return listed({({ Value t64095 = add(X_32721, u_32741); add(t64095, Value((equal(k_32742, Value(n3_32729)) ? (-e_32731) : (truthy(k_32742) ? (0.2 * (num(({ const Value t64094[] = {Value(94.0), k_32742}; call(h4_32726, undefined, t64094, uint32_t(2)); })) - 0.5)) : (e_32731 * 0.5))))); }), ({ Value t64096 = add(o_32723, Value(w_32724)); add(t64096, Value(f3837(k_32742, 1.0, whole3_32728, h4_32726, w_32724))); })});
}
// function 107590
Value w3981(const Call& c) { (void)c;     Value v_33715 = c[0]; 
return Value((Jround((num(v_33715) * 20.0)) / 20.0));
}
// function 107593
Value w3985(const Call& c) { (void)c;   const Value p_33697 = c.fn->held_()[0]; const Value q2_33698 = c.fn->held_()[1];  Value y2_33723 = c[0]; 
return listed({y2_33723, Value(f3984(y2_33723, p_33697, q2_33698))});
}
// drawn2 107818
double f4039(Value p_33985, Value q2_33986, double near24_33960, double near13_33959) { Globals& G = *now_; 
double n3_33987 = (truthy(({ const Value t66331 = get(p_33985, NM(235), SITE(40929)); !truthy(t66331) ? t66331 : get(q2_33986, NM(235), SITE(40930)); })) ? near24_33960 : near13_33959);
if (less(({ const Value t66332[] = {get(p_33985, NM(7), SITE(40931)), get(q2_33986, NM(7), SITE(40932))}; call(G.apartX_3433, undefined, t66332, uint32_t(2)); }), Value(n3_33987), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t66333 = get(p_33985, NM(77), SITE(40933)); !truthy(t66333) ? t66333 : Value(!truthy(get(q2_33986, NM(77), SITE(40934)))); }))) {
(void)({ const Value t66334 = listed({q2_33986, p_33985}); const Value t66335 = listOf(t66334); p_33985 = element(t66335, 0.0); q2_33986 = element(t66335, 1.0); t66334; });
}
double g_33988 = 1000000000.0;
for (Walk t66336(f4036(p_33985)); t66336.next();) { Value l_33989 = t66336.now();
if (truthy(get(q2_33986, NM(235), SITE(40935)))) {
{
for (Walk t66337(get(get(q2_33986, NM(235), SITE(40936)), NM(183), SITE(40937))); t66337.next();) { Value e_33990 = t66337.now();
(void)(g_33988 = ({ double t66339 = g_33988; Jmin(t66339, num(({ const Value t66338[] = {l_33989, e_33990}; call(G.apartX_3433, undefined, t66338, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t66340(listed({get(get(q2_33986, NM(77), SITE(40938)), NM(221), SITE(40939)), ({ Value t66342; t66342 = ({ const Value t66343 = get(get(q2_33986, NM(77), SITE(40940)), NM(249), SITE(40941)); if (t66343.none()) goto L66341; get(t66343, NM(221), SITE(40942)); }); L66341: t66342; }), ({ Value t66345; t66345 = ({ const Value t66346 = get(get(q2_33986, NM(77), SITE(40943)), NM(1167), SITE(40944)); if (t66346.none()) goto L66344; get(t66346, NM(221), SITE(40945)); }); L66344: t66345; })})); t66340.next();) { Value e_33991 = t66340.now();
if (truthy(e_33991)) {
(void)(g_33988 = ({ double t66348 = g_33988; Jmin(t66348, num(({ const Value t66347[] = {e_33991, l_33989}; call(G.beside3_3432, undefined, t66347, uint32_t(2)); }))); }));
}
}
}
}
return ((g_33988 > n3_33987) ? 9000000000.0 : g_33988);
}
// deep4 107828
double f4042(Value p_33997, Value q2_33998) { 
return ({ double t66360 = f4041(p_33997, q2_33998); (t66360 + ({ double t66358 = (-f4041(p_33997, q2_33998)); double t66359 = ({ Value t66355 = f4040(p_33997, (num(({ Value t66354 = element(get(q2_33998, NM(7), SITE(40969)), 1.0); add(t66354, element(get(q2_33998, NM(7), SITE(40970)), 3.0)); })) / 2.0), q2_33998); (num(t66355) - num(f4038(q2_33998))); }); Jmax(Jmax(t66358, t66359), ({ Value t66357 = f4040(q2_33998, (num(({ Value t66356 = element(get(p_33997, NM(7), SITE(40971)), 1.0); add(t66356, element(get(p_33997, NM(7), SITE(40972)), 3.0)); })) / 2.0), p_33997); (num(t66357) - num(f4038(p_33997))); })); })); });
}
// bone2 108516
Value f4121(Value l_34511, double T4_34512, Value col_34513, Value tone3_34503, double w_34506, Value c2_34500) { Globals& G = *now_; 
for (Walk t67157(listed({listed({({ const Value t67159[] = {G.DARK7_3457}; call(tone3_34503, undefined, t67159, uint32_t(1)); }), Value((T4_34512 + (w_34506 * 1.6)))}), listed({col_34513, Value(T4_34512)})})); t67157.next();) { const Value t67158 = listOf(t67157.now()); Value a2_34514 = element(t67158, 0.0); Value b_34515 = element(t67158, 1.0);
{
(void)({ const Value t67160 = a2_34514; set(c2_34500, NM(158), t67160, SITE(41604)); t67160; });
(void)({ const Value t67161 = b_34515; set(c2_34500, NM(162), t67161, SITE(41605)); t67161; });
(void)({ const Value t67162 = c2_34500; invoke(t67162, NM(159), SITE(41606), nullptr, uint32_t(0)); });
(void)({ const Value t67163 = l_34511; ({ const Value t67164[] = {Value(function(w4122, "", 2, {c2_34500}, 2))}; invoke(t67163, NM(21), SITE(41607), t67164, uint32_t(1)); }); });
(void)({ const Value t67165 = c2_34500; invoke(t67165, NM(163), SITE(41608), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sky 109348
Value w4157(const Call& c) { Globals& G = *now_; (void)c;   const Value w_34731 = c.fn->held_()[0]; const Value a0_34736 = c.fn->held_()[1];  Value t_34742 = c[0]; 
return ({ const Value t67636[] = {({ const Value t67637 = w_34731; ({ const Value t67638[] = {t_34742}; invoke(t67637, NM(321), SITE(41954), t67638, uint32_t(1)); }); }), Value((num(a0_34736) - (M_PI / 2.0)))}; call(G.swing_1676, undefined, t67636, uint32_t(2)); });
}
// Y 109911
double f4232(Value h4_35232, double u_35225) { Globals& G = *now_; 
return ({ double t68601 = (G.H4_3532 - 4.0); (t68601 - (num(h4_35232) * u_35225)); });
}
// function 109917
Value w4234(const Call& c) { (void)c;   Box* wood4_35229 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* steel_35230 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value K_35234 = c[0]; 
const Value t68602 = K_35234; needObject(t68602); Value L3_35235 = get(t68602, NM(171), SITE(42496));
(void)(wood4_35229->v = f4235(listed({Value(72.0), Value(70.0), Value(68.0)}), K_35234, L3_35235));
(void)(steel_35230->v = f4235(listed({Value(112.0), Value(120.0), Value(126.0)}), K_35234, L3_35235));
return Value(1.0);
}
// q2 109918
Value f4235(Value v_35237, Value K_35234, Value L3_35235) { 
return ({ const Value t68603 = K_35234; ({ const Value t68604[] = {({ const Value t68605 = K_35234; ({ const Value t68606[] = {({ const Value t68607 = L3_35235; ({ const Value t68608[] = {v_35237}; invoke(t68607, NM(267), SITE(42497), t68608, uint32_t(1)); }); }), get(L3_35235, NM(78), SITE(42498)), Value((0.5 * (1.0 - num(get(L3_35235, NM(263), SITE(42499))))))}; invoke(t68605, NM(234), SITE(42500), t68606, uint32_t(3)); }); })}; invoke(t68603, NM(233), SITE(42501), t68604, uint32_t(1)); }); });
}
// function 113352
Value w4434(const Call& c) { (void)c;   const double g_36416 = num(c.fn->held_()[0]);  Value t_36417 = c[0]; 
return Value(((-num(t_36417)) / g_36416));
}
// function 113487
Value w4473(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36089 = c.fn->held_()[0]; const Value O2_36331 = c.fn->held_()[1];  Value z_36550 = c[0]; 
return (less(z_36550, element(({ const Value t70919 = get(E2_36089, NM(649), SITE(43822)); ({ const Value t70920[] = {Value((-1.0))}; invoke(t70919, NM(53), SITE(43823), t70920, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_36089, NM(206), SITE(43821))) ? ({ const Value t70914[] = {get(E2_36089, NM(206), SITE(43818)), z_36550}; call(G.line4_3618, undefined, t70914, uint32_t(2)); }) : Value(({ Value t70918 = ({ const Value t70915[] = {get(E2_36089, NM(649), SITE(43819)), z_36550}; call(G.line4_3618, undefined, t70915, uint32_t(2)); }); Jmax(num(t70918), num(element(({ const Value t70916 = O2_36331; ({ const Value t70917[] = {Value(Jmax(1.0, num(z_36550)))}; invoke(t70916, NM(53), SITE(43820), t70917, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 113523
Value w4484(const Call& c) { (void)c;   const Value q2_36587 = c.fn->held_()[0]; const Value nor_36348 = c.fn->held_()[1];  const Value t70946 = listOf(c[0]); Value a2_36596 = element(t70946, 0.0); Value b_36597 = element(t70946, 1.0); 
return ({ const Value t70947[] = {element(element(nor_36348, a2_36596), b_36597)}; call(q2_36587, undefined, t70947, uint32_t(1)); });
}
// top2 113788
double f4536(Value m4_37012, Value len2_36101, Value Ol_36109) { 
return (num(f4404(Value((num(len2_36101) - num(m4_37012))), Ol_36109, len2_36101)) / 100.0);
}
// free 113844
Value w4548(const Call& c) { (void)c;   const Value gl_36087 = c.fn->held_()[0]; const Value tex2_36141 = c.fn->held_()[1];   
(void)({ const Value t71132 = gl_36087; ({ const Value t71133[] = {tex2_36141}; invoke(t71132, NM(926), SITE(43914), t71133, uint32_t(1)); }); });
return undefined;
}
// function 113957
Value w4561(const Call& c) { (void)c;     Value p_37105 = c[0]; 
return element(p_37105, 1.0);
}
// function 136538
Value w4686(const Call& c) { (void)c;   const double s2_37796 = num(c.fn->held_()[0]);  const Value t73047 = listOf(c[0]); Value u_37805 = element(t73047, 0.0); Value v_37806 = element(t73047, 1.0); 
return listed({Value(((-num(u_37805)) * s2_37796)), v_37806});
}
// tone3 140750
Value f4718(double v_38124, Value light4_38110, Value c2_38118) { 
return ({ const Value t73715 = light4_38110; ({ const Value t73716[] = {({ const Value t73717 = c2_38118; ({ const Value t73718[] = {Value(function(w4719, "", 1, {Value(v_38124)}, 2))}; invoke(t73717, NM(16), SITE(45356), t73718, uint32_t(1)); }); })}; invoke(t73715, NM(267), SITE(45357), t73716, uint32_t(1)); }); });
}
// function 140862
Value w4734(const Call& c) { (void)c;     Value v_38221 = c[0]; 
return Value((num(v_38221) * 0.8));
}
// rename 141973
Value f4754(Value c2_38274, Value v_38275) { Globals& G = *now_; 
Value n3_38276 = call(G.all5_4340, undefined, nullptr, uint32_t(0)); Value t_38277 = ({ const Value t74037[] = {v_38275}; call(G.clean2_4341, undefined, t74037, uint32_t(1)); });
if ((!truthy(t_38277) || equal(t_38277, get(get(c2_38274, NM(1167), SITE(45569)), NM(64), SITE(45570))))) {
(void)eraseAt(n3_38276, get(c2_38274, NM(110), SITE(45571)));
} else {
(void)({ const Value t74038 = t_38277; put(n3_38276, get(c2_38274, NM(110), SITE(45572)), t74038); t74038; });
}
(void)({ const Value t74039 = G.store4_4336; ({ const Value t74040[] = {TX(2704), n3_38276}; invoke(t74039, NM(179), SITE(45573), t74040, uint32_t(2)); }); });
return ({ const Value t74041[] = {c2_38274}; call(G.called_4343, undefined, t74041, uint32_t(1)); });
}
// function 142027
Value w4758(const Call& c) { (void)c;   const Value el2_38304 = c.fn->held_()[0]; const Value o_38306 = c.fn->held_()[1]; const Value i_38305 = c.fn->held_()[2];   
if (truthy(get(el2_38304, NM(1850), SITE(45659)))) {
(void)({ const Value t74151 = ({ const Value t74150 = get(o_38306, NM(1634), SITE(45660)); truthy(t74150) ? t74150 : Value(function(w4759, "", 0, {el2_38304, i_38305, o_38306}, 2)); }); call(t74151, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 150977
Value w4805(const Call& c) { (void)c;   Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_38643 = c.fn->held_()[1]; const Value c2_38641 = c.fn->held_()[2];  Value x_38646 = c[0]; 
return ({ const bool t74596 = equal(get(element(FAULTS2_38556->v, get(x_38646, NM(181), SITE(45962))), NM(1783), SITE(45963)), TX(51)); !t74596 ? Value(t74596) : ({ const Value t74595 = ({ const Value t74591 = get(o_38643, NM(1906), SITE(45964)); ({ const Value t74592[] = {Value(function(w4806, "", 1, {x_38646}, 2))}; invoke(t74591, NM(55), SITE(45965), t74592, uint32_t(1)); }); }); truthy(t74595) ? t74595 : Value(!truthy(({ const Value t74593 = get(get(c2_38641, NM(449), SITE(45966)), NM(1556), SITE(45967)); ({ const Value t74594[] = {get(x_38646, NM(181), SITE(45968))}; invoke(t74593, NM(277), SITE(45969), t74594, uint32_t(1)); }); }))); }); });
}
// did 150990
Value f4808(Value s2_38650, Value c2_38651, Value step4_38652, Value bad_38653, Value who4_38654, Box* FAULTS2_38556, Box* cap4_38584, Box* the2_38578, Box* canHave2_38594, Box* bodily_38614, Box* known4_38564, Box* stamp3_38566, Box* sponsorOffers2_38596, Box* OWNED2_38613) { Globals& G = *now_; 
Value b_38655 = get(c2_38651, NM(449), SITE(45974)); Value kit5_38656 = ({ Value t74598 = G.KITS_90; element(t74598, get(b_38655, NM(135), SITE(45975))); }); Value x_38657 = ({ const Value t74599 = get(kit5_38656, NM(623), SITE(45976)); ({ const Value t74600[] = {Value(function(w4809, "", 1, {step4_38652}, 2))}; invoke(t74599, NM(355), SITE(45977), t74600, uint32_t(1)); }); });
if (equal(step4_38652, TX(662))) {
{
Value e2_38663 = get(b_38655, NM(1910), SITE(45978)); Value done2_38664 = ({ const Value t74601 = get(b_38655, NM(858), SITE(45979)); ({ const Value t74602[] = {Value(function(w4810, "", 1, {}, 2))}; invoke(t74601, NM(52), SITE(45980), t74602, uint32_t(1)); }); }); bool all6_38665 = !truthy(f4857(c2_38651)); Value kept16_38666 = get(b_38655, NM(635), SITE(45981));
if (all6_38665) {
(void)({ const Value t74603 = global(NM(50), SITE(45982)); ({ const Value t74604[] = {e2_38663, made(SHAPE(688), {Value(Jround(num(get(c2_38651, NM(1834), SITE(45983))))), Value(Jround(num(get(c2_38651, NM(1915), SITE(45984))))), get(c2_38651, NM(1498), SITE(45985)), ({ const Value t74605 = get(c2_38651, NM(1906), SITE(45986)); ({ const Value t74606[] = {Value(function(w4811, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2))}; invoke(t74605, NM(52), SITE(45987), t74606, uint32_t(1)); }); }), Value(Jround(num(get(c2_38651, NM(1913), SITE(45988))))), Value(Jround(num(get(c2_38651, NM(1841), SITE(45989))))), get(c2_38651, NM(403), SITE(45990)), get(c2_38651, NM(1914), SITE(45991))})}; invoke(t74603, NM(427), SITE(45992), t74604, uint32_t(2)); }); });
}
(void)({ const Value t74607 = made(SHAPE(689), {done2_38664, Value(all6_38665), kept16_38666}); set(e2_38663, NM(1093), t74607, SITE(45993)); t74607; });
(void)f4804(c2_38651, ({ const Value t74611 = ({ const Value t74608 = kept16_38666; !truthy(t74608) ? t74608 : Value(!truthy(f4862(b_38655))); }); truthy(t74611) ? t74611 : Value(!truthy(({ const Value t74609 = get(b_38655, NM(858), SITE(45994)); ({ const Value t74610[] = {TX(51)}; invoke(t74609, NM(277), SITE(45995), t74610, uint32_t(1)); }); }))); }), FAULTS2_38556, OWNED2_38613, bodily_38614);
(void)f4854(s2_38650, TX(2732), e2_38663);
return glue({({ const Value t74612[] = {get(kit5_38656, NM(1198), SITE(45996))}; call(cap4_38584->v, undefined, t74612, uint32_t(1)); }), TX(2733), ({ const Value t74613[] = {get(kit5_38656, NM(140), SITE(45997))}; call(cap4_38584->v, undefined, t74613, uint32_t(1)); }), TX(2734)});
}
}
(void)({ const Value t74614 = get(b_38655, NM(858), SITE(45998)); ({ const Value t74615[] = {step4_38652}; invoke(t74614, NM(2), SITE(45999), t74615, uint32_t(1)); }); });
if (truthy(({ const Value t74620 = ({ const Value t74619 = ({ const Value t74616 = bad_38653; !truthy(t74616) ? t74616 : get(x_38657, NM(1556), SITE(46000)); }); !truthy(t74619) ? t74619 : Value(!truthy(({ const Value t74617 = get(b_38655, NM(1556), SITE(46001)); ({ const Value t74618[] = {get(x_38657, NM(1556), SITE(46002))}; invoke(t74617, NM(277), SITE(46003), t74618, uint32_t(1)); }); }))); }); !truthy(t74620) ? t74620 : Value(less(lengthOf(get(b_38655, NM(1556), SITE(46004)), SITE(46005)), Value(2.0), 0)); }))) {
(void)({ const Value t74621 = get(b_38655, NM(1556), SITE(46006)); ({ const Value t74622[] = {get(x_38657, NM(1556), SITE(46007))}; invoke(t74621, NM(2), SITE(46008), t74622, uint32_t(1)); }); });
}
(void)({ const Value t74623 = made(SHAPE(690), {TX(2735), Value(0.0), Value(0.0)}); set(c2_38651, NM(1909), t74623, SITE(46009)); t74623; });
if (equal(step4_38652, TX(2736))) {
return glue({({ const Value t74624[] = {get(kit5_38656, NM(1198), SITE(46010))}; call(cap4_38584->v, undefined, t74624, uint32_t(1)); }), TX(2737), ({ const Value t74625[] = {get(c2_38651, NM(110), SITE(46011))}; call(the2_38578->v, undefined, t74625, uint32_t(1)); }), TX(2738)});
}
if (truthy(f4857(c2_38651))) {
return glue({(truthy(({ const Value t74626 = get(b_38655, NM(635), SITE(46015)); !truthy(t74626) ? t74626 : get(x_38657, NM(635), SITE(46016)); })) ? get(get(x_38657, NM(635), SITE(46012)), NM(64), SITE(46013)) : get(x_38657, NM(64), SITE(46014))), TX(2739), get(f4857(c2_38651), NM(64), SITE(46017)), TX(2740)});
}
Value e_38658 = get(b_38655, NM(1910), SITE(46018)); Value place9_38659 = ({ Value t74627 = get(b_38655, NM(135), SITE(46019)); f4861(t74627, get(b_38655, NM(635), SITE(46020))); }); Value o_38660 = get(c2_38651, NM(385), SITE(46021));
(void)({ const Value t74628 = place9_38659; set(c2_38651, NM(110), t74628, SITE(46022)); t74628; });
(void)({ const Value t74629 = null; set(c2_38651, NM(1909), t74629, SITE(46023)); t74629; });
(void)({ const Value t74630 = global(NM(50), SITE(46024)); ({ const Value t74631[] = {c2_38651, made(SHAPE(691), {get(e_38658, NM(1911), SITE(46025)), get(e_38658, NM(1912), SITE(46026)), ({ const Value t74632 = get(e_38658, NM(1913), SITE(46027)); !t74632.none() ? t74632 : Value(97.0); }), get(e_38658, NM(1498), SITE(46028)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t74633 = get(e_38658, NM(1914), SITE(46029)); truthy(t74633) ? t74633 : Value(1.0); }), Value(0.0)})}; invoke(t74630, NM(427), SITE(46030), t74631, uint32_t(2)); }); });
if (truthy(({ const bool t74634 = !truthy(get(b_38655, NM(635), SITE(46031))); t74634 ? Value(t74634) : f4862(b_38655); }))) {
(void)({ const Value t74636 = ({ const Value t74635 = get(e_38658, NM(1841), SITE(46032)); !t74635.none() ? t74635 : Value((truthy(get(b_38655, NM(635), SITE(46033))) ? 80.0 : 95.0)); }); set(c2_38651, NM(1841), t74636, SITE(46034)); t74636; });
}
if (truthy(get(e_38658, NM(403), SITE(46035)))) {
(void)({ const double t74637 = 1.0; set(c2_38651, NM(403), Value(t74637), SITE(46036)); t74637; });
} else {
(void)eraseName(c2_38651, NM(403));
}
(void)eraseName(c2_38651, NM(179));
(void)eraseName(get(c2_38651, NM(531), SITE(46037)), NM(1908));
(void)eraseName(c2_38651, NM(1917));
(void)eraseName(c2_38651, NM(1918));
(void)({ const Value t74645 = ({ Arr* t74638 = array(3); spread(t74638, ({ const Value t74639 = get(c2_38651, NM(1906), SITE(46038)); ({ const Value t74640[] = {Value(function(w4813, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_38614), 0), b_38655, Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2))}; invoke(t74639, NM(52), SITE(46039), t74640, uint32_t(1)); }); })); spread(t74638, get(e_38658, NM(1906), SITE(46040))); spread(t74638, ({ const Value t74643 = ({ const Value t74641 = get(b_38655, NM(1556), SITE(46041)); ({ const Value t74642[] = {Value(function(w4814, "", 1, {c2_38651, Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0), b_38655, Value(reinterpret_cast<uint64_t>(canHave2_38594), 0), place9_38659}, 2))}; invoke(t74641, NM(52), SITE(46042), t74642, uint32_t(1)); }); }); ({ const Value t74644[] = {Value(function(w4816, "", 1, {}, 2))}; invoke(t74643, NM(16), SITE(46043), t74644, uint32_t(1)); }); })); Value{t74638}; }); set(c2_38651, NM(1906), t74645, SITE(46044)); t74645; });
if (truthy(({ const Value t74646 = get(b_38655, NM(1556), SITE(46045)); ({ const Value t74647[] = {TX(2741)}; invoke(t74646, NM(277), SITE(46046), t74647, uint32_t(1)); }); }))) {
(void)({ const double t74648 = Jmin(num(get(c2_38651, NM(1913), SITE(46047))), 34.0); set(c2_38651, NM(1913), Value(t74648), SITE(46048)); t74648; });
}
if (!truthy(({ Value t74649 = f4859(s2_38650); element(t74649, add(TX(2742), get(b_38655, NM(135), SITE(46049)))); }))) {
{
(void)f4855(s2_38650, add(TX(2742), get(b_38655, NM(135), SITE(46050))), MISSING);
(void)({ const Value t74650[] = {s2_38650, get(kit5_38656, NM(1919), SITE(46051))}; call(known4_38564->v, undefined, t74650, uint32_t(2)); });
(void)({ Value t74653 = get(s2_38650, NM(1920), SITE(46052)); ({ const Value t74652 = ({ const Value t74651[] = {s2_38650}; call(stamp3_38566->v, undefined, t74651, uint32_t(1)); }); set(t74653, NM(1123), t74652, SITE(46053)); t74652; }); });
if ((!truthy(lengthOf(get(s2_38650, NM(1921), SITE(46054)), SITE(46055))) && less(lengthOf(get(s2_38650, NM(1922), SITE(46056)), SITE(46057)), Value(2.0), 0))) {
(void)({ const Value t74655 = ({ const Value t74654[] = {s2_38650}; call(sponsorOffers2_38596->v, undefined, t74654, uint32_t(1)); }); set(s2_38650, NM(1921), t74655, SITE(46058)); t74655; });
}
}
}
return get(kit5_38656, NM(858), SITE(46059));
}
Value w4808(const Call& c) { (void)c; Box* FAULTS2_38556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_38578 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_38594 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_38614 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_38564 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_38566 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_38596 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_38613 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4808(c[0], c[1], c[2], c[3], c[4], FAULTS2_38556, cap4_38584, the2_38578, canHave2_38594, bodily_38614, known4_38564, stamp3_38566, sponsorOffers2_38596, OWNED2_38613)); }
// function 151373
Value w4843(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_38754 = c.fn->held_()[1]; Box* cap4_38584 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_38757 = c.fn->held_()[3]; Box* cond2_38575 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_38759 = c.fn->held_()[5];  Value e_38764 = c[0]; 
return ({ const Value t74964[] = {(truthy(({ Value t74969; t74969 = ({ const Value t74970 = get(e_38764, NM(1093), SITE(46376)); if (t74970.none()) goto L74968; get(t74970, NM(270), SITE(46377)); }); L74968: t74969; })) ? TX(2845) : (truthy(({ Value t74966; t74966 = lengthOf(({ const Value t74967 = get(e_38764, NM(1093), SITE(46373)); if (t74967.none()) goto L74965; get(t74967, NM(858), SITE(46374)); }), SITE(46375)); L74965: t74966; })) ? TX(2846) : TX(2847))), listed({TX(2848), get(c2_38754, NM(49), SITE(46378)), get(e_38764, NM(49), SITE(46379))}), made(SHAPE(705), {Value((truthy(({ Value t74972; t74972 = ({ const Value t74973 = get(e_38764, NM(1093), SITE(46380)); if (t74973.none()) goto L74971; get(t74973, NM(270), SITE(46381)); }); L74971: t74972; })) ? G.GASKETS_4566 : 0.0)), Value((truthy(({ Value t74975; t74975 = ({ const Value t74976 = get(e_38764, NM(1093), SITE(46382)); if (t74976.none()) goto L74974; get(t74976, NM(270), SITE(46383)); }); L74974: t74975; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t74977[] = {get(q2_38757, NM(140), SITE(46384))}; call(cap4_38584->v, undefined, t74977, uint32_t(1)); }), TX(2673), (truthy(get(e_38764, NM(403), SITE(46386))) ? TX(2849) : ({ const Value t74978[] = {get(e_38764, NM(1911), SITE(46385))}; call(cond2_38575->v, undefined, t74978, uint32_t(1)); })), TX(2794)}), ({ const Value t74979 = off3_38759; truthy(t74979) ? t74979 : (truthy(get(c2_38754, NM(1955), SITE(46387))) ? TX(2850) : TX(2)); })})}; call(ch2_38573->v, undefined, t74964, uint32_t(3)); });
}
// steps3 151335
Value f4915(Value k_38942, Value done2_38943, Value at14_38944, Value keep4_38945, Box* money2_38586) { Globals& G = *now_; 
return made(SHAPE(727), {TX(2942), TX(2819), ({ const Value t75464 = get(element(G.KITS_90, k_38942), NM(623), SITE(46859)); ({ const Value t75465[] = {Value(function(w4916, "", 1, {keep4_38945, Value(reinterpret_cast<uint64_t>(money2_38586), 0), done2_38943, at14_38944}, 2))}; invoke(t75464, NM(16), SITE(46860), t75465, uint32_t(1)); }); }), Value(array())});
}
// telling 152355
Value f4929(Value D9_38972) { 
Box* n3_38973 = box();
Box* ctx_38974 = box();
Box* waiting_38976 = box();
Box* CATCH_38977 = box();
Box* TELL_38978 = box();
Box* SPARE_38979 = box();
Box* FIXED_38980 = box();
Box* begin4_38982 = box();
begin4_38982->v = Value(function(w4932, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_38977), 0), D9_38972, Value(reinterpret_cast<uint64_t>(SPARE_38979), 0), Value(reinterpret_cast<uint64_t>(TELL_38978), 0), Value(reinterpret_cast<uint64_t>(FIXED_38980), 0)}, 0));
Value answer3_38986 = Value(function(w4933, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), D9_38972, Value(reinterpret_cast<uint64_t>(n3_38973), 0)}, 0));
Value late3_38987 = Value(function(w4934, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_38976), 0), Value(reinterpret_cast<uint64_t>(ctx_38974), 0), D9_38972, Value(reinterpret_cast<uint64_t>(n3_38973), 0)}, 0));
Value week2_38989 = Value(function(w4936, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_38982), 0), Value(reinterpret_cast<uint64_t>(ctx_38974), 0), D9_38972, Value(reinterpret_cast<uint64_t>(CATCH_38977), 0), Value(reinterpret_cast<uint64_t>(SPARE_38979), 0), Value(reinterpret_cast<uint64_t>(TELL_38978), 0), Value(reinterpret_cast<uint64_t>(FIXED_38980), 0), Value(reinterpret_cast<uint64_t>(n3_38973), 0)}, 0));
Value hear2_38990 = Value(function(w4937, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 0));
Value bark2_38992 = Value(function(w4940, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 0));
Value known4_38993 = Value(function(w4946, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 0));
n3_38973->v = Value(function(w4948, "n3", 1, {D9_38972}, 2));
ctx_38974->v = Value(function(w4949, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 2));
Value run9_38975 = Value(function(w4953, "run9", 1, {}, 2));
waiting_38976->v = Value(function(w4954, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_38973), 0), Value(reinterpret_cast<uint64_t>(ctx_38974), 0), D9_38972}, 2));
CATCH_38977->v = Value(14.0); TELL_38978->v = listed({TX(2959), TX(2960), TX(2961), TX(2962), TX(2963)}); SPARE_38979->v = listed({TX(2964), TX(182), TX(2965), TX(2741), TX(2966), TX(2967), TX(2968), TX(2482), TX(2969)}); FIXED_38980->v = made(SHAPE(731), {Value(5.0), Value(15.0)});
Value text2_38983 = Value(function(w4956, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), run9_38975, Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 2));
Value scene3_38984 = Value(function(w4957, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), text2_38983, Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972, run9_38975}, 2));
Value after_38985 = Value(function(w4959, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 2));
Value heard_38991 = Value(function(w4960, "heard", 1, {}, 2));
Value TRIPS_38994 = listed({listed({TX(35), TX(182)}), listed({TX(34), TX(653)}), listed({TX(53), TX(42)}), listed({TX(70), TX(33)})});
Value away3_38995 = Value(function(w4962, "away3", 2, {D9_38972, TRIPS_38994}, 2));
Value x__38996 = made(SHAPE(732), {n3_38973->v, waiting_38976->v, text2_38983, scene3_38984, after_38985, answer3_38986, late3_38987, week2_38989, begin4_38982->v, hear2_38990, heard_38991, bark2_38992, known4_38993, away3_38995, Value(function(w4963, "short", 1, {}, 2)), Value(function(w4964, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 2)), Value(function(w4965, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 2)), Value(function(w4966, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_38974), 0), Value(reinterpret_cast<uint64_t>(n3_38973), 0), D9_38972}, 2)), ctx_38974->v});
return x__38996;
}
// function 153527
Value w5062(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_39450 = c.fn->held_()[0]; const Value s2_39449 = c.fn->held_()[1];  Value k2_39456 = c[0]; 
return ({ const bool t76933 = (!truthy(get(element(G.SITS2_4779, k2_39456), NM(412), SITE(48161))) && !truthy(({ const Value t76929 = seen2_39450; ({ const Value t76930[] = {k2_39456}; invoke(t76929, NM(277), SITE(48162), t76930, uint32_t(1)); }); }))); !t76933 ? Value(t76933) : ({ const Value t76931 = element(G.SITS2_4779, k2_39456); ({ const Value t76932[] = {s2_39449}; invoke(t76931, NM(1213), SITE(48163), t76932, uint32_t(1)); }); }); });
}
// go4 154755
Value f5111(Value id_39624, Value e_39620, Value s2_39619) { Globals& G = *now_; 
Value f3_39625 = ({ const Value t77552[] = {e_39620, id_39624}; call(G.fieldOf_4824, undefined, t77552, uint32_t(2)); }); Value p_39626 = ({ const Value t77553[] = {s2_39619, id_39624}; call(G.person5_4718, undefined, t77553, uint32_t(2)); });
return ({ const Value t77554[] = {s2_39619, id_39624, get(e_39620, NM(1335), SITE(48766)), made(SHAPE(792), {({ const Value t77555 = get(e_39620, NM(2048), SITE(48767)); !truthy(t77555) ? t77555 : Value(!truthy(get(e_39620, NM(855), SITE(48768)))); }), Value((truthy(f3_39625) ? ({ double t77566 = ({ double t77560 = ({ Value t77558 = ({ Value t77557 = get(({ Value t77556 = G.T3_4615; element(t77556, get(f3_39625, NM(110), SITE(48769))); }), NM(1855), SITE(48770)); element(t77557, get(e_39620, NM(1335), SITE(48771))); }); (num(t77558) * num(get(f3_39625, NM(135), SITE(48772)))); }); (t77560 * num(({ const Value t77559[] = {s2_39619, e_39620, get(f3_39625, NM(110), SITE(48773)), get(e_39620, NM(1335), SITE(48774))}; call(G.flatK_4705, undefined, t77559, uint32_t(4)); }))); }); (t77566 / ({ double t77565 = ({ Value t77563 = ({ Value t77562 = get(({ Value t77561 = G.T3_4615; element(t77561, get(p_39626, NM(110), SITE(48775))); }), NM(1855), SITE(48776)); element(t77562, get(e_39620, NM(1335), SITE(48777))); }); (num(t77563) * num(get(p_39626, NM(852), SITE(48778)))); }); (t77565 * num(({ const Value t77564[] = {s2_39619, e_39620, get(p_39626, NM(110), SITE(48779)), get(e_39620, NM(1335), SITE(48780))}; call(G.flatK_4705, undefined, t77564, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_6768, undefined, t77554, uint32_t(4)); });
}
// function 155520
Value w5197(const Call& c) { (void)c;     Value r_39920 = c[0]; 
return Value((equal(get(get(r_39920, NM(551), SITE(50262)), NM(56), SITE(50263)), TX(3222)) && !truthy(get(r_39920, NM(852), SITE(50264)))));
}
// function 155528
Value w5203(const Call& c) { (void)c;   const Value s2_39871 = c.fn->held_()[0];  Value g_39926 = c[0]; 
return ({ Obj* t78996 = object(2); copyInto(t78996, g_39926); t78996->put(NM(1947), ({ const Value t78997 = get(g_39926, NM(1947), SITE(50272)); ({ const Value t78998[] = {Value(function(w5204, "", 1, {s2_39871}, 2))}; invoke(t78997, NM(16), SITE(50273), t78998, uint32_t(1)); }); })); Value{t78996}; });
}
// function 155528
Value w5204(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39871 = c.fn->held_()[0];  Value c2_39927 = c[0]; 
return ({ const Value t78999[] = {s2_39871, ({ Obj* t79000 = object(1); copyInto(t79000, c2_39927); Value{t79000}; })}; call(G.guard_4858, undefined, t78999, uint32_t(2)); });
}
// function 156550
Value w5248(const Call& c) { (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40161 = c[0]; 
return f5283(p2_40161);
}
// function 157799
Value w5361(const Call& c) { (void)c;   const Value w_40525 = c.fn->held_()[0]; const Value k_40522 = c.fn->held_()[1];  Value p2_40542 = c[0]; 
return ({ const Value t80365 = p2_40542; ({ const Value t80366[] = {Value(0.0), Value(0.0), Value((num(w_40525) / num(k_40522))), Value(0.14), TX(3961)}; invoke(t80365, NM(126), SITE(51162), t80366, uint32_t(5)); }); });
}
// function 157950
Value w5382(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40606 = c[0]; 
(void)({ const Value t80538 = p2_40606; ({ const Value t80539[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4023)}; invoke(t80538, NM(126), SITE(51246), t80539, uint32_t(5)); }); });
(void)({ const Value t80540 = p2_40606; ({ const Value t80541[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4024), Value(0.008)}; invoke(t80540, NM(183), SITE(51247), t80541, uint32_t(3)); }); });
Box* a2_40607 = box(Value(0.07));
(void)({ const Value t80544 = ({ const Value t80542 = G.SIZES2_4976; ({ const Value t80543[] = {listed({Value(0.112)})}; invoke(t80542, NM(386), SITE(51248), t80543, uint32_t(1)); }); }); ({ const Value t80545[] = {Value(function(w5383, "", 2, {Value(reinterpret_cast<uint64_t>(a2_40607), 0), p2_40606}, 2))}; invoke(t80544, NM(21), SITE(51249), t80545, uint32_t(1)); }); });
return undefined;
}
// wall4 158748
Value f5445(Value f3_40842, Value p_40804, Value X_40799, Value a0_40817, Value B12_40803) { 
return ({ const Value t81080 = p_40804; ({ const Value t81081[] = {({ const Value t81082[] = {a0_40817}; call(X_40799, undefined, t81082, uint32_t(1)); }), B12_40803, f3_40842}; invoke(t81080, NM(53), SITE(51547), t81081, uint32_t(3)); }); });
}
// function 158792
Value w5451(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0]; const Value D9_40806 = c.fn->held_()[1]; const Value d_40807 = c.fn->held_()[2];  Value p2_40861 = c[0]; 
(void)({ const Value t81164 = p2_40861; ({ const Value t81165[] = {Value((-0.07)), Value((-0.02)), Value(1.0), Value(2.12), ({ const Value t81166[] = {get(D9_40806, NM(1054), SITE(51599))}; call(dim12_40808, undefined, t81166, uint32_t(1)); })}; invoke(t81164, NM(126), SITE(51600), t81165, uint32_t(5)); }); });
(void)({ const Value t81167 = p2_40861; ({ const Value t81168[] = {Value(0.0), Value(0.0), Value(0.86), Value(2.02), ({ const Value t81169[] = {get(D9_40806, NM(859), SITE(51601))}; call(dim12_40808, undefined, t81169, uint32_t(1)); })}; invoke(t81167, NM(126), SITE(51602), t81168, uint32_t(5)); }); });
(void)({ const Value t81170 = p2_40861; ({ const Value t81171[] = {Value(0.14), Value(1.12), Value(0.58), Value(0.7), (less(d_40807, Value(0.5), 0) ? TX(4103) : ({ const Value t81172[] = {listed({Value(96.0), Value(112.0), Value(118.0)})}; call(dim12_40808, undefined, t81172, uint32_t(1)); }))}; invoke(t81170, NM(126), SITE(51603), t81171, uint32_t(5)); }); });
for (Walk t81173(listed({listed({Value(0.14), Value(0.16)}), listed({Value(0.47), Value(0.16)})})); t81173.next();) { const Value t81174 = listOf(t81173.now()); Value a2_40862 = element(t81174, 0.0); Value b_40863 = element(t81174, 1.0);
(void)({ const Value t81175 = p2_40861; ({ const Value t81176[] = {a2_40862, b_40863, Value(0.25), Value(0.72), Value(0.0), TX(4104)}; invoke(t81175, NM(126), SITE(51604), t81176, uint32_t(6)); }); });
}
(void)({ const Value t81177 = p2_40861; ({ const Value t81178[] = {Value(0.76), Value(1.02), Value(0.028), ({ const Value t81179[] = {TX(3845)}; call(dim12_40808, undefined, t81179, uint32_t(1)); })}; invoke(t81177, NM(112), SITE(51605), t81178, uint32_t(4)); }); });
(void)({ const Value t81180 = p2_40861; ({ const Value t81181[] = {Value(0.3), Value(0.98), Value(0.26), Value(0.05), ({ const Value t81182[] = {TX(3845)}; call(dim12_40808, undefined, t81182, uint32_t(1)); })}; invoke(t81180, NM(126), SITE(51606), t81181, uint32_t(5)); }); });
(void)({ const Value t81183 = p2_40861; ({ const Value t81184[] = {Value((-0.16)), Value((-0.1)), Value(1.18), Value(0.1), ({ const Value t81185[] = {TX(4105)}; call(dim12_40808, undefined, t81185, uint32_t(1)); })}; invoke(t81183, NM(126), SITE(51607), t81184, uint32_t(5)); }); });
return undefined;
}
// function 158870
Value w5463(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p3_40893 = c[0]; 
(void)({ const Value t81307 = p3_40893; ({ const Value t81308[] = {Value((-0.06)), Value(0.0), Value(0.12), Value(0.92), ({ const Value t81309[] = {TX(4130)}; call(dim12_40808, undefined, t81309, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81307, NM(126), SITE(51653), t81308, uint32_t(7)); }); });
(void)({ const Value t81310 = p3_40893; ({ const Value t81311[] = {Value((-0.06)), Value(0.62), Value(0.12), Value(0.1), ({ const Value t81312[] = {TX(4131)}; call(dim12_40808, undefined, t81312, uint32_t(1)); })}; invoke(t81310, NM(126), SITE(51654), t81311, uint32_t(5)); }); });
return undefined;
}
// function 158945
Value w5472(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p2_40916 = c[0]; 
(void)({ const Value t81453 = p2_40916; ({ const Value t81454[] = {Value(0.26), Value(0.32), Value(0.5)}; invoke(t81453, NM(315), SITE(51703), t81454, uint32_t(3)); }); });
(void)({ const Value t81455 = p2_40916; ({ const Value t81456[] = {Value(0.0), Value(0.0), Value(0.52), Value(0.3), ({ const Value t81457[] = {TX(4158)}; call(dim12_40808, undefined, t81457, uint32_t(1)); }), G.INK11_5012, Value(0.03)}; invoke(t81455, NM(126), SITE(51704), t81456, uint32_t(7)); }); });
(void)({ const Value t81458 = p2_40916; ({ const Value t81459[] = {Value((-0.02)), Value(0.28), Value(0.56), Value(0.1), ({ const Value t81460[] = {TX(4159)}; call(dim12_40808, undefined, t81460, uint32_t(1)); }), G.INK11_5012, Value(0.02)}; invoke(t81458, NM(126), SITE(51705), t81459, uint32_t(7)); }); });
(void)({ const Value t81461 = p2_40916; ({ const Value t81462[] = {TX(4160), Value(0.26), Value(0.1), Value(0.07), ({ const Value t81463[] = {TX(4159)}; call(dim12_40808, undefined, t81463, uint32_t(1)); })}; invoke(t81461, NM(122), SITE(51706), t81462, uint32_t(5)); }); });
return undefined;
}
// function 159576
Value w5502(const Call& c) { (void)c;     Value p2_41021 = c[0]; 
(void)({ const Value t81834 = p2_41021; ({ const Value t81835[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4240)}; invoke(t81834, NM(126), SITE(51921), t81835, uint32_t(5)); }); });
(void)({ const Value t81836 = p2_41021; ({ const Value t81837[] = {TX(4241), Value(0.15), Value(0.11), Value(0.07), TX(4210)}; invoke(t81836, NM(122), SITE(51922), t81837, uint32_t(5)); }); });
(void)({ const Value t81838 = p2_41021; ({ const Value t81839[] = {TX(4242), Value(0.15), Value(0.05), Value(0.05), TX(4210)}; invoke(t81838, NM(122), SITE(51923), t81839, uint32_t(5)); }); });
return undefined;
}
// function 160752
Value w5584(const Call& c) { (void)c;   const Value X_41216 = c.fn->held_()[0]; const double y02_41217 = num(c.fn->held_()[1]);  Value p_41225 = c[0]; 
return ({ const Value t82488 = p_41225; ({ const Value t82489[] = {X_41216, Value(y02_41217), Value(function(w5585, "", 1, {}, 2))}; invoke(t82488, NM(431), SITE(52242), t82489, uint32_t(3)); }); });
}
// at 160839
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value y_41274 = c.fn->held_()[0]; const Value t0_41277 = c.fn->held_()[1]; const Value w_41273 = c.fn->held_()[2]; const Value c3_41280 = c.fn->held_()[3]; const bool v_41275 = truthy(c.fn->held_()[4]); const Value d_41270 = c.fn->held_()[5]; const Value G16_41272 = c.fn->held_()[6]; const double hx7_41283 = num(c.fn->held_()[7]); const double hy2_41284 = num(c.fn->held_()[8]); const Value l_41282 = c.fn->held_()[9]; const Value c22_41279 = c.fn->held_()[10];  Value t_41286 = c[0]; 
Value m3_41287 = ({ const Value t82638 = y_41274; ({ const Value t82639[] = {t_41286}; invoke(t82638, NM(53), SITE(52346), t82639, uint32_t(1)); }); });
if ((({ Value t82640 = get(m3_41287, NM(111), SITE(52347)); equal(t82640, ({ 0.0; undefined; })); }) && less(t_41286, t0_41277, 1))) {
{
(void)({ const double t82641 = 0.0; set(m3_41287, NM(108), Value(t82641), SITE(52348)); t82641; });
if (less(t_41286, add(t0_41277, Value(0.9)), 0)) {
(void)({ Value t82642 = add(element(w_41273, 0.0), Value(0.04)); f5321(m3_41287, t82642, add(element(w_41273, 1.0), Value(0.04)), undefined); });
}
if (less(t_41286, c3_41280, 1)) {
{
(void)({ const Value t82643 = (v_41275 ? TX(988) : TX(926)); set(m3_41287, NM(113), t82643, SITE(52349)); t82643; });
}
}
}
}
return made(SHAPE(889), {({ const Value t82644[] = {d_41270}; call(G.low7_5105, undefined, t82644, uint32_t(1)); }), listed({m3_41287}), listed({({ const Value t82645[] = {d_41270, G16_41272, get(({ const Value t82646[] = {d_41270}; call(G.low7_5105, undefined, t82646, uint32_t(1)); }), NM(169), SITE(52350))}; call(G.ghost_5108, undefined, t82645, uint32_t(3)); })}), listed({Value(function(w5608, "", 1, {t_41286, t0_41277, G16_41272, c3_41280, Value(hx7_41283), Value(hy2_41284), l_41282, c22_41279, d_41270}, 2))})});
}
// push 161131
Value f5694(Value t_41556, double hit2_41550) { Globals& G = *now_; 
return (less(t_41556, Value(hit2_41550), 0) ? Value(0.0) : ({ const Value t83048[] = {Value(((f5693(t_41556, hit2_41550) * 1.6) + 0.05))}; call(G.clamp38_5079, undefined, t83048, uint32_t(1)); }));
}
// function 161338
Value w5742(const Call& c) { (void)c;     Value p2_41726 = c[0]; 
return ({ const Value t83376 = p2_41726; ({ const Value t83377[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(332), Value(0.6)}; invoke(t83376, NM(126), SITE(52888), t83377, uint32_t(6)); }); });
}
// service 161556
Value f5779(Value c2_41899) { Globals& G = *now_; 
const Value t83715 = c2_41899; needObject(t83715); Value G16_41900 = get(t83715, NM(425), SITE(53073)); Value d_41901 = ({ const Value t83716[] = {G16_41900}; call(G.side6_5148, undefined, t83716, uint32_t(1)); }); Value mx_41902 = ({ const Value t83717[] = {G16_41900}; call(G.lean4_5149, undefined, t83717, uint32_t(1)); }); Value ex_41903 = ({ const Value t83718[] = {get(G16_41900, NM(1910), SITE(53074)), Value((num(get(G16_41900, NM(128), SITE(53075))) - 1.35)), add(get(G16_41900, NM(128), SITE(53076)), Value(1.35))}; call(G.clamp40_5138, undefined, t83718, uint32_t(3)); }); bool lift6_41904 = equal(get(c2_41899, NM(907), SITE(53077)), TX(2879)); double up6_41905 = (lift6_41904 ? 1.62 : 0.0); double F6_41906 = (lift6_41904 ? 0.0 : (-G.DEEP4_4889)); double cut3_41907 = 2.5; Value wx_41908 = add(ex_41903, Value((less(ex_41903, get(G16_41900, NM(128), SITE(53078)), 1) ? (-0.6) : 0.6))); double dir_41909 = Jsign((num(ex_41903) - num(wx_41908))); double y02_41910 = (up6_41905 + Jmax(0.1, (num(get(G16_41900, NM(528), SITE(53079))) - 0.04))); double mouth2_41911 = (F6_41906 + (lift6_41904 ? 1.12 : 0.1));
return made(SHAPE(848), {TX(3923), Value(function(w5780, "view", 1, {Value(cut3_41907), ex_41903, Value(lift6_41904), mx_41902, d_41901}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_41907)}), listed({listed({Value(1.0), get(c2_41899, NM(907), SITE(53080)), TX(3923)})}), listed({listed({Value(0.02), TX(3925)}), listed({Value(0.78), TX(4497), Value(0.0), Value(0.5), Value(cut3_41907)}), listed({Value((cut3_41907 + 0.5)), TX(4498), Value(0.0), Value(0.5), Value((cut3_41907 + 1.79))}), listed({Value((cut3_41907 + 2.18)), TX(4499)})}), Value(function(w5781, "at", 1, {Value(cut3_41907), c2_41899, wx_41908, Value(dir_41909), Value(F6_41906), ex_41903, Value(y02_41910), Value(up6_41905), Value(lift6_41904), Value(mouth2_41911), mx_41902, d_41901, G16_41900}, 0))});
}
Value w5779(const Call& c) { (void)c;  return Value(f5779(c[0])); }
// at 161811
Value w5844(const Call& c) { Globals& G = *now_; (void)c;   const double y02_42121 = num(c.fn->held_()[0]); const Value clear2_42122 = c.fn->held_()[1]; const Value c2_42116 = c.fn->held_()[2]; const Value G16_42117 = c.fn->held_()[3]; const Value H1_42120 = c.fn->held_()[4]; const Value H22_42124 = c.fn->held_()[5]; const Value d_42123 = c.fn->held_()[6]; const Value far7_42125 = c.fn->held_()[7]; const Value i1_42118 = c.fn->held_()[8]; const Value i2_42119 = c.fn->held_()[9];  Value t_42132 = c[0]; 
bool a2_42133 = less(t_42132, Value(3.75), 0); Value y_42134 = (a2_42133 ? ({ const Value t84081[] = {Value(y02_42121), clear2_42122, ({ const Value t84082[] = {t_42132, Value(0.3), Value(2.1)}; call(G.S21_5141, undefined, t84082, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84081, uint32_t(3)); }) : ({ const Value t84083[] = {clear2_42122, Value(y02_42121), ({ const Value t84084[] = {t_42132, Value(5.4), Value(7.0)}; call(G.S21_5141, undefined, t84084, uint32_t(3)); })}; call(G.mix27_5137, undefined, t84083, uint32_t(3)); })); double dx_42135 = (a2_42133 ? (1.9 * num(({ const Value t84085[] = {t_42132, Value(2.3), Value(4.0)}; call(G.S21_5141, undefined, t84085, uint32_t(3)); }))) : (less(t_42132, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t84086[] = {t_42132, Value(3.6), Value(5.3)}; call(G.S21_5141, undefined, t84086, uint32_t(3)); })))) : (1.9 * num(({ const Value t84087[] = {t_42132, Value(7.4), Value(9.0)}; call(G.S21_5141, undefined, t84087, uint32_t(3)); }))))); Value h4_42136 = ({ Value t84092 = ({ Obj* t84088 = object(2); copyInto(t84088, G16_42117); t84088->put(NM(200), (a2_42133 ? H1_42120 : H22_42124)); Value{t84088}; }); f5795(c2_42116, t84092, y_42134, dx_42135, (truthy(({ const Value t84091 = ({ const Value t84089[] = {t_42132, Value(0.2), Value(2.1)}; call(G.on8_5142, undefined, t84089, uint32_t(3)); }); truthy(t84091) ? t84091 : ({ const Value t84090[] = {t_42132, Value(5.4), Value(7.0)}; call(G.on8_5142, undefined, t84090, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_42132) * 9.0)))) : 0.0)); }); Value stay_42137 = ({ Value t84093 = get(h4_42136, NM(83), SITE(53287)); add(t84093, Value((num(d_42123) * 0.66))); }); bool run9_42138 = less(t_42132, Value(10.6), 1); Value turn5_42139 = ({ const Value t84094[] = {t_42132, Value(9.7), Value(10.6)}; call(G.on8_5142, undefined, t84094, uint32_t(3)); });
Value m3_42140 = undefined;
if (less(t_42132, Value(8.7), 0)) {
{
(void)(m3_42140 = made(SHAPE(851), {get(c2_42116, NM(907), SITE(53288)), stay_42137, Value((-num(d_42123))), t_42132, (truthy(({ const Value t84097 = ({ const Value t84095[] = {t_42132, Value(0.2), Value(2.1)}; call(G.on8_5142, undefined, t84095, uint32_t(3)); }); truthy(t84097) ? t84097 : ({ const Value t84096[] = {t_42132, Value(5.4), Value(7.0)}; call(G.on8_5142, undefined, t84096, uint32_t(3)); }); })) ? TX(204) : TX(927))}));
if (equal(get(m3_42140, NM(113), SITE(53289)), TX(204))) {
(void)({ Value t84099 = m3_42140; Value t84100 = ({ Value t84098 = get(h4_42136, NM(83), SITE(53290)); add(t84098, Value((num(d_42123) * 0.42))); }); f5321(t84099, t84100, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_42132) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t84102 = ({ const Value t84101[] = {t_42132, Value(2.3), Value(5.3)}; call(G.on8_5142, undefined, t84101, uint32_t(3)); }); truthy(t84102) ? t84102 : Value(less(t_42132, Value(7.4), 1)); }))) {
(void)({ Value t84104 = m3_42140; ({ const double t84103 = (((-num(d_42123)) * dx_42135) * 4.0); set(t84104, NM(111), Value(t84103), SITE(53291)); t84103; }); });
}
}
}
}
if (less(t_42132, Value(8.7), 3)) {
(void)(m3_42140 = ({ const Value t84105[] = {t_42132, c2_42116, far7_42125, d_42123}; call(G.standBack_5154, undefined, t84105, uint32_t(4)); }));
}
Value o_42141 = ({ const Value t84106[] = {t_42132, c2_42116, d_42123}; call(G.onlooker_5155, undefined, t84106, uint32_t(3)); });
double pulse_42142 = (truthy(turn5_42139) ? (std::sin((num(t_42132) * 24.0)) * 0.018) : (run9_42138 ? ({ double t84107 = (std::sin((num(t_42132) * 61.0)) * 0.012); (t84107 * (1.0 + (2.0 * std::exp(((-(num(t_42132) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t84108 = object(7); t84108->put(NM(928), made(SHAPE(870), {Value(less(t_42132, Value(8.7), 0)), Value(less(t_42132, Value(7.15), 0)), Value(pulse_42142), Value(run9_42138)})); t84108->put(NM(2210), Value(less(t_42132, Value(8.7), 0))); t84108->put(NM(1442), listed({TX(797)})); t84108->put(NM(2185), listed({m3_42140, o_42141})); { const Name k_ = nameOf(((std::fabs(dx_42135) > 1.25) ? TX(664) : TX(1421))); t84108->put(k_, (less(t_42132, Value(8.7), 0) ? listed({Value(function(w5845, "", 1, {h4_42136, Value(a2_42133), i1_42118, t_42132, i2_42119, H1_42120, H22_42124, c2_42116, G16_42117}, 2))}) : Value(array()))); } t84108->put(NM(2239), Value(true)); t84108->put(NM(260), (run9_42138 ? made(SHAPE(767), {Value((num(t_42132) - 10.6))}) : null)); Value{t84108}; });
}
// at 164304
Value w5895(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42399 = c.fn->held_()[0]; const Value a2_42391 = c.fn->held_()[1]; const double say5_42392 = num(c.fn->held_()[2]); const Value d_42387 = c.fn->held_()[3]; const bool shut3_42393 = truthy(c.fn->held_()[4]); const Value in__42398 = c.fn->held_()[5]; const Value q2_42390 = c.fn->held_()[6]; const Value c2_42386 = c.fn->held_()[7]; const Value G16_42389 = c.fn->held_()[8]; const Value s2_42397 = c.fn->held_()[9]; const Value P14_42388 = c.fn->held_()[10];  Value t_42400 = c[0]; 
Value m3_42401 = ({ const Value t84573[] = {t_42400, TX(2873), listed({listed({Value(0.0), a2_42391, TX(923)}), listed({Value(2.3), a2_42391, TX(61)}), listed({Value((say5_42392 + 0.8)), a2_42391, (equal(get(d_42387, NM(75), SITE(53633)), TX(4556)) ? TX(816) : (equal(get(d_42387, NM(75), SITE(53632)), TX(3155)) ? TX(988) : TX(926)))}), listed({Value((say5_42392 + 2.8)), a2_42391, (shut3_42393 ? TX(792) : TX(762))})}), made(SHAPE(183), {Value(((less(t_42400, Value(1.0), 0) || (shut3_42393 && less(t_42400, in__42398, 1))) ? (-1.0) : 1.0))})}; call(y_42399, undefined, t84573, uint32_t(4)); }); Value o_42402 = ({ const Value t84574[] = {q2_42390, c2_42386, t_42400, Value(99.0)}; call(G.props_5236, undefined, t84574, uint32_t(4)); }); Value z_42403 = ({ const Value t84575[] = {G16_42389, get(d_42387, NM(235), SITE(53634)), t_42400}; call(G.see2_5241, undefined, t84575, uint32_t(3)); }); Value r_42404 = ({ const Value t84576 = s2_42397; ({ const Value t84577[] = {t_42400}; invoke(t84576, NM(53), SITE(53635), t84577, uint32_t(1)); }); });
if (truthy(({ const Value t84578 = r_42404; !truthy(t84578) ? t84578 : Value(less(t_42400, Value((num(in__42398) - 0.8)), 1)); }))) {
(void)({ const double t84579 = 1.0; set(r_42404, NM(108), Value(t84579), SITE(53636)); t84579; });
}
if ((less(t_42400, Value(1.1), 0) && !shut3_42393)) {
(void)({ double t84581 = (num(get(G16_42389, NM(532), SITE(53637))) - 0.1); f5321(m3_42401, Value(t84581), ({ const Value t84580 = get(G16_42389, NM(2176), SITE(53638)); truthy(t84580) ? t84580 : Value(0.8); }), undefined); });
}
double w_42405 = (shut3_42393 ? (less(t_42400, add(in__42398, Value(0.3)), 0) ? 1.0 : ({ double t84584 = (1.0 - num(({ const Value t84582[] = {t_42400, add(in__42398, Value(0.3)), add(in__42398, Value(2.0))}; call(G.S24_5227, undefined, t84582, uint32_t(3)); }))); Jmax(t84584, (0.16 * num(({ const Value t84583[] = {t_42400, add(in__42398, Value(2.6)), add(in__42398, Value(3.0))}; call(G.S24_5227, undefined, t84583, uint32_t(3)); })))); })) : 0.0);
return made(SHAPE(1002), {Value(object()), ({ Arr* t84585 = array(3); spread(t84585, get(o_42402, NM(2185), SITE(53639))); spread(t84585, (truthy(r_42404) ? listed({r_42404}) : Value(array()))); t84585->push(m3_42401); Value{t84585}; }), made(SHAPE(1003), {Value(w_42405)}), ({ Arr* t84586 = array(2); spread(t84586, (shut3_42393 ? listed({Value(function(w5896, "", 1, {P14_42388, Value(w_42405)}, 2))}) : Value(array()))); spread(t84586, (shut3_42393 ? Value(array()) : get(o_42402, NM(533), SITE(53640)))); Value{t84586}; }), get(z_42403, NM(450), SITE(53641)), ({ Arr* t84587 = array(3); spread(t84587, get(z_42403, NM(479), SITE(53642))); spread(t84587, get(o_42402, NM(359), SITE(53643))); spread(t84587, ((shut3_42393 && less(t_42400, add(in__42398, Value(3.0)), 1)) ? listed({Value(function(w5898, "", 1, {P14_42388, t_42400, in__42398, d_42387}, 2))}) : Value(array()))); Value{t84587}; })});
}
// view 164537
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const double A3_42615 = num(c.fn->held_()[0]); const double B12_42616 = num(c.fn->held_()[1]); const Value P14_42610 = c.fn->held_()[2]; const Value view10_42618 = c.fn->held_()[3];  Value t_42619 = c[0]; 
return (truthy(({ const Value t84908[] = {t_42619, Value(A3_42615), Value(B12_42616)}; call(G.on11_5254, undefined, t84908, uint32_t(3)); })) ? listed({get(P14_42610, NM(128), SITE(53887)), Value(1.3), Value((({ Value t84907 = get(P14_42610, NM(300), SITE(53888)); (num(t84907) - num(get(P14_42610, NM(12), SITE(53889)))); }) / 1.7))}) : view10_42618);
}
// function 164557
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value table10_42617 = c.fn->held_()[0]; const Value t_42620 = c.fn->held_()[1]; const double B12_42616 = num(c.fn->held_()[2]); const Value d_42609 = c.fn->held_()[3]; const Value pour_42621 = c.fn->held_()[4]; const bool late3_42622 = truthy(c.fn->held_()[5]);  Value p_42637 = c[0]; 
(void)({ const Value t84932 = p_42637; ({ const Value t84933[] = {table10_42617, Value(0.0), Value(function(w5960, "", 1, {t_42620, Value(B12_42616), d_42609}, 2))}; invoke(t84932, NM(431), SITE(53901), t84933, uint32_t(3)); }); });
Value q2_42638 = (truthy(pour_42621) ? listed({add(table10_42617, Value(0.22)), Value(1.3), Value(0.7)}) : (late3_42622 ? null : listed({add(table10_42617, Value(0.3)), Value(0.92), Value(0.0)})));
if (truthy(q2_42638)) {
(void)({ const Value t84934 = p_42637; ({ const Value t84935[] = {element(q2_42638, 0.0), element(q2_42638, 1.0), Value(function(w5963, "", 1, {}, 2)), element(q2_42638, 2.0)}; invoke(t84934, NM(431), SITE(53902), t84935, uint32_t(4)); }); });
}
if (truthy(({ const Value t84936[] = {t_42620, Value((B12_42616 + 0.9)), Value((B12_42616 + 3.0))}; call(G.on11_5254, undefined, t84936, uint32_t(3)); }))) {
(void)({ const Value t84937 = p_42637; ({ const Value t84938[] = {listed({listed({add(table10_42617, Value(0.06)), Value(1.33)}), listed({add(table10_42617, Value(0.03)), Value(1.12)}), listed({add(table10_42617, Value(0.02)), Value(0.95)})}), TX(4604), Value(0.012)}; invoke(t84937, NM(183), SITE(53903), t84938, uint32_t(3)); }); });
}
return undefined;
}
// back 2017
Value w6332(const Call& c) { (void)c;   const Value DIN3_43695 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1];  Value p_44222 = c[0]; Value S37_44223 = c[1]; Value D9_44224 = c[2]; 
Value W8_44225 = TX(5479); Value x_44226 = get(p_44222, NM(7), SITE(58422));
(void)({ const Value t89939 = p_44222; ({ const Value t89940[] = {row({-138.0, -6.0, -134.0, -52.0, -60.0, -58.0, -28.0, -92.0, 38.0, -100.0, 112.0, -86.0, 142.0, -20.0, 142.0, 40.0, 118.0, 86.0, 38.0, 100.0, -40.0, 86.0, -70.0, 40.0, -130.0, 36.0}), row({16.0, 24.0, 10.0, 30.0, 60.0, 50.0, 60.0, 50.0, 50.0, 60.0, 50.0, 14.0, 24.0}), ({ const Value t89941 = p_44222; ({ const Value t89942[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5357), TX(5468), TX(5480)}; invoke(t89941, NM(1060), SITE(58423), t89942, uint32_t(7)); }); }), TX(5481), Value(1.3)}; invoke(t89939, NM(278), SITE(58424), t89940, uint32_t(5)); }); });
(void)({ const Value t89943 = p_44222; ({ const Value t89944[] = {Value(38.0), Value(0.0), Value(95.6), TX(5482)}; invoke(t89943, NM(231), SITE(58425), t89944, uint32_t(4)); }); });
(void)({ const Value t89945 = p_44222; ({ const Value t89946[] = {Value(38.0), Value(0.0), Value(93.6), Value(2.6), ({ const Value t89947 = p_44222; ({ const Value t89948[] = {Value(38.0), Value(0.0), Value(94.0)}; invoke(t89947, NM(1045), SITE(58426), t89948, uint32_t(3)); }); })}; invoke(t89945, NM(47), SITE(58427), t89946, uint32_t(5)); }); });
(void)({ const Value t89949 = p_44222; ({ const Value t89950[] = {Value(38.0), Value(0.0), Value(91.0), TX(5483)}; invoke(t89949, NM(231), SITE(58428), t89950, uint32_t(4)); }); });
(void)({ const Value t89951 = p_44222; ({ const Value t89952[] = {Value(38.0), Value(0.0), Value(56.0), ({ const Value t89953 = p_44222; ({ const Value t89954[] = {Value(38.0), Value((-56.0)), Value(38.0), Value(56.0), TX(5484), TX(5485)}; invoke(t89953, NM(1060), SITE(58429), t89954, uint32_t(6)); }); })}; invoke(t89951, NM(231), SITE(58430), t89952, uint32_t(4)); }); });
(void)({ const Value t89955 = p_44222; ({ const Value t89956[] = {Value(38.0), Value(0.0), Value(56.0), Value(1.2), TX(5486)}; invoke(t89955, NM(47), SITE(58431), t89956, uint32_t(5)); }); });
(void)({ const Value t89957 = p_44222; ({ const Value t89958[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), TX(5487), ({ const Value t89959 = p_44222; ({ const Value t89960[] = {S37_44223, Value(0.0)}; invoke(t89959, NM(1383), SITE(58432), t89960, uint32_t(2)); }); }), ({ const Value t89961 = p_44222; ({ const Value t89962[] = {S37_44223, get(S37_44223, NM(288), SITE(58433))}; invoke(t89961, NM(1383), SITE(58434), t89962, uint32_t(2)); }); })}; invoke(t89957, NM(47), SITE(58435), t89958, uint32_t(7)); }); });
(void)({ const Value t89963 = p_44222; ({ const Value t89964[] = {S37_44223, get(S37_44223, NM(1095), SITE(58436)), get(S37_44223, NM(288), SITE(58437)), Value(84.0), Value(7.0), TX(5488)}; invoke(t89963, NM(899), SITE(58438), t89964, uint32_t(6)); }); });
(void)({ const Value t89965 = p_44222; ({ const Value t89966[] = {S37_44223, Value(88.0), made(SHAPE(1107), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44225, TX(5489), Value(0.0)}), TX(5490)})}; invoke(t89965, NM(2504), SITE(58439), t89966, uint32_t(3)); }); });
(void)({ const Value t89967 = p_44222; ({ const Value t89968[] = {S37_44223, Value(67.6), Value(12.6), W8_44225, made(SHAPE(1108), {({ Obj* t89969 = object(2); copyInto(t89969, DIN3_43695); t89969->put(NM(122), Value(0.15)); Value{t89969}; }), TX(5181)})}; invoke(t89967, NM(2505), SITE(58440), t89968, uint32_t(5)); }); });
(void)({ const Value t89970 = p_44222; ({ const Value t89971[] = {add(TX(5429), get(S37_44223, NM(2506), SITE(58441))), Value(38.0), Value((-41.0)), Value(6.6), TX(5491), made(SHAPE(1111), {Value(60.0)})}; invoke(t89970, NM(593), SITE(58442), t89971, uint32_t(6)); }); });
for (Walk t89972(listed({Value(4.0), Value(72.0)})); t89972.next();) { Value X_44230 = t89972.now();
(void)({ const Value t89973 = p_44222; ({ const Value t89974[] = {Value((num(X_44230) - 15.0)), Value(70.0), Value(30.0), Value(5.0), Value(1.4), TX(5487)}; invoke(t89973, NM(82), SITE(58443), t89974, uint32_t(6)); }); });
}
Value c0_44227 = TX(5492); double w0_44228 = Jmax(1.5, (0.8 / num(get(p_44222, NM(135), SITE(58444)))));
(void)({ const Value t89975 = p_44222; ({ const Value t89976[] = {Value((-3.0)), Value(51.0), Value(9.0), Value(14.0), Value(1.2), TX(2), c0_44227, Value(w0_44228)}; invoke(t89975, NM(82), SITE(58445), t89976, uint32_t(8)); }); });
(void)({ const Value t89977 = p_44222; ({ const Value t89978[] = {c0_44227, Value(w0_44228), Value((-0.6)), Value(55.6), Value(3.6), Value(55.6)}; invoke(t89977, NM(48), SITE(58446), t89978, uint32_t(6)); }); });
(void)({ const Value t89979 = p_44222; ({ const Value t89980[] = {c0_44227, Value(w0_44228), Value((-5.0)), Value(65.6), Value(8.0), Value(65.6)}; invoke(t89979, NM(48), SITE(58447), t89980, uint32_t(6)); }); });
(void)({ const Value t89981 = p_44222; ({ const Value t89982[] = {c0_44227, Value(w0_44228), Value(6.0), Value(58.0), Value(9.4), Value(59.4)}; invoke(t89981, NM(48), SITE(58448), t89982, uint32_t(6)); }); });
(void)({ const Value t89983 = p_44222; ({ const Value t89984[] = {c0_44227, Value(w0_44228), Value(9.4), Value(53.6), Value(9.4), Value(62.6)}; invoke(t89983, NM(48), SITE(58449), t89984, uint32_t(6)); }); });
(void)({ const Value t89985 = p_44222; ({ const Value t89986[] = {Value(70.0), Value(63.4), Value(3.2), c0_44227}; invoke(t89985, NM(231), SITE(58450), t89986, uint32_t(4)); }); });
(void)({ const Value t89987 = p_44222; ({ const Value t89988[] = {c0_44227, Value((w0_44228 * 1.5)), Value(70.0), Value(50.4), Value(70.0), Value(63.0)}; invoke(t89987, NM(48), SITE(58451), t89988, uint32_t(6)); }); });
for (Walk t89989(listed({Value(52.0), Value(55.6), Value(59.2)})); t89989.next();) { Value Y_44231 = t89989.now();
(void)({ const Value t89990 = p_44222; ({ const Value t89991[] = {c0_44227, Value(w0_44228), Value(72.6), Y_44231, Value(76.4), Y_44231}; invoke(t89990, NM(48), SITE(58452), t89991, uint32_t(6)); }); });
}
(void)({ const Value t89992 = p_44222; ({ const Value t89993[] = {Value((-100.0)), Value((-8.0)), Value(36.5), TX(5178)}; invoke(t89992, NM(231), SITE(58453), t89993, uint32_t(4)); }); });
(void)({ const Value t89994 = p_44222; ({ const Value t89995[] = {Value((-100.0)), Value((-8.0)), Value(35.0), Value(1.8), ({ const Value t89996 = p_44222; ({ const Value t89997[] = {Value((-100.0)), Value((-8.0)), Value(35.0)}; invoke(t89996, NM(1045), SITE(58454), t89997, uint32_t(3)); }); })}; invoke(t89994, NM(47), SITE(58455), t89995, uint32_t(5)); }); });
(void)({ const Value t89998 = p_44222; ({ const Value t89999[] = {Value((-100.0)), Value((-8.0)), Value(33.4), TX(5468), TX(5256)}; invoke(t89998, NM(680), SITE(58456), t89999, uint32_t(5)); }); });

(void)({ const Value t90000 = p_44222; ({ const Value t90001[] = {Value((-100.0)), Value((-8.0)), Value(29.0), Value(2.6), TX(5493), f6333(1.4, clk2_43682), f6333(2.0, clk2_43682)}; invoke(t90000, NM(47), SITE(58457), t90001, uint32_t(7)); }); });
{ double i_44233 = 0.0;
for (; (i_44233 <= 15.0); (i_44233 = (i_44233 + 1.0))) {
{
double v_44234 = ((-1.0) + (i_44233 * 0.2)); Value w_44235 = f6333(v_44234, clk2_43682); double c2_44236 = std::cos(num(w_44235)); double s2_44237 = std::sin(num(w_44235)); bool b_44238 = (Jmod(i_44233, 5.0) == 0.0);
(void)({ const Value t90003 = p_44222; ({ const Value t90004[] = {W8_44225, Value((b_44238 ? 1.9 : 0.9)), Value(((-100.0) + (c2_44236 * 31.0))), Value(((-8.0) + (s2_44237 * 31.0))), Value(((-100.0) + (c2_44236 * (b_44238 ? 25.0 : 28.0)))), Value(((-8.0) + (s2_44237 * (b_44238 ? 25.0 : 28.0))))}; invoke(t90003, NM(48), SITE(58458), t90004, uint32_t(6)); }); });
if (b_44238) {
(void)({ const Value t90005 = p_44222; ({ const Value t90006[] = {Value(toStr(Value(std::fabs(Jround(v_44234))))), Value(((-100.0) + (c2_44236 * 18.6))), Value(((-8.0) + (s2_44237 * 18.6))), Value(7.4), W8_44225, DIN3_43695}; invoke(t90005, NM(2503), SITE(58459), t90006, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90007 = p_44222; ({ const Value t90008[] = {TX(3028), Value((-100.0)), Value(14.0), Value(6.2), TX(5491), made(SHAPE(108), {Value(5.4)})}; invoke(t90007, NM(593), SITE(58460), t90008, uint32_t(6)); }); });
(void)({ x_44226; undefined; });
(void)({ D9_44224; undefined; });
return undefined;
}
// live 2255
Value w6351(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value clk2_43682 = c.fn->held_()[3]; const Value U2_43693 = c.fn->held_()[4];  Value p_44363 = c[0]; Value S37_44364 = c[1]; Value D9_44365 = c[2]; Value v_44366 = c[3]; 
Value t_44367 = get(v_44366, NM(122), SITE(58639)); Value I2_44368 = TX(5551); Value O2_44369 = TX(5552); const Value t90309 = listOf(get(self, NM(767), SITE(58640))); Value X_44370 = element(t90309, 0.0); Value Y_44371 = element(t90309, 1.0); Value q2_44372 = TX(5553);
(void)({ const Value t90310 = p_44363; ({ const Value t90311[] = {TX(5124), Value((-80.0)), Value((num(Y_44371) - 7.4)), Value(6.2), I2_44368, made(SHAPE(1136), {Value(1.0), Value(700.0)})}; invoke(t90310, NM(37), SITE(58641), t90311, uint32_t(6)); }); });
(void)({ const Value t90312 = p_44363; ({ const Value t90313[] = {TX(5125), Value(80.0), Value((num(Y_44371) - 7.4)), Value(6.2), I2_44368, made(SHAPE(1136), {Value(1.0), Value(700.0)})}; invoke(t90312, NM(37), SITE(58642), t90313, uint32_t(6)); }); });
for (Walk t90314(listed({listed({Value((-92.0)), ({ const Value t90316[] = {t_44367, D9_44365}; call(fuel2_43688, undefined, t90316, uint32_t(2)); })}), listed({Value(40.0), ({ const Value t90317[] = {({ const Value t90318[] = {t_44367}; call(water5_43687, undefined, t90318, uint32_t(1)); })}; call(clamp52_43684, undefined, t90317, uint32_t(1)); })})})); t90314.next();) { const Value t90315 = listOf(t90314.now()); Value x_44376 = element(t90315, 0.0); Value f3_44377 = element(t90315, 1.0);
{ double i_44378 = 0.0;
for (; (i_44378 < 9.0); (i_44378 = (i_44378 + 1.0))) {
(void)({ const Value t90320 = p_44363; ({ const Value t90321[] = {add(x_44376, Value((i_44378 * 5.8))), Value((num(Y_44371) - 1.4)), Value(4.4), Value(8.0), (({ double t90323 = i_44378; (t90323 < Jround((num(({ const Value t90322[] = {f3_44377}; call(clamp52_43684, undefined, t90322, uint32_t(1)); })) * 9.0))); }) ? I2_44368 : q2_44372)}; invoke(t90320, NM(214), SITE(58643), t90321, uint32_t(5)); }); });
} }
}
(void)({ const Value t90324 = p_44363; ({ const Value t90325[] = {get(v_44366, NM(897), SITE(58644)), Value((-13.0)), Y_44371, Value(15.0), I2_44368, O2_44369, made(SHAPE(1112), {Value(3.0), Value(36.0)})}; invoke(t90324, NM(2511), SITE(58645), t90325, uint32_t(7)); }); });
(void)({ const Value t90326 = p_44363; ({ const Value t90327[] = {get(v_44366, NM(35), SITE(58646)), Value(20.0), Y_44371, Value(15.0), ({ const Value t90328 = v_44366; ({ const Value t90329[] = {I2_44368, TX(5554)}; invoke(t90328, NM(239), SITE(58647), t90329, uint32_t(2)); }); }), O2_44369, made(SHAPE(1111), {Value(14.0)})}; invoke(t90326, NM(2511), SITE(58648), t90327, uint32_t(7)); }); });
(void)({ const Value t90335 = listed({listed({TX(5466), ({ const Value t90330 = get(v_44366, NM(101), SITE(58649)); !truthy(t90330) ? t90330 : Value(!truthy(get(t_44367, NM(2317), SITE(58650)))); })}), listed({TX(5466), ({ const Value t90333 = ({ const Value t90331 = get(v_44366, NM(101), SITE(58651)); !truthy(t90331) ? t90331 : get(t_44367, NM(2317), SITE(58652)); }); !truthy(t90333) ? t90333 : Value(less(({ const Value t90332 = get(t_44367, NM(2476), SITE(58653)); truthy(t90332) ? t90332 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5191), ({ const Value t90334 = get(v_44366, NM(101), SITE(58654)); !truthy(t90334) ? t90334 : Value(!!truthy(get(t_44367, NM(2517), SITE(58655)))); })})}); ({ const Value t90336[] = {Value(function(w6352, "", 2, {p_44363}, 2))}; invoke(t90335, NM(21), SITE(58656), t90336, uint32_t(1)); }); });
(void)({ const Value t90337 = p_44363; ({ const Value t90338[] = {Value(0.0), Value((-40.0)), Value(5.0), TX(376)}; invoke(t90337, NM(231), SITE(58657), t90338, uint32_t(4)); }); });
(void)({ const Value t90339 = p_44363; ({ const Value t90340[] = {Value(0.0), Value((-40.0)), Value(3.8), (truthy(get(v_44366, NM(242), SITE(58658))) ? TX(5222) : TX(5555))}; invoke(t90339, NM(231), SITE(58659), t90340, uint32_t(4)); }); });
const Value t90341 = listOf(get(self, NM(90), SITE(58660))); Value a2_44373 = element(t90341, 0.0); Value b_44374 = element(t90341, 1.0); Value r_44375 = element(t90341, 2.0);
if (truthy(({ const Value t90342 = get(v_44366, NM(2518), SITE(58661)); !truthy(t90342) ? t90342 : Value(!truthy(get(p_44363, NM(2098), SITE(58662)))); }))) {
{
(void)({ const Value t90343 = p_44363; ({ const Value t90344[] = {Value((num(a2_44373) - 19.0)), add(b_44374, Value(36.0)), Value(38.0), Value(15.0), Value(2.5), TX(5549), TX(5550)}; invoke(t90343, NM(82), SITE(58663), t90344, uint32_t(7)); }); });
(void)({ const Value t90345 = p_44363; ({ const Value t90346[] = {get(v_44366, NM(897), SITE(58664)), a2_44373, add(b_44374, Value(43.5)), Value(11.0), I2_44368, O2_44369, made(SHAPE(1112), {Value(3.0), Value(32.0)})}; invoke(t90345, NM(2511), SITE(58665), t90346, uint32_t(7)); }); });
}
}
for (Walk t90347(listed({listed({a2_44373, ({ const Value t90349[] = {Value(((-134.0) + (268.0 * num(f6259(v_44366, Value(280.0), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t90349, uint32_t(1)); }), Value((num(r_44375) - 5.0))}), listed({Value((-76.0)), ({ const Value t90350 = p_44363; ({ const Value t90351[] = {S37_44364, get(v_44366, NM(0), SITE(58666))}; invoke(t90350, NM(1383), SITE(58667), t90351, uint32_t(2)); }); }), Value(59.0)})})); t90347.next();) { const Value t90348 = listOf(t90347.now()); Value x_44382 = element(t90348, 0.0); Value w_44383 = element(t90348, 1.0); Value n3_44384 = element(t90348, 2.0);
{
(void)({ const Value t90352 = p_44363; ({ const Value t90353[] = {x_44382, Value((-12.0)), w_44383, TX(5171), n3_44384, Value(3.8), TX(5556), Value(12.0)}; invoke(t90352, NM(549), SITE(58668), t90353, uint32_t(8)); }); });
(void)({ const Value t90354 = p_44363; ({ const Value t90355[] = {x_44382, Value((-12.0)), Value(8.6), TX(5173)}; invoke(t90354, NM(231), SITE(58669), t90355, uint32_t(4)); }); });
(void)({ const Value t90356 = p_44363; ({ const Value t90357[] = {x_44382, Value((-12.0)), Value(8.6), Value(0.8), TX(5557)}; invoke(t90356, NM(47), SITE(58670), t90357, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2886
Value w6407(const Call& c) { (void)c; Value self = c.self;  const Value figured_43712 = c.fn->held_()[0]; const Value U2_43693 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value TOP13_43704 = c.fn->held_()[3]; const Value bodyOf3_43694 = c.fn->held_()[4];  Value p_44774 = c[0]; Value S37_44775 = c[1]; Value D9_44776 = c[2]; 
Value W8_44777 = TX(5696); Value st4_44778 = made(SHAPE(1081), {Value(0.72), Value(0.14), Value(0.9)}); Value x_44779 = get(p_44774, NM(7), SITE(59195));
(void)({ const Value t91293 = p_44774; ({ const Value t91294[] = {row({-170.0, 78.0, -164.0, 6.0, -128.0, -70.0, -60.0, -96.0, 60.0, -96.0, 128.0, -70.0, 164.0, 6.0, 170.0, 78.0, 156.0, 92.0, -156.0, 92.0}), row({14.0, 40.0, 40.0, 40.0, 40.0, 40.0, 40.0, 14.0, 10.0, 10.0}), ({ const Value t91295 = p_44774; ({ const Value t91296[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5357), TX(1538), TX(5175)}; invoke(t91295, NM(1060), SITE(59196), t91296, uint32_t(7)); }); }), TX(5178), Value(1.4)}; invoke(t91293, NM(278), SITE(59197), t91294, uint32_t(5)); }); });
(void)({ const Value t91297 = p_44774; ({ const Value t91298[] = {row({-160.0, 74.0, -155.0, 8.0, -122.0, -62.0, -58.0, -86.0, 58.0, -86.0, 122.0, -62.0, 155.0, 8.0, 160.0, 74.0, 150.0, 82.0, -150.0, 82.0}), row({10.0, 36.0, 36.0, 36.0, 36.0, 36.0, 36.0, 10.0, 8.0, 8.0}), TX(5318), TX(5151), Value(1.2)}; invoke(t91297, NM(278), SITE(59198), t91298, uint32_t(5)); }); });
for (Walk t91299(listed({Value((-60.0)), Value(60.0)})); t91299.next();) { Value X_44780 = t91299.now();
{
(void)({ const Value t91300 = p_44774; ({ const Value t91301[] = {X_44780, Value(8.0), Value(60.0), TX(245), TX(5156)}; invoke(t91300, NM(680), SITE(59199), t91301, uint32_t(5)); }); });
(void)({ const Value t91302 = p_44774; ({ const Value t91303[] = {X_44780, Value(8.0), Value(61.0), Value(2.2), ({ const Value t91304 = p_44774; ({ const Value t91305[] = {X_44780, Value(8.0), Value(61.0)}; invoke(t91304, NM(1045), SITE(59200), t91305, uint32_t(3)); }); })}; invoke(t91302, NM(47), SITE(59201), t91303, uint32_t(5)); }); });
(void)({ const Value t91306 = p_44774; ({ const Value t91307[] = {X_44780, Value(8.0), Value(59.6), Value(0.7), TX(5151)}; invoke(t91306, NM(47), SITE(59202), t91307, uint32_t(5)); }); });
}
}
(void)({ const Value t91308 = p_44774; ({ const Value t91309[] = {S37_44775, Value(57.0), made(SHAPE(1107), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.8), Value(1.3), Value(0.0)}), listed({W8_44777, W8_44777, W8_44777}), TX(5697)})}; invoke(t91308, NM(2504), SITE(59203), t91309, uint32_t(3)); }); });
(void)({ const Value t91310 = p_44774; ({ const Value t91311[] = {S37_44775, get(S37_44775, NM(1095), SITE(59204)), get(S37_44775, NM(288), SITE(59205)), Value(55.4), Value(3.2), TX(5698)}; invoke(t91310, NM(899), SITE(59206), t91311, uint32_t(6)); }); });
(void)({ const Value t91312 = p_44774; ({ const Value t91313[] = {S37_44775, Value(41.0), Value(11.0), W8_44777, made(SHAPE(1121), {st4_44778})}; invoke(t91312, NM(2505), SITE(59207), t91313, uint32_t(5)); }); });
(void)({ const Value t91314 = p_44774; ({ const Value t91315[] = {add(add(TX(5168), get(S37_44775, NM(2506), SITE(59208))), TX(2667)), Value((-60.0)), Value(47.5), Value(6.4), TX(5167), made(SHAPE(1111), {Value(44.0)})}; invoke(t91314, NM(593), SITE(59209), t91315, uint32_t(6)); }); });
(void)({ const Value t91316 = p_44774; ({ const Value t91317[] = {Value((-68.5)), Value(22.5), Value(17.0), Value(18.0), Value(2.0), TX(5185), TX(5228)}; invoke(t91316, NM(269), SITE(59210), t91317, uint32_t(7)); }); });
(void)({ const Value t91318[] = {p_44774, Value(60.0), Value(8.0), Value(57.0), f6255(D9_44776, TOP13_43704, bodyOf3_43694), made(SHAPE(1132), {Value((-140.0)), Value(140.0), Value(7.6), ({ Obj* t91319 = object(2); copyInto(t91319, st4_44778); t91319->put(NM(4), Value(0.64)); Value{t91319}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.27)})}; call(figured_43712, undefined, t91318, uint32_t(6)); });
(void)({ const Value t91320 = p_44774; ({ const Value t91321[] = {get(U2_43693, NM(115), SITE(59211)), Value(60.0), Value(45.0), Value(6.8), TX(5167)}; invoke(t91320, NM(593), SITE(59212), t91321, uint32_t(5)); }); });
(void)({ const Value t91322 = get(self, NM(1152), SITE(59213)); ({ const Value t91323[] = {Value(function(w6408, "", 2, {clk2_43682, p_44774, W8_44777, st4_44778}, 2))}; invoke(t91322, NM(21), SITE(59214), t91323, uint32_t(1)); }); });
(void)({ const Value t91324 = p_44774; ({ const Value t91325[] = {Value((-7.0)), Value(2.0), Value(14.0), Value(46.0), Value(3.0), TX(5156), TX(5500), Value(0.8)}; invoke(t91324, NM(82), SITE(59215), t91325, uint32_t(8)); }); });
return undefined;
}
// A 4305
Value w6495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45346 = c[0]; Value v_45347 = c[1]; 
(void)(v_45347 = ({ const Value t92375[] = {v_45347, Value(((-num(get(S37_45346, NM(288), SITE(59876)))) * 0.012)), Value((num(get(S37_45346, NM(288), SITE(59877))) * 1.012))}; call(G.clamp2_96, undefined, t92375, uint32_t(3)); }));
if (truthy(get(S37_45346, NM(438), SITE(59878)))) {
{
Value b_45348 = get(S37_45346, NM(438), SITE(59879));
{ double i_45349 = 1.0;
for (; ({ double t92377 = i_45349; less(Value(t92377), lengthOf(b_45348, SITE(59880)), 0); }); (i_45349 = (i_45349 + 1.0))) {
if ((({ Value t92378 = v_45347; less(t92378, element(element(b_45348, i_45349), 0.0), 2); }) || ({ double t92379 = i_45349; (t92379 == (num(lengthOf(b_45348, SITE(59881))) - 1.0)); }))) {
return ({ const Value t92380[] = {({ Value t92386 = element(element(b_45348, (i_45349 - 1.0)), 1.0); add(t92386, Value(({ double t92385 = ({ double t92383 = ({ Value t92381 = element(element(b_45348, i_45349), 1.0); (num(t92381) - num(element(element(b_45348, (i_45349 - 1.0)), 1.0))); }); (t92383 * ({ Value t92382 = v_45347; (num(t92382) - num(element(element(b_45348, (i_45349 - 1.0)), 0.0))); })); }); (t92385 / ({ Value t92384 = element(element(b_45348, i_45349), 0.0); (num(t92384) - num(element(element(b_45348, (i_45349 - 1.0)), 0.0))); })); }))); })}; call(G.clk_97, undefined, t92380, uint32_t(1)); });
}
} }
}
}
return ({ const Value t92387[] = {({ Value t92391 = get(S37_45346, NM(2500), SITE(59882)); add(t92391, Value(({ double t92390 = ({ double t92389 = ({ Value t92388 = get(S37_45346, NM(2501), SITE(59883)); (num(t92388) - num(get(S37_45346, NM(2500), SITE(59884)))); }); (t92389 * num(v_45347)); }); (t92390 / num(get(S37_45346, NM(288), SITE(59885)))); }))); })}; call(G.clk_97, undefined, t92387, uint32_t(1)); });
}
// lamp 4353
Value w6501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45406 = c[0]; Value py2_45407 = c[1]; Value r_45408 = c[2]; Value c2_45409 = c[3]; Value on13_45410 = c[4]; Value t92484 = c[5]; if (t92484.undef()) t92484 = TX(5771); Box* rim4_45411 = box(t92484); 
Value off3_45412 = (truthy(get(self, NM(326), SITE(59961))) ? TX(5772) : TX(5278));
if (truthy(get(self, NM(326), SITE(59962)))) {
(void)(rim4_45411->v = TX(5153));
}
if (truthy(({ const Value t92485 = on13_45410; !truthy(t92485) ? t92485 : get(self, NM(94), SITE(59963)); }))) {
(void)({ const Value t92486 = get(self, NM(94), SITE(59964)); ({ const Value t92487[] = {Value(function(w6502, "", 0, {px3_45406, py2_45407, r_45408, c2_45409, on13_45410, Value(reinterpret_cast<uint64_t>(rim4_45411), 0), self}, 2))}; invoke(t92486, NM(2), SITE(59965), t92487, uint32_t(1)); }); });
}
if (truthy(on13_45410)) {
{
(void)({ const double t92488 = 0.22; set(get(self, NM(7), SITE(59966)), NM(45), Value(t92488), SITE(59967)); t92488; });
(void)({ const Value t92489 = self; ({ const Value t92490[] = {px3_45406, py2_45407, Value((num(r_45408) * 2.0)), c2_45409}; invoke(t92489, NM(231), SITE(59968), t92490, uint32_t(4)); }); });
(void)({ const double t92491 = 1.0; set(get(self, NM(7), SITE(59969)), NM(45), Value(t92491), SITE(59970)); t92491; });
}
}
(void)({ const Value t92492 = self; ({ const Value t92493[] = {px3_45406, py2_45407, Value((num(r_45408) * 1.18)), rim4_45411->v}; invoke(t92492, NM(231), SITE(59971), t92493, uint32_t(4)); }); });
(void)({ const Value t92494 = self; ({ const Value t92495[] = {px3_45406, py2_45407, r_45408, (truthy(on13_45410) ? c2_45409 : off3_45412)}; invoke(t92494, NM(231), SITE(59972), t92495, uint32_t(4)); }); });
if (truthy(on13_45410)) {
(void)({ const Value t92496 = self; ({ const Value t92497[] = {Value((num(px3_45406) - (num(r_45408) * 0.25))), Value((num(py2_45407) - (num(r_45408) * 0.3))), Value((num(r_45408) * 0.3)), TX(4496)}; invoke(t92496, NM(231), SITE(59973), t92497, uint32_t(4)); }); });
}
return undefined;
}
// back 4506
Value w6538(const Call& c) { Globals& G = *now_; (void)c;     Value p_45538 = c[0]; Value S37_45539 = c[1]; 
(void)({ const Value t92695 = p_45538; ({ const Value t92696[] = {Value(0.0), Value(0.0), Value(100.0), TX(5777)}; invoke(t92695, NM(231), SITE(60105), t92696, uint32_t(4)); }); });
(void)({ const Value t92697 = p_45538; ({ const Value t92698[] = {Value(0.0), Value(0.0), Value(98.0), TX(3772), TX(5778)}; invoke(t92697, NM(680), SITE(60106), t92698, uint32_t(5)); }); });
(void)({ const Value t92699 = p_45538; ({ const Value t92700[] = {S37_45539, get(S37_45539, NM(1095), SITE(60107)), get(S37_45539, NM(288), SITE(60108)), Value(93.0), Value(5.0), TX(1449)}; invoke(t92699, NM(899), SITE(60109), t92700, uint32_t(6)); }); });
(void)({ const Value t92701 = p_45538; ({ const Value t92702[] = {S37_45539, Value(95.0), made(SHAPE(570), {listed({TX(1568), TX(5779), TX(5780)})})}; invoke(t92701, NM(2504), SITE(60110), t92702, uint32_t(3)); }); });
(void)({ const Value t92703 = p_45538; ({ const Value t92704[] = {S37_45539, Value(71.0), Value(13.0), TX(1568), made(SHAPE(1108), {G.DIN_127, TX(1449)})}; invoke(t92703, NM(2505), SITE(60111), t92704, uint32_t(5)); }); });
(void)({ const Value t92705 = p_45538; ({ const Value t92706[] = {add(TX(5429), get(S37_45539, NM(2506), SITE(60112))), Value(0.0), Value((-36.0)), Value(8.0), TX(5781)}; invoke(t92705, NM(593), SITE(60113), t92706, uint32_t(5)); }); });
return undefined;
}
// pos 5719
Value w6632(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46054 = c[0]; Value r_46055 = c[1]; 
Value f3_46056 = ({ const Value t94543[] = {Value((num(r_46055) / num(get(S37_46054, NM(288), SITE(61255)))))}; call(G.clamp2_96, undefined, t94543, uint32_t(1)); });
return listed({add(({ const Value t94544 = self; ({ const Value t94545[] = {f3_46056}; invoke(t94544, NM(83), SITE(61256), t94545, uint32_t(1)); }); }), Value(4.0)), Value((num(({ const Value t94546 = self; ({ const Value t94547[] = {f3_46056}; invoke(t94546, NM(241), SITE(61257), t94547, uint32_t(1)); }); })) - 23.0)), Value(0.17), Value((-0.98))});
}
// function 6528
Value w6723(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value L3_46447 = c.fn->held_()[0]; const Value quiet4_46446 = c.fn->held_()[1]; const Value D9_46438 = c.fn->held_()[2]; const Value S37_46439 = c.fn->held_()[3];  Value b_46473 = c[0]; 
(void)({ const Value t95823 = self; ({ const Value t95824[] = {b_46473, L3_46447, Value(function(w6724, "", 1, {b_46473, quiet4_46446, D9_46438, S37_46439, self}, 2))}; invoke(t95823, NM(962), SITE(62244), t95824, uint32_t(3)); }); });
for (Walk t95825(get(L3_46447, NM(2541), SITE(62245))); t95825.next();) { Value q2_46476 = t95825.now();
if (truthy(get(q2_46476, NM(126), SITE(62246)))) {
{
(void)({ const double t95826 = 1.6; set(b_46473, NM(162), Value(t95826), SITE(62247)); t95826; });
(void)({ const Value t95827 = TX(6307); set(b_46473, NM(158), t95827, SITE(62248)); t95827; });
(void)({ const Value t95828 = b_46473; invoke(t95828, NM(159), SITE(62249), nullptr, uint32_t(0)); });
(void)({ const Value t95829 = b_46473; ({ const Value t95830[] = {get(q2_46476, NM(235), SITE(62250)), get(q2_46476, NM(128), SITE(62251)), Value((num(get(q2_46476, NM(126), SITE(62252))) - 0.8)), Value(0.0), Value(G.TAU2_95)}; invoke(t95829, NM(175), SITE(62253), t95830, uint32_t(5)); }); });
(void)({ const Value t95831 = b_46473; invoke(t95831, NM(163), SITE(62254), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// show 7950
Value w6880(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47229 = c[0]; Value what_47230 = c[1]; Value x_47231 = c[2]; Value y_47232 = c[3]; Value h4_47233 = c[4]; Value col_47234 = c[5]; 
if (({ double t97424 = (num(h4_47233) * num(get(p_47229, NM(2547), SITE(63813)))); (t97424 < (G.LEAST2_157 * 0.98)); })) {
return undefined;
}
Value s2_47235 = (equal(what_47230, TX(6345)) ? ({ const Value t97425 = self; invoke(t97425, NM(1993), SITE(63814), nullptr, uint32_t(0)); }) : ({ const Value t97426 = self; invoke(t97426, NM(2569), SITE(63815), nullptr, uint32_t(0)); })); double w_47236 = (num(h4_47233) * 0.74); Value o_47237 = made(SHAPE(1176), {Value(0.06)});
if (equal(what_47230, TX(6345))) {
{
(void)({ const Value t97427 = p_47229; ({ const Value t97428[] = {({ const Value t97429 = s2_47235; ({ const Value t97430[] = {Value(0.0), Value((-2.0))}; invoke(t97429, NM(211), SITE(63816), t97430, uint32_t(2)); }); }), Value((num(x_47231) - (w_47236 * 0.3))), y_47232, h4_47233, col_47234, Value(0.0), ({ Obj* t97431 = object(2); copyInto(t97431, o_47237); t97431->put(NM(272), Value(1.0)); Value{t97431}; })}; invoke(t97427, NM(2511), SITE(63817), t97428, uint32_t(7)); }); });
(void)({ const Value t97432 = p_47229; ({ const Value t97433[] = {({ const Value t97434 = s2_47235; ({ const Value t97435[] = {Value((-2.0))}; invoke(t97434, NM(211), SITE(63818), t97435, uint32_t(1)); }); }), add(x_47231, Value((w_47236 * 0.3))), y_47232, h4_47233, col_47234, Value(0.0), ({ Obj* t97436 = object(2); copyInto(t97436, o_47237); t97436->put(NM(272), Value((-1.0))); Value{t97436}; })}; invoke(t97432, NM(2511), SITE(63819), t97433, uint32_t(7)); }); });
for (Walk t97437(listed({Value((-1.0)), Value(1.0)})); t97437.next();) { Value m3_47241 = t97437.now();
(void)({ const Value t97438 = p_47229; ({ const Value t97439[] = {x_47231, add(y_47232, Value(((num(m3_47241) * num(h4_47233)) * 0.2))), Value((num(h4_47233) * 0.08)), col_47234}; invoke(t97438, NM(231), SITE(63820), t97439, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t97442 = listOf(({ const Value t97440 = s2_47235; ({ const Value t97441[] = {TX(2794)}; invoke(t97440, NM(20), SITE(63821), t97441, uint32_t(1)); }); })); Value a2_47238 = element(t97442, 0.0); Value b_47239 = element(t97442, 1.0); double all6_47240 = (num(({ Value t97443 = lengthOf(a2_47238, SITE(63822)); add(t97443, Value((truthy(b_47239) ? 1.0 : 0.0))); })) * w_47236);
(void)({ const Value t97444 = p_47229; ({ const Value t97445[] = {a2_47238, Value(({ Value t97446 = add(x_47231, Value((all6_47240 / 2.0))); (num(t97446) - (truthy(b_47239) ? (w_47236 * 1.15) : 0.0)); })), y_47232, h4_47233, col_47234, Value(0.0), ({ Obj* t97447 = object(2); copyInto(t97447, o_47237); t97447->put(NM(272), Value(1.0)); Value{t97447}; })}; invoke(t97444, NM(2511), SITE(63823), t97445, uint32_t(7)); }); });
if (truthy(b_47239)) {
{
(void)({ const Value t97448 = p_47229; ({ const Value t97449[] = {b_47239, Value((num(add(x_47231, Value((all6_47240 / 2.0)))) - (w_47236 * 0.8))), y_47232, h4_47233, col_47234, Value(0.0), ({ Obj* t97450 = object(2); copyInto(t97450, o_47237); t97450->put(NM(272), Value((-1.0))); Value{t97450}; })}; invoke(t97448, NM(2511), SITE(63824), t97449, uint32_t(7)); }); });
(void)({ const Value t97451 = p_47229; ({ const Value t97452[] = {Value((num(add(x_47231, Value((all6_47240 / 2.0)))) - (w_47236 * 0.96))), add(y_47232, Value((num(h4_47233) * 0.45))), Value((num(h4_47233) * 0.09)), col_47234}; invoke(t97451, NM(231), SITE(63825), t97452, uint32_t(4)); }); });
}
}
return undefined;
}
// function 8063
Value w6904(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_47275 = c[0]; 
return ({ const Value t97597 = self; ({ const Value t97598[] = {TX(6439), v_47275}; invoke(t97597, NM(2030), SITE(63969), t97598, uint32_t(2)); }); });
}
// n 9551
Value w7042(const Call& c) { (void)c;      
return Value(16.0);
}
// solid 10871
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_48150 = c[0]; 
Value r_48151 = undefined; Value g_48152 = undefined;
if (equal(lengthOf(s2_48150, SITE(65341)), Value(7.0))) {
{
(void)(r_48151 = ({ const Value t99290[] = {({ const Value t99291 = s2_48150; ({ const Value t99292[] = {Value(1.0), Value(3.0)}; invoke(t99291, NM(211), SITE(65343), t99292, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(65342)), undefined, t99290, uint32_t(2)); }));
(void)(g_48152 = ({ const Value t99293[] = {({ const Value t99294 = s2_48150; ({ const Value t99295[] = {Value(3.0), Value(5.0)}; invoke(t99294, NM(211), SITE(65345), t99295, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(65344)), undefined, t99293, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_48150, 0.0), TX(1390)) || (num(({ const Value t99296 = s2_48150; ({ const Value t99297[] = {add(({ const Value t99298 = s2_48150; ({ const Value t99299[] = {TX(1)}; invoke(t99298, NM(1029), SITE(65346), t99299, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99296, NM(211), SITE(65347), t99297, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_48153 = ({ const Value t99302 = ({ const Value t99300 = s2_48150; ({ const Value t99301[] = {Value(5.0)}; invoke(t99300, NM(211), SITE(65348), t99301, uint32_t(1)); }); }); ({ const Value t99303[] = {TX(1)}; invoke(t99302, NM(20), SITE(65349), t99303, uint32_t(1)); }); });
(void)(r_48151 = Value(num(element(q2_48153, 0.0))));
(void)(g_48152 = Value(num(element(q2_48153, 1.0))));
}
}
return Value(({ double t99305 = ({ Value t99304 = r_48151; Jmax(num(t99304), num(g_48152)); }); less(Value(t99305), get(G.S4_411, NM(314), SITE(65350)), 2); }));
}
// wAt 11896
Value f7164(double b_48561, double H6_48558) { Globals& G = *now_; 
return ({ const Value t100302[] = {Value(4.2), Value(2.5), Value((b_48561 / H6_48558))}; call(G.mix3_221, undefined, t100302, uint32_t(3)); });
}
// mat5 12519
Value f7227(Value q2_48903, Value a2_48904, Value css12_48898, Value mixc16_48899, Value K_48896, Value z_48897, Value L3_48900, double dark5_48901) { if (missing(a2_48904)) a2_48904 = Value(1.0); 
return ({ const Value t101045[] = {({ const Value t101046[] = {({ const Value t101047 = K_48896; ({ const Value t101048[] = {z_48897, ({ const Value t101049 = L3_48900; ({ const Value t101050[] = {q2_48903}; invoke(t101049, NM(267), SITE(66530), t101050, uint32_t(1)); }); })}; invoke(t101047, NM(284), SITE(66531), t101048, uint32_t(2)); }); }), get(L3_48900, NM(78), SITE(66532)), Value(dark5_48901)}; call(mixc16_48899, undefined, t101046, uint32_t(3)); }), a2_48904}; call(css12_48898, undefined, t101045, uint32_t(2)); });
}
Value w7227(const Call& c) { (void)c; const Value css12_48898 = c.fn->held_()[0]; const Value mixc16_48899 = c.fn->held_()[1]; const Value K_48896 = c.fn->held_()[2]; const Value z_48897 = c.fn->held_()[3]; const Value L3_48900 = c.fn->held_()[4]; const double dark5_48901 = num(c.fn->held_()[5]); return Value(f7227(c[0], c[1], css12_48898, mixc16_48899, K_48896, z_48897, L3_48900, dark5_48901)); }
// chairlift 13711
Value w7320(const Call& c) { (void)c;     Value K_49475 = c[0]; Value i_49476 = c[1]; Value T4_49477 = c[2]; 
(void)f242(K_49475, i_49476, T4_49477, 1.0);
return undefined;
}
// cap 13970
Value w7344(const Call& c) { (void)c;     Value K_49635 = c[0]; Value P14_49636 = c[1]; Value l_49637 = c[2]; Value down5_49638 = c[3]; 
if (less(lengthOf(l_49637, SITE(67812)), Value(3.0), 0)) {
return undefined;
}
Value low9_49639 = Value(array());
{ double e_49640 = (num(lengthOf(l_49637, SITE(67813))) - 1.0);
for (; (e_49640 >= 0.0); (e_49640 = (e_49640 - 1.0))) {
{
(void)({ const Value t102918 = low9_49639; ({ const Value t102919[] = {listed({element(element(l_49637, e_49640), 0.0), ({ const Value t102920[] = {element(l_49637, e_49640)}; call(down5_49638, undefined, t102920, uint32_t(1)); })})}; invoke(t102918, NM(2), SITE(67814), t102919, uint32_t(1)); }); });
if (truthy(e_49640)) {
{
double a2_49641 = (num(({ Value t102921 = element(element(l_49637, e_49640), 0.0); add(t102921, element(element(l_49637, (e_49640 - 1.0)), 0.0)); })) / 2.0);
double y_49642 = (num(({ Value t102922 = element(element(l_49637, e_49640), 1.0); add(t102922, element(element(l_49637, (e_49640 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t102923 = low9_49639; ({ const Value t102924[] = {listed({Value(a2_49641), Value(Jmin((y_49642 - 3.0), ((num(({ Value t102927 = ({ const Value t102925[] = {element(l_49637, e_49640)}; call(down5_49638, undefined, t102925, uint32_t(1)); }); add(t102927, ({ const Value t102926[] = {element(l_49637, (e_49640 - 1.0))}; call(down5_49638, undefined, t102926, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t102923, NM(2), SITE(67815), t102924, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t102928 = P14_49636; ({ const Value t102929[] = {({ Arr* t102930 = array(2); spread(t102930, l_49637); spread(t102930, low9_49639); Value{t102930}; }), ({ const Value t102931 = K_49635; ({ const Value t102932[] = {({ const Value t102933 = K_49635; ({ const Value t102934[] = {get(get(K_49635, NM(171), SITE(67816)), NM(78), SITE(67817)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_49635, NM(171), SITE(67818)), NM(263), SITE(67819))))))}; invoke(t102933, NM(234), SITE(67820), t102934, uint32_t(3)); }); })}; invoke(t102931, NM(233), SITE(67821), t102932, uint32_t(1)); }); }), Value(false)}; invoke(t102928, NM(245), SITE(67822), t102929, uint32_t(3)); }); });
return undefined;
}
// mesa 16437
Value w7487(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50798 = c[0]; Value X_50799 = c[1]; Value z_50800 = c[2]; 
return ({ const Value t106749[] = {({ Value t106752 = ({ const Value t106750[] = {sd_50798, Value((1660.0 + double(i32((num(z_50800) / 700.0)) | i32(0.0)))), Value((num(X_50799) / ((num(z_50800) * 0.5) + 260.0)))}; call(G.noise_225, undefined, t106750, uint32_t(3)); }); add(t106752, Value((0.12 * num(({ const Value t106751[] = {sd_50798, Value(1661.0), Value((num(X_50799) / ((num(z_50800) * 0.06) + 40.0)))}; call(G.noise_225, undefined, t106751, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_223, undefined, t106749, uint32_t(3)); });
}
// function 16501
Value w7499(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_50876 = c.fn->held_()[0];  Value K_50877 = c[0]; Value l_50878 = c[1]; Value T4_50879 = c[2]; 
const Value t106840 = K_50877; needObject(t106840); Value c2_50880 = get(t106840, NM(128), SITE(70360)); Value css12_50881 = get(t106840, NM(233), SITE(70361)); Value mixc16_50882 = get(t106840, NM(234), SITE(70362)); Value L3_50883 = get(t106840, NM(171), SITE(70363)); const Value t106841 = T4_50879; needObject(t106841); Value m3_50884 = get(t106841, NM(235), SITE(70364)); Value doy_50885 = ({ const Value t106842[] = {K_50877}; call(G.doyOf_400, undefined, t106842, uint32_t(1)); }); double bloom4_50886 = ({ Value t106845 = ({ const Value t106843[] = {doy_50885, Value(108.0), Value(118.0)}; call(G.ease_223, undefined, t106843, uint32_t(3)); }); (num(t106845) * (1.0 - num(({ const Value t106844[] = {doy_50885, Value(134.0), Value(146.0)}; call(G.ease_223, undefined, t106844, uint32_t(3)); })))); }); double leaf4_50887 = ({ Value t106848 = ({ const Value t106846[] = {doy_50885, Value(112.0), Value(140.0)}; call(G.ease_223, undefined, t106846, uint32_t(3)); }); (num(t106848) * (1.0 - num(({ const Value t106847[] = {doy_50885, Value(304.0), Value(324.0)}; call(G.ease_223, undefined, t106847, uint32_t(3)); })))); }); double ripe_50888 = ({ Value t106851 = ({ const Value t106849[] = {doy_50885, Value(232.0), Value(250.0)}; call(G.ease_223, undefined, t106849, uint32_t(3)); }); (num(t106851) * (1.0 - num(({ const Value t106850[] = {doy_50885, Value(284.0), Value(300.0)}; call(G.ease_223, undefined, t106850, uint32_t(3)); })))); }); Value gold_50889 = ({ const Value t106852[] = {doy_50885, Value(280.0), Value(306.0)}; call(G.ease_223, undefined, t106852, uint32_t(3)); }); bool all6_50890 = less(m3_50884, Value(3.0), 1);
(void)({ const Value t106853 = c2_50880; invoke(t106853, NM(159), SITE(70365), nullptr, uint32_t(0)); });
for (Walk t106854(l_50878); t106854.next();) { Value p_50893 = t106854.now();
{
(void)({ const Value t106855 = c2_50880; ({ const Value t106856[] = {get(p_50893, NM(7), SITE(70366)), get(p_50893, NM(8), SITE(70367))}; invoke(t106855, NM(166), SITE(70368), t106856, uint32_t(2)); }); });
(void)({ const Value t106857 = c2_50880; ({ const Value t106858[] = {get(p_50893, NM(7), SITE(70369)), Value(({ Value t106859 = get(p_50893, NM(8), SITE(70370)); (num(t106859) - (1.3 * num(m3_50884))); }))}; invoke(t106857, NM(165), SITE(70371), t106858, uint32_t(2)); }); });
if (((leaf4_50887 + bloom4_50886) < 0.35)) {
{ double e_50894 = 0.0;
for (; (e_50894 < 6.0); (e_50894 = (e_50894 + 1.0))) {
{
double a2_50895 = ((e_50894 - 2.5) * 0.42); double r_50896 = ((1.2 + (0.45 * num(({ const Value t106861[] = {get(p_50893, NM(110), SITE(70372)), Value(e_50894)}; call(G.hash_224, undefined, t106861, uint32_t(2)); })))) * num(m3_50884));
(void)({ const Value t106862 = c2_50880; ({ const Value t106863[] = {get(p_50893, NM(7), SITE(70373)), Value(({ Value t106864 = get(p_50893, NM(8), SITE(70374)); (num(t106864) - (1.05 * num(m3_50884))); }))}; invoke(t106862, NM(166), SITE(70375), t106863, uint32_t(2)); }); });
(void)({ const Value t106865 = c2_50880; ({ const Value t106866[] = {add(get(p_50893, NM(7), SITE(70376)), Value((std::sin(a2_50895) * r_50896))), Value((({ Value t106867 = get(p_50893, NM(8), SITE(70377)); (num(t106867) - (1.05 * num(m3_50884))); }) - (std::cos(a2_50895) * r_50896)))}; invoke(t106865, NM(165), SITE(70378), t106866, uint32_t(2)); }); });
}
} }
}
}
}
(void)({ const Value t106870 = ({ const Value t106868 = T4_50879; ({ const Value t106869[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; invoke(t106868, NM(161), SITE(70379), t106869, uint32_t(1)); }); }); set(c2_50880, NM(158), t106870, SITE(70380)); t106870; });
(void)({ const double t106871 = Jmax(0.8, (0.1 * num(m3_50884))); set(c2_50880, NM(162), Value(t106871), SITE(70381)); t106871; });
(void)({ const Value t106872 = c2_50880; invoke(t106872, NM(163), SITE(70382), nullptr, uint32_t(0)); });
double full_50891 = Jmax(leaf4_50887, bloom4_50886);
if ((full_50891 > 0.05)) {
{
(void)({ const Value t106873 = c2_50880; invoke(t106873, NM(159), SITE(70383), nullptr, uint32_t(0)); });
for (Walk t106874(l_50878); t106874.next();) { Value p_50897 = t106874.now();
{
Value f3_50898 = ({ Value t106875 = G.FRUIT_590; element(t106875, double(i32((num(get(p_50897, NM(182), SITE(70384))) * 7.0)) | i32(0.0))); }); double k_50899 = (((0.9 + (0.25 * num(get(p_50897, NM(182), SITE(70385))))) * (0.88 + (0.12 * full_50891))) * num(m3_50884));
(void)({ const Value t106876 = f3_50898; ({ const Value t106877[] = {Value(function(w7500, "", 2, {c2_50880, p_50897, Value(k_50899)}, 2))}; invoke(t106876, NM(21), SITE(70386), t106877, uint32_t(1)); }); });
(void)({ const Value t106878 = c2_50880; invoke(t106878, NM(164), SITE(70387), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106889 = ({ const Value t106879[] = {({ const Value t106880[] = {({ const Value t106881 = K_50877; ({ const Value t106882[] = {get(T4_50879, NM(108), SITE(70388)), ({ const Value t106883 = K_50877; ({ const Value t106884[] = {({ const Value t106885 = L3_50883; ({ const Value t106886[] = {({ const Value t106887[] = {({ const Value t106888[] = {listed({Value(95.0), Value(113.0), Value(70.0)}), listed({Value(176.0), Value(146.0), Value(62.0)}), gold_50889}; call(mixc16_50882, undefined, t106888, uint32_t(3)); }), (equal(kind3_50876, TX(6567)) ? listed({Value(238.0), Value(236.0), Value(232.0)}) : listed({Value(236.0), Value(214.0), Value(216.0)})), Value((0.82 * bloom4_50886))}; call(mixc16_50882, undefined, t106887, uint32_t(3)); })}; invoke(t106885, NM(267), SITE(70389), t106886, uint32_t(1)); }); }), Value(0.5)}; invoke(t106883, NM(281), SITE(70390), t106884, uint32_t(2)); }); })}; invoke(t106881, NM(284), SITE(70391), t106882, uint32_t(2)); }); }), get(L3_50883, NM(78), SITE(70392)), Value((0.35 * num(get(L3_50883, NM(203), SITE(70393)))))}; call(mixc16_50882, undefined, t106880, uint32_t(3)); }), Value((0.55 + (0.45 * full_50891)))}; call(css12_50881, undefined, t106879, uint32_t(2)); }); set(c2_50880, NM(25), t106889, SITE(70394)); t106889; });
(void)({ const Value t106890 = c2_50880; invoke(t106890, NM(161), SITE(70395), nullptr, uint32_t(0)); });
(void)({ const Value t106891 = get(T4_50879, NM(239), SITE(70396)); set(c2_50880, NM(158), t106891, SITE(70397)); t106891; });
(void)({ const double t106892 = 0.7; set(c2_50880, NM(162), Value(t106892), SITE(70398)); t106892; });
(void)({ const Value t106893 = c2_50880; invoke(t106893, NM(31), SITE(70399), nullptr, uint32_t(0)); });
(void)({ const Value t106894 = c2_50880; const Value t106896 = get(t106894, NM(45), SITE(70400)); const double t106897 = (num(t106896) * 0.45); set(t106894, NM(45), Value(t106897), SITE(70401)); t106897; });
(void)({ const Value t106898 = c2_50880; invoke(t106898, NM(163), SITE(70402), nullptr, uint32_t(0)); });
(void)({ const Value t106899 = c2_50880; invoke(t106899, NM(38), SITE(70403), nullptr, uint32_t(0)); });
if (less(m3_50884, Value(9.0), 1)) {
for (Walk t106900(listed({listed({listed({Value(20.0), Value(30.0), Value(16.0)}), Value(0.17)}), listed({listed({Value(255.0), Value(250.0), Value(210.0)}), Value(0.11)})})); t106900.next();) { const Value t106901 = listOf(t106900.now()); Value col_50903 = element(t106901, 0.0); Value k_50904 = element(t106901, 1.0);
{
(void)({ const Value t106902 = c2_50880; invoke(t106902, NM(159), SITE(70404), nullptr, uint32_t(0)); });
for (Walk t106903(l_50878); t106903.next();) { Value p_50905 = t106903.now();
{ double e_50906 = 0.0;
for (; (e_50906 < 9.0); (e_50906 = (e_50906 + 1.0))) {
{
double u_50907 = ({ Value t106907 = ({ const Value t106905[] = {Value(({ double t106906 = (num(get(p_50905, NM(110), SITE(70405))) * 17.0); (t106906 + e_50906); })), get(T4_50879, NM(236), SITE(70406)), Value((num(k_50904) * 50.0))}; call(G.hash_224, undefined, t106905, uint32_t(3)); }); (num(t106907) * G.TAU7_390); }); double v_50908 = ((std::sqrt(num(({ const Value t106908[] = {Value(({ double t106909 = (num(get(p_50905, NM(110), SITE(70407))) * 17.0); (t106909 + e_50906); })), get(T4_50879, NM(236), SITE(70408)), Value(((num(k_50904) * 50.0) + 1.0))}; call(G.hash_224, undefined, t106908, uint32_t(3)); }))) * 0.68) * num(m3_50884)); Value x_50909 = add(get(p_50905, NM(7), SITE(70409)), Value((std::cos(u_50907) * v_50908))); double y_50910 = (({ Value t106910 = get(p_50905, NM(8), SITE(70410)); (num(t106910) - (1.95 * num(m3_50884))); }) + ((std::sin(u_50907) * v_50908) * 1.25)); double w_50911 = ((0.13 + (0.12 * num(({ const Value t106911[] = {get(p_50905, NM(110), SITE(70411)), Value(e_50906)}; call(G.hash_224, undefined, t106911, uint32_t(2)); })))) * num(m3_50884));
(void)({ const Value t106912 = c2_50880; ({ const Value t106913[] = {Value((num(x_50909) - w_50911)), Value(y_50910)}; invoke(t106912, NM(166), SITE(70412), t106913, uint32_t(2)); }); });
(void)({ const Value t106914 = c2_50880; ({ const Value t106915[] = {x_50909, Value((y_50910 - (w_50911 * 1.1))), add(x_50909, Value(w_50911)), Value((y_50910 + (w_50911 * 0.1)))}; invoke(t106914, NM(212), SITE(70413), t106915, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t106919 = ({ const Value t106916[] = {({ const Value t106917 = get(K_50877, NM(171), SITE(70414)); ({ const Value t106918[] = {col_50903}; invoke(t106917, NM(267), SITE(70415), t106918, uint32_t(1)); }); }), Value(((num(k_50904) * full_50891) * (1.0 - (0.6 * bloom4_50886))))}; call(css12_50881, undefined, t106916, uint32_t(2)); }); set(c2_50880, NM(158), t106919, SITE(70416)); t106919; });
(void)({ const double t106920 = Jmax(0.8, (0.06 * num(m3_50884))); set(c2_50880, NM(162), Value(t106920), SITE(70417)); t106920; });
(void)({ const Value t106921 = c2_50880; invoke(t106921, NM(163), SITE(70418), nullptr, uint32_t(0)); });
}
}
}
}
}

(void)({ Value t106922 = (equal(kind3_50876, TX(6567)) ? listed({Value(250.0), Value(250.0), Value(248.0)}) : listed({Value(250.0), Value(228.0), Value(232.0)})); f7501((all6_50890 ? 12.0 : 4.0), t106922, Jmax(1.0, (0.17 * num(m3_50884))), (0.9 * bloom4_50886), c2_50880, l_50878, T4_50879, m3_50884, css12_50881, mixc16_50882, K_50877, L3_50883); });
if (!equal(kind3_50876, TX(6567))) {
(void)({ Value t106923 = listed({Value(196.0), Value(52.0), Value(42.0)}); f7501((all6_50890 ? 11.0 : 4.0), t106923, Jmax(1.1, (0.16 * num(m3_50884))), (0.95 * ripe_50888), c2_50880, l_50878, T4_50879, m3_50884, css12_50881, mixc16_50882, K_50877, L3_50883); });
}
return undefined;
}
// species 17670
Value w7584(const Call& c) { (void)c;     Value r_51271 = c[0]; 
return (less(r_51271, Value(0.55), 0) ? listed({TX(107), Value(8.0), Value(16.0)}) : (less(r_51271, Value(0.85), 0) ? listed({TX(6568), Value(7.0), Value(13.0)}) : listed({TX(88), Value(0.8), Value(2.4)})));
}
// species 17715
Value w7585(const Call& c) { (void)c;     Value r_51272 = c[0]; 
return (less(r_51272, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51272, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// function 18332
Value w7643(const Call& c) { Globals& G = *now_; (void)c;   const double R3_51628 = num(c.fn->held_()[0]);  Value __51630 = c[0]; Value e_51631 = c[1]; 
double u_51632 = ((num(e_51631) * G.TAU7_390) / 10.0);
return listed({listed({Value(((-std::cos(u_51632)) * R3_51628)), Value(((R3_51628 + 0.7) - (std::sin(u_51632) * R3_51628)))}), listed({Value((std::cos(u_51632) * R3_51628)), Value(((R3_51628 + 0.7) + (std::sin(u_51632) * R3_51628)))})});
}
// function 21551
Value w7807(const Call& c) { (void)c;     Value q2_52259 = c[0]; 
return get(q2_52259, NM(49), SITE(72909));
}
// halts 21983
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52483 = c[0]; Value back5_52484 = c[1]; Value R3_52485 = c[2]; Value time_52486 = c[3]; 
Value T4_52487 = get(self, NM(828), SITE(73535)); Value w_52488 = get(T4_52487, NM(4), SITE(73536)); Value l_52489 = ({ const Value t110811 = ({ const Value t110809 = w_52488; ({ const Value t110810[] = {Value((num(s2_52483) - num(back5_52484))), add(s2_52483, R3_52485), TX(196)}; invoke(t110809, NM(74), SITE(73537), t110810, uint32_t(3)); }); }); set(self, NM(183), t110811, SITE(73538)); t110811; }); Value out10_52490 = Value(array());
for (Walk t110812(l_52489); t110812.next();) { Value i_52491 = t110812.now();
{
const Value t110813 = listOf(f23(i_52491, time_52486, get(w_52488, NM(78), SITE(73539)))); Value c2_52492 = element(t110813, 0.0); Value left_52493 = element(t110813, 1.0);
Value F6_52494 = ({ const Value t110814 = get(self, NM(470), SITE(73540)); ({ const Value t110815[] = {get(i_52491, NM(77), SITE(73541))}; invoke(t110814, NM(176), SITE(73542), t110815, uint32_t(1)); }); });
if (!truthy(F6_52494)) {
{
if (less(get(get(self, NM(470), SITE(73543)), NM(177), SITE(73544)), Value(30.0), 1)) {
(void)({ const Value t110816 = get(self, NM(470), SITE(73545)); invoke(t110816, NM(178), SITE(73546), nullptr, uint32_t(0)); });
}
(void)({ const Value t110817 = get(self, NM(470), SITE(73547)); ({ const Value t110818[] = {get(i_52491, NM(77), SITE(73548)), (F6_52494 = construct(global(NM(454), SITE(73549)), nullptr, uint32_t(0)))}; invoke(t110817, NM(179), SITE(73550), t110818, uint32_t(2)); }); });
}
}
if (equal(c2_52492, TX(43))) {
{
(void)({ const Value t110819 = F6_52494; invoke(t110819, NM(178), SITE(73551), nullptr, uint32_t(0)); });
(void)({ const bool t110820 = false; set(F6_52494, NM(1095), Value(t110820), SITE(73552)); t110820; });
continue;
}
}
if (!truthy(get(F6_52494, NM(1095), SITE(73553)))) {
{
(void)({ const bool t110821 = true; set(F6_52494, NM(1095), Value(t110821), SITE(73554)); t110821; });
for (Walk t110822(get(T4_52487, NM(183), SITE(73555))); t110822.next();) { Value o_52495 = t110822.now();
{
double x_52496 = ({ double t110825 = (({ double t110824 = ({ Value t110823 = get(i_52491, NM(77), SITE(73556)); (num(t110823) - num(get(o_52495, NM(77), SITE(73557)))); }); (t110824 * num(get(o_52495, NM(114), SITE(73558)))); }) - 7.5); (t110825 - (num(get(o_52495, NM(58), SITE(73559))) / 2.0)); });
if (((x_52496 > (-2.0)) && (((({ Value t110826 = get(o_52495, NM(167), SITE(73560)); (num(t110826) * num(get(o_52495, NM(167), SITE(73561)))); }) / 2.0) / Jmax(0.1, (x_52496 - 1.0))) > 2.6))) {
(void)({ const Value t110827 = F6_52494; ({ const Value t110828[] = {o_52495}; invoke(t110827, NM(232), SITE(73562), t110828, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t110829 = out10_52490; ({ const Value t110830[] = {made(SHAPE(1330), {get(i_52491, NM(77), SITE(73563)), Value(1.0), Value(true), Value(true), F6_52494, Value(true), left_52493})}; invoke(t110829, NM(2), SITE(73564), t110830, uint32_t(1)); }); });
}
}
return out10_52490;
}
// slip 22356
Value w7885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52648 = c[0]; Value z_52649 = c[1]; 
return Value((less(get(o_52648, NM(114), SITE(73930)), Value(0.0), 1) ? ({ double t111192 = (num(z_52649) - G.OURS_228); (t111192 / G.LANE_227); }) : ({ double t111195 = (num(get(get(o_52648, NM(551), SITE(73927)), NM(235), SITE(73928))) - 1.0); (t111195 - ({ double t111194 = (num(z_52649) - num(({ const Value t111193[] = {get(o_52648, NM(551), SITE(73929))}; call(G.base_234, undefined, t111193, uint32_t(1)); }))); (t111194 / G.LANE_227); })); })));
}
// function 22504
Value w7902(const Call& c) { (void)c;   const Value o_52762 = c.fn->held_()[0];  Value a2_52770 = c[0]; Value b_52771 = c[1]; 
return Value(({ double t111428 = std::fabs(({ Value t111426 = get(a2_52770, NM(77), SITE(74128)); (num(t111426) - num(get(o_52762, NM(77), SITE(74129)))); })); (t111428 - std::fabs(({ Value t111427 = get(b_52771, NM(77), SITE(74130)); (num(t111427) - num(get(o_52762, NM(77), SITE(74131)))); }))); }));
}
// ok2 22794
bool f7932(Value c3_52917, double top2_52907, Value no_52906, Value me_52889) { 
if ((less(c3_52917, Value((-0.1)), 0) || less(c3_52917, Value(top2_52907), 1))) {
return false;
}
{ double i_52918 = 0.0;
for (; ({ double t111859 = i_52918; less(Value(t111859), lengthOf(no_52906, SITE(74567)), 0); }); (void)(i_52918 = (i_52918 + 3.0))) {
{
if ((less(c3_52917, add(element(no_52906, i_52918), Value(0.000001)), 1) && less(c3_52917, Value((num(element(no_52906, (i_52918 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_52889, add(element(no_52906, i_52918), Value(0.05)), 2) && less(c3_52917, Value((num(element(no_52906, (i_52918 + 1.0))) - 0.000001)), 3)) && ({ Value t111860 = element(no_52906, (i_52918 + 2.0)); less(t111860, Value((((num(element(no_52906, (i_52918 + 1.0))) - num(me_52889)) / 1.6) + 0.15)), 0); })) || ((less(me_52889, Value((num(element(no_52906, (i_52918 + 1.0))) - 0.05)), 3) && less(c3_52917, add(element(no_52906, i_52918), Value(0.000001)), 2)) && ({ Value t111861 = element(no_52906, (i_52918 + 2.0)); less(t111861, Value((((num(me_52889) - num(element(no_52906, i_52918))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// rnd 23438
Value w7974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t112756[] = {get(get(self, NM(4), SITE(75530)), NM(106), SITE(75531)), Value(910.0), Value(({ const Value t112757 = self; const Value t112759 = get(t112757, NM(115), SITE(75532)); const double t112760 = (num(t112759) + 1.0); set(t112757, NM(115), Value(t112760), SITE(75533)); t112760; }))}; call(G.hash_224, undefined, t112756, uint32_t(3)); });
}
// eat 24840
Value w8049(const Call& c) { Globals& G = *now_; (void)c;     Value t_53711 = c[0]; 
Value u_53712 = ({ const Value t114511[] = {t_53711, Value(3.4), Value(0.5)}; call(G.tog_855, undefined, t114511, uint32_t(3)); });
return made(SHAPE(1363), {({ const Value t114512[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_53712}; call(G.mid2_856, undefined, t114512, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t114514 = (0.05 * num(({ const Value t114513[] = {Value((num(t_53711) * 9.0))}; call(G.sin2_844, undefined, t114513, uint32_t(1)); }))); (t114514 * (1.0 - num(u_53712))); })))});
}
// pour 24905
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value t_53752 = c[0]; 
Value a2_53753 = ({ const Value t114572[] = {t_53752, Value(0.0), Value(0.7)}; call(G.ease2_854, undefined, t114572, uint32_t(3)); });
return made(SHAPE(1360), {Value(0.06), ({ const Value t114573[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_53753}; call(G.mid2_856, undefined, t114573, uint32_t(3)); }), ({ const Value t114574[] = {G.E_858, listed({Value(0.16), Value(0.16)}), a2_53753}; call(G.mid2_856, undefined, t114574, uint32_t(3)); }), Value(0.16)});
}
// squeeze 24929
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value t_53766 = c[0]; 
double u_53767 = (0.5 + (0.5 * num(({ const Value t114610[] = {Value((num(t_53766) * 2.6))}; call(G.sin2_844, undefined, t114610, uint32_t(1)); }))));
return made(SHAPE(1380), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_53767))), Value((-0.26))}), Value((0.08 * num(({ const Value t114611[] = {Value((num(t_53766) * 5.0))}; call(G.sin2_844, undefined, t114611, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114612[] = {Value((num(t_53766) * 2.6))}; call(G.sin2_844, undefined, t114612, uint32_t(1)); }))))});
}
// iguana 28638
Value w8208(const Call& c) { (void)c;      
return Value(0.24);
}
// function 30795
Value w8402(const Call& c) { (void)c;   const Value K_54795 = c.fn->held_()[0]; const Value g_54797 = c.fn->held_()[1]; const Value z_54798 = c.fn->held_()[2];   
return ({ const Value t117254 = K_54795; ({ const Value t117255[] = {g_54797, z_54798}; invoke(t117254, NM(1472), SITE(79649), t117255, uint32_t(2)); }); });
}
// function 31201
Value w8419(const Call& c) { (void)c;   const Value s2_54857 = c.fn->held_()[0]; const Value a2_54858 = c.fn->held_()[1]; const double gap3_54862 = num(c.fn->held_()[2]); const Value b_54859 = c.fn->held_()[3];  Value c2_54866 = c[0]; Value i_54867 = c[1]; 
(void)({ const Value t117447 = (less(s2_54857, Value(0.0), 1) ? Value(({ double t117445 = (num(a2_54858) - 1.0); (t117445 - (num(i_54867) * gap3_54862)); })) : ({ Value t117446 = add(b_54859, Value(1.0)); add(t117446, Value((num(i_54867) * gap3_54862))); })); set(c2_54866, NM(7), t117447, SITE(79797)); t117447; });
return undefined;
}
// function 35862
static Sleeper g8519(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55140 = c[0]; 
Value a2_55141 = ({ const Value t119144 = S37_55140; ({ const Value t119145[] = {TX(672), TX(12)}; invoke(t119144, NM(918), SITE(81017), t119145, uint32_t(2)); }); }); Value b_55142 = ({ const Value t119146 = S37_55140; ({ const Value t119147[] = {TX(886), TX(12)}; invoke(t119146, NM(918), SITE(81018), t119147, uint32_t(2)); }); });
(void)({ const Value t119148 = b_55142; const Value t119150 = get(t119148, NM(7), SITE(81019)); const double t119151 = (num(t119150) - 1.0); set(t119148, NM(7), Value(t119151), SITE(81020)); t119151; });
(void)(co_await Each{({ const Value t119152 = S37_55140; ({ const Value t119153[] = {({ const Value t119154 = a2_55141; ({ const Value t119155[] = {Value((num(get(S37_55140, NM(7), SITE(81021))) - 0.6)), get(S37_55140, NM(108), SITE(81022))}; invoke(t119154, NM(916), SITE(81023), t119155, uint32_t(2)); }); }), ({ const Value t119156 = b_55142; ({ const Value t119157[] = {add(get(S37_55140, NM(7), SITE(81024)), Value(0.6)), get(S37_55140, NM(108), SITE(81025))}; invoke(t119156, NM(916), SITE(81026), t119157, uint32_t(2)); }); })}; invoke(t119152, NM(270), SITE(81027), t119153, uint32_t(2)); }); })});
(void)({ const double t119158 = 1.0; set(a2_55141, NM(114), Value(t119158), SITE(81028)); t119158; });
(void)({ const double t119159 = (-1.0); set(b_55142, NM(114), Value(t119159), SITE(81029)); t119159; });
(void)({ const Value t119160 = S37_55140; ({ const Value t119161[] = {TX(923), Value((-20.0)), a2_55141}; invoke(t119160, NM(900), SITE(81030), t119161, uint32_t(3)); }); });
{ double i_55143 = 0.0;
for (; (i_55143 < 4.0); (i_55143 = (i_55143 + 1.0))) {
(void)(co_await Each{({ const Value t119163 = S37_55140; ({ const Value t119164[] = {({ const Value t119165 = a2_55141; ({ const Value t119166[] = {(truthy(double(i32(i_55143) & i32(1.0))) ? TX(923) : TX(941)), ({ const Value t119167 = S37_55140; ({ const Value t119168[] = {Value(2.0), Value(4.0)}; invoke(t119167, NM(115), SITE(81031), t119168, uint32_t(2)); }); })}; invoke(t119165, NM(920), SITE(81032), t119166, uint32_t(2)); }); }), ({ const Value t119169 = b_55142; ({ const Value t119170[] = {(truthy(double(i32(i_55143) & i32(1.0))) ? TX(762) : TX(923)), ({ const Value t119171 = S37_55140; ({ const Value t119172[] = {Value(2.0), Value(4.0)}; invoke(t119171, NM(115), SITE(81033), t119172, uint32_t(2)); }); })}; invoke(t119169, NM(920), SITE(81034), t119170, uint32_t(2)); }); })}; invoke(t119163, NM(270), SITE(81035), t119164, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t119173 = S37_55140; ({ const Value t119174[] = {Value(0.6)}; invoke(t119173, NM(221), SITE(81036), t119174, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119175 = S37_55140; ({ const Value t119176[] = {({ const Value t119177 = a2_55141; ({ const Value t119178[] = {TX(792), Value(2.4)}; invoke(t119177, NM(920), SITE(81037), t119178, uint32_t(2)); }); }), ({ const Value t119179 = b_55142; ({ const Value t119180[] = {TX(941), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t119179, NM(920), SITE(81038), t119180, uint32_t(3)); }); })}; invoke(t119175, NM(270), SITE(81039), t119176, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119181 = a2_55141; ({ const Value t119182[] = {Value((num(get(b_55142, NM(7), SITE(81040))) - 0.45)), get(S37_55140, NM(108), SITE(81041))}; invoke(t119181, NM(916), SITE(81042), t119182, uint32_t(2)); }); })});
(void)({ const double t119183 = (-1.0); set(b_55142, NM(114), Value(t119183), SITE(81043)); t119183; });
(void)(co_await Each{({ const Value t119184 = S37_55140; ({ const Value t119185[] = {({ const Value t119186 = a2_55141; ({ const Value t119187[] = {TX(1116), Value(3.5)}; invoke(t119186, NM(920), SITE(81044), t119187, uint32_t(2)); }); }), ({ const Value t119188 = b_55142; ({ const Value t119189[] = {TX(1116), Value(3.5)}; invoke(t119188, NM(920), SITE(81045), t119189, uint32_t(2)); }); })}; invoke(t119184, NM(270), SITE(81046), t119185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119190 = S37_55140; ({ const Value t119191[] = {({ const Value t119192 = a2_55141; ({ const Value t119193[] = {Value(1.0)}; invoke(t119192, NM(922), SITE(81047), t119193, uint32_t(1)); }); }), ({ const Value t119194 = b_55142; ({ const Value t119195[] = {Value(1.0)}; invoke(t119194, NM(922), SITE(81048), t119195, uint32_t(1)); }); })}; invoke(t119190, NM(270), SITE(81049), t119191, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t119196 = S37_55140; ({ const Value t119197[] = {({ const Value t119198 = b_55142; ({ const Value t119199[] = {Value(1.0), made(SHAPE(181), {Value(1.9)})}; invoke(t119198, NM(922), SITE(81050), t119199, uint32_t(2)); }); })}; invoke(t119196, NM(317), SITE(81051), t119197, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119200 = a2_55141; ({ const Value t119201[] = {TX(926), Value(2.0)}; invoke(t119200, NM(920), SITE(81052), t119201, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119202 = a2_55141; ({ const Value t119203[] = {TX(762), Value(3.0)}; invoke(t119202, NM(920), SITE(81053), t119203, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119204 = a2_55141; ({ const Value t119205[] = {Value(1.0), made(SHAPE(181), {Value(1.8)})}; invoke(t119204, NM(922), SITE(81054), t119205, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w8519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35913
static Sleeper g8525(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_55157 = c[0]; 
if (!truthy(get(S37_55157, NM(844), SITE(81110)))) {
co_return undefined;
}
Value k_55158 = ({ const Value t119282 = S37_55157; ({ const Value t119283[] = {({ const Value t119284 = S37_55157; ({ const Value t119285[] = {TX(944), TX(721), TX(1121)}; invoke(t119284, NM(917), SITE(81111), t119285, uint32_t(3)); }); }), TX(12)}; invoke(t119282, NM(918), SITE(81112), t119283, uint32_t(2)); }); }); Value m3_55159 = ({ const Value t119286 = S37_55157; ({ const Value t119287[] = {({ const Value t119288 = S37_55157; ({ const Value t119289[] = {TX(886), TX(672), TX(39)}; invoke(t119288, NM(917), SITE(81113), t119289, uint32_t(3)); }); }), TX(12)}; invoke(t119286, NM(918), SITE(81114), t119287, uint32_t(2)); }); });
(void)({ const Value t119290 = m3_55159; const Value t119292 = get(t119290, NM(7), SITE(81115)); const double t119293 = (num(t119292) - 1.4); set(t119290, NM(7), Value(t119293), SITE(81116)); t119293; });
(void)({ const Value t119294 = S37_55157; ({ const Value t119295[] = {({ const Value t119296 = m3_55159; ({ const Value t119297[] = {Value((({ Value t119298 = get(get(S37_55157, NM(844), SITE(81117)), NM(7), SITE(81118)); (num(t119298) - (num(get(get(S37_55157, NM(844), SITE(81119)), NM(58), SITE(81120))) / 2.0)); }) - 1.6)), get(G.Z_1125, NM(197), SITE(81121))}; invoke(t119296, NM(916), SITE(81122), t119297, uint32_t(2)); }); })}; invoke(t119294, NM(317), SITE(81123), t119295, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119299 = k_55158; ({ const Value t119300[] = {Value((({ Value t119301 = get(get(S37_55157, NM(844), SITE(81124)), NM(7), SITE(81125)); (num(t119301) - (num(get(get(S37_55157, NM(844), SITE(81126)), NM(58), SITE(81127))) / 2.0)); }) - 0.5)), get(G.Z_1125, NM(197), SITE(81128)), made(SHAPE(191), {Value(true)})}; invoke(t119299, NM(916), SITE(81129), t119300, uint32_t(3)); }); })});
(void)({ const double t119302 = 1.0; set(k_55158, NM(114), Value(t119302), SITE(81130)); t119302; });
(void)(co_await Each{({ const Value t119303 = k_55158; ({ const Value t119304[] = {TX(470), Value(2.5)}; invoke(t119303, NM(920), SITE(81131), t119304, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119305 = k_55158; ({ const Value t119306[] = {TX(950), Value(3.0)}; invoke(t119305, NM(920), SITE(81132), t119306, uint32_t(2)); }); })});
Value t_55160 = Value(0.0);
while ((less(t_55160, Value(5.0), 0) && less(get(get(S37_55157, NM(937), SITE(81133)), NM(945), SITE(81134)), Value(0.5), 0))) {
(void)(t_55160 = ({ Value t119307 = t_55160; add(t119307, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_55157, NM(937), SITE(81135)), NM(945), SITE(81136)), Value(0.5), 3)) {
{
(void)({ const Value t119308 = S37_55157; ({ const Value t119309[] = {TX(958), Value((-16.0)), k_55158}; invoke(t119308, NM(900), SITE(81137), t119309, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119310 = k_55158; ({ const Value t119311[] = {TX(791), Value(3.0)}; invoke(t119310, NM(920), SITE(81138), t119311, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t119312 = k_55158; ({ const Value t119313[] = {TX(959), Value(2.0)}; invoke(t119312, NM(920), SITE(81139), t119313, uint32_t(2)); }); })});
}
(void)({ const double t119314 = 1.0; set(m3_55159, NM(114), Value(t119314), SITE(81140)); t119314; });
(void)(co_await Each{({ const Value t119315 = m3_55159; ({ const Value t119316[] = {TX(959), Value(1.6)}; invoke(t119315, NM(920), SITE(81141), t119316, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119317 = S37_55157; ({ const Value t119318[] = {({ const Value t119319 = k_55158; ({ const Value t119320[] = {Value((-1.0))}; invoke(t119319, NM(922), SITE(81142), t119320, uint32_t(1)); }); }), ({ const Value t119321 = m3_55159; ({ const Value t119322[] = {Value((-1.0))}; invoke(t119321, NM(922), SITE(81143), t119322, uint32_t(1)); }); })}; invoke(t119317, NM(270), SITE(81144), t119318, uint32_t(2)); }); })});
co_return undefined;
}
Value w8525(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8525(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// outside 37738
Value w8666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return lengthOf(({ const Value t121236 = ({ const Value t121235 = self; invoke(t121235, NM(270), SITE(82714), nullptr, uint32_t(0)); }); ({ const Value t121237[] = {Value(function(w8667, "", 1, {}, 2))}; invoke(t121236, NM(52), SITE(82715), t121237, uint32_t(1)); }); }), SITE(82716));
}
// covered 38207
Value w8762(const Call& c) { Globals& G = *now_; (void)c;     Value K_55959 = c[0]; Value a2_55960 = c[1]; Value x_55961 = c[2]; Value y_55962 = c[3]; Value m3_55963 = c[4]; Value t_55964 = c[5]; Value line8_55965 = c[6]; 
Value P14_55966 = ({ const Value t121996[] = {K_55959, a2_55960, x_55961, y_55962, m3_55963, line8_55965}; call(G.pen2_1184, undefined, t121996, uint32_t(6)); }); double u_55967 = (truthy(get(a2_55960, NM(204), SITE(83348))) ? 0.75 : 0.22);
(void)({ const Value t121997 = P14_55966; ({ const Value t121998[] = {Value(0.05), Value(0.3), Value(0.9), Value(0.34), glue({TX(6784), ({ const Value t121999 = Value((u_55967 * 0.3)); ({ const Value t122000[] = {Value(3.0)}; invoke(t121999, NM(174), SITE(83349), t122000, uint32_t(1)); }); }), TX(21)})}; invoke(t121997, NM(248), SITE(83350), t121998, uint32_t(5)); }); });
(void)({ const Value t122001 = P14_55966; ({ const Value t122002[] = {listed({listed({Value((-0.72)), Value(0.0)}), listed({Value((-0.66)), Value(0.34)}), listed({Value((-0.3)), Value(0.52)}), listed({Value(0.1), Value(0.66)}), listed({Value(0.5), Value(0.4)}), listed({Value(0.7), Value(0.26)}), listed({Value(0.74), Value(0.0)})}), ({ const Value t122003[] = {TX(6785)}; call(t_55964, undefined, t122003, uint32_t(1)); })}; invoke(t122001, NM(278), SITE(83351), t122002, uint32_t(2)); }); });
(void)({ const Value t122004 = P14_55966; ({ const Value t122005[] = {listed({listed({Value((-0.5)), Value(0.4)}), listed({Value((-0.42)), Value(0.0)})}), ({ const Value t122006[] = {TX(6786)}; call(t_55964, undefined, t122006, uint32_t(1)); }), Value(0.02)}; invoke(t122004, NM(48), SITE(83352), t122005, uint32_t(3)); }); });
(void)({ const Value t122007 = P14_55966; ({ const Value t122008[] = {listed({listed({Value(0.24), Value(0.56)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t122009[] = {TX(6786)}; call(t_55964, undefined, t122009, uint32_t(1)); }), Value(0.02)}; invoke(t122007, NM(48), SITE(83353), t122008, uint32_t(3)); }); });
(void)({ const Value t122010 = P14_55966; ({ const Value t122011[] = {listed({listed({Value((-0.72)), Value(0.03)}), listed({Value(0.74), Value(0.03)})}), glue({TX(6787), ({ const Value t122012 = Value(u_55967); ({ const Value t122013[] = {Value(2.0)}; invoke(t122012, NM(174), SITE(83354), t122013, uint32_t(1)); }); }), TX(21)}), Value(0.035)}; invoke(t122010, NM(48), SITE(83355), t122011, uint32_t(3)); }); });
return undefined;
}
// blanket 38275
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value K_56066 = c[0]; Value a2_56067 = c[1]; Value x_56068 = c[2]; Value y_56069 = c[3]; Value m3_56070 = c[4]; Value t_56071 = c[5]; 
Value P14_56072 = ({ const Value t122121[] = {K_56066, a2_56067, x_56068, y_56069, m3_56070}; call(G.pen2_1184, undefined, t122121, uint32_t(5)); });
(void)({ const Value t122122 = P14_56072; ({ const Value t122123[] = {Value(0.0), Value(0.01), ({ const Value t122124 = get(a2_56067, NM(177), SITE(83400)); truthy(t122124) ? t122124 : Value(1.1); }), Value(0.055), ({ const Value t122125[] = {({ const Value t122126 = get(a2_56067, NM(149), SITE(83401)); truthy(t122126) ? t122126 : TX(1213); })}; call(t_56071, undefined, t122125, uint32_t(1)); })}; invoke(t122122, NM(248), SITE(83402), t122123, uint32_t(5)); }); });
return undefined;
}
// helicopter 38884
Value w8834(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56498 = c[0]; Value x_56499 = c[1]; Value y_56500 = c[2]; Value m3_56501 = c[3]; Value d_56502 = c[4]; Value o_56503 = c[5]; 
double k_56504 = Jmax(num(m3_56501), 0.8);
(void)({ const Value t123061 = c2_56498; invoke(t123061, NM(31), SITE(84037), nullptr, uint32_t(0)); });
(void)({ const Value t123062 = c2_56498; ({ const Value t123063[] = {x_56499, y_56500}; invoke(t123062, NM(180), SITE(84038), t123063, uint32_t(2)); }); });
(void)({ const Value t123064 = c2_56498; ({ const Value t123065[] = {Value((num(d_56502) * 0.07))}; invoke(t123064, NM(553), SITE(84039), t123065, uint32_t(1)); }); });
(void)({ const Value t123066 = c2_56498; ({ const Value t123067[] = {Value((num(d_56502) * k_56504)), Value(k_56504)}; invoke(t123066, NM(155), SITE(84040), t123067, uint32_t(2)); }); });
(void)({ const Value t123070 = ({ const Value t123068 = o_56503; ({ const Value t123069[] = {(less(get(o_56503, NM(988), SITE(84041)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t123068, NM(173), SITE(84042), t123069, uint32_t(1)); }); }); set(c2_56498, NM(25), t123070, SITE(84043)); t123070; });
(void)({ const Value t123071 = get(o_56503, NM(239), SITE(84044)); set(c2_56498, NM(158), t123071, SITE(84045)); t123071; });
(void)({ const double t123072 = (0.7 / k_56504); set(c2_56498, NM(162), Value(t123072), SITE(84046)); t123072; });
(void)({ const Value t123073 = c2_56498; invoke(t123073, NM(159), SITE(84047), nullptr, uint32_t(0)); });
(void)({ const Value t123074 = c2_56498; ({ const Value t123075[] = {Value(2.9), Value(0.5)}; invoke(t123074, NM(166), SITE(84048), t123075, uint32_t(2)); }); });
(void)({ const Value t123076 = c2_56498; ({ const Value t123077[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t123076, NM(212), SITE(84049), t123077, uint32_t(4)); }); });
(void)({ const Value t123078 = c2_56498; ({ const Value t123079[] = {Value((-1.2)), Value((-1.1))}; invoke(t123078, NM(165), SITE(84050), t123079, uint32_t(2)); }); });
(void)({ const Value t123080 = c2_56498; ({ const Value t123081[] = {Value((-6.0)), Value((-0.6))}; invoke(t123080, NM(165), SITE(84051), t123081, uint32_t(2)); }); });
(void)({ const Value t123082 = c2_56498; ({ const Value t123083[] = {Value((-6.6)), Value((-1.8))}; invoke(t123082, NM(165), SITE(84052), t123083, uint32_t(2)); }); });
(void)({ const Value t123084 = c2_56498; ({ const Value t123085[] = {Value((-6.1)), Value((-1.8))}; invoke(t123084, NM(165), SITE(84053), t123085, uint32_t(2)); }); });
(void)({ const Value t123086 = c2_56498; ({ const Value t123087[] = {Value((-5.4)), Value((-0.2))}; invoke(t123086, NM(165), SITE(84054), t123087, uint32_t(2)); }); });
(void)({ const Value t123088 = c2_56498; ({ const Value t123089[] = {Value((-1.3)), Value(0.7)}; invoke(t123088, NM(165), SITE(84055), t123089, uint32_t(2)); }); });
(void)({ const Value t123090 = c2_56498; ({ const Value t123091[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t123090, NM(212), SITE(84056), t123091, uint32_t(4)); }); });
(void)({ const Value t123092 = c2_56498; invoke(t123092, NM(161), SITE(84057), nullptr, uint32_t(0)); });
(void)({ const Value t123093 = c2_56498; invoke(t123093, NM(163), SITE(84058), nullptr, uint32_t(0)); });
(void)({ const Value t123096 = ({ const Value t123094 = o_56503; ({ const Value t123095[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t123094, NM(173), SITE(84059), t123095, uint32_t(1)); }); }); set(c2_56498, NM(25), t123096, SITE(84060)); t123096; });
(void)({ const Value t123097 = c2_56498; invoke(t123097, NM(159), SITE(84061), nullptr, uint32_t(0)); });
(void)({ const Value t123098 = c2_56498; ({ const Value t123099[] = {Value(2.6), Value((-0.1))}; invoke(t123098, NM(166), SITE(84062), t123099, uint32_t(2)); }); });
(void)({ const Value t123100 = c2_56498; ({ const Value t123101[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t123100, NM(212), SITE(84063), t123101, uint32_t(4)); }); });
(void)({ const Value t123102 = c2_56498; ({ const Value t123103[] = {Value(0.5), Value((-0.98))}; invoke(t123102, NM(165), SITE(84064), t123103, uint32_t(2)); }); });
(void)({ const Value t123104 = c2_56498; ({ const Value t123105[] = {Value(0.5), Value((-0.1))}; invoke(t123104, NM(165), SITE(84065), t123105, uint32_t(2)); }); });
(void)({ const Value t123106 = c2_56498; invoke(t123106, NM(164), SITE(84066), nullptr, uint32_t(0)); });
(void)({ const Value t123107 = c2_56498; ({ const Value t123108[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t123107, NM(214), SITE(84067), t123108, uint32_t(4)); }); });
(void)({ const Value t123109 = c2_56498; invoke(t123109, NM(161), SITE(84068), nullptr, uint32_t(0)); });
(void)({ const Value t123110 = c2_56498; invoke(t123110, NM(159), SITE(84069), nullptr, uint32_t(0)); });
(void)({ const Value t123111 = c2_56498; ({ const Value t123112[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1190)}; invoke(t123111, NM(175), SITE(84070), t123112, uint32_t(5)); }); });
(void)({ const Value t123113 = c2_56498; ({ const Value t123114[] = {Value((-1.6)), Value(1.6)}; invoke(t123113, NM(166), SITE(84071), t123114, uint32_t(2)); }); });
(void)({ const Value t123115 = c2_56498; ({ const Value t123116[] = {Value(2.2), Value(1.6)}; invoke(t123115, NM(165), SITE(84072), t123116, uint32_t(2)); }); });
(void)({ const Value t123117 = c2_56498; ({ const Value t123118[] = {Value((-0.6)), Value(0.9)}; invoke(t123117, NM(166), SITE(84073), t123118, uint32_t(2)); }); });
(void)({ const Value t123119 = c2_56498; ({ const Value t123120[] = {Value((-0.7)), Value(1.6)}; invoke(t123119, NM(165), SITE(84074), t123120, uint32_t(2)); }); });
(void)({ const Value t123121 = c2_56498; ({ const Value t123122[] = {Value(1.2), Value(0.9)}; invoke(t123121, NM(166), SITE(84075), t123122, uint32_t(2)); }); });
(void)({ const Value t123123 = c2_56498; ({ const Value t123124[] = {Value(1.3), Value(1.6)}; invoke(t123123, NM(165), SITE(84076), t123124, uint32_t(2)); }); });
(void)({ const Value t123125 = c2_56498; ({ const Value t123126[] = {Value(0.0), Value((-1.2))}; invoke(t123125, NM(166), SITE(84077), t123126, uint32_t(2)); }); });
(void)({ const Value t123127 = c2_56498; ({ const Value t123128[] = {Value(0.0), Value((-1.8))}; invoke(t123127, NM(165), SITE(84078), t123128, uint32_t(2)); }); });
(void)({ const Value t123129 = c2_56498; invoke(t123129, NM(163), SITE(84079), nullptr, uint32_t(0)); });
double w_56505 = (5.4 * std::cos((num(get(o_56503, NM(123), SITE(84080))) * 31.0)));
(void)({ const double t123130 = 0.35; set(c2_56498, NM(45), Value(t123130), SITE(84081)); t123130; });
(void)({ const Value t123131 = get(o_56503, NM(239), SITE(84082)); set(c2_56498, NM(25), t123131, SITE(84083)); t123131; });
(void)({ const Value t123132 = c2_56498; ({ const Value t123133[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t123132, NM(44), SITE(84084), t123133, uint32_t(4)); }); });
(void)({ const double t123134 = 1.0; set(c2_56498, NM(45), Value(t123134), SITE(84085)); t123134; });
(void)({ const Value t123135 = c2_56498; invoke(t123135, NM(159), SITE(84086), nullptr, uint32_t(0)); });
(void)({ const Value t123136 = c2_56498; ({ const Value t123137[] = {Value((-w_56505)), Value((-1.85))}; invoke(t123136, NM(166), SITE(84087), t123137, uint32_t(2)); }); });
(void)({ const Value t123138 = c2_56498; ({ const Value t123139[] = {Value(w_56505), Value((-1.85))}; invoke(t123138, NM(165), SITE(84088), t123139, uint32_t(2)); }); });
(void)({ const Value t123140 = c2_56498; invoke(t123140, NM(163), SITE(84089), nullptr, uint32_t(0)); });
(void)({ const Value t123141 = c2_56498; invoke(t123141, NM(38), SITE(84090), nullptr, uint32_t(0)); });
if (less(get(o_56503, NM(203), SITE(84091)), Value(0.1), 1)) {
(void)({ const Value t123142[] = {c2_56498, x_56499, y_56500, o_56503}; call(G.blink_1193, undefined, t123142, uint32_t(4)); });
}
return undefined;
}
// draw 41402
Value w8911(const Call& c) { (void)c;     Value x_56902 = c[0]; Value w_56903 = c[1]; Value h4_56904 = c[2]; 
Value g_56905 = ({ const Value t123884 = x_56902; ({ const Value t123885[] = {Value(0.0), Value(0.0), Value(0.0), h4_56904}; invoke(t123884, NM(265), SITE(84658), t123885, uint32_t(4)); }); });
(void)({ const Value t123886 = listed({listed({TX(6879), Value(0.0)}), listed({TX(6880), Value(0.34)}), listed({TX(6881), Value(0.47)}), listed({TX(6882), Value(0.53)}), listed({TX(6883), Value(0.75)}), listed({TX(6884), Value(1.0)})}); ({ const Value t123887[] = {Value(function(w8912, "", 1, {g_56905}, 2))}; invoke(t123886, NM(21), SITE(84659), t123887, uint32_t(1)); }); });
(void)({ const Value t123888 = g_56905; set(x_56902, NM(25), t123888, SITE(84660)); t123888; });
(void)({ const Value t123889 = x_56902; ({ const Value t123890[] = {Value(0.0), Value(0.0), w_56903, h4_56904}; invoke(t123889, NM(44), SITE(84661), t123890, uint32_t(4)); }); });
return undefined;
}
// function 44720
Value w8969(const Call& c) { (void)c;     Value a2_57115 = c[0]; 
return ({ const Value t124345 = ({ const Value t124343 = a2_57115; ({ const Value t124344[] = {TX(1)}; invoke(t124343, NM(20), SITE(84908), t124344, uint32_t(1)); }); }); ({ const Value t124346[] = {global(NM(1041), SITE(84909))}; invoke(t124345, NM(16), SITE(84910), t124346, uint32_t(1)); }); });
}
// plant 46167
Value w9072(const Call& c) { Globals& G = *now_; (void)c;      
return G.plant2_1546;
}
// function 46644
Value w9186(const Call& c) { (void)c;     Value m3_57674 = c[0]; 
return element(element(get(m3_57674, NM(221), SITE(85395)), 0.0), 0.0);
}
// add10 48634
Value f9300(Value k_58502, double w_58503, Value l_58498) { 
return ({ const Value t126865 = l_58498; ({ const Value t126866[] = {listed({k_58502, Value(w_58503)})}; invoke(t126865, NM(2), SITE(86136), t126866, uint32_t(1)); }); });
}
// things 49539
Value w9367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58853 = c[0]; 
Value out10_58854 = Value(array()); double G16_58855 = 620.0;
if (truthy(get(get(K_58853, NM(120), SITE(87290)), NM(453), SITE(87291)))) {
return out10_58854;
}
for (Walk t128224(get(self, NM(183), SITE(87292))); t128224.next();) { Value e_58856 = t128224.now();
if (less(get(e_58856, NM(108), SITE(87293)), Value(45.0), 3)) {
(void)({ const Value t128225 = out10_58854; ({ const Value t128226[] = {made(SHAPE(360), {get(e_58856, NM(108), SITE(87294)), Value(function(w9368, "draw", 0, {K_58853, e_58856, self}, 2))})}; invoke(t128225, NM(2), SITE(87295), t128226, uint32_t(1)); }); });
}
}
{ double i_58857 = std::floor(((num(get(K_58853, NM(117), SITE(87296))) - 90.0) / G16_58855));
for (; ({ double t128228 = i_58857; (t128228 <= std::ceil((num(add(get(K_58853, NM(118), SITE(87297)), Value(90.0))) / G16_58855))); }); (i_58857 = (i_58857 + 1.0))) {
{
Value y_58858 = ({ const Value t128229 = self; ({ const Value t128230[] = {K_58853, Value(i_58857)}; invoke(t128229, NM(1412), SITE(87298), t128230, uint32_t(2)); }); });
if (!truthy(y_58858)) {
continue;
}
Value x_58859 = ({ const Value t128231 = K_58853; ({ const Value t128232[] = {get(y_58858, NM(83), SITE(87299)), get(y_58858, NM(108), SITE(87300))}; invoke(t128231, NM(296), SITE(87301), t128232, uint32_t(2)); }); }); double m3_58860 = ({ Value t128234 = get(K_58853, NM(181), SITE(87302)); (num(t128234) / num(({ Value t128233 = get(y_58858, NM(108), SITE(87303)); add(t128233, get(K_58853, NM(285), SITE(87304))); }))); });
if ((((less(x_58859, Value((num(get(get(K_58853, NM(82), SITE(87305)), NM(7), SITE(87306))) - (14.0 * m3_58860))), 0) || less(x_58859, add(get(K_58853, NM(300), SITE(87307)), Value((14.0 * m3_58860))), 1)) || less(({ const Value t128235 = get(K_58853, NM(78), SITE(87308)); ({ const Value t128236[] = {get(y_58858, NM(83), SITE(87309)), get(y_58858, NM(108), SITE(87310))}; invoke(t128235, NM(306), SITE(87311), t128236, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_58858, NM(108), SITE(87312)), Value(52.0), 1) && (std::fabs(({ Value t128241 = ({ const Value t128237 = get(K_58853, NM(78), SITE(87313)); ({ const Value t128238[] = {Value((num(get(y_58858, NM(83), SITE(87314))) - 8.0)), get(y_58858, NM(108), SITE(87315))}; invoke(t128237, NM(53), SITE(87316), t128238, uint32_t(2)); }); }); (num(t128241) - num(({ const Value t128239 = get(K_58853, NM(78), SITE(87317)); ({ const Value t128240[] = {add(get(y_58858, NM(83), SITE(87318)), Value(8.0)), get(y_58858, NM(108), SITE(87319))}; invoke(t128239, NM(53), SITE(87320), t128240, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t128242 = out10_58854; ({ const Value t128243[] = {made(SHAPE(360), {get(y_58858, NM(108), SITE(87321)), Value(function(w9369, "draw", 0, {K_58853, y_58858, x_58859, Value(m3_58860), self}, 2))})}; invoke(t128242, NM(2), SITE(87322), t128243, uint32_t(1)); }); });
}
} }
return out10_58854;
}
// function 49682
Value w9380(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_58874 = truthy(c.fn->held_()[0]); const Value c2_58865 = c.fn->held_()[1]; const double blow3_58876 = num(c.fn->held_()[2]); const Value time_58868 = c.fn->held_()[3]; const Value P14_58870 = c.fn->held_()[4]; const Value here3_58866 = c.fn->held_()[5];   
if (west_58874) {
{
for (Walk t128452(listed({Value(0.0), Value(0.8)})); t128452.next();) { Value X_58906 = t128452.now();
{
(void)({ const Value t128453 = c2_58865; invoke(t128453, NM(31), SITE(87445), nullptr, uint32_t(0)); });
(void)({ const Value t128454 = c2_58865; ({ const Value t128455[] = {X_58906, Value(0.0)}; invoke(t128454, NM(180), SITE(87446), t128455, uint32_t(2)); }); });
(void)({ const Value t128456 = c2_58865; ({ const Value t128457[] = {Value(({ Value t128459 = ({ const Value t128458[] = {Value((blow3_58876 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_220, undefined, t128458, uint32_t(3)); }); (num(t128459) * std::fabs(std::sin(num(add(Value((num(time_58868) * 3.0)), X_58906))))); }))}; invoke(t128456, NM(553), SITE(87447), t128457, uint32_t(1)); }); });
(void)({ const Value t128461 = ({ const Value t128460[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P14_58870, undefined, t128460, uint32_t(1)); }); set(c2_58865, NM(25), t128461, SITE(87448)); t128461; });
(void)({ const Value t128462 = c2_58865; invoke(t128462, NM(159), SITE(87449), nullptr, uint32_t(0)); });
(void)({ const Value t128463 = c2_58865; ({ const Value t128464[] = {Value(0.02), Value(0.0)}; invoke(t128463, NM(166), SITE(87450), t128464, uint32_t(2)); }); });
(void)({ const Value t128465 = c2_58865; ({ const Value t128466[] = {Value(0.0), Value(0.5)}; invoke(t128465, NM(165), SITE(87451), t128466, uint32_t(2)); }); });
(void)({ const Value t128467 = c2_58865; invoke(t128467, NM(163), SITE(87452), nullptr, uint32_t(0)); });
(void)({ const Value t128468 = c2_58865; invoke(t128468, NM(159), SITE(87453), nullptr, uint32_t(0)); });
(void)({ const Value t128469 = c2_58865; ({ const Value t128470[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU26_1468)}; invoke(t128469, NM(160), SITE(87454), t128470, uint32_t(7)); }); });
(void)({ const Value t128471 = c2_58865; invoke(t128471, NM(161), SITE(87455), nullptr, uint32_t(0)); });
(void)({ const Value t128472 = c2_58865; invoke(t128472, NM(163), SITE(87456), nullptr, uint32_t(0)); });
(void)({ const Value t128473 = c2_58865; invoke(t128473, NM(159), SITE(87457), nullptr, uint32_t(0)); });
(void)({ const Value t128474 = c2_58865; ({ const Value t128475[] = {Value(0.18), Value(0.7)}; invoke(t128474, NM(166), SITE(87458), t128475, uint32_t(2)); }); });
(void)({ const Value t128476 = c2_58865; ({ const Value t128477[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t128476, NM(212), SITE(87459), t128477, uint32_t(4)); }); });
(void)({ const Value t128478 = c2_58865; ({ const Value t128479[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t128478, NM(212), SITE(87460), t128479, uint32_t(4)); }); });
(void)({ const Value t128480 = c2_58865; invoke(t128480, NM(163), SITE(87461), nullptr, uint32_t(0)); });
(void)({ const Value t128481 = c2_58865; invoke(t128481, NM(38), SITE(87462), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t128482 = self; ({ const Value t128483[] = {c2_58865, P14_58870, Value(0.0), Value(0.9)}; invoke(t128482, NM(2920), SITE(87463), t128483, uint32_t(4)); }); });
if (less(get(here3_58866, NM(2891), SITE(87464)), Value(1.0), 1)) {
{
(void)({ const Value t128486 = ({ const Value t128484[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t128485[] = {get(here3_58866, NM(2891), SITE(87465)), Value(1.0), Value(2.2)}; call(G.ease_223, undefined, t128485, uint32_t(3)); })}; call(P14_58870, undefined, t128484, uint32_t(2)); }); set(c2_58865, NM(25), t128486, SITE(87466)); t128486; });
(void)({ const Value t128487 = c2_58865; invoke(t128487, NM(159), SITE(87467), nullptr, uint32_t(0)); });
(void)({ const Value t128488 = c2_58865; ({ const Value t128489[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t128488, NM(175), SITE(87468), t128489, uint32_t(5)); }); });
(void)({ const Value t128490 = c2_58865; invoke(t128490, NM(161), SITE(87469), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// ducks 49989
Value w9404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59031 = c[0]; Value q2_59032 = c[1]; 
if (less(({ const Value t128905[] = {get(get(self, NM(4), SITE(87846)), NM(106), SITE(87847)), Value(1350.0), Value(Jround(num(get(q2_59032, NM(77), SITE(87848)))))}; call(G.hash_224, undefined, t128905, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t128906 = K_59031; needObject(t128906); Value c2_59033 = get(t128906, NM(128), SITE(87849)); Value time_59034 = get(t128906, NM(123), SITE(87850)); double z_59035 = 33.4; double m3_59036 = ({ Value t128907 = get(K_59031, NM(181), SITE(87851)); (num(t128907) / num(add(Value(z_59035), get(K_59031, NM(285), SITE(87852))))); }); double W8_59037 = ({ Value t128908 = get(q2_59032, NM(504), SITE(87853)); (num(t128908) - num(get(q2_59032, NM(100), SITE(87854)))); }); double A3_59038 = ({ Value t128911 = ({ const Value t128909[] = {Value(W8_59037), Value(14.0), Value(24.0)}; call(G.ease_223, undefined, t128909, uint32_t(3)); }); (num(t128911) * num(({ const Value t128910[] = {get(get(get(get(self, NM(4), SITE(87855)), NM(410), SITE(87856)), NM(364), SITE(87857)), NM(252), SITE(87858)), Value(3.0), Value(8.0)}; call(G.ease_223, undefined, t128910, uint32_t(3)); }))); });
if ((A3_59038 < 0.02)) {
return undefined;
}
Value was_59039 = get(c2_59033, NM(45), SITE(87859));
(void)({ const double t128912 = (num(was_59039) * A3_59038); set(c2_59033, NM(45), Value(t128912), SITE(87860)); t128912; });
double T4_59040 = (W8_59037 / 0.55); double u_59041 = Jmod(num(({ double t128914 = (num(time_59034) / T4_59040); add(Value(t128914), ({ const Value t128913[] = {Value(double(i32(num(get(q2_59032, NM(77), SITE(87861)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t128913, uint32_t(2)); })); })), 2.0); double dir_59042 = ((u_59041 < 1.0) ? 1.0 : (-1.0)); Value X_59043 = add(add(get(q2_59032, NM(100), SITE(87862)), Value(5.0)), Value(((W8_59037 - 10.0) * ((u_59041 < 1.0) ? u_59041 : (2.0 - u_59041)))));
(void)({ const Value t128915 = get(K_59031, NM(239), SITE(87863)); set(c2_59033, NM(158), t128915, SITE(87864)); t128915; });
(void)({ const Value t128917 = ({ const Value t128916 = TX(82); set(c2_59033, NM(157), t128916, SITE(87865)); t128916; }); set(c2_59033, NM(156), t128917, SITE(87866)); t128917; });
{ double i_59044 = 0.0;
for (; (i_59044 < 6.0); (i_59044 = (i_59044 + 1.0))) {
{
double k_59045 = (truthy(i_59044) ? 0.5 : 1.0); Value x_59046 = ({ const Value t128919 = K_59031; ({ const Value t128920[] = {Value((num(X_59043) - (dir_59042 * (truthy(i_59044) ? (0.7 + (i_59044 * 0.62)) : 0.0)))), Value(z_59035)}; invoke(t128919, NM(296), SITE(87867), t128920, uint32_t(2)); }); }); Value y_59047 = ({ Value t128924 = ({ const Value t128921 = K_59031; ({ const Value t128922[] = {get(q2_59032, NM(13), SITE(87868)), Value(z_59035)}; invoke(t128921, NM(297), SITE(87869), t128922, uint32_t(2)); }); }); add(t128924, Value((0.5 * std::sin(({ double t128923 = (num(time_59034) * 2.4); (t128923 + i_59044); }))))); });
if ((less(x_59046, Value((num(get(get(K_59031, NM(82), SITE(87870)), NM(7), SITE(87871))) - 10.0)), 0) || less(x_59046, add(get(K_59031, NM(300), SITE(87872)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t128925 = c2_59033; invoke(t128925, NM(31), SITE(87873), nullptr, uint32_t(0)); });
(void)({ const Value t128926 = c2_59033; ({ const Value t128927[] = {x_59046, y_59047}; invoke(t128926, NM(180), SITE(87874), t128927, uint32_t(2)); }); });
(void)({ const Value t128928 = c2_59033; ({ const Value t128929[] = {Value((((dir_59042 * m3_59036) * k_59045) * 1.35)), Value((((-m3_59036) * k_59045) * 1.35))}; invoke(t128928, NM(155), SITE(87875), t128929, uint32_t(2)); }); });
(void)({ const double t128930 = ((0.7 / m3_59036) / k_59045); set(c2_59033, NM(162), Value(t128930), SITE(87876)); t128930; });
(void)({ const Value t128933 = ({ const Value t128931 = self; ({ const Value t128932[] = {K_59031, Value(z_59035), (truthy(i_59044) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t128931, NM(267), SITE(87877), t128932, uint32_t(3)); }); }); set(c2_59033, NM(25), t128933, SITE(87878)); t128933; });
(void)({ const Value t128934 = c2_59033; invoke(t128934, NM(159), SITE(87879), nullptr, uint32_t(0)); });
(void)({ const Value t128935 = c2_59033; ({ const Value t128936[] = {Value((-0.32)), Value(0.16)}; invoke(t128935, NM(166), SITE(87880), t128936, uint32_t(2)); }); });
(void)({ const Value t128937 = c2_59033; ({ const Value t128938[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t128937, NM(212), SITE(87881), t128938, uint32_t(4)); }); });
(void)({ const Value t128939 = c2_59033; ({ const Value t128940[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t128939, NM(212), SITE(87882), t128940, uint32_t(4)); }); });
(void)({ const Value t128941 = c2_59033; ({ const Value t128942[] = {Value(0.2), Value(0.3)}; invoke(t128941, NM(165), SITE(87883), t128942, uint32_t(2)); }); });
(void)({ const Value t128943 = c2_59033; ({ const Value t128944[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t128943, NM(212), SITE(87884), t128944, uint32_t(4)); }); });
(void)({ const Value t128945 = c2_59033; ({ const Value t128946[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t128945, NM(212), SITE(87885), t128946, uint32_t(4)); }); });
(void)({ const Value t128947 = c2_59033; ({ const Value t128948[] = {Value(0.06), Value(0.2)}; invoke(t128947, NM(165), SITE(87886), t128948, uint32_t(2)); }); });
(void)({ const Value t128949 = c2_59033; ({ const Value t128950[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t128949, NM(212), SITE(87887), t128950, uint32_t(4)); }); });
(void)({ const Value t128951 = c2_59033; invoke(t128951, NM(164), SITE(87888), nullptr, uint32_t(0)); });
(void)({ const Value t128952 = c2_59033; invoke(t128952, NM(161), SITE(87889), nullptr, uint32_t(0)); });
(void)({ const Value t128953 = c2_59033; invoke(t128953, NM(163), SITE(87890), nullptr, uint32_t(0)); });
(void)({ const Value t128956 = ({ const Value t128954 = self; ({ const Value t128955[] = {K_59031, Value(z_59035), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t128954, NM(267), SITE(87891), t128955, uint32_t(3)); }); }); set(c2_59033, NM(25), t128956, SITE(87892)); t128956; });
(void)({ const Value t128957 = c2_59033; invoke(t128957, NM(159), SITE(87893), nullptr, uint32_t(0)); });
(void)({ const Value t128958 = c2_59033; ({ const Value t128959[] = {Value(0.23), Value(0.42)}; invoke(t128958, NM(166), SITE(87894), t128959, uint32_t(2)); }); });
(void)({ const Value t128960 = c2_59033; ({ const Value t128961[] = {Value(0.37), Value(0.38)}; invoke(t128960, NM(165), SITE(87895), t128961, uint32_t(2)); }); });
(void)({ const Value t128962 = c2_59033; ({ const Value t128963[] = {Value(0.23), Value(0.36)}; invoke(t128962, NM(165), SITE(87896), t128963, uint32_t(2)); }); });
(void)({ const Value t128964 = c2_59033; invoke(t128964, NM(161), SITE(87897), nullptr, uint32_t(0)); });
(void)({ const Value t128965 = c2_59033; invoke(t128965, NM(38), SITE(87898), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t128966 = was_59039; set(c2_59033, NM(45), t128966, SITE(87899)); t128966; });
return undefined;
}
// gears 51850
Value w9581(const Call& c) { Globals& G = *now_; (void)c;     Value p_60365 = c[0]; 
(void)({ const Value t131635 = p_60365; ({ const Value t131636[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.0)})}), G.STEEL3_1494, Value(0.02)}; invoke(t131635, NM(255), SITE(89869), t131636, uint32_t(3)); }); });
(void)({ const Value t131637 = listed({listed({Value((-0.09)), Value(0.035)}), listed({Value((-0.05)), Value(0.05)}), listed({Value((-0.01)), Value(0.06)}), listed({Value(0.03), Value(0.045)}), listed({Value(0.07), Value(0.055)})}); ({ const Value t131638[] = {Value(function(w9582, "", 1, {p_60365}, 2))}; invoke(t131637, NM(21), SITE(89870), t131638, uint32_t(1)); }); });
return undefined;
}
// fetchOut 52272
Value w9641(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t131997 = G.asked3_1583; if (!truthy(t131997)) { t131997 = ({ const Value t132000 = ({ const Value t131998 = global(NM(2945), SITE(90068)); ({ const Value t131999[] = {G.shopwrecks_exports_1336}; invoke(t131998, NM(2946), SITE(90069), t131999, uint32_t(1)); }); }); ({ const Value t132001[] = {Value(function(w9642, "", 1, {}, 2))}; invoke(t132000, NM(1217), SITE(90070), t132001, uint32_t(1)); }); }); G.asked3_1583 = t131997; } t131997; });
}
// function 52853
Value w9666(const Call& c) { (void)c;     Value v_60664 = c[0]; 
return Value((num(v_60664) * 0.9));
}
// sunFor 53566
Value w9696(const Call& c) { Globals& G = *now_; (void)c;     Value l_60851 = c[0]; 
if (less(l_60851, element(G.LX_1645, 0.0), 2)) {
return Value((-18.0));
}
double a2_60852 = 0.0; double b_60853 = (num(lengthOf(G.LX_1645, SITE(90418))) - 1.0);
if (less(l_60851, ({ Value t132528 = G.LX_1645; element(t132528, b_60853); }), 3)) {
return Value(66.0);
}
while ((({ double t132529 = b_60853; (t132529 - a2_60852); }) > 1.0)) {
{
double m3_60854 = double(i32(({ double t132530 = a2_60852; (t132530 + b_60853); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1645, m3_60854), l_60851, 2)) { (void)(a2_60852 = m3_60854);
 } else { (void)(b_60853 = m3_60854);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t132536 = a2_60852; (t132536 + ({ double t132535 = (num(l_60851) - num(({ Value t132531 = G.LX_1645; element(t132531, a2_60852); }))); (t132535 / ({ Value t132534 = ({ Value t132532 = G.LX_1645; element(t132532, b_60853); }); (num(t132534) - num(({ Value t132533 = G.LX_1645; element(t132533, a2_60852); }))); })); })); }))));
}
// valley 54450
Value w9737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_60982 = c[0]; Value z_60983 = c[1]; Value t132860 = c[2]; if (t132860.undef()) t132860 = Value(0.0); Value side7_60984 = t132860; 
Value d_60985 = (truthy(get(get(get(self, NM(4), SITE(90660)), NM(78), SITE(90661)), NM(127), SITE(90662))) ? ({ const Value t132861 = self; ({ const Value t132862[] = {X_60982, z_60983}; invoke(t132861, NM(2957), SITE(90659), t132862, uint32_t(2)); }); }) : Value(0.0));
Value w_60986 = get(self, NM(4), SITE(90663));
if ((({ Value t132863 = get(self, NM(2644), SITE(90664)); equal(t132863, ({ 0.0; undefined; })); }) || (std::fabs((num(X_60982) - num(get(self, NM(2644), SITE(90665))))) > 2000.0))) {
{
(void)({ const Value t132864 = X_60982; set(self, NM(2644), t132864, SITE(90666)); t132864; });
(void)({ const Value t132867 = ({ const Value t132865 = w_60986; ({ const Value t132866[] = {Value((num(X_60982) - 5200.0)), add(X_60982, Value(5200.0)), TX(56)}; invoke(t132865, NM(74), SITE(90667), t132866, uint32_t(3)); }); }); set(self, NM(1409), t132867, SITE(90668)); t132867; });
}
}
for (Walk t132868(get(self, NM(1409), SITE(90669))); t132868.next();) { Value b_60987 = t132868.now();
{
if (truthy(get(b_60987, NM(371), SITE(90670)))) {
{
if (less(z_60983, Value(2600.0), 1)) {
continue;
}
double e_60991 = ({ double t132869 = (num(X_60982) - num(get(b_60987, NM(77), SITE(90671)))); Jmin(t132869, (num(get(b_60987, NM(75), SITE(90672))) - num(X_60982))); });
if ((e_60991 > 0.0)) {
(void)(d_60985 = Value(({ Value t132875 = d_60985; Jmax(num(t132875), ({ double t132874 = ({ Value t132872 = get(b_60987, NM(451), SITE(90673)); Jmax(num(t132872), num(add(({ const Value t132870 = w_60986; ({ const Value t132871[] = {X_60982}; invoke(t132870, NM(40), SITE(90674), t132871, uint32_t(1)); }); }), Value(2.5)))); }); (t132874 * num(({ const Value t132873[] = {Value(e_60991), Value(0.0), Value(34.0)}; call(G.ease_223, undefined, t132873, uint32_t(3)); }))); })); })));
}
continue;
}
}
Value c2_60988 = ({ double t132879 = (num(({ Value t132876 = get(b_60987, NM(77), SITE(90675)); add(t132876, get(b_60987, NM(75), SITE(90676))); })) / 2.0); add(Value(t132879), ({ const Value t132877 = self; ({ const Value t132878[] = {b_60987, z_60983, side7_60984}; invoke(t132877, NM(636), SITE(90677), t132878, uint32_t(3)); }); })); }); double half5_60989 = ({ double t132880 = (num(get(b_60987, NM(58), SITE(90678))) / 2.0); (t132880 + ((num(z_60983) - 60.0) * 0.06)); }); double u_60990 = (std::fabs((num(X_60982) - num(c2_60988))) / half5_60989);
if (((u_60990 < 1.0) && less(z_60983, Value(2600.0), 0))) {
(void)(d_60985 = Value(({ Value t132885 = d_60985; Jmax(num(t132885), ({ double t132884 = ({ Value t132882 = get(b_60987, NM(451), SITE(90679)); (num(t132882) * (1.0 - num(({ const Value t132881[] = {Value(u_60990), Value(0.35), Value(1.0)}; call(G.ease_223, undefined, t132881, uint32_t(3)); })))); }); (t132884 * (1.0 - num(({ const Value t132883[] = {z_60983, Value(500.0), Value(2600.0)}; call(G.ease_223, undefined, t132883, uint32_t(3)); })))); })); })));
}
}
}
return d_60985;
}
// strip 60560
Value w9937(const Call& c) { (void)c;     Value K_62241 = c[0]; Value l_62242 = c[1]; Value T4_62243 = c[2]; 
const Value t135883 = K_62241; needObject(t135883); Value c2_62244 = get(t135883, NM(128), SITE(92502)); double h4_62245 = (1.9 * num(get(T4_62243, NM(235), SITE(92503)))); double full_62246 = (1.0 - (0.8 * num(get(K_62241, NM(276), SITE(92504)))));
(void)({ const Value t135884 = c2_62244; invoke(t135884, NM(159), SITE(92505), nullptr, uint32_t(0)); });
(void)({ const Value t135885 = l_62242; ({ const Value t135886[] = {Value(function(w9938, "", 2, {c2_62244, Value(h4_62245), Value(full_62246)}, 2))}; invoke(t135885, NM(21), SITE(92506), t135886, uint32_t(1)); }); });
for (Walk t135887(({ const Value t135889 = ({ const Value t135888 = l_62242; invoke(t135888, NM(211), SITE(92507), nullptr, uint32_t(0)); }); invoke(t135889, NM(201), SITE(92508), nullptr, uint32_t(0)); })); t135887.next();) { Value p_62249 = t135887.now();
(void)({ const Value t135890 = c2_62244; ({ const Value t135891[] = {get(p_62249, NM(7), SITE(92509)), Value((num(get(p_62249, NM(8), SITE(92510))) - (0.25 * h4_62245)))}; invoke(t135890, NM(165), SITE(92511), t135891, uint32_t(2)); }); });
}
(void)({ const Value t135892 = c2_62244; invoke(t135892, NM(164), SITE(92512), nullptr, uint32_t(0)); });
(void)({ const Value t135905 = ({ const Value t135893 = K_62241; ({ const Value t135894[] = {({ const Value t135895 = K_62241; ({ const Value t135896[] = {get(T4_62243, NM(108), SITE(92513)), ({ const Value t135897 = K_62241; ({ const Value t135898[] = {({ const Value t135899 = get(K_62241, NM(171), SITE(92514)); ({ const Value t135900[] = {({ const Value t135901 = K_62241; ({ const Value t135902[] = {({ Value t135904 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t135904, ({ double t135903 = Jmod(num(get(T4_62243, NM(236), SITE(92515))), 3.0); (t135903 + ((Jmod(num(get(T4_62243, NM(236), SITE(92516))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K_62241, NM(280), SITE(92517))}; invoke(t135901, NM(234), SITE(92518), t135902, uint32_t(3)); }); })}; invoke(t135899, NM(267), SITE(92519), t135900, uint32_t(1)); }); }), Value(0.5)}; invoke(t135897, NM(281), SITE(92520), t135898, uint32_t(2)); }); })}; invoke(t135895, NM(284), SITE(92521), t135896, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_62246)))}; invoke(t135893, NM(233), SITE(92522), t135894, uint32_t(2)); }); }); set(c2_62244, NM(25), t135905, SITE(92523)); t135905; });
(void)({ const Value t135906 = c2_62244; invoke(t135906, NM(161), SITE(92524), nullptr, uint32_t(0)); });
(void)({ const Value t135907 = c2_62244; invoke(t135907, NM(159), SITE(92525), nullptr, uint32_t(0)); });
for (Walk t135908(l_62242); t135908.next();) { Value p_62250 = t135908.now();
{
(void)({ const Value t135909 = c2_62244; ({ const Value t135910[] = {get(p_62250, NM(7), SITE(92526)), get(p_62250, NM(8), SITE(92527))}; invoke(t135909, NM(166), SITE(92528), t135910, uint32_t(2)); }); });
(void)({ const Value t135911 = c2_62244; ({ const Value t135912[] = {get(p_62250, NM(7), SITE(92529)), Value((num(get(p_62250, NM(8), SITE(92530))) - h4_62245))}; invoke(t135911, NM(165), SITE(92531), t135912, uint32_t(2)); }); });
}
}
(void)({ const Value t135915 = ({ const Value t135913 = T4_62243; ({ const Value t135914[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t135913, NM(161), SITE(92532), t135914, uint32_t(1)); }); }); set(c2_62244, NM(158), t135915, SITE(92533)); t135915; });
(void)({ const double t135916 = 0.7; set(c2_62244, NM(162), Value(t135916), SITE(92534)); t135916; });
(void)({ const Value t135917 = c2_62244; invoke(t135917, NM(163), SITE(92535), nullptr, uint32_t(0)); });
return undefined;
}
// over6 60577
Value w9939(const Call& c) { (void)c;     Value first3_62251 = c[0]; 
return Value(function(w9940, "", 9, {first3_62251}, 2));
}
// cheesefire 61354
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value K_62584 = c[0]; Value q2_62585 = c[1]; Value T4_62586 = c[2]; 
Value P14_62587 = f126(K_62584, T4_62586, undefined);
(void)({ const Value t136548 = P14_62587; ({ const Value t136549[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t136548, NM(246), SITE(92935), t136549, uint32_t(3)); }); });
(void)({ const Value t136550 = P14_62587; ({ const Value t136551[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t136550, NM(245), SITE(92936), t136551, uint32_t(2)); }); });
(void)({ const Value t136552 = P14_62587; ({ const Value t136553[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t136552, NM(82), SITE(92937), t136553, uint32_t(5)); }); });
(void)({ const Value t136554 = P14_62587; ({ const Value t136555[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t136554, NM(259), SITE(92938), t136555, uint32_t(6)); }); });
for (Walk t136556(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t136556.next();) { const Value t136557 = listOf(t136556.now()); Value w_62588 = element(t136557, 0.0); Value h4_62589 = element(t136557, 1.0); Value q3_62590 = element(t136557, 2.0);
{
double f3_62591 = (0.08 * std::sin(({ double t136558 = (num(get(K_62584, NM(123), SITE(92939))) * 9.0); (t136558 + (num(w_62588) * 20.0)); })));
(void)({ const Value t136559 = P14_62587; ({ const Value t136560[] = {listed({listed({Value((-num(w_62588))), Value(0.06)}), listed({Value(((-num(w_62588)) * 0.8)), Value((num(h4_62589) * 0.55))}), listed({Value(((-num(w_62588)) * 0.35)), Value((num(h4_62589) * 0.4))}), listed({Value(f3_62591), h4_62589}), listed({Value((num(w_62588) * 0.4)), Value((num(h4_62589) * 0.45))}), listed({Value((num(w_62588) * 0.85)), Value(((num(h4_62589) * 0.7) + f3_62591))}), listed({w_62588, Value(0.06)})}), ({ const Value t136561 = K_62584; ({ const Value t136562[] = {q3_62590, Value(0.9)}; invoke(t136561, NM(233), SITE(92940), t136562, uint32_t(2)); }); }), Value(false)}; invoke(t136559, NM(245), SITE(92941), t136560, uint32_t(3)); }); });
}
}
(void)({ const Value t136563 = P14_62587; ({ const Value t136564[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t136563, NM(260), SITE(92942), t136564, uint32_t(7)); }); });
(void)({ const Value t136565 = P14_62587; ({ const Value t136566[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t136565, NM(82), SITE(92943), t136566, uint32_t(5)); }); });
(void)({ const Value t136567 = P14_62587; ({ const Value t136568[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P14_62587, NM(239), SITE(92944)), Value(1.0)}; invoke(t136567, NM(246), SITE(92945), t136568, uint32_t(3)); }); });
{ double e_62592 = 0.0;
for (; (e_62592 < 3.0); (e_62592 = (e_62592 + 1.0))) {
{ double u_62593 = 0.0;
for (; (u_62593 < 2.0); (u_62593 = (u_62593 + 1.0))) {
(void)({ const Value t136571 = P14_62587; ({ const Value t136572[] = {Value((2.1 + (e_62592 * 0.82))), Value((0.84 + (u_62593 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t136571, NM(82), SITE(92946), t136572, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t136573[] = {K_62584}; call(G.out4_1853, undefined, t136573, uint32_t(1)); }))) {
{
(void)({ const Value t136574[] = {K_62584, q2_62585, Value(1.3), made(SHAPE(1596), {TX(625), Value((-1.0)), TX(934)})}; call(G.one3_1856, undefined, t136574, uint32_t(4)); });
(void)({ const Value t136575[] = {K_62584, q2_62585, Value(5.4), made(SHAPE(187), {Value((-1.0)), TX(72)}), Value(1.0)}; call(G.one3_1856, undefined, t136575, uint32_t(5)); });
(void)({ const Value t136576 = K_62584; ({ const Value t136577[] = {add(get(q2_62585, NM(77), SITE(92947)), Value(6.3)), get(q2_62585, NM(108), SITE(92948)), ({ const Value t136578[] = {K_62584, get(q2_62585, NM(110), SITE(92949))}; call(G.kids_401, undefined, t136578, uint32_t(2)); })}; invoke(t136576, NM(125), SITE(92950), t136577, uint32_t(3)); }); });
}
}
return undefined;
}
// roped 61443
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62636 = c[0]; Value q2_62637 = c[1]; Value T4_62638 = c[2]; 
if (!truthy(({ const Value t136655[] = {K_62636}; call(G.out4_1853, undefined, t136655, uint32_t(1)); }))) {
return undefined;
}
Value g_62639 = ({ const Value t136656[] = {K_62636, Value(60.0), Value(0.8), Value((num(({ const Value t136657 = T4_62638; ({ const Value t136658[] = {Value(1.0)}; invoke(t136657, NM(126), SITE(92997), t136658, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136656, uint32_t(4)); }); Value P14_62640 = f126(K_62636, T4_62638, undefined); Value l_62641 = Value(array());
{ double e_62643 = 0.0;
for (; (e_62643 < 5.0); (e_62643 = (e_62643 + 1.0))) {
{
double X_62644 = ({ Value t136662 = ({ Value t136660 = get(q2_62637, NM(77), SITE(92998)); add(t136660, get(g_62639, NM(7), SITE(92999))); }); (num(t136662) - (({ Value t136661 = get(g_62639, NM(114), SITE(93000)); (num(t136661) * e_62643); }) * 2.6)); }); const Value t136665 = listOf(({ const Value t136663 = T4_62638; ({ const Value t136664[] = {Value(X_62644)}; invoke(t136663, NM(53), SITE(93001), t136664, uint32_t(1)); }); })); Value x_62645 = element(t136665, 0.0); Value y_62646 = element(t136665, 1.0);
(void)({ const Value t136666 = K_62636; ({ const Value t136667[] = {Value(X_62644), get(q2_62637, NM(108), SITE(93002)), ({ Obj* t136668 = object(6); copyInto(t136668, ({ const Value t136669 = K_62636; ({ const Value t136670[] = {({ Value t136671 = get(q2_62637, NM(110), SITE(93003)); add(t136671, Value(e_62643)); })}; invoke(t136669, NM(353), SITE(93004), t136670, uint32_t(1)); }); })); t136668->put(NM(111), Value(({ double t136672 = (num(get(g_62639, NM(80), SITE(93005))) * 4.4); (t136672 + e_62643); }))); t136668->put(NM(114), get(g_62639, NM(114), SITE(93006))); t136668->put(NM(57), TX(72)); t136668->put(NM(143), Value(1.0)); t136668->put(NM(144), ({ Value t136673 = listed({TX(7373), TX(7374), TX(7375)}); element(t136673, Jmod(e_62643, 3.0)); })); Value{t136668}; })}; invoke(t136666, NM(125), SITE(93007), t136667, uint32_t(3)); }); });
(void)({ const Value t136674 = l_62641; ({ const Value t136675[] = {listed({x_62645, Value((num(y_62646) - (0.95 * num(get(T4_62638, NM(235), SITE(93008))))))})}; invoke(t136674, NM(2), SITE(93009), t136675, uint32_t(1)); }); });
}
} }
const Value t136676 = K_62636; needObject(t136676); Value c2_62642 = get(t136676, NM(128), SITE(93010));
(void)({ const Value t136677 = c2_62642; invoke(t136677, NM(159), SITE(93011), nullptr, uint32_t(0)); });
(void)({ const Value t136678 = l_62641; ({ const Value t136679[] = {Value(function(w10035, "", 2, {l_62641, c2_62642, T4_62638}, 2))}; invoke(t136678, NM(21), SITE(93012), t136679, uint32_t(1)); }); });
(void)({ const Value t136682 = ({ const Value t136680 = T4_62638; ({ const Value t136681[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t136680, NM(161), SITE(93013), t136681, uint32_t(1)); }); }); set(c2_62642, NM(158), t136682, SITE(93014)); t136682; });
(void)({ const double t136683 = 1.0; set(c2_62642, NM(162), Value(t136683), SITE(93015)); t136683; });
(void)({ const Value t136684 = c2_62642; invoke(t136684, NM(163), SITE(93016), nullptr, uint32_t(0)); });
(void)({ P14_62640; undefined; });
return undefined;
}
// flick 62134
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K_62911 = c[0]; Value id_62912 = c[1]; 
if (less(({ const Value t137275[] = {id_62912, Value(3.0)}; call(G.hash_224, undefined, t137275, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_62913 = ({ double t137276 = (num(get(K_62911, NM(123), SITE(93386))) * 1.1); (t137276 + (num(id_62912) * 7.0)); }); double n3_62914 = std::floor((t_62913 * 9.0));
return Value(((less(({ const Value t137277[] = {id_62912, Value(5.0), Value((t_62913 * 0.4))}; call(G.noise_225, undefined, t137277, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t137278[] = {id_62912, Value(6.0), Value(n3_62914)}; call(G.hash_224, undefined, t137278, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// sunSide 62390
Value w10131(const Call& c) { (void)c;     Value K_63036 = c[0]; 
double d_63037 = ({ Value t137434 = get(get(get(K_63036, NM(321), SITE(93418)), NM(262), SITE(93419)), NM(327), SITE(93420)); (num(t137434) - (num(({ const Value t137432 = get(K_63036, NM(119), SITE(93421)); ({ const Value t137433[] = {get(K_63036, NM(77), SITE(93422))}; invoke(t137432, NM(411), SITE(93423), t137433, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_63037) >= 0.0) ? 1.0 : (-1.0)));
}
// post 63290
Value w10189(const Call& c) { (void)c;     Value K_63442 = c[0]; Value P14_63443 = c[1]; Value a2_63444 = c[2]; Value h4_63445 = c[3]; 
double w_63446 = Jmax((1.4 / num(get(P14_63443, NM(235), SITE(94389)))), 0.09);
(void)({ const Value t138929 = P14_63443; ({ const Value t138930[] = {Value((num(a2_63444) - (w_63446 / 2.0))), Value(0.0), Value(w_63446), h4_63445, ({ const Value t138931 = K_63442; ({ const Value t138932[] = {({ const Value t138933 = K_63442; ({ const Value t138934[] = {({ const Value t138935 = get(K_63442, NM(171), SITE(94390)); ({ const Value t138936[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t138935, NM(267), SITE(94391), t138936, uint32_t(1)); }); }), get(get(K_63442, NM(171), SITE(94392)), NM(78), SITE(94393)), Value(0.15)}; invoke(t138933, NM(234), SITE(94394), t138934, uint32_t(3)); }); })}; invoke(t138931, NM(233), SITE(94395), t138932, uint32_t(1)); }); })}; invoke(t138929, NM(82), SITE(94396), t138930, uint32_t(5)); }); });
return undefined;
}
// range2 63838
Value w10252(const Call& c) { (void)c;     Value near__63762 = c[0]; Value far__63763 = c[1]; Value w_63764 = c[2]; 
return Value(function(w10253, "", 5, {near__63762, far__63763, w_63764}, 2));
}
// lightLine 64287
Value w10289(const Call& c) { Globals& G = *now_; (void)c;     Value K_63926 = c[0]; Value P14_63927 = c[1]; Value l_63928 = c[2]; Value q2_63929 = c[3]; Value t139979 = c[4]; if (t139979.undef()) t139979 = Value(1.6); Value w_63930 = t139979; 
if (equal(Value(kindOf(q2_63929)), TX(1754))) {
return ({ ({ const bool t139981 = less(get(get(K_63926, NM(171), SITE(94998)), NM(203), SITE(94999)), Value(0.02), 0); t139981 ? Value(t139981) : ({ const Value t139980[] = {K_63926, P14_63927, Value(function(w10290, "", 2, {l_63928, q2_63929, w_63930}, 2))}; call(G.alive_1679, undefined, t139980, uint32_t(3)); }); }); undefined; });
}
Value d_63931 = get(get(K_63926, NM(171), SITE(95000)), NM(203), SITE(95001));
if (less(d_63931, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t139982 = P14_63927; ({ const Value t139983[] = {l_63928, ({ const Value t139984 = K_63926; ({ const Value t139985[] = {q2_63929, Value((0.24 * num(d_63931)))}; invoke(t139984, NM(233), SITE(95002), t139985, uint32_t(2)); }); }), Value((num(w_63930) * 3.0))}; invoke(t139982, NM(246), SITE(95003), t139983, uint32_t(3)); }); });
(void)({ const Value t139986 = P14_63927; ({ const Value t139987[] = {l_63928, ({ const Value t139988 = K_63926; ({ const Value t139989[] = {({ const Value t139990 = K_63926; ({ const Value t139991[] = {q2_63929, G.WHITE2_391, Value(0.3)}; invoke(t139990, NM(234), SITE(95004), t139991, uint32_t(3)); }); }), Value((0.92 * num(d_63931)))}; invoke(t139988, NM(233), SITE(95005), t139989, uint32_t(2)); }); }), w_63930}; invoke(t139986, NM(246), SITE(95006), t139987, uint32_t(3)); }); });
return undefined;
}
// ridge3 65240
Value w10346(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64084 = c[0]; Value k_64085 = c[1]; Value x_64086 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t140227[] = {sd_64084, k_64085, x_64086}; call(G.noise_225, undefined, t140227, uint32_t(3)); })))));
}
// stampmill 65934
Value w10407(const Call& c) { Globals& G = *now_; (void)c;     Value K_64388 = c[0]; Value i_64389 = c[1]; Value T4_64390 = c[2]; 
Value P14_64391 = ({ const Value t140807[] = {K_64388, T4_64390, made(SHAPE(183), {Value((less(({ const Value t140808 = T4_64390; ({ const Value t140809[] = {Value(1.0)}; invoke(t140808, NM(126), SITE(95499), t140809, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140807, uint32_t(3)); });
(void)({ const Value t140810 = P14_64391; ({ const Value t140811[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t140812 = K_64388; ({ const Value t140813[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t140812, NM(281), SITE(95500), t140813, uint32_t(2)); }); })}; invoke(t140810, NM(245), SITE(95501), t140811, uint32_t(2)); }); });
(void)({ const Value t140814[] = {K_64388, P14_64391, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade3_2052, undefined, t140814, uint32_t(5)); });
{ double e_64392 = 0.0;
for (; (e_64392 < 4.0); (e_64392 = (e_64392 + 1.0))) {
{
double a2_64393 = ((-20.0) + (e_64392 * 9.0)); double b_64394 = (1.0 + (e_64392 * 5.0));
(void)({ const Value t140816 = P14_64391; ({ const Value t140817[] = {Value(a2_64393), Value((b_64394 - 2.0)), Value(10.0), Value(8.0), ({ Value t140818 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t140818, e_64392); })}; invoke(t140816, NM(82), SITE(95502), t140817, uint32_t(5)); }); });
(void)({ const Value t140819 = P14_64391; ({ const Value t140820[] = {listed({listed({Value((a2_64393 - 0.8)), Value((b_64394 + 5.0))}), listed({Value((a2_64393 - 0.8)), Value((b_64394 + 5.4))}), listed({Value((a2_64393 + 10.6)), Value((b_64394 + 8.8))}), listed({Value((a2_64393 + 10.6)), Value((b_64394 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t140819, NM(245), SITE(95503), t140820, uint32_t(2)); }); });
if (less(get(P14_64391, NM(235), SITE(95504)), Value(1.6), 1)) {
(void)({ const Value t140821 = P14_64391; ({ const Value t140822[] = {({ const Value t140823 = global(NM(154), SITE(95505)); ({ const Value t140824[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w10408, "", 2, {Value(a2_64393), Value(b_64394)}, 2))}; invoke(t140823, NM(100), SITE(95506), t140824, uint32_t(2)); }); }), ({ const Value t140825 = K_64388; ({ const Value t140826[] = {G.BLACK2_393, Value(0.2)}; invoke(t140825, NM(233), SITE(95507), t140826, uint32_t(2)); }); }), Value(0.6)}; invoke(t140821, NM(246), SITE(95508), t140822, uint32_t(3)); }); });
}
(void)({ const Value t140827 = P14_64391; ({ const Value t140828[] = {Value((a2_64393 + 2.0)), Value((b_64394 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t140829 = get(i_64389, NM(106), SITE(95509)); add(t140829, Value(e_64392)); }), made(SHAPE(1275), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t140827, NM(254), SITE(95510), t140828, uint32_t(10)); }); });
}
} }
(void)({ const Value t140830 = P14_64391; ({ const Value t140831[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t140830, NM(245), SITE(95511), t140831, uint32_t(2)); }); });
(void)({ const Value t140832 = P14_64391; ({ const Value t140833[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t140832, NM(246), SITE(95512), t140833, uint32_t(3)); }); });
(void)({ const Value t140834 = P14_64391; ({ const Value t140835[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t140834, NM(231), SITE(95513), t140835, uint32_t(4)); }); });
(void)({ const Value t140836 = P14_64391; ({ const Value t140837[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_2043}; invoke(t140836, NM(82), SITE(95514), t140837, uint32_t(5)); }); });
return undefined;
}
// mapreaders 67610
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65439 = c[0]; Value q2_65440 = c[1]; Value T4_65441 = c[2]; 
Value P14_65442 = f126(K_65439, T4_65441, undefined);
(void)({ const Value t143658[] = {K_65439, q2_65440, Value((-0.4)), made(SHAPE(1602), {Value(1.0), TX(59), TX(72)})}; call(G.one4_2065, undefined, t143658, uint32_t(4)); });
(void)({ const Value t143659[] = {K_65439, q2_65440, Value(0.7), made(SHAPE(1284), {Value((-1.0)), TX(625)}), Value(1.0)}; call(G.one4_2065, undefined, t143659, uint32_t(5)); });
(void)({ const Value t143660 = P14_65442; ({ const Value t143661[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t143660, NM(82), SITE(97297), t143661, uint32_t(5)); }); });
(void)({ const Value t143662 = P14_65442; ({ const Value t143663[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t143662, NM(82), SITE(97298), t143663, uint32_t(5)); }); });
(void)({ const Value t143664 = P14_65442; ({ const Value t143665[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t143664, NM(82), SITE(97299), t143665, uint32_t(5)); }); });
return undefined;
}
// stick2 69722
Value w10756(const Call& c) { (void)c;     Value x02_66423 = c[0]; Value y02_66424 = c[1]; Value x12_66425 = c[2]; Value y12_66426 = c[3]; Value w0_66427 = c[4]; Value t146199 = c[5]; if (t146199.undef()) t146199 = w0_66427; Value w1_66428 = t146199; 
double d_66429 = ({ const double t146201 = ({ double t146200 = (num(x12_66425) - num(x02_66423)); Jhypot(t146200, (num(y12_66426) - num(y02_66424))); }); truthy(t146201) ? t146201 : 1.0; }); double a2_66430 = ((-(num(y12_66426) - num(y02_66424))) / d_66429); double b_66431 = ((num(x12_66425) - num(x02_66423)) / d_66429);
return listed({listed({add(x02_66423, Value((a2_66430 * num(w0_66427)))), add(y02_66424, Value((b_66431 * num(w0_66427))))}), listed({add(x12_66425, Value((a2_66430 * num(w1_66428)))), add(y12_66426, Value((b_66431 * num(w1_66428))))}), listed({Value((num(x12_66425) - (a2_66430 * num(w1_66428)))), Value((num(y12_66426) - (b_66431 * num(w1_66428))))}), listed({Value((num(x02_66423) - (a2_66430 * num(w0_66427)))), Value((num(y02_66424) - (b_66431 * num(w0_66427))))})});
}
// H6 74762
Value f11268(Value X_69176, Value K_69166) { 
return ({ const Value t153518 = get(K_69166, NM(119), SITE(103401)); ({ const Value t153519[] = {X_69176}; invoke(t153518, NM(40), SITE(103402), t153519, uint32_t(1)); }); });
}
// function 76752
Value w11386(const Call& c) { (void)c;     const Value t156081 = listOf(c[0]); Value x_70059 = element(t156081, 0.0); Value b_70060 = element(t156081, 1.0); 
return listed({x_70059, Value(Jmax((-0.2), num(b_70060)))});
}
// cyclos 76774
Value w11391(const Call& c) { Globals& G = *now_; (void)c;     Value K_70075 = c[0]; Value q2_70076 = c[1]; Value T4_70077 = c[2]; 
Value f3_70078 = get(T4_70077, NM(161), SITE(104993)); bool ride5_70079 = less(({ const Value t156087 = T4_70077; ({ const Value t156088[] = {Value(1.0)}; invoke(t156087, NM(126), SITE(104994), t156088, uint32_t(1)); }); }), Value(0.5), 0); double n3_70080 = (ride5_70079 ? 2.0 : 3.0);
{ double j_70081 = 0.0;
for (; (j_70081 < n3_70080); (j_70081 = (j_70081 + 1.0))) {
{
double dir_70082 = (less(({ const Value t156090 = T4_70077; ({ const Value t156091[] = {Value(2.0)}; invoke(t156090, NM(126), SITE(104995), t156091, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70083 = (ride5_70079 ? (Jmod((Jmod(({ double t156095 = ({ double t156092 = (num(get(K_70075, NM(123), SITE(104996))) * 1.9); (t156092 + (j_70081 * 5.0)); }); (t156095 + (num(({ const Value t156093 = T4_70077; ({ const Value t156094[] = {Value(3.0)}; invoke(t156093, NM(126), SITE(104997), t156094, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : ((j_70081 * 2.7) - 3.0)); Value X_70084 = add(get(q2_70076, NM(77), SITE(104998)), Value((dir_70082 * u_70083))); const Value t156097 = listOf(({ const Value t156096[] = {K_70075, X_70084, get(q2_70076, NM(108), SITE(104999))}; call(G.foot4_2280, undefined, t156096, uint32_t(3)); })); Value x_70085 = element(t156097, 0.0); Value y_70086 = element(t156097, 1.0); Value m3_70087 = element(t156097, 2.0); Value P14_70088 = ({ const Value t156098[] = {K_70075, x_70085, y_70086, m3_70087, get(T4_70077, NM(239), SITE(105000)), Value(dir_70082)}; call(G.pen5_2238, undefined, t156098, uint32_t(6)); }); Value a2_70089 = get(get(K_70075, NM(128), SITE(105001)), NM(45), SITE(105002));
if (ride5_70079) {
(void)({ Value t156101 = get(K_70075, NM(128), SITE(105003)); ({ const double t156100 = (num(a2_70089) * num(({ const Value t156099[] = {Value(std::fabs(u_70083)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156099, uint32_t(3)); }))); set(t156101, NM(45), Value(t156100), SITE(105004)); t156100; }); });
}
(void)({ const double t156102 = 0.9; set(get(K_70075, NM(128), SITE(105005)), NM(162), Value(t156102), SITE(105006)); t156102; });
for (Walk t156103(listed({listed({Value((-1.05)), Value(0.33)}), listed({Value(0.6), Value(0.3)})})); t156103.next();) { const Value t156104 = listOf(t156103.now()); Value b_70091 = element(t156104, 0.0); Value R3_70092 = element(t156104, 1.0);
{
(void)({ const Value t156105 = P14_70088; ({ const Value t156106[] = {b_70091, R3_70092, R3_70092, null, Value(true)}; invoke(t156105, NM(231), SITE(105007), t156106, uint32_t(5)); }); });
if (less(m3_70087, Value(7.0), 1)) {
{ double e_70093 = 0.0;
for (; (e_70093 < 3.0); (e_70093 = (e_70093 + 1.0))) {
{
double g_70094 = ({ double t156109 = (({ double t156108 = e_70093; (t156108 * G.TAU40_2304); }) / 6.0); (t156109 + (ride5_70079 ? (u_70083 / num(R3_70092)) : 0.0)); });
(void)({ const Value t156110 = P14_70088; ({ const Value t156111[] = {listed({listed({listed({Value((num(b_70091) - (std::cos(g_70094) * num(R3_70092)))), Value((num(R3_70092) - (std::sin(g_70094) * num(R3_70092))))}), listed({add(b_70091, Value((std::cos(g_70094) * num(R3_70092)))), add(R3_70092, Value((std::sin(g_70094) * num(R3_70092))))})})}), ({ const Value t156112 = K_70075; ({ const Value t156113[] = {get(K_70075, NM(48), SITE(105008)), Value(0.4)}; invoke(t156112, NM(233), SITE(105009), t156113, uint32_t(2)); }); }), Value(0.5)}; invoke(t156110, NM(246), SITE(105010), t156111, uint32_t(3)); }); });
}
} }
}
}
}
(void)({ const Value t156114 = P14_70088; ({ const Value t156115[] = {listed({listed({listed({Value((-1.05)), Value(0.33)}), listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.1)), Value(0.5)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-0.7)), Value(0.84)}), listed({Value((-0.78)), Value(1.0)})})}), ({ const Value t156116[] = {listed({Value(70.0), Value(80.0), Value(92.0)})}; call(f3_70078, undefined, t156116, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_70087))))}; invoke(t156114, NM(246), SITE(105011), t156115, uint32_t(3)); }); });
(void)({ const Value t156117 = P14_70088; ({ const Value t156118[] = {listed({listed({Value(0.02), Value(0.42)}), listed({Value(0.0), Value(1.1), Value(0.1), Value(1.24)}), listed({Value(0.3), Value(0.72)}), listed({Value(1.0), Value(0.68)}), listed({Value(1.04), Value(0.42)})}), ({ const Value t156119[] = {({ Value t156121 = listed({listed({Value(176.0), Value(58.0), Value(50.0)}), listed({Value(52.0), Value(102.0), Value(140.0)}), listed({Value(60.0), Value(118.0), Value(90.0)})}); element(t156121, Jmod(double(i32(num(({ Value t156120 = get(q2_70076, NM(110), SITE(105012)); add(t156120, Value(j_70081)); }))) & i32(255.0)), 3.0)); })}; call(f3_70078, undefined, t156119, uint32_t(1)); })}; invoke(t156117, NM(481), SITE(105013), t156118, uint32_t(2)); }); });
(void)({ const Value t156122 = P14_70088; ({ const Value t156123[] = {listed({listed({Value((-0.1)), Value(1.2)}), listed({Value((-0.06)), Value(1.9), Value(0.5), Value(1.9)}), listed({Value(1.0), Value(1.86), Value(1.06), Value(1.5)}), listed({Value(0.9), Value(1.66), Value(0.4), Value(1.62)}), listed({Value(0.16), Value(1.6), Value(0.1), Value(1.22)})}), ({ const Value t156124[] = {listed({Value(222.0), Value(206.0), Value(160.0)})}; call(f3_70078, undefined, t156124, uint32_t(1)); })}; invoke(t156122, NM(481), SITE(105014), t156123, uint32_t(2)); }); });
if ((ride5_70079 || (j_70081 == 0.0))) {
{
(void)({ const Value t156125 = P14_70088; ({ const Value t156126[] = {listed({listed({Value(0.24), Value(0.72)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.48), Value(1.32)}), listed({Value(0.54), Value(0.8)}), listed({Value(0.94), Value(0.74)}), listed({Value(0.94), Value(0.66)})}), ({ const Value t156127[] = {({ Value t156128 = listed({listed({Value(206.0), Value(168.0), Value(96.0)}), listed({Value(120.0), Value(146.0), Value(180.0)})}); element(t156128, double(i32(num(get(q2_70076, NM(110), SITE(105015)))) & i32(1.0))); })}; call(f3_70078, undefined, t156127, uint32_t(1)); })}; invoke(t156125, NM(245), SITE(105016), t156126, uint32_t(2)); }); });
(void)({ const Value t156129 = P14_70088; ({ const Value t156130[] = {Value(0.36), Value(1.46), Value(0.13), ({ const Value t156131[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; call(f3_70078, undefined, t156131, uint32_t(1)); })}; invoke(t156129, NM(231), SITE(105017), t156130, uint32_t(4)); }); });
}
}
double s2_70090 = (ride5_70079 ? (std::sin((u_70083 * 2.4)) * 0.1) : 0.0);
(void)({ const Value t156132 = P14_70088; ({ const Value t156133[] = {listed({listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.5)), Value((0.62 + s2_70090))}), listed({Value((-0.62)), Value((0.26 + s2_70090))})}), listed({listed({Value((-0.72)), Value(1.0)}), listed({Value((-0.42)), Value((0.62 - s2_70090))}), listed({Value((-0.54)), Value((0.26 - s2_70090))})})}), ({ const Value t156134[] = {listed({Value(52.0), Value(56.0), Value(66.0)})}; call(f3_70078, undefined, t156134, uint32_t(1)); }), Value(Jmax(1.3, (0.12 * num(m3_70087))))}; invoke(t156132, NM(246), SITE(105018), t156133, uint32_t(3)); }); });
(void)({ const Value t156135 = P14_70088; ({ const Value t156136[] = {listed({listed({Value((-0.86)), Value(0.98)}), listed({Value((-0.76)), Value(1.56)}), listed({Value((-0.5)), Value(1.56)}), listed({Value((-0.56)), Value(0.98)})}), ({ const Value t156137[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70078, undefined, t156137, uint32_t(1)); })}; invoke(t156135, NM(245), SITE(105019), t156136, uint32_t(2)); }); });
(void)({ const Value t156138 = P14_70088; ({ const Value t156139[] = {listed({listed({listed({Value((-0.58)), Value(1.46)}), listed({Value((-0.1)), Value(1.16)})})}), ({ const Value t156140[] = {listed({Value(124.0), Value(144.0), Value(120.0)})}; call(f3_70078, undefined, t156140, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70087))))}; invoke(t156138, NM(246), SITE(105020), t156139, uint32_t(3)); }); });
if (less(m3_70087, Value(3.0), 1)) {
(void)({ const Value t156141[] = {K_70075, ({ const Value t156142 = P14_70088; ({ const Value t156143[] = {Value((-0.6))}; invoke(t156142, NM(83), SITE(105021), t156143, uint32_t(1)); }); }), y_70086, m3_70087, Value(1.84), Value(0.24)}; call(G.cone4_2279, undefined, t156141, uint32_t(6)); });
}
(void)({ const Value t156144 = P14_70088; ({ const Value t156145[] = {Value((-0.6)), Value(1.68), Value(0.12), ({ const Value t156146[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70078, undefined, t156146, uint32_t(1)); }), Value(false)}; invoke(t156144, NM(231), SITE(105022), t156145, uint32_t(5)); }); });
(void)({ const Value t156147 = a2_70089; set(get(K_70075, NM(128), SITE(105023)), NM(45), t156147, SITE(105024)); t156147; });
}
} }
return undefined;
}
// P02 77178
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70334 = c[0]; Value T4_70335 = c[1]; Value t156833 = c[2]; if (t156833.undef()) t156833 = Value(1.0); Value dir_70336 = t156833; Value t156834 = c[3]; if (t156834.undef()) t156834 = Value(1.0); Value up6_70337 = t156834; 
(void)({ const double t156835 = 0.9; set(get(K_70334, NM(128), SITE(105492)), NM(162), Value(t156835), SITE(105493)); t156835; });
return ({ const Value t156836[] = {K_70334, get(T4_70335, NM(83), SITE(105494)), add(get(T4_70335, NM(8), SITE(105495)), up6_70337), get(T4_70335, NM(235), SITE(105496)), get(T4_70335, NM(48), SITE(105497)), dir_70336}; call(G.pen5_2238, undefined, t156836, uint32_t(6)); });
}
// phsar 80302
Value w11666(const Call& c) { Globals& G = *now_; (void)c;     Value K_71511 = c[0]; Value i_71512 = c[1]; Value T4_71513 = c[2]; 
Value P14_71514 = ({ const Value t159871[] = {K_71511, T4_71513, i_71512}; call(G.P03_2433, undefined, t159871, uint32_t(3)); }); Value mat5_71515 = ({ const Value t159872[] = {K_71511}; call(G.near6_2235, undefined, t159872, uint32_t(1)); }); const Value t159873 = K_71511; needObject(t159873); Value L3_71516 = get(t159873, NM(171), SITE(107242)); Value w_71517 = ({ const Value t159874[] = {listed({Value(228.0), Value(190.0), Value(98.0)})}; call(mat5_71515, undefined, t159874, uint32_t(1)); }); Value p_71518 = ({ const Value t159875[] = {listed({Value(240.0), Value(226.0), Value(186.0)})}; call(mat5_71515, undefined, t159875, uint32_t(1)); }); Value s2_71519 = ({ const Value t159876 = K_71511; ({ const Value t159877[] = {G.BLACK10_2199, Value(0.34)}; invoke(t159876, NM(233), SITE(107243), t159877, uint32_t(2)); }); });
(void)({ const Value t159878 = P14_71514; ({ const Value t159879[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(6.5), w_71517}; invoke(t159878, NM(82), SITE(107244), t159879, uint32_t(5)); }); });
(void)({ const Value t159880 = P14_71514; ({ const Value t159881[] = {Value((-32.4)), Value(6.3), Value(64.8), Value(0.7), p_71518}; invoke(t159880, NM(82), SITE(107245), t159881, uint32_t(5)); }); });
{ double e_71521 = 0.0;
for (; (e_71521 < 20.0); (e_71521 = (e_71521 + 1.0))) {
{
double x_71522 = ((-30.8) + (e_71521 * 3.14));
if ((std::fabs((x_71522 + 1.0)) > 5.0)) {
{
(void)({ const Value t159883 = P14_71514; ({ const Value t159884[] = {Value(x_71522), Value(0.1), Value(2.2), Value(3.0), ({ const Value t159885 = K_71511; ({ const Value t159886[] = {({ const Value t159887 = K_71511; ({ const Value t159888[] = {({ const Value t159889 = L3_71516; ({ const Value t159890[] = {listed({Value(72.0), Value(62.0), Value(54.0)})}; invoke(t159889, NM(267), SITE(107246), t159890, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.7 * num(get(L3_71516, NM(203), SITE(107247)))))}; invoke(t159887, NM(234), SITE(107248), t159888, uint32_t(3)); }); })}; invoke(t159885, NM(233), SITE(107249), t159886, uint32_t(1)); }); })}; invoke(t159883, NM(82), SITE(107250), t159884, uint32_t(5)); }); });
(void)({ const Value t159891 = P14_71514; ({ const Value t159892[] = {({ const Value t159893 = global(NM(154), SITE(107251)); ({ const Value t159894[] = {made(SHAPE(11), {Value(4.0)}), Value(function(w11667, "", 2, {Value(x_71522)}, 2))}; invoke(t159893, NM(100), SITE(107252), t159894, uint32_t(2)); }); }), s2_71519, Value(1.0)}; invoke(t159891, NM(246), SITE(107253), t159892, uint32_t(3)); }); });
}
}
}
} }
Value y_71520 = Value(7.0);
for (Walk t159895(listed({listed({Value(15.0), Value(3.0)}), listed({Value(12.6), Value(3.0)}), listed({Value(10.0), Value(2.8)}), listed({Value(7.4), Value(2.6)}), listed({Value(4.8), Value(2.2)})})); t159895.next();) { const Value t159896 = listOf(t159895.now()); Value a2_71525 = element(t159896, 0.0); Value h4_71526 = element(t159896, 1.0);
{
(void)({ const Value t159897 = P14_71514; ({ const Value t159898[] = {Value((-num(a2_71525))), y_71520, Value((2.0 * num(a2_71525))), h4_71526, w_71517}; invoke(t159897, NM(82), SITE(107254), t159898, uint32_t(5)); }); });
(void)({ const Value t159899 = P14_71514; ({ const Value t159900[] = {Value(((-num(a2_71525)) - 0.3)), Value((num(add(y_71520, h4_71526)) - 0.45)), Value(((2.0 * num(a2_71525)) + 0.6)), Value(0.5), p_71518}; invoke(t159899, NM(82), SITE(107255), t159900, uint32_t(5)); }); });
{ double e_71527 = 0.0;
for (; ({ double t159902 = e_71527; (t159902 < (num(a2_71525) * 0.9)); }); (e_71527 = (e_71527 + 1.0))) {
{
double x_71528 = ({ double t159905 = ((-num(a2_71525)) + 1.0); (t159905 + ({ double t159904 = ({ double t159903 = e_71527; (t159903 * ((2.0 * num(a2_71525)) - 2.0)); }); (t159904 / (num(a2_71525) * 0.9)); })); });
(void)({ const Value t159906 = P14_71514; ({ const Value t159907[] = {Value((x_71528 - 0.32)), add(y_71520, Value(0.5)), Value(0.64), Value((num(h4_71526) - 1.2)), ({ const Value t159908 = K_71511; ({ const Value t159909[] = {({ const Value t159910 = K_71511; ({ const Value t159911[] = {({ const Value t159912 = L3_71516; ({ const Value t159913[] = {listed({Value(86.0), Value(74.0), Value(60.0)})}; invoke(t159912, NM(267), SITE(107256), t159913, uint32_t(1)); }); }), G.WARM11_2197, Value((0.65 * num(get(L3_71516, NM(203), SITE(107257)))))}; invoke(t159910, NM(234), SITE(107258), t159911, uint32_t(3)); }); })}; invoke(t159908, NM(233), SITE(107259), t159909, uint32_t(1)); }); }), Value(false)}; invoke(t159906, NM(82), SITE(107260), t159907, uint32_t(6)); }); });
}
} }
(void)(y_71520 = add(y_71520, h4_71526));
}
}
(void)({ const Value t159914 = P14_71514; ({ const Value t159915[] = {listed({listed({Value((-3.0)), y_71520}), listed({Value((-2.8)), add(y_71520, Value(2.4)), Value(0.0), add(y_71520, Value(3.0))}), listed({Value(2.8), add(y_71520, Value(2.4)), Value(3.0), y_71520})}), w_71517}; invoke(t159914, NM(481), SITE(107261), t159915, uint32_t(2)); }); });
(void)({ const Value t159916 = P14_71514; ({ const Value t159917[] = {listed({listed({listed({Value(0.0), add(y_71520, Value(2.8))}), listed({Value(0.0), add(y_71520, Value(5.6))})})}), p_71518, Value(1.6)}; invoke(t159916, NM(246), SITE(107262), t159917, uint32_t(3)); }); });
(void)({ const Value t159918 = P14_71514; ({ const Value t159919[] = {listed({listed({Value((-4.4)), Value(0.0)}), listed({Value((-4.4)), Value(4.4)}), listed({Value((-4.2)), Value(6.4), Value(0.0), Value(6.6)}), listed({Value(4.2), Value(6.4), Value(4.4), Value(4.4)}), listed({Value(4.4), Value(0.0)})}), p_71518}; invoke(t159918, NM(481), SITE(107263), t159919, uint32_t(2)); }); });
(void)({ const Value t159920 = P14_71514; ({ const Value t159921[] = {listed({listed({Value((-3.3)), Value(0.0)}), listed({Value((-3.3)), Value(4.2)}), listed({Value((-3.0)), Value(5.5), Value(0.0), Value(5.7)}), listed({Value(3.0), Value(5.5), Value(3.3), Value(4.2)}), listed({Value(3.3), Value(0.0)})}), ({ const Value t159922 = K_71511; ({ const Value t159923[] = {({ const Value t159924 = K_71511; ({ const Value t159925[] = {({ const Value t159926 = L3_71516; ({ const Value t159927[] = {listed({Value(66.0), Value(56.0), Value(50.0)})}; invoke(t159926, NM(267), SITE(107264), t159927, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.75 * num(get(L3_71516, NM(203), SITE(107265)))))}; invoke(t159924, NM(234), SITE(107266), t159925, uint32_t(3)); }); })}; invoke(t159922, NM(233), SITE(107267), t159923, uint32_t(1)); }); })}; invoke(t159920, NM(481), SITE(107268), t159921, uint32_t(2)); }); });
(void)({ const Value t159928 = P14_71514; ({ const Value t159929[] = {Value((-6.0)), Value(7.2), Value(12.0), Value(1.7), ({ const Value t159930[] = {listed({Value(62.0), Value(96.0), Value(132.0)})}; call(mat5_71515, undefined, t159930, uint32_t(1)); })}; invoke(t159928, NM(82), SITE(107269), t159929, uint32_t(5)); }); });
(void)({ const Value t159931 = P14_71514; ({ const Value t159932[] = {TX(8129), Value((-2.8)), Value(7.5), Value(1.0), ({ const Value t159933 = K_71511; ({ const Value t159934[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159933, NM(233), SITE(107270), t159934, uint32_t(1)); }); })}; invoke(t159931, NM(37), SITE(107271), t159932, uint32_t(5)); }); });
(void)({ const Value t159935 = P14_71514; ({ const Value t159936[] = {TX(8130), Value(2.4), Value(7.62), Value(0.8), ({ const Value t159937 = K_71511; ({ const Value t159938[] = {listed({Value(250.0), Value(240.0), Value(206.0)})}; invoke(t159937, NM(233), SITE(107272), t159938, uint32_t(1)); }); })}; invoke(t159935, NM(37), SITE(107273), t159936, uint32_t(5)); }); });
if (less(get(L3_71516, NM(203), SITE(107274)), Value(0.02), 1)) {
{
(void)({ const Value t159939[] = {K_71511, ({ const Value t159940 = P14_71514; ({ const Value t159941[] = {Value(0.0)}; invoke(t159940, NM(83), SITE(107275), t159941, uint32_t(1)); }); }), ({ const Value t159942 = P14_71514; ({ const Value t159943[] = {Value(3.0)}; invoke(t159942, NM(241), SITE(107276), t159943, uint32_t(1)); }); }), Value((16.0 * num(get(T4_71513, NM(235), SITE(107277))))), G.WARM11_2197, Value((0.22 * num(get(L3_71516, NM(203), SITE(107278)))))}; call(G.glow2_2239, undefined, t159939, uint32_t(6)); });
(void)({ const Value t159944[] = {K_71511, P14_71514, ({ const Value t159945 = global(NM(154), SITE(107279)); ({ const Value t159946[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11668, "", 2, {}, 2))}; invoke(t159945, NM(100), SITE(107280), t159946, uint32_t(2)); }); }), G.WARM11_2197, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t159944, uint32_t(6)); });
}
}
{ double e_71531 = 0.0;
for (; (e_71531 < 9.0); (e_71531 = (e_71531 + 1.0))) {
{
double a2_71532 = ((-29.0) + (e_71531 * 6.4));
if ((std::fabs(a2_71532) < 6.0)) {
continue;
}
(void)({ const Value t159948 = P14_71514; ({ const Value t159949[] = {listed({listed({Value((a2_71532 - 2.4)), Value(2.3)}), listed({Value((a2_71532 - 1.8)), Value(3.0)}), listed({Value((a2_71532 + 1.8)), Value(3.0)}), listed({Value((a2_71532 + 2.4)), Value(2.3)})}), ({ const Value t159950[] = {({ Value t159952 = G.CLOTHS_2201; element(t159952, Jmod(num(({ double t159951 = (e_71531 * 3.0); add(Value(t159951), get(i_71512, NM(106), SITE(107281))); })), 10.0)); })}; call(mat5_71515, undefined, t159950, uint32_t(1)); })}; invoke(t159948, NM(245), SITE(107282), t159949, uint32_t(2)); }); });
(void)({ const Value t159953 = P14_71514; ({ const Value t159954[] = {Value((a2_71532 - 1.7)), Value(0.0), Value(3.4), Value(0.8), ({ const Value t159955[] = {listed({Value(176.0), Value(146.0), Value(108.0)})}; call(mat5_71515, undefined, t159955, uint32_t(1)); })}; invoke(t159953, NM(82), SITE(107283), t159954, uint32_t(5)); }); });
{ double k_71533 = 0.0;
for (; (k_71533 < 4.0); (k_71533 = (k_71533 + 1.0))) {
(void)({ const Value t159957 = P14_71514; ({ const Value t159958[] = {Value(((a2_71532 - 1.5) + (k_71533 * 0.8))), Value(0.8), Value(0.6), Value(0.36), ({ const Value t159959[] = {({ Value t159961 = G.FRUITS_2412; element(t159961, Jmod(({ double t159960 = k_71533; (t159960 + (e_71531 * 2.0)); }), 7.0)); })}; call(mat5_71515, undefined, t159959, uint32_t(1)); }), Value(false)}; invoke(t159957, NM(82), SITE(107284), t159958, uint32_t(6)); }); });
} }
if (less(({ const Value t159962[] = {get(i_71512, NM(106), SITE(107285)), Value(e_71531)}; call(G.hash_224, undefined, t159962, uint32_t(2)); }), Value(0.8), 0)) {
(void)({ const Value t159963 = K_71511; ({ const Value t159964[] = {add(add(get(i_71512, NM(77), SITE(107286)), Value(a2_71532)), Value(0.4)), Value((num(get(i_71512, NM(108), SITE(107287))) - 0.6)), ({ Obj* t159965 = object(3); copyInto(t159965, ({ const Value t159966 = K_71511; ({ const Value t159967[] = {Value(double(i32(num(({ Value t159968 = get(i_71512, NM(106), SITE(107288)); add(t159968, Value(e_71531)); }))) & i32(4095.0)))}; invoke(t159966, NM(353), SITE(107289), t159967, uint32_t(1)); }); })); t159965->put(NM(114), Value((truthy(double(i32(e_71531) & i32(1.0))) ? 1.0 : (-1.0)))); t159965->put(NM(113), TX(61)); Value{t159965}; })}; invoke(t159963, NM(125), SITE(107290), t159964, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 80400
Value w11675(const Call& c) { (void)c;   const double x_71574 = num(c.fn->held_()[0]); const double y_71576 = num(c.fn->held_()[1]);  Value __71579 = c[0]; Value k_71580 = c[1]; 
return listed({listed({Value((x_71574 + (num(k_71580) * 0.52))), Value(y_71576)}), listed({Value((x_71574 + (num(k_71580) * 0.52))), Value((y_71576 + 2.2))})});
}
// liveoak 81387
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71796 = c[0]; 
Value m3_71797 = listed({listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.05)), Value(0.16)}), listed({Value((-0.08)), Value(0.4)}), listed({Value(0.08), Value(0.4)}), listed({Value(0.05), Value(0.16)}), listed({Value(0.07), Value(0.0)})})});
{ double i_71799 = 0.0;
for (; (i_71799 < 7.0); (i_71799 = (i_71799 + 1.0))) {
{
double u_71800 = (((i_71799 / 6.0) * 2.0) - 1.0);
(void)({ const Value t160372 = m3_71797; ({ const Value t160373[] = {({ const Value t160374[] = {Value(({ double t160375 = (num(s2_71796) * 13.0); (t160375 + i_71799); })), Value((u_71800 * 0.56)), Value(((0.6 - ((0.1 * u_71800) * u_71800)) + (0.06 * num(({ const Value t160376[] = {s2_71796, Value(i_71799)}; call(G.hash_224, undefined, t160376, uint32_t(2)); }))))), Value(0.2), Value(0.16), Value(13.0), Value(0.2)}; call(G.blob2_2252, undefined, t160374, uint32_t(7)); })}; invoke(t160372, NM(2), SITE(107517), t160373, uint32_t(1)); }); });
}
} }
(void)({ const Value t160377 = m3_71797; ({ const Value t160378[] = {({ const Value t160379[] = {s2_71796, Value(0.0), Value(0.8), Value(0.36), Value(0.18), Value(15.0), Value(0.16)}; call(G.blob2_2252, undefined, t160379, uint32_t(7)); })}; invoke(t160377, NM(2), SITE(107518), t160378, uint32_t(1)); }); });
{ double i_71801 = 0.0;
for (; (i_71801 < 13.0); (i_71801 = (i_71801 + 1.0))) {
{
double x_71802 = ({ double t160382 = ((((i_71801 / 12.0) * 2.0) - 1.0) * 0.62); (t160382 + (0.04 * (num(({ const Value t160381[] = {s2_71796, Value(i_71801), Value(8.0)}; call(G.hash_224, undefined, t160381, uint32_t(3)); })) - 0.5))); }); double y_71803 = (0.5 - (0.06 * num(({ const Value t160383[] = {s2_71796, Value(i_71801), Value(6.0)}; call(G.hash_224, undefined, t160383, uint32_t(3)); })))); double L3_71804 = (0.1 + (0.16 * num(({ const Value t160384[] = {s2_71796, Value(i_71801), Value(5.0)}; call(G.hash_224, undefined, t160384, uint32_t(3)); }))));
(void)({ const Value t160385 = m3_71797; ({ const Value t160386[] = {listed({listed({Value((x_71802 - 0.014)), Value(y_71803)}), listed({Value((x_71802 - 0.01)), Value((y_71803 - (L3_71804 * 0.6)))}), listed({Value(x_71802), Value((y_71803 - L3_71804))}), listed({Value((x_71802 + 0.012)), Value((y_71803 - (L3_71804 * 0.5)))}), listed({Value((x_71802 + 0.014)), Value(y_71803)})})}; invoke(t160385, NM(2), SITE(107519), t160386, uint32_t(1)); }); });
}
} }
Value g_71798 = ({ const Value t160387[] = {m3_71797}; call(G.many3_2248, undefined, t160387, uint32_t(1)); });
(void)({ const Value t160388 = listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.045)), Value(0.14)}), listed({Value((-0.05)), Value(0.24)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.31)), Value(0.52)}), listed({Value((-0.02)), Value(0.33)}), listed({Value(0.0), Value(0.56)}), listed({Value(0.02), Value(0.56)}), listed({Value(0.03), Value(0.34)}), listed({Value(0.3), Value(0.52)}), listed({Value(0.33), Value(0.5)}), listed({Value(0.05), Value(0.25)}), listed({Value(0.045), Value(0.14)}), listed({Value(0.07), Value(0.0)})}); set(g_71798, NM(209), t160388, SITE(107520)); t160388; });
(void)({ const double t160389 = 24.0; set(g_71798, NM(1417), Value(t160389), SITE(107521)); t160389; });
(void)({ const Value t160390 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.06)), Value(0.34)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.97)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.66), Value(0.72)}), listed({Value(0.74), Value(0.44)}), listed({Value(0.06), Value(0.34)}), listed({Value(0.06), Value(0.0)})}); set(g_71798, NM(337), t160390, SITE(107522)); t160390; });
return g_71798;
}
// either 81525
Value w11764(const Call& c) { (void)c;     Value K_71866 = c[0]; Value k_71867 = c[1]; 
return ({ const Value t160511 = element(({ Value t160509 = get(K_71866, NM(372), SITE(107549)); element(t160509, get(K_71866, NM(373), SITE(107550))); }), k_71867); truthy(t160511) ? t160511 : element(({ Value t160510 = get(K_71866, NM(372), SITE(107551)); element(t160510, get(K_71866, NM(375), SITE(107552))); }), k_71867); });
}
// cabrio 82974
Value w11863(const Call& c) { Globals& G = *now_; (void)c;     Value K_72694 = c[0]; Value q2_72695 = c[1]; Value T4_72696 = c[2]; 
Value old3_72697 = ({ const Value t163123 = T4_72696; ({ const Value t163124[] = {Value(1.0)}; invoke(t163123, NM(126), SITE(109124), t163124, uint32_t(1)); }); });
(void)({ const Value t163125[] = {K_72694, made(SHAPE(434), {(less(old3_72697, Value(0.4), 0) ? TX(205) : Value((less(old3_72697, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_72695, NM(77), SITE(109125)), Value(1.0), Value(0.0), Value(5.0), ({ Value t163126 = G.COATS4_2481; element(t163126, double(i32(num(get(q2_72695, NM(110), SITE(109126)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72695, NM(108), SITE(109127))) - 0.6)), (less(get(q2_72695, NM(108), SITE(109130)), Value(52.0), 0) ? get(get(K_72694, NM(119), SITE(109128)), NM(40), SITE(109129)) : Value(function(w11864, "", 1, {K_72694, q2_72695}, 2)))}; call(G.park_2480, undefined, t163125, uint32_t(4)); });
if (less(({ const Value t163127 = T4_72696; ({ const Value t163128[] = {Value(2.0)}; invoke(t163127, NM(126), SITE(109131), t163128, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163129 = K_72694; ({ const Value t163130[] = {Value((num(get(q2_72695, NM(77), SITE(109132))) - 3.0)), get(q2_72695, NM(108), SITE(109133)), ({ Obj* t163131 = object(3); copyInto(t163131, ({ const Value t163132 = K_72694; ({ const Value t163133[] = {get(q2_72695, NM(110), SITE(109134))}; invoke(t163132, NM(353), SITE(109135), t163133, uint32_t(1)); }); })); t163131->put(NM(57), TX(624)); t163131->put(NM(114), Value(1.0)); Value{t163131}; })}; invoke(t163129, NM(125), SITE(109136), t163130, uint32_t(3)); }); });
}
return undefined;
}
// gatorswim 83116
Value w11879(const Call& c) { Globals& G = *now_; (void)c;     Value K_72788 = c[0]; Value q2_72789 = c[1]; Value T4_72790 = c[2]; 
Value lev_72791 = ({ const Value t163444[] = {K_72788, get(q2_72789, NM(77), SITE(109340))}; call(G.lev__2516, undefined, t163444, uint32_t(2)); }); Value z_72792 = get(q2_72789, NM(108), SITE(109341)); double m3_72793 = ({ Value t163445 = get(K_72788, NM(181), SITE(109342)); (num(t163445) / num(add(z_72792, get(K_72788, NM(285), SITE(109343))))); }); const Value t163450 = listOf(({ const Value t163446[] = {({ Value t163449 = get(K_72788, NM(123), SITE(109344)); add(t163449, Value((num(({ const Value t163447 = T4_72790; ({ const Value t163448[] = {Value(2.0)}; invoke(t163447, NM(126), SITE(109345), t163448, uint32_t(1)); }); })) * 80.0))); }), Value(0.5), Value(20.0)}; call(G.turn_2509, undefined, t163446, uint32_t(3)); })); Value at14_72794 = element(t163450, 0.0); Value dir_72795 = element(t163450, 1.0); Value P14_72796 = ({ const Value t163451[] = {K_72788, ({ const Value t163452 = K_72788; ({ const Value t163453[] = {add(get(q2_72789, NM(77), SITE(109346)), at14_72794), z_72792}; invoke(t163452, NM(296), SITE(109347), t163453, uint32_t(2)); }); }), ({ const Value t163454 = K_72788; ({ const Value t163455[] = {lev_72791, z_72792}; invoke(t163454, NM(297), SITE(109348), t163455, uint32_t(2)); }); }), Value(m3_72793), get(T4_72790, NM(239), SITE(109349)), dir_72795}; call(G.pen5_2238, undefined, t163451, uint32_t(6)); });
(void)({ const Value t163456 = P14_72796; ({ const Value t163457[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.1)}), listed({Value(0.9), Value(0.1)}), listed({Value(0.8), Value(0.2)}), listed({Value(0.66), Value(0.2)}), listed({Value(0.6), Value(0.06)}), listed({Value((-0.2)), Value(0.12)}), listed({Value((-1.4)), Value(0.04)}), listed({Value((-1.4)), Value(0.0)})}), ({ const Value t163458 = T4_72790; ({ const Value t163459[] = {listed({Value(62.0), Value(68.0), Value(56.0)})}; invoke(t163458, NM(161), SITE(109350), t163459, uint32_t(1)); }); })}; invoke(t163456, NM(245), SITE(109351), t163457, uint32_t(2)); }); });
(void)({ const Value t163460 = P14_72796; ({ const Value t163461[] = {listed({listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value((-0.3))}), listed({Value((-5.0)), Value((-0.5))})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value((-1.0)), Value(0.1)}), listed({Value((-6.0)), Value(0.16)})})}), ({ const Value t163462 = K_72788; ({ const Value t163463[] = {({ const Value t163464 = K_72788; ({ const Value t163465[] = {get(get(K_72788, NM(171), SITE(109352)), NM(274), SITE(109353)), G.WHITE15_2465, Value(0.3)}; invoke(t163464, NM(234), SITE(109354), t163465, uint32_t(3)); }); }), Value(0.5)}; invoke(t163462, NM(233), SITE(109355), t163463, uint32_t(2)); }); }), Value(0.8)}; invoke(t163460, NM(246), SITE(109356), t163461, uint32_t(3)); }); });
return undefined;
}
// ibis 83205
Value w11893(const Call& c) { (void)c;     Value K_72877 = c[0]; Value q2_72878 = c[1]; Value T4_72879 = c[2]; 
double n3_72880 = (4.0 + double(i32((num(({ const Value t163677 = T4_72879; ({ const Value t163678[] = {Value(1.0)}; invoke(t163677, NM(126), SITE(109514), t163678, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_72881 = (less(({ const Value t163679 = T4_72879; ({ const Value t163680[] = {Value(2.0)}; invoke(t163679, NM(126), SITE(109515), t163680, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_72882 = 0.0;
for (; (j_72882 < n3_72880); (j_72882 = (j_72882 + 1.0))) {
(void)({ const Value t163682 = K_72877; ({ const Value t163683[] = {TX(563), ({ Value t163689 = ({ Value t163686 = ({ Value t163684 = get(q2_72878, NM(77), SITE(109516)); add(t163684, Value(((j_72882 - (n3_72880 / 2.0)) * 0.8))); }); add(t163686, Value(((dir_72881 * 0.3) * std::sin(({ double t163685 = (num(get(K_72877, NM(123), SITE(109517))) * 0.4); (t163685 + j_72882); }))))); }); add(t163689, Value((0.4 * num(({ const Value t163687 = T4_72879; ({ const Value t163688[] = {Value((30.0 + j_72882))}; invoke(t163687, NM(126), SITE(109518), t163688, uint32_t(1)); }); }))))); }), ({ Value t163692 = get(q2_72878, NM(108), SITE(109519)); add(t163692, Value((1.6 * num(({ const Value t163690 = T4_72879; ({ const Value t163691[] = {Value((10.0 + j_72882))}; invoke(t163690, NM(126), SITE(109520), t163691, uint32_t(1)); }); }))))); }), made(SHAPE(1621), {Value(dir_72881), (less(({ const Value t163693 = T4_72879; ({ const Value t163694[] = {Value((20.0 + j_72882))}; invoke(t163693, NM(126), SITE(109521), t163694, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8316) : TX(8317))})}; invoke(t163682, NM(944), SITE(109522), t163683, uint32_t(4)); }); });
} }
return undefined;
}
// P04 83702
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value K_73030 = c[0]; Value T4_73031 = c[1]; Value t164177 = c[2]; if (t164177.undef()) t164177 = Value(1.0); Value dir_73032 = t164177; 
(void)({ const double t164178 = 0.9; set(get(K_73030, NM(128), SITE(109857)), NM(162), Value(t164178), SITE(109858)); t164178; });
return ({ const Value t164179[] = {K_73030, get(T4_73031, NM(83), SITE(109859)), add(get(T4_73031, NM(8), SITE(109860)), Value(1.0)), get(T4_73031, NM(235), SITE(109861)), get(T4_73031, NM(48), SITE(109862)), dir_73032}; call(G.pen5_2238, undefined, t164179, uint32_t(6)); });
}
// bayway 83755
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value X_73096 = c[0]; Value z_73097 = c[1]; Value base10_73098 = c[2]; Value k_73099 = c[3]; Value sd_73100 = c[4]; Value w_73101 = c[5]; Value land_73102 = c[6]; 
Value d_73103 = ({ const Value t164280 = land_73102; ({ const Value t164281[] = {X_73096, z_73097}; invoke(t164280, NM(306), SITE(109931), t164281, uint32_t(2)); }); }); Value n3_73104 = ({ const Value t164282[] = {sd_73100, k_73099, X_73096, z_73097}; call(G.roll3_2551, undefined, t164282, uint32_t(4)); });
(void)({ const Value t164283 = land_73102; ({ const Value t164284[] = {X_73096, Value(1000000000.0), Value(0.0)}; invoke(t164283, NM(342), SITE(109932), t164284, uint32_t(3)); }); });
Value end_73105 = ({ const Value t164285[] = {land_73102, X_73096, Value((46.0 + (34.0 * num(({ const Value t164286[] = {({ const Value t164287[] = {sd_73100, Value(1621.0), Value((num(X_73096) / 520.0))}; call(G.noise_225, undefined, t164287, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_223, undefined, t164286, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2553, undefined, t164285, uint32_t(4)); });
if (less(z_73097, add(end_73105, Value(14.0)), 0)) {
{
Value h4_73106 = ({ const Value t164288[] = {({ Value t164291 = ({ const Value t164289[] = {Value((num(base10_73098) - 0.5)), Value(Jmax(1.3, (num(base10_73098) - 3.2))), ({ const Value t164290[] = {z_73097, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t164290, uint32_t(3)); })}; call(G.mix3_221, undefined, t164289, uint32_t(3)); }); add(t164291, Value((0.12 * num(n3_73104)))); }), Value((-5.0)), ({ const Value t164292[] = {z_73097, Value((num(end_73105) - 4.0)), add(end_73105, Value(14.0))}; call(G.ease_223, undefined, t164292, uint32_t(3)); })}; call(G.mix3_221, undefined, t164288, uint32_t(3)); });
return (less(d_73103, Value(0.0), 1) ? Value(Jmin(num(h4_73106), (num(base10_73098) - num(d_73103)))) : h4_73106);
}
}
return Value(((less(z_73097, Value(1500.0), 1) && less(({ const Value t164293[] = {sd_73100, add(k_73099, Value(200.0)), Value((num(X_73096) / ((num(z_73097) * 0.3) + 900.0)))}; call(G.noise_225, undefined, t164293, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_73097))) : (-8.0)));
}
// function 84522
Value w11968(const Call& c) { (void)c;   const double X_73308 = num(c.fn->held_()[0]);  Value __73318 = c[0]; Value e_73319 = c[1]; 
return listed({listed({Value((X_73308 - 0.9)), Value((num(e_73319) * 3.0))}), listed({Value((X_73308 + 0.9)), Value(((num(e_73319) * 3.0) + 3.0))})});
}
// function 84901
Value w11998(const Call& c) { (void)c;   const Value d_73549 = c.fn->held_()[0];  Value __73550 = c[0]; Value e_73551 = c[1]; 
return listed({listed({Value((num(d_73549) * (1.3 + (num(e_73551) * 0.5)))), Value(0.4)}), listed({Value((num(d_73549) * (1.3 + (num(e_73551) * 0.5)))), Value((2.94 - (num(e_73551) * 0.06)))})});
}
// function 84913
Value w12000(const Call& c) { (void)c;     Value x_73561 = c[0]; 
return listed({listed({x_73561, Value(0.0)}), listed({x_73561, Value(3.4)})});
}
// function 85323
Value w12042(const Call& c) { (void)c;     Value __73873 = c[0]; Value e_73874 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_73874) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_73874) * 8.0)))})});
}
// species 86648
Value w12171(const Call& c) { (void)c;     Value r_74449 = c[0]; 
return (less(r_74449, Value(0.4), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74449, Value(0.7), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// depthAt 87501
Value w12238(const Call& c) { Globals& G = *now_; (void)c;     Value w_74619 = c[0]; Value s2_74620 = c[1]; 
Value t_74621 = get(({ const Value t168467[] = {w_74619, s2_74620}; call(G.chapter_2661, undefined, t168467, uint32_t(2)); }), NM(1288), SITE(112264));
return Value((truthy(t_74621) ? ({ Value t168470 = ({ const Value t168468[] = {Value((num(s2_74620) - num(get(t_74621, NM(77), SITE(112265))))), Value(45.0), Value(190.0)}; call(G.ease_223, undefined, t168468, uint32_t(3)); }); (num(t168470) * num(({ const Value t168469[] = {Value((num(get(t_74621, NM(75), SITE(112266))) - num(s2_74620))), Value(55.0), Value(190.0)}; call(G.ease_223, undefined, t168469, uint32_t(3)); }))); }) : 0.0));
}
// area 87579
Value w12251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74670 = c[0]; Value v_74671 = c[1]; Value t168545 = c[2]; if (t168545.undef()) t168545 = Value(0.34); Value s2_74672 = t168545; 
(void)({ const Value t168546 = self; ({ const Value t168547[] = {l_74670}; invoke(t168546, NM(244), SITE(112318), t168547, uint32_t(1)); }); });
(void)({ const Value t168548 = get(self, NM(128), SITE(112319)); invoke(t168548, NM(164), SITE(112320), nullptr, uint32_t(0)); });
if (truthy(v_74671)) {
{
(void)({ Value t168554 = get(self, NM(128), SITE(112324)); ({ const Value t168553 = (!truthy(({ const Value t168551 = global(NM(154), SITE(112322)); ({ const Value t168552[] = {v_74671}; invoke(t168551, NM(1464), SITE(112323), t168552, uint32_t(1)); }); })) ? v_74671 : ({ const Value t168549 = self; ({ const Value t168550[] = {v_74671}; invoke(t168549, NM(551), SITE(112321), t168550, uint32_t(1)); }); })); set(t168554, NM(25), t168553, SITE(112325)); t168553; }); });
(void)({ const Value t168555 = get(self, NM(128), SITE(112326)); invoke(t168555, NM(161), SITE(112327), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_74672)) {
{
(void)({ const Value t168556 = self; ({ const Value t168557[] = {(equal(s2_74672, Value(true)) ? Value(0.34) : s2_74672)}; invoke(t168556, NM(239), SITE(112328), t168557, uint32_t(1)); }); });
(void)({ const Value t168558 = get(self, NM(128), SITE(112329)); invoke(t168558, NM(163), SITE(112330), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mixc4 88859
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75392 = c[0]; Value b_75393 = c[1]; Value t_75394 = c[2]; 
return listed({({ const Value t170147[] = {element(a2_75392, 0.0), element(b_75393, 0.0), t_75394}; call(G.mix3_221, undefined, t170147, uint32_t(3)); }), ({ const Value t170148[] = {element(a2_75392, 1.0), element(b_75393, 1.0), t_75394}; call(G.mix3_221, undefined, t170148, uint32_t(3)); }), ({ const Value t170149[] = {element(a2_75392, 2.0), element(b_75393, 2.0), t_75394}; call(G.mix3_221, undefined, t170149, uint32_t(3)); })});
}
// still5 89606
Value w12435(const Call& c) { (void)c;     Value K_75515 = c[0]; Value Q2_75516 = c[1]; Value name_75517 = c[2]; Value f3_75518 = c[3]; Value X_75519 = c[4]; Value z_75520 = c[5]; Value i_75521 = c[6]; Value w_75522 = c[7]; Value h4_75523 = c[8]; 
double v_75524 = Jmod(std::fabs(num(i_75521)), 3.0);
(void)({ const Value t170360 = K_75515; ({ const Value t170361[] = {TX(2108), made(SHAPE(1864), {glue({TX(8499), name_75517, TX(488), Value(v_75524)}), w_75522, Value((-0.4)), h4_75523, X_75519, z_75520, add(({ const Value t170362 = Q2_75516; ({ const Value t170363[] = {X_75519}; invoke(t170362, NM(364), SITE(113303), t170363, uint32_t(1)); }); }), Value(0.3)), Value(function(w12436, "paint", 1, {f3_75518, z_75520, Value(v_75524), name_75517}, 2))})}; invoke(t170360, NM(1592), SITE(113304), t170361, uint32_t(2)); }); });
return undefined;
}
// hazard 91043
Value w12485(const Call& c) { (void)c;     Value B12_75635 = c[0]; Value x_75636 = c[1]; Value y_75637 = c[2]; Value w_75638 = c[3]; Value h4_75639 = c[4]; 
const Value t170534 = B12_75635; needObject(t170534); Value c2_75640 = get(t170534, NM(128), SITE(113430));
(void)({ const Value t170535 = c2_75640; invoke(t170535, NM(31), SITE(113431), nullptr, uint32_t(0)); });
(void)({ const Value t170536 = c2_75640; invoke(t170536, NM(159), SITE(113432), nullptr, uint32_t(0)); });
(void)({ const Value t170537 = c2_75640; ({ const Value t170538[] = {x_75636, y_75637, w_75638, h4_75639}; invoke(t170537, NM(214), SITE(113433), t170538, uint32_t(4)); }); });
(void)({ const Value t170539 = c2_75640; invoke(t170539, NM(290), SITE(113434), nullptr, uint32_t(0)); });
(void)({ const Value t170540 = B12_75635; ({ const Value t170541[] = {x_75636, y_75637, w_75638, h4_75639, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t170540, NM(82), SITE(113435), t170541, uint32_t(6)); }); });
{ double e_75641 = (num(x_75636) - num(h4_75639));
for (; ({ double t170544 = e_75641; less(Value(t170544), add(x_75636, w_75638), 0); }); (void)(e_75641 = ({ double t170542 = e_75641; (t170542 + (num(h4_75639) * 1.4)); }))) {
(void)({ const Value t170545 = B12_75635; ({ const Value t170546[] = {listed({listed({Value(e_75641), y_75637}), listed({Value(({ double t170547 = e_75641; (t170547 + (num(h4_75639) * 0.7)); })), y_75637}), listed({Value(({ double t170548 = e_75641; (t170548 + (num(h4_75639) * 1.7)); })), add(y_75637, h4_75639)}), listed({add(Value(e_75641), h4_75639), add(y_75637, h4_75639)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t170545, NM(245), SITE(113436), t170546, uint32_t(3)); }); });
} }
(void)({ const Value t170549 = c2_75640; invoke(t170549, NM(38), SITE(113437), nullptr, uint32_t(0)); });
return undefined;
}
// function 91800
Value w12533(const Call& c) { (void)c;   const Value x_75861 = c.fn->held_()[0]; const double w_75862 = num(c.fn->held_()[1]);  Value __75864 = c[0]; Value e_75865 = c[1]; 
return listed({listed({Value((num(x_75861) - w_75862)), Value((0.6 + (num(e_75865) * 0.6)))}), listed({add(x_75861, Value(w_75862)), Value((0.6 + (num(e_75865) * 0.6)))})});
}
// localtrain 97107
Value w12852(const Call& c) { Globals& G = *now_; (void)c;     Value K_77672 = c[0]; Value i_77673 = c[1]; Value T4_77674 = c[2]; 
const Value t175117 = K_77672; needObject(t175117); Value c2_77675 = get(t175117, NM(128), SITE(115906)); Value L3_77676 = get(t175117, NM(171), SITE(115907)); Value z_77677 = get(i_77673, NM(108), SITE(115908)); double A3_77678 = 900.0; double m3_77679 = ({ Value t175118 = get(K_77672, NM(181), SITE(115909)); (num(t175118) / num(add(z_77677, get(K_77672, NM(285), SITE(115910))))); }); Value f3_77681 = get(T4_77674, NM(240), SITE(115911)); double xa_77682 = ({ double t175123 = (num(get(i_77673, NM(77), SITE(115912))) - A3_77678); Jmax(t175123, (({ Value t175122 = get(K_77672, NM(77), SITE(115913)); (num(t175122) - (({ Value t175121 = ({ const Value t175119 = K_77672; ({ const Value t175120[] = {get(K_77672, NM(77), SITE(115914)), z_77677}; invoke(t175119, NM(296), SITE(115915), t175120, uint32_t(2)); }); }); (num(t175121) - num(get(get(K_77672, NM(82), SITE(115916)), NM(7), SITE(115917)))); }) / m3_77679)); }) - 12.0)); }); double xb_77683 = ({ Value t175128 = add(get(i_77673, NM(77), SITE(115918)), Value(A3_77678)); Jmin(num(t175128), num(add(({ Value t175127 = get(K_77672, NM(77), SITE(115919)); add(t175127, Value((({ Value t175126 = get(K_77672, NM(300), SITE(115920)); (num(t175126) - num(({ const Value t175124 = K_77672; ({ const Value t175125[] = {get(K_77672, NM(77), SITE(115921)), z_77677}; invoke(t175124, NM(296), SITE(115922), t175125, uint32_t(2)); }); }))); }) / m3_77679))); }), Value(12.0)))); });
double n3_77684 = 14.0;
if ((xb_77683 > xa_77682)) {
{
(void)({ const Value t175129 = c2_77675; invoke(t175129, NM(159), SITE(115923), nullptr, uint32_t(0)); });
{ double e_77690 = 0.0;
for (; (e_77690 <= n3_77684); (e_77690 = (e_77690 + 1.0))) {
(void)({ const Value t175131 = c2_77675; ({ const Value t175132[] = {f12854(({ const Value t175133[] = {Value(xa_77682), Value(xb_77683), Value((e_77690 / n3_77684))}; call(G.mix3_221, undefined, t175133, uint32_t(3)); }), K_77672, z_77677), f12853(({ const Value t175134[] = {Value(xa_77682), Value(xb_77683), Value((e_77690 / n3_77684))}; call(G.mix3_221, undefined, t175134, uint32_t(3)); }), K_77672, z_77677)}; invoke(t175131, NM(165), SITE(115924), t175132, uint32_t(2)); }); });
} }
{ double e_77691 = n3_77684;
for (; (e_77691 >= 0.0); (e_77691 = (e_77691 - 1.0))) {
(void)({ const Value t175136 = c2_77675; ({ const Value t175137[] = {f12854(({ const Value t175138[] = {Value(xa_77682), Value(xb_77683), Value((e_77691 / n3_77684))}; call(G.mix3_221, undefined, t175138, uint32_t(3)); }), K_77672, z_77677), add(f12853(({ const Value t175139[] = {Value(xa_77682), Value(xb_77683), Value((e_77691 / n3_77684))}; call(G.mix3_221, undefined, t175139, uint32_t(3)); }), K_77672, z_77677), Value((2.4 * m3_77679)))}; invoke(t175136, NM(165), SITE(115925), t175137, uint32_t(2)); }); });
} }
(void)({ const Value t175140 = c2_77675; invoke(t175140, NM(164), SITE(115926), nullptr, uint32_t(0)); });
(void)({ const Value t175142 = ({ const Value t175141[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_77681, undefined, t175141, uint32_t(1)); }); set(c2_77675, NM(25), t175142, SITE(115927)); t175142; });
(void)({ const Value t175143 = c2_77675; invoke(t175143, NM(161), SITE(115928), nullptr, uint32_t(0)); });
(void)({ const Value t175144 = c2_77675; invoke(t175144, NM(159), SITE(115929), nullptr, uint32_t(0)); });
{ double e_77692 = 0.0;
for (; (e_77692 <= n3_77684); (e_77692 = (e_77692 + 1.0))) {
(void)({ const Value t175146 = c2_77675; ({ const Value t175147[] = {f12854(({ const Value t175148[] = {Value(xa_77682), Value(xb_77683), Value((e_77692 / n3_77684))}; call(G.mix3_221, undefined, t175148, uint32_t(3)); }), K_77672, z_77677), Value((num(f12853(({ const Value t175149[] = {Value(xa_77682), Value(xb_77683), Value((e_77692 / n3_77684))}; call(G.mix3_221, undefined, t175149, uint32_t(3)); }), K_77672, z_77677)) - 1.0))}; invoke(t175146, NM(165), SITE(115930), t175147, uint32_t(2)); }); });
} }
(void)({ const Value t175151 = ({ const Value t175150[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_77681, undefined, t175150, uint32_t(1)); }); set(c2_77675, NM(158), t175151, SITE(115931)); t175151; });
(void)({ const double t175152 = Jmax(1.2, (0.3 * m3_77679)); set(c2_77675, NM(162), Value(t175152), SITE(115932)); t175152; });
(void)({ const Value t175153 = c2_77675; invoke(t175153, NM(163), SITE(115933), nullptr, uint32_t(0)); });
Value t_77688 = f63(i_77673, get(K_77672, NM(123), SITE(115934))); Value col_77689 = ({ Value t175155 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t175155, ({ const Value t175154[] = {get(i_77673, NM(106), SITE(115935)), Value(4.0)}; call(G.mod2_3016, undefined, t175154, uint32_t(2)); })); });
if (truthy(t_77688)) {
{ double e_77693 = 0.0;
for (; ({ double t175157 = e_77693; less(Value(t175157), get(t_77688, NM(115), SITE(115936)), 0); }); (e_77693 = (e_77693 + 1.0))) {
{
double X_77694 = ({ Value t175160 = get(t_77688, NM(7), SITE(115937)); (num(t175160) - ({ Value t175159 = get(t_77688, NM(114), SITE(115938)); (num(t175159) * (10.0 + ({ double t175158 = e_77693; (t175158 * num(get(t_77688, NM(169), SITE(115939)))); }))); })); });
if (((((X_77694 < (num(get(i_77673, NM(77), SITE(115940))) - A3_77678)) || less(Value(X_77694), add(get(i_77673, NM(77), SITE(115941)), Value(A3_77678)), 1)) || (X_77694 < (xa_77682 - 10.0))) || (X_77694 > (xb_77683 + 10.0)))) {
continue;
}
(void)({ const Value t175161 = c2_77675; invoke(t175161, NM(31), SITE(115942), nullptr, uint32_t(0)); });
(void)({ const Value t175162 = c2_77675; ({ const Value t175163[] = {f12854(Value(X_77694), K_77672, z_77677), Value((num(f12853(Value(X_77694), K_77672, z_77677)) - 1.5))}; invoke(t175162, NM(180), SITE(115943), t175163, uint32_t(2)); }); });
(void)({ const Value t175164 = c2_77675; ({ const Value t175165[] = {Value((-std::atan((({ Value t175170 = ({ const Value t175166 = get(K_77672, NM(78), SITE(115944)); ({ const Value t175167[] = {Value((X_77694 + 6.0)), z_77677}; invoke(t175166, NM(53), SITE(115945), t175167, uint32_t(2)); }); }); (num(t175170) - num(({ const Value t175168 = get(K_77672, NM(78), SITE(115946)); ({ const Value t175169[] = {Value((X_77694 - 6.0)), z_77677}; invoke(t175168, NM(53), SITE(115947), t175169, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t175164, NM(553), SITE(115948), t175165, uint32_t(1)); }); });
Value P14_77695 = ({ const Value t175171[] = {K_77672, Value(0.0), Value(0.0), Value(m3_77679), get(T4_77674, NM(48), SITE(115949))}; call(G.pen6_2953, undefined, t175171, uint32_t(5)); });
(void)({ const Value t175172 = P14_77695; ({ const Value t175173[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t175174[] = {col_77689}; call(f3_77681, undefined, t175174, uint32_t(1)); })}; invoke(t175172, NM(82), SITE(115950), t175173, uint32_t(5)); }); });
(void)({ const Value t175175 = P14_77695; ({ const Value t175176[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t175177[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_77681, undefined, t175177, uint32_t(1)); }), Value(false)}; invoke(t175175, NM(82), SITE(115951), t175176, uint32_t(6)); }); });
(void)({ const Value t175178 = P14_77695; ({ const Value t175179[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t175180[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_77681, undefined, t175180, uint32_t(1)); })}; invoke(t175178, NM(82), SITE(115952), t175179, uint32_t(5)); }); });
{ double q2_77696 = 0.0;
for (; (q2_77696 < 7.0); (q2_77696 = (q2_77696 + 1.0))) {
(void)({ const Value t175182 = P14_77695; ({ const Value t175183[] = {Value(((-7.0) + (q2_77696 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t175184 = K_77672; ({ const Value t175185[] = {({ const Value t175186 = K_77672; ({ const Value t175187[] = {({ const Value t175188 = L3_77676; ({ const Value t175189[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t175188, NM(267), SITE(115953), t175189, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t175190[] = {K_77672}; call(G.eve3_2962, undefined, t175190, uint32_t(1)); })}; invoke(t175186, NM(234), SITE(115954), t175187, uint32_t(3)); }); })}; invoke(t175184, NM(233), SITE(115955), t175185, uint32_t(1)); }); }), Value(false)}; invoke(t175182, NM(82), SITE(115956), t175183, uint32_t(6)); }); });
} }
for (Walk t175191(listed({Value((-9.0)), Value(7.8)})); t175191.next();) { Value q2_77697 = t175191.now();
(void)({ const Value t175192 = P14_77695; ({ const Value t175193[] = {q2_77697, Value(1.1), Value(1.2), Value(2.2), ({ const Value t175194[] = {({ const Value t175195 = K_77672; ({ const Value t175196[] = {col_77689, G.WHITE23_2942, Value(0.25)}; invoke(t175195, NM(234), SITE(115957), t175196, uint32_t(3)); }); })}; call(f3_77681, undefined, t175194, uint32_t(1)); })}; invoke(t175192, NM(82), SITE(115958), t175193, uint32_t(5)); }); });
}
(void)({ const Value t175197 = P14_77695; ({ const Value t175198[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175199[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77681, undefined, t175199, uint32_t(1)); })}; invoke(t175197, NM(82), SITE(115959), t175198, uint32_t(5)); }); });
(void)({ const Value t175200 = P14_77695; ({ const Value t175201[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t175202[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_77681, undefined, t175202, uint32_t(1)); })}; invoke(t175200, NM(82), SITE(115960), t175201, uint32_t(5)); }); });
if ((e_77693 == 0.0)) {
(void)({ const Value t175203[] = {K_77672, ({ const Value t175204 = P14_77695; ({ const Value t175205[] = {Value((num(get(t_77688, NM(114), SITE(115961))) * 9.6))}; invoke(t175204, NM(83), SITE(115962), t175205, uint32_t(1)); }); }), ({ const Value t175206 = P14_77695; ({ const Value t175207[] = {Value(1.6)}; invoke(t175206, NM(241), SITE(115963), t175207, uint32_t(1)); }); }), Value((3.0 * m3_77679)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t175208[] = {K_77672}; call(G.eve3_2962, undefined, t175208, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t175203, uint32_t(6)); });
}
(void)({ const Value t175209 = c2_77675; invoke(t175209, NM(38), SITE(115964), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t175210(listed({Value((-1.0)), Value(1.0)})); t175210.next();) { Value e_77698 = t175210.now();
{
Value X_77699 = ({ Value t175211 = get(i_77673, NM(77), SITE(115965)); add(t175211, Value((num(e_77698) * A3_77678))); }); Value x_77700 = f12854(X_77699, K_77672, z_77677);
if ((less(x_77700, Value((num(get(get(K_77672, NM(82), SITE(115966)), NM(7), SITE(115967))) - (60.0 * m3_77679))), 0) || less(x_77700, add(get(K_77672, NM(300), SITE(115968)), Value((60.0 * m3_77679))), 1))) {
continue;
}
Value P14_77701 = ({ const Value t175212[] = {K_77672, x_77700, add(f12853(X_77699, K_77672, z_77677), Value((2.0 * m3_77679))), Value(m3_77679), get(T4_77674, NM(48), SITE(115969))}; call(G.pen6_2953, undefined, t175212, uint32_t(5)); });
{ double k_77702 = 0.0;
for (; (k_77702 < 14.0); (k_77702 = (k_77702 + 1.0))) {
(void)({ const Value t175214[] = {K_77672, P14_77701, Value(((-26.0) + (k_77702 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t175215 = T4_77674; ({ const Value t175216[] = {Value((70.0 + k_77702))}; invoke(t175215, NM(126), SITE(115970), t175216, uint32_t(1)); }); }))))), ({ Value t175217 = listed({TX(2330), TX(8537), TX(8538)}); element(t175217, Jmod(k_77702, 3.0)); }), ({ const Value t175218[] = {({ Value t175219 = get(i_77673, NM(106), SITE(115971)); add(t175219, Value(k_77702)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175218, uint32_t(2)); })}; call(G.grow2_3003, undefined, t175214, uint32_t(6)); });
} }
}
}
return undefined;
}
// swanboats 97445
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value K_77927 = c[0]; Value i_77928 = c[1]; Value T4_77929 = c[2]; 
{ double e_77930 = 0.0;
for (; (e_77930 < 5.0); (e_77930 = (e_77930 + 1.0))) {
{
const Value t175885 = listOf(({ const Value t175883[] = {({ Value t175884 = get(K_77927, NM(123), SITE(116284)); add(t175884, Value((40.0 * e_77930))); }), Value((0.5 + (0.12 * e_77930))), Value(11.0), Value(2.0)}; call(G.lap_2033, undefined, t175883, uint32_t(4)); })); Value u_77931 = element(t175885, 0.0); Value off3_77932 = element(t175885, 1.0); Value h4_77933 = element(t175885, 2.0); Value z_77934 = add(({ Value t175886 = get(i_77928, NM(108), SITE(116285)); add(t175886, Value((3.0 * e_77930))); }), off3_77932); Value P14_77935 = ({ const Value t175887[] = {K_77927, ({ const Value t175888 = K_77927; ({ const Value t175889[] = {add(({ Value t175890 = get(i_77928, NM(77), SITE(116286)); add(t175890, Value(((e_77930 - 2.0) * 13.0))); }), u_77931), z_77934}; invoke(t175888, NM(296), SITE(116287), t175889, uint32_t(2)); }); }), ({ const Value t175891 = K_77927; ({ const Value t175892[] = {Value(0.0), z_77934}; invoke(t175891, NM(297), SITE(116288), t175892, uint32_t(2)); }); }), Value(({ Value t175893 = get(K_77927, NM(181), SITE(116289)); (num(t175893) / num(add(z_77934, get(K_77927, NM(285), SITE(116290))))); })), get(T4_77929, NM(48), SITE(116291)), ({ const Value t175894[] = {h4_77933, Value(0.5)}; call(G.broad_2035, undefined, t175894, uint32_t(2)); })}; call(G.pen6_2953, undefined, t175887, uint32_t(6)); });
Value q2_77936 = ({ const Value t175895 = T4_77929; ({ const Value t175896[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t175895, NM(240), SITE(116292), t175896, uint32_t(1)); }); });
(void)({ const Value t175897 = P14_77935; ({ const Value t175898[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_77936}; invoke(t175897, NM(481), SITE(116293), t175898, uint32_t(2)); }); });
(void)({ const Value t175899 = P14_77935; ({ const Value t175900[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t175901 = T4_77929; ({ const Value t175902[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t175901, NM(240), SITE(116294), t175902, uint32_t(1)); }); }), Value(false)}; invoke(t175899, NM(245), SITE(116295), t175900, uint32_t(3)); }); });
(void)({ const Value t175903 = P14_77935; ({ const Value t175904[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t175905 = T4_77929; ({ const Value t175906[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t175905, NM(240), SITE(116296), t175906, uint32_t(1)); }); })}; invoke(t175903, NM(82), SITE(116297), t175904, uint32_t(5)); }); });
}
} }
return undefined;
}
// flowerfield 97467
Value w12885(const Call& c) { Globals& G = *now_; (void)c;     Value K_77946 = c[0]; Value i_77947 = c[1]; Value T4_77948 = c[2]; 
Value P14_77949 = ({ const Value t175941[] = {K_77946, T4_77948}; call(G.at6_3069, undefined, t175941, uint32_t(2)); }); const Value t175942 = K_77946; needObject(t175942); Value c2_77950 = get(t175942, NM(128), SITE(116318)); Value L3_77951 = get(t175942, NM(171), SITE(116319)); Value d_77952 = ({ const Value t175943[] = {K_77946}; call(G.dayOf2_2950, undefined, t175943, uint32_t(1)); }); Value s2_77953 = get(i_77947, NM(106), SITE(116320)); Value now4_77954 = ({ const Value t175944 = listed({listed({Value(62.0), Value(108.0), listed({Value(236.0), Value(208.0), Value(60.0)}), TX(8578)}), listed({Value(104.0), Value(156.0), listed({Value(226.0), Value(110.0), Value(170.0)}), TX(8579)}), listed({Value(166.0), Value(206.0), listed({Value(142.0), Value(112.0), Value(196.0)}), TX(8580)}), listed({Value(204.0), Value(240.0), listed({Value(240.0), Value(186.0), Value(44.0)}), TX(8581)}), listed({Value(262.0), Value(306.0), listed({Value(232.0), Value(150.0), Value(190.0)}), TX(8582)})}); ({ const Value t175945[] = {Value(function(w12886, "", 1, {d_77952}, 2))}; invoke(t175944, NM(355), SITE(116321), t175945, uint32_t(1)); }); }); double W8_77955 = 27.0;
(void)({ const Value t175946 = P14_77949; ({ const Value t175947[] = {listed({listed({Value((-W8_77955)), Value(0.0)}), listed({Value(((-W8_77955) + 4.0)), Value(3.0)}), listed({Value((W8_77955 - 4.0)), Value(3.0)}), listed({Value(W8_77955), Value(0.0)}), listed({Value((W8_77955 + 2.0)), Value((-1.0))}), listed({Value(((-W8_77955) - 2.0)), Value((-1.0))})}), ({ const Value t175948 = K_77946; ({ const Value t175949[] = {({ const Value t175950 = K_77946; ({ const Value t175951[] = {({ const Value t175952 = K_77946; ({ const Value t175953[] = {({ const Value t175954 = L3_77951; ({ const Value t175955[] = {(truthy(now4_77954) ? listed({Value(102.0), Value(120.0), Value(74.0)}) : listed({Value(126.0), Value(112.0), Value(84.0)}))}; invoke(t175954, NM(267), SITE(116322), t175955, uint32_t(1)); }); })}; invoke(t175952, NM(281), SITE(116323), t175953, uint32_t(1)); }); }), get(L3_77951, NM(78), SITE(116324)), Value(0.1)}; invoke(t175950, NM(234), SITE(116325), t175951, uint32_t(3)); }); })}; invoke(t175948, NM(233), SITE(116326), t175949, uint32_t(1)); }); }), Value(false)}; invoke(t175946, NM(245), SITE(116327), t175947, uint32_t(3)); }); });
if (truthy(now4_77954)) {
{
Value q2_77957 = element(now4_77954, 2.0); double a2_77958 = ({ Value t175958 = ({ const Value t175956[] = {d_77952, element(now4_77954, 0.0), add(element(now4_77954, 0.0), Value(9.0))}; call(G.ease_223, undefined, t175956, uint32_t(3)); }); Jmin(Jmin(1.0, num(t175958)), (1.0 - num(({ const Value t175957[] = {d_77952, Value((num(element(now4_77954, 1.0)) - 8.0)), element(now4_77954, 1.0)}; call(G.ease_223, undefined, t175957, uint32_t(3)); })))); });
{ double y_77959 = 0.0;
for (; (y_77959 < 7.0); (y_77959 = (y_77959 + 1.0))) {
{
(void)({ const Value t175960 = c2_77950; invoke(t175960, NM(159), SITE(116328), nullptr, uint32_t(0)); });
{ double e_77960 = 0.0;
for (; (e_77960 < 90.0); (e_77960 = (e_77960 + 1.0))) {
{
double x_77961 = ({ double t175965 = ((-W8_77955) + (({ double t175964 = ((W8_77955 * 2.0) - (y_77959 * 1.1)); (t175964 * num(({ double t175963 = e_77960; add(Value(t175963), ({ const Value t175962[] = {s2_77953, Value(e_77960), Value(y_77959)}; call(G.hash_224, undefined, t175962, uint32_t(3)); })); }))); }) / 90.0)); (t175965 + (y_77959 * 0.55)); }); double yy_77962 = ({ double t175967 = ((-0.9) + (y_77959 * 0.62)); (t175967 + (0.2 * num(({ const Value t175966[] = {s2_77953, Value(e_77960), Value((y_77959 + 9.0))}; call(G.hash_224, undefined, t175966, uint32_t(3)); })))); }); double R3_77963 = Jmax(1.0, ({ double t175968 = (0.26 - (0.018 * y_77959)); (t175968 * num(get(P14_77949, NM(235), SITE(116329)))); }));
(void)({ const Value t175969 = c2_77950; ({ const Value t175970[] = {add(({ const Value t175971 = P14_77949; ({ const Value t175972[] = {Value(x_77961)}; invoke(t175971, NM(83), SITE(116330), t175972, uint32_t(1)); }); }), Value(R3_77963)), ({ const Value t175973 = P14_77949; ({ const Value t175974[] = {Value(yy_77962)}; invoke(t175973, NM(241), SITE(116331), t175974, uint32_t(1)); }); })}; invoke(t175969, NM(166), SITE(116332), t175970, uint32_t(2)); }); });
(void)({ const Value t175975 = c2_77950; ({ const Value t175976[] = {({ const Value t175977 = P14_77949; ({ const Value t175978[] = {Value(x_77961)}; invoke(t175977, NM(83), SITE(116333), t175978, uint32_t(1)); }); }), ({ const Value t175979 = P14_77949; ({ const Value t175980[] = {Value(yy_77962)}; invoke(t175979, NM(241), SITE(116334), t175980, uint32_t(1)); }); }), Value(R3_77963), Value(0.0), Value(G.TAU53_2941)}; invoke(t175975, NM(175), SITE(116335), t175976, uint32_t(5)); }); });
}
} }
(void)({ const Value t175989 = ({ const Value t175981 = K_77946; ({ const Value t175982[] = {({ const Value t175983 = K_77946; ({ const Value t175984[] = {({ const Value t175985 = L3_77951; ({ const Value t175986[] = {({ const Value t175987 = K_77946; ({ const Value t175988[] = {q2_77957, (truthy(double(i32(y_77959) & i32(1.0))) ? G.BLACK20_2945 : G.WHITE23_2942), Value(0.08)}; invoke(t175987, NM(234), SITE(116336), t175988, uint32_t(3)); }); })}; invoke(t175985, NM(267), SITE(116337), t175986, uint32_t(1)); }); }), get(L3_77951, NM(78), SITE(116338)), Value(0.12)}; invoke(t175983, NM(234), SITE(116339), t175984, uint32_t(3)); }); }), Value(a2_77958)}; invoke(t175981, NM(233), SITE(116340), t175982, uint32_t(2)); }); }); set(c2_77950, NM(25), t175989, SITE(116341)); t175989; });
(void)({ const Value t175990 = c2_77950; invoke(t175990, NM(161), SITE(116342), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t175991 = listed({Value(250.0), Value(246.0), Value(236.0)}); f3593(K_77946, P14_77949, (W8_77955 - 1.0), 2.8, t175991, element(now4_77954, 3.0), undefined); });
}
}
if (truthy(({ const Value t175992 = now4_77954; !truthy(t175992) ? t175992 : Value(less(get(L3_77951, NM(263), SITE(116343)), Value(0.4), 1)); }))) {
(void)({ const Value t175993[] = {K_77946, get(i_77947, NM(77), SITE(116344)), Value((num(get(i_77947, NM(108), SITE(116345))) - 1.0)), Value(4.0), s2_77953, Value(30.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t175993, uint32_t(7)); });
}
return undefined;
}
// function 97701
Value w12907(const Call& c) { (void)c;   const Value T4_78108 = c.fn->held_()[0];  Value __78113 = c[0]; Value e_78114 = c[1]; 
return listed({Value(((-34.0) + (num(e_78114) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t176559 = T4_78108; ({ const Value t176560[] = {e_78114}; invoke(t176559, NM(126), SITE(116657), t176560, uint32_t(1)); }); }))))), ({ Value t176561 = listed({TX(2293), TX(2330), TX(2313)}); element(t176561, Jmod(num(e_78114), 3.0)); })});
}
// footbath 97748
Value w12912(const Call& c) { Globals& G = *now_; (void)c;     Value K_78143 = c[0]; Value i_78144 = c[1]; Value T4_78145 = c[2]; 
Value P14_78146 = ({ const Value t176630[] = {K_78143, T4_78145}; call(G.at6_3069, undefined, t176630, uint32_t(2)); }); Value f3_78147 = ({ const Value t176631[] = {K_78143}; call(G.near6_2235, undefined, t176631, uint32_t(1)); }); Value s2_78148 = get(i_78144, NM(106), SITE(116684));
(void)({ const Value t176632 = P14_78146; ({ const Value t176633[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t176634[] = {element(G.WOOD4_3058, 1.0)}; call(f3_78147, undefined, t176634, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P14_78146, NM(235), SITE(116685))))))}; invoke(t176632, NM(246), SITE(116686), t176633, uint32_t(3)); }); });
(void)({ const Value t176635 = P14_78146; ({ const Value t176636[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t176637[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_78147, undefined, t176637, uint32_t(1)); })}; invoke(t176635, NM(82), SITE(116687), t176636, uint32_t(5)); }); });
(void)({ const Value t176638 = P14_78146; ({ const Value t176639[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t176640 = K_78143; ({ const Value t176641[] = {({ const Value t176642 = K_78143; ({ const Value t176643[] = {get(get(K_78143, NM(171), SITE(116688)), NM(274), SITE(116689)), ({ const Value t176644 = get(K_78143, NM(171), SITE(116690)); ({ const Value t176645[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t176644, NM(267), SITE(116691), t176645, uint32_t(1)); }); }), Value(0.5)}; invoke(t176642, NM(234), SITE(116692), t176643, uint32_t(3)); }); })}; invoke(t176640, NM(233), SITE(116693), t176641, uint32_t(1)); }); }), Value(false)}; invoke(t176638, NM(82), SITE(116694), t176639, uint32_t(6)); }); });
(void)({ const Value t176646[] = {K_78143, P14_78146, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t176647[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_78147, undefined, t176647, uint32_t(1)); }), made(SHAPE(538), {Value(0.8)})}; call(G.roof2_2971, undefined, t176646, uint32_t(8)); });
(void)({ const Value t176648[] = {K_78143, P14_78146, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(8601), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(530), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate3_2968, undefined, t176648, uint32_t(9)); });
Value t_78149 = ({ const Value t176649[] = {K_78143}; call(G.hourOf_2951, undefined, t176649, uint32_t(1)); });
if ((less(t_78149, Value(7.0), 1) && less(t_78149, Value(22.0), 0))) {
{
{ double e_78150 = 0.0;
for (; (e_78150 < 4.0); (e_78150 = (e_78150 + 1.0))) {
if (less(({ const Value t176651 = T4_78145; ({ const Value t176652[] = {Value(e_78150)}; invoke(t176651, NM(126), SITE(116695), t176652, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t176653 = K_78143; ({ const Value t176654[] = {Value(({ double t176655 = (num(get(i_78144, NM(77), SITE(116696))) - 2.8); (t176655 + (e_78150 * 1.8)); })), Value((num(get(i_78144, NM(108), SITE(116697))) - 0.2)), ({ Obj* t176656 = object(4); copyInto(t176656, ({ const Value t176657 = K_78143; ({ const Value t176658[] = {add(s2_78148, Value(e_78150))}; invoke(t176657, NM(353), SITE(116698), t176658, uint32_t(1)); }); })); t176656->put(NM(113), TX(866)); t176656->put(NM(114), Value((truthy(double(i32(e_78150) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t176656, (truthy(double(i32(e_78150) & i32(1.0))) ? made(SHAPE(165), {TX(8602), TX(8602)}) : Value(object()))); Value{t176656}; })}; invoke(t176653, NM(125), SITE(116699), t176654, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t176659[] = {K_78143, P14_78146, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_78148}; call(G.steam_3011, undefined, t176659, uint32_t(8)); });
(void)({ const Value t176660[] = {K_78143, P14_78146, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2283), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_2975, undefined, t176660, uint32_t(9)); });
return undefined;
}
// roadwork 98384
Value w12977(const Call& c) { Globals& G = *now_; (void)c;     Value K_78539 = c[0]; Value q2_78540 = c[1]; Value T4_78541 = c[2]; 
Value P14_78542 = ({ const Value t177616[] = {K_78539, T4_78541}; call(G.at7_3108, undefined, t177616, uint32_t(2)); }); Value f3_78543 = ({ const Value t177617[] = {K_78539}; call(G.near6_2235, undefined, t177617, uint32_t(1)); }); const Value t177618 = K_78539; needObject(t177618); Value L3_78544 = get(t177618, NM(171), SITE(117213)); double on13_78545 = double(i32(std::floor((num(get(K_78539, NM(123), SITE(117214))) * 1.3))) & i32(1.0));
(void)({ const Value t177619 = T4_78541; ({ const Value t177620[] = {get(T4_78541, NM(7), SITE(117215)), get(T4_78541, NM(8), SITE(117216)), Value(2.4)}; invoke(t177619, NM(315), SITE(117217), t177620, uint32_t(3)); }); });
{ double e_78548 = 0.0;
for (; (e_78548 < 6.0); (e_78548 = (e_78548 + 1.0))) {
{
double a2_78549 = ((-3.4) + (e_78548 * 1.3));
(void)({ const Value t177622 = P14_78542; ({ const Value t177623[] = {listed({listed({Value((a2_78549 - 0.2)), Value(0.0)}), listed({Value((a2_78549 - 0.05)), Value(0.68)}), listed({Value((a2_78549 + 0.05)), Value(0.68)}), listed({Value((a2_78549 + 0.2)), Value(0.0)})}), ({ const Value t177624[] = {listed({Value(226.0), Value(84.0), Value(40.0)})}; call(f3_78543, undefined, t177624, uint32_t(1)); })}; invoke(t177622, NM(245), SITE(117218), t177623, uint32_t(2)); }); });
(void)({ const Value t177625 = P14_78542; ({ const Value t177626[] = {Value((a2_78549 - 0.12)), Value(0.28), Value(0.24), Value(0.14), ({ const Value t177627[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78543, undefined, t177627, uint32_t(1)); }), Value(false)}; invoke(t177625, NM(82), SITE(117219), t177626, uint32_t(6)); }); });
if (truthy(({ const bool t177629 = less(({ const Value t177628[] = {K_78539}; call(G.eve3_2962, undefined, t177628, uint32_t(1)); }), Value(0.1), 1); !t177629 ? Value(t177629) : Value(double(i32((e_78548 + on13_78545)) & i32(1.0))); }))) {
{
(void)({ const Value t177630 = P14_78542; ({ const Value t177631[] = {Value(a2_78549), Value(0.76), Value(0.06), ({ const Value t177632 = K_78539; ({ const Value t177633[] = {listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t177632, NM(233), SITE(117220), t177633, uint32_t(1)); }); }), Value(false)}; invoke(t177630, NM(231), SITE(117221), t177631, uint32_t(5)); }); });
(void)({ const Value t177634[] = {K_78539, ({ const Value t177635 = P14_78542; ({ const Value t177636[] = {Value(a2_78549)}; invoke(t177635, NM(83), SITE(117222), t177636, uint32_t(1)); }); }), ({ const Value t177637 = P14_78542; ({ const Value t177638[] = {Value(0.76)}; invoke(t177637, NM(241), SITE(117223), t177638, uint32_t(1)); }); }), Value((0.8 * num(get(P14_78542, NM(235), SITE(117224))))), G.RED15_2946, Value((0.5 * num(({ const Value t177639[] = {K_78539}; call(G.eve3_2962, undefined, t177639, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177634, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t177640 = P14_78542; ({ const Value t177641[] = {Value((-1.0)), Value(0.4), Value(2.0), Value(1.1), ({ const Value t177642[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_78543, undefined, t177642, uint32_t(1)); })}; invoke(t177640, NM(82), SITE(117225), t177641, uint32_t(5)); }); });
(void)({ const Value t177643 = P14_78542; ({ const Value t177644[] = {Value((-1.0)), Value(1.2), Value(2.0), Value(0.3), ({ const Value t177645[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(f3_78543, undefined, t177645, uint32_t(1)); }), Value(false)}; invoke(t177643, NM(82), SITE(117226), t177644, uint32_t(6)); }); });
(void)({ const Value t177646 = P14_78542; ({ const Value t177647[] = {TX(8628), Value(0.0), Value(0.64), Value(0.42), ({ const Value t177648[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_78543, undefined, t177648, uint32_t(1)); })}; invoke(t177646, NM(37), SITE(117227), t177647, uint32_t(5)); }); });
(void)({ const Value t177649 = P14_78542; ({ const Value t177650[] = {listed({listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.8)), Value(0.4)})}), listed({listed({Value(0.8), Value(0.0)}), listed({Value(0.8), Value(0.4)})})}), ({ const Value t177651[] = {listed({Value(120.0), Value(120.0), Value(120.0)})}; call(f3_78543, undefined, t177651, uint32_t(1)); }), Value(1.0)}; invoke(t177649, NM(246), SITE(117228), t177650, uint32_t(3)); }); });
double w_78546 = std::sin((num(get(K_78539, NM(123), SITE(117229))) * 2.6)); Value Q2_78547 = ({ const Value t177652[] = {K_78539, ({ Value t177653 = get(T4_78541, NM(7), SITE(117230)); add(t177653, Value((4.2 * num(get(T4_78541, NM(235), SITE(117231)))))); }), get(T4_78541, NM(8), SITE(117232)), get(T4_78541, NM(235), SITE(117233)), get(T4_78541, NM(239), SITE(117234))}; call(G.pen6_2953, undefined, t177652, uint32_t(5)); });
(void)({ const Value t177654 = K_78539; ({ const Value t177655[] = {add(get(q2_78540, NM(77), SITE(117235)), Value(4.2)), get(q2_78540, NM(108), SITE(117236)), ({ Obj* t177656 = object(7); copyInto(t177656, ({ const Value t177657 = K_78539; ({ const Value t177658[] = {get(q2_78540, NM(110), SITE(117237))}; invoke(t177657, NM(353), SITE(117238), t177658, uint32_t(1)); }); })); t177656->put(NM(130), TX(8629)); t177656->put(NM(131), TX(8629)); t177656->put(NM(143), Value(4.0)); t177656->put(NM(144), TX(6487)); t177656->put(NM(114), Value((-1.0))); t177656->put(NM(113), TX(657)); Value{t177656}; })}; invoke(t177654, NM(125), SITE(117239), t177655, uint32_t(3)); }); });
(void)({ const Value t177659 = Q2_78547; ({ const Value t177660[] = {listed({listed({listed({Value((-0.12)), Value(1.36)}), listed({Value(0.12), Value(0.96)})}), listed({listed({Value(0.12), Value(1.36)}), listed({Value((-0.12)), Value(0.96)})})}), ({ const Value t177661[] = {listed({Value(226.0), Value(240.0), Value(80.0)})}; call(f3_78543, undefined, t177661, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_78542, NM(235), SITE(117240))))))}; invoke(t177659, NM(246), SITE(117241), t177660, uint32_t(3)); }); });
(void)({ const Value t177662 = Q2_78547; ({ const Value t177663[] = {listed({listed({listed({Value((-0.45)), Value(1.06)}), listed({Value(((-0.45) - (0.6 * std::cos((w_78546 * 0.7))))), Value((1.06 + (0.6 * std::sin((w_78546 * 0.7)))))})})}), ({ const Value t177664 = K_78539; ({ const Value t177665[] = {({ const Value t177666 = K_78539; ({ const Value t177667[] = {({ const Value t177668 = L3_78544; ({ const Value t177669[] = {listed({Value(220.0), Value(60.0), Value(50.0)})}; invoke(t177668, NM(267), SITE(117242), t177669, uint32_t(1)); }); }), G.RED15_2946, ({ const Value t177670[] = {K_78539}; call(G.eve3_2962, undefined, t177670, uint32_t(1)); })}; invoke(t177666, NM(234), SITE(117243), t177667, uint32_t(3)); }); })}; invoke(t177664, NM(233), SITE(117244), t177665, uint32_t(1)); }); }), Value(Jmax(1.6, (0.08 * num(get(P14_78542, NM(235), SITE(117245))))))}; invoke(t177662, NM(246), SITE(117246), t177663, uint32_t(3)); }); });
if (less(({ const Value t177671 = T4_78541; ({ const Value t177672[] = {Value(2.0)}; invoke(t177671, NM(126), SITE(117247), t177672, uint32_t(1)); }); }), Value(0.6), 0)) {
{
double a2_78550 = (-7.6);
(void)({ const Value t177673 = P14_78542; ({ const Value t177674[] = {Value(a2_78550), Value(0.3), Value(2.4), Value(0.9), ({ const Value t177675[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78543, undefined, t177675, uint32_t(1)); })}; invoke(t177673, NM(82), SITE(117248), t177674, uint32_t(5)); }); });
(void)({ const Value t177676 = P14_78542; ({ const Value t177677[] = {Value((a2_78550 + 0.3)), Value(1.2), Value(1.1), Value(1.0), ({ const Value t177678[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78543, undefined, t177678, uint32_t(1)); })}; invoke(t177676, NM(82), SITE(117249), t177677, uint32_t(5)); }); });
(void)({ const Value t177679 = P14_78542; ({ const Value t177680[] = {Value((a2_78550 + 0.5)), Value(1.4), Value(0.7), Value(0.6), ({ const Value t177681[] = {listed({Value(80.0), Value(96.0), Value(106.0)})}; call(f3_78543, undefined, t177681, uint32_t(1)); }), Value(false)}; invoke(t177679, NM(82), SITE(117250), t177680, uint32_t(6)); }); });
(void)({ const Value t177682 = P14_78542; ({ const Value t177683[] = {Value((a2_78550 - 0.2)), Value(0.0), Value(2.8), Value(0.4), ({ const Value t177684[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_78543, undefined, t177684, uint32_t(1)); })}; invoke(t177682, NM(82), SITE(117251), t177683, uint32_t(5)); }); });
(void)({ const Value t177685 = P14_78542; ({ const Value t177686[] = {({ const Value t177687 = listed({listed({Value((a2_78550 + 1.6)), Value(1.4)}), listed({Value((a2_78550 + 2.6)), Value(3.2), Value((a2_78550 + 3.4)), Value(2.6)}), listed({Value((a2_78550 + 4.0)), Value(1.4)}), listed({Value((a2_78550 + 3.8)), Value(1.3)}), listed({Value((a2_78550 + 3.2)), Value(2.3), Value((a2_78550 + 2.6)), Value(2.6)}), listed({Value((a2_78550 + 1.9)), Value(1.2)})}); ({ const Value t177688[] = {Value(function(w12978, "", 1, {}, 2))}; invoke(t177687, NM(16), SITE(117252), t177688, uint32_t(1)); }); }), ({ const Value t177689[] = {listed({Value(236.0), Value(184.0), Value(50.0)})}; call(f3_78543, undefined, t177689, uint32_t(1)); })}; invoke(t177685, NM(481), SITE(117253), t177686, uint32_t(2)); }); });
(void)({ const Value t177690 = P14_78542; ({ const Value t177691[] = {listed({listed({Value((a2_78550 + 3.6)), Value(1.5)}), listed({Value((a2_78550 + 4.3)), Value(1.4)}), listed({Value((a2_78550 + 4.1)), Value(0.7)}), listed({Value((a2_78550 + 3.5)), Value(0.9)})}), ({ const Value t177692[] = {listed({Value(90.0), Value(88.0), Value(84.0)})}; call(f3_78543, undefined, t177692, uint32_t(1)); })}; invoke(t177690, NM(245), SITE(117254), t177691, uint32_t(2)); }); });
}
}
return undefined;
}
// yukatas 98653
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value K_78743 = c[0]; Value q2_78744 = c[1]; Value T4_78745 = c[2]; 
double n3_78746 = (2.0 + double(i32((num(({ const Value t178230 = T4_78745; ({ const Value t178231[] = {Value(3.0)}; invoke(t178230, NM(126), SITE(117574), t178231, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t178232[] = {K_78743, q2_78744, T4_78745, Value(n3_78746), Value(40.0), Value(0.7), Value(function(w13004, "", 4, {K_78743, q2_78744, T4_78745}, 2))}; call(G.walkers3_3112, undefined, t178232, uint32_t(7)); });
return undefined;
}
// function 98655
Value w13004(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78743 = c.fn->held_()[0]; const Value q2_78744 = c.fn->held_()[1]; const Value T4_78745 = c.fn->held_()[2];  Value X_78747 = c[0]; Value j_78748 = c[1]; Value dir_78749 = c[2]; Value u_78750 = c[3]; 
(void)({ Value t178234 = get(q2_78744, NM(108), SITE(117575)); Value t178235 = add(Value((num(get(q2_78744, NM(110), SITE(117576))) * 3.0)), j_78748); f3634(K_78743, X_78747, t178234, t178235, made(SHAPE(1916), {Value(1.0), Value(double(i32(num(j_78748)) & i32(1.0))), dir_78749, add(Value((num(({ const Value t178233[] = {u_78750}; call(G.step3_3113, undefined, t178233, uint32_t(1)); })) * 1.2)), j_78748)})); });
Value P14_78751 = ({ const Value t178236[] = {K_78743, ({ const Value t178237 = K_78743; ({ const Value t178238[] = {X_78747, get(q2_78744, NM(108), SITE(117577))}; invoke(t178237, NM(296), SITE(117578), t178238, uint32_t(2)); }); }), ({ const Value t178239 = K_78743; ({ const Value t178240[] = {({ const Value t178241 = get(K_78743, NM(119), SITE(117579)); ({ const Value t178242[] = {X_78747}; invoke(t178241, NM(40), SITE(117580), t178242, uint32_t(1)); }); }), get(q2_78744, NM(108), SITE(117581))}; invoke(t178239, NM(297), SITE(117582), t178240, uint32_t(2)); }); }), get(T4_78745, NM(235), SITE(117583)), get(T4_78745, NM(239), SITE(117584)), dir_78749}; call(G.pen6_2953, undefined, t178236, uint32_t(6)); });
if (less(get(get(K_78743, NM(120), SITE(117585)), NM(104), SITE(117586)), Value(12.0), 0)) {
(void)({ const Value t178243 = P14_78751; ({ const Value t178244[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t178246 = ({ const Value t178245[] = {K_78743}; call(G.near6_2235, undefined, t178245, uint32_t(1)); }); ({ const Value t178247[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t178246, undefined, t178247, uint32_t(1)); }); }), Value(false)}; invoke(t178243, NM(245), SITE(117587), t178244, uint32_t(3)); }); });
}
if (!truthy(j_78748)) {
{
(void)({ const Value t178248 = P14_78751; ({ const Value t178249[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t178251 = ({ const Value t178250[] = {K_78743}; call(G.near6_2235, undefined, t178250, uint32_t(1)); }); ({ const Value t178252[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t178251, undefined, t178252, uint32_t(1)); }); })}; invoke(t178248, NM(82), SITE(117588), t178249, uint32_t(5)); }); });
}
}
return undefined;
}
// teapickers 99069
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value K_79041 = c[0]; Value q2_79042 = c[1]; Value T4_79043 = c[2]; 
double n3_79044 = (3.0 + double(i32((num(({ const Value t179162 = T4_79043; ({ const Value t179163[] = {Value(1.0)}; invoke(t179162, NM(126), SITE(118103), t179163, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79045 = ({ const Value t179164[] = {K_79041, T4_79043}; call(G.at7_3108, undefined, t179164, uint32_t(2)); }); Value f3_79046 = ({ const Value t179165[] = {K_79041}; call(G.near6_2235, undefined, t179165, uint32_t(1)); });
{ double j_79047 = 0.0;
for (; (j_79047 < n3_79044); (j_79047 = (j_79047 + 1.0))) {
{
double a2_79048 = ((j_79047 - (n3_79044 / 2.0)) * 1.8);
(void)({ const Value t179167 = K_79041; ({ const Value t179168[] = {add(get(q2_79042, NM(77), SITE(118104)), Value(a2_79048)), get(q2_79042, NM(108), SITE(118105)), ({ Obj* t179169 = object(8); copyInto(t179169, ({ const Value t179170 = K_79041; ({ const Value t179171[] = {({ Value t179172 = get(q2_79042, NM(110), SITE(118106)); add(t179172, Value(j_79047)); })}; invoke(t179170, NM(353), SITE(118107), t179171, uint32_t(1)); }); })); t179169->put(NM(130), TX(8629)); t179169->put(NM(131), TX(8629)); t179169->put(NM(143), Value(2.0)); t179169->put(NM(144), TX(7800)); t179169->put(NM(113), TX(625)); t179169->put(NM(123), Value(({ double t179173 = (num(get(K_79041, NM(123), SITE(118108))) * 0.5); (t179173 + j_79047); }))); t179169->put(NM(114), Value((truthy(double(i32(j_79047) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t179169}; })}; invoke(t179167, NM(125), SITE(118109), t179168, uint32_t(3)); }); });
(void)({ const Value t179174 = P14_79045; ({ const Value t179175[] = {listed({listed({listed({Value((a2_79048 - 0.16)), Value(1.3)}), listed({Value((a2_79048 + 0.16)), Value(1.0)})})}), ({ const Value t179176[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_79046, undefined, t179176, uint32_t(1)); }), Value(1.4)}; invoke(t179174, NM(246), SITE(118110), t179175, uint32_t(3)); }); });
(void)({ const Value t179177 = P14_79045; ({ const Value t179178[] = {listed({listed({Value((a2_79048 + (truthy(double(i32(j_79047) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_79048 + (truthy(double(i32(j_79047) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_79048 + (truthy(double(i32(j_79047) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_79048 + (truthy(double(i32(j_79047) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t179179[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_79046, undefined, t179179, uint32_t(1)); })}; invoke(t179177, NM(245), SITE(118111), t179178, uint32_t(2)); }); });
}
} }
return undefined;
}
// roof 99363
Value w13077(const Call& c) { Globals& G = *now_; (void)c;     Value K_79198 = c[0]; Value i_79199 = c[1]; Value B12_79200 = c[2]; Value T4_79201 = c[3]; Value box10_79202 = c[4]; 
Value P14_79203 = ({ const Value t179570[] = {K_79198, ({ const Value t179571 = B12_79200; ({ const Value t179572[] = {Value(0.0)}; invoke(t179571, NM(83), SITE(118328), t179572, uint32_t(1)); }); }), ({ const Value t179573 = B12_79200; ({ const Value t179574[] = {Value(0.0)}; invoke(t179573, NM(241), SITE(118329), t179574, uint32_t(1)); }); }), get(B12_79200, NM(235), SITE(118330)), get(T4_79201, NM(239), SITE(118331))}; call(G.pen6_2953, undefined, t179570, uint32_t(5)); }); Value F6_79204 = ({ const Value t179575[] = {Value(22.0)}; call(box10_79202, undefined, t179575, uint32_t(1)); }); double y_79205 = 4.9; const Value t179576 = K_79198; needObject(t179576); Value c2_79207 = get(t179576, NM(128), SITE(118332)); Value L3_79208 = get(t179576, NM(171), SITE(118333)); Value acc_79209 = f13078(get(T4_79201, NM(865), SITE(118334)), K_79198, T4_79201);
(void)({ const Value t179577 = c2_79207; invoke(t179577, NM(159), SITE(118335), nullptr, uint32_t(0)); });
(void)({ const Value t179578 = c2_79207; ({ const Value t179579[] = {({ const Value t179580 = B12_79200; ({ const Value t179581[] = {Value((-13.0))}; invoke(t179580, NM(83), SITE(118336), t179581, uint32_t(1)); }); }), ({ const Value t179582 = B12_79200; ({ const Value t179583[] = {Value(y_79205)}; invoke(t179582, NM(241), SITE(118337), t179583, uint32_t(1)); }); })}; invoke(t179578, NM(166), SITE(118338), t179579, uint32_t(2)); }); });
(void)({ const Value t179584 = c2_79207; ({ const Value t179585[] = {({ const Value t179586 = B12_79200; ({ const Value t179587[] = {Value(13.0)}; invoke(t179586, NM(83), SITE(118339), t179587, uint32_t(1)); }); }), ({ const Value t179588 = B12_79200; ({ const Value t179589[] = {Value(y_79205)}; invoke(t179588, NM(241), SITE(118340), t179589, uint32_t(1)); }); })}; invoke(t179584, NM(165), SITE(118341), t179585, uint32_t(2)); }); });
(void)({ const Value t179590 = c2_79207; ({ const Value t179591[] = {({ const Value t179592 = F6_79204; ({ const Value t179593[] = {Value(13.0)}; invoke(t179592, NM(83), SITE(118342), t179593, uint32_t(1)); }); }), ({ const Value t179594 = F6_79204; ({ const Value t179595[] = {Value(y_79205)}; invoke(t179594, NM(241), SITE(118343), t179595, uint32_t(1)); }); })}; invoke(t179590, NM(165), SITE(118344), t179591, uint32_t(2)); }); });
(void)({ const Value t179596 = c2_79207; ({ const Value t179597[] = {({ const Value t179598 = F6_79204; ({ const Value t179599[] = {Value((-13.0))}; invoke(t179598, NM(83), SITE(118345), t179599, uint32_t(1)); }); }), ({ const Value t179600 = F6_79204; ({ const Value t179601[] = {Value(y_79205)}; invoke(t179600, NM(241), SITE(118346), t179601, uint32_t(1)); }); })}; invoke(t179596, NM(165), SITE(118347), t179597, uint32_t(2)); }); });
(void)({ const Value t179602 = c2_79207; invoke(t179602, NM(164), SITE(118348), nullptr, uint32_t(0)); });
(void)({ const Value t179610 = ({ const Value t179603 = K_79198; ({ const Value t179604[] = {({ const Value t179605 = K_79198; ({ const Value t179606[] = {({ const Value t179607 = T4_79201; ({ const Value t179608[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; invoke(t179607, NM(630), SITE(118349), t179608, uint32_t(1)); }); }), listed({Value(240.0), Value(246.0), Value(255.0)}), Value((0.7 * num(({ const Value t179609[] = {K_79198}; call(G.eve3_2962, undefined, t179609, uint32_t(1)); }))))}; invoke(t179605, NM(234), SITE(118350), t179606, uint32_t(3)); }); })}; invoke(t179603, NM(233), SITE(118351), t179604, uint32_t(1)); }); }); set(c2_79207, NM(25), t179610, SITE(118352)); t179610; });
(void)({ const Value t179611 = c2_79207; invoke(t179611, NM(161), SITE(118353), nullptr, uint32_t(0)); });
(void)({ const Value t179612 = P14_79203; ({ const Value t179613[] = {Value((-13.4)), Value((y_79205 - 0.05)), Value(26.8), Value(1.1), f13078(listed({Value(240.0), Value(240.0), Value(236.0)}), K_79198, T4_79201)}; invoke(t179612, NM(82), SITE(118354), t179613, uint32_t(5)); }); });
(void)({ const Value t179614 = P14_79203; ({ const Value t179615[] = {Value((-13.4)), Value((y_79205 - 0.05)), Value(26.8), Value(0.34), acc_79209, Value(false)}; invoke(t179614, NM(82), SITE(118355), t179615, uint32_t(6)); }); });
for (Walk t179616(listed({listed({Value((-8.0)), TX(8700), listed({Value(214.0), Value(48.0), Value(44.0)})}), listed({Value(0.0), TX(8701), listed({Value(214.0), Value(160.0), Value(30.0)})}), listed({Value(8.0), TX(8702), listed({Value(44.0), Value(140.0), Value(80.0)})})})); t179616.next();) { const Value t179617 = listOf(t179616.now()); Value a2_79211 = element(t179617, 0.0); Value t_79212 = element(t179617, 1.0); Value q2_79213 = element(t179617, 2.0);
(void)({ const Value t179618 = P14_79203; ({ const Value t179619[] = {t_79212, a2_79211, Value((y_79205 + 0.42)), Value(0.46), ({ const Value t179620 = K_79198; ({ const Value t179621[] = {(less(({ const Value t179626[] = {K_79198}; call(G.eve3_2962, undefined, t179626, uint32_t(1)); }), Value(0.4), 1) ? ({ const Value t179622 = K_79198; ({ const Value t179623[] = {q2_79213, G.WHITE23_2942, Value(0.1)}; invoke(t179622, NM(234), SITE(118356), t179623, uint32_t(3)); }); }) : ({ const Value t179624 = L3_79208; ({ const Value t179625[] = {q2_79213}; invoke(t179624, NM(267), SITE(118357), t179625, uint32_t(1)); }); })), Value(0.96)}; invoke(t179620, NM(233), SITE(118358), t179621, uint32_t(2)); }); })}; invoke(t179618, NM(37), SITE(118359), t179619, uint32_t(5)); }); });
}
if (less(({ const Value t179627[] = {K_79198}; call(G.eve3_2962, undefined, t179627, uint32_t(1)); }), Value(0.01), 1)) {
{
(void)({ const Value t179632 = ({ const Value t179628 = K_79198; ({ const Value t179629[] = {listed({Value(242.0), Value(248.0), Value(255.0)}), Value((0.9 * num(({ const Value t179630[] = {({ const Value t179631[] = {K_79198}; call(G.eve3_2962, undefined, t179631, uint32_t(1)); }), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t179630, uint32_t(3)); }))))}; invoke(t179628, NM(233), SITE(118360), t179629, uint32_t(2)); }); }); set(c2_79207, NM(25), t179632, SITE(118361)); t179632; });
{ double e_79214 = (-11.0);
for (; (e_79214 <= 11.0); (void)(e_79214 = (e_79214 + 3.2))) {
(void)({ const Value t179634 = c2_79207; ({ const Value t179635[] = {({ const Value t179636 = B12_79200; ({ const Value t179637[] = {Value(e_79214)}; invoke(t179636, NM(83), SITE(118362), t179637, uint32_t(1)); }); }), ({ const Value t179638 = B12_79200; ({ const Value t179639[] = {Value((y_79205 - 0.12))}; invoke(t179638, NM(241), SITE(118363), t179639, uint32_t(1)); }); }), Value((1.7 * num(get(B12_79200, NM(235), SITE(118364))))), Value(1.7)}; invoke(t179634, NM(44), SITE(118365), t179635, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// white 99603
Value w13095(const Call& c) { (void)c;     Value e_79253 = c[0]; 
return Value(less(get(e_79253, NM(332), SITE(118399)), Value(0.4), 1));
}
// run_ 100549
Value w13167(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value at14_79492 = c.fn->held_()[0]; Box* leaf4_79503 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* hue3_79502 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* tone3_79501 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value draw4_79493 = c.fn->held_()[4]; Box* notes_79500 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value c3_79552 = c[0]; Value W9_79553 = c[1]; Value H7_79554 = c[2]; Value m4_79555 = c[3]; Value ox2_79556 = c[4]; Value oy2_79557 = c[5]; Value k2_79558 = c[6]; Value t180110 = c[7]; if (t180110.undef()) t180110 = k2_79558; Value k22_79559 = t180110; Value see3_79560 = c[8]; 
double f3_79561 = (num(m4_79555) * num(get(at14_79492, NM(108), SITE(118653)))); double low9_79562 = 0.5;
(void)({ const Value t180111 = c3_79552; ({ const Value t180112[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t180111, NM(1037), SITE(118654), t180112, uint32_t(6)); }); });
(void)({ const Value t180113 = c3_79552; ({ const Value t180114[] = {Value(0.0), Value(0.0), get(get(c3_79552, NM(1495), SITE(118655)), NM(27), SITE(118656)), get(get(c3_79552, NM(1495), SITE(118657)), NM(40), SITE(118658))}; invoke(t180113, NM(1768), SITE(118659), t180114, uint32_t(4)); }); });
(void)({ const Value t180115 = c3_79552; ({ const Value t180116[] = {k2_79558, Value(0.0), Value(0.0), k22_79559, Value(0.0), Value(0.0)}; invoke(t180115, NM(1037), SITE(118660), t180116, uint32_t(6)); }); });
(void)({ const Value t180117 = self; ({ const Value t180118[] = {c3_79552, Value(4000.0), Value(3000.0), made(SHAPE(1927), {get(at14_79492, NM(77), SITE(118661)), Value((f3_79561 / 30.0)), Value(0.5), Value(1.0), Value(1.0)}), Value(function(w13168, "", 1, {at14_79492, c3_79552, k2_79558, k22_79559, ox2_79556, oy2_79557, see3_79560, Value(reinterpret_cast<uint64_t>(leaf4_79503), 0), Value(reinterpret_cast<uint64_t>(hue3_79502), 0), Value(reinterpret_cast<uint64_t>(tone3_79501), 0), draw4_79493, m4_79555, Value(reinterpret_cast<uint64_t>(notes_79500), 0), self}, 2))}; invoke(t180117, NM(2004), SITE(118662), t180118, uint32_t(5)); }); });
return undefined;
}
// function 101307
Value w13214(const Call& c) { (void)c;   const Value s2_79716 = c.fn->held_()[0];  Value g_79717 = c[0]; 
return Value((less(s2_79716, get(g_79717, NM(77), SITE(118903)), 1) && less(s2_79716, get(g_79717, NM(75), SITE(118904)), 0)));
}
// bus 103275
Value w13343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80553 = c[0]; Value d_80554 = c[1]; Value c2_80555 = c[2]; Value t181725 = c[3]; if (t181725.undef()) t181725 = listed({Value(204.0), Value(196.0), Value(176.0)}); Value trim_80556 = t181725; Value t181726 = c[4]; if (t181726.undef()) t181726 = Value(9.0); Value people9_80557 = t181726; 
(void)({ const Value t181727 = self; ({ const Value t181728[] = {add(X_80553, Value(4.0)), d_80554}; invoke(t181727, NM(53), SITE(119652), t181728, uint32_t(2)); }); });
double L3_80558 = 8.6; Value D9_80559 = add(d_80554, Value(2.3));
(void)({ const Value t181729 = self; ({ const Value t181730[] = {X_80553, add(X_80553, Value(L3_80558)), d_80554, D9_80559, Value(0.5), Value(2.85), c2_80555}; invoke(t181729, NM(82), SITE(119653), t181730, uint32_t(7)); }); });
(void)({ const Value t181731 = self; ({ const Value t181732[] = {X_80553, add(X_80553, Value(L3_80558)), Value(1.25), Value(1.42), Value((num(d_80554) - 0.015)), trim_80556}; invoke(t181731, NM(341), SITE(119654), t181732, uint32_t(6)); }); });
(void)({ const Value t181733 = self; ({ const Value t181734[] = {X_80553, add(X_80553, Value(L3_80558)), Value(2.5), Value(2.7), Value((num(d_80554) - 0.015)), ({ const Value t181735[] = {trim_80556, Value(0.92)}; call(G.dim6_3304, undefined, t181735, uint32_t(2)); })}; invoke(t181733, NM(341), SITE(119655), t181734, uint32_t(6)); }); });
{ double i_80560 = 0.0;
for (; (i_80560 < 7.0); (i_80560 = (i_80560 + 1.0))) {
(void)({ const Value t181737 = self; ({ const Value t181738[] = {({ Value t181739 = add(X_80553, Value(0.4)); add(t181739, Value((i_80560 * 1.02))); }), ({ Value t181740 = add(X_80553, Value(1.26)); add(t181740, Value((i_80560 * 1.02))); }), Value(1.55), Value(2.36), Value((num(d_80554) - 0.02)), ((Jmod(i_80560, 3.0) == 1.0) ? listed({Value(70.0), Value(76.0), Value(78.0)}) : get(G.C2_3305, NM(266), SITE(119656)))}; invoke(t181737, NM(341), SITE(119657), t181738, uint32_t(6)); }); });
} }
(void)({ const Value t181741 = self; ({ const Value t181742[] = {Value((num(add(X_80553, Value(L3_80558))) - 1.0)), Value((num(add(X_80553, Value(L3_80558))) - 0.25)), Value(0.62), Value(2.4), Value((num(d_80554) - 0.025)), ({ const Value t181743[] = {c2_80555, Value(0.72)}; call(G.dim6_3304, undefined, t181743, uint32_t(2)); })}; invoke(t181741, NM(341), SITE(119658), t181742, uint32_t(6)); }); });
(void)({ const Value t181744 = self; ({ const Value t181745[] = {Value((num(X_80553) - 0.015)), add(d_80554, Value(0.15)), Value((num(D9_80559) - 0.15)), Value(1.5), Value(2.45), ({ const Value t181746[] = {get(G.C2_3305, NM(266), SITE(119659)), Value(0.9)}; call(G.dim6_3304, undefined, t181746, uint32_t(2)); })}; invoke(t181744, NM(84), SITE(119660), t181745, uint32_t(6)); }); });
(void)({ const Value t181747 = self; ({ const Value t181748[] = {Value((num(X_80553) - 0.02)), add(d_80554, Value(0.1)), add(d_80554, Value(0.4)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181747, NM(84), SITE(119661), t181748, uint32_t(6)); }); });
(void)({ const Value t181749 = self; ({ const Value t181750[] = {Value((num(X_80553) - 0.02)), Value((num(D9_80559) - 0.4)), Value((num(D9_80559) - 0.1)), Value(0.75), Value(1.0), listed({Value(150.0), Value(52.0), Value(44.0)})}; invoke(t181749, NM(84), SITE(119662), t181750, uint32_t(6)); }); });
(void)({ const Value t181751 = self; ({ const Value t181752[] = {add(add(X_80553, Value(L3_80558)), Value(0.015)), add(d_80554, Value(0.12)), Value((num(D9_80559) - 0.12)), Value(1.4), Value(2.5), get(G.C2_3305, NM(266), SITE(119663))}; invoke(t181751, NM(84), SITE(119664), t181752, uint32_t(6)); }); });
(void)({ const Value t181753 = self; ({ const Value t181754[] = {listed({add(X_80553, Value(1.7)), Value((num(add(X_80553, Value(L3_80558))) - 2.0))}), Value((num(d_80554) - 0.03)), Value(0.5)}; invoke(t181753, NM(1429), SITE(119665), t181754, uint32_t(3)); }); });
(void)({ const Value t181755 = self; ({ const Value t181756[] = {add(X_80553, Value(1.2)), d_80554, add(d_80554, Value(0.3)), Value(0.0), Value(0.9), get(G.C2_3305, NM(747), SITE(119666))}; invoke(t181755, NM(84), SITE(119667), t181756, uint32_t(6)); }); });
(void)({ const Value t181757 = self; ({ const Value t181758[] = {X_80553, add(X_80553, Value(L3_80558)), d_80554, D9_80559, Value(2.86), Value(2.86), ({ const Value t181759[] = {c2_80555, Value(1.05)}; call(G.dim6_3304, undefined, t181759, uint32_t(2)); })}; invoke(t181757, NM(418), SITE(119668), t181758, uint32_t(7)); }); });
for (Walk t181760(listed({add(d_80554, Value(0.1)), Value((num(D9_80559) - 0.1))})); t181760.next();) { Value e_80561 = t181760.now();
{
(void)({ const Value t181761 = self; ({ const Value t181762[] = {add(X_80553, Value(0.2)), Value(3.2), e_80561, Value((num(add(X_80553, Value(L3_80558))) - 0.4)), Value(3.2), e_80561, Value(0.04), get(G.C2_3305, NM(1696), SITE(119669))}; invoke(t181761, NM(573), SITE(119670), t181762, uint32_t(8)); }); });
{ double i_80562 = 0.0;
for (; (i_80562 < 6.0); (i_80562 = (i_80562 + 1.0))) {
(void)({ const Value t181764 = self; ({ const Value t181765[] = {({ Value t181766 = add(X_80553, Value(0.3)); add(t181766, Value((i_80562 * 1.55))); }), e_80561, Value(2.86), Value(3.22), Value(0.035), get(G.C2_3305, NM(1696), SITE(119671))}; invoke(t181764, NM(460), SITE(119672), t181765, uint32_t(6)); }); });
} }
}
}
for (Walk t181767(listed({listed({Value(0.5), Value(0.8), Value(0.5), listed({Value(134.0), Value(86.0), Value(58.0)})}), listed({Value(3.6), Value(0.9), Value(0.42), listed({Value(92.0), Value(112.0), Value(124.0)})}), listed({Value(6.6), Value(0.7), Value(0.6), listed({Value(172.0), Value(146.0), Value(90.0)})})})); t181767.next();) { const Value t181768 = listOf(t181767.now()); Value e_80563 = element(t181768, 0.0); Value w_80564 = element(t181768, 1.0); Value h4_80565 = element(t181768, 2.0); Value q2_80566 = element(t181768, 3.0);
(void)({ const Value t181769 = self; ({ const Value t181770[] = {add(X_80553, e_80563), add(add(X_80553, e_80563), w_80564), add(d_80554, Value(1.0)), add(d_80554, Value(1.7)), Value(2.86), add(Value(2.86), h4_80565), q2_80566}; invoke(t181769, NM(82), SITE(119673), t181770, uint32_t(7)); }); });
}
{ double i_80567 = 0.0;
for (; less(Value(i_80567), people9_80557, 0); (i_80567 = (i_80567 + 1.0))) {
(void)({ const Value t181772 = self; ({ const Value t181773[] = {({ Value t181774 = add(X_80553, Value(0.55)); add(t181774, Value((i_80567 * 0.86))); }), add(d_80554, Value(0.28)), Value(2.92), Value(1.0)}; invoke(t181772, NM(1656), SITE(119674), t181773, uint32_t(4)); }); });
} }
for (Walk t181775(listed({add(X_80553, Value(0.5)), add(X_80553, Value(0.85))})); t181775.next();) { Value q2_80568 = t181775.now();
(void)({ const Value t181776 = self; ({ const Value t181777[] = {q2_80568, add(D9_80559, Value(0.03)), Value(0.5), Value(3.1), Value(0.03), get(G.C2_3305, NM(1696), SITE(119675))}; invoke(t181776, NM(460), SITE(119676), t181777, uint32_t(6)); }); });
}
return undefined;
}
// blk 103565
Value f13372(Value X02_80767, Value X12_80768, double d0_80769, double d1_80770, double y02_80771, double y12_80772, Value c2_80773, Value top2_80774, Value K_80748) { Globals& G = *now_; 
(void)({ const Value t182185 = K_80748; ({ const Value t182186[] = {X02_80767, X12_80768, Value(y02_80771), Value(y12_80772), Value(d0_80769), ({ const Value t182187[] = {c2_80773, Value(0.92)}; call(G.dim6_3304, undefined, t182187, uint32_t(2)); })}; invoke(t182185, NM(341), SITE(119868), t182186, uint32_t(6)); }); });
(void)({ const Value t182188 = K_80748; ({ const Value t182189[] = {X02_80767, Value(d0_80769), Value(d1_80770), Value(y02_80771), Value(y12_80772), ({ const Value t182190[] = {c2_80773, Value(0.74)}; call(G.dim6_3304, undefined, t182190, uint32_t(2)); })}; invoke(t182188, NM(84), SITE(119869), t182189, uint32_t(6)); }); });
if (truthy(top2_80774)) {
(void)({ const Value t182191 = K_80748; ({ const Value t182192[] = {X02_80767, X12_80768, Value(d0_80769), Value(d1_80770), Value(y12_80772), Value(y12_80772), ({ const Value t182193[] = {c2_80773, Value(1.06)}; call(G.dim6_3304, undefined, t182193, uint32_t(2)); })}; invoke(t182191, NM(418), SITE(119870), t182192, uint32_t(7)); }); });
}
return undefined;
}
// P14 105601
Value f13494(Value L3_81369, Value col_81370, double al_81371, Value c2_81358, double k_81363) { 
(void)({ const double t183991 = al_81371; set(c2_81358, NM(45), Value(t183991), SITE(120850)); t183991; });
(void)({ const Value t183992 = col_81370; set(c2_81358, NM(25), t183992, SITE(120851)); t183992; });
(void)({ const Value t183993 = c2_81358; invoke(t183993, NM(159), SITE(120852), nullptr, uint32_t(0)); });
for (Walk t183994(L3_81369); t183994.next();) { Value o_81372 = t183994.now();
{
(void)({ const Value t183995 = o_81372; ({ const Value t183996[] = {Value(function(w13495, "", 2, {c2_81358, Value(k_81363)}, 2))}; invoke(t183995, NM(21), SITE(120853), t183996, uint32_t(1)); }); });
(void)({ const Value t183997 = c2_81358; invoke(t183997, NM(164), SITE(120854), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t183998 = c2_81358; invoke(t183998, NM(161), SITE(120855), nullptr, uint32_t(0)); });
(void)({ const double t183999 = 1.0; set(c2_81358, NM(45), Value(t183999), SITE(120856)); t183999; });
return undefined;
}
// field 105955
Value w13554(const Call& c) { (void)c; Value self = c.self;    Value f3_81701 = c[0]; Value u_81702 = c[1]; Value t184510 = c[2]; if (t184510.undef()) t184510 = Value(0.0); Value d_81703 = t184510; 
return Value(function(w13555, "ARC", 2, {}, 2));
}
// mine5 106286
bool f13637(Value X_82162, Value S03_82104, Value S110_82105) { 
return (less(X_82162, S03_82104, 3) && less(X_82162, S110_82105, 0));
}
// function 106454
Value w13695(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0];  Value f3_82422 = c[0]; 
return add(({ const Value t185560[] = {f3_82422}; call(o_82415, undefined, t185560, uint32_t(1)); }), Value(0.9));
}
// darkAt 106612
Value w13737(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_82638 = c[0]; 
Box* d_82639 = box(Value(0.0));
(void)({ const Value t185798 = get(self, NM(121), SITE(122000)); ({ const Value t185799[] = {s2_82638, Value(function(w13738, "", 1, {Value(reinterpret_cast<uint64_t>(d_82639), 0)}, 2))}; invoke(t185798, NM(1773), SITE(122001), t185799, uint32_t(2)); }); });
return d_82639->v;
}
// crowd 106723
Value w13749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_82672 = c[0]; Value b_82673 = c[1]; 
Value w_82674 = get(get(self, NM(1300), SITE(122172)), NM(4), SITE(122173)); Value q2_82675 = get(self, NM(551), SITE(122174)); Value sd_82676 = ({ const Value t185916 = get(q2_82675, NM(106), SITE(122175)); truthy(t185916) ? t185916 : Value(1.0); }); double gap3_82677 = (equal(get(q2_82675, NM(56), SITE(122177)), TX(2107)) ? 46.0 : (equal(get(q2_82675, NM(56), SITE(122176)), TX(181)) ? 26.0 : 17.0));
{ Box* i_82678 = box(Value(0.0));
for (bool t185917 = false;; t185917 = true) { if (t185917) { i_82678 = box(i_82678->v); (i_82678->v = Value((num(i_82678->v) + 1.0)));
 } if (!less(i_82678->v, Value(12.0), 0)) break;
(void)({ const Value t185918 = get(self, NM(860), SITE(122178)); ({ const Value t185919[] = {add(TX(8770), i_82678->v), made(SHAPE(1981), {add(TX(8770), i_82678->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w13750, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_82678), 0)}, 2)), TX(672)})}; invoke(t185918, NM(179), SITE(122179), t185919, uint32_t(2)); }); });
} }
for (Walk t185920(listed({Value((-1.0)), Value(1.0)})); t185920.next();) { Value side7_82680 = t185920.now();
{ Box* i_82681 = box(Value(std::ceil((num(add(a2_82672, Value(30.0))) / gap3_82677))));
for (bool t185921 = false;; t185921 = true) { if (t185921) { i_82681 = box(i_82681->v); (i_82681->v = Value((num(i_82681->v) + 1.0)));
 } if (!({ double t185922 = (num(i_82681->v) * gap3_82677); (t185922 < (num(b_82673) - 30.0)); })) break;
{

if (less(f13751(0.0, sd_82676, side7_82680, i_82681), Value(0.3), 1)) {
continue;
}
double n3_82683 = (less(f13751(1.0, sd_82676, side7_82680, i_82681), Value(0.3), 0) ? 1.0 : (less(f13751(1.0, sd_82676, side7_82680, i_82681), Value(0.8), 0) ? 2.0 : 3.0)); double s0_82684 = (num(({ Value t185923 = i_82681->v; add(t185923, Value((0.8 * num(f13751(2.0, sd_82676, side7_82680, i_82681))))); })) * gap3_82677); double z0_82685 = (truthy(({ const bool t185925 = less(side7_82680, Value(0.0), 0); !t185925 ? Value(t185925) : get(({ const Value t185924[] = {w_82674, q2_82675, side7_82680}; call(G.linesOf_3395, undefined, t185924, uint32_t(3)); }), NM(1609), SITE(122180)); })) ? (less(f13751(3.0, sd_82676, side7_82680, i_82681), Value(0.5), 0) ? (41.4 + (5.4 * num(f13751(3.0, sd_82676, side7_82680, i_82681)))) : (50.2 + (1.6 * num(f13751(3.0, sd_82676, side7_82680, i_82681))))) : (42.0 + (9.0 * num(f13751(3.0, sd_82676, side7_82680, i_82681)))));
if (truthy(({ const Value t185928 = ({ const Value t185926 = get(q2_82675, NM(1056), SITE(122181)); !truthy(t185926) ? t185926 : Value((less(Value(s0_82684), add(get(q2_82675, NM(77), SITE(122182)), Value(40.0)), 0) || (s0_82684 > (num(get(q2_82675, NM(75), SITE(122183))) - 40.0)))); }); truthy(t185928) ? t185928 : lengthOf(({ const Value t185927[] = {w_82674, Value((s0_82684 - 3.0)), Value((s0_82684 + 3.0))}; call(G.locksNear_2646, undefined, t185927, uint32_t(3)); }), SITE(122184)); }))) {
continue;
}
{ double e_82687 = 0.0;
for (; (e_82687 < n3_82683); (e_82687 = (e_82687 + 1.0))) {
{
double s2_82688 = (s0_82684 + (e_82687 * 0.95)); double k_82689 = std::floor((s2_82688 / G.CHUNK_3378)); Value d_82690 = ({ const Value t185930 = get(self, NM(860), SITE(122185)); ({ const Value t185931[] = {add(TX(8770), Value(std::floor((12.0 * num(f13751((4.0 + e_82687), sd_82676, side7_82680, i_82681))))))}; invoke(t185930, NM(176), SITE(122186), t185931, uint32_t(1)); }); });
Value l_82691 = ({ const Value t185932 = get(self, NM(907), SITE(122187)); ({ const Value t185933[] = {Value(k_82689)}; invoke(t185932, NM(176), SITE(122188), t185933, uint32_t(1)); }); });
if (!truthy(l_82691)) {
(void)({ const Value t185934 = get(self, NM(907), SITE(122189)); ({ const Value t185935[] = {Value(k_82689), (l_82691 = Value(array()))}; invoke(t185934, NM(179), SITE(122190), t185935, uint32_t(2)); }); });
}
(void)({ const Value t185936 = l_82691; ({ const Value t185937[] = {made(SHAPE(1980), {d_82690, Value(s2_82688), Value((z0_82685 + (0.5 * double(i32(e_82687) & i32(1.0))))), add(({ const Value t185938 = w_82674; ({ const Value t185939[] = {Value(s2_82688)}; invoke(t185938, NM(40), SITE(122191), t185939, uint32_t(1)); }); }), Value(0.1)), side7_82680, Value((double(i32(e_82687) & i32(1.0)) == 1.0))})}; invoke(t185936, NM(2), SITE(122192), t185937, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// function 106797
Value w13756(const Call& c) { (void)c;     Value e_82726 = c[0]; 
return Value((({ Value t185993 = element(e_82726, 1.0); (num(t185993) - num(element(e_82726, 0.0))); }) > 1.8));
}
// florida 110162
Value w13919(const Call& c) { Globals& G = *now_; (void)c;     Value K_83330 = c[0]; Value n3_83331 = c[1]; Value l_83332 = restArgs(c, 2); 
return ({ Arr* t187188 = array(2); t187188->push(K_83330); spread(t187188, l_83332); const Value t187188r = call(G.skyline3_6287, undefined, t187188->a, uint32_t(t187188->n)); keep(t187188); t187188r; });
}
// function 111189
Value w14087(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84093 = c.fn->held_()[0];  Value i_84098 = c[0]; 
return Value(((equal(get(i_84098, NM(56), SITE(124590)), TX(40)) || (equal(get(i_84098, NM(56), SITE(124591)), TX(41)) && ({ Value t188811 = get(i_84098, NM(106), SITE(124592)); !equal(t188811, ({ 0.0; undefined; })); }))) && ({ double t188812 = std::fabs((num(s2_84093) - num(get(i_84098, NM(77), SITE(124593))))); less(Value(t188812), add(get(G.STOP_672, NM(100), SITE(124594)), Value(40.0)), 0); })));
}
// function 111335
Value w14124(const Call& c) { (void)c;     Value q2_84302 = c[0]; 
return ({ const Value t189129 = get(q2_84302, NM(896), SITE(124863)); truthy(t189129) ? t189129 : Value(0.0); });
}
// size2 111499
double f14152(Value q2_84506, Value f3_84493) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_84506) * num(f3_84493))));
}
// legs 111812
Value w14179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_84678 = c[0]; Value ax2_84679 = c[1]; Value az_84680 = c[2]; Value ua_84681 = c[3]; Value bx2_84682 = c[4]; Value bz_84683 = c[5]; Value ub_84684 = c[6]; Value y_84685 = c[7]; Value y02_84686 = c[8]; Value down5_84687 = c[9]; Value c2_84688 = c[10]; 
double h4_84689 = ({ Value t190055 = get(c2_84688, NM(225), SITE(126017)); (num(t190055) - num(get(c2_84688, NM(224), SITE(126018)))); }); double v_84690 = Jmin(0.995, (({ Value t190056 = get(c2_84688, NM(225), SITE(126019)); (num(t190056) - num((less(get(c2_84688, NM(224), SITE(126022)), Value(0.04), 1) ? add(get(c2_84688, NM(224), SITE(126020)), Value(0.16)) : Value((Jmax(num(get(c2_84688, NM(224), SITE(126021))), 0.0) + 0.06))))); }) / h4_84689)); double k_84691 = Jmax(num(y02_84686), num(y_84685)); Value g_84692 = add(y_84685, down5_84687);
(void)({ const Value t190057 = V3_84678; ({ const Value t190058[] = {ax2_84679, g_84692, az_84680, ua_84681, Value(v_84690), bx2_84682, g_84692, bz_84683, ub_84684, Value(v_84690), bx2_84682, Value(k_84691), bz_84683, ub_84684, Value((v_84690 - 0.002)), ax2_84679, g_84692, az_84680, ua_84681, Value(v_84690), bx2_84682, Value(k_84691), bz_84683, ub_84684, Value((v_84690 - 0.002)), ax2_84679, Value(k_84691), az_84680, ua_84681, Value((v_84690 - 0.002))}; invoke(t190057, NM(2), SITE(126023), t190058, uint32_t(30)); }); });
return undefined;
}
// back 114246
Value w14339(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85531 = c[0]; 
(void)({ const Value t191843[] = {P14_85531, TX(8831)}; call(G.line5_3648, undefined, t191843, uint32_t(2)); });
(void)({ const Value t191844 = P14_85531; ({ const Value t191845[] = {({ const Value t191846[] = {Value(58.0), Value(30.0), Value(74.0), Value(32.0), Value(2.5)}; call(G.pan2_3627, undefined, t191846, uint32_t(5)); }), TX(1416), Value(0.75)}; invoke(t191844, NM(181), SITE(127525), t191845, uint32_t(3)); }); });
(void)({ const Value t191847 = P14_85531; ({ const Value t191848[] = {({ const Value t191849[] = {Value(21.0), Value(58.0), Value(30.0), Value(62.0), Value(3.0)}; call(G.pan2_3627, undefined, t191849, uint32_t(5)); }), TX(2503)}; invoke(t191847, NM(181), SITE(127526), t191848, uint32_t(2)); }); });
(void)({ const Value t191850 = P14_85531; ({ const Value t191851[] = {({ const Value t191852[] = {Value(56.0), Value(33.0), Value(68.0), Value(36.0), Value(1.0)}; call(G.bx_3625, undefined, t191852, uint32_t(5)); }), TX(8806)}; invoke(t191850, NM(96), SITE(127527), t191851, uint32_t(2)); }); });
(void)({ const Value t191853[] = {P14_85531, listed({listed({Value(65.0), Value(66.0)}), listed({Value(82.4), Value(67.0)}), listed({Value(81.0), Value(91.0)}), listed({Value(70.0), Value(93.5)})}), TX(8832), Value(true), Value(2.4), TX(8806)}; call(G.lam_6667, undefined, t191853, uint32_t(6)); });
(void)({ const Value t191854 = P14_85531; ({ const Value t191855[] = {TX(1421), ({ const Value t191856[] = {Value((-10.0)), Value(137.4), Value(10.0), Value(139.4), Value(0.8)}; call(G.bx_3625, undefined, t191856, uint32_t(5)); })}; invoke(t191854, NM(257), SITE(127528), t191855, uint32_t(2)); }); });
(void)({ const Value t191857 = P14_85531; ({ const Value t191858[] = {({ const Value t191859[] = {Value((-9.0)), Value(74.8), Value(9.0), Value(76.6), Value(0.8)}; call(G.bx_3625, undefined, t191859, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t191857, NM(181), SITE(127529), t191858, uint32_t(3)); }); });
return undefined;
}
// keip 115852
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85812 = c[0]; Value y_85813 = c[1]; Value t193698 = c[2]; if (t193698.undef()) t193698 = Value(0.0); Value x_85814 = t193698; 
return ({ const Value t193699[] = {P14_85812, y_85813, TX(2522), x_85814, G.KEI_3644}; call(G.plate4_6671, undefined, t193699, uint32_t(5)); });
}
// nose 116732
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85956 = c[0]; 
(void)({ const Value t194430 = P14_85956; ({ const Value t194431[] = {({ const Value t194432[] = {Value((-100.0)), Value(72.0), Value(100.0), Value(232.0)}; call(G.bx_3625, undefined, t194432, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194430, NM(181), SITE(128257), t194431, uint32_t(3)); }); });
(void)f4599(P14_85956, made(SHAPE(2062), {Value(90.0), Value(38.0), Value(230.0), TX(9), listed({Value(136.0), Value(80.0), Value(208.0), Value(74.0), Value(9.0), Value((-1.4)), Value(1.4)}), Value(174.0), Value(0.95), listed({Value(92.0), Value(104.0), Value(40.0), Value(44.0), Value(2.0)}), listed({Value(38.0), Value(66.0), TX(2525)}), Value(function(w14526, "lamps", 1, {}, 0)), Value(0.0)}));
(void)({ const Value t194433[] = {P14_85956, Value(53.0), TX(2522), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate4_6671, undefined, t194433, uint32_t(5)); });
(void)({ const Value t194434[] = {P14_85956, Value(86.0), Value(278.0), TX(1426)}; call(G.tops_3704, undefined, t194434, uint32_t(4)); });
return undefined;
}
// back 117020
Value w14545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86016 = c[0]; 
(void)f4586(P14_86016, 123.0, 118.0, 402.0, made(SHAPE(2066), {listed({Value(44.0)}), Value(40.0), Value(5.0)}));
(void)({ const Value t194687 = P14_86016; ({ const Value t194688[] = {({ const Value t194689[] = {Value(70.0), Value(114.0), Value(129.0), Value(118.0)}; call(G.bx_3625, undefined, t194689, uint32_t(4)); }), TX(2524)}; invoke(t194687, NM(96), SITE(128341), t194688, uint32_t(2)); }); });
(void)f4603(P14_86016, Value(112.0), MISSING);
(void)({ const Value t194690[] = {P14_86016, Value(126.0), Value(119.0), Value(412.0)}; call(G.ustape_3714, undefined, t194690, uint32_t(4)); });
for (Walk t194691(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t194691.next();) { Value x_86017 = t194691.now();
(void)({ const Value t194692 = P14_86016; ({ const Value t194693[] = {({ const Value t194694[] = {Value((num(x_86017) - 4.0)), Value(406.0), add(x_86017, Value(4.0)), Value(410.0), Value(1.0)}; call(G.bx_3625, undefined, t194694, uint32_t(5)); }), TX(45)}; invoke(t194692, NM(181), SITE(128342), t194693, uint32_t(2)); }); });
}
(void)({ const Value t194695[] = {P14_86016, Value(122.0), Value(406.0)}; call(G.tops_3704, undefined, t194695, uint32_t(3)); });
return undefined;
}
// face 117371
Value w14579(const Call& c) { (void)c;     Value P14_86087 = c[0]; 
(void)({ const Value t195122 = P14_86087; ({ const Value t195123[] = {TX(9032), TX(2555), Value(0.92)}; invoke(t195122, NM(181), SITE(128475), t195123, uint32_t(3)); }); });
(void)({ const Value t195124 = P14_86087; ({ const Value t195125[] = {TX(9033), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195124, NM(181), SITE(128476), t195125, uint32_t(3)); }); });
return undefined;
}
// rear 117664
Value w14600(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86167 = c[0]; 
(void)({ const Value t195510[] = {P14_86167, Value(108.0), Value(43.0), Value(124.0)}; call(G.bars2_3735, undefined, t195510, uint32_t(4)); });
(void)({ const Value t195511[] = {P14_86167, Value(42.0), Value(124.0)}; call(G.mirrorglass_3736, undefined, t195511, uint32_t(3)); });
(void)({ const Value t195512 = P14_86167; ({ const Value t195513[] = {({ const Value t195514[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3627, undefined, t195514, uint32_t(5)); }), G.SKY3_3635, Value(0.45)}; invoke(t195512, NM(181), SITE(128609), t195513, uint32_t(3)); }); });
(void)({ const Value t195515 = P14_86167; ({ const Value t195516[] = {({ const Value t195517[] = {Value(108.0), Value(25.0), Value(144.0), Value(19.0), Value(8.0)}; call(G.pan2_3627, undefined, t195517, uint32_t(5)); }), Value(0.7), TX(2503), Value(0.7)}; invoke(t195515, NM(183), SITE(128610), t195516, uint32_t(4)); }); });
(void)({ const Value t195518[] = {P14_86167, Value(33.0), Value(18.0)}; call(G.tyre_3726, undefined, t195518, uint32_t(3)); });
(void)({ const Value t195519[] = {P14_86167, listed({Value(21.0), Value(137.0)}), listed({Value(36.0), Value(118.0)}), listed({Value(40.0), Value(108.0)}), G.LEA_3727}; call(G.arm_3730, undefined, t195519, uint32_t(5)); });
(void)({ const Value t195520[] = {P14_86167, listed({Value(13.0), Value(88.0)}), listed({Value(29.0), Value(66.0)}), listed({Value(24.0), Value(38.0)}), G.LEA_3727}; call(G.leg_3729, undefined, t195520, uint32_t(5)); });
(void)({ const Value t195521[] = {P14_86167, Value(86.0), Value(143.0), Value(18.0), Value(24.0), G.LEA_3727}; call(G.trunk2_3731, undefined, t195521, uint32_t(6)); });
Value c2_86168 = ({ const Value t195522[] = {Value(21.0), Value(48.0), Value(48.0), Value(86.0), Value(4.0)}; call(G.bx_3625, undefined, t195522, uint32_t(5)); });
(void)({ const Value t195523 = P14_86167; ({ const Value t195524[] = {c2_86168, TX(2555)}; invoke(t195523, NM(96), SITE(128611), t195524, uint32_t(2)); }); });
(void)({ const Value t195525 = P14_86167; ({ const Value t195526[] = {c2_86168, Value(48.0), Value(86.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195525, NM(1800), SITE(128612), t195526, uint32_t(4)); }); });
(void)({ const Value t195527 = P14_86167; ({ const Value t195528[] = {c2_86168, Value(0.6), TX(1424), Value(0.8)}; invoke(t195527, NM(1799), SITE(128613), t195528, uint32_t(4)); }); });
(void)({ const Value t195529 = P14_86167; ({ const Value t195530[] = {TX(9058), Value(0.7), TX(1424), Value(0.7)}; invoke(t195529, NM(1799), SITE(128614), t195530, uint32_t(4)); }); });
(void)({ const Value t195531 = P14_86167; ({ const Value t195532[] = {({ const Value t195533[] = {Value(30.0), Value(72.0), Value(39.0), Value(80.0), Value(1.0)}; call(G.bx_3625, undefined, t195533, uint32_t(5)); }), TX(2503)}; invoke(t195531, NM(96), SITE(128615), t195532, uint32_t(2)); }); });
(void)({ const Value t195534 = P14_86167; ({ const Value t195535[] = {({ const Value t195536[] = {Value(24.0), Value(52.0), Value(45.0), Value(56.0), Value(1.0)}; call(G.bx_3625, undefined, t195536, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195534, NM(96), SITE(128616), t195535, uint32_t(3)); }); });
Value t_86169 = ({ const Value t195537[] = {Value((-21.0)), Value(90.0), Value(21.0), Value(120.0), Value(5.0)}; call(G.bx_3625, undefined, t195537, uint32_t(5)); });
(void)({ const Value t195538 = P14_86167; ({ const Value t195539[] = {t_86169, TX(2555)}; invoke(t195538, NM(181), SITE(128617), t195539, uint32_t(2)); }); });
(void)({ const Value t195540 = P14_86167; ({ const Value t195541[] = {t_86169, Value(90.0), Value(120.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.32)})})}; invoke(t195540, NM(236), SITE(128618), t195541, uint32_t(4)); }); });
(void)({ const Value t195542 = P14_86167; ({ const Value t195543[] = {t_86169, Value(0.6), TX(1424), Value(0.8)}; invoke(t195542, NM(183), SITE(128619), t195543, uint32_t(4)); }); });
(void)({ const Value t195544 = P14_86167; ({ const Value t195545[] = {TX(9059), Value(0.8), TX(1424), Value(0.7)}; invoke(t195544, NM(183), SITE(128620), t195545, uint32_t(4)); }); });
(void)({ const Value t195546 = P14_86167; ({ const Value t195547[] = {({ const Value t195548[] = {Value((-4.0)), Value(104.0), Value(4.0), Value(111.0), Value(1.0)}; call(G.bx_3625, undefined, t195548, uint32_t(5)); }), TX(2503)}; invoke(t195546, NM(181), SITE(128621), t195547, uint32_t(2)); }); });
(void)({ const Value t195549 = P14_86167; ({ const Value t195550[] = {({ const Value t195551[] = {Value((-17.0)), Value(94.0), Value(17.0), Value(98.0), Value(1.0)}; call(G.bx_3625, undefined, t195551, uint32_t(5)); }), TX(45), Value(0.8)}; invoke(t195549, NM(181), SITE(128622), t195550, uint32_t(3)); }); });
Value s2_86170 = ({ const Value t195552[] = {listed({Value((-10.0)), Value(74.0), Value(3.0)}), listed({Value(10.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(89.0), Value(3.0)}), listed({Value((-14.0)), Value(89.0), Value(3.0)})}; call(G.pp_3624, undefined, t195552, uint32_t(4)); });
(void)({ const Value t195553 = P14_86167; ({ const Value t195554[] = {s2_86170, TX(1446)}; invoke(t195553, NM(181), SITE(128623), t195554, uint32_t(2)); }); });
(void)({ const Value t195555 = P14_86167; ({ const Value t195556[] = {s2_86170, Value(74.0), Value(89.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(1.0), G.SH_3633, Value(0.0)})})}; invoke(t195555, NM(236), SITE(128624), t195556, uint32_t(4)); }); });
(void)({ const Value t195557 = P14_86167; ({ const Value t195558[] = {TX(46), ({ const Value t195559[] = {Value(1.0), Value(77.0), Value(9.0), Value(84.0), Value(1.6)}; call(G.bx_3625, undefined, t195559, uint32_t(5)); })}; invoke(t195557, NM(257), SITE(128625), t195558, uint32_t(2)); }); });
(void)({ const Value t195560 = P14_86167; ({ const Value t195561[] = {TX(1857), ({ const Value t195562[] = {Value(17.0), Value(80.0), Value(3.4), Value(2.6)}; call(G.ov_3626, undefined, t195562, uint32_t(4)); })}; invoke(t195560, NM(257), SITE(128626), t195561, uint32_t(2)); }); });
(void)({ const Value t195563 = P14_86167; ({ const Value t195564[] = {({ const Value t195565[] = {listed({Value((-9.0)), Value(46.0), Value(1.0)}), listed({Value(9.0), Value(46.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_3624, undefined, t195565, uint32_t(4)); }), TX(2503)}; invoke(t195563, NM(181), SITE(128627), t195564, uint32_t(2)); }); });
(void)({ const Value t195566 = P14_86167; ({ const Value t195567[] = {Value(0.0), Value(60.0), Value(20.0), Value(18.0)}; invoke(t195566, NM(570), SITE(128628), t195567, uint32_t(4)); }); });
(void)({ const Value t195568 = P14_86167; ({ const Value t195569[] = {({ const Value t195570[] = {Value((-18.0)), Value(42.0), Value(4.6), Value(5.4)}; call(G.ov_3626, undefined, t195570, uint32_t(4)); }), TX(2524)}; invoke(t195568, NM(181), SITE(128629), t195569, uint32_t(2)); }); });
(void)({ const Value t195571 = P14_86167; ({ const Value t195572[] = {({ const Value t195573[] = {Value((-18.0)), Value(42.0), Value(3.0), Value(3.8)}; call(G.ov_3626, undefined, t195573, uint32_t(4)); }), TX(1424)}; invoke(t195571, NM(181), SITE(128630), t195572, uint32_t(2)); }); });
(void)({ const Value t195574[] = {P14_86167, Value(154.0), listed({Value(206.0), Value(208.0), Value(206.0)}), Value(0.0), TX(1446)}; call(G.lid2_3732, undefined, t195574, uint32_t(5)); });
return undefined;
}
// moonface 118352
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86268 = c[0]; Value w_86269 = c[1]; Value v_86270 = c[2]; Value y_86271 = c[3]; Value foot8_86272 = c[4]; 
(void)f4583(P14_86268, v_86270, TX(12), made(SHAPE(2071), {Value((num(element(v_86270, 1.0)) * 0.5)), ({ const Value t196366[] = {element(v_86270, 0.0), element(v_86270, 2.0), Value(0.48)}; call(G.I_3623, undefined, t196366, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t196367 = P14_86268; ({ const Value t196368[] = {({ const Value t196369[] = {Value((num(element(v_86270, 1.0)) * 0.2)), Value((num(element(v_86270, 2.0)) - 14.0)), Value(((num(element(v_86270, 1.0)) * 0.2) + 22.0)), Value((num(element(v_86270, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3625, undefined, t196369, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t196367, NM(96), SITE(128897), t196368, uint32_t(3)); }); });
Value d_86273 = ({ const Value t196370[] = {y_86271, Value((num(w_86269) - 14.0)), add(y_86271, Value(15.0)), Value((num(w_86269) - 11.0)), Value(6.0)}; call(G.pan2_3627, undefined, t196370, uint32_t(5)); });
(void)({ const Value t196371 = P14_86268; ({ const Value t196372[] = {d_86273, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196371, NM(181), SITE(128898), t196372, uint32_t(2)); }); });
(void)({ const Value t196373 = P14_86268; ({ const Value t196374[] = {d_86273, Value(0.6), TX(1424), Value(0.8)}; invoke(t196373, NM(183), SITE(128899), t196374, uint32_t(4)); }); });
(void)({ const Value t196375[] = {P14_86268, TX(180), ({ const Value t196376[] = {Value((num(w_86269) - 52.0)), add(y_86271, Value(3.4)), Value((num(w_86269) - 18.0)), add(y_86271, Value(11.6)), Value(3.0)}; call(G.bx_3625, undefined, t196376, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196375, uint32_t(3)); });
(void)({ const Value t196377[] = {P14_86268, TX(1857), ({ const Value t196378[] = {Value((num(w_86269) - 66.0)), add(y_86271, Value(3.4)), Value((num(w_86269) - 57.0)), add(y_86271, Value(11.6)), Value(2.0)}; call(G.bx_3625, undefined, t196378, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196377, uint32_t(3)); });
(void)({ const Value t196379[] = {P14_86268, foot8_86272, add(foot8_86272, Value(24.0)), TX(2525), Value((num(w_86269) - 2.0)), Value((num(w_86269) - 8.0))}; call(G.bump2_6670, undefined, t196379, uint32_t(6)); });
return undefined;
}
// back 118727
Value w14678(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86355 = c[0]; 
(void)({ const Value t196790 = P14_86355; ({ const Value t196791[] = {({ const Value t196792[] = {Value((-104.0)), Value(160.0), Value(104.0), Value(296.0), Value(14.0)}; call(G.bx_3625, undefined, t196792, uint32_t(5)); }), Value(0.8), TX(2498), Value(0.6)}; invoke(t196790, NM(183), SITE(129019), t196791, uint32_t(4)); }); });
(void)({ const Value t196793[] = {P14_86355, ({ const Value t196794[] = {Value((-44.0)), Value(250.0), Value(44.0), Value(286.0), Value(9.0)}; call(G.bx_3625, undefined, t196794, uint32_t(5)); }), Value(250.0), Value(286.0), Value(2.6)}; call(G.one6_3668, undefined, t196793, uint32_t(5)); });
(void)({ const Value t196795 = P14_86355; ({ const Value t196796[] = {({ const Value t196797[] = {Value((-110.0)), Value(74.0), Value(110.0), Value(120.0), Value(4.0)}; call(G.bx_3625, undefined, t196797, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196795, NM(181), SITE(129020), t196796, uint32_t(2)); }); });
(void)({ const Value t196798 = P14_86355; ({ const Value t196799[] = {({ const Value t196800[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3626, undefined, t196800, uint32_t(4)); }), TX(2525)}; invoke(t196798, NM(181), SITE(129021), t196799, uint32_t(2)); }); });
(void)({ const Value t196801 = P14_86355; ({ const Value t196802[] = {({ const Value t196803[] = {Value(0.0), Value(126.0), Value(50.0), Value(11.0)}; call(G.ov_3626, undefined, t196803, uint32_t(4)); }), Value(115.0), Value(137.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196801, NM(236), SITE(129022), t196802, uint32_t(4)); }); });
(void)({ const Value t196804 = P14_86355; ({ const Value t196805[] = {({ const Value t196806[] = {Value((-7.0)), Value(112.0), Value(7.0), Value(131.0)}; call(G.bx_3625, undefined, t196806, uint32_t(4)); }), TX(1424)}; invoke(t196804, NM(181), SITE(129023), t196805, uint32_t(2)); }); });
(void)({ const Value t196807[] = {P14_86355, Value((-88.0)), Value((-56.0)), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3688, undefined, t196807, uint32_t(6)); });
(void)({ const Value t196808[] = {P14_86355, Value(56.0), Value(88.0), Value(176.0), Value(236.0), Value(7.0)}; call(G.vents2_3688, undefined, t196808, uint32_t(6)); });
(void)({ const Value t196809[] = {P14_86355, Value((-124.0)), Value(74.0), Value(124.0), Value(110.0)}; call(G.dust_3747, undefined, t196809, uint32_t(5)); });
(void)({ const Value t196810[] = {P14_86355, Value(108.0), Value(82.0)}; call(G.moontail_3745, undefined, t196810, uint32_t(3)); });
return undefined;
}
// front 119005
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86430 = c[0]; 
Value B12_86431 = ({ const Value t197112[] = {G.S02_3761, TX(9183)}; call(G.hull4_3756, undefined, t197112, uint32_t(2)); });
(void)({ const Value t197113 = P14_86430; ({ const Value t197114[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t197113, NM(539), SITE(129124), t197114, uint32_t(3)); }); });
(void)({ const Value t197115 = P14_86430; ({ const Value t197116[] = {({ const Value t197117[] = {TX(9184)}; call(G.m_3755, undefined, t197117, uint32_t(1)); }), TX(1424)}; invoke(t197115, NM(181), SITE(129125), t197116, uint32_t(2)); }); });
(void)({ const Value t197118 = P14_86430; ({ const Value t197119[] = {B12_86431}; invoke(t197118, NM(181), SITE(129126), t197119, uint32_t(1)); }); });
(void)({ const Value t197120[] = {P14_86430, B12_86431, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3759, undefined, t197120, uint32_t(6)); });
(void)({ const Value t197121 = P14_86430; ({ const Value t197122[] = {({ const Value t197123[] = {TX(9185)}; call(G.m_3755, undefined, t197123, uint32_t(1)); }), TX(1424)}; invoke(t197121, NM(181), SITE(129127), t197122, uint32_t(2)); }); });
(void)({ const Value t197124 = P14_86430; ({ const Value t197125[] = {({ const Value t197126[] = {TX(9186)}; call(G.m_3755, undefined, t197126, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197124, NM(236), SITE(129128), t197125, uint32_t(4)); }); });
(void)({ const Value t197127 = P14_86430; ({ const Value t197128[] = {({ const Value t197129[] = {TX(9187)}; call(G.s_3754, undefined, t197129, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.5)}; invoke(t197127, NM(1799), SITE(129129), t197128, uint32_t(4)); }); });
(void)({ const Value t197130 = P14_86430; ({ const Value t197131[] = {({ const Value t197132[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3758, undefined, t197132, uint32_t(5)); }), TX(1424), Value(0.55)}; invoke(t197130, NM(181), SITE(129130), t197131, uint32_t(3)); }); });
(void)({ const Value t197133 = P14_86430; ({ const Value t197134[] = {({ const Value t197135[] = {TX(9188)}; call(G.s_3754, undefined, t197135, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197133, NM(1800), SITE(129131), t197134, uint32_t(4)); }); });
(void)({ const Value t197136 = P14_86430; ({ const Value t197137[] = {({ const Value t197138[] = {TX(9189)}; call(G.s_3754, undefined, t197138, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.35)}; invoke(t197136, NM(1799), SITE(129132), t197137, uint32_t(4)); }); });
Value K_86432 = ({ const Value t197139[] = {TX(9190)}; call(G.m_3755, undefined, t197139, uint32_t(1)); });
(void)({ const Value t197140 = P14_86430; ({ const Value t197141[] = {K_86432, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(0.25), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t197140, NM(236), SITE(129133), t197141, uint32_t(4)); }); });
(void)({ const Value t197142 = P14_86430; ({ const Value t197143[] = {({ const Value t197144[] = {TX(9191)}; call(G.s_3754, undefined, t197144, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.7)}; invoke(t197142, NM(1799), SITE(129134), t197143, uint32_t(4)); }); });
Value T4_86433 = ({ const Value t197145[] = {TX(9192)}; call(G.m_3755, undefined, t197145, uint32_t(1)); });
(void)({ const Value t197146 = P14_86430; ({ const Value t197147[] = {T4_86433}; invoke(t197146, NM(181), SITE(129135), t197147, uint32_t(1)); }); });
(void)({ const Value t197148 = P14_86430; ({ const Value t197149[] = {T4_86433, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.3), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t197148, NM(236), SITE(129136), t197149, uint32_t(4)); }); });
(void)({ const Value t197150 = P14_86430; ({ const Value t197151[] = {({ const Value t197152[] = {TX(9193)}; call(G.s_3754, undefined, t197152, uint32_t(1)); }), Value(0.35), TX(2498), Value(0.42)}; invoke(t197150, NM(1799), SITE(129137), t197151, uint32_t(4)); }); });
(void)({ const Value t197153 = P14_86430; ({ const Value t197154[] = {({ const Value t197155[] = {TX(9194)}; call(G.m_3755, undefined, t197155, uint32_t(1)); }), TX(1424)}; invoke(t197153, NM(181), SITE(129138), t197154, uint32_t(2)); }); });
(void)({ const Value t197156 = P14_86430; ({ const Value t197157[] = {({ const Value t197158[] = {TX(9195)}; call(G.m_3755, undefined, t197158, uint32_t(1)); }), TX(1355), Value(0.5)}; invoke(t197156, NM(181), SITE(129139), t197157, uint32_t(3)); }); });
Value G16_86434 = ({ const Value t197159[] = {TX(9196)}; call(G.m_3755, undefined, t197159, uint32_t(1)); });
(void)({ const Value t197160 = P14_86430; ({ const Value t197161[] = {G16_86434, TX(1424)}; invoke(t197160, NM(181), SITE(129140), t197161, uint32_t(2)); }); });
(void)({ const Value t197162 = P14_86430; ({ const Value t197163[] = {G16_86434, Value(0.5), TX(2498), Value(0.8)}; invoke(t197162, NM(183), SITE(129141), t197163, uint32_t(4)); }); });
(void)({ const Value t197164 = P14_86430; ({ const Value t197165[] = {({ const Value t197166[] = {TX(9197)}; call(G.m_3755, undefined, t197166, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197164, NM(181), SITE(129142), t197165, uint32_t(2)); }); });
for (Walk t197167(listed({Value(12.2), Value(24.4), Value(36.6)})); t197167.next();) { Value x_86436 = t197167.now();
(void)({ const Value t197168 = P14_86430; ({ const Value t197169[] = {({ const Value t197170[] = {glue({Value((num(x_86436) - 0.7)), TX(1), Value((60.2 + (num(x_86436) * 0.03))), TX(9198), add(x_86436, Value(0.7)), TX(1), Value((60.2 + (num(x_86436) * 0.03))), TX(9198), add(x_86436, Value(0.7)), TX(1), Value((75.0 + (num(x_86436) * 0.03))), TX(9198), Value((num(x_86436) - 0.7)), TX(1), Value((75.0 + (num(x_86436) * 0.03))), TX(9199)})}; call(G.s_3754, undefined, t197170, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t197168, NM(96), SITE(129143), t197169, uint32_t(2)); }); });
}
(void)({ const Value t197171 = P14_86430; ({ const Value t197172[] = {TX(9200), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t197171, NM(183), SITE(129144), t197172, uint32_t(4)); }); });
(void)({ const Value t197173 = P14_86430; ({ const Value t197174[] = {({ const Value t197175[] = {TX(9201)}; call(G.s_3754, undefined, t197175, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t197173, NM(183), SITE(129145), t197174, uint32_t(4)); }); });
for (Walk t197176(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t197176.next();) { Value x_86437 = t197176.now();
for (Walk t197177(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t197177.next();) { Value y_86438 = t197177.now();
(void)({ const Value t197178 = P14_86430; ({ const Value t197179[] = {glue({TX(1643), Value((num(x_86437) - 4.0)), TX(1), add(y_86438, Value((num(x_86437) * 0.03))), TX(2495), add(x_86437, Value(4.0)), TX(1), add(y_86438, Value((num(x_86437) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t197178, NM(1799), SITE(129146), t197179, uint32_t(4)); }); });
}
}
(void)({ const Value t197180 = P14_86430; ({ const Value t197181[] = {TX(1857), TX(9202), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197180, NM(257), SITE(129147), t197181, uint32_t(3)); }); });
(void)({ const Value t197182 = P14_86430; ({ const Value t197183[] = {TX(1857), TX(9203), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t197182, NM(257), SITE(129148), t197183, uint32_t(3)); }); });
{ double x_86439 = 49.2;
for (; (x_86439 < 56.0); (void)(x_86439 = (x_86439 + 1.4))) {
(void)({ const Value t197185 = P14_86430; ({ const Value t197186[] = {glue({TX(1643), Value(x_86439), TX(9204), Value(x_86439), TX(9205), Value(x_86439), TX(9206), Value(x_86439), TX(9207)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t197185, NM(1799), SITE(129149), t197186, uint32_t(4)); }); });
} }
(void)({ const Value t197187 = P14_86430; ({ const Value t197188[] = {({ const Value t197189[] = {TX(9208)}; call(G.s_3754, undefined, t197189, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t197187, NM(96), SITE(129150), t197188, uint32_t(2)); }); });
(void)({ const Value t197190 = P14_86430; ({ const Value t197191[] = {({ const Value t197192[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3757, undefined, t197192, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t197190, NM(96), SITE(129151), t197191, uint32_t(2)); }); });
(void)({ const Value t197193 = P14_86430; ({ const Value t197194[] = {TX(180), ({ const Value t197195[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3757, undefined, t197195, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t197193, NM(257), SITE(129152), t197194, uint32_t(3)); }); });
(void)({ const Value t197196 = P14_86430; ({ const Value t197197[] = {({ const Value t197198[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3757, undefined, t197198, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t197196, NM(1799), SITE(129153), t197197, uint32_t(4)); }); });
(void)({ const Value t197199 = P14_86430; ({ const Value t197200[] = {TX(8808), TX(9209)}; invoke(t197199, NM(257), SITE(129154), t197200, uint32_t(2)); }); });
(void)({ const Value t197201 = P14_86430; ({ const Value t197202[] = {({ const Value t197203[] = {TX(9210)}; call(G.s_3754, undefined, t197203, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t197201, NM(1799), SITE(129155), t197202, uint32_t(4)); }); });
(void)({ const Value t197204 = P14_86430; ({ const Value t197205[] = {({ const Value t197206[] = {TX(9211)}; call(G.s_3754, undefined, t197206, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t197204, NM(1800), SITE(129156), t197205, uint32_t(4)); }); });
(void)({ const Value t197207 = P14_86430; ({ const Value t197208[] = {({ const Value t197209[] = {TX(9212)}; call(G.s_3754, undefined, t197209, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1426)})})}; invoke(t197207, NM(1800), SITE(129157), t197208, uint32_t(4)); }); });
(void)({ const Value t197210 = P14_86430; ({ const Value t197211[] = {TX(1857), ({ const Value t197212[] = {TX(9213)}; call(G.s_3754, undefined, t197212, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t197210, NM(257), SITE(129158), t197211, uint32_t(3)); }); });
(void)({ const Value t197213 = P14_86430; ({ const Value t197214[] = {({ const Value t197215[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3757, undefined, t197215, uint32_t(4)); }), TX(1424)}; invoke(t197213, NM(96), SITE(129159), t197214, uint32_t(2)); }); });
(void)({ const Value t197216 = P14_86430; ({ const Value t197217[] = {({ const Value t197218[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3757, undefined, t197218, uint32_t(4)); }), Value(0.4), TX(2498), Value(0.8)}; invoke(t197216, NM(1799), SITE(129160), t197217, uint32_t(4)); }); });
(void)({ const Value t197219 = P14_86430; ({ const Value t197220[] = {TX(180), ({ const Value t197221[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3757, undefined, t197221, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t197219, NM(257), SITE(129161), t197220, uint32_t(3)); }); });
(void)({ const Value t197222 = P14_86430; ({ const Value t197223[] = {({ const Value t197224[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3757, undefined, t197224, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t197222, NM(1799), SITE(129162), t197223, uint32_t(4)); }); });
(void)({ const Value t197225 = P14_86430; ({ const Value t197226[] = {TX(9214), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t197225, NM(1799), SITE(129163), t197226, uint32_t(4)); }); });
Value L3_86435 = ({ const Value t197227[] = {TX(9215)}; call(G.m_3755, undefined, t197227, uint32_t(1)); });
(void)({ const Value t197228 = P14_86430; ({ const Value t197229[] = {L3_86435, TX(1424)}; invoke(t197228, NM(181), SITE(129164), t197229, uint32_t(2)); }); });
(void)({ const Value t197230 = P14_86430; ({ const Value t197231[] = {L3_86435, Value(0.5), TX(2498), Value(0.8)}; invoke(t197230, NM(183), SITE(129165), t197231, uint32_t(4)); }); });
for (Walk t197232(listed({Value(31.8), Value(35.4), Value(39.0)})); t197232.next();) { Value y_86440 = t197232.now();
(void)({ const Value t197233 = P14_86430; ({ const Value t197234[] = {({ const Value t197235[] = {glue({Value(((-55.0) + ((num(y_86440) - 31.0) * 0.3))), TX(1), add(y_86440, Value(1.0)), TX(2550), y_86440, TX(197), Value((55.0 - ((num(y_86440) - 31.0) * 0.3))), TX(1), add(y_86440, Value(1.0))})}; call(G.s_3754, undefined, t197235, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t197233, NM(183), SITE(129166), t197234, uint32_t(4)); }); });
}
{ double x_86441 = 0.0;
for (; (x_86441 < 55.0); (void)(x_86441 = (x_86441 + 9.3))) {
(void)({ const Value t197237 = P14_86430; ({ const Value t197238[] = {glue({TX(1643), Value(x_86441), TX(9216), Value(x_86441), TX(9217)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t197237, NM(1799), SITE(129167), t197238, uint32_t(4)); }); });
} }
(void)({ const Value t197239 = P14_86430; ({ const Value t197240[] = {({ const Value t197241[] = {TX(9218)}; call(G.m_3755, undefined, t197241, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.18)})})}; invoke(t197239, NM(236), SITE(129168), t197240, uint32_t(4)); }); });
(void)({ const Value t197242 = P14_86430; ({ const Value t197243[] = {({ const Value t197244[] = {TX(9219)}; call(G.s_3754, undefined, t197244, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t197242, NM(183), SITE(129169), t197243, uint32_t(4)); }); });
(void)({ const Value t197245 = P14_86430; ({ const Value t197246[] = {({ const Value t197247[] = {TX(9220)}; call(G.m_3755, undefined, t197247, uint32_t(1)); }), TX(2503)}; invoke(t197245, NM(181), SITE(129170), t197246, uint32_t(2)); }); });
return undefined;
}
// dash 120963
Value w14767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86904 = c[0]; 
Value HIDE2_86905 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T4_86907 = ({ const Value t201171[] = {TX(10013)}; call(G.s_3754, undefined, t201171, uint32_t(1)); });
(void)({ const Value t201172 = P14_86904; ({ const Value t201173[] = {T4_86907, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t201172, NM(181), SITE(130536), t201173, uint32_t(2)); }); });
(void)({ const Value t201174 = P14_86904; ({ const Value t201175[] = {T4_86907, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t201174, NM(236), SITE(130537), t201175, uint32_t(4)); }); });
Value Q2_86908 = ({ const Value t201176[] = {TX(10014)}; call(G.s_3754, undefined, t201176, uint32_t(1)); });
(void)({ const Value t201177 = P14_86904; ({ const Value t201178[] = {Q2_86908, HIDE2_86905}; invoke(t201177, NM(181), SITE(130538), t201178, uint32_t(2)); }); });
(void)({ const Value t201179 = P14_86904; ({ const Value t201180[] = {Q2_86908, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.55), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201179, NM(236), SITE(130539), t201180, uint32_t(4)); }); });
(void)({ const Value t201181 = P14_86904; ({ const Value t201182[] = {({ const Value t201183[] = {TX(10015)}; call(G.s_3754, undefined, t201183, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t201181, NM(183), SITE(130540), t201182, uint32_t(4)); }); });
Value Z6_86909 = ({ const Value t201184[] = {TX(10016)}; call(G.s_3754, undefined, t201184, uint32_t(1)); });
(void)({ const Value t201185 = P14_86904; ({ const Value t201186[] = {Z6_86909, HIDE2_86905}; invoke(t201185, NM(181), SITE(130541), t201186, uint32_t(2)); }); });
(void)({ const Value t201187 = P14_86904; ({ const Value t201188[] = {Z6_86909, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.28)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t201187, NM(236), SITE(130542), t201188, uint32_t(4)); }); });
Value Y_86910 = ({ const Value t201189[] = {TX(10017)}; call(G.s_3754, undefined, t201189, uint32_t(1)); });
(void)({ const Value t201190 = P14_86904; ({ const Value t201191[] = {Y_86910, TX(2542)}; invoke(t201190, NM(181), SITE(130543), t201191, uint32_t(2)); }); });
(void)({ const Value t201192 = P14_86904; ({ const Value t201193[] = {Y_86910, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t201192, NM(236), SITE(130544), t201193, uint32_t(4)); }); });
(void)({ const Value t201194 = P14_86904; ({ const Value t201195[] = {({ const Value t201196[] = {TX(10018)}; call(G.s_3754, undefined, t201196, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201194, NM(181), SITE(130545), t201195, uint32_t(2)); }); });
(void)({ const Value t201197 = P14_86904; ({ const Value t201198[] = {({ const Value t201199[] = {TX(10019)}; call(G.s_3754, undefined, t201199, uint32_t(1)); }), HIDE2_86905, Value(0.85)}; invoke(t201197, NM(181), SITE(130546), t201198, uint32_t(3)); }); });
(void)({ const Value t201200 = P14_86904; ({ const Value t201201[] = {({ const Value t201202[] = {TX(10020)}; call(G.s_3754, undefined, t201202, uint32_t(1)); }), TX(1424)}; invoke(t201200, NM(181), SITE(130547), t201201, uint32_t(2)); }); });
{ double q2_86918 = 0.0;
for (; (q2_86918 < 14.0); (q2_86918 = (q2_86918 + 1.0))) {
{ double k_86919 = 0.0;
for (; (k_86919 < 4.0); (k_86919 = (k_86919 + 1.0))) {
{
double x_86920 = (57.2 + (q2_86918 * 1.9)); double y_86921 = ({ double t201206 = ({ double t201205 = ((-25.2) - (k_86919 * 1.9)); (t201205 - (Jmod(q2_86918, 2.0) * 0.95)); }); (t201206 + (q2_86918 * 0.05)); });
if (((y_86921 > (-30.8)) && (x_86920 < 69.6))) {
(void)({ const Value t201207 = P14_86904; ({ const Value t201208[] = {({ const Value t201209[] = {Value(x_86920), Value(y_86921), Value(0.85)}; call(G.ring3_3757, undefined, t201209, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201207, NM(183), SITE(130548), t201208, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t201210 = P14_86904; ({ const Value t201211[] = {({ const Value t201212[] = {TX(10021)}; call(G.s_3754, undefined, t201212, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t201210, NM(181), SITE(130549), t201211, uint32_t(2)); }); });
(void)f14768(47.6, (-29.6), 6.6, P14_86904);
(void)f14768(75.6, (-27.6), 5.0, P14_86904);
(void)f14768((-43.0), (-31.6), 6.4, P14_86904);
for (Walk t201213(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t201213.next();) { const Value t201214 = listOf(t201213.now()); Value x_86922 = element(t201214, 0.0); Value y_86923 = element(t201214, 1.0); Value w_86924 = element(t201214, 2.0);
{
(void)({ const Value t201215 = P14_86904; ({ const Value t201216[] = {({ const Value t201217[] = {x_86922, y_86923, w_86924, Value(6.2), Value(2.4)}; call(G.box5_3758, undefined, t201217, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201215, NM(181), SITE(130550), t201216, uint32_t(2)); }); });
(void)({ const Value t201218 = P14_86904; ({ const Value t201219[] = {({ const Value t201220[] = {x_86922, y_86923, w_86924, Value(6.2), Value(2.4)}; call(G.box5_3758, undefined, t201220, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201218, NM(183), SITE(130551), t201219, uint32_t(4)); }); });
(void)({ const Value t201221 = P14_86904; ({ const Value t201222[] = {({ const Value t201223[] = {x_86922, y_86923, Value((num(w_86924) - 11.0)), Value(3.8), Value(0.5)}; call(G.box5_3758, undefined, t201223, uint32_t(5)); }), TX(1424)}; invoke(t201221, NM(181), SITE(130552), t201222, uint32_t(2)); }); });
(void)({ const Value t201224 = P14_86904; ({ const Value t201225[] = {glue({TX(1643), x_86922, TX(1), Value((num(y_86923) - 1.9)), TX(10022)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t201224, NM(183), SITE(130553), t201225, uint32_t(4)); }); });
for (Walk t201226(listed({Value((-1.0)), Value(1.0)})); t201226.next();) { Value k_86925 = t201226.now();
{
(void)({ const Value t201227 = P14_86904; ({ const Value t201228[] = {({ const Value t201229[] = {add(x_86922, Value((num(k_86925) * ((num(w_86924) / 2.0) - 3.0)))), y_86923, Value(2.6)}; call(G.ring3_3757, undefined, t201229, uint32_t(3)); }), TX(2542)}; invoke(t201227, NM(181), SITE(130554), t201228, uint32_t(2)); }); });
(void)({ const Value t201230 = P14_86904; ({ const Value t201231[] = {({ const Value t201232[] = {add(x_86922, Value((num(k_86925) * ((num(w_86924) / 2.0) - 3.0)))), y_86923, Value(1.9)}; call(G.ring3_3757, undefined, t201232, uint32_t(3)); }), TX(1424)}; invoke(t201230, NM(181), SITE(130555), t201231, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t201233 = P14_86904; ({ const Value t201234[] = {({ const Value t201235[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3758, undefined, t201235, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t201233, NM(181), SITE(130556), t201234, uint32_t(2)); }); });
(void)({ const Value t201236 = P14_86904; ({ const Value t201237[] = {({ const Value t201238[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box5_3758, undefined, t201238, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201236, NM(183), SITE(130557), t201237, uint32_t(4)); }); });
for (Walk t201239(listed({Value(58.0), Value(82.0)})); t201239.next();) { Value x_86926 = t201239.now();
{
(void)({ const Value t201240 = P14_86904; ({ const Value t201241[] = {({ const Value t201242[] = {x_86926, Value((-47.0)), Value(2.3)}; call(G.ring3_3757, undefined, t201242, uint32_t(3)); }), TX(2542)}; invoke(t201240, NM(181), SITE(130558), t201241, uint32_t(2)); }); });
(void)({ const Value t201243 = P14_86904; ({ const Value t201244[] = {({ const Value t201245[] = {x_86926, Value((-47.0)), Value(1.6)}; call(G.ring3_3757, undefined, t201245, uint32_t(3)); }), TX(1424)}; invoke(t201243, NM(181), SITE(130559), t201244, uint32_t(2)); }); });
}
}
for (Walk t201246(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t201246.next();) { Value x_86927 = t201246.now();
(void)({ const Value t201247 = P14_86904; ({ const Value t201248[] = {glue({TX(1643), Value((num(x_86927) - 1.0)), TX(10023)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t201247, NM(183), SITE(130560), t201248, uint32_t(4)); }); });
}
Value H6_86911 = ({ const Value t201249[] = {TX(10024)}; call(G.m_3755, undefined, t201249, uint32_t(1)); });
(void)({ const Value t201250 = P14_86904; ({ const Value t201251[] = {H6_86911, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201250, NM(181), SITE(130561), t201251, uint32_t(2)); }); });
(void)({ const Value t201252 = P14_86904; ({ const Value t201253[] = {H6_86911, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t201252, NM(236), SITE(130562), t201253, uint32_t(4)); }); });
(void)({ const Value t201254 = P14_86904; ({ const Value t201255[] = {({ const Value t201256[] = {TX(10025)}; call(G.s_3754, undefined, t201256, uint32_t(1)); }), Value(0.8), HIDE2_86905, Value(0.9)}; invoke(t201254, NM(1799), SITE(130563), t201255, uint32_t(4)); }); });
Value I2_86912 = ({ const Value t201257[] = {TX(10026)}; call(G.s_3754, undefined, t201257, uint32_t(1)); });
(void)({ const Value t201258 = P14_86904; ({ const Value t201259[] = {I2_86912, TX(1424)}; invoke(t201258, NM(96), SITE(130564), t201259, uint32_t(2)); }); });
(void)({ const Value t201260 = P14_86904; ({ const Value t201261[] = {({ const Value t201262[] = {TX(10027)}; call(G.s_3754, undefined, t201262, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t201260, NM(96), SITE(130565), t201261, uint32_t(2)); }); });
(void)({ const Value t201263 = P14_86904; ({ const Value t201264[] = {({ const Value t201265[] = {TX(10027)}; call(G.s_3754, undefined, t201265, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t201263, NM(1800), SITE(130566), t201264, uint32_t(4)); }); });
(void)({ const Value t201266 = P14_86904; ({ const Value t201267[] = {({ const Value t201268[] = {TX(10028)}; call(G.s_3754, undefined, t201268, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t201266, NM(96), SITE(130567), t201267, uint32_t(2)); }); });
(void)({ const Value t201269 = P14_86904; ({ const Value t201270[] = {({ const Value t201271[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3757, undefined, t201271, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t201269, NM(181), SITE(130568), t201270, uint32_t(2)); }); });
(void)({ const Value t201272 = P14_86904; ({ const Value t201273[] = {({ const Value t201274[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring3_3757, undefined, t201274, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t201272, NM(236), SITE(130569), t201273, uint32_t(4)); }); });
(void)({ const Value t201275 = P14_86904; ({ const Value t201276[] = {({ const Value t201277[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring3_3757, undefined, t201277, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t201275, NM(183), SITE(130570), t201276, uint32_t(4)); }); });
(void)({ const Value t201278 = P14_86904; ({ const Value t201279[] = {({ const Value t201280[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring3_3757, undefined, t201280, uint32_t(3)); }), TX(1424)}; invoke(t201278, NM(181), SITE(130571), t201279, uint32_t(2)); }); });
(void)({ const Value t201281 = P14_86904; ({ const Value t201282[] = {({ const Value t201283[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring3_3757, undefined, t201283, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t201281, NM(183), SITE(130572), t201282, uint32_t(4)); }); });
(void)({ const Value t201284 = P14_86904; ({ const Value t201285[] = {({ const Value t201286[] = {TX(10029)}; call(G.s_3754, undefined, t201286, uint32_t(1)); }), TX(1424)}; invoke(t201284, NM(181), SITE(130573), t201285, uint32_t(2)); }); });
(void)({ const Value t201287 = P14_86904; ({ const Value t201288[] = {({ const Value t201289[] = {TX(10030)}; call(G.s_3754, undefined, t201289, uint32_t(1)); }), TX(1424)}; invoke(t201287, NM(181), SITE(130574), t201288, uint32_t(2)); }); });
(void)({ const Value t201290 = P14_86904; ({ const Value t201291[] = {({ const Value t201292[] = {TX(10031)}; call(G.s_3754, undefined, t201292, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t201290, NM(181), SITE(130575), t201291, uint32_t(2)); }); });
return undefined;
}
// draw 123160
Value w14873(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87443 = c[0]; 
(void)({ const Value t205700[] = {P14_87443, TX(10838), Value(2.6), TX(2524)}; call(G.tube6_3805, undefined, t205700, uint32_t(4)); });
(void)({ const Value t205701[] = {P14_87443, ({ const Value t205702[] = {TX(10839)}; call(G.run4_3782, undefined, t205702, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3805, undefined, t205701, uint32_t(5)); });
(void)({ const Value t205703 = P14_87443; ({ const Value t205704[] = {({ const Value t205705[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_3784, undefined, t205705, uint32_t(5)); }), TX(1424)}; invoke(t205703, NM(96), SITE(132037), t205704, uint32_t(2)); }); });
(void)({ const Value t205706 = P14_87443; ({ const Value t205707[] = {({ const Value t205708[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3783, undefined, t205708, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t205706, NM(96), SITE(132038), t205707, uint32_t(3)); }); });
(void)({ const Value t205709[] = {P14_87443, TX(10840), Value(5.6), TX(1424), Value(0.1)}; call(G.tube6_3805, undefined, t205709, uint32_t(5)); });
(void)({ const Value t205710 = P14_87443; ({ const Value t205711[] = {({ const Value t205712[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_3784, undefined, t205712, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t205710, NM(96), SITE(132039), t205711, uint32_t(2)); }); });
return undefined;
}
// front 124276
Value w14922(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87706 = c[0]; 
Value D9_87707 = ({ const Value t207542[] = {G.F24_3849}; call(G.sym_3830, undefined, t207542, uint32_t(1)); });
(void)({ const Value t207543 = P14_87706; ({ const Value t207544[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t207543, NM(539), SITE(132738), t207544, uint32_t(3)); }); });
(void)({ const Value t207545[] = {P14_87706, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3836, undefined, t207545, uint32_t(4)); });
(void)({ const Value t207546 = P14_87706; ({ const Value t207547[] = {D9_87707}; invoke(t207546, NM(181), SITE(132739), t207547, uint32_t(1)); }); });
(void)({ const Value t207548[] = {P14_87706, D9_87707, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3834, undefined, t207548, uint32_t(5)); });
Value W8_87708 = TX(11224);
(void)({ const Value t207549[] = {P14_87706, W8_87708, TX(11225), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3837, undefined, t207549, uint32_t(6)); });
(void)({ const Value t207550 = P14_87706; ({ const Value t207551[] = {W8_87708, Value(1.0), TX(2542), Value(0.95)}; invoke(t207550, NM(183), SITE(132740), t207551, uint32_t(4)); }); });
(void)({ const Value t207552 = P14_87706; ({ const Value t207553[] = {W8_87708, Value(0.3), TX(2498), Value(0.4)}; invoke(t207552, NM(183), SITE(132741), t207553, uint32_t(4)); }); });
(void)({ const Value t207554 = P14_87706; ({ const Value t207555[] = {({ const Value t207556[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3833, undefined, t207556, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t207554, NM(181), SITE(132742), t207555, uint32_t(3)); }); });
(void)({ const Value t207557 = P14_87706; ({ const Value t207558[] = {TX(11226), Value(0.8), TX(2542), Value(0.9)}; invoke(t207557, NM(183), SITE(132743), t207558, uint32_t(4)); }); });
(void)({ const Value t207559 = P14_87706; ({ const Value t207560[] = {TX(11227), Value(0.8), TX(2542), Value(0.9)}; invoke(t207559, NM(183), SITE(132744), t207560, uint32_t(4)); }); });
Value N8_87709 = TX(11228);
(void)({ const Value t207561 = P14_87706; ({ const Value t207562[] = {N8_87709, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.75)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t207561, NM(236), SITE(132745), t207562, uint32_t(4)); }); });
(void)({ const Value t207563 = P14_87706; ({ const Value t207564[] = {TX(11229), Value(0.5), TX(2498), Value(0.85)}; invoke(t207563, NM(1799), SITE(132746), t207564, uint32_t(4)); }); });
(void)({ const Value t207565 = P14_87706; ({ const Value t207566[] = {TX(11230), Value(0.6), TX(1416), Value(0.4)}; invoke(t207565, NM(183), SITE(132747), t207566, uint32_t(4)); }); });
(void)({ const Value t207567 = P14_87706; ({ const Value t207568[] = {TX(11231), Value(1.4), TX(1416), Value(0.22)}; invoke(t207567, NM(1799), SITE(132748), t207568, uint32_t(4)); }); });

(void)({ const Value t207569 = P14_87706; ({ const Value t207570[] = {f14923((-0.2)), TX(1423)}; invoke(t207569, NM(181), SITE(132749), t207570, uint32_t(2)); }); });
(void)({ const Value t207571 = P14_87706; ({ const Value t207572[] = {f14923((-0.3)), Value(0.4), TX(2498), Value(0.8)}; invoke(t207571, NM(183), SITE(132750), t207572, uint32_t(4)); }); });
(void)({ const Value t207573 = P14_87706; ({ const Value t207574[] = {f14923(1.3), TX(1446)}; invoke(t207573, NM(181), SITE(132751), t207574, uint32_t(2)); }); });
(void)({ const Value t207575 = P14_87706; ({ const Value t207576[] = {f14923(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t207575, NM(236), SITE(132752), t207576, uint32_t(4)); }); });
Value q2_87711 = ({ const Value t207577[] = {TX(11232)}; call(G.sym_3830, undefined, t207577, uint32_t(1)); });
(void)({ const Value t207578 = P14_87706; ({ const Value t207579[] = {q2_87711, TX(1424)}; invoke(t207578, NM(181), SITE(132753), t207579, uint32_t(2)); }); });
(void)({ const Value t207580 = P14_87706; ({ const Value t207581[] = {q2_87711, Value(0.5), TX(2525), Value(0.8)}; invoke(t207580, NM(183), SITE(132754), t207581, uint32_t(4)); }); });
{ double x_87715 = 1.6;
for (; (x_87715 < 56.0); (void)(x_87715 = (x_87715 + 2.4))) {
(void)({ const Value t207583 = P14_87706; ({ const Value t207584[] = {glue({TX(1643), Value(x_87715), TX(1), Value(((x_87715 > 47.0) ? (59.4 + ((x_87715 - 47.0) * 0.45)) : 58.9)), TX(2495), Value(x_87715), TX(1), Value((76.6 - (x_87715 * 0.035)))}), Value(0.28), TX(2525), Value(0.5)}; invoke(t207583, NM(1799), SITE(132755), t207584, uint32_t(4)); }); });
} }
{ double y_87716 = 60.4;
for (; (y_87716 < 75.0); (void)(y_87716 = (y_87716 + 2.1))) {
(void)({ const Value t207586 = P14_87706; ({ const Value t207587[] = {glue({TX(1643), Value((-(51.0 + ((y_87716 - 60.0) * 0.5)))), TX(1), Value(y_87716), TX(2495), Value((51.0 + ((y_87716 - 60.0) * 0.5))), TX(1), Value(y_87716)}), Value(0.28), TX(2525), Value(0.5)}; invoke(t207586, NM(183), SITE(132756), t207587, uint32_t(4)); }); });
} }
(void)({ const Value t207588 = P14_87706; ({ const Value t207589[] = {TX(11233), TX(2542)}; invoke(t207588, NM(96), SITE(132757), t207589, uint32_t(2)); }); });
Value C5_87712 = ({ const Value t207590[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3833, undefined, t207590, uint32_t(5)); });
(void)({ const Value t207591 = P14_87706; ({ const Value t207592[] = {C5_87712, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t207591, NM(181), SITE(132758), t207592, uint32_t(2)); }); });
(void)({ const Value t207593 = P14_87706; ({ const Value t207594[] = {C5_87712, Value(0.8), TX(1423), Value(0.95)}; invoke(t207593, NM(183), SITE(132759), t207594, uint32_t(4)); }); });
(void)({ const Value t207595 = P14_87706; ({ const Value t207596[] = {({ const Value t207597[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3833, undefined, t207597, uint32_t(5)); }), TX(1424)}; invoke(t207595, NM(181), SITE(132760), t207596, uint32_t(2)); }); });
(void)({ const Value t207598 = P14_87706; ({ const Value t207599[] = {({ const Value t207600[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3833, undefined, t207600, uint32_t(5)); }), Value(0.4), TX(2542), Value(0.8)}; invoke(t207598, NM(183), SITE(132761), t207599, uint32_t(4)); }); });
(void)({ const Value t207601 = P14_87706; ({ const Value t207602[] = {({ const Value t207603[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3832, undefined, t207603, uint32_t(3)); }), TX(1424)}; invoke(t207601, NM(96), SITE(132762), t207602, uint32_t(2)); }); });
(void)({ const Value t207604 = P14_87706; ({ const Value t207605[] = {({ const Value t207606[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3832, undefined, t207606, uint32_t(3)); }), TX(1423)}; invoke(t207604, NM(96), SITE(132763), t207605, uint32_t(2)); }); });
(void)({ const Value t207607 = P14_87706; ({ const Value t207608[] = {TX(8808), ({ const Value t207609[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3832, undefined, t207609, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t207607, NM(257), SITE(132764), t207608, uint32_t(3)); }); });
{ double x_87717 = 43.0;
for (; (x_87717 < 52.0); (void)(x_87717 = (x_87717 + 1.6))) {
(void)({ const Value t207611 = P14_87706; ({ const Value t207612[] = {glue({TX(1643), Value(x_87717), TX(1), Value((66.0 - std::sqrt((34.0 - Jpow((x_87717 - 47.0), 2.0))))), TX(2495), Value(x_87717), TX(1), Value((66.0 + std::sqrt((34.0 - Jpow((x_87717 - 47.0), 2.0)))))}), Value(0.25), TX(2525), Value(0.6)}; invoke(t207611, NM(1799), SITE(132765), t207612, uint32_t(4)); }); });
} }
(void)({ const Value t207613 = P14_87706; ({ const Value t207614[] = {({ const Value t207615[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3832, undefined, t207615, uint32_t(4)); }), TX(1416), Value(0.6)}; invoke(t207613, NM(96), SITE(132766), t207614, uint32_t(3)); }); });
(void)({ const Value t207616 = P14_87706; ({ const Value t207617[] = {({ const Value t207618[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3832, undefined, t207618, uint32_t(4)); }), TX(1424), Value(0.85)}; invoke(t207616, NM(96), SITE(132767), t207617, uint32_t(3)); }); });
(void)({ const Value t207619 = P14_87706; ({ const Value t207620[] = {({ const Value t207621[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3832, undefined, t207621, uint32_t(3)); }), TX(1423)}; invoke(t207619, NM(96), SITE(132768), t207620, uint32_t(2)); }); });
(void)({ const Value t207622 = P14_87706; ({ const Value t207623[] = {({ const Value t207624[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3832, undefined, t207624, uint32_t(3)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t207622, NM(1799), SITE(132769), t207623, uint32_t(4)); }); });
(void)({ const Value t207625 = P14_87706; ({ const Value t207626[] = {({ const Value t207627[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3832, undefined, t207627, uint32_t(3)); }), TX(2525)}; invoke(t207625, NM(96), SITE(132770), t207626, uint32_t(2)); }); });
(void)({ const Value t207628 = P14_87706; ({ const Value t207629[] = {TX(180), ({ const Value t207630[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3832, undefined, t207630, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t207628, NM(257), SITE(132771), t207629, uint32_t(3)); }); });
{ double x_87718 = 70.6;
for (; (x_87718 < 83.0); (void)(x_87718 = (x_87718 + 2.0))) {
(void)({ const Value t207632 = P14_87706; ({ const Value t207633[] = {glue({TX(1643), Value(x_87718), TX(1), Value((65.0 - std::sqrt((66.0 - Jpow((x_87718 - 76.2), 2.0))))), TX(2495), Value(x_87718), TX(1), Value((65.0 + std::sqrt((66.0 - Jpow((x_87718 - 76.2), 2.0)))))}), Value(0.25), TX(2525), Value(0.55)}; invoke(t207632, NM(1799), SITE(132772), t207633, uint32_t(4)); }); });
} }
(void)({ const Value t207634 = P14_87706; ({ const Value t207635[] = {TX(11234), Value(0.5), TX(1416), Value(0.5)}; invoke(t207634, NM(1799), SITE(132773), t207635, uint32_t(4)); }); });
(void)({ const Value t207636 = P14_87706; ({ const Value t207637[] = {({ const Value t207638[] = {TX(11235)}; call(G.sym_3830, undefined, t207638, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.6)})})}; invoke(t207636, NM(236), SITE(132774), t207637, uint32_t(4)); }); });
(void)({ const Value t207639 = P14_87706; ({ const Value t207640[] = {({ const Value t207641[] = {TX(11236)}; call(G.sym_3830, undefined, t207641, uint32_t(1)); }), TX(1424), Value(0.7)}; invoke(t207639, NM(181), SITE(132775), t207640, uint32_t(3)); }); });
(void)({ const Value t207642 = P14_87706; ({ const Value t207643[] = {({ const Value t207644[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3832, undefined, t207644, uint32_t(4)); }), TX(1424)}; invoke(t207642, NM(96), SITE(132776), t207643, uint32_t(2)); }); });
(void)({ const Value t207645 = P14_87706; ({ const Value t207646[] = {TX(1857), ({ const Value t207647[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3832, undefined, t207647, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t207645, NM(257), SITE(132777), t207646, uint32_t(3)); }); });
(void)({ const Value t207648 = P14_87706; ({ const Value t207649[] = {TX(11237), TX(2503)}; invoke(t207648, NM(96), SITE(132778), t207649, uint32_t(2)); }); });
(void)({ const Value t207650 = P14_87706; ({ const Value t207651[] = {TX(11238), Value(0.5), TX(2525), Value(0.8)}; invoke(t207650, NM(1799), SITE(132779), t207651, uint32_t(4)); }); });
Value M7_87713 = ({ const Value t207652[] = {TX(11239)}; call(G.sym_3830, undefined, t207652, uint32_t(1)); });
(void)({ const Value t207653 = P14_87706; ({ const Value t207654[] = {M7_87713, TX(1423)}; invoke(t207653, NM(181), SITE(132780), t207654, uint32_t(2)); }); });
(void)({ const Value t207655 = P14_87706; ({ const Value t207656[] = {M7_87713, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2498), Value(0.7)}), listed({Value(0.14), TX(2525), Value(0.5)}), listed({Value(0.3), TX(1575), Value(0.4)}), listed({Value(0.42), TX(2498), Value(0.35)}), listed({Value(0.52), TX(1575), Value(0.7)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t207655, NM(236), SITE(132781), t207656, uint32_t(4)); }); });
(void)({ const Value t207657 = P14_87706; ({ const Value t207658[] = {M7_87713, Value(0.4), TX(2498), Value(0.8)}; invoke(t207657, NM(183), SITE(132782), t207658, uint32_t(4)); }); });
(void)({ const Value t207659 = P14_87706; ({ const Value t207660[] = {TX(11240), Value(0.4), TX(1575), Value(0.8)}; invoke(t207659, NM(1799), SITE(132783), t207660, uint32_t(4)); }); });
return undefined;
}
// function 129782
Value w15149(const Call& c) { (void)c;   const Value h4_89130 = c.fn->held_()[0];  Value n3_89131 = c[0]; 
return ({ const Value t217400[] = {({ const Value t217401 = h4_89130; ({ const Value t217402[] = {n3_89131, add(n3_89131, Value(2.0))}; invoke(t217401, NM(211), SITE(136465), t217402, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(136464)), undefined, t217400, uint32_t(2)); });
}
// draw 130564
Value w15197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89457 = c[0]; Value L3_89458 = c[1]; Value X_89459 = c[2]; 
const Value t218825 = listOf(({ const Value t218824[] = {P14_89457, L3_89458, X_89459, made(SHAPE(2089), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3965, undefined, t218824, uint32_t(4)); })); Value x_89460 = element(t218825, 0.0); Value y_89461 = element(t218825, 1.0);
(void)({ const Value t218826[] = {P14_89457, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(2090), {Value(44.0), Value(4.0)})}; call(G.swell_3950, undefined, t218826, uint32_t(8)); });
if (!truthy(get(get(P14_89457, NM(112), SITE(136955)), NM(381), SITE(136956)))) {
(void)({ const Value t218827 = P14_89457; ({ const Value t218828[] = {({ const Value t218829[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box8_3959, undefined, t218829, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.02)}), listed({Value(0.8), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t218827, NM(236), SITE(136957), t218828, uint32_t(4)); }); });
}
(void)({ x_89460; undefined; });
(void)({ y_89461; undefined; });
return undefined;
}
// draw 130688
Value w15213(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89543 = c[0]; Value L3_89544 = c[1]; Value X_89545 = c[2]; 
const Value t219030 = listOf(({ const Value t219029[] = {P14_89543, L3_89544, X_89545, made(SHAPE(2082), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3953, undefined, t219029, uint32_t(4)); })); Value x_89546 = element(t219030, 0.0); Value y_89547 = element(t219030, 1.0);
(void)({ const Value t219031[] = {P14_89543, ({ const Value t219032[] = {Value((num(x_89546) * 0.8)), Value(0.0), Value((num(x_89546) * 0.3)), y_89547, Value(3.0)}; call(G.between4_3964, undefined, t219032, uint32_t(5)); }), Value(0.0), y_89547, Value(0.1)}; call(G.raise_3956, undefined, t219031, uint32_t(5)); });
(void)({ const Value t219033[] = {P14_89543, ({ const Value t219034[] = {Value((num(x_89546) * 0.8)), Value(0.0), Value((num(x_89546) * 0.3)), y_89547, Value(3.0)}; call(G.two5_3962, undefined, t219034, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3955, undefined, t219033, uint32_t(4)); });
(void)({ const Value t219035[] = {P14_89543, ({ const Value t219036[] = {Value((num(x_89546) * 1.55)), Value(0.0), Value((num(x_89546) * 1.62)), y_89547, Value(4.0)}; call(G.two5_3962, undefined, t219036, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3955, undefined, t219035, uint32_t(4)); });
(void)({ const Value t219037[] = {P14_89543, Value((num(x_89546) * 1.62)), Value((num(x_89546) * 1.7)), Value(0.0), add(L3_89544, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2078), {Value(4.0)})}; call(G.wing2_3951, undefined, t219037, uint32_t(8)); });
(void)({ const Value t219038 = P14_89543; ({ const Value t219039[] = {glue({TX(1643), ({ const Value t219040[] = {Value((num(x_89546) * 0.3))}; call(G.N5_3949, undefined, t219040, uint32_t(1)); }), TX(1), ({ const Value t219041[] = {add(y_89547, Value(10.0))}; call(G.N5_3949, undefined, t219041, uint32_t(1)); }), TX(2495), ({ const Value t219042[] = {Value((num(x_89546) * 0.95))}; call(G.N5_3949, undefined, t219042, uint32_t(1)); }), TX(1), ({ const Value t219043[] = {add(y_89547, Value(4.0))}; call(G.N5_3949, undefined, t219043, uint32_t(1)); }), TX(2495), ({ const Value t219044[] = {Value((num(x_89546) * 0.88))}; call(G.N5_3949, undefined, t219044, uint32_t(1)); }), TX(1), ({ const Value t219045[] = {add(y_89547, Value(8.0))}; call(G.N5_3949, undefined, t219045, uint32_t(1)); }), TX(2495), ({ const Value t219046[] = {Value((num(x_89546) * 0.34))}; call(G.N5_3949, undefined, t219046, uint32_t(1)); }), TX(1), ({ const Value t219047[] = {add(y_89547, Value(13.0))}; call(G.N5_3949, undefined, t219047, uint32_t(1)); }), TX(2496)}), TX(1424), Value(0.85)}; invoke(t219038, NM(96), SITE(136984), t219039, uint32_t(3)); }); });
return undefined;
}
// function 130776
Value w15227(const Call& c) { (void)c;   const Value X_89603 = c.fn->held_()[0]; const Value L3_89602 = c.fn->held_()[1];  const Value t219219 = listOf(c[0]); Value x_89611 = element(t219219, 0.0); Value d_89612 = element(t219219, 1.0); 
return listed({Value(Jmin(num(x_89611), (num(({ const Value t219220[] = {Value((num(L3_89602) - num(d_89612)))}; call(X_89603, undefined, t219220, uint32_t(1)); })) * 0.97))), Value((num(L3_89602) - num(d_89612)))});
}
// function 132230
Value w15427(const Call& c) { (void)c;     Value e_90438 = c[0]; 
return Value(equal(({ Value t220980; t220980 = ({ const Value t220982 = ({ const Value t220981 = e_90438; if (t220981.none()) goto L220979; get(t220981, NM(235), SITE(138378)); }); if (t220982.none()) goto L220979; get(t220982, NM(56), SITE(138379)); }); L220979: t220980; }), TX(8493)));
}
// veils 132414
Value w15444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_90602 = c[0]; Value wide4_90603 = c[1]; Value O2_90604 = c[2]; 
Value gl_90605 = get(self, NM(312), SITE(138598)); Value g_90606 = get(gl_90605, NM(236), SITE(138599));
bool any2_90607 = false;
for (Walk t221324(listed({({ const Value t221326 = ({ Arr* t221325 = array(1); spread(t221325, wide4_90603); Value{t221325}; }); ({ const Value t221327[] = {Value(function(w15445, "", 2, {}, 2))}; invoke(t221326, NM(67), SITE(138600), t221327, uint32_t(1)); }); }), near13_90602})); t221324.next();) { Value l_90610 = t221324.now();
for (Walk t221328(l_90610); t221328.next();) { Value q2_90611 = t221328.now();
for (Walk t221329(get(q2_90611, NM(440), SITE(138601))); t221329.next();) { Value i_90612 = t221329.now();
if (truthy(({ const Value t221333 = ({ Value t221331; t221331 = ({ const Value t221332 = i_90612; if (t221332.none()) goto L221330; get(t221332, NM(235), SITE(138602)); }); L221330: t221331; }); !truthy(t221333) ? t221333 : Value(equal(get(get(i_90612, NM(235), SITE(138603)), NM(56), SITE(138604)), TX(2379))); }))) {
{
if (!any2_90607) {
{
(void)(any2_90607 = true);
(void)({ const Value t221334 = gl_90605; ({ const Value t221335[] = {TX(2379)}; invoke(t221334, NM(596), SITE(138605), t221335, uint32_t(1)); }); });
(void)({ const Value t221336 = g_90606; ({ const Value t221337[] = {Value(false)}; invoke(t221336, NM(1672), SITE(138606), t221337, uint32_t(1)); }); });
}
}
Value k_90613 = ({ const Value t221338 = get(q2_90611, NM(1783), SITE(138607)); !t221338.none() ? t221338 : Value(1.0); });
if ((!equal(l_90610, near13_90602) && less(k_90613, Value(0.0), 0))) {
continue;
}
(void)({ k_90613; undefined; });
(void)({ const Value t221339 = gl_90605; ({ const Value t221340[] = {TX(2491), ({ const Value t221341[] = {q2_90611}; call(O2_90604, undefined, t221341, uint32_t(1)); })}; invoke(t221339, NM(179), SITE(138608), t221340, uint32_t(2)); }); });
(void)({ const Value t221342 = gl_90605; ({ const Value t221343[] = {get(i_90612, NM(235), SITE(138609))}; invoke(t221342, NM(307), SITE(138610), t221343, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(74), SITE(138611)), SITE(138612)))) {
{
Value n3_90614 = ({ const Value t221344 = self; invoke(t221344, NM(1583), SITE(138613), nullptr, uint32_t(0)); });
if (truthy(n3_90614)) {
{
if (!any2_90607) {
{
(void)(any2_90607 = true);
(void)({ const Value t221345 = gl_90605; ({ const Value t221346[] = {TX(2379)}; invoke(t221345, NM(596), SITE(138614), t221346, uint32_t(1)); }); });
(void)({ const Value t221347 = g_90606; ({ const Value t221348[] = {Value(false)}; invoke(t221347, NM(1672), SITE(138615), t221348, uint32_t(1)); }); });
}
}
(void)({ const Value t221349 = gl_90605; ({ const Value t221350[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t221349, NM(179), SITE(138616), t221350, uint32_t(2)); }); });
(void)({ const Value t221351 = gl_90605; ({ const Value t221352[] = {TX(2379), get(self, NM(981), SITE(138617)), n3_90614}; invoke(t221351, NM(787), SITE(138618), t221352, uint32_t(3)); }); });
}
}
}
}
if (any2_90607) {
(void)({ const Value t221353 = g_90606; ({ const Value t221354[] = {Value(true)}; invoke(t221353, NM(1672), SITE(138619), t221354, uint32_t(1)); }); });
}
return undefined;
}
// list 132703
Value w15465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90759 = c[0]; Value K_90760 = c[1]; Value st4_90761 = c[2]; Value s2_90762 = c[3]; 
Value at14_90763 = get(self, NM(53), SITE(138993)); Value out10_90764 = Value(array()); Value time_90765 = ({ const Value t221772 = get(st4_90761, NM(123), SITE(138994)); truthy(t221772) ? t221772 : Value(0.0); }); Value dt_90766 = ({ const Value t221773[] = {Value(0.1), ({ const Value t221774[] = {Value(0.0), Value((num(time_90765) - num(get(self, NM(123), SITE(138995)))))}; call(G.max11_4038, undefined, t221774, uint32_t(2)); })}; call(G.min11_4037, undefined, t221773, uint32_t(2)); });
(void)({ const Value t221775 = time_90765; set(self, NM(123), t221775, SITE(138996)); t221775; });
if (!truthy(at14_90763)) {
{
(void)({ const Value t221776 = get(self, NM(183), SITE(138997)); invoke(t221776, NM(178), SITE(138998), nullptr, uint32_t(0)); });
return out10_90764;
}
}
if (({ Value t221777 = get(self, NM(77), SITE(138999)); !equal(t221777, get(at14_90763, NM(77), SITE(139000))); })) {
{
(void)({ const Value t221778 = get(self, NM(183), SITE(139001)); invoke(t221778, NM(178), SITE(139002), nullptr, uint32_t(0)); });
(void)({ const Value t221779 = get(at14_90763, NM(77), SITE(139003)); set(self, NM(77), t221779, SITE(139004)); t221779; });
}
}
Value life_90767 = get(get(K_90760, NM(78), SITE(139005)), NM(871), SITE(139006)); const Value t221780 = A3_90759; needObject(t221780); Value T4_90768 = get(t221780, NM(1430), SITE(139007)); Value eye4_90769 = get(t221780, NM(802), SITE(139008)); Value w_90770 = get(t221780, NM(4), SITE(139009)); Value all6_90771 = ({ Arr* t221781 = array(2); spread(t221781, get(life_90767, NM(12), SITE(139010))); spread(t221781, ({ const Value t221782 = life_90767; invoke(t221782, NM(270), SITE(139011), nullptr, uint32_t(0)); })); Value{t221781}; }); Value seen2_90772 = construct(global(NM(454), SITE(139012)), nullptr, uint32_t(0));
for (Walk t221783(all6_90771); t221783.next();) { Value a2_90773 = t221783.now();
{
Value q2_90774 = ({ const Value t221784 = get(self, NM(183), SITE(139013)); ({ const Value t221785[] = {get(a2_90773, NM(49), SITE(139014))}; invoke(t221784, NM(176), SITE(139015), t221785, uint32_t(1)); }); }); Value inside12_90775 = ({ const Value t221788 = ({ const Value t221787 = ({ const Value t221786 = get(a2_90773, NM(431), SITE(139016)); truthy(t221786) ? t221786 : get(a2_90773, NM(950), SITE(139017)); }); truthy(t221787) ? t221787 : get(a2_90773, NM(926), SITE(139018)); }); truthy(t221788) ? t221788 : get(a2_90773, NM(975), SITE(139019)); });
(void)({ const Value t221789 = seen2_90772; ({ const Value t221790[] = {get(a2_90773, NM(49), SITE(139020))}; invoke(t221789, NM(232), SITE(139021), t221790, uint32_t(1)); }); });
if (!truthy(q2_90774)) {
{
if (truthy(inside12_90775)) {
continue;
}
const Value t221793 = listOf(({ const Value t221791 = self; ({ const Value t221792[] = {a2_90773}; invoke(t221791, NM(3280), SITE(139022), t221792, uint32_t(1)); }); })); Value x_90776 = element(t221793, 0.0); Value o_90777 = element(t221793, 1.0);
(void)({ const Value t221794 = get(self, NM(183), SITE(139023)); ({ const Value t221795[] = {get(a2_90773, NM(49), SITE(139024)), (q2_90774 = made(SHAPE(2133), {a2_90773, x_90776, o_90777, x_90776, o_90777, Value(0.0), ({ const Value t221796 = get(a2_90773, NM(114), SITE(139025)); truthy(t221796) ? t221796 : Value(1.0); })}))}; invoke(t221794, NM(179), SITE(139026), t221795, uint32_t(2)); }); });
}
}
(void)({ const Value t221797 = a2_90773; set(q2_90774, NM(95), t221797, SITE(139027)); t221797; });
(void)({ const Value t221798 = inside12_90775; set(q2_90774, NM(979), t221798, SITE(139028)); t221798; });
if (!truthy(inside12_90775)) {
(void)({ const Value t221799 = ({ const Value t221803 = self; ({ const Value t221804[] = {a2_90773}; invoke(t221803, NM(3280), SITE(139031), t221804, uint32_t(1)); }); }); const Value t221800 = listOf(t221799); ({ const Value t221801 = element(t221800, 0.0); set(q2_90774, NM(2549), t221801, SITE(139029)); t221801; }); ({ const Value t221802 = element(t221800, 1.0); set(q2_90774, NM(504), t221802, SITE(139030)); t221802; }); t221799; });
}
}
}
for (Walk t221805(get(self, NM(183), SITE(139032))); t221805.next();) { const Value t221806 = listOf(t221805.now()); Value id_90778 = element(t221806, 0.0); Value q2_90779 = element(t221806, 1.0);
{
Value a2_90780 = get(q2_90779, NM(95), SITE(139033));
if (!truthy(({ const Value t221807 = seen2_90772; ({ const Value t221808[] = {id_90778}; invoke(t221807, NM(57), SITE(139034), t221808, uint32_t(1)); }); }))) {
(void)({ const bool t221809 = true; set(q2_90779, NM(979), Value(t221809), SITE(139035)); t221809; });
}
const Value t221818 = listOf((truthy(({ const Value t221817 = ({ const Value t221816 = get(a2_90780, NM(934), SITE(139039)); truthy(t221816) ? t221816 : Value(equal(get(a2_90780, NM(56), SITE(139040)), TX(633))); }); truthy(t221817) ? t221817 : Value(less(get(a2_90780, NM(632), SITE(139041)), Value(0.4), 1)); })) ? ({ const Value t221810 = self; ({ const Value t221811[] = {q2_90779}; invoke(t221810, NM(15), SITE(139036), t221811, uint32_t(1)); }); }) : ({ const Value t221812 = self; ({ const Value t221813[] = {q2_90779, ({ const Value t221814 = self; ({ const Value t221815[] = {q2_90779}; invoke(t221814, NM(15), SITE(139037), t221815, uint32_t(1)); }); }), st4_90761, s2_90762}; invoke(t221812, NM(2753), SITE(139038), t221813, uint32_t(4)); }); }))); Value gx_90781 = element(t221818, 0.0); Value go__90782 = element(t221818, 1.0); double dx_90783 = (num(gx_90781) - num(get(q2_90779, NM(7), SITE(139042)))); double dz_90784 = (num(go__90782) - num(get(q2_90779, NM(112), SITE(139043)))); Value d_90785 = ({ const Value t221819[] = {Value(dx_90783), Value(dz_90784)}; call(G.hypot6_4036, undefined, t221819, uint32_t(2)); }); double pace5_90786 = (truthy(({ const Value t221822 = get(a2_90780, NM(934), SITE(139045)); truthy(t221822) ? t221822 : ({ const Value t221821 = get(a2_90780, NM(632), SITE(139046)); !truthy(t221821) ? t221821 : get(a2_90780, NM(944), SITE(139047)); }); })) ? 1000.0 : ({ double t221820 = (truthy(get(a2_90780, NM(336), SITE(139044))) ? 3.8 : 1.5); (t221820 * (less(d_90785, Value(7.0), 1) ? 1.7 : (less(d_90785, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_90787 = (truthy(({ const Value t221826 = ({ const Value t221825 = get(a2_90780, NM(934), SITE(139049)); truthy(t221825) ? t221825 : Value(equal(get(a2_90780, NM(56), SITE(139050)), TX(633))); }); truthy(t221826) ? t221826 : Value(less(get(a2_90780, NM(632), SITE(139051)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t221823 = self; ({ const Value t221824[] = {q2_90779, st4_90761, s2_90762, Value((less(d_90785, Value(0.0001), 1) ? (dx_90783 / num(d_90785)) : 0.0)), Value((less(d_90785, Value(0.0001), 1) ? (dz_90784 / num(d_90785)) : 0.0))}; invoke(t221823, NM(105), SITE(139048), t221824, uint32_t(5)); }); })); Value go4_90788 = (less(ours3_90787, Value(0.0), 0) ? Value(0.0) : ({ const Value t221827[] = {d_90785, Value((pace5_90786 * num(dt_90766)))}; call(G.min11_4037, undefined, t221827, uint32_t(2)); }));
if (less(ours3_90787, Value(0.0), 1)) {
(void)({ const Value t221828 = q2_90779; const Value t221830 = get(t221828, NM(112), SITE(139052)); const Value t221831 = add(t221830, Value((((({ Value t221832 = get(q2_90779, NM(112), SITE(139053)); less(t221832, get(self, NM(519), SITE(139054)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_90766)))); set(t221828, NM(112), t221831, SITE(139055)); t221831; });
} else {
if (less(d_90785, Value(0.0001), 1)) {
{
(void)({ const Value t221833 = q2_90779; const Value t221835 = get(t221833, NM(7), SITE(139056)); const Value t221836 = add(t221835, Value(((dx_90783 / num(d_90785)) * num(go4_90788)))); set(t221833, NM(7), t221836, SITE(139057)); t221836; });
(void)({ const Value t221837 = q2_90779; const Value t221839 = get(t221837, NM(112), SITE(139058)); const Value t221840 = add(t221839, Value(((dz_90784 / num(d_90785)) * num(go4_90788)))); set(t221837, NM(112), t221840, SITE(139059)); t221840; });
}
}
}
(void)({ const Value t221841 = q2_90779; const Value t221843 = get(t221841, NM(80), SITE(139060)); const Value t221844 = add(t221843, (truthy(get(a2_90780, NM(934), SITE(139061))) ? Value(0.0) : go4_90788)); set(t221841, NM(80), t221844, SITE(139062)); t221844; });
Value moves_90789 = (less(dt_90766, Value(0.0), 1) ? Value(((num(go4_90788) / num(dt_90766)) > 0.25)) : get(q2_90779, NM(2042), SITE(139063)));
(void)({ const Value t221845 = moves_90789; set(q2_90779, NM(2042), t221845, SITE(139064)); t221845; });
if (truthy(({ const Value t221846 = get(q2_90779, NM(979), SITE(139065)); !truthy(t221846) ? t221846 : Value(((num(d_90785) - num(go4_90788)) < 0.05)); }))) {
{
(void)({ const Value t221847 = get(self, NM(183), SITE(139066)); ({ const Value t221848[] = {id_90778}; invoke(t221847, NM(496), SITE(139067), t221848, uint32_t(1)); }); });
continue;
}
}
Value X_90790 = ({ Value t221849 = get(at14_90763, NM(77), SITE(139068)); add(t221849, get(q2_90779, NM(7), SITE(139069))); }); Value lay3_90791 = (truthy(({ const Value t221850[] = {get(q2_90779, NM(7), SITE(139072)), Value(1.0)}; call(G.lat_1005, undefined, t221850, uint32_t(2)); })) ? get(q2_90779, NM(112), SITE(139070)) : get(q2_90779, NM(112), SITE(139071))); Value p_90792 = ({ const Value t221851 = T4_90768; ({ const Value t221852[] = {X_90790, Value(object())}; invoke(t221851, NM(53), SITE(139073), t221852, uint32_t(2)); }); }); double c2_90793 = std::cos(num(get(p_90792, NM(95), SITE(139074)))); double n3_90794 = std::sin(num(get(p_90792, NM(95), SITE(139075)))); double ex_90795 = ({ Value t221854 = ({ Value t221853 = get(p_90792, NM(7), SITE(139076)); add(t221853, Value((c2_90793 * num(lay3_90791)))); }); (num(t221854) - num(element(eye4_90769, 0.0))); }); double ez_90796 = ({ Value t221856 = ({ Value t221855 = get(p_90792, NM(108), SITE(139077)); add(t221855, Value((n3_90794 * num(lay3_90791)))); }); (num(t221856) - num(element(eye4_90769, 2.0))); }); Value r_90797 = ({ const Value t221858 = ({ const Value t221857[] = {Value(ex_90795), Value(ez_90796)}; call(G.hypot6_4036, undefined, t221857, uint32_t(2)); }); truthy(t221858) ? t221858 : Value(1.0); });
Value mx_90798 = (truthy(moves_90789) ? Value(dx_90783) : ({ const Value t221859 = get(a2_90780, NM(114), SITE(139078)); truthy(t221859) ? t221859 : Value(1.0); })); double mo_90799 = (truthy(moves_90789) ? dz_90784 : 0.0); double wx_90800 = ((n3_90794 * num(mx_90798)) + (c2_90793 * mo_90799)); double wz_90801 = (((-c2_90793) * num(mx_90798)) + (n3_90794 * mo_90799)); double see3_90802 = (((wx_90800 * (-ez_90796)) + (wz_90801 * ex_90795)) / num(r_90797));
if (({ Value t221862 = ({ const Value t221860[] = {Value(see3_90802)}; call(G.abs11_4035, undefined, t221860, uint32_t(1)); }); less(t221862, Value((0.12 * num(({ const Value t221861[] = {mx_90798, Value(mo_90799)}; call(G.hypot6_4036, undefined, t221861, uint32_t(2)); })))), 1); })) {
(void)({ const Value t221864 = ({ const Value t221863[] = {Value(see3_90802)}; call(G.sign3_4039, undefined, t221863, uint32_t(1)); }); set(q2_90779, NM(114), t221864, SITE(139079)); t221864; });
}
Value walk5_90803 = (!truthy(moves_90789) ? ({ 0.0; undefined; }) : (truthy(get(a2_90780, NM(944), SITE(139084))) ? get(q2_90779, NM(80), SITE(139080)) : Value(({ double t221868 = ({ double t221866 = ({ Value t221865 = get(q2_90779, NM(80), SITE(139081)); (num(t221865) / (truthy(get(a2_90780, NM(336), SITE(139082))) ? 1.05 : 0.72)); }); (t221866 * num(G.PI9_4040)); }); (t221868 / num(({ const Value t221867 = get(a2_90780, NM(135), SITE(139083)); truthy(t221867) ? t221867 : Value(1.0); }))); })))); Value pose3_90804 = ((less(d_90785, Value(0.6), 1) && !truthy(get(a2_90780, NM(944), SITE(139086)))) ? TX(61) : get(a2_90780, NM(113), SITE(139085)));
Value B12_90805 = ({ const Value t221870 = get(a2_90780, NM(944), SITE(139087)); !truthy(t221870) ? t221870 : ({ Value t221869 = G.BEASTS_950; element(t221869, get(a2_90780, NM(944), SITE(139088))); }); }); Value k_90806 = ({ const Value t221871 = get(a2_90780, NM(135), SITE(139089)); truthy(t221871) ? t221871 : Value(1.0); }); Value air_90807 = (truthy(({ const Value t221872 = B12_90805; !truthy(t221872) ? t221872 : get(a2_90780, NM(632), SITE(139091)); })) ? get(a2_90780, NM(632), SITE(139090)) : Value(0.0)); double span7_90808 = (less(get(a2_90780, NM(578), SITE(139094)), Value(0.02), 1) ? (num(({ const Value t221877 = ({ Value t221874; t221874 = ({ const Value t221876 = ({ Value t221875 = G.FOWL_915; element(t221875, get(a2_90780, NM(944), SITE(139092))); }); if (t221876.none()) goto L221873; get(t221876, NM(168), SITE(139093)); }); L221873: t221874; }); truthy(t221877) ? t221877 : Value(0.0); })) * num(k_90806)) : 0.0); Value up6_90809 = (truthy(span7_90808) ? Value((((num(get(B12_90805, NM(428), SITE(139095))) * num(k_90806)) + (span7_90808 * 0.55)) + 0.1)) : (truthy(get(a2_90780, NM(934), SITE(139100))) ? ({ const Value t221878[] = {Value(2.4), Value((num(({ const Value t221879 = get(a2_90780, NM(299), SITE(139096)); truthy(t221879) ? t221879 : Value(0.0); })) * 0.8))}; call(G.max11_4038, undefined, t221878, uint32_t(2)); }) : (truthy(B12_90805) ? Value(((num(({ const Value t221880[] = {({ const Value t221881 = get(B12_90805, NM(999), SITE(139097)); truthy(t221881) ? t221881 : Value(0.0); }), Value((num(get(B12_90805, NM(428), SITE(139098))) * 1.35))}; call(G.max11_4038, undefined, t221880, uint32_t(2)); })) * num(k_90806)) + 0.3)) : ({ double t221883 = (2.55 * num(k_90806)); add(Value(t221883), ({ const Value t221882 = get(a2_90780, NM(632), SITE(139099)); truthy(t221882) ? t221882 : Value(0.0); })); })))); Value wide4_90810 = (truthy(span7_90808) ? ({ const Value t221884[] = {Value(((num(get(B12_90805, NM(428), SITE(139101))) * 2.4) * num(k_90806))), Value((span7_90808 * 1.2))}; call(G.max11_4038, undefined, t221884, uint32_t(2)); }) : (truthy(get(a2_90780, NM(934), SITE(139107))) ? ({ const Value t221885[] = {Value(3.0), Value((num(({ const Value t221886 = get(a2_90780, NM(299), SITE(139102)); truthy(t221886) ? t221886 : Value(0.0); })) * 1.2))}; call(G.max11_4038, undefined, t221885, uint32_t(2)); }) : Value((truthy(B12_90805) ? ((num(({ const Value t221887[] = {({ const Value t221888 = get(B12_90805, NM(299), SITE(139103)); truthy(t221888) ? t221888 : Value(0.0); }), get(B12_90805, NM(428), SITE(139104)), Value(0.5)}; call(G.max11_4038, undefined, t221887, uint32_t(3)); })) * 2.4) * num(k_90806)) : (truthy(({ const bool t221889 = equal(get(a2_90780, NM(57), SITE(139105)), TX(73)); t221889 ? Value(t221889) : get(a2_90780, NM(101), SITE(139106)); })) ? 3.0 : 2.3)))));
Value dir_90811 = get(q2_90779, NM(114), SITE(139108));
(void)({ const Value t221890 = out10_90764; ({ const Value t221891[] = {made(SHAPE(2134), {add(TX(2841), id_90778), X_90790, lay3_90791, ({ Value t221892 = get(at14_90763, NM(77), SITE(139109)); add(t221892, get(a2_90780, NM(7), SITE(139110))); }), get(a2_90780, NM(108), SITE(139111)), wide4_90810, up6_90809, Value((truthy(span7_90808) ? (0.25 + (span7_90808 * 0.3)) : 0.25)), ({ Value t221898 = ({ const Value t221893 = w_90770; ({ const Value t221894[] = {X_90790}; invoke(t221893, NM(40), SITE(139112), t221894, uint32_t(1)); }); }); add(t221898, ({ const Value t221897 = air_90807; truthy(t221897) ? t221897 : ({ const Value t221895 = self; ({ const Value t221896[] = {get(q2_90779, NM(7), SITE(139113)), lay3_90791}; invoke(t221895, NM(642), SITE(139114), t221896, uint32_t(2)); }); }); })); }), Value(function(w15466, "paint", 0, {life_90767, K_90760, a2_90780, dir_90811, air_90807, walk5_90803, pose3_90804}, 2))})}; invoke(t221890, NM(2), SITE(139115), t221891, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t221899 = get(st4_90761, NM(441), SITE(139116)); !truthy(t221899) ? t221899 : Value(!equal(get(at14_90763, NM(56), SITE(139117)), TX(41))); }))) {
{
Value len2_90812 = ({ const Value t221900 = get(st4_90761, NM(58), SITE(139118)); truthy(t221900) ? t221900 : Value(4.5); }); Value f3_90813 = f835(K_90760, at14_90763, get(st4_90761, NM(441), SITE(139119)), s2_90762, len2_90812, Value(true));
if (truthy(f3_90813)) {
{
Value off3_90814 = (less(get(self, NM(1732), SITE(139122)), Value(6.0), 1) ? get(self, NM(1732), SITE(139120)) : ({ const Value t221901 = get(st4_90761, NM(852), SITE(139121)); truthy(t221901) ? t221901 : Value(9.0); })); const Value t221903 = listOf(({ const Value t221902[] = {len2_90812}; call(G.capOf_1079, undefined, t221902, uint32_t(1)); })); Value cap4_90815 = element(t221903, 0.0); Value near13_90816 = element(t221903, 1.0);
(void)({ const Value t221904 = out10_90764; ({ const Value t221905[] = {made(SHAPE(2135), {TX(13396), ({ Value t221906 = add(s2_90762, cap4_90815); add(t221906, Value((0.55 * (truthy(near13_90816) ? 0.0 : 1.0)))); }), add(off3_90814, Value(({ Value t221908 = ({ const Value t221907[] = {Value((11.8 - num(off3_90814)))}; call(G.sign3_4039, undefined, t221907, uint32_t(1)); }); (num(t221908) * (1.45 - num(near13_90816))); }))), add(add(s2_90762, cap4_90815), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_90813, 1.0)})}; invoke(t221904, NM(2), SITE(139123), t221905, uint32_t(1)); }); });
}
}
}
}
return out10_90764;
}
// css6 133630
Value w15534(const Call& c) { (void)c;     Value c2_91252 = c[0]; Value t223061 = c[1]; if (t223061.undef()) t223061 = Value(1.0); Value a2_91253 = t223061; 
return glue({TX(85), Value(double(i32(num(element(c2_91252, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91252, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_91252, 2.0))) | i32(0.0))), TX(1), a2_91253, TX(21)});
}
// function 135029
Value w15693(const Call& c) { (void)c;   const Value u_92122 = c.fn->held_()[0]; const Value v_92123 = c.fn->held_()[1];  const Value t225458 = listOf(c[0]); Value x_92140 = element(t225458, 0.0); Value y_92141 = element(t225458, 1.0); 
return listed({add(u_92122, x_92140), add(v_92123, y_92141)});
}
// door 135532
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92234 = c[0]; 
(void)({ const Value t225984 = D9_92234; ({ const Value t225985[] = {TX(13508), Value(0.45), TX(1424), Value(0.6)}; invoke(t225984, NM(183), SITE(142387), t225985, uint32_t(4)); }); });
(void)({ const Value t225986 = D9_92234; ({ const Value t225987[] = {({ const Value t225988 = D9_92234; ({ const Value t225989[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t225988, NM(15), SITE(142388), t225989, uint32_t(3)); }); }), TX(1424)}; invoke(t225986, NM(181), SITE(142389), t225987, uint32_t(2)); }); });
(void)({ const Value t225990 = D9_92234; ({ const Value t225991[] = {({ const Value t225992 = D9_92234; ({ const Value t225993[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t225992, NM(15), SITE(142390), t225993, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t225990, NM(47), SITE(142391), t225991, uint32_t(4)); }); });
(void)({ const Value t225994[] = {D9_92234, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4132, undefined, t225994, uint32_t(4)); });
Value I2_92235 = TX(13529);
(void)({ const Value t225995 = D9_92234; ({ const Value t225996[] = {I2_92235, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t225995, NM(181), SITE(142392), t225996, uint32_t(2)); }); });
(void)({ const Value t225997 = D9_92234; ({ const Value t225998[] = {I2_92235, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t225997, NM(236), SITE(142393), t225998, uint32_t(2)); }); });
(void)({ const Value t225999 = D9_92234; ({ const Value t226000[] = {I2_92235, Value(0.4), TX(1424), Value(0.7)}; invoke(t225999, NM(47), SITE(142394), t226000, uint32_t(4)); }); });
(void)({ const Value t226001 = D9_92234; ({ const Value t226002[] = {TX(13530), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t226001, NM(181), SITE(142395), t226002, uint32_t(4)); }); });
(void)({ const Value t226003 = D9_92234; ({ const Value t226004[] = {TX(13531), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t226003, NM(183), SITE(142396), t226004, uint32_t(5)); }); });
(void)({ const Value t226005 = D9_92234; ({ const Value t226006[] = {({ const Value t226007 = D9_92234; ({ const Value t226008[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t226007, NM(82), SITE(142397), t226008, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226005, NM(181), SITE(142398), t226006, uint32_t(4)); }); });
(void)({ const Value t226009[] = {D9_92234, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4131, undefined, t226009, uint32_t(5)); });
return undefined;
}
// paint 141085
Value w16140(const Call& c) { (void)c;     Value v_94539 = c[0]; 
return ({ const Value t233218 = v_94539; ({ const Value t233219[] = {Value(function(w16141, "", 2, {}, 2))}; invoke(t233218, NM(16), SITE(148141), t233219, uint32_t(1)); }); });
}
// dot3 141627
Value f16184(Value m3_94800, Value y_94801, Value c2_94802, Value big3_94803, Value x_94776, double P14_94785, Value FIN_94780, Value end_94779, double W8_94786) { 
double p_94804 = f16181(m3_94800, P14_94785, FIN_94780, end_94779, W8_94786);
(void)({ const Value t234160 = c2_94802; set(x_94776, NM(25), t234160, SITE(149085)); t234160; });
(void)({ const Value t234161 = x_94776; ({ const Value t234162[] = {Value(f16181(Value(0.0), P14_94785, FIN_94780, end_94779, W8_94786)), Value((num(y_94801) - (truthy(big3_94803) ? 0.5 : 0.0))), Value((p_94804 - f16181(Value(0.0), P14_94785, FIN_94780, end_94779, W8_94786))), Value((truthy(big3_94803) ? 3.0 : 2.0))}; invoke(t234161, NM(44), SITE(149086), t234162, uint32_t(4)); }); });
double q2_94805 = (truthy(big3_94803) ? 1.35 : 1.1);
(void)({ const Value t234163 = x_94776; invoke(t234163, NM(159), SITE(149087), nullptr, uint32_t(0)); });
(void)({ const Value t234164 = x_94776; ({ const Value t234165[] = {Value((p_94804 + (6.0 * q2_94805))), add(y_94801, Value(0.7))}; invoke(t234164, NM(166), SITE(149088), t234165, uint32_t(2)); }); });
(void)({ const Value t234166 = x_94776; ({ const Value t234167[] = {Value((p_94804 - (5.0 * q2_94805))), Value((num(add(y_94801, Value(0.7))) - (4.5 * q2_94805)))}; invoke(t234166, NM(165), SITE(149089), t234167, uint32_t(2)); }); });
(void)({ const Value t234168 = x_94776; ({ const Value t234169[] = {Value((p_94804 - (5.0 * q2_94805))), add(add(y_94801, Value(0.7)), Value((4.5 * q2_94805)))}; invoke(t234168, NM(165), SITE(149090), t234169, uint32_t(2)); }); });
(void)({ const Value t234170 = x_94776; invoke(t234170, NM(161), SITE(149091), nullptr, uint32_t(0)); });
return undefined;
}
// th 141830
Value w16189(const Call& c) { (void)c;     Value n3_94851 = c[0]; 
return (!equal(Value(kindOf(n3_94851)), TX(1754)) ? n3_94851 : (less(n3_94851, Value(1000.0), 3) ? ({ const Value t234259 = Value(toStr(n3_94851)); ({ const Value t234260[] = {regex(TX(13809), "g"), TX(13810)}; invoke(t234259, NM(1534), SITE(149179), t234260, uint32_t(2)); }); }) : Value(toStr(n3_94851))));
}
// list 141897
Value w16219(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234330 = get(G.D7_4335, NM(74), SITE(149227)); ({ const Value t234331[] = {Value(function(w16220, "", 1, {}, 2))}; invoke(t234330, NM(16), SITE(149228), t234331, uint32_t(1)); }); });
}
// rename 141921
Value w16227(const Call& c) { (void)c; Value self = c.self;    Value name_94897 = c[0]; 
Value n3_94898 = ({ const Value t234373 = ({ const Value t234372 = ({ const Value t234371 = name_94897; truthy(t234371) ? t234371 : TX(2); }); invoke(t234372, NM(1054), SITE(149262), nullptr, uint32_t(0)); }); ({ const Value t234374[] = {Value(0.0), Value(18.0)}; invoke(t234373, NM(211), SITE(149263), t234374, uint32_t(2)); }); });
if (truthy(n3_94898)) {
{
(void)({ const Value t234375 = n3_94898; set(get(self, NM(937), SITE(149264)), NM(64), t234375, SITE(149265)); t234375; });
(void)({ const Value t234376 = self; invoke(t234376, NM(31), SITE(149266), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(937), SITE(149267)), NM(64), SITE(149268));
}
// function 142190
Value w16260(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value best2_94970 = c.fn->held_()[0]; const Value i_94968 = c.fn->held_()[1];  Value g_94982 = c[0]; 
return ({ Value t234712 = (truthy(get(g_94982, NM(541), SITE(149611))) ? glue({TX(13899), get(g_94982, NM(541), SITE(149610)), TX(13900)}) : TX(2)); add(t234712, ({ const Value t234710 = ({ const Value t234708 = get(g_94982, NM(1389), SITE(149612)); ({ const Value t234709[] = {Value(function(w16261, "", 1, {best2_94970, i_94968, self}, 2))}; invoke(t234708, NM(16), SITE(149613), t234709, uint32_t(1)); }); }); ({ const Value t234711[] = {TX(2)}; invoke(t234710, NM(17), SITE(149614), t234711, uint32_t(1)); }); })); });
}
// function 142718
Value w16316(const Call& c) { (void)c;     Value v_95131 = c[0]; 
return ({ Value t235257; t235257 = get(({ const Value t235258 = get(v_95131, NM(221), SITE(150157)); if (t235258.none()) goto L235256; get(t235258, NM(128), SITE(150158)); }), NM(907), SITE(150159)); L235256: t235257; });
}
// function 143480
Value w16393(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_95369 = c[0]; 
return ({ const Value t236283 = b_95369; !truthy(t236283) ? t236283 : ({ const Value t236282[] = {Value(function(w16394, "", 2, {b_95369, self}, 2))}; construct(global(NM(2945), SITE(151149)), t236282, uint32_t(1)); }); });
}
// function 143866
Value w16612(const Call& c) { Globals& G = *now_; (void)c;     Value e_95643 = c[0]; 
return ({ const Value t237961[] = {get(e_95643, NM(104), SITE(152089)), Value(0.0), Value(4.0)}; call(G.up3_4386, undefined, t237961, uint32_t(3)); });
}
// function 143961
Value w16648(const Call& c) { (void)c;     Value e_95684 = c[0]; 
return Value((({ double t238096 = ({ Value t238093 = ({ const Value t238089 = e_95684; ({ const Value t238090[] = {TX(52), TX(13993)}; invoke(t238089, NM(53), SITE(152138), t238090, uint32_t(2)); }); }); (num(t238093) * num(({ const Value t238091 = e_95684; ({ const Value t238092[] = {Value(0.0), Value(5.0)}; invoke(t238091, NM(377), SITE(152139), t238092, uint32_t(2)); }); }))); }); (t238096 * num(({ const Value t238094 = e_95684; ({ const Value t238095[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t238094, NM(395), SITE(152140), t238095, uint32_t(3)); }); }))); }) * 1.2));
}
// function 143966
Value w16653(const Call& c) { (void)c;     Value e_95689 = c[0]; 
return Value((({ Value t238132 = ({ const Value t238128 = e_95689; ({ const Value t238129[] = {TX(155)}; invoke(t238128, NM(53), SITE(152156), t238129, uint32_t(1)); }); }); (num(t238132) * num(add(({ const Value t238130 = e_95689; ({ const Value t238131[] = {Value((-7.0)), Value((-2.0))}; invoke(t238130, NM(377), SITE(152157), t238131, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 144026
Value w16710(const Call& c) { (void)c;     Value e_95746 = c[0]; 
return Value(({ Value t238529 = ({ double t238525 = (0.25 * num(({ const Value t238521 = e_95746; ({ const Value t238522[] = {TX(182), TX(1799), TX(52)}; invoke(t238521, NM(53), SITE(152373), t238522, uint32_t(3)); }); }))); add(Value(t238525), ({ const Value t238523 = e_95746; ({ const Value t238524[] = {Value(1500.0)}; invoke(t238523, NM(197), SITE(152374), t238524, uint32_t(1)); }); })); }); (num(t238529) * ({ double t238528 = ({ double t238526 = (num(get(e_95746, NM(3657), SITE(152375))) * 1.8); (t238526 + (0.35 * num(get(e_95746, NM(263), SITE(152376))))); }); (t238528 + ({ double t238527 = (equal(get(e_95746, NM(78), SITE(152377)), TX(2403)) ? 0.4 : 0.12); (t238527 * num(get(e_95746, NM(326), SITE(152378)))); })); })); }));
}
// function 144039
Value w16722(const Call& c) { (void)c;     Value e_95758 = c[0]; 
return Value((({ Value t238593 = ({ const Value t238589 = e_95758; ({ const Value t238590[] = {TX(3327), TX(182), TX(52), TX(8146)}; invoke(t238589, NM(53), SITE(152417), t238590, uint32_t(4)); }); }); (num(t238593) * num(({ Value t238592 = ({ Value t238591 = get(e_95758, NM(3657), SITE(152418)); add(t238591, get(e_95758, NM(3658), SITE(152419))); }); add(t238592, Value((0.25 * num(get(e_95758, NM(263), SITE(152420)))))); }))); }) * 0.35));
}
// function 144816
Value w16867(const Call& c) { (void)c;     Value v_96150 = c[0]; 
return ({ const Value t240286 = get(get(v_96150, NM(221), SITE(153851)), NM(53), SITE(153852)); !truthy(t240286) ? t240286 : Value(!truthy(({ Value t240283; t240283 = ({ const Value t240284 = get(get(v_96150, NM(221), SITE(153853)), NM(167), SITE(153854)); if (t240284.none()) goto L240282; ({ const Value t240285[] = {TX(1395)}; invoke(t240284, NM(1057), SITE(153855), t240285, uint32_t(1)); }); }); L240282: t240283; }))); });
}
// function 144816
Value w16868(const Call& c) { (void)c;     Value v_96151 = c[0]; 
return made(SHAPE(2312), {get(get(v_96151, NM(221), SITE(153856)), NM(167), SITE(153857)), get(get(v_96151, NM(221), SITE(153858)), NM(3685), SITE(153859))});
}
// function 145713
Value w16959(const Call& c) { (void)c;   const Value t_96527 = c.fn->held_()[0];  Value s2_96528 = c[0]; 
return ({ const Value t241715 = s2_96528; ({ const Value t241716[] = {t_96527}; invoke(t241715, NM(942), SITE(155237), t241716, uint32_t(1)); }); });
}
// constructor 145918
Value w16979(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_96639 = c[0]; Value t241997 = c[1]; if (t241997.undef()) t241997 = Value(function(w16980, "clock6", 0, {}, 2)); Value clock6_96640 = t241997; 
(void)({ const Value t241998 = host4_96639; set(self, NM(182), t241998, SITE(155487)); t241998; });
(void)({ const Value t241999 = clock6_96640; set(self, NM(1993), t241999, SITE(155488)); t241999; });
(void)({ const double t242000 = 1.0; set(self, NM(422), Value(t242000), SITE(155489)); t242000; });
(void)({ const double t242001 = 1.0; set(self, NM(2325), Value(t242001), SITE(155490)); t242001; });
(void)({ const double t242002 = 0.0; set(self, NM(723), Value(t242002), SITE(155491)); t242002; });
(void)({ const Value t242003 = null; set(self, NM(74), t242003, SITE(155492)); t242003; });
(void)({ const Value t242004 = null; set(self, NM(937), t242004, SITE(155493)); t242004; });
(void)({ const double t242005 = (chance() * 3000.0); set(self, NM(106), Value(t242005), SITE(155494)); t242005; });
(void)({ const double t242006 = 0.0; set(self, NM(1556), Value(t242006), SITE(155495)); t242006; });
return self;
}
// function 146330
Value w17054(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who4_96850 = c.fn->held_()[0];  Value c2_96871 = c[0]; 
return ({ const Value t242699 = self; ({ const Value t242700[] = {({ Value t242701 = add(who4_96850, TX(197)); add(t242701, get(c2_96871, NM(64), SITE(156058))); })}; invoke(t242699, NM(2745), SITE(156059), t242700, uint32_t(1)); }); });
}
// dim11 147713
Value w17188(const Call& c) { (void)c;     Value c2_97489 = c[0]; Value f3_97490 = c[1]; 
return listed({Value((num(element(c2_97489, 0.0)) * num(f3_97490))), Value((num(element(c2_97489, 1.0)) * num(f3_97490))), Value((num(element(c2_97489, 2.0)) * num(f3_97490)))});
}
// outside 149497
Value w17386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_98451 = ({ const Value t247217 = get(self, NM(119), SITE(160156)); !truthy(t247217) ? t247217 : get(({ const Value t247216[] = {get(self, NM(119), SITE(160157))}; call(G.liveOf_1737, undefined, t247216, uint32_t(1)); }), NM(583), SITE(160158)); });
return ({ const bool t247220 = !!truthy(T4_98451); !t247220 ? Value(t247220) : ({ const Value t247219 = ({ const Value t247218 = get(T4_98451, NM(12), SITE(160159)); truthy(t247218) ? t247218 : Value(less(get(T4_98451, NM(916), SITE(160160)), Value(0.0), 1)); }); truthy(t247219) ? t247219 : get(T4_98451, NM(1732), SITE(160161)); }); });
}
// afoot 149527
Value w17391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_98459 = ({ Value t247239; t247239 = ({ const Value t247240 = get(self, NM(922), SITE(160188)); if (t247240.none()) goto L247238; get(t247240, NM(95), SITE(160189)); }); L247238: t247239; }); Value f3_98460 = get(self, NM(441), SITE(160190));
return Value(((!!truthy(a2_98459) && !truthy(get(a2_98459, NM(926), SITE(160191)))) || ((!!truthy(f3_98460) && (std::fabs(num(({ const Value t247241 = get(self, NM(897), SITE(160192)); truthy(t247241) ? t247241 : Value(0.0); }))) < 0.3)) && (equal(get(f3_98460, NM(520), SITE(160193)), TX(657)) || (equal(get(f3_98460, NM(520), SITE(160194)), TX(658)) && !!truthy(get(f3_98460, NM(197), SITE(160195))))))));
}
// thirsty 149850
Value w17416(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98586 = c[0]; 
Value n3_98587 = ({ const Value t247798 = get(self, NM(119), SITE(160915)); ({ const Value t247799[] = {get(self, NM(1752), SITE(160916)), TX(40)}; invoke(t247798, NM(398), SITE(160917), t247799, uint32_t(2)); }); }); Value dry6_98588 = ({ Value t247801; t247801 = ({ const Value t247803 = get(({ const Value t247802 = get(self, NM(3520), SITE(160918)); invoke(t247802, NM(3802), SITE(160919), nullptr, uint32_t(0)); }), NM(2323), SITE(160920)); if (t247803.none()) goto L247800; get(t247803, NM(441), SITE(160921)); }); L247800: t247801; });
return (truthy(n3_98587) ? listed({(truthy(dry6_98588) ? glue({TX(14271), ({ const Value t247804[] = {Value(({ Value t247805 = get(n3_98587, NM(77), SITE(160922)); (num(t247805) - num(get(self, NM(1752), SITE(160923)))); }))}; call(d_98586, undefined, t247804, uint32_t(1)); })}) : glue({TX(14272), ({ const Value t247806[] = {Value(({ Value t247807 = get(n3_98587, NM(77), SITE(160924)); (num(t247807) - num(get(self, NM(1752), SITE(160925)))); }))}; call(d_98586, undefined, t247806, uint32_t(1)); })})), (truthy(dry6_98588) ? TX(4960) : TX(2))}) : null);
}
// function 150006
Value w17435(const Call& c) { (void)c;   const Value x_98628 = c.fn->held_()[0];  Value q2_98731 = c[0]; 
return ({ double t248290 = (truthy(element(q2_98731, 3.0)) ? 16.0 : 0.0); add(Value(t248290), get(({ const Value t248288 = x_98628; ({ const Value t248289[] = {element(q2_98731, 1.0)}; invoke(t248288, NM(26), SITE(161568), t248289, uint32_t(1)); }); }), NM(27), SITE(161569))); });
}
// level2 150045
Value w17442(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_98628 = c.fn->held_()[0]; const Value FUEL0_98669 = c.fn->held_()[1]; const Value t_98627 = c.fn->held_()[2];  Value X_98748 = c[0]; Value Y_98749 = c[1]; 
Value W8_98750 = get(({ const Value t248325 = x_98628; ({ const Value t248326[] = {FUEL0_98669}; invoke(t248325, NM(26), SITE(161590), t248326, uint32_t(1)); }); }), NM(27), SITE(161591));
(void)({ const Value t248327 = TX(14299); set(x_98628, NM(25), t248327, SITE(161592)); t248327; });
(void)({ const Value t248328 = x_98628; ({ const Value t248329[] = {X_98748, add(Y_98749, Value(4.0)), W8_98750, Value(2.5)}; invoke(t248328, NM(44), SITE(161593), t248329, uint32_t(4)); }); });
(void)({ const Value t248330 = TX(14295); set(x_98628, NM(25), t248330, SITE(161594)); t248330; });
(void)({ const Value t248331 = x_98628; ({ const Value t248332[] = {X_98748, add(Y_98749, Value(4.0)), Value((num(W8_98750) * num(({ const Value t248333[] = {Value(({ Value t248335 = get(t_98627, NM(2375), SITE(161595)); (num(t248335) / num(({ const Value t248334 = get(self, NM(518), SITE(161596)); truthy(t248334) ? t248334 : get(t_98627, NM(2375), SITE(161597)); }))); }))}; call(G.clamp26_4530, undefined, t248333, uint32_t(1)); })))), Value(2.5)}; invoke(t248331, NM(44), SITE(161598), t248332, uint32_t(4)); }); });
return undefined;
}
// function 150317
Value w17473(const Call& c) { (void)c;     const Value t248529 = listOf(c[0]); Value a2_98841 = element(t248529, 0.0); Value b_98842 = element(t248529, 1.0); 
return glue({TX(14306), a2_98841, TX(14307), b_98842, TX(14308)});
}
// side7 150567
bool f17501(Value c2_98932, Value p_98924) { 
return (!equal(element(c2_98932, 0.0), TX(1433)) || ({ double t248905 = std::fabs(num(({ const Value t248900 = ({ Value t248899 = get(p_98924, NM(3843), SITE(162036)); element(t248899, num(({ const Value t248897 = c2_98932; ({ const Value t248898[] = {Value(1.0), Value((-1.0))}; invoke(t248897, NM(211), SITE(162037), t248898, uint32_t(2)); }); }))); }); !t248900.none() ? t248900 : Value(0.0); }))); (t248905 >= std::fabs(num(({ const Value t248904 = ({ Value t248903 = get(p_98924, NM(3843), SITE(162038)); element(t248903, double(i32(num(({ const Value t248901 = c2_98932; ({ const Value t248902[] = {Value(1.0), Value((-1.0))}; invoke(t248901, NM(211), SITE(162039), t248902, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t248904.none() ? t248904 : Value(0.0); })))); }));
}
Value w17501(const Call& c) { (void)c; const Value p_98924 = c.fn->held_()[0]; return Value(f17501(c[0], p_98924)); }
// only 151787
Value w17645(const Call& c) { Globals& G = *now_; (void)c;     Value x_99129 = c[0]; 
return ({ const Value t249209 = ({ const Value t249208[] = {x_99129}; call(G.know_4577, undefined, t249208, uint32_t(1)); }); !truthy(t249209) ? t249209 : Value(equal(get(get(x_99129, NM(217), SITE(162356)), NM(3859), SITE(162357)), TX(2453))); });
}
// lines 151896
Value w17687(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14878)}), listed({TX(14635), TX(14879), TX(14377)}), listed({TX(2), TX(14880)}), listed({TX(14881), TX(14882), TX(14883)}), listed({TX(1392), TX(941)}), listed({TX(2), TX(14884)}), listed({TX(1392), TX(14885)}), listed({TX(2480), TX(14886), TX(14887)}), listed({TX(2480), TX(14888), TX(14889)}), listed({TX(2480), TX(14890), TX(14891)})});
}
// none 151936
Value w17699(const Call& c) { (void)c;     Value x_99174 = c[0]; 
(void)({ const double t249243 = 1.0; set(get(x_99174, NM(181), SITE(162393)), NM(1999), Value(t249243), SITE(162394)); t249243; });
return TX(14949);
}
// lines 152162
Value w17751(const Call& c) { Globals& G = *now_; (void)c;     Value x_99236 = c[0]; 
Value e_99237 = get(get(get(x_99236, NM(77), SITE(162504)), NM(1978), SITE(162505)), NM(75), SITE(162506));
return ({ Arr* t249304 = array(10); t249304->push(listed({TX(1392), TX(15172)})); t249304->push(listed({TX(2), TX(15173)})); t249304->push(listed({TX(2451), TX(15174), TX(14377)})); t249304->push(listed({TX(2), TX(15175)})); t249304->push(listed({TX(1392), TX(15176)})); spread(t249304, (equal(e_99237, TX(2956)) ? listed({listed({TX(2), TX(15177)}), listed({TX(2), TX(15178)}), listed({TX(2452), TX(15179), TX(15180)})}) : (equal(e_99237, TX(2397)) ? listed({listed({TX(2), TX(15181)}), listed({TX(2452), TX(15182), TX(14345)})}) : (equal(e_99237, TX(2957)) ? listed({listed({TX(2), TX(15183)}), listed({TX(2), TX(15184)}), listed({TX(2452), TX(15185), TX(15186)})}) : listed({listed({TX(2), TX(15187)}), listed({TX(2), TX(15188)}), listed({TX(2452), TX(15189), TX(6400)}), listed({TX(14352), TX(15190), TX(13729)})}))))); spread(t249304, (equal(get(get(x_99236, NM(181), SITE(162507)), NM(1976), SITE(162508)), TX(2952)) ? listed({listed({TX(2), TX(15191)})}) : (truthy(({ const Value t249305[] = {x_99236}; call(G.told2_4574, undefined, t249305, uint32_t(1)); })) ? listed({listed({TX(2953), TX(15192), TX(15193)})}) : Value(array())))); spread(t249304, (equal(get(get(x_99236, NM(217), SITE(162511)), NM(85), SITE(162512)), TX(38)) ? listed({listed({TX(14375), TX(15194), TX(15195)})}) : (equal(get(get(x_99236, NM(217), SITE(162509)), NM(85), SITE(162510)), TX(8476)) ? listed({listed({TX(14375), TX(15196), TX(15195)})}) : Value(array())))); t249304->push(listed({TX(1392), TX(15197)})); t249304->push(listed({TX(2452), TX(15198), TX(1355)})); Value{t249304}; });
}
// function 152312
Value w17801(const Call& c) { (void)c;     Value x_99277 = c[0]; 
return Value(equal(get(get(get(x_99277, NM(77), SITE(162591)), NM(1978), SITE(162592)), NM(75), SITE(162593)), TX(2958)));
}
// q4 153324
Value w17967(const Call& c) { (void)c;     Value q2_99580 = c[0]; 
return Value(equal(get(q2_99580, NM(135), SITE(162945)), TX(2518)));
}
// text 153500
Value w18014(const Call& c) { (void)c;      
return TX(15378);
}
// text 153503
Value w18025(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99650 = c[0]; 
Value c2_99651 = ({ const Value t249954 = get(s2_99650, NM(1389), SITE(163043)); ({ const Value t249955[] = {Value(function(w18026, "", 1, {s2_99650}, 2))}; invoke(t249954, NM(355), SITE(163044), t249955, uint32_t(1)); }); });
return glue({TX(15387), ({ const Value t249956[] = {get(c2_99651, NM(110), SITE(163045))}; call(G.ours2_4619, undefined, t249956, uint32_t(1)); }), TX(15388), ({ const Value t249957[] = {({ const Value t249958[] = {Value(f4983(c2_99651))}; call(G.round52_4600, undefined, t249958, uint32_t(1)); })}; call(G.money_4599, undefined, t249957, uint32_t(1)); }), TX(15389)});
}
// title 153507
Value w18028(const Call& c) { (void)c;      
return TX(15390);
}
// spray 153727
Value w18111(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99747 = c[0]; Value id_99748 = c[1]; Value v_99749 = c[2]; 
(void)({ const Value t250195[] = {s2_99747}; call(G.free2_4787, undefined, t250195, uint32_t(1)); });
Value c2_99750 = ({ const Value t250196[] = {s2_99747, id_99748}; call(G.own7_4714, undefined, t250196, uint32_t(2)); });
(void)({ const Value t250197[] = {({ const Value t250201 = ({ const Value t250198 = c2_99750; !truthy(t250198) ? t250198 : Value(!truthy(get(c2_99750, NM(1909), SITE(163247)))); }); !truthy(t250201) ? t250201 : Value(({ Value t250200 = get(c2_99750, NM(922), SITE(163248)); less(t250200, ({ const Value t250199[] = {s2_99747}; call(G.stamp2_4713, undefined, t250199, uint32_t(1)); }), 2); })); }), TX(2804)}; call(G.need2_4786, undefined, t250197, uint32_t(2)); });
(void)({ const Value t250202[] = {(equal(Value(kindOf(v_99749)), TX(1754)) ? element(({ Value t250203 = G.PAINTS_1255; element(t250203, get(c2_99750, NM(110), SITE(163249))); }), v_99749) : (truthy(({ const Value t250209 = v_99749; ({ const Value t250210[] = {TX(4455)}; invoke(t250209, NM(354), SITE(163252), t250210, uint32_t(1)); }); })) ? ({ Value t250206 = G.WILD3_1258; element(t250206, ({ const Value t250204 = v_99749; ({ const Value t250205[] = {Value(2.0)}; invoke(t250204, NM(211), SITE(163250), t250205, uint32_t(1)); }); })); }) : ({ const Value t250207 = G.PLAIN3_1260; ({ const Value t250208[] = {Value(function(w18112, "", 1, {v_99749}, 2))}; invoke(t250207, NM(55), SITE(163251), t250208, uint32_t(1)); }); }))), TX(15439)}; call(G.need2_4786, undefined, t250202, uint32_t(2)); });
(void)({ const Value t250211[] = {Value(!equal(v_99749, ({ const Value t250212[] = {c2_99750}; call(G.coatOf_4689, undefined, t250212, uint32_t(1)); }))), TX(15440)}; call(G.need2_4786, undefined, t250211, uint32_t(2)); });
Value p_99751 = ({ const Value t250213[] = {get(c2_99750, NM(110), SITE(163253)), v_99749}; call(G.sprayPrice_4690, undefined, t250213, uint32_t(2)); }); Value n3_99752 = get(({ const Value t250214[] = {get(c2_99750, NM(110), SITE(163254)), v_99749}; call(G.paintOf2_1261, undefined, t250214, uint32_t(2)); }), NM(115), SITE(163255));
(void)({ const Value t250215[] = {s2_99747, p_99751}; call(G.cash_4789, undefined, t250215, uint32_t(2)); });
(void)f4979(s2_99747, Value((-num(p_99751))), TX(4176));
(void)({ const Value t250216 = v_99749; set(c2_99750, NM(1019), t250216, SITE(163256)); t250216; });
(void)({ const Value t250217[] = {s2_99747, TX(15441), get(c2_99750, NM(110), SITE(163257)), n3_99752, listed({TX(4176), TX(2963)}), Value(6.0), Value(false)}; call(G.show3_4783, undefined, t250217, uint32_t(7)); });
(void)({ const Value t250218[] = {s2_99747, (truthy(({ const bool t250225 = equal(Value(kindOf(v_99749)), TX(100)); !t250225 ? Value(t250225) : ({ const Value t250223 = v_99749; ({ const Value t250224[] = {TX(4455)}; invoke(t250223, NM(354), SITE(163261), t250224, uint32_t(1)); }); }); })) ? glue({({ const Value t250219[] = {get(c2_99750, NM(110), SITE(163258))}; call(G.The_4621, undefined, t250219, uint32_t(1)); }), TX(15442), n3_99752, TX(15443)}) : glue({({ const Value t250220[] = {get(c2_99750, NM(110), SITE(163259))}; call(G.The_4621, undefined, t250220, uint32_t(1)); }), TX(15444), ({ const Value t250221 = n3_99752; invoke(t250221, NM(1974), SITE(163260), nullptr, uint32_t(0)); }), TX(15445), ({ const Value t250222[] = {p_99751}; call(G.money_4599, undefined, t250222, uint32_t(1)); }), TX(15446)}))}; call(G.note_4676, undefined, t250218, uint32_t(2)); });
return undefined;
}
// scene 154079
Value w18148(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99883 = c[0]; Value id_99884 = c[1]; Value t250772 = c[2]; if (t250772.undef()) t250772 = TX(13442); Value k_99885 = t250772; 
(void)({ const Value t250773[] = {s2_99883}; call(G.free2_4787, undefined, t250773, uint32_t(1)); });
(void)({ const Value t250774[] = {({ const Value t250777 = get(s2_99883, NM(1978), SITE(163623)); !truthy(t250777) ? t250777 : Value(equal(({ const Value t250775 = G.TALE_4866; ({ const Value t250776[] = {s2_99883}; invoke(t250775, NM(1982), SITE(163624), t250776, uint32_t(1)); }); }), id_99884)); }), TX(15532)}; call(G.need2_4786, undefined, t250774, uint32_t(2)); });
Value q2_99886 = get(({ const Value t250778 = G.TALE_4866; ({ const Value t250779[] = {s2_99883, id_99884}; invoke(t250778, NM(1983), SITE(163625), t250779, uint32_t(2)); }); }), NM(517), SITE(163626));
if (truthy(q2_99886)) {
{
Value c2_99887 = ({ const Value t250780 = get(q2_99886, NM(1947), SITE(163627)); ({ const Value t250781[] = {Value(function(w18149, "", 1, {k_99885}, 2))}; invoke(t250780, NM(355), SITE(163628), t250781, uint32_t(1)); }); });
(void)({ const Value t250782[] = {c2_99887, TX(15533)}; call(G.need2_4786, undefined, t250782, uint32_t(2)); });
(void)({ const Value t250783[] = {Value(!truthy(get(c2_99887, NM(852), SITE(163629)))), get(c2_99887, NM(852), SITE(163630))}; call(G.need2_4786, undefined, t250783, uint32_t(2)); });
}
}
(void)({ const Value t250784 = G.TALE_4866; ({ const Value t250785[] = {s2_99883, id_99884, k_99885}; invoke(t250784, NM(1896), SITE(163631), t250785, uint32_t(3)); }); });
return undefined;
}
// home 154407
Value w18177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99968 = c[0]; 
Value e_99969 = get(s2_99968, NM(2030), SITE(163995));
(void)({ const Value t251209[] = {e_99969, TX(15626)}; call(G.need2_4786, undefined, t251209, uint32_t(2)); });
if ((equal(get(e_99969, NM(1753), SITE(163996)), TX(3309)) || equal(get(e_99969, NM(1753), SITE(163997)), TX(512)))) {
{
(void)({ const Value t251210 = get(e_99969, NM(2034), SITE(163998)); ({ const Value t251211[] = {TX(15627)}; invoke(t251210, NM(2), SITE(163999), t251211, uint32_t(1)); }); });
if (!equal(get(e_99969, NM(56), SITE(164000)), TX(3221))) {
(void)({ const bool t251212 = true; set(e_99969, NM(2142), Value(t251212), SITE(164001)); t251212; });
}
}
}
(void)f5134(s2_99968);
return undefined;
}
// k 154494
bool f18207(Value i_100020) { Globals& G = *now_; 
return ((!truthy(({ const Value t251298 = listed({TX(3018), TX(1159)}); ({ const Value t251299[] = {({ Value t251301; t251301 = ({ const Value t251302 = element(G.CARS4_4610, i_100020); if (t251302.none()) goto L251300; get(t251302, NM(56), SITE(164080)); }); L251300: t251301; })}; invoke(t251298, NM(277), SITE(164081), t251299, uint32_t(1)); }); })) && !equal(({ Value t251304; t251304 = ({ const Value t251305 = element(G.CARS4_4610, i_100020); if (t251305.none()) goto L251303; get(t251305, NM(94), SITE(164082)); }); L251303: t251304; }), TX(2379))) && !equal(({ Value t251307; t251307 = ({ const Value t251308 = element(G.CARS4_4610, i_100020); if (t251308.none()) goto L251306; get(t251308, NM(94), SITE(164083)); }); L251306: t251307; }), TX(3024)));
}
// tuneLimits 154790
Value w18225(const Call& c) { (void)c;     Value car3_100059 = c[0]; 
return made(SHAPE(2479), {listed({Value(0.8), Value((truthy(get(get(car3_100059, NM(531), SITE(164139)), NM(1908), SITE(164140))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t251380 = get(get(car3_100059, NM(531), SITE(164141)), NM(2046), SITE(164142)); !truthy(t251380) ? t251380 : Value(less(({ const Value t251379 = get(car3_100059, NM(673), SITE(164143)); truthy(t251379) ? t251379 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t251381 = get(car3_100059, NM(1916), SITE(164144)); truthy(t251381) ? t251381 : Value(1.0); }), ({ const Value t251382 = get(car3_100059, NM(1916), SITE(164145)); truthy(t251382) ? t251382 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 155833
Value w18425(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t252932 = self; invoke(t252932, NM(2407), SITE(165740), nullptr, uint32_t(0)); });
}
// honk 156061
Value w18455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_100535 = c[0]; 
const Value t253287 = get(self, NM(3520), SITE(166195)); needObject(t253287); Value host4_100536 = get(t253287, NM(2187), SITE(166196)); Value S37_100537 = get(t253287, NM(598), SITE(166197));
if ((!truthy(n3_100535) && !truthy(get(self, NM(3903), SITE(166198))))) {
return undefined;
}
(void)({ const Value t253288[] = {get(self, NM(3904), SITE(166200))}; call(global(NM(1212), SITE(166199)), undefined, t253288, uint32_t(1)); });
if (truthy(n3_100535)) {
{
(void)({ const Value t253290 = ({ const Value t253289 = global(NM(1026), SITE(166201)); invoke(t253289, NM(937), SITE(166202), nullptr, uint32_t(0)); }); set(self, NM(3903), t253290, SITE(166203)); t253290; });
(void)f18456(76.0, n3_100535, host4_100536);
(void)f18456(75.0, Value(1.0), host4_100536);
}
} else {
if (truthy(get(self, NM(3903), SITE(166204)))) {
{
double t_100541 = ({ Value t253292 = add(get(self, NM(3903), SITE(166205)), Value(450.0)); (num(t253292) - num(({ const Value t253291 = global(NM(1026), SITE(166206)); invoke(t253291, NM(937), SITE(166207), nullptr, uint32_t(0)); }))); });
if ((t_100541 > 0.0)) {
{
(void)({ const Value t253294 = ({ const Value t253293[] = {Value(function(w18457, "", 0, {self}, 2)), Value(t_100541)}; call(global(NM(1028), SITE(166208)), undefined, t253293, uint32_t(2)); }); set(self, NM(3904), t253294, SITE(166209)); t253294; });
return undefined;
}
}
(void)({ const double t253295 = 0.0; set(self, NM(3903), Value(t253295), SITE(166210)); t253295; });
(void)f18456(75.0, Value(0.0), host4_100536);
(void)({ const Value t253297 = ({ const Value t253296[] = {Value(function(w18458, "", 0, {S37_100537, host4_100536}, 2)), Value(900.0)}; call(global(NM(1028), SITE(166211)), undefined, t253296, uint32_t(2)); }); set(self, NM(3904), t253297, SITE(166212)); t253297; });
}
}
}
return undefined;
}
// plan 156185
Value w18482(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6832;
}
// posts2 158036
Value w18686(const Call& c) { Globals& G = *now_; (void)c;     Value p_101062 = c[0]; Value R3_101063 = c[1]; Value deck4_101064 = c[2]; Value near13_101065 = c[3]; Value t254620 = c[4]; if (t254620.undef()) t254620 = Value(0.0); Value t_101066 = t254620; 
for (Walk t254621(listed({Value((-1.0)), Value(1.0)})); t254621.next();) { Value d_101067 = t254621.now();
{
double a2_101068 = (num(d_101067) * num(add(R3_101063, Value(0.13))));
(void)({ const Value t254622 = p_101062; ({ const Value t254623[] = {Value(a2_101068), Value(0.16), Value(0.4)}; invoke(t254622, NM(315), SITE(167438), t254623, uint32_t(3)); }); });
(void)({ const Value t254624 = p_101062; ({ const Value t254625[] = {Value((a2_101068 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_101065) ? TX(16316) : TX(16317))}; invoke(t254624, NM(126), SITE(167439), t254625, uint32_t(5)); }); });
(void)({ const Value t254626 = p_101062; ({ const Value t254627[] = {Value((a2_101068 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_101065) ? ({ const Value t254628 = p_101062; ({ const Value t254629[] = {Value((a2_101068 - 0.08)), Value(0.0), Value((a2_101068 + 0.08)), Value(0.0), listed({Value(0.0), TX(16318)}), listed({Value(0.4), TX(16319)}), listed({Value(1.0), TX(16320)})}; invoke(t254628, NM(236), SITE(167440), t254629, uint32_t(7)); }); }) : TX(16321))}; invoke(t254626, NM(126), SITE(167441), t254627, uint32_t(5)); }); });
if (truthy(near13_101065)) {
{
(void)({ const Value t254630 = p_101062; ({ const Value t254631[] = {Value((a2_101068 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16322), Value(0.0)}; invoke(t254630, NM(126), SITE(167442), t254631, uint32_t(6)); }); });
{ double n3_101069 = 0.0;
for (; (n3_101069 < 26.0); (n3_101069 = (n3_101069 + 1.0))) {
{
double y_101070 = (0.12 + Jmod(({ double t254633 = (n3_101069 * 0.08); (t254633 + (num(deck4_101064) * 1.7)); }), 2.04));
(void)({ const Value t254634 = p_101062; ({ const Value t254635[] = {listed({listed({Value((a2_101068 - 0.02)), Value(y_101070)}), listed({Value((a2_101068 + 0.02)), Value((y_101070 + 0.03))})}), TX(16247), Value(0.01)}; invoke(t254634, NM(183), SITE(167443), t254635, uint32_t(3)); }); });
}
} }
(void)({ const Value t254636 = p_101062; ({ const Value t254637[] = {Value((a2_101068 - 0.1)), Value((num(deck4_101064) - 0.15)), Value(0.2), Value(0.17), TX(16307), Value(1.0), Value(0.015)}; invoke(t254636, NM(126), SITE(167444), t254637, uint32_t(7)); }); });
(void)({ const Value t254638 = p_101062; ({ const Value t254639[] = {Value(a2_101068), Value(2.24), Value(0.02), G.BRASS_4957}; invoke(t254638, NM(112), SITE(167445), t254639, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_101065)) {
{
(void)({ const Value t254640 = p_101062; ({ const Value t254641[] = {Value((num(add(R3_101063, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7071)}; invoke(t254640, NM(126), SITE(167446), t254641, uint32_t(5)); }); });
(void)({ const Value t254642 = p_101062; ({ const Value t254643[] = {TX(16323), add(R3_101063, Value(0.13)), Value(1.555), Value(0.034), TX(3818)}; invoke(t254642, NM(122), SITE(167447), t254643, uint32_t(5)); }); });
(void)({ const Value t254644 = p_101062; ({ const Value t254645[] = {TX(8746), add(R3_101063, Value(0.13)), Value(1.515), Value(0.034), TX(4061)}; invoke(t254644, NM(122), SITE(167448), t254645, uint32_t(5)); }); });
(void)({ const Value t254646 = p_101062; ({ const Value t254647[] = {Value((((-num(R3_101063)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5422)}; invoke(t254646, NM(126), SITE(167449), t254647, uint32_t(5)); }); });
(void)({ const Value t254648 = p_101062; ({ const Value t254649[] = {Value(((-num(R3_101063)) - 0.13)), Value(1.365), Value(0.014), TX(4253), Value(0.0)}; invoke(t254648, NM(112), SITE(167450), t254649, uint32_t(5)); }); });
(void)({ const Value t254650 = p_101062; ({ const Value t254651[] = {Value(((-num(R3_101063)) - 0.13)), Value(1.315), Value(0.014), TX(3889), Value(0.0)}; invoke(t254650, NM(112), SITE(167451), t254651, uint32_t(5)); }); });
}
}
return undefined;
}
// function 158150
Value w18700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101105 = c[0]; 
Value d_101106 = ({ const Value t254721[] = {({ const Value t254722 = get(get(c2_101105, NM(77), SITE(167488)), NM(102), SITE(167489)); !t254722.none() ? t254722 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t254721, uint32_t(1)); });
if (truthy(({ const bool t254723 = less(d_101106, Value(0.5), 0); t254723 ? Value(t254723) : get(get(c2_101105, NM(77), SITE(167490)), NM(488), SITE(167491)); }))) {
return undefined;
}
Value x_101107 = get(c2_101105, NM(7), SITE(167492)); Value w_101108 = get(get(get(c2_101105, NM(630), SITE(167493)), NM(53), SITE(167494)), NM(3921), SITE(167495)); Value a2_101109 = ({ const Value t254724 = c2_101105; ({ const Value t254725[] = {add(get(w_101108, NM(7), SITE(167496)), Value(0.1))}; invoke(t254724, NM(83), SITE(167497), t254725, uint32_t(1)); }); }); Value b_101110 = ({ const Value t254726 = c2_101105; ({ const Value t254727[] = {({ Value t254728 = get(w_101108, NM(7), SITE(167498)); add(t254728, get(w_101108, NM(4), SITE(167499))); })}; invoke(t254726, NM(83), SITE(167500), t254727, uint32_t(1)); }); }); double Y_101111 = ({ Value t254731 = get(get(c2_101105, NM(2201), SITE(167501)), NM(88), SITE(167502)); (num(t254731) - ({ Value t254730 = ({ Value t254729 = get(w_101108, NM(8), SITE(167503)); add(t254729, get(w_101108, NM(182), SITE(167504))); }); (num(t254730) * num(get(get(c2_101105, NM(2201), SITE(167505)), NM(135), SITE(167506)))); })); }); Value k_101112 = get(get(c2_101105, NM(2201), SITE(167507)), NM(135), SITE(167508));
(void)({ const Value t254732 = glue({TX(16332), Value((0.12 * num(d_101106))), TX(21)}); set(x_101107, NM(25), t254732, SITE(167509)); t254732; });
(void)({ const Value t254733 = x_101107; invoke(t254733, NM(159), SITE(167510), nullptr, uint32_t(0)); });
(void)({ const Value t254734 = x_101107; ({ const Value t254735[] = {a2_101109, Value(Y_101111)}; invoke(t254734, NM(166), SITE(167511), t254735, uint32_t(2)); }); });
(void)({ const Value t254736 = x_101107; ({ const Value t254737[] = {b_101110, Value(Y_101111)}; invoke(t254736, NM(165), SITE(167512), t254737, uint32_t(2)); }); });
(void)({ const Value t254738 = x_101107; ({ const Value t254739[] = {add(b_101110, Value((1.7 * num(k_101112)))), get(get(c2_101105, NM(2201), SITE(167513)), NM(8), SITE(167514))}; invoke(t254738, NM(165), SITE(167515), t254739, uint32_t(2)); }); });
(void)({ const Value t254740 = x_101107; ({ const Value t254741[] = {add(a2_101109, Value((1.2 * num(k_101112)))), get(get(c2_101105, NM(2201), SITE(167516)), NM(8), SITE(167517))}; invoke(t254740, NM(165), SITE(167518), t254741, uint32_t(2)); }); });
(void)({ const Value t254742 = x_101107; invoke(t254742, NM(164), SITE(167519), nullptr, uint32_t(0)); });
(void)({ const Value t254743 = x_101107; invoke(t254743, NM(161), SITE(167520), nullptr, uint32_t(0)); });
{ double n3_101113 = 0.0;
for (; (n3_101113 < 18.0); (n3_101113 = (n3_101113 + 1.0))) {
{
const Value t254746 = listOf(({ Value t254745 = get(c2_101105, NM(122), SITE(167521)); f59(t254745, Value(0.02), Value(n3_101113), Value(11.0)); })); Value u_101114 = element(t254746, 0.0); Value r_101115 = element(t254746, 1.0);
(void)({ const Value t254747 = glue({TX(16194), Value((0.6 * std::sin((num(u_101114) * M_PI)))), TX(21)}); set(x_101107, NM(25), t254747, SITE(167522)); t254747; });
(void)({ const Value t254748 = x_101107; ({ const Value t254749[] = {({ Value t254753 = ({ const Value t254750[] = {a2_101109, add(b_101110, Value((1.3 * num(k_101112)))), ({ const Value t254751[] = {Value(1.0)}; call(r_101115, undefined, t254751, uint32_t(1)); })}; call(G.mix22_4942, undefined, t254750, uint32_t(3)); }); add(t254753, Value(((std::sin(({ double t254752 = (num(get(c2_101105, NM(122), SITE(167523))) * 0.3); (t254752 + n3_101113); })) * 0.06) * num(k_101112)))); }), ({ const Value t254754[] = {Value(Y_101111), get(get(c2_101105, NM(2201), SITE(167524)), NM(8), SITE(167525)), u_101114}; call(G.mix22_4942, undefined, t254754, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t254748, NM(44), SITE(167526), t254749, uint32_t(4)); }); });
}
} }
return undefined;
}
// things16 158304
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101228 = c[0]; 
Value V3_101229 = get(shop2_101228, NM(2201), SITE(167741)); Value P14_101230 = get(shop2_101228, NM(445), SITE(167742)); Value s2_101231 = ({ const Value t254989 = get(shop2_101228, NM(179), SITE(167743)); truthy(t254989) ? t254989 : Value(object()); }); Value l_101232 = listed({made(SHAPE(2573), {TX(16355), ({ const Value t254990 = V3_101229; ({ const Value t254991[] = {Value((num(get(P14_101230, NM(2196), SITE(167744))) - 0.36))}; invoke(t254990, NM(83), SITE(167745), t254991, uint32_t(1)); }); }), ({ Value t254992 = get(V3_101229, NM(8), SITE(167746)); add(t254992, Value((0.14 * num(get(V3_101229, NM(135), SITE(167747)))))); }), Value((0.74 * num(get(V3_101229, NM(135), SITE(167748))))), Value((0.4 * num(get(V3_101229, NM(135), SITE(167749)))))}), made(SHAPE(2573), {TX(797), ({ const Value t254993 = V3_101229; ({ const Value t254994[] = {Value((num(get(P14_101230, NM(2151), SITE(167750))) - 0.8))}; invoke(t254993, NM(83), SITE(167751), t254994, uint32_t(1)); }); }), Value(({ Value t254996 = get(V3_101229, NM(88), SITE(167752)); (num(t254996) - ({ double t254995 = (G.HIGH6_4949 - 0.3); (t254995 * num(get(V3_101229, NM(135), SITE(167753)))); })); })), Value((1.6 * num(get(V3_101229, NM(135), SITE(167754))))), Value((0.4 * num(get(V3_101229, NM(135), SITE(167755)))))})});
(void)({ const Value t254997 = get(P14_101230, NM(258), SITE(167756)); ({ const Value t254998[] = {Value(function(w18740, "", 2, {l_101232, V3_101229}, 2))}; invoke(t254997, NM(21), SITE(167757), t254998, uint32_t(1)); }); });
if (truthy(({ const bool t254999 = equal(get(s2_101231, NM(2205), SITE(167758)), TX(1109)); !t254999 ? Value(t254999) : get(s2_101231, NM(667), SITE(167759)); }))) {
(void)({ const Value t255000 = l_101232; ({ const Value t255001[] = {made(SHAPE(2573), {TX(910), ({ const Value t255002 = V3_101229; ({ const Value t255003[] = {Value((num(element(get(s2_101231, NM(667), SITE(167760)), 0.0)) - 0.28))}; invoke(t255002, NM(83), SITE(167761), t255003, uint32_t(1)); }); }), Value(({ Value t255006 = get(V3_101229, NM(8), SITE(167762)); (num(t255006) - ({ Value t255005 = add(({ Value t255004 = element(get(s2_101231, NM(667), SITE(167763)), 1.0); add(t255004, Value(G.DECK3_4953)); }), Value(0.3)); (num(t255005) * num(get(V3_101229, NM(135), SITE(167764)))); })); })), Value((0.56 * num(get(V3_101229, NM(135), SITE(167765))))), Value((0.34 * num(get(V3_101229, NM(135), SITE(167766)))))})}; invoke(t255000, NM(2), SITE(167767), t255001, uint32_t(1)); }); });
}
return l_101232;
}
// function 158558
Value w18789(const Call& c) { (void)c;   const Value P14_101339 = c.fn->held_()[0]; const Value t_101342 = c.fn->held_()[1];  Value p_101343 = c[0]; 
return ({ const Value t255285 = p_101343; ({ const Value t255286[] = {add(get(P14_101339, NM(447), SITE(167954)), Value(0.36)), Value(1.5), Value(function(w18790, "", 1, {t_101342}, 2))}; invoke(t255285, NM(431), SITE(167955), t255286, uint32_t(3)); }); });
}
// function 158608
Value w18808(const Call& c) { (void)c;      
return Value(1.0);
}
// extras 158627
Value w18821(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6865;
}
// state2 159177
Value w18889(const Call& c) { (void)c;     Value shop2_101490 = c[0]; Value s2_101491 = c[1]; 
return ({ Obj* t255680 = object(2); t255680->put(NM(72), Value(1.0)); copyInto(t255680, (({ Value t255681 = get(get(shop2_101490, NM(551), SITE(168305)), NM(488), SITE(168306)); !equal(t255681, ({ 0.0; undefined; })); }) ? made(SHAPE(1565), {get(get(shop2_101490, NM(551), SITE(168303)), NM(488), SITE(168304))}) : Value(0.0))); Value{t255680}; });
}
// at 160061
Value w18993(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101751 = c.fn->held_()[0]; const Value P14_101750 = c.fn->held_()[1];  Value t_101752 = c[0]; 
return made(SHAPE(2584), {({ const Value t256494 = w_101751; ({ const Value t256495[] = {t_101752}; invoke(t256494, NM(53), SITE(168866), t256495, uint32_t(1)); }); }), (truthy(({ const Value t256496[] = {t_101752, Value(5.0), Value(7.6)}; call(G.on5_5036, undefined, t256496, uint32_t(3)); })) ? listed({Value(function(w18994, "", 1, {P14_101750}, 2))}) : Value(array()))});
}
// function 160360
Value w19049(const Call& c) { (void)c;   const bool truck3_101855 = truthy(c.fn->held_()[0]); const Value shop2_101843 = c.fn->held_()[1];  Value p2_101882 = c[0]; 
(void)({ const Value t256915 = p2_101882; ({ const Value t256916[] = {Value(1.18), Value(0.0), Value(function(w19050, "", 1, {Value(truck3_101855), shop2_101843}, 2))}; invoke(t256915, NM(431), SITE(169108), t256916, uint32_t(3)); }); });
if (equal(get(get(shop2_101843, NM(551), SITE(169109)), NM(1923), SITE(169110)), TX(2578))) {
{
(void)({ const Value t256917 = p2_101882; ({ const Value t256918[] = {Value((-2.05)), Value(0.0), Value(function(w19053, "", 1, {}, 2))}; invoke(t256917, NM(431), SITE(169111), t256918, uint32_t(3)); }); });
(void)({ const Value t256919 = p2_101882; ({ const Value t256920[] = {Value((-1.62)), Value(0.0), Value(function(w19054, "", 1, {}, 2))}; invoke(t256919, NM(431), SITE(169112), t256920, uint32_t(3)); }); });
}
} else {
if (equal(get(get(shop2_101843, NM(551), SITE(169113)), NM(1923), SITE(169114)), TX(4387))) {
(void)({ const Value t256921 = p2_101882; ({ const Value t256922[] = {Value((-1.95)), Value(0.0), Value(function(w19055, "", 1, {}, 2))}; invoke(t256921, NM(431), SITE(169115), t256922, uint32_t(3)); }); });
} else {
if (!truck3_101855) {
(void)({ const Value t256923 = p2_101882; ({ const Value t256924[] = {Value((-1.95)), Value(0.0), Value(function(w19056, "", 1, {}, 2))}; invoke(t256923, NM(431), SITE(169116), t256924, uint32_t(3)); }); });
}
}
}
return undefined;
}
// wreck2 160598
Value w19088(const Call& c) { Globals& G = *now_; (void)c;     Value p_101997 = c[0]; Value bare6_101998 = c[1]; Value t_101999 = c[2]; 

(void)({ const Value t257238 = p_101997; ({ const Value t257239[] = {Value(4.3), Value((-0.05)), Value(7.0), Value(2.6), TX(6226), G.INK13_5082, Value(0.04)}; invoke(t257238, NM(126), SITE(169329), t257239, uint32_t(7)); }); });
{ double a2_102005 = 4.7;
for (; (a2_102005 < 11.0); (void)(a2_102005 = (a2_102005 + 0.5))) {
(void)({ const Value t257241 = p_101997; ({ const Value t257242[] = {Value(a2_102005), Value(0.0), Value(0.06), Value(2.5), TX(16622), Value(0.0)}; invoke(t257241, NM(126), SITE(169330), t257242, uint32_t(6)); }); });
} }
(void)({ const Value t257243 = p_101997; ({ const Value t257244[] = {TX(16623), TX(16624), G.INK13_5082, Value(0.02)}; invoke(t257243, NM(217), SITE(169331), t257244, uint32_t(4)); }); });
(void)({ const Value t257245 = p_101997; ({ const Value t257246[] = {Value((-0.06)), Value(0.15), Value(0.16), Value(2.2), TX(1697), G.INK13_5082, Value(0.04)}; invoke(t257245, NM(126), SITE(169332), t257246, uint32_t(7)); }); });
for (Walk t257247(listed({Value(0.3), Value(1.95)})); t257247.next();) { Value y_102006 = t257247.now();
(void)({ const Value t257248 = p_101997; ({ const Value t257249[] = {Value(0.02), add(y_102006, Value(0.1)), Value(0.1), TX(16625), G.INK13_5082, Value(0.012)}; invoke(t257248, NM(112), SITE(169333), t257249, uint32_t(6)); }); });
}
for (Walk t257250(listed({Value(0.82), Value(1.6)})); t257250.next();) { Value y_102007 = t257250.now();
(void)({ const Value t257251 = p_101997; ({ const Value t257252[] = {Value(0.25), y_102007, Value(6.2), Value(0.11), TX(1663), G.INK13_5082, Value(0.01)}; invoke(t257251, NM(126), SITE(169334), t257252, uint32_t(7)); }); });
}
for (Walk t257253(listed({Value(2.5), Value(3.9), Value(5.6)})); t257253.next();) { Value a2_102008 = t257253.now();
(void)({ const Value t257254 = p_101997; ({ const Value t257255[] = {a2_102008, Value(0.9), Value(0.12), Value(0.74), TX(16626), G.INK13_5082, Value(0.008)}; invoke(t257254, NM(126), SITE(169335), t257255, uint32_t(7)); }); });
}
for (Walk t257256(listed({Value(0.02), Value(2.2)})); t257256.next();) { Value y_102009 = t257256.now();
(void)f19089(1.35, y_102009, MISSING, p_101997);
}
(void)({ const Value t257257 = p_101997; ({ const Value t257258[] = {Value(1.27), Value(0.3), Value(0.16), Value(1.94), TX(1679), G.INK13_5082, Value(0.02)}; invoke(t257257, NM(126), SITE(169336), t257258, uint32_t(7)); }); });
for (Walk t257259(listed({Value((-0.02)), Value(0.3), Value(1.94), Value(2.24)})); t257259.next();) { Value y_102010 = t257259.now();
(void)f19089(5.0, y_102010, MISSING, p_101997);
}
(void)({ const Value t257260 = p_101997; ({ const Value t257261[] = {Value(4.9), Value(0.5), Value(0.2), Value(1.5), TX(1679), G.INK13_5082, Value(0.02)}; invoke(t257260, NM(126), SITE(169337), t257261, uint32_t(7)); }); });
(void)({ const Value t257262 = p_101997; ({ const Value t257263[] = {Value(5.0), Value(1.26), Value(0.26), TX(1636)}; invoke(t257262, NM(112), SITE(169338), t257263, uint32_t(4)); }); });
(void)({ const Value t257264 = p_101997; ({ const Value t257265[] = {listed({listed({Value(2.9), Value(1.26)}), listed({Value(4.76), Value(1.26)})}), TX(1625), Value(0.09)}; invoke(t257264, NM(255), SITE(169339), t257265, uint32_t(3)); }); });
(void)({ const Value t257266 = p_101997; ({ const Value t257267[] = {Value(2.6), Value(1.86), Value(1.15), Value(0.46), TX(4156), G.INK13_5082, Value(0.1)}; invoke(t257266, NM(126), SITE(169340), t257267, uint32_t(7)); }); });
(void)({ const Value t257268 = p_101997; ({ const Value t257269[] = {Value(2.6), Value(0.12), Value(0.8), Value(0.5), TX(3815), G.INK13_5082, Value(0.12)}; invoke(t257268, NM(126), SITE(169341), t257269, uint32_t(7)); }); });
(void)({ const Value t257270 = p_101997; ({ const Value t257271[] = {Value(2.18), Value(1.02), Value(0.8), Value(0.48), TX(4132), G.INK13_5082, Value(0.08)}; invoke(t257270, NM(126), SITE(169342), t257271, uint32_t(7)); }); });
if (!truthy(bare6_101998)) {
{
(void)({ const Value t257272 = p_101997; ({ const Value t257273[] = {Value(0.62), Value(0.98), Value(1.55), Value(0.56), TX(16627), G.INK13_5082, Value(0.06)}; invoke(t257272, NM(126), SITE(169343), t257273, uint32_t(7)); }); });
(void)({ const Value t257274 = p_101997; ({ const Value t257275[] = {Value(0.74), Value(1.06), Value(1.2), Value(0.4), TX(4142), G.INK13_5082, Value(0.05)}; invoke(t257274, NM(126), SITE(169344), t257275, uint32_t(7)); }); });
{ double n3_102011 = 0.0;
for (; (n3_102011 < 7.0); (n3_102011 = (n3_102011 + 1.0))) {
(void)({ const Value t257277 = p_101997; ({ const Value t257278[] = {Value((0.8 + (n3_102011 * 0.18))), Value(1.01), Value(0.014), TX(1661), Value(0.0)}; invoke(t257277, NM(112), SITE(169345), t257278, uint32_t(5)); }); });
} }
(void)({ const Value t257279 = p_101997; ({ const Value t257280[] = {Value(1.8), Value(1.26), Value(0.035), TX(1660)}; invoke(t257279, NM(112), SITE(169346), t257280, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t257281 = p_101997; ({ const Value t257282[] = {Value(0.62), Value(0.96), Value(1.55), Value(0.6), TX(5253), Value(0.0)}; invoke(t257281, NM(126), SITE(169347), t257282, uint32_t(6)); }); });
for (Walk t257283(listed({listed({Value(0.7), Value(1.1)}), listed({Value(2.1), Value(1.44)})})); t257283.next();) { const Value t257284 = listOf(t257283.now()); Value a2_102012 = element(t257284, 0.0); Value b_102013 = element(t257284, 1.0);
(void)({ const Value t257285 = p_101997; ({ const Value t257286[] = {glue({TX(1643), a2_102012, TX(197), b_102013, TX(16628)}), Value(0.0), TX(1676), Value(0.02)}; invoke(t257285, NM(217), SITE(169348), t257286, uint32_t(4)); }); });
}
}
}
return undefined;
}
// S20 161272
Value w19157(const Call& c) { Globals& G = *now_; (void)c;     Value t_102178 = c[0]; Value a2_102179 = c[1]; Value b_102180 = c[2]; 
return ({ const Value t257622[] = {Value(({ double t257623 = (num(t_102178) - num(a2_102179)); (t257623 / (num(b_102180) - num(a2_102179))); }))}; call(G.ease5_1488, undefined, t257622, uint32_t(1)); });
}
// function 162250
Value w19221(const Call& c) { (void)c;     Value c2_102348 = c[0]; 
return ({ const Value t257876 = get(get(c2_102348, NM(425), SITE(169713)), NM(928), SITE(169714)); !truthy(t257876) ? t257876 : Value(less(get(get(c2_102348, NM(425), SITE(169715)), NM(58), SITE(169716)), Value(5.0), 0)); });
}
// function 162392
Value w19262(const Call& c) { (void)c;     Value p2_102474 = c[0]; 
return ({ const Value t258201 = p2_102474; ({ const Value t258202[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t258201, NM(315), SITE(169986), t258202, uint32_t(3)); }); });
}
// choose 162721
Value w19344(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102650 = c[0]; Value as_102651 = c[1]; 
if (truthy(({ const Value t258647 = ({ const Value t258644 = ({ const Value t258641 = as_102651; !truthy(t258641) ? t258641 : element(G.AS_5184, as_102651); }); !truthy(t258644) ? t258644 : ({ const Value t258642 = regex(TX(16705), ""); ({ const Value t258643[] = {id_102650}; invoke(t258642, NM(210), SITE(170360), t258643, uint32_t(1)); }); }); }); !truthy(t258647) ? t258647 : ({ const Value t258645 = self; ({ const Value t258646[] = {add(id_102650, element(G.AS_5184, as_102651))}; invoke(t258645, NM(57), SITE(170361), t258646, uint32_t(1)); }); }); }))) {
return add(id_102650, element(G.AS_5184, as_102651));
}
if (truthy(({ const Value t258652 = ({ const Value t258648 = regex(TX(16705), ""); ({ const Value t258649[] = {id_102650}; invoke(t258648, NM(210), SITE(170362), t258649, uint32_t(1)); }); }); truthy(t258652) ? t258652 : Value(!truthy(({ const Value t258650 = self; ({ const Value t258651[] = {add(id_102650, TX(16706))}; invoke(t258650, NM(57), SITE(170363), t258651, uint32_t(1)); }); }))); }))) {
return id_102650;
}
Value l_102652 = ({ const Value t258653 = listed({id_102650, add(id_102650, TX(16706))}); ({ const Value t258654[] = {Value(function(w19345, "", 1, {id_102650, self}, 2))}; invoke(t258653, NM(52), SITE(170364), t258654, uint32_t(1)); }); });
return ({ Value t258658 = get(self, NM(1269), SITE(170367)); ({ const Value t258657 = element(l_102652, double(i32(({ Value t258656 = ({ const Value t258655 = self; invoke(t258655, NM(1267), SITE(170365), nullptr, uint32_t(0)); }); (num(t258656) * num(lengthOf(l_102652, SITE(170366)))); })) | i32(0.0))); put(t258658, id_102650, t258657); t258657; }); });
}
// db4 162879
Value w19356(const Call& c) { (void)c;     Value v_102704 = c[0]; 
return Value(Jpow(10.0, (num(v_102704) / 20.0)));
}
// lim8 162880
Value w19357(const Call& c) { (void)c;     Value v_102705 = c[0]; Value t258837 = c[1]; if (t258837.undef()) t258837 = Value(0.0); Value a2_102706 = t258837; Value t258838 = c[2]; if (t258838.undef()) t258838 = Value(1.0); Value b_102707 = t258838; 
return (less(v_102705, a2_102706, 0) ? a2_102706 : (less(v_102705, b_102707, 1) ? b_102707 : v_102705));
}
// go4 163359
Value w19412(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_102863 = c.fn->held_()[0];   
(void)({ const Value t259452 = null; set(self, NM(336), t259452, SITE(171133)); t259452; });
(void)({ const Value t259453 = null; set(self, NM(504), t259453, SITE(171134)); t259453; });
(void)({ Value t259455; t259455 = ({ const Value t259456 = o_102863; const Value t259457 = get(t259456, NM(858), SITE(171135)); if (t259457.none()) goto L259454; call(t259457, t259456, nullptr, uint32_t(0)); }); L259454: t259455; });
return undefined;
}
// low9 163679
Value f19468(Value f3_103031, Value p_103013, Value X_103014, Value V3_102993, bool marta_103006, Value k_102995) { 
return ({ const Value t260295 = p_103013; ({ const Value t260296[] = {({ const Value t260297[] = {Value(0.0)}; call(X_103014, undefined, t260297, uint32_t(1)); }), Value(({ Value t260298 = get(V3_102993, NM(8), SITE(171955)); (num(t260298) - ((marta_103006 ? 0.13 : 0.2) * num(k_102995))); })), f3_103031}; invoke(t260295, NM(53), SITE(171956), t260296, uint32_t(3)); }); });
}
// extras 163861
Value w19496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103141 = c[0]; Value where_103142 = c[1]; 
const Value t260459 = c2_103141; needObject(t260459); Value p_103143 = get(t260459, NM(221), SITE(172150)); Value P14_103144 = get(t260459, NM(630), SITE(172151)); Value V3_103145 = get(t260459, NM(2201), SITE(172152)); Value X_103146 = get(t260459, NM(83), SITE(172153)); Value s2_103147 = get(t260459, NM(77), SITE(172154)); Value t_103148 = get(t260459, NM(122), SITE(172155)); Value B12_103149 = get(V3_103145, NM(88), SITE(172156)); Value k_103150 = get(V3_103145, NM(135), SITE(172157)); Value at14_103151 = Value(function(w19497, "at14", 3, {p_103143, X_103146, B12_103149, k_103150}, 2));
if (truthy(({ Value t260460 = G.PLACE5_5124; element(t260460, get(self, NM(419), SITE(172158))); }))) {
(void)({ Value t260462; t260462 = ({ const Value t260464 = ({ Value t260463 = G.PLACE5_5124; element(t260463, get(self, NM(419), SITE(172159))); }); const Value t260465 = get(t260464, NM(3477), SITE(172160)); if (t260465.none()) goto L260461; ({ const Value t260466[] = {c2_103141, where_103142, at14_103151}; call(t260465, t260464, t260466, uint32_t(3)); }); }); L260461: t260462; });
} else {
if (equal(get(self, NM(419), SITE(172161)), TX(2877))) {
{
if (equal(where_103142, TX(1078))) {
{
if (truthy(get(s2_103147, NM(894), SITE(172162)))) {
(void)({ Value t260467 = add(get(get(get(P14_103144, NM(53), SITE(172163)), NM(1439), SITE(172164)), NM(7), SITE(172165)), Value(0.16)); f19497(t260467, Value(0.0), Value(function(w19498, "", 1, {t_103148}, 2)), p_103143, X_103146, B12_103149, k_103150); });
} else {
(void)({ Value t260468 = add(get(get(get(P14_103144, NM(53), SITE(172166)), NM(1439), SITE(172167)), NM(7), SITE(172168)), Value(0.16)); f19497(t260468, Value(0.0), Value(function(w19500, "", 1, {}, 2)), p_103143, X_103146, B12_103149, k_103150); });
}
}
}
if (truthy(({ const bool t260469 = equal(where_103142, TX(664)); !t260469 ? Value(t260469) : get(s2_103147, NM(3976), SITE(172169)); }))) {
{
double u_103160 = Jmod((num(t_103148) * 0.05), 1.0); Value a2_103161 = ({ const Value t260470[] = {add(element(get(P14_103144, NM(374), SITE(172170)), 1.0), Value(0.5)), add(get(P14_103144, NM(300), SITE(172171)), Value(0.3)), Value(u_103160)}; call(G.mix29_5207, undefined, t260470, uint32_t(3)); }); double y_103162 = (0.62 + (0.1 * std::sin((u_103160 * 9.0))));
(void)({ const Value t260471 = p_103143; ({ const Value t260472[] = {({ const Value t260473[] = {a2_103161}; call(X_103146, undefined, t260473, uint32_t(1)); }), ({ Value t260474 = get(V3_103145, NM(8), SITE(172172)); add(t260474, Value((y_103162 * num(k_103150)))); }), Value(function(w19502, "", 1, {t_103148}, 2))}; invoke(t260471, NM(53), SITE(172173), t260472, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t260475 = equal(where_103142, TX(664)); !t260475 ? Value(t260475) : get(s2_103147, NM(326), SITE(172174)); }))) {
(void)({ const Value t260476 = p_103143; ({ const Value t260477[] = {({ const Value t260478[] = {add(get(P14_103144, NM(447), SITE(172175)), Value(0.7))}; call(X_103146, undefined, t260478, uint32_t(1)); }), get(V3_103145, NM(8), SITE(172176)), Value(function(w19503, "", 1, {t_103148}, 2))}; invoke(t260476, NM(53), SITE(172177), t260477, uint32_t(3)); }); });
}
}
} else {
{
if (equal(where_103142, TX(1078))) {
(void)({ Value t260479 = get(get(get(P14_103144, NM(53), SITE(172178)), NM(3951), SITE(172179)), NM(7), SITE(172180)); Value t260480 = get(get(get(P14_103144, NM(53), SITE(172181)), NM(3951), SITE(172182)), NM(8), SITE(172183)); f19497(t260479, t260480, Value(function(w19505, "", 1, {s2_103147}, 2)), p_103143, X_103146, B12_103149, k_103150); });
}
if (truthy(({ const bool t260481 = equal(where_103142, TX(1078)); !t260481 ? Value(t260481) : get(s2_103147, NM(3979), SITE(172184)); }))) {
(void)({ Value t260482 = add(get(P14_103144, NM(2177), SITE(172185)), Value(0.6)); f19497(t260482, Value(1.6), Value(function(w19506, "", 1, {}, 2)), p_103143, X_103146, B12_103149, k_103150); });
}
Value w_103167 = get(get(P14_103144, NM(53), SITE(172186)), NM(2178), SITE(172187));
if (truthy(({ const bool t260483 = equal(where_103142, TX(1078)); !t260483 ? Value(t260483) : get(s2_103147, NM(3980), SITE(172188)); }))) {
(void)({ Value t260485 = ({ Value t260484 = get(w_103167, NM(7), SITE(172189)); add(t260484, Value((num(get(w_103167, NM(4), SITE(172190))) * 0.62))); }); Value t260486 = add(get(w_103167, NM(8), SITE(172191)), Value(0.3)); f19497(t260485, t260486, Value(function(w19507, "", 1, {}, 2)), p_103143, X_103146, B12_103149, k_103150); });
}
if (truthy(({ const bool t260487 = equal(where_103142, TX(1078)); !t260487 ? Value(t260487) : get(s2_103147, NM(2667), SITE(172192)); }))) {
(void)({ Value t260489 = ({ Value t260488 = get(w_103167, NM(7), SITE(172193)); add(t260488, Value((num(get(w_103167, NM(4), SITE(172194))) * 0.3))); }); Value t260490 = add(get(w_103167, NM(8), SITE(172195)), Value(0.5)); f19497(t260489, t260490, Value(function(w19508, "", 1, {}, 2)), p_103143, X_103146, B12_103149, k_103150); });
}
if (truthy(({ const Value t260492 = ({ const bool t260491 = equal(where_103142, TX(664)); !t260491 ? Value(t260491) : get(s2_103147, NM(3982), SITE(172196)); }); !truthy(t260492) ? t260492 : Value(!truthy(get(self, NM(336), SITE(172197)))); }))) {
{
double L3_103173 = (({ Value t260493 = get(P14_103144, NM(300), SITE(172198)); (num(t260493) - num(get(P14_103144, NM(12), SITE(172199)))); }) + 1.0); double a2_103174 = ({ double t260494 = (num(get(P14_103144, NM(12), SITE(172200))) - 0.4); (t260494 + Jmod((num(t_103148) * 0.16), L3_103173)); });
(void)({ const Value t260495 = p_103143; ({ const Value t260496[] = {({ const Value t260497[] = {Value(a2_103174)}; call(X_103146, undefined, t260497, uint32_t(1)); }), get(V3_103145, NM(8), SITE(172201)), Value(function(w19509, "", 1, {t_103148}, 2))}; invoke(t260495, NM(53), SITE(172202), t260496, uint32_t(3)); }); });
}
}
}
}
}
return undefined;
}
// function 164238
Value w19578(const Call& c) { (void)c;     Value p2_103330 = c[0]; 
(void)({ const Value t260998 = p2_103330; ({ const Value t260999[] = {TX(16791), TX(16792)}; invoke(t260998, NM(217), SITE(172649), t260999, uint32_t(2)); }); });
for (Walk t261000(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t261000.next();) { const Value t261001 = listOf(t261000.now()); Value a2_103331 = element(t261001, 0.0); Value b_103332 = element(t261001, 1.0); Value c2_103333 = element(t261001, 2.0); Value d_103334 = element(t261001, 3.0);
(void)({ const Value t261002 = p2_103330; ({ const Value t261003[] = {listed({listed({a2_103331, b_103332}), listed({c2_103333, d_103334})}), TX(16270), Value(0.02)}; invoke(t261002, NM(183), SITE(172650), t261003, uint32_t(3)); }); });
}
(void)({ const Value t261004 = p2_103330; ({ const Value t261005[] = {Value(0.42), Value(0.1), Value(0.2), TX(1710)}; invoke(t261004, NM(112), SITE(172651), t261005, uint32_t(4)); }); });
(void)({ const Value t261006 = p2_103330; ({ const Value t261007[] = {Value(0.42), Value(0.1), Value(0.1), TX(1661)}; invoke(t261006, NM(112), SITE(172652), t261007, uint32_t(4)); }); });
return undefined;
}
// shadow 166351
Value w19847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104401 = c[0]; Value a2_104402 = c[1]; Value b_104403 = c[2]; Value w_104404 = c[3]; Value d_104405 = c[4]; Value t263791 = c[5]; if (t263791.undef()) t263791 = Value(0.5); Value al_104406 = t263791; 
const Value t263794 = listOf(({ const Value t263792 = self; ({ const Value t263793[] = {n3_104401, a2_104402, b_104403, Value(0.0)}; invoke(t263792, NM(824), SITE(174778), t263793, uint32_t(4)); }); })); Value X_104407 = element(t263794, 0.0); Value Y_104408 = element(t263794, 1.0); Value k_104409 = get(get(self, NM(171), SITE(174779)), NM(135), SITE(174780));
(void)({ Value t263797 = get(self, NM(7), SITE(174781)); Value t263798 = add(X_104407, Value((({ Value t263795 = element(get(get(self, NM(171), SITE(174782)), NM(1056), SITE(174783)), n3_104401); (num(t263795) - (num(get(self, NM(4), SITE(174784))) / 2.0)); }) * 0.012))); Value t263799 = add(Y_104408, Value(3.0)); double t263800 = (num(w_104404) * num(k_104409)); double t263801 = ({ double t263796 = (num(d_104405) * num(k_104409)); (t263796 * G.F5_5340); }); f1760(t263797, t263798, t263799, Value(t263800), Value(t263801), listed({Value(18.0), Value(9.0), Value(4.0)}), al_104406); });
return undefined;
}
// constructor 166608
Value w19900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104571 = c[0]; Value name_104572 = c[1]; Value heard_104573 = c[2]; 
(void)({ const Value t264082 = app_104571; set(self, NM(3520), t264082, SITE(174917)); t264082; });
(void)({ const Value t264083 = heard_104573; set(self, NM(1890), t264083, SITE(174918)); t264083; });
Value b_104574 = ({ const Value t264086 = ({ const Value t264084 = global(NM(5), SITE(174919)); ({ const Value t264085[] = {TX(13830)}; invoke(t264084, NM(39), SITE(174920), t264085, uint32_t(1)); }); }); set(self, NM(82), t264086, SITE(174921)); t264086; });
(void)({ const Value t264087 = TX(13830); set(b_104574, NM(89), t264087, SITE(174922)); t264087; });
(void)({ const Value t264088 = name_104572; set(b_104574, NM(2344), t264088, SITE(174923)); t264088; });
(void)({ const Value t264089 = TX(17152); set(b_104574, NM(2348), t264089, SITE(174924)); t264089; });
(void)({ const Value t264090 = get(b_104574, NM(3539), SITE(174925)); set(self, NM(128), t264090, SITE(174926)); t264090; });
(void)({ const Value t264093 = ({ const Value t264091 = get(self, NM(128), SITE(174927)); ({ const Value t264092[] = {TX(19)}; invoke(t264091, NM(41), SITE(174928), t264092, uint32_t(1)); }); }); set(self, NM(7), t264093, SITE(174929)); t264093; });
(void)({ const double t264094 = 0.0; set(self, NM(122), Value(t264094), SITE(174930)); t264094; });
(void)({ Value t264096; t264096 = ({ const Value t264098 = ({ const Value t264097 = get(global(NM(1109), SITE(174931)), NM(5), SITE(174932)); if (t264097.none()) goto L264095; get(t264097, NM(3986), SITE(174933)); }); if (t264098.none()) goto L264095; const Value t264099 = get(t264098, NM(2351), SITE(174934)); if (t264099.none()) goto L264095; ({ const Value t264100[] = {TX(16757), Value(function(w19901, "", 0, {self}, 2))}; call(t264099, t264098, t264100, uint32_t(2)); }); }); L264095: t264096; });
return self;
}
// function 166869
Value w19932(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_104669 = c.fn->held_()[0]; const Value t_104670 = c.fn->held_()[1];  Value p2_104672 = c[0]; 
(void)({ const Value t264456 = self; ({ const Value t264457[] = {p2_104672}; invoke(t264456, NM(4005), SITE(175243), t264457, uint32_t(1)); }); });
Value v_104673 = element(({ const Value t264458[] = {get(P14_104669, NM(520), SITE(175244)), t_104670}; call(G.last2_5381, undefined, t264458, uint32_t(2)); }), 1.0);
(void)({ const Value t264459 = self; ({ const Value t264460[] = {p2_104672, ({ const Value t264461[] = {v_104673}; call(G.heapOf_5379, undefined, t264461, uint32_t(1)); })}; invoke(t264459, NM(1550), SITE(175245), t264460, uint32_t(2)); }); });
(void)({ const Value t264462 = self; ({ const Value t264463[] = {p2_104672, ({ const Value t264464[] = {v_104673}; call(G.heapOf_5379, undefined, t264464, uint32_t(1)); }), ({ const Value t264465 = self; invoke(t264465, NM(997), SITE(175246), nullptr, uint32_t(0)); })}; invoke(t264462, NM(1739), SITE(175247), t264463, uint32_t(3)); }); });
if (truthy(({ const Value t264466 = get(P14_104669, NM(2279), SITE(175248)); !truthy(t264466) ? t264466 : Value(!truthy(get(self, NM(523), SITE(175249)))); }))) {
(void)({ const Value t264467 = self; ({ const Value t264468[] = {p2_104672}; invoke(t264467, NM(2279), SITE(175250), t264468, uint32_t(1)); }); });
}
return undefined;
}
// function 167213
Value w19981(const Call& c) { (void)c;   const Value on13_104868 = c.fn->held_()[0];  Value p2_104894 = c[0]; 
(void)({ const Value t265029 = p2_104894; ({ const Value t265030[] = {Value(4.7), Value(0.83), Value(0.62), Value(0.76), TX(16874), Value(0.0)}; invoke(t265029, NM(126), SITE(175603), t265030, uint32_t(6)); }); });
if (less(on13_104868, Value(0.02), 1)) {
(void)({ const Value t265031 = p2_104894; ({ const Value t265032[] = {on13_104868, Value(function(w19982, "", 1, {}, 2))}; invoke(t265031, NM(982), SITE(175604), t265032, uint32_t(2)); }); });
}
return undefined;
}
// function 167714
Value w20045(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105197 = c[0]; 
(void)({ const Value t265708 = p3_105197; ({ const Value t265709[] = {Value(0.0), Value(0.07), Value(0.065), TX(16807), G.INK20_5408}; invoke(t265708, NM(112), SITE(175915), t265709, uint32_t(5)); }); });
(void)({ const Value t265710 = p3_105197; ({ const Value t265711[] = {Value(0.0), Value(0.07), Value(0.05), TX(4388), Value(0.0)}; invoke(t265710, NM(112), SITE(175916), t265711, uint32_t(5)); }); });
(void)({ const Value t265712 = p3_105197; ({ const Value t265713[] = {Value((-0.012)), Value(0.135), Value(0.024), Value(0.03), TX(17347)}; invoke(t265712, NM(126), SITE(175917), t265713, uint32_t(5)); }); });
(void)({ const Value t265714 = p3_105197; ({ const Value t265715[] = {listed({listed({Value(0.0), Value(0.07)}), listed({Value(0.02), Value(0.1)})}), G.INK20_5408, Value(0.008)}; invoke(t265714, NM(183), SITE(175918), t265715, uint32_t(3)); }); });
return undefined;
}
// lend 168079
Value w20108(const Call& c) { (void)c;     Value q2_105354 = c[0]; 
return made(SHAPE(2726), {Value(10.2), Value(8.2), listed({TX(3328), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4392), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4370), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3930), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4409), Value((-8.0)), Value(0.3)})}), Value(function(w20109, "live", 2, {q2_105354}, 2))});
}
// live 168125
Value w20116(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105369 = c.fn->held_()[0];  Value p_105370 = c[0]; Value t_105371 = c[1]; 
(void)({ const Value t266123[] = {p_105370, get(q2_105369, NM(844), SITE(176101)), Value(7.0)}; call(G.auto_5422, undefined, t266123, uint32_t(3)); });
Value u_105372 = ({ const Value t266124[] = {Value((num(t_105371) / 3.0))}; call(G.clamp50_5409, undefined, t266124, uint32_t(1)); }); Value x_105373 = ({ const Value t266125[] = {Value((-1.1)), Value(2.1), u_105372}; call(G.mix38_5410, undefined, t266125, uint32_t(3)); }); double tilt2_105374 = (less(t_105371, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t266126[] = {t_105371, Value(3.0), Value(3.25)}; call(G.st3_5365, undefined, t266126, uint32_t(3)); })))));
(void)({ const Value t266127[] = {p_105370, Value((num(x_105373) - 0.72)), TX(17384), ({ Obj* t266128 = object(3); t266128->put(NM(122), t_105371); t266128->put(NM(114), Value(1.0)); copyInto(t266128, (less(t_105371, Value(3.0), 0) ? made(SHAPE(2745), {Value((num(x_105373) * 4.8)), Value(1.0), made(SHAPE(608), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_105371, Value(5.8), 0) ? made(SHAPE(879), {made(SHAPE(1374), {listed({Value((0.46 + ({ double t266130 = (0.05 * num(({ const Value t266129[] = {Value((num(t_105371) * 9.0))}; call(G.sin9_5413, undefined, t266129, uint32_t(1)); }))); (t266130 * (less(t_105371, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t266132 = (0.1 * num(({ const Value t266131[] = {Value((num(t_105371) * 6.0))}; call(G.sin9_5413, undefined, t266131, uint32_t(1)); }))); (t266132 * (less(t_105371, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(879), {made(SHAPE(1363), {listed({({ const Value t266133[] = {Value(0.4), Value(0.46), ({ const Value t266134[] = {t_105371, Value(5.8), Value(6.3)}; call(G.st3_5365, undefined, t266134, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266133, uint32_t(3)); }), ({ const Value t266135[] = {Value((-0.4)), Value(0.0), ({ const Value t266136[] = {t_105371, Value(5.8), Value(6.3)}; call(G.st3_5365, undefined, t266136, uint32_t(3)); })}; call(G.mix38_5410, undefined, t266135, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t266128}; })}; call(G.man2_5418, undefined, t266127, uint32_t(4)); });
(void)({ const Value t266137 = p_105370; ({ const Value t266138[] = {x_105373, Value(0.02), Value(function(w20117, "", 1, {}, 2)), Value(tilt2_105374)}; invoke(t266137, NM(431), SITE(176102), t266138, uint32_t(4)); }); });
return undefined;
}
// draw 168746
Value w20224(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(176487)))) {
(void)({ const Value t266983 = self; invoke(t266983, NM(4001), SITE(176488), nullptr, uint32_t(0)); });
}
Value E2_105653 = get(self, NM(426), SITE(176489)); Value x_105654 = get(self, NM(7), SITE(176490)); Value t_105655 = ({ const Value t266984 = self; invoke(t266984, NM(937), SITE(176491), nullptr, uint32_t(0)); }); Value p_105656 = ({ const Value t266985[] = {x_105654, get(self, NM(1300), SITE(176492))}; construct(G.Pen8_5406, t266985, uint32_t(2)); }); Value at14_105657 = Value(function(w20225, "at14", 1, {p_105656, self}, 2));
(void)({ const Value t266986 = x_105654; ({ const Value t266987[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t266986, NM(1037), SITE(176493), t266987, uint32_t(6)); }); });
(void)({ const Value t266988 = x_105654; ({ const Value t266989[] = {get(self, NM(88), SITE(176494)), Value(0.0), Value(0.0)}; invoke(t266988, NM(46), SITE(176495), t266989, uint32_t(3)); }); });
(void)({ const Value t266990[] = {Value(function(w20226, "", 1, {E2_105653, t_105655}, 2))}; call(at14_105657, undefined, t266990, uint32_t(1)); });
if (truthy(lengthOf(get(get(self, NM(630), SITE(176496)), NM(549), SITE(176497)), SITE(176498)))) {
(void)({ const Value t266991[] = {Value(function(w20227, "", 1, {self}, 2))}; call(at14_105657, undefined, t266991, uint32_t(1)); });
}
if (truthy(get(E2_105653, NM(718), SITE(176499)))) {
(void)({ const Value t266992 = self; ({ const Value t266993[] = {get(self, NM(271), SITE(176500)), ({ const Value t266994 = E2_105653; ({ const Value t266995[] = {t_105655}; invoke(t266994, NM(718), SITE(176501), t266995, uint32_t(1)); }); })}; invoke(t266992, NM(257), SITE(176502), t266993, uint32_t(2)); }); });
}
(void)({ const Value t266996 = TX(1868); set(x_105654, NM(220), t266996, SITE(176503)); t266996; });
(void)({ const Value t266997 = x_105654; ({ const Value t266998[] = {get(self, NM(271), SITE(176504)), Value(0.0), Value(0.0)}; invoke(t266997, NM(46), SITE(176505), t266998, uint32_t(3)); }); });
(void)({ const Value t266999 = TX(97); set(x_105654, NM(220), t266999, SITE(176506)); t266999; });
if (truthy(get(E2_105653, NM(479), SITE(176507)))) {
(void)({ const Value t267000[] = {Value(function(w20228, "", 1, {E2_105653, t_105655}, 2))}; call(at14_105657, undefined, t267000, uint32_t(1)); });
}
return undefined;
}
// at14 168748
Value w20225(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_105656 = c.fn->held_()[0];  Value f3_105658 = c[0]; 
return ({ const Value t267001 = p_105656; ({ const Value t267002[] = {Value(0.0), get(self, NM(224), SITE(176508)), f3_105658}; invoke(t267001, NM(53), SITE(176509), t267002, uint32_t(3)); }); });
}
// back 169289
Value w20281(const Call& c) { Globals& G = *now_; (void)c;   const Value wet7_105903 = c.fn->held_()[0];  Value p_105904 = c[0]; Value w_105905 = c[1]; Value h4_105906 = c[2]; 
return ({ const Value t267470[] = {p_105904, w_105905, h4_105906, wet7_105903}; call(G.shed3_5494, undefined, t267470, uint32_t(4)); });
}
// stopped 169463
Value w20310(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267683[] = {made(SHAPE(2772), {Value(1.0), Value(1.0)})}; call(G.KITCHEN_5493, undefined, t267683, uint32_t(1)); });
}
// railbroke 169900
Value w20390(const Call& c) { (void)c;      
return f5996(0.0);
}
// what 170643
Value w20520(const Call& c) { (void)c;     Value p2_106547 = c[0]; Value h4_106548 = c[1]; 
return ({ const Value t269371 = p2_106547; ({ const Value t269372[] = {add(element(h4_106548, 0.0), Value(0.1)), Value((num(element(h4_106548, 1.0)) - 0.09)), Value(function(w20521, "", 1, {}, 2))}; invoke(t269371, NM(431), SITE(177583), t269372, uint32_t(3)); }); });
}
// over 171119
Value w20621(const Call& c) { (void)c;     Value p_106862 = c[0]; 
return ({ const Value t270094 = p_106862; ({ const Value t270095[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t270094, NM(314), SITE(177925), t270095, uint32_t(5)); }); });
}
// function 171685
Value w20719(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107082 = c[0]; 
return ({ const Value t270889 = self; ({ const Value t270890[] = {e_107082}; invoke(t270889, NM(4022), SITE(178683), t270890, uint32_t(1)); }); });
}
// function 172044
Value w20762(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107157 = c.fn->held_()[0];  Value c2_107168 = c[0]; 
return ({ const Value t271432 = get(e_107157, NM(37), SITE(179330)); ({ const Value t271433[] = {({ const Value t271434[] = {get(c2_107168, NM(110), SITE(179331))}; call(G.ours2_4619, undefined, t271434, uint32_t(1)); })}; invoke(t271432, NM(277), SITE(179332), t271433, uint32_t(1)); }); });
}
// event 172132
Value w20808(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107264 = c[0]; 
Value s2_107265 = get(self, NM(77), SITE(179644)); Value cars6_107266 = get(v_107264, NM(1950), SITE(179645)); Value out10_107267 = listed({({ const Value t271747 = self; invoke(t271747, NM(2068), SITE(179646), nullptr, uint32_t(0)); }), glue({TX(18204), ({ const Value t271748[] = {get(v_107264, NM(37), SITE(179647))}; call(G.h3_5539, undefined, t271748, uint32_t(1)); }), TX(2642)})}); Value can5_107268 = ({ const Value t271751 = ({ const Value t271749 = cars6_107266; ({ const Value t271750[] = {Value(function(w20809, "", 1, {}, 2))}; invoke(t271749, NM(472), SITE(179648), t271750, uint32_t(1)); }); }); ({ const Value t271752[] = {Value(function(w20810, "", 1, {}, 2))}; invoke(t271751, NM(55), SITE(179649), t271752, uint32_t(1)); }); });
Box* main_107269 = box(null); Value whose2_107270 = TX(2);
for (Walk t271753(cars6_107266); t271753.next();) { Value g_107273 = t271753.now();
{
Value enter2_107274 = ({ const Value t271754 = get(g_107273, NM(1947), SITE(179650)); ({ const Value t271755[] = {Value(function(w20811, "", 1, {}, 2))}; invoke(t271754, NM(355), SITE(179651), t271755, uint32_t(1)); }); }); Value rest5_107275 = ({ const Value t271756 = get(g_107273, NM(1947), SITE(179652)); ({ const Value t271757[] = {Value(function(w20812, "", 1, {enter2_107274}, 2))}; invoke(t271756, NM(52), SITE(179653), t271757, uint32_t(1)); }); });
if (truthy(({ const Value t271759 = ({ const Value t271758 = enter2_107274; !truthy(t271758) ? t271758 : Value(!truthy(main_107269->v)); }); !truthy(t271759) ? t271759 : Value(!truthy(get(enter2_107274, NM(852), SITE(179654)))); }))) {
{
(void)(main_107269->v = enter2_107274);
(void)(whose2_107270 = (!looseEqual(get(g_107273, NM(49), SITE(179656)), null) ? get(g_107273, NM(1933), SITE(179655)) : TX(2)));
}
}
if (truthy(({ const bool t271765 = (!truthy(can5_107268) && !truthy(main_107269->v)); !t271765 ? Value(t271765) : ({ const Value t271760 = regex(TX(3650), ""); ({ const Value t271761[] = {({ Value t271763; t271763 = ({ const Value t271764 = enter2_107274; if (t271764.none()) goto L271762; get(t271764, NM(852), SITE(179657)); }); L271762: t271763; })}; invoke(t271760, NM(210), SITE(179658), t271761, uint32_t(1)); }); }); }))) {
(void)(main_107269->v = ({ const Value t271768 = ({ const Value t271766 = get(g_107273, NM(1947), SITE(179659)); ({ const Value t271767[] = {Value(function(w20813, "", 1, {}, 2))}; invoke(t271766, NM(355), SITE(179660), t271767, uint32_t(1)); }); }); truthy(t271768) ? t271768 : null; }));
}
(void)({ const Value t271769 = out10_107267; ({ const Value t271770[] = {glue({TX(18174), (!looseEqual(get(g_107273, NM(110), SITE(179661)), null) ? glue({TX(18217), ({ const Value t271771[] = {g_107273}; call(G.pic_5532, undefined, t271771, uint32_t(1)); }), TX(2687)}) : TX(2)), (truthy(get(g_107273, NM(1933), SITE(179663))) ? glue({TX(18218), ({ const Value t271772[] = {get(g_107273, NM(1933), SITE(179662))}; call(G.h3_5539, undefined, t271772, uint32_t(1)); }), TX(18162)}) : TX(2)), (truthy(get(g_107273, NM(37), SITE(179665))) ? glue({TX(2700), ({ const Value t271773[] = {get(g_107273, NM(37), SITE(179664))}; call(G.h3_5539, undefined, t271773, uint32_t(1)); }), TX(2642)}) : TX(2)), (truthy(({ const Value t271776 = enter2_107274; !truthy(t271776) ? t271776 : Value(!equal(enter2_107274, main_107269->v)); })) ? ({ const Value t271774 = self; ({ const Value t271775[] = {enter2_107274}; invoke(t271774, NM(1378), SITE(179666), t271775, uint32_t(1)); }); }) : TX(2)), ({ const Value t271781 = ({ const Value t271779 = ({ const Value t271777 = rest5_107275; ({ const Value t271778[] = {Value(function(w20814, "", 1, {Value(reinterpret_cast<uint64_t>(main_107269), 0)}, 2))}; invoke(t271777, NM(52), SITE(179667), t271778, uint32_t(1)); }); }); ({ const Value t271780[] = {Value(function(w20815, "", 1, {self}, 2))}; invoke(t271779, NM(16), SITE(179668), t271780, uint32_t(1)); }); }); ({ const Value t271782[] = {TX(2)}; invoke(t271781, NM(17), SITE(179669), t271782, uint32_t(1)); }); }), TX(2687)})}; invoke(t271769, NM(2), SITE(179670), t271770, uint32_t(1)); }); });
}
}
return made(SHAPE(2878), {get(v_107264, NM(1933), SITE(179671)), get(v_107264, NM(1514), SITE(179672)), listed({TX(2885)}), ({ const Value t271783 = out10_107267; ({ const Value t271784[] = {TX(2)}; invoke(t271783, NM(17), SITE(179673), t271784, uint32_t(1)); }); }), (truthy(main_107269->v) ? ({ const Value t271785 = self; ({ const Value t271786[] = {main_107269->v, ({ const Value t271789 = ({ const Value t271787 = listed({whose2_107270, get(main_107269->v, NM(476), SITE(179674))}); ({ const Value t271788[] = {global(NM(501), SITE(179675))}; invoke(t271787, NM(52), SITE(179676), t271788, uint32_t(1)); }); }); ({ const Value t271790[] = {TX(2755)}; invoke(t271789, NM(17), SITE(179677), t271790, uint32_t(1)); }); })}; invoke(t271785, NM(1956), SITE(179678), t271786, uint32_t(2)); }); }) : glue({TX(18219)}))});
}
// function 172136
Value w20812(const Call& c) { (void)c;   const Value enter2_107274 = c.fn->held_()[0];  Value c2_107277 = c[0]; 
return Value(!equal(c2_107277, enter2_107274));
}
// function 172164
Value w20827(const Call& c) { (void)c;   const Value q2_107302 = c.fn->held_()[0];  Value a2_107305 = c[0]; Value c2_107306 = c[1]; 
return (({ double t271908 = std::fabs((num(get(c2_107306, NM(2049), SITE(179789))) - num(q2_107302))); (t271908 < (std::fabs((num(get(a2_107305, NM(2049), SITE(179790))) - num(q2_107302))) - 1e-9)); }) ? c2_107306 : a2_107305);
}
// function 172175
Value w20830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107301 = c.fn->held_()[0];   
return ({ const Value t271916 = ({ const Value t271914 = l_107301; ({ const Value t271915[] = {Value(function(w20831, "", 1, {self}, 2))}; invoke(t271914, NM(16), SITE(179797), t271915, uint32_t(1)); }); }); ({ const Value t271917[] = {TX(2)}; invoke(t271916, NM(17), SITE(179798), t271917, uint32_t(1)); }); });
}
// function 172224
Value w20848(const Call& c) { (void)c;   const Value own8_107367 = c.fn->held_()[0];  Value f3_107369 = c[0]; 
return Value((!truthy(({ const Value t272035 = own8_107367; ({ const Value t272036[] = {({ const Value t272037 = element(f3_107369, 0.0); invoke(t272037, NM(1974), SITE(179923), nullptr, uint32_t(0)); })}; invoke(t272035, NM(57), SITE(179924), t272036, uint32_t(1)); }); })) || !truthy(({ const Value t272038 = regex(TX(18308), ""); ({ const Value t272039[] = {element(f3_107369, 1.0)}; invoke(t272038, NM(210), SITE(179925), t272039, uint32_t(1)); }); }))));
}
// function 172246
Value w20863(const Call& c) { (void)c;   const Value main_107398 = c.fn->held_()[0];  Value c2_107400 = c[0]; 
return Value(!equal(c2_107400, main_107398));
}
// unpark 173505
Value w21013(const Call& c) { Globals& G = *now_; (void)c;     Value t_107635 = c[0]; 
if (truthy(({ const Value t273231 = ({ const Value t273230 = ({ const bool t273229 = !truthy(G.handOn_5667); t273229 ? Value(t273229) : G.aided_5623; }); truthy(t273230) ? t273230 : Value(G.pulled_5672); }); truthy(t273231) ? t273231 : Value((!G.handSelf_5670 && less(G.drawn_5689, Value(0.0), 1))); }))) {
return undefined;
}
Value g_107636 = get(t_107635, NM(35), SITE(181103));
if (!truthy(g_107636)) {
(void)(G.heldIn_5687 = Value(0.0));
}
if (!G.handSelf_5670) {
{
if ((((((!equal(get(G.S36_5579, NM(1017), SITE(181104)), TX(38)) && less(get(G.S36_5579, NM(1860), SITE(181105)), Value(0.05), 1)) && !equal(g_107636, Value(0.0))) && less(get(G.S36_5579, NM(1913), SITE(181106)), Value(0.6), 0)) && less(get(t_107635, NM(2317), SITE(181107)), Value(0.0), 1)) && (std::fabs(num(get(t_107635, NM(1824), SITE(181108)))) < 4.0))) {
(void)({ const Value t273232[] = {Value(false)}; call(G.hand6_5671, undefined, t273232, uint32_t(1)); });
}
return undefined;
}
}
double up6_107637 = (num(({ const Value t273236 = ({ Value t273234; t273234 = ({ const Value t273235 = get(G.tour_5823, NM(120), SITE(181109)); if (t273235.none()) goto L273233; element(t273235, 0.0); }); L273233: t273234; }); truthy(t273236) ? t273236 : Value(0.0); })) * Jsign(num(g_107636)));
if (truthy((less(get(G.S36_5579, NM(1860), SITE(181116)), Value(0.05), 1) ? Value(((!equal(g_107636, Value(0.0)) && less(get(G.S36_5579, NM(1913), SITE(181110)), Value(0.6), 0)) && less(get(t_107635, NM(2317), SITE(181111)), Value(0.0), 1))) : ({ const Value t273239 = ({ const bool t273238 = ((((!equal(g_107636, Value(0.0)) && !equal(g_107636, G.heldIn_5687)) && !truthy(get(t_107635, NM(2384), SITE(181112)))) && less(get(G.S36_5579, NM(1913), SITE(181113)), Value(0.6), 0)) && less(get(t_107635, NM(2317), SITE(181114)), Value(0.0), 1)); !t273238 ? Value(t273238) : ({ const Value t273237 = call(G.easy_5731, undefined, nullptr, uint32_t(0)); truthy(t273237) ? t273237 : get(G.S36_5579, NM(1745), SITE(181115)); }); }); !truthy(t273239) ? t273239 : Value((up6_107637 < 0.02)); })))) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273240[] = {Value(false)}; call(G.hand6_5671, undefined, t273240, uint32_t(1)); });
}
}
return undefined;
}
// function 173784
Value w21072(const Call& c) { Globals& G = *now_; (void)c;      
return f6059(({ const Value t273465 = G.sheet9_5774; truthy(t273465) ? t273465 : G.last5_5775; }), undefined);
}
// race 174121
Value w21138(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5579, NM(1781), SITE(181615)))) {
return glue({TX(18583), ({ const Value t273754 = G.U_21; ({ const Value t273755[] = {TX(2440), get(({ const Value t273756[] = {get(G.S36_5579, NM(110), SITE(181616))}; call(G.track2_5584, undefined, t273756, uint32_t(1)); }), NM(1857), SITE(181617))}; invoke(t273754, NM(77), SITE(181618), t273755, uint32_t(2)); }); }), TX(13856)});
}
Value tr_107749 = ({ const Value t273757[] = {get(G.S36_5579, NM(110), SITE(181619))}; call(G.track2_5584, undefined, t273757, uint32_t(1)); }); Value b_107750 = ({ const Value t273758[] = {get(G.S36_5579, NM(110), SITE(181620))}; call(G.best_5608, undefined, t273758, uint32_t(1)); }); Value bk_107751 = ({ Value t273759 = G.SKILL_5611; element(t273759, get(G.S36_5579, NM(2340), SITE(181621))); });
return glue({({ const Value t273760[] = {TX(4732), TX(18584), ({ Arr* t273761 = array(2); t273761->push(listed({TX(2), TX(18585)})); spread(t273761, ({ const Value t273762 = G.WHERES_5580; ({ const Value t273763[] = {Value(function(w21139, "", 1, {}, 2))}; invoke(t273762, NM(16), SITE(181622), t273763, uint32_t(1)); }); })); Value{t273761}; }), get(G.S36_5579, NM(1743), SITE(181623)), add(({ const Value t273766 = ({ const Value t273764 = G.WHERES_5580; ({ const Value t273765[] = {Value(function(w21140, "", 1, {}, 2))}; invoke(t273764, NM(16), SITE(181624), t273765, uint32_t(1)); }); }); ({ const Value t273767[] = {TX(2755)}; invoke(t273766, NM(17), SITE(181625), t273767, uint32_t(1)); }); }), TX(18586))}; call(G.ask_5786, undefined, t273760, uint32_t(5)); }), ({ const Value t273768[] = {TX(18587)}; call(G.distance_5787, undefined, t273768, uint32_t(1)); }), ({ const Value t273769[] = {TX(2795), TX(18588), ({ Arr* t273770 = array(3); spread(t273770, (truthy(b_107750) ? listed({listed({TX(4743), TX(4744)})}) : Value(array()))); t273770->push(listed({TX(18589), TX(4745)})); t273770->push(listed({TX(3228), TX(18590)})); Value{t273770}; }), ((equal(get(G.S36_5579, NM(1754), SITE(181627)), TX(4743)) && !truthy(b_107750)) ? TX(18589) : get(G.S36_5579, NM(1754), SITE(181626)))}; call(G.ask_5786, undefined, t273769, uint32_t(4)); }), ({ const Value t273771[] = {TX(18500), TX(18591), listed({TX(18592), TX(18544), TX(18593)}), get(G.S36_5579, NM(2340), SITE(181628))}; call(G.ask_5786, undefined, t273771, uint32_t(4)); }), ({ const Value t273772[] = {TX(3329), TX(18594), listed({TX(18595), TX(18596)}), get(G.S36_5579, NM(1735), SITE(181629)), (truthy(get(G.S36_5579, NM(1735), SITE(181630))) ? TX(18597) : TX(18598))}; call(G.ask_5786, undefined, t273772, uint32_t(5)); }), ({ const Value t273773[] = {TX(18599), TX(18600), element(({ const Value t273774 = G.RULES_4003; ({ const Value t273775[] = {Value(function(w21141, "", 1, {}, 2))}; invoke(t273774, NM(355), SITE(181631), t273775, uint32_t(1)); }); }), 2.0), get(get(G.S36_5579, NM(2323), SITE(181632)), NM(1449), SITE(181633)), TX(18601)}; call(G.ask_5786, undefined, t273773, uint32_t(5)); }), ({ const Value t273776[] = {TX(18537), TX(18538), G.HOURS2_4525, get(get(G.tour_5823, NM(179), SITE(181634)), NM(102), SITE(181635))}; call(G.ask_5786, undefined, t273776, uint32_t(4)); }), ({ const Value t273777[] = {TX(18534), TX(18535), G.SKIES2_4527, get(get(G.tour_5823, NM(179), SITE(181636)), NM(410), SITE(181637)), TX(18602)}; call(G.ask_5786, undefined, t273777, uint32_t(5)); }), TX(18603), (truthy(get(get(G.S36_5579, NM(2323), SITE(181647)), NM(441), SITE(181648))) ? ({ const Value t273778[] = {TX(40), TX(13868), get(get(get(G.S36_5579, NM(928), SITE(181638)), NM(2112), SITE(181639)), NM(441), SITE(181640)), get(get(get(G.S36_5579, NM(928), SITE(181641)), NM(518), SITE(181642)), NM(288), SITE(181643)), glue({TX(18604), ({ const Value t273779 = G.U_21; ({ const Value t273780[] = {TX(4981), get(tr_107749, NM(1316), SITE(181644)), Value((less(get(tr_107749, NM(1316), SITE(181645)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t273779, NM(77), SITE(181646), t273780, uint32_t(3)); }); }), TX(18605)})}; call(G.slide3_5790, undefined, t273778, uint32_t(5)); }) : TX(2)), TX(18606), ({ const Value t273781 = Value((num(get(tr_107749, NM(1855), SITE(181649))) / num(bk_107751))); ({ const Value t273782[] = {Value(2.0)}; invoke(t273781, NM(174), SITE(181650), t273782, uint32_t(1)); }); }), TX(13888), ({ const Value t273783 = G.U_21; ({ const Value t273784[] = {Value((num(get(tr_107749, NM(1856), SITE(181651))) * num(bk_107751)))}; invoke(t273783, NM(167), SITE(181652), t273784, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181653)), TX(2695), (truthy(({ const Value t273788[] = {get(G.S36_5579, NM(110), SITE(181657))}; call(G.oldBest_5609, undefined, t273788, uint32_t(1)); })) ? glue({TX(18607), ({ const Value t273786 = get(({ const Value t273785[] = {get(G.S36_5579, NM(110), SITE(181654))}; call(G.oldBest_5609, undefined, t273785, uint32_t(1)); }), NM(2047), SITE(181655)); ({ const Value t273787[] = {Value(2.0)}; invoke(t273786, NM(174), SITE(181656), t273787, uint32_t(1)); }); }), TX(18608)}) : TX(2)), TX(18609), ({ const Value t273789[] = {get(G.S36_5579, NM(422), SITE(181658)), call(G.ruled2_5652, undefined, nullptr, uint32_t(0))}; call(G.levelName_4008, undefined, t273789, uint32_t(2)); }), TX(2694), (truthy(b_107750) ? glue({({ const Value t273790 = get(b_107750, NM(2047), SITE(181659)); ({ const Value t273791[] = {Value(2.0)}; invoke(t273790, NM(174), SITE(181660), t273791, uint32_t(1)); }); }), TX(13888), ({ const Value t273792 = G.U_21; ({ const Value t273793[] = {get(b_107750, NM(1856), SITE(181661))}; invoke(t273792, NM(167), SITE(181662), t273793, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(181663))}) : TX(13855)), TX(13890), ({ const Value t273794 = G.U_21; ({ const Value t273795[] = {TX(2440), get(tr_107749, NM(1857), SITE(181664))}; invoke(t273794, NM(77), SITE(181665), t273795, uint32_t(2)); }); }), TX(13856)});
}
// function 174506
Value w21229(const Call& c) { (void)c;      
return f6059(TX(2967), undefined);
}
// function 174512
Value w21232(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t274420 = G.sheet9_5774; !truthy(t274420) ? t274420 : Value(!equal(G.sheet9_5774, TX(2967))); })) ? f6059(G.sheet9_5774, undefined) : f6059(G.last5_5775, undefined));
}
// key 174617
Value w21245(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274445 = ({ const Value t274444 = get(G.pad2_5848, NM(101), SITE(182235)); !truthy(t274444) ? t274444 : ({ const Value t274442 = G.pad2_5848; ({ const Value t274443[] = {get(get(G.pad2_5848, NM(16), SITE(182236)), NM(441), SITE(182237))}; invoke(t274442, NM(64), SITE(182238), t274443, uint32_t(1)); }); }); }); truthy(t274445) ? t274445 : TX(4987); });
}
// function 174892
Value w21335(const Call& c) { Globals& G = *now_; (void)c;      
return f6059(G.last5_5775, undefined);
}
// nav 174895
Value w21337(const Call& c) { Globals& G = *now_; (void)c;     Value d_107923 = c[0]; 
Value c2_107924 = call(G.here2_5840, undefined, nullptr, uint32_t(0));
if (!truthy(c2_107924)) {
return ({ const Value t274680[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274680, uint32_t(1)); });
}
if ((equal(get(c2_107924, NM(89), SITE(182419)), TX(18932)) && (equal(d_107923, TX(12)) || equal(d_107923, TX(9))))) {
{
double st4_107926 = ({ const double t274681 = num(get(c2_107924, NM(397), SITE(182420))); truthy(t274681) ? t274681 : 1.0; });
(void)({ const double t274685 = ({ double t274684 = num(get(c2_107924, NM(495), SITE(182421))); (t274684 + ({ double t274683 = (equal(d_107923, TX(9)) ? 1.0 : (-1.0)); (t274683 * Jmax(st4_107926, (({ Value t274682 = get(c2_107924, NM(288), SITE(182422)); (num(t274682) - num(get(c2_107924, NM(287), SITE(182423)))); }) / 40.0))); })); }); set(c2_107924, NM(495), Value(t274685), SITE(182424)); t274685; });
(void)({ const Value t274686 = c2_107924; ({ const Value t274687[] = {({ const Value t274688[] = {TX(18896), made(SHAPE(2906), {Value(true)})}; construct(global(NM(4068), SITE(182425)), t274688, uint32_t(2)); })}; invoke(t274686, NM(2453), SITE(182426), t274687, uint32_t(1)); }); });
(void)({ const Value t274689 = c2_107924; ({ const Value t274690[] = {({ const Value t274691[] = {TX(18933), made(SHAPE(2906), {Value(true)})}; construct(global(NM(4068), SITE(182427)), t274691, uint32_t(2)); })}; invoke(t274689, NM(2453), SITE(182428), t274690, uint32_t(1)); }); });
return undefined;
}
}
Value n3_107925 = f4801(c2_107924, call(G.things19_5837, undefined, nullptr, uint32_t(0)), d_107923);
if (truthy(n3_107925)) {
(void)({ const Value t274692[] = {n3_107925}; call(G.point_5839, undefined, t274692, uint32_t(1)); });
} else {
(void)({ Value t274694; t274694 = ({ const Value t274697 = ({ const Value t274695 = call(G.room7_5836, undefined, nullptr, uint32_t(0)); ({ const Value t274696[] = {TX(4827)}; invoke(t274695, NM(2366), SITE(182429), t274696, uint32_t(1)); }); }); if (t274697.none()) goto L274693; ({ const Value t274698[] = {Value(0.0), Value((equal(d_107923, TX(2717)) ? 80.0 : (equal(d_107923, TX(790)) ? (-80.0) : 0.0)))}; invoke(t274697, NM(4033), SITE(182430), t274698, uint32_t(2)); }); }); L274693: t274694; });
}
return undefined;
}
void endOf18() {}
extern const Place PLACES18[] = {{(const void*)f55, "townfolk.js:67 arm3"},
{(const void*)f253, "alpsview.js:177 H6"},
{(const void*)f284, "germanyland.js:117 chimney3"},
{(const void*)f337, "road.js:138 again3"},
{(const void*)w428, "road.js:192 function"},
{(const void*)w622, "figure.js:212 basket"},
{(const void*)w649, "figure.js:215 headload"},
{(const void*)f666, "fauna.js:181 toe"}, {(const void*)w666, "fauna.js:181 toe"},
{(const void*)w754, "roadyard.js:18 function"},
{(const void*)w784, "stationroom.js:83 function"},
{(const void*)f799, "roadstop.js:16 trace3"},
{(const void*)w826, "roadstop.js:52 r"},
{(const void*)g924, "stationlocal.js:64 function"}, {(const void*)w924, "stationlocal.js:64 function"},
{(const void*)w956, "stationlocal.js:80 function"},
{(const void*)w987, "stationlocal.js:109 function"},
{(const void*)w1054, "stationlocal.js:141 n"},
{(const void*)w1148, "stationwild.js:33 function"},
{(const void*)g1189, "stationwild.js:54 function"}, {(const void*)w1189, "stationwild.js:54 function"},
{(const void*)g1201, "stationwild.js:56 function"}, {(const void*)w1201, "stationwild.js:56 function"},
{(const void*)g1319, "stationrest.js:74 function"}, {(const void*)w1319, "stationrest.js:74 function"},
{(const void*)w1530, "carforms.js:384 function"},
{(const void*)f1589, "carart.js:1224 go4"},
{(const void*)w1610, "carart.js:1288 function"},
{(const void*)w1631, "carart.js:1302 function"},
{(const void*)w1770, "shopwrecks.js:16 function"},
{(const void*)f1778, "shopwrecks.js:35 cyl2"},
{(const void*)f1842, "roadpaint.js:17 put6"},
{(const void*)f1905, "roadpaint.js:81 in2"},
{(const void*)f2008, "roadview.js:347 base_"},
{(const void*)f2010, "roadview.js:349 to"},
{(const void*)f2064, "roadview.js:443 footLow"},
{(const void*)f2088, "roadview.js:489 little_"},
{(const void*)f2095, "roadview.js:507 looks"}, {(const void*)w2095, "roadview.js:507 looks"},
{(const void*)w2143, "roadview.js:605 function"},
{(const void*)w2174, "roadview.js:663 function"},
{(const void*)f2182, "roadview.js:680 far_"},
{(const void*)f2338, "roadview.js:785 edge5"},
{(const void*)f2359, "alpsvillage.js:33 piste"}, {(const void*)w2359, "alpsvillage.js:33 piste"},
{(const void*)w2479, "nevadaland.js:69 function"},
{(const void*)f2653, "africaview.js:134 P14"},
{(const void*)f2685, "africamarket.js:64 hall5"},
{(const void*)f2696, "africamarket.js:90 mat5"}, {(const void*)w2696, "africamarket.js:90 mat5"},
{(const void*)w2719, "asiaview.js:109 function"},
{(const void*)w2819, "asiaplaces.js:120 function"},
{(const void*)f2959, "floridaplaces.js:78 boards8"},
{(const void*)w2966, "floridaplaces.js:96 function"},
{(const void*)w3001, "moonlock.js:42 function"},
{(const void*)f3168, "mooncity.js:179 y"},
{(const void*)w3386, "japankit.js:143 function"},
{(const void*)w3404, "japankit.js:170 function"},
{(const void*)w3406, "japankit.js:170 function"},
{(const void*)w3416, "japantokyo.js:15 function"},
{(const void*)f3686, "coarse.js:81 at14"},
{(const void*)f3743, "borewall.js:27 mid0"},
{(const void*)f3777, "bridges.js:29 pier"},
{(const void*)f3786, "bridges.js:38 put6"},
{(const void*)w3839, "sites.js:318 function"},
{(const void*)w3981, "form3.js:151 function"},
{(const void*)w3985, "form3.js:151 function"},
{(const void*)f4039, "form3.js:169 drawn2"},
{(const void*)f4042, "form3.js:170 deep4"},
{(const void*)f4121, "lineup.js:42 bone2"},
{(const void*)w4157, "meet.js:10 sky"},
{(const void*)f4232, "lines.js:7 Y"},
{(const void*)w4234, "lines.js:8 function"},
{(const void*)f4235, "lines.js:8 q2"},
{(const void*)w4434, "solid.js:64 function"},
{(const void*)w4473, "solid.js:78 function"},
{(const void*)w4484, "solid.js:82 function"},
{(const void*)f4536, "solid.js:142 top2"},
{(const void*)w4548, "solid.js:151 free"},
{(const void*)w4561, "traffic.js:28 function"},
{(const void*)w4686, "sides.js:10 function"},
{(const void*)f4718, "crash.js:129 tone3"},
{(const void*)w4734, "crash.js:144 function"},
{(const void*)f4754, "names.js:8 rename"},
{(const void*)w4758, "garage.js:12 function"},
{(const void*)w4805, "builder.js:23 function"},
{(const void*)f4808, "builder.js:27 did"}, {(const void*)w4808, "builder.js:27 did"},
{(const void*)w4843, "builder.js:118 function"},
{(const void*)f4915, "builder.js:98 steps3"},
{(const void*)f4929, "story.js:529 telling"},
{(const void*)w5062, "career.js:506 function"},
{(const void*)f5111, "career.js:741 go4"},
{(const void*)w5197, "career.js:928 function"},
{(const void*)w5203, "career.js:931 function"},
{(const void*)w5204, "career.js:931 function"},
{(const void*)w5248, "shoprudy.js:31 function"},
{(const void*)w5361, "shopollie.js:53 function"},
{(const void*)w5382, "shopollie.js:69 function"},
{(const void*)f5445, "shopdrive.js:34 wall4"},
{(const void*)w5451, "shopdrive.js:37 function"},
{(const void*)w5463, "shopdrive.js:42 function"},
{(const void*)w5472, "shopdrive.js:48 function"},
{(const void*)w5502, "shophome.js:56 function"},
{(const void*)w5584, "shopshed.js:138 function"},
{(const void*)w5607, "shopshed.js:171 at"},
{(const void*)f5694, "shopshed.js:268 push"},
{(const void*)w5742, "shoppaint.js:32 function"},
{(const void*)f5779, "shopacts.js:44 service"}, {(const void*)w5779, "shopacts.js:44 service"},
{(const void*)w5844, "shopacts.js:147 at"},
{(const void*)w5895, "shopdeal.js:74 at"},
{(const void*)w5954, "shopbig.js:52 view"},
{(const void*)w5959, "shopbig.js:54 function"},
{(const void*)w6332, "dials2.js:198 back"},
{(const void*)w6351, "dials2.js:252 live"},
{(const void*)w6407, "dials2.js:381 back"},
{(const void*)w6495, "dials.js:110 A"},
{(const void*)w6501, "dials.js:122 lamp"},
{(const void*)w6538, "dials.js:161 back"},
{(const void*)w6632, "dials.js:382 pos"},
{(const void*)w6723, "dials.js:523 function"},
{(const void*)w6880, "clocks.js:333 show"},
{(const void*)w6904, "report.js:20 function"},
{(const void*)w7042, "trains.js:8 n"},
{(const void*)w7085, "form.js:18 solid"},
{(const void*)f7164, "germanyview.js:77 wAt"},
{(const void*)f7227, "germanydom.js:6 mat5"}, {(const void*)w7227, "germanydom.js:6 mat5"},
{(const void*)w7320, "alpsview.js:70 chairlift"},
{(const void*)w7344, "alpsview.js:102 cap"},
{(const void*)w7487, "germanyland.js:8 mesa"},
{(const void*)w7499, "germanyland.js:26 function"},
{(const void*)w7584, "germanyregions.js:53 species"},
{(const void*)w7585, "germanyregions.js:58 species"},
{(const void*)w7643, "germanylittles.js:96 function"},
{(const void*)w7807, "roadfast.js:77 function"},
{(const void*)w7853, "roadclose.js:92 halts"},
{(const void*)w7885, "roadroom.js:22 slip"},
{(const void*)w7902, "roadroom.js:60 function"},
{(const void*)f7932, "roadhand.js:52 ok2"},
{(const void*)w7974, "traffic.js:18 rnd"},
{(const void*)w8049, "figure.js:24 eat"},
{(const void*)w8077, "figure.js:53 pour"},
{(const void*)w8086, "figure.js:62 squeeze"},
{(const void*)w8208, "wildkin.js:139 iguana"},
{(const void*)w8402, "roadstop.js:184 function"},
{(const void*)w8419, "stationlocal.js:8 function"},
{(const void*)g8519, "stationplays.js:97 function"}, {(const void*)w8519, "stationplays.js:97 function"},
{(const void*)g8525, "stationplays.js:100 function"}, {(const void*)w8525, "stationplays.js:100 function"},
{(const void*)w8666, "stationlife.js:148 outside"},
{(const void*)w8762, "stationlife.js:256 covered"},
{(const void*)w8774, "stationlife.js:261 blanket"},
{(const void*)w8834, "roadsky.js:75 helicopter"},
{(const void*)w8911, "paint.js:82 draw"},
{(const void*)w8969, "carart.js:1320 function"},
{(const void*)w9072, "shopthings.js:1 plant"},
{(const void*)w9186, "roadage.js:157 function"},
{(const void*)f9300, "weather.js:78 add10"},
{(const void*)w9367, "wild.js:78 things"},
{(const void*)w9380, "wild.js:93 function"},
{(const void*)w9404, "wild.js:141 ducks"},
{(const void*)w9581, "shopthings.js:138 gears"},
{(const void*)w9641, "outside.js:8 fetchOut"},
{(const void*)w9666, "roaddust.js:48 function"},
{(const void*)w9696, "light.js:32 sunFor"},
{(const void*)w9737, "roadview.js:44 valley"},
{(const void*)w9937, "alpsland.js:20 strip"},
{(const void*)w9939, "alpsland.js:22 over6"},
{(const void*)w10024, "alpslittles.js:43 cheesefire"},
{(const void*)w10034, "alpslittles.js:58 roped"},
{(const void*)w10101, "nevadaview.js:21 flick"},
{(const void*)w10131, "nevadaview.js:90 sunSide"},
{(const void*)w10189, "nevadaview.js:258 post"},
{(const void*)w10252, "nevadaland.js:8 range2"},
{(const void*)w10289, "nevadaland.js:102 lightLine"},
{(const void*)w10346, "nevadacanyon.js:10 ridge3"},
{(const void*)w10407, "nevadasights.js:42 stampmill"},
{(const void*)w10579, "nevadalittles.js:84 mapreaders"},
{(const void*)w10756, "africaplants.js:4 stick2"},
{(const void*)f11268, "asiaview.js:338 H6"},
{(const void*)w11386, "asiaplaces.js:214 function"},
{(const void*)w11391, "asiaplaces.js:221 cyclos"},
{(const void*)w11416, "africaplaces.js:7 P02"},
{(const void*)w11666, "asiabazaar.js:66 phsar"},
{(const void*)w11675, "asiabazaar.js:76 function"},
{(const void*)w11742, "floridaview.js:23 liveoak"},
{(const void*)w11764, "floridaview.js:63 either"},
{(const void*)w11863, "floridaview.js:248 cabrio"},
{(const void*)w11879, "floridaview.js:265 gatorswim"},
{(const void*)w11893, "floridaview.js:280 ibis"},
{(const void*)w11922, "floridaplaces.js:7 P04"},
{(const void*)w11936, "floridaplaces.js:25 bayway"},
{(const void*)w11968, "floridaplaces.js:158 function"},
{(const void*)w11998, "floridaplaces.js:192 function"},
{(const void*)w12000, "floridaplaces.js:194 function"},
{(const void*)w12042, "floridaplaces.js:231 function"},
{(const void*)w12171, "florida.js:70 species"},
{(const void*)w12238, "moonplace.js:40 depthAt"},
{(const void*)w12251, "moonstamp.js:15 area"},
{(const void*)w12392, "mooncity.js:5 mixc4"},
{(const void*)w12435, "mooncity.js:127 still5"},
{(const void*)w12485, "moonlockview.js:18 hazard"},
{(const void*)w12533, "moonsights.js:15 function"},
{(const void*)w12852, "japanplaces.js:25 localtrain"},
{(const void*)w12883, "japanplaces.js:52 swanboats"},
{(const void*)w12885, "japanplaces.js:55 flowerfield"},
{(const void*)w12907, "japanplaces.js:76 function"},
{(const void*)w12912, "japanplaces.js:80 footbath"},
{(const void*)w12977, "japanlittles.js:65 roadwork"},
{(const void*)w13003, "japanlittles.js:90 yukatas"},
{(const void*)w13004, "japanlittles.js:90 function"},
{(const void*)w13050, "japanlittles.js:138 teapickers"},
{(const void*)w13077, "japancars.js:39 roof"},
{(const void*)w13095, "japan.js:4 white"},
{(const void*)w13167, "stamps.js:22 run_"},
{(const void*)w13214, "gallery.js:6 function"},
{(const void*)w13343, "sites.js:98 bus"},
{(const void*)f13372, "sites.js:137 blk"},
{(const void*)f13494, "close.js:19 P14"},
{(const void*)w13554, "moon.js:65 field"},
{(const void*)f13637, "moon.js:130 mine5"},
{(const void*)w13695, "moon.js:158 function"},
{(const void*)w13737, "moon.js:180 darkAt"},
{(const void*)w13749, "moon.js:200 crowd"},
{(const void*)w13756, "moon.js:211 function"},
{(const void*)w13919, "skyline.js:8 florida"},
{(const void*)w14087, "scene.js:174 function"},
{(const void*)w14124, "scene.js:202 function"},
{(const void*)f14152, "scene.js:243 size2"},
{(const void*)w14179, "scene.js:281 legs"},
{(const void*)w14339, "traffic.js:87 back"},
{(const void*)w14465, "traffic.js:299 keip"},
{(const void*)w14525, "traffic.js:426 nose"},
{(const void*)w14545, "traffic.js:466 back"},
{(const void*)w14579, "traffic.js:509 face"},
{(const void*)w14600, "traffic.js:552 rear"},
{(const void*)w14641, "traffic.js:628 moonface"},
{(const void*)w14678, "traffic.js:667 back"},
{(const void*)w14710, "eight.js:58 front"},
{(const void*)w14767, "v12.js:69 dash"},
{(const void*)w14873, "young.js:685 draw"},
{(const void*)w14922, "street.js:286 front"},
{(const void*)w15149, "groupc.js:13 function"},
{(const void*)w15197, "hoods.js:49 draw"},
{(const void*)w15213, "hoods.js:73 draw"},
{(const void*)w15227, "hoods.js:87 function"},
{(const void*)w15427, "moonview.js:61 function"},
{(const void*)w15444, "moonview.js:99 veils"},
{(const void*)w15465, "yard.js:31 list"},
{(const void*)w15534, "rear.js:31 css6"},
{(const void*)w15693, "room.js:65 function"},
{(const void*)w15721, "street.js:53 door"},
{(const void*)w16140, "ride.js:65 paint"},
{(const void*)f16184, "strip.js:89 dot3"},
{(const void*)w16189, "carbook.js:13 th"},
{(const void*)w16219, "profile.js:11 list"},
{(const void*)w16227, "profile.js:16 rename"},
{(const void*)w16260, "garage.js:46 function"},
{(const void*)w16316, "crowd.js:67 function"},
{(const void*)w16393, "crowd.js:278 function"},
{(const void*)w16612, "surroundlife.js:208 function"},
{(const void*)w16648, "surround.js:45 function"},
{(const void*)w16653, "surround.js:50 function"},
{(const void*)w16710, "surround.js:109 function"},
{(const void*)w16722, "surround.js:122 function"},
{(const void*)w16867, "station.js:37 function"},
{(const void*)w16868, "station.js:37 function"},
{(const void*)w16959, "station.js:213 function"},
{(const void*)w16979, "radio.js:28 constructor"},
{(const void*)w17054, "announcer.js:79 function"},
{(const void*)w17188, "venue.js:9 dim11"},
{(const void*)w17386, "tour.js:65 outside"},
{(const void*)w17391, "tour.js:76 afoot"},
{(const void*)w17416, "tour.js:154 thirsty"},
{(const void*)w17435, "tour.js:196 function"},
{(const void*)w17442, "tour.js:202 level2"},
{(const void*)w17473, "hello.js:18 function"},
{(const void*)f17501, "pad.js:43 side7"}, {(const void*)w17501, "pad.js:43 side7"},
{(const void*)w17645, "story.js:228 only"},
{(const void*)w17687, "story.js:286 lines"},
{(const void*)w17699, "story.js:308 none"},
{(const void*)w17751, "story.js:392 lines"},
{(const void*)w17801, "story.js:489 function"},
{(const void*)w17967, "career.js:404 q4"},
{(const void*)w18014, "career.js:487 text"},
{(const void*)w18025, "career.js:490 text"},
{(const void*)w18028, "career.js:491 title"},
{(const void*)w18111, "career.js:559 spray"},
{(const void*)w18148, "career.js:595 scene"},
{(const void*)w18177, "career.js:633 home"},
{(const void*)f18207, "career.js:667 k"},
{(const void*)w18225, "career.js:760 tuneLimits"},
{(const void*)w18425, "careerrun.js:18 function"},
{(const void*)w18455, "careerrun.js:85 honk"},
{(const void*)w18482, "shoprudy.js:1 plan"},
{(const void*)w18686, "shopollie.js:82 posts2"},
{(const void*)w18700, "shopollie.js:101 function"},
{(const void*)w18739, "shopollie.js:125 things16"},
{(const void*)w18789, "shopollie.js:184 function"},
{(const void*)w18808, "shopollie.js:192 function"},
{(const void*)w18821, "shophome.js:1 extras"},
{(const void*)w18889, "shopdrive.js:70 state2"},
{(const void*)w18993, "shophome.js:134 at"},
{(const void*)w19049, "shopshed.js:52 function"},
{(const void*)w19088, "shopshed.js:87 wreck2"},
{(const void*)w19157, "shoppaint.js:5 S20"},
{(const void*)w19221, "shoplife.js:23 function"},
{(const void*)w19262, "shoplife.js:36 function"},
{(const void*)w19344, "shopvoice.js:53 choose"},
{(const void*)w19356, "shopsound.js:5 db4"},
{(const void*)w19357, "shopsound.js:5 lim8"},
{(const void*)w19412, "shop.js:29 go4"},
{(const void*)f19468, "shop.js:84 low9"},
{(const void*)w19496, "shop.js:110 extras"},
{(const void*)w19578, "shopdeal.js:50 function"},
{(const void*)w19847, "firstevening.js:164 shadow"},
{(const void*)w19900, "tin.js:39 constructor"},
{(const void*)w19932, "tin.js:92 function"},
{(const void*)w19981, "lastweek.js:68 function"},
{(const void*)w20045, "weekcard.js:84 function"},
{(const void*)w20108, "weekcard.js:130 lend"},
{(const void*)w20116, "weekcard.js:135 live"},
{(const void*)w20224, "weekcard.js:213 draw"},
{(const void*)w20225, "weekcard.js:214 at14"},
{(const void*)w20281, "storyart.js:63 back"},
{(const void*)w20310, "storyart.js:89 stopped"},
{(const void*)w20390, "storyart.js:124 railbroke"},
{(const void*)w20520, "storyart.js:190 what"},
{(const void*)w20621, "storyart.js:227 over"},
{(const void*)w20719, "careerview.js:71 function"},
{(const void*)w20762, "careerview.js:140 function"},
{(const void*)w20808, "careerview.js:191 event"},
{(const void*)w20812, "careerview.js:193 function"},
{(const void*)w20827, "careerview.js:201 function"},
{(const void*)w20830, "careerview.js:203 function"},
{(const void*)w20848, "careerview.js:237 function"},
{(const void*)w20863, "careerview.js:250 function"},
{(const void*)w21013, "main.js:266 unpark"},
{(const void*)w21072, "main.js:299 function"},
{(const void*)w21138, "main.js:366 race"},
{(const void*)w21229, "main.js:445 function"},
{(const void*)w21232, "main.js:445 function"},
{(const void*)w21245, "main.js:464 key"},
{(const void*)w21335, "main.js:502 function"},
{(const void*)w21337, "main.js:503 nav"},
{(const void*)endOf18, nullptr}};
extern const size_t PLACED18 = sizeof PLACES18 / sizeof(Place);
